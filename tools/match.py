#!/usr/bin/env python3
"""Fast, relocation-aware matching support for the Rayman 3 PS2 project.

The tool deliberately works from relocatable MWCC objects.  It resolves named
MIPS relocations against the linked retail ELF, so a function can be verified
without reconstructing the game's final linker environment.
"""

from __future__ import annotations

import bisect
import argparse
import contextlib
import fcntl
import functools
import hashlib
import json
import os
import re
import struct
import subprocess
import sys
import tempfile
import threading
from concurrent.futures import ThreadPoolExecutor, as_completed

try:
    import rabbitizer
except ImportError:
    rabbitizer = None
try:
    import spimdisasm
except ImportError:
    spimdisasm = None
from dataclasses import dataclass, replace as dataclass_replace
from datetime import date
from collections import Counter
from pathlib import Path

from extract_debug import (DebugParser, STT_FUNC, STT_OBJECT, parse_line_blob,
                           parse_line_section)


ROOT = Path(__file__).resolve().parent.parent
SRC_ROOT = ROOT / 'src' / 'Rayman3'
BUILD_ROOT = ROOT / 'build' / 'match'

# Multiple recorded functions commonly belong to one translation unit.  Keep
# each fingerprint's object build atomic when verify-recorded is run with
# several workers; otherwise concurrent callers can race on the shared
# temporary object path.
_compile_locks: dict[Path, threading.Lock] = {}
_compile_locks_guard = threading.Lock()
INDEX_PATH = BUILD_ROOT / 'source-index.json'
COMPILEABILITY_PATH = BUILD_ROOT / 'compileability.json'
LEASES_PATH = BUILD_ROOT / 'source-leases.json'
MANIFEST_PATH = ROOT / 'config' / 'matches.json'
KOREAN_MANIFEST_PATH = MANIFEST_PATH
INSIGHTS_PATH = ROOT / 'docs' / 'matching-insights.md'
TARGET_PATH = ROOT / 'SLKA_250.78'
# The Korean ELF (symbols, debug info) is the baseline; the stripped USA and
# European ELFs are verified through its symbol table moved by the tables
# tools/target_map.py writes under config/targets/ (see select_target).
KOREAN_PATH = TARGET_PATH
TARGET = 'kr'
TARGETS = {
    # name: (retail ELF in the repository root, manifest, R3_VERSION value)
    'kr': ('SLKA_250.78', 'matches.json', None),
    'usa': ('SLUS_206.01', 'matches-usa.json', 'R3_USA'),
    'eu': ('SLES_512.22', 'matches-eu.json', 'R3_EU'),
}
TARGET_TABLES = ROOT / 'config' / 'targets'
DEFAULT_WIBO = ROOT / 'wibo-x86_64'
DEFAULT_MWCC = ROOT / 'Compiler' / 'mwcps2-3.0-011126' / 'mwccps2.exe'
# Game sources match MWCC 3.0.1 (2002-01-23) better than 3.0 (2001-11-26):
# whole-repo sweep +27 game matches and no losses (3.0.3 gave +45/-21), while
# PS2GL loses matches under the later builds, so the library stays on 3.0.
# ``MWCC`` in the environment overrides both (probes, sweeps).
GAME_MWCC = ROOT / 'Compiler' / 'mwcps2-3.0.1-020123' / 'mwccps2.exe'
# Unmodified 3.0.3-020716 (config/compiler-3.0.3-stock-sources.txt, takes priority over
# every other list): files whose recorded matches do not need the patched builds below.
STOCK_MWCC = ROOT / 'Compiler' / 'mwcps2-3.0.3-020716' / 'mwccps2.exe'
STOCK_SOURCES_PATH = ROOT / 'config' / 'compiler-3.0.3-stock-sources.txt'
# 3.0.3-020716 with the padloop limit raised from 6 to 7; retail's build was
# never released. Built by tools/patch_mwcc_303.py.
LATE_GAME_MWCC = ROOT / 'Compiler' / 'mwcps2-3.0.3-pad7b' / 'mwccps2.exe'
LATE_GAME_SOURCES_PATH = ROOT / 'config' / 'compiler-3.0.3-sources.txt'
# pad7b that also keeps array member offsets unfolded, including retail's
# 'addiu r,r,0' (tools/patch_mwcc_303.py). The list takes priority over all others.
UNFOLD_MWCC = ROOT / 'Compiler' / 'mwcps2-3.0.3-pad7b-unfold' / 'mwccps2.exe'
UNFOLD_SOURCES_PATH = ROOT / 'config' / 'compiler-3.0.3-unfold-sources.txt'
# pad7b-unfold that also materialises variable-indexed stack-array bases, as retail
# does (tools/patch_mwcc_303.py). The list takes priority over the unfold list.
SPUNFOLD_MWCC = ROOT / 'Compiler' / 'mwcps2-3.0.3-pad7b-spunfold' / 'mwccps2.exe'
SPUNFOLD_SOURCES_PATH = ROOT / 'config' / 'compiler-3.0.3-spunfold-sources.txt'
# pad7b whose back end keeps dead definitions of named variables until after
# register allocation in functions whose IR optimiser was disabled by inline asm
# (tools/patch_mwcc_asmvars.py). Function overrides only.
ASMVARS_MWCC = ROOT / 'Compiler' / 'mwcps2-3.0.3-pad7b-asmvars' / 'mwccps2.exe'
# Library files that additionally take '-O3,p' (see that file for evidence).
LIBRARY_O3P_SOURCES_PATH = ROOT / 'config' / 'library-O3p-sources.txt'
# Library files built with 3.0.1 (2002-01-23) instead of 3.0 (see that file).
LIBRARY_301_SOURCES_PATH = ROOT / 'config' / 'library-3.0.1-sources.txt'

LIBRARY_303_SOURCES_PATH = ROOT / 'config' / 'library-3.0.3-sources.txt'
# Single functions verified with another compiler than their unit's, where no
# one compiler matches the whole unit (see that file for evidence).
FUNCTION_COMPILERS_PATH = ROOT / 'config' / 'compiler-function-overrides.txt'
DEFAULT_INCLUDES = ROOT / 'include' / 'mwcc'
MODEL_ORDER = {
    'gpt-5.4-mini': 0,
    'gpt-5.6-luna': 1,
    'gpt-5.6-terra': 2,
    'gpt-5.6-sol': 3,
}
MWCC_FLAGS = [
    '-c', '-g', '-opt', 'level=3', '-farcall', 'off', '-sdatathreshold', '8',
    '-inline', 'on', '-strings', 'reuse,nopool,readonly', '-enum', 'int',
    '-Cpp_exceptions', 'off', '-pragma', 'fast_fptosi on', '-pragma', 'padloop on', '-pragma', 'optimize_for_size off',
]
# The game sources were built with the R5900 divide workaround (two nops
# between div.s and a following branch or call); the PS2GL library was not.
# They were also built with deferred inlining: retail objects list functions
# in reverse source order, which is what '-inline deferred' emits, and it lets
# a function inline a helper defined later in our (ELF-ordered) files.
GAME_SOURCE_ROOT = Path('src/Rayman3/Disk_01/R3PS2_SCEA_engine_sources')
# '-O3,p' (UNIX-style level 3 + speed) is not the same as '-opt level=3' plus
# the optimize_for_size pragma: it makes MWCC pad loop-head branch targets to
# 8-byte boundaries with a nop and changes some scheduling, as retail game
# code does (whole-game sweep: +48 matches, none lost; the library loses 89).
GAME_MWCC_FLAGS = ['-pragma', 'dividefix on', '-inline', 'deferred', '-O3,p']


def is_game_source(owner: Path | str) -> bool:
    path = Path(owner)
    if path.is_absolute():
        try:
            path = path.relative_to(ROOT)
        except ValueError:
            return False
    return path.parts[:len(GAME_SOURCE_ROOT.parts)] == GAME_SOURCE_ROOT.parts


def mwcc_flags(owner: Path | str) -> list[str]:
    """Return the compiler flags for a translation unit, by its owning source.

    C++ units (.cpp/.cxx/.cc) also get '-RTTI off': retail has a NULL RTTI word
    at +0 in 149 of the 152 vtables in the ELF (user-approved 2026-12-20).
    A USA or European target adds '-DR3_VERSION=<n>' (include/r3/Version.h);
    the Korean default passes no define, so its flags are unchanged."""
    flags = _mwcc_flags_base(owner)
    if Path(owner).suffix.lower() in ('.cpp', '.cxx', '.cc'):
        flags = flags + ['-RTTI', 'off']
    version = TARGETS[TARGET][2]
    if version is not None:
        flags = flags + [f'-DR3_VERSION={version}']
    return flags


def select_target(name: str) -> None:
    """Verify against another retail release from now on (kr, usa, eu).

    Selects the retail ELF, the match manifest and the R3_VERSION define; the
    function and symbol addresses come from config/targets/<name>-*.tsv.
    Exported as R3_TARGET so helper processes follow the same target."""
    global TARGET, TARGET_PATH, MANIFEST_PATH, _TARGET_CONTEXT
    if name not in TARGETS:
        raise ValueError(f"unknown target {name!r} (choose {', '.join(TARGETS)})")
    elf, manifest, _ = TARGETS[name]
    TARGET = name
    TARGET_PATH = Path(os.environ.get(f'R3_{name.upper()}_ELF', ROOT / elf))
    MANIFEST_PATH = ROOT / 'config' / manifest
    _TARGET_CONTEXT = None
    os.environ['R3_TARGET'] = name


def target_tables() -> tuple[dict[int, tuple[int, int]], list[tuple[int, int]], int | None,
                             list[dict]]:
    """The non-Korean target's tables: Korean function address -> (address,
    size), data shift rows (Korean start, delta), target _gp, and the
    target-only functions of <target>-extra.tsv."""
    functions: dict[int, tuple[int, int]] = {}
    for line in (TARGET_TABLES / f'{TARGET}-functions.tsv').read_text().splitlines():
        if line.startswith('#') or not line.strip():
            continue
        status, korean, _, _, address, size = line.split('\t')
        if status != 'missing' and address:
            functions[int(korean, 16)] = (int(address, 16), int(size))
    shifts: list[tuple[int, int]] = []
    gp = None
    for line in (TARGET_TABLES / f'{TARGET}-shifts.tsv').read_text().splitlines():
        if line.startswith('#') or not line.strip():
            continue
        start, value = line.split('\t')
        if start == 'gp':
            gp = int(value, 16)
        else:
            shifts.append((int(start, 16), int(value)))
    extras = []
    extra_path = TARGET_TABLES / f'{TARGET}-extra.tsv'
    if extra_path.exists():
        for line in extra_path.read_text().splitlines():
            if line.startswith('#') or not line.strip():
                continue
            fields = line.split('\t')
            address, size, name, source = fields[:4]
            kind = fields[4] if len(fields) > 4 and fields[4] else 'function'
            extras.append({'address': int(address, 16), 'size': int(size),
                           'name': name, 'source': source, 'kind': kind})
    return functions, sorted(shifts), gp, extras


def shift_address(shifts: list[tuple[int, int]], address: int) -> int:
    index = bisect.bisect_right(shifts, (address, float('inf'))) - 1
    return address + shifts[index][1] if index >= 0 else address


def _mwcc_flags_base(owner: Path | str) -> list[str]:
    if is_game_source(owner):
        return MWCC_FLAGS + GAME_MWCC_FLAGS
    # The library was built with deferred inlining too: in every PS2GL unit
    # the retail debug lines descend as addresses rise (last-defined-first
    # emission), and with the units in that original order deferral lets a
    # wrapper inline a helper defined after it (PS2GL_ListsRecPly.c's double
    # wrappers).  Measured over all 22 library units: 1133 matches before and
    # after, none gained or lost.
    if _relative_owner(owner) in library_o3p_sources():
        # '-O3,p' also turns on the R5900 divide fix (a nop after div.s); the
        # retail library has none, so switch it back off.
        return MWCC_FLAGS + ['-inline', 'deferred', '-pragma', 'dividefix off', '-O3,p']
    return MWCC_FLAGS + ['-inline', 'deferred']


def _relative_owner(owner: Path | str) -> str:
    path = Path(owner)
    if path.is_absolute():
        try:
            path = path.relative_to(ROOT)
        except ValueError:
            return path.as_posix()
    return path.as_posix()


_LATE_GAME_SOURCES: set[str] | None = None


def late_game_sources() -> set[str]:
    """Game files built with patched 3.0.3 (config/compiler-3.0.3-sources.txt)."""
    global _LATE_GAME_SOURCES
    if _LATE_GAME_SOURCES is None:
        lines = LATE_GAME_SOURCES_PATH.read_text().splitlines() if LATE_GAME_SOURCES_PATH.exists() else []
        _LATE_GAME_SOURCES = {line.strip() for line in lines if line.strip() and not line.startswith('#')}
    return _LATE_GAME_SOURCES


_STOCK_SOURCES: set[str] | None = None


def stock_sources() -> set[str]:
    """Files built with unmodified 3.0.3 (config/compiler-3.0.3-stock-sources.txt)."""
    global _STOCK_SOURCES
    if _STOCK_SOURCES is None:
        lines = STOCK_SOURCES_PATH.read_text().splitlines() if STOCK_SOURCES_PATH.exists() else []
        _STOCK_SOURCES = {line.strip() for line in lines if line.strip() and not line.startswith('#')}
    return _STOCK_SOURCES


_SPUNFOLD_SOURCES: set[str] | None = None


def spunfold_sources() -> set[str]:
    """Files built with pad7b-spunfold (config/compiler-3.0.3-spunfold-sources.txt)."""
    global _SPUNFOLD_SOURCES
    if _SPUNFOLD_SOURCES is None:
        lines = SPUNFOLD_SOURCES_PATH.read_text().splitlines() if SPUNFOLD_SOURCES_PATH.exists() else []
        _SPUNFOLD_SOURCES = {line.strip() for line in lines if line.strip() and not line.startswith('#')}
    return _SPUNFOLD_SOURCES


_UNFOLD_SOURCES: set[str] | None = None


def unfold_sources() -> set[str]:
    """Files built with pad7b-unfold (config/compiler-3.0.3-unfold-sources.txt)."""
    global _UNFOLD_SOURCES
    if _UNFOLD_SOURCES is None:
        lines = UNFOLD_SOURCES_PATH.read_text().splitlines() if UNFOLD_SOURCES_PATH.exists() else []
        _UNFOLD_SOURCES = {line.strip() for line in lines if line.strip() and not line.startswith('#')}
    return _UNFOLD_SOURCES


_LIBRARY_O3P_SOURCES: set[str] | None = None


def library_o3p_sources() -> set[str]:
    """Library files built with '-O3,p' (config/library-O3p-sources.txt)."""
    global _LIBRARY_O3P_SOURCES
    if _LIBRARY_O3P_SOURCES is None:
        lines = LIBRARY_O3P_SOURCES_PATH.read_text().splitlines() if LIBRARY_O3P_SOURCES_PATH.exists() else []
        _LIBRARY_O3P_SOURCES = {line.strip() for line in lines if line.strip() and not line.startswith('#')}
    return _LIBRARY_O3P_SOURCES


_LIBRARY_301_SOURCES: set[str] | None = None


def library_301_sources() -> set[str]:
    """Library files built with 3.0.1 (config/library-3.0.1-sources.txt)."""
    global _LIBRARY_301_SOURCES
    if _LIBRARY_301_SOURCES is None:
        lines = LIBRARY_301_SOURCES_PATH.read_text().splitlines() if LIBRARY_301_SOURCES_PATH.exists() else []
        _LIBRARY_301_SOURCES = {line.strip() for line in lines if line.strip() and not line.startswith('#')}
    return _LIBRARY_301_SOURCES


_LIBRARY_303_SOURCES: set[str] | None = None


def library_303_sources() -> set[str]:
    """Library files built with 3.0.3 (config/library-3.0.3-sources.txt)."""
    global _LIBRARY_303_SOURCES
    if _LIBRARY_303_SOURCES is None:
        lines = LIBRARY_303_SOURCES_PATH.read_text().splitlines() if LIBRARY_303_SOURCES_PATH.exists() else []
        _LIBRARY_303_SOURCES = {line.strip() for line in lines if line.strip() and not line.startswith('#')}
    return _LIBRARY_303_SOURCES


def owner_compiler(owner: Path | str) -> tuple[Path, str]:
    """(compiler, profile name) for a translation unit's owning source."""
    if _relative_owner(owner) in stock_sources():
        return STOCK_MWCC, f"mwccps2-3.0.3-020716-{'o3' if is_game_source(owner) else 'lib'}"
    if _relative_owner(owner) in spunfold_sources():
        suffix = 'o3' if is_game_source(owner) else 'lib'
        return SPUNFOLD_MWCC, f'mwccps2-3.0.3-pad7b-spunfold-{suffix}'
    if _relative_owner(owner) in unfold_sources():
        suffix = 'o3' if is_game_source(owner) else 'lib'
        return UNFOLD_MWCC, f'mwccps2-3.0.3-pad7b-unfold-{suffix}'
    if not is_game_source(owner):
        if _relative_owner(owner) in library_303_sources():
            return LATE_GAME_MWCC, 'mwccps2-3.0.3-pad7b-lib'
        if _relative_owner(owner) in library_301_sources():
            return GAME_MWCC, 'mwccps2-3.0.1-020123-lib'
        return DEFAULT_MWCC, 'mwccps2-3.0-011126-o3'
    if _relative_owner(owner) in late_game_sources():
        return LATE_GAME_MWCC, 'mwccps2-3.0.3-pad7b-o3'
    return GAME_MWCC, 'mwccps2-3.0.1-020123-o3'


def compiler_profile(owner: Path | str, function: str | None = None) -> str:
    override = function_compiler(function, owner) if function else None
    return override[1] if override else owner_compiler(owner)[1]


_FUNCTION_COMPILERS: dict[str, str] | None = None
FUNCTION_COMPILER_NAMES = {
    '3.0.3': (STOCK_MWCC, 'mwccps2-3.0.3-020716'),
    '3.0.1': (GAME_MWCC, 'mwccps2-3.0.1-020123'),
    '3.0.3-pad7b': (LATE_GAME_MWCC, 'mwccps2-3.0.3-pad7b'),
    '3.0.3-pad7b-unfold': (UNFOLD_MWCC, 'mwccps2-3.0.3-pad7b-unfold'),
    '3.0.3-pad7b-spunfold': (SPUNFOLD_MWCC, 'mwccps2-3.0.3-pad7b-spunfold'),
    '3.0.3-pad7b-asmvars': (ASMVARS_MWCC, 'mwccps2-3.0.3-pad7b-asmvars'),
}


def function_compiler(function: str | None, owner: Path | str) -> tuple[Path, str] | None:
    """(compiler, profile) for a function listed in compiler-function-overrides.txt."""
    global _FUNCTION_COMPILERS
    if _FUNCTION_COMPILERS is None:
        lines = FUNCTION_COMPILERS_PATH.read_text().splitlines() if FUNCTION_COMPILERS_PATH.exists() else []
        _FUNCTION_COMPILERS = {}
        for line in lines:
            fields = line.split('#', 1)[0].split()
            if len(fields) == 2:
                _FUNCTION_COMPILERS[fields[0]] = fields[1]
    name = _FUNCTION_COMPILERS.get(function or '')
    if name is None:
        return None
    compiler, profile = FUNCTION_COMPILER_NAMES[name]
    suffix = 'o3' if is_game_source(owner) else 'lib'
    return compiler, f'{profile}-{suffix}'


@dataclass
class Section:
    index: int
    name: str
    type: int
    addr: int
    offset: int
    size: int
    link: int
    info: int
    entsize: int
    data: bytes


@dataclass
class Symbol:
    index: int
    name: str
    value: int
    size: int
    info: int
    shndx: int

    @property
    def type(self) -> int:
        return self.info & 0x0F


def read_sections(path: Path) -> list[Section]:
    data = path.read_bytes()
    if data[:4] != b'\x7fELF' or data[4] != 1 or data[5] != 1:
        raise ValueError(f'{path}: expected ELF32 little-endian')
    shoff, = struct.unpack_from('<I', data, 32)
    shentsize, shnum, shstrndx = struct.unpack_from('<HHH', data, 46)
    shstr_hdr = shoff + shstrndx * shentsize
    _, _, _, _, shstr_off, shstr_size, *_ = struct.unpack_from('<IIIIIIIIII', data, shstr_hdr)
    shstr = data[shstr_off:shstr_off + shstr_size]
    sections = []
    for index in range(shnum):
        offset = shoff + index * shentsize
        name_off, typ, _, addr, file_off, size, link, info, _, entsize = struct.unpack_from(
            '<IIIIIIIIII', data, offset)
        end = shstr.find(b'\0', name_off)
        name = shstr[name_off:end].decode('latin-1') if name_off else ''
        sections.append(Section(index, name, typ, addr, file_off, size, link, info,
                                entsize, data[file_off:file_off + size]))
    return sections


