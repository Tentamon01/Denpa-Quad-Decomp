// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x41a15c: machine-generated draft
GFUNC(0x41a15c, u32, sub_41A15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) - 1;
}

// 0x41a168: machine-generated draft
GFUNC(0x41a168, u32, sub_41A168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_41a1bc{};
    t1 = *G<u16>(r0 + 0x10);
    r3 = t1;
    r12 = 0x7801;
    r5 = 0;
    r2 = r0 + 0x14;
    r1 = 0;
    if ((s32)t1 <= (s32)0) goto L_41a1b0;
L_41a188:
    t2 = *G<u16>(r2 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r12) goto L_41a1bc;
    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r0) : r5);
    r1 = t4;
    r5 = t5;
L_41a1b0:
    return r5;
L_41a1bc:
    cnd_41a1bc = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_41a1bc) goto L_41a188;
    goto L_41a1b0;
}

// 0x41a1d0: machine-generated draft
GFUNC(0x41a1d0, u32, sub_41A1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_41a208{}, cnd_41a228{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x7800;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_41a220;
L_41a1f4:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_41a228;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r5) : r0);
    cnd_41a208 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || (t4 == 0);
    r1 = t4;
    r0 = t5;
    if (cnd_41a208) goto L_41a220;
L_41a220:
    return r0;
L_41a228:
    cnd_41a228 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_41a228) goto L_41a1f4;
    return r0;
}

// 0x41a23c: machine-generated draft
GFUNC(0x41a23c, u32, sub_41A23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_41a290{};
    t1 = *G<u16>(r0 + 0x10);
    r3 = t1;
    r12 = 0x7802;
    r5 = 0;
    r2 = r0 + 0x14;
    r1 = 0;
    if ((s32)t1 <= (s32)0) goto L_41a284;
L_41a25c:
    t2 = *G<u16>(r2 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r12) goto L_41a290;
    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r0) : r5);
    r1 = t4;
    r5 = t5;
L_41a284:
    return r5;
L_41a290:
    cnd_41a290 = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_41a290) goto L_41a25c;
    goto L_41a284;
}

// 0x41a2a4: machine-generated draft
GFUNC(0x41a2a4, u32, sub_41A2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x45e);
    return t1;
}

// 0x41a2b0: machine-generated draft
GFUNC(0x41a2b0, u32, sub_41A2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54dca0;
}

// 0x41a2bc: machine-generated draft
GFUNC(0x41a2bc, u32, sub_41A2BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_41a2d8{};
    r3 = 2;
    r12 = 1;
    r0 = r2 + 8;
    if ((s32)2 > (s32)0) {
    L_41a2d8:
        t1 = *G<u32>(r2 + 4);
        if ((r12 & ~t1) == 0) { t2 = *G<u32>(r0); }
        if ((r12 & ~t1) == 0) { *G<u32>(r1) = (((r12 & ~t1) == 0) ? t2 : (r12 & ~t1)); }
        cnd_41a2d8 = r3 != 1;
        r4 = (((r12 & ~t1) == 0) ? t2 : (r12 & ~t1));
        r0 = r0 + 4;
        r3 = r3 - 1;
        r1 = r1 + 4;
        r12 = r12 << 1;
        if (cnd_41a2d8) goto L_41a2d8;
    }
    return r0;
}

// 0x41a2c4: machine-generated draft
GFUNC(0x41a2c4, u32, sub_41A2C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_41a2d8{};
    r12 = 1;
    r0 = r2 + 8;
    if ((s32)r3 > (s32)0) {
    L_41a2d8:
        t1 = *G<u32>(r2 + 4);
        if ((r12 & ~t1) == 0) { t2 = *G<u32>(r0); }
        if ((r12 & ~t1) == 0) { *G<u32>(r1) = (((r12 & ~t1) == 0) ? t2 : (r12 & ~t1)); }
        cnd_41a2d8 = r3 != 1;
        r4 = (((r12 & ~t1) == 0) ? t2 : (r12 & ~t1));
        r0 = r0 + 4;
        r3 = r3 - 1;
        r1 = r1 + 4;
        r12 = r12 << 1;
        if (cnd_41a2d8) goto L_41a2d8;
    }
    return r0;
}

// 0x41a304: machine-generated draft
GFUNC(0x41a304, u32, sub_41A304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f2{};
    u32 t3{}, t4{}, t6{};
    float t2{}, t5{}, t7{};
    bool cnd_41a36c{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t2 = *G<float>(*G<u32>(fr + 0x10));
    r12 = 0;
    r2 = r3;
    f0 = t2;
    r0 = 1;
    r5 = r1 + 8;
    r6 = r3 + 8;
    r3 = 2;
    if ((s32)2 <= (s32)0) goto L_41a37c;
L_41a334:
    t3 = *G<u32>(r2 + 4);
    r4 = r0 & ~t3;
    if ((r0 & ~t3) == 0) {
        t4 = *G<u32>(r1 + 4);
        t5 = *G<float>(r6 + (r12 << 2));
        r7 = r6 + (r12 << 2);
        r4 = r0 & ~t4;
        f1 = t5 * f0;
        if ((r0 & ~t4) == 0) goto L_41a388;
        *G<float>(r5 + (r12 << 2)) = f1;
        t6 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t6 | r0;
        r7 = r5 + (r12 << 2);
        r4 = t6 | r0;
    }
L_41a36c:
    cnd_41a36c = (s32)(r12 + 1) < (s32)r3;
    r12 = r12 + 1;
    r0 = r0 << 1;
    if (cnd_41a36c) goto L_41a334;
L_41a37c:
    return 1;
L_41a388:
    t7 = *G<float>(r5 + (r12 << 2));
    *G<float>(r5 + (r12 << 2)) = t7 + f1;
    r4 = r5 + (r12 << 2);
    f2 = t7;
    f1 = t7 + f1;
    goto L_41a36c;
}

// 0x41a318: machine-generated draft
GFUNC(0x41a318, u32, sub_41A318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{};
    u32 t1{}, t2{}, t4{};
    float t3{}, t5{};
    bool cnd_41a36c{};
    r0 = 1;
    r5 = r1 + 8;
    r6 = r2 + 8;
    r12 = 0;
    if ((s32)r3 <= (s32)0) goto L_41a37c;
L_41a334:
    t1 = *G<u32>(r2 + 4);
    r4 = r0 & ~t1;
    if ((r0 & ~t1) == 0) {
        t2 = *G<u32>(r1 + 4);
        t3 = *G<float>(r6 + (r12 << 2));
        r7 = r6 + (r12 << 2);
        r4 = r0 & ~t2;
        f1 = t3 * f0;
        if ((r0 & ~t2) == 0) goto L_41a388;
        *G<float>(r5 + (r12 << 2)) = f1;
        t4 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t4 | r0;
        r7 = r5 + (r12 << 2);
        r4 = t4 | r0;
    }
L_41a36c:
    cnd_41a36c = (s32)(r12 + 1) < (s32)r3;
    r12 = r12 + 1;
    r0 = r0 << 1;
    if (cnd_41a36c) goto L_41a334;
L_41a37c:
    return 1;
L_41a388:
    t5 = *G<float>(r5 + (r12 << 2));
    *G<float>(r5 + (r12 << 2)) = t5 + f1;
    r4 = r5 + (r12 << 2);
    f2 = t5;
    f1 = t5 + f1;
    goto L_41a36c;
}

// 0x41a39c: machine-generated draft
GFUNC(0x41a39c, u32, sub_41A39C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t2{}, t3{};
    bool cnd_41a3c8{};
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) & 0xfffffff0;
    r3 = 2;
    r5 = r1 + 8;
    r0 = 0;
    r12 = 1;
    if ((s32)2 > (s32)0) {
    L_41a3c8:
        t2 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = r12 | t2;
        t3 = *G<u32>(r2 + (r0 << 2));
        *G<u32>(r5 + (r0 << 2)) = t3;
        cnd_41a3c8 = (s32)r3 > (s32)(r0 + 1);
        r6 = t2;
        r4 = t3;
        r7 = r2 + (r0 << 2);
        r8 = r5 + (r0 << 2);
        r12 = r12 << 1;
        r0 = r0 + 1;
        if (cnd_41a3c8) goto L_41a3c8;
    }
    return r0;
}

// 0x41a3a4: machine-generated draft
GFUNC(0x41a3a4, u32, sub_41A3A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t2{}, t3{};
    bool cnd_41a3c8{};
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) & 0xfffffff0;
    r5 = r1 + 8;
    r0 = 0;
    r12 = 1;
    if ((s32)r3 > (s32)0) {
    L_41a3c8:
        t2 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = r12 | t2;
        t3 = *G<u32>(r2 + (r0 << 2));
        *G<u32>(r5 + (r0 << 2)) = t3;
        cnd_41a3c8 = (s32)r3 > (s32)(r0 + 1);
        r6 = t2;
        r4 = t3;
        r7 = r2 + (r0 << 2);
        r8 = r5 + (r0 << 2);
        r12 = r12 << 1;
        r0 = r0 + 1;
        if (cnd_41a3c8) goto L_41a3c8;
    }
    return r0;
}

// 0x41a400: machine-generated draft
GFUNC(0x41a400, u32, sub_41A400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x41a408: machine-generated draft
GFUNC(0x41a408, u32, sub_41A408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x41a410: machine-generated draft
GFUNC(0x41a410, u32, sub_41A410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2);
    *G<u32>(r1 + 4) = 1;
    *G<u32>(r1 + 8) = t1;
    return 1;
}

// 0x41a424: machine-generated draft
GFUNC(0x41a424, u32, sub_41A424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2 + 8);
    *G<u32>(r1) = t1;
    return t1;
}

// 0x41a430: machine-generated draft
GFUNC(0x41a430, u32, sub_41A430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r1 + 8) = *G<u8>(r2);
    *G<u32>(r1 + 4) = 1;
    return 1;
}

// 0x41a444: machine-generated draft
GFUNC(0x41a444, u32, sub_41A444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r2 + 8);
    *G<u8>(r1) = t1;
    return t1;
}

// 0x41a450: machine-generated draft
GFUNC(0x41a450, u32, sub_41A450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r1 + 4);
    t2 = (u32)(s32)*G<s8>(r3 + 8);
    r12 = 1 & ~t1;
    r2 = t2;
    r0 = r1 + 8;
    if ((1 & ~t1) != 0) {
        *G<u8>(r0) = r2;
        t3 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t3 | 1;
        r2 = t3 | 1;
    } else {
        t4 = (u32)(s32)*G<s8>(r0);
        *G<u8>(r0) = (((t4 | r2) != 0) ? 1 : (t4 | r2));
        r1 = (((t4 | r2) != 0) ? 1 : (t4 | r2));
    }
    t5 = *G<u8>(r0);
    return ((t5 != 0) ? 0 : ((t5 == 0) ? 1 : t5));
}

// 0x41a4a0: machine-generated draft
GFUNC(0x41a4a0, u32, sub_41A4A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2);
    *G<u32>(r1 + 4) = 1;
    *G<u32>(r1 + 8) = t1;
    return 1;
}

// 0x41a4b4: machine-generated draft
GFUNC(0x41a4b4, u32, sub_41A4B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2 + 8);
    *G<u32>(r1) = t1;
    return t1;
}

