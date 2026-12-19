// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "../ctr/autolib.h"

// 0x20b96c: machine-generated draft
// not decompiled yet: sub_11E170
GFUNC(0x20b96c, u32, sub_20B96C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_11E170(r0, r1, r2, r3);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return 0;
}

// 0x2ab904: machine-generated draft
GFUNC(0x2ab904, u32, sub_2AB904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    return t1 + *G<u32>(t1 + 4);
}

// 0x109afc: machine-generated draft
GFUNC(0x109afc, u32, sub_109AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x33c2ec;
}

// 0x109b08: machine-generated draft
GFUNC(0x109b08, u32, sub_109B08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x33c2d0;
}

// 0x109dd0: machine-generated draft
GFUNC(0x109dd0, u32, sub_109DD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x33c2c8;
}

// 0x10a9e4: machine-generated draft
GFUNC(0x10a9e4, u32, sub_10A9E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x33f0f4;
}

// 0x10bd00: machine-generated draft
GFUNC(0x10bd00, u32, sub_10BD00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x6c) = 0;
    return r0;
}

// 0x10c290: machine-generated draft
GFUNC(0x10c290, u32, sub_10C290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x1b) = 0;
    return r0;
}

// 0x1242cc: machine-generated draft
GFUNC(0x1242cc, u32, sub_1242CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc) & 0xffffff80;
}

// 0x1242e8: machine-generated draft
GFUNC(0x1242e8, u32, sub_1242E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 1;
    return r0;
}

// 0x131a14: machine-generated draft
GFUNC(0x131a14, u32, sub_131A14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    bool cnd_131a5c{}, cnd_131a8c{}, cnd_131acc{};
    *G<u32>(r0) = ((0 == 0) ? (((0 != 0) ? 0x300 : 3) << 8) : ((0 != 0) ? 0x300 : 3));
    *G<u32>(r0 + 4) = 0x2025e;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0x900251;
    r2 = 0xead0fead;
    r1 = 0;
    r4 = 0;
    r5 = 0xa;
    r12 = 5;
    r3 = r0 + 0xc;
    r0 = r0 + 0x10;
L_131a5c:
    *G<u32>(r3 + 4) = r2;
    *G<u32>(r3 + 8) = r2;
    cnd_131a5c = r12 != 1;
    r12 = r12 - 1;
    r3 = r3 + 8;
    if (cnd_131a5c) goto L_131a5c;
    *G<u32>(r0 + ((r5 - (r5 & 1)) << 2)) = r4;
    *G<u32>((r0 + ((r5 - (r5 & 1)) << 2)) + 4) = 0x1d00200;
    r3 = (r0 + ((r5 - (r5 & 1)) << 2)) + 4;
    r6 = 0x1d00200;
    r12 = (r0 + ((r5 - (r5 & 1)) << 2)) + 8;
    r5 = 0x1e;
    r0 = 0xf;
L_131a8c:
    *G<u32>(r3 + 4) = r2;
    *G<u32>(r3 + 8) = r2;
    cnd_131a8c = r0 != 1;
    r0 = r0 - 1;
    r3 = r3 + 8;
    if (cnd_131a8c) goto L_131a8c;
    *G<u32>(r12 + ((r5 - (r5 & 1)) << 2)) = ((r1 == 0) ? 0 : ((r1 != 0) ? 2 : r3));
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 4) = 0x10229;
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 8) = r4;
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 0xc) = r6;
    r0 = (r12 + ((r5 - (r5 & 1)) << 2)) + 0xc;
    r3 = 0xf;
    r12 = (r12 + ((r5 - (r5 & 1)) << 2)) + 0x10;
    r5 = 0x1e;
L_131acc:
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 8) = r2;
    cnd_131acc = r3 != 1;
    r3 = r3 - 1;
    r0 = r0 + 8;
    if (cnd_131acc) goto L_131acc;
    *G<u32>(r12 + ((r5 - (r5 & 1)) << 2)) = r1;
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 4) = 0x10244;
    return (r12 + ((r5 - (r5 & 1)) << 2)) + 8;
}

// 0x135650: machine-generated draft
GFUNC(0x135650, u32, sub_135650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x85) = 1;
    return r0;
}

// 0x17da40: machine-generated draft
GFUNC(0x17da40, u32, sub_17DA40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xb88) = r1;
    *G<u32>(r0 + 0xb78) = r1;
    return r0;
}

// 0x18e9bc: machine-generated draft
GFUNC(0x18e9bc, u32, sub_18E9BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x197d58: machine-generated draft
GFUNC(0x197d58, u32, sub_197D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    return r0 + 4;
}

// 0x1bb568: machine-generated draft
GFUNC(0x1bb568, u32, sub_1BB568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x14a);
    return t1;
}

// 0x1bc1ec: machine-generated draft
// not decompiled yet: sub_1FDF88
GFUNC(0x1bc1ec, u32, sub_1BC1EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{};
    bool cnd_1bc22c{};
    t1 = (u32)sub_1FDF88(r2 - (((r1 + 3) & 0xfffffffc) - r1), 0xcc, r2, 0xcc);
    r3 = 0;
    r5 = r0 + 8;
    r4 = (r1 + 3) & 0xfffffffc;
    r6 = 0xcc;
    r2 = 0;
    r0 = 0;
    r1 = t1;
    if (t1 > 0) {
    L_1bc22c:
        t2 = *G<u32>(r5);
        *G<u32>(r4) = t2;
        *G<u32>(r5) = r4;
        cnd_1bc22c = r1 > (r0 + 1);
        r2 = t2;
        r0 = r0 + 1;
        r4 = r4 + r6;
        if (cnd_1bc22c) goto L_1bc22c;
    }
    return r1;
}

// 0x1bc400: machine-generated draft
GFUNC(0x1bc400, float, sub_1BC400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>((r0 + (r1 << 2)) + 0x38);
}

// 0x1bdc18: machine-generated draft
GFUNC(0x1bdc18, u32, sub_1BDC18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x50) = r2;
    *G<u8>(r0 + 0x98) = r1;
    return r0;
}

// 0x1bdc9c: machine-generated draft
GFUNC(0x1bdc9c, u32, sub_1BDC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return vcall(r0, 5, r1, *G<u32>(*G<u32>(r0) + 0x14), r3);
}

// 0x1bde40: machine-generated draft
GFUNC(0x1bde40, u32, sub_1BDE40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r1 + (r1 << 1)) << 5;
}

// 0x1c6f78: machine-generated draft
GFUNC(0x1c6f78, u32, sub_1C6F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x340154;
}

// 0x1ce838: machine-generated draft
GFUNC(0x1ce838, u32, sub_1CE838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x1e2f58: machine-generated draft
// not decompiled yet: sub_1FD030, sub_24A504, sub_24D118
GFUNC(0x1e2f58, u32, sub_1E2F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    t2 = *G<u32>(*G<u32>(r1 + 0x1c) + 4);
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x24) = 0;
    *G<u32>(t2 + 0x28) = 0;
    t3 = (u32)sub_24D118(t2 + 0x40, r1, r2, r3);
    *G<u8>(t2 + 0x12) = 1;
    t4 = *G<u32>(t2 + 8);
    *G<u8>(t4 + 0x10) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u32>(t4 + 8) = 0;
    t5 = (u32)sub_24A504(t4);
    t6 = (u32)sub_1FD030(t2 + 0x100, 0x1fff);
    return t6;
}

// 0x1e6cb0: machine-generated draft
GFUNC(0x1e6cb0, u32, sub_1E6CB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x30) = 0x7000;
    return r0;
}

// 0x1fb064: machine-generated draft
GFUNC(0x1fb064, u32, sub_1FB064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0 + 8) + 0x14);
    return t2;
}

// 0x1ffb70: machine-generated draft
GFUNC(0x1ffb70, u32, sub_1FFB70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(*G<u32>(r0 + 0xc) + 8);
}

// 0x204d24: machine-generated draft
GFUNC(0x204d24, u32, sub_204D24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2fd19c;
}

// 0x205424: machine-generated draft
GFUNC(0x205424, u32, sub_205424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 | ((r0 >> 0x1c) << 4);
}

// 0x207e90: machine-generated draft
GFUNC(0x207e90, u32, sub_207E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(r1 + 8);
    *G<u32>(t1 + 4) = t2;
    *G<u32>(t2) = t1;
    *G<u32>(r0 + 0x1dc) = *G<u32>(r0 + 0x1dc) - 1;
    *G<u32>(r1 + 4) = 0;
    *G<u32>(r1 + 8) = 0;
    return t1;
}

// 0x2093b8: machine-generated draft
GFUNC(0x2093b8, u32, sub_2093B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x30) = 0x1000;
    return r0;
}

// 0x26ad5c: machine-generated draft
GFUNC(0x26ad5c, u32, sub_26AD5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x28) = f0;
    *G<u8>(r0 + 0x2c) = r1;
    return r0;
}

