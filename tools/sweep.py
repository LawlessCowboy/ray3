#!/usr/bin/env python3
"""Compare source variants of one function by which diff rows they change.

A raw row count misleads: a correct fix often adds rows elsewhere until the
next fix lands. This reports, per variant, the rows fixed and introduced
relative to the base, split by class, and never picks a winner or edits the
canonical source. Variants are compiled as scratch copies through
``match.py check --candidate``, so sweeps can run in parallel with other work.

    python3 tools/sweep.py FUNCTION variants.py [--jobs N] [--base FILE] [--show NAME]
                           [--compilers all|owner|NAME,NAME,...]

variants.py defines VARIANTS, a list of (name, edit); an edit is a list of
(old, new) replacements, each of which must occur, or a callable text -> text.

By default every variant (and the base) is compiled under every compiler build
in Compiler/ (``--compilers all``), so a worker does not have to repeat the
sweep per compiler by hand; results are printed per compiler, followed by a
summary of the variants that MATCH or are EQUIVALENT under any of them. Use
``--compilers owner`` for the owner's own profile only (the old behaviour; an
MWCC in the environment also forces that single compiler, as for ``check``),
or a comma-separated subset of the names below. Compilers other than the
owner's are diagnostic: a match under one needs a compiler-list or override
change, which the coordinator must approve.
"""
from __future__ import annotations

import argparse
import os
import re
import runpy
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from dataclasses import dataclass, field
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / 'tools'))

# Compiler builds a sweep can run under: name -> directory under Compiler/.
COMPILERS = {
    '3.0': 'mwcps2-3.0-011126',
    '3.0.1': 'mwcps2-3.0.1-020123',
    '3.0.3': 'mwcps2-3.0.3-020716',
    '3.0.3-pad7': 'mwcps2-3.0.3-pad7',
    '3.0.3-pad7b': 'mwcps2-3.0.3-pad7b',
    '3.0.3-pad7b-unfold': 'mwcps2-3.0.3-pad7b-unfold',
    '3.0.3-pad7b-spunfold': 'mwcps2-3.0.3-pad7b-spunfold',
    '3.0b22': 'mwcps2-3.0b22-020926',
    '3.0b38': 'mwcps2-3.0b38-030307',
}
OWNER = 'owner'

STRUCTURAL, REGISTER, STACK, IMMEDIATE = 'structural', 'register', 'stack', 'immediate'
CLASS_OF = {'|': STRUCTURAL, '<': STRUCTURAL, '>': STRUCTURAL,
            'r': REGISTER, 's': STACK, 'i': IMMEDIATE}
RIGHT = re.compile(r'(?:\s|(?<=\S))([ri|s])\s+([0-9a-f]+):(?: ~>)?\s+(.*)$')
LEFT = re.compile(r'^([0-9a-f]+):(?: ~>)?\s+(.*)$')
ONLY_RIGHT = re.compile(r'^\s+>\s+[0-9a-f]+:(?: ~>)?\s+(.*)$')
ONLY_LEFT = re.compile(r'^(.*?)\s<\s*$')


@dataclass
class Row:
    """A differing row, keyed by retail offset so it survives candidate shifts."""
    key: str
    kind: str
    target: str = ''
    candidate: str = ''


@dataclass
class Result:
    name: str
    status: str = 'ERROR'
    text: str = ''
    relocs: str = ''
    rows: dict[str, Row] = field(default_factory=dict)
    detail: str = ''

    def counts(self) -> dict[str, int]:
        out = {STRUCTURAL: 0, REGISTER: 0, STACK: 0, IMMEDIATE: 0}
        for row in self.rows.values():
            out[row.kind] += 1
        return out


def squash(text: str) -> str:
    return re.sub(r'\s+', ' ', text).strip()


def parse_rows(diff: str) -> dict[str, Row]:
    rows: dict[str, Row] = {}
    last = 'start'
    extra = 0
    for line in diff.splitlines():
        if line.startswith('line map:'):
            break
        only = ONLY_RIGHT.match(line)
        if only:
            text = squash(only[1])
            extra += 1
            # Anchored to the previous retail row, not the candidate offset.
            key = f'>{last}:{text}'
            rows[key] = Row(key, STRUCTURAL, candidate=text)
            continue
        left = LEFT.match(line)
        if not left:
            continue
        offset = left[1]
        last = offset
        removed = ONLY_LEFT.match(line)
        if removed:
            rows[offset] = Row(offset, STRUCTURAL, target=squash(LEFT.match(removed[1])[2]))
            continue
        right = RIGHT.search(left[2])
        if right:
            target = squash(left[2][:right.start()])
            rows[offset] = Row(offset, CLASS_OF[right[1]], target, squash(right[3]))
    return rows


def compiler_path(name: str) -> Path | None:
    """The mwccps2.exe for a compiler name; None for the owner's own profile."""
    if name == OWNER:
        return None
    return ROOT / 'Compiler' / COMPILERS[name] / 'mwccps2.exe'


