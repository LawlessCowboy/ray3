#!/usr/bin/env python3
"""Map the Korean retail ELF's functions and data onto another PS2 release.

The USA (SLUS_206.01) and European (SLES_512.22) ELFs are stripped builds of
the same engine.  ``tools/match.py --target usa|eu`` verifies against them
through the Korean symbol table, moved by the tables this script writes:

``config/targets/<target>-functions.tsv``
    one row per Korean function: status, Korean address and size, name,
    address and size in the target image.  Status ``exact`` (same bytes),
    ``masked`` (same code with relocatable fields masked: jump targets,
    ``lui``/``%lo``/load/store immediates), ``changed`` (found by an anchor
    window inside it, but the code differs; or a short stub alone between two
    placed functions, given the code between them) or ``missing``.  Functions
    are placed in Korean link order; between candidates with the same masked
    code the one with the most identical unrelocated words wins.
``config/targets/<target>-shifts.tsv``
    the data moves: ``korean_start delta`` rows, sorted.  A Korean data
    address takes the delta of the last row at or below it.  Derived from the
    Korean ``.relmain``: every relocated instruction of an ``exact`` or
    ``masked`` function is read in both images, which pairs each referenced
    Korean address with its target address.

Target-only functions (code the Korean ELF does not have) are listed by hand
in ``config/targets/<target>-extra.tsv``; this script does not touch them.

usage: python3 tools/target_map.py usa /path/to/SLUS_206.01
       python3 tools/target_map.py eu /path/to/SLES_512.22
"""

from __future__ import annotations

import argparse
import bisect
import collections
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from match import (ROOT, TARGET_PATH, parse_relocations, parse_symbols,  # noqa: E402
                   read_sections, signed16)

STT_FUNC = 2
IMM_OPS = {0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F, 0x18, 0x19, 0x1E, 0x1F}
WINDOW = 6


def load_image(path: Path) -> tuple[int, bytes]:
    """Base address and bytes of the loaded code+data section."""
    sections = read_sections(path)
    main = max((s for s in sections if s.addr and s.type == 1), key=lambda s: s.size)
    return main.addr, main.data


def mask(word: int) -> int:
    op = word >> 26
    if op in (2, 3):
        return word & 0xFC000000
    if op in IMM_OPS or 0x20 <= op < 0x40:
        return word & 0xFFFF0000
    return word


