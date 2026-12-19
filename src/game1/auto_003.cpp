// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "../ctr/autolib.h"

// 0x10a13c: machine-generated draft
GFUNC(0x10a13c, u32, sub_10A13C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f059c) = r0;
    *G<u32>(0x2f05dc) = r1;
    return r0;
}

// 0x10a9d0: machine-generated draft
GFUNC(0x10a9d0, u32, sub_10A9D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f1100) = 1;
    return 1;
}

// 0x10aa48: machine-generated draft
GFUNC(0x10aa48, u32, sub_10AA48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0541) = 1;
    return 1;
}

// 0x112aa0: machine-generated draft
GFUNC(0x112aa0, u32, sub_112AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    return r0;
}

// 0x11f538: machine-generated draft
GFUNC(0x11f538, u32, sub_11F538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2fd194);
}

// 0x204fec: machine-generated draft
GFUNC(0x204fec, u32, sub_204FEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = t2;
    return r0;
}

// 0x209f08: machine-generated draft
GFUNC(0x209f08, u32, sub_209F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = *G<u32>(r1);
    *G<u16>(r0 + 4) = *G<u16>(r1 + 4);
    return r0;
}

// 0x20a514: machine-generated draft
GFUNC(0x20a514, u32, sub_20A514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r0 + (((r1 << 7) - (r1 + (r1 << 4))) << 4)) + 4;
}

// 0x20b938: machine-generated draft
GFUNC(0x20b938, u32, sub_20B938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f0594) = r0;
    *G<u32>(0x2f05d4) = r1;
    return r0;
}

// 0x20cf78: machine-generated draft
GFUNC(0x20cf78, u32, sub_20CF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0541) = 0;
    return 0;
}

// 0x20d45c: machine-generated draft
GFUNC(0x20d45c, u32, sub_20D45C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f0558) & 7;
}

// 0x2637c0: machine-generated draft
GFUNC(0x2637c0, u32, sub_2637C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x24) + (((r1 & 0xffffff) + ((r1 & 0xffffff) << 3)) << 3);
}

// 0x101e64: machine-generated draft
GFUNC(0x101e64, u32, sub_101E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 1;
    *G<u8>(r0 + 1) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x10cfb0: machine-generated draft
GFUNC(0x10cfb0, u32, sub_10CFB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(0x2eff98) = r0;
    return r0;
}

// 0x10ded4: machine-generated draft
GFUNC(0x10ded4, u32, sub_10DED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x3156ec);
    if (t1 != 0) { *G<u32>(t1 + 0x38) = r0; }
    return r0;
}

// 0x112af0: machine-generated draft
GFUNC(0x112af0, u32, sub_112AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = r0 + 8;
    *G<u32>(r0 + 0xc) = r0 + 8;
    return r0;
}

// 0x11f4d4: machine-generated draft
GFUNC(0x11f4d4, u32, sub_11F4D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(0x2fd1a4) + 0x75);
    return t2;
}

// 0x12081c: machine-generated draft
GFUNC(0x12081c, u32, sub_12081C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    return r0;
}

// 0x128a40: machine-generated draft
GFUNC(0x128a40, u32, sub_128A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0xa) = r1;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    return r0;
}

// 0x1c6e70: machine-generated draft
GFUNC(0x1c6e70, u32, sub_1C6E70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r2) = *G<u32>((r0 + (r1 << 2)) + 0x14);
    t2 = *G<u32>((r0 + (r1 << 2)) + 0x1c);
    *G<u32>(r3) = t2;
    return t2;
}

// 0x2007a0: machine-generated draft
GFUNC(0x2007a0, u32, sub_2007A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (r1 == 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { t2 = *G<u16>(((r1 == 0) ? t1 : r0) + 0xa); }
    if (r1 != 0) { t3 = *G<u32>(((r1 != 0) ? t2 : ((r1 == 0) ? t1 : r0)) + ((r1 != 0) ? (r1 + 4) : r1)); }
    return ((r1 != 0) ? t3 : ((r1 != 0) ? t2 : ((r1 == 0) ? t1 : r0)));
}

// 0x206344: machine-generated draft
GFUNC(0x206344, u32, sub_206344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f01b0);
    *G<u32>(0x2f01b0) = 0;
    return t1;
}

