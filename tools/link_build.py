#!/usr/bin/env python3
"""Link the finished translation units into a copy of the retail ELF.

``build`` compiles every DONE unit (``tools/match.py tus``) with exactly the
compiler and flags ``tools/match.py`` uses for it (the same cached objects
under build/match/objects), links the objects' input sections at their retail
addresses, applies their relocations, and writes ``build/link/SLKA_250.78``:
compiled bytes for the finished units, retail bytes everywhere else.
``verify`` compares that image with the retail ELF.  See docs/linking.md.

The linker is a small purpose-built one:

* Input sections are anchored at retail addresses: a unit's functions through
  the source index (the same name -> address map ``check`` uses), other named
  symbols through the retail symbol table, and anonymous ones (``@N``
  literals, switch tables, local statics) through the retail words that
  already-placed code uses to reach them.  An anchor is only evidence of where
  the original linker put a section: the bytes always come from the object.
* Relocations are applied like a linker: a symbol defined in the unit
  resolves to where the unit's own section was placed, every other symbol to
  its retail address (it lives in code or data that is still retail).
* A unit's own functions are always written.  Other code in its object
  (library header functions, compiler helpers) and its data input sections
  (.rodata, .data, .sdata, .vtables, ...) are written only when their linked
  bytes equal retail; otherwise retail's bytes stay and the reason is listed.
  ``--strict`` writes every placed section regardless, so ``verify`` shows the
  real differences.  .bss/.sbss have no file bytes: their placement is
  checked against retail addresses only.
* Non-allocated sections (.debug, .line, .symtab, .strtab, .relmain, .mwcats,
  .comment, .reginfo) and the ELF/program headers are copied from retail.
"""

from __future__ import annotations

import argparse
import bisect
import hashlib
import json
import struct
import sys
from collections import Counter, defaultdict
from concurrent.futures import ThreadPoolExecutor
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as M  # noqa: E402  (match.py owns compiler selection and flags)

ROOT = M.ROOT
OUT_DIR = ROOT / 'build' / 'link'
OUT_ELF = OUT_DIR / 'SLKA_250.78'
OUT_MAP = OUT_DIR / 'link-map.json'

SHT_NOBITS = 8
SHT_REL = 9
SHF_ALLOC = 2
STT_SECTION = 3
STB_GLOBAL = 1
SHN_ABS = 0xFFF1
TEXT_NAMES = {'.text', '.init'}
SUPPORTED = (2, 4, 5, 6, 7, 8)


# --------------------------------------------------------------------------
# relocatable objects

@dataclass(eq=False)
class InSection:
    obj: 'Obj'
    index: int
    name: str
    type: int
    align: int
    data: bytes
    size: int
    relocs: list = field(default_factory=list)      # (offset, symbol index, type)
    address: int | None = None                      # link address (None: unplaced)
    how: str = ''                                   # how the address was found
    origin: str = 'unit'                            # 'unit' or an override profile
    role: str = ''                                  # unit-function, other-code, data, bss
    accepted: bool = True                           # False: placed but not this unit's copy
    reason: str = ''

    @property
    def nobits(self) -> bool:
        return self.type == SHT_NOBITS

    @property
    def is_text(self) -> bool:
        return self.name in TEXT_NAMES

    def label(self) -> str:
        names = [s.name for s in self.obj.by_section.get(self.index, ()) if s.name]
        return f"{self.name}[{self.index}]" + (f" {names[0]}" if names else '')


class Obj:
    def __init__(self, path: Path):
        self.path = path
        raw = path.read_bytes()
        shoff, = struct.unpack_from('<I', raw, 32)
        self.sections = M.read_sections(path)
        self.symbols = M.parse_symbols(self.sections)
        self.by_section: dict[int, list] = defaultdict(list)
        self.by_name: dict[str, object] = {}
        for sym in self.symbols:
            if sym.type != STT_SECTION and 0 < sym.shndx < 0xFF00:
                self.by_section[sym.shndx].append(sym)
                if sym.name:
                    self.by_name.setdefault(sym.name, sym)
        self.alloc: dict[int, InSection] = {}
        for sec in self.sections:
            flags, = struct.unpack_from('<I', raw, shoff + sec.index * 40 + 8)
            align, = struct.unpack_from('<I', raw, shoff + sec.index * 40 + 32)
            if flags & SHF_ALLOC and sec.size:
                self.alloc[sec.index] = InSection(self, sec.index, sec.name, sec.type,
                                                  max(align, 1), sec.data, sec.size)
        for sec in self.sections:
            if sec.type == SHT_REL and sec.info in self.alloc:
                self.alloc[sec.info].relocs = M.parse_relocations(sec)


# --------------------------------------------------------------------------
# retail context

class Retail:
    def __init__(self):
        self.sections, self.symbols, self.main, _, self.names = M.target_context()
        self.image = M.retail_image()
        self.gp = self.names['_gp'].value
        self.main_start = self.main.addr
        self.main_end = self.main.addr + self.main.size
        phoff, = struct.unpack_from('<I', self.image, 28)
        self.mem_end = self.main.addr + struct.unpack_from('<I', self.image, phoff + 20)[0]
        self.by_name: dict[str, list] = defaultdict(list)
        for sym in self.symbols:
            if sym.name and sym.value:
                self.by_name[sym.name].append(sym)
        relmain = next(s for s in self.sections if s.name == '.relmain')
        self.relocs: dict[int, list] = defaultdict(list)
        for offset, index, kind in M.parse_relocations(relmain):
            self.relocs[offset].append((kind, self.symbols[index]))
        self.index = M.cached_source_index(self.symbols, self.main)
        ordered = sorted(self.index, key=lambda e: e['address'])
        self.fn_starts = [e['address'] for e in ordered]
        self.fn_entries = ordered

    def in_file(self, address: int, size: int = 1) -> bool:
        return self.main_start <= address and address + size <= self.main_end

    def offset(self, address: int) -> int:
        return self.main.offset + address - self.main.addr

    def read(self, address: int, size: int) -> bytes:
        return self.image[self.offset(address):self.offset(address) + size]

    def word(self, address: int) -> int:
        return struct.unpack_from('<I', self.image, self.offset(address))[0]

    def unique(self, name: str, global_only: bool = False):
        syms = [s for s in self.by_name.get(name, ()) if not global_only or s.info >> 4 == STB_GLOBAL]
        return syms[0] if len({s.value for s in syms}) == 1 else None

    def function_at(self, address: int) -> dict | None:
        i = bisect.bisect_right(self.fn_starts, address) - 1
        if i >= 0 and address < self.fn_entries[i]['address'] + self.fn_entries[i]['size']:
            return self.fn_entries[i]
        return None


