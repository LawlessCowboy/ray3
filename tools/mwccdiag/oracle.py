"""Oracle SPEC parsing and --oracle-search candidate generation (host side).

An oracle edit changes the compiler's in-memory PCode (or its interference
graph) for the target function at a pass boundary and lets compilation
continue, so a worker can ask "which SMALLEST internal change makes the
compiler produce retail's bytes?" and then look for the source that causes
that change.  DIAGNOSTIC ONLY: an edited object is never a real compile.

SPEC  = EDIT { ';' EDIT }
EDIT  = [ PASS ':' ] OP ARGS

PASS (where the edit is applied; default sched1).  An edit is applied right
AFTER the named pass, i.e. before the next one runs:
  cs      'After code selection'        (first PCode; virtual registers numbered)
  li      'After Loop Invariant'
  sched1  'After coalesce registers'    (input of the pre-RA scheduler)    [default]
  ra      'After schedule before'       (after pre-RA scheduling = input of the
                                        optional second peephole and of the register allocator)
  sched2  'After block optimization'    (input of the post-RA scheduler)
  or any pass title (unique case-insensitive prefix, e.g. "After CSE").

OP (B.N = block B, position N counted from 0 in the block AT THAT PASS; the
report prints the block with positions before and after each edit; edits at
the same pass apply in SPEC order, each seeing the previous one's result):
  del B.N                    delete instruction N
  dup B.N [at B.M]           insert a copy of N (its defs renamed to fresh
                             virtual registers, so it is dead) before position
                             M (default: right after N).  The copy stays in the
                             final code.
  ghost B.N [at B.M] [until PASS]
                             like dup, but the copy is removed again right
                             after PASS (default: the end of the scheduler that
                             follows: sched1 -> 'After schedule before', sched2
                             -> 'After schedule after', ra -> 'After register').
                             NOTE: a dead `dup` is deleted by the post-RA
                             'Peephole (after)' anyway, so `dup` at sched1 acts
                             like a ghost that also lives through allocation.
                             A ghost only changes the decisions taken while it
                             exists (scheduler issue parity, register pressure).
  li B.M [until PASS]        insert a dead `li rNEW, 0` at B.M (header copied
                             from an existing li); with `until` it is a ghost.
  swap B.N B.M               exchange two instructions of one block
  move B.N B.M               move N so that it ends up at position M
  order B LIST               reorder block B: positions in LIST first, the rest
                             after them in their current order (LIST = 3,1,2)
  merge X Y                  rename every Y to X (one web: the effect of
                             reusing one variable for both values)
  xchg X Y                   exchange the numbers of two virtual registers (the
                             allocator colours in DESCENDING virtual number, so
                             this tests "if code selection had numbered them the
                             other way round")
  pin X REG                  rename virtual X to physical REG (s0, v1, $f3 ...);
                             default pass ra
  interfere X Y              add an interference edge X--Y when the allocator
                             colours that class (X/Y virtual rN/fN or physical)

Not every pass runs for every function ('After Loop Invariant' and 'Second
time peephole' are often skipped); an edit whose pass never ran is reported
with '!! ... never applied'.

Examples:
  "ghost B0.19 at B0.0"                       (a copy of the lui, gone after scheduling)
  "sched1: swap B3.4 B3.5; sched2: move B3.7 B3.2"
  "interfere f45 $f0; interfere f45 $f1"
"""
import re
from locate import TITLES

ALIASES = {
    'cs': 'After code selection', 'li': 'After Loop Invariant', 'sched1': 'After coalesce registers',
    'ra': 'After schedule before', 'sched2': 'After block optimization', 'final': 'After NOP',
    'post-sched1': 'After schedule before', 'post-ra': 'After register', 'post-sched2': 'After schedule after',
}
GHOST_UNTIL = {'After coalesce registers': 'After schedule before', 'After schedule before': 'After register',
               'After block optimization': 'After schedule after'}
OPS = ('del', 'dup', 'ghost', 'li', 'swap', 'move', 'order', 'merge', 'xchg', 'pin', 'interfere')


def pass_title(s):
    s = s.strip()
    if s.lower() in ALIASES:
        return ALIASES[s.lower()]
    exact = [t for t in TITLES if t.lower() == s.lower()]
    if exact:
        return exact[0]
    hits = [t for t in TITLES if t.lower().startswith(s.lower())]
    if len(hits) != 1:
        raise ValueError(f'unknown or ambiguous pass {s!r}; use one of {", ".join(ALIASES)} or a title: {"; ".join(TITLES)}')
    return hits[0]


def next_title(title):
    return TITLES[min(TITLES.index(title) + 1, len(TITLES) - 1)]


POS = re.compile(r'^[Bb]?(\d+)\.(\d+)$')


def _pos(s, what='position'):
    m = POS.match(s)
    if not m:
        raise ValueError(f'bad {what} {s!r} (expected B<block>.<position>, e.g. B0.5)')
    return f'B{m.group(1)}.{m.group(2)}'


