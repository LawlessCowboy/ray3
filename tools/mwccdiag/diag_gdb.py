# gdb-side half of mwccdiag: runs inside `gdb -batch`, driven by mwccdiag.py.
# A normal run never modifies the compiler: it only sets breakpoints and reads
# memory.  Two opt-in modes write into the guest's DATA (never its code, never
# the exe on disk):
#   --oracle   edits the in-memory PCode / interference graph of the target
#              function at a pass boundary (diagnosis only: the object differs
#              from a real compile);
#   --opt-trace turns on the IR optimiser's own dormant dump (flag byte, the
#              dump routine's "enabled" argument, the log file name); the object
#              stays byte-identical to a normal compile.
import gdb, json, os, struct

CFG = json.load(open(os.environ['MWCCDIAG_CFG']))
A = CFG['addr']; G = A['globals']; P = A['points']
OPN = {int(k): v for k, v in CFG['opnames'].items()}
OUT = open(CFG['out'], 'w')
TARGET = CFG['function']
PASSES = CFG['passes']            # list of titles, or ['all']
WANT_SCHED = CFG['sched']; WANT_COLOR = CFG['color']
BLOCK_FILTER = CFG.get('blocks')  # None or list of block indexes for the scheduler trace

GPR = ['zero', 'at', 'v0', 'v1', 'a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3', 't4', 't5', 't6', 't7',
       's0', 's1', 's2', 's3', 's4', 's5', 's6', 's7', 't8', 't9', 'k0', 'k1', 'gp', 'sp', 'fp', 'ra']
CLASSNAME = {0: 'GPR', 1: 'FPR'}

def out(s=''):
    OUT.write(s + '\n')

_inf = None
def rd(a, n):
    return bytes(gdb.selected_inferior().read_memory(a, n))
def u32(a): return struct.unpack('<I', rd(a, 4))[0]
def s32(a): return struct.unpack('<i', rd(a, 4))[0]
def u16(a): return struct.unpack('<H', rd(a, 2))[0]
def s16(a): return struct.unpack('<h', rd(a, 2))[0]
def u8(a): return rd(a, 1)[0]
def cstr(a, limit=200):
    try:
        b = rd(a, limit)
    except gdb.MemoryError:
        return '?'
    return b.split(b'\0')[0].decode('latin1')
def reg(name):
    return int(gdb.parse_and_eval('$' + name)) & 0xffffffffffffffff

def first_virtual(cls): return u32(G['first_virtual'] + 4 * cls)

def regname(cls, n, virt_base=None):
    if virt_base is None:
        virt_base = first_virtual(cls)
    if n >= virt_base:
        return ('r%d' if cls == 0 else 'f%d' if cls == 1 else 'c%d_' % cls + '%d') % n
    if cls == 0:
        return GPR[n] if 0 <= n < 32 else 'gpr?%d' % n
    if cls == 1:
        return '$f%d' % n
    return '$c%d_%d' % (cls, n)

def objname(obj):
    """Object -> name (Object.name is a HashNameNode*, text at +0xa)."""
    if not obj:
        return None
    try:
        nm = u32(obj + 8)
        if not nm:
            return None
        s = cstr(nm + 0xa, 80)
        return s if s and all(32 < ord(c) < 127 for c in s) else None
    except gdb.MemoryError:
        return None

# ---------------------------------------------------------------- PCode
class Insn:
    __slots__ = ('addr', 'op', 'flags', 'line', 'args', 'block', 'word')

def read_args(p, n):
    raw = rd(p + 0x34, 22 * n) if n else b''
    args = []
    for i in range(n):
        a = raw[22 * i:22 * i + 22]
        kind, cls = a[0], a[1]
        if kind == 0:
            eff, r = struct.unpack_from('<Hh', a, 2)
            args.append(('reg', cls, r, eff))
        elif kind == 6:
            args.append(('label', struct.unpack_from('<I', a, 2)[0]))
        elif kind == 3:      # wide immediate: 128 bits stored high word first, low word at +14
            args.append(('imm', struct.unpack_from('<i', a, 14)[0], 0, cls))
        else:
            val, obj = struct.unpack_from('<iI', a, 2)
            args.append(('imm' if kind == 2 else 'sym' if kind == 4 else 'k%d' % kind, val, obj, cls))
    return args

def read_insn(p, block=None):
    h = rd(p, 0x34)
    i = Insn()
    i.addr = p; i.block = block
    i.flags = struct.unpack_from('<I', h, 0xc)[0]
    i.line = struct.unpack_from('<i', h, 0x18)[0]
    i.op, n = struct.unpack_from('<Hh', h, 0x20)
    i.word = struct.unpack_from('<I', h, 0x28)[0]
    i.args = read_args(p, n)
    return i

def read_blocks():
    blocks = []
    b = u32(G['pcbasicblocks'])
    while b:
        h = rd(b, 0x30)
        nxt, prev, labels, preds, succs, first, last, index = struct.unpack_from('<8I', h, 0)
        cnt, flags = struct.unpack_from('<hH', h, 0x2c)
        weight = struct.unpack_from('<i', h, 0x28)[0]
        blk = {'addr': b, 'index': index, 'labels': labels, 'preds': preds, 'succs': succs,
               'count': cnt, 'flags': flags, 'weight': weight, 'insns': []}
        p = first
        while p:
            blk['insns'].append(read_insn(p, blk))
            p = u32(p)
        blocks.append(blk)
        b = nxt
    return blocks