// 0x41a4c0: machine-generated draft
GFUNC(0x41a4c0, u32, sub_41A4C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t5{};
    float t2{}, t4{}, t6{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<u32>(fr);
    t2 = *G<float>(r3 + 8);
    t3 = *G<u32>(r1 + 4);
    t4 = *G<float>(t1);
    r0 = r1 + 8;
    f1 = t2;
    r3 = t3;
    r2 = 1 & ~t3;
    f0 = t4 * t2;
    if ((1 & ~t3) == 0) goto L_41a4fc;
    *G<float>(r0) = f0;
    t5 = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = t5 | 1;
    r0 = t5 | 1;
L_41a4f4:
    return 1;
L_41a4fc:
    t6 = *G<float>(r0);
    *G<float>(r0) = t6 + f0;
    f1 = t6;
    f0 = t6 + f0;
    goto L_41a4f4;
}

// 0x41a50c: machine-generated draft
GFUNC(0x41a50c, u32, sub_41A50C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r2);
    t2 = (((t1 != 0) && ((r2 + t1) != 0)) ? (((t1 != 0) ? (r2 + t1) : r2) - (r1 + 8)) : ((t1 != 0) ? (r2 + t1) : r2));
    if ((t1 == 0) || ((r2 + t1) == 0)) { *G<u32>(r1 + 8) = 0; }
    if ((t1 != 0) && ((r2 + t1) != 0)) { *G<u32>(r1 + 8) = t2; }
    *G<u32>(r1 + 4) = 1;
    return 1;
}

// 0x41a538: machine-generated draft
GFUNC(0x41a538, u32, sub_41A538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r2 + 8);
    t2 = (((t1 != 0) && ((t1 + (r2 + 8)) != 0)) ? (((t1 != 0) ? (t1 + (r2 + 8)) : t1) - r1) : ((t1 != 0) ? (t1 + (r2 + 8)) : t1));
    if ((t1 == 0) || ((t1 + (r2 + 8)) == 0)) { *G<u32>(r1) = 0; }
    if ((t1 != 0) && ((t1 + (r2 + 8)) != 0)) { *G<u32>(r1) = t2; }
    return t2;
}

// 0x41a558: machine-generated draft
// not decompiled yet: sub_41A3A4
GFUNC(0x41a558, u32, sub_41A558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_41A3A4(0, r1, r2, 3);
}

// 0x41a560: machine-generated draft
// not decompiled yet: sub_41A2C4
GFUNC(0x41a560, u32, sub_41A560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_41A2C4(0, r1, r2, 3);
}

// 0x41a568: machine-generated draft
// not decompiled yet: sub_41A318
GFUNC(0x41a568, u32, sub_41A568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    return sub_41A318(0, r1, r3, 3, *G<float>(*G<u32>(fr)));
}

// 0x41a57c: machine-generated draft
GFUNC(0x41a57c, u32, sub_41A57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t8{};
    *G<u32>(r1 + 4) = (*G<u32>(r1 + 4) & 0xfffffff0) | 1;
    *G<u32>(r1 + 8) = *G<u32>(r2);
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 2;
    *G<u32>(r1 + 0xc) = *G<u32>(r2 + 4);
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 4;
    *G<u32>(r1 + 0x10) = *G<u32>(r2 + 8);
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 8;
    t8 = *G<u32>(r2 + 0xc);
    *G<u32>(r1 + 0x14) = t8;
    return t8;
}

// 0x41a5d8: machine-generated draft
GFUNC(0x41a5d8, u32, sub_41A5D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r2 + 4);
    if ((1 & ~t1) == 0) { t2 = *G<u32>(r2 + 8); }
    if ((1 & ~t1) == 0) { *G<u32>(r1) = (((1 & ~t1) == 0) ? t2 : (1 & ~t1)); }
    t3 = *G<u32>(r2 + 4);
    if ((2 & ~t3) == 0) { t4 = *G<u32>(r2 + 0xc); }
    if ((2 & ~t3) == 0) { *G<u32>(r1 + 4) = (((2 & ~t3) == 0) ? t4 : (2 & ~t3)); }
    t5 = *G<u32>(r2 + 4);
    if ((4 & ~t5) == 0) { t6 = *G<u32>(r2 + 0x10); }
    if ((4 & ~t5) == 0) { *G<u32>(r1 + 8) = (((4 & ~t5) == 0) ? t6 : (4 & ~t5)); }
    t7 = *G<u32>(r2 + 4);
    if ((8 & ~t7) == 0) { t8 = *G<u32>(r2 + 0x14); }
    if ((8 & ~t7) == 0) { *G<u32>(r1 + 0xc) = (((8 & ~t7) == 0) ? t8 : (r2 + 8)); }
    return (((8 & ~t7) == 0) ? t8 : (r2 + 8));
}