# --------------------------------------------------------------------------
# relocation arithmetic (MIPS REL)

def signed16(value: int) -> int:
    return value - 0x10000 if value & 0x8000 else value


def hi_lo_pairs(relocs) -> dict[int, int | None]:
    """HI16 table position -> paired LO16 offset (the next LO16 of the same
    symbol in table order, else the nearest following one by offset)."""
    pairs = {}
    for position, (offset, symbol, kind) in enumerate(relocs):
        if kind != 5:
            continue
        pair = next((other for other in relocs[position + 1:] if other[2] == 6 and other[1] == symbol), None)
        if pair is None:
            pair = min((other for other in relocs if other[2] == 6 and other[1] == symbol and other[0] > offset),
                       default=None)
        pairs[position] = pair[0] if pair else None
    return pairs


def addend(data: bytes, offset: int, kind: int, lo_offset: int | None = None) -> int:
    word, = struct.unpack_from('<I', data, offset)
    if kind == 2:
        return word
    if kind == 4:
        return (word & 0x03FFFFFF) << 2
    if kind == 5:
        lo = signed16(struct.unpack_from('<I', data, lo_offset)[0] & 0xFFFF) if lo_offset is not None else 0
        return ((word & 0xFFFF) << 16) + lo
    if kind in (6, 7, 8):
        return signed16(word & 0xFFFF)
    return 0


def linked_value(retail: Retail, place: int, kind: int, lo_place: int | None) -> int | None:
    """S + A as the retail word(s) at ``place`` encode it, if recoverable."""
    if not retail.in_file(place, 4):
        return None
    word = retail.word(place)
    if kind == 2:
        return word
    if kind == 4:
        return ((word & 0x03FFFFFF) << 2) | (place & 0xF0000000)
    if kind == 5:
        if lo_place is None or not retail.in_file(lo_place, 4):
            return None
        return (((word & 0xFFFF) << 16) + signed16(retail.word(lo_place) & 0xFFFF)) & 0xFFFFFFFF
    if kind in (7, 8):
        return (retail.gp + signed16(word & 0xFFFF)) & 0xFFFFFFFF
    return None


def patch(buf: bytearray, offset: int, kind: int, value: int, gp: int) -> None:
    """Store ``value`` (S + A) into the field ``kind`` relocates."""
    word, = struct.unpack_from('<I', buf, offset)
    if kind == 2:
        word = value & 0xFFFFFFFF
    elif kind == 4:
        word = (word & 0xFC000000) | ((value >> 2) & 0x03FFFFFF)
    elif kind == 5:
        word = (word & 0xFFFF0000) | (((value + 0x8000) >> 16) & 0xFFFF)
    elif kind == 6:
        word = (word & 0xFFFF0000) | (value & 0xFFFF)
    elif kind in (7, 8):
        word = (word & 0xFFFF0000) | ((value - gp) & 0xFFFF)
    struct.pack_into('<I', buf, offset, word)


# --------------------------------------------------------------------------
# units

def done_units() -> list[dict]:
    units = M.translation_units()['units']
    return [unit for unit in units if unit['matched_functions'] == unit['total_functions']]


def unit_functions(retail: Retail, source: str) -> list[dict]:
    return [entry for entry in retail.index
            if entry.get('source') == source and not M.is_header_owned(entry)]


def obj_function(obj: Obj, name: str, cplusplus: bool):
    exact = [s for s in obj.symbols if s.type == M.STT_FUNC and s.size and s.name == name]
    if not exact and cplusplus:
        exact = [s for s in obj.symbols if s.type == M.STT_FUNC and s.size and s.name.startswith(name + '__')]
    return exact[0] if len(exact) == 1 else None


@dataclass
class Unit:
    source: str
    category: str
    functions: list = field(default_factory=list)    # index entries the unit owns
    obj: Obj | None = None
    sections: list = field(default_factory=list)     # InSection, link order
    error: str = ''
    notes: list = field(default_factory=list)
    overrides: list = field(default_factory=list)