// 0x26ad68: machine-generated draft
GFUNC(0x26ad68, u32, sub_26AD68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>((r0 + (r1 << 2)) + 0x38) = f0;
    return r0 + (r1 << 2);
}

// 0x27690c: machine-generated draft
GFUNC(0x27690c, u32, sub_27690C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x404;
}

// 0x2a8b6c: machine-generated draft
GFUNC(0x2a8b6c, u32, sub_2A8B6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 4);
}

// 0x2a8be8: machine-generated draft
GFUNC(0x2a8be8, u32, sub_2A8BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 4);
}

// 0x2a98bc: machine-generated draft
GFUNC(0x2a98bc, u32, sub_2A98BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x3c);
}

// 0x2a9b54: machine-generated draft
GFUNC(0x2a9b54, u32, sub_2A9B54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x10);
}

// 0x2a9b88: machine-generated draft
GFUNC(0x2a9b88, u32, sub_2A9B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x10);
}

// 0x2a9b94: machine-generated draft
GFUNC(0x2a9b94, u32, sub_2A9B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x10);
}

// 0x2ab90c: machine-generated draft
GFUNC(0x2ab90c, u32, sub_2AB90C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 4);
}

// 0x2abca0: machine-generated draft
GFUNC(0x2abca0, u32, sub_2ABCA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0xc);
}

// 0x2abcac: machine-generated draft
GFUNC(0x2abcac, u32, sub_2ABCAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) + r1;
}

// 0x2acd60: machine-generated draft
GFUNC(0x2acd60, u32, sub_2ACD60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2d5030;
}

// 0x2ad144: machine-generated draft
GFUNC(0x2ad144, u32, sub_2AD144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x149);
    return t1;
}

// 0x1014f4: machine-generated draft
GFUNC(0x1014f4, u32, sub_1014F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0540);
    return t1;
}

// 0x103784: machine-generated draft
GFUNC(0x103784, u32, sub_103784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2fe84c);
    return t1;
}

// 0x103888: machine-generated draft
GFUNC(0x103888, u32, sub_103888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f07e8);
}

// 0x103c90: machine-generated draft
GFUNC(0x103c90, u32, sub_103C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f0558) = r0;
    return r0;
}

// 0x103d6c: machine-generated draft
GFUNC(0x103d6c, u32, sub_103D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f0554) = r0;
    return r0;
}

// 0x103dc8: machine-generated draft
GFUNC(0x103dc8, u32, sub_103DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f10d8) = r0;
    return r0;
}

// 0x106c68: machine-generated draft
GFUNC(0x106c68, u32, sub_106C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2ef7d6);
}

// 0x10a150: machine-generated draft
GFUNC(0x10a150, u32, sub_10A150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2f054a);
}

// 0x10a9a0: machine-generated draft
GFUNC(0x10a9a0, u32, sub_10A9A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f10a4) = r0;
    *G<u32>(0x2f10a8) = r1;
    return r0;
}

// 0x10a9b0: machine-generated draft
GFUNC(0x10a9b0, u32, sub_10A9B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2f0545);
}

// 0x10a9c0: machine-generated draft
GFUNC(0x10a9c0, u32, sub_10A9C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f1108) = r0;
    return r0;
}

// 0x10a9f0: machine-generated draft
GFUNC(0x10a9f0, u32, sub_10A9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f1101) = r0;
    return r0;
}

// 0x10aa00: machine-generated draft
GFUNC(0x10aa00, u32, sub_10AA00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f1104) = r0;
    return r0;
}

// 0x1117c4: machine-generated draft
GFUNC(0x1117c4, u32, sub_1117C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0548);
    return t1;
}

// 0x11190c: machine-generated draft
GFUNC(0x11190c, u32, sub_11190C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2f054b);
}

// 0x111a3c: machine-generated draft
GFUNC(0x111a3c, u32, sub_111A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0547);
    return t1;
}

// 0x111afc: machine-generated draft
GFUNC(0x111afc, u32, sub_111AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2f0543);
}

// 0x11c180: machine-generated draft
GFUNC(0x11c180, u32, sub_11C180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xd0);
    return vcall(t1, 4, r1, *G<u32>(*G<u32>(t1) + 0x10), r3);
}

// 0x11e160: machine-generated draft
GFUNC(0x11e160, u32, sub_11E160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2fd6f3);
}

// 0x11e658: machine-generated draft
GFUNC(0x11e658, u32, sub_11E658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x34);
    *G<u16>(r0 + 0x34) = r1;
    return t1;
}

// 0x11e744: machine-generated draft
GFUNC(0x11e744, u32, sub_11E744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x38);
    *G<u8>(r0 + 0x38) = r1;
    return t1;
}

// 0x11f658: machine-generated draft
GFUNC(0x11f658, u32, sub_11F658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f054d);
    return t1;
}

// 0x1242d8: machine-generated draft
GFUNC(0x1242d8, u32, sub_1242D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 8) + 0x7f) & 0xffffff80;
}

// 0x127e78: machine-generated draft
GFUNC(0x127e78, u32, sub_127E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x24) = 0;
    return r0;
}

// 0x127ff4: machine-generated draft
GFUNC(0x127ff4, u32, sub_127FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { *G<float>(t1 + 0x10) = f0; }
    return t1;
}

// 0x12eb70: machine-generated draft
GFUNC(0x12eb70, u32, sub_12EB70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2fd18a);
    return t1;
}

// 0x161dfc: machine-generated draft
GFUNC(0x161dfc, u32, sub_161DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2d0270 + (r0 << 2));
}

// 0x17d7c0: machine-generated draft
GFUNC(0x17d7c0, u32, sub_17D7C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xd0);
    return vcall(t1, 3, r1, *G<u32>(*G<u32>(t1) + 0xc), r3);
}

// 0x1a2290: machine-generated draft
GFUNC(0x1a2290, u32, sub_1A2290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x2c);
    return ((t1 != 0) ? 1 : t1);
}

// 0x1a79c4: machine-generated draft
GFUNC(0x1a79c4, u32, sub_1A79C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2fe84d) = r0;
    return r0;
}

// 0x1bb558: machine-generated draft
GFUNC(0x1bb558, u32, sub_1BB558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2ef5f0);
    return t1;
}

// 0x1bc1dc: machine-generated draft
GFUNC(0x1bc1dc, u32, sub_1BC1DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r1) = *G<u32>(r0);
    *G<u32>(r0) = r1;
    return r0;
}

// 0x1bdca8: machine-generated draft
GFUNC(0x1bdca8, u32, sub_1BDCA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f07e4);
}

// 0x1bddc0: machine-generated draft
GFUNC(0x1bddc0, u32, sub_1BDDC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r1 + 1) * 0x144;
}

// 0x1e61e8: machine-generated draft
GFUNC(0x1e61e8, u32, sub_1E61E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2fe6ca);
    return t1;
}

// 0x1e61f8: machine-generated draft
GFUNC(0x1e61f8, u32, sub_1E61F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2fe6c9);
    return t1;
}

// 0x1e8854: machine-generated draft
GFUNC(0x1e8854, u32, sub_1E8854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0x10); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x1eb024: machine-generated draft
GFUNC(0x1eb024, u32, sub_1EB024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    return r0;
}

// 0x1ecadc: machine-generated draft
GFUNC(0x1ecadc, u32, sub_1ECADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>((r0 + (*G<u32>(r0 + 0xb8) << 2)) + 0xb0);
}

// 0x200738: machine-generated draft
GFUNC(0x200738, u32, sub_200738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f0550);
}

// 0x204cf4: machine-generated draft
GFUNC(0x204cf4, u32, sub_204CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0661);
    return t1;
}

// 0x204d04: machine-generated draft
GFUNC(0x204d04, u32, sub_204D04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2fd1a4);
}

// 0x204d14: machine-generated draft
GFUNC(0x204d14, u32, sub_204D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2fd189);
    return t1;
}

// 0x207700: machine-generated draft
GFUNC(0x207700, u32, sub_207700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x24);
    *G<u32>(r1) = r0 + 0x20;
    *G<u32>(r1 + 4) = t1;
    *G<u32>(r0 + 0x24) = r1;
    *G<u32>(t1) = r1;
    *G<u32>(r0 + 0x1c) = *G<u32>(r0 + 0x1c) + 1;
    return r1;
}

// 0x208114: machine-generated draft
GFUNC(0x208114, u32, sub_208114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2f0542);
}

// 0x2081a8: machine-generated draft
GFUNC(0x2081a8, u32, sub_2081A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0541);
    return t1;
}

// 0x20aa5c: machine-generated draft
GFUNC(0x20aa5c, u32, sub_20AA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x20cec8: machine-generated draft
GFUNC(0x20cec8, u32, sub_20CEC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f0554);
}

// 0x20ced8: machine-generated draft
GFUNC(0x20ced8, u32, sub_20CED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f0558);
}