def link_list(head, succ):
    """Flow edges are shared records {?, nextSucc, nextPred, from, to}."""
    res = []
    guard = 0
    while head and guard < 1000:
        guard += 1
        _, nsucc, npred, frm, to = struct.unpack('<5I', rd(head, 20))
        res.append(BLOCKIDX.get(to if succ else frm, -1))
        head = nsucc if succ else npred
    return res

BLOCKIDX = {}
def label_target(lab, blockaddrs):
    try:
        blk = u32(lab + 4)
        if blk in blockaddrs:
            return 'B%d' % blockaddrs[blk]
    except gdb.MemoryError:
        pass
    return 'L@%x' % lab

def fmt_insn(i, blockaddrs=None, full_calls=False):
    name = OPN.get(i.op, 'op%d' % i.op)
    parts = []
    regargs = [a for a in i.args if a[0] == 'reg']
    is_call = len(i.args) > 20
    for a in i.args:
        if a[0] == 'reg':
            _, cls, r, eff = a
            if is_call and not full_calls and not (eff & 1):
                continue   # skip the clobber list of a call; keep the argument uses
            s = regname(cls, r)
            if is_call:
                s = 'use:' + s
            parts.append(s)
        elif a[0] == 'label':
            parts.append(label_target(a[1], blockaddrs or {}))
        else:
            kind, val, obj, cls = a
            nm = objname(obj) if obj else None
            if nm:
                parts.append('%s%s' % (nm, ('%+d' % val) if val else ''))
            elif kind == 'imm':
                parts.append('%d' % val if -4096 < val < 4096 else '0x%x' % (val & 0xffffffff))
            else:
                parts.append('%d' % val)
    return '%-8s %s' % (name, ', '.join(parts))

def dump_pcode(title):
    blocks = read_blocks()
    ba = {b['addr']: b['index'] for b in blocks}
    BLOCKIDX.clear(); BLOCKIDX.update(ba)
    out('=' * 78)
    out('PCODE  %s   (function %s)' % (title, TARGET))
    out('  columns: source line | %sinstruction (first reg operand is usually the def; rN/fN = virtual)' %
        ('encoded word (before relocation/branch fix-up) | ' if title == 'After NOP' else ''))
    if title == 'After NOP':
        out('  NOTE: a branch/jump is listed AFTER the instruction that the assembler places in its delay slot.')
    for b in blocks:
        out('B%d:  preds=%s succs=%s%s' % (b['index'], link_list(b['preds'], False), link_list(b['succs'], True),
                                         '  flags=%#x' % b['flags'] if b['flags'] else ''))
        for i in b['insns']:
            enc = '%08x  ' % i.word if title == 'After NOP' else ''
            out('   %5s  %s%s' % ('L%d' % i.line if i.line > 0 else '', enc, fmt_insn(i, ba)))
    return blocks

# ---------------------------------------------------------------- vreg table
def vreg_table(blocks):
    """Per virtual register: defs and uses (block, line, text)."""
    ba = {b['addr']: b['index'] for b in blocks}
    tab = {}
    pos = 0
    for b in blocks:
        for i in b['insns']:
            pos += 1
            for a in i.args:
                if a[0] != 'reg':
                    continue
                _, cls, r, eff = a
                if r < first_virtual(cls):
                    continue
                e = tab.setdefault((cls, r), {'defs': [], 'uses': [], 'first': pos, 'last': pos, 'blocks': set()})
                e['last'] = pos; e['blocks'].add(b['index'])
                if eff & 2:
                    e['defs'].append((b['index'], i.line, fmt_insn(i, ba)))
                if eff & 1:
                    e['uses'].append((b['index'], i.line, fmt_insn(i, ba)))
    return tab

# ---------------------------------------------------------------- interference graph / colouring
NODE = 30
def node_addr(idx): return u32(G['ig_nodes']) + NODE * idx

def read_node(addr):
    h = rd(addr, NODE)
    nxt, obj, x8, cost = struct.unpack_from('<IIIi', h, 0)
    idx, assigned, flags, degree = struct.unpack_from('<hhHh', h, 0x10)
    adj = struct.unpack_from('<I', h, 0x1a)[0]
    return {'addr': addr, 'next': nxt, 'obj': obj, 'cost': cost, 'idx': idx, 'reg': assigned,
            'flags': flags, 'degree': degree, 'adj': adj}

def neighbours(node):
    res = []
    e = node['adj']
    me = node['idx']
    guard = 0
    while e and guard < 100000:
        guard += 1
        n4, n8, a, b = struct.unpack('<IIhh', rd(e + 4, 12))
        if me < b:
            res.append(b); e = n4
        else:
            res.append(a); e = n8
    return res

class ColorState:
    pass
CS = ColorState()
CS.iteration = {}
CS.vregs = None

def reg_pools(cls):
    nvol = u32(G['n_volatile'] + 4 * cls)
    vol = [u32(G['volatile_list'] + 4 * (cls * 32 + i)) for i in range(nvol)]
    state = rd(G['reg_state'] + 32 * cls, 32)
    nnon = u32(G['n_nonvol'] + 4 * cls)
    non = [u32(G['nonvol_list'] + 4 * (cls * 32 + i)) for i in range(nnon)]
    used = s16(G['nonvol_base'])     # colorgraph restarts the callee-saved cursor from this saved base
    return vol, state, non, used

def color_entry():
    cls = u8(G['coloring_class'])
    sp = reg('rsp') & 0xffffffff
    head = u32(sp + 4)
    fv = first_virtual(cls)
    order = []
    n = head
    while n:
        nd = read_node(n)
        nd['nbrs'] = neighbours(nd)
        order.append(nd)
        n = nd['next']
    # snapshot of every node's assigned register before colouring (precoloured ones)
    assigned = {}
    for nd in order:
        for m in nd['nbrs']:
            if m not in assigned:
                assigned[m] = read_node(node_addr(m))
    vol, state, non, used = reg_pools(cls)
    CS.cur = {'cls': cls, 'order': order, 'pre': assigned, 'vol': vol, 'state': state, 'non': non,
              'used': used, 'fv': fv}

