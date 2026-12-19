// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "../ctr/autolib.h"

// 0x20b96c: machine-generated draft
// not decompiled yet: sub_11E170
GFUNC(0x20b96c, u32, sub_20B96C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_11E170(r0);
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
    r5 = r0 + 8;
    r4 = (r1 + 3) & 0xfffffffc;
    r6 = 0xcc;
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
GFUNC(0x1bc400, u32, sub_1BC400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    t1 = *G<float>((r0 + (r1 << 2)) + 0x38);
    return r0 + (r1 << 2);
}

// 0x1bdc18: machine-generated draft
GFUNC(0x1bdc18, u32, sub_1BDC18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x50) = r2;
    *G<u8>(r0 + 0x98) = r1;
    return r0;
}

// 0x1bdc9c: machine-generated draft
GFUNC(0x1bdc9c, u32, sub_1BDC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return vcall(r0, 5, r1, *G<u32>(*G<u32>(r0) + 0x14));
}

// 0x1bde40: machine-generated draft
GFUNC(0x1bde40, u32, sub_1BDE40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r1 + (r1 << 1)) << 5;
}

// 0x1c6f78: machine-generated draft
GFUNC(0x1c6f78, u32, sub_1C6F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x340154;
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

// 0x26ea20: machine-generated draft
GFUNC(0x26ea20, u32, sub_26EA20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xe0) = f0;
    *G<u8>(r0 + 0xcb) = r1;
    return r0;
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

// 0x2a98b0: machine-generated draft
GFUNC(0x2a98b0, u32, sub_2A98B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x34);
}

// 0x2a98bc: machine-generated draft
GFUNC(0x2a98bc, u32, sub_2A98BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x3c);
}