// 0x20cee8: machine-generated draft
GFUNC(0x20cee8, u32, sub_20CEE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0546) = r0;
    return r0;
}

// 0x20cef8: machine-generated draft
GFUNC(0x20cef8, u32, sub_20CEF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0545) = r0;
    return r0;
}

// 0x20d184: machine-generated draft
GFUNC(0x20d184, u32, sub_20D184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f054a) = r0;
    return r0;
}

// 0x20d6d4: machine-generated draft
GFUNC(0x20d6d4, u32, sub_20D6D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f07e0);
}

// 0x20d7e4: machine-generated draft
GFUNC(0x20d7e4, u32, sub_20D7E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0549);
    return t1;
}

// 0x20d7f4: machine-generated draft
GFUNC(0x20d7f4, u32, sub_20D7F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2f0546);
}

// 0x25e5e8: machine-generated draft
GFUNC(0x25e5e8, u32, sub_25E5E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2e1c5c;
    return r0;
}

// 0x262e18: machine-generated draft
GFUNC(0x262e18, u32, sub_262E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0d4d);
    return t1;
}

// 0x264fa0: machine-generated draft
GFUNC(0x264fa0, u32, sub_264FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return ((t1 != 0) ? 1 : t1);
}

// 0x26841c: machine-generated draft
GFUNC(0x26841c, u32, sub_26841C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x2a923c: machine-generated draft
GFUNC(0x2a923c, u32, sub_2A923C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x10a100: machine-generated draft
GFUNC(0x10a100, u32, sub_10A100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x50) = 0.0f;
    *G<float>(r0 + 0x5c) = 0.0f;
    return r0;
}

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

// 0x127e88: machine-generated draft
GFUNC(0x127e88, u32, sub_127E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2 - r1;
    *G<u32>(r0 + 0x24) = r2 - r1;
    return r0;
}

// 0x15b3cc: machine-generated draft
// not decompiled yet: sub_107B1C
GFUNC(0x15b3cc, u32, sub_15B3CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_107B1C(r0 + 4, r1, r2, r3);
    return t1 - 4;
}

// 0x1bbf8c: machine-generated draft
GFUNC(0x1bbf8c, u32, sub_1BBF8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_1bbf8c{};
    cnd_1bbf8c = (r0 == 0) || (r0 == 1);
    r0 = (((r0 != 0) && (r0 != 1)) ? 3 : r0);
    if (cnd_1bbf8c) goto L_1bbf9c;
L_1bbf9c:
    return r0;
}

// 0x1bc37c: machine-generated draft
GFUNC(0x1bc37c, u32, sub_1BC37C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = *G<u32>(0x2de23c + (r1 << 2));
    return r0;
}

// 0x1be984: machine-generated draft
GFUNC(0x1be984, u32, sub_1BE984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x1c3c40: machine-generated draft
GFUNC(0x1c3c40, u32, sub_1C3C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = *G<u32>(r1);
    *G<u8>(r0 + 4) = *G<u8>(r1 + 4);
    return r0;
}

// 0x1d5000: machine-generated draft
GFUNC(0x1d5000, u32, sub_1D5000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    return r0;
}

// 0x1d9098: machine-generated draft
GFUNC(0x1d9098, u32, sub_1D9098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2ef948) = 0;
    return 0;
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

// 0x20b9f4: machine-generated draft
// not decompiled yet: sub_11190C
GFUNC(0x20b9f4, u32, sub_20B9F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_11190C(r0, r1, r2, r3);
    return ((t1 != 1) ? 0 : t1);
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

// 0x20d8d0: machine-generated draft
GFUNC(0x20d8d0, u32, sub_20D8D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x118);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x11a); }
    return ((t1 == 0) ? 0x3c : ((t1 != 0) ? t2 : r0));
}

// 0x2637c0: machine-generated draft
GFUNC(0x2637c0, u32, sub_2637C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x24) + (((r1 & 0xffffff) + ((r1 & 0xffffff) << 3)) << 3);
}

// 0x26cd5c: machine-generated draft
GFUNC(0x26cd5c, u32, sub_26CD5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if ((s32)r1 <= (s32)0xf) { t1 = *G<u32>((((s32)r1 > (s32)0xf) ? 0 : (((s32)r1 <= (s32)0xf) ? (r0 + (r1 << 2)) : r0)) + 0x8c); }
    return (((s32)r1 <= (s32)0xf) ? t1 : (((s32)r1 > (s32)0xf) ? 0 : (((s32)r1 <= (s32)0xf) ? (r0 + (r1 << 2)) : r0)));
}

// 0x2a85cc: machine-generated draft
GFUNC(0x2a85cc, u32, sub_2A85CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x34);
    return t1 + ((*G<u32>(r0 + 0x2c) << 0x1e) >> 0x19);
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

// 0x1111b8: machine-generated draft
// not decompiled yet: sub_11E160
GFUNC(0x1111b8, u32, sub_1111B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_11E160(r0, r1, r2, r3);
    return ((t1 != 4) ? 0 : ((t1 == 4) ? 1 : t1));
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

// 0x15a8dc: machine-generated draft
GFUNC(0x15a8dc, u32, sub_15A8DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x38) = 1;
    *G<u8>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x34) = r2;
    return r0 + ((r1 + (r1 << 2)) << 3);
}

// 0x1bc1c4: machine-generated draft
GFUNC(0x1bc1c4, u32, sub_1BC1C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    if (t1 != 0) { *G<u32>(r0) = ((t1 != 0) ? t2 : r2); }
    return t1;
}

// 0x1bc7e0: machine-generated draft
GFUNC(0x1bc7e0, u32, sub_1BC7E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r0 != 0) {
        *G<u32>(r0 + 0x12c) = 0;
        *G<u32>(r0 + 0x130) = 0;
        r1 = 0;
    }
    return r0;
}

// 0x1fb070: machine-generated draft
GFUNC(0x1fb070, u32, sub_1FB070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    return ((*G<u32>(t1 + (((r1 << 3) - r1) << 2)) == 0) ? 0 : (t1 + (((r1 << 3) - r1) << 2)));
}

// 0x2007a0: machine-generated draft
GFUNC(0x2007a0, u32, sub_2007A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (r1 == 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { t2 = *G<u16>(((r1 == 0) ? t1 : r0) + 0xa); }
    if (r1 != 0) { t3 = *G<u32>(((r1 != 0) ? t2 : ((r1 == 0) ? t1 : r0)) + ((r1 != 0) ? (r1 + 4) : r1)); }
    return ((r1 != 0) ? t3 : ((r1 != 0) ? t2 : ((r1 == 0) ? t1 : r0)));
}

// 0x200d20: machine-generated draft
GFUNC(0x200d20, u32, sub_200D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = r0 + t1;
    return r0 + t1;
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
        return vcall(r0, 11, *G<u32>(*G<u32>(r0) + 0x2c), r2, r3);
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

// 0x261ecc: machine-generated draft
// not decompiled yet: sub_1BEA34
GFUNC(0x261ecc, u32, sub_261ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1BEA34(r0, r1, r2, r3);
    *G<u32>(t1) = 0x2e1f48;
    return t1;
}

// 0x26ad74: machine-generated draft
// not decompiled yet: sub_269DB4
GFUNC(0x26ad74, u32, sub_26AD74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_269DB4(r0, r1, r2, r3);
    *G<u32>(t1) = 0x2e236c;
    return t1;
}

// 0x26ea08: machine-generated draft
GFUNC(0x26ea08, u32, sub_26EA08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xf4) = f0;
    *G<u32>(r0 + 0xfc) = r1;
    *G<u32>(r0 + 0xf8) = 0;
    *G<u8>(r0 + 0xc8) = r2;
    return r0;
}

// 0x26f450: machine-generated draft
GFUNC(0x26f450, u32, sub_26F450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x14) = 0.0f;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x2ab9e0: machine-generated draft
GFUNC(0x2ab9e0, u32, sub_2AB9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    return (((t1 - 0x200) == 0x1f) ? ((((t1 - 0x200) != 0x1f) ? 0 : r0) + 8) : (((t1 - 0x200) != 0x1f) ? 0 : r0));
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

// 0x13f378: machine-generated draft
// not decompiled yet: sub_13F394
GFUNC(0x13f378, u32, sub_13F378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_13F394(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
    return *G<u32>(t3);
}

// 0x168b08: machine-generated draft
GFUNC(0x168b08, u32, sub_168B08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = (u32)Game_Free_B(t1); }
    return r0;
}

// 0x18c188: machine-generated draft
GFUNC(0x18c188, u32, sub_18C188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xe7e3ffff;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    return r0;
}

// 0x1bf0c8: machine-generated draft
// not decompiled yet: sub_2063CC
GFUNC(0x1bf0c8, u32, sub_1BF0C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2063CC(r0, r1, 0x14, r3);
    return ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
}

// 0x200b2c: machine-generated draft
GFUNC(0x200b2c, u32, sub_200B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r1 + 8);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r3 + 0x28);
        t3 = *G<u32>(r3 + 0x2c);
        t4 = *G<u32>(r3 + 0x30);
        *G<u32>(r0) = t2;
        *G<u32>(r0 + 4) = t3;
        *G<u32>(r0 + 8) = t4;
        r3 = t4;
        r1 = t2;
        r2 = t3;
    }
    return r0;
}