def describe_vreg(cls, idx):
    t = CS.vregs.get((cls, idx)) if CS.vregs else None
    if not t:
        return ''
    d = t['defs'][0] if t['defs'] else None
    s = 'defs=%d uses=%d' % (len(t['defs']), len(t['uses']))
    if d:
        s += '  first def B%d%s: %s' % (d[0], ' L%d' % d[1] if d[1] > 0 else '', d[2].strip())
    return s

def compress_regs(cls, regs):
    return ','.join(regname(cls, r, 10 ** 6) for r in sorted(regs))

def color_exit():
    c = CS.cur
    cls = c['cls']; fv = c['fv']
    it = CS.iteration.get(cls, 0) + 1
    CS.iteration[cls] = it
    order = c['order']
    if not order:
        return
    final = {nd['idx']: read_node(nd['addr']) for nd in order}
    vol_free = [r for r in c['vol'] if c['state'][r] == 0]
    out('=' * 78)
    out('COLOURING  class %d (%s)  iteration %d   %d virtual registers to colour' %
        (cls, CLASSNAME.get(cls, '?'), it, len(order)))
    out('  volatile pool (lowest register number wins): %s' % compress_regs(cls, vol_free))
    out('  callee-saved, handed out on demand in this order: %s   (already in use: %d)' %
        (' '.join(regname(cls, r, 10 ** 6) for r in c['non']), c['used']))
    out('  order below IS the colouring order (reverse of simplification: nodes are removed in')
    out('  ascending virtual number while degree < K, so the highest number is coloured first).')
    out('  "blocked" lists the registers already taken by interfering nodes when this node was coloured.')
    mask = set(vol_free)
    nonvol_next = c['used']
    regs_now = {m: nd['reg'] for m, nd in c['pre'].items()}
    for nd in order:
        regs_now.setdefault(nd['idx'], -1)
    for nd in order:
        idx = nd['idx']
        blocked = {}
        for m in nd['nbrs']:
            r = regs_now.get(m, -1)
            if r != -1:
                blocked.setdefault(r, []).append(m)
                if c['pre'].get(m, {}).get('flags', 0) & 0x200 or final.get(m, {}).get('flags', 0) & 0x200:
                    blocked.setdefault(r + 1, []).append(m)
        free = sorted(mask - set(blocked))
        pair = bool(nd['flags'] & 0x200)
        why = ''
        sim = -1
        while True:
            free = sorted(mask - set(blocked))
            if pair:
                cand = [r for r in range(0, fv, 2) if r in mask and r + 1 in mask and r not in blocked and r + 1 not in blocked]
            else:
                cand = free
            if cand:
                sim = cand[0]
                break
            if nonvol_next < len(c['non']):
                newr = c['non'][nonvol_next]; nonvol_next += 1
                mask.add(newr)
                why = ' [pool exhausted -> took NEW callee-saved %s]' % regname(cls, newr, 10 ** 6)
                continue
            why = ' [no register: SPILL]'
            break
        actual = final[idx]['reg']
        regs_now[idx] = actual
        virt_blockers = ['%s<-%s' % (regname(cls, r, 10 ** 6), regname(cls, m, fv)) for r, ms in sorted(blocked.items()) for m in ms if m >= fv]
        phys_blocked = sorted(r for r, ms in blocked.items() if any(m < fv for m in ms))
        nm = objname(nd['obj'])
        out('  %-5s -> %-4s%s deg=%d cost=%d%s%s%s' % (
            regname(cls, idx, fv), regname(cls, actual, 10 ** 6) if actual != -1 else 'SPILL',
            ' "%s"' % nm if nm else '', len(nd['nbrs']), nd['cost'],
            ' flags=%#x' % nd['flags'] if nd['flags'] & ~2 else '', why,
            '' if sim == actual else '   !! diag simulation expected %s' % (regname(cls, sim, 10 ** 6) if sim != -1 else 'spill')))
        d = describe_vreg(cls, idx)
        if d:
            out('           %s' % d)
        if phys_blocked or virt_blockers:
            out('           blocked: %s%s' % (
                ('fixed/call-clobbered{%s} ' % compress_regs(cls, phys_blocked)) if phys_blocked else '',
                ' '.join(virt_blockers)))
        if blocked and sim != -1:
            out('           free at that point: %s' % compress_regs(cls, sorted(mask - set(blocked))))

# ---------------------------------------------------------------- scheduler
class SchedState:
    pass
SS = SchedState()
SS.block = None

def read_dgnode(n):
    h = rd(n, 0x1c)
    nxt, prev, succ, instr = struct.unpack_from('<4I', h, 0)
    x10, prio, earliest, deadline, pathlen, preds = struct.unpack_from('<6H', h, 0x10)
    return {'addr': n, 'next': nxt, 'succ': succ, 'instr': instr, 'lat': x10, 'prio': prio,
            'earliest': earliest, 'deadline': deadline, 'pathlen': pathlen, 'preds': preds}

def dag_list():
    res = []
    n = u32(G['dag_nodes'])
    while n:
        nd = read_dgnode(n)
        res.append(nd)
        n = nd['next']
    return res

def succ_list(nd):
    res = []
    s = nd['succ']
    while s:
        nxt, node, lat = struct.unpack('<IIH', rd(s, 10))
        res.append((node, lat))
        s = nxt
    return res

