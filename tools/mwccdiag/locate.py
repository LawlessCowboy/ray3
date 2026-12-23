import json, re, struct, os
from opnames import load, va2off, cstr
HERE = os.path.dirname(os.path.abspath(__file__))
TITLES = ['After code selection', 'After coalesceregisters', 'After pipeline1', 'After  first time CSE',
          'After peephole', 'Macro Expansion B', 'After CSE', 'After Loop Invariant', 'After coalesce registers',
          'After schedule before', 'Second time peephole', 'After register', 'After Peephole (after)',
          'After macro expansion', 'After conditional move optimization', 'After dividefix operation',
          'After binary1', 'After block optimization', 'After schedule after', 'After NOP']
def locate(exe):
    sigs = json.load(open(os.path.join(HERE, 'sigs.json')))
    d, secs = load(exe)
    text = [s for s in secs if s[0] == '.text'][0]
    t = d[text[3]:text[3] + text[4]]
    res = {'funcs': {}, 'globals': {}, 'points': {}, 'titles': [], 'errors': []}
    for name, f in sigs['funcs'].items():
        sig = f['sig']
        pat = b''.join(b'.' if sig[i:i + 2] == '??' else re.escape(bytes.fromhex(sig[i:i + 2])) for i in range(0, len(sig), 2))
        hits = [m.start() for m in re.finditer(pat, t, re.S)]
        if len(hits) != 1:
            res['errors'].append(f'{name}: {len(hits)} signature hits'); continue
        res['funcs'][name] = text[1] + hits[0]
    for name, (fn, off) in sigs['globals'].items():
        if fn in res['funcs']:
            res['globals'][name] = struct.unpack_from('<I', d, va2off(secs, res['funcs'][fn] + off))[0]
    for name, (fn, off) in sigs['points'].items():
        if fn in res['funcs']: res['points'][name] = res['funcs'][fn] + off
    # pass-title sites in the code generator driver: cmp byte [flag],0 ; je ; push title ; push [esp+N] ; call stub
    data = [s for s in secs if s[0] == '.data'][0]
    for title in TITLES:
        o = d.find(title.encode() + b'\0', data[3])
        if o < 0: continue
        va = data[1] + o - data[3]
        for m in re.finditer(re.escape(b'\x68' + struct.pack('<I', va)) + b'\xff\x74\x24(.)\xe8'.replace(b'\x24', b'\\\x24'), t, re.S):
            push = m.start()
            k = t.rfind(b'\x80\x3d', max(0, push - 40), push)
            if k < 0: continue
            res['titles'].append((text[1] + k, title, m.group(1)[0] - 4))
    res['titles'].sort()
    return res
if __name__ == '__main__':
    import sys
    r = locate(sys.argv[1])
    print({k: hex(v) for k, v in r['funcs'].items()}); print({k: hex(v) for k, v in r['globals'].items()})
    print(len(r['titles']), [(hex(a), t, n) for a, t, n in r['titles']][:3], r['errors'])