// 0x205408: machine-generated draft
GFUNC(0x205408, u32, sub_205408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x6d);
    t2 = *G<u32>(r0 + 0x50);
    r1 = t1;
    r0 = t2;
    if (t1 != 0) {
        r1 = r0 >> 0x1c;
        r0 = r0 | ((r0 >> 0x1c) << 4);
    }
    return r0;
}

// 0x207e38: machine-generated draft
GFUNC(0x207e38, u32, sub_207E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f0d2c);
    return vcall(t1, 3, r0, *G<u32>(*G<u32>(t1) + 0xc), r3);
}

// 0x2093f4: machine-generated draft
GFUNC(0x2093f4, u32, sub_2093F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x6d);
    t2 = *G<u32>(r0 + 0x40);
    r1 = t1;
    r0 = t2;
    if (t1 != 0) {
        r1 = r0 >> 0x1c;
        r0 = r0 | ((r0 >> 0x1c) << 4);
    }
    return r0;
}

// 0x20a528: machine-generated draft
// not decompiled yet: sub_10F260
GFUNC(0x20a528, u32, sub_20A528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_10F260(0x2ef7f4, r1, r2, r3);
    *G<u32>(r0 + 0x48) = t1;
    return t1;
}

// 0x20b970: machine-generated draft
// not decompiled yet: sub_11E170
GFUNC(0x20b970, u32, sub_20B970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_11E170(r0, r1, r2, r3);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return 0;
}

// 0x20bde8: machine-generated draft
GFUNC(0x20bde8, u32, sub_20BDE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    return r0;
}

// 0x20ce64: machine-generated draft
GFUNC(0x20ce64, u32, sub_20CE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f0558);
    return (((t1 & 7) != 0) ? 0 : (((t1 & 7) == 0) ? 1 : t1));
}

// 0x2406ec: machine-generated draft
GFUNC(0x2406ec, u32, sub_2406EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x68);
    *G<u16>(t1 + 0x1e) = (*G<u16>(t1 + 0x1e) & 0xffffffef) | (r1 << 4);
    return t1;
}

// 0x262fb8: machine-generated draft
// not decompiled yet: sub_2A9568
GFUNC(0x262fb8, u32, sub_262FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 4) = r1;
    t1 = (u32)sub_2A9568(r1, r1, r2, r3);
    *G<u32>(r0 + 0x108) = t1;
    return t1;
}

// 0x269850: machine-generated draft
GFUNC(0x269850, u32, sub_269850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x4a) = 0;
    *G<u8>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u8>(r0 + 5) = 1;
    return r0;
}

// 0x26f400: machine-generated draft
// not decompiled yet: sub_1BD664, sub_1BD67C
GFUNC(0x26f400, u32, sub_26F400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1BD67C(r0, r1, r2, r3);
    t2 = (u32)sub_1BD664(t1, r0 + 0x80);
    return r0;
}

// 0x2aa184: machine-generated draft
// not decompiled yet: sub_2A98B0
GFUNC(0x2aa184, u32, sub_2AA184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_2A98B0(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
    return *G<u32>(t3);
}

// 0x2aa334: machine-generated draft
// not decompiled yet: sub_2A98C8
GFUNC(0x2aa334, u32, sub_2AA334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_2A98C8(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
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
    t1 = (u32)sub_11C12C(r0 + 0x18, 0, r2, r3);
    return t1 - 0x18;
}

// 0x11e668: machine-generated draft
GFUNC(0x11e668, u32, sub_11E668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x36);
    *G<u16>(r0 + 0x36) = (r1 & 1) | (t1 & 0xfffffffe);
    return t1 & 1;
}

// 0x12378c: machine-generated draft
GFUNC(0x12378c, u32, sub_12378C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    r0 = t1;
    if (t1 != 0) {
        return vcall(r0, 16, r1, 1, *G<u32>(*G<u32>(r0) + 0x40));
    }
    return r0;
}

// 0x18f2b0: machine-generated draft
GFUNC(0x18f2b0, u32, sub_18F2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = (t1 & 0xfffffff0) | 0x10;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x1bc2e4: machine-generated draft
GFUNC(0x1bc2e4, u32, sub_1BC2E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x14) = ((((r1 + 1) * (r1 + 1)) + ((u32)((s32)((r1 + 1) * (r1 + 1)) >> 0x1f) >> 0x1e)) << 0xe) >> 0x10;
    return r0;
}

// 0x1e109c: machine-generated draft
GFUNC(0x1e109c, u32, sub_1E109C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)Object_Lookup(*G<u32>(0x2ef478), 0x24);
    return t2 & 0xff;
}

// 0x1e703c: machine-generated draft
GFUNC(0x1e703c, u32, sub_1E703C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    *G<float>(t1 + (0x2c + (((r1 + (r1 << 2)) + (r1 << 3)) << 2))) = f0;
    return t1 + (0x2c + (((r1 + (r1 << 2)) + (r1 << 3)) << 2));
}

// 0x2006c8: machine-generated draft
GFUNC(0x2006c8, u32, sub_2006C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f0558);
    return (((t1 & 7) != 2) ? 0 : (((t1 & 7) == 2) ? 1 : (t1 & 7)));
}

// 0x2405b0: machine-generated draft
GFUNC(0x2405b0, u32, sub_2405B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x68);
    *G<u16>(t1 + 0x1e) = (r1 & 3) | (*G<u16>(t1 + 0x1e) & 0xfffffffc);
    return t1;
}

// 0x240708: machine-generated draft
GFUNC(0x240708, u32, sub_240708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u8>(r0 + 5) = r1;
    t1 = *G<u32>(r0 + 0x68);
    t2 = *G<u16>(t1 + 0x6c);
    *G<u8>(t1 + 0xe) = r1;
    *G<u16>(t1 + 0x6c) = t2 | 0x20;
    return t1;
}

// 0x24088c: machine-generated draft
GFUNC(0x24088c, u32, sub_24088C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<float>(r0 + 0x64) = f0;
    t1 = *G<u32>(r0 + 0x68);
    t2 = *G<u16>(t1 + 0x6c);
    *G<float>(t1 + 0x68) = f0;
    *G<u16>(t1 + 0x6c) = t2 | 1;
    return t1;
}

// 0x2684b4: machine-generated draft
GFUNC(0x2684b4, u32, sub_2684B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x3c) = r1 + 8;
    return r0;
}

// 0x26d998: machine-generated draft
GFUNC(0x26d998, u32, sub_26D998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x2c);
    r2 = t1;
    if (t1 != r1) {
        t2 = *G<u16>(r0 + 0x20);
        *G<u8>(r0 + 0x2c) = r1;
        *G<u16>(r0 + 0x20) = t2 | 8;
        r2 = t2;
        r1 = t2 | 8;
    }
    return r0;
}

// 0x26d9fc: machine-generated draft
GFUNC(0x26d9fc, u32, sub_26D9FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x2d);
    r2 = t1;
    if (t1 != r1) {
        t2 = *G<u16>(r0 + 0x20);
        *G<u8>(r0 + 0x2d) = r1;
        *G<u16>(r0 + 0x20) = t2 | 8;
        r2 = t2;
        r1 = t2 | 8;
    }
    return r0;
}

// 0x26e55c: machine-generated draft
GFUNC(0x26e55c, u32, sub_26E55C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x20);
    *G<u8>(r0 + 0x15) = 1;
    *G<u8>(r0 + 0x17) = 0;
    *G<u16>(r0 + 0x20) = t1 | 1;
    return r0;
}

// 0x26e960: machine-generated draft
GFUNC(0x26e960, u32, sub_26E960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xf8);
    t2 = *G<u32>(r0 + 0xfc);
    *G<u32>(r0 + 0xf8) = r1 + t1;
    *G<u32>(r0 + 0xf8) = (((s32)(r1 + t1) > (s32)t2) ? t2 : (r1 + t1));
    return r0;
}

// 0x2aa964: machine-generated draft
GFUNC(0x2aa964, u32, sub_2AA964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 4);
        r0 = ((t2 != 0) ? 0 : ((t2 == 0) ? 1 : t2));
    }
    return r0;
}

// 0x2abcb8: machine-generated draft
GFUNC(0x2abcb8, u32, sub_2ABCB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x14);
    r2 = t1;
    r0 = ((t1 <= r1) ? 0 : (r0 + 0x14));
    if (t1 > r1) {
        t2 = *G<u32>((r0 + (r1 << 3)) + 8);
        r1 = t2;
        r0 = r0 + t2;
    }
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