PRIO = {0: 'copy', 1: 'no-def', 2: 'def+use', 3: 'f2', 4: 'const-def'}

def sched_entry():
    sp = reg('rsp') & 0xffffffff
    blk = u32(sp + 4)
    SS.block = blk
    SS.index = u32(blk + 0x1c)
    SS.pre = u32(G['pre_ra_flag'])
    SS.on = (BLOCK_FILTER is None or SS.index in BLOCK_FILTER) and CFG.get('sched_phase', 'both') in ('both', 'pre' if SS.pre else 'post')
    SS.ids = {}
    SS.refused = set()

def issue_ret(regname_):
    def fn():
        if SS.on and (reg('rax') & 0xffffffff) == 0:
            SS.refused.add(reg(regname_) & 0xffffffff)
    fn.__name__ = 'issue_ret'
    return fn

def sched_dag():
    if not SS.on:
        return
    nodes = dag_list()
    SS.ids = {nd['addr']: k for k, nd in enumerate(nodes)}
    SS.text = {}
    blocks_addr = {}
    try:
        b = u32(G['pcbasicblocks'])
        while b:
            blocks_addr[b] = u32(b + 0x1c); b = u32(b)
    except gdb.MemoryError:
        pass
    width = u32(u32(G['machine']))
    out('=' * 78)
    out('SCHEDULE  block B%d  %s   issue width %d' % (
        SS.index, 'BEFORE register allocation (virtual regs)' if SS.pre else 'AFTER register allocation (final order)', width))
    out('  DAG (id = original position).  len = longest latency path to block end, lat = latency,')
    out('  pri = tie-break class (pre-RA only; lower wins): 0 copy, 1 no-def, 2 def+use, 3 flag2, 4 const-def(li/lui)')
    crit = max([nd['pathlen'] for nd in nodes] or [0])
    for k, nd in enumerate(nodes):
        ins = read_insn(nd['instr'])
        txt = fmt_insn(ins, blocks_addr)
        SS.text[nd['addr']] = txt
        succ = ' '.join('%d%s' % (SS.ids.get(n, -1), '(+%d)' % lat if lat else '') for n, lat in succ_list(nd))
        out('   %2d: %-40s len=%d lat=%d pri=%d deadline=%d preds=%d -> %s' % (
            k, txt[:40], nd['pathlen'], nd['lat'], nd['prio'], crit - nd['pathlen'], nd['preds'], succ))
    if SS.pre and pressure_classes():
        out('  picks: REGISTER-PRESSURE mode is on (a class with live >= limit: %s), so the pick is the ready' %
            ', '.join('%s %d>=%d' % (CLASSNAME.get(c, 'class%d' % c), a, b) for c, a, b in pressure_classes()))
        out('         instruction with the LOWEST pc (16, -(1+w) per register whose last use this is, +w per new')
        out('         live def; w = max(1, live-limit) of the class); ties -> earliest original position.')
    else:
        out('  picks (rule order: 1 deadline<=cycle beats not, 2 more successors unblocked [unb],')
        out('         3 longer len, 4 pre-RA only: lower pri, 5 earliest original position):')

def unblock_count(nd):
    c = 0
    for n, lat in succ_list(nd):
        if u16(n + 0x1a) == 1:
            c += 1
    return c

def pressure_classes():
    res = []
    for c in range(7):
        a = s32(G['live_count'] + 4 * c); b = s32(G['live_limit'] + 4 * c)
        if a >= b:
            res.append((c, a, b))
    return res

def pressure_cost(instr):
    """Replays the register-pressure cost (lower is better): frees a register on a last use,
    costs one for each new live definition."""
    ins = read_insn(instr)
    cost = 16
    delta = {}
    regs = [a for a in ins.args if a[0] == 'reg']
    for _, cls, r, eff in regs:
        if eff & 1:
            delta[(cls, r)] = delta.get((cls, r), 0) - 1
    def count(cls, r):
        return s32(u32(G['use_counts'] + 4 * cls) + 4 * r) + delta.get((cls, r), 0)
    def fixed(cls, r):
        return r < first_virtual(cls) and u8(G['reg_state'] + 32 * cls + r) == 2
    def weight(cls):
        return max(1, s32(G['live_count'] + 4 * cls) - s32(G['live_limit'] + 4 * cls))
    for _, cls, r, eff in regs:
        if eff & 1 and not fixed(cls, r) and count(cls, r) == 0:
            cost -= 1 + weight(cls)
    for _, cls, r, eff in regs:
        if eff & 2 and not fixed(cls, r) and count(cls, r) != 0 and not (eff & 1):
            cost += weight(cls)
    return cost

