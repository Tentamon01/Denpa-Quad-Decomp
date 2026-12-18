"""Reference decoder for 3DS CWAV waves (independent of the C++ one; used to check it). python -I cwav.py <sound.bcsar> <wave archive file id> <wave index> [out.wav]"""
import struct,sys,wave
def dspadpcm(data,coef,count,hist1=0,hist2=0):
    out=[]; pos=0; remaining=count
    while remaining>0:
        hdr=data[pos]; pos+=1; scale=1<<(hdr&15); idx=(hdr>>4)&7
        c1,c2=coef[idx*2],coef[idx*2+1]
        for i in range(min(14,remaining)):
            b=data[pos+(i>>1)]; nib=(b>>4) if i%2==0 else (b&15)
            if nib>=8: nib-=16
            s=(nib*scale*2048+1024+c1*hist1+c2*hist2)>>11
            s=max(-32768,min(32767,s)); out.append(s); hist2=hist1; hist1=s
        pos+=7; remaining-=14
    return out
def parse(w):
    u32=lambda o: struct.unpack_from('<I',w,o)[0]; u16=lambda o: struct.unpack_from('<H',w,o)[0]
    nb=u16(0x10); blk={}
    for i in range(nb):
        f,_,o,s=struct.unpack_from('<HHII',w,0x14+12*i); blk[f]=o
    i=blk[0x7000]; enc,loop=w[i+8],w[i+9]; rate,ls,le=u32(i+0xc),u32(i+0x10),u32(i+0x14)
    nch=u32(i+0x1c); data=blk[0x7001]+8
    chans=[]
    for c in range(nch):
        ref=i+0x20+8*c  # table of references after count
    return enc,loop,rate,ls,le,nch,i,data
if __name__=='__main__':
    pass

def decode(w):
    u32=lambda o: struct.unpack_from('<I',w,o)[0]; u16=lambda o: struct.unpack_from('<H',w,o)[0]
    blk={}
    for i in range(u16(0x10)):
        f,_,o,s=struct.unpack_from('<HHII',w,0x14+12*i); blk[f]=o
    I=blk[0x7000]; D=blk[0x7001]
    enc,loop=w[I+8],w[I+9]; rate,ls,le=u32(I+0xc),u32(I+0x10),u32(I+0x14); nch=u32(I+0x1c)
    chans=[]
    for c in range(nch):
        reff,_,off=struct.unpack_from('<HHI',w,I+0x20+8*c); ci=I+0x1c+off
        sref=struct.unpack_from('<HHI',w,ci); aref=struct.unpack_from('<HHI',w,ci+8)
        sdata=D+8+sref[2]
        if enc==2:
            ai=ci+aref[2]; coef=list(struct.unpack_from('<16h',w,ai))
            chans.append(dspadpcm(w[sdata:],coef,le))
        elif enc==1:
            chans.append(list(struct.unpack_from('<%dh'%le,w,sdata)))
        else: raise Exception('encoding %d'%enc)
    return rate,loop,ls,le,chans