// 0x41a630: machine-generated draft
GFUNC(0x41a630, u32, sub_41A630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t5{}, t6{};
    float t3{}, t4{}, t7{};
    bool cnd_41a684{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    r0 = 1;
    r6 = t1;
    r4 = r1 + 8;
    r5 = r3 + 8;
    r2 = 0;
L_41a648:
    t2 = *G<u32>(r3 + 4);
    r12 = r0 & ~t2;
    if ((r0 & ~t2) == 0) {
        t3 = *G<float>(r6);
        t4 = *G<float>(r5 + (r2 << 2));
        t5 = *G<u32>(r1 + 4);
        r7 = r5 + (r2 << 2);
        f0 = t3 * t4;
        f1 = t4;
        r12 = r0 & ~t5;
        if ((r0 & ~t5) == 0) goto L_41a6a0;
        *G<float>(r4 + (r2 << 2)) = f0;
        t6 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t6 | r0;
        r7 = r4 + (r2 << 2);
        r12 = t6 | r0;
    }
L_41a684:
    cnd_41a684 = (s32)(r2 + 1) < (s32)4;
    r2 = r2 + 1;
    r0 = r0 << 1;
    if (cnd_41a684) goto L_41a648;
    return 1;
L_41a6a0:
    t7 = *G<float>(r4 + (r2 << 2));
    *G<float>(r4 + (r2 << 2)) = t7 + f0;
    r12 = r4 + (r2 << 2);
    f1 = t7;
    f0 = t7 + f0;
    goto L_41a684;
}

// 0x41a6b4: machine-generated draft
GFUNC(0x41a6b4, u32, sub_41A6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t2{}, t4{}, t5{}, t7{}, t8{};
    float t12{}, t15{}, t17{}, t3{}, t6{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r4 = r2;
    r7 = r0;
    r5 = r1;
    f16 = f0;
    r8 = 0;
    r6 = t2;
    r0 = t1;
    if ((t2 & 8) == 0) {
        if ((r6 & 1) != 0) { t3 = *G<float>(r0 + 0xc); }
        f0 = (((r6 & 1) != 0) ? t3 : f16);
        if ((r6 & 1) == 0) {
            t4 = *G<u32>(r0 + 0xc);
            t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((r0 + 0xc) + t4) : (r0 + 0xc)));
            t6 = subf_30AA40(t5, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t6;
        }
        *G<float>(r5) = f0;
        r4 = r4 | 1;
    }
    if ((r6 & 0x10) == 0) {
        t7 = *G<u32>(r7);
        t8 = *G<u32>(t7);
        if ((t8 & 2) != 0) { t9 = *G<float>(t7 + 0x10); }
        r0 = t7;
        f0 = (((t8 & 2) != 0) ? t9 : f16);
        r1 = t8;
        if ((t8 & 2) == 0) {
            t10 = *G<u32>(r0 + 0x10);
            t11 = ((t10 == 0) ? r8 : ((t10 != 0) ? ((r0 + 0x10) + t10) : (r0 + 0x10)));
            t12 = subf_30AA40(t11, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t12;
        }
        *G<float>(r5 + 4) = f0;
        r4 = r4 | 2;
    }
    if ((r6 & 0x20) == 0) {
        t13 = *G<u32>(r7);
        t14 = *G<u32>(t13);
        if ((t14 & 4) != 0) { t15 = *G<float>(t13 + 0x14); }
        r0 = t13;
        f0 = (((t14 & 4) != 0) ? t15 : f16);
        r1 = t14;
        if ((t14 & 4) == 0) {
            t16 = *G<u32>(r0 + 0x14);
            t17 = subf_30AA40(((t16 != 0) ? (t16 + (r0 + 0x14)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r8 = ((t16 != 0) ? (t16 + (r0 + 0x14)) : r8);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t17;
            r0 = 0;
        }
        *G<float>(r5 + 8) = f0;
        r4 = r4 | 4;
    }
    return r4;
}

// 0x41a790: machine-generated draft
GFUNC(0x41a790, u32, sub_41A790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t2{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    r0 = t1;
    r3 = t2;
    switch (t2) {
        case 0: goto L_41a7c4;
        case 1: goto L_41a7c4;
        case 2: goto L_41a7d0;
        case 3: goto L_41a7dc;
        case 4: goto L_41a7fc;
        case 5: goto L_41a828;
        case 6: goto L_41a844;
        case 7: goto L_41a87c;
    }
    return r0;
L_41a7c4:
    r0 = *G<u32>(r2);
L_41a7c8:
    *G<u32>(r1) = r0;
    return r0;
L_41a7d0:
    t4 = *G<u8>(r2);
    *G<u8>(r1) = t4;
    return t4;
L_41a7dc:
    t5 = *G<u32>(r0);
    if ((t5 & 4) == 0) { t6 = *G<u32>(r2); }
    if ((t5 & 4) == 0) { *G<u32>(r1) = (((t5 & 4) == 0) ? t6 : r3); }
    if ((t5 & 8) == 0) { t7 = *G<u32>(r2 + 4); }
    if ((t5 & 8) == 0) { *G<u32>(r1 + 4) = (((t5 & 8) == 0) ? t7 : t5); }
    return (((t5 & 8) == 0) ? t7 : t5);
L_41a7fc:
    t8 = *G<u32>(r0);
    if ((t8 & 8) == 0) { t9 = *G<u32>(r2); }
    if ((t8 & 8) == 0) { *G<u32>(r1) = (((t8 & 8) == 0) ? t9 : r3); }
    if ((t8 & 0x10) == 0) { t10 = *G<u32>(r2 + 4); }
    if ((t8 & 0x10) == 0) { *G<u32>(r1 + 4) = (((t8 & 0x10) == 0) ? t10 : (((t8 & 8) == 0) ? t9 : r3)); }
    if ((t8 & 0x20) == 0) { t11 = *G<u32>(r2 + 8); }
    if ((t8 & 0x20) == 0) { *G<u32>(r1 + 8) = (((t8 & 0x20) == 0) ? t11 : t8); }
    return (((t8 & 0x20) == 0) ? t11 : t8);
L_41a828:
    t12 = *G<float>(r2);
    t13 = *G<float>(r2 + 4);
    t14 = *G<float>(r2 + 8);
    t15 = *G<float>(r2 + 0xc);
    t16 = *G<float>(r2 + 0x10);
    t17 = *G<float>(r2 + 0x14);
    t18 = *G<float>(r2 + 0x18);
    t19 = *G<float>(r2 + 0x1c);
    *G<float>(r1) = t12;
    *G<float>(r1 + 4) = t13;
    *G<float>(r1 + 8) = t14;
    *G<float>(r1 + 0xc) = t15;
    *G<float>(r1 + 0x10) = t16;
    *G<float>(r1 + 0x14) = t17;
    *G<float>(r1 + 0x18) = t18;
    *G<float>(r1 + 0x1c) = t19;
    t20 = *G<float>(r2 + 0x20);
    t21 = *G<float>(r2 + 0x24);
    t22 = *G<float>(r2 + 0x28);
    t23 = *G<float>(r2 + 0x2c);
    t24 = *G<float>(r2 + 0x30);
    t25 = *G<float>(r2 + 0x34);
    t26 = *G<float>(r2 + 0x38);
    t27 = *G<float>(r2 + 0x3c);
    *G<float>(r1 + 0x20) = t20;
    *G<float>(r1 + 0x24) = t21;
    *G<float>(r1 + 0x28) = t22;
    *G<float>(r1 + 0x2c) = t23;
    *G<float>(r1 + 0x30) = t24;
    *G<float>(r1 + 0x34) = t25;
    *G<float>(r1 + 0x38) = t26;
    *G<float>(r1 + 0x3c) = t27;
    return r0;
L_41a844:
    t28 = *G<u32>(r0);
    if ((t28 & 0x10) == 0) { t29 = *G<u32>(r2); }
    if ((t28 & 0x10) == 0) { *G<u32>(r1) = (((t28 & 0x10) == 0) ? t29 : r3); }
    if ((t28 & 0x20) == 0) { t30 = *G<u32>(r2 + 4); }
    if ((t28 & 0x20) == 0) { *G<u32>(r1 + 4) = (((t28 & 0x20) == 0) ? t30 : (((t28 & 0x10) == 0) ? t29 : r3)); }
    if ((t28 & 0x40) == 0) { t31 = *G<u32>(r2 + 8); }
    t32 = (((t28 & 0x40) == 0) ? t31 : (((t28 & 0x20) == 0) ? t30 : (((t28 & 0x10) == 0) ? t29 : r3)));
    if ((t28 & 0x40) == 0) { *G<u32>(r1 + 8) = t32; }
    if ((t28 & 0x80) == 0) { t33 = *G<u32>(r2 + 0xc); }
    if ((t28 & 0x80) == 0) { *G<u32>(r1 + 0xc) = (((t28 & 0x80) == 0) ? t33 : t28); }
    return (((t28 & 0x80) == 0) ? t33 : t28);
L_41a87c:
    t34 = *G<u32>(r2);
    t35 = (((t34 != 0) && ((t34 + r2) != 0)) ? (((t34 != 0) ? (t34 + r2) : t34) - r1) : ((t34 != 0) ? (t34 + r2) : t34));
    if ((t34 == 0) || ((t34 + r2) == 0)) { *G<u32>(r1) = 0; }
    r0 = t35;
    r3 = 0;
    if ((t34 != 0) && ((t34 + r2) != 0)) goto L_41a7c8;
    return r0;
}

// 0x41a7c8: machine-generated draft
GFUNC(0x41a7c8, u32, sub_41A7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r1) = r0;
    return r0;
}

// 0x41a7d0: machine-generated draft
GFUNC(0x41a7d0, u32, sub_41A7D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r2);
    *G<u8>(r1) = t1;
    return t1;
}

// 0x41a7dc: machine-generated draft
GFUNC(0x41a7dc, u32, sub_41A7DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    if ((t1 & 4) == 0) { t2 = *G<u32>(r2); }
    if ((t1 & 4) == 0) { *G<u32>(r1) = (((t1 & 4) == 0) ? t2 : r3); }
    if ((t1 & 8) == 0) { t3 = *G<u32>(r2 + 4); }
    if ((t1 & 8) == 0) { *G<u32>(r1 + 4) = (((t1 & 8) == 0) ? t3 : t1); }
    return (((t1 & 8) == 0) ? t3 : t1);
}

// 0x41a7fc: machine-generated draft
GFUNC(0x41a7fc, u32, sub_41A7FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    if ((t1 & 8) == 0) { t2 = *G<u32>(r2); }
    if ((t1 & 8) == 0) { *G<u32>(r1) = (((t1 & 8) == 0) ? t2 : r3); }
    if ((t1 & 0x10) == 0) { t3 = *G<u32>(r2 + 4); }
    if ((t1 & 0x10) == 0) { *G<u32>(r1 + 4) = (((t1 & 0x10) == 0) ? t3 : (((t1 & 8) == 0) ? t2 : r3)); }
    if ((t1 & 0x20) == 0) { t4 = *G<u32>(r2 + 8); }
    if ((t1 & 0x20) == 0) { *G<u32>(r1 + 8) = (((t1 & 0x20) == 0) ? t4 : t1); }
    return (((t1 & 0x20) == 0) ? t4 : t1);
}

// 0x41a828: machine-generated draft
GFUNC(0x41a828, u32, sub_41A828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r2 + 8);
    t4 = *G<float>(r2 + 0xc);
    t5 = *G<float>(r2 + 0x10);
    t6 = *G<float>(r2 + 0x14);
    t7 = *G<float>(r2 + 0x18);
    t8 = *G<float>(r2 + 0x1c);
    *G<float>(r1) = t1;
    *G<float>(r1 + 4) = t2;
    *G<float>(r1 + 8) = t3;
    *G<float>(r1 + 0xc) = t4;
    *G<float>(r1 + 0x10) = t5;
    *G<float>(r1 + 0x14) = t6;
    *G<float>(r1 + 0x18) = t7;
    *G<float>(r1 + 0x1c) = t8;
    t9 = *G<float>(r2 + 0x20);
    t10 = *G<float>(r2 + 0x24);
    t11 = *G<float>(r2 + 0x28);
    t12 = *G<float>(r2 + 0x2c);
    t13 = *G<float>(r2 + 0x30);
    t14 = *G<float>(r2 + 0x34);
    t15 = *G<float>(r2 + 0x38);
    t16 = *G<float>(r2 + 0x3c);
    *G<float>(r1 + 0x20) = t9;
    *G<float>(r1 + 0x24) = t10;
    *G<float>(r1 + 0x28) = t11;
    *G<float>(r1 + 0x2c) = t12;
    *G<float>(r1 + 0x30) = t13;
    *G<float>(r1 + 0x34) = t14;
    *G<float>(r1 + 0x38) = t15;
    *G<float>(r1 + 0x3c) = t16;
    return r0;
}

// 0x41a844: machine-generated draft
GFUNC(0x41a844, u32, sub_41A844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    if ((t1 & 0x10) == 0) { t2 = *G<u32>(r2); }
    if ((t1 & 0x10) == 0) { *G<u32>(r1) = (((t1 & 0x10) == 0) ? t2 : r3); }
    if ((t1 & 0x20) == 0) { t3 = *G<u32>(r2 + 4); }
    if ((t1 & 0x20) == 0) { *G<u32>(r1 + 4) = (((t1 & 0x20) == 0) ? t3 : (((t1 & 0x10) == 0) ? t2 : r3)); }
    if ((t1 & 0x40) == 0) { t4 = *G<u32>(r2 + 8); }
    t5 = (((t1 & 0x40) == 0) ? t4 : (((t1 & 0x20) == 0) ? t3 : (((t1 & 0x10) == 0) ? t2 : r3)));
    if ((t1 & 0x40) == 0) { *G<u32>(r1 + 8) = t5; }
    if ((t1 & 0x80) == 0) { t6 = *G<u32>(r2 + 0xc); }
    if ((t1 & 0x80) == 0) { *G<u32>(r1 + 0xc) = (((t1 & 0x80) == 0) ? t6 : t1); }
    return (((t1 & 0x80) == 0) ? t6 : t1);
}

// 0x41a87c: machine-generated draft
// not decompiled yet: sub_41A7C8
GFUNC(0x41a87c, u32, sub_41A87C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r2);
    t2 = (((t1 != 0) && ((t1 + r2) != 0)) ? (((t1 != 0) ? (t1 + r2) : t1) - r1) : ((t1 != 0) ? (t1 + r2) : t1));
    if ((t1 == 0) || ((t1 + r2) == 0)) { *G<u32>(r1) = 0; }
    if ((t1 != 0) && ((t1 + r2) != 0)) return sub_41A7C8(t2, r1);
    r0 = t2;
    r3 = 0;
    return r0;
}

// 0x41a89c: machine-generated draft
// not decompiled yet: sub_3BF8B4, sub_3BF8F4, sub_41A6B4, sub_41AABC, sub_41ABD4
GFUNC(0x41a89c, u32, sub_41A89C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t5{}, t7{}, t8{}, t9{};
    float t16{}, t19{}, t22{}, t24{}, t29{}, t32{}, t4{}, t6{};
    bool cnd_41aa5c{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r8 = 0;
    r0 = t1;
    r1 = t2;
    switch (t2) {
        case 0: goto L_41a8e8;
        case 1: goto L_41a914;
        case 2: goto L_41a944;
        case 3: goto L_41a978;
        case 4: goto L_41a9f4;
        case 5: goto L_41aa0c;
        case 6: goto L_41aa20;
        case 7: goto L_41aa38;
    }
    goto L_41aab0;
L_41a8e8:
    t3 = *G<u32>(r0);
    if ((t3 & 1) != 0) { t4 = *G<float>(r0 + 0xc); }
    r1 = t3;
    f0 = (((t3 & 1) != 0) ? t4 : f0);
    if ((t3 & 1) == 0) {
        t5 = *G<u32>(r0 + 0xc);
        t6 = subf_30AA40(((t5 != 0) ? (t5 + (r0 + 0xc)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r8 = ((t5 != 0) ? (t5 + (r0 + 0xc)) : r8);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        r0 = 0;
    }
    *G<float>(r5) = f0;
    goto L_41a93c;
L_41a914:
    t7 = *G<u32>(r0);
    if ((t7 & 1) != 0) { t8 = *G<u32>(r0 + 0xc); }
    r1 = t7;
    r0 = (((t7 & 1) != 0) ? t8 : r0);
    if ((t7 & 1) == 0) {
        t9 = *G<u32>(r0 + 0xc);
        t10 = (u32)sub_3BF8B4(((t9 != 0) ? (t9 + (r0 + 0xc)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r8 = ((t9 != 0) ? (t9 + (r0 + 0xc)) : r8);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t10;
    }
    *G<u32>(r5) = r0;
L_41a93c:
    r4 = r4 | 1;
    goto L_41aab0;
L_41a944:
    t11 = *G<u32>(r0);
    t12 = (((t11 & 1) != 0) ? ((((t11 & 1) != 0) ? (t11 & 2) : r0) >> 1) : (((t11 & 1) != 0) ? (t11 & 2) : r0));
    r1 = t11;
    r0 = t12;
    if ((t11 & 1) == 0) {
        t13 = *G<u32>(r0 + 0xc);
        t14 = (u32)sub_3BF8F4(((t13 != 0) ? (t13 + (r0 + 0xc)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r8 = ((t13 != 0) ? (t13 + (r0 + 0xc)) : r8);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t14;
    }
    *G<u8>(r5) = r0;
    r4 = r4 | 1;
    goto L_41aab0;
L_41a978:
    t15 = *G<u32>(r0);
    f16 = f0;
    r7 = t15;
    if ((t15 & 4) == 0) {
        if ((r7 & 1) != 0) { t16 = *G<float>(r0 + 0xc); }
        f0 = (((r7 & 1) != 0) ? t16 : f16);
        if ((r7 & 1) == 0) {
            t17 = *G<u32>(r0 + 0xc);
            t18 = ((t17 == 0) ? r8 : ((t17 != 0) ? ((r0 + 0xc) + t17) : (r0 + 0xc)));
            t19 = subf_30AA40(t18, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t19;
        }
        *G<float>(r5) = f0;
        r4 = r4 | 1;
    }
    if ((r7 & 8) != 0) goto L_41aab0;
    t20 = *G<u32>(r6);
    t21 = *G<u32>(t20);
    if ((t21 & 2) != 0) { t22 = *G<float>(t20 + 0x10); }
    r0 = t20;
    f0 = (((t21 & 2) != 0) ? t22 : f16);
    r1 = t21;
    if ((t21 & 2) == 0) {
        t23 = *G<u32>(r0 + 0x10);
        t24 = subf_30AA40(((t23 != 0) ? (t23 + (r0 + 0x10)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r8 = ((t23 != 0) ? (t23 + (r0 + 0x10)) : r8);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t24;
        r0 = 0;
    }
    *G<float>(r5 + 4) = f0;
    r4 = r4 | 2;
    goto L_41aab0;
L_41a9f4:
    t25 = (u32)sub_41A6B4(r6, r5, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_41aa18;
L_41aa0c:
    t26 = (u32)sub_41ABD4(r6, r5, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_41aa18:
    r4 = r0;
    goto L_41aab0;
L_41aa20:
    t27 = (u32)sub_41AABC(r6, r5, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t27;
    goto L_41aab0;
L_41aa38:
    t28 = *G<u32>(r0);
    if ((t28 & 1) != 0) { t29 = *G<float>(r0 + 0xc); }
    r1 = t28;
    f0 = (((t28 & 1) != 0) ? t29 : f0);
    if ((t28 & 1) == 0) {
        t30 = *G<u32>(r0 + 0xc);
        t31 = ((t30 == 0) ? r8 : ((t30 != 0) ? ((r0 + 0xc) + t30) : (r0 + 0xc)));
        t32 = subf_30AA40(t31, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t32;
    }
    cnd_41aa5c = (s32)ftos(f0) < (s32)0;
    r1 = ftos(f0);
    f0 = u2f(ftos(f0));
    if (!(cnd_41aa5c)) {
        t33 = *G<u32>(r6);
        t34 = *G<u32>(t33 + 0x10);
        r0 = t33;
        r2 = t34;
        if ((s32)t34 > (s32)r1) {
            t35 = *G<u32>(r0 + 0x14);
            t36 = ((t35 == 0) ? r8 : ((t35 != 0) ? ((r0 + 0x14) + t35) : (r0 + 0x14)));
            t37 = *G<u32>(t36 + (r1 << 2));
            t38 = ((t37 == 0) ? r8 : ((t37 != 0) ? ((t36 + (r1 << 2)) + t37) : (t36 + (r1 << 2))));
            if (t38 == 0) { *G<u32>(r5) = r8; }
            if (t38 != 0) { *G<u32>(r5) = ((t38 != 0) ? (t38 - r5) : t38); }
            r2 = t35;
            r0 = ((t38 != 0) ? (t38 - r5) : t38);
            r1 = t37;
            goto L_41a93c;
        }
    }
L_41aab0:
    return r4;
}

// 0x41aabc: machine-generated draft
GFUNC(0x41aabc, u32, sub_41AABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t4{}, t5{}, t7{}, t8{};
    float t12{}, t15{}, t18{}, t21{}, t23{}, t3{}, t6{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r4 = r2;
    r7 = r0;
    r5 = r1;
    f16 = f0;
    r8 = 0;
    r6 = t2;
    r0 = t1;
    if ((t2 & 0x10) == 0) {
        if ((r6 & 1) != 0) { t3 = *G<float>(r0 + 0xc); }
        f0 = (((r6 & 1) != 0) ? t3 : f16);
        if ((r6 & 1) == 0) {
            t4 = *G<u32>(r0 + 0xc);
            t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((r0 + 0xc) + t4) : (r0 + 0xc)));
            t6 = subf_30AA40(t5, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t6;
        }
        *G<float>(r5) = f0;
        r4 = r4 | 1;
    }
    if ((r6 & 0x20) == 0) {
        t7 = *G<u32>(r7);
        t8 = *G<u32>(t7);
        if ((t8 & 2) != 0) { t9 = *G<float>(t7 + 0x10); }
        r0 = t7;
        f0 = (((t8 & 2) != 0) ? t9 : f16);
        r1 = t8;
        if ((t8 & 2) == 0) {
            t10 = *G<u32>(r0 + 0x10);
            t11 = ((t10 == 0) ? r8 : ((t10 != 0) ? ((r0 + 0x10) + t10) : (r0 + 0x10)));
            t12 = subf_30AA40(t11, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t12;
        }
        *G<float>(r5 + 4) = f0;
        r4 = r4 | 2;
    }
    if ((r6 & 0x40) == 0) {
        t13 = *G<u32>(r7);
        t14 = *G<u32>(t13);
        if ((t14 & 4) != 0) { t15 = *G<float>(t13 + 0x14); }
        r0 = t13;
        f0 = (((t14 & 4) != 0) ? t15 : f16);
        r1 = t14;
        if ((t14 & 4) == 0) {
            t16 = *G<u32>(r0 + 0x14);
            t17 = ((t16 == 0) ? r8 : ((t16 != 0) ? ((r0 + 0x14) + t16) : (r0 + 0x14)));
            t18 = subf_30AA40(t17, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t18;
        }
        *G<float>(r5 + 8) = f0;
        r4 = r4 | 4;
    }
    if ((r6 & 0x80) == 0) {
        t19 = *G<u32>(r7);
        t20 = *G<u32>(t19);
        if ((t20 & 8) != 0) { t21 = *G<float>(t19 + 0x18); }
        r0 = t19;
        f0 = (((t20 & 8) != 0) ? t21 : f16);
        r1 = t20;
        if ((t20 & 8) == 0) {
            t22 = *G<u32>(r0 + 0x18);
            t23 = subf_30AA40(((t22 != 0) ? (t22 + (r0 + 0x18)) : r8), 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r8 = ((t22 != 0) ? (t22 + (r0 + 0x18)) : r8);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t23;
            r0 = 0;
        }
        *G<float>(r5 + 0xc) = f0;
        r4 = r4 | 8;
    }
    return r4;
}

// 0x41abd4: machine-generated draft
// not decompiled yet: sub_30B76C, sub_30B7A0, sub_30B7FC, sub_31C880, sub_321408

// 0x41b154: machine-generated draft
GFUNC(0x41b154, float, sub_41B154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x3c);
    t4 = vcallx(t1, 2, *G<u32>(*G<u32>(t1) + 8), r2, r3, f0, f1);
    return (float)(s32)t4 * *G<float>(r0 + 0x24);
}

// 0x41b180: machine-generated draft
GFUNC(0x41b180, float, sub_41B180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x3c);
    t4 = vcallx(t1, 4, *G<u32>(*G<u32>(t1) + 0x10), r2, r3, f0, f1);
    return (float)(s32)t4 * *G<float>(r0 + 0x28);
}

// 0x41b1ac: machine-generated draft
GFUNC(0x41b1ac, float, sub_41B1AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x3c);
    t4 = vcallx(t1, 3, *G<u32>(*G<u32>(t1) + 0xc), r2, r3, f0, f1, 0, 0, f2, f3);
    return (float)(s32)t4 * *G<float>(r0 + 0x28);
}

// 0x41b1d8: machine-generated draft
GFUNC(0x41b1d8, u32, sub_41B1D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x4a64ec;
}

// 0x41b1e4: machine-generated draft
GFUNC(0x41b1e4, u32, sub_41B1E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x680);
    t2 = ((r1 > 0x10) ? (((r1 > 0x10) ? (r1 << 1) : r1) - 0x20) : ((r1 > 0x10) ? (r1 << 1) : r1));
    t3 = (((((t1 + ((r1 <= 0x10) ? 0 : t2)) << 0x14) >> 0x14) >= 0xfe0) ? 0x20 : (((t1 + ((r1 <= 0x10) ? 0 : t2)) << 0x14) >> 0x14));
    t4 = (((((t1 + ((r1 <= 0x10) ? 0 : t2)) << 0x14) >> 0x14) < 0xfe0) ? 0 : t3);
    return t4;
}

// 0x41b214: machine-generated draft
GFUNC(0x41b214, u32, sub_41B214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0 + 8) + 1);
    return t2;
}

// 0x41b220: machine-generated draft
GFUNC(0x41b220, u32, sub_41B220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{};
    t3 = vcallx(r0, 15, r1, *G<u32>(*G<u32>(r0) + 0x3c), r3, f0, f1);
    return (u32)((s32)(t3 << 8) >> 0x18);
}

// 0x41b23c: machine-generated draft
// not decompiled yet: sub_41B2B4
GFUNC(0x41b23c, u32, sub_41B23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 sv_41b27c_r0{}, t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_41B2B4(r0, r1);
    t2 = *G<u32>(r0 + 8);
    if ((t1 - 0xff00) == 0xff) { t3 = *G<u32>(r0 + 8); }
    t4 = *G<u32>(t2 + 0xc);
    if ((t1 - 0xff00) == 0xff) { t5 = *G<u16>((((t1 - 0xff00) == 0xff) ? t3 : t1) + 2); }
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = t2;
    r14 = 0;
    r0 = (((t1 - 0xff00) == 0xff) ? t5 : (((t1 - 0xff00) == 0xff) ? t3 : t1));
    if (t4 != 0) {
    L_41b268:
        t6 = *G<u16>(r1);
        if (t6 <= r0) { t7 = *G<u16>(r1 + 2); }
        r2 = ((t6 <= r0) ? t7 : t6);
        if (!((t6 > r0) || (r0 > ((t6 <= r0) ? t7 : t6)))) {
            t8 = *G<u16>(r1);
            r2 = t8;
            sv_41b27c_r0 = ((r0 - t8) + ((r0 - t8) << 1)) + r1;
            r1 = (((r0 - t8) + ((r0 - t8) << 1)) + r1) + 8;
            r0 = sv_41b27c_r0;
            goto L_41b2a4;
        }
        t9 = *G<u32>(r1 + 4);
        r1 = t9;
        if (t9 != 0) goto L_41b268;
    }
    r1 = r3 + 4;
L_41b2a4:
    t10 = *G<u16>(r1);
    return t10 | (*G<u8>(r1 + 2) << 0x10);
}

// 0x41b2b4: machine-generated draft
GFUNC(0x41b2b4, u32, sub_41B2B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41b344{};
    t1 = *G<u16>(r0 + 0x14);
    if (t1 == r1) { t2 = *G<u16>(r0 + 0x16); }
    r12 = r0;
    r0 = ((t1 == r1) ? t2 : t1);
    if (t1 != r1) {
        *G<u16>(r12 + 0x14) = r1;
        t4 = *G<u32>(*G<u32>(r12 + 8) + 0x10);
        r2 = t4;
        r0 = 0xffff;
        if (t4 != 0) {
        L_41b2e4:
            t5 = *G<u16>(r2);
            if (t5 <= r1) { t6 = *G<u16>(r2 + 2); }
            r3 = ((t5 <= r1) ? t6 : t5);
            if (!((t5 > r1) || (r1 > ((t5 <= r1) ? t6 : t5)))) {
                t7 = *G<u16>(r2 + 4);
                r3 = t7;
                if (t7 != 0) {
                    if (r3 == 1) goto L_41b330;
                    if (r3 != 2) goto L_41b3a4;
                    goto L_41b344;
                }
                t8 = *G<u16>(r2);
                t9 = *G<u16>(r2 + 0xc);
                r3 = t8;
                r0 = (u32)(u16)(t9 + (r1 - t8));
                r1 = r1 - t8;
                goto L_41b3a4;
            L_41b330:
                r0 = *G<u16>((r2 + ((r1 - *G<u16>(r2)) << 1)) + 0xc);
                goto L_41b3a4;
            L_41b344:
                t12 = *G<u16>(r2 + 0xc);
                cnd_41b344 = (r2 + 0xe) > (((r2 + 0xc) + (t12 << 2)) - 2);
                r4 = t12;
                r3 = r2 + 0xe;
                r2 = ((r2 + 0xc) + (t12 << 2)) - 2;
                if (cnd_41b344) goto L_41b3a4;
            L_41b35c:
                t13 = r3 + ((u32)((s32)((u32)((s32)(r2 - r3) >> 2) + ((u32)((s32)(r2 - r3) >> 2) >> 0x1f)) >> 1) << 2);
                t14 = *G<u16>(t13);
                r4 = t13;
                r5 = t14;
                r2 = ((t14 > r1) ? (t13 - 4) : r2);
                r3 = ((t14 < r1) ? (t13 + 4) : r3);
                if (t14 == r1) {
                    r0 = *G<u16>(r4 + 2);
                    goto L_41b3a4;
                }
                if (r3 <= r2) goto L_41b35c;
            } else {
                t16 = *G<u32>(r2 + 8);
                r2 = t16;
                if (t16 != 0) goto L_41b2e4;
            }
        }
    L_41b3a4:
        *G<u16>(r12 + 0x16) = r0;
    }
    return r0;
}

// 0x41b3b4: machine-generated draft
GFUNC(0x41b3b4, u32, sub_41B3B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)(s32)*G<s8>(*G<u32>(*G<u32>(r0 + 8) + 8) + 2);
    return t3;
}

// 0x41b3c4: machine-generated draft
GFUNC(0x41b3c4, u32, sub_41B3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 8) + 7);
}

// 0x41b3d0: machine-generated draft
GFUNC(0x41b3d0, u32, sub_41B3D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(*G<u32>(*G<u32>(r0 + 8) + 8) + 8);
}

// 0x41b3e0: machine-generated draft
// not decompiled yet: sub_3227A0, sub_41B2B4
GFUNC(0x41b3e0, u32, sub_41B3E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_41B2B4(r0, r2);
    if ((t1 - 0xff00) == 0xff) { t2 = *G<u32>(r0 + 8); }
    if ((t1 - 0xff00) == 0xff) { t3 = *G<u16>((((t1 - 0xff00) == 0xff) ? t2 : t1) + 2); }
    t5 = *G<u32>(*G<u32>(r0 + 8) + 8);
    t6 = *G<u16>(t5 + 0xc);
    t8 = (u32)sub_3227A0((((t1 - 0xff00) == 0xff) ? t3 : (((t1 - 0xff00) == 0xff) ? t2 : t1)), t6 * *G<u16>(t5 + 0xe));
    t10 = *G<u32>(t5 + 4);
    t11 = *G<u32>(t5 + 0x14);
    *G<u32>(r1) = (t10 * t8) + t11;
    t12 = *G<u32>(r0 + 8);
    t13 = *G<u32>(t12 + 0xc);
    r5 = r1;
    r4 = t5;
    r2 = t8;
    r3 = t12;
    r14 = 0;
    r6 = r0;
    r7 = (((t1 - 0xff00) == 0xff) ? t3 : (((t1 - 0xff00) == 0xff) ? t2 : t1));
    r1 = t11;
    r0 = t13;
    if (t13 != 0) {
    L_41b468:
        t14 = *G<u16>(r0);
        if (t14 <= r7) { t15 = *G<u16>(r0 + 2); }
        r12 = ((t14 <= r7) ? t15 : t14);
        if (!((t14 > r7) || (r7 > ((t14 <= r7) ? t15 : t14)))) {
            t16 = *G<u16>(r0);
            r3 = t16;
            r1 = (r7 - t16) + ((r7 - t16) << 1);
            r0 = (r0 + ((r7 - t16) + ((r7 - t16) << 1))) + 8;
            goto L_41b4a4;
        }
        t17 = *G<u32>(r0 + 4);
        r0 = t17;
        if (t17 != 0) goto L_41b468;
    }
    r0 = r3 + 4;
L_41b4a4:
    t18 = *G<u16>(r0);
    *G<u16>(r5 + 4) = t18;
    *G<u8>(r5 + 6) = *G<u8>(r0 + 2);
    t20 = *G<u32>(r6 + 0xc);
    t21 = ((t20 != 0) ? (t20 + (((t20 != 0) ? (r2 + (r2 << 2)) : t18) << 2)) : t20);
    *G<u32>(r5 + 0x14) = t21;
    t22 = *G<u16>(r4 + 0xe);
    t23 = *G<u16>(r4 + 0xc);
    t24 = (u32)sub_3227A0(r7, t23 * t22);
    t25 = xr.r1;
    t26 = (u32)sub_3227A0(t25, t23);
    t27 = xr.r1;
    t28 = *G<u8>(r4 + 1);
    t29 = *G<u8>(r4);
    *G<u8>(r5 + 7) = t28;
    *G<u16>(r5 + 0x10) = *G<u16>(r4 + 0xa);
    *G<u16>(r5 + 8) = *G<u16>(r4 + 0x10);
    *G<u16>(r5 + 0xa) = *G<u16>(r4 + 0x12);
    *G<u16>(r5 + 0xc) = ((t29 + 1) * t27) + 1;
    *G<u16>(r5 + 0xe) = ((t28 + 1) * t26) + 1;
    return ((t28 + 1) * t26) + 1;
}

// 0x41b530: machine-generated draft
GFUNC(0x41b530, u32, sub_41B530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x10);
}

// 0x41b538: machine-generated draft
GFUNC(0x41b538, u32, sub_41B538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x10) & 2) >> 1;
}

// 0x41b548: machine-generated draft
GFUNC(0x41b548, u32, sub_41B548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x10) & 4) >> 2;
}

// 0x41b558: machine-generated draft
GFUNC(0x41b558, u32, sub_41B558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 8) + 0x15);
}

// 0x41b564: machine-generated draft
GFUNC(0x41b564, u32, sub_41B564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 8) + 0x16);
}

// 0x41b570: machine-generated draft
GFUNC(0x41b570, u32, sub_41B570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 8) + 0x14);
}

// 0x41b57c: machine-generated draft
GFUNC(0x41b57c, u32, sub_41B57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{}, t5{};
    t3 = vcallx(r1, 18, *G<u32>(*G<u32>(r1) + 0x48), r2, r3, f0, f1);
    if (t3 == 1) { t4 = *G<u32>(((t3 == 1) ? 0x4be7f0 : t3) + 0x18); }
    if (t3 == 1) { t5 = *G<u32>(((t3 == 1) ? 0x4be7f0 : t3) + 0x1c); }
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = ((t3 == 1) ? t4 : 0);
    *G<u32>(r0 + 8) = ((t3 == 1) ? t5 : 0);
    return ((t3 == 1) ? 0x4be7f0 : t3);
}

// 0x41b5bc: machine-generated draft
GFUNC(0x41b5bc, u32, sub_41B5BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x14);
    return ((t1 != 0) ? 1 : t1);
}

// 0x41b5cc: machine-generated draft
GFUNC(0x41b5cc, u32, sub_41B5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_41b5e4{};
    t1 = *G<u32>(r0 + 4);
    r2 = r0;
    r3 = t1;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_41b5e4:
        t2 = *G<u16>((r2 + (r1 << 2)) + 0xa);
        cnd_41b5e4 = (s32)r3 > (s32)(r1 + 1);
        r12 = t2 << 0x11;
        r1 = r1 + 1;
        r0 = (((t2 << 0x11) != 0) ? (r0 + 1) : r0);
        if (cnd_41b5e4) goto L_41b5e4;
    }
    return r0;
}

// 0x41b604: machine-generated draft
GFUNC(0x41b604, u32, sub_41B604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_41b610{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 3) {
        t2 = *G<u32>(r1 + 0xc);
        cnd_41b610 = r0 != ((t2 << 0x14) >> 0x1e);
        r1 = t2 << 0x14;
        r0 = ((r0 != ((t2 << 0x14) >> 0x1e)) ? 0 : r0);
        if (cnd_41b610) goto L_41b628;
    }
    r0 = 1;
L_41b628:
    return r0;
}

// 0x41b62c: machine-generated draft
GFUNC(0x41b62c, u32, sub_41B62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_41b6c0{}, cnd_41b6d8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(r1 + 0x2c);
    r3 = t1;
    r2 = t2;
    switch (t1) {
        case 0: goto L_41b654;
        case 1: goto L_41b660;
        case 2: goto L_41b678;
        case 3: goto L_41b690;
        case 4: goto L_41b6a8;
    }
    goto L_41b6c0;
L_41b654:
    if (r2 == 3) goto L_41b6cc;
    goto L_41b6f4;
L_41b660:
    t3 = ((r2 & 0xf) != 3) || ((((r2 & 0xf) == 3) ? 3 : (r2 & 0xf)) != (r2 >> 4));
    r3 = (((r2 & 0xf) == 3) ? 3 : (r2 & 0xf));
    if (t3 != 0) goto L_41b6f4;
    goto L_41b6cc;
L_41b678:
    t4 = ((r2 & 0xf) != 3) || ((((r2 & 0xf) == 3) ? 1 : (r2 & 0xf)) != (r2 >> 4));
    r3 = (((r2 & 0xf) == 3) ? 1 : (r2 & 0xf));
    if (t4 != 0) goto L_41b6f4;
    goto L_41b6cc;
L_41b690:
    t5 = ((r2 & 0xf) != 3) || ((((r2 & 0xf) == 3) ? 2 : (r2 & 0xf)) != (r2 >> 4));
    r3 = (((r2 & 0xf) == 3) ? 2 : (r2 & 0xf));
    if (t5 != 0) goto L_41b6f4;
    goto L_41b6cc;
L_41b6a8:
    t6 = ((r2 & 0xf) != 3) || ((((r2 & 0xf) == 3) ? 4 : (r2 & 0xf)) != (r2 >> 4));
    r3 = (((r2 & 0xf) == 3) ? 4 : (r2 & 0xf));
    if (t6 != 0) goto L_41b6f4;
    goto L_41b6cc;
L_41b6c0:
    cnd_41b6c0 = (r2 & 0xf) == 3;
    r2 = r2 & 0xf;
    if (cnd_41b6c0) goto L_41b6f4;
L_41b6cc:
    t7 = *G<u32>(r0 + 8);
    r0 = t7;
    if (t7 != 7) {
        t8 = *G<u32>(r1 + 8);
        cnd_41b6d8 = (r0 + 1) != ((t8 << 0x18) >> 0x1d);
        r1 = t8 << 0x18;
        r0 = r0 + 1;
        if (cnd_41b6d8) goto L_41b6f4;
    }
    return 1;
L_41b6f4:
    return 0;
}

// 0x41b6fc: machine-generated draft
GFUNC(0x41b6fc, u32, sub_41B6FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x41b704: machine-generated draft
// not decompiled yet: sub_2C1BE0
GFUNC(0x41b704, u32, sub_41B704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2C1BE0(0, r1);
    return ((t2 != 2) ? 0 : ((t2 == 2) ? 1 : t2));
}

// 0x41b72c: machine-generated draft
// not decompiled yet: sub_2C1BE0
GFUNC(0x41b72c, u32, sub_41B72C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{};
    t2 = (u32)sub_2C1BE0(0, r1);
    r4 = r1;
    r5 = 0x530640;
    r0 = t2;
    r2 = 0;
    r14 = 0;
    r1 = 0;
    if (t2 != 8) {
        t4 = (u32)sub_2C1BE0(0, r4);
        r0 = ((t4 != 9) ? 0 : t4);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t4 != 9) goto L_41b76c;
    }
    r0 = 1;
L_41b76c:
    return r0;
}

// 0x41b774: machine-generated draft
// not decompiled yet: sub_2C1BE0
GFUNC(0x41b774, u32, sub_41B774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2C1BE0(0, r1);
    return ((t2 != 7) ? 0 : ((t2 == 7) ? 1 : t2));
}

// 0x41b79c: machine-generated draft
GFUNC(0x41b79c, u32, sub_41B79C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_41b7b4{};
    t1 = *G<u32>(r0 + 4);
    r2 = r0;
    r3 = t1;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_41b7b4:
        t2 = *G<u16>((r2 + (r1 << 2)) + 0xa);
        cnd_41b7b4 = (s32)r3 > (s32)(r1 + 1);
        r12 = t2 << 0x11;
        r1 = r1 + 1;
        r0 = (((t2 << 0x11) != 0) ? (r0 + 1) : r0);
        if (cnd_41b7b4) goto L_41b7b4;
    }
    return r0;
}