def sched_pick():
    if not SS.on:
        return
    chosen = reg('rax') & 0xffffffff
    sp = reg('rsp') & 0xffffffff
    cycle = u32(sp) & 0xffff
    if not chosen:
        SS.refused = set()      # nothing could be issued this cycle; the clock advances
        return
    nodes = dag_list()
    allready = [nd for nd in nodes if nd['preds'] == 0 and nd['earliest'] <= cycle]
    refused = [nd for nd in allready if nd['addr'] in SS.refused]
    ready = [nd for nd in allready if nd['addr'] not in SS.refused]
    SS.refused = set()
    waiting = [nd for nd in nodes if nd['preds'] == 0 and nd['earliest'] > cycle]
    for nd in ready:
        nd['unb'] = unblock_count(nd)
    # replay the selection rule
    sim = None; reason = 'only ready instruction'
    if ready:
        best = ready[0]
        reason = 'only ready instruction' if len(ready) == 1 else 'tie on every rule: earliest original position'
        for nd in ready[1:]:
            bcrit = best['deadline'] <= cycle; ncrit = nd['deadline'] <= cycle
            if bcrit and not ncrit:
                continue
            if ncrit and not bcrit:
                best = nd; reason = 'rule 1: deadline %d <= cycle %d (critical)' % (nd['deadline'], cycle); continue
            if best['unb'] > nd['unb']:
                if reason.startswith('tie'): reason = 'rule 2: unblocks more successors (%d)' % best['unb']
                continue
            if best['unb'] < nd['unb']:
                best = nd; reason = 'rule 2: unblocks more successors (%d)' % nd['unb']; continue
            if best['pathlen'] > nd['pathlen']:
                if reason.startswith('tie'): reason = 'rule 3: longer path to block end (len %d)' % best['pathlen']
                continue
            if best['pathlen'] < nd['pathlen']:
                best = nd; reason = 'rule 3: longer path to block end (len %d)' % nd['pathlen']; continue
            if SS.pre:
                if best['prio'] > nd['prio']:
                    best = nd; reason = 'rule 4: lower pri class (%d)' % nd['prio']; continue
                if best['prio'] < nd['prio'] and reason.startswith('tie'):
                    reason = 'rule 4: lower pri class (%d)' % best['prio']
        sim = best
    press = pressure_classes() if SS.pre else []
    if press and ready:
        best = ready[0]; bc = pressure_cost(best['instr']); best['pc'] = bc
        for nd in ready[1:]:
            c = pressure_cost(nd['instr']); nd['pc'] = c
            if c < bc:
                best = nd; bc = c
        sim = best
        reason = 'only ready instruction' if len(ready) == 1 else 'lowest pressure cost pc=%d%s' % (
            bc, ' (tie -> earliest original position)' if sum(1 for n in ready if n['pc'] == bc) > 1 else '')
    def tag(nd):
        return '%d[dl=%d unb=%d len=%d pri=%d%s]' % (SS.ids.get(nd['addr'], -1), nd['deadline'], nd['unb'], nd['pathlen'], nd['prio'],
                                                   ' pc=%d' % nd['pc'] if 'pc' in nd else '')
    cid = SS.ids.get(chosen, -1)
    note = ''
    if sim is None or sim['addr'] != chosen:
        note = '   !! diag could not reproduce this pick (expected %s)' % (
            SS.ids.get(sim['addr'], -1) if sim else 'none')
        reason = 'see note'
    out('   cycle %-2d ready: %s%s%s' % (cycle, '  '.join(tag(n) for n in ready),
                                     ('   (REFUSED by the machine model this cycle, resource busy: %s)' % ' '.join(str(SS.ids.get(n['addr'], -1)) for n in refused)) if refused else '',
                                     ('   (latency-held: %s)' % ' '.join(str(SS.ids.get(n['addr'], -1)) for n in waiting)) if waiting else ''))
    out('            -> pick %d  %-34s  %s%s' % (cid, SS.text.get(chosen, '?')[:34], reason, note))

# ---------------------------------------------------------------- oracle (writes guest data)
# Edits arrive pre-parsed from mwccdiag.py (see oracle.py for the SPEC syntax).
ORACLE = CFG.get('oracle') or []          # list of edit dicts
ORACLE_LIST = CFG.get('oracle_list')      # {'pass': title, 'out': path}: machine-readable listing for --oracle-search
ARENA = CFG.get('arena')                  # [start, end): guest-writable slack after .bss, for new PCode / IG edges
ORC = {'next': ARENA[0] if ARENA else 0, 'ghosts': [], 'log': []}

def w32(a, v): gdb.selected_inferior().write_memory(a, struct.pack('<I', v & 0xffffffff))
def w16(a, v): gdb.selected_inferior().write_memory(a, struct.pack('<h', v))
def wbytes(a, b): gdb.selected_inferior().write_memory(a, bytes(b))

def arena_alloc(n):
    a = (ORC['next'] + 15) & ~15
    if not ARENA or a + n > ARENA[1]:
        raise RuntimeError('oracle arena exhausted (%d bytes asked, %d left)' % (n, (ARENA[1] - a) if ARENA else 0))
    ORC['next'] = a + n
    wbytes(a, b'\0' * n)
    return a

def oracle_blocks():
    """[(block addr, index, [pcode addrs])] in layout order."""
    res = []
    b = u32(G['pcbasicblocks'])
    while b:
        lst = []
        p = u32(b + 0x14)
        while p and len(lst) < 100000:
            lst.append(p); p = u32(p)
        res.append((b, u32(b + 0x1c), lst))
        b = u32(b)
    return res

def oracle_block(idx):
    for b, i, lst in oracle_blocks():
        if i == idx:
            return b, lst
    raise RuntimeError('no block B%d' % idx)

def relink(blk, lst):
    """Make LST (PCode addresses) the instruction list of BLK, in that order."""
    for k, p in enumerate(lst):
        w32(p, lst[k + 1] if k + 1 < len(lst) else 0)
        w32(p + 4, lst[k - 1] if k else 0)
        w32(p + 8, blk)
    w32(blk + 0x14, lst[0] if lst else 0)
    w32(blk + 0x18, lst[-1] if lst else 0)
    w16(blk + 0x2c, len(lst))

def pcode_size(p):
    return 0x34 + 22 * max(0, s16(p + 0x22))

def fresh_vreg(cls):
    a = G['used_virtual'] + 4 * cls
    n = u32(a)
    w32(a, n + 1)
    return n

def reg_args(p):
    """[(arg address, class, reg, effect)] of PCode P."""
    res = []
    for i in range(max(0, s16(p + 0x22))):
        a = p + 0x34 + 22 * i
        if u8(a) == 0:
            res.append((a, u8(a + 1), s16(a + 4), u16(a + 2)))
    return res

