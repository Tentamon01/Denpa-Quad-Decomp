// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x10e630: machine-generated draft
// not decompiled yet: sub_11A70C, sub_205EA4, sub_20A23C, sub_20D6E4
GFUNC(0x10e630, u32, sub_10E630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_11A70C(r0, 0, 0, r3);
    t2 = *G<u32>(t1 + 0x10);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        *G<u32>(r0 + 0x10) = 0;
        t3 = fcall(r1, r0, r1, 0, r3);
        r2 = 0;
        r0 = t3;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t4 = *G<u32>(r0 + 8);
        t5 = fcall(t4, t4, r1, r2, r3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_20D6E4(r0, 0, 0, r3);
    t7 = *G<u32>(0x2ef7ec);
    t8 = *G<u8>(0x2ef7d6);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t9 = (u32)sub_20A23C(t7, t6, 4, t8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    r6 = 0;
    r4 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_205EA4(r0, r5, r6);
        r2 = 0;
        r1 = 0;
        r0 = t10;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x11a6dc: machine-generated draft
GFUNC(0x11a6dc, u32, sub_11A6DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x13f86c: machine-generated draft
GFUNC(0x13f86c, u32, sub_13F86C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(VecDtor(0x2fe9f4, 0x2c83dc, 0x58, 8));
}

// 0x13f888: machine-generated draft
GFUNC(0x13f888, u32, sub_13F888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(VecDtor(0x315bd0, 0x23a47c, 0xc, 2));
}

// 0x13f8f0: machine-generated draft
GFUNC(0x13f8f0, u32, sub_13F8F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(VecDtor(0x33f0e8, 0x109854, 4, 3));
}

// 0x145bd0: machine-generated draft
GFUNC(0x145bd0, u32, sub_145BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x20);
    if (t1 == 0xa) { t2 = *G<u32>(r0 + 0x28); }
    t3 = (((t1 != 0xa) || (((t1 == 0xa) ? t2 : r0) != 1)) ? 0 : ((t1 == 0xa) ? t2 : r0));
    return t3;
}

// 0x152dc0: machine-generated draft
// not decompiled yet: sub_1F6C58
GFUNC(0x152dc0, u32, sub_152DC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(0x2ec8d0);
    t3 = *G<u8>(t2 + 0x3b0);
    if (t3 == 3) { t4 = *G<u32>(t2 + 0x3a4); }
    if ((t3 == 3) && (t1 == ((t3 == 3) ? t4 : t3))) { t5 = *G<u32>(t2 + 0x3a8); }
    t6 = (((t3 == 3) && (t1 == ((t3 == 3) ? t4 : t3))) ? t5 : (t2 + 0x39c));
    if ((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) { t7 = (u32)sub_1F6C58(t6, t1); }
    *G<u32>(r0 + 0x9c) = (((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) ? t7 : t6);
    return (((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) ? t7 : t6);
}

// 0x1870b4: machine-generated draft
// not decompiled yet: sub_1EAAAC, sub_1EAD9C
GFUNC(0x1870b4, u32, sub_1870B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t5{};
    t1 = (u32)sub_1EAD9C(r0 + 0xc, 0x2f, 0);
    t2 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t5 = vcall(r0, 11, 0);
    return 1;
}

// 0x1944c8: machine-generated draft
GFUNC(0x1944c8, u32, sub_1944C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x18));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    return t2 - 8;
}

// 0x197e04: machine-generated draft
GFUNC(0x197e04, u32, sub_197E04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_197e40{}, cnd_197e68{};
    t1 = *G<u32>(r1 + 0x84);
    t2 = *G<u32>(r1 + 0x80);
    *G<u32>(r1 + 0x80) = r0;
    *G<u32>(r1 + 0x84) = r0 + (t1 - t2);
    t3 = *G<u32>(r1 + 0x7c);
    r12 = r1;
    r2 = t2;
    r0 = t3;
    r1 = t1 - t2;
    if (t3 != 0) {
        t4 = *G<u32>(r12 + 0xc);
        r0 = (((s32)t4 <= (s32)0) ? 0 : t4);
        if ((s32)t4 > (s32)0) {
            cnd_197e40 = (r0 & 1) != 1;
            r0 = r0 & 1;
            if (!(cnd_197e40)) {
                t5 = *G<u32>(r12 + 0x88);
                t6 = *G<u32>(r12 + 0x80);
                *G<u32>(t5) = t6;
                r2 = t5;
                r1 = t6;
            }
        }
        t7 = *G<u32>(r12 + 0xc);
        r1 = (((s32)t7 > (s32)r0) ? 4 : t7);
        if ((s32)t7 > (s32)r0) {
        L_197e68:
            t8 = *G<u32>(r12 + 0x80);
            *G<u32>(*G<u32>(r12 + 0x88) + (r0 << 2)) = t8 + r0;
            t10 = *G<u32>(r12 + 0x80);
            t11 = *G<u32>(r12 + 0x88);
            *G<u32>(t11 + (r1 + (r0 << 2))) = (r0 + 1) + t10;
            t12 = *G<u32>(r12 + 0xc);
            cnd_197e68 = (s32)t12 > (s32)(r0 + 2);
            r5 = t11;
            r4 = t10;
            r2 = t12;
            r3 = r1 + (r0 << 2);
            r0 = r0 + 2;
            if (cnd_197e68) goto L_197e68;
        }
        t13 = *G<u32>(r12 + 0xc);
        t14 = *G<u32>(r12 + 8);
        t15 = *G<u32>(r12 + 0x88);
        t16 = *G<u32>(r12 + 0x8c);
        return fcall(*G<u32>(r12 + 0x7c), t13, t14, t15, t16);
    }
    return r0;
}

// 0x19cf24: machine-generated draft
// not decompiled yet: sub_1F256C
GFUNC(0x19cf24, u32, sub_19CF24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    if (r0 != 0) return ((r0 != 0) ? 0 : r0);
    r0 = ((r0 != 0) ? 0 : r0);
    t1 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_1F256C(r1, t1 + 0x3c, *G<u32>(t1 + 0x48) & 0xff, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(r2) = *G<u32>(t1 + 0x60);
    *G<u8>(r3) = 0;
    return 1;
}

// 0x1a453c: machine-generated draft
// not decompiled yet: sub_1CE240, sub_1E9A50
GFUNC(0x1a453c, u32, sub_1A453C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f2{}, f3{};
    u32 t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t2 = (u32)sub_1E9A50(*G<u32>(r0 + 0x1f1c), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return sub_1CE240(t2);
}

// 0x1ce368: machine-generated draft
// not decompiled yet: sub_1D92FC, sub_1E3EB0, sub_1EA9E0, sub_1EAD4C, sub_201CA0
GFUNC(0x1ce368, u32, sub_1CE368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_1ce3b8{}, cnd_1ce4b8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_1EA9E0(r0 + 8, r1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x3c8);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if ((s32)t2 <= (s32)8) {
        r2 = r0 + 1;
        r3 = r5;
        r1 = 0;
        r0 = r4;
    } else {
        r1 = *G<u32>(r4 + 0x3cc);
        r3 = r5;
        r0 = r4;
        r2 = 9;
    }
    t4 = (u32)sub_1EAD4C(r0 + 8, 0xec);
    *G<u32>(fr + 0x10) = t4;
    t5 = (u32)sub_1D92FC(t4);
    cnd_1ce3b8 = r3 == 0;
    r6 = r0;
    r8 = r1;
    r7 = r2;
    r4 = r3;
    r14 = 0;
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    if (!(cnd_1ce3b8)) {
        t7 = (u32)sub_201CA0(*G<u32>(fr + 0x10), 0x10);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t9 = (u32)sub_201CA0(*G<u32>(fr + 0x10), 0x12);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
    if ((s32)r7 > (s32)0) {
        r11 = 0x121e;
        r9 = 0;
        r10 = 5;
    L_1ce420:
        t10 = *G<u32>(r6 + 0x3c8);
        *G<u16>(fr + 0xc) = r10;
        *G<u32>(fr + 0) = r9;
        *G<u16>(fr + 0xe) = r10 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1);
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r9;
        r0 = r10 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1);
        r5 = r8 + r4;
        if ((s32)t10 > (s32)(r8 + r4)) {
            t11 = *G<u16>((r6 + (r5 << 1)) + 0x48);
            t13 = (u32)sub_1E3EB0(*G<u32>(fr + 0x10), fr + 0xc, 0xa, t11, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t14 = *G<u16>(fr + 0xc);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u16>(fr + 0xc) = t14 + 0x67;
            *G<u32>(fr + 8) = r9;
            t15 = *G<u8>((r6 + r5) + 0x29c);
            t17 = (u32)sub_1E3EB0(*G<u32>(fr + 0x10), fr + 0xc, r11, t15, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        } else {
            t19 = (u32)sub_1E3EB0(*G<u32>(fr + 0x10), fr + 0xc, 0x121c, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r0 = t19;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        }
        cnd_1ce4b8 = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        if (cnd_1ce4b8) goto L_1ce420;
    }
    return r0;
}

// 0x1e9eb4: machine-generated draft
GFUNC(0x1e9eb4, u32, sub_1E9EB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xc);
    if (t1 != 0) { t2 = (u32)HAND(Game_Free_B(t1)); }
    return r0;
}

// 0x2107f0: machine-generated draft
GFUNC(0x2107f0, u32, sub_2107F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x4bc);
    t3 = *G<u32>(t1 + 0x598);
    t4 = *G<u8>(t2 + 0x60);
    r2 = t3;
    r1 = t2;
    r3 = t4;
    if (t4 == 6) {
        t5 = *G<u32>(r0);
        t6 = (((0x28 & ~t5) == 0) ? ((((0x28 & ~t5) == 0) ? (r2 - 0x100) : (0x28 & ~t5)) - 0xa2) : (((0x28 & ~t5) == 0) ? (r2 - 0x100) : (0x28 & ~t5)));
        t7 = ((0x28 & ~t5) == 0) && ((((0x28 & ~t5) == 0) ? (r2 - 0x100) : (0x28 & ~t5)) == 0xa2);
        t8 = ((0x28 & ~t5) == 0) && ((((0x28 & ~t5) == 0) ? (r2 - 0x100) : (0x28 & ~t5)) == 0xa2);
        if (t8 != 0) { *G<u8>(r1 + 0x60) = ((t7 != 0) ? 0x13 : t6); }
        r3 = t5;
        r0 = ((t7 != 0) ? 0x13 : t6);
    }
    return 0;
}

// 0x23a40c: machine-generated draft
// not decompiled yet: sub_20DE78
GFUNC(0x23a40c, u32, sub_23A40C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_20DE78(r0, 0, 0, r3);
    return r0;
}

// 0x23a47c: machine-generated draft
GFUNC(0x23a47c, u32, sub_23A47C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23a4dc: machine-generated draft
// not decompiled yet: sub_23A480
GFUNC(0x23a4dc, u32, sub_23A4DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_23A480(r0, 0, 0, r3);
    t2 = *G<u32>(r0 + 0x14);
    r4 = r0 + 0x14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4 - 0x14;
}

// 0x23a574: machine-generated draft
GFUNC(0x23a574, u32, sub_23A574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x23a59c: machine-generated draft
// not decompiled yet: sub_20BD68
GFUNC(0x23a59c, u32, sub_23A59C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_20BD68(r0);
    t2 = xr.r1;
    t3 = *G<u32>(r0);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x23a5d8: machine-generated draft
GFUNC(0x23a5d8, u32, sub_23A5D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x23c760: machine-generated draft
GFUNC(0x23c760, u32, sub_23C760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23cb9c: machine-generated draft
GFUNC(0x23cb9c, u32, sub_23CB9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23dbbc: machine-generated draft
GFUNC(0x23dbbc, u32, sub_23DBBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23f41c: machine-generated draft
GFUNC(0x23f41c, u32, sub_23F41C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r0 + 4;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t2;
    }
    t3 = *G<u32>(r4);
    r0 = t3;
    if (t3 != 0) {
        t4 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t4;
    }
    return r4;
}

// 0x240928: machine-generated draft
GFUNC(0x240928, u32, sub_240928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x242720: machine-generated draft
GFUNC(0x242720, u32, sub_242720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x25165c: machine-generated draft
GFUNC(0x25165c, u32, sub_25165C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t16{}, t17{}, t18{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t2{};
    bool cnd_2516ac{}, cnd_2516f8{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<float>(r1 + 8);
    t3 = *G<u32>(r0 + 0x10);
    t4 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r8 = r1;
    r2 = t3 - t1;
    f16 = t2;
    r0 = t4 & 0x3fffffff;
    r1 = t4;
    if ((s32)(t4 & 0x3fffffff) <= (s32)(u32)((s32)(t3 - t1) >> 4)) {
        t5 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r5 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r0 = r1 & 0x3fffffff;
        if (t5 == 0) {
            t6 = *G<u32>(r4 + 8);
            r0 = t6;
            if (t6 == 0) goto L_251774;
            cnd_2516ac = (r1 & 0xc0000000) != 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_2516ac) goto L_251774;
            t9 = vcallx(r0, 2, r5 << 4, 0x20, *G<u32>(*G<u32>(r0) + 8), f0, f1);
            t10 = *G<u32>(r4 + 0xc);
            t11 = *G<u32>(r4 + 0x10);
            r1 = t10;
            r2 = t11;
            r3 = 0;
            r0 = t9;
            r14 = 0;
            r6 = t9;
            r7 = 0;
            if (t10 != t11) {
            L_2516e4:
                if (r0 != 0) {
                    t12 = *G<float>(r1);
                    t13 = *G<float>(r1 + 4);
                    t14 = *G<float>(r1 + 8);
                    t15 = *G<float>(r1 + 0xc);
                    *G<float>(r0) = t12;
                    *G<float>(r0 + 4) = t13;
                    *G<float>(r0 + 8) = t14;
                    *G<float>(r0 + 0xc) = t15;
                    f0 = t12;
                    f1 = t13;
                    f2 = t14;
                    f3 = t15;
                }
                cnd_2516f8 = (r1 + 0x10) != r2;
                r1 = r1 + 0x10;
                r0 = r0 + 0x10;
                if (cnd_2516f8) goto L_2516e4;
                t16 = *G<u32>(r4 + 0x10);
                t17 = *G<u32>(r4 + 0xc);
                r0 = t16 - t17;
                r1 = t17;
                r7 = (u32)((s32)(t16 - t17) >> 4);
            }
            if (r1 != 0) {
                t18 = *G<u32>(r4 + 8);
                t21 = vcall(t18, 3, r1, *G<u32>(*G<u32>(t18) + 0xc), r3);
                r0 = t21;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0x10) = r6 + (r7 << 4);
            *G<u32>(r4 + 0xc) = r6;
            t22 = *G<u32>(r4 + 0x14);
            *G<u32>(r4 + 0x14) = (t22 & 0xc0000000) | r5;
            r0 = (t22 & 0xc0000000) | r5;
        }
    }
    t23 = *G<u32>(r4 + 0x10);
    r0 = t23;
    if (t23 != 0) {
        *G<float>(r0) = f17;
        *G<float>(r0 + 4) = f16;
        *G<float>(r0 + 8) = f18;
        *G<u32>(r0 + 0xc) = r8;
    }
    t24 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t24 + 0x10;
    r0 = t24 + 0x10;
L_251774:
    return r0;
}

// 0x265f68: machine-generated draft
// not decompiled yet: sub_265F58
GFUNC(0x265f68, u32, sub_265F68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_265F58(r0);
    return r0;
}

// 0x2740ac: machine-generated draft
GFUNC(0x2740ac, u32, sub_2740AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2740b0: machine-generated draft
GFUNC(0x2740b0, u32, sub_2740B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2cb830: machine-generated draft
GFUNC(0x2cb830, u32, sub_2CB830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23b290: machine-generated draft
// not decompiled yet: sub_2087FC
GFUNC(0x23b290, u32, sub_23B290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2087FC(r0 + 0x2c, 0, 0, r3);
    t2 = *G<u32>(r0 + 0x40);
    r4 = r0 + 0x40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t3;
    }
    t4 = *G<u32>(r4 - 0x1c);
    r5 = r4 - 0x40;
    r0 = t4;
    r4 = r4 - 0x1c;
    if (t4 != 0) {
        t5 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t5;
    }
    t6 = *G<u32>(r5 + 0x1c);
    r0 = t6;
    r4 = r5 + 0x1c;
    if (t6 != 0) {
        t7 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t7;
    }
    t8 = *G<u32>(r4 - 0xc);
    r5 = r4 - 0xc;
    r0 = t8;
    r4 = r4 - 0x1c;
    if (t8 != 0) {
        t9 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t9;
    }
    t10 = *G<u32>(r4 + 8);
    r0 = t10;
    r5 = r4 + 8;
    if (t10 != 0) {
        t11 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t11;
    }
    t12 = *G<u32>(r4);
    r0 = t12;
    if (t12 != 0) {
        t13 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t13;
    }
    return r4;
}
