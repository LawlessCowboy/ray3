import struct,re,sys
def load(path):
    d=open(path,'rb').read()
    pe=struct.unpack_from('<I',d,0x3c)[0]
    nsec=struct.unpack_from('<H',d,pe+6)[0]
    opt=struct.unpack_from('<H',d,pe+20)[0]
    base=struct.unpack_from('<I',d,pe+52)[0]
    secs=[]
    for i in range(nsec):
        o=pe+24+opt+40*i
        name=d[o:o+8].rstrip(b'\0').decode()
        vs,va,rs,ro=struct.unpack_from('<IIII',d,o+8)
        secs.append((name,base+va,vs,ro,rs))
    return d,secs
def va2off(secs,va):
    for n,a,vs,ro,rs in secs:
        if a<=va<a+rs: return ro+va-a
    return None
def cstr(d,secs,va):
    o=va2off(secs,va)
    if o is None: return None
    e=d.find(b'\0',o)
    if e-o>40: return None
    try: return d[o:e].decode('ascii')
    except: return None
def opnames(path):
    d,secs=load(path)
    text=[s for s in secs if s[0]=='.text'][0]
    t=d[text[3]:text[3]+text[4]]
    res={}
    # push name ; push op (imm8 or imm32) ; call target  -- find the dominant call target
    cands={}
    for m in re.finditer(rb'\x68(....)(?:\x6a(.)|\x68(....))\xe8(....)',t,re.S):
        name=cstr(d,secs,struct.unpack('<I',m.group(1))[0])
        if not name or not re.fullmatch(r'[a-z0-9_.]+',name): continue
        if (m.group(3) and struct.unpack('<I',m.group(3))[0] > 4000): continue
        op=m.group(2)[0] if m.group(2) else struct.unpack('<I',m.group(3))[0]
        tgt=(text[1]+m.end()+struct.unpack('<i',m.group(4))[0])&0xffffffff
        cands.setdefault(tgt,{})[op]=name
    res={}
    for tab in sorted(cands.values(),key=len,reverse=True):
        if len(tab) < 8: continue
        for op,name in tab.items(): res.setdefault(op,name)
    return res
if __name__=='__main__':
    r=opnames(sys.argv[1]); print(len(r)); print(sorted(r.items())[:80])