def ltxt(p):
    i = read_insn(p)
    return ('L%d ' % i.line if i.line > 0 else '') + fmt_insn(i, {b: k for b, k, _ in oracle_blocks()})

def olog(s):
    ORC['log'].append(s)
    out('   ' + s)

def show_block(tag, idx):
    try:
        b, lst = oracle_block(idx)
    except RuntimeError:
        return
    out('  %s B%d (%d instructions; [k] = position used by the SPEC):' % (tag, idx, len(lst)))
    for k, p in enumerate(lst):
        mark = '  +ghost' if p in [g['addr'] for g in ORC['ghosts']] else ('  +new' if ARENA and ARENA[0] <= p < ARENA[1] else '')
        out('     [%2d] %s%s' % (k, ltxt(p), mark))

def parse_regref(s):
    """'r44' / 'f40' virtual, 's0' / 'v0' / '$f3' / 'gpr5' physical -> (class, number)."""
    s = s.strip()
    if s.startswith('$f') and s[2:].isdigit():
        return 1, int(s[2:])
    if s[0] in 'rf' and s[1:].isdigit():
        return (0 if s[0] == 'r' else 1), int(s[1:])
    if s in GPR:
        return 0, GPR.index(s)
    if s == 's8':
        return 0, 30
    raise RuntimeError('bad register %r' % s)

def rename_reg(cls, old, new, only=None):
    n = 0
    for b, i, lst in oracle_blocks():
        for p in lst:
            if only is not None and p not in only:
                continue
            for a, c, r, eff in reg_args(p):
                if c == cls and r == old:
                    w16(a + 4, new); n += 1
    return n

def make_copy(src, rename_defs=True):
    """Copy PCode SRC into the arena; defs become fresh virtual registers (so the copy is dead)."""
    size = pcode_size(src)
    p = arena_alloc(size)
    wbytes(p, rd(src, size))
    fresh = []
    if rename_defs:
        for a, c, r, eff in reg_args(p):
            if eff & 2 and not (eff & 1):
                if c > 1 and r < first_virtual(c):
                    continue
                v = fresh_vreg(c)
                w16(a + 4, v); fresh.append(regname(c, v))
    return p, fresh

def make_li(template_block):
    """A new `li rNEW, 0` (fresh virtual GPR).  The header is copied from an existing li of the function."""
    tmpl = None
    for b, i, lst in oracle_blocks():
        for p in lst:
            if OPN.get(u16(p + 0x20)) == 'li' and s16(p + 0x22) == 2:
                tmpl = p; break
        if tmpl:
            break
    if tmpl is None:
        raise RuntimeError('no `li` in the function to copy the PCode header from; use dup/ghost instead')
    p, fresh = make_copy(tmpl)
    a = p + 0x34 + 22
    raw = bytearray(rd(a, 22))
    if raw[0] in (2, 3):
        raw[2:6] = b'\0\0\0\0'; raw[14:18] = b'\0\0\0\0'
        wbytes(a, raw)
    return p, fresh

def resolve_pos(s):
    """'B0.5' -> (block index, position)."""
    b, _, n = s.upper().lstrip('B').partition('.')
    return int(b), int(n) if n else 0

def oracle_edit(e):
    op = e['op']
    if op in ('del', 'dup', 'ghost', 'swap', 'move', 'order', 'li'):
        bi, n = resolve_pos(e['pos'])
        blk, lst = oracle_block(bi)
        show = [bi]
        if op == 'del':
            p = lst.pop(n); olog('del B%d[%d]: %s' % (bi, n, ltxt(p)))
            relink(blk, lst)
        elif op in ('dup', 'ghost', 'li'):
            if op == 'li':
                p, fresh = make_li(blk)
                at = resolve_pos(e['at']) if e.get('at') else (bi, n)
            else:
                p, fresh = make_copy(lst[n])
                at = resolve_pos(e['at']) if e.get('at') else (bi, n + 1)
            tb, tl = (blk, lst) if at[0] == bi else oracle_block(at[0])
            tl.insert(at[1], p)
            relink(tb, tl)
            if op == 'ghost' or e.get('ghost'):
                ORC['ghosts'].append({'addr': p, 'until': e['until'], 'block': at[0]})
            olog('%s B%d[%d] -> inserted at B%d[%d]: %s   (new def %s%s)' % (
                op, bi, n, at[0], at[1], ltxt(p), ','.join(fresh) or 'none',
                ', removed again after "%s"' % e['until'] if 'until' in e else ''))
            if at[0] != bi:
                show.append(at[0])
        elif op == 'swap':
            b2, m = resolve_pos(e['pos2'])
            if b2 != bi:
                raise RuntimeError('swap works inside one block')
            lst[n], lst[m] = lst[m], lst[n]
            relink(blk, lst); olog('swap B%d[%d] <-> [%d]' % (bi, n, m))
        elif op == 'move':
            b2, m = resolve_pos(e['pos2'])
            if b2 != bi:
                raise RuntimeError('move works inside one block')
            p = lst.pop(n); lst.insert(m, p)
            relink(blk, lst); olog('move B%d[%d] -> [%d]: %s' % (bi, n, m, ltxt(p)))
        elif op == 'order':
            perm = e['perm']
            rest = [k for k in range(len(lst)) if k not in perm]
            new = [lst[k] for k in perm] + [lst[k] for k in rest]
            relink(blk, new); olog('order B%d: %s (+ the rest in order)' % (bi, ','.join(map(str, perm))))
        for s in show:
            show_block('after edit:', s)
    elif op == 'merge':
        c1, x = parse_regref(e['a']); c2, y = parse_regref(e['b'])
        if c1 != c2:
            raise RuntimeError('merge: different register classes')
        n = rename_reg(c1, y, x)
        olog('merge %s <- %s: %d operands renamed (they are now one web)' % (regname(c1, x), regname(c2, y), n))
    elif op == 'xchg':
        c1, x = parse_regref(e['a']); c2, y = parse_regref(e['b'])
        if c1 != c2:
            raise RuntimeError('xchg: different register classes')
        tmp = fresh_vreg(c1)
        n = rename_reg(c1, x, tmp); rename_reg(c1, y, x); rename_reg(c1, tmp, y)
        olog('xchg %s <-> %s: virtual numbers exchanged (%d operands); the allocator colours higher numbers first' % (
            regname(c1, x), regname(c2, y), n))
    elif op == 'pin':
        c1, x = parse_regref(e['a']); c2, y = parse_regref(e['b'])
        if c1 != c2:
            raise RuntimeError('pin: different register classes')
        n = rename_reg(c1, x, y)
        olog('pin %s -> %s: %d operands now use the physical register' % (regname(c1, x), regname(c2, y, 10 ** 6), n))
    elif op == 'interfere':
        pass   # applied at every colouring of the class (simplify entry)
    else:
        raise RuntimeError('unknown oracle op %r' % op)