def build_unit(retail: Retail, unit_info: dict) -> Unit:
    """Compile a unit (cached) and its per-function override compiles.

    A function listed in config/compiler-function-overrides.txt is verified
    by ``check`` from a compile of its whole unit with the override compiler;
    MWCC emits one .text section per function, so the linked unit takes that
    function's section from the override compile, in the same link position.
    """
    source = unit_info['source']
    unit = Unit(source, unit_info['category'], unit_functions(retail, source))
    path, state = M.compile_source(ROOT / source, source)
    if path is None:
        lines = state.strip().splitlines()
        unit.error = 'compile failed: ' + (lines[-1] if lines else '')
        return unit
    unit.obj = Obj(path)
    sections = list(unit.obj.alloc.values())
    for entry in unit.functions:
        override = M.function_compiler(entry['name'], source)
        if override is None:
            continue
        opath, _ = M.compile_source(ROOT / source, source, compiler=override[0])
        if opath is None:
            unit.error = f"override compile failed for {entry['name']}"
            return unit
        other = Obj(opath)
        cxx = entry.get('language') == 'C++'
        new = obj_function(other, entry['name'], cxx)
        old = obj_function(unit.obj, entry['name'], cxx)
        if new is None or old is None:
            unit.error = f"override function {entry['name']} not found in both objects"
            return unit
        replacement = other.alloc[new.shndx]
        replacement.origin = override[1]
        at = next(i for i, sec in enumerate(sections) if sec.obj is unit.obj and sec.index == old.shndx)
        sections[at] = replacement
        unit.overrides.append(f"{entry['name']} ({override[1]})")
    unit.sections = sections
    return unit


# --------------------------------------------------------------------------
# placement

def function_names(unit: Unit) -> dict[str, int]:
    return {entry['name']: entry['address'] for entry in unit.functions}


def name_anchor(retail: Retail, sym, functions: dict[str, int]) -> tuple[int | None, str]:
    """Retail address of a named symbol the unit defines, when unambiguous."""
    if sym.type == M.STT_FUNC:
        if sym.name in functions:
            return functions[sym.name], 'function'
        base = sym.name.split('__', 1)[0]
        if '__' in sym.name[1:] and base in functions:
            return functions[base], 'function'
    if not sym.name or sym.name.startswith('@') or '$' in sym.name[1:]:
        return None, ''
    candidate = retail.unique(sym.name, global_only=sym.info >> 4 == STB_GLOBAL)
    if candidate is None and sym.info >> 4 != STB_GLOBAL:
        candidate = retail.unique(sym.name)
    return (candidate.value, 'name') if candidate is not None else (None, '')


FIELD_MASKS = {2: 0xFFFFFFFF, 4: 0x03FFFFFF, 5: 0xFFFF, 6: 0xFFFF, 7: 0xFFFF, 8: 0xFFFF}


def shape_matches(retail: Retail, sec: InSection) -> bool:
    """True when the section's bytes equal retail's at its address outside
    the relocated fields: only such a section's relocations are evidence of
    where retail put what they refer to."""
    if sec.address is None or not retail.in_file(sec.address, sec.size):
        return False
    ours, theirs = bytearray(sec.data), bytearray(retail.read(sec.address, sec.size))
    for offset, _, kind in sec.relocs:
        mask = FIELD_MASKS.get(kind, 0xFFFFFFFF)
        for buf in (ours, theirs):
            word, = struct.unpack_from('<I', buf, offset)
            struct.pack_into('<I', buf, offset, word & ~mask & 0xFFFFFFFF)
    return ours == theirs


def twin_symbol(obj: Obj, sym):
    """The unit object's symbol for one an override compile defines: the same
    name, or for a local static (``name$N``, numbered per compile) the only
    one with the same base name and size."""
    if not sym.name or sym.name.startswith('@'):
        return None
    twin = obj.by_name.get(sym.name)
    if twin is not None:
        return twin
    if '$' in sym.name[1:]:
        base = M.local_static_base(sym.name)
        same = [other for other in obj.symbols if '$' in other.name[1:] and other.size == sym.size
                and M.local_static_base(other.name) == base and 0 < other.shndx < 0xFF00]
        return same[0] if len(same) == 1 else None
    return None


def align_up(value: int, align: int) -> int:
    return (value + align - 1) // align * align


