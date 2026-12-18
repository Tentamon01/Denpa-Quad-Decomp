"""Explore a CSAR sound archive: python decomp/tools/csar.py <sound.bcsar> [list|sound <id>]"""
import struct,sys,collections
d=open(sys.argv[1],'rb').read()
u32=lambda o: struct.unpack_from('<I',d,o)[0]; u16=lambda o: struct.unpack_from('<H',d,o)[0]
blocks={}
for i in range(u16(0x10)):
    flag,_,off,size=struct.unpack_from('<HHII',d,0x14+12*i); blocks[d[off:off+4]]=(off,size)
INFO=blocks[b'INFO'][0]+8; STRG=blocks[b'STRG'][0]; FILE=blocks[b'FILE'][0]
def table(slot):
    t=INFO+u32(INFO+8*slot+4); n=u32(t); return [t+u32(t+8+8*i) for i in range(n)]
sounds=table(0); files=table(6); banks=table(2); warcs=table(3)
# strings: STRG: table of refs at +8 (0x2400 string table), 0x2401 lookup
def strings():
    s=STRG+8; sto=s+u32(s+4); n=u32(sto); out=[]
    for i in range(n):
        flag,sz_,off,sz=struct.unpack_from('<HHII',d,sto+4+12*i); out.append(d[s+off+... if False else STRG+8+off:STRG+8+off+sz].split(b'\0')[0].decode('latin1'))
    return out
try: names=strings()
except Exception as e: names=[]
def fileinfo(fid):
    f=files[fid]; flag,_,off=struct.unpack_from('<HHI',d,f)   # reference to external-file name / internal file info
    return f
if len(sys.argv)<3 or sys.argv[2]=='list':
    c=collections.Counter()
    for i,s in enumerate(sounds):
        fid,pid=u32(s),u32(s+4); vol,prio,typ=d[s+0x10],d[s+0x11],d[s+0x12]; c[typ]+=1
        print(i,names[i] if i<len(names) else '?',f'file={fid} player={pid} vol={vol} type={typ}')
    print(c, 'banks',len(banks),'wave archives',len(warcs),'files',len(files))