def oracle_ghost_removal(title):
    for g in list(ORC['ghosts']):
        if g['until'] != title:
            continue
        ORC['ghosts'].remove(g)
        for b, i, lst in oracle_blocks():
            if g['addr'] in lst:
                olog('ghost removed at "%s" from B%d[%d]: %s' % (title, i, lst.index(g['addr']), ltxt(g['addr'])))
                lst.remove(g['addr']); relink(b, lst)
                break
        else:
            olog('!! ghost not found any more at "%s" (a pass replaced it)' % title)

def oracle_listing(path):
    """JSON lines describing every block at this pass (for --oracle-search)."""
    with open(path, 'w') as f:
        for b, i, lst in oracle_blocks():
            for k, p in enumerate(lst):
                ins = read_insn(p)
                regs = [(c, r, eff) for _, c, r, eff in reg_args(p)]
                f.write(json.dumps({'block': i, 'pos': k, 'op': OPN.get(ins.op, 'op%d' % ins.op), 'text': ltxt(p),
                                    'regs': [(regname(c, r), c, r, eff, r >= first_virtual(c)) for c, r, eff in regs]}) + '\n')

def oracle_at_pass(title):
    oracle_ghost_removal(title)
    if ORACLE_LIST and ORACLE_LIST['pass'] == title:
        oracle_listing(ORACLE_LIST['out'])
    todo = [e for e in ORACLE if e['pass'] == title and e['op'] != 'interfere']
    if not todo:
        return
    for e in todo:
        e['applied'] = True
    out('=' * 78)
    out('ORACLE EDIT at "%s" (before the next pass runs)   *** DIAGNOSTIC ONLY: the object is NOT a real compile ***' % title)
    blocks = sorted({resolve_pos(e['pos'])[0] for e in todo if 'pos' in e})
    for bi in blocks:
        show_block('before edit:', bi)
    for e in todo:
        try:
            oracle_edit(e)
        except Exception as ex:
            olog('!! oracle edit %s failed: %s' % (e.get('text', e), ex))

def block_offsets():
    """Final layout: code offset range of every block (one PCode = one word after 'After NOP',
    p2alignl pads with nops; function-relative, assuming the function starts 16-byte aligned)."""
    off = 0
    parts = []
    for b, i, lst in oracle_blocks():
        start = None
        for p in lst:
            if OPN.get(u16(p + 0x20)) == 'p2alignl':      # alignment pseudo-op: pads with nops, no word itself
                args = read_args(p, s16(p + 0x22))
                n = 1 << (args[0][1] if args and args[0][0] == 'imm' else 3)
                off = (off + n - 1) & ~(n - 1)
                continue
            if start is None:
                start = off
            off += 4
        if start is not None:
            parts.append('B%d +0x%x..+0x%x' % (i, start, off - 4))
    out('=' * 78)
    out('BLOCK OFFSETS (final code, function-relative):')
    for k in range(0, len(parts), 6):
        out('   ' + '   '.join(parts[k:k + 6]))

def simplify_entry():
    """Add the requested interference edges before the allocator simplifies the graph."""
    if not ST.active:
        return
    cls = u8(G['coloring_class'])
    for e in ORACLE:
        if e['op'] != 'interfere':
            continue
        c1, x = parse_regref(e['a']); c2, y = parse_regref(e['b'])
        if c1 != cls or c2 != cls:
            continue
        lim = u32(G['used_virtual'] + 4 * cls)
        if x >= lim or y >= lim:
            olog('!! interfere %s: register beyond the graph' % e['text']); continue
        a, b = min(x, y), max(x, y)
        na, nb = node_addr(a), node_addr(b)
        if b in neighbours(read_node(na)):
            olog('interfere %s %s: already interfere (no change)' % (regname(cls, a), regname(cls, b))); e['applied'] = True; continue
        edge = arena_alloc(16)
        w16(edge + 0xc, a); w16(edge + 0xe, b)
        w32(edge + 4, u32(na + 0x1a)); w32(na + 0x1a, edge)
        w32(edge + 8, u32(nb + 0x1a)); w32(nb + 0x1a, edge)
        w16(na + 0x16, s16(na + 0x16) + 1); w16(nb + 0x16, s16(nb + 0x16) + 1)
        out('=' * 78)
        out('ORACLE EDIT at colouring class %d: added interference edge %s -- %s   *** DIAGNOSTIC ONLY ***' % (
            cls, regname(cls, a), regname(cls, b)))
        olog('interfere %s %s: edge added' % (regname(cls, a), regname(cls, b)))
        e['applied'] = True