def place_unit(retail: Retail, unit: Unit) -> None:
    functions = function_names(unit)
    sections = unit.sections
    members = set(sections)
    unit_function_sections = set()
    for sec in sections:
        defined = sec.obj.by_section.get(sec.index, ())
        if sec.nobits:
            sec.role = 'bss'
        elif not sec.is_text:
            sec.role = 'data'
        elif any(name_anchor(retail, s, functions)[1] == 'function' for s in defined if s.type == M.STT_FUNC):
            sec.role = 'unit-function'
            unit_function_sections.add(sec)
        else:
            sec.role = 'other-code'
    # 1. Anchor by name.
    for sec in sections:
        bases = Counter()
        for sym in sec.obj.by_section.get(sec.index, ()):
            address, how = name_anchor(retail, sym, functions)
            if address is not None:
                bases[(address - sym.value, how)] += 1
        if len({base for base, _ in bases}) == 1:
            (sec.address, sec.how), = bases
        elif bases:
            unit.notes.append(f"{sec.label()}: conflicting name anchors "
                              + ', '.join(f'{b:#x}' for b, _ in sorted(bases)))
    # 2. Anchor through relocations from placed sections: the retail word at
    #    the same place holds the linked address.  Iterate (data -> data).
    trusted: dict[InSection, bool] = {}
    changed = True
    while changed:
        changed = False
        evidence: dict[InSection, Counter] = defaultdict(Counter)
        for sec in sections:
            if sec.address is None or sec.nobits:
                continue
            if sec not in trusted:
                trusted[sec] = shape_matches(retail, sec)
            if not trusted[sec]:
                continue
            pairs = hi_lo_pairs(sec.relocs)
            for position, (offset, symbol_index, kind) in enumerate(sec.relocs):
                if kind == 6:
                    continue        # a LO16 is read together with its HI16
                sym = sec.obj.symbols[symbol_index]
                target = sec.obj.alloc.get(sym.shndx) if 0 < sym.shndx < 0xFF00 else None
                if target is not None and target not in members and sec.obj is not unit.obj:
                    # An override compile refers to its own copy of something
                    # the unit object defines: anchor the unit object's copy.
                    twin = twin_symbol(unit.obj, sym)
                    if twin is None:
                        continue
                    sym, target = twin, unit.obj.alloc.get(twin.shndx)
                if target is None or target.address is not None or target not in members:
                    continue
                lo = pairs.get(position)
                value = linked_value(retail, sec.address + offset, kind,
                                     sec.address + lo if lo is not None else None)
                if value is None:
                    continue
                base = (value - addend(sec.data, offset, kind, lo)
                        - (sym.value if sym.type != STT_SECTION else 0)) & 0xFFFFFFFF
                evidence[target][base] += 1
        for target, counter in evidence.items():
            if len(counter) == 1:
                (target.address,) = counter
                target.how = 'reference'
                changed = True
            else:
                unit.notes.append(f"{target.label()}: conflicting references "
                                  + ', '.join(f'{b:#x}' for b in sorted(counter)))
    # 3. Same-named input sections of one object are concatenated in object
    #    order: an unanchored section between two anchored neighbours is
    #    placed when it fills the gap exactly.
    groups = defaultdict(list)
    for sec in sections:
        groups[sec.name].append(sec)
    for name, group in groups.items():
        if group[0].nobits:
            continue
        for i, sec in enumerate(group[1:-1], 1):
            prev, nxt = group[i - 1], group[i + 1]
            if sec.address is None and prev.address is not None and nxt.address is not None:
                guess = align_up(prev.address + prev.size, sec.align)
                if align_up(guess + sec.size, nxt.align) == nxt.address:
                    sec.address, sec.how = guess, 'layout'
    # 4. Code that is not one of the unit's functions (header functions,
    #    compiler helpers, stubs) is this unit's copy only when it sits inside
    #    or contiguously next to the unit's own code.
    if unit_function_sections:
        span = (min(s.address for s in unit_function_sections),
                max(s.address + s.size for s in unit_function_sections))
        # (.init holds the unit's own static initialiser, __sinit_<file>,
        # which the linker gathers away from .text.)
        text = [sec for sec in sections if sec.name == '.text']
        accepted = {sec for sec in text if sec in unit_function_sections}
        for sec in text:
            if sec.role == 'other-code' and sec.address is not None and span[0] <= sec.address < span[1]:
                accepted.add(sec)
        grew = True
        while grew:
            grew = False
            for i, sec in enumerate(text):
                if sec in accepted or sec.address is None:
                    continue
                prev = text[i - 1] if i else None
                nxt = text[i + 1] if i + 1 < len(text) else None
                if ((prev in accepted and align_up(prev.address + prev.size, sec.align) == sec.address)
                        or (nxt in accepted and align_up(sec.address + sec.size, nxt.align) == nxt.address)):
                    accepted.add(sec)
                    grew = True
        for sec in text:
            if sec.address is not None and sec not in accepted:
                sec.accepted = False
                owner = retail.function_at(sec.address)
                if owner and owner.get('source') and owner['source'] != unit.source and not M.is_header_owned(owner):
                    sec.reason = f"retail address belongs to {owner['source']}"
                else:
                    sec.reason = 'retail keeps another unit\'s copy'
    # Layout notes (code and initialised data only: retail's .bss/.sbss are
    # not laid out per object).
    for name, group in groups.items():
        if group[0].nobits:
            continue
        placed = [sec for sec in group if sec.address is not None and sec.accepted]
        for prev, sec in zip(placed, placed[1:]):
            guess = align_up(prev.address + prev.size, sec.align)
            if guess != sec.address:
                unit.notes.append(f"{name}: {sec.label()} at {sec.address:#x}, contiguous layout "
                                  f"predicts {guess:#x}")


# --------------------------------------------------------------------------
# relocation

def unit_symbol_address(unit: Unit, sec: InSection, sym) -> int | None:
    """Link address of a symbol defined in the unit's object(s), if placed."""
    target = sec.obj.alloc.get(sym.shndx)
    if target is not None and target.address is not None and target in unit.members:
        return target.address + (0 if sym.type == STT_SECTION else sym.value)
    if sec.obj is not unit.obj:
        # An override compile's reference to something the unit defines:
        # the unit object's copy.
        twin = twin_symbol(unit.obj, sym)
        if twin is not None:
            target = unit.obj.alloc.get(twin.shndx)
            if target is not None and target.address is not None:
                return target.address + twin.value
    return None


def resolve_external(retail: Retail, sym, place: int, kind: int) -> tuple[int | None, str]:
    candidate = retail.names.get(sym.name)
    if candidate is not None and (candidate.info >> 4 == STB_GLOBAL or candidate.shndx == 0):
        return candidate.value, 'retail'
    # A name with only local retail definitions (a static header function
    # several units carry): the one the retail relocation at this place names.
    for kind_, rsym in retail.relocs.get(place, ()):
        if kind_ == kind and rsym.name == sym.name:
            return rsym.value, 'retail-reloc'
    candidate = retail.unique(sym.name)
    if candidate is not None:
        return candidate.value, 'retail'
    return None, 'undefined'