// 0x15a84c: machine-generated draft
GFUNC(0x15a84c, u32, sub_15A84C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x20) = *G<u32>(r2);
    *G<u8>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x35) = 1;
    *G<u8>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x38) = 1;
    return (r0 + ((r1 + (r1 << 2)) << 3)) + 0x18;
}

// 0x15a870: machine-generated draft
GFUNC(0x15a870, u32, sub_15A870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x24) = *G<u32>(r2);
    *G<u8>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x36) = 1;
    *G<u8>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x38) = 1;
    return (r0 + ((r1 + (r1 << 2)) << 3)) + 0x18;
}

// 0x186da8: machine-generated draft
GFUNC(0x186da8, u32, sub_186DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x40) = r1;
    *G<u32>(r0 + 0x44) = r2;
    return r0 + 0x40;
}

// 0x1bbebc: machine-generated draft
GFUNC(0x1bbebc, u32, sub_1BBEBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x11) = 0;
    return r0;
}

// 0x1c29ec: machine-generated draft
GFUNC(0x1c29ec, u32, sub_1C29EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f0d2c);
    return vcall(t1, 2, r0, r1, *G<u32>(*G<u32>(t1) + 8));
}

// 0x1eb44c: machine-generated draft
GFUNC(0x1eb44c, u32, sub_1EB44C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r0) = *G<u32>(0x2f0188);
    *G<u32>(0x2f0188) = r0;
    t2 = *G<u32>(0x2f0190);
    *G<u32>(0x2f0190) = t2 - 1;
    return t2 - 1;
}

// 0x1f8998: machine-generated draft
// not decompiled yet: sub_1FA0A0
GFUNC(0x1f8998, u32, sub_1F8998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_1FA0A0(r0, r1, r2, r3);
    t3 = *G<u8>(*G<u32>(t1) + r0);
    return (((t3 & 0x10) == 0) ? r0 : (((t3 & 0x10) != 0) ? (r0 + 0x20) : t3));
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

// 0x200358: machine-generated draft
GFUNC(0x200358, u32, sub_200358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r0 != 0) { t1 = *G<u32>(0x2efd78); }
    if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t1 : r3); }
    if (r1 != 0) { t2 = *G<u32>(0x2efd7c); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t2 : r0); }
    return ((r1 != 0) ? t2 : r0);
}

// 0x205640: machine-generated draft
GFUNC(0x205640, u32, sub_205640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_205640{};
    t1 = *G<u32>(r1 + 8);
    if (r2 != 0) { t2 = *G<u32>(r1 + 0x10); }
    cnd_205640 = ((r2 != 0) ? t2 : t1) == 0;
    r2 = ((r2 != 0) ? t2 : t1);
    if (!(cnd_205640)) {
        t3 = *G<u32>(r2 + 0x48);
        t4 = *G<u32>(r2 + 0x4c);
        *G<u32>(r0) = t3;
        *G<u32>(r0 + 4) = t4;
        r2 = t4;
        r1 = t3;
    }
    return r0;
}

// 0x206514: machine-generated draft
GFUNC(0x206514, u32, sub_206514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>((0x315650 + (*G<u32>(0x315774) << 2)) + 0x134) = r0;
    t2 = *G<u32>(0x315774);
    *G<u32>((0x315650 + (t2 << 2)) + 0x140) = r1;
    return 0x315650 + (t2 << 2);
}

// 0x209394: machine-generated draft
GFUNC(0x209394, u32, sub_209394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = ((r1 == 0) ? (((r1 != 0) ? (t2 | 1) : t2) & 0xfffffffe) : ((r1 != 0) ? (t2 | 1) : t2));
        r1 = ((r1 == 0) ? (((r1 != 0) ? (t2 | 1) : t2) & 0xfffffffe) : ((r1 != 0) ? (t2 | 1) : t2));
    }
    return r0;
}

// 0x2405d0: machine-generated draft
GFUNC(0x2405d0, u32, sub_2405D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x68);
    *G<u16>(t1 + 0x1e) = (0xc & (r1 << 2)) | (*G<u16>(t1 + 0x1e) & 0xfffffff3);
    return t1;
}

// 0x276094: machine-generated draft
GFUNC(0x276094, u32, sub_276094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)Object_Lookup(*G<u32>(0x2ef478), 0x26);
    return ((t2 != 0) ? 1 : t2);
}

// 0x2927ac: machine-generated draft
GFUNC(0x2927ac, u32, sub_2927AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 0;
    *G<float>(r0 + 4) = 3000.0f;
    return r0;
}

// 0x2a9f20: machine-generated draft
// not decompiled yet: sub_2A93E8
GFUNC(0x2a9f20, u32, sub_2A9F20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 4);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    t3 = (u32)sub_2A93E8(*G<u32>(r0 + 8), r1, r2, r3);
    return *G<u32>(t3);
}

// 0x2a9f44: machine-generated draft
// not decompiled yet: sub_2AA000
GFUNC(0x2a9f44, u32, sub_2A9F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    t2 = (u32)sub_2AA000(r0 + 4, r1, r2, r3);
    return 1;
}

// 0x2a9f68: machine-generated draft
// not decompiled yet: sub_2A941C
GFUNC(0x2a9f68, u32, sub_2A9F68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 4);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    t3 = (u32)sub_2A941C(*G<u32>(r0 + 8), r1, r2, r3);
    return *G<u32>(t3);
}

// 0x2a9f8c: machine-generated draft
// not decompiled yet: sub_2AA030
GFUNC(0x2a9f8c, u32, sub_2A9F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r3 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    t2 = (u32)sub_2AA030(r0 + 4, r1, r2, r3);
    return 1;
}

// 0x2a9fb0: machine-generated draft
// not decompiled yet: sub_2AA0BC
GFUNC(0x2a9fb0, u32, sub_2A9FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r12 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    t2 = (u32)sub_2AA0BC(r0 + 4, r1, r2, r3);
    return 1;
}

// 0x1036ec: machine-generated draft
GFUNC(0x1036ec, u32, sub_1036EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x5c) = r1;
    *G<u32>(r0 + 0x58) = 0;
    return r0;
}

// 0x10caa4: machine-generated draft
GFUNC(0x10caa4, u32, sub_10CAA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<float>(r0 + 4) = 1.0f;
    *G<float>(r0 + 8) = 1.0f;
    *G<float>(r0 + 0xc) = 0.5f;
    return r0;
}

// 0x10cf00: machine-generated draft
GFUNC(0x10cf00, u32, sub_10CF00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<float>(r0 + 4) = 1.0f;
    *G<float>(r0 + 8) = 1.0f;
    *G<float>(r0 + 0xc) = 0.5f;
    return r0;
}

// 0x10e9fc: machine-generated draft
GFUNC(0x10e9fc, u32, sub_10E9FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u16>(r0 + 0xa) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x1129c0: machine-generated draft
GFUNC(0x1129c0, u32, sub_1129C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x2e2004;
    *G<u8>(r0 + 8) = 0x2f;
    *G<u8>(r0 + 9) = 0;
    return r0;
}

// 0x11aab0: machine-generated draft
GFUNC(0x11aab0, u32, sub_11AAB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x500);
    r12 = t1;
    if (t1 != 0) {
        t3 = fcall(r12, r0, r1, r2, *G<u32>(r0 + 0x504));
        r3 = 0;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        if (t3 == 0) goto L_11aad4;
    }
    r0 = 1;
L_11aad4:
    return r0;
}

// 0x127fcc: machine-generated draft
GFUNC(0x127fcc, u32, sub_127FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    if ((t1 & 2) != 0) {
        *G<u32>(r0 + 8) = r1 & 0xfffffffd;
        t2 = *G<u32>(r0 + 4);
        t3 = *G<u8>(t2 + 0x34);
        *G<u8>(t2 + 0x34) = t3 & 0xfffffffe;
        r1 = t3 & 0xfffffffe;
        r0 = t2;
    }
    return r0;
}

// 0x1bc250: machine-generated draft
// not decompiled yet: sub_2405F4
GFUNC(0x1bc250, u32, sub_1BC250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2405F4(*G<u32>(r0 + (r1 << 2)), r2, r2, r3);
    if (r3 != 0) { *G<u32>(r0 + 0x1c) = r2; }
    return t2;
}

// 0x1bed60: machine-generated draft
GFUNC(0x1bed60, u32, sub_1BED60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    return (((t1 << 0x18) | (((t1 << 0x10) >> 0x18) << 0x10)) | (((t1 << 8) >> 0x18) << 8)) | (t1 >> 0x18);
}

// 0x1c6110: machine-generated draft
GFUNC(0x1c6110, u32, sub_1C6110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t5{};
    t1 = *G<u32>(r0 + 4);
    t5 = vcall(t1, 3, *G<u32>(r0 + 0x148));
    *G<u32>(r0 + 0x148) = 0;
    return 0;
}

