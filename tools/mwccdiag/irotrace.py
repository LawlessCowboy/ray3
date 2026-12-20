"""Render the compiler's own IR-optimiser (IRO) dump for one function.

The dump (enabled by mwccdiag --opt-trace) lists, after every optimiser phase,
the flow graph and the linear IR: one numbered node per line, e.g.

    4: EINDIRECT 3 <assigned>        (load/store through node 3)
    5: EASS 4 1                      (node 4 = node 1)
    2: Operand p_vSpeed <ind>        (the ADDRESS of p_vSpeed)

Between two dumps the optimiser prints what it did, with node numbers of the
IR as it was BEFORE that phase ("Found propagation at 323 from 319",
"Replacing common sub at 736 with 1", "Removing dead assignment 833", ...).
This module rebuilds C-like statements from the node trees, resolves the node
numbers of every event against the previous dump, and prints per phase the
events and the statements that changed.
"""
import difflib, re

NODE = re.compile(r'^\s*(\d+):\s?(.*)$')
FLAGS = re.compile(r'\s*<[a-z]+>')
BIN = {'EADD': '+', 'ESUB': '-', 'EMUL': '*', 'EDIV': '/', 'EMODULO': '%', 'ESHL': '<<', 'ESHR': '>>',
       'EAND': '&', 'EOR': '|', 'EXOR': '^', 'EEQU': '==', 'ENOTEQU': '!=', 'ELESS': '<', 'EGREATER': '>',
       'ELESSEQU': '<=', 'EGREATEREQU': '>=', 'ELAND': '&&', 'ELOR': '||', 'ECOMMA': ',',
       'EMULASS': '*=', 'EDIVASS': '/=', 'EMODASS': '%=', 'EADDASS': '+=', 'ESUBASS': '-=', 'ESHLASS': '<<=',
       'ESHRASS': '>>=', 'EANDASS': '&=', 'EXORASS': '^=', 'EORASS': '|=', 'EASS': '='}
UN = {'EMONMIN': '-', 'EBINNOT': '~', 'ELOGNOT': '!', 'EPREINC': '++', 'EPREDEC': '--'}
POST = {'EPOSTINC': '++', 'EPOSTDEC': '--'}
NOISE = re.compile(r'^(start_bit=|Rp->startbit|Create Entry at|\*{5,}|Use set:)')
MAX_EXPR = 240       # longest expression text kept per IR node; longer ones are abbreviated
EVENT_NUM = re.compile(r'(?<![\w@])(\d+)(?![\w.])')


class Dump:
    def __init__(self, phase):
        self.phase = phase
        self.nodes = {}        # index -> (op, rest, flags)
        self.blocks = []       # (fnode number, first, last, succ, pred)

    def parse_node(self, idx, text):
        flags = ' '.join(f.strip() for f in FLAGS.findall(text))
        text = FLAGS.sub('', text).strip()
        op, _, rest = text.partition(' ')
        self.nodes[idx] = (op, rest.strip(), flags)

    def finish(self):
        self.parent = {}
        for i, (op, rest, _) in self.nodes.items():
            for k in self.operands(i):
                self.parent.setdefault(k, i)
        self.roots = [i for i in sorted(self.nodes) if i not in self.parent and self.nodes[i][0] not in ('', 'Nop')]
        self.memo = {}

    def operands(self, i):
        op, rest, _ = self.nodes[i]
        if op in ('Operand', 'Label', 'Goto', ''):
            return []
        if op == 'Funccall':
            return [int(x) for x in re.findall(r'\d+', rest)]
        if op in ('If', 'IfNot'):
            return [int(x) for x in re.findall(r'(?<!@)\b\d+\b', rest.split('@')[0])]
        return [int(x) for x in re.findall(r'(?<!@)\b\d+\b', rest)]

    def expr(self, i, depth=0):
        if i in self.memo:
            return self.memo[i]
        if i not in self.nodes or depth > 60:
            return '#%d' % i
        op, rest, flags = self.nodes[i]
        a = self.operands(i)
        e = lambda k: self.expr(k, depth + 1)
        if op == 'Operand':
            name = rest
            if re.match(r'^[A-Za-z_@][\w@$]*$', name):
                s = '&' + name
            elif re.match(r'^-?\d+$', name) and abs(int(name)) >= 4096:
                v = int(name)
                s = '0x%x' % v if v > 0 else '-0x%x' % -v
                if v > 0x7fffffff:
                    s += ' (%d)' % (v - (1 << 32))
            else:
                s = name
        elif op == 'EINDIRECT' and a:
            inner = e(a[0])
            if inner.startswith('&') and re.match(r'^&[\w@$]+$', inner):
                s = inner[1:]
            else:
                m = re.match(r'^\((.*) \+ (-?\d+)\)$', inner)
                if m and re.match(r'^&[\w@$]+$', m.group(1)):
                    s = '%s.+%s' % (m.group(1)[1:], m.group(2))      # member of a local/global: x.+4
                elif m and ' ' not in m.group(1):
                    s = '%s[+%s]' % (m.group(1), m.group(2))         # through a pointer: p[+4] = *(p + 4)
                else:
                    s = '*%s' % inner
        elif op in BIN and len(a) == 2:
            s = '%s %s %s' % (e(a[0]), BIN[op], e(a[1]))
            if not op.endswith('ASS') or depth:
                s = '(' + s + ')'
        elif op in UN and a:
            s = '%s%s' % (UN[op], e(a[0]))
        elif op in POST and a:
            s = '%s%s' % (e(a[0]), POST[op])
        elif op == 'ETYPCON' and a:
            s = '(cast)%s' % e(a[0])
        elif op == 'Funccall' and a:
            s = '%s(%s)' % (e(a[0]).lstrip('&'), ', '.join(e(k) for k in a[1:]))
        elif op in ('If', 'IfNot'):
            lab = rest.split('@', 1)[1] if '@' in rest else '?'
            s = '%s (%s) goto @%s' % ('if' if op == 'If' else 'ifnot', e(a[0]) if a else '?', lab)
        elif op == 'Return':
            s = 'return %s' % e(a[0]) if a else 'return'
        elif op == 'Goto':
            s = 'goto ' + rest
        elif op == 'Label':
            s = rest + ':'
        elif op == '':
            s = ''
        else:
            s = '%s(%s)' % (op, ', '.join(e(k) for k in a)) if a else (op + (' ' + rest if rest else ''))
        if len(s) > MAX_EXPR:
            # the IR is a DAG: a node shared by many parents (CSE) expands exponentially when printed as a
            # tree, which once grew this process to 13 GB. Long expansions become a '{...#N}' reference.
            s = '{%s...#%d}' % (s[:40], i)
        self.memo[i] = s
        return s

    def stmt_of(self, i):
        seen = 0
        while i in self.parent and seen < 200:
            i = self.parent[i]; seen += 1
        return i

    def statements(self):
        return [(i, self.expr(i)) for i in self.roots]


