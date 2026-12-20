#!/usr/bin/env python3
"""Oracle-driven source-form search: steer natural-C variants by what the
compiler must decide differently, not by the instruction diff.

The upstream permuter scores a candidate by how its instructions differ from
retail. For a register/order-only residual that score is flat: every wrong
allocation looks about as wrong as the next. `tools/mwccdiag`'s oracle can say
which internal decision differs (it edits the compiler's in-memory PCode and
reports whether retail's bytes come out). This tool turns such an answer into
a score for SOURCE variants:

    solve   find (or take) the oracle edits that give retail's bytes for the
            current source, and store them as numbering constraints
    search  compile natural-C variants, and rank them by how many of those
            constraints the unmodified compiler now satisfies on its own
    selftest  parser/constraint smoke test (no compiler needed)

    python3 tools/oracle_search.py solve FUNCTION [--source FILE] [--spec "xchg r60 r61; xchg r72 r66"]
    python3 tools/oracle_search.py search FUNCTION variants.py [--auto] [--base FILE] [--compilers owner|all|a,b]
    python3 tools/permute.py oracle-search ...        (same commands)

Only `xchg` edits are turned into constraints: "virtual register X must be
numbered below Y". Code selection numbers virtual registers as it emits them
and the allocator colours in descending number, so most register-only
residuals reduce to such statements. A virtual register is identified across
variants by the expression that defines it (`addiu(lw(gp_stOnlyFrames,gp),12)`
in block 3), never by its number, which changes with every source edit.

variants.py is a `tools/sweep.py` variants file (VARIANTS = [(name, edit)],
an edit being [(old, new), ...] or a callable text -> text). `--auto` adds
generic natural variants of the function: local declaration order (reverse and
adjacent swaps) and adjacent top-level statement swaps.

Nothing here certifies a match. A variant reported MATCH must be confirmed
with `python3 tools/match.py check FUNCTION --candidate FILE` (or, for a
permuter candidate, `tools/permute.py verify`). Oracle runs change only the
compiler's in-memory data and never touch the canonical source.

Reading the result: a constraint that names a CSE temporary, or a low number
for a value the source never names, usually means the retail source computed
that value twice (see docs/permuter.md, "Oracle-driven search").
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import re
import runpy
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / 'tools'))
DIAG = ROOT / 'tools' / 'mwccdiag' / 'mwccdiag.py'
WORK = ROOT / 'build' / 'oracle-search'
PASS = 'After coalesce registers'   # the oracle's default edit point (sched1)

VREG = re.compile(r'^[rf](\d+)$')
NO_DEF = {'sb', 'sh', 'sw', 'sd', 'sq', 'swc1', 'sdc1', 'swl', 'swr', 'sdl', 'sdr',
          'j', 'jr', 'jal', 'jalr', 'break', 'syscall', '.start', 'nop'}
LINE = re.compile(r'^\s+(?:L\d+\s+)?(\S+)\s*(.*)$')
BLOCK = re.compile(r'^B(\d+):')


def is_vreg(token: str) -> bool:
    found = VREG.match(token)
    return bool(found) and int(found[1]) >= 32


def number(vreg: str) -> int:
    return int(vreg[1:])


def parse_listing(report: str, title: str = PASS) -> list[tuple[int, str, list[str]]]:
    """(block, opcode, operands) of every instruction in one PCODE listing."""
    out: list[tuple[int, str, list[str]]] = []
    block = None
    active = False
    for line in report.splitlines():
        if line.startswith('PCODE'):
            active = line.split('(')[0].split(None, 1)[1].strip() == title
            block = None
            continue
        if not active:
            continue
        if line.startswith(('===', 'SCHEDULE', 'COLOURING', 'BLOCK OFFSETS', 'ORACLE')):
            active = False
            continue
        head = BLOCK.match(line)
        if head:
            block = int(head[1])
            continue
        found = LINE.match(line)
        if block is None or not found or found[1] == 'columns:':
            continue
        args = [a.strip() for a in found[2].split(',') if a.strip()]
        out.append((block, found[1], args))
    return out


def definition(op: str, args: list[str]) -> str | None:
    """The virtual register an instruction defines (first operand, by convention)."""
    if op in NO_DEF or op.startswith(('b', 'c.')) or not args or not is_vreg(args[0]):
        return None
    return args[0]


def signatures(listing: list[tuple[int, str, list[str]]]) -> dict[str, str]:
    """vreg -> a name that survives renumbering: the expression defining it."""
    defs: dict[str, list[tuple[int, str, list[str]]]] = {}
    for block, op, args in listing:
        reg = definition(op, args)
        if reg:
            defs.setdefault(reg, []).append((block, op, args[1:]))

    def expr(reg: str, depth: int) -> str:
        found = defs.get(reg)
        if not found or len(found) != 1 or depth > 4:
            return 'VAR'
        _, op, operands = found[0]
        return f"{op}({','.join(expr(a, depth + 1) if is_vreg(a) else a for a in operands)})"

    out: dict[str, str] = {}
    seen: dict[str, int] = {}
    for reg in sorted(defs, key=lambda r: (defs[r][0][0], number(r))):
        block, op, operands = defs[reg][0]
        if len(defs[reg]) == 1:
            sig = f'B{block}:{expr(reg, 0)}'
        else:
            inner = ','.join(expr(a, 1) if is_vreg(a) else a for a in operands)
            sig = f'B{block}:var={op}({inner})'
        seen[sig] = seen.get(sig, 0) + 1
        out[reg] = sig if seen[sig] == 1 else f'{sig}#{seen[sig]}'
    return out


def parse_xchg(spec: str) -> list[tuple[str, str]]:
    edits = []
    for part in spec.split(';'):
        part = part.strip()
        if not part:
            continue
        found = re.fullmatch(r'(?:sched1:\s*)?xchg\s+([rf]\d+)\s+([rf]\d+)', part)
        if not found:
            raise ValueError(f'only sched1 xchg edits become constraints, not: {part!r}')
        edits.append((found[1], found[2]))
    return edits


def renumber(regs: list[str], edits: list[tuple[str, str]]) -> dict[str, str]:
    """Original vreg -> its name after the xchg edits (applied in order)."""
    current = {r: r for r in regs}
    for a, b in edits:
        for orig, now in current.items():
            if now == a:
                current[orig] = b
            elif now == b:
                current[orig] = a
    return current


def constraints(sigs: dict[str, str], edits: list[tuple[str, str]]) -> list[tuple[str, str]]:
    """(low, high) signature pairs whose numbering order the edits reverse."""
    regs = sorted(sigs, key=number)
    after = renumber(regs, edits)
    block = lambda sig: sig.split(':', 1)[0]     # same block only: other blocks rarely interfere
    moved = {r for r in regs if after[r] != r}
    out = []
    for i, x in enumerate(regs):
        for y in regs[i + 1:]:
            if x[0] != y[0] or not (x in moved or y in moved) or block(sigs[x]) != block(sigs[y]):
                continue
            if number(after[x]) > number(after[y]):      # x was below y, must end above
                out.append((sigs[y], sigs[x]))
    return out


def unsatisfied(sigs: dict[str, str], wanted: list[tuple[str, str]]) -> tuple[int, int]:
    """(constraints not met, of which a signature is missing) for a variant."""
    by_sig = {sig: number(reg) for reg, sig in sigs.items()}
    bad = missing = 0
    for low, high in wanted:
        if low not in by_sig or high not in by_sig:
            bad += 1
            missing += 1
        elif by_sig[low] > by_sig[high]:
            bad += 1
    return bad, missing


# ---------------------------------------------------------------- compiler side

def diag(source: Path, function: str, owner: Path, extra: list[str], compiler: str | None = None) -> str:
    cmd = [sys.executable, str(DIAG), str(source), function]
    if compiler:
        cmd.append(compiler)
    cmd += ['--owner', str(owner), '--no-sched', '--no-color'] + extra
    done = subprocess.run(cmd, cwd=ROOT, text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    return done.stdout


def listing_of(source: Path, function: str, owner: Path, compiler: str | None = None):
    report = diag(source, function, owner, ['--passes', PASS, '--block-offsets'], compiler)
    return parse_listing(report), report


def oracle(source: Path, function: str, owner: Path, spec: str) -> tuple[str, int]:
    report = diag(source, function, owner, ['--passes', 'none', '--oracle', spec])
    found = re.search(r'ORACLE RESULT\s+(\S+).*?(?:rows=(\d+))?\s+(?:first=\S+\s+)?\(same', report)
    if not found:
        return 'ERROR', 10 ** 6
    return found[1], int(found[2] or 0)


def block_ranges(report: str) -> dict[int, tuple[int, int]]:
    tail = report.split('BLOCK OFFSETS', 1)
    if len(tail) < 2:
        return {}
    return {int(b): (int(lo, 16), int(hi, 16))
            for b, lo, hi in re.findall(r'B(\d+) \+0x([0-9a-f]+)\.\.\+0x([0-9a-f]+)', tail[1])}


def entry_and_owner(function: str):
    import match
    _, symbols, main_section, _, _ = match.target_context()
    entry = match.find_entry(function, match.cached_source_index(symbols, main_section))
    return entry, ROOT / entry['source']


def command_solve(args: argparse.Namespace) -> int:
    import sweep
    entry, owner = entry_and_owner(args.function)
    source = Path(args.source).resolve() if args.source else owner
    listing, report = listing_of(source, args.function, owner)
    sigs = signatures(listing)
    if not sigs:
        print('ERROR: mwccdiag gave no listing:\n' + report[-800:])
        return 2
    spec = args.spec or ''
    if spec:
        status, rows = oracle(source, args.function, owner, spec)
        print(f'given spec -> {status} rows={rows}')
    else:
        base = sweep.evaluate('base', args.function, None if source == owner else source)
        offsets = [int(k, 16) for k in base.rows if re.fullmatch(r'[0-9a-f]+', k)]
        ranges = block_ranges(report)
        blocks = {b for b, (lo, hi) in ranges.items() if any(lo <= o <= hi for o in offsets)}
        if args.blocks:
            blocks = {int(b) for b in args.blocks.split(',')}
        print(f'base {base.status} rows={len(base.rows)}; searching xchg edits in blocks {sorted(blocks)}')
        in_blocks = {definition(op, a) for b, op, a in listing if b in blocks} - {None}
        status, rows, edits = base.status, len(base.rows), []
        for _ in range(args.rounds):
            if status == 'MATCH':
                break
            now = sorted(renumber(sorted(in_blocks, key=number), edits).values(), key=number)
            best = None
            tried = 0
            for kind in sorted({r[0] for r in now}):
                mine = [r for r in now if r[0] == kind]
                span = range(number(mine[0]) - 1, number(mine[-1]) + 1)
                pairs = {tuple(sorted((r, f'{kind}{n}'), key=number)) for r in mine for n in span
                         if n != number(r) and n >= 32}
                for a, b in sorted(pairs, key=lambda p: (number(p[0]), number(p[1]))):
                    if tried >= args.limit:
                        break
                    tried += 1
                    trial = '; '.join(f'xchg {x} {y}' for x, y in edits + [(a, b)])
                    got = oracle(source, args.function, owner, trial)
                    key = (got[0] != 'MATCH', got[1])
                    if got[0] != 'ERROR' and (best is None or key < best[0]):
                        best = (key, (a, b), got)
                        if got[0] == 'MATCH':
                            break
                if best and best[2][0] == 'MATCH':
                    break
            if best is None or (best[2][1] >= rows and best[2][0] != 'MATCH'):
                print(f'  no single xchg improves on rows={rows} ({tried} tried)')
                break
            edits.append(best[1])
            status, rows = best[2]
            print(f'  + xchg {best[1][0]} {best[1][1]} -> {status} rows={rows} ({tried} tried)')
        spec = '; '.join(f'xchg {a} {b}' for a, b in edits)
    wanted = constraints(sigs, parse_xchg(spec)) if spec else []
    job = WORK / args.function
    job.mkdir(parents=True, exist_ok=True)
    (job / 'solution.json').write_text(json.dumps(
        {'function': args.function, 'spec': spec, 'status': status, 'rows': rows,
         'constraints': wanted}, indent=1), encoding='utf-8')
    print(f'oracle spec: {spec or "(none found)"}   [{status}]')
    for low, high in wanted:
        print(f'  number  {low}\n   below  {high}')
    print(f'wrote {(job / "solution.json").relative_to(ROOT)}')
    if status != 'MATCH':
        print('The spec does not reach MATCH: the residual is not (only) virtual-register numbering.\n'
              'Try mwccdiag --oracle-search swap,move,ghost,interfere for the other decision kinds.')
    return 0 if status == 'MATCH' else 1


# ---------------------------------------------------------------- variants

def function_span(text: str, name: str) -> tuple[int, int]:
    import permute
    return permute.find_function_span(text, name)


def top_level(body: str) -> list[str]:
    """Top-level statements of a brace-delimited body (text between the braces)."""
    out, depth, start = [], 0, 0
    i = 0
    while i < len(body):
        c = body[i]
        if body.startswith('/*', i):
            i = body.find('*/', i) + 2 if body.find('*/', i) >= 0 else len(body)
            continue
        if c in '({[':
            depth += 1
        elif c in ')}]':
            depth -= 1
            if c == '}' and depth == 0:
                rest = body[i + 1:].lstrip()
                if not rest.startswith(('else', 'while', ';')):
                    out.append(body[start:i + 1]); start = i + 1
        elif c == ';' and depth == 0:
            out.append(body[start:i + 1]); start = i + 1
        i += 1
    return [s for s in out if s.strip()]


DECL = re.compile(r'^\s*(?:/\*.*?\*/\s*)*(?:const\s+|volatile\s+|unsigned\s+|signed\s+|struct\s+|register\s+)*'
                  r'[A-Za-z_]\w*[\s*]+\**\s*[A-Za-z_]\w*(?:\[[^\]]*\])*\s*;\s*$', re.S)


def auto_variants(text: str, name: str) -> list[tuple[str, object]]:
    start, end = function_span(text, name)
    func = text[start:end]
    open_brace = func.index('{')
    body = func[open_brace + 1:func.rindex('}')]
    parts = top_level(body)
    ndecl = 0
    while ndecl < len(parts) and DECL.match(parts[ndecl]) and 'extern' not in parts[ndecl]:
        ndecl += 1

    def rebuilt(order: list[str]):
        new = func[:open_brace + 1] + ''.join(order) + body[len(''.join(parts)):] + '}' + func[func.rindex('}') + 1:]
        return lambda _t, new=new: text[:start] + new + text[end:]

    out: list[tuple[str, object]] = []
    if ndecl > 1:
        out.append(('auto-decl-reverse', rebuilt(parts[:ndecl][::-1] + parts[ndecl:])))
    for i in range(len(parts) - 1):
        if i == ndecl - 1 or 'return' in parts[i] or 'return' in parts[i + 1]:
            continue
        kind = 'decl' if i < ndecl else 'stmt'
        swapped = parts[:i] + [parts[i + 1], parts[i]] + parts[i + 2:]
        out.append((f'auto-{kind}-swap-{i}', rebuilt(swapped)))
    return out


def command_search(args: argparse.Namespace) -> int:
    import sweep
    entry, owner = entry_and_owner(args.function)
    base_path = Path(args.base).resolve() if args.base else owner
    base_text = base_path.read_text(encoding='utf-8', errors='replace')
    job = WORK / args.function
    solution = job / 'solution.json'
    wanted = [tuple(p) for p in json.loads(solution.read_text())['constraints']] if solution.is_file() else []
    if not wanted:
        print('no constraints (run `solve` first): ranking by diff rows only')
    variants: list[tuple[str, object]] = [('base', [])]
    if args.variants:
        variants += list(runpy.run_path(args.variants)['VARIANTS'])
    if args.auto:
        variants += auto_variants(base_text, args.function)
    if args.compilers == 'all':
        compilers = [sweep.OWNER] + list(sweep.COMPILERS)
    else:
        compilers = [c.strip() for c in args.compilers.split(',') if c.strip()]
    scratch = job / 'variants'
    scratch.mkdir(parents=True, exist_ok=True)
    results = []
    seen: dict[tuple, tuple] = {}
    for name, edit in variants:
        try:
            text = sweep.apply_edit(base_text, edit)
        except ValueError as exc:
            print(f'{name}: {exc}')
            continue
        path = scratch / (re.sub(r'[^\w.-]', '_', name) + base_path.suffix)
        path.write_text(text, encoding='utf-8')
        for compiler in compilers:
            res = sweep.evaluate(name, args.function, path, compiler)
            rows = 0 if res.status == 'MATCH' else len(res.rows)
            key = (compiler, res.status, res.text,
                   hashlib.sha1(repr(sorted((k, r.candidate) for k, r in res.rows.items())).encode()).hexdigest())
            score = (None, None)
            if res.status in {'MISMATCH', 'EQUIVALENT', 'MATCH'} and wanted:
                if key in seen:                      # same object code: same numbering, no second gdb run
                    score = seen[key]
                else:
                    cdir = None if compiler == sweep.OWNER else sweep.COMPILERS[compiler]
                    listing, _ = listing_of(path, args.function, owner, cdir)
                    score = unsatisfied(signatures(listing), wanted) if listing else (None, None)
                    seen[key] = score
            results.append((res.status != 'MATCH', score[0] if score[0] is not None else 10 ** 6, rows,
                            name, compiler, res.status, res.text, score, path))
    results.sort(key=lambda r: r[:3])
    print(f'{"variant":<34} {"compiler":<22} {"status":<11} {"text":<9} rows  unmet-constraints(of {len(wanted)})')
    for _, _, rows, name, compiler, status, text, score, path in results[:args.top]:
        unmet = '-' if score[0] is None else f'{score[0]}' + (f' ({score[1]} sig missing)' if score[1] else '')
        print(f'{name:<34} {compiler:<22} {status:<11} {text:<9} {rows:<5} {unmet}')
    winners = [r for r in results if r[5] == 'MATCH']
    for r in winners:
        where = '' if r[4] == sweep.OWNER else f'  (under {r[4]}: needs a coordinator-approved compiler move)'
        print(f'MATCH candidate: {r[8].relative_to(ROOT)}{where}\n'
              f'  certify: python3 tools/match.py check {args.function} --candidate {r[8].relative_to(ROOT)}')
    return 0 if winners else 1


# ---------------------------------------------------------------- self test

SELFTEST_BASE = """PCODE  After coalesce registers   (function f)
B3:  preds=[2] succs=[13]  flags=0x4
   L3210  lhu      r58, 54, r43
   L3210  sll      r60, r58, 4
   L3210  lw       r61, gp_stChannels, gp
   L3210  addu     r42, r61, r60
   L3211  lhu      r63, 52, r43
   L3211  lhu      r65, 4, r44
   L3211  addu     r67, r63, r65
   L3211  sll      r68, r67, 3
   L3211  subu     r69, r68, r67
   L3211  sll      r70, r69, 1
   L3211  lw       r71, gp_stOnlyFrames, gp
   L3211  addiu    r72, r71, 12
   L3211  addu     r73, r72, r70
   L3211  lhu      r41, 0, r73
   L3213  dmove    r40, zero
   L3213  b        B13