// 0x41b7d4: machine-generated draft
GFUNC(0x41b7d4, u32, sub_41B7D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4);
}

// 0x41b7dc: machine-generated draft
GFUNC(0x41b7dc, u32, sub_41B7DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x408);
    return t1;
}

// 0x41b7e8: machine-generated draft
GFUNC(0x41b7e8, u32, sub_41B7E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x41b7f0: machine-generated draft
GFUNC(0x41b7f0, u32, sub_41B7F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 != 4) ? 0 : ((r1 == 4) ? 1 : r0));
}

// 0x41b800: machine-generated draft
GFUNC(0x41b800, u32, sub_41B800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 != 5) ? 0 : ((r1 == 5) ? 1 : r0));
}

// 0x41b810: machine-generated draft
GFUNC(0x41b810, u32, sub_41B810, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 != 2) ? 0 : ((r1 == 2) ? 1 : r0));
}

// 0x41b820: machine-generated draft
GFUNC(0x41b820, u32, sub_41B820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 != 3) ? 0 : ((r1 == 3) ? 1 : r0));
}

// 0x41b830: machine-generated draft
GFUNC(0x41b830, u32, sub_41B830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 != 1) ? 0 : ((r1 == 1) ? 1 : r0));
}

// 0x41b840: machine-generated draft
GFUNC(0x41b840, u32, sub_41B840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 != 6) ? 0 : ((r1 == 6) ? 1 : r0));
}

