#!/usr/bin/env python3
"""mwccdiag: show what the CodeWarrior PS2 back end decides for one function.

Runs the UNMODIFIED compiler under Wibo inside gdb, with breakpoints on the
code-generator driver, the graph-colouring register allocator and the
instruction scheduler, and prints:

  * the PCode (machine IR) after chosen back-end passes, with virtual registers
    and source line numbers;
  * for the register allocator: the colouring order, each virtual register's
    final register, which interfering nodes blocked which registers, and when a
    new callee-saved register was taken;
  * for the scheduler: each block's dependency DAG and, at every step, the ready
    list with the tie-break keys and the rule that picked the instruction.

Usage:
  mwccdiag.py SOURCE FUNCTION [COMPILER] [--owner CANONICAL_SOURCE] [options]

COMPILER is a directory name under Compiler/ (e.g. mwcps2-3.0.3-pad7b); default
is the compiler tools/match.py uses for the owner source.  Diagnostic only.

Extra modes (see README.md):
  --oracle SPEC           edit the compiler's in-memory PCode at a pass boundary,
                          let it finish, compare the function with retail
                          (DIAGNOSTIC ONLY; the SPEC syntax is in oracle.py)
  --oracle-search KINDS   try every single edit of those kinds in --block B and
                          list the ones that bring the function closer to retail
  --opt-trace             the front-end IR optimiser's own dump for the function:
                          IR after each optimiser pass plus its propagation /
                          CSE / dead-store events, rendered as C-like statements
"""
import argparse, hashlib, importlib.util, json, os, re, shutil, subprocess, sys, tempfile, threading
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
from locate import locate, TITLES
from opnames import opnames, load as load_pe
import oracle as orc

DEFAULT_PASSES = ['After schedule before', 'After register', 'After NOP']
BANNER = ('*' * 100 + '\n*** ORACLE RUN - DIAGNOSTIC ONLY: the compiler\'s internal state was edited by gdb; the object below is\n'
          '*** NOT a real compile and must never be used as a match.  Find the SOURCE that makes the compiler do this.\n'
          + '*' * 100 + '\n')


def find_root(start):
    for p in [Path.cwd(), *Path.cwd().parents, Path(os.environ.get('RAYMAN3_ROOT', '/nonexistent'))]:
        if (p / 'tools' / 'match.py').exists():
            return p
    raise SystemExit('run from inside the Rayman-3 repo or set RAYMAN3_ROOT')


def filter_vreg(text, name):
    """Keep unindented header lines plus lines that mention NAME or a virtual register seen with NAME."""
    lines = text.splitlines()
    word = re.compile(r'(?<![A-Za-z0-9_])' + re.escape(name) + r'(?![A-Za-z0-9_])')
    regs = set()
    for line in lines:
        if word.search(line):
            regs.update(re.findall(r'(?<![A-Za-z0-9_])([rf]\d+)(?![A-Za-z0-9_])', line))
    if re.fullmatch(r'[rf]?\d+', name):
        regs.add(name if name[0] in 'rf' else 'r' + name)
    reg_re = re.compile(r'(?<![A-Za-z0-9_])(' + '|'.join(sorted(regs, key=len, reverse=True)) + r')(?![A-Za-z0-9_])') if regs else None
    out = []
    for line in lines:
        if not line.strip() or not line[0].isspace() or word.search(line) or (reg_re and reg_re.search(line)):
            out.append(line)
    return '\n'.join(out) + '\n'


def guest_arena(exe):
    """Guest-writable slack between the end of .bss and the end of its last page (for oracle allocations)."""
    _, secs = load_pe(str(exe))
    bss = [s for s in secs if s[0] == '.bss']
    if not bss:
        return None
    start = (bss[0][1] + bss[0][2] + 0x40) & ~15
    end = (bss[0][1] + bss[0][2] + 0xfff) & ~0xfff
    return [start, end] if end - start >= 256 else None


class Ctx:
    pass