B12:  preds=[4] succs=[13]
   L3222  addiu    r42, r42, 16
   L3222  sw       r41, 0, r42
==============================================================================
"""


def command_selftest(_: argparse.Namespace) -> int:
    listing = parse_listing(SELFTEST_BASE)
    assert len(listing) == 18 and listing[0] == (3, 'lhu', ['r58', '54', 'r43']), listing[:2]
    sigs = signatures(listing)
    assert sigs['r72'] == 'B3:addiu(lw(gp_stOnlyFrames,gp),12)', sigs['r72']
    assert sigs['r67'] == 'B3:addu(lhu(52,VAR),lhu(4,VAR))', sigs['r67']
    assert sigs['r42'].startswith('B3:var=addu('), sigs['r42']          # two defs: a variable
    assert 'r41' in sigs and definition('sw', ['r41', '0', 'r42']) is None
    edits = parse_xchg('xchg r60 r61; sched1: xchg r72 r66')
    assert renumber(['r60', 'r61', 'r72'], edits) == {'r60': 'r61', 'r61': 'r60', 'r72': 'r66'}
    wanted = constraints(sigs, edits)
    assert ('B3:lw(gp_stChannels,gp)', 'B3:sll(lhu(54,VAR),4)') in wanted
    assert ('B3:addiu(lw(gp_stOnlyFrames,gp),12)', 'B3:addu(lhu(52,VAR),lhu(4,VAR))') in wanted
    assert len(wanted) == 6, wanted
    assert unsatisfied(sigs, wanted) == (6, 0)
    # The same code with the two values numbered low (what a CSE temporary gets).
    variant = SELFTEST_BASE.replace('r61', 'r39').replace('r72', 'r38')
    assert unsatisfied(signatures(parse_listing(variant)), wanted) == (0, 0)
    half = SELFTEST_BASE.replace('r61', 'r39')
    assert unsatisfied(signatures(parse_listing(half)), wanted) == (5, 0)
    try:
        parse_xchg('swap B3.1 B3.2')
    except ValueError:
        pass
    else:
        raise AssertionError('non-xchg edit accepted')
    body = '\n    int a;\n    char* b;\n    a = 1;\n    if (a) { b = 0; }\n    for (;;) { a++; }\n'
    assert [s.strip() for s in top_level(body)] == ['int a;', 'char* b;', 'a = 1;', 'if (a) { b = 0; }', 'for (;;) { a++; }']
    assert DECL.match('    char* b;') and not DECL.match('    a = 1;')
    print('oracle_search selftest OK')
    return 0


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.split('\n\n')[0],
                                     formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = parser.add_subparsers(dest='command', required=True)
    solve = sub.add_parser('solve', help='find/take oracle xchg edits and store numbering constraints')
    solve.add_argument('function')
    solve.add_argument('--source', help='source to analyse (default: the owning source)')
    solve.add_argument('--spec', help='a known oracle spec made of xchg edits (skips the search)')
    solve.add_argument('--blocks', help='comma list of blocks to search (default: blocks holding diff rows)')
    solve.add_argument('--rounds', type=int, default=3, help='greedy rounds = most edits in the answer')
    solve.add_argument('--limit', type=int, default=250, help='oracle runs per round (about 1 s each)')
    solve.set_defaults(func=command_solve)
    search = sub.add_parser('search', help='rank natural-C variants by unmet oracle constraints')
    search.add_argument('function')
    search.add_argument('variants', nargs='?', help='tools/sweep.py-style variants file')
    search.add_argument('--auto', action='store_true', help='add declaration-order and statement-swap variants')
    search.add_argument('--base', help='base source (default: the owning source)')
    search.add_argument('--compilers', default='owner', help="'owner' (default), 'all' or a comma list")
    search.add_argument('--top', type=int, default=40)
    search.set_defaults(func=command_search)
    selftest = sub.add_parser('selftest', help='smoke test of the parsers and constraint logic')
    selftest.set_defaults(func=command_selftest)
    args = parser.parse_args(argv)
    return args.func(args)


if __name__ == '__main__':
    raise SystemExit(main())