def parse(raw):
    """-> list of (phase name, events before it, Dump)."""
    phases = []
    cur = None
    events = []
    for line in raw.splitlines():
        if line.startswith('Dumping function '):
            m = re.match(r'Dumping function (\S+) after (.*?)\s*$', line)
            if cur:
                cur.finish()
            cur = Dump(m.group(2) if m else line)
            phases.append((cur.phase, events, cur))
            events = []
            continue
        m = NODE.match(line)
        if cur is not None and m and not line.startswith('Flowgraph'):
            cur.parse_node(int(m.group(1)), m.group(2))
            continue
        fm = re.match(r'Flowgraph node (\d+)\s+First=(\d+), Last=(\d+)', line)
        if fm and cur is not None:
            cur.blocks.append([int(fm.group(1)), int(fm.group(2)), int(fm.group(3))])
            continue
        if (not line.strip() or line.startswith('----') or line.startswith('Flowgraph') or
                re.match(r'^(Succ|Pred|MustReach|LoopDepth|Dom)\b', line) or line.startswith('Starting function')):
            continue
        events.append(line.rstrip())
    if cur:
        cur.finish()
    return phases, events


def annotate(event, dump):
    if dump is None:
        return event
    notes = []
    for num in EVENT_NUM.findall(event):
        i = int(num)
        if i not in dump.nodes:
            continue
        root = dump.stmt_of(i)
        txt = dump.expr(i)
        st = dump.expr(root)
        if root == i:
            notes.append('#%d: %s' % (i, st))
        else:
            notes.append('#%d = %s  in #%d: %s' % (i, txt, root, st))
    return event + ('\n        ' + '\n        '.join(notes) if notes else '')


def block_of(dump, i):
    for b in dump.blocks:
        if b[1] <= i <= b[2]:
            return b[0]
    return None


def listing(dump):
    out = []
    lastb = None
    for i, s in dump.statements():
        b = block_of(dump, i)
        if b != lastb:
            out.append('    [flowgraph node %s]' % b)
            lastb = b
        out.append('      %4d  %s' % (i, s))
    return out


def render(raw, full=False, phases=None):
    parsed, tail = parse(raw)
    want = [p.strip().lower() for p in phases.split(',')] if phases else None
    out = ['=' * 78, 'OPT-TRACE  (front-end IR optimiser, the compiler\'s own IRO dump)',
           '  Statements are rebuilt from the IR trees: &x = address of x, x = value of x, p[+8] = *(p + 8),',
           '  x.+4 = the member at offset 4 of local/global x,',
           '  @N = compiler temporary, (cast) = type conversion.  Events name IR node numbers of the PREVIOUS dump;',
           '  each is followed by the node and its statement.  "Found propagation at U from A" = the use U now',
           '  reads the value assigned at A (copy/constant/store-to-load forwarding); "Replacing common sub at N" =',
           '  CSE; "Removing dead assignment N" = dead store elimination.', '']
    prev = None
    prev_stmts = None
    for k, (phase, events, dump) in enumerate(parsed):
        shown = want is None or any(w in phase.lower() for w in want)
        stmts = [s for _, s in dump.statements()]
        evs = [e for e in events if full or not NOISE.match(e.strip())]
        if shown:
            out.append('-' * 78)
            out.append('PHASE %d  after %s   (%d statements, %d IR nodes)' % (k, phase, len(stmts), len(dump.nodes)))
            if evs:
                out.append('  events during this phase:')
                for e in evs:
                    out.append('    ' + annotate(e.strip(), prev))
            if prev_stmts is None or full:
                out.append('  IR:')
                out.extend(listing(dump))
            else:
                diff = [l for l in difflib.unified_diff(prev_stmts, stmts, lineterm='', n=0)
                        if not l.startswith(('---', '+++'))]
                if diff:
                    out.append('  statements changed (- before, + after):')
                    out.extend('    ' + l for l in diff)
                elif not evs:
                    out.append('  (no change)')
        prev, prev_stmts = dump, stmts
    if tail:
        evs = [e for e in tail if full or not NOISE.match(e.strip())]
        if evs:
            out.append('-' * 78)
            out.append('after the last dump:')
            out.extend('    ' + annotate(e.strip(), prev) for e in evs)
    return '\n'.join(out) + '\n'