def setup(a):
    c = Ctx()
    c.root = root = find_root(HERE)
    sys.path.insert(0, str(root / 'tools'))
    spec = importlib.util.spec_from_file_location('r3match', root / 'tools' / 'match.py')
    m = importlib.util.module_from_spec(spec); sys.modules['r3match'] = m; spec.loader.exec_module(m)
    c.m = m
    c.function = a.function
    c.source = Path(a.source).resolve()
    c.owner = Path(a.owner).resolve() if a.owner else c.source
    compiler = None
    if a.compiler:
        compiler = root / 'Compiler' / a.compiler / 'mwccps2.exe'
        if not compiler.exists():
            raise SystemExit(f'no such compiler: {compiler}')
    try:
        owner_rel = c.owner.relative_to(root)
    except ValueError:
        owner_rel = c.owner
    c.owner_rel = owner_rel
    c.override_note = ''
    if compiler is None:
        # Same per-function compiler overrides as tools/match.py (config/compiler-function-overrides.txt).
        found = m.function_compiler(a.function, owner_rel)
        if found is not None:
            compiler = Path(found[0])
            c.override_note = f'compiler override for {a.function}: {compiler.parent.name}\n'
    wibo, mwcc, includes = m.tool_paths(owner_rel, compiler) if a.owner or compiler is None else m.tool_paths(None, compiler)
    if compiler is not None:
        mwcc = compiler
    c.wibo, c.mwcc, c.includes = wibo, mwcc, includes
    c.flags = a.flags.split() if a.flags else m.mwcc_flags(owner_rel)
    c.addr = locate(str(mwcc))
    if c.addr['errors'] or not c.addr['titles']:
        raise SystemExit('this compiler build is not supported by the diagnostic (signatures not found): '
                         + '; '.join(c.addr['errors']))
    c.opnames = opnames(str(mwcc))
    c.arena = guest_arena(mwcc)
    c.header = (f'mwccdiag  {c.source.name} :: {a.function}\n'
                f'compiler  {mwcc.parent.name} (sha1 {hashlib.sha1(mwcc.read_bytes()).hexdigest()[:12]})\n'
                f'flags     {" ".join(c.flags)}\n')
    c.lock = threading.Lock()
    return c


def run_compile(c, cfg_extra, keep=()):
    """One compiler run under gdb.  Returns (report text, {name: bytes} of kept work files, gdb output)."""
    work = Path(tempfile.mkdtemp(prefix='mwccdiag.', dir=str(HERE)))
    try:
        report = work / 'report.txt'
        cfg = {'addr': c.addr, 'opnames': c.opnames, 'out': str(report), 'function': c.function,
               'passes': [], 'sched': False, 'color': False, 'blocks': None, 'sched_phase': 'both',
               'arena': c.arena}
        cfg.update(cfg_extra)
        for k, v in list(cfg.items()):     # paths relative to the work dir
            if isinstance(v, dict) and 'workfile' in v:
                v[v.pop('workfile')] = str(work / v['name'])
        (work / 'cfg.json').write_text(json.dumps(cfg))
        (work / 'run.gdb').write_text(
            'set pagination off\nset confirm off\nset debuginfod enabled off\nset displaced-stepping off\n'
            f'source {HERE / "diag_gdb.py"}\n'
            'catch syscall mmap\ncommands\nsilent\npython maybe_install()\ncontinue\nend\nrun\n')
        obj = work / 'out.o'
        cmd = ['gdb', '-q', '-nx', '-batch', '-x', str(work / 'run.gdb'), '--args', str(c.wibo), str(c.mwcc),
               '-I' + str(c.root / 'include'), *c.flags, str(c.source), '-o', str(obj)]
        env = os.environ.copy(); env['MWCIncludes'] = str(c.includes); env['MWCCDIAG_CFG'] = str(work / 'cfg.json')
        r = subprocess.run(cmd, cwd=c.root, env=env, text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                           errors='replace')
        text = report.read_text(errors='replace') if report.exists() else ''
        files = {}
        for name in ('out.o',) + tuple(keep):
            if (work / name).exists():
                files[name] = (work / name).read_bytes()
        return text, files, r.stdout
    finally:
        shutil.rmtree(work, ignore_errors=True)