# ---------------------------------------------------------------- opt-trace (front-end IR optimiser dump)
OPT = CFG.get('opt_trace')                # {'log': path} or None
OPTS = {'opened': False}

def iro_init_dump():
    """IRO_InitializeDump is entered with the dump flag forced to 0; set it so the routine opens its log."""
    wbytes(G['iro_dump_flag'], b'\1')

def iro_fopen():
    """At the fopen call: replace the '<source>.log' name with our scratch log path."""
    sp = reg('rsp') & 0xffffffff
    buf = u32(sp)
    wbytes(buf, OPT['log'].encode() + b'\0')
    OPTS['opened'] = True

def iro_entry():
    """IRO_Optimizer(func, stmts): dump only while the target function is optimised."""
    sp = reg('rsp') & 0xffffffff
    fobj = u32(sp + 4)
    name = cstr(u32(fobj + 8) + 0xa) if fobj else ''
    on = name_matches(name) and u32(G['iro_dump_file']) != 0
    wbytes(G['iro_dump_flag'], b'\1' if on else b'\0')

def iro_dump_after():
    """IRO_DumpAfterPhase(title, enabled): every call site passes enabled=0; pass 1 while tracing."""
    if u8(G['iro_dump_flag']):
        sp = reg('rsp') & 0xffffffff
        wbytes(sp + 8, b'\1')

# ---------------------------------------------------------------- breakpoints
class State:
    active = False
    seen = []
    done = False
ST = State()
WORK = []

class Hook(gdb.Breakpoint):
    def __init__(self, addr, fn, always=False):
        super().__init__('*%#x' % addr, internal=True)
        self.fn = fn; self.always = always
        if not always:
            self.enabled = False
            WORK.append(self)
    def stop(self):
        try:
            self.fn()
        except Exception as e:      # never leave the compiler stopped
            out('!! diag error in %s: %r' % (getattr(self.fn, '__name__', '?'), e))
        return False

def set_active(on):
    ST.active = on
    for b in WORK:
        b.enabled = on

def name_matches(name):
    return name == TARGET or name.startswith(TARGET + '__')

def make_title_hook(addr, title, espoff, first):
    def fn():
        if first:
            sp = reg('rsp') & 0xffffffff
            name = cstr(u32(sp + espoff))
            ST.seen.append(name)
            if name_matches(name) and not ST.done:
                set_active(True)
                out('FUNCTION %s' % name)
            elif ST.active:
                set_active(False); ST.done = True
        if not ST.active:
            return
        if 'all' in PASSES or title in PASSES:
            blocks = dump_pcode(title)
        if ORACLE or ORACLE_LIST:
            oracle_at_pass(title)
        if title == 'After NOP' and CFG.get('block_offsets'):
            block_offsets()
        if title in ('After schedule before', 'Second time peephole') or (title == 'After Loop Invariant'):
            CS.vregs = vreg_table(read_blocks())
    fn.__name__ = 'title:' + title
    return fn

def color_entry_hook():
    if CS.vregs is None:
        CS.vregs = vreg_table(read_blocks())
    color_entry()

def install():
    titles = A['titles']
    for k, (addr, title, espoff) in enumerate(titles):
        first = (title == 'After code selection')
        h = Hook(addr, make_title_hook(addr, title, espoff, first), always=first)
    if WANT_COLOR:
        Hook(P['color_entry'], color_entry_hook)
        Hook(P['color_exit'], color_exit)
    if WANT_SCHED:
        Hook(P['sched_entry'], sched_entry)
        Hook(P['sched_dag'], sched_dag)
        Hook(P['sched_pick'], sched_pick)
        Hook(P['issue_ret1'], issue_ret('rsi'))
        Hook(P['issue_ret2'], issue_ret('rdi'))
        Hook(P['issue_ret3'], issue_ret('rdi'))
    if any(e['op'] == 'interfere' for e in ORACLE):
        Hook(P['simplify_entry'], simplify_entry)
    if OPT:
        Hook(P['iro_init_dump'], iro_init_dump, always=True)
        Hook(P['iro_fopen'], iro_fopen, always=True)
        Hook(P['iro_entry'], iro_entry, always=True)
        Hook(P['iro_dump_after'], iro_dump_after, always=True)

INSTALLED = [False]
def maybe_install():
    """Called on every mmap until wibo has mapped the PE image; then installs the hooks."""
    if INSTALLED[0]:
        return
    try:
        if rd(A['titles'][0][0], 2) == b'\x80\x3d':
            install()
            INSTALLED[0] = True
            gdb.execute('delete 1')
    except gdb.MemoryError:
        pass

def finish(ev=None):
    if not ST.seen or not any(name_matches(n) for n in ST.seen):
        out('!! function %r was not compiled as a separate function. Functions seen: %s' % (TARGET, ' '.join(ST.seen)))
    for e in ORACLE:
        if not e.get('applied'):
            out('!! oracle edit %r never applied: its pass "%s" did not run for this function' % (e['text'], e['pass']))
    for g in ORC['ghosts']:
        out('!! ghost never removed: pass "%s" did not run after it was inserted' % g['until'])
    OUT.flush()

gdb.execute('set pagination off')
gdb.execute('set confirm off')
gdb.execute('set debuginfod enabled off')
gdb.events.exited.connect(finish)