def relocate(retail: Retail, unit: Unit, sec: InSection, counts: Counter) -> tuple[bytearray, list]:
    """Apply the section's relocations at its link address."""
    buf = bytearray(sec.data)
    problems = []
    pairs = hi_lo_pairs(sec.relocs)
    lo_to_hi = {}
    for position, lo in pairs.items():
        if lo is not None:
            lo_to_hi.setdefault(lo, sec.relocs[position][0])
    plan = []
    for position, (offset, symbol_index, kind) in enumerate(sec.relocs):
        sym = sec.obj.symbols[symbol_index]
        place = sec.address + offset
        if kind not in SUPPORTED:
            problems.append(f"+{offset:#x} unsupported relocation type {kind} ({sym.name or 'section'})")
            continue
        lo = pairs.get(position) if kind == 5 else None
        a = addend(sec.data, offset, kind, lo)
        s, how = None, ''
        if 0 < sym.shndx < 0xFF00:
            s = unit_symbol_address(unit, sec, sym)
            how = 'unit'
            if s is None:
                # Defined in the unit, in a section the link could not place:
                # take the address the retail code reaches (HI16/LO16 read as
                # a pair).
                if kind == 6 and offset in lo_to_hi:
                    hi = lo_to_hi[offset]
                    value = linked_value(retail, sec.address + hi, 5, place)
                    a_full = addend(sec.data, hi, 5, offset)
                    s = None if value is None else (value - a_full) & 0xFFFFFFFF
                else:
                    value = linked_value(retail, place, kind, sec.address + lo if lo is not None else None)
                    s = None if value is None else (value - a) & 0xFFFFFFFF
                how = 'retail-word'
        elif sym.shndx == SHN_ABS:
            s, how = sym.value, 'abs'
        else:
            s, how = resolve_external(retail, sym, place, kind)
        counts[how] += 1
        if s is None:
            problems.append(f"+{offset:#x} type {kind} {sym.name or 'section'}: {how}")
            continue
        plan.append((offset, kind, (s + a) & 0xFFFFFFFF))
        # Cross-check with the retail relocation table at the same place.
        rr = retail.relocs.get(place)
        if not rr:
            counts['relmain-missing'] += 1
        elif not any(k == kind for k, _ in rr):
            counts['relmain-type-differs'] += 1
        else:
            named = [r for k, r in rr if k == kind and r.name and not r.name.startswith('@')
                     and r.type != STT_SECTION and '$' not in r.name[1:]]
            if named and sym.name == named[0].name and named[0].value != s:
                counts['relmain-symbol-differs'] += 1
            else:
                counts['relmain-agrees'] += 1
    for offset, kind, value in plan:
        patch(buf, offset, kind, value, retail.gp)
    return buf, problems


# --------------------------------------------------------------------------
# retail data a unit owns

DEBUG_CACHE = OUT_DIR / 'debug-globals.json'


def debug_globals(retail: Retail) -> dict[str, list]:
    """Per compilation unit: the file-level variables its retail debug record
    defines, with linked addresses (parsed once, cached by retail sha1)."""
    digest = hashlib.sha1(retail.image).hexdigest()
    if DEBUG_CACHE.exists():
        cached = json.loads(DEBUG_CACHE.read_text())
        if cached.get('sha1') == digest:
            return cached['files']
    from extract_debug import DebugParser, windows_to_posix
    debug = next(sec for sec in retail.sections if sec.name == '.debug')
    functions = {sym.value for sym in retail.symbols if sym.type == M.STT_FUNC}
    files = {}
    for info in DebugParser(debug.data, function_addresses=functions).parse():
        rows = [[var.name, var.address, var.role] for var in info.globals_
                if var.address and not var.is_function]
        if rows:
            files.setdefault(windows_to_posix(info.path).lower(), []).extend(rows)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    DEBUG_CACHE.write_text(json.dumps({'sha1': digest, 'files': files}))
    return files


_LISTED: Counter | None = None


def debug_listing_counts(debug: dict[str, list]) -> Counter:
    global _LISTED
    if _LISTED is None:
        _LISTED = Counter(address for rows in debug.values() for address in {row[1] for row in rows})
    return _LISTED


def retail_objects(retail: Retail) -> dict[int, tuple[str, int]]:
    """address -> (name, size) of every sized retail data object."""
    objects = {}
    for sym in retail.symbols:
        if sym.type == M.STT_OBJECT and sym.size and retail.main_start <= sym.value < retail.mem_end:
            if sym.value not in objects or sym.size > objects[sym.value][1]:
                objects[sym.value] = (sym.name, sym.size)
    return objects


def unit_data(retail: Retail, unit: Unit, debug: dict[str, list],
              objects: dict[int, tuple[str, int]]) -> dict[int, tuple[str, int, str]]:
    """Retail data objects that belong to a unit: address -> (name, size, why).

    * 'debug': a file static of the unit's retail debug record, or a global
      that only this unit's debug record lists;
    * 'local': an anonymous literal (@N), function-local static (name$N) or
      file-static object that the unit's own retail code refers to.
    """
    owned = {}
    relative = unit.source.split('src/Rayman3/', 1)[-1].lower()
    listed = debug_listing_counts(debug)
    for path, rows in debug.items():
        if path.endswith(relative):
            for name, address, role in rows:
                # A unit's debug record lists the globals it uses as well as
                # those it defines: a global is the unit's only when no other
                # unit lists it (file statics always are).
                if address in objects and (role == 'static' or listed[address] == 1):
                    owned[address] = (objects[address][0], objects[address][1], 'debug')
    for entry in unit.functions:
        for place in range(entry['address'], entry['address'] + entry['size'], 4):
            for _kind, sym in retail.relocs.get(place, ()):
                if sym.type == STT_SECTION or sym.value not in objects or sym.value in owned:
                    continue
                if sym.name.startswith('@') or '$' in sym.name[1:] or sym.info >> 4 != STB_GLOBAL:
                    owned[sym.value] = (objects[sym.value][0], objects[sym.value][1], 'local')
    return owned


# --------------------------------------------------------------------------
# build

def first_difference(a: bytes, b: bytes) -> int | None:
    if a == b:
        return None
    return next((i for i, (x, y) in enumerate(zip(a, b)) if x != y), min(len(a), len(b)))


