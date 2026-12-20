#!/usr/bin/env python3
"""Developer helper: build sigs.json from the reference build (3.0.3-020716).

Each backend routine is stored as a masked byte signature (absolute addresses
found through the PE relocation table and call rel32 displacements are wild),
so mwccdiag can locate the same routine and its globals in other builds."""
import json, os, struct, subprocess, sys
from opnames import load, va2off
REF = sys.argv[1]
FUNCS = {  # name: (start, end)
    'ra_driver':      (0x4ae9e0, 0x4aeb3c),
    'simplify':       (0x4ae3b0, 0x4ae6e0),
    'colorgraph':     (0x4ae6e0, 0x4ae86a),
    'rewrite':        (0x4ae870, 0x4ae9e0),
    'avail_mask':     (0x498e20, 0x498e59),
    'n_colors':       (0x498df0, 0x498e15),
    'get_nonvolatile':(0x498e60, 0x498e99),
    'schedule_all':   (0x4ae360, 0x4ae3a1),
    'scheduleblock':  (0x4ae210, 0x4ae34b),
    'select':         (0x4ae060, 0x4ae1c8),
    'priority':       (0x4ad7c0, 0x4ad839),
    'pressure':       (0x4ad600, 0x4ad62a),
    'pressure_cost':  (0x4ad630, 0x4ad7c0),
    # front-end IR optimiser (IRO) dump support, used by --opt-trace
    'iro_optimizer':  (0x43a660, 0x43a6ce),
    'iro_dump_after': (0x4c5cb0, 0x4c5cf9),
    'iro_init_dump':  (0x4c5ef0, 0x4c5f6e),
}
# name: (function, offset of the dword inside the function)
GLOBALS = {
    'pcbasicblocks':  ('rewrite', 0x4ae873 + 2 - 0x4ae870),
    'ig_nodes':       ('simplify', 0x4ae3f1 + 2 - 0x4ae3b0),
    'coloring_class': ('simplify', 0x4ae3b7 + 2 - 0x4ae3b0),
    'first_virtual':  ('simplify', 0x4ae3d5 + 3 - 0x4ae3b0),
    'used_virtual':   ('simplify', 0x4ae49e + 3 - 0x4ae3b0),
    'reg_state':      ('n_colors', 0x498dfb + 2 - 0x498df0),
    'volatile_list':  ('avail_mask', 0x498e2d + 3 - 0x498e20),
    'n_volatile':     ('avail_mask', 0x498e4e + 3 - 0x498e20),
    'nonvol_list':    ('get_nonvolatile', 0x498e90 + 3 - 0x498e60),
    'n_nonvol':       ('get_nonvolatile', 0x498e70 + 3 - 0x498e60),
    'nonvol_used':    ('get_nonvolatile', 0x498e69 + 3 - 0x498e60),
    'nonvol_base':    ('colorgraph', 0x4ae6fa + 3 - 0x4ae6e0),
    'dag_nodes':      ('scheduleblock', 0x4ae23a + 2 - 0x4ae210),
    'pre_ra_flag':    ('select', 0x4ae0a4 + 2 - 0x4ae060),
    'live_count':     ('pressure', 0x4ad607 + 3 - 0x4ad600),
    'live_limit':     ('pressure', 0x4ad60e + 3 - 0x4ad600),
    'use_counts':     ('pressure_cost', 0x4ad666 + 3 - 0x4ad630),
    'machine':        ('scheduleblock', 0x4ae21b + 2 - 0x4ae210),
    'iro_dump_flag':  ('iro_init_dump', 0x4c5ef6 + 2 - 0x4c5ef0),
    'iro_dump_file':  ('iro_init_dump', 0x4c5f57 + 1 - 0x4c5ef0),
}
# breakpoints: name: (function, offset)
POINTS = {
    'color_entry':   ('colorgraph', 0),
    'color_exit':    ('colorgraph', 0x4ae85e - 0x4ae6e0),
    'sched_entry':   ('scheduleblock', 0),
    'sched_dag':     ('scheduleblock', 0x4ae27c - 0x4ae210),
    'sched_pick':    ('scheduleblock', 0x4ae2da - 0x4ae210),
    'issue_ret1':    ('select', 0x4ae08b - 0x4ae060),
    'issue_ret2':    ('select', 0x4ae0e2 - 0x4ae060),
    'issue_ret3':    ('select', 0x4ae142 - 0x4ae060),
    'simplify_entry':('simplify', 0),
    'iro_entry':     ('iro_optimizer', 0),
    'iro_dump_after':('iro_dump_after', 0),
    'iro_init_dump': ('iro_init_dump', 0),
    'iro_fopen':     ('iro_init_dump', 0x4c5f50 - 0x4c5ef0),
}
d, secs = load(REF)
pe = struct.unpack_from('<I', d, 0x3c)[0]
base = struct.unpack_from('<I', d, pe + 52)[0]
rva, size = struct.unpack_from('<II', d, pe + 24 + 96 + 5 * 8)
relocs = set()
o = va2off(secs, base + rva); end = o + size
while o < end:
    page, bsz = struct.unpack_from('<II', d, o)
    if bsz == 0: break
    for i in range((bsz - 8) // 2):
        e = struct.unpack_from('<H', d, o + 8 + 2 * i)[0]
        if e >> 12 == 3: relocs.add(base + page + (e & 0xfff))
    o += bsz
out = {'reference': REF.split('/')[-2], 'funcs': {}, 'globals': GLOBALS, 'points': POINTS}
for name, (s, e) in FUNCS.items():
    raw = bytearray(d[va2off(secs, s):va2off(secs, e)])
    mask = [True] * len(raw)
    for a in range(s, e):
        if a in relocs:
            for k in range(4):
                if a - s + k < len(mask): mask[a - s + k] = False
    dis = subprocess.run(['objdump', '-d', '-M', 'intel', f'--start-address={s:#x}', f'--stop-address={e:#x}', REF],
                         capture_output=True, text=True).stdout
    for line in dis.splitlines():
        p = line.split('\t')
        if len(p) >= 3 and p[0].strip().endswith(':'):
            a = int(p[0].strip()[:-1], 16); b = p[1].split()
            if b and b[0] in ('e8', 'e9') and len(b) == 5:
                for k in range(1, 5): mask[a - s + k] = False
    out['funcs'][name] = {'ref_va': s, 'sig': ''.join(f'{b:02x}' if m else '??' for b, m in zip(raw, mask))}
json.dump(out, open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'sigs.json'), 'w'), indent=1)
print('wrote sigs.json', {k: len(v['sig']) // 2 for k, v in out['funcs'].items()})