def named_sections(sections: list[Section]) -> dict[str, Section]:
    """Return the first section of each name; object files may have duplicates."""
    result = {}
    for section in sections:
        result.setdefault(section.name, section)
    return result


def c_string(data: bytes, offset: int) -> str:
    end = data.find(b'\0', offset)
    return data[offset:end].decode('latin-1', errors='replace')


def parse_symbols(sections: list[Section]) -> list[Symbol]:
    result = []
    for section in sections:
        if section.type != 2 or section.entsize != 16:
            continue
        strings = sections[section.link].data
        for offset in range(0, section.size, 16):
            name_off, value, size, info, _, shndx = struct.unpack_from('<IIIBBH', section.data, offset)
            result.append(Symbol(len(result), c_string(strings, name_off), value, size, info, shndx))
    return result


def parse_relocations(section: Section) -> list[tuple[int, int, int]]:
    """Return (offset, symbol-index, MIPS relocation-type)."""
    result = []
    for offset in range(0, section.size, 8):
        reloc_offset, info = struct.unpack_from('<II', section.data, offset)
        result.append((reloc_offset, info >> 8, info & 0xFF))
    return result


def preferred_symbol(symbols: list[Symbol], address: int) -> Symbol | None:
    candidates = [s for s in symbols if s.value == address and s.name]
    if not candidates:
        return None
    generated = {'ENTRYPOINT', '__gnu_compiled_c', 'gcc2_compiled.'}
    return min(candidates, key=lambda s: (s.name in generated, len(s.name), s.name))


def intervals_size(intervals: list[tuple[int, int]]) -> int:
    total = 0
    end = -1
    for start, stop in sorted(intervals):
        if stop <= end:
            continue
        total += stop - max(start, end)
        end = max(end, stop)
    return total


ADDR_RE = re.compile(r'/\*\s*addr:\s*0x([0-9A-Fa-f]+)\s+size:\s*(\d+)\s+bytes\s*\*/')
NAME_RE = re.compile(r'\b([A-Za-z_~][A-Za-z0-9_:~]*)\s*\([^;{}]*\)\s*\{', re.S)
LINE_RE = re.compile(r'\+0x([0-9A-Fa-f]+)\s*->\s*line\s*(\d+)')


def instruction_features(code: bytes) -> dict[str, int]:
    """Return cheap, architecture-specific complexity signals from MIPS code."""
    branches = calls = cop1 = cop2 = memory = 0
    for offset in range(0, len(code) - 3, 4):
        word, = struct.unpack_from('<I', code, offset)
        opcode = word >> 26
        funct = word & 0x3F
        if opcode in {1, 4, 5, 6, 7, 20, 21, 22, 23}:
            branches += 1
        if opcode == 3 or (opcode == 0 and funct == 9):
            calls += 1
        if opcode == 17:
            cop1 += 1
        elif opcode == 18:
            cop2 += 1
        if 32 <= opcode <= 46:
            memory += 1
    return {
        'instructions': len(code) // 4,
        'branches': branches,
        'calls': calls,
        'cop1': cop1,
        'cop2': cop2,
        'memory': memory,
    }


def difficulty_for(code: bytes, line_count: int, language: str) -> dict:
    """Estimate matching effort and the least expensive suitable worker model.

    This is a triage estimate, not a claim about semantic difficulty. It is
    deliberately biased toward cheap models for small integer C functions and
    escalates for calls, control flow, floating point/VU code, and C++.
    """
    features = instruction_features(code)
    size = len(code)
    score = 0
    if size > 12:
        score += 1
    if size > 32:
        score += 1
    if size > 80:
        score += 1
    if size > 160:
        score += 2
    if size > 320:
        score += 3
    score += min(features['branches'], 6)
    score += 2 * min(features['calls'], 5)
    if features['memory'] > 8:
        score += 1
    if line_count > 8:
        score += 1
    if line_count > 20:
        score += 2
    if features['cop1']:
        score += 3
    if features['cop2']:
        score += 5
    if language == 'C++':
        score += 3
    if score <= 1:
        label, model, thinking = 'trivial', 'gpt-5.4-mini', 'minimal'
    elif score <= 4:
        label, model, thinking = 'easy', 'gpt-5.6-luna', 'low'
    elif score <= 8:
        label, model, thinking = 'moderate', 'gpt-5.6-terra', 'medium'
    elif score <= 15:
        label, model, thinking = 'complex', 'gpt-5.6-sol', 'high'
    else:
        label, model, thinking = 'expert', 'gpt-5.6-sol', 'xhigh'
    return {
        'score': score,
        'label': label,
        'model': model,
        'thinking': thinking,
        **features,
    }


def source_index(target_symbols: list[Symbol], main: Section) -> list[dict]:
    by_addr = {symbol.value: preferred_symbol(target_symbols, symbol.value)
               for symbol in target_symbols if symbol.type == STT_FUNC}
    entries_by_address: dict[int, dict] = {}
    # The extractor sometimes attributes one retail function to two files: the
    # real owner and a second stub.  Sort the scan so the choice is stable,
    # and prefer the file that actually carries a reconstructed body over one
    # that still holds the extractor's TODO stub.
    for path in sorted(SRC_ROOT.rglob('*'), key=lambda item: item.as_posix()):
        # An extraction run without --strip-prefix left a nested duplicate of
        # Disk_01 at src/Rayman3/Rayman3/.  It repeats the same address
        # comments; indexing it first silently redirects manifest entries to
        # stale files.  src/Rayman3/dev/ is canonical: PS2GL's debug source
        # paths are D:\dev\R3\Version13\ps2\PS2GL20\... and none of its
        # functions exist under Disk_01.
        relative = path.relative_to(ROOT).as_posix()
        if '/Rayman3/Rayman3/' in relative:
            continue
        if path.suffix.lower() not in {'.c', '.cpp', '.cxx', '.h', '.hpp', '.hxx'}:
            continue
        text = path.read_text(encoding='utf-8', errors='replace')
        for match in ADDR_RE.finditer(text):
            address = int(match.group(1), 16)
            size = int(match.group(2))
            ahead = text[match.end():match.end() + 4096]
            name_match = NAME_RE.search(ahead)
            symbol = by_addr.get(address)
            name = symbol.name if symbol else (name_match.group(1) if name_match else '')
            comment_end = text.find('*/', match.end())
            comment = text[match.start():comment_end + 2] if comment_end >= 0 else ''
            line_map = [(int(offset, 16), int(line)) for offset, line in LINE_RE.findall(comment)]
            body_start = text.find('{', match.end())
            body = text[body_start:body_start + 400] if body_start >= 0 else ''
            suffix = path.suffix.lower()
            language = 'C++' if suffix in {'.cpp', '.cxx', '.hpp', '.hxx'} else 'C'
            code_offset = address - main.addr
            code = main.data[code_offset:code_offset + size] if code_offset >= 0 else b''
            entry = {
                'address': address,
                'size': size,
                'name': name,
                'source': str(path.relative_to(ROOT)),
                'language': language,
                'todo': 'TODO: decompile from asm/' in body,
                'line_map': line_map,
                'difficulty': difficulty_for(code, len(line_map), language),
            }
            previous = entries_by_address.get(address)
            if previous is None or (previous['todo'] and not entry['todo']):
                entries_by_address[address] = entry
    # Cleanup of a DONE translation unit removes its address comments, so the
    # scan above no longer sees those functions.  Their owner is still
    # recorded in the manifest; use it so a refresh keeps them assigned.
    recorded_sources = {}
    for record in load_manifest(KOREAN_MANIFEST_PATH).get('functions', {}).values():
        source = record.get('source')
        if source and (ROOT / source).is_file():
            recorded_sources[int(record['address'], 16)] = source
    # The debug parser currently owns only part of the ELF's function set.
    # Keep a difficulty record for every remaining code symbol as well, but
    # leave it unassigned until source ownership is recovered.
    for symbol in target_symbols:
        if (symbol.type != STT_FUNC or not symbol.size or symbol.value in entries_by_address
                or not main.addr <= symbol.value < main.addr + main.size):
            continue
        code_offset = symbol.value - main.addr
        code = main.data[code_offset:code_offset + symbol.size]
        preferred = preferred_symbol(target_symbols, symbol.value)
        source = recorded_sources.get(symbol.value)
        if source is None:
            language = 'unknown'
        elif Path(source).suffix.lower() in {'.cpp', '.cxx', '.hpp', '.hxx'}:
            language = 'C++'
        else:
            language = 'C'
        entries_by_address[symbol.value] = {
            'address': symbol.value,
            'size': symbol.size,
            'name': preferred.name if preferred else symbol.name or f'sym_{symbol.value:08x}',
            'source': source,
            'language': language,
            'todo': source is None,
            'line_map': [],
            'difficulty': difficulty_for(code, 0, language),
        }
    return list(entries_by_address.values())


def cached_source_index(target_symbols: list[Symbol], main: Section,
                        refresh: bool = False) -> list[dict]:
    """Load stable function ownership metadata without rereading 340 sources.

    Function address comments and ownership do not change during normal body
    matching.  Refresh explicitly after extractor/Splat work; body edits do
    not need a rebuild and therefore keep the match loop fast.

    For a USA or European target the index is the Korean one moved to the
    target's addresses (target_entries).
    """
    if TARGET != 'kr':
        return target_entries(refresh)
    return korean_source_index(target_symbols, main, refresh)


def korean_source_index(target_symbols: list[Symbol], main: Section,
                        refresh: bool = False) -> list[dict]:
    if not refresh and INDEX_PATH.exists():
        try:
            payload = json.loads(INDEX_PATH.read_text())
            if (payload.get('schema_version') == 3
                    and payload.get('target_size') == KOREAN_PATH.stat().st_size):
                return assign_header_globals(payload['entries'], target_symbols)
        except (OSError, ValueError, KeyError):
            pass
    entries = source_index(target_symbols, main)
    INDEX_PATH.parent.mkdir(parents=True, exist_ok=True)
    # Write atomically: concurrent matcher processes (permuter compiles) read
    # this file, and a partial read would make them rebuild it.
    temporary = INDEX_PATH.with_name(f'{INDEX_PATH.name}.{os.getpid()}.tmp')
    temporary.write_text(json.dumps({
        'schema_version': 3,
        'target_size': KOREAN_PATH.stat().st_size,
        'entries': entries,
    }, separators=(',', ':')))
    os.replace(temporary, INDEX_PATH)
    return assign_header_globals(entries, target_symbols)


CLASS_MEMBER = re.compile(r'__(\d+)([A-Za-z_]\w*)')


def member_class(name: str) -> str | None:
    """Class of a mangled member of a plain (not nested or template) class."""
    for match in CLASS_MEMBER.finditer(name, 1):
        length = int(match.group(1))
        if len(match.group(2)) > length and match.group(2)[length] in 'CF':
            return match.group(2)[:length]
    return None


def assign_header_globals(entries: list[dict], symbols: list[Symbol]) -> list[dict]:
    """Give header-attributed functions with an ordinary global symbol their unit.

    The debug records of a few game functions that inline a lot of header code
    name the inlined header as their source file.  The symbol binding tells
    them apart: MWCC emits header functions and template members as weak (2)
    or multiply-defined (13) symbols and header statics as local ones, so a
    plain STB_GLOBAL function was defined in a .c/.cpp file.  Its unit is the
    one that defines another member of the same class and is also the nearest
    unit before or after it in link order; without exactly one such unit the
    attribution is left alone.
    """
    bindings: dict[int, set[int]] = {}
    for symbol in symbols:
        if symbol.type == STT_FUNC and symbol.size:
            bindings.setdefault(symbol.value, set()).add(symbol.info >> 4)
    misplaced = [entry for entry in entries
                 if is_header_owned(entry) and bindings.get(entry['address']) == {STB_GLOBAL}]
    if not misplaced:
        return entries
    owned = sorted((entry for entry in entries if entry['source'] and not is_header_owned(entry)),
                   key=lambda entry: entry['address'])
    starts = [entry['address'] for entry in owned]
    class_units: dict[str, set[str]] = {}
    for entry in owned:
        class_units.setdefault(member_class(entry['name']), set()).add(entry['source'])
    for entry in misplaced:
        index = bisect.bisect_left(starts, entry['address'])
        nearest = {other['source'] for other in owned[max(index - 1, 0):index + 1]}
        owner_class = member_class(entry['name'])
        units = nearest & class_units.get(owner_class, set()) if owner_class else set()
        if len(units) == 1:
            entry['source'] = units.pop()
            entry['language'] = 'C++'
    return entries


_TARGET_CONTEXT = None
_TARGET_CONTEXT_LOCK = threading.Lock()


@functools.lru_cache(maxsize=1)
def korean_context():
    """The Korean ELF's (sections, symbols, main), whatever the target."""
    sections = read_sections(KOREAN_PATH)
    return sections, parse_symbols(sections), named_sections(sections)['main']


def target_entries(refresh: bool = False) -> list[dict]:
    """The Korean source index moved to the selected target's addresses.

    Each entry keeps its Korean address as ``korean_address``.  Functions
    missing from the target are left out; target-only functions come from
    config/targets/<target>-extra.tsv.  The stripped ELFs have no line
    information, so ``line_map`` is empty and ``lines`` reports n/a.
    """
    _, symbols, main = korean_context()
    sources = recorded_sources(load_manifest(KOREAN_MANIFEST_PATH))
    korean = [prefer_recorded_owner(entry, sources)
              for entry in korean_source_index(symbols, main, refresh)]
    functions, _, _, extras = target_tables()
    entries = []
    for entry in korean:
        moved = functions.get(entry['address'])
        if moved is None:
            continue
        entries.append(dict(entry, korean_address=entry['address'], address=moved[0],
                            size=moved[1], line_map=[], lines_na=True))
    for extra in extras:
        if extra['kind'] != 'function':
            continue
        language = 'C++' if Path(extra['source']).suffix.lower() in {'.cpp', '.cxx'} else 'C'
        entries.append(dict(extra, korean_address=None, language=language, todo=False,
                            line_map=[], lines_na=True,
                            difficulty={'score': 0, 'label': 'unknown', 'model': 'unknown',
                                        'thinking': 'unknown'}))
    return entries


def retail_image() -> bytes:
    """The retail ELF image, read once per process."""
    return target_context_cached()[5]


def target_context() -> tuple[list[Section], list[Symbol], Section, dict[int, Symbol], dict[str, Symbol]]:
    """Parsed retail ELF, cached per process (verify-recorded used to
    re-parse the whole symbol table for every function)."""
    return target_context_cached()[:5]


def target_context_cached():
    global _TARGET_CONTEXT
    with _TARGET_CONTEXT_LOCK:
        if _TARGET_CONTEXT is None:
            _TARGET_CONTEXT = (*_load_target_context(), TARGET_PATH.read_bytes())
        return _TARGET_CONTEXT


def _load_target_context() -> tuple[list[Section], list[Symbol], Section, dict[int, Symbol], dict[str, Symbol]]:
    if not TARGET_PATH.exists():
        raise FileNotFoundError(f'retail ELF missing: place it at {TARGET_PATH.name}')
    sections = read_sections(TARGET_PATH)
    if TARGET != 'kr':
        sections, symbols = _moved_target_symbols(sections)
    else:
        symbols = parse_symbols(sections)
    by_name = named_sections(sections)
    main = by_name['main']
    addresses = {}
    names = {}
    for symbol in symbols:
        # A global definition takes precedence over earlier local symbols of
        # the same name (for example the size-0 local ``rdata`` labels that
        # precede the global ``rdata[32]`` pad buffer); an external reference
        # in a candidate object can only link to the global.
        if symbol.name and (symbol.name not in names or
                            (symbol.info >> 4 == 1 and names[symbol.name].info >> 4 != 1)):
            names[symbol.name] = symbol
        if symbol.value and symbol.type in {STT_FUNC, STT_OBJECT}:
            addresses.setdefault(symbol.value, symbol)
    resolve_vu_microcode_labels(sections, symbols, names)
    return sections, symbols, main, addresses, names


def _moved_target_symbols(sections: list[Section]) -> tuple[list[Section], list[Symbol]]:
    """A stripped target ELF's sections, with its loaded section named
    ``main``, and the Korean symbol table moved to the target's addresses:
    functions through <target>-functions.tsv (functions the target lacks
    are dropped), everything else in the image through the shift rows, and
    ``_gp`` to the target's value.  Target-only functions are added."""
    main = max((section for section in sections if section.addr and section.type == 1),
               key=lambda section: section.size)
    sections = [dataclass_replace(section, name='main') if section is main else section
                for section in sections]
    functions, shifts, gp, extras = target_tables()
    _, korean_symbols, korean_main = korean_context()
    end = max(symbol.value for symbol in korean_symbols if symbol.name == '_end')
    symbols = []
    for symbol in korean_symbols:
        value, size = symbol.value, symbol.size
        if symbol.type == STT_FUNC and symbol.value in functions:
            value, size = functions[symbol.value]
        elif symbol.type == STT_FUNC and korean_main.addr <= symbol.value < korean_main.addr + korean_main.size:
            continue
        elif symbol.name == '_gp' and gp is not None:
            value = gp
        elif korean_main.addr <= symbol.value <= end:
            value = shift_address(shifts, symbol.value)
        symbols.append(dataclass_replace(symbol, index=len(symbols), value=value, size=size))
    for extra in extras:
        kind = STT_FUNC if extra['kind'] == 'function' else STT_OBJECT
        binding = 0 if extra['kind'] == 'local' else 0x10
        symbols.append(Symbol(len(symbols), extra['name'], extra['address'], extra['size'],
                              binding | kind, main.index))
    return sections, symbols


VIF_MPG = 0x4A


def resolve_vu_microcode_labels(sections: list[Section], symbols: list[Symbol],
                                names: dict[str, Symbol]) -> None:
    """Give undefined retail VU microcode labels their VU-local addresses.

    C code names VU1 microprogram labels (``NoLighting_Nurbs``,
    ``MATRICES_CONJUNCTION``, ...) to pass their microprogram addresses to VU1.
    The retail ELF keeps those references as undefined (value 0) symbols, but
    the linker resolved them to the label's address in VU micro memory, and
    the VU assembler's ``_$NAME`` twin gives the label's EE address inside the
    uploaded microcode.  The VU address is the load address of the VIF MPG
    command in front of that code (its immediate, in doublewords) plus the
    label's offset from the code the command uploads.
    """
    image = TARGET_PATH.read_bytes()

    def word(address: int) -> int | None:
        for section in sections:
            if section.addr and section.type != 8 and section.addr <= address < section.addr + section.size:
                return struct.unpack_from('<I', image, section.offset + address - section.addr)[0]
        return None

    vif_starts = sorted(symbol.value for symbol in symbols
                        if symbol.name.startswith('.vif.') and symbol.value)
    for name, symbol in list(names.items()):
        if symbol.shndx != 0 or symbol.value != 0:
            continue
        twin = names.get('_$' + name)
        if twin is None or not twin.value:
            continue
        start = max((address for address in vif_starts if address <= twin.value), default=None)
        if start is None:
            continue
        resolved = None
        for address in range(start, twin.value, 4):
            code = word(address)
            if code is None or (code >> 24) & 0x7F != VIF_MPG:
                continue
            count = (code >> 16) & 0xFF or 256
            upload = address + 4
            if upload <= twin.value < upload + count * 8:
                resolved = (code & 0xFFFF) * 8 + twin.value - upload
        if resolved is not None:
            names[name] = dataclass_replace(symbol, value=resolved)


def find_entry(query: str, entries: list[dict]) -> dict:
    if query.lower().startswith('0x'):
        address = int(query, 16)
        matches = [entry for entry in entries if entry['address'] == address]
    else:
        matches = [entry for entry in entries if entry['name'] == query]
    if len(matches) != 1:
        detail = ', '.join(f"0x{x['address']:08x}" for x in matches[:8]) or 'none'
        raise ValueError(f'function {query!r} is ambiguous or absent ({detail})')
    return prefer_recorded_owner(matches[0])


def recorded_sources(manifest: dict) -> dict[int, str | None]:
    """Recorded source by function address; the first record of an address wins."""
    sources: dict[int, str | None] = {}
    for record in manifest.get('functions', {}).values():
        sources.setdefault(int(record['address'], 16), record.get('source'))
    return sources


def prefer_recorded_owner(entry: dict, sources: dict[int, str | None] | None = None) -> dict:
    """Point an entry at the file that actually produced its recorded match.

    The extractor sometimes writes the retail's address comment into a second
    file that still holds the TODO stub, while the real implementation lives
    in a file without any address comment.  The source index then resolves
    the function to the stub.  The manifest records where a verified match was
    actually produced, so prefer that source when it exists.

    ``sources`` is ``recorded_sources`` of a manifest; pass it when resolving
    many entries, so the manifest is not scanned again for each one.
    """
    if sources is None:
        sources = recorded_sources(load_manifest())
    source = sources.get(entry['address'])
    if source and source != entry.get('source') and (ROOT / source).exists():
        entry = dict(entry)
        entry['source'] = source
    return entry