// 0x41b850: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x41b850, u32, sub_41B850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u16>(r1 + 0x4a);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2F1610(t2, 0x6b, (t1 << 0x14) >> 0x18, fr + 0);
    t5 = *G<u32>(fr + 0);
    return ((t5 != 0) ? 1 : t5);
}

// 0x41b890: machine-generated draft
// not decompiled yet: sub_2AB928, sub_2F1610
GFUNC(0x41b890, u32, sub_41B890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_41b890{}, cnd_41b910{}, cnd_41b920{}, cnd_41b930{}, cnd_41b94c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u16>(r1 + 0x4a);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2F1610(t2, 0x6b, (t1 << 0x14) >> 0x18, fr + 0);
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(r1);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u8>(fr + 8) = 0;
    *G<u32>(fr + 0) = fr + 8;
    t8 = (u32)sub_2AB928(*G<u32>(0x530640), t6 & 0xff, fr + 0xc, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    t9 = *G<u32>(fr + 0xc);
    cnd_41b890 = ((t5 == 0) ? 0 : ((t5 != 0) ? 1 : r5)) == 0;
    r4 = r1;
    r8 = 0x530640;
    r6 = r0;
    r7 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t5 == 0) ? 0 : ((t5 != 0) ? 1 : r5));
    r1 = 0;
    r0 = t9;
    if (!(cnd_41b890)) {
        cnd_41b910 = (r0 == 0x51) || (r0 == 0x52);
        r0 = (((r0 == 0x51) || (r0 == 0x52)) ? 0x51 : r0);
        if (!(cnd_41b910)) {
            cnd_41b920 = (r0 == 0x57) || (r0 == 0x58);
            r0 = (((r0 == 0x57) || (r0 == 0x58)) ? 0x57 : r0);
            if (!(cnd_41b920)) {
                cnd_41b930 = (r0 == 0x5b) || (r0 == 0x5c);
                r0 = (((r0 == 0x5b) || (r0 == 0x5c)) ? 0x5b : r0);
                if (!(cnd_41b930)) {
                    r0 = (((r0 == 0x59) || (r0 == 0x5d)) ? 0x59 : r0);
                }
            }
        }
        t10 = *G<u32>(r6 + 4);
        cnd_41b94c = r0 == t10;
        r1 = t10;
        r0 = ((r0 == t10) ? 1 : r0);
        if (cnd_41b94c) goto L_41b960;
    }
    r0 = 0;