def retail_compare(c, objbytes):
    """Compare the function in OBJBYTES with retail exactly as tools/match.py check does."""
    m = c.m
    with c.lock:
        if not hasattr(c, 'entry'):
            _, symbols, main, _, _ = m.target_context()
            c.entry = m.find_entry(c.function, m.cached_source_index(symbols, main))
        fd, tmp = tempfile.mkstemp(prefix='mwccdiag.', suffix='.o', dir=str(HERE))
        os.close(fd)
        Path(tmp).write_bytes(objbytes)
        saved = m.compile_source
        m.compile_source = lambda *args, **kw: (Path(tmp), 'oracle')
        try:
            res = m.compare(c.entry, True, source_override=c.source, owner=c.entry['source'])
        finally:
            m.compile_source = saved
        res['_tmp_object'] = tmp
        return res


def summarize(c, res):
    if res.get('status') in ('COMPILE_ERROR', 'OBJECT_ERROR'):
        return f"{res['status']}: {res.get('detail', '')}"[:300], 10 ** 6
    rows = c.m.diff_row_count(res)
    fd = res.get('first_difference')
    return (f"{res['status']} text={res.get('candidate_size')}/{res.get('target_size')} rows={rows}"
            + (f" first=+0x{fd:x}" if fd is not None else '')), (0 if res['status'] == 'MATCH' else rows)


def cleanup_res(res):
    t = res.pop('_tmp_object', None)
    if t:
        Path(t).unlink(missing_ok=True)


def show_diff(c, res):
    ns = argparse.Namespace(color=False)
    with c.lock:
        c.m.asm_differ_view(res, ns)


def trace_cfg(a, oracle_mode):
    """Tracing options; in oracle/opt-trace mode nothing is traced unless asked for."""
    quiet = oracle_mode
    passes = a.passes if a.passes is not None else ('none' if quiet else ','.join(DEFAULT_PASSES))
    return {'passes': [] if passes == 'none' else [p.strip() for p in passes.split(',')],
            'sched': (not a.no_sched) if not quiet else bool(a.sched),
            'color': (not a.no_color) if not quiet else bool(a.color),
            'blocks': [int(x) for x in a.blocks.split(',')] if a.blocks else None,
            'sched_phase': a.sched_phase}


def emit(a, full):
    if a.vreg:
        full = filter_vreg(full, a.vreg)
    if a.out:
        Path(a.out).write_text(full)
        print(f'wrote {a.out} ({len(full.splitlines())} lines)')
    else:
        sys.stdout.write(full)


def mode_normal(a, c):
    cfg = trace_cfg(a, False)
    cfg['block_offsets'] = a.block_offsets
    text, files, log = run_compile(c, cfg)
    header = c.header
    if 'out.o' not in files:
        header += '!! the compiler produced no object; gdb/compiler output follows\n' + log[-3000:] + '\n'
    elif a.keep_object:
        Path(a.keep_object).write_bytes(files['out.o'])
    emit(a, header + c.override_note + text)


def mode_oracle(a, c):
    edits = orc.parse_spec(a.oracle)
    out = [BANNER, c.header, c.override_note, 'oracle edits:\n']
    for e in edits:
        out.append(f"  {e['text']}   -> applied after \"{e['pass']}\"" +
                   (f", removed after \"{e['until']}\"" if 'until' in e else '') + '\n')
    _, base_files, _ = run_compile(c, {})
    base = retail_compare(c, base_files['out.o']) if 'out.o' in base_files else {'status': 'COMPILE_ERROR'}
    bsum, _ = summarize(c, base); cleanup_res(base)
    cfg = trace_cfg(a, True); cfg['oracle'] = edits; cfg['block_offsets'] = True
    text, files, log = run_compile(c, cfg)
    out.append(text)
    if 'out.o' not in files:
        out.append('!! the edited compile produced no object (the edit broke an invariant); gdb/compiler output:\n'
                   + log[-3000:] + '\n')
        emit(a, ''.join(out)); return 2
    res = retail_compare(c, files['out.o'])
    s, rows = summarize(c, res)
    out.append('=' * 78 + '\n')
    out.append(f'ORACLE RESULT  {s}      (same compile without edits: {bsum})\n')
    if a.keep_object:
        Path(a.keep_object).write_bytes(files['out.o'])
        out.append(f'edited object kept at {a.keep_object} (diagnostic only)\n')
    emit(a, ''.join(out))
    if a.oracle_diff and res.get('status') not in ('MATCH', 'COMPILE_ERROR', 'OBJECT_ERROR'):
        show_diff(c, res)
    cleanup_res(res)
    print(BANNER.splitlines()[1])
    return 0 if rows == 0 else 1