def link(jobs: int, strict: bool, only: list[str] | None = None) -> dict:
    retail = Retail()
    infos = done_units()
    if only:
        infos = [u for u in infos if any(o in u['source'] for o in only)]
    with ThreadPoolExecutor(max_workers=jobs) as pool:
        units = list(pool.map(lambda info: build_unit(retail, info), infos))
    image = bytearray(retail.image)
    chunks = []
    counts = Counter()
    reports = []
    for unit in units:
        report = {'source': unit.source, 'category': unit.category, 'error': unit.error,
                  'functions': len(unit.functions), 'overrides': unit.overrides,
                  'sections': [], 'notes': unit.notes}
        reports.append(report)
        if unit.error:
            continue
        unit.members = set(unit.sections)
        place_unit(retail, unit)
        for sec in unit.sections:
            row = {'section': sec.name, 'label': sec.label(), 'size': sec.size, 'origin': sec.origin,
                   'role': sec.role, 'address': sec.address, 'how': sec.how}
            report['sections'].append(row)
            if sec.address is None:
                row['status'] = 'unplaced'
                continue
            end = sec.address + sec.size
            if sec.nobits:
                if retail.in_file(sec.address, sec.size):
                    row['status'] = 'bss-in-retail-data'
                elif retail.main_end <= sec.address and end <= retail.mem_end:
                    row['status'] = 'bss-ok'
                else:
                    row['status'] = 'bss-outside'
                continue
            if not retail.in_file(sec.address, sec.size):
                row['status'] = 'outside-file'
                continue
            if not sec.accepted:
                row['status'] = 'not-this-unit'
                row['reason'] = sec.reason
                continue
            data, problems = relocate(retail, unit, sec, counts)
            want = retail.read(sec.address, sec.size)
            exact = bytes(data) == want
            if problems:
                row['problems'] = problems
            if not exact:
                row['first_difference'] = first_difference(bytes(data), want)
            if sec.role == 'unit-function' or exact or strict:
                row['status'] = 'linked' if exact else 'linked-differs'
                chunks.append({'start': sec.address, 'end': end, 'source': unit.source,
                               'section': sec.name, 'role': sec.role, 'label': sec.label(), 'exact': exact})
                o = retail.offset(sec.address)
                image[o:o + sec.size] = data
            else:
                row['status'] = 'retail-fallback'
    # Two units can carry the same input section: a C++ template or inline
    # function, or a vtable, emitted in every object that uses it (retail
    # keeps one copy), or a literal the retail linker shares.  Keep the
    # first claim and report the others.
    chunks.sort(key=lambda c: (c['start'], c['role'] != 'unit-function'))
    kept, overlaps = [], []
    for chunk in chunks:
        if kept and chunk['start'] < kept[-1]['end']:
            prev = kept[-1]
            overlaps.append({'kept': f"{prev['source']} {prev['label']}",
                             'dropped': f"{chunk['source']} {chunk['label']}",
                             'same_bytes': chunk['exact'] and prev['exact']})
            continue
        kept.append(chunk)
    chunks = kept
    # Linker fill: a gap of under 16 bytes between two consecutive code
    # chunks of one unit is alignment padding the linker wrote (zeros).  Gaps
    # between data chunks are written only with --strict: when the unit's
    # literals do not fill the retail range, the gap holds retail data.
    fills = []
    by_unit = defaultdict(list)
    for chunk in chunks:
        by_unit[(chunk['source'], chunk['section'] in TEXT_NAMES)].append(chunk)
    data_gaps = []
    for (source, is_code), members in by_unit.items():
        members.sort(key=lambda c: c['start'])
        for prev, nxt in zip(members, members[1:]):
            gap = nxt['start'] - prev['end']
            if not 0 < gap < 16:
                continue
            zero = bytes(gap)
            exact = retail.read(prev['end'], gap) == zero
            if not is_code and not strict:
                if not exact:
                    data_gaps.append({'start': prev['end'], 'end': nxt['start'], 'source': source})
                continue
            o = retail.offset(prev['end'])
            image[o:o + gap] = zero
            fills.append({'start': prev['end'], 'end': nxt['start'], 'source': source,
                          'section': 'fill', 'role': 'fill', 'label': 'linker fill', 'exact': exact})
    chunks.extend(fills)
    chunks.sort(key=lambda c: c['start'])
    # Which of each unit's retail data objects the link reproduced.
    debug = debug_globals(retail)
    objects = retail_objects(retail)
    exact_ranges = sorted((c['start'], c['end']) for c in chunks if c['exact'] and c['role'] != 'fill')
    range_starts = [start for start, _ in exact_ranges]

    def covered(address: int, size: int) -> bool:
        i = bisect.bisect_right(range_starts, address) - 1
        position = address
        while 0 <= i < len(exact_ranges) and exact_ranges[i][0] <= position:
            position = max(position, exact_ranges[i][1])
            if position >= address + size:
                return True
            i += 1
        return False

    for unit, report in zip(units, reports):
        if unit.error:
            continue
        placed_bss = {sec.address for sec in unit.sections if sec.nobits and sec.address is not None}
        placed = sorted(((sec.address, sec.address + max(sec.size, 1), sec, row)
                        for sec, row in zip(unit.sections, report['sections']) if sec.address is not None),
                        key=lambda item: (item[0], item[1]))
        rows = []
        for address, (name, size, why) in sorted(unit_data(retail, unit, debug, objects).items()):
            reason = ''
            if retail.in_file(address, size):
                state = 'linked' if covered(address, size) else 'retail'
                if state == 'retail':
                    holder = next((item for item in placed if item[0] <= address < item[1]), None)
                    if holder is None:
                        reason = 'the object does not define it here'
                    elif holder[2].nobits:
                        reason = 'the object defines it without an initialiser (.bss/.sbss)'
                    else:
                        reason = (f"the object's {holder[2].name} differs"
                                  + (f" at +{holder[3]['first_difference']:#x}"
                                     if holder[3].get('first_difference') is not None else ''))
            else:
                state = 'bss-placed' if address in placed_bss else 'bss-missing'
            rows.append({'address': address, 'name': name, 'size': size, 'why': why, 'state': state,
                         'reason': reason})
        report['data'] = rows
        # Would a plain linker, concatenating the object's input sections in
        # object order, reproduce the retail addresses?
        report['contiguous'] = {name: not any(note.startswith(name + ':') and 'contiguous' in note
                                              for note in unit.notes)
                                for name in sorted({sec.name for sec in unit.sections if not sec.nobits})}
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    OUT_ELF.write_bytes(image)
    result = {'retail_sha1': hashlib.sha1(retail.image).hexdigest(),
              'output_sha1': hashlib.sha1(image).hexdigest(),
              'strict': strict, 'units': reports, 'chunks': chunks,
              'relocations': dict(counts), 'overlaps': overlaps, 'data_gaps': data_gaps}
    OUT_MAP.write_text(json.dumps(result, indent=1))
    return result