L_41b960:
    return r0;
}

// 0x41b96c: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x41b96c, u32, sub_41B96C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u16>(r1 + 0x4a);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2F1610(t2, 0x6b, (t1 << 0x14) >> 0x18, fr + 0);
    t4 = xr.r1;
    t5 = *G<u32>(fr + 0);
    r4 = r1;
    r0 = t5;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r1 = t4;
    if (t5 != 0) {
        t6 = *G<u32>(r4);
        r0 = (((t6 & 0xff) >= 0xaa) ? 1 : (t6 & 0xff));
        if ((t6 & 0xff) >= 0xaa) goto L_41b9c0;
    }
    r0 = 0;
L_41b9c0:
    return r0;
}

// 0x41b9c8: machine-generated draft
GFUNC(0x41b9c8, u32, sub_41B9C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x291);
    return t1;
}

// 0x41b9d4: machine-generated draft
GFUNC(0x41b9d4, float, sub_41B9D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 0xc);
    t4 = *G<float>(r0 + 0x10);
    t5 = *G<float>(r0 + 8);
    t6 = *G<float>(r0 + 0x14);
    t7 = (((t1 - t3) * (t1 - t3)) + (t2 - t4) * (t2 - t4)) + (t5 - t6) * (t5 - t6);
    return sqrtf(t7);
}

// 0x41ba08: machine-generated draft
GFUNC(0x41ba08, u32, sub_41BA08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r0 + 0xc);
    t5 = *G<float>(r0);
    t6 = *G<float>(r0 + 4);
    *G<float>(r1) = (t4 + t5 * t1) + ((t6 * t2) + *G<float>(r0 + 8) * t3);
    t8 = *G<float>(r0 + 0x1c);
    t9 = *G<float>(r0 + 0x10);
    t10 = *G<float>(r0 + 0x14);
    *G<float>(r1 + 4) = (t8 + t9 * t1) + ((t10 * t2) + *G<float>(r0 + 0x18) * t3);
    t12 = *G<float>(r0 + 0x2c);
    t13 = *G<float>(r0 + 0x28);
    t14 = *G<float>(r0 + 0x20);
    *G<float>(r1 + 8) = (t12 + t14 * t1) + ((*G<float>(r0 + 0x24) * t2) + t13 * t3);
    return r0 + 0x20;
}

// 0x41ba7c: machine-generated draft
// not decompiled yet: sub_26E6B4, sub_30C61C, sub_31C880
GFUNC(0x41ba7c, u32, sub_41BA7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x1c);
    t3 = *G<u32>(r0 + 0x2c);
    *G<u32>(r1 + 4) = t1;
    *G<u32>(r1 + 8) = t2;
    *G<u32>(r1 + 0xc) = t3;
    t4 = (u32)sub_31C880(fr + 0, r0);
    t5 = (u32)sub_26E6B4(fr + 0, fr + 0);
    t6 = (u32)sub_30C61C(fr + 0, r1 + 0x10, r1 + 0x10);
    t7 = (u32)sub_30C61C(fr + 0, r1 + 0x1c, r1 + 0x1c);
    return t7;
}

// 0x41badc: machine-generated draft
EXTRA_RESULTS(0x41badc, 2)
GFUNC(0x41badc, u32, sub_41BADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x20);
    return (xr.r1 = *G<u32>(r0 + 0x24), t1);
}

// 0x41baec: machine-generated draft
// not decompiled yet: sub_27B8C0
GFUNC(0x41baec, u32, sub_41BAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_27B8C0(r0 + 8);
}

// 0x41baf4: machine-generated draft
// not decompiled yet: sub_27B858
GFUNC(0x41baf4, u32, sub_41BAF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_27B858(r0 + 8);
}

// 0x41bafc: machine-generated draft
// not decompiled yet: sub_267D58, sub_267D74, sub_27988C, sub_27991C, sub_27B610, sub_27B61C
GFUNC(0x41bafc, u32, sub_41BAFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_41bb14{}, cnd_41bb2c{}, cnd_41bc94{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    r7 = r0;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r7 + 4);
        if (t2 >= 0x18) { t3 = *G<u16>(r4 + 0x16); }
        cnd_41bb14 = (t2 < 0x18) || (((t2 >= 0x18) ? t3 : r0) < 0x18);
        r1 = t2;
        r6 = r4;
        r0 = ((t2 >= 0x18) ? t3 : r0);
        if (!(cnd_41bb14)) {
            t4 = *G<u16>(r6 + 8);
            cnd_41bb2c = ((((u32)(u16)(r0 - 0x18) + (t4 << 4)) + 0x37) & 0xffffffe0) > r1;
            r2 = t4;
            r0 = (((u32)(u16)(r0 - 0x18) + (t4 << 4)) + 0x37) & 0xffffffe0;
            if (!(cnd_41bb2c)) {
                t5 = *G<u32>(r6);
                r0 = t5;
                r1 = 0x50495430;
                if (t5 == 0x50495430) {
                    t6 = *G<u32>(r6 + 4);
                    r0 = t6;
                    r1 = 0x315f3030;
                    if (t6 == 0x315f3030) {
                        t7 = *G<u16>(r6 + 0x14);
                        *G<u16>(r4 + 0x14) = 0;
                        t8 = *G<u32>(r7);
                        t10 = (u32)sub_27B61C(fr + 0, t8, *G<u32>(r7 + 4));
                        *G<u16>(r4 + 0x14) = t7;
                        t11 = *G<u16>(fr + 6);
                        t12 = (u32)sub_27B610(fr + 0);
                        r5 = t7;
                        r0 = t12;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r4 = t11;
                        if (t7 == t11) {
                            t13 = (u32)sub_267D74(r6 + 0xc);
                            r0 = t13;
                            r14 = 0;
                            if (t13 != 0) {
                                t14 = (u32)sub_267D58(r6 + 0xc);
                                r0 = t14;
                                r1 = 0;
                                r14 = 0;
                                if (t14 != 0) {
                                    t15 = (u32)sub_267D74(r6 + 0x10);
                                    r0 = t15;
                                    r14 = 0;
                                    if (t15 != 0) {
                                        t16 = (u32)sub_267D58(r6 + 0x10);
                                        r0 = t16;
                                        r1 = 0;
                                        r14 = 0;
                                        if (t16 != 0) {
                                            t17 = *G<u16>(r6 + 8);
                                            r0 = t17;
                                            r4 = 0;
                                            if ((s32)t17 > (s32)0) {
                                            L_41bbf4:
                                                t18 = *G<u32>(r7);
                                                t19 = *G<u16>(t18 + 0x16);
                                                t20 = *G<u32>(((t18 + t19) + (r4 << 4)) + 0xc);
                                                r0 = t20;
                                                r1 = t19;
                                                r5 = (t18 + t19) + (r4 << 4);
                                                if ((t20 & 1) != 0) {
                                                    t21 = (u32)sub_27991C(fr + 4, (r0 << 0x15) >> 0x16);
                                                    t22 = *G<u32>(r5 + 0xc);
                                                    t23 = (u32)sub_27988C(fr + 4, (t22 << 0xe) >> 0x19);
                                                    *G<u32>(fr + 0) = *G<u32>(fr + 4);
                                                    t25 = (u32)sub_267D74(fr + 0);
                                                    r0 = t25;
                                                    r1 = (t22 << 0xe) >> 0x19;
                                                    r14 = 0;
                                                    r2 = 0;
                                                    if (t25 == 0) goto L_41bcb0;
                                                    t27 = (u32)sub_27991C(fr + 4, (*G<u32>(r5 + 0xc) << 0x15) >> 0x16);
                                                    t29 = (u32)sub_27988C(fr + 4, (*G<u32>(r5 + 0xc) << 0xe) >> 0x19);
                                                    *G<u32>(fr + 0) = *G<u32>(fr + 4);
                                                    t31 = (u32)sub_267D58(fr + 0);
                                                    r0 = t31;
                                                    r1 = 0;
                                                    r14 = 0;
                                                    r2 = 0;
                                                    if (t31 == 0) goto L_41bcb0;
                                                }
                                                t32 = *G<u16>(r6 + 8);
                                                cnd_41bc94 = (s32)t32 > (s32)(r4 + 1);
                                                r0 = t32;
                                                r4 = r4 + 1;
                                                if (cnd_41bc94) goto L_41bbf4;
                                            }
                                            r0 = 1;
                                        }
                                    }
                                }
                            }
                            return r0;
                        }
                    }
                }
            }
        }
    }