// 0x1c705c: machine-generated draft
// not decompiled yet: sub_20D004
GFUNC(0x1c705c, u32, sub_1C705C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) { t2 = (u32)sub_20D004(((t1 == 0) ? 0xe0a046da : t1), ((t1 == 0) ? 0x1c7078 : r1), r2, r3); }
    return *G<u32>(r0 + 4);
}

// 0x1c7084: machine-generated draft
// not decompiled yet: sub_20D004
GFUNC(0x1c7084, u32, sub_1C7084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) { t2 = (u32)sub_20D004(((t1 == 0) ? 0xe0a046da : t1), ((t1 == 0) ? 0x1c70a0 : r1), r2, r3); }
    return *G<u32>(r0 + 4);
}

// 0x1e1054: machine-generated draft
GFUNC(0x1e1054, u32, sub_1E1054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    bool cnd_1e1064{};
    r0 = *G<u32>(r0 + 8);
    r2 = 0;
    if ((s32)r1 > (s32)0) {
    L_1e1064:
        t2 = *G<u32>(r0);
        cnd_1e1064 = ((t2 != 0) ? ((s32)r1 > (s32)((t2 != 0) ? (r2 + 1) : r2)) : ((s32)t2 > (s32)0));
        r0 = t2;
        r2 = ((t2 != 0) ? (r2 + 1) : r2);
        if (cnd_1e1064) goto L_1e1064;
    }
    return r0;
}

// 0x1fb13c: machine-generated draft
GFUNC(0x1fb13c, u32, sub_1FB13C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x4dc);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x5a8);
        r0 = ((((t2 & 0x10) != 0) && ((t2 & 8) != 0)) ? 1 : t2);
        if (((t2 & 0x10) != 0) && ((t2 & 8) != 0)) goto L_1fb160;
    }
    r0 = 0;
L_1fb160:
    return r0;
}

// 0x205aac: machine-generated draft
GFUNC(0x205aac, u32, sub_205AAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)Game_Free_B(r0);
        *G<u32>(r4 + 8) = r5;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4) = r5;
    return r0;
}

// 0x24a504: machine-generated draft
GFUNC(0x24a504, u32, sub_24A504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_24a50c{};
    r2 = 0x33d1d8;
    r1 = 0;
L_24a50c:
    *G<u32>(r2 + (r1 << 2)) = 0;
    cnd_24a50c = (s32)(r1 + 1) < (s32)0x18;
    r0 = 0;
    r3 = r2 + (r1 << 2);
    r1 = r1 + 1;
    if (cnd_24a50c) goto L_24a50c;
    return r0;
}

// 0x260ba0: machine-generated draft
// not decompiled yet: sub_260AC4
GFUNC(0x260ba0, u32, sub_260BA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_260AC4(r0, r1, r2, r3);
    *G<u32>(0x2f0d30) = r1;
    return r1;
}

// 0x262420: machine-generated draft
GFUNC(0x262420, u32, sub_262420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    return (((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2)) + t1;
}

// 0x2a866c: machine-generated draft
GFUNC(0x2a866c, u32, sub_2A866C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    return (((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2)) + t1;
}

// 0x2a9a8c: machine-generated draft
GFUNC(0x2a9a8c, u32, sub_2A9A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2a9a98{};
    t1 = *G<u16>(r0);
    r1 = t1;
    if (t1 != 0) {
        if ((r1 - 0x2000) == 0x20c) { t2 = *G<u32>(r0 + 4); }
        cnd_2a9a98 = (r1 - 0x2000) == 0x20c;
        r0 = (((r1 - 0x2000) == 0x20c) ? (r0 + (((r1 - 0x2000) == 0x20c) ? t2 : (r1 - 0x220c))) : r0);
        r1 = (((r1 - 0x2000) == 0x20c) ? t2 : (r1 - 0x220c));
        if (cnd_2a9a98) goto L_2a9ab0;
    }
    r0 = 0;
L_2a9ab0:
    return r0;
}

// 0x186ecc: machine-generated draft
GFUNC(0x186ecc, u32, sub_186ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2dee3c;
    t1 = (u32)VecCtor(r0 + 4, 0x186db4, 0x28, 0xb);
    return t1 - 4;
}

// 0x1bb7e0: machine-generated draft
// not decompiled yet: sub_202EB8
GFUNC(0x1bb7e0, u32, sub_1BB7E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_202EB8(t1 + *G<u32>(r0 + 4), r1, r2, r3);
    t4 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = t4 + r2;
    return t4 + r2;
}

// 0x1bc8bc: machine-generated draft
GFUNC(0x1bc8bc, u32, sub_1BC8BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2fd660);
    *G<u32>(0x2fd660) = (t1 * 0x19660d) + 0x3c6ef35f;
    return ((t1 * 0x19660d) + 0x3c6ef35f) >> 0x10;
}

// 0x1be23c: machine-generated draft
// not decompiled yet: sub_207E38
GFUNC(0x1be23c, u32, sub_1BE23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_207E38(r0, r1, r2, r3);
        *G<u32>(r4 + 4) = 0;
        *G<u8>(r4) = 0;
        *G<u8>(r4 + 1) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1caa70: machine-generated draft
GFUNC(0x1caa70, u32, sub_1CAA70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u64 t1{};
    t1 = (u64)0xaaaaaaab * (u64)r1;
    return *G<u8>(0x2d1b30 + ((r1 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 2)) << 1)) & 0xff));
}

// 0x1e545c: machine-generated draft
GFUNC(0x1e545c, u32, sub_1E545C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0xffffffff;
    *G<u32>(r0) = 0x2deae0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x17) = 0;
    return r0;
}

// 0x1ec460: machine-generated draft
// not decompiled yet: sub_29FC30
GFUNC(0x1ec460, u32, sub_1EC460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_29FC30(r0 + 0x10, r1, r2, r3);
    *G<u32>(r1) = t1;
    t2 = (u32)sub_29FC30(r0 + 0x60);
    *G<u32>(r2) = t2;
    return t2;
}

// 0x1f293c: machine-generated draft
GFUNC(0x1f293c, u32, sub_1F293C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x1a) = 1;
    *G<u8>(r0 + 0x1b) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    return r0;
}

// 0x2064ac: machine-generated draft
GFUNC(0x2064ac, u32, sub_2064AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_2064ac{};
    cnd_2064ac = (r0 == 0) || (r1 == 0);
    r2 = r0;
    r0 = (((r0 == 0) || (r1 == 0)) ? 0xe0e046bc : r1);
    if (!(cnd_2064ac)) {
        return vcall(r0, 2, r2, r2, *G<u32>(*G<u32>(r0) + 8));
    }
    return r0;
}

// 0x20d804: machine-generated draft
GFUNC(0x20d804, u32, sub_20D804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_20d814{};
    t1 = *G<u8>(r0 + 0x11d);
    r0 = ((t1 == 0xf) ? 4 : t1);
    if (t1 != 0xf) {
        cnd_20d814 = r0 == 0x14;
        r0 = ((r0 == 0x14) ? 3 : r0);
        if (!(cnd_20d814)) {
            r0 = ((r0 == 0x1e) ? 2 : ((r0 != 0x1e) ? 1 : r0));
        }
    }
    return r0;
}

// 0x242730: machine-generated draft
GFUNC(0x242730, u32, sub_242730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = (r1 + 3) & 0xfffffffc;
    *G<u8>(r0 + 0xc) = r3;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = ((r1 + r2) - ((r1 + 3) & 0xfffffffc)) & 0xfffffff8;
    return r0 + 4;
}

// 0x264ecc: machine-generated draft
GFUNC(0x264ecc, u32, sub_264ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x70);
    t2 = *G<u32>(r0 + 0x6c);
    if ((s32)t1 < (s32)t2) { *G<u32>(r0 + 0x70) = (((s32)t1 < (s32)t2) ? (t1 + 1) : t1); }
    t3 = *G<u32>(r0 + 0xac);
    t4 = *G<u32>(r0 + 0xa8);
    if ((s32)t3 < (s32)t4) { *G<u32>(r0 + 0xac) = (((s32)t3 < (s32)t4) ? (t3 + 1) : t3); }
    return r0;
}

// 0x26d0d8: machine-generated draft
GFUNC(0x26d0d8, u32, sub_26D0D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_26d0e4{};
    r2 = 0x3431a0;
    r0 = 0;
    r1 = 0xffffffff;
L_26d0e4:
    *G<u16>(r2 + (r0 << 1)) = r1;
    *G<u16>((r2 + (r0 << 1)) + 2) = r1;
    cnd_26d0e4 = (s32)(r0 + 2) < (s32)0x10;
    r3 = r2 + (r0 << 1);
    r0 = r0 + 2;
    if (cnd_26d0e4) goto L_26d0e4;
    return r0;
}