def words(data: bytes) -> tuple[int, ...]:
    return struct.unpack(f'<{len(data) // 4}I', data[:len(data) // 4 * 4])


def map_functions(kbase, kwords, tbase, twords, functions, relocated=frozenset()):
    """Place each Korean function in the target image.

    ``relocated`` holds the indices of the Korean words with a relocation;
    the others (constants, registers, branch offsets) are compared raw to
    tell apart functions whose masked code is the same.
    """
    kmask = [mask(w) for w in kwords]
    tmask = [mask(w) for w in twords]
    index = collections.defaultdict(list)
    for i in range(len(tmask) - WINDOW):
        index[tuple(tmask[i:i + WINDOW])].append(i)
    rows = []
    delta = 0
    cursor = 0      # end of the last placed function: the link order is kept
    for address, size, name in functions:
        i0 = (address - kbase) // 4
        n = size // 4
        seq = kmask[i0:i0 + n]
        guess = i0 + delta
        candidates = index.get(tuple(seq[:WINDOW]), []) if n >= WINDOW else [guess]
        candidates = sorted((c for c in candidates if c >= cursor and tmask[c:c + n] == seq),
                            key=lambda c: abs(c - guess))
        if candidates:
            # Functions with the same masked code (a run of near-identical
            # setters, say) can differ in their constants: among the
            # candidates close to the nearest, take the one with the most
            # identical unrelocated words, then the nearest.
            near = abs(candidates[0] - guess) + 4 * n + 64
            fixed = [k for k in range(n) if i0 + k not in relocated]

            def same(c):
                return sum(kwords[i0 + k] == twords[c + k] for k in fixed)
            best = min((c for c in candidates if abs(c - guess) <= near),
                       key=lambda c: (-same(c), abs(c - guess)))
            status = 'exact' if kwords[i0:i0 + n] == twords[best:best + n] else 'masked'
            delta = best - i0
            cursor = best + n
            rows.append([status, address, size, name, tbase + best * 4])
            continue
        rows.append(['missing', address, size, name, None])
    # Changed functions: place each between its placed neighbours, in order,
    # where the most of its masked instruction windows land.
    i = 0
    while i < len(rows):
        if rows[i][4] is not None:
            i += 1
            continue
        j = i
        while j < len(rows) and rows[j][4] is None:
            j += 1
        if i > 0:
            before = rows[i - 1]
            cursor = (before[4] - tbase + before[2]) // 4
            previous = (before[4] - tbase) // 4
        else:
            cursor = previous = 0
        limit = (rows[j][4] - tbase) // 4 if j < len(rows) else len(twords)
        if j - i == 1 and i > 0 and rows[i][2] // 4 < WINDOW:
            # A lone function too short to vote for (a stub the target
            # build filled in): it takes the code between its neighbours.
            start_index = cursor
            while start_index < limit and not twords[start_index]:
                start_index += 1
            if start_index < limit:
                rows[i][0] = 'changed'
                rows[i][4] = tbase + start_index * 4
            i = j
            continue
        for row in rows[i:j]:
            i0 = (row[1] - kbase) // 4
            n = row[2] // 4
            votes = collections.Counter()
            for k in range(0, max(1, n - WINDOW + 1)):
                for c in index.get(tuple(kmask[i0 + k:i0 + k + WINDOW]), []):
                    if cursor <= c - k < limit:
                        votes[c - k] += 1
            if votes:
                start_index = max(votes.items(), key=lambda item: (item[1], -item[0]))[0]
                if tmask[start_index:start_index + WINDOW] != kmask[i0:i0 + WINDOW]:
                    # The first instructions changed (code grown, shrunk or
                    # rewritten at the front): the function starts after the
                    # last function end (jr ra and its delay slot) before
                    # the voted start, or right after the previous function
                    # when there is none.  The previous function may itself
                    # have grown past its Korean size, so the search starts
                    # at its start.
                    ends = [k for k in range(previous, start_index - 1)
                            if twords[k] == 0x03e00008]
                    start_index = ends[-1] + 2 if ends else cursor
                # Skip nop padding the Korean function does not start with.
                while kwords[i0] and not twords[start_index] and start_index + 1 < limit:
                    start_index += 1
                row[0] = 'changed'
                row[4] = tbase + start_index * 4
                previous = start_index
                cursor = start_index + n
        i = j
    # Target sizes of changed functions: the span to the next function, less
    # trailing zero (nop padding) words, keeping a delay-slot nop after a jump.
    def is_jump(word):
        return word >> 26 in (2, 3) or (word >> 26 == 0 and word & 0x3f in (8, 9))

    placed = [row for row in rows if row[4] is not None]
    for row, after in zip(placed, placed[1:] + [None]):
        if row[0] != 'changed' or after is None:
            row.append(row[2])
            continue
        first = (row[4] - tbase) // 4
        last = (after[4] - tbase) // 4
        while last - first > 2 and twords[last - 1] == 0 and not is_jump(twords[last - 2]):
            last -= 1
        row.append((last - first) * 4)
    for row in rows:
        if row[4] is None:
            row.append(0)
    return rows


def data_shifts(ksections, kbase, kdata, tbase, tdata, rows):
    """Pair every address a mapped function refers to with its target twin.

    ``%hi``/``%lo`` pairs and jump targets give absolute pairs.  A
    gp-relative access gives the target address only up to the target's
    ``_gp``; its delta is the one that agrees with the absolute pairs at the
    addresses both kinds reach.  Pointer words in data (R_MIPS_32) are read
    last, at sites well inside a segment found from the code.
    Returns (segments, conflicts, target gp, number of pairs).
    """
    symbols = parse_symbols(ksections)
    relmain = next(s for s in ksections if s.name == '.relmain')
    relocs = parse_relocations(relmain)
    site_map = []   # (korean start, korean end, target start, same code)
    for status, address, size, _, target, target_size in rows:
        # A changed function of unchanged size is used where its masked
        # instruction is the same at the same offset.
        if status in ('exact', 'masked') or (status == 'changed' and target_size == size):
            site_map.append((address, address + size, target, status != 'changed'))
    site_map.sort()
    starts = [s[0] for s in site_map]

    def target_site(site):
        i = bisect.bisect_right(starts, site) - 1
        if i >= 0 and site < site_map[i][1]:
            moved = site - site_map[i][0] + site_map[i][2]
            if site_map[i][3] or mask(kword(site)) == mask(tword(moved)):
                return moved
        return None

    def kword(at):
        return struct.unpack_from('<I', kdata, at - kbase)[0]

    def tword(at):
        return struct.unpack_from('<I', tdata, at - tbase)[0]

    kgp = next(s.value for s in symbols if s.name == '_gp')
    absolute = collections.defaultdict(collections.Counter)
    relative = collections.defaultdict(collections.Counter)
    data_sites = []
    for position, (site, symbol, rtype) in enumerate(relocs):
        tsite = target_site(site)
        if tsite is None:
            if rtype == 2:
                data_sites.append(site)
            continue
        if rtype == 4:
            korean = ((kword(site) & 0x03FFFFFF) << 2) | (site & 0xF0000000)
            target = ((tword(tsite) & 0x03FFFFFF) << 2) | (tsite & 0xF0000000)
            absolute[korean][(target - korean) & 0xFFFFFFFF] += 1
        elif rtype == 5:
            low = next((other for other in relocs[position + 1:position + 64]
                        if other[2] == 6 and other[1] == symbol), None)
            if low is None:
                continue
            tlow = target_site(low[0])
            if tlow is None or tlow - low[0] != tsite - site:
                continue
            korean = (((kword(site) & 0xFFFF) << 16) + signed16(kword(low[0]) & 0xFFFF)) & 0xFFFFFFFF
            target = (((tword(tsite) & 0xFFFF) << 16) + signed16(tword(tlow) & 0xFFFF)) & 0xFFFFFFFF
            absolute[korean][(target - korean) & 0xFFFFFFFF] += 1
        elif rtype == 7:
            offset = signed16(kword(site) & 0xFFFF)
            relative[kgp + offset][signed16(tword(tsite) & 0xFFFF) - offset] += 1
    # The target _gp moves by the absolute delta minus the gp-relative one.
    votes = collections.Counter()
    for address, deltas in relative.items():
        if address in absolute:
            votes[(absolute[address].most_common(1)[0][0]
                   - deltas.most_common(1)[0][0]) & 0xFFFFFFFF] += 1
    if not votes:
        # No address reached both ways: take the delta of the nearest one.
        near = min(absolute, key=lambda a: abs(a - kgp))
        votes[absolute[near].most_common(1)[0][0]] += 1
    gp_delta = votes.most_common(1)[0][0]
    pairs = collections.defaultdict(collections.Counter)
    for address, deltas in absolute.items():
        pairs[address].update(deltas)
    for address, deltas in relative.items():
        for delta, count in deltas.items():
            pairs[address][(gp_delta + delta) & 0xFFFFFFFF] += count

    def segment(table):
        result, bad = [], []
        for address in sorted(table):
            delta = table[address].most_common(1)[0][0]
            if len(table[address]) > 1:
                bad.append((address, dict(table[address])))
            if not result or result[-1][1] != delta:
                result.append([address, delta])
        return result, bad

    segments, _ = segment(pairs)
    observed = sorted(pairs)
    for site in data_sites:
        # Only where the nearest observed addresses on both sides agree.
        i = bisect.bisect_right(observed, site)
        if i == 0 or i == len(observed):
            continue
        below = pairs[observed[i - 1]].most_common(1)[0][0]
        above = pairs[observed[i]].most_common(1)[0][0]
        if below != above:
            continue
        tsite = (site + below) & 0xFFFFFFFF
        if not tbase <= tsite < tbase + len(tdata) - 4:
            continue
        korean, target = kword(site), tword(tsite)
        if korean:
            pairs[korean][(target - korean) & 0xFFFFFFFF] += 1
    segments, conflicts = segment(pairs)
    # Data symbols between the last address seen with one delta and the first
    # seen with the next: the table gives them the earlier delta, unverified.
    observed = sorted(pairs)
    ambiguous = []
    for symbol in symbols:
        if symbol.type == STT_FUNC or not symbol.name or not kbase <= symbol.value < 0x2000000:
            continue
        i = bisect.bisect_left(observed, symbol.value)
        if i == 0 or i == len(observed) or observed[i] == symbol.value:
            continue
        if pairs[observed[i - 1]].most_common(1)[0][0] != pairs[observed[i]].most_common(1)[0][0]:
            ambiguous.append(symbol)
    return (segments, conflicts, (kgp + gp_delta) & 0xFFFFFFFF,
            sum(sum(c.values()) for c in pairs.values()), ambiguous)


def shift(segments, address):
    starts = [s[0] for s in segments]
    i = bisect.bisect_right(starts, address) - 1
    return address + (segments[i][1] if i >= 0 else 0)


def signed32(value):
    return value - (1 << 32) if value & 0x80000000 else value


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    parser.add_argument('target', help='target name (usa, eu)')
    parser.add_argument('elf', type=Path, help='the target retail ELF')
    parser.add_argument('--korean', type=Path, default=TARGET_PATH)
    parser.add_argument('--output', type=Path, default=ROOT / 'config' / 'targets')
    args = parser.parse_args()
    ksections = read_sections(args.korean)
    kmain = next(s for s in ksections if s.name == 'main')
    kbase, kdata = kmain.addr, kmain.data
    tbase, tdata = load_image(args.elf)
    functions = sorted({(s.value, s.size, s.name) for s in parse_symbols(ksections)
                        if s.type == STT_FUNC and s.size and kbase <= s.value < kbase + len(kdata)})
    relmain = next(s for s in ksections if s.name == '.relmain')
    relocated = {(site - kbase) // 4 for site, _, _ in parse_relocations(relmain)}
    rows = map_functions(kbase, words(kdata), tbase, words(tdata), functions, relocated)
    segments, conflicts, gp, npairs, ambiguous = data_shifts(ksections, kbase, kdata, tbase, tdata, rows)
    args.output.mkdir(parents=True, exist_ok=True)
    with open(args.output / f'{args.target}-functions.tsv', 'w') as out:
        out.write(f'# generated by tools/target_map.py from {args.elf.name}; do not edit\n')
        out.write('# status\tkorean_address\tkorean_size\tname\ttarget_address\ttarget_size\n')
        for status, address, size, name, target, tsize in rows:
            out.write(f"{status}\t{address:08x}\t{size}\t{name}\t"
                      f"{'' if target is None else format(target, '08x')}\t{tsize}\n")
    with open(args.output / f'{args.target}-shifts.tsv', 'w') as out:
        out.write(f'# generated by tools/target_map.py from {args.elf.name}; do not edit\n')
        out.write('# korean_start\tdelta: a Korean data address moves by the delta of the '
                  'last row at or below it\n')
        out.write(f'gp\t{gp:08x}\n')
        for start, delta in segments:
            out.write(f'{start:08x}\t{signed32(delta)}\n')
    counts = collections.Counter(row[0] for row in rows)
    print(f'{args.target}: functions ' + ', '.join(f'{k} {v}' for k, v in sorted(counts.items())))
    for row in rows:
        if row[0] in ('changed', 'missing'):
            print(f'  {row[0]} {row[3]} korean {row[1]:08x}/{row[2]}'
                  + (f' -> {row[4]:08x}/{row[5]}' if row[4] is not None else ''))
    print(f'{npairs} relocation pairs, {len(segments)} shift segments, '
          f'{len(conflicts)} addresses with conflicting deltas')
    for address, deltas in conflicts[:20]:
        print(f'  conflict {address:08x}: ' + ', '.join(f'{signed32(d)} x{n}' for d, n in deltas.items()))
    print(f'target _gp {gp:08x}')
    print(f'{len(ambiguous)} data symbols between two segments (given the earlier delta, '
          'unverified): ' + ', '.join(f'{s.name}@{s.value:08x}' for s in ambiguous[:40]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