L_41bcb0:
    return 0;
}

// 0x41bcc4: machine-generated draft
// not decompiled yet: sub_267D58, sub_267D74, sub_27B610, sub_27B61C, sub_41CAD4, sub_41CC0C
GFUNC(0x41bcc4, u32, sub_41BCC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41bcdc{}, cnd_41bdf4{}, cnd_41be00{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    r7 = r0;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r7 + 4);
        if (t2 >= 0x18) { t3 = *G<u16>(r4 + 0x16); }
        cnd_41bcdc = (t2 < 0x18) || (((t2 >= 0x18) ? t3 : r0) < 0x18);
        r1 = t2;
        r8 = r4;
        r0 = ((t2 >= 0x18) ? t3 : r0);
        if (!(cnd_41bcdc)) {
            t4 = *G<u16>(r8 + 0xc);
            t5 = (((u32)(u16)(r0 - 0x18) + (((t4 + (t4 << 1)) + (t4 << 4)) << 3)) + 0x18) > r1;
            r2 = (u32)(u16)(r0 - 0x18);
            r3 = t4 + (t4 << 1);
            r0 = ((u32)(u16)(r0 - 0x18) + (((t4 + (t4 << 1)) + (t4 << 4)) << 3)) + 0x18;
            if (t5 == 0) {
                t6 = *G<u32>(r8);
                r0 = t6;
                r1 = 0x514a5531;
                if (t6 == 0x514a5531) {
                    t7 = *G<u32>(r8 + 4);
                    r0 = t7;
                    r1 = 0x315f3030;
                    if (t7 == 0x315f3030) {
                        t8 = *G<u8>(r8 + 0xe);
                        r0 = t8;
                        if (t8 < 2) {
                            t9 = *G<u16>(r8 + 0x14);
                            *G<u16>(r4 + 0x14) = 0;
                            t10 = *G<u32>(r7);
                            t12 = (u32)sub_27B61C(fr + 0, t10, *G<u32>(r7 + 4));
                            *G<u16>(r4 + 0x14) = t9;
                            t13 = *G<u16>(fr + 6);
                            t14 = (u32)sub_27B610(fr + 0);
                            r5 = t9;
                            r0 = t14;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r4 = t13;
                            if (t9 == t13) {
                                t15 = (u32)sub_267D74(r8 + 0x10);
                                r0 = t15;
                                r14 = 0;
                                if (t15 != 0) {
                                    t16 = (u32)sub_267D58(r8 + 0x10);
                                    r0 = t16;
                                    r1 = 0;
                                    r14 = 0;
                                    if (t16 != 0) {
                                        t17 = *G<u16>(r8 + 0xc);
                                        r0 = t17;
                                        r6 = 0;
                                        if ((s32)t17 > (s32)0) {
                                        L_41bdac:
                                            t18 = *G<u32>(r7);
                                            t19 = *G<u16>(t18 + 0x16);
                                            t20 = (u32)sub_41CC0C((t18 + t19) + (((r6 + (r6 << 1)) + (r6 << 4)) << 3), 0, t19);
                                            r0 = t20;
                                            r1 = 0;
                                            r2 = 0;
                                            r5 = (t18 + t19) + (((r6 + (r6 << 1)) + (r6 << 4)) << 3);
                                            r3 = 0;
                                            r14 = 0;
                                            r4 = ((t20 != 0) ? 0 : r4);
                                            if (t20 == 0) goto L_41be1c;
                                        L_41bdd8:
                                            t21 = (u32)sub_41CAD4((r5 + ((r4 + (r4 << 3)) << 1)) + 0x50);
                                            r0 = t21;
                                            r1 = 0;
                                            r2 = 0;
                                            r14 = 0;
                                            if (t21 == 0) goto L_41be1c;
                                            cnd_41bdf4 = (s32)(r4 + 1) < (s32)4;
                                            r4 = r4 + 1;
                                            if (cnd_41bdf4) goto L_41bdd8;
                                            t22 = *G<u16>(r8 + 0xc);
                                            cnd_41be00 = (s32)(r6 + 1) < (s32)t22;
                                            r0 = t22;
                                            r6 = r6 + 1;
                                            if (cnd_41be00) goto L_41bdac;
                                        }
                                        r0 = 1;
                                    }
                                }
                                return r0;
                            }
                        }
                    }
                }
            }
        }
    }
L_41be1c:
    return 0;
}

// 0x41be30: machine-generated draft
GFUNC(0x41be30, u32, sub_41BE30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x30) & 0xf80) >> 7;
}

