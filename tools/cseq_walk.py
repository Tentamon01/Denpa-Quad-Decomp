"""Walk every command of every CSEQ in sound.bcsar following jumps/calls/track starts; reports unknown opcodes and coverage. python -I cseq_walk.py <sound.bcsar>"""
import struct,sys,collections
d=open(sys.argv[1],'rb').read(); u32=lambda b,o: struct.unpack_from('<I',b,o)[0]; u16=lambda b,o: struct.unpack_from('<H',b,o)[0]
INFO=u32(d,0x14+12*1+4)+8   # second block is INFO
FILE=u32(d,0x14+12*2+4)+8
def tab(slot):
    t=INFO+u32(d,INFO+8*slot+4); n=u32(d,t); return [t+u32(d,t+8+8*i) for i in range(n)]
files=tab(6)
def varint(b,p):
    v=0
    while True:
        c=b[p]; p+=1; v=(v<<7)|(c&0x7f)
        if not c&0x80: return v,p
U8={0xc0,0xc1,0xc2,0xc3,0xc4,0xc5,0xc6,0xc7,0xc8,0xc9,0xca,0xcb,0xcc,0xcd,0xce,0xcf,0xd0,0xd1,0xd2,0xd3,0xd4,0xd5,0xd6,0xd7,0xd8,0xd9,0xda,0xdb,0xdc,0xdd,0xde,0xdf}
U16={0xe0,0xe1,0xe3}
NONE={0xfc,0xfd,0xff}
def walk(b,starts):
    seen={}; unk=collections.Counter(); todo=list(starts); ops=collections.Counter()
    while todo:
        p=todo.pop()
        while True:
            if p in seen or p>=len(b): break
            s=p; op=b[p]; p+=1
            if op<0x80: _,p=varint(b,p+1)  # velocity then length
            elif op in (0x80,0x81): _,p=varint(b,p)
            elif op==0x88: todo.append(int.from_bytes(b[p+1:p+4],'big')); p+=4
            elif op in (0x89,0x8a):
                t=int.from_bytes(b[p:p+3],'big'); todo.append(t); p+=3
            elif 0xb0<=op<=0xbf: p+=1
            elif op in U8: p+=1
            elif op in U16: p+=2
            elif op==0xf0: p+=1+1+2
            elif op==0xfe: p+=2
            elif op in NONE: pass
            elif op in (0xa0,0xa1,0xa2,0xa3):          # prefixes: a0 random (min,max as s16), a1 variable (u8), a2 if (no operand), a3 time (value then s16 time)
                c=b[p]
                if op==0xa2: pass                       # the next command is run only if the condition holds; it is decoded on its own
                else:
                    p+=1
                    w=2 if c in U16 else 1 if (c in U8 or 0xb0<=c<=0xbf) else (3 if c<0x80 else 1)
                    if c<0x80: unk['prefix-note']+=1; break
                    p+=(4 if op==0xa0 else 1 if op==0xa1 else w+2) if op!=0xa3 else w+2
                    if op==0xa0: p+=0
            else: unk[hex(op)]+=1; break
            seen[s]=op; ops[op]+=1
            if op==0xff or op==0x89: break
            if op==0xfd: break   # return
    return seen,unk,ops
tot_unk=collections.Counter(); alls=collections.Counter()
for fi,f in enumerate(files):
    if u32(d,f)&0xffff!=0x220c or u32(d,f+0xc)&0xffff!=0x1f00: continue
    off,size=u32(d,f+0x10),u32(d,f+0x14); s=d[FILE+off:FILE+off+size]
    if s[:4]!=b'CSEQ': continue
    nb=struct.unpack_from('<H',s,0x10)[0]; blk={}
    for i in range(nb):
        fl,_,o,sz=struct.unpack_from('<HHII',s,0x14+12*i); blk[fl]=(o,sz)
    dofs,dsz=blk[0x5000]; data=s[dofs+8:dofs+dsz]
    lo,ls=blk[0x5001]; n=u32(s,lo+8); labels=[u32(s,lo+12+8*i+4) for i in range(n)]
    # label entries: refs to {offset ref; name}
    starts=[]
    for i in range(n):
        e=lo+8+u32(s,lo+12+8*i+4); starts.append(u32(s,e+4))
    seen,unk,ops=walk(data,starts or [0])
    cov=sum(1 for _ in seen)
    tot_unk.update(unk); alls.update(ops)
    print(f'file {fi}: {len(data)} bytes, {n} labels, {len(seen)} commands{", UNKNOWN "+str(dict(unk)) if unk else ""}')
print('unknown opcodes overall',dict(tot_unk))
print('opcodes used',sorted((hex(k),v) for k,v in alls.items() if k>=0x80))