def run_check(function: str, path: Path | None, compiler: str = OWNER) -> tuple[str, str]:
    cmd = [sys.executable, str(ROOT / 'tools' / 'match.py'), 'check', function, '--diff']
    if path is not None:
        cmd += ['--candidate', str(path)]
    env = os.environ.copy()
    exe = compiler_path(compiler)
    if exe is not None:
        env['MWCC'] = str(exe)
    done = subprocess.run(cmd, cwd=ROOT, text=True, env=env,
                          stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    return done.stdout, cmd[-1]


def evaluate(name: str, function: str, path: Path | None, compiler: str = OWNER) -> Result:
    output, _ = run_check(function, path, compiler)
    head = output.splitlines()[0] if output else 'ERROR no output'
    result = Result(name, head.split()[0])
    text = re.search(r'text=(\S+)', head)
    relocs = re.search(r'relocs=(\S+)', head)
    result.text = text[1] if text else ''
    result.relocs = relocs[1] if relocs else ''
    if result.status in {'MISMATCH', 'EQUIVALENT', 'MATCH'}:
        result.rows = parse_rows(output)
    else:
        result.detail = output[:800]
    return result


def apply_edit(text: str, edit) -> str:
    if callable(edit):
        return edit(text)
    for old, new in edit:
        if old not in text:
            raise ValueError(f'text not found: {old[:70]!r}')
        text = text.replace(old, new)
    return text


def describe(row: Row) -> str:
    return f'{row.key.split(":")[0]:>8} {row.kind:<10} retail: {row.target or "-":<44} ours: {row.candidate or "-"}'


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument('function')
    parser.add_argument('variants')
    parser.add_argument('--jobs', type=int, default=4)
    parser.add_argument('--base', help='base source (default: the owning source)')
    parser.add_argument('--show', action='append', default=[], help='print the rows a variant changes')
    parser.add_argument('--compilers', default='all',
                        help="'all' (default), 'owner' (the owning unit's own compiler only) "
                             f"or a comma-separated subset of: {', '.join(COMPILERS)}")
    args = parser.parse_args()
    if args.compilers == 'all':
        compilers = [OWNER] + list(COMPILERS)
    elif args.compilers == OWNER:
        compilers = [OWNER]
    else:
        compilers = [c.strip() for c in args.compilers.split(',') if c.strip()]
        unknown = [c for c in compilers if c != OWNER and c not in COMPILERS]
        if unknown:
            parser.error(f'unknown compiler(s): {", ".join(unknown)}')
    if os.environ.get('MWCC'):
        compilers = [OWNER]  # MWCC in the environment forces one compiler for every check

    import match
    _, symbols, main_section, _, _ = match.target_context()
    entry = match.find_entry(args.function, match.cached_source_index(symbols, main_section))
    owner = ROOT / entry['source']
    base_path = Path(args.base).resolve() if args.base else owner
    base_text = base_path.read_text(encoding='utf-8', errors='surrogateescape')
    variants = runpy.run_path(args.variants)['VARIANTS']

    work = ROOT / 'build' / 'sweep' / re.sub(r'\W+', '_', args.function)
    jobs: list[tuple[str, Path]] = []
    errors: list[str] = []
    for index, (name, edit) in enumerate(variants):
        try:
            text = apply_edit(base_text, edit)
        except ValueError as error:
            errors.append(f'{name}: {error}')
            continue
        folder = work / f'v{index}'
        folder.mkdir(parents=True, exist_ok=True)
        path = folder / owner.name
        path.write_text(text, encoding='utf-8', errors='surrogateescape')
        jobs.append((name, path))

    base_copy = work / 'base'
    base_copy.mkdir(parents=True, exist_ok=True)
    (base_copy / owner.name).write_text(base_text, encoding='utf-8', errors='surrogateescape')
    for line in errors:
        print('SKIP', line)

    hits: list[str] = []
    ok = {'MISMATCH', 'EQUIVALENT', 'MATCH'}
    first_error = 0
    for compiler in compilers:
        label = 'owner compiler' if compiler == OWNER else compiler
        if len(compilers) > 1:
            print(f'== {label} ==')
        base = evaluate('base', args.function, base_copy / owner.name, compiler)
        counts = base.counts()
        print(f'base: {base.status} text={base.text} relocs={base.relocs} '
              f'structural={counts[STRUCTURAL]} register={counts[REGISTER]} '
              f'stack={counts[STACK]} immediate={counts[IMMEDIATE]}')
        if base.status not in ok:
            print(base.detail)
            first_error = first_error or 1
            continue
        with ThreadPoolExecutor(args.jobs) as pool:
            results = list(pool.map(lambda job: evaluate(job[0], args.function, job[1], compiler), jobs))
        for result in results:
            if result.status not in ok:
                print(f'{result.name}: {result.status}\n{result.detail}')
                continue
            fixed = [base.rows[k] for k in base.rows if k not in result.rows]
            new = [result.rows[k] for k in result.rows if k not in base.rows]
            c = result.counts()
            print(f'{result.name}: {result.status} text={result.text} relocs={result.relocs} '
                  f'fixed={len(fixed)} new={len(new)} structural={c[STRUCTURAL]} '
                  f'register={c[REGISTER]} stack={c[STACK]} immediate={c[IMMEDIATE]}')
            if result.status in {'MATCH', 'EQUIVALENT'} and compiler != OWNER:
                hits.append(f'{label}: {result.name} {result.status}')
            elif result.status == 'MATCH':
                hits.append(f'{label}: {result.name} MATCH')
            if result.name in args.show:
                for row in fixed:
                    print('  fixed', describe(row))
                for row in new:
                    print('  new  ', describe(row))
    if len(compilers) > 1:
        print('== summary ==')
        if hits:
            print('variants that MATCH or are EQUIVALENT (other compilers are diagnostic; a '
                  'compiler-list or override change needs coordinator approval):')
            for hit in hits:
                print('  ' + hit)
        else:
            print('no variant MATCHes or is EQUIVALENT under any compiler')
    return first_error


if __name__ == "__main__":
    raise SystemExit(main())