// 0x41be40: machine-generated draft
// not decompiled yet: sub_267D38, sub_267D48, sub_279138, sub_27A990, sub_27AE2C, sub_27B044
GFUNC(0x41be40, u32, sub_41BE40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t27{}, t28{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t51{}, t53{}, t55{}, t57{}, t58{}, t6{}, t60{}, t63{}, t66{}, t67{}, t68{}, t69{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t8{}, t80{};
    float t81{}, t82{}, t83{}, t84{};
    bool cnd_41bf78{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u32>(r1 + 0x14);
    t2 = *G<u32>(r1 + 0x10);
    r9 = r1;
    r2 = (u32)((s32)(t1 - t2) >> 3);
    r0 = (((u32)((s32)(t1 - t2) >> 3) == 0) ? 0 : r0);
    r1 = t1 - t2;
    if ((u32)((s32)(t1 - t2) >> 3) != 0) {
        r10 = r0;
        r5 = (0xffffffff + (u32)((s32)r1 >> 3)) + 1;
        r6 = 0;
        r0 = 0xffffffff + (u32)((s32)r1 >> 3);
        if (((0xffffffff + (u32)((s32)r1 >> 3)) + 1) != 0) {
        L_41be7c:
            *G<u32>(fr + 0) = *G<u32>(r9 + 0x10) + (((r6 + r5) >> 1) << 3);
            *G<u32>(fr + 4) = *G<u32>(fr + 0x20);
            t6 = (u32)sub_267D48(*G<u32>(fr + 0));
            t8 = (u32)sub_267D48(*G<u32>(fr + 4));
            r1 = r6 + r5;
            r0 = t8;
            r4 = (r6 + r5) >> 1;
            r14 = 0;
            r7 = t6;
            if (t6 == t8) {
                t10 = (u32)sub_27A990(r10, *G<u32>(fr + 0), r2, r3, f0);
                t12 = (u32)sub_27A990(r10, *G<u32>(fr + 4), 0, 0, 0.0f);
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t10;
                r8 = t12;
                if (t10 != 0) {
                    t15 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t16 = (u32)sub_27AE2C(t15);
                    r0 = t16;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t16 != 0) {
                        t19 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        t81 = xr.s0;
                        t20 = *G<u32>(t19 + 0x14);
                        r0 = *G<u32>(t19 + 0x18);
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t81;
                        r11 = t20;
                        goto L_41bf2c;
                    }
                }
                t22 = (u32)sub_279138(fr + 8);
                t23 = *G<u32>(fr + 0xc);
                t24 = *G<u32>(fr + 8);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r11 = t24;
            L_41bf2c:
                *G<u32>(fr + 0x10) = r0;
                if (r8 != 0) {
                    t27 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t28 = (u32)sub_27AE2C(t27);
                    r0 = t28;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t28 != 0) {
                        t31 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        t82 = xr.s0;
                        r0 = t31 + 0x14;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t82;
                        goto L_41bf78;
                    }
                }
                t32 = (u32)sub_279138(fr + 8);
                r0 = fr + 8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_41bf78:
                t33 = *G<u32>(r0);
                t34 = *G<u32>(r0 + 4);
                t35 = *G<u32>(fr + 0x10);
                cnd_41bf78 = ((t35 ^ t34) | (r11 ^ t33)) != 0;
                r1 = t33;
                r3 = t34;
                r0 = r11;
                r12 = r11 ^ t33;
                r2 = (t35 ^ t34) | (r11 ^ t33);
                r14 = t35;
                r11 = t35;
                if (!(cnd_41bf78)) {
                    t38 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t41 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t83 = xr.s0;
                    t42 = *G<u32>(t38 + 0x1c);
                    t43 = *G<u32>(t38 + 0x20);
                    t44 = *G<u32>(t41 + 0x1c);
                    t45 = *G<u32>(t41 + 0x20);
                    r0 = (t45 ^ t43) | (t42 ^ t44);
                    r1 = t42 ^ t44;
                    r2 = t43;
                    r3 = t44;
                    r14 = 0;
                    f0 = t83;
                    r11 = t38 + 0x1c;
                    if (((t45 ^ t43) | (t42 ^ t44)) == 0) {
                        t47 = (u32)sub_267D38(*G<u32>(fr + 0));
                        t49 = (u32)sub_267D38(*G<u32>(fr + 4));
                        r0 = *G<u32>(fr + 0);
                        r14 = 0;
                        r11 = t47;
                        if (t47 == t49) {
                            t51 = (u32)sub_27B044(r0);
                            t53 = (u32)sub_27B044(*G<u32>(fr + 4));
                            r0 = t53;
                            r14 = 0;
                            r11 = t51;
                            if (t51 == t53) {
                                if (r7 < r8) goto L_41c0d8;
                                goto L_41c0e0;
                            }
                            t55 = (u32)sub_27B044(*G<u32>(fr + 0));
                            t57 = (u32)sub_27B044(*G<u32>(fr + 4));
                            r0 = t57;
                            r14 = 0;
                            r7 = t55;
                            if (t57 <= t55) goto L_41c0e0;
                            goto L_41c0d8;
                        }
                        t58 = (u32)sub_267D38(r0);
                        t60 = (u32)sub_267D38(*G<u32>(fr + 4));
                        r0 = t60;
                        r14 = 0;
                        r7 = t58;
                        if (t60 <= t58) goto L_41c0e0;
                        goto L_41c0d8;
                    }
                    t63 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t66 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t84 = xr.s0;
                    t67 = *G<u32>(t63 + 0x1c);
                    t68 = *G<u32>(t66 + 0x1c);
                    t69 = *G<u32>(t63 + 0x20);
                    t71 = *G<u32>(t66 + 0x20);
                    t72 = t69;
                    t73 = ((t68 >= t67) ? 0 : 1);
                    r0 = (t71 - t72) - t73;
                    r1 = t69;
                    r2 = t68 - t67;
                    r3 = t68;
                    r14 = 0;
                    f0 = t84;
                    r8 = t63 + 0x1c;
                    if ((((s64)(s32)t71 - (s32)t72 - t73) < 0)) goto L_41c0d8;
                    goto L_41c0e0;
                }
                t74 = r14;
                t75 = r3;
                t76 = ((r0 >= r1) ? 0 : 1);
                r0 = (t74 - t75) - t76;
                if ((((s64)(s32)t74 - (s32)t75 - t76) < 0)) goto L_41c0d8;
                goto L_41c0e0;
            }
            t78 = (u32)sub_267D48(*G<u32>(fr + 0));
            t80 = (u32)sub_267D48(*G<u32>(fr + 4));
            r0 = t80;
            r14 = 0;
            r7 = t78;
            if ((s32)t80 <= (s32)t78) goto L_41c0e0;
        L_41c0d8:
            r6 = r4 + 1;
            goto L_41c0e4;
        L_41c0e0:
            r5 = r4;
        L_41c0e4:
            if (r6 < r5) goto L_41be7c;
        }
        r0 = r6;
    }
    return r0;
}

// 0x41c0f8: machine-generated draft
// not decompiled yet: sub_277764, sub_279CCC, sub_316FE0

// 0x41c1a0: machine-generated draft
// not decompiled yet: sub_279A80, sub_279CCC, sub_2A741C

// 0x41c308: machine-generated draft
// not decompiled yet: sub_2A7D14, sub_316C94
GFUNC(0x41c308, u32, sub_41C308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t17{}, t21{}, t22{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(fr + 0x38);
    t4 = *G<u32>(r0);
    t5 = *G<u32>(r0 + 4);
    r4 = r0;
    r9 = r1;
    r6 = t1;
    r7 = t2;
    r8 = t3;
    r10 = r2;
    r5 = 0x15180;
    r11 = r3;
    r0 = t4;
    r1 = t5;
    if ((s32)t5 < (s32)0) {
        t6 = r1;
        t7 = (((r0 + ((u32)((s32)r5 >> 0x10) - r5)) < r0) ? 0 : 1);
        r2 = (u32)((s32)r5 >> 0x10) - r5;
        r0 = r0 + ((u32)((s32)r5 >> 0x10) - r5);
        r1 = (t6 - 0) - t7;
    }
    t8 = (u32)sub_316C94(r0, r1, r5, 0);
    t11 = (u32)sub_2A7D14(fr + 0, fr + 4, fr + 8, t8);
    t12 = *G<u32>(r4);
    t13 = *G<u32>(r4 + 4);
    t14 = (u32)sub_316C94(t12, t13, 0x15180, 0);
    t15 = xr.r1;
    t17 = (u64)(s64)(s32)t14 * (s64)(s32)0x15180;
    r2 = t12 - (u32)t17;
    r3 = 0;
    r0 = (u32)t17;
    r1 = t15;
    r14 = 0;
    r4 = t12;
    r5 = t13;
    if ((s32)t13 < (s32)0) {
        t18 = (u32)sub_316C94(0x15180 + r2, ((u32)((s32)r2 >> 0x1f) + 0) + (((0x15180 + r2) < 0x15180) ? 1 : 0), 0x15180, 0);
        t19 = xr.r1;
        t20 = xr.r2;
        r0 = t18;
        r1 = t19;
        r3 = 0;
        r2 = t20;
        r14 = 0;
    }
    t21 = (((u64)r2 << 32) | 0) + (u64)((s64)(s32)0x91a2b3c5 * (s32)r2);
    t22 = (((u64)(r2 + ((((u32)((s32)(u32)(t21 >> 32) >> 0xb) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) * 0xffffff1f) << 4)) << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)(r2 + ((((u32)((s32)(u32)(t21 >> 32) >> 0xb) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) * 0xffffff1f) << 4)));
    t23 = ((u32)((s32)(u32)(t22 >> 32) >> 5) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t22 >> 32) >> 5) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f)) << 4);
    t24 = (r2 + ((((u32)((s32)(u32)(t21 >> 32) >> 0xb) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) * 0xffffff1f) << 4)) + (t23 << 2);
    if (r9 != 0) { t25 = *G<u32>(fr + 0); }
    t26 = ((r9 != 0) ? t25 : (r2 + ((((u32)((s32)(u32)(t21 >> 32) >> 0xb) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) * 0xffffff1f) << 4)));
    if (r9 != 0) { *G<u32>(r9) = t26; }
    if (r10 != 0) { t27 = *G<u32>(fr + 4); }
    if (r10 != 0) { *G<u32>(r10) = ((r10 != 0) ? t27 : t26); }
    if (r11 != 0) { t28 = *G<u32>(fr + 8); }
    if (r11 != 0) { *G<u32>(r11) = ((r11 != 0) ? t28 : ((r10 != 0) ? t27 : t26)); }
    if (r6 != 0) { *G<u32>(r6) = (u32)((s32)(u32)(t21 >> 32) >> 0xb) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f); }
    if (r7 != 0) { *G<u32>(r7) = (u32)((s32)(u32)(t22 >> 32) >> 5) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f); }
    if (r8 != 0) { *G<u32>(r8) = t24; }
    return t24;
}

// 0x41c448: machine-generated draft
// not decompiled yet: sub_276D04, sub_41C308

// 0x41c4c0: machine-generated draft
// not decompiled yet: sub_27AE2C
GFUNC(0x41c4c0, u32, sub_41C4C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41c55c{};
    t1 = *G<u32>(r0 + 0x20);
    t2 = *G<u32>(r0 + 0x34);
    t3 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r7)) | ((t2 == 0) ? 0 : ((t2 != 0) ? 1 : r8));
    r5 = r0;
    r7 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r7));
    r8 = ((t2 == 0) ? 0 : ((t2 != 0) ? 1 : r8));
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r5 + 8);
        r0 = t4;
        r6 = 0;
        r4 = 0;
        if ((s32)t4 > (s32)0) {
        L_41c504:
            if (r7 != 0) {
                t5 = *G<u32>(r5 + 0x2c);
                t6 = *G<u16>(t5 + 0x16);
                t7 = (u32)sub_27AE2C((t5 + t6) + (((r4 + (r4 << 1)) + (r4 << 4)) << 3));
                r0 = t7;
                r1 = (r4 + (r4 << 1)) + (r4 << 4);
                r2 = t6;
                r14 = 0;
                if (t7 != 0) goto L_41c55c;
            }
            if (r8 != 0) {
                t8 = *G<u32>(r5 + 0x40);
                t9 = *G<u16>(t8 + 0x16);
                t10 = *G<u32>(((t8 + t9) + (r4 << 4)) + 0xc);
                r0 = t10;
                r1 = t9;
                if ((t10 & 1) != 0) goto L_41c55c;
            }
            r6 = r6 + 1;
        L_41c55c:
            t11 = *G<u32>(r5 + 8);
            cnd_41c55c = (s32)t11 > (s32)(r4 + 1);
            r0 = t11;
            r4 = r4 + 1;
            if (cnd_41c55c) goto L_41c504;
        }
        r0 = r6;
    }
    return r0;
}

// 0x41c574: machine-generated draft
GFUNC(0x41c574, u32, sub_41C574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(t1 + 0x2c);
    return (t3 + *G<u16>(t3 + 0x16)) + (((t2 + (t2 << 1)) + (t2 << 4)) << 3);
}

// 0x41c598: machine-generated draft
GFUNC(0x41c598, u32, sub_41C598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    return (t2 + 4) + *G<u32>(t1 + 0x18);
}

// 0x41c5b0: machine-generated draft
// not decompiled yet: sub_32F224
GFUNC(0x41c5b0, u32, sub_41C5B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = vcallx(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), 0, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r1 = 0;
    r2 = 0;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t4 = (u32)sub_32F224(fr + 8, fr + 0);
        t5 = xr.r1;
        r0 = t4 & 0x80000000;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t4 & 0x80000000) < 0)) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            r0 = 0;
            r1 = 0;
        }
    }
    return *G<u32>(fr + 0);
}

// 0x41c618: machine-generated draft
// not decompiled yet: sub_267CF0, sub_3216CC, sub_411588
GFUNC(0x41c618, u32, sub_41C618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{}, t6{}, t7{}, t9{};
    t2 = (u32)sub_267CF0(*G<u32>(r0 + 4), 1);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_411588(*G<u32>(r4 + 4), 1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 <= 0x40) {
            t6 = (u32)sub_267CF0(*G<u32>(r4 + 4), 1);
            t7 = (u32)sub_3216CC(r5, t6, 0x40, 0);
            t9 = *G<u32>(r5);
            r0 = ((t9 == 0x31534433) ? 1 : t9);
            r1 = 0x31534433;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 0x31534433) goto L_41c680;
        }
    }
    r0 = 0;
L_41c680:
    return r0;
}

// 0x41c688: machine-generated draft
GFUNC(0x41c688, u32, sub_41C688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa);
    r0 = (((t1 != 0) && (t1 != 1)) ? 2 : t1);
    if ((t1 == 0) || (t1 == 1)) goto L_41c69c;
L_41c69c:
    return r0;
}

// 0x41c6a0: machine-generated draft
GFUNC(0x41c6a0, u32, sub_41C6A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xf);
    return (((t1 & lslr(1, r1)) != 0) ? 1 : (t1 & lslr(1, r1)));
}

// 0x41c6b4: machine-generated draft
GFUNC(0x41c6b4, u32, sub_41C6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>((r0 + (r1 << 2)) + 0x10);
}

// 0x41c6c0: machine-generated draft
GFUNC(0x41c6c0, u32, sub_41C6C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xe);
    r0 = (((t1 != 0) && (t1 != 1)) ? 2 : t1);
    if ((t1 == 0) || (t1 == 1)) goto L_41c6d4;
L_41c6d4:
    return r0;
}

// 0x41c6d8: machine-generated draft
// not decompiled yet: sub_31FFF4, sub_32F318
GFUNC(0x41c6d8, u32, sub_41C6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t5{};
    t3 = vcallx(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r1;
    r5 = r2;
    r6 = r3;
    r0 = t3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_32F318(r4, r5, r6, 0xf0000001);
        r3 = 0;
        r2 = 0;
        r1 = t4 & 0x80000000;
        r0 = (((s32)(t4 & 0x80000000) >= (s32)0) ? 1 : t4);
        r14 = 0;
        if ((s32)(t4 & 0x80000000) < (s32)0) {
            if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_31FFF4(r0, 0x41c728); }
            r1 = 0x41c728;
            r2 = r0 >> 0x1f;
            r0 = 0;
        }
    }
    return r0;
}

// 0x41c734: machine-generated draft
GFUNC(0x41c734, u32, sub_41C734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 8);
    return t1;
}

// 0x41c73c: machine-generated draft
// not decompiled yet: sub_32F164
GFUNC(0x41c73c, u32, sub_41C73C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = vcallx(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), 0, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r1 = 0;
    r2 = 0;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_32F164(fr + 8, fr + 0);
        r1 = 0;
        r0 = t4 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t4 & 0x80000000) < 0)) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            r0 = 0;
            r1 = 0;
        }
    }
    return *G<u32>(fr + 0);
}