def parse_spec(spec):
    edits = []
    for raw in [x.strip() for x in spec.split(';') if x.strip()]:
        title = ALIASES['sched1']
        text = raw
        m = re.match(r'^([^:]+):\s*(.*)$', raw)
        if m and m.group(1).strip().split()[0].lower() not in OPS:
            title = pass_title(m.group(1)); raw = m.group(2)
        words = raw.split()
        if not words or words[0].lower() not in OPS:
            raise ValueError(f'unknown oracle operation in {text!r}; operations: {", ".join(OPS)}')
        op = words[0].lower(); args = words[1:]
        kw = {}
        rest = []
        k = 0
        while k < len(args):
            if args[k] == 'until' and k + 1 < len(args):
                kw['until'] = ' '.join(args[k + 1:]); break      # a pass title may contain spaces
            if args[k] == 'at' and k + 1 < len(args):
                kw[args[k]] = args[k + 1]; k += 2
            else:
                rest.append(args[k]); k += 1
        e = {'op': op, 'pass': title, 'text': text}
        if op == 'pin' and not m:
            e['pass'] = ALIASES['ra']
        if op in ('del', 'dup', 'ghost', 'li'):
            if len(rest) != 1:
                raise ValueError(f'{op} takes one position: {text!r}')
            e['pos'] = _pos(rest[0])
            if 'at' in kw:
                e['at'] = _pos(kw['at'], 'insertion position')
            if op == 'ghost' or (op == 'li' and 'until' in kw):
                if op == 'li':
                    e['op'] = 'ghost_li'
                e['until'] = pass_title(kw['until']) if 'until' in kw else GHOST_UNTIL.get(title, next_title(title))
                if TITLES.index(e['until']) <= TITLES.index(title):
                    raise ValueError(f'{text!r}: until must be a later pass than {title!r}')
        elif op in ('swap', 'move'):
            if len(rest) != 2:
                raise ValueError(f'{op} takes two positions: {text!r}')
            e['pos'] = _pos(rest[0])
            p2 = rest[1] if '.' in rest[1] else e['pos'].split('.')[0] + '.' + rest[1]
            e['pos2'] = _pos(p2)
        elif op == 'order':
            if len(rest) != 2:
                raise ValueError(f'order takes a block and a list: {text!r}')
            e['pos'] = 'B%s.0' % rest[0].upper().lstrip('B')
            e['perm'] = [int(x) for x in rest[1].split(',')]
        else:
            if len(rest) != 2:
                raise ValueError(f'{op} takes two registers: {text!r}')
            e['a'], e['b'] = rest
        edits.append(e)
    # `li ... until` is a ghost li: the gdb side sees op 'li' plus a ghost record
    for e in edits:
        if e['op'] == 'ghost_li':
            e['op'] = 'li'; e['ghost'] = True
    return edits


def candidates(listing, block, kinds, pass_alias, limit):
    """Single-edit SPEC strings for --oracle-search, from the block listing at the pass."""
    insns = [x for x in listing if x['block'] == block]
    n = len(insns)
    pfx = pass_alias + ': '
    out = []
    def is_branch(x):
        return x['op'] in ('b', 'beq', 'bne', 'beqz', 'bnez', 'bgez', 'bltz', 'bgtz', 'blez', 'j', 'jr', 'jal', 'jalr',
                           'bc1t', 'bc1f', 'beql', 'bnel', 'bc1tl', 'bc1fl', 'blezl', 'bgtzl', 'bltzl', 'bgezl') \
            or x['op'].startswith('b') and len(x['op']) <= 5 and x['op'] not in ('break',)
    body = [x for x in insns if not is_branch(x)]
    last = n - 1 if insns and is_branch(insns[-1]) else n   # never move things past the block's branch
    for kind in kinds:
        if kind == 'swap':
            for i in range(last - 1):
                out.append(f'{pfx}swap B{block}.{i} B{block}.{i + 1}')
            for i in range(last):
                for j in range(i + 2, last):
                    out.append(f'{pfx}swap B{block}.{i} B{block}.{j}')
        elif kind == 'move':
            for i in range(last):
                for j in range(last):
                    if abs(i - j) > 1:
                        out.append(f'{pfx}move B{block}.{i} B{block}.{j}')
        elif kind == 'ghost':
            for x in body:
                for m in range(last + 1):
                    out.append(f'{pfx}ghost B{block}.{x["pos"]} at B{block}.{m}')
        elif kind == 'dup':
            for x in body:
                for m in range(last + 1):
                    out.append(f'{pfx}dup B{block}.{x["pos"]} at B{block}.{m}')
        elif kind == 'li':
            for m in range(last + 1):
                out.append(f'{pfx}li B{block}.{m} until {"post-sched1" if pass_alias == "sched1" else "post-sched2" if pass_alias == "sched2" else "post-ra"}')
        elif kind == 'del':
            for x in body:
                out.append(f'{pfx}del B{block}.{x["pos"]}')
        elif kind in ('merge', 'interfere', 'xchg'):
            regs = {}
            for x in insns:
                for name, cls, r, eff, virt in x['regs']:
                    if virt:
                        regs.setdefault(cls, set()).add((r, name))
            for cls, rs in regs.items():
                rs = sorted(rs)
                for i in range(len(rs)):
                    for j in range(i + 1, len(rs)):
                        a, b = rs[i][1], rs[j][1]
                        out.append(f'interfere {a} {b}' if kind == 'interfere' else f'{pfx}{kind} {a} {b}')
        else:
            raise ValueError(f'unknown search kind {kind!r} (swap, move, ghost, dup, li, del, merge, xchg, interfere)')
    seen = set(); res = []
    for s in out:
        if s not in seen:
            seen.add(s); res.append(s)
    return res[:limit], len(res)