// 0x2a94d4: machine-generated draft
GFUNC(0x2a94d4, u32, sub_2A94D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = ((t1 == 0x6800) ? (r0 + 0x14) : t1);
    if (t1 != 0x6800) {
        t2 = *G<u16>(r0 + 0x20);
        r1 = ((t2 != 0x6800) ? 0 : ((t2 == 0x6800) ? (r0 + 0x20) : t2));
    }
    return r0 + *G<u32>(r1 + 4);
}

// 0x2a9644: machine-generated draft
GFUNC(0x2a9644, u32, sub_2A9644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_2a9644{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + t1);
    cnd_2a9644 = t2 <= (r1 & 0xffffff);
    r2 = t2;
    r0 = ((t2 <= (r1 & 0xffffff)) ? 0 : (r0 + t1));
    r1 = r1 & 0xffffff;
    if (!(cnd_2a9644)) {
        t3 = *G<u32>((r0 + (r1 << 3)) + 8);
        r1 = t3;
        r0 = r0 + t3;
    }
    return r0;
}

// 0x2a9a3c: machine-generated draft
GFUNC(0x2a9a3c, u32, sub_2A9A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2a9a50{};
    t1 = *G<u16>(r0);
    r1 = ((t1 != 0) ? (((t1 != 0) ? (t1 - 0x2000) : t1) - 0x20c) : ((t1 != 0) ? (t1 - 0x2000) : t1));
    if (!((t1 == 0) || (((t1 != 0) ? (t1 - 0x2000) : t1) == 0x20c))) {
        if (r1 == 1) { t2 = *G<u32>(r0 + 4); }
        cnd_2a9a50 = r1 == 1;
        r0 = ((r1 == 1) ? (r0 + ((r1 == 1) ? t2 : r1)) : r0);
        r1 = ((r1 == 1) ? t2 : r1);
        if (cnd_2a9a50) goto L_2a9a64;
    }
    r0 = 0;
L_2a9a64:
    return r0;
}

// 0x2a9fd4: machine-generated draft
GFUNC(0x2a9fd4, u32, sub_2A9FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    r0 = ((t1 != 0x4d545343) ? 0 : t1);
    r2 = 0x4d545343;
    if (t1 == 0x4d545343) {
        t2 = *G<u32>(r1 + 8);
        r1 = t2;
        r0 = ((t2 == 0x2000000) ? 1 : 0);
    }
    return r0;
}

// 0x1313bc: machine-generated draft
// not decompiled yet: sub_136E74, sub_1FA7B4
GFUNC(0x1313bc, u32, sub_1313BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1FA7B4(r0, r1, r2, r3);
    t2 = *G<u32>(t1);
    t3 = (u32)sub_136E74(r0, 0, 0xa);
    *G<u32>(t1) = t2;
    return t3;
}

// 0x13f348: machine-generated draft
GFUNC(0x13f348, u32, sub_13F348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x3c) = (*G<u32>(r0 + 0x3c) & 0xfffff81f) | (((0x240 & ~r1) == 0) ? ((((0x180 & ~r1) == 0) ? ((r1 & 0xffffff9f) | 0x40) : (r1 & 0xffffff9f)) | 0x20) : (((0x180 & ~r1) == 0) ? ((r1 & 0xffffff9f) | 0x40) : (r1 & 0xffffff9f)));
    return r0;
}

// 0x1af764: machine-generated draft
GFUNC(0x1af764, u32, sub_1AF764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_1af778{};
    t1 = *G<u16>(r0 + 0xc);
    r0 = (((t1 - 0x2200) == 1) ? 2 : (t1 - 0x2201));
    if ((t1 - 0x2200) != 1) {
        cnd_1af778 = r0 == 1;
        r0 = ((r0 == 1) ? 3 : r0);
        if (!(cnd_1af778)) {
            r0 = ((r0 == 2) ? 1 : ((r0 != 2) ? 0 : r0));
        }
    }
    return r0;
}

// 0x1c3c10: machine-generated draft
GFUNC(0x1c3c10, u32, sub_1C3C10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = t2;
    if (t2 != 0x80000000) {
        if (r1 == 0x40000000) {
            t3 = *G<u32>(r0 + 0xc);
            r1 = t3;
            r0 = ((t3 != 0) ? ((r0 + 0xc) + t3) : (r0 + 0xc));
            if (t3 != 0) goto L_1c3c3c;
        }
        r0 = 0;
    }
L_1c3c3c:
    return r0;
}

// 0x1d7b34: machine-generated draft
// not decompiled yet: sub_20AA6C, sub_20ADEC
GFUNC(0x1d7b34, u32, sub_1D7B34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t12{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    *G<u32>(r0) = ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
    t3 = (u32)sub_20ADEC(*G<u32>((r0 + (((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1)) << 2)) + 4), ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1)), r2, r3);
    t4 = (u32)sub_20AA6C(t3);
    t5 = *G<u32>(0x3156ec);
    t6 = *G<u32>(0x2f01a8);
    t7 = *G<u32>(t5 + 4);
    *G<u32>(t5 + 0xc) = t6 - t7;
    r1 = 0x2f01a8;
    r0 = t6;
    r2 = t6 - t7;
    r3 = 0x315650;
    r12 = t5;
    if (((t6 - t7) & 8) != 0) {
        t8 = *G<u32>(0x2f01ac);
        r2 = t8;
        if (t8 > r0) {
            *G<u32>(r0 + 4) = 0x8025e;
            *G<u32>(r0) = 0;
            *G<u32>(r1) = r0 + 8;
            r4 = 0x8025e;
            r12 = 0;
            r5 = r0 + 8;
        }
    }
    *G<u8>(r3 + 0x13) = 1;
    t9 = *G<u32>(r3 + 0x9c);
    t10 = *G<u32>(r1);
    *G<u32>(r3 + 0x168) = t10 - *G<u32>(t9 + 4);
    t12 = *G<u32>(t9 + 0x20);
    *G<u32>(r3 + 0x16c) = t12;
    return t12;
}

// 0x1e98b4: machine-generated draft
GFUNC(0x1e98b4, u32, sub_1E98B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (r1 != 2) {
        t1 = (u32)(s32)*G<s8>(r0 + (((r1 << 3) - r1) << 2));
        return t1;
    }
    t2 = *G<u8>(r0);
    if (t2 == 0) { t3 = *G<u8>(r0 + 0x1c); }
    return (((t2 != 0) || (((t2 == 0) ? t3 : r0) != 0)) ? 1 : ((t2 == 0) ? t3 : r0));
}

// 0x205174: machine-generated draft
// not decompiled yet: sub_12BA24
GFUNC(0x205174, u32, sub_205174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    *G<u32>(r0 + 4) = r1;
    r4 = r0;
    r0 = r1;
    if (r1 != 0) {
        t1 = (u32)sub_12BA24(r0, r1, r2, r3);
        t2 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 8) = ((t1 == 0) ? (((t1 != 0) ? (t2 | 1) : t2) & 0xfffffffe) : ((t1 != 0) ? (t2 | 1) : t2));
        r0 = ((t1 == 0) ? (((t1 != 0) ? (t2 | 1) : t2) & 0xfffffffe) : ((t1 != 0) ? (t2 | 1) : t2));
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x2057bc: machine-generated draft
GFUNC(0x2057bc, u32, sub_2057BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x2f0188);
    *G<u32>(0x2f0188) = *G<u32>(t1);
    t3 = *G<u32>(0x2f0190);
    *G<u32>(0x2f0190) = t3 + 1;
    if (*G<u32>(0x2f0194) < (t3 + 1)) { *G<u32>(0x2f0194) = t3 + 1; }
    return t1;
}

// 0x208e4c: machine-generated draft
// not decompiled yet: sub_20CCA8
GFUNC(0x208e4c, u32, sub_208E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = 0;
    r1 = t1 & 0xfffffffe;
    r0 = t1;
    if ((t1 & 0xfffffffe) != 0) {
        t2 = (u32)sub_20CCA8(r0 & 0xfffffffe, r1, r2, r3);
        *G<u32>(r4 + 0x10) = r5;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u8>(r4 + 5) = r5;
    return 1;
}

// 0x20aa2c: machine-generated draft
// not decompiled yet: sub_2064D8
GFUNC(0x20aa2c, u32, sub_20AA2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2064D8(r0, r1, 0, r3);
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1) = 0x2e0a2c;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    return t1;
}

// 0x25c930: machine-generated draft
// not decompiled yet: sub_1F997C
GFUNC(0x25c930, u32, sub_25C930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_1F997C(*G<u32>(0x2f01a8), 0x2f0838, 0x170, r3);
    t3 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = t3 + 0x170;
    return t3 + 0x170;
}

// 0x26d310: machine-generated draft
GFUNC(0x26d310, u32, sub_26D310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return vcall(*G<u32>(r0 + 0x7c), 2, r0, r1, r2);
}

// 0x26e904: machine-generated draft
GFUNC(0x26e904, u32, sub_26E904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x15) = 0;
    *G<u8>(r0 + 0x16) = 0;
    *G<u8>(r0 + 0x17) = 0;
    *G<u16>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x2a3610: machine-generated draft