def mode_search(a, c):
    if a.block is None:
        raise SystemExit('--oracle-search needs --block B')
    alias = a.search_pass
    title = orc.pass_title(alias)
    kinds = [k.strip() for k in a.oracle_search.split(',') if k.strip()]
    _, base_files, _ = run_compile(c, {'oracle_list': {'pass': title, 'workfile': 'out', 'name': 'listing.jsonl'}},
                                   keep=('listing.jsonl',))
    if 'listing.jsonl' not in base_files:
        raise SystemExit(f'pass {title!r} was not reached for {c.function}')
    listing = [json.loads(l) for l in base_files['listing.jsonl'].decode().splitlines() if l.strip()]
    base = retail_compare(c, base_files['out.o'])
    bsum, brows = summarize(c, base); cleanup_res(base)
    pre = orc.parse_spec(a.oracle) if a.oracle else []
    if pre:
        _, f2, _ = run_compile(c, {'oracle': pre})
        r2 = retail_compare(c, f2['out.o']); bsum, brows = summarize(c, r2); cleanup_res(r2)
        bsum += f'   [with --oracle {a.oracle!r} applied first]'
    specs, total = orc.candidates(listing, a.block, kinds, alias, a.limit)
    print(BANNER, end='')
    print(c.header + c.override_note, end='')
    print(f'search: block B{a.block} at "{title}", kinds {",".join(kinds)}: {len(specs)} of {total} candidate edits '
          f'(--limit {a.limit}), {a.jobs} parallel runs')
    print(f'baseline: {bsum}')
    print(f'block B{a.block} at that pass:')
    for x in listing:
        if x['block'] == a.block:
            print(f"   [{x['pos']:2d}] {x['text']}")
    results = []

    def one(spec):
        try:
            edits = pre + orc.parse_spec(spec)
            text, files, _ = run_compile(c, {'oracle': edits})
            if 'out.o' not in files:
                return spec, 'no object (edit broke the compiler)', 10 ** 6, text
            res = retail_compare(c, files['out.o'])
            s, rows = summarize(c, res); cleanup_res(res)
            return spec, s, rows, text
        except Exception as ex:
            return spec, f'error {ex!r}', 10 ** 6, ''
    done = 0
    with ThreadPoolExecutor(max_workers=a.jobs) as ex:
        for spec, s, rows, text in ex.map(one, specs):
            done += 1
            failed = '!! oracle edit' in text
            results.append((rows, spec, s, failed))
    better = sorted([r for r in results if r[0] < brows and not r[3]], key=lambda r: (r[0], specs.index(r[1])))
    nmatch = sum(1 for r in better if r[0] == 0)
    kinds_m = {}
    for r in better:
        if r[0] == 0:
            k = r[1].split(':', 1)[-1].split()[0]; kinds_m[k] = kinds_m.get(k, 0) + 1
    print(f'{len(better)} edits reduce the difference ({done} tried; {nmatch} reach MATCH'
          + (': ' + ', '.join(f'{v} {k}' for k, v in kinds_m.items()) if kinds_m else '') + '); best first:')
    for rows, spec, s, _ in better[:a.show]:
        print(f'  rows={rows:<4d} {spec:50s} {s}')
    if not better:
        same = sum(1 for r in results if r[0] == brows)
        print(f'  none ({same} left it unchanged, {sum(1 for r in results if r[0] > brows)} made it worse, '
              f'{sum(1 for r in results if r[3])} edits failed to apply)')
    return 0 if any(r[0] == 0 for r in results) else 1