# --------------------------------------------------------------------------
# verify

def unit_status(report: dict) -> str:
    """exact: every input section reproduced from the object; code-exact: the
    unit's code is, some data still comes from retail; code-differs: one of
    its functions does not reproduce retail (a regression)."""
    if report['error']:
        return 'error'
    rows = report['sections']
    if any(r['role'] == 'unit-function' and r.get('status') != 'linked' for r in rows):
        return 'code-differs'
    other_code = [r for r in rows if r['role'] == 'other-code' and r.get('status') not in
                  ('unplaced', 'not-this-unit')]
    if (all(r.get('status') == 'linked' for r in other_code)
            and all(d['state'] in ('linked', 'bss-placed') for d in report.get('data', ()))):
        return 'exact'
    return 'code-exact'


def diff_ranges(a: bytes, b: bytes, start: int, end: int, block: int = 4096) -> list[tuple[int, int]]:
    """Differing byte runs in [start, end), as (offset, length)."""
    runs = []
    for base in range(start, end, block):
        top = min(base + block, end)
        if a[base:top] == b[base:top]:
            continue
        i = base
        while i < top:
            if a[i] != b[i]:
                j = i
                while j < end and a[j] != b[j]:
                    j += 1
                if runs and runs[-1][0] + runs[-1][1] == i:
                    runs[-1] = (runs[-1][0], runs[-1][1] + j - i)
                else:
                    runs.append((i, j - i))
                i = j
            else:
                i += 1
    return runs