GFUNC(0x2a3610, u32, sub_2A3610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { *G<u32>(r1) = (u32)((s32)(t1 - t2) >> 1); }
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { t3 = *G<u32>(r0); }
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { *G<u32>(r1 + 4) = (((u32)((s32)(t1 - t2) >> 1) > 0x100) ? 0xe0e046c7 : (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? t3 : r0)); }
    return (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? 0 : (((u32)((s32)(t1 - t2) >> 1) > 0x100) ? 0xe0e046c7 : (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? t3 : r0)));
}

// 0x2aa1c8: machine-generated draft
// not decompiled yet: sub_2A9608
GFUNC(0x2aa1c8, u32, sub_2AA1C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{};
    t3 = (u32)sub_2A9608(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r0);
        r0 = 1;
    }
    return r0;
}

// 0x109f0c: machine-generated draft
// not decompiled yet: sub_110F6C
GFUNC(0x109f0c, u32, sub_109F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = 0xffffffff;
    t1 = (u32)sub_110F6C(r0 + 0xc, r1, 0xffffffff, r3);
    *G<u8>(t1 + 0x24) = 1;
    *G<u32>(t1 + 0x2c) = 0xffffffff;
    *G<u32>(t1 + 0x30) = 0xffffffff;
    return t1 - 0xc;
}

// 0x10b558: machine-generated draft
// not decompiled yet: sub_112C24, sub_209E44
GFUNC(0x10b558, u32, sub_10B558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_112C24(r0 + 8, r1, r2, r3);
    t2 = (u32)sub_209E44(t1 + 0xe8);
    *G<u32>(t2 + 0x64) = 0;
    *G<u32>(t2 + 0x68) = 0;
    *G<u8>(t2 + 0x1eb) = 0;
    return t2 - 0xf0;
}

// 0x10df74: machine-generated draft
GFUNC(0x10df74, u32, sub_10DF74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_10df84{};
    if (r0 == 0x400) { *G<u32>(0x3157ac) = r1; }
    r2 = 0x315650;
    if (r0 != 0x400) {
        if ((r0 - 0x400) == 1) { *G<u32>(r2 + 0x160) = r1; }
        cnd_10df84 = (r0 - 0x400) == 1;
        r0 = r0 - 0x401;
        if (!(cnd_10df84)) {
            if (r0 == 1) { *G<u32>(r2 + 0x15c) = r1; }
            if (r0 == 1) { *G<u32>(r2 + 0x160) = r1; }
        }
    }
    return r0;
}

// 0x135fa0: machine-generated draft
GFUNC(0x135fa0, u32, sub_135FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_135fa0{};
    t1 = *G<u32>(r1 + 8);
    if (r2 != 0) { t2 = *G<u32>(r1 + 0x10); }
    cnd_135fa0 = ((r2 != 0) ? t2 : t1) == 0;
    r2 = ((r2 != 0) ? t2 : t1);
    if (!(cnd_135fa0)) {
        *G<u32>(r0) = *G<u32>(r2 + 0x8c);
        t4 = *G<u32>(r2 + 0x9c);
        *G<u32>(r0 + 4) = t4;
        t5 = *G<u32>(r2 + 0xac);
        *G<u32>(r0 + 8) = t5;
        r1 = t5;
        r2 = t4;
    }
    return r0;
}

// 0x1b7368: machine-generated draft
// not decompiled yet: sub_17D7C0
GFUNC(0x1b7368, u32, sub_1B7368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x20);
    t3 = (u32)sub_17D7C0(*G<u32>(0x2ef830), r1, r2, r3);
    return vcall(t1, 11, t3, 1, *G<u32>(*G<u32>(t1) + 0x2c));
}

// 0x208b40: machine-generated draft
// not decompiled yet: sub_20D004
GFUNC(0x208b40, u32, sub_208B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x2efdbc);
    if (t1 == 0) { t2 = (u32)sub_20D004(((t1 == 0) ? 0xe0a046db : t1), ((t1 == 0) ? 0x208b5c : r1), r2, r3); }
    return *G<u32>(0x2efdbc);
}

// 0x20c510: machine-generated draft
GFUNC(0x20c510, u32, sub_20C510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r2 = t1;
    r0 = 0;
    if (t1 != 0) {
    L_20c524:
        if (r1 == r2) goto L_20c540;
        t2 = *G<u32>(r2);
        r2 = t2;
        r0 = r0 + 1;
        if (t2 != 0) goto L_20c524;
    }
    r0 = 0xffffffff;
L_20c540:
    return r0;
}

// 0x23c494: machine-generated draft
// not decompiled yet: sub_23FF20
GFUNC(0x23c494, u32, sub_23C494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t3{};
    bool cnd_23c4a0{};
    r5 = r0;
    r4 = 0;
L_23c4a0:
    t3 = (u32)sub_23FF20(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x15dc) + 0x68), r1, r2, r3);
    cnd_23c4a0 = (s32)(r4 + 1) < (s32)0x18;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_23c4a0) goto L_23c4a0;
    return r0;
}

// 0x23c674: machine-generated draft
// not decompiled yet: sub_240728
GFUNC(0x23c674, u32, sub_23C674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t3{};
    bool cnd_23c680{};
    r5 = r0;
    r4 = 0;
L_23c680:
    t3 = (u32)sub_240728(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x15dc) + 0x68), r1, r2, r3);
    cnd_23c680 = (s32)(r4 + 1) < (s32)0x18;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_23c680) goto L_23c680;
    return r0;
}

// 0x2a8b78: machine-generated draft
GFUNC(0x2a8b78, u32, sub_2A8B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 sv_2a8b8c_r1{}, t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + t1);
    r2 = t2;
    r0 = r0 + t1;
    if (t2 > r1) {
        t3 = *G<u16>((r0 + (r1 << 3)) + 4);
        if (t3 == 0x4900) { t4 = *G<u32>((r0 + (r1 << 3)) + 8); }
        r2 = t3;
        sv_2a8b8c_r1 = ((t3 == 0x4900) ? t4 : (r0 + (r1 << 3)));
        r0 = ((t3 == 0x4900) ? (r0 + ((t3 == 0x4900) ? t4 : (r0 + (r1 << 3)))) : r0);
        r1 = sv_2a8b8c_r1;
        if (t3 == 0x4900) goto L_2a8ba8;
    }
    r0 = 0;
L_2a8ba8:
    return r0;
}

// 0x2a94a0: machine-generated draft
GFUNC(0x2a94a0, u32, sub_2A94A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = ((t1 == 0x6801) ? (r0 + 0x14) : 0x6801);
    r2 = t1;
    if (t1 != 0x6801) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r1 = ((t2 != r1) ? 0 : ((t2 == r1) ? (r0 + 0x20) : r1));
    }
    return r0 + *G<u32>(r1 + 4);
}

// 0x103844: machine-generated draft
// not decompiled yet: sub_1091EC, sub_10923C, sub_20BAC0
GFUNC(0x103844, u32, sub_103844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_20BAC0(r0, 1, r2, r3);
    t2 = (u32)sub_10923C(r0);
    t3 = (u32)sub_20BAC0(r0 + 8, 1);
    t4 = (u32)sub_1091EC(r0 + 8);
    *G<u8>(r0 + 0x10) = 0;
    return 0;
}

// 0x10b01c: machine-generated draft
GFUNC(0x10b01c, u32, sub_10B01C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{};
    t3 = vcall(r1, 2, 8, 4);
    r0 = t3;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 0x2e18b0;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x2e18b0;
    }
    return r0;
}

// 0x10ea40: machine-generated draft
GFUNC(0x10ea40, u32, sub_10EA40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 != 0) {
        t1 = *G<u8>(r0 + 0x12c);
        *G<u8>(r1) = (t1 & 4) >> 2;
        r3 = (t1 & 4) >> 2;
    }
    if (r2 != 0) {
        t2 = *G<u8>(r0 + 0x12c);
        *G<u8>(r2) = (t2 & 2) >> 1;
        r1 = (t2 & 2) >> 1;
    }
    return *G<u32>(r0 + 0xac);
}

// 0x12a78c: machine-generated draft
GFUNC(0x12a78c, u32, sub_12A78C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{};
    t3 = vcall(r1, 2, 8, 4);
    r0 = t3;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 0x2e16e0;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x2e16e0;
    }
    return r0;
}

// 0x12a7c4: machine-generated draft
GFUNC(0x12a7c4, u32, sub_12A7C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{};
    t3 = vcall(r0, 2, 8, 4);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(r0) = 0x2e1730;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x2e1730;
    }
    return r0;
}

// 0x12a7fc: machine-generated draft
GFUNC(0x12a7fc, u32, sub_12A7FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{};
    t3 = vcall(r1, 2, 8, 4);
    r0 = t3;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 0x2e1858;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x2e1858;
    }
    return r0;
}