// 0x208bb8: machine-generated draft
GFUNC(0x208bb8, u32, sub_208BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x20cca8: machine-generated draft
GFUNC(0x20cca8, u32, sub_20CCA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r0 != 0) {
        return vcall(r0, 11, *G<u32>(*G<u32>(r0) + 0x2c));
    }
    return r0;
}

// 0x23a770: machine-generated draft
GFUNC(0x23a770, u32, sub_23A770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    return r0;
}

// 0x101ee0: machine-generated draft
GFUNC(0x101ee0, u32, sub_101EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x107f0c: machine-generated draft
GFUNC(0x107f0c, u32, sub_107F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x3c) = 0;
    return r0;
}

// 0x10cba4: machine-generated draft
GFUNC(0x10cba4, u32, sub_10CBA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>((r0 + (((r1 << 0xa) - (r1 + (r1 << 5))) << 2)) + 0xf78) = r2;
    *G<u16>((r0 + (((r1 << 0xa) - (r1 + (r1 << 5))) << 2)) + 0xf7a) = r3;
    return (r0 + (((r1 << 0xa) - (r1 + (r1 << 5))) << 2)) + 0xf00;
}

// 0x20b970: machine-generated draft
// not decompiled yet: sub_11E170
GFUNC(0x20b970, u32, sub_20B970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_11E170(r0);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return 0;
}

// 0x20ce64: machine-generated draft
GFUNC(0x20ce64, u32, sub_20CE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f0558);
    return (((t1 & 7) != 0) ? 0 : (((t1 & 7) == 0) ? 1 : t1));
}

// 0x262fb8: machine-generated draft
// not decompiled yet: sub_2A9568
GFUNC(0x262fb8, u32, sub_262FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 4) = r1;
    t1 = (u32)sub_2A9568(r1, r1);
    *G<u32>(r0 + 0x108) = t1;
    return t1;
}

// 0x2aa184: machine-generated draft
// not decompiled yet: sub_2A98B0
GFUNC(0x2aa184, u32, sub_2AA184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_2A98B0(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3, f0);
    return *G<u32>(t3);
}

// 0x2aa334: machine-generated draft
// not decompiled yet: sub_2A98C8
GFUNC(0x2aa334, u32, sub_2AA334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_2A98C8(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3, f0);
    return *G<u32>(t3);
}

// 0x10372c: machine-generated draft
GFUNC(0x10372c, u32, sub_10372C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0xffffffff;
    *G<u32>(r0 + 0x14) = 0;
    return r0;
}

// 0x103c70: machine-generated draft
GFUNC(0x103c70, u32, sub_103C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f0558);
    return (((t1 & 7) != 6) ? 0 : (((t1 & 7) == 6) ? 1 : (t1 & 7)));
}

// 0x107bb0: machine-generated draft
// not decompiled yet: sub_11C12C
GFUNC(0x107bb0, u32, sub_107BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    t1 = (u32)sub_11C12C(r0 + 0x18, 0);
    return t1 - 0x18;
}

// 0x11e668: machine-generated draft
GFUNC(0x11e668, u32, sub_11E668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x36);
    *G<u16>(r0 + 0x36) = (r1 & 1) | (t1 & 0xfffffffe);
    return t1 & 1;
}

// 0x2006c8: machine-generated draft
GFUNC(0x2006c8, u32, sub_2006C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f0558);
    return (((t1 & 7) != 2) ? 0 : (((t1 & 7) == 2) ? 1 : (t1 & 7)));
}

// 0x2684b4: machine-generated draft
GFUNC(0x2684b4, u32, sub_2684B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x3c) = r1 + 8;
    return r0;
}

// 0x1129e8: machine-generated draft
GFUNC(0x1129e8, u32, sub_1129E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x2e222c;
    *G<u16>(0x208 + r0) = 0;
    *G<u8>(r0 + 0x20a) = 0;
    return r0;
}

// 0x1fffc4: machine-generated draft
GFUNC(0x1fffc4, u32, sub_1FFFC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x16c);
    if (t1 == 0) { *G<u32>(r0 + 0x168) = r1; }
    if (t1 != 0) { *G<u32>(t1) = r1; }
    *G<u32>(r0 + 0x16c) = r1;
    *G<u32>(r1) = 0;
    return *G<u32>(r0 + 0x170);
}