def mode_opt_trace(a, c):
    import irotrace
    try:        # a runaway analysis must raise MemoryError, never reach the kernel OOM killer
        import resource
        resource.setrlimit(resource.RLIMIT_AS, (6 << 30, 6 << 30))
    except (ImportError, ValueError, OSError):
        pass
    cfg = trace_cfg(a, True)
    cfg['opt_trace'] = {'workfile': 'log', 'name': 'iro.log'}
    text, files, log = run_compile(c, cfg, keep=('iro.log',))
    raw = files.get('iro.log', b'').decode('latin1')
    if a.opt_raw:
        Path(a.opt_raw).write_text(raw)
    out = [c.header, c.override_note, 'front-end IR optimiser trace (the compiler\'s own IRO dump, enabled from gdb; '
           'the object is byte-identical to a normal compile)\n']
    if not raw.strip():
        out.append('!! the IR optimiser wrote nothing for this function (not optimised separately, or the dump could '
                   'not be enabled)\n' + log[-2000:])
    else:
        out.append(irotrace.render(raw, full=a.opt_full, phases=a.opt_phases))
    out.append(text)
    if a.keep_object and 'out.o' in files:
        Path(a.keep_object).write_bytes(files['out.o'])
    emit(a, ''.join(out))
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('source'); ap.add_argument('function'); ap.add_argument('compiler', nargs='?')
    ap.add_argument('--owner', help='canonical source that selects the flags when SOURCE is a scratch copy')
    ap.add_argument('--flags', help='explicit compiler flags (replaces the match.py profile), e.g. "-O3,p -c"')
    ap.add_argument('--passes', default=None,
                    help='comma list of pass titles to dump PCode after, "all", or "none" (default: ' +
                         ','.join(DEFAULT_PASSES) + '; "none" in the oracle/opt-trace modes). Titles: ' + '; '.join(TITLES))
    ap.add_argument('--no-sched', action='store_true'); ap.add_argument('--no-color', action='store_true')
    ap.add_argument('--sched', action='store_true', help='oracle/opt-trace modes: also trace the scheduler')
    ap.add_argument('--color', action='store_true', help='oracle/opt-trace modes: also trace the colouring')
    ap.add_argument('--blocks', help='only trace the scheduler for these block numbers (comma list)')
    ap.add_argument('--sched-phase', choices=['both', 'pre', 'post'], default='both')
    ap.add_argument('-o', '--out', help='write the report here instead of stdout')
    ap.add_argument('--keep-object', help='also keep the compiled object at this path')
    ap.add_argument('--block-offsets', action='store_true', help='print the final code offset range of every block')
    ap.add_argument('--vreg', help='only keep report lines that mention this source variable name or a virtual '
                                   'register (r44) / its colouring-line name; section headers are kept')
    g = ap.add_argument_group('oracle (diagnostic only; SPEC syntax: python3 -c "import oracle; help(oracle)" or README)')
    g.add_argument('--oracle', metavar='SPEC', help='edit the in-memory PCode, e.g. "ghost B0.19 at B0.0" or '
                                                    '"sched1: swap B3.4 B3.5; interfere f45 $f0"')
    g.add_argument('--oracle-diff', action='store_true', help='print the asm-differ view of the edited result')
    g.add_argument('--oracle-search', metavar='KINDS', help='comma list of swap,move,ghost,dup,li,del,merge,interfere: try '
                                                           'every single edit of these kinds in --block')
    g.add_argument('--block', type=int, help='block for --oracle-search')
    g.add_argument('--search-pass', default='sched1', help='pass alias/title for --oracle-search (default sched1)')
    g.add_argument('--limit', type=int, default=300, help='max candidate edits (default 300)')
    g.add_argument('--jobs', type=int, default=4, help='parallel compiler runs (default 4)')
    g.add_argument('--show', type=int, default=25, help='how many improving edits to list (default 25)')
    t = ap.add_argument_group('front-end optimiser trace')
    t.add_argument('--opt-trace', action='store_true', help='trace the IR optimiser for the function')
    t.add_argument('--opt-full', action='store_true', help='print the full IR after every phase, not only the changes')
    t.add_argument('--opt-phases', help='comma list of phase-name substrings to show (default: all)')
    t.add_argument('--opt-raw', metavar='PATH', help='also save the compiler\'s raw IRO dump here')
    a = ap.parse_args()
    if sum(bool(x) for x in (a.oracle_search, a.opt_trace)) > 1 or (a.opt_trace and a.oracle):
        raise SystemExit('--oracle/--oracle-search and --opt-trace are separate runs')
    c = setup(a)
    if a.oracle_search:
        sys.exit(mode_search(a, c))
    if a.oracle:
        sys.exit(mode_oracle(a, c))
    if a.opt_trace:
        sys.exit(mode_opt_trace(a, c))
    mode_normal(a, c)


if __name__ == '__main__':
    main()