def verify(args) -> int:
    retail = Retail()
    if not OUT_ELF.exists() or not OUT_MAP.exists():
        print('no linked image: run tools/link_build.py build first')
        return 2
    image = OUT_ELF.read_bytes()
    info = json.loads(OUT_MAP.read_text())
    chunks = info['chunks']
    starts = [c['start'] for c in chunks]

    def owner(address: int) -> str:
        i = bisect.bisect_right(starts, address) - 1
        if i >= 0 and address < chunks[i]['end']:
            c = chunks[i]
            return f"{c['source']} {c['label']}"
        return 'retail bytes (no finished unit)'

    same = image == retail.image
    print(f"retail  {M.TARGET_PATH.name}  sha1 {hashlib.sha1(retail.image).hexdigest()}  {len(retail.image)} bytes")
    print(f"output  {OUT_ELF.relative_to(ROOT)}  sha1 {hashlib.sha1(image).hexdigest()}  {len(image)} bytes")
    print('result: IDENTICAL' if same else 'result: DIFFERENT')
    print('\nELF sections:')
    header_end = min(s.offset for s in retail.sections if s.offset)
    print(f"  {'headers':10s} {header_end:10d} bytes  "
          f"{'identical' if image[:header_end] == retail.image[:header_end] else 'DIFFER'}")
    for sec in retail.sections:
        if not sec.size or sec.type == SHT_NOBITS:
            continue
        runs = diff_ranges(retail.image, image, sec.offset, sec.offset + sec.size) if len(image) == len(retail.image) else []
        differing = sum(n for _, n in runs)
        print(f"  {sec.name:10s} {sec.size:10d} bytes  {'identical' if not differing else f'{differing} bytes differ'}"
              f"{'  (copied from retail)' if sec.name != 'main' else ''}")
    real = [c for c in chunks if c['role'] != 'fill']
    compiled = sum(c['end'] - c['start'] for c in real)
    code = sum(c['end'] - c['start'] for c in real if c['section'] in TEXT_NAMES)
    unit_code = sum(c['end'] - c['start'] for c in real if c['role'] == 'unit-function')
    fill = sum(c['end'] - c['start'] for c in chunks if c['role'] == 'fill')
    exact = sum(c['end'] - c['start'] for c in real if c['exact'])
    size = retail.main.size
    print(f"\nmain (loadable image, {size} bytes):")
    print(f"  from compiled objects  {compiled:8d} ({100 * compiled / size:5.2f}%)  "
          f"code {code} (unit functions {unit_code}, other {code - unit_code}), data {compiled - code}")
    print(f"  linker fill            {fill:8d}")
    print(f"  copied from retail     {size - compiled - fill:8d} ({100 * (size - compiled - fill) / size:5.2f}%)")
    print(f"  compiled bytes identical to retail: {exact} of {compiled}")
    statuses = Counter()
    rows = []
    for report in info['units']:
        status = unit_status(report)
        statuses[status] += 1
        rows.append((status, report))
    print(f"\nunits linked: {len(info['units'])}  " + ', '.join(f'{k} {v}' for k, v in sorted(statuses.items())))
    contiguous = Counter()
    for status, report in rows:
        layout = report.get('contiguous', {})
        contiguous[(status, all(layout.values()))] += 1
    print('  of which the object order reproduces the retail layout (code and initialised data '
          'contiguous, as a plain linker would place them): '
          + ', '.join(f"{status} {contiguous[(status, True)]}/{contiguous[(status, True)] + contiguous[(status, False)]}"
                      for status in sorted(statuses)))
    data = Counter()
    for report in info['units']:
        for d in report.get('data', ()):
            data[(d['state'], 'n')] += 1
            data[(d['state'], 'bytes')] += d['size']
    states = sorted({state for state, _ in data})
    why = Counter()
    for report in info['units']:
        for d in report.get('data', ()):
            if d['state'] == 'retail':
                key = d.get('reason', '').split(' at +')[0]
                why[key] += 1
    print("finished units' retail data objects (debug-defined variables, plus literals and "
          "statics their code uses): " + ', '.join(
              f"{state} {data[(state, 'n')]} ({data[(state, 'bytes')]} bytes)" for state in states))
    for reason, n in why.most_common():
        print(f"  retail because {reason}: {n}")
    reasons = Counter()
    for _, report in rows:
        for r in report['sections']:
            if r.get('status') not in ('linked', 'bss-ok'):
                reasons[(r['role'], r['section'], r.get('status'))] += 1
    if reasons:
        print('input sections not reproduced from the object (role section status: count):')
        for (role, section, status), n in sorted(reasons.items(), key=str):
            print(f"  {role:13s} {section:9s} {status:20s} {n}")
    print(f"relocations: " + ', '.join(f'{k} {v}' for k, v in sorted(info['relocations'].items())))
    if info.get('overlaps'):
        same_bytes = sum(1 for o in info['overlaps'] if o['same_bytes'])
        print(f"sections claimed by two units (second claim dropped): {len(info['overlaps'])}, "
              f"{same_bytes} with identical bytes")
        if args.verbose:
            for o in info['overlaps']:
                print(f"  kept {o['kept'][:110]}\n    dropped {o['dropped'][:110]}")
    if info.get('data_gaps'):
        print(f"data gaps inside a unit holding non-zero retail bytes: {len(info['data_gaps'])}")
    if args.units:
        print()
        for status, report in rows:
            dstates = Counter(d['state'] for d in report.get('data', ()))
            dtext = ' '.join(f'{k}={v}' for k, v in sorted(dstates.items()))
            gaps = ','.join(name for name, ok in report.get('contiguous', {}).items() if not ok)
            print(f"  {status:12s} {report['source']}  [data: {dtext or 'none'}]"
                  + (f" [not contiguous: {gaps}]" if gaps else ''))
            if args.verbose:
                for d in report.get('data', ()):
                    if d['state'] not in ('linked', 'bss-placed'):
                        print(f"      data {d['state']:11s} {d['address']:#10x} {d['size']:6d} {d['why']:5s} "
                              f"{d['name']}  {d.get('reason', '')}")
            if args.verbose:
                for r in report['sections']:
                    if r.get('status') not in ('linked', 'bss-ok'):
                        where = f"{r['address']:#x}" if r['address'] is not None else '-'
                        extra = (f" first diff +{r['first_difference']:#x}"
                                 if r.get('first_difference') is not None else '')
                        extra += f" ({r['reason']})" if r.get('reason') else ''
                        print(f"      {r.get('status'):18s} {where:>10s} {r['role']:13s} {r['label'][:90]} "
                              f"[{r.get('how', '')}]{extra}")
                for note in report['notes'] if args.notes else ():
                    print(f"      note: {note}")
    if not same:
        runs = diff_ranges(retail.image, image, 0, len(image)) if len(image) == len(retail.image) else []
        if runs:
            first = runs[0][0]
            address = first - retail.main.offset + retail.main.addr
            print(f"\nfirst difference at file offset {first:#x} (address {address:#x}): {owner(address)}")
            print(f"{sum(n for _, n in runs)} differing bytes in {len(runs)} runs; owners:")
            seen = Counter()
            for offset, n in runs:
                seen[owner(offset - retail.main.offset + retail.main.addr)] += n
            for o, n in list(seen.items())[:args.limit]:
                print(f"  {n:6d}  {o[:160]}")
        return 1
    return 0


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    sub = parser.add_subparsers(dest='command', required=True)
    b = sub.add_parser('build', help='compile and link the finished units')
    b.add_argument('--jobs', type=int, default=4)
    b.add_argument('--strict', action='store_true',
                   help='write every placed section, even when it differs from retail')
    b.add_argument('--only', nargs='*', help='only units whose path contains one of these strings')
    v = sub.add_parser('verify', help='compare build/link/SLKA_250.78 with the retail ELF')
    v.add_argument('--units', action='store_true', help='list every unit with its status')
    v.add_argument('--verbose', action='store_true', help='with --units: list sections not reproduced')
    v.add_argument('--notes', action='store_true', help='with --units: list layout notes')
    v.add_argument('--limit', type=int, default=20)
    args = parser.parse_args()
    if args.command == 'build':
        result = link(args.jobs, args.strict, args.only)
        statuses = Counter(unit_status(r) for r in result['units'])
        print(f"linked {len(result['units'])} finished units: "
              + ', '.join(f'{k} {v}' for k, v in sorted(statuses.items())))
        same = result['output_sha1'] == result['retail_sha1']
        print(f"wrote {OUT_ELF.relative_to(ROOT)} sha1 {result['output_sha1']} "
              f"({'identical to' if same else 'differs from'} retail); map {OUT_MAP.relative_to(ROOT)}")
        return 0
    return verify(args)


if __name__ == '__main__':
    sys.exit(main())