def tool_paths(owner: Path | str | None = None,
               compiler: Path | None = None) -> tuple[Path, Path, Path]:
    wibo = Path(os.environ.get('WIBO', DEFAULT_WIBO))
    default = compiler or (owner_compiler(owner)[0] if owner is not None else DEFAULT_MWCC)
    mwcc = Path(os.environ.get('MWCC', default))
    includes = Path(os.environ.get('MWC_INCLUDES', DEFAULT_INCLUDES))
    return wibo, mwcc, includes


# ELF symbol binding of an ordinary external function.
STB_GLOBAL = 1

HEADER_SUFFIXES = {'.h', '.hpp', '.hxx'}


def is_header_owned(entry: dict) -> bool:
    """True for a function the retail debug attributes to a header.

    Header-owned functions live in library support code (the C4_R3 Pustl
    portable STL, the public MTH/Mat headers, the PS2GL support headers).
    They are not part of the game-code decompilation effort, so they are
    excluded from the worklist and from coverage.  Game functions the debug
    wrongly attributes to a header get their real unit when the index is
    loaded (assign_header_globals).
    """
    source = entry.get('source')
    return bool(source) and Path(source).suffix.lower() in HEADER_SUFFIXES


def compile_source(source: Path, owner: Path | str | None = None,
                   compiler: Path | None = None) -> tuple[Path | None, str]:
    """Compile a source file; ``owner`` (the canonical source path) selects
    the flags when ``source`` is a candidate copy such as a permuter output.
    ``compiler`` replaces the owner's compiler (a per-function override)."""
    flags = mwcc_flags(owner if owner is not None else source)
    wibo, mwcc, includes = tool_paths(owner if owner is not None else source, compiler)
    for path, label in ((wibo, 'Wibo'), (mwcc, 'MWCC'), (includes, 'MWC include directory')):
        if not path.exists():
            return None, f'{label} missing: {path}'
    fingerprint = hashlib.sha1()
    fingerprint.update(source.read_bytes())
    fingerprint.update(mwcc.read_bytes())
    fingerprint.update(' '.join(flags).encode())
    # Shared project headers (include/r3) are not part of the source bytes,
    # so hash them too or a header edit would reuse stale objects.
    for header in sorted((ROOT / 'include' / 'r3').glob('*.h')):
        fingerprint.update(header.name.encode())
        fingerprint.update(header.read_bytes())
    output = BUILD_ROOT / 'objects' / f'{fingerprint.hexdigest()}.o'
    with _compile_locks_guard:
        lock = _compile_locks.setdefault(output, threading.Lock())
    with lock:
        if output.exists():
            return output, 'cached'
        output.parent.mkdir(parents=True, exist_ok=True)
        # Build in a small scratch directory and move the object into the
        # cache afterwards: Wibo resolves Windows paths case-insensitively by
        # scanning the directory, which costs seconds per compile once the
        # object cache holds tens of thousands of files.
        scratch = BUILD_ROOT / 'tmp'
        scratch.mkdir(parents=True, exist_ok=True)
        # Include the process id in the temporary name so an interrupted or
        # independently launched verifier cannot clobber this build.
        temporary = scratch / (output.stem + f'.{os.getpid()}.tmp.o')
        env = os.environ.copy()
        env['MWCIncludes'] = str(includes)
        if source.suffix.lower() in HEADER_SUFFIXES:
            # MWCC treats a header as an include, not a translation unit: it
            # compiles it but writes no object.  The retail's C++ template
            # headers (C4_R3/harmonx/Inc/L1/PServices/Pustl) own retail
            # functions, so build them through a one-line C++ translation unit
            # that includes the header.
            driver = scratch / (output.stem + f'.{os.getpid()}.tmp.cpp')
            try:
                include_path = source.resolve().relative_to(ROOT).as_posix()
            except ValueError:
                include_path = source.as_posix()
            driver.write_text(f'#include "{include_path}"\n', encoding='utf-8')
            compile_input = driver
        else:
            compile_input = source
        cmd = [str(wibo), str(mwcc), '-I' + str(ROOT / 'include'), *flags,
               str(compile_input), '-o', str(temporary)]
        result = subprocess.run(cmd, cwd=ROOT, env=env, text=True,
                                stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
        if compile_input is not source:
            compile_input.unlink(missing_ok=True)
        if result.returncode:
            temporary.unlink(missing_ok=True)
            return None, result.stdout[-4000:]
        if not temporary.exists():
            return None, 'compiler produced no object for ' + source.name
        temporary.replace(output)
        return output, 'compiled'


def load_compileability() -> dict:
    if not COMPILEABILITY_PATH.exists():
        return {'sources': {}}
    try:
        return json.loads(COMPILEABILITY_PATH.read_text())
    except (OSError, ValueError):
        return {'sources': {}}


def source_compileable(source_rel: str, state: dict) -> bool:
    if not source_rel:
        return False
    record = state.get('sources', {}).get(source_rel)
    path = ROOT / source_rel
    if not record or not path.exists():
        return False
    info = path.stat()
    return (record.get('status') == 'ok' and record.get('mtime_ns') == info.st_mtime_ns
            and record.get('size') == info.st_size)


def signed16(value: int) -> int:
    return value - 0x10000 if value & 0x8000 else value


def patch_relocation(code: bytearray, offset: int, reloc_type: int,
                     symbol_address: int, gp: int) -> bool:
    """Apply supported MIPS REL relocations in-place; return exactness support."""
    if offset + 4 > len(code):
        return False
    word, = struct.unpack_from('<I', code, offset)
    if reloc_type == 2:  # R_MIPS_32
        struct.pack_into('<I', code, offset, (symbol_address + word) & 0xFFFFFFFF)
    elif reloc_type == 4:  # R_MIPS_26
        word = (word & 0xFC000000) | ((symbol_address >> 2) & 0x03FFFFFF)
        struct.pack_into('<I', code, offset, word)
    elif reloc_type == 5:  # R_MIPS_HI16; common zero-addend form
        addend = (word & 0xFFFF) << 16
        word = (word & 0xFFFF0000) | (((symbol_address + addend + 0x8000) >> 16) & 0xFFFF)
        struct.pack_into('<I', code, offset, word)
    elif reloc_type == 6:  # R_MIPS_LO16
        word = (word & 0xFFFF0000) | ((symbol_address + signed16(word & 0xFFFF)) & 0xFFFF)
        struct.pack_into('<I', code, offset, word)
    elif reloc_type in (7, 8):  # R_MIPS_GPREL16, R_MIPS_LITERAL (both S + A - GP)
        word = (word & 0xFFFF0000) | ((symbol_address - gp + signed16(word & 0xFFFF)) & 0xFFFF)
        struct.pack_into('<I', code, offset, word)
    else:
        return False
    return True


def infer_anonymous_hi_lo_address(target_bytes: bytes, hi_offset: int,
                                  lo_offset: int) -> int | None:
    """Recover a linked address from a local HI16/LO16 relocation pair.

    MWCC emits anonymous symbols for local switch tables.  The retail ELF has
    a different synthetic name for the same table, so name-based lookup cannot
    resolve it.  The linked instruction pair still contains the complete
    address: HI16 contributes the upper half and the following LO16 addend is
    sign-extended.  The caller pairs each HI16 with the nearest following
    LO16 of the same anonymous object symbol (``@N``) in ``compare``.
    """
    if hi_offset < 0 or lo_offset < 0 or lo_offset + 4 > len(target_bytes):
        return None
    hi_word, = struct.unpack_from('<I', target_bytes, hi_offset)
    lo_word, = struct.unpack_from('<I', target_bytes, lo_offset)
    return (((hi_word & 0xFFFF) << 16) + signed16(lo_word & 0xFFFF)) & 0xFFFFFFFF


_DUPLICATE_NAMES_CACHE: dict[int, set[str]] = {}


def duplicate_symbol_names(target_symbols: list[Symbol]) -> set[str]:
    """Names carried by more than one retail object or function symbol."""
    key = id(target_symbols)
    cached = _DUPLICATE_NAMES_CACHE.get(key)
    if cached is None:
        seen: set[str] = set()
        cached = set()
        for entry in target_symbols:
            if not entry.name:
                continue
            if entry.name in seen:
                cached.add(entry.name)
            seen.add(entry.name)
        _DUPLICATE_NAMES_CACHE.clear()
        _DUPLICATE_NAMES_CACHE[key] = cached
    return cached


def local_static_base(name: str) -> str:
    """Base name of a function-local static: ``str$12`` and
    ``str$localstatic3$Func`` (the retail spelling in some units) give ``str``."""
    return name.split('$', 1)[0]


def local_static_target(symbol: Symbol, target_symbols: list[Symbol],
                        address: int | None = None) -> Symbol | None:
    """Pair a function-local static (``name$N``) with its retail counterpart.

    MWCC numbers local statics per compilation, so ``s_szFileName$11`` in a
    candidate object corresponds to ``s_szFileName$456`` in the retail ELF,
    and some retail units spell them ``name$localstaticN$Function``.  When the
    caller recovers the linked ``address`` from the target instruction, accept
    the retail static with the same base name at exactly that address; this
    disambiguates common names such as C++ ``init$N`` guards.  Otherwise
    accept the retail symbol only when exactly one has the same base name and
    size, and leave the relocation unresolved if not.
    """
    base = local_static_base(symbol.name)
    named = [entry for entry in target_symbols
             if '$' in entry.name and local_static_base(entry.name) == base and entry.value]
    if address is not None:
        at_address = [entry for entry in named if entry.value == address]
        if len(at_address) == 1:
            return at_address[0]
    matches = [entry for entry in named if entry.size == symbol.size]
    return matches[0] if len(matches) == 1 else None


def relocation_target_address(target_bytes: bytes, candidate_bytes: bytes, offset: int,
                              reloc_type: int, pair_offset: int | None, gp: int) -> int | None:
    """Recover the symbol address a retail instruction refers to.

    The candidate's instruction holds the relocation addend (REL format); the
    retail instruction holds the linked address plus that addend.  GPREL16
    is relative to ``_gp``; a HI16/LO16 pair needs both words (``pair_offset``
    is the other half).  Returns None when the words are out of range.
    """
    def word(data: bytes, at: int) -> int | None:
        return struct.unpack_from('<I', data, at)[0] if 0 <= at and at + 4 <= len(data) else None
    if reloc_type in (7, 8):
        target, candidate = word(target_bytes, offset), word(candidate_bytes, offset)
        if target is None or candidate is None:
            return None
        return (gp + signed16(target & 0xFFFF) - signed16(candidate & 0xFFFF)) & 0xFFFFFFFF
    if reloc_type in (5, 6) and pair_offset is not None:
        hi, lo = (offset, pair_offset) if reloc_type == 5 else (pair_offset, offset)
        words = [word(target_bytes, hi), word(target_bytes, lo),
                 word(candidate_bytes, hi), word(candidate_bytes, lo)]
        if None in words:
            return None
        linked = ((words[0] & 0xFFFF) << 16) + signed16(words[1] & 0xFFFF)
        addend = ((words[2] & 0xFFFF) << 16) + signed16(words[3] & 0xFFFF)
        return (linked - addend) & 0xFFFFFFFF
    return None


def anonymous_object_matches(name: str, address: int, obj_sections: list[Section],
                             obj_symbols: list[Symbol], target_sections: list[Section]) -> bool:
    """Check an anonymous literal's bytes against the retail data it maps to.

    String and constant literals (``@N`` objects in unrelocated data) must
    carry identical bytes at the inferred retail address.  Objects whose
    section has relocations, such as switch tables of code labels, cannot be
    compared byte-for-byte and keep the address-only HI16/LO16 inference.
    """
    symbol = next((entry for entry in obj_symbols if entry.name == name), None)
    if symbol is None or not symbol.size or not 0 < symbol.shndx < len(obj_sections):
        return True
    if any(section.type == 9 and section.info == symbol.shndx for section in obj_sections):
        return True
    obj_section = obj_sections[symbol.shndx]
    if obj_section.type == 8:  # SHT_NOBITS
        return True
    candidate = obj_section.data[symbol.value:symbol.value + symbol.size]
    for section in target_sections:
        if section.addr and section.type != 8 and section.addr <= address < section.addr + section.size:
            start = address - section.addr
            return section.data[start:start + symbol.size] == candidate
    return False


# Registers whose identity is fixed by the MIPS EABI at calls and returns.
_GPR_ARGS = [('g', n) for n in range(4, 12)]          # a0-a3, t0-t3 (EABI a4-a7)
_FPR_ARGS = [('f', n) for n in range(12, 20)]
_CALLER_SAVED = ([('g', n) for n in list(range(1, 16)) + [24, 25, 31]]
                 + [('f', n) for n in range(0, 20)])
_RETURN_REGS = [('g', 2), ('f', 0)]      # EE GPRs are 64-bit: v0 alone
_PRESERVED = ([('g', n) for n in list(range(16, 24)) + [28, 29, 30]]
              + [('f', n) for n in range(20, 32)])


def _register_operands(instr) -> tuple[list, list, int]:
    """Return (reads, writes, register-field mask) for a decoded instruction."""
    reads, writes, mask = [], [], 0
    for field, shift, kind, reads_fn, writes_fn in (
            ('rs', 21, 'g', 'readsRs', 'modifiesRs'),
            ('rt', 16, 'g', 'readsRt', 'modifiesRt'),
            ('rd', 11, 'g', 'readsRd', 'modifiesRd'),
            ('fs', 11, 'f', 'readsFs', 'modifiesFs'),
            ('ft', 16, 'f', 'readsFt', 'modifiesFt'),
            ('fd', 6, 'f', 'readsFd', 'modifiesFd')):
        is_read = getattr(instr, reads_fn)()
        is_written = getattr(instr, writes_fn)()
        if not (is_read or is_written):
            continue
        register = (kind, (instr.getRaw() >> shift) & 0x1F)
        mask |= 0x1F << shift
        if is_read:
            reads.append(register)
        if is_written:
            writes.append(register)
    return reads, writes, mask


def nop_equivalent(candidate: bytes, target: bytes, anonymous_pairs: list[tuple[int, int, str]],
                   object_matches) -> tuple[bool, str]:
    """Decide whether two functions differ only by removable ``nop`` padding.

    A ``nop`` is removable unless it fills a delay slot or follows an
    instruction where it can be a required hazard gap (COP0/COP1 moves, HI/LO
    access, sync).  What remains must be identical, with branches compared by
    their target's position among the remaining instructions. ``anonymous_pairs``
    lists unresolved (hi_offset, lo_offset, name) literal pairs, checked against
    the retail words at their shifted offsets. Errs towards rejecting.
    """
    if len(candidate) % 4 or len(target) % 4 or rabbitizer is None:
        return False, 'not word aligned'
    category = rabbitizer.InstrCategory.R5900
    def decode(code: bytes) -> list:
        return [rabbitizer.Instruction(int.from_bytes(code[i:i + 4], 'little'), category=category)
                for i in range(0, len(code), 4)]
    hazard = ('mtc', 'mfc', 'ctc', 'cfc', 'mthi', 'mtlo', 'mfhi', 'mflo', 'sync', 'eret', 'tlb', 'di', 'ei', 'bc')
    def kept(words: list) -> tuple[list[int], list[int]]:
        keep, position = [], []
        for index, word in enumerate(words):
            position.append(len(keep))
            previous = words[index - 1] if index else None
            removable = (word.getRaw() == 0 and previous is not None
                         and not previous.hasDelaySlot()
                         and not previous.getOpcodeName().lower().startswith(hazard))
            if not removable:
                keep.append(index)
        position.append(len(keep))
        return keep, position
    cand, targ = decode(candidate), decode(target)
    cand_keep, cand_position = kept(cand)
    targ_keep, targ_position = kept(targ)
    if len(cand_keep) != len(targ_keep):
        return False, 'different instructions after removing nops'
    to_target = dict(zip(cand_keep, targ_keep))
    skip: set[int] = set()
    for hi, lo, name in anonymous_pairs:
        hi_index, lo_index = hi // 4, lo // 4
        if hi_index not in to_target or lo_index not in to_target:
            return False, 'unresolved literal in removed code'
        hi_word = targ[to_target[hi_index]].getRaw()
        lo_word = targ[to_target[lo_index]].getRaw()
        address = ((hi_word & 0xFFFF) << 16) + signed16(lo_word & 0xFFFF) & 0xFFFFFFFF
        if not object_matches(name, address):
            return False, f'literal {name} differs'
        skip.update((hi_index, lo_index))
    for ours, theirs in zip(cand_keep, targ_keep):
        a, b = cand[ours], targ[theirs]
        if a.isBranch() or b.isBranch():
            mask = 0xFFFF0000
            if not (a.isBranch() and b.isBranch()) or a.getRaw() & mask != b.getRaw() & mask:
                return False, f'branch differs at +0x{ours * 4:x}'
            a_to = ours + 1 + signed16(a.getRaw() & 0xFFFF)
            b_to = theirs + 1 + signed16(b.getRaw() & 0xFFFF)
            if not (0 <= a_to <= len(cand) and 0 <= b_to <= len(targ)):
                return False, 'branch leaves the function'
            if cand_position[a_to] != targ_position[b_to]:
                return False, f'branch target differs at +0x{ours * 4:x}'
        elif ours in skip:
            if a.getRaw() & 0xFFFF0000 != b.getRaw() & 0xFFFF0000:
                return False, f'instruction differs at +0x{ours * 4:x}'
        elif a.getRaw() != b.getRaw():
            return False, f'instruction differs at +0x{ours * 4:x}'
    removed = (len(cand) - len(cand_keep), len(targ) - len(targ_keep))
    return True, f'identical apart from nop padding ({removed[0]} removed from candidate, {removed[1]} from retail)'


def register_equivalent(candidate: bytes, target: bytes,
                        register_jumps_are_tail_calls: bool = False) -> tuple[bool, str]:
    """Decide whether two functions differ only by a consistent register renaming.

    Every instruction must have the same opcode and identical non-register
    fields (immediates, stack offsets, branch displacements, relocated
    addresses).  Registers may differ only per value: a forward dataflow over
    the basic blocks tracks a bijective candidate->target register pairing,
    rebinding on each write and keeping only pairs that agree on every path at
    a join.  An unpaired read must use the same register on both sides, and the
    EABI argument, return, and preserved registers must map to themselves at
    calls, tail calls, and returns.  Anything the decoder cannot classify is
    compared literally, so the check errs towards rejecting.  ``jr`` through a
    non-``ra`` register is treated as a tail call only when the caller knows
    the function has no switch table; otherwise it is rejected.
    """
    if len(candidate) != len(target) or len(candidate) % 4:
        return False, 'size differs'
    category = rabbitizer.InstrCategory.R5900
    words = len(candidate) // 4
    cand = [rabbitizer.Instruction(int.from_bytes(candidate[i * 4:i * 4 + 4], 'little'),
                                   category=category) for i in range(words)]
    targ = [rabbitizer.Instruction(int.from_bytes(target[i * 4:i * 4 + 4], 'little'),
                                   category=category) for i in range(words)]
    operands = []
    for index, (c, t) in enumerate(zip(cand, targ)):
        if c.uniqueId != t.uniqueId:
            return False, f'+0x{index * 4:x}: opcode differs'
        c_reads, c_writes, mask = _register_operands(c)
        t_reads, t_writes, t_mask = _register_operands(t)
        if mask != t_mask or (c.getRaw() & ~mask) != (t.getRaw() & ~mask):
            return False, f'+0x{index * 4:x}: non-register fields differ'
        if c.isBranchLikely() or (c.isJumptableJump() and not register_jumps_are_tail_calls):
            return False, f'+0x{index * 4:x}: branch-likely/jump table not supported'
        operands.append((list(zip(c_reads, t_reads)), list(zip(c_writes, t_writes))))

    # Basic blocks: leaders are the entry, branch targets, and the instruction
    # after each delay slot.  A transfer takes effect after its delay slot.
    leaders = {0}
    for index, instr in enumerate(cand):
        if instr.isBranch():
            destination = index + instr.getBranchOffsetGeneric() // 4
            if not 0 <= destination < words:
                return False, f'+0x{index * 4:x}: branch leaves function'
            leaders.add(destination)
        if instr.isBranch() or instr.isJump():
            leaders.add(index + 2)
    starts = sorted(leader for leader in leaders if leader < words)
    block_of = {}
    blocks = []
    for number, start in enumerate(starts):
        end = starts[number + 1] if number + 1 < len(starts) else words
        blocks.append((start, end))
        block_of[start] = number
    successors = []
    for start, end in blocks:
        succ = []
        transfer = next((i for i in range(start, end)
                         if cand[i].isBranch() or cand[i].isJump()), None)
        if transfer is None:
            if end < words:
                succ.append(block_of[end])
        else:
            instr = cand[transfer]
            if instr.isBranch():
                succ.append(block_of[transfer + instr.getBranchOffsetGeneric() // 4])
                if not instr.isUnconditionalBranch() and end < words:
                    succ.append(block_of[end])
            elif instr.isFunctionCall() and end < words:
                succ.append(block_of[end])
        successors.append(succ)

    # State: (pairs, dirty_c, dirty_t, conflict).  ``pairs`` maps a candidate
    # register to the target register holding the same value; ``dirty_*``
    # hold registers written or clobbered on some path (an unpaired read of
    # one is rejected); ``conflict`` holds registers whose pairing disagreed
    # at a join, which must not reach a call argument or return value.
    # Clobbered-but-unpaired registers are otherwise harmless leftovers.
    def fixed(pairs: dict, conflict: set, registers: list) -> bool:
        reverse = {t: c for c, t in pairs.items()}
        for register in registers:
            if register in pairs or register in reverse:
                if pairs.get(register) != register:
                    return False
            elif register in conflict:
                return False
        return True

    def run_block(number: int, state: tuple) -> tuple[tuple | None, str]:
        pairs, dirty_c, dirty_t = dict(state[0]), set(state[1]), set(state[2])
        conflict = set(state[3])
        start, end = blocks[number]
        for index in range(start, end):
            instr = cand[index]
            reads, writes = operands[index]
            reverse = {t: c for c, t in pairs.items()}
            for c_reg, t_reg in reads:
                if c_reg == ('g', 0) or t_reg == ('g', 0):
                    if c_reg != t_reg:
                        return None, f'+0x{index * 4:x}: $zero read differs'
                    continue
                if c_reg in pairs:
                    if pairs[c_reg] != t_reg:
                        return None, f'+0x{index * 4:x}: register value mismatch'
                elif (t_reg in reverse or c_reg != t_reg
                      or c_reg in dirty_c or t_reg in dirty_t):
                    return None, f'+0x{index * 4:x}: unpaired register read differs'
            if instr.isFunctionCall():
                if not fixed(pairs, conflict, _GPR_ARGS + _FPR_ARGS):
                    return None, f'+0x{index * 4:x}: call arguments in different registers'
            elif instr.isJrRa():
                if not fixed(pairs, conflict, _RETURN_REGS + _PRESERVED):
                    return None, f'+0x{index * 4:x}: return registers differ'
            elif instr.isJump():  # tail call through j or jr
                if not fixed(pairs, conflict, _GPR_ARGS + _FPR_ARGS + _PRESERVED):
                    return None, f'+0x{index * 4:x}: tail-call registers differ'
            for c_reg, t_reg in writes:
                if c_reg == ('g', 0) and t_reg == ('g', 0):
                    continue
                pairs = {c: t for c, t in pairs.items() if c != c_reg and t != t_reg}
                pairs[c_reg] = t_reg
                dirty_c.add(c_reg)
                dirty_t.add(t_reg)
                conflict.discard(c_reg)
                conflict.discard(t_reg)
        transfer = next((i for i in range(start, end)
                         if cand[i].isBranch() or cand[i].isJump()), None)
        if transfer is not None and cand[transfer].isFunctionCall():
            # The callee clobbers caller-saved registers and returns its
            # result in the same registers on both sides.
            pairs = {c: t for c, t in pairs.items()
                     if c not in _CALLER_SAVED and t not in _CALLER_SAVED}
            dirty_c |= set(_CALLER_SAVED)
            dirty_t |= set(_CALLER_SAVED)
            conflict -= set(_CALLER_SAVED)
            for register in _RETURN_REGS + [('g', 31)]:  # results; jal's link
                pairs[register] = register
        return (pairs, dirty_c, dirty_t, frozenset(conflict)), ''

    in_states: list[tuple | None] = [None] * len(blocks)
    in_states[0] = ({}, set(), set(), frozenset())
    work = [0]
    while work:
        number = work.pop()
        out, reason = run_block(number, in_states[number])
        if out is None:
            return False, reason
        for successor in successors[number]:
            previous = in_states[successor]
            if previous is None:
                merged = out
            else:
                kept = {c: t for c, t in previous[0].items() if out[0].get(c) == t}
                dropped = ({r for pair in previous[0].items() for r in pair
                            if pair[0] not in kept}
                           | {r for pair in out[0].items() for r in pair
                              if kept.get(pair[0]) != pair[1]})
                merged = (kept, previous[1] | out[1], previous[2] | out[2],
                          frozenset(previous[3] | out[3] | dropped))
            if merged != previous:
                in_states[successor] = merged
                work.append(successor)
    return True, 'registers differ only by consistent renaming'


def _inside_root(path: Path | str) -> bool:
    try:
        Path(path).resolve().relative_to(ROOT)
    except ValueError:
        return False
    return True


ARRAY_DTOR = re.compile(r'__arraydtor\$\d+')


def helper_symbols(name: str, obj_symbols: list[Symbol]) -> list[Symbol]:
    """The object functions a retail symbol can stand for: the same name, or,
    for an array-destructor thunk, every thunk of the unit (``$N`` is a
    per-compilation counter; compare() pairs them by content)."""
    thunk = ARRAY_DTOR.fullmatch(name)
    return [symbol for symbol in obj_symbols if symbol.type == STT_FUNC and symbol.size
            and (ARRAY_DTOR.fullmatch(symbol.name) if thunk else symbol.name == name)]


def helper_owner(entry: dict, entries: list[dict]) -> str | None:
    """Unit that emits a compiler-generated game helper without debug info.

    The linker keeps each object's code together, so the helper belongs to
    the unit of the nearest owned function before or after it (header-owned
    inline functions are emitted by a unit too and say nothing).  Of those one
    or two units, the owner is the only one whose object both defines the
    helper and refers to it from code.  This only selects the object:
    compare() still checks bytes, size and relocations.
    """
    if code_category(entries).get(entry['address']) != 'game':
        return None
    owned = [other for other in entries if other['source'] and not is_header_owned(other)]
    before = max((other for other in owned if other['address'] < entry['address']),
                 key=lambda other: other['address'], default=None)
    after = min((other for other in owned if other['address'] > entry['address']),
                key=lambda other: other['address'], default=None)
    emitting = []
    for source in dict.fromkeys(other['source'] for other in (before, after) if other):
        obj_path, _ = compile_source(ROOT / source, owner=source)
        if obj_path is None:
            continue
        sections = read_sections(obj_path)
        symbols = parse_symbols(sections)
        helpers = {symbol.index for symbol in helper_symbols(entry['name'], symbols)}
        code_sections = {symbol.shndx for symbol in symbols if symbol.type == STT_FUNC and symbol.size}
        if any(index in helpers for section in sections
               if section.type == 9 and section.info in code_sections
               for _, index, _ in parse_relocations(section)):
            emitting.append(source)
    return emitting[0] if len(emitting) == 1 else None


def compare(entry: dict, verbose: bool = False, source_override: Path | None = None,
            owner: Path | None = None, object_symbol: str | None = None) -> dict:
    sections, target_symbols, main, _, target_names = target_context()
    if source_override is None:
        entry = prefer_recorded_owner(entry)
    source = source_override or ROOT / entry['source']
    # The flags come from the translation unit that is actually compiled: a
    # template member the retail debug attributes to its defining header is
    # instantiated in a using unit, and that unit owns the code generation.
    # ``owner`` lets a caller compiling a scratch copy of a unit (the permuter)
    # keep the canonical unit's compiler profile.
    if owner is None:
        if source_override is None:
            owner = entry.get('source') or source
        elif _inside_root(source_override):
            owner = source_override
        else:
            # A scratch copy outside the repository has no profile of its own
            # (it would silently build as library code): keep the function's
            # canonical owner so check --source gives the same answer as the
            # real unit.
            owner = entry.get('source') or source
    override = function_compiler(entry.get('name'), owner)
    obj_path, build_state = compile_source(source, owner=owner,
                                           compiler=override[0] if override else None)
    if obj_path is None:
        return {'status': 'COMPILE_ERROR', 'entry': entry, 'detail': build_state}
    obj_sections = read_sections(obj_path)
    obj_symbols = parse_symbols(obj_sections)
    candidates = helper_symbols(entry['name'], obj_symbols)
    if object_symbol is not None:
        candidates = [symbol for symbol in candidates if symbol.name == object_symbol]
    elif len(candidates) > 1 and ARRAY_DTOR.fullmatch(entry['name']):
        # Thunks differ only in the array they destroy, so the full check
        # (relocations included) tells them apart; two matches stay ambiguous.
        results = [compare(entry, verbose, source_override, owner, symbol.name)
                   for symbol in candidates]
        matching = [result for result in results if result['status'] == 'MATCH']
        if len(matching) < 2:
            return (matching or results)[0]
    # The debug stream records C++ source names, while MWCC's relocatable
    # objects retain its CodeWarrior ABI suffix (for example
    # ``fn_bStreamSize__FUi``).  C functions must remain an exact-name match;
    # for C++ accept the ABI spelling only when it identifies one function.
    if not candidates and entry.get('language') == 'C++':
        candidates = [symbol for symbol in obj_symbols if symbol.type == STT_FUNC
                      and symbol.name.startswith(entry['name'] + '__') and symbol.size]
    if not candidates:
        return {'status': 'OBJECT_ERROR', 'entry': entry, 'detail':
                f"no object function symbol named {entry['name']!r}"}
    if len(candidates) != 1:
        return {'status': 'OBJECT_ERROR', 'entry': entry, 'detail':
                f"ambiguous object symbols for {entry['name']!r}: " +
                ', '.join(symbol.name for symbol in candidates)}
    candidate = candidates[0]
    section = obj_sections[candidate.shndx]
    candidate_bytes = bytearray(section.data[candidate.value:candidate.value + candidate.size])
    target_offset = main.offset + entry['address'] - main.addr
    target_bytes = retail_image()[target_offset:target_offset + entry['size']]
    gp_symbol = target_names.get('_gp')
    gp = gp_symbol.value if gp_symbol else 0
    duplicate_names = duplicate_symbol_names(target_symbols)
    unresolved = []
    relocations = []
    relocation_records = []
    for rel_section in obj_sections:
        if rel_section.type != 9 or rel_section.info != candidate.shndx:
            continue
        section_relocations = list(parse_relocations(rel_section))
        for offset, symbol_index, reloc_type in section_relocations:
            if not candidate.value <= offset < candidate.value + candidate.size:
                continue
            relative = offset - candidate.value
            symbol = obj_symbols[symbol_index] if symbol_index < len(obj_symbols) else None
            # Anonymous ``@N`` names are object-local: the retail ELF reuses
            # the same spellings for unrelated literals in other units, so a
            # name lookup would bind to the wrong object.
            target_symbol = (target_names.get(symbol.name)
                             if symbol and symbol.name and not symbol.name.startswith('@')
                             else None)
            # Local functions can share a name across units (a static copy of a
            # header function, such as GLI_vTransformToGLMatrix): a call binds
            # to the definition of that name the retail jal actually targets.
            if target_symbol is not None and reloc_type == 4 and relative + 4 <= len(target_bytes):
                retail_address = (struct.unpack_from('<I', target_bytes, relative)[0] & 0x03FFFFFF) << 2
                if retail_address != target_symbol.value:
                    target_symbol = next((other for other in target_symbols
                                          if other.name == symbol.name and other.value == retail_address),
                                         target_symbol)
            # Data symbols can also share a name across units: a file-scope
            # static in one unit and a global in another (``StartFrame`` in
            # disp.c and Init_PS2GL.c).  The by-name lookup binds to one of
            # them, so pair the relocation through the address the retail
            # instruction uses whenever a same-named symbol sits exactly there.
            if (target_symbol is not None and symbol is not None and reloc_type in (5, 6, 7, 8)
                    and '$' not in symbol.name[1:] and symbol.name in duplicate_names):
                pair_offset = None
                if reloc_type in (5, 6):
                    others = [other[0] for other in section_relocations
                              if other[2] == (6 if reloc_type == 5 else 5)
                              and other[1] == symbol_index
                              and (other[0] > offset if reloc_type == 5 else other[0] < offset)]
                    if others:
                        pair_offset = (min(others) if reloc_type == 5 else max(others)) - candidate.value
                address = relocation_target_address(target_bytes, section.data[candidate.value:candidate.value + candidate.size],
                                                    relative, reloc_type, pair_offset, gp)
                if address is not None and address != target_symbol.value:
                    target_symbol = next((other for other in target_symbols
                                          if other.name == symbol.name and other.value == address),
                                         target_symbol)
            # A function-local static (``name$N``) is numbered per compilation,
            # so its exact name can belong to an unrelated retail static
            # (``init$33`` in another unit).  Pair it through the address the
            # retail instruction uses, not the name, whenever that address is
            # recoverable and the same-named symbol is not there.
            if symbol and '$' in symbol.name[1:]:
                pair_offset = None
                if reloc_type in (5, 6):
                    others = [other[0] for other in section_relocations
                              if other[2] == (6 if reloc_type == 5 else 5)
                              and other[1] == symbol_index
                              and (other[0] > offset if reloc_type == 5 else other[0] < offset)]
                    if others:
                        pair_offset = (min(others) if reloc_type == 5 else max(others)) - candidate.value
                address = relocation_target_address(target_bytes, section.data[candidate.value:candidate.value + candidate.size],
                                                    relative, reloc_type, pair_offset, gp)
                if target_symbol is None or (address is not None and target_symbol.value != address):
                    target_symbol = local_static_target(symbol, target_symbols, address)
            record = {'offset': relative, 'type': reloc_type,
                      'symbol': symbol.name if symbol else ''}
            relocations.append(record)
            relocation_records.append((record, target_symbol))
            # A HI16 addend is completed by its paired LO16: the sign-extended
            # low half can carry into the high half, e.g. g_PS2glContext+0x60e0.
            # Like the linker, take the next LO16 against the same symbol in
            # relocation-table order; MWCC lists a HI16 next to the LO16 that
            # consumes it even when another LO16 of the symbol sits between
            # them in the code (recPS2glMultiTexCoord4fvARB). Fall back to the
            # nearest following LO16 by offset.
            lo_addend = 0
            if reloc_type == 5:
                index = section_relocations.index((offset, symbol_index, reloc_type))
                pair = next((other for other in section_relocations[index + 1:]
                             if other[2] == 6 and other[1] == symbol_index), None)
                if pair is None:
                    pair = min((other for other in section_relocations
                                if other[2] == 6 and other[1] == symbol_index and other[0] > offset),
                               default=None)
                if pair is not None and pair[0] + 4 <= len(section.data):
                    lo_addend = signed16(struct.unpack_from('<I', section.data, pair[0])[0] & 0xFFFF)
            if target_symbol is None or not patch_relocation(candidate_bytes, relative, reloc_type,
                                                               target_symbol.value + lo_addend, gp):
                unresolved.append(record)

    # Local switch/jump tables are emitted as anonymous MWCC symbols (for
    # example ``@139``).  Their names are object-local and cannot match the
    # retail ELF's independently generated name.  For an adjacent HI16/LO16
    # pair, recover the linked address from the target instruction words and
    # apply it to the candidate.  Keep this narrowly scoped to anonymous
    # symbols so unresolved named globals still fail loudly.
    unresolved_by_key = {(entry['offset'], entry['type'], entry['symbol']): entry
                         for entry in unresolved}
    patched_lo16: set[int] = set()
    for record, target_symbol in relocation_records:
        name = record['symbol']
        if target_symbol is None and name.startswith('@') and record['type'] in (7, 8):
            # A gp-relative anonymous constant (for example the zero object
            # MWCC copies to value-initialize an empty class temporary): the
            # retail word holds the linked offset, and the literal bytes must
            # agree at that address.
            address = relocation_target_address(target_bytes, candidate_bytes, record['offset'],
                                                record['type'], None, gp)
            obj_symbol = next((entry for entry in obj_symbols if entry.name == name), None)
            in_bss = (obj_symbol is not None and 0 < obj_symbol.shndx < len(obj_sections)
                      and obj_sections[obj_symbol.shndx].type == 8)
            in_retail_data = address is not None and any(
                section.addr and section.type != 8 and section.addr <= address < section.addr + section.size
                for section in sections)
            if (address is not None and not (in_bss and in_retail_data)
                    and anonymous_object_matches(name, address, obj_sections, obj_symbols, sections)
                    and patch_relocation(candidate_bytes, record['offset'], record['type'], address, gp)):
                unresolved_by_key.pop((record['offset'], record['type'], name), None)
            continue
        if target_symbol is not None or not name.startswith('@') or record['type'] != 5:
            continue
        # MWCC may schedule unrelated instructions between the HI16 and its
        # LO16, so pair with the nearest following LO16 of the same symbol.
        # A LO16 already paired is skipped first: two HI16s of one literal can
        # precede two LO16s when one HI16 sits in a branch delay slot. If none
        # is free, several HI16s really do share one LO16 across a join.
        lo = min((other for other, other_target in relocation_records
                  if other['symbol'] == name and other['type'] == 6
                  and other['offset'] > record['offset']
                  and other['offset'] not in patched_lo16),
                 key=lambda other: other['offset'], default=None)
        if lo is None:
            lo = min((other for other, other_target in relocation_records
                      if other['symbol'] == name and other['type'] == 6
                      and other['offset'] > record['offset']),
                     key=lambda other: other['offset'], default=None)
        if lo is None:
            # MWCC can also hoist the %hi into a branch delay slot, so the
            # HI16 may follow its LO16; pair with the nearest preceding one.
            lo = max((other for other, other_target in relocation_records
                      if other['symbol'] == name and other['type'] == 6
                      and other['offset'] < record['offset']),
                     key=lambda other: other['offset'], default=None)
        if lo is None:
            continue
        address = infer_anonymous_hi_lo_address(target_bytes, record['offset'], lo['offset'])
        if address is None:
            continue
        if not anonymous_object_matches(name, address, obj_sections, obj_symbols, sections):
            continue
        # patch_relocation adds to the word's addend, so a LO16 is patched once.
        if (patch_relocation(candidate_bytes, record['offset'], 5, address, gp)
                and (lo['offset'] in patched_lo16
                     or patch_relocation(candidate_bytes, lo['offset'], 6, address, gp))):
            patched_lo16.add(lo['offset'])
            unresolved_by_key.pop((record['offset'], record['type'], name), None)
            unresolved_by_key.pop((lo['offset'], lo['type'], name), None)
    unresolved = list(unresolved_by_key.values())
    code_equal = bytes(candidate_bytes) == target_bytes
    line_name = '.line_' + entry['name']
    line_symbol = next((symbol for symbol in obj_symbols
                        if symbol.name == line_name), None)
    if line_symbol is None:
        # MWCC names the line section ".line_<name><parameter signature>" for a
        # C++ function that takes parameters, so the retail name is only a
        # prefix. Accept that spelling when it is unambiguous.
        prefixed = [symbol for symbol in obj_symbols
                    if symbol.name.startswith(line_name) and symbol.name != line_name]
        line_symbol = prefixed[0] if len(prefixed) == 1 else None
    line_section = obj_sections[line_symbol.shndx] if line_symbol else None
    candidate_lines = parse_line_section(line_section.data, 0) if line_section else []
    target_offsets = [offset for offset, _ in entry['line_map']]
    candidate_offsets = [offset for offset, _ in candidate_lines]
    lines_equal = bool(target_offsets) and candidate_offsets == target_offsets
    status = 'MATCH' if (code_equal and not unresolved and candidate.size == entry['size']) else 'MISMATCH'
    equivalence = ''
    if (status == 'MISMATCH' and not unresolved and candidate.size == entry['size']
            and rabbitizer is not None):
        # MWCC switch tables are anonymous ``@N`` objects; without any such
        # relocation a ``jr`` through a register is a tail call.
        no_tables = not any(r['symbol'].startswith('@') for r in relocations)
        equivalent, equivalence = register_equivalent(bytes(candidate_bytes), target_bytes,
                                                      register_jumps_are_tail_calls=no_tables)
        if equivalent:
            status = 'EQUIVALENT'
    if status == 'MISMATCH' and rabbitizer is not None:
        # Only anonymous literal pairs may stay unresolved, and switch tables
        # (which hold shifted addresses) are refused by the literal check.
        anonymous: list[tuple[int, int, str]] = []
        lows = {}
        for item in unresolved:
            if item['type'] == 6:
                lows.setdefault(item['symbol'], []).append(item['offset'])
        usable = all(item['symbol'].startswith('@') and item['type'] in (5, 6) for item in unresolved)
        for item in unresolved:
            if not usable or item['type'] != 5:
                continue
            following = [low for low in lows.get(item['symbol'], []) if low > item['offset']]
            if not following:
                usable = False
                break
            anonymous.append((item['offset'], min(following), item['symbol']))
        if usable and sum(len(v) for v in lows.values()) == len(anonymous):
            equivalent, reason = nop_equivalent(
                bytes(candidate_bytes), target_bytes, anonymous,
                lambda name, address: anonymous_object_matches(name, address, obj_sections,
                                                               obj_symbols, sections))
            if equivalent:
                status, equivalence = 'EQUIVALENT', reason
    first_difference = None
    for offset, (got, want) in enumerate(zip(candidate_bytes, target_bytes)):
        if got != want:
            first_difference = offset
            break
    if first_difference is None and len(candidate_bytes) != len(target_bytes):
        first_difference = min(len(candidate_bytes), len(target_bytes))
    return {
        'status': status, 'entry': entry, 'object': str(obj_path.relative_to(ROOT)),
        'build': build_state, 'candidate_size': candidate.size, 'target_size': entry['size'],
        'code_equal': code_equal, 'line_offsets_equal': lines_equal,
        'candidate_lines': candidate_lines, 'target_lines': entry['line_map'],
        'relocations': relocations, 'unresolved_relocations': unresolved,
        'first_difference': first_difference, 'equivalence': equivalence,
        'candidate_symbol': candidate.name,
        'candidate_hex': bytes(candidate_bytes).hex() if verbose else '',
        'target_hex': target_bytes.hex() if verbose else '',
    }


def load_manifest(path: Path | None = None) -> dict:
    path = path or MANIFEST_PATH
    if not path.exists():
        return {'schema_version': 1, 'functions': {}, 'data': {}}
    return json.loads(path.read_text())


def save_manifest(manifest: dict) -> None:
    """Write the manifest atomically, so a reader never sees a torn file."""
    text = json.dumps(manifest, indent=2, sort_keys=True) + '\n'
    handle = tempfile.NamedTemporaryFile('w', dir=MANIFEST_PATH.parent, delete=False,
                                         encoding='utf-8')
    try:
        with handle:
            handle.write(text)
        os.replace(handle.name, MANIFEST_PATH)
    except BaseException:
        Path(handle.name).unlink(missing_ok=True)
        raise


@contextlib.contextmanager
def manifest_lock():
    """Serialise manifest updates between concurrent workers.

    Several workers record matches at the same time; without the lock their
    read-modify-write cycles overwrite each other and the file can end up torn.
    """
    lock_path = ROOT / 'build' / 'matches.lock'
    lock_path.parent.mkdir(parents=True, exist_ok=True)
    with open(lock_path, 'w', encoding='utf-8') as handle:
        fcntl.flock(handle, fcntl.LOCK_EX)
        try:
            yield
        finally:
            fcntl.flock(handle, fcntl.LOCK_UN)


def function_source_excerpt(source: Path, name: str) -> str:
    """Return the named function's current C/C++ definition for attempt logs.

    The name is matched on a word boundary: a plain substring search finds
    ``fn_vUpdateFrame`` inside ``fn_vUpdateFrameMatrixForSubAnim`` and records
    the wrong body.
    """
    text = source.read_text(encoding='utf-8', errors='replace')
    found = re.search(r'\b' + re.escape(name) + r'\b', text)
    marker = found.start() if found else -1
    if marker < 0:
        return ''
    opening = text.find('{', marker)
    if opening < 0:
        return text[max(0, marker - 200):marker + len(name)]
    depth = 0
    for position in range(opening, len(text)):
        if text[position] == '{':
            depth += 1
        elif text[position] == '}':
            depth -= 1
            if depth == 0:
                return text[max(0, text.rfind('\n', 0, marker) + 1):position + 1]
    return text[max(0, text.rfind('\n', 0, marker) + 1):]


LIBRARY_SOURCE_MARKERS = ('/harmonx/', '/PS2GL20/', '/Program Files/')
# Anonymous assembly blocks and soft-float helpers linked between game objects.
LIBRARY_UNOWNED_NAMES = re.compile(r'^(\.text|dp[a-z]+)$|usnd|^_*sce')
# Longest run of unowned functions still attributed to surrounding game code.
GAME_HELPER_RUN_LIMIT = 8


def code_category(entries: list[dict]) -> dict[int, str]:
    """Split ELF functions into ``game`` and ``library`` code.

    Owned functions follow their recovered source path: the harmonx sound
    middleware, PS2GL and the Metrowerks runtime are library code; the engine,
    game and SND_R3 glue are game code.  Functions without recovered source
    (built without debug info: SCE SDK, C/C++ runtime, most of harmonx) are
    library code unless they form a short run (at most GAME_HELPER_RUN_LIMIT)
    whose nearest owned neighbours in link order are both game code, which
    catches compiler-generated game helpers such as AGO3 constructors,
    ``__arraydtor`` thunks and MTH4D operators.
    """
    ordered = sorted(entries, key=lambda entry: entry['address'])
    owned = [None] * len(ordered)
    for index, entry in enumerate(ordered):
        source = entry['source']
        if source is not None:
            path = '/' + source.replace('\\', '/')
            owned[index] = ('library' if any(marker in path for marker in LIBRARY_SOURCE_MARKERS)
                            else 'game')
    previous, following = [None] * len(ordered), [None] * len(ordered)
    last = None
    for index in range(len(ordered)):
        previous[index] = last
        last = owned[index] or last
    last = None
    for index in reversed(range(len(ordered))):
        following[index] = last
        last = owned[index] or last
    run_length = [0] * len(ordered)
    start = 0
    while start < len(ordered):
        end = start
        while end < len(ordered) and (owned[end] is None) == (owned[start] is None):
            end += 1
        for index in range(start, end):
            run_length[index] = end - start
        start = end
    categories = {}
    for index, entry in enumerate(ordered):
        category = owned[index]
        if category is None:
            category = ('game' if previous[index] == following[index] == 'game'
                        and run_length[index] <= GAME_HELPER_RUN_LIMIT
                        and not LIBRARY_UNOWNED_NAMES.match(entry['name']) else 'library')
        categories[entry['address']] = category
    return categories


# Static data members and vtables of the C++ library classes (harmonx usnd::
# and the C++ runtime's std::), by the class qualifier of the mangled name,
# and the version stamp in every Sony SDK library.
LIBRARY_CLASS_DATA = re.compile(r'__Q\d_?(4usnd|3std)|^__ps2_libinfo__$')


def relocation_links(sections: list[Section], symbols: list[Symbol],
                     main: Section) -> list[tuple[int, int]]:
    """(place, linked address) of every ``.relmain`` relocation.

    A relocation against a named symbol links to that symbol.  One against a
    section symbol (GCC objects reach their file-local data that way) says
    only which section it is in, so the address comes from the linked words:
    the R_MIPS_32 word, or the HI16/LO16 pair."""
    def word(address: int) -> int | None:
        start = address - main.addr
        return struct.unpack_from('<I', main.data, start)[0] if 0 <= start <= main.size - 4 else None

    links = []
    high: dict[int, int] = {}
    relocations = next(section for section in sections if section.name == '.relmain')
    for offset, symbol_index, reloc_type in parse_relocations(relocations):
        symbol = symbols[symbol_index]
        value = word(offset) if symbol.type == 3 else None  # STT_SECTION
        if value is None:
            links.append((offset, symbol.value))
        elif reloc_type == 2:
            links.append((offset, value))
        elif reloc_type == 5:
            high[symbol_index] = value & 0xFFFF
        elif reloc_type == 6 and symbol_index in high:
            links.append((offset, ((high[symbol_index] << 16) + signed16(value & 0xFFFF)) & 0xFFFFFFFF))
    return links


def data_ownership() -> dict[int, dict]:
    """data_ownership of the Korean ELF, moved to the selected target.

    The USA and European ELFs are stripped, so what owns an object and
    whether it is in scope come from the Korean links; the address comes from
    the data shift rows, and the target-only objects from <target>-extra.tsv."""
    korean = korean_data_ownership()
    if TARGET == 'kr':
        return korean
    _, shifts, _, extras = target_tables()
    # Korean objects that land on the same address: the lower one is a target
    # omission (its shift row starts too early), so the later one wins.
    objects = {shift_address(shifts, address): dict(item, korean_address=address)
               for address, item in sorted(korean.items())}
    main = target_context()[2]
    # A row that names a Korean object of the same source replaces it: the
    # shift rows are too coarse there, or the target's object has another size.
    placed = {(extra['name'], extra['source']) for extra in extras}
    objects = {address: item for address, item in objects.items()
               if not any((item['name'], owner) in placed for owner in item['owners'])}
    for extra in extras:
        if extra['kind'] != 'function' and main.addr <= extra['address'] < main.addr + main.size:
            objects[extra['address']] = {
                'name': extra['name'], 'size': extra['size'], 'owners': {extra['source']},
                'external': False, 'parents': set(), 'scope': 'owned', 'korean_address': None}
    return objects


def korean_data_ownership() -> dict[int, dict]:
    """Classify every initialised retail data object from the ``.relmain`` links.

    Returns address -> {name, size, owners, scope}.  ``owners`` holds the
    sources whose functions refer to the object, directly or through another
    data object such as a pointer table.  ``scope`` is 'owned' (one source),
    'shared' (several), 'unreferenced' (nothing links to it, so nothing shows
    who owns it; kept in scope), or 'third-party' (excluded from coverage):
    only out-of-scope code, such as the SDK or the C runtime, refers to it; or
    it is a static member or vtable of a C++ library class (usnd::, std::),
    defined by the library or its headers; or nothing refers to it and it lies
    between third-party objects in link order (constants the SDK's compiler
    folded into its code), the rule code_category uses for functions.  'header'
    is the data of out-of-scope header functions, also excluded: the
    unreferenced one-byte @N objects are the bool temporaries that every
    stree<>::insert instantiation (Pustl stree.h) leaves behind.
    """
    sections, symbols, main = korean_context()
    entries = korean_source_index(symbols, main)
    categories = code_category(entries)
    objects: dict[int, dict] = {}
    for symbol in symbols:
        if (symbol.type == STT_OBJECT and symbol.size
                and main.addr <= symbol.value < main.addr + main.size):
            known = objects.get(symbol.value)
            if known is None or symbol.size > known['size']:
                objects[symbol.value] = {'name': symbol.name, 'size': symbol.size, 'owners': set(),
                                         'external': False, 'parents': set()}
    functions = sorted(entries, key=lambda entry: entry['address'])
    function_starts = [entry['address'] for entry in functions]
    object_starts = sorted(objects)

    def containing_function(address: int) -> dict | None:
        index = bisect.bisect_right(function_starts, address) - 1
        if index >= 0 and address < functions[index]['address'] + functions[index]['size']:
            return functions[index]
        return None

    def containing_object(address: int) -> int | None:
        index = bisect.bisect_right(object_starts, address) - 1
        if index >= 0 and address < object_starts[index] + objects[object_starts[index]]['size']:
            return object_starts[index]
        return None

    for offset, linked in relocation_links(sections, symbols, main):
        target = containing_object(linked)
        if target is None:
            continue
        function = containing_function(offset)
        if function is not None:
            address = function['address']
            if function['source'] is None and categories[address] == 'library':
                objects[target]['external'] = True
            elif function['source'] is not None and not is_header_owned(function):
                objects[target]['owners'].add(function['source'])
            continue
        parent = containing_object(offset)
        if parent is not None and parent != target:
            objects[target]['parents'].add(parent)
    for item in objects.values():
        if LIBRARY_CLASS_DATA.search(item['name']):
            item['owners'], item['external'] = set(), True
    # A table's owner also owns what only the table points to.
    changed = True
    while changed:
        changed = False
        for item in objects.values():
            if item['owners']:
                continue
            for parent in item['parents']:
                if objects[parent]['owners']:
                    item['owners'] |= objects[parent]['owners']
                    changed = True
    for item in objects.values():
        external = item['external'] or any(objects[parent]['external'] for parent in item['parents'])
        count = len(item['owners'])
        item['scope'] = ('owned' if count == 1 else 'shared' if count else
                         'third-party' if external else 'unreferenced')
    # __sinit pointers (.ctor) are left out: their function names their unit.
    ordered = [address for address in object_starts
               if not objects[address]['name'].startswith('.p__sinit_')]
    third_party = [index for index, address in enumerate(ordered)
                   if objects[address]['scope'] == 'third-party']
    for before, after in zip(third_party, third_party[1:]):
        between = [objects[address] for address in ordered[before + 1:after]]
        if all(item['scope'] == 'unreferenced' for item in between):
            for item in between:
                item['scope'] = 'third-party'
    sources: dict[str, set[str]] = {}
    for entry in entries:
        if entry['source'] is not None:
            sources.setdefault(Path(entry['source']).name, set()).add(entry['source'])
    for item in objects.values():
        if item['name'].startswith('.p__sinit_'):
            # The .ctor pointer to a unit's static initialiser is that unit's.
            item['owners'] = set(sources.get(item['name'][len('.p__sinit_'):], ()))
            item['scope'] = 'owned' if item['owners'] else 'third-party'
        elif item['scope'] == 'unreferenced' and item['name'].startswith('@') and item['size'] == 1:
            item['scope'] = 'header'
    return objects


def data_scope_addresses(objects: dict[int, dict] | None = None) -> set[int]:
    objects = data_ownership() if objects is None else objects
    return {address for address, item in objects.items() if item['scope'] not in ('third-party', 'header')}


def _object_bytes(symbol: Symbol, obj_sections: list[Section]) -> bytes:
    return obj_sections[symbol.shndx].data[symbol.value:symbol.value + symbol.size]


def compare_data_object(address: int, item: dict, retail: bytes, obj_sections: list[Section],
                        obj_symbols: list[Symbol], target_names: dict[str, Symbol],
                        target_symbols: list[Symbol], sections: list[Section]) -> tuple[str, str]:
    """Compare one retail data object with one compiled object: (status, reason).

    Words a candidate relocation fills are compared by linked address, using
    the absolute value the retail word already holds.
    """
    name = item['name']
    anonymous = name.startswith('@')
    if anonymous:
        # @N numbering differs per compilation, so a literal pairs by content,
        # and a relocated table (a switch table of code labels, a pointer
        # list) pairs when every word resolves to the retail word.
        for symbol in obj_symbols:
            if (symbol.name.startswith('@') and 0 < symbol.size < item['size']
                    and item['size'] - symbol.size < 16
                    and 0 < symbol.shndx < len(obj_sections)
                    and obj_sections[symbol.shndx].type != 8
                    and not _has_relocations(symbol, obj_sections)
                    and _object_bytes(symbol, obj_sections) == retail[:symbol.size]
                    and not any(retail[symbol.size:])):
                # The retail symbol size includes the alignment padding
                # after a string literal; our object sizes the literal alone.
                return 'MATCH', ''
            if (symbol.name.startswith('@') and symbol.size == item['size']
                    and 0 < symbol.shndx < len(obj_sections)
                    and obj_sections[symbol.shndx].type != 8):
                if _object_bytes(symbol, obj_sections) == retail:
                    return 'MATCH', ''
                if (_has_relocations(symbol, obj_sections)
                        and _compare_relocated(symbol, retail, obj_sections, obj_symbols,
                                               target_names, target_symbols, sections)[0] == 'MATCH'):
                    return 'MATCH', ''
        return 'MISMATCH', 'no literal or relocated table in this unit has these contents'
    symbol = next((entry for entry in obj_symbols if entry.name == name), None)
    if symbol is None and '$' in name:
        statics = [entry for entry in obj_symbols if '$' in entry.name and entry.size == item['size']
                   and local_static_base(entry.name) == local_static_base(name)]
        if len(statics) == 1:
            symbol = statics[0]
        elif len(statics) > 1:
            # Same-name, same-size statics in different functions (two
            # block_table32$N): pair them by order, the retail peers by
            # address with the candidate's by section position.
            peers = sorted(entry.value for entry in target_symbols
                           if '$' in entry.name and entry.size == item['size'] and entry.value
                           and local_static_base(entry.name) == local_static_base(name))
            if len(peers) == len(statics) and address in peers:
                ordered = sorted(statics, key=lambda entry: (entry.shndx, entry.value))
                symbol = ordered[peers.index(address)]
    if symbol is None:
        return 'SKIP', 'not in this object'
    if not 0 < symbol.shndx < len(obj_sections) or obj_sections[symbol.shndx].type == 8:
        return 'SKIP', 'declared here without an initialiser'
    if symbol.size != item['size']:
        return 'MISMATCH', f"size {symbol.size}, retail {item['size']}"
    return _compare_relocated(symbol, retail, obj_sections, obj_symbols, target_names,
                              target_symbols, sections)


def _has_relocations(symbol: Symbol, obj_sections: list[Section]) -> bool:
    return any(section.type == 9 and section.info == symbol.shndx
               and any(symbol.value <= offset < symbol.value + symbol.size
                       for offset, _, _ in parse_relocations(section))
               for section in obj_sections)


def _section_relative_target(referent: Symbol, addend: int, obj_symbols: list[Symbol],
                             target_names: dict[str, Symbol]) -> int | None:
    """Linked address of a section-relative word (a switch table's code label):
    the named function or object in that section that holds the offset."""
    for entry in obj_symbols:
        if (entry.shndx == referent.shndx and entry.name and entry.type in (STT_OBJECT, 2)
                and entry.value <= addend < entry.value + max(entry.size, 1)):
            linked = target_names.get(entry.name)
            if linked is not None:
                return (linked.value + addend - entry.value) & 0xFFFFFFFF
    return None


def _compare_relocated(symbol: Symbol, retail: bytes, obj_sections: list[Section],
                       obj_symbols: list[Symbol], target_names: dict[str, Symbol],
                       target_symbols: list[Symbol], sections: list[Section]) -> tuple[str, str]:
    candidate = bytearray(_object_bytes(symbol, obj_sections))
    expected = bytearray(retail)
    for section in obj_sections:
        if section.type != 9 or section.info != symbol.shndx:
            continue
        for offset, symbol_index, reloc_type in parse_relocations(section):
            position = offset - symbol.value
            if not 0 <= position <= symbol.size - 4:
                continue
            if reloc_type != 2:
                return 'MISMATCH', f'unhandled relocation type {reloc_type} at +{position:#x}'
            referent = obj_symbols[symbol_index]
            addend = struct.unpack_from('<I', candidate, position)[0]
            retail_word = struct.unpack_from('<I', retail, position)[0]
            linked = target_names.get(referent.name)
            if not referent.name and referent.type == 3:  # STT_SECTION
                if _section_relative_target(referent, addend, obj_symbols,
                                            target_names) != retail_word:
                    return 'MISMATCH', f'+{position:#x} points to a different code or data label'
            elif referent.name.startswith('@') or not referent.name:
                if not anonymous_object_matches(referent.name, (retail_word - addend) & 0xFFFFFFFF,
                                                obj_sections, obj_symbols, sections):
                    return 'MISMATCH', f'+{position:#x} points to a different literal'
            else:
                if linked is None and '$' in referent.name:
                    linked = local_static_target(referent, target_symbols)
                if linked is None or (linked.value + addend) & 0xFFFFFFFF != retail_word:
                    return 'MISMATCH', f'+{position:#x} should point to {referent.name}+{addend:#x}'
            candidate[position:position + 4] = b'\0\0\0\0'
            expected[position:position + 4] = b'\0\0\0\0'
    if candidate != expected:
        first = next(index for index in range(len(candidate)) if candidate[index] != expected[index])
        return 'MISMATCH', f'first difference at +{first:#x}'
    return 'MATCH', ''


def data_object_symbols(obj_sections: list[Section], source: str) -> list[Symbol]:
    """An object's symbols, with the static initialiser named after its unit.

    MWCC names __sinit_FILE and .p__sinit_FILE after the file it compiled, and
    the object cache can hold a build of a scratch copy with the same text."""
    symbols = parse_symbols(obj_sections)
    return [dataclass_replace(symbol, name=match.group(1) + Path(source).name)
            if (match := re.match(r'((?:\.p)?__sinit_).+\.', symbol.name)) else symbol
            for symbol in symbols]


def check_data_source(source: str, objects: dict[int, dict]) -> tuple[list[dict], str]:
    """Compare the data objects one translation unit can own.

    The unit is compiled with its own compiler.  A compiler-generated @N table
    (a switch table) belongs to a function that may be listed in
    compiler-function-overrides.txt and so be built by another compiler, whose
    table layout differs; an @N object that does not match under the unit
    compiler is therefore also tried against the unit built once with each
    override compiler used by a recorded function of this source.
    """
    sections, symbols, main, _, names = target_context()
    obj_path, message = compile_source(ROOT / source, source)
    if obj_path is None:
        return [], message
    builds = [(read_sections(obj_path), None)]
    builds[0] = (builds[0][0], data_object_symbols(builds[0][0], source))
    alternates = None

    def alternate_builds() -> list[tuple[list[Section], list[Symbol]]]:
        nonlocal alternates
        if alternates is None:
            alternates = []
            seen = set()
            recorded = json.loads(MANIFEST_PATH.read_text()).get('functions', {}) if MANIFEST_PATH.exists() else {}
            for entry in recorded.values():
                if entry.get('source') != source:
                    continue
                override = function_compiler(entry.get('name'), source)
                if override is None or override[0] in seen:
                    continue
                seen.add(override[0])
                path, _ = compile_source(ROOT / source, source, compiler=override[0])
                if path is not None:
                    sec = read_sections(path)
                    alternates.append((sec, data_object_symbols(sec, source)))
        return alternates

    obj_sections, obj_symbols = builds[0]
    rows = []
    for address, item in sorted(objects.items()):
        if source not in item['owners']:
            continue
        start = address - main.addr
        retail = main.data[start:start + item['size']]
        status, reason = compare_data_object(address, item, retail, obj_sections, obj_symbols,
                                             names, symbols, sections)
        if status == 'MISMATCH' and item['name'].startswith('@'):
            for alt_sections, alt_symbols in alternate_builds():
                alt_status, alt_reason = compare_data_object(address, item, retail, alt_sections,
                                                             alt_symbols, names, symbols, sections)
                if alt_status == 'MATCH':
                    status, reason = alt_status, alt_reason
                    break
        rows.append({'address': address, 'name': item['name'], 'size': item['size'],
                     'scope': item['scope'], 'status': status, 'reason': reason})
    # An object is often defined by a unit that never references it (the owner
    # is derived from .relmain, i.e. from code that refers to the object).  Credit
    # a MATCH to this unit when it defines the object as a global with an
    # initialiser (not .bss) and the bytes agree with retail.  Only matches are
    # added; a mismatch there is not this unit's concern.
    owned = {row['address'] for row in rows}
    defined = {s.name: s for s in obj_symbols
               if s.name and not s.name.startswith('@') and s.size and (s.info >> 4) == 1
               and 0 < s.shndx < len(obj_sections) and obj_sections[s.shndx].type != 8}
    statics = {s.name for s in obj_symbols if s.type == STT_OBJECT and (s.info >> 4) == 0}
    for address, item in sorted(objects.items()):
        if address in owned or item['name'].startswith('@'):
            continue
        # A static that no code refers to has no owner either.
        if item['name'] not in defined and not (item['scope'] == 'unreferenced'
                                                and item['name'] in statics):
            continue
        start = address - main.addr
        retail = main.data[start:start + item['size']]
        status, reason = compare_data_object(address, item, retail, obj_sections, obj_symbols,
                                             names, symbols, sections)
        if status == 'MATCH':
            rows.append({'address': address, 'name': item['name'], 'size': item['size'],
                         'scope': item['scope'], 'status': status,
                         'reason': ('defined here, not referenced' if item['scope'] == 'unreferenced'
                                    else 'defined here, referenced by another unit')})
    return rows, ''


def command_jump_tables(args: argparse.Namespace) -> int:
    """Compare the switch jump tables (compiler-generated @N rodata) a function uses with retail.

    check-data cannot see these tables, because MWCC names them @N and they
    are referenced only through %hi/%lo pairs in the function.  For each
    .rodata object the candidate function addresses by a %hi/%lo pair, this
    finds the retail table through the same pair in the retail text, then
    compares each entry as a function-relative offset.
    """
    import struct
    from elftools.elf.elffile import ELFFile
    from elftools.elf.relocation import RelocationSection
    _, symbols, main, _, _ = target_context()
    entry = find_entry(args.function, cached_source_index(symbols, main))
    if entry['source'] is None:
        print(f"SOURCE_UNRECOVERED {entry['name']}")
        return 1
    source = Path(args.candidate).resolve() if args.candidate else ROOT / entry['source']
    owner = entry['source']
    override = function_compiler(entry.get('name'), owner)
    obj_path, state = compile_source(source, owner=owner, compiler=override[0] if override else None)
    if obj_path is None:
        print(f"COMPILE_ERROR {entry['name']}\n{state}")
        return 1
    with open(obj_path, 'rb') as handle, open(TARGET_PATH, 'rb') as retail_handle:
        obj = ELFFile(handle)
        retail = ELFFile(retail_handle)
        syms = list(obj.get_section_by_name('.symtab').iter_symbols())
        candidates = [sym for sym in syms if sym.name == entry['name']]
        if not candidates:
            print(f"OBJECT_ERROR {entry['name']}: symbol not in candidate object")
            return 1
        text_index = candidates[0]['st_shndx']
        faddr = entry['address']
        segments = [(seg['p_vaddr'], seg['p_filesz'], seg.data()) for seg in retail.iter_segments()
                    if seg['p_type'] == 'PT_LOAD']

        def rword(addr: int) -> int | None:
            for vaddr, size, data in segments:
                if vaddr <= addr < vaddr + size:
                    return struct.unpack('<I', data[addr - vaddr:addr - vaddr + 4])[0]
            return None

        tables: dict[int, int] = {}
        for sec in obj.iter_sections():
            if not isinstance(sec, RelocationSection) or sec['sh_info'] != text_index:
                continue
            his: dict[int, int] = {}
            for rel in sec.iter_relocations():
                sym = syms[rel['r_info_sym']]
                index = sym['st_shndx']
                if not isinstance(index, int) or not obj.get_section(index).name.startswith('.rodata'):
                    continue
                if rel['r_info_type'] == 5:
                    his[index] = rel['r_offset']
                elif rel['r_info_type'] == 6 and index in his:
                    hi = (rword(faddr + his[index]) or 0) & 0xffff
                    lo = (rword(faddr + rel['r_offset']) or 0) & 0xffff
                    if lo >= 0x8000:
                        lo -= 0x10000
                    tables.setdefault(index, (hi << 16) + lo)
        if not tables:
            print(f"NO_JUMP_TABLES {entry['name']}")
            return 0
        equal = True
        for index, raddr in tables.items():
            section = obj.get_section(index)
            data = section.data()
            entries = {}
            for sec in obj.iter_sections():
                if isinstance(sec, RelocationSection) and sec['sh_info'] == index:
                    for rel in sec.iter_relocations():
                        sym = syms[rel['r_info_sym']]
                        addend = rel['r_addend'] if sec.is_RELA() else struct.unpack(
                            '<I', data[rel['r_offset']:rel['r_offset'] + 4])[0]
                        in_function = sym['st_shndx'] == text_index
                        entries[rel['r_offset']] = (in_function, sym['st_value'] + addend if in_function else (sym.name, addend))
            diffs = []
            for i in range(section['sh_size'] // 4):
                ours = entries.get(i * 4)
                word = rword(raddr + i * 4)
                theirs = None if word is None else word - faddr
                if ours is None or not ours[0] or ours[1] != theirs:
                    diffs.append((i, ours[1] if ours else None, theirs))
            shown = ', '.join(f'[{i}] ours={o if not isinstance(o, int) else hex(o)} retail={hex(t) if t is not None and t >= 0 else t}'
                              for i, o, t in diffs) or 'none'
            print(f"table {section.name}@0x{raddr:x} entries={section['sh_size'] // 4} differing: {shown}")
            equal = equal and not diffs
        print(f"{'JUMP_TABLES_EQUAL' if equal else 'JUMP_TABLES_DIFFER'} {entry['name']}")
        return 0 if equal else 1


def command_check_data(args: argparse.Namespace) -> int:
    _, symbols, main, _, _ = target_context()
    objects = data_ownership()
    manifest = load_manifest()
    if args.all:
        # Korean records name the units that define data without owning it.
        korean = load_manifest(KOREAN_MANIFEST_PATH)
        sources = sorted({source for item in objects.values() for source in item['owners']}
                         | {record['source'] for record in korean.get('data', {}).values()})
        sources = [source for source in sources if Path(source).suffix.lower() in {'.c', '.cpp', '.cxx'}]
    elif args.recorded:
        sources = sorted({record['source'] for record in manifest.get('data', {}).values()})
    else:
        if not args.source:
            print('give a SOURCE, --all or --recorded')
            return 2
        known = sorted({entry['source'] for entry in cached_source_index(symbols, main)
                        if entry['source']})
        sources = [source for source in known if source == args.source or args.source in source]
        if not sources and (ROOT / args.source).is_file():
            sources = [args.source]  # a unit that defines data but no function
        if len(sources) != 1:
            print(f'{len(sources)} sources match {args.source!r}')
            return 2
    failed = False
    matches = []
    for source in sources:
        rows, error = check_data_source(source, objects)
        if error:
            print(f'COMPILE_ERROR {source}\n{error}')
            failed = True
            continue
        recorded = {record['address'] for record in manifest.get('data', {}).values()
                    if record.get('status') == 'MATCH'}
        totals = {'MATCH': 0, 'MISMATCH': 0, 'SKIP': 0}
        for row in rows:
            key = f"0x{row['address']:08x}"
            totals[row['status']] += 1
            if row['status'] == 'MATCH':
                matches.append({'address': key, 'name': row['name'], 'size': row['size'],
                                'source': source, 'status': 'MATCH',
                                'compiler_profile': compiler_profile(source)})
            elif key in recorded and manifest['data'][key].get('source') == source:
                print(f"REGRESSED {key} {row['name']}: {row['reason']}")
                failed = True
            if args.recorded and not args.all:
                continue
            if args.verbose or row['status'] == 'MISMATCH':
                print(f"{row['status']:8s} {key} {row['size']:6d} {row['scope']:6s} "
                      f"{row['name']}  {row['reason']}".rstrip())
        print(f"{source}: match {totals['MATCH']}, mismatch {totals['MISMATCH']}, "
              f"skipped {totals['SKIP']}")
    if args.record and matches:
        with manifest_lock():
            manifest = load_manifest()
            data = manifest.setdefault('data', {})
            for record in matches:
                data[record['address']] = record
            save_manifest(manifest)
        print(f'recorded {len(matches)} data objects')
    return 1 if failed else 0


def coverage() -> dict:
    _, symbols, main, _, _ = target_context()
    manifest = load_manifest()
    code = [(s.value, s.value + s.size) for s in symbols if s.type == STT_FUNC and s.size
            and main.addr <= s.value < main.addr + main.size]
    function_records = list(manifest.get('functions', {}).values())
    data_records = list(manifest.get('data', {}).values())
    matched_code = [(int(record['address'], 16), int(record['address'], 16) + record['size'])
                    for record in function_records if record.get('status') == 'MATCH']
    matched_data = [(int(record['address'], 16), int(record['address'], 16) + record['size'])
                    for record in data_records if record.get('status') == 'MATCH']
    entries = cached_source_index(symbols, main)
    categories = code_category(entries)
    # Header-owned functions are library support code and are not part of the
    # game-code decompilation effort: they are excluded from the coverage
    # totals and reported separately.
    header_addresses = {entry['address'] for entry in entries if is_header_owned(entry)}
    # Library functions without recovered source (SCE SDK, C/C++ runtime and
    # most of the harmonx sound middleware, built without debug info) are
    # third-party code outside the decompilation effort and are likewise
    # reported separately.  Unowned game helpers stay in scope.
    unowned_library_addresses = {entry['address'] for entry in entries
                                 if entry['source'] is None
                                 and categories[entry['address']] == 'library'
                                 and entry['address'] not in header_addresses}
    excluded_addresses = header_addresses | unowned_library_addresses
    scope_addresses = {entry['address'] for entry in entries
                       if entry['address'] not in excluded_addresses}
    split = {}
    for category in ('game', 'library'):
        members = [entry for entry in entries if categories[entry['address']] == category
                   and entry['address'] not in excluded_addresses]
        addresses = {entry['address'] for entry in members}
        split[category] = {
            'matched_functions': len([r for r in function_records if r.get('status') == 'MATCH'
                                      and int(r['address'], 16) in addresses]),
            'equivalent_functions': len([r for r in function_records
                                         if r.get('status') == 'EQUIVALENT'
                                         and int(r['address'], 16) in addresses]),
            'total_functions': len(members),
            'code_bytes_matched': intervals_size([span for span in matched_code
                                                  if span[0] in addresses]),
            'code_bytes_total': intervals_size([(entry['address'], entry['address'] + entry['size'])
                                                for entry in members]),
        }
    scope_code = [(s.value, s.value + s.size) for s in symbols if s.type == STT_FUNC and s.size
                  and main.addr <= s.value < main.addr + main.size]
    scope_code = [span for span in scope_code if span[0] in scope_addresses]
    # Data has no source index entries: ownership comes from the .relmain links.
    data_objects = data_ownership()
    data_in_scope = data_scope_addresses(data_objects)
    scope_data = [(address, address + data_objects[address]['size']) for address in data_in_scope]
    return {
        'matched_functions': len([r for r in function_records if r.get('status') == 'MATCH'
                                  and int(r['address'], 16) in scope_addresses]),
        'equivalent_functions': len([r for r in function_records
                                     if r.get('status') == 'EQUIVALENT'
                                     and int(r['address'], 16) in scope_addresses]),
        'total_functions': len({(s.value, s.size) for s in symbols if s.type == STT_FUNC and s.size
                                and main.addr <= s.value < main.addr + main.size
                                and s.value in scope_addresses}),
        'code_bytes_matched': intervals_size([span for span in matched_code
                                              if span[0] in scope_addresses]),
        'code_bytes_total': intervals_size(scope_code),
        'data_objects_matched': len([r for r in data_records if r.get('status') == 'MATCH'
                                     and int(r['address'], 16) in data_in_scope]),
        'data_objects_total': len(data_in_scope),
        'data_bytes_matched': intervals_size([span for span in matched_data
                                              if span[0] in data_in_scope]),
        'data_bytes_total': intervals_size(scope_data),
        'header_functions_excluded': len(header_addresses),
        'third_party_data_objects_excluded': sum(item['scope'] == 'third-party'
                                                 for item in data_objects.values()),
        'header_data_objects_excluded': sum(item['scope'] == 'header'
                                            for item in data_objects.values()),
        'data_by_scope': {scope: sum(item['size'] for item in data_objects.values()
                                     if item['scope'] == scope)
                          for scope in ('owned', 'shared', 'unreferenced', 'third-party', 'header')},
        'unowned_library_functions_excluded': len(unowned_library_addresses),
        'split': split,
    }


def print_coverage(result: dict) -> None:
    def pct(value: int, total: int) -> str:
        return f'{(100 * value / total):.4f}%' if total else 'n/a'
    print(f"functions: {result['matched_functions']}/{result['total_functions']} "
          f"({result['total_functions'] - result['matched_functions']} unmatched)")
    if result.get('equivalent_functions'):
        print(f"register-equivalent (not matching): {result['equivalent_functions']}")
    print(f"code bytes: {result['code_bytes_matched']}/{result['code_bytes_total']} "
          f"({pct(result['code_bytes_matched'], result['code_bytes_total'])})")
    for category, part in result.get('split', {}).items():
        print(f"  {category + ':':8s} functions {part['matched_functions']}/{part['total_functions']}"
              f" ({part['total_functions'] - part['matched_functions']} unmatched,"
              f" +{part['equivalent_functions']} equivalent), code bytes "
              f"{part['code_bytes_matched']}/{part['code_bytes_total']} "
              f"({pct(part['code_bytes_matched'], part['code_bytes_total'])})")
    print(f"data bytes: {result['data_bytes_matched']}/{result['data_bytes_total']} "
          f"({pct(result['data_bytes_matched'], result['data_bytes_total'])})")
    print(f"data objects: {result['data_objects_matched']}/{result['data_objects_total']}")
    scopes = result.get('data_by_scope', {})
    if scopes:
        print(f"  data bytes by owner: one unit {scopes['owned']}, shared {scopes['shared']}, "
              f"unreferenced {scopes['unreferenced']}")
        print(f"excluded (third-party data objects, out of scope): "
              f"{result['third_party_data_objects_excluded']} ({scopes['third-party']} bytes)")
        print(f"excluded (library header data, out of scope): "
              f"{result['header_data_objects_excluded']} ({scopes['header']} bytes)")
    if result.get('header_functions_excluded'):
        print(f"excluded (library header functions, out of scope): "
              f"{result['header_functions_excluded']}")
    if result.get('unowned_library_functions_excluded'):
        print(f"excluded (third-party library code without debug info, out of scope): "
              f"{result['unowned_library_functions_excluded']}")


def translation_units() -> dict:
    """Per-source completion: a TU is complete when every function it owns is MATCH."""
    _, symbols, main, _, _ = target_context()
    manifest = load_manifest()
    status = {int(record['address'], 16): record.get('status')
              for record in manifest.get('functions', {}).values()}
    entries = cached_source_index(symbols, main)
    categories = code_category(entries)
    units = {}
    for entry in entries:
        source = entry.get('source')
        if source is None or is_header_owned(entry):
            continue
        unit = units.setdefault(source, {
            'source': source, 'category': categories[entry['address']],
            'matched_functions': 0, 'equivalent_functions': 0, 'total_functions': 0,
            'code_bytes_matched': 0, 'code_bytes_total': 0})
        state = status.get(entry['address'])
        unit['total_functions'] += 1
        unit['code_bytes_total'] += entry['size']
        if state == 'MATCH':
            unit['matched_functions'] += 1
            unit['code_bytes_matched'] += entry['size']
        elif state == 'EQUIVALENT':
            unit['equivalent_functions'] += 1
    summary = {}
    for category in ('game', 'library', 'total'):
        members = [unit for unit in units.values()
                   if category == 'total' or unit['category'] == category]
        summary[category] = {
            'complete': sum(unit['matched_functions'] == unit['total_functions'] for unit in members),
            'started': sum(0 < unit['matched_functions'] < unit['total_functions'] for unit in members),
            'total': len(members),
        }
    return {'summary': summary, 'units': sorted(units.values(), key=lambda unit: unit['source'])}


def command_tus(args: argparse.Namespace) -> int:
    result = translation_units()
    if args.json:
        print(json.dumps(result, indent=2))
        return 0
    units = result['units']
    if args.category:
        units = [unit for unit in units if unit['category'] == args.category]
    if args.filter == 'complete':
        units = [unit for unit in units if unit['matched_functions'] == unit['total_functions']]
    elif args.filter == 'incomplete':
        units = [unit for unit in units if unit['matched_functions'] < unit['total_functions']]
    elif args.filter == 'started':
        units = [unit for unit in units if 0 < unit['matched_functions'] < unit['total_functions']]
    if args.sort == 'remaining':
        units.sort(key=lambda unit: (unit['total_functions'] - unit['matched_functions'], unit['source']))
    elif args.sort == 'percent':
        units.sort(key=lambda unit: (-unit['code_bytes_matched'] / max(1, unit['code_bytes_total']),
                                     unit['source']))
    if not args.summary:
        prefix = 'src/Rayman3/'
        for unit in units:
            name = unit['source'][len(prefix):] if unit['source'].startswith(prefix) else unit['source']
            done = unit['matched_functions'] == unit['total_functions']
            percent = 100 * unit['code_bytes_matched'] / max(1, unit['code_bytes_total'])
            equivalent = f" +{unit['equivalent_functions']}eq" if unit['equivalent_functions'] else ''
            print(f"{'DONE' if done else '    '} {unit['matched_functions']:4d}/{unit['total_functions']:<4d}"
                  f" {percent:6.2f}% {unit['category']:7s} {name}{equivalent}")
        print()
    for category, part in result['summary'].items():
        print(f"{category + ':':8s} {part['complete']}/{part['total']} TUs complete, "
              f"{part['started']} partially matched")
    return 0


def command_doctor(_: argparse.Namespace) -> int:
    wibo, mwcc, includes = tool_paths()
    ok = True
    for label, path in [('retail ELF', TARGET_PATH), ('Wibo', wibo), ('MWCC 3.0', mwcc),
                        ('MWC include directory', includes)]:
        state = 'ok' if path.exists() else 'MISSING'
        print(f'{label}: {state} ({path.relative_to(ROOT) if path.is_relative_to(ROOT) else path})')
        ok &= path.exists()
    if TARGET_PATH.exists():
        digest = hashlib.sha1(TARGET_PATH.read_bytes()).hexdigest()
        print(f'ELF SHA-1: {digest} ({"ok" if digest == "c2c3f5c2ccceedc6745b4738102409f27bbb9f10" else "unexpected"})')
        ok &= digest == 'c2c3f5c2ccceedc6745b4738102409f27bbb9f10'
    for label, module in [('spimdisasm', spimdisasm), ('Rabbitizer', rabbitizer)]:
        if module is None:
            print(f'{label}: MISSING (install with: python3 -m pip install spimdisasm rabbitizer)')
            ok = False
        else:
            print(f'{label}: ok ({getattr(module, '__version__', 'installed')})')
    return 0 if ok else 2


def command_list(args: argparse.Namespace) -> int:
    _, symbols, main, _, _ = target_context()
    entries = cached_source_index(symbols, main, args.refresh_index)
    compileability = load_compileability()
    manifest = load_manifest()
    recorded_matches = {
        int(record['address'], 16)
        for record in manifest.get('functions', {}).values()
        if record.get('status') == 'MATCH'
    }
    matches = [e for e in entries if (not args.unmatched or e['address'] not in recorded_matches)
               and (args.include_unowned or e['source'] is not None)
               and (not args.max_lines or len(e['line_map']) <= args.max_lines)
               and (not args.language or e['language'] == args.language)
               and (not args.compileable or source_compileable(e['source'], compileability))
               and (not args.difficulty or e['difficulty']['label'] == args.difficulty)
               and (not args.model or e['difficulty']['model'] == args.model)
               and (args.include_headers or not is_header_owned(e))]
    if args.skip_residuals:
        image = retail_image()
        matches = [e for e in matches if not known_residual(
            e['address'], image[main.offset + e['address'] - main.addr:][:e['size']])]
    if args.unattempted:
        attempted = {a['name'] for a in manifest.get('attempts', [])}
        matches = [e for e in matches if e['name'] not in attempted]
    for entry in sorted(matches, key=lambda e: (e['difficulty']['score'], e['size'], e['address']))[:args.limit]:
        difficulty = entry['difficulty']
        print(f"0x{entry['address']:08x} {entry['size']:4d} {entry['language']:3s} "
              f"{difficulty['label']:8s} {difficulty['model']:13s}/{difficulty['thinking']:7s} "
              f"lines={len(entry['line_map']):2d} {entry['name']}  {entry['source'] or '<unrecovered>'}")
    print(f'{len(matches)} functions selected')
    return 0


def command_show(args: argparse.Namespace) -> int:
    _, symbols, main, _, _ = target_context()
    entry = find_entry(args.function, cached_source_index(symbols, main))
    print(json.dumps(entry, indent=2))
    return 0


def command_signature(args: argparse.Namespace) -> int:
    """Print source, raw-debug, and ABI evidence for a recovered signature."""
    sections, symbols, main, _, _ = target_context()
    entry = find_entry(args.function, cached_source_index(symbols, main))
    print(f"function: {entry['name']} @ 0x{entry['address']:08x} ({entry['size']} bytes)")
    if entry['source']:
        source = (ROOT / entry['source']).read_text(encoding='utf-8', errors='replace')
        marker = source.find(f' {entry["name"]}(')
        if marker < 0:
            marker = source.find(entry['name'] + '(')
        declaration = source[source.rfind('\n', 0, marker) + 1:source.find('{', marker)].strip()
        print(f'source declaration: {declaration or "<not recovered>"}')
    debug = next((section.data for section in sections if section.name == '.debug'), b'')
    name_pos = debug.find((entry['name'] + '\0').encode('latin-1'))
    if name_pos >= 0:
        parser = DebugParser(debug)
        parser._index_named_type_records()
        record_pos = debug.rfind(b'\x83\x00', max(0, name_pos - 64), name_pos)
        record = parser._indirect_record(record_pos, len(debug)) if record_pos >= 0 else None
        print(f'raw debug name offset: 0x{name_pos:x}')
        print('raw debug context:', debug[max(0, name_pos - 16):name_pos + len(entry['name']) + 8].hex(' '))
        if record:
            type_ref, depth, next_pos = record
            print(f'indirect type: ref=0x{type_ref:x} depth={depth} '
                  f'decoded={parser._resolve_indirect_type(type_ref, depth)}')
            print('trailing attributes:', debug[next_pos - 1:next_pos + 2].hex(' '))
    else:
        print('raw debug evidence: name not found')
    offset = entry['address'] - main.addr
    target = main.data[offset:offset + min(entry['size'], 24)]
    print('target ABI evidence:')
    for instruction_offset in range(0, len(target) - 3, 4):
        word = struct.unpack_from('<I', target, instruction_offset)[0]
        mnemonic = rabbitizer.Instruction(word, category=rabbitizer.InstrCategory.R5900).disassemble() if rabbitizer else f'0x{word:08x}'
        print(f'  +0x{instruction_offset:04x}: {mnemonic}')
    return 0


def branch_target(word: int, offset: int, function_address: int) -> int | None:
    """Return an in-function branch target offset when an instruction has one."""
    opcode = word >> 26
    is_relative = (
        opcode == 1 or 4 <= opcode <= 7 or 20 <= opcode <= 23
        or (opcode in (17, 18) and ((word >> 21) & 0x1f) == 8)
    )
    if is_relative:
        immediate = word & 0xffff
        if immediate & 0x8000:
            immediate -= 0x10000
        return offset + 4 + immediate * 4
    if opcode in (2, 3):
        absolute = ((function_address + offset + 4) & 0xf0000000) | ((word & 0x03ffffff) << 2)
        return absolute - function_address
    return None


def is_control_transfer(word: int) -> bool:
    opcode = word >> 26
    if opcode in (1, 2, 3, 4, 5, 6, 7, 17, 18, 20, 21, 22, 23):
        return True
    return opcode == 0 and ((word & 0x3f) in (8, 9))  # jr / jalr


def format_word_diff(candidate_hex: str, target_hex: str, relocations: list[dict],
                     function_address: int, candidate_lines: list[tuple[int, int]],
                     target_lines: list[tuple[int, int]]) -> str:
    """Render every instruction word, not only the first byte mismatch.

    PS2 instructions are four-byte little-endian words.  The matcher compares
    relocation-resolved bytes, so this table gives workers the same data in a
    source-shaped, full-function view.  ``!`` marks every differing word and
    ``R`` marks an object relocation that affected that word.
    """
    candidate = bytes.fromhex(candidate_hex)
    target = bytes.fromhex(target_hex)
    relocation_by_offset: dict[int, list[dict]] = {}
    for relocation in relocations:
        relocation_by_offset.setdefault(relocation['offset'], []).append(relocation)
    words = max(len(candidate), len(target)) // 4
    label_offsets = set()
    for raw in (candidate, target):
        for offset in range(0, len(raw) - 3, 4):
            target_offset = branch_target(struct.unpack_from('<I', raw, offset)[0], offset,
                                          function_address)
            if target_offset is not None and 0 <= target_offset < words * 4:
                label_offsets.add(target_offset)
    candidate_line_map = dict(candidate_lines)
    target_line_map = dict(target_lines)
    lines = ['offset  candidate  target     flags        candidate instruction                 target instruction']
    for offset in range(0, max(len(candidate), len(target)), 4):
        if offset in label_offsets:
            lines.append(f'L_{offset:04x}:')
        got = candidate[offset:offset + 4]
        want = target[offset:offset + 4]
        got_word = f'{struct.unpack("<I", (got + bytes(4))[:4])[0]:08x}' if got else '--------'
        want_word = f'{struct.unpack("<I", (want + bytes(4))[:4])[0]:08x}' if want else '--------'
        got_value = int(got_word, 16) if got else 0
        want_value = int(want_word, 16) if want else 0
        relocation_note = ','.join(
            f"R{entry['type']}:{entry['symbol'] or '?'}"
            for entry in relocation_by_offset.get(offset, [])
        )
        delay_slot = (offset >= 4 and ((got and is_control_transfer(
            struct.unpack_from('<I', candidate, offset - 4)[0])) or (want and is_control_transfer(
            struct.unpack_from('<I', target, offset - 4)[0]))))
        flags = ('!' if got != want else ' ') + ('B' if (got and is_control_transfer(got_value))
                 or (want and is_control_transfer(want_value)) else ' ')
        flags += 'D' if delay_slot else ' '
        flags += f' {relocation_note}' if relocation_note else ''
        got_asm = rabbitizer.Instruction(got_value, category=rabbitizer.InstrCategory.R5900).disassemble() if rabbitizer and got else ''
        want_asm = rabbitizer.Instruction(want_value, category=rabbitizer.InstrCategory.R5900).disassemble() if rabbitizer and want else ''
        got_target = branch_target(got_value, offset, function_address) if got else None
        want_target = branch_target(want_value, offset, function_address) if want else None
        if got_target is not None:
            got_asm += f' -> {"L_" + format(got_target, "04x") if 0 <= got_target < words * 4 else hex(function_address + got_target)}'
        if want_target is not None:
            want_asm += f' -> {"L_" + format(want_target, "04x") if 0 <= want_target < words * 4 else hex(function_address + want_target)}'
        lines.append(f'+0x{offset:04x}  {got_word}  {want_word}  {flags:<12} {got_asm:<36} {want_asm}')
    if candidate_line_map or target_line_map:
        lines.append('line map: offset  candidate-line  target-line')
        for offset in sorted(set(candidate_line_map) | set(target_line_map)):
            lines.append(f'          +0x{offset:04x}  {candidate_line_map.get(offset, "-")!s:<14} '
                         f'{target_line_map.get(offset, "-")}')
    return '\n'.join(lines)


def format_line_map(candidate_lines: list[tuple[int, int]],
                    target_lines: list[tuple[int, int]]) -> str:
    candidate_line_map = dict(candidate_lines)
    target_line_map = dict(target_lines)
    lines = ['line map: offset  candidate-line  target-line']
    for offset in sorted(set(candidate_line_map) | set(target_line_map)):
        lines.append(f'          +0x{offset:04x}  {candidate_line_map.get(offset, "-")!s:<14} '
                     f'{target_line_map.get(offset, "-")}')
    return '\n'.join(lines)


def asm_differ_view(result: dict, args: argparse.Namespace) -> bool:
    """Print asm-differ's aligned, symbolized diff; False if it is unavailable."""
    try:
        import asmdiff
        fmt = 'color' if args.color or (args.color is None and sys.stdout.isatty()) else 'plain'
        print(asmdiff.render(result, target_context(), {
            'read_sections': read_sections, 'parse_symbols': parse_symbols,
            'local_static_target': local_static_target, 'target_path': TARGET_PATH}, fmt=fmt))
        return True
    except Exception as error:  # fall back to the positional word table
        print(f'(asm-differ view unavailable: {error}; showing word table)')
        return False


def lines_label(result: dict) -> str:
    """ok/different; n/a for a stripped target ELF, which has no line map."""
    if result['entry'].get('lines_na'):
        return 'n/a'
    return 'ok' if result['line_offsets_equal'] else 'different'


def command_check(args: argparse.Namespace) -> int:
    _, symbols, main, _, _ = target_context()
    entries = cached_source_index(symbols, main)
    entry = find_entry(args.function, entries)
    if entry['source'] is None:
        entry = dict(entry, source=helper_owner(entry, entries), language='C++', lines_na=True)
    if entry['source'] is None:
        print(f"SOURCE_UNRECOVERED {entry['name']}: no debug-owned source template")
        return 1
    source_override = None
    if getattr(args, 'source', None):
        source_override = ROOT / args.source
        if not source_override.exists():
            print(f"COMPILE_ERROR {entry['name']}: no such source {args.source}")
            return 1
    candidate = getattr(args, 'candidate', None)
    if candidate:
        if source_override is not None:
            print('--candidate and --source are mutually exclusive')
            return 2
        if args.record or args.record_equivalent or args.record_attempt:
            print('--candidate never records: apply the change to the canonical source first')
            return 2
        source_override = Path(candidate).resolve()
        if not source_override.exists():
            print(f"COMPILE_ERROR {entry['name']}: no such candidate {candidate}")
            return 1
    result = compare(entry, args.diff or args.diff_words, source_override=source_override,
                     owner=entry['source'] if candidate else None)
    if args.json:
        print(json.dumps(result, indent=2))
    elif result['status'] == 'COMPILE_ERROR':
        print(f"COMPILE_ERROR {entry['name']}\n{result['detail']}")
    elif result['status'] == 'OBJECT_ERROR':
        print(f"OBJECT_ERROR {entry['name']}: {result['detail']}")
    else:
        print(f"{result['status']} {entry['name']} text={result['candidate_size']}/{result['target_size']} "
              f"relocs={len(result['relocations']) - len(result['unresolved_relocations'])}/"
              f"{len(result['relocations'])} lines={lines_label(result)} "
              f"build={result['build']}")
        if result['first_difference'] is not None:
            print(f"first difference: +0x{result['first_difference']:x}")
        if result.get('equivalence'):
            print(f"register equivalence: {result['equivalence']}")
        if result['unresolved_relocations']:
            print('unresolved relocations: ' + ', '.join(
                f"+0x{x['offset']:x}/type{x['type']}/{x['symbol'] or '?'}"
                for x in result['unresolved_relocations']))
        shown = bool(args.diff) and asm_differ_view(result, args)
        if args.diff_words or (args.diff and not shown):
            print('candidate:', result['candidate_hex'])
            print('target:   ', result['target_hex'])
            print(format_word_diff(result['candidate_hex'], result['target_hex'],
                                   result['relocations'], entry['address'],
                                   result['candidate_lines'], result['target_lines']))
        elif shown:
            print(format_line_map(result['candidate_lines'], result['target_lines']))
    if args.record and result['status'] == 'MATCH':
        manifest = load_manifest()
        manifest.setdefault('functions', {})[f"0x{entry['address']:08x}"] = {
            'address': f"0x{entry['address']:08x}", 'name': entry['name'], 'size': entry['size'],
            'source': entry['source'], 'status': 'MATCH',
            'compiler_profile': compiler_profile(entry['source'], entry['name']),
        }
        if TARGET != 'kr':
            korean = entry.get('korean_address')
            manifest['functions'][f"0x{entry['address']:08x}"]['korean_address'] = (
                f'0x{korean:08x}' if korean is not None else None)
        save_manifest(manifest)
        print('recorded verified match')
    if args.record_equivalent and result['status'] == 'EQUIVALENT':
        with manifest_lock():
            manifest = load_manifest()
            key = f"0x{entry['address']:08x}"
            existing = manifest.setdefault('functions', {}).get(key, {})
            if existing.get('status') == 'MATCH':
                print('not recorded: function is already recorded as MATCH')
            else:
                manifest['functions'][key] = {
                    'address': key, 'name': entry['name'], 'size': entry['size'],
                    'source': entry['source'], 'status': 'EQUIVALENT',
                    'compiler_profile': compiler_profile(entry['source'], entry['name']),
                }
                save_manifest(manifest)
                print('recorded verified register-equivalent function')
    elif args.record_equivalent:
        print(f"not recorded: verifier status is {result['status']}, not EQUIVALENT")
    if args.record_attempt:
        source_path = ROOT / entry['source']
        attempt = {
            'address': f"0x{entry['address']:08x}",
            'name': entry['name'],
            'size': entry['size'],
            'source': entry['source'],
            'status': result['status'],
            'model': args.model or os.environ.get('CODEX_MODEL', 'unknown'),
            'reason': args.reason or '',
            'candidate_size': result.get('candidate_size'),
            'target_size': result.get('target_size'),
            'first_difference': result.get('first_difference'),
            'unresolved_relocations': result.get('unresolved_relocations', []),
            'line_offsets_equal': result.get('line_offsets_equal'),
            'implementation': function_source_excerpt(source_path, entry['name']),
        }
        with manifest_lock():
            manifest = load_manifest()
            manifest.setdefault('attempts', []).append(attempt)
            save_manifest(manifest)
        print('recorded attempt')
    return 0 if result['status'] == 'MATCH' else 1


def _is_branch_word(word: int) -> bool:
    op = word >> 26
    return (op in (1, 2, 3, 4, 5, 6, 7, 0x14, 0x15, 0x16, 0x17)
            or (op == 0 and (word & 0x3F) in (8, 9))
            or (op in (0x11, 0x12) and ((word >> 21) & 0x1F) == 8))


def known_residual(address: int, code: bytes) -> str | None:
    """Name a target-side residual family the current compilers cannot emit.

    No family is currently known.  The former ``alignment-nop`` family (a
    branch-target nop at 4 mod 8) turned out to be emitted by '-O3,p', which
    game sources now use, so those functions are ordinary candidates again.
    """
    return None


def classify_result(result: dict) -> str:
    """Give workers a first-pass routing label for a mismatch."""
    status = result.get('status')
    if status in {'COMPILE_ERROR', 'OBJECT_ERROR'}:
        return 'translation-unit'
    if status != 'MISMATCH':
        return str(status or 'unknown').lower()
    if result.get('unresolved_relocations'):
        return 'relocation/global-layout'
    if result.get('candidate_size') != result.get('target_size'):
        return 'control-flow/size'
    candidate = bytes.fromhex(result.get('candidate_hex', ''))
    target = bytes.fromhex(result.get('target_hex', ''))
    differing = [offset for offset in range(0, min(len(candidate), len(target)), 4)
                 if candidate[offset:offset + 4] != target[offset:offset + 4]]
    reloc_offsets = {r['offset'] & ~3 for r in result.get('relocations', [])}
    if differing and set(differing) <= reloc_offsets:
        return 'relocation/global-layout'
    for offset in differing:
        got = struct.unpack_from('<I', candidate, offset)[0]
        want = struct.unpack_from('<I', target, offset)[0]
        got_op, want_op = got >> 26, want >> 26
        if got_op == 0x0C and want_op != 0x0C:
            return 'abi-narrow-type'
        if {got_op, want_op} == {2, 3}:
            return 'tail-call/dispatch'
    if result.get('code_equal') and not result.get('line_offsets_equal'):
        return 'source-layout/line-map'
    return 'codegen/scheduling'


def command_classify(args: argparse.Namespace) -> int:
    _, symbols, main, _, _ = target_context()
    entry = find_entry(args.function, cached_source_index(symbols, main))
    result = compare(entry, verbose=True)
    code = retail_image()[main.offset + entry['address'] - main.addr:][:entry['size']]
    print(json.dumps({'name': entry['name'], 'status': result.get('status'),
                      'class': classify_result(result),
                      'known_residual': known_residual(entry['address'], code),
                      'first_difference': result.get('first_difference'),
                      'candidate_size': result.get('candidate_size'),
                      'target_size': result.get('target_size'),
                      'unresolved_relocations': result.get('unresolved_relocations', []),
                      'line_offsets_equal': result.get('line_offsets_equal')}, indent=2))
    return 0 if result.get('status') == 'MATCH' else 1


def function_body_span(text: str, name: str) -> tuple[int, int]:
    """Span of the body (between the definition's braces) of ``name``."""
    found = list(re.finditer(r'^[^\n;]*\b%s\s*\([^;{]*\)\s*\{\n' % re.escape(name), text, re.M))
    method = re.match(r'^(\w+?)__(\d+)(\w+)$', name)
    if not found and method:
        # CodeWarrior C++ mangling: Method__<len>Class<signature>.
        length = int(method.group(2))
        cls = method.group(3)[:length]
        found = list(re.finditer(r'^[^\n;]*\b%s\s*\([^;{]*\)\s*\{\n'
                                 % re.escape(f'{cls}::{method.group(1)}'), text, re.M))
    free = re.match(r'^(\w+?)__F\w*$', name)
    if not found and free:
        # CodeWarrior C++ mangling of a free function: Name__F<signature>.
        found = list(re.finditer(r'^[^\n;]*\b%s\s*\([^;{]*\)\s*\{\n' % re.escape(free.group(1)),
                                 text, re.M))
    if len(found) != 1:
        raise ValueError(f'{len(found)} definitions of {name!r} found')
    start = found[0].end()
    depth, index = 1, start
    while depth and index < len(text):
        depth += {'{': 1, '}': -1}.get(text[index], 0)
        index += 1
    return start, index - 1


def diff_row_count(result: dict) -> int:
    candidate = bytes.fromhex(result.get('candidate_hex', ''))
    target = bytes.fromhex(result.get('target_hex', ''))
    rows = sum(candidate[i:i + 4] != target[i:i + 4] for i in range(0, min(len(candidate), len(target)), 4))
    return rows + abs(len(candidate) - len(target)) // 4


def command_try(args: argparse.Namespace) -> int:
    """Compile whole-body variants of one function and keep the first MATCH.

    The variants file holds complete function bodies (locals included)
    separated by lines containing only ``----``.  The canonical source is
    restored after every non-matching variant; ``--apply N`` writes variant N
    without testing, for inspecting it with ``check --diff``.
    """
    _, symbols, main, _, _ = target_context()
    entry = find_entry(args.function, cached_source_index(symbols, main))
    path = ROOT / entry['source']
    original = path.read_text(encoding='utf-8', errors='surrogateescape')
    start, end = function_body_span(original, entry['name'])
    variants = [v.strip('\n') for v in re.split(r'^----$', Path(args.variants).read_text(), flags=re.M)]
    # A variant may also be a whole definition; keep only its body.
    for number, variant in enumerate(variants):
        try:
            body_start, body_end = function_body_span(variant + '\n', entry['name'])
        except ValueError:
            continue
        variants[number] = variant[body_start:body_end].strip('\n')

    def write(variant: str) -> None:
        path.write_text(original[:start] + variant + '\n' + original[end:], encoding='utf-8', errors='surrogateescape')

    if args.apply is not None:
        write(variants[args.apply])
        print(f'applied variant {args.apply}')
        return 0
    fallback = None   # first MATCH whose line map still differs
    try:
        for number, variant in enumerate(variants):
            write(variant)
            result = compare(entry, verbose=True)
            status = result.get('status')
            lines_ok = result.get('line_offsets_equal', True)
            detail = ''
            if status == 'MISMATCH':
                detail = (f"size {result.get('candidate_size')}/{result.get('target_size')} "
                          f"rows={diff_row_count(result)} first=+0x{result.get('first_difference') or 0:x} "
                          f"lines={'ok' if lines_ok else 'different'}")
            elif status == 'MATCH' and not lines_ok:
                detail = 'lines=different'
            elif status == 'COMPILE_ERROR':
                errors = [l.strip() for l in str(result.get('detail') or '').splitlines()
                          if 'Error' in l or re.match(r'#\s+\d+:', l.strip())]
                detail = ' '.join(errors[:2])
            print(f'{number:2d} {status} {detail}')
            if status == 'MATCH' and lines_ok:
                print(f'kept variant {number}')
                return 0
            if status == 'MATCH' and fallback is None:
                fallback = number
    except BaseException:
        path.write_text(original, encoding='utf-8', errors='surrogateescape')
        raise
    if fallback is not None:
        write(variants[fallback])
        print(f'kept variant {fallback} (bytes match; line map differs)')
        return 0
    path.write_text(original, encoding='utf-8', errors='surrogateescape')
    print('no variant matched; source restored')
    return 1


def load_leases() -> dict:
    if not LEASES_PATH.exists():
        return {}
    return json.loads(LEASES_PATH.read_text())


def command_lease(args: argparse.Namespace) -> int:
    leases = load_leases()
    if args.action == 'list':
        print(json.dumps(leases, indent=2, sort_keys=True))
        return 0
    if not args.source:
        raise SystemExit('lease claim/release requires SOURCE')
    if args.action == 'claim':
        if args.source in leases and leases[args.source] != args.owner:
            print(f'LEASED {args.source} by {leases[args.source]}')
            return 1
        leases[args.source] = args.owner
        LEASES_PATH.parent.mkdir(parents=True, exist_ok=True)
        LEASES_PATH.write_text(json.dumps(leases, indent=2, sort_keys=True) + '\n')
        print(f'claimed {args.source} for {args.owner}')
        return 0
    leases.pop(args.source, None)
    LEASES_PATH.parent.mkdir(parents=True, exist_ok=True)
    LEASES_PATH.write_text(json.dumps(leases, indent=2, sort_keys=True) + '\n')
    print(f'released {args.source}')
    return 0


def command_coverage(args: argparse.Namespace) -> int:
    result = coverage()
    if args.json:
        print(json.dumps(result, indent=2))
    else:
        print_coverage(result)
    return 0


def command_verify_recorded(args: argparse.Namespace) -> int:
    """Recompile and verify every function currently recorded as MATCH."""
    _, symbols, main, _, _ = target_context()
    entries = cached_source_index(symbols, main)
    by_address = {entry['address']: entry for entry in entries}
    manifest = load_manifest()
    recorded = [record for record in manifest.get('functions', {}).values()
                if record.get('status') == 'MATCH']
    targets = []
    for record in recorded:
        entry = by_address.get(int(record['address'], 16))
        # Older records can predate address comments in a regenerated source
        # (notably C++ methods and a few recovered wrappers).  The manifest
        # still contains authoritative ownership, so use it as a fallback
        # rather than passing a source-less index entry into compile_source.
        if entry is None or entry.get('source') is None:
            source = record.get('source')
            if source and (ROOT / source).exists():
                entry = {
                    'address': int(record['address'], 16),
                    'size': int(record.get('size', 0)),
                    'name': record['name'],
                    'source': source,
                    'language': 'C++' if Path(source).suffix.lower() in {'.cpp', '.cxx'} else 'C',
                    'todo': False,
                    'line_map': [],
                    'difficulty': {'score': 0, 'label': 'unknown',
                                   'model': 'unknown', 'thinking': 'unknown'},
                }
        if entry is not None:
            targets.append(entry)
    jobs = max(1, args.jobs)
    results = []
    with ThreadPoolExecutor(max_workers=jobs) as pool:
        futures = {pool.submit(compare, entry): entry for entry in targets}
        completed = 0
        live_matches = 0
        for future in as_completed(futures):
            entry = futures[future]
            try:
                result = future.result()
            except Exception as error:  # keep the audit running for other functions
                result = {'status': 'ERROR', 'entry': entry, 'detail': str(error)}
            results.append(result)
            completed += 1
            live_matches += result.get('status') == 'MATCH'
            print(f"progress {completed}/{len(targets)} "
                  f"verified={live_matches} failed={completed - live_matches}",
                  flush=True)
    failures = [result for result in results if result.get('status') != 'MATCH']
    for result in sorted(results, key=lambda item: item['entry']['address']):
        entry = result['entry']
        if result['status'] == 'MATCH':
            print(f"MATCH {entry['name']}")
        else:
            print(f"{result['status']} {entry['name']}"
                  f" first_difference={result.get('first_difference')}"
                  f" detail={result.get('detail', '')}")
    # Keep the headline count, but also make it immediately clear whether a
    # failure is a real code mismatch or a TU/object problem.  A regenerated
    # source file can invalidate many recorded functions at once, and the old
    # single number obscured that distinction.
    by_status = Counter(result.get('status', 'ERROR') for result in results)
    print(f"verified {by_status.get('MATCH', 0)}/{len(results)} recorded matches")
    if failures:
        summary = ', '.join(f"{status}={count}" for status, count in
                           sorted(by_status.items()) if status != 'MATCH')
        print(f"failures by status: {summary}")
        by_source = Counter(result['entry'].get('source', '<unknown>')
                            for result in failures)
        print('failing translation units:')
        for source, count in by_source.most_common():
            print(f"  {count} {source}")
    return 1 if failures else 0


def search_insights(query: str, category: str | None, limit: int, full: bool) -> int:
    """Print insights containing every term, newest first; line numbers point into the doc."""
    terms = query.lower().split()
    lines = INSIGHTS_PATH.read_text().splitlines() if INSIGHTS_PATH.exists() else []
    hits = []
    for number, line in enumerate(lines, 1):
        if not line.startswith('- ['):
            continue
        if category and not line.startswith(f'- [{category}]'):
            continue
        lowered = line.lower()
        if all(term in lowered for term in terms):
            hits.append((number, line[2:]))
    hits.reverse()
    for number, line in hits[:limit]:
        if not full and len(line) > 300:
            line = line[:297] + '...'
        print(f'{INSIGHTS_PATH.name}:{number}: {line}')
    print(f'{min(len(hits), limit)} of {len(hits)} matching insights shown')
    return 0


def command_insight(args: argparse.Namespace) -> int:
    if args.action == 'list':
        print(INSIGHTS_PATH.read_text() if INSIGHTS_PATH.exists() else 'No insights recorded.')
        return 0
    if args.action == 'search':
        if not args.text:
            raise SystemExit('insight search needs search terms')
        return search_insights(args.text, args.category, args.limit, args.full)
    INSIGHTS_PATH.parent.mkdir(parents=True, exist_ok=True)
    with INSIGHTS_PATH.open('a', encoding='utf-8') as file:
        fcntl.flock(file.fileno(), fcntl.LOCK_EX)
        file.write(f"\n- [{args.category or 'general'}] {args.text} ({date.today().isoformat()})\n")
        fcntl.flock(file.fileno(), fcntl.LOCK_UN)
    print('recorded shared insight')
    return 0


def command_index(args: argparse.Namespace) -> int:
    _, symbols, main, _, _ = target_context()
    entries = cached_source_index(symbols, main, args.refresh)
    print(f'indexed {len(entries)} ELF functions at {INDEX_PATH.relative_to(ROOT)}')
    return 0


def command_preflight(args: argparse.Namespace) -> int:
    """Compile each unique canonical source once and persist its readiness."""
    _, symbols, main, _, _ = target_context()
    entries = cached_source_index(symbols, main, args.refresh_index)
    sources = sorted({entry['source'] for entry in entries if entry['source']
                      and Path(entry['source']).suffix.lower() in {'.c', '.cpp', '.cxx'}})
    if args.limit:
        sources = sources[:args.limit]
    state = load_compileability()
    state.setdefault('sources', {})

    def probe(source_rel: str) -> tuple[str, bool, str, int, int]:
        source = ROOT / source_rel
        obj, detail = compile_source(source)
        info = source.stat()
        return source_rel, obj is not None, detail, info.st_mtime_ns, info.st_size

    complete = 0
    with ThreadPoolExecutor(max_workers=args.jobs) as pool:
        futures = [pool.submit(probe, source_rel) for source_rel in sources]
        for future in as_completed(futures):
            source_rel, ok, detail, mtime_ns, size = future.result()
            state['sources'][source_rel] = {
                'status': 'ok' if ok else 'blocked', 'detail': detail[-1000:],
                'mtime_ns': mtime_ns, 'size': size,
            }
            complete += 1
            print(f"{'OK' if ok else 'BLOCKED'} {complete}/{len(sources)} {source_rel}")
    COMPILEABILITY_PATH.parent.mkdir(parents=True, exist_ok=True)
    COMPILEABILITY_PATH.write_text(json.dumps(state, indent=2, sort_keys=True) + '\n')
    ok_count = sum(source_compileable(source_rel, state) for source_rel in sources)
    print(f'compileable sources: {ok_count}/{len(sources)}')
    return 0


def command_worklist(args: argparse.Namespace) -> int:
    """Summarise eligible functions by the least-cost recommended worker."""
    _, symbols, main, _, _ = target_context()
    entries = cached_source_index(symbols, main)
    compileability = load_compileability()
    groups: dict[tuple[str, str, str], list[dict]] = {}
    for entry in entries:
        if not entry['todo'] or not source_compileable(entry['source'], compileability):
            continue
        if is_header_owned(entry):
            continue
        difficulty = entry['difficulty']
        key = (difficulty['model'], difficulty['thinking'], difficulty['label'])
        groups.setdefault(key, []).append(entry)
    for (model, thinking, label), group in sorted(groups.items(),
                                                   key=lambda item: MODEL_ORDER[item[0][0]]):
        total_bytes = sum(entry['size'] for entry in group)
        print(f'{model:13s} {thinking:7s} {label:8s} '
              f'functions={len(group):4d} code_bytes={total_bytes:7d}')
    print('Assign a bucket with: tools/match.py list --unmatched --compileable '
          '--model MODEL --limit N')
    return 0


def command_batch(args: argparse.Namespace) -> int:
    """Emit source-grouped work packages for the matching workers.

    Grouping by TU keeps compiler context and cached objects hot, while the
    default excludes both recorded matches and previously attempted functions
    so workers do not repeatedly receive stale assignments.
    """
    _, symbols, main, _, _ = target_context()
    entries = cached_source_index(symbols, main)
    compileability = load_compileability()
    manifest = load_manifest()
    leases = load_leases()
    matched = {int(r['address'], 16) for r in manifest.get('functions', {}).values()
               if r.get('status') == 'MATCH'}
    attempted = {int(r['address'], 16) for r in manifest.get('attempts', [])
                 if r.get('address')}
    groups: dict[str, list[dict]] = {}
    for entry in entries:
        if (not entry.get('todo') or not entry.get('source')
                or not source_compileable(entry['source'], compileability)
                or (not args.include_leased and entry['source'] in leases)
                or entry['address'] in matched
                or is_header_owned(entry)
                or (not args.include_attempted and entry['address'] in attempted)):
            continue
        difficulty = entry['difficulty']
        if args.model and difficulty['model'] != args.model:
            continue
        if args.difficulty and difficulty['label'] != args.difficulty:
            continue
        groups.setdefault(entry['source'], []).append(entry)
    ranked = sorted(groups.items(), key=lambda item: (
        -len(item[1]), sum(x['size'] for x in item[1]), item[0]))
    for source, group in ranked[:args.sources]:
        group.sort(key=lambda e: (e['difficulty']['score'], e['size'], e['address']))
        print(f"TU {source} functions={len(group)}")
        for entry in group[:args.per_source]:
            d = entry['difficulty']
            print(f"  0x{entry['address']:08x} {entry['size']:4d} {d['label']:8s} "
                  f"{d['model']}/{d['thinking']} {entry['name']}")
    print(f"{sum(len(g) for _, g in ranked[:args.sources])} functions in "
          f"{min(args.sources, len(ranked))} source groups")
    return 0


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--target', choices=sorted(TARGETS), default=os.environ.get('R3_TARGET', 'kr'),
                        help='retail release to verify against (default kr, or $R3_TARGET)')
    sub = parser.add_subparsers(dest='command', required=True)
    sub.add_parser('doctor').set_defaults(func=command_doctor)
    index_parser = sub.add_parser('index')
    index_parser.add_argument('--refresh', action='store_true')
    index_parser.set_defaults(func=command_index)
    list_parser = sub.add_parser('list')
    list_parser.add_argument('--unmatched', action='store_true')
    list_parser.add_argument('--max-lines', type=int)
    list_parser.add_argument('--language', choices=['C', 'C++'])
    list_parser.add_argument('--limit', type=int, default=30)
    list_parser.add_argument('--refresh-index', action='store_true')
    list_parser.add_argument('--compileable', action='store_true')
    list_parser.add_argument('--include-unowned', action='store_true')
    list_parser.add_argument('--include-headers', action='store_true',
                              help='also list functions the retail debug attributes '
                                   'to a library header (out of scope by default)')
    list_parser.add_argument('--skip-residuals', action='store_true',
                             help='hide functions with a known compiler-build residual (none currently)')
    list_parser.add_argument('--unattempted', action='store_true',
                             help='hide functions with a recorded attempt')
    list_parser.add_argument('--difficulty', choices=['trivial', 'easy', 'moderate', 'complex', 'expert'])
    list_parser.add_argument('--model', choices=['gpt-5.4-mini', 'gpt-5.6-luna',
                                                  'gpt-5.6-terra', 'gpt-5.6-sol'])
    list_parser.set_defaults(func=command_list)
    show_parser = sub.add_parser('show')
    show_parser.add_argument('function')
    show_parser.set_defaults(func=command_show)
    signature_parser = sub.add_parser('signature')
    signature_parser.add_argument('function')
    signature_parser.set_defaults(func=command_signature)
    try_parser = sub.add_parser('try', help='test whole-body variants, keep the first MATCH')
    try_parser.add_argument('function')
    try_parser.add_argument('variants', help='file of function bodies separated by ---- lines')
    try_parser.add_argument('--apply', type=int, help='write variant N without testing')
    try_parser.set_defaults(func=command_try)
    classify_parser = sub.add_parser('classify', help='classify a mismatch for worker routing')
    classify_parser.add_argument('function')
    classify_parser.set_defaults(func=command_classify)
    check_parser = sub.add_parser('check')
    check_parser.add_argument('function')
    check_parser.add_argument('--diff', action='store_true',
                              help='aligned asm-differ view with symbol names (falls back to --diff-words)')
    check_parser.add_argument('--diff-words', action='store_true',
                              help='positional four-byte word table with relocation-resolved bytes')
    check_parser.add_argument('--color', action=argparse.BooleanOptionalAction, default=None,
                              help='colour the asm-differ view (default: when stdout is a terminal)')
    check_parser.add_argument('--json', action='store_true')
    check_parser.add_argument('--record', action='store_true')
    check_parser.add_argument('--record-equivalent', action='store_true',
                              help='record a verifier-confirmed EQUIVALENT '
                                   '(differs only by consistent register renaming)')
    check_parser.add_argument('--record-attempt', action='store_true',
                              help='record this attempt, including mismatch diagnostics')
    check_parser.add_argument('--model', help='model that attempted the function')
    check_parser.add_argument('--reason', help='concise explanation of the mismatch')
    check_parser.add_argument('--source', help=(
        'compile this translation unit instead of the owning source; use it for '
        'template members the retail debug attributes to the defining header, '
        'whose instantiation lives in a using unit'))
    check_parser.add_argument('--candidate', help=(
        'compile this scratch copy of the owning source with the owner\'s compiler '
        'and flags, wherever the copy lives; never records, and never touches the '
        'canonical file'))
    check_parser.set_defaults(func=command_check)
    check_data_parser = sub.add_parser('check-data',
                                       help="compare a unit's data objects with the retail bytes")
    check_data_parser.add_argument('source', nargs='?')
    check_data_parser.add_argument('--record', action='store_true', help='record the matches')
    check_data_parser.add_argument('--recorded', action='store_true',
                                   help='recheck every source with recorded data')
    check_data_parser.add_argument('--all', action='store_true',
                                   help='check every source that owns or defines data')
    check_data_parser.add_argument('--verbose', action='store_true', help='also list matches and skips')
    check_data_parser.set_defaults(func=command_check_data)
    jump_parser = sub.add_parser('jump-tables',
                                 help="compare a function's switch jump tables with the retail bytes")
    jump_parser.add_argument('function')
    jump_parser.add_argument('--candidate', help='compile this scratch copy of the owning source instead')
    jump_parser.set_defaults(func=command_jump_tables)
    coverage_parser = sub.add_parser('coverage')
    coverage_parser.add_argument('--json', action='store_true')
    coverage_parser.set_defaults(func=command_coverage)
    tus_parser = sub.add_parser('tus', help='per-translation-unit completion')
    tus_parser.add_argument('--json', action='store_true')
    tus_parser.add_argument('--summary', action='store_true', help='print only the totals')
    tus_parser.add_argument('--category', choices=('game', 'library'))
    tus_parser.add_argument('--filter', choices=('complete', 'incomplete', 'started'))
    tus_parser.add_argument('--sort', choices=('source', 'remaining', 'percent'), default='source')
    tus_parser.set_defaults(func=command_tus)
    verify_parser = sub.add_parser('verify-recorded',
                                   help='recompile and verify every recorded MATCH')
    verify_parser.add_argument('--jobs', type=int, default=4)
    verify_parser.set_defaults(func=command_verify_recorded)
    insight_parser = sub.add_parser('insight')
    insight_parser.add_argument('action', choices=['add', 'list', 'search'])
    insight_parser.add_argument('text', nargs='?', help="insight text, or search terms (all must match, case-insensitive)")
    insight_parser.add_argument('--category', default=None, help="add: defaults to general; search: only this category")
    insight_parser.add_argument('--limit', type=int, default=15, help='search: maximum results (default 15)')
    insight_parser.add_argument('--full', action='store_true', help='search: do not shorten long entries')
    insight_parser.set_defaults(func=command_insight)
    preflight_parser = sub.add_parser('preflight')
    preflight_parser.add_argument('--jobs', type=int, default=4)
    preflight_parser.add_argument('--limit', type=int)
    preflight_parser.add_argument('--refresh-index', action='store_true')
    preflight_parser.set_defaults(func=command_preflight)
    sub.add_parser('worklist').set_defaults(func=command_worklist)
    batch_parser = sub.add_parser('batch', help='emit source-grouped worker assignments')
    batch_parser.add_argument('--sources', type=int, default=3)
    batch_parser.add_argument('--per-source', type=int, default=20)
    batch_parser.add_argument('--include-attempted', action='store_true')
    batch_parser.add_argument('--include-leased', action='store_true')
    batch_parser.add_argument('--difficulty', choices=['trivial', 'easy', 'moderate', 'complex', 'expert'])
    batch_parser.add_argument('--model', choices=['gpt-5.4-mini', 'gpt-5.6-luna',
                                                   'gpt-5.6-terra', 'gpt-5.6-sol'])
    batch_parser.set_defaults(func=command_batch)
    lease_parser = sub.add_parser('lease', help='claim translation units to prevent duplicate work')
    lease_parser.add_argument('action', choices=['claim', 'release', 'list'])
    lease_parser.add_argument('source', nargs='?')
    lease_parser.add_argument('--owner', default=os.environ.get('CODEX_MODEL', 'worker'))
    lease_parser.set_defaults(func=command_lease)
    # --target may also follow the subcommand ('check FN --target usa').
    argv = sys.argv[1:]
    for position, word in enumerate(argv):
        if word == '--target' and position + 1 < len(argv):
            argv = ['--target', argv[position + 1]] + argv[:position] + argv[position + 2:]
            break
        if word.startswith('--target='):
            argv = ['--target', word.split('=', 1)[1]] + argv[:position] + argv[position + 1:]
            break
    args = parser.parse_args(argv)
    select_target(args.target)
    if args.command == 'insight' and args.action == 'add' and not args.text:
        parser.error('insight add requires text')
    return args.func(args)


# Library users (sweep.py, permute.py, ...) follow $R3_TARGET too.
if os.environ.get('R3_TARGET', 'kr') != 'kr':
    select_target(os.environ['R3_TARGET'])


if __name__ == '__main__':
    raise SystemExit(main())
