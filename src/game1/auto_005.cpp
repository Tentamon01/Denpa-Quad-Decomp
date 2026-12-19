// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x200824: machine-generated draft
// not decompiled yet: sub_1FDF88
GFUNC(0x200824, u32, sub_200824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_2008a4{};
    const Frame fr(40);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x20);
    *G<u32>(r0 + 0x14) = t1;
    t3 = (u32)sub_1FDF88((r1 + t2) - 1, t2, r2, r3);
    *G<u32>(r0 + 0x18) = t3 * t2;
    t4 = (u32)sub_1FDF88((r2 + t2) - 1, t2);
    *G<u32>(r0 + 0x1c) = t4 * t2;
    t5 = (u32)sub_1FDF88((r2 + r3) - (t4 * t2), t3 * t2);
    *G<u32>(r0 + 0x20) = t5 * (t3 * t2);
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x28) = t2;
    r4 = r0;
    r8 = r2;
    r9 = r3;
    r5 = t2;
    r1 = ((t5 * (t3 * t2)) + (t4 * t2)) - (t3 * t2);
    r6 = t3 * t2;
    r7 = t4 * t2;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    if ((t4 * t2) <= (((t5 * (t3 * t2)) + (t4 * t2)) - (t3 * t2))) {
    L_2008a4:
        *G<u32>(r1) = r0;
        t6 = *G<u32>(r4 + 0x18);
        t7 = *G<u32>(r4 + 0x1c);
        cnd_2008a4 = t7 <= (r1 - t6);
        r2 = t6;
        r3 = t7;
        r0 = r1;
        r1 = r1 - t6;
        if (cnd_2008a4) goto L_2008a4;
    }
    *G<u32>(r4 + 0x24) = r0;
    return r0;
}

// 0x1c6a28: machine-generated draft
GFUNC(0x1c6a28, u32, sub_1C6A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    *G<float>(r0 + 0x38) = -1.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0) = (f4 * 2.0f) * (1.0f / (f1 - f0));
    *G<float>(r0 + 8) = (f1 + f0) * (1.0f / (f1 - f0));
    *G<float>(r0 + 0x14) = (f4 * 2.0f) * (1.0f / (f3 - f2));
    *G<float>(r0 + 0x18) = (f3 + f2) * (1.0f / (f3 - f2));
    *G<float>(r0 + 0x28) = f5 * (1.0f / (f5 - f4));
    *G<float>(r0 + 0x2c) = (f5 * f4) * (1.0f / (f5 - f4));
    return r0;
}

// 0x1eb1bc: machine-generated draft
// not decompiled yet: sub_24219C, sub_242224
GFUNC(0x1eb1bc, u32, sub_1EB1BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t7{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 0) = 0x2e12fc;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x50) = 0x67452301;
    *G<u32>(fr + 0x54) = 0xefcdab89;
    *G<u32>(fr + 0x58) = 0x98badcfe;
    *G<u32>(fr + 0x5c) = 0x10325476;
    *G<u32>(fr + 0x60) = 0xc3d2e1f0;
    t1 = (u32)sub_242224(fr + 0, r1, r2, 0x67452301);
    t2 = (u32)sub_24219C(fr + 0);
    *G<u32>(r0) = bswap32(*G<u32>(fr + 0x50));
    *G<u32>(r0 + 4) = bswap32(*G<u32>(fr + 0x54));
    *G<u32>(r0 + 8) = bswap32(*G<u32>(fr + 0x58));
    *G<u32>(r0 + 0xc) = bswap32(*G<u32>(fr + 0x5c));
    t7 = *G<u32>(fr + 0x60);
    *G<u32>(r0 + 0x10) = bswap32(t7);
    return bswap32(t7);
}

// 0x1ff3a4: machine-generated draft
// not decompiled yet: sub_203950
GFUNC(0x1ff3a4, u32, sub_1FF3A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{};
    float f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0);
    r2 = t1;
    r4 = r0;
    r0 = 0x3727c5ac;
    if ((s32)t1 < (s32)0x3727c5ac) {
        r1 = r0 | (r0 << 0x1a);
        if (r2 < (r0 | (r0 << 0x1a))) {
            t2 = *G<u32>(r4 + 4);
            r2 = t2;
            if ((s32)t2 < (s32)r0) {
                if (r2 < r1) {
                    t3 = *G<u32>(r4 + 8);
                    r2 = t3;
                    if ((s32)t3 < (s32)r0) {
                        if (r2 < r1) goto L_1ff434;
                    }
                }
            }
        }
    }
    t4 = sub_203950(r4, r1, r2, r3, f0, f1, 0, 0, f2);
    t5 = *G<float>(r4);
    t6 = *G<float>(r4 + 4);
    t7 = *G<float>(r4 + 8);
    *G<float>(r4) = t5 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r4 + 4) = t6 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r4 + 8) = t7 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t7 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    f1 = t5 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    f2 = t7;
    f3 = t6 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    f4 = t5;
    f5 = 1.0f;
L_1ff434:
    return r4;
}

// 0x26f35c: machine-generated draft
// not decompiled yet: sub_1BC278, sub_1BD66C, sub_1BD67C, sub_265374
GFUNC(0x26f35c, u32, sub_26F35C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)HAND(VecCtor(r0, 0x23c16c, 0x18, 4));
    *G<u32>(t1 + 0x84) = 0;
    *G<u32>(t1 + 0x88) = 0;
    *G<u32>(t1 + 0x80) = 0x2e2474;
    *G<u32>(t1 + 0x8c) = t1;
    t2 = (u32)sub_265374(t1 + 0x90, t1 + 0x8c, t1);
    t3 = (u32)sub_1BC278(t2 + 0x1c);
    *G<u32>(t2 + 0x2c) = 0;
    *G<float>(t2 + 0x30) = 0.0f;
    *G<u8>(t2 + 0x35) = 0;
    *G<u8>(t2 + 0x36) = 0;
    *G<u8>(t2 + 0x37) = 0;
    *G<u8>(t2 + 0x80) = 0;
    *G<u8>(t2 + 0x81) = 0;
    *G<u16>(t2 + 0x82) = 0;
    *G<u16>(t2 + 0x84) = 0;
    *G<u32>(t2 + 0xa4) = 0;
    *G<u32>(t2 + 0xac) = 0;
    *G<u32>(t2 + 0xb0) = 0;
    t4 = (u32)sub_1BD67C(t2 + 0x80);
    t5 = (u32)sub_1BD66C(t4, t2 - 0x10);
    return t2 - 0x90;
}

// 0x248bbc: machine-generated draft
// not decompiled yet: sub_1F997C, sub_25C930
GFUNC(0x248bbc, u32, sub_248BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0x12);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_25C930(r0, r1, r2, r3);
        *G<u8>(r4 + 0x12) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t3 = *G<u32>(r5 + 0x60);
    t4 = *G<u32>(r5 + 0x64);
    t6 = (u32)sub_1F997C(*G<u32>(0x2f01a8), t3, t4, r3);
    t7 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = t7 + (t4 & 0xfffffffc);
    t8 = (u32)sub_1F997C(t7 + (t4 & 0xfffffffc), r5 + 0x30, 0x30);
    *G<u32>(0x2f01a8) = *G<u32>(0x2f01a8) + 0x30;
    t10 = *G<u32>(r5 + 0x2c);
    t11 = *G<u32>(r4 + 8);
    t12 = *G<u32>(t11 + 0x14);
    *G<u32>(t11 + 0x14) = (((t10 & 1) == 0) ? ((((t10 & 1) != 0) ? (t12 | 0x80) : t12) & 0xffffff7f) : (((t10 & 1) != 0) ? (t12 | 0x80) : t12));
    t13 = *G<u32>(r4 + 8);
    t14 = *G<u32>(t13 + 0x14);
    *G<u32>(t13 + 0x14) = ((((t10 & 2) >> 1) == 0) ? (((((t10 & 2) >> 1) != 0) ? (t14 | 0x100) : t14) & 0xfffffeff) : ((((t10 & 2) >> 1) != 0) ? (t14 | 0x100) : t14));
    return t13;
}

// 0x28da1c: machine-generated draft
GFUNC(0x28da1c, u32, sub_28DA1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t5{}, t8{}, t9{};
    float t3{}, t6{};
    bool cnd_28da40{};
    if ((s32)r1 <= (s32)0) return r0;
    r3 = 0;
    r4 = r0 + 0x7d8;
    r6 = 4;
    r5 = 8;
    r7 = 0xc;
L_28da40:
    t1 = *G<u8>(r0 + 0x7d8);
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<float>(r2);
    *G<float>(*G<u32>((r0 + (t1 << 2)) + 0x7c8) + (((t2 + r3) << 2) << 2)) = t3;
    t5 = *G<u8>(r4);
    t6 = *G<float>(r2 + 4);
    *G<float>(*G<u32>((r0 + (t5 << 2)) + 0x7c8) + (r6 + (((t2 + r3) << 2) << 2))) = t6;
    t8 = *G<u8>(r4);
    t9 = *G<u32>(r2 + 8);
    *G<u32>(*G<u32>((r0 + (t8 << 2)) + 0x7c8) + (r5 + (((t2 + r3) << 2) << 2))) = t9;
    t11 = *G<u8>(r4);
    t12 = *G<u32>(r2 + 0xc);
    t13 = *G<u32>((r0 + (t11 << 2)) + 0x7c8);
    *G<u32>(t13 + (r7 + (((t2 + r3) << 2) << 2))) = t12;
    cnd_28da40 = (s32)(r3 + 1) < (s32)r1;
    r8 = t13;
    r12 = r7 + (((t2 + r3) << 2) << 2);
    f0 = t6;
    r9 = t12;
    r10 = r5 + (((t2 + r3) << 2) << 2);
    r3 = r3 + 1;
    if (cnd_28da40) goto L_28da40;
    return r0;
}

// 0x10469c: machine-generated draft
// not decompiled yet: sub_10B6A0, sub_10B774, sub_10BAE8
GFUNC(0x10469c, u32, sub_10469C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_10B6A0(r0, r1, r2, r3);
    t2 = (u32)sub_10BAE8(t1 + 0x16c);
    t3 = (u32)sub_10B774(t2 + 0xa8);
    t4 = (u32)HAND(VecCtor(t3 + 0x220, 0x10bbc4, 0x20, 3));
    *G<u32>(t4 + 0x60) = 0;
    t5 = (u32)HAND(VecCtor(t4 + 0x64, 0x10c278, 0x24, 3));
    *G<u32>(t5 + 0x70) = 0xffffffff;
    *G<u32>(t5 + 0x94) = 0;
    *G<u8>(t5 + 0x98) = 0;
    *G<u8>(t5 + 0x99) = 0;
    t6 = (u32)HAND(Game_Alloc_B(0xd0));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r6 = 0;
    r4 = t5 - 0x498;
    if (t6 != 0) {
        t7 = (u32)HAND(VecCtor(r0, 0x10c284, 0x44, 3));
        *G<u8>(t7 + 0xcc) = r6;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t7;
    }
    *G<u32>(r4 + 0x534) = r0;
    return r4;
}

// 0x127f20: machine-generated draft
// not decompiled yet: sub_1FFB70
GFUNC(0x127f20, u32, sub_127F20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f2{}, f16{}, f17{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    float t3{};
    bool cnd_127f48{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    f17 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        r1 = t2;
        if ((t2 & 2) == 0) {
            t3 = *G<float>(r0 + 0x10);
            t4 = (u32)sub_1FFB70(r0, r1, r2, r3);
            cnd_127f48 = !((t3 + (((r1 & 4) != 0) ? -f17 : f17)) > (float)t4);
            f16 = t3;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            f0 = u2f(t4);
            f1 = t3 + (((r1 & 4) != 0) ? -f17 : f17);
            f2 = (float)t4;
            f17 = (((r1 & 4) != 0) ? -f17 : f17);
            r1 = 0;
            if (!(cnd_127f48)) {
                t5 = *G<u32>(r4 + 8);
                r0 = t5;
                f1 = (((t5 & 1) == 0) ? f2 : (((t5 & 1) != 0) ? (f1 - f2) : f1));
            } else {
                f0 = 0.0f;
                if (f1 < 0.0f) {
                    t6 = *G<u32>(r4 + 8);
                    r0 = t6;
                    f1 = (((t6 & 1) == 0) ? f0 : (((t6 & 1) != 0) ? (f1 + f2) : f1));
                }
            }
            t7 = *G<u32>(r4 + 4);
            *G<float>(t7 + 0x10) = f1;
            r0 = ((f16 != f1) ? 1 : t7);
            if (f16 != f1) goto L_127fc0;
        }
    }
    r0 = 0;
L_127fc0:
    return r0;
}

// 0x10211c: machine-generated draft
// not decompiled yet: sub_10BEDC
GFUNC(0x10211c, u32, sub_10211C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1021b0{};
    t1 = *G<u16>(r0 + 0xcc);
    r4 = r0;
    r6 = 0;
    r5 = t1 - 1;
    r0 = t1;
    if (!((s32)(t1 - 1) < 0)) {
    L_102134:
        t2 = *G<u32>((r4 + (r5 << 2)) + 0xc);
        *G<u32>((r4 + (r5 << 2)) + 0xc) = r6;
        r0 = r4 + (r5 << 2);
        r3 = r4 + 8;
        r2 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r3);
            r0 = t3;
            r1 = 0;
            if (t3 != 0) {
            L_10215c:
                if (r0 != r2) {
                    t4 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t4;
                    if (t4 != 0) goto L_10215c;
                } else {
                    if (r0 != 0) {
                        t5 = *G<u32>(r0);
                        if (r1 == 0) { *G<u32>(r3) = t5; }
                        if (r1 != 0) { *G<u32>(r1) = t5; }
                        *G<u32>(r0) = r6;
                        r12 = t5;
                    }
                }
                if (r2 == 0) goto L_1021b0;
            }
            t6 = (u32)sub_10BEDC(r2, r1, r2, r3);
            t7 = (u32)HAND(Game_Free(t6));
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    L_1021b0:
        t8 = *G<u16>(r4);
        *G<u16>(r4) = t8 - 1;
        cnd_1021b0 = !((s32)(r5 - 1) < 0);
        r0 = t8 - 1;
        r5 = r5 - 1;
        if (cnd_1021b0) goto L_102134;
    }
    *G<u16>(r4 + 0xcc) = r6;
    return r0;
}

// 0x1ac280: machine-generated draft
// not decompiled yet: sub_209D58
GFUNC(0x1ac280, u32, sub_1AC280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f16{};
    u32 t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t2{}, t6{};
    t2 = sub_209D58(r0, r1, r2, r3, (f0 / *G<float>(r0 + 0x10)) + 0.5f);
    t3 = *G<u8>(r0 + 0x14);
    r4 = r0;
    f16 = f0;
    r1 = ftou(t2);
    r2 = t3;
    r3 = 0;
    f0 = u2f(ftou(t2));
    r0 = r0 + 0x14;
    if (t3 <= ftou(t2)) {
        t4 = *G<u16>(r4);
        t5 = *G<u8>((r4 + (t4 << 2)) + 0x10);
        r2 = t4;
        r0 = (r4 + (t4 << 2)) + 0x10;
        r3 = t5;
        if (r1 < t5) {
            t6 = *G<float>(r4 + 4);
            t7 = *G<u8>((r4 + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 2)) + 0x14);
            r0 = (r4 + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 2)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r2 - 1) * f16))));
            f1 = t6;
            r2 = t7;
            if (r1 >= t7) goto L_1ac314;
        L_1ac300:
            t8 = *G<u8>(r0 - 4);
            r2 = t8;
            r0 = r0 - 4;
            if (t8 > r1) goto L_1ac300;
        }
    }
    return r0;
L_1ac314:
    t9 = *G<u8>(r0 + 4);
    r2 = t9;
    r0 = r0 + 4;
    if (r1 >= t9) goto L_1ac314;
    return r0 - 4;
}

// 0x2ab80c: machine-generated draft
GFUNC(0x2ab80c, u32, sub_2AB80C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2ab844{}, cnd_2ab898{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u16>(r0);
    if (t2 == 0x6000) { t3 = *G<u32>((r0 + t1) + 4); }
    r3 = t1;
    r12 = t2;
    r2 = r0 + t1;
    r0 = ((t2 == 0x6000) ? (((t2 == 0x6000) ? t3 : 0) + (r0 + t1)) : ((t2 == 0x6000) ? t3 : 0));
    if (t2 != 0x6000) {
        r3 = r12 - 0x6001;
        if ((r12 - 0x6000) != 1) {
            if (r3 != 1) goto L_2ab8a8;
            t4 = *G<u8>(r2);
            if (t4 <= r1) { t5 = *G<u8>(r2 + 1); }
            cnd_2ab844 = (t4 > r1) || (r1 > ((t4 <= r1) ? t5 : r3));
            r0 = t4;
            r3 = ((t4 <= r1) ? t5 : r3);
            if (cnd_2ab844) goto L_2ab8a4;
            goto L_2ab8ac;
        }
        t6 = *G<u32>(r2);
        r12 = t6;
        r0 = 0;
        if (t6 > 0) {
        L_2ab86c:
            t7 = *G<u8>((r2 + r0) + 4);
            r3 = t7;
            if (t7 >= r1) {
                t8 = *G<u32>((((((r12 + 3) & 0xfffffffc) + (r0 << 3)) + 4) + r2) + 4);
                r1 = (r12 + 3) & 0xfffffffc;
                r0 = t8;
                goto L_2ab8b8;
            }
            cnd_2ab898 = (r0 + 1) < r12;
            r0 = r0 + 1;
            if (cnd_2ab898) goto L_2ab86c;
        }
    L_2ab8a4:
        r0 = 0;
    }
L_2ab8a8:
    return r0;
L_2ab8ac:
    r0 = *G<u32>((r2 + ((r1 - r0) << 3)) + 8);
L_2ab8b8:
    return r0 + r2;
}

// 0x1bd00c: machine-generated draft
// not decompiled yet: sub_1C3C40, sub_2A8B6C, sub_2A8B78, sub_2A8BAC, sub_2A8DD4, sub_2A8E10, sub_2A8E38, sub_2A8E64, sub_2A8E8C, sub_2A8F00
GFUNC(0x1bd00c, u32, sub_1BD00C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    float t10{};
    bool cnd_1bd04c{};
    t2 = (u32)sub_2A8B78(*G<u32>(r0 + 4), r2, r2, r3);
    t3 = (u32)sub_2A8BAC(t2, r3);
    t5 = (u32)sub_2A8B6C(*G<u32>(r0 + 4));
    t6 = *G<u32>(t5);
    t7 = *G<u32>(t3);
    r5 = r0;
    r4 = r1;
    r6 = t3;
    r2 = t6;
    r3 = 0;
    r0 = t5;
    r1 = t7;
    if (t6 > t7) {
        cnd_1bd04c = ((r0 + (r1 << 3)) + 4) == 0;
        r0 = (r0 + (r1 << 3)) + 4;
        if (!(cnd_1bd04c)) {
            t8 = *G<u32>(r0);
            *G<u32>(r4) = t8;
            *G<u32>(r4 + 4) = *G<u32>(r0 + 4);
            t10 = sub_2A8E8C(r6, t8, r2, r3);
            *G<float>(r4 + 0x14) = t10;
            t11 = (u32)sub_2A8DD4(r6);
            t12 = (u32)sub_1C3C40(r4 + 8, t11);
            t13 = (u32)sub_2A8E10(r6);
            *G<u8>(r4 + 0xd) = t13;
            t14 = (u32)sub_2A8E64(r6);
            *G<u8>(r4 + 0xe) = t14;
            t15 = (u32)sub_2A8E38(r6);
            *G<u8>(r4 + 0xf) = t15;
            t16 = (u32)sub_2A8F00(r6);
            *G<u8>(r4 + 0x10) = t16;
            return 1;
        }
    }
    return 0;
}

// 0x1c1374: machine-generated draft
GFUNC(0x1c1374, u32, sub_1C1374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c1394{}, cnd_1c13d4{};
    t1 = *G<u32>(0x2f01c0);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r2 = t2;
    r12 = (r0 << 0x17) >> 0x17;
    r3 = t1;
    if (t2 != 0) {
    L_1c1394:
        t3 = *G<u32>(r2 + 4);
        if (t3 != r0) { t4 = *G<u32>(r2); }
        cnd_1c1394 = (t3 != r0) && (((t3 != r0) ? t4 : r2) != 0);
        r12 = t3;
        r2 = ((t3 != r0) ? t4 : r2);
        if (cnd_1c1394) goto L_1c1394;
    }
    *G<u8>(r2 + 0x14) = 1;
    if ((r1 + 1) == 0) { *G<u32>(r2 + 8) = r1; }
    r0 = 1;
    if ((r1 + 1) != 0) {
        t5 = *G<u32>((r3 + (((r1 << 0x17) >> 0x17) << 2)) + 0x808);
        r0 = t5;
        if (t5 != 0) {
        L_1c13d4:
            t6 = *G<u32>(r0 + 8);
            if (t6 != r1) { t7 = *G<u32>(r0 + 0x18); }
            cnd_1c13d4 = (t6 != r1) && (((t6 != r1) ? t7 : r0) != 0);
            r3 = t6;
            r0 = ((t6 != r1) ? t7 : r0);
            if (cnd_1c13d4) goto L_1c13d4;
        }
        t8 = *G<u32>(r0 + 0xc);
        r1 = t8;
        r3 = t8 - 0x8b31;
        if ((t8 - 0x8b00) != 0x31) goto L_1c140c;
        t9 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t9 + 1;
        *G<u32>(r2 + 0xc) = r0;
        r1 = t9 + 1;
    }
L_1c1408:
    return r0;
L_1c140c:
    r3 = r1 - 0x6001;
    if ((r1 - 0x6000) != 1) goto L_1c1408;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    *G<u32>(r2 + 0x10) = r0;
    return r0;
}

// 0x23c6a8: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_2407F4
GFUNC(0x23c6a8, u32, sub_23C6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r0);
    r4 = r0;
    r6 = r1;
    r7 = 1;
    r0 = t1;
    r1 = t2;
    if ((t2 & lslr(1, t1)) != 0) {
        t3 = *G<u8>(r6 + 4);
        r0 = t3;
        if (t3 != 1) {
            t4 = (u32)sub_2407F4(r6, 1, r2, r3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
        }
        t5 = (u32)sub_209060(r4 + 0x10, r1, r2, r3);
        t6 = *G<u32>(r6 + 0x24);
        t7 = *G<u32>(r6 + 0x28);
        r0 = t6;
        r5 = r4 + 0x10;
        r1 = t7;
        r2 = t6 | t7;
        r3 = 0;
        if ((t6 | t7) == 0) goto L_23c74c;
        if (r1 != 0) {
            *G<u32>(r1 + 0x24) = r0;
            if (r0 == 0) { *G<u32>(r4 + 4) = r1; }
        }
        if (r0 != 0) {
            t8 = *G<u32>(r6 + 0x28);
            *G<u32>(r0 + 0x28) = t8;
            if (t8 == 0) { *G<u32>(r4 + 8) = r0; }
            r1 = t8;
        }
    L_23c724:
        t9 = *G<u32>(r6);
        *G<u32>(r4) = *G<u32>(r4) & ~lslr(r7, t9);
        *G<u16>(r4 + 0xc) = *G<u16>(r4 + 0xc) - 1;
        return sub_209040(r5, t9, r2, r3);
    L_23c74c:
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        r0 = 0;
        goto L_23c724;
    }
    return r0;
}

// 0x103360: machine-generated draft
// not decompiled yet: sub_20BAC0
GFUNC(0x103360, u32, sub_103360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_20BAC0(r0 + 0xc, 1, r2, 0);
    *G<u8>(r0) = r1;
    *G<u8>(r0 + 1) = r2;
    t2 = (u32)HAND(Game_Alloc(8 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2)));
    r4 = r0;
    r5 = r1;
    r3 = 0;
    r6 = r2;
    r8 = 8;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = 0x4c;
        *G<u32>(r0 + 4) = r5;
        t3 = (u32)HAND(VecCtor(r0 + 8, 0x10cb00, 0x4c, r5));
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 4) = r0;
    t4 = (u32)HAND(Game_Alloc(r8 + ((r6 + (r6 << 2)) << 3)));
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        *G<u32>(r0) = 0x28;
        *G<u32>(r0 + 4) = r6;
        t5 = (u32)HAND(VecCtor(r0 + 8, 0x1077b0, 0x28, r6));
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 8) = r0;
    return r4;
}

// 0x11c190: machine-generated draft
GFUNC(0x11c190, u32, sub_11C190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t10{}, t13{}, t14{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_11c1b4{};
    const Frame fr(36);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(r0 + 0xa48);
    t2 = *G<u32>(fr + 0x20);
    r6 = r1;
    r8 = r0;
    r5 = r2;
    r4 = t1;
    r7 = t2;
    r9 = r3;
    if (t1 != 0) {
    L_11c1b4:
        t3 = *G<u32>(r4 + 0x140);
        if (t3 == r6) { t4 = *G<u8>(r4 + 0x148); }
        cnd_11c1b4 = (t3 != r6) || (((t3 == r6) ? t4 : r2) != r5);
        r1 = t3;
        r0 = r4;
        r2 = ((t3 == r6) ? t4 : r2);
        if (!(cnd_11c1b4)) {
            t7 = vcall(r0, 2, 0, r9, 0);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t7;
            if (t7 != 0) goto L_11c234;
        }
        t8 = *G<u32>(r4 + 0x13c);
        r4 = t8;
        if (t8 != 0) goto L_11c1b4;
    }
    t9 = *G<u32>(r8 + 0xa48);
    r4 = t9;
    if (t9 == 0) goto L_11c248;
L_11c204:
    t10 = *G<u8>(r4 + 0x148);
    r1 = t10;
    if (t10 != r5) goto L_11c23c;
    t13 = vcall(r4, 2, 0, r9, 0);
    r0 = t13;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if (t13 == 0) goto L_11c23c;
L_11c234:
    *G<u32>(r7) = r4;
    return r0;
L_11c23c:
    t14 = *G<u32>(r4 + 0x13c);
    r4 = t14;
    if (t14 != 0) goto L_11c204;
L_11c248:
    return 0;
}

// 0x1c76e4: machine-generated draft
GFUNC(0x1c76e4, u32, sub_1C76E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r0);
    t6 = *G<float>(r0 + 4);
    t7 = *G<float>(r0 + 8);
    *G<float>(r0) = (((((t2 * t4) + (t1 * t3)) * t7) + ((t1 * t2) - (t3 * t4)) * t6) * 2.0f) + ((((t4 * t4) + (t1 * t1)) - (t3 * t3)) - (t2 * t2)) * t5;
    *G<float>(r0 + 4) = (((((t1 * t2) + (t3 * t4)) * t5) + ((t2 * t3) - (t1 * t4)) * t7) * 2.0f) + ((((t2 * t2) - (t3 * t3)) + (t4 * t4)) - (t1 * t1)) * t6;
    *G<float>(r0 + 8) = (((((t2 * t3) + (t1 * t4)) * t6) + ((t1 * t3) - (t2 * t4)) * t5) * 2.0f) + ((((t3 * t3) - (t2 * t2)) - (t1 * t1)) + (t4 * t4)) * t7;
    return r0;
}

// 0x135fd4: machine-generated draft
// not decompiled yet: sub_1FAE48
GFUNC(0x135fd4, u32, sub_135FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0);
    *G<u32>(r1) = 0xe40100;
    r4 = 0xe40100;
    r5 = t1;
    r3 = 0xf0101;
    r12 = 0x30100;
    r1 = r1 + 4;
    if (t1 != 0) {
        *G<u32>(r1) = r12;
        t2 = *G<u32>(r0 + 1);
        t3 = *G<u8>(r0 + 5);
        t4 = *G<u8>(r0 + 4);
        t5 = *G<u8>(r0 + 6);
        *G<u32>(r1 + 4) = (((t2 & 0xffffff) | (t3 << 0x14)) | (t4 << 0x18)) | (t5 << 0x1c);
        *G<u32>(r1 + 8) = r3;
        *G<u32>(r1 + 0xc) = 6;
        *G<u32>(r1 + 0x10) = r3 + 1;
        t6 = *G<u32>(r0 + 7);
        t7 = *G<u8>(r0 + 0xa);
        *G<u32>(r1 + 0x14) = (t6 & 0xffffff) | (t7 << 0x18);
        *G<u32>(r1 + 0x18) = 0xf0103;
        r1 = r1 + 0x1c;
        r12 = (t6 & 0xffffff) | (t7 << 0x18);
        r5 = t3;
        r6 = t4;
        r4 = t5;
        r3 = 0xf0103;
    } else {
        *G<u32>(r1) = r12;
        *G<u32>(r1 + 4) = 0x1010000;
        *G<u32>(r1 + 8) = r3;
        r4 = 0x1010000;
        r1 = r1 + 0xc;
    }
    r0 = ((r2 == 0) ? r1 : r0);
    if (r2 != 0) {
        return sub_1FAE48(*G<u32>(r0 + 0xc) + 0x80, r1, 1, r3);
    }
    return r0;
}

// 0x15a788: machine-generated draft
// not decompiled yet: sub_201BF8, sub_205580, sub_205AD4
GFUNC(0x15a788, u32, sub_15A788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t13{}, t14{}, t15{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t11{}, t9{};
    const Frame fr(44);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u8>(r0 + 0x59d);
    t2 = *G<u32>(fr + 0x28);
    r4 = r0;
    r8 = t2;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r0 = t1;
    if (t1 == 0) {
        t4 = (u32)sub_201BF8(*G<u32>(r4 + 4), r4, 1, r3, 0.0f, 0.0f, 0, 0, f2);
        t5 = *G<u32>(r4 + 8);
        r0 = t4;
        r2 = t5;
        r1 = 0;
        r3 = 0;
        if (t5 != 0) {
            t6 = *G<u32>(r2 + 0x28);
            t7 = *G<u32>(r2 + 0x2c);
            t8 = *G<u32>(r2 + 0x30);
            *G<u32>(fr + 0) = t6;
            *G<u32>(fr + 4) = t7;
            *G<u32>(fr + 8) = t8;
            r2 = t8;
            r0 = t6;
            r1 = t7;
        }
        t9 = *G<float>(fr + 0);
        *G<float>(fr + 0) = t9 + *G<float>(r4 + 0x590);
        t11 = *G<float>(r4 + 0x594);
        *G<float>(fr + 4) = *G<float>(fr + 4) + t11;
        t13 = (u32)sub_205580(r4, fr + 0, r2, r3);
        *G<u32>(r4 + 0x4d4) = r5;
        t14 = *G<u32>(r4 + 0x5a8);
        *G<u8>(r4 + 0x59d) = 1;
        *G<u32>(r4 + 0x5a8) = ((r6 == 0) ? (((r6 != 0) ? (t14 | 0x200) : t14) & 0xfffffdff) : ((r6 != 0) ? (t14 | 0x200) : t14));
        t15 = (u32)sub_205AD4(r4, ((r7 != 0) ? 0x11 : 1), r8);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1ac1bc: machine-generated draft
// not decompiled yet: sub_209D58
GFUNC(0x1ac1bc, u32, sub_1AC1BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f16{};
    u32 t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t2{}, t6{};
    t2 = sub_209D58(r0, r1, r2, r3, ((f0 / *G<float>(r0 + 0x10)) * 32.0f) + 0.5f);
    t3 = *G<u16>(r0 + 0x14);
    r4 = r0;
    f16 = f0;
    r1 = ftos(t2);
    r2 = t3;
    r3 = 0;
    f0 = u2f(ftos(t2));
    r0 = r0 + 0x14;
    if (t3 <= ftos(t2)) {
        t4 = *G<u16>(r4);
        t5 = *G<u16>((r4 + ((t4 + (t4 << 1)) << 1)) + 0xe);
        r2 = t4;
        r0 = (r4 + ((t4 + (t4 << 1)) << 1)) + 0xe;
        r3 = t5;
        if (r1 < t5) {
            t6 = *G<float>(r4 + 4);
            t7 = *G<u16>((r4 + ((ftou((t6 * ((float)(s32)(r2 - 1) * f16))) + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 1)) << 1)) + 0x14);
            r0 = (r4 + ((ftou((t6 * ((float)(s32)(r2 - 1) * f16))) + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 1)) << 1)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r2 - 1) * f16))));
            f1 = t6;
            r2 = t7;
            if (r1 >= t7) goto L_1ac260;
        L_1ac24c:
            t8 = *G<u16>(r0 - 6);
            r2 = t8;
            r0 = r0 - 6;
            if (t8 > r1) goto L_1ac24c;
        }
    }
    return r0;
L_1ac260:
    t9 = *G<u16>(r0 + 6);
    r2 = t9;
    r0 = r0 + 6;
    if (r1 >= t9) goto L_1ac260;
    return r0 - 6;
}

// 0x104378: machine-generated draft
// not decompiled yet: sub_109C20, sub_110FD0, sub_111094
GFUNC(0x104378, u32, sub_104378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x51);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x50);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4);
            r0 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_109C20(r0, fr + 0, r2, r3);
                r1 = 0;
                r0 = t4;
                r2 = 0;
                r3 = 0;
                if (t4 != 0) {
                    t5 = *G<u32>(fr + 0);
                    t6 = *G<u32>(fr + 4);
                    t7 = *G<u32>(fr + 8);
                    *G<u32>(r4 + 8) = t5;
                    *G<u32>(r4 + 0xc) = t6;
                    *G<u32>(r4 + 0x10) = t7;
                    t8 = *G<u32>(fr + 0xc);
                    t9 = *G<u32>(fr + 0x10);
                    t10 = *G<u32>(fr + 0x14);
                    *G<u32>(r4 + 0x14) = t8;
                    *G<u32>(r4 + 0x18) = t9;
                    *G<u32>(r4 + 0x1c) = t10;
                    t11 = *G<u32>(fr + 0x18);
                    t12 = *G<u32>(fr + 0x1c);
                    t13 = *G<u32>(fr + 0x20);
                    *G<u32>(r4 + 0x20) = t11;
                    *G<u32>(r4 + 0x24) = t12;
                    *G<u32>(r4 + 0x28) = t13;
                    t14 = *G<u32>(fr + 0x24);
                    t15 = *G<u32>(fr + 0x28);
                    t16 = *G<u32>(fr + 0x2c);
                    *G<u32>(r4 + 0x2c) = t14;
                    *G<u32>(r4 + 0x30) = t15;
                    *G<u32>(r4 + 0x34) = t16;
                    t17 = *G<u32>(fr + 0x30);
                    t18 = *G<u32>(fr + 0x34);
                    t19 = *G<u32>(fr + 0x38);
                    *G<u32>(r4 + 0x38) = t17;
                    *G<u32>(r4 + 0x3c) = t18;
                    *G<u32>(r4 + 0x40) = t19;
                    r0 = t17;
                    r1 = t18;
                    r2 = t19;
                    r3 = r4 + 0x38;
                }
            }
            t20 = *G<u32>(r4 + 4);
            r0 = t20;
            if (t20 != 0) {
                t21 = (u32)sub_110FD0(r0, fr + 0, r2, r3);
                r1 = 0;
                r0 = t21;
                r2 = 0;
                r3 = 0;
                if (t21 != 0) {
                    t23 = (u32)sub_111094(*G<u32>(r4 + 4), r4 + 0x44, 1, fr + 0);
                    r0 = t23;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x1f8a1c: machine-generated draft
GFUNC(0x1f8a1c, u32, sub_1F8A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float t1{}, t2{}, t3{}, t4{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0) = 1.0f - ((t2 * (t2 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)))) + (t3 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)))));
    *G<float>(r0 + 0x10) = (t1 * (t2 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)))) + (t4 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4))));
    *G<float>(r0 + 0x14) = 1.0f - ((t1 * (t1 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)))) + (t3 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)))));
    *G<float>(r0 + 0x18) = (t2 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)))) - (t4 * (t1 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4))));
    *G<float>(r0 + 0x20) = (t1 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)))) - (t4 * (t2 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4))));
    *G<float>(r0 + 4) = (t1 * (t2 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)))) - (t4 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4))));
    *G<float>(r0 + 8) = (t1 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)))) + (t4 * (t2 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4))));
    *G<float>(r0 + 0x24) = (t2 * (t3 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)))) + (t4 * (t1 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4))));
    *G<float>(r0 + 0x28) = 1.0f - ((t1 * (t1 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)))) + (t2 * (t2 * (2.0f / ((((t1 * t1) + t2 * t2) + t3 * t3) + t4 * t4)))));
    return r0;
}

// 0x108820: machine-generated draft
// not decompiled yet: sub_10E9FC, sub_208BD0, sub_20A9E8
GFUNC(0x108820, u32, sub_108820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t11{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t4{}, t6{}, t7{};
    t2 = *G<u32>(*G<u32>(r0) + 8);
    t3 = (u32)HAND(Game_Alloc_B(0x14));
    if (t3 != 0) { t4 = (u32)sub_10E9FC(t3); }
    *G<u32>(*G<u32>(t2 + 0x54) + 8) = ((t3 != 0) ? t4 : t3);
    t6 = (u32)HAND(Game_Alloc_B(0x14));
    if (t6 != 0) { t7 = (u32)sub_10E9FC(t6); }
    *G<u32>(*G<u32>(t2 + 0x54) + 0xc) = ((t6 != 0) ? t7 : t6);
    t11 = (u32)sub_20A9E8(*G<u32>(*G<u32>(t2 + 0x54) + 8), 0x200, 0x100, 0x2020000);
    t14 = (u32)sub_20A9E8(*G<u32>(*G<u32>(t2 + 0x54) + 0xc), 0x200, 0x100, 0x2030000);
    t15 = (u32)HAND(Game_Alloc_B(0xf68));
    if (t15 != 0) { t16 = (u32)sub_208BD0(t15, 2); }
    *G<u32>(*G<u32>(t2 + 0x54)) = ((t15 != 0) ? t16 : t15);
    t18 = (u32)HAND(Game_Alloc_B(0xf68));
    if (t18 != 0) { t19 = (u32)sub_208BD0(t18, 2); }
    *G<u32>(*G<u32>(t2 + 0x54) + 4) = ((t18 != 0) ? t19 : t18);
    return ((t18 != 0) ? t19 : t18);
}

// 0x28b514: machine-generated draft
// not decompiled yet: sub_18E9C8, sub_20C4B0
GFUNC(0x28b514, u32, sub_28B514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(r0) = 0x2e0738;
    r4 = r0;
    r1 = 0x2e0738;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcall(r0, 1);
        *G<u32>(r4 + 0x10) = r5;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
    }
    t5 = *G<u32>(r4 + 0x30);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_18E9C8(r0, r1, r2, r3);
        t7 = (u32)HAND(Game_Free(t6));
        *G<u32>(r4 + 0x30) = r5;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t8 = *G<u32>(r4 + 0xc);
    if ((t8 & 0x200) != 0) { t9 = *G<u32>(r4 + 0x1c); }
    if (((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) { t10 = *G<u32>(0x2ef998); }
    if (((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) { t11 = (u32)sub_20C4B0(((((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) ? t10 : t8), (((t8 & 0x200) != 0) ? t9 : r1), r2, r3); }
    t12 = *G<u32>(r4 + 0x20);
    if (t12 != 0) { t13 = *G<u32>(0x2ef998); }
    if (t12 != 0) { t14 = (u32)sub_20C4B0(((t12 != 0) ? t13 : ((((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) ? t11 : ((((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) ? t10 : t8))), t12, r2, r3); }
    t15 = *G<u32>(r4 + 0x1c);
    if (t15 != 0) { t16 = *G<u32>(0x2ef998); }
    if (t15 != 0) { t17 = (u32)sub_20C4B0(((t15 != 0) ? t16 : ((t12 != 0) ? t14 : ((t12 != 0) ? t13 : ((((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) ? t11 : ((((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) ? t10 : t8))))), t15, r2, r3); }
    t18 = *G<u32>(r4 + 0x44);
    if (t18 != 0) { t19 = (u32)HAND(Game_Free(t18)); }
    return r4;
}

// 0x13a584: machine-generated draft
GFUNC(0x13a584, u32, sub_13A584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t2{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t2 = *G<u32>(*G<u32>(r0) + 0x14);
    r0 = t2;
    if (t2 != 0) {
        if (r0 == 1) goto L_13a5ec;
        if (r0 != 2) goto L_13a650;
        goto L_13a610;
    }
    t3 = *G<float>(r1 + 0x10);
    t4 = *G<float>(r2);
    f1 = t3;
    f0 = t4;
    r0 = r1 + 0x10;
    if (t3 == t4) {
        t5 = *G<float>(r0 + 4);
        t6 = *G<float>(r2 + 4);
        f1 = t5;
        f2 = t6;
        if (t5 == t6) goto L_13a650;
    }
    t7 = *G<float>(r2 + 4);
    *G<float>(r1 + 0x10) = f0;
    *G<float>(r1 + 0x14) = t7;
    *G<u8>(r1 + 0x24) = 1;
    f1 = t7;
    r0 = r1 + 0x10;
    r2 = 1;
    goto L_13a650;
L_13a5ec:
    t8 = *G<float>(r2);
    t9 = *G<float>(r1 + 0x18);
    f0 = t8;
    f1 = t9;
    if (t9 == t8) goto L_13a650;
    *G<float>(r1 + 0x18) = f0;
    *G<u8>(r1 + 0x24) = 1;
    r2 = 1;
    goto L_13a650;
L_13a610:
    t10 = *G<float>(r1 + 0x1c);
    t11 = *G<float>(r2);
    f1 = t10;
    f0 = t11;
    r0 = r1 + 0x1c;
    if (t10 == t11) {
        t12 = *G<float>(r0 + 4);
        t13 = *G<float>(r2 + 4);
        f1 = t12;
        f2 = t13;
        if (t12 == t13) goto L_13a650;
    }
    t14 = *G<float>(r2 + 4);
    *G<float>(r1 + 0x1c) = f0;
    *G<float>(r1 + 0x20) = t14;
    *G<u8>(r1 + 0x24) = 1;
    f1 = t14;
    r0 = r1 + 0x1c;
    r2 = 1;
L_13a650:
    *G<u8>(r1 + 0x24) = 1;
    return 1;
}

// 0x23dd60: machine-generated draft
// not decompiled yet: sub_1D5000, sub_23FC7C
GFUNC(0x23dd60, u32, sub_23DD60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0 + 4) = 2;
    *G<u32>(r0 + 0x18) = 0x7fd8;
    *G<float>(r0 + 0x1c) = 1.0f;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 7) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_1D5000(r0 + 0xc, r0 + 0xc, r2, r3);
    *G<float>(r0 + 0x64) = 1.0f;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x34) = f2u(1.0f);
    *G<u32>(r0 + 0x38) = f2u(1.0f);
    *G<u32>(r0 + 0x3c) = f2u(0.0f);
    *G<u32>(r0 + 0x40) = f2u(0.0f);
    *G<u32>(r0 + 0x44) = f2u(0.0f);
    *G<u32>(r0 + 0x48) = f2u(0.0f);
    *G<u32>(r0 + 0x4c) = f2u(0.0f);
    *G<u32>(r0 + 0x50) = f2u(0.0f);
    *G<u32>(r0 + 0x54) = f2u(0.0f);
    *G<u32>(r0 + 0x58) = f2u(0.0f);
    *G<u32>(r0 + 0x5c) = f2u(0.0f);
    *G<u32>(r0 + 0x60) = f2u(0.0f);
    *G<u32>(r0 + 0x30) = 0;
    return sub_23FC7C(*G<u32>(r0 + 0x68));
}

// 0x268898: machine-generated draft
// not decompiled yet: sub_1BCAC0, sub_1BD2D0, sub_1BDCE4, sub_1BDD2C, sub_2AA4AC, sub_2AB904
GFUNC(0x268898, u32, sub_268898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_26894c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_1BCAC0(fr + 0x18, r0, r2, r3);
    t2 = (u32)sub_2AB904(fr + 0x18);
    t3 = *G<u32>(t2);
    r7 = r1;
    r4 = r2;
    r0 = t2;
    r3 = 0;
    r6 = t2;
    r1 = t3;
    r2 = 0;
    if (t3 > 0) {
        r5 = r6 + 4;
        if ((r6 + 4) != 0) {
            t5 = (u32)sub_1BD2D0(r4, *G<u32>(r5), r2, r3);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r4 = t5;
            if (t5 != 0) {
                *G<u32>(fr + 0) = 0xffffffff;
                *G<u8>(fr + 8) = 0;
                t7 = (u32)sub_2AA4AC(r7, *G<u32>(r5), fr + 0, r3);
                t8 = *G<u8>(fr + 8);
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                if (t8 != 0) {
                    t9 = (u32)sub_1BDD2C(fr + 0xc, r4, 1, r3);
                    t10 = *G<u32>(r6);
                    r2 = 0;
                    r1 = 0;
                    r0 = t10;
                    r3 = 0;
                    r4 = 0;
                    if (t10 > 0) {
                    L_268934:
                        t12 = (u32)sub_1BDCE4(fr + 0xc, *G<u32>(r5 + 4), r2, r3);
                        r1 = 0;
                        r0 = t12;
                        r2 = 0;
                        r3 = 0;
                        if (t12 == 0) goto L_268960;
                        t13 = *G<u32>(r6);
                        cnd_26894c = t13 > (r4 + 1);
                        r0 = t13;
                        r4 = r4 + 1;
                        if (cnd_26894c) goto L_268934;
                    }
                }
                r0 = 1;
            L_268960:
                return r0;
            }
        }
    }
    return 0;
}

// 0x1d7c34: machine-generated draft
// not decompiled yet: sub_129230, sub_129240, sub_2060DC, sub_209FA8, sub_20A2A0
GFUNC(0x1d7c34, u32, sub_1D7C34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x3156ec);
    t2 = *G<u32>(0x2f01a8);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(t1 + 0xc) = t2 - t3;
    r6 = r1;
    r8 = r0;
    r5 = 0x315650;
    r7 = 0x2f01a8;
    r4 = t1;
    r0 = t2;
    r1 = t2 - t3;
    if (r2 == 0) goto L_1d7c84;
    t4 = (u32)sub_209FA8(r0, r8, r6, r3);
    t5 = *G<u32>(r7);
    *G<u32>(r7) = t5 + (r6 & 0xfffffffc);
    r2 = 0;
    r1 = r6 & 0xfffffffc;
    r0 = t5 + (r6 & 0xfffffffc);
    r3 = 0;
L_1d7c80:
    return r0;
L_1d7c84:
    t6 = *G<u32>(r4 + 0x14);
    if (t6 != r1) { t7 = (u32)sub_20A2A0(t6, r1, r2, r3); }
    t8 = *G<u32>(r4 + 0x14);
    t9 = *G<u32>(r4 + 0xc);
    r0 = t8;
    r1 = t9;
    if (t8 != t9) goto L_1d7c80;
    t10 = *G<u32>(r4 + 0x20);
    t11 = *G<u32>(r4 + 0x18);
    *G<u8>(t11 + (((t10 << 3) - t10) << 2)) = 1;
    *G<u32>((t11 + (((t10 << 3) - t10) << 2)) + 8) = r6;
    *G<u32>((t11 + (((t10 << 3) - t10) << 2)) + 4) = r8;
    t12 = *G<u32>((t11 + (((t10 << 3) - t10) << 2)) + 0xc);
    *G<u32>((t11 + (((t10 << 3) - t10) << 2)) + 0xc) = t12 | 2;
    t13 = (u32)sub_129230(t12 | 2, t11 + (((t10 << 3) - t10) << 2), r2, r3);
    *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
    t15 = *G<u32>(r5 + 0xa0);
    r1 = 0;
    r0 = t15;
    r7 = 1;
    r2 = 0;
    r3 = 0;
    if (t15 == r4) {
        t16 = *G<u8>(r5 + 0x12);
        r0 = t16;
        if (t16 != 0) {
            t17 = *G<u8>(r5 + 0x11);
            if (t17 == 0) { *G<u8>(r5 + 0x11) = r7; }
            if (t17 == 0) { t18 = (u32)sub_2060DC(t17, r1, r2, r3); }
            r0 = ((t17 == 0) ? t18 : t17);
        }
    }
    return sub_129240(r0, r1, r2, r3);
}

// 0x2abae8: machine-generated draft
GFUNC(0x2abae8, u32, sub_2ABAE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2abb20{}, cnd_2abb74{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u16>(r0);
    if (t2 == 0x6000) { t3 = *G<u32>((r0 + t1) + 4); }
    r3 = t1;
    r12 = t2;
    r2 = r0 + t1;
    r0 = ((t2 == 0x6000) ? (((t2 == 0x6000) ? t3 : 0) + (r0 + t1)) : ((t2 == 0x6000) ? t3 : 0));
    if (t2 != 0x6000) {
        r3 = r12 - 0x6001;
        if ((r12 - 0x6000) != 1) {
            if (r3 != 1) goto L_2abb84;
            t4 = *G<u8>(r2);
            if (t4 <= r1) { t5 = *G<u8>(r2 + 1); }
            cnd_2abb20 = (t4 > r1) || (r1 > ((t4 <= r1) ? t5 : r3));
            r0 = t4;
            r3 = ((t4 <= r1) ? t5 : r3);
            if (cnd_2abb20) goto L_2abb80;
            goto L_2abb88;
        }
        t6 = *G<u32>(r2);
        r12 = t6;
        r0 = 0;
        if (t6 > 0) {
        L_2abb48:
            t7 = *G<u8>((r2 + r0) + 4);
            r3 = t7;
            if (t7 >= r1) {
                t8 = *G<u32>((((((r12 + 3) & 0xfffffffc) + (r0 << 3)) + 4) + r2) + 4);
                r1 = (r12 + 3) & 0xfffffffc;
                r0 = t8;
                goto L_2abb94;
            }
            cnd_2abb74 = (r0 + 1) < r12;
            r0 = r0 + 1;
            if (cnd_2abb74) goto L_2abb48;
        }
    L_2abb80:
        r0 = 0;
    }
L_2abb84:
    return r0;
L_2abb88:
    r0 = *G<u32>((r2 + ((r1 - r0) << 3)) + 8);
L_2abb94:
    return r0 + r2;
}

// 0x11de90: machine-generated draft
// not decompiled yet: sub_200824, sub_208ADC, sub_209040, sub_209060, sub_20A638, sub_20B970
GFUNC(0x11de90, u32, sub_11DE90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_209060(0x3159b0, r1, r2, r3);
    t2 = *G<u32>(0x2efdd4);
    r5 = 0x3159b0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r6 = 0x2efdc8;
    if ((t2 & 1) == 0) {
        t3 = (u32)sub_20A638(r6 + 0xc, r1, r2, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t3 != 0) {
            *G<u32>(r5 - 0xec) = 0;
            *G<u32>(r5 - 0xe8) = 0;
            *G<u32>(r5 - 0xe4) = 0;
            *G<u32>(r5 - 0xe0) = 0;
            *G<u32>(r5 - 0xdc) = 0;
            *G<u32>(r5 - 0xcc) = 0;
            *G<u32>(r5 - 0xc0) = 0;
            *G<u32>(r5 - 0xf0) = 0x2e1298;
            *G<u32>(r5 - 0xb8) = 0xffffffff;
            *G<u32>(r5 - 0xbc) = 0;
            *G<u32>(fr + 0) = 4;
            *G<u32>(fr + 4) = 0;
            t4 = (u32)sub_200824(r5 - 0xf0, 0x130, 0x2ea280, 0x1300, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t5 = (u32)sub_20B970(r5 - 0xc0);
            r4 = r5 - 0xf0;
            r2 = 0x100000;
            r1 = 0x12d49c;
            r3 = 0;
            r7 = 4;
            r0 = r6 + 0xc;
            r8 = 0xffffffff;
        }
    }
    *G<u32>(r6 + 4) = 0x3158c0;
    t6 = (u32)sub_208ADC(0x3158c0, r1, r2, r3);
    t7 = (u32)sub_209040(r5);
    return t6;
}

// 0x1b609c: machine-generated draft
// not decompiled yet: sub_1BD3B4, sub_26FD58
GFUNC(0x1b609c, u32, sub_1B609C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1b60e0{}, cnd_1b610c{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0 + 0x498);
    r4 = r0;
    r6 = 0;
    r5 = r1;
    r7 = t1;
    r12 = 0;
    r2 = ((t1 == 0) ? 0 : r2);
    r0 = r0 + 0x498;
    if (t1 != 0) {
        r2 = r7 & 1;
        r3 = 0;
        if ((s32)(r7 & 1) > (s32)0) {
        L_1b60d0:
            t2 = *G<u32>((r0 + (r3 << 2)) + 4);
            r8 = t2;
            if (t2 == r1) goto L_1b6174;
            cnd_1b60e0 = (s32)r2 > (s32)(r3 + 1);
            r3 = r3 + 1;
            if (cnd_1b60e0) goto L_1b60d0;
        }
    }
    if (r7 > r2) {
    L_1b60f4:
        t3 = *G<u32>((r0 + (r2 << 2)) + 4);
        if (t3 != r1) { t4 = *G<u32>((r0 + (r2 << 2)) + 8); }
        r3 = ((t3 != r1) ? t4 : (r0 + (r2 << 2)));
        r8 = t3;
        if ((t3 == r1) || (((t3 != r1) ? t4 : (r0 + (r2 << 2))) == r1)) goto L_1b6174;
        cnd_1b610c = r7 > (r2 + 2);
        r2 = r2 + 2;
        if (cnd_1b610c) goto L_1b60f4;
    }
    *G<u32>(fr + 0) = r12;
    t5 = (u32)sub_1BD3B4(r4 + 0x220, r1, (r4 + (r6 << 5)) + 0x434, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t5;
    r2 = 0;
    r7 = (r4 + (r6 << 5)) + 0x434;
    r3 = 0;
    r1 = 0;
    if (t5 != 0) {
        t6 = *G<u32>((r4 + ((r6 + (r6 << 3)) << 2)) + 0x498);
        r1 = t6;
        r0 = (r4 + ((r6 + (r6 << 3)) << 2)) + 0x498;
        if (t6 < 8) {
            *G<u32>((r0 + (r1 << 2)) + 4) = r5;
            t7 = *G<u32>(r0);
            *G<u32>(r0) = t7 + 1;
            r1 = t7 + 1;
        }
        t8 = (u32)sub_26FD58(r7, r1, r2, r3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
L_1b6174:
    *G<u8>(r4 + 0x530) = *G<u8>(r4 + 0x530) + 1;
    return r0;
}

// 0x23fdf0: machine-generated draft
// not decompiled yet: sub_23E2B8
GFUNC(0x23fdf0, u32, sub_23FDF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(r0 + 0x3c);
    t3 = *G<u32>(r0 + 0x40);
    t4 = *G<u32>(r0 + 0x44);
    t5 = *G<u32>(r0 + 0x48);
    t6 = *G<u32>(r0 + 0x4c);
    t7 = *G<u32>(r0 + 0x50);
    t8 = *G<u32>(r0 + 0x54);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    *G<u32>(fr + 0x10) = t5;
    *G<u32>(fr + 0x14) = t6;
    *G<u32>(fr + 0x18) = t7;
    *G<u32>(fr + 0x1c) = t8;
    t9 = *G<u32>(r0 + 0x58);
    t10 = *G<u32>(r0 + 0x5c);
    t11 = *G<u32>(r0 + 0x60);
    t12 = *G<u32>(r0 + 0x64);
    *G<u32>(fr + 0x20) = t9;
    *G<u32>(fr + 0x24) = t10;
    *G<u32>(fr + 0x28) = t11;
    *G<u32>(fr + 0x2c) = t12;
    t13 = *G<float>(r0 + 0x68);
    t14 = *G<float>(fr + 0);
    t15 = *G<float>(fr + 4);
    t16 = *G<float>(fr + 8);
    t17 = *G<float>(fr + 0xc);
    *G<float>(fr + 0) = t14 * t13;
    *G<float>(fr + 0x10) = u2f(t5) * t13;
    *G<float>(fr + 0x20) = u2f(t9) * t13;
    *G<float>(fr + 4) = t15 * t13;
    *G<float>(fr + 0x14) = u2f(t6) * t13;
    *G<float>(fr + 0x24) = u2f(t10) * t13;
    *G<float>(fr + 8) = t16 * t13;
    *G<float>(fr + 0x18) = u2f(t7) * t13;
    *G<float>(fr + 0x28) = u2f(t11) * t13;
    *G<float>(fr + 0xc) = t17 * t13;
    *G<float>(fr + 0x1c) = u2f(t8) * t13;
    *G<float>(fr + 0x2c) = u2f(t12) * t13;
    t19 = (u32)sub_23E2B8(0x3401b0, *G<u32>(r0) & 0xff, fr + 0, t11);
    return t19;
}

// 0x2690b8: machine-generated draft
// not decompiled yet: sub_1BC7F8, sub_1BC860, sub_269210, sub_26E3C4
GFUNC(0x2690b8, u32, sub_2690B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{};
    const Frame fr(52);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<float>(fr + 0x30);
    r5 = r0;
    r7 = r2;
    r10 = r1;
    r11 = r3;
    f16 = t2;
    r0 = t1;
    if (t1 == 0) {
        t3 = *G<u32>(r5 + 4);
        r0 = t3;
        if (t3 == 0) goto L_269190;
        t4 = *G<u32>(r5 + 8);
        t5 = *G<u32>(t4 - 0x18);
        r0 = t4;
        r4 = t4 - 0x58;
        r1 = t5;
        if ((s32)t5 > (s32)r2) goto L_269190;
        t6 = *G<u32>(r4 + 8);
        t7 = *G<u32>(r4 + 0xc);
        t8 = *G<u32>(r4 + 0x10);
        t9 = (u32)sub_1BC860(r4, r1, r2, r3);
        t10 = (u32)sub_1BC7F8(r4);
        r6 = t7;
        r8 = t6;
        r9 = t8;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t7 != 0) {
            t11 = fcall(r6, r4, 2, r9);
            r2 = 0;
            r1 = 0;
            r0 = t11;
            r3 = 0;
        }
        if (r8 == 0) goto L_269190;
    }
    t12 = *G<u32>(r5 + 0x14);
    *G<float>(fr + 0) = f16;
    t13 = (u32)sub_26E3C4(t12 - 0x58, r10, r7, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t13;
    r3 = 0;
    r4 = t12 - 0x58;
    r2 = 0;
    r1 = 0;
    if (t13 != 0) {
        *G<u32>(r4 + 0x40) = r7 & 0xff;
        t14 = (u32)sub_269210(r5, r4, r2, r3);
        r0 = r4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
L_269190:
    return 0;
}

// 0x1c693c: machine-generated draft
GFUNC(0x1c693c, u32, sub_1C693C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (!((r1 == 0) || (r1 == 4))) {
        if (r1 == 2) goto L_1c69a8;
        if (r1 == 3) goto L_1c69d4;
        t1 = *G<float>(r0 + 8);
        t2 = *G<float>(r0 + 0xc);
        t3 = *G<float>(r0);
        t4 = *G<float>(r0 + 4);
        t5 = *G<float>(r0 + 0x10);
        t6 = *G<float>(r0 + 0x1c);
        t7 = *G<float>(r0 + 0x14);
        t8 = *G<float>(r0 + 0x18);
        *G<float>(r0) = t5;
        *G<float>(r0 + 0xc) = t6;
        *G<float>(r0 + 0x18) = -t1;
        *G<float>(r0 + 0x1c) = -t2;
        *G<float>(r0 + 4) = t7;
        *G<float>(r0 + 8) = t8;
        *G<float>(r0 + 0x10) = -t3;
        *G<float>(r0 + 0x14) = -t4;
        f2 = -t1;
        f7 = -t2;
        r1 = r0 + 0x10;
        f5 = -t3;
        f6 = -t4;
        f0 = t5;
        f1 = t6;
        f3 = t7;
        f4 = t8;
    }
    return r0;
L_1c69a8:
    t9 = *G<float>(r0);
    t10 = *G<float>(r0 + 4);
    t11 = *G<float>(r0 + 8);
    t12 = *G<float>(r0 + 0xc);
    t13 = *G<float>(r0 + 0x10);
    t14 = *G<float>(r0 + 0x14);
    t15 = *G<float>(r0 + 0x18);
    t16 = *G<float>(r0 + 0x1c);
    *G<float>(r0) = -t9;
    *G<float>(r0 + 4) = -t10;
    *G<float>(r0 + 8) = -t11;
    *G<float>(r0 + 0xc) = -t12;
    *G<float>(r0 + 0x10) = -t13;
    *G<float>(r0 + 0x14) = -t14;
    *G<float>(r0 + 0x18) = -t15;
    *G<float>(r0 + 0x1c) = -t16;
    return r0;
L_1c69d4:
    t17 = *G<float>(r0 + 0x10);
    t18 = *G<float>(r0 + 0x14);
    t19 = *G<float>(r0);
    t20 = *G<float>(r0 + 0x18);
    t21 = *G<float>(r0 + 0x1c);
    t22 = *G<float>(r0 + 0xc);
    t23 = *G<float>(r0 + 4);
    t24 = *G<float>(r0 + 8);
    *G<float>(r0) = -t17;
    *G<float>(r0 + 4) = -t18;
    *G<float>(r0 + 0x10) = t19;
    *G<float>(r0 + 0x1c) = t22;
    *G<float>(r0 + 8) = -t20;
    *G<float>(r0 + 0xc) = -t21;
    *G<float>(r0 + 0x14) = t23;
    *G<float>(r0 + 0x18) = t24;
    return r0;
}

// 0x206590: machine-generated draft
GFUNC(0x206590, u32, sub_206590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_206590{}, cnd_206610{};
    u32 fl_206590a{}, fl_206590b{};
    t1 = *G<u32>(0x315774);
    t2 = *G<u32>((0x315650 + (t1 << 2)) + 0x128);
    cnd_206590 = r0 == 0x8057;
    fl_206590a = r0;
    fl_206590b = 0x8057;
    r6 = r3;
    r8 = r0;
    r10 = r2;
    r9 = r1;
    r4 = t2;
    r3 = 0x8057;
    r2 = t1;
    r1 = r0 - 0x8057;
    r0 = 0x315650 + (t1 << 2);
    if (!(cnd_206590)) {
        if ((s32)fl_206590a <= (s32)fl_206590b) {
            r0 = r8 - 0x8051;
            r5 = (((r8 - 0x8000) == 0x51) ? 3 : r5);
            if ((r8 - 0x8000) == 0x51) goto L_206600;
            if (r0 != 5) goto L_20666c;
        } else {
            r5 = ((r1 == 1) ? 4 : r5);
            if (r1 == 1) goto L_206600;
            r0 = r1 - 0xd0b;
            if ((r1 - 0xd00) != 0xb) goto L_20666c;
        }
    }
    r5 = 2;
L_206600:
    if (!(((r6 != 0x10000) && (r6 != 0x20000)) && (r6 != 0x30000))) {
        t3 = *G<u32>(r4 + 4);
        if (t3 != 0) { t4 = *G<u32>(0x2efd7c); }
        cnd_206610 = (t3 == 0) || (((t3 != 0) ? t4 : r12) == 0);
        r7 = 0x2efd78;
        r3 = t3;
        r12 = ((t3 != 0) ? t4 : r12);
        if (!(cnd_206610)) {
            t5 = *G<u32>(r4 + 0x14);
            t7 = fcall(r12, t5, 0x104, *G<u32>(r4));
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
        }
        t8 = *G<u32>(r7);
        r12 = t8;
        r0 = ((t8 == 0) ? 0 : r0);
        if (t8 != 0) {
            t10 = fcall(r12, r6, 0x104, *G<u32>(r4), (r5 * r9) * r10);
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 0x14) = r6;
        *G<u32>(r4 + 4) = r0;
        *G<u32>(r4 + 8) = r8;
        *G<u32>(r4 + 0xc) = r9;
        *G<u32>(r4 + 0x10) = r10;
        r4 = r4 + 4;
    }
L_20666c:
    return r0;
}

// 0x2408ac: machine-generated draft
// not decompiled yet: sub_20B970
GFUNC(0x2408ac, u32, sub_2408AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = r1;
    *G<float>(r0 + 0x58) = 0.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x5c) = 0.0f;
    *G<float>(r0 + 0x4c) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    *G<float>(r0 + 0x50) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<float>(r0 + 0x64) = 0.0f;
    *G<float>(r0 + 0x54) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<u32>(r0 + 0x70) = 0;
    *G<u32>(r0 + 0x74) = 0;
    *G<u32>(r0 + 0x78) = 0xffffffff;
    t1 = (u32)sub_20B970(r0 + 0x70, r0 + 0x74, 0xffffffff, r3);
    *G<u16>(r0 + 4) = 1;
    *G<u16>(r0 + 0x6c) = *G<u16>(r0 + 0x6c) | 0x8000;
    return r0;
}

// 0x102da8: machine-generated draft
// not decompiled yet: sub_10CA34, sub_20BE80
GFUNC(0x102da8, u32, sub_102DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x2ef870);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(t1 + 0xc);
    *G<float>(r0 + 0xc) = 1.6666666269302368f;
    *G<u16>(r0 + 4) = *G<u16>(r0 + 4) | 1;
    *G<float>(r0 + 0x6fc) = 1.3333333730697632f;
    *G<u16>(r0 + 0x6f4) = *G<u16>(r0 + 0x6f4) | 1;
    t6 = (u32)sub_20BE80(r0 + 0xde4, (u32)(s32)(s16)t2, (u32)((s32)t2 >> 0x10), r3);
    t7 = (u32)sub_20BE80(r0 + 0x14d4, (u32)(s32)(s16)t3, (u32)((s32)t3 >> 0x10));
    t8 = (u32)sub_10CA34(r0 + 0x1bc4, (u32)(s32)(s16)t2, (u32)((s32)t2 >> 0x10));
    t9 = (u32)sub_10CA34(r0 + 0x22b4, (u32)(s32)(s16)t3, (u32)((s32)t3 >> 0x10));
    *G<float>(r0 + 0x29ac) = 1.6666666269302368f;
    *G<u16>(r0 + 0x29a4) = *G<u16>(r0 + 0x29a4) | 1;
    *G<float>(r0 + 0x309c) = 1.3333333730697632f;
    *G<u16>(r0 + 0x3094) = *G<u16>(r0 + 0x3094) | 1;
    return r0 + 0x3094;
}

// 0x13a494: machine-generated draft
GFUNC(0x13a494, u32, sub_13A494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{};
    t1 = *G<u32>(r1);
    r12 = t1;
    r3 = r1 + 0xc;
    if (t1 == 0x20000000) goto L_13a4dc;
    if (r12 == 0x40000000) {
        t2 = *G<u32>(r0);
        t3 = *G<float>(r2);
        t4 = *G<u32>(t2 + 0x14);
        r0 = t4;
        f0 = t3;
        switch (t4) {
            case 0: goto L_13a518;
            case 1: goto L_13a520;
            case 2: goto L_13a4c0;
            case 3: goto L_13a528;
            case 4: goto L_13a548;
            case 5: goto L_13a568;
        }
    }
L_13a4c0:
    return r0;
L_13a4dc:
    t6 = *G<u32>(*G<u32>(r0) + 0x14);
    t7 = *G<u32>(r2);
    if (t6 == 0) { *G<u32>(r1 + 4) = t7; }
    r0 = t7;
    r3 = t6;
    if (t6 == 0) goto L_13a4c0;
    if (r3 == 1) { *G<u32>(r1 + 8) = r0; }
    if (r3 == 1) goto L_13a4c0;
    if (r3 == 2) { *G<u32>(r1 + 0x10) = r0; }
    if (r3 == 2) goto L_13a4c0;
    if (r3 == 3) { *G<u32>(r1 + 0xc) = r0; }
    return r0;
L_13a518:
    *G<float>(r1 + 4) = f0;
    return r0;
L_13a520:
    *G<float>(r1 + 8) = f0;
    return r0;
L_13a528:
    t8 = *G<u32>(r1 + 0x18);
    t9 = *G<u32>(r1 + 0x10);
    t10 = *G<u32>(r1 + 0x14);
    *G<float>(r3) = f0;
    *G<u32>(r3 + 0xc) = t8;
    *G<u32>(r3 + 4) = t9;
    *G<u32>(r3 + 8) = t10;
    return t9;
L_13a548:
    t11 = *G<float>(r1 + 0xc);
    t12 = *G<float>(r1 + 0x14);
    t13 = *G<float>(r1 + 0x18);
    *G<float>(r3) = t11;
    *G<float>(r3 + 4) = f0;
    *G<float>(r3 + 8) = t12;
    *G<float>(r3 + 0xc) = t13;
    return r0;
L_13a568:
    t14 = *G<float>(r2 + 4);
    t15 = *G<float>(r1 + 0xc);
    t16 = *G<float>(r1 + 0x10);
    *G<float>(r3 + 8) = f0;
    *G<float>(r3 + 0xc) = t14;
    *G<float>(r3) = t15;
    *G<float>(r3 + 4) = t16;
    return r0;
}

// 0x1c1284: machine-generated draft
// not decompiled yet: sub_1FA7C0
GFUNC(0x1c1284, u32, sub_1C1284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c12a8{};
    t1 = *G<u32>(0x2f01c0);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808);
    r3 = 0x2f01b8;
    r1 = t2;
    r2 = t1;
    r12 = (t1 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808;
    r4 = t2;
    if (t2 != 0) {
    L_1c12a8:
        t3 = *G<u32>(r1 + 8);
        if (t3 != r0) { t4 = *G<u32>(r1 + 0x18); }
        cnd_1c12a8 = (t3 != r0) && (((t3 != r0) ? t4 : r1) != 0);
        r2 = t3;
        r1 = ((t3 != r0) ? t4 : r1);
        if (cnd_1c12a8) goto L_1c12a8;
    }
    t5 = *G<u32>(r1 + 0x10);
    if (t5 != 0) { *G<u8>(r1 + 0x14) = ((t5 != 0) ? 1 : r0); }
    r2 = t5;
    r0 = ((t5 != 0) ? 1 : r0);
    if (t5 == 0) {
        r5 = r4;
        r1 = 0;
        if (r4 == 0) goto L_1c135c;
    L_1c12dc:
        t6 = *G<u32>(r4 + 8);
        r2 = t6;
        if (t6 != r0) {
            t7 = *G<u32>(r4 + 0x18);
            r1 = r4;
            r4 = t7;
            if (t7 != 0) goto L_1c12dc;
        }
        if (r1 != 0) { t8 = *G<u32>(r4 + 0x18); }
        if (r1 != 0) { *G<u32>(r1 + 0x18) = ((r1 != 0) ? t8 : r2); }
        r2 = ((r1 != 0) ? t8 : r2);
        if (r1 == 0) goto L_1c135c;
    L_1c1308:
        t9 = *G<u32>(r3 + 4);
        if (t9 > r0) { *G<u32>(r3 + 4) = r0; }
        t10 = *G<u32>(r4);
        r1 = t9;
        r0 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r0 + 0x18);
            *G<u32>(r0 + 0x18) = t11 - 1;
            t12 = *G<u32>(r4);
            if (t11 == 1) { t13 = (u32)sub_1FA7C0(t12, t11 - 1, r2, r3); }
            r1 = t11 - 1;
            r0 = ((t11 == 1) ? t13 : t12);
        }
        t14 = *G<u32>(0x2efd7c);
        r0 = 0x2efd7c;
        r12 = t14;
        if (t14 == 0) goto L_1c1368;
        return fcall(r12, 0x10000, 0x100, 0, r4);
    L_1c135c:
        t15 = *G<u32>(r5 + 0x18);
        *G<u32>(r12) = t15;
        r1 = t15;
        goto L_1c1308;
    }
L_1c1368:
    return r0;
}

// 0x1afb78: machine-generated draft
GFUNC(0x1afb78, u32, sub_1AFB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3);
    *G<float>((r0 + (t3 << 2)) + 0x10) = (float)t5;
    *G<float>(r0 + (t3 << 2)) = (float)t5;
    t6 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4);
    *G<float>((r0 + (t4 << 2)) + 8) = (float)t6;
    *G<float>(r0 + (t4 << 2)) = (float)t6;
    t7 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 2);
    t8 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>((r0 + (t3 << 2)) + 8) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>((r0 + (t3 << 2)) + 0x18) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 4);
    t12 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>((r0 + (t4 << 2)) + 0x10) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>((r0 + (t4 << 2)) + 0x18) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x1af878: machine-generated draft
GFUNC(0x1af878, u32, sub_1AF878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 4);
    *G<float>(r0 + (t3 << 2)) = (float)t5;
    *G<float>((r0 + (t3 << 2)) + 0x10) = (float)t5;
    t6 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 4);
    *G<float>((r0 + (t4 << 2)) + 0x18) = (float)t6;
    *G<float>((r0 + (t4 << 2)) + 0x10) = (float)t6;
    t7 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 6);
    t8 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 4);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>((r0 + (t3 << 2)) + 0x18) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>((r0 + (t3 << 2)) + 8) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4);
    t12 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 4);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>(r0 + (t4 << 2)) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>((r0 + (t4 << 2)) + 8) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x1af978: machine-generated draft
GFUNC(0x1af978, u32, sub_1AF978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 6);
    *G<float>((r0 + (t3 << 2)) + 8) = (float)t5;
    *G<float>((r0 + (t3 << 2)) + 0x18) = (float)t5;
    t6 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 6);
    *G<float>((r0 + (t4 << 2)) + 0x10) = (float)t6;
    *G<float>((r0 + (t4 << 2)) + 0x18) = (float)t6;
    t7 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 4);
    t8 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 6);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>((r0 + (t3 << 2)) + 0x10) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>(r0 + (t3 << 2)) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 2);
    t12 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 6);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>((r0 + (t4 << 2)) + 8) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>(r0 + (t4 << 2)) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x1afa78: machine-generated draft
GFUNC(0x1afa78, u32, sub_1AFA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 2);
    *G<float>((r0 + (t3 << 2)) + 0x18) = (float)t5;
    *G<float>((r0 + (t3 << 2)) + 8) = (float)t5;
    t6 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 2);
    *G<float>(r0 + (t4 << 2)) = (float)t6;
    *G<float>((r0 + (t4 << 2)) + 8) = (float)t6;
    t7 = *G<u8>((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3);
    t8 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t3) + 2);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>(r0 + (t3 << 2)) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>((r0 + (t3 << 2)) + 0x10) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 6);
    t12 = *G<u8>(((0x2fd5ec + ((r3 + (r3 << 2)) << 1)) + t4) + 2);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>((r0 + (t4 << 2)) + 0x18) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>((r0 + (t4 << 2)) + 0x10) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x1e2e54: machine-generated draft
// not decompiled yet: sub_1FD030, sub_248C64, sub_249090
GFUNC(0x1e2e54, u32, sub_1E2E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t2{}, t20{}, t21{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_1e2f0ca{}, fl_1e2f0cb{};
    t1 = *G<u32>(r0 + 0x20);
    t2 = *G<u32>(r0 + 0x24);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    r1 = t2;
    if (t2 != t1) {
        t3 = *G<u32>(r4 + 0x14);
        r2 = t3;
        r1 = 2 & ~t3;
        r7 = 1;
        if ((2 & ~t3) != 0) {
            t4 = *G<u32>(r0 + 0x20);
            t6 = *G<u32>(*G<u32>(r4 + 8) + 8);
            if (t6 == t4) { *G<u8>(r4 + 0x13) = ((t6 == t4) ? 0 : r1); }
            r5 = t4;
            r0 = t6;
            r1 = ((t6 == t4) ? 0 : r1);
            if (t6 != t4) {
                if (r0 != 0) {
                    t7 = *G<u32>(r0 + 0x10);
                    r0 = t7;
                    if ((s32)t7 >= (s32)0) {
                        t8 = *G<u32>(r5 + 0x10);
                        r0 = t8;
                        if ((s32)t8 < (s32)0) {
                            *G<u8>(r4 + 0x12) = r7;
                            t9 = (u32)sub_1FD030(r4 + 0x100, 0x1015, r2, r3);
                            *G<u8>(r4 + 0xec) = r7;
                            *G<u8>(r4 + 0xe9) = r7;
                            *G<u8>(r4 + 0xe8) = r7;
                            *G<u8>(r4 + 0xea) = r7;
                            *G<u8>(r4 + 0xeb) = r7;
                            r1 = 0;
                            r0 = t9;
                            r2 = 0;
                            r3 = 0;
                        }
                    }
                }
                t11 = (u32)sub_249090(*G<u32>(r4 + 8), r5, r2, r3);
                *G<u8>(r4 + 0x13) = r7;
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
        t12 = (u32)sub_248C64(r4, r1, r2, r3);
        t13 = *G<u32>(r4 + 0x14);
        r0 = r6;
        r1 = r4;
        r2 = r7 & ~t13;
        r3 = 0;
        if ((r7 & ~t13) != 0) {
            fl_1e2f0ca = r0;
            fl_1e2f0cb = 0;
            if (r0 == 0) {
                t16 = *G<u32>(*G<u32>(*G<u32>(r1 + 0x20) + 0x1c) + 0x1ec);
                r0 = t16;
            }
            t20 = vcall(r0, 3, r1, *G<u32>(r1 + 0x20));
            r2 = 0;
            r3 = 0;
            r0 = t20;
            r1 = 0;
        }
        *G<u8>(r4 + 0xec) = 0;
        *G<u8>(r4 + 0xe9) = 0;
        *G<u8>(r4 + 0xe8) = 0;
        *G<u8>(r4 + 0xea) = 0;
        *G<u8>(r4 + 0xeb) = 0;
        t21 = *G<u32>(r4 + 0x20);
        *G<u32>(r4 + 0x24) = t21;
        r1 = 0;
        r0 = t21;
    }
    return r0;
}

// 0x1fe808: machine-generated draft
GFUNC(0x1fe808, u32, sub_1FE808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 6;
    *G<u8>(r0 + 4) = 6;
    *G<u8>(r0 + 5) = 7;
    *G<u8>(r0 + 6) = 7;
    *G<u8>(r0 + 7) = 0xff;
    *G<u8>(r0 + 8) = 0xff;
    *G<u8>(r0 + 9) = 0xff;
    *G<u8>(r0 + 0xa) = 0xff;
    *G<u32>(r0 + 0xc) = r0;
    *G<u8>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x11) = 6;
    *G<u32>(r0 + 0x14) = r0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 1;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 1.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = 1.0f;
    *G<u32>(r0 + 0x2c) = r0;
    *G<u8>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x31) = 0;
    *G<u8>(r0 + 0x32) = 0;
    *G<u32>(r0 + 0x34) = r0;
    *G<u8>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x39) = 0xff;
    *G<u8>(r0 + 0x3c) = 1;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0xff;
    *G<u8>(r0 + 0x48) = 0;
    *G<u8>(r0 + 0x49) = 0;
    *G<u8>(r0 + 0x4a) = 0;
    *G<u32>(r0 + 0x4c) = r0;
    *G<u8>(r0 + 0x50) = 0xf;
    *G<u8>(r0 + 0x54) = 1;
    *G<u8>(r0 + 0x55) = 1;
    *G<u8>(r0 + 0x56) = 4;
    *G<u32>(r0 + 0x58) = r0;
    *G<u8>(r0 + 0x5c) = 1;
    *G<u8>(r0 + 0x5d) = 1;
    *G<u8>(r0 + 0x5e) = 1;
    *G<u32>(r0 + 0x60) = r0;
    *G<float>(r0 + 0x64) = 0.0f;
    *G<u8>(r0 + 0x68) = 0;
    *G<float>(r0 + 0x6c) = 0.0f;
    *G<float>(r0 + 0x70) = 0.0f;
    *G<float>(r0 + 0x74) = 1.0f;
    *G<u8>(r0 + 0x78) = 0x18;
    *G<u32>(r0 + 0x7c) = r0;
    *G<u32>(r0 + 0x80) = r0;
    return r0;
}

// 0x20af54: machine-generated draft
GFUNC(0x20af54, u32, sub_20AF54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20af74{};
    t1 = *G<u32>((0x315650 + ((r0 & 0x1f) << 2)) + 0xa4);
    r4 = r0;
    r5 = 0x315650;
    r6 = 0x315650 + ((r0 & 0x1f) << 2);
    r0 = t1;
    if (t1 != 0) {
    L_20af74:
        t2 = *G<u32>(r0);
        if (t2 != r4) { t3 = *G<u32>(r0 + 0x18); }
        cnd_20af74 = (t2 != r4) && (((t2 != r4) ? t3 : r0) != 0);
        r1 = t2;
        r0 = ((t2 != r4) ? t3 : r0);
        if (cnd_20af74) goto L_20af74;
    }
    if (r4 != 0) {
        if (r0 == 0) {
            t4 = *G<u32>(0x2efd78);
            r0 = ((t4 == 0) ? 0 : 0x2efd78);
            r12 = t4;
            if (t4 != 0) {
                t5 = fcall(r12, 0x10000, 0x100, 0, 0x1c);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t5;
            }
            *G<u32>(r0 + 4) = 0;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = 0;
            *G<u32>(r0 + 0x10) = 0;
            *G<u32>(r0 + 0x14) = 0;
            *G<u32>(r0 + 0x18) = 0;
            *G<u32>(r0) = r4;
            t6 = *G<u32>(r6 + 0xa4);
            if (t6 == 0) { *G<u32>(r6 + 0xa4) = r0; }
            r1 = 0;
            r2 = t6;
            if (t6 != 0) {
                t7 = *G<u32>(r2);
                if (t7 > r4) { *G<u32>(r0 + 0x18) = r2; }
                if (t7 > r4) { *G<u32>(r6 + 0xa4) = r0; }
                r1 = t7;
                if (t7 <= r4) {
                    t8 = *G<u32>(r2 + 0x18);
                    r1 = t8;
                    if (t8 != 0) {
                    L_20b010:
                        t9 = *G<u32>(r1);
                        r3 = t9;
                        if (t9 > r4) {
                            *G<u32>(r2 + 0x18) = r0;
                            *G<u32>(r0 + 0x18) = r1;
                            if (r1 != 0) goto L_20b044;
                        } else {
                            t10 = *G<u32>(r1 + 0x18);
                            r2 = r1;
                            r1 = t10;
                            if (t10 != 0) goto L_20b010;
                        }
                    }
                    *G<u32>(r2 + 0x18) = r0;
                }
            }
        }
    }
L_20b044:
    *G<u32>((r5 + (*G<u32>(r5 + 0x124) << 2)) + 0x128) = r0;
    return r0;
}

// 0x1b531c: machine-generated draft
// not decompiled yet: sub_200B48, sub_200D20, sub_239DD8, sub_2A2FE4
GFUNC(0x1b531c, u32, sub_1B531C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    float f1{}, f2{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r3;
    r4 = r0;
    r6 = r2;
    r0 = 0xf0;
    if (r1 == 0) goto L_1b5418;
    *G<u32>(r4 + 0x1a4) = r0;
    *G<u32>(r4 + 0x1a8) = 0x140;
    r3 = r4 + 0x1a4;
    r2 = 0x140;
    if (r1 >= 2) goto L_1b53bc;
L_1b5348:
    t1 = *G<float>(r4 + 0x174);
    t2 = *G<float>((r4 + (r1 << 4)) + 0x208);
    r0 = r4 + (r1 << 4);
    f1 = t1;
    f0 = t2;
    r1 = (r4 + (r1 << 4)) + 0x208;
    if (t2 == t1) {
        t3 = *G<float>(r1 + 4);
        t4 = *G<float>(r4 + 0x178);
        f1 = t3;
        f2 = t4;
        if (t3 == t4) {
            t5 = *G<float>(r1 + 8);
            t6 = *G<float>(r4 + 0x17c);
            f1 = t5;
            f2 = t6;
            if (t5 == t6) {
                t7 = *G<float>(r1 + 0xc);
                t8 = *G<float>(r4 + 0x180);
                f1 = t7;
                f2 = t8;
                if (t7 == t8) goto L_1b53bc;
            }
        }
    }
    *G<float>(r4 + 0x174) = f0;
    *G<u32>(r4 + 0x178) = *G<u32>(r0 + 0x20c);
    t10 = *G<u32>(r0 + 0x210);
    *G<u32>(r4 + 0x17c) = t10;
    t11 = *G<u32>(r0 + 0x214);
    *G<u32>(r4 + 0x180) = t11;
    r1 = t10;
    r0 = t11;
L_1b53bc:
    *G<u32>(fr + 0) = 0;
    t12 = (u32)sub_200B48(0x208, fr + 0, r2, r3);
    t13 = *G<u32>(fr + 0);
    t14 = (u32)sub_2A2FE4(r4 + 0x164, t13, r6, 1);
    *G<u32>(fr + 0) = t14;
    t15 = (u32)sub_200D20((t14 - t13) & 0xfffffffc);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t13;
    if (r6 != 0) {
        t16 = (u32)sub_239DD8(r4 + 0x164, r6, 1, r3);
        r2 = 0;
        r1 = 0;
        r0 = t16;
        r3 = 0;
    }
    return r0;
L_1b5418:
    *G<u32>(r4 + 0x1a4) = r0;
    *G<u32>(r4 + 0x1a8) = 0x190;
    r3 = r4 + 0x1a4;
    r2 = 0x190;
    goto L_1b5348;
}

// 0x104790: machine-generated draft
// not decompiled yet: sub_109D4C, sub_20B1B4
GFUNC(0x104790, u32, sub_104790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10482c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x1b);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)(s32)*G<s8>(r4 + 0x18);
        t3 = (u32)sub_109D4C(r4, fr + 0, r2, r3);
        r5 = t2;
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        if (t3 != 0) {
            t4 = *G<u8>(fr + 4);
            *G<u8>(r4 + 0x18) = ((t4 != 0) ? 1 : t4);
            r0 = ((t4 != 0) ? 1 : t4);
        }
        t5 = *G<u8>(r4 + 0x18);
        r0 = t5;
        if (t5 != 0) {
            t6 = *G<u16>(fr + 2);
            t7 = (u32)(s32)*G<s16>(fr + 0);
            t8 = *G<u8>(r4 + 0x19);
            r1 = (u32)(u16)t7 | (t6 << 0x10);
            r0 = t7;
            r2 = t8;
            r3 = t6 << 0x10;
            if (t8 != 0) {
                *G<u16>(r4 + 0x16) = 0;
                *G<u16>(r4 + 0x14) = 0;
                r2 = 0;
            } else {
                t9 = *G<u16>(r4 + 0x10);
                t10 = *G<u16>(r4 + 0x12);
                *G<u16>(r4 + 0x14) = r0 - t9;
                *G<u16>(r4 + 0x16) = (u32)((s32)r1 >> 0x10) - t10;
                r3 = (u32)((s32)r1 >> 0x10) - t10;
                r12 = t10;
                r2 = r0 - t9;
            }
            cnd_10482c = ((s32)r0 < (s32)0) || ((s32)(((s32)r0 >= (s32)0) ? (u32)((s32)r1 >> 0x10) : r2) < (s32)0);
            r2 = (((s32)r0 >= (s32)0) ? (u32)((s32)r1 >> 0x10) : r2);
            if (!(cnd_10482c)) {
                *G<u16>(r4 + 0x10) = r0;
                *G<u16>(r4 + 0x12) = r1 >> 0x10;
                r1 = r1 >> 0x10;
            }
        }
        if (r5 != 0) {
            *G<u8>(r4 + 0x19) = 0;
            t11 = *G<u8>(r4 + 0x18);
            r0 = ((t11 == 0) ? 1 : t11);
            if (t11 == 0) goto L_104880;
        } else {
            t12 = *G<u8>(r4 + 0x18);
            *G<u8>(r4 + 0x19) = ((t12 != 0) ? 1 : t12);
            r0 = ((t12 != 0) ? 1 : t12);
        }
        r0 = 0;
    L_104880:
        *G<u8>(r4 + 0x1a) = r0;
        t13 = (u32)(s32)*G<s8>(r4 + 0x18);
        t14 = (u32)sub_20B1B4(r4 + 0x1c, t13, r2, r3, f16);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x265264: machine-generated draft
GFUNC(0x265264, u32, sub_265264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r12{};
    float f2{}, f3{};
    u32 t1{}, t4{}, t5{}, t6{}, t9{};
    float t10{}, t2{}, t3{}, t7{}, t8{};
    bool cnd_265288{}, cnd_2652d0{}, cnd_2652e0{};
    t1 = *G<u8>(r0);
    r2 = t1;
    switch (t1) {
        case 0: goto L_265288;
        case 1: goto L_2652e0;
        case 2: goto L_265304;
        case 3: goto L_265270;
        case 4: goto L_265350;
    }
L_265270:
    return r0;
L_265288:
    if ((s32)(r1 + 1) > (s32)1) { t2 = *G<float>(r0 + 0x10); }
    cnd_265288 = (s32)(r1 + 1) <= (s32)1;
    r3 = r1 + 1;
    f1 = (((s32)(r1 + 1) > (s32)1) ? t2 : f1);
    r1 = 1;
    if (cnd_265288) goto L_265270;
L_26529c:
    t3 = *G<float>(r0 + 4);
    *G<float>(r0 + 4) = t3 * f1;
    f0 = t3 * f1;
    r2 = f2u((t3 * f1));
    if (f2u((t3 * f1)) >= 0xbd000000) goto L_2652d0;
    t4 = *G<u16>(r0 + 0x14);
    *G<float>(r0 + 4) = 0.0f;
    *G<u8>(r0) = 1;
    r1 = t4;
    f0 = 0.0f;
    r2 = 1;
L_2652c8:
    *G<u16>(r0 + 0x16) = r1;
    return r0;
L_2652d0:
    cnd_2652d0 = (s32)(r1 + 1) < (s32)r3;
    r1 = r1 + 1;
    if (cnd_2652d0) goto L_26529c;
    return r0;
L_2652e0:
    t5 = *G<u16>(r0 + 0x16);
    cnd_2652e0 = (s32)t5 > (s32)r1;
    r2 = t5;
    r1 = (((s32)t5 > (s32)r1) ? (t5 - r1) : r1);
    if (cnd_2652e0) goto L_2652c8;
    *G<u16>(r0 + 0x16) = 0;
    *G<u8>(r0) = 2;
    r12 = 0;
    r3 = 2;
    r1 = r1 - r2;
L_265304:
    t6 = *G<u8>(r0 + 0x18);
    t7 = *G<float>(r0 + 4);
    t8 = *G<float>(r0 + 8);
    t9 = (u32)(s32)*G<s16>(0x2de13c + (t6 << 1));
    *G<float>(r0 + 4) = t7 - t8 * (float)(s32)r1;
    f1 = (float)(s32)t9;
    r2 = t9;
    r3 = 0x2de13c;
    f0 = t7 - t8 * (float)(s32)r1;
    f2 = t8;
    f3 = (float)(s32)r1;
    if (!((t7 - t8 * (float)(s32)r1) < (float)(s32)t9)) goto L_265270;
    *G<float>(r0 + 4) = f1;
    *G<u8>(r0) = 3;
    return r0;
L_265350:
    t10 = *G<float>(r0 + 4);
    *G<float>(r0 + 4) = t10 - *G<float>(r0 + 0xc) * (float)(s32)r1;
    return r0;
}

// 0x2a372c: machine-generated draft
GFUNC(0x2a372c, float, sub_2A372C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    t1 = *G<float>(r0 + 0x5c);
    return t1 / *G<float>(r0 + 0x4c);
}

// 0x1041b0: machine-generated draft
// not decompiled yet: sub_109B14, sub_109DDC, sub_20B1B4
GFUNC(0x1041b0, u32, sub_1041B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t18{}, t2{}, t20{}, t3{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x6c);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_109DDC(r4, fr + 0, r2, r3);
        t3 = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x40) = t3 & 0xffffefff;
        *G<u32>(r4 + 0x44) = *G<u32>(fr + 4) & 0xffffefff;
        *G<u32>(r4 + 0x48) = *G<u32>(fr + 8) & 0xffffefff;
        *G<u8>(r4 + 0x8e) = (*G<u32>(fr + 0) & 0x1000) >> 0xc;
        t7 = (u32)sub_20B1B4(r4 + 0x4c, t3 & 0xffffefff, 0, 0, f16);
        t8 = *G<u16>(fr + 0xc);
        t9 = *G<u8>(r4 + 0x8e);
        *G<u16>(r4 + 0x68) = t8;
        t10 = *G<u16>(fr + 0xe);
        *G<u16>(r4 + 0x6a) = t10;
        r1 = t9;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        if (t9 != 0) {
            t11 = (u32)sub_109B14(r4 + 0x70, fr + 0x10, r2, r3);
            *G<u16>(r4 + 0x88) = *G<u16>(fr + 0x10);
            *G<u16>(r4 + 0x8a) = *G<u16>(fr + 0x12);
            *G<u16>(r4 + 0x8c) = *G<u16>(fr + 0x14);
            *G<u32>(r4 + 0xb0) = *G<u32>(fr + 0x18);
            *G<u32>(r4 + 0xb4) = *G<u32>(fr + 0x1c);
            *G<u32>(r4 + 0xb8) = *G<u32>(fr + 0x20);
            t18 = *G<u32>(fr + 0x24);
            *G<u32>(r4 + 0xbc) = t18;
            r1 = 0;
            r0 = t18;
            r2 = 0;
            r3 = 0;
        } else {
            *G<u16>(r4 + 0x8c) = 0;
            *G<u16>(r4 + 0x8a) = 0;
            *G<u16>(r4 + 0x88) = 0;
            *G<float>(r4 + 0xbc) = 0.0f;
            *G<float>(r4 + 0xb8) = 0.0f;
            *G<float>(r4 + 0xb4) = 0.0f;
            *G<float>(r4 + 0xb0) = 0.0f;
            r0 = 0;
            f1 = 0.0f;
        }
        t20 = (u32)sub_20B1B4(r4 + 0x90, *G<u16>(r4 + 0x88), r2, r3, f16);
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1edac4: machine-generated draft
// not decompiled yet: sub_161F7C
GFUNC(0x1edac4, u32, sub_1EDAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t19{}, t2{}, t3{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = 0x2fda88;
    r5 = r1;
    if ((s32)r0 >= (s32)0) {
        t2 = *G<u32>(*G<u32>(r4 + 4));
        r1 = t2;
        if (t2 > r0) goto L_1edaf4;
    }
    r0 = 0xffffffff;
    goto L_1edb00;
L_1edaf4:
    *G<u32>(r4 + 0xc) = r0;
    *G<u8>(r4 + 0x14) = 1;
    r1 = 1;
L_1edb00:
    t3 = (u32)HAND(Cursor_ElementAddr(r4, r0));
    *G<u32>(r4 + 0x10) = t3;
    *G<u16>(fr + 0) = *G<u32>(t3) - 0x8b4;
    *G<u8>(fr + 2) = *G<u16>(t3 + 4);
    *G<u8>(fr + 3) = *G<u8>(t3 + 6) - 1;
    t7 = *G<u8>(t3 + 7);
    *G<u8>(fr + 4) = *G<u8>(t7 + 0x2d0185);
    *G<u8>(fr + 5) = *G<u8>(t3 + 9) - 1;
    *G<u8>(fr + 6) = *G<u8>(t3 + 0xa) - 1;
    *G<u8>(fr + 7) = *G<u8>(t3 + 0xb) - 1;
    *G<u8>(fr + 8) = *G<u8>(t3 + 0xc) - 1;
    *G<u8>(fr + 9) = *G<u8>(t3 + 0xd) - 1;
    *G<u8>(fr + 0xa) = *G<u8>(t3 + 0xe) - 1;
    *G<u8>(fr + 0xb) = *G<u8>(t3 + 0xf) - 1;
    *G<u8>(fr + 0xc) = *G<u8>(t3 + 8) - 1;
    *G<u8>(fr + 0xd) = *G<u8>(t3 + 0x10) - 1;
    *G<u8>(fr + 0xe) = *G<u8>(t3 + 0x11) - 1;
    t19 = (u32)sub_161F7C(fr + 0, r5, t7);
    return t19;
}

// 0x242408: machine-generated draft
// not decompiled yet: sub_1C6750, sub_1C67E4, sub_20CDCC, sub_20D004
GFUNC(0x242408, u32, sub_242408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(552);   // 552 bytes of locals
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0) = 0x2e1328;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    t1 = *G<u32>(0x2e0fd0);
    *G<u32>(r0 + 0x1c) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((r0 + 0x1c) + t2) = *G<u32>(0x2e0fdc);
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 0x38) = 0;
    t4 = (u32)sub_1C6750(0, r1, 0, r0 + 0x1c);
    t5 = (u32)sub_1C6750(fr + 0, r1, (((t4 + 1) > 0x106) ? 0x106 : (t4 + 1)));
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    t6 = (u32)sub_20CDCC(r0 + 0x20, fr + 0, 1);
    r8 = 0;
    r4 = r0;
    r3 = 0;
    r6 = 1;
    r5 = r0 + 0x20;
    r2 = 0;
    r7 = r1;
    r0 = t6;
    r1 = t6 & 0x80000000;
    if (((s32)(t6 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t7 = (u32)sub_20D004(r0, 0x2424d4, r0 >> 0x1f, r3); }
        r1 = 0x2424d4;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t7 : r0);
    }
    *G<u32>(r4 + 0x34) = r4 + 0x1c;
    t10 = vcall(r4 + 0x1c, 9);
    *G<u32>(r4 + 0x14) = t10;
    t11 = (u32)sub_1C67E4(r4 + 0x14, 0, 0);
    *G<u8>(r4 + 0x38) = 1;
    *G<u8>(r4 + 0x39) = 1;
    *G<u8>(r4 + 4) = 1;
    return r4;
}

// 0x123f28: machine-generated draft
// not decompiled yet: sub_12BA54, sub_12D284, sub_12D2D0, sub_202EB8
GFUNC(0x123f28, u32, sub_123F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r2);
    r0 = t1;
    r2 = r2 + 4;
    r1 = 0x4034b50;
    r6 = r3;
    if (t1 == 0x4034b50) {
        t2 = *G<u16>(r2 + 0x16);
        t3 = *G<u16>(r2 + 4);
        t4 = *G<u16>(r2 + 0x18);
        r4 = r2 + 2;
        r3 = t3;
        r1 = t4;
        r0 = (r2 + 0x1a) + t2;
        r5 = t4 + ((r2 + 0x1a) + t2);
        r2 = t2;
        if ((t3 & 8) != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            *G<u32>(fr + 0x14) = 0;
            *G<u32>(fr + 0x18) = 0;
            *G<u32>(fr + 0x1c) = 0;
            *G<u32>(fr + 0x10) = 0;
            *G<u32>(fr + 0x28) = 0;
            *G<u32>(fr + 0x2c) = 0;
            *G<u32>(fr + 0x30) = 0;
            *G<u32>(fr + 0x34) = 0;
            *G<u32>(fr + 0x20) = 0x12b40c;
            *G<u32>(fr + 0x24) = 0x12b3fc;
            t5 = (u32)sub_12D2D0(fr + 0, 0xfffffff1, 0x124044, 0x38);
            r0 = t5;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            if (t5 != 0) goto L_12402c;
            goto L_123fe8;
        }
        t7 = (u32)sub_202EB8(r6, r5, *G<u32>(r4 + 0x10), r3);
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
    L_123fe0:
        return r0;
    L_123fe8:
        *G<u32>(fr + 0) = r5;
        t8 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0xc) = r6;
        *G<u32>(fr + 4) = t8;
        *G<u32>(fr + 0x10) = *G<u32>(r4 + 0x10);
        t10 = (u32)sub_12BA54(fr + 0, 4, r2, r3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t10 == 1) {
            t11 = (u32)sub_12D284(fr + 0, r1, r2, r3);
            r0 = ((t11 == 0) ? 1 : t11);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t11 == 0) goto L_123fe0;
        }
    }
L_12402c:
    return 0;
}

// 0x15c608: machine-generated draft
// not decompiled yet: sub_136580
GFUNC(0x15c608, u32, sub_15C608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t15{}, t16{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t6{}, t9{};
    float t2{}, t22{}, t3{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 0xb4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0xbc);
        f1 = t2;
        r1 = 0x3727c5ac;
        r0 = f2u(t2);
        if ((s32)f2u(t2) <= (s32)0x3727c5ac) goto L_15c698;
        t3 = *G<float>(r4 + 0xb8);
        t5 = *G<float>(*G<u32>(0x2ef744));
        *G<float>(r4 + 0xb8) = t3 + t5;
        r0 = f2u(((t3 + t5) / f1));
        f2 = t3 + t5;
        f3 = 1.0f;
        f0 = (t3 + t5) / f1;
        if ((s32)f2u(((t3 + t5) / f1)) > (s32)0x3f800000) goto L_15c698;
        t6 = *G<u32>(r4 + 0xb0);
        *G<float>(*G<u32>(t6 + 0x24)) = f3 - f0;
        *G<float>(*G<u32>(t6 + 0x34)) = f3 - f0;
        *G<u8>(t6 + 0x41) = 1;
        t9 = *G<u32>(r4 + 0xb0);
        *G<float>(*G<u32>(t9 + 0x24) + 4) = f0;
        t11 = *G<u32>(t9 + 0x34);
        *G<float>(t11 + 4) = f0;
        *G<u8>(t9 + 0x41) = 1;
        f1 = f3 - f0;
        r0 = t9;
        r1 = 1;
        r2 = t11;
    }
L_15c694:
    return r0;
L_15c698:
    t15 = vcall(*G<u32>(r4 + 0xb0), 4);
    t16 = *G<u32>(r4 + 0xb0);
    *G<u32>(t16 + 0x18) = *G<u32>(t16 + 0x14);
    *G<u32>(r4 + 0x64) = *G<u32>(r4 + 0xb4);
    *G<u32>(r4 + 0xb4) = 0;
    *G<u8>(r4 + 0x94) = 0;
    t20 = (u32)sub_136580(*G<u32>(r4 + 0x5c), 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t21 = *G<u32>(r4 + 0x5c);
    t22 = *G<float>(r4 + 0x64);
    t23 = *G<u32>(t21 + 0x28);
    t24 = *G<u32>(t21 + 0x22c);
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    f0 = t22;
    if ((s32)t24 < (s32)0) goto L_15c694;
    t25 = *G<u32>(r0 + 0x10);
    t26 = *G<u32>(r0 + 0xc);
    r3 = t25 - t26;
    r12 = t26;
    if ((s32)r1 >= (s32)(u32)((s32)(t25 - t26) >> 2)) goto L_15c694;
    t27 = *G<u32>(r0 + 0x28);
    r3 = t27;
    if ((s32)t27 <= (s32)0) goto L_15c694;
    t28 = *G<u32>(r0 + 0x1c);
    *G<float>(t28 + (((r1 * r3) + r2) << 2)) = f0;
    return t28 + (((r1 * r3) + r2) << 2);
}

// 0x1c41a4: machine-generated draft
GFUNC(0x1c41a4, u32, sub_1C41A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t19{}, t2{}, t20{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_1c41d0{}, cnd_1c41fc{}, cnd_1c4240{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r8 = r1;
    r3 = t2 - t1;
    r2 = t3;
    r1 = t3 & 0x3fffffff;
    r0 = 1;
    if ((s32)(t3 & 0x3fffffff) <= (s32)(u32)((s32)(t2 - t1) >> 2)) {
        cnd_1c41d0 = (s32)(r2 & 0x3fffffff) >= (s32)((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r5 = ((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r9 = 1;
        r1 = r2 & 0x3fffffff;
        if (!(cnd_1c41d0)) {
            t4 = *G<u32>(r4);
            r0 = t4;
            r1 = 0;
            if (t4 != 0) {
                cnd_1c41fc = (r2 & 0xc0000000) == 0x40000000;
                r2 = r2 & 0xc0000000;
                if (cnd_1c41fc) goto L_1c4210;
            }
            return r1;
        L_1c4210:
            t7 = vcall(r0, 2, r5 << 2, 0x20);
            t8 = *G<u32>(r4 + 4);
            t9 = *G<u32>(r4 + 8);
            r1 = t7;
            r2 = t9;
            r3 = 0;
            r0 = t8;
            r6 = t7;
            r7 = 0;
            if (t8 != t9) {
            L_1c4240:
                if (r1 != 0) { t10 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t10 : r12); }
                cnd_1c4240 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t10 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_1c4240) goto L_1c4240;
                t11 = *G<u32>(r4 + 8);
                t12 = *G<u32>(r4 + 4);
                r0 = t11 - t12;
                r1 = t12;
                r7 = (u32)((s32)(t11 - t12) >> 2);
            }
            t13 = *G<u32>(r4 + 4);
            r1 = t13;
            if (t13 != 0) {
                t17 = vcall(*G<u32>(r4), 3, r1);
                r0 = t17;
                r2 = 0;
                r1 = 0;
                r3 = 0;
            }
            *G<u32>(r4 + 8) = r6 + (r7 << 2);
            *G<u32>(r4 + 4) = r6;
            *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xc0000000) | r5;
            r0 = r9;
        }
    }
    t19 = *G<u32>(r4 + 8);
    if (t19 != 0) { t20 = *G<u32>(r8); }
    if (t19 != 0) { *G<u32>(t19) = ((t19 != 0) ? t20 : r2); }
    *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + 4;
    return r0;
}

// 0x1c42c8: machine-generated draft
GFUNC(0x1c42c8, u32, sub_1C42C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t19{}, t2{}, t20{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_1c42f4{}, cnd_1c4320{}, cnd_1c4364{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r8 = r1;
    r3 = t2 - t1;
    r2 = t3;
    r1 = t3 & 0x3fffffff;
    r0 = 1;
    if ((s32)(t3 & 0x3fffffff) <= (s32)(u32)((s32)(t2 - t1) >> 2)) {
        cnd_1c42f4 = (s32)(r2 & 0x3fffffff) >= (s32)((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r5 = ((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r9 = 1;
        r1 = r2 & 0x3fffffff;
        if (!(cnd_1c42f4)) {
            t4 = *G<u32>(r4);
            r0 = t4;
            r1 = 0;
            if (t4 != 0) {
                cnd_1c4320 = (r2 & 0xc0000000) == 0x40000000;
                r2 = r2 & 0xc0000000;
                if (cnd_1c4320) goto L_1c4334;
            }
            return r1;
        L_1c4334:
            t7 = vcall(r0, 2, r5 << 2, 0x20);
            t8 = *G<u32>(r4 + 4);
            t9 = *G<u32>(r4 + 8);
            r1 = t7;
            r2 = t9;
            r3 = 0;
            r0 = t8;
            r6 = t7;
            r7 = 0;
            if (t8 != t9) {
            L_1c4364:
                if (r1 != 0) { t10 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t10 : r12); }
                cnd_1c4364 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t10 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_1c4364) goto L_1c4364;
                t11 = *G<u32>(r4 + 8);
                t12 = *G<u32>(r4 + 4);
                r0 = t11 - t12;
                r1 = t12;
                r7 = (u32)((s32)(t11 - t12) >> 2);
            }
            t13 = *G<u32>(r4 + 4);
            r1 = t13;
            if (t13 != 0) {
                t17 = vcall(*G<u32>(r4), 3, r1);
                r0 = t17;
                r2 = 0;
                r1 = 0;
                r3 = 0;
            }
            *G<u32>(r4 + 8) = r6 + (r7 << 2);
            *G<u32>(r4 + 4) = r6;
            *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xc0000000) | r5;
            r0 = r9;
        }
    }
    t19 = *G<u32>(r4 + 8);
    if (t19 != 0) { t20 = *G<u32>(r8); }
    if (t19 != 0) { *G<u32>(t19) = ((t19 != 0) ? t20 : r2); }
    *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + 4;
    return r0;
}

// 0x20b1b4: machine-generated draft
GFUNC(0x20b1b4, u32, sub_20B1B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{};
    u32 t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t1{}, t10{}, t5{}, t6{};
    bool cnd_20b240{}, cnd_20b294{};
    t1 = *G<float>(r0 + 0x10);
    f2 = 0.0f;
    f1 = t1;
    r2 = 0;
    if (r1 == 0) goto L_20b208;
    t2 = *G<u32>(r0);
    r3 = t2;
    if (t2 == r1) goto L_20b234;
    r12 = ((r3 != 0) ? (r3 & r1) : r12);
    if ((r3 == 0) || ((r3 & r1) == 0)) goto L_20b228;
    if (r3 != r12) { *G<u32>(r0 + 4) = r2; }
    if (r3 == r12) goto L_20b228;
L_20b1ec:
    *G<u8>(r0 + 0x1a) = r2;
    t3 = *G<u8>(r0 + 0x19);
    *G<u32>(r0) = r1;
    *G<float>(r0 + 8) = f2;
    *G<float>(r0 + 0xc) = f1;
    *G<u8>(r0 + 0x18) = t3;
    r2 = t3;
L_20b204:
    return r0;
L_20b208:
    *G<float>(r0 + 0xc) = f1;
    t4 = *G<u8>(r0 + 0x19);
    *G<float>(r0 + 8) = f2;
    *G<u32>(r0) = r2;
    *G<u32>(r0 + 4) = r2;
    *G<u8>(r0 + 0x1a) = r2;
    r1 = t4;
L_20b220:
    *G<u8>(r0 + 0x18) = r1;
    return r0;
L_20b228:
    *G<u32>(r0 + 4) = r1;
    r2 = 1;
    goto L_20b1ec;
L_20b234:
    if (!(f1 > f2)) goto L_20b204;
    t5 = *G<float>(r0 + 8);
    t6 = *G<float>(r0 + 0xc);
    *G<float>(r0 + 8) = t5 + f0;
    if (!(t6 <= (t5 + f0))) { *G<u32>(r0 + 4) = r2; }
    cnd_20b240 = !(t6 <= (t5 + f0));
    f3 = t5;
    f1 = t6;
    f0 = t5 + f0;
    if (cnd_20b240) goto L_20b204;
    t7 = *G<u8>(r0 + 0x18);
    *G<u32>(r0 + 4) = r1;
    *G<float>(r0 + 8) = f2;
    if (t7 == 0) { t8 = *G<u32>(r0 + 0x14); }
    if (t7 == 0) { *G<u32>(r0 + 0xc) = ((t7 == 0) ? t8 : r1); }
    r3 = t7;
    r1 = ((t7 == 0) ? t8 : r1);
    if (t7 == 0) goto L_20b204;
    t9 = *G<u8>(r0 + 0x1a);
    *G<u8>(r0 + 0x1a) = (t9 + 1) & 0xff;
    r1 = (t9 + 1) & 0xff;
    if (r3 > ((t9 + 1) & 0xff)) goto L_20b204;
    t10 = *G<float>(r0 + 0x14);
    *G<u8>(r0 + 0x1a) = r2;
    if (!((f1 * 0.5f) > t10)) { *G<float>(r0 + 0xc) = t10; }
    cnd_20b294 = !((f1 * 0.5f) > t10);
    f0 = t10;
    f2 = 0.5f;
    f1 = f1 * 0.5f;
    if (cnd_20b294) goto L_20b204;
    *G<float>(r0 + 0xc) = f1;
    if (r3 < 0x7f) { *G<u8>(r0 + 0x18) = ((r3 < 0x7f) ? (r3 << 1) : r1); }
    r1 = ((r3 >= 0x7f) ? 0xff : ((r3 < 0x7f) ? (r3 << 1) : r1));
    if (r3 >= 0x7f) goto L_20b220;
    return r0;
}

// 0x276158: machine-generated draft
// not decompiled yet: sub_1E7398, sub_1F293C, sub_275F5C
GFUNC(0x276158, u32, sub_276158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t3{}, t4{}, t9{};
    bool cnd_276158{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_1F293C(fr + 0, r1, r2, r3);
    t3 = (u32)sub_1E7398(*G<u32>(0x2ef478), r1, fr + 0);
    if (r2 != 0xff) { *G<u8>(fr + 0x34) = r2; }
    cnd_276158 = r2 != 0xff;
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r3 = 0;
    r7 = 0x2ef478;
    r8 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (!(cnd_276158)) {
        t4 = (u32)HAND(Object_Lookup(r5, 0xd));
        r0 = (((u32)(u16)t4 >= 0x9e) ? r8 : t4);
        r1 = 0;
        r2 = (u32)(u16)t4;
        r3 = 0;
        if ((u32)(u16)t4 < 0x9e) {
            HAND(Table_ReadBytes(*G<u32>(r7), 0x14, r2, fr + 0x3c));
            r0 = *G<u8>(fr + 0x3c);
            r3 = 0;
            r1 = 0;
            r2 = 0;
        }
        *G<u8>(fr + 0x34) = r0;
    }
    HAND(Table_WriteBytes(*G<u32>(r7), 0x14, r6, fr + 0x34));
    t9 = (u32)sub_275F5C(r5, fr + 0, *G<u8>(fr + 0x34));
    *G<u32>(fr + 0x38) = t9;
    HAND(Table_WriteWords(*G<u32>(r7), 0x17, r6, fr + 0x38));
    *G<u8>(fr + 0x34) = r8;
    HAND(Table_WriteBytes(*G<u32>(r7), 0x1e, r6, fr + 0x34));
    HAND(Table_WriteBytes(*G<u32>(r7), 0x1f, r6, fr + 0x34));
    HAND(Table_WriteBytes(*G<u32>(r7), 0x20, r6, fr + 0x34));
    HAND(Table_WriteBytes(*G<u32>(r7), 0x21, r6, fr + 0x34));
    HAND(Table_WriteBytes(*G<u32>(r7), 0x16, r6, fr + 0x34));
    return 0;
}

// 0x12687c: machine-generated draft
GFUNC(0x12687c, u32, sub_12687C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{};
    float t1{}, t2{};
    u32 fl_12687ca{}, fl_12687cb{};
    t1 = subf_2022C8(r0, r1, r2, r3, f0);
    t2 = subf_20214C(0, 0, 0, 0, f0);
    fl_12687ca = r1;
    fl_12687cb = 0x78;
    r4 = r0;
    r5 = r1;
    f17 = f0;
    r2 = 0;
    r3 = 0;
    f1 = t2;
    f2 = 0.0f;
    f3 = -t1;
    f4 = 1.0f;
    f16 = t1;
    f0 = t1;
    if (r1 != 0x78) {
        if ((s32)fl_12687ca <= (s32)fl_12687cb) {
            if (r1 == 0x58) goto L_126934;
            if (r1 == 0x59) goto L_126968;
            if (r1 != 0x5a) goto L_126930;
        } else {
            if (r1 == 0x79) goto L_126968;
            if (r1 != 0x7a) goto L_126930;
        }
        *G<float>(r0) = f1;
        *G<float>(r0 + 4) = f3;
        *G<float>(r0 + 8) = f2;
        *G<float>(r0 + 0xc) = f2;
        *G<float>(r0 + 0x10) = f0;
        *G<float>(r0 + 0x14) = f1;
        *G<float>(r0 + 0x18) = f2;
        *G<float>(r0 + 0x1c) = f2;
        *G<float>(r0 + 0x20) = f2;
        *G<float>(r0 + 0x24) = f2;
        *G<float>(r0 + 0x28) = f4;
        *G<float>(r0 + 0x2c) = f2;
        r0 = r0 + 0x2c;
    L_126930:
        return r0;
    }
L_126934:
    *G<float>(r0) = f4;
    *G<float>(r0 + 4) = f2;
    *G<float>(r0 + 8) = f2;
    *G<float>(r0 + 0xc) = f2;
    *G<float>(r0 + 0x10) = f2;
    *G<float>(r0 + 0x14) = f1;
    *G<float>(r0 + 0x18) = f3;
    *G<float>(r0 + 0x1c) = f2;
    *G<float>(r0 + 0x20) = f2;
    *G<float>(r0 + 0x24) = f0;
    *G<float>(r0 + 0x28) = f1;
    *G<float>(r0 + 0x2c) = f2;
    return r0 + 0x2c;
L_126968:
    *G<float>(r0) = f1;
    *G<float>(r0 + 4) = f2;
    *G<float>(r0 + 8) = f0;
    *G<float>(r0 + 0xc) = f2;
    *G<float>(r0 + 0x10) = f2;
    *G<float>(r0 + 0x14) = f4;
    *G<float>(r0 + 0x18) = f2;
    *G<float>(r0 + 0x1c) = f2;
    *G<float>(r0 + 0x20) = f3;
    *G<float>(r0 + 0x24) = f2;
    *G<float>(r0 + 0x28) = f1;
    *G<float>(r0 + 0x2c) = f2;
    return r0 + 0x2c;
}

// 0x26865c: machine-generated draft
GFUNC(0x26865c, float, sub_26865C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{};
    u64 t1{}, t2{}, t3{};
    float t4{}, t5{};
    bool cnd_2686f4{}, cnd_268718{}, cnd_268728{};
    r3 = 0xbff - r0;
    r2 = 0x2aaaaaab;
    r1 = 0;
    if ((s32)(0xbff - r0) >= (s32)0xc00) {
        t1 = (u64)(s64)(s32)r2 * (s64)(s32)r3;
        r3 = ((u32)((s32)(u32)(t1 >> 32) >> 9) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t1 >> 32) >> 9) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) << 1);
        r1 = 0 - ((u32)((s32)(u32)(t1 >> 32) >> 9) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f));
        r0 = r0 + ((((u32)((s32)(u32)(t1 >> 32) >> 9) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t1 >> 32) >> 9) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) << 1)) << 0xa);
    }
    t2 = (u64)(s64)(s32)r2 * (s64)(s32)(0 - r0);
    r3 = 0 - ((u32)((s32)(u32)(t2 >> 32) >> 9) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f));
    r12 = (u32)((s32)(u32)(t2 >> 32) >> 9);
    if ((s32)(0 - ((u32)((s32)(u32)(t2 >> 32) >> 9) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) > (s32)0) {
        t3 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
        r3 = ((u32)((s32)(u32)(t3 >> 32) >> 9) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t3 >> 32) >> 9) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 2);
        r2 = (u32)((s32)(u32)(t3 >> 32) >> 9) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f);
        r1 = r1 + ((u32)((s32)(u32)(t3 >> 32) >> 9) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f));
        r0 = r0 + ((((u32)((s32)(u32)(t3 >> 32) >> 9) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t3 >> 32) >> 9) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 2)) << 0xa);
    }
    f0 = 1.0f;
    r2 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x18)) >> 8);
    r3 = r0 + ((0 - (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x18)) >> 8)) << 8);
    if ((s32)r1 > (s32)0) {
        f1 = 2.0f;
        f0 = (((r1 & 1) != 0) ? 2.0f : f0);
        r0 = (u32)((s32)r1 >> 1);
        if ((u32)((s32)r1 >> 1) != 0) {
        L_2686f4:
            cnd_2686f4 = r0 != 1;
            r0 = r0 - 1;
            f0 = (f0 * f1) * f1;
            if (cnd_2686f4) goto L_2686f4;
        }
        r1 = r1 - r1;
    }
    r0 = 0 - r1;
    f1 = 0.5f;
    if ((s32)(0 - r1) > (s32)0) {
        cnd_268718 = (u32)((s32)r0 >> 1) == 0;
        f0 = (((r1 & 1) != 0) ? (f0 * f1) : f0);
        r0 = (u32)((s32)r0 >> 1);
        if (!(cnd_268718)) {
        L_268728:
            cnd_268728 = r0 != 1;
            r0 = r0 - 1;
            f0 = (f0 * f1) * f1;
            if (cnd_268728) goto L_268728;
        }
    }
    if (r2 != 0) {
        t4 = *G<float>(0x2d8018 + (r2 << 2));
        r0 = 0x2d8018 + (r2 << 2);
        f1 = t4;
        f0 = t4 * f0;
    }
    if (r3 != 0) {
        t5 = *G<float>(0x2d8048 + (r3 << 2));
        r0 = 0x2d8048 + (r3 << 2);
        f1 = t5;
        f0 = t5 * f0;
    }
    return f0;
}

// 0x109ddc: machine-generated draft
// not decompiled yet: sub_110E8C, sub_110ED8, sub_1111B8, sub_111E14, sub_120460, sub_2081A8, sub_20D470
GFUNC(0x109ddc, u32, sub_109DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0x10) = 0xffffffff;
    *G<u32>(fr + 0x14) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    t1 = (u32)sub_1111B8(0xffffffff, 0xffffffff, r2, r3);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_110E8C(r5 + 0xc, r1, r2, r3);
        t3 = *G<u32>(r5);
        *G<u32>(fr + 0) = fr + 0x10;
        *G<u32>(fr + 4) = fr + 0xc;
        t5 = (u32)sub_111E14(*G<u32>(t3 + 4), r4, 1, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t6 = *G<u32>(fr + 8);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if ((s32)t6 > (s32)0) {
            t7 = (u32)(s32)*G<s16>(r4 + 0xe);
            *G<u32>(fr + 0) = t7;
            t8 = (u32)(s32)*G<s16>(r4 + 0xc);
            t9 = (u32)sub_110ED8(r5 + 0xc, r4 + 0xc, r4 + 0xe, t8, 0.0f, 0.0f, *G<u32>(fr + 0));
            t10 = *G<u8>(r5 + 0x30);
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r6 = 0;
            if (t10 != 0) {
                t11 = *G<u32>(r4);
                *G<u32>(r5 + 8) = t11;
                *G<u8>(r5 + 0x30) = r6;
                r0 = t11;
            }
            t12 = *G<u32>(r4);
            *G<u32>(r4) = t12 & 0xffffdfff;
            t13 = *G<u32>(r5 + 8);
            *G<u32>(r4 + 4) = ((t12 & 0xffffdfff) ^ t13) & ~t13;
            t14 = *G<u32>(r5 + 8);
            *G<u32>(r4 + 8) = t14 & ~(t12 & 0xffffdfff);
            t15 = (u32)sub_20D470(t14 & ~(t12 & 0xffffdfff), t14, (t12 & 0xffffdfff) ^ t13, r3);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t15 != 0) {
                t16 = (u32)sub_2081A8(r0, r1, r2, r3);
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                if (t16 == 0) {
                    *G<u32>(r4) = r6;
                    *G<u32>(r4 + 8) = r6;
                    *G<u32>(r4 + 4) = r6;
                    *G<u16>(r4 + 0xc) = r6;
                    *G<u16>(r4 + 0xe) = r6;
                }
            }
            *G<u32>(r5 + 8) = *G<u32>(r4);
            t18 = *G<u8>(0x2f0790);
            if (t18 == 0) { t19 = (u32)sub_120460(((t18 == 0) ? r4 : t18), r1, r2, r3); }
            return 1;
        }
    }
    return 0;
}

// 0x1bb928: machine-generated draft
GFUNC(0x1bb928, float, sub_1BB928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t4{};
    bool cnd_1bb970{};
    t1 = *G<float>(r0);
    f0 = 0.0f;
    f1 = t1;
    if (t1 != 0.0f) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(r0 + 8);
        r1 = t2;
        r2 = t3;
        if (t3 <= t2) {
            t4 = *G<float>(r0 + 0x14);
            if ((s32)ftos((t4 * 128.0f)) < (s32)0x20) { t5 = (u32)(s32)*G<s8>(0x2de43c + ftos((t4 * 128.0f))); }
            f0 = u2f(ftos((t4 * 128.0f)));
            f2 = 128.0f;
            r2 = 0x2de43c;
            r1 = (((s32)ftos((t4 * 128.0f)) < (s32)0x20) ? t5 : ftos((t4 * 128.0f)));
            if ((s32)ftos((t4 * 128.0f)) >= (s32)0x20) {
                if ((s32)r1 < (s32)0x40) { t6 = (u32)(s32)*G<s8>(r2 + (((s32)r1 < (s32)0x40) ? (0x40 - r1) : r1)); }
                cnd_1bb970 = (s32)r1 < (s32)0x40;
                r1 = (((s32)r1 < (s32)0x40) ? t6 : (((s32)r1 < (s32)0x40) ? (0x40 - r1) : r1));
                if (!(cnd_1bb970)) {
                    if ((s32)r1 < (s32)0x60) { t7 = *G<u8>((((s32)r1 < (s32)0x60) ? (r1 + r2) : r1) - 0x40); }
                    if ((s32)r1 >= (s32)0x60) { t8 = *G<u8>(r2 + (((s32)r1 >= (s32)0x60) ? (0x80 - (((s32)r1 < (s32)0x60) ? t7 : (((s32)r1 < (s32)0x60) ? (r1 + r2) : r1))) : (((s32)r1 < (s32)0x60) ? t7 : (((s32)r1 < (s32)0x60) ? (r1 + r2) : r1)))); }
                    r1 = (u32)(s32)(s8)(0 - (((s32)r1 >= (s32)0x60) ? t8 : (((s32)r1 >= (s32)0x60) ? (0x80 - (((s32)r1 < (s32)0x60) ? t7 : (((s32)r1 < (s32)0x60) ? (r1 + r2) : r1))) : (((s32)r1 < (s32)0x60) ? t7 : (((s32)r1 < (s32)0x60) ? (r1 + r2) : r1)))));
                }
            }
            t9 = *G<u8>(r0 + 0xc);
            f0 = (float)t9 * (f1 * ((float)(s32)r1 * 0.007874015718698502f));
            f2 = u2f(t9);
            r0 = t9;
            f1 = (float)t9;
        }
    }
    return f0;
}

// 0x1365b0: machine-generated draft
// not decompiled yet: sub_1F9564, sub_20B310
GFUNC(0x1365b0, u32, sub_1365B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_13660c{}, cnd_1366d0{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(t1 + 0x10);
    r5 = r1;
    r6 = r0;
    r9 = r2;
    r4 = 0;
    r8 = t2;
    r11 = (((s32)t2 > (s32)0) ? 0 : r11);
    r0 = t1;
    if ((s32)t2 > (s32)0) {
    L_1365d8:
        t3 = *G<u32>(r5 + 8);
        t4 = *G<u32>(t3 + 0x14);
        r0 = ((t4 == 0) ? r11 : ((t4 != 0) ? ((t3 + 0x14) + t4) : (t3 + 0x14)));
        r1 = ((((t4 == 0) ? r11 : ((t4 != 0) ? ((t3 + 0x14) + t4) : (t3 + 0x14))) == 0) ? 0 : t4);
        if (((t4 == 0) ? r11 : ((t4 != 0) ? ((t3 + 0x14) + t4) : (t3 + 0x14))) != 0) {
            t5 = *G<u32>((r0 + (r4 << 4)) + 0x28);
            r1 = ((t5 == 0) ? r11 : ((t5 != 0) ? (t5 + ((r0 + (r4 << 4)) + 0x28)) : t5));
            r0 = (r0 + (r4 << 4)) + 0x28;
        }
        t6 = *G<u32>(r6 + 0x220);
        t7 = *G<u32>(r1 + 4);
        t8 = *G<u32>(t6 + 8);
        t9 = *G<u32>(t8 + 0x1c);
        *G<u32>(fr + 0) = ((t9 == 0) ? r11 : ((t9 != 0) ? ((t8 + 0x1c) + t9) : (t8 + 0x1c)));
        cnd_13660c = (((t9 == 0) ? r11 : ((t9 != 0) ? ((t8 + 0x1c) + t9) : (t8 + 0x1c))) == 0) || (((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r1 + 4)) : r7)) == 0);
        r0 = ((t9 == 0) ? r11 : ((t9 != 0) ? ((t8 + 0x1c) + t9) : (t8 + 0x1c)));
        r2 = t7;
        r10 = fr + 0;
        r7 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r1 + 4)) : r7));
        r1 = t9;
        if (!(cnd_13660c)) {
            t10 = (u32)sub_20B310(r7, r1, r2, r3);
            t11 = (u32)sub_1F9564(r10, r7, t10);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t11 != 0) {
                t12 = *G<u32>(r0 + 0xc);
                r1 = t12;
                r0 = ((t12 != 0) ? (((t12 == 0) ? r11 : (r0 + 0xc)) + t12) : ((t12 == 0) ? r11 : (r0 + 0xc)));
                goto L_136684;
            }
        }
        r0 = 0;
    L_136684:
        t13 = *G<u32>(r0 + 8);
        t14 = *G<u32>(r6 + 0x220);
        t15 = *G<u32>(t14);
        r7 = t13;
        r0 = t14;
        r1 = t15;
        if (r9 != 0) {
            t16 = *G<u32>(r1 + 0x1c);
            t17 = fcallx(t16, r0, t16, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t18 = *G<u32>(t17 + 4);
            t19 = *G<u32>(r5 + 0x44);
            *G<u32>(t19 + (r4 << 2)) = t18 + ((r7 + (r7 << 1)) << 4);
            r1 = t19;
            r0 = t18 + ((r7 + (r7 << 1)) << 4);
            r2 = 0;
            r3 = 0;
        } else {
            t20 = *G<u32>(r1 + 0xc);
            t21 = fcallx(t20, r0, t20, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t22 = *G<u32>(t21 + 4);
            t23 = *G<u32>(r5 + 0x44);
            *G<u32>(t23 + (r4 << 2)) = t22 + (r7 << 6);
            r1 = t23;
            r0 = t22 + (r7 << 6);
            r2 = 0;
            r3 = 0;
        }
        cnd_1366d0 = (s32)(r4 + 1) < (s32)r8;
        r4 = r4 + 1;
        if (cnd_1366d0) goto L_1365d8;
    }
    t24 = *G<u32>(r6 + 0x228);
    *G<u8>(t24 + 0x64) = r9;
    return t24;
}

// 0x15b658: machine-generated draft
// not decompiled yet: sub_14BA90
GFUNC(0x15b658, u32, sub_15B658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x2f0138) = r0;
    t1 = *G<u16>(r0 + 0x12);
    return sub_14BA90(*G<u32>(r0 + 0x18), t1, 2, 0x15b5b0);
}

// 0x1fcd28: machine-generated draft
GFUNC(0x1fcd28, float, sub_1FCD28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float f4{}, f5{}, f16{};
    float t1{}, t2{};
    bool cnd_1fcd28{}, cnd_1fcd70{}, cnd_1fcda0{}, cnd_1fcde0{}, cnd_1fce04{};
    cnd_1fcd28 = (f1 == 0.0f) && (f0 == 0.0f);
    f16 = 0.0f;
    f0 = (((f1 == 0.0f) && (f0 == 0.0f)) ? 0.0f : f0);
    if (cnd_1fcd28) goto L_1fcd98;
    f4 = 64.0f;
    f5 = -64.0f;
    f2 = -f0;
    if (!(f1 >= f16)) goto L_1fcdd0;
    if (!(f0 >= f16)) goto L_1fcda0;
    cnd_1fcd70 = f1 >= f0;
    f3 = (!(f1 >= f0) ? f0 : ((f1 >= f0) ? f1 : f3));
    f16 = (!(f1 >= f0) ? f4 : f16);
    f1 = ((f1 >= f0) ? f0 : f1);
    if (cnd_1fcd70) goto L_1fcdbc;
L_1fcd8c:
    t1 = subf_1FDEF4(r0, r1, r2, r3, f1 / f3);
    f0 = f16 - t1;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_1fcd98:
    return f0;
L_1fcda0:
    cnd_1fcda0 = f1 >= f2;
    f3 = (!(f1 >= f2) ? f2 : ((f1 >= f2) ? f1 : f3));
    f16 = (!(f1 >= f2) ? f5 : f16);
    f1 = ((f1 >= f2) ? f2 : f1);
    if (cnd_1fcda0) goto L_1fcd8c;
L_1fcdbc:
    t2 = subf_1FDEF4(r0, r1, r2, r3, f1 / f3);
    return t2 + f16;
L_1fcdd0:
    f1 = -f1;
    if (f0 >= f16) {
        cnd_1fcde0 = f1 >= f0;
        f3 = (!(f1 >= f0) ? f0 : ((f1 >= f0) ? f1 : f3));
        f16 = ((f1 >= f0) ? 128.0f : (!(f1 >= f0) ? f4 : f16));
        f1 = ((f1 >= f0) ? f0 : f1);
        if (cnd_1fcde0) goto L_1fcd8c;
        goto L_1fcdbc;
    }
    cnd_1fce04 = f1 >= f2;
    f3 = (!(f1 >= f2) ? f2 : ((f1 >= f2) ? f1 : f3));
    f16 = ((f1 >= f2) ? -128.0f : (!(f1 >= f2) ? f5 : f16));
    f1 = ((f1 >= f2) ? f2 : f1);
    if (cnd_1fce04) goto L_1fcdbc;
    goto L_1fcd8c;
}

// 0x1322a0: machine-generated draft
GFUNC(0x1322a0, u32, sub_1322A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f1{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{};
    bool cnd_13230c{}, cnd_1323b0{};
    t1 = *G<u8>(r0 + 0x58);
    r5 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x5c);
        r0 = t2;
        r8 = 0x2d531c;
        if (t2 != 0) {
            t3 = *G<u32>(r5 + 0x54);
            t4 = *G<u32>(t3 + 0x18);
            r0 = t3;
            r4 = 0;
            r6 = t4;
            if ((s32)t4 <= (s32)0) goto L_1323dc;
        L_1322dc:
            t6 = *G<u32>(*G<u32>(r5 + 0x68) + (r4 << 2));
            *G<u32>(t6 + 4) = r7;
            t7 = *G<u32>(r5 + 0x24);
            t8 = *G<u32>(r8);
            t9 = *G<u32>(t7 + (r4 << 2));
            r0 = t7;
            r1 = t6;
            r3 = t8;
            r2 = t9;
            if (t9 != t8) {
                t12 = vcall(r5, 6, r1, r2);
                r0 = t12;
                r3 = 0;
                r1 = 0;
                r2 = 0;
            }
            cnd_13230c = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_13230c) goto L_1322dc;
        } else {
            t13 = *G<u8>(r5 + 0x5a);
            r0 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r5 + 0x60);
                r0 = t14;
                if (t14 != 0) {
                    t15 = *G<u8>(r0 + 0x18);
                    r1 = t15;
                    if (t15 == 0) {
                        t16 = *G<float>(r5 + 0x38);
                        t17 = *G<float>(r0 + 0x10);
                        f0 = t16;
                        f1 = t17;
                        if (t16 == t17) {
                            t18 = *G<float>(r5 + 0x40);
                            t19 = *G<float>(r0 + 0x14);
                            f0 = t18;
                            f1 = t19;
                            if (t18 == t19) goto L_1323dc;
                        }
                    }
                    t20 = *G<u32>(r5 + 0x54);
                    t21 = *G<u32>(t20 + 0x18);
                    r0 = t20;
                    r4 = 0;
                    r6 = t21;
                    if ((s32)t21 > (s32)0) {
                    L_13237c:
                        t23 = *G<u32>(*G<u32>(r5 + 0x68) + (r4 << 2));
                        *G<u32>(t23 + 4) = r7;
                        t24 = *G<u32>(r5 + 0x24);
                        t25 = *G<u32>(r8);
                        t26 = *G<u32>(t24 + (r4 << 2));
                        r0 = t25;
                        r1 = t23;
                        r2 = t26;
                        if (t26 != t25) {
                            t29 = vcall(r5, 6, r1, r2);
                            r0 = t29;
                            r3 = 0;
                            r1 = 0;
                            r2 = 0;
                        }
                        cnd_1323b0 = (s32)(r4 + 1) < (s32)r6;
                        r4 = r4 + 1;
                        if (cnd_1323b0) goto L_13237c;
                    }
                    t30 = *G<u32>(r5 + 0x60);
                    *G<u32>(t30 + 0x10) = *G<u32>(r5 + 0x38);
                    t32 = *G<u32>(r5 + 0x60);
                    t33 = *G<u32>(r5 + 0x40);
                    *G<u32>(t32 + 0x14) = t33;
                    t34 = *G<u32>(r5 + 0x60);
                    *G<u8>(t34 + 0x18) = r7;
                    r1 = t33;
                    r0 = t34;
                }
            }
        }
    }
L_1323dc:
    *G<u8>(r5 + 0x58) = r7;
    return r0;
}

// 0x1c1138: machine-generated draft
// not decompiled yet: sub_12D598, sub_1FF7B8, sub_20B310
GFUNC(0x1c1138, u32, sub_1C1138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c1164{};
    t1 = *G<u32>(0x2f01c0);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r8 = r2;
    r7 = r1;
    r5 = t2;
    r2 = t1;
    r1 = t1 + (((r0 << 0x17) >> 0x17) << 2);
    if (t2 != 0) {
    L_1c1164:
        t3 = *G<u32>(r5 + 4);
        if (t3 != r0) { t4 = *G<u32>(r5); }
        cnd_1c1164 = (t3 != r0) && (((t3 != r0) ? t4 : r5) != 0);
        r1 = t3;
        r5 = ((t3 != r0) ? t4 : r5);
        if (cnd_1c1164) goto L_1c1164;
    }
    t5 = *G<u32>(0x2efd78);
    r6 = 0x2efd78;
    r12 = t5;
    r4 = ((t5 == 0) ? 0 : r4);
    if (t5 != 0) {
        t6 = fcall(r12, 0x10000, 0x100, 0, 0xc);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r4 = t6;
    }
    t7 = (u32)sub_20B310(r8, r1, r2, r3);
    t8 = *G<u32>(r6);
    r0 = ((t8 == 0) ? 0 : t7);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t8;
    if (t8 != 0) {
        t9 = fcall(r12, 0x10000, 0x100, 0, r0 + 1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t9;
    }
    *G<u32>(r4) = r0;
    t10 = *G<u32>(r5 + 0x18);
    r6 = t10;
    if (t10 != 0) {
    L_1c11e0:
        t12 = (u32)sub_1FF7B8(*G<u32>(r6), r8, r2, r3);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t12 == 0) goto L_1c1224;
        t13 = *G<u32>(r6 + 8);
        r6 = t13;
        if (t13 != 0) goto L_1c11e0;
    }
L_1c1204:
    t15 = (u32)sub_12D598(*G<u32>(r4), r8, r2, r3);
    *G<u32>(r4 + 4) = r7;
    t16 = *G<u32>(r5 + 0x18);
    *G<u32>(r4 + 8) = t16;
    *G<u32>(r5 + 0x18) = r4;
    return t16;
L_1c1224:
    t17 = *G<u32>(0x2efd7c);
    r9 = 0x2efd7c;
    r12 = t17;
    if (t17 != 0) {
        t19 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r4));
        t20 = *G<u32>(r9);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t19;
        r12 = t20;
        if (t20 != 0) {
            t21 = fcall(r12, 0x10000, 0x100, 0, r4);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t21;
        }
    }
    *G<u32>(r6 + 4) = r7;
    if (r6 == 0) goto L_1c1204;
    return r0;
}

// 0x1af5ac: machine-generated draft
// not decompiled yet: sub_1AF6FC, sub_1BBCB4, sub_1BC8BC
GFUNC(0x1af5ac, u32, sub_1AF5AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(20);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    r4 = 0;
    r12 = t1;
    r0 = 0xffff;
    switch (t1) {
        case 0: goto L_1af6f0;
        case 1: goto L_1af5e0;
        case 2: goto L_1af5f4;
        case 3: goto L_1af61c;
        case 4: goto L_1af690;
        case 5: goto L_1af644;
    }
    goto L_1af6f0;
L_1af5e0:
    t2 = *G<u32>(r1);
    *G<u32>(r1) = t2 + 1;
    t3 = *G<u8>(t2);
    r0 = t2;
    r2 = t2 + 1;
    r4 = t3;
    goto L_1af6f0;
L_1af5f4:
    t4 = *G<u32>(r1);
    *G<u32>(r1) = t4 + 1;
    t5 = *G<u8>(t4);
    *G<u32>(r1) = t4 + 2;
    t6 = *G<u8>(t4 + 1);
    r3 = t4 + 2;
    r2 = t4 + 1;
    r1 = t6;
    r4 = t6 | (r0 & (t5 << 8));
    r0 = r0 & (t5 << 8);
    goto L_1af6f0;
L_1af61c:
    r4 = 0;
L_1af620:
    t7 = *G<u32>(r1);
    *G<u32>(r1) = t7 + 1;
    t8 = *G<u8>(t7);
    r0 = t8;
    r2 = t8 & 0x7f;
    r4 = (t8 & 0x7f) | (r4 << 7);
    if ((t8 & 0x80) != 0) goto L_1af620;
    goto L_1af6f0;
L_1af644:
    t9 = *G<u32>(r1);
    *G<u32>(r1) = t9 + 1;
    t10 = *G<u8>(t9);
    r0 = r2;
    r12 = t9 + 1;
    r1 = t10;
    if ((s32)t10 < (s32)0x20) {
        t11 = (u32)sub_1AF6FC(r0, r1, r2, r3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    } else {
        if ((s32)r1 >= (s32)0x30) goto L_1af6f0;
        t12 = (u32)sub_1BBCB4(r3, r1 - 0x20, r2, r3);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
    }
    if (r0 != 0) { t13 = (u32)(s32)*G<s16>(r0); }
    r4 = ((r0 != 0) ? t13 : r4);
    goto L_1af6f0;
L_1af690:
    t14 = *G<u32>(r1);
    *G<u32>(r1) = t14 + 1;
    t15 = *G<u8>(t14);
    *G<u32>(r1) = t14 + 2;
    t16 = *G<u8>(t14 + 1);
    *G<u32>(r1) = t14 + 3;
    t17 = *G<u8>(t14 + 2);
    *G<u32>(r1) = t14 + 4;
    t18 = *G<u8>(t14 + 3);
    t19 = (u32)sub_1BC8BC((r0 & (t17 << 8)) | t18, t18, t14 + 3, t14 + 4);
    r3 = 0;
    r2 = 0;
    r4 = (u32)(s32)(s16)(t16 | (r0 & (t15 << 8))) + (u32)((s32)((((u32)(s32)(s16)((r0 & (t17 << 8)) | t18) - (u32)(s32)(s16)(t16 | (r0 & (t15 << 8)))) + 1) * t19) >> 0x10);
    r1 = ((u32)(s32)(s16)((r0 & (t17 << 8)) | t18) - (u32)(s32)(s16)(t16 | (r0 & (t15 << 8)))) + 1;
    r5 = (u32)(s32)(s16)((r0 & (t17 << 8)) | t18);
    r0 = (((u32)(s32)(s16)((r0 & (t17 << 8)) | t18) - (u32)(s32)(s16)(t16 | (r0 & (t15 << 8)))) + 1) * t19;
L_1af6f0:
    return r4;
}

// 0x269c60: machine-generated draft
// not decompiled yet: sub_1BC278
GFUNC(0x269c60, u32, sub_269C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f16{};
    u32 t1{};
    bool cnd_269d84{};
    *G<float>(r0 + 8) = 1.0f;
    *G<float>(r0 + 0xc) = 1.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 1.0f;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u8>(r0 + 0x24) = 1;
    *G<u8>(r0 + 0x25) = 1;
    *G<u8>(r0 + 0x26) = 0;
    *G<u8>(r0 + 0x27) = 0;
    *G<u8>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u8>(r0 + 0x48) = 0;
    *G<u8>(r0 + 0x49) = 0;
    *G<u8>(r0 + 0x4a) = 0;
    *G<u8>(r0 + 0x4b) = 0;
    *G<u8>(r0 + 0x4c) = 0;
    *G<u8>(r0 + 0x4d) = 0;
    *G<u32>(r0 + 0x50) = 0;
    t1 = (u32)sub_1BC278(r0 + 0x54, r1, r2, r3);
    *G<u8>(r0 + 0x64) = 0;
    *G<float>(r0 + 0x68) = 0.0f;
    *G<u8>(r0 + 0x6c) = 0x7f;
    *G<u8>(r0 + 0x6d) = 0x7f;
    *G<u16>(r0 + 0x6e) = 0;
    *G<u16>(r0 + 0x70) = 0;
    *G<u8>(r0 + 0x72) = 0;
    *G<u8>(r0 + 0x73) = 0;
    *G<u16>(r0 + 0x74) = 0;
    *G<u16>(r0 + 0x76) = 0;
    *G<u8>(r0 + 0x78) = 0;
    *G<u8>(r0 + 0x79) = 0;
    *G<u16>(r0 + 0x7a) = 0;
    *G<u16>(r0 + 0x7c) = 0;
    *G<u8>(r0 + 0x84) = 0x7f;
    *G<u8>(r0 + 0x85) = 0x7f;
    *G<u8>(r0 + 0x7e) = 0;
    *G<u8>(r0 + 0x7f) = 0;
    *G<u16>(r0 + 0x80) = 0;
    *G<u16>(r0 + 0x82) = 0;
    *G<u8>(r0 + 0x86) = 2;
    *G<u8>(r0 + 0x87) = 0;
    *G<u8>(r0 + 0x88) = 0;
    *G<u8>(r0 + 0x89) = 0x40;
    *G<u8>(r0 + 0x8a) = 0x3c;
    *G<u8>(r0 + 0x8b) = 0;
    *G<u8>(r0 + 0x8c) = 0xff;
    *G<u8>(r0 + 0x8d) = 0xff;
    *G<u8>(r0 + 0x8e) = 0xff;
    *G<u8>(r0 + 0x8f) = 0xff;
    *G<u16>(r0 + 0x90) = 0xff;
    *G<u8>(r0 + 0x92) = 0x7f;
    *G<u8>(r0 + 0x93) = 0;
    *G<u8>(r0 + 0x94) = 0;
    *G<float>(r0 + 0x98) = 0.0f;
    *G<u8>(r0 + 0x95) = 0;
    *G<float>(r0 + 0x9c) = 0.0f;
    r4 = r0;
    r5 = 0;
    f16 = 0.0f;
    r1 = 0xffffffff;
    r2 = 0x40;
    r3 = 0x3c;
    r0 = 0;
L_269d84:
    *G<u16>((r4 + (r0 << 1)) + 0xa0) = r1;
    *G<u16>((r4 + (r0 << 1)) + 0xa2) = r1;
    cnd_269d84 = (s32)(r0 + 2) < (s32)0x10;
    r2 = r4 + (r0 << 1);
    r0 = r0 + 2;
    if (cnd_269d84) goto L_269d84;
    return r0;
}

// 0x266ed0: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x266ed0, u32, sub_266ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t9{};
    const Frame fr(36);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = (u32)sub_2076A8(r0, r1, r2, r3);
    t3 = (u32)sub_1FFFE8(t2, 0xc);
    *G<u32>(t3 + 0xc) = *G<u32>(t2 + 0x180);
    *G<u8>(t3 + 4) = 0xd;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r1;
    *G<u32>(t3 + 0x18) = *G<u32>(r2);
    *G<u32>(t3 + 0x1c) = *G<u32>(r3 + 4);
    *G<u32>(t3 + 0x20) = *G<u32>(r3 + 0xc);
    *G<u32>(t3 + 0x24) = *G<u32>(r3 + 0x14);
    t9 = *G<u32>(r3 + 0x1c);
    *G<u32>(t3 + 0x28) = t9;
    *G<u8>(t3 + 0x2c) = t1;
    t10 = (u32)sub_1FFFC4(t2, t3, t9);
    t11 = *G<u32>(r2 + 8);
    r5 = r2;
    r7 = r0 + 0xf4;
    r9 = r1;
    r8 = t1;
    r4 = r3;
    r6 = t11;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((s32)t11 > (s32)0) {
        t12 = *G<u8>(r5 + 4);
        t13 = (u32)sub_2076A8(r0, r1, r2, r3);
        t14 = (u32)sub_1FFFE8(t13, 7);
        *G<u32>(t14 + 0xc) = *G<u32>(t13 + 0x180);
        *G<u8>(t14 + 4) = 0xe;
        *G<u32>(t14 + 0x10) = r7;
        *G<u32>(t14 + 0x14) = t12;
        *G<u32>(t14 + 0x18) = r6;
        return sub_1FFFC4(t13, t14, t14 + 0x14);
    }
    return r0;
}

// 0x1bda0c: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x1bda0c, u32, sub_1BDA0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{}, t4{}, t5{}, t7{};
    t3 = vcall(r0, 8);
    t4 = (u32)sub_2076A8(t3);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x9c) = 0xffffffff;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u8>(r0 + 0x8a) = 0;
    *G<u8>(r0 + 0x8b) = 0;
    *G<u8>(r0 + 0x8c) = 0;
    *G<u8>(r0 + 0x85) = 0;
    *G<u8>(r0 + 0x86) = 0;
    *G<u8>(r0 + 0x87) = 0;
    *G<u8>(r0 + 0x88) = 0;
    *G<u8>(r0 + 0x89) = 0;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x94) = 0;
    *G<float>(r0 + 0x64) = 1.0f;
    *G<float>(r0 + 0x68) = 1.0f;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = 0;
    *G<float>(r0 + 0x74) = 1.0f;
    *G<float>(r0 + 0x78) = 1.0f;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x80) = 0;
    *G<float>(r0 + 0xb0) = 1.0f;
    *G<float>(r0 + 0xb8) = 1.0f;
    *G<float>(r0 + 0xb4) = 0.0f;
    *G<float>(r0 + 0xa0) = 1.0f;
    *G<float>(r0 + 0xa4) = 1.0f;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = 0;
    *G<float>(r0 + 0xbc) = 0.0f;
    *G<u8>(r0 + 0x99) = 0;
    *G<float>(r0 + 0xc0) = 0.0f;
    *G<float>(r0 + 0xd0) = 0.0f;
    *G<float>(r0 + 0xc4) = 0.0f;
    *G<float>(r0 + 0xc8) = 0.0f;
    *G<float>(r0 + 0xcc) = 0.0f;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<float>(r0 + 0x34) = 1.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<float>(r0 + 0x5c) = 1.0f;
    *G<float>(r0 + 0x58) = 1.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    t5 = (u32)sub_1FFFE8(t4, 6);
    *G<u32>(t5 + 0xc) = *G<u32>(t4 + 0x180);
    *G<u8>(t5 + 4) = 3;
    *G<u32>(t5 + 0x14) = r0 + 0x89;
    *G<u32>(t5 + 0x10) = t3;
    t7 = (u32)sub_1FFFC4(t4, t5, 3);
    *G<u8>(r0 + 0x84) = 1;
    return 1;
}

// 0x25abd8: machine-generated draft
// not decompiled yet: sub_1C3568, sub_259DA0, sub_25AD3C
GFUNC(0x25abd8, u32, sub_25ABD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t20{}, t21{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r3;
    t3 = vcall(r3, 2, 0x58, 4);
    r5 = r3;
    r7 = r0;
    r6 = r1;
    r4 = r2;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 0) = r4;
        t4 = (u32)sub_25AD3C(r0, r5, r7, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
        t5 = (u32)sub_259DA0(t4, r5);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t5 & 0x80000000;
        r4 = t4;
        r6 = 0;
        if ((s32)(t5 & 0x80000000) < (s32)0) goto L_25ad08;
        t6 = (u32)sub_1C3568(r4, 1, r2, r3);
        *G<u32>(r4 + 0x28) = t6;
        t7 = (u32)sub_1C3568(r4, 2);
        *G<u32>(r4 + 0x2c) = t7;
        t8 = (u32)sub_1C3568(r4, 4);
        *G<u32>(r4 + 0x30) = t8;
        t9 = (u32)sub_1C3568(r4, 8);
        *G<u32>(r4 + 0x34) = t9;
        t10 = (u32)sub_1C3568(r4, 0x10);
        *G<u32>(r4 + 0x38) = t10;
        t11 = (u32)sub_1C3568(r4, 0x20);
        *G<u32>(r4 + 0x3c) = t11;
        t12 = (u32)sub_1C3568(r4, 0x80);
        *G<u32>(r4 + 0x40) = t12;
        t13 = (u32)sub_1C3568(r4, 0x100);
        *G<u32>(r4 + 0x44) = t13;
        t14 = (u32)sub_1C3568(r4, 0x200);
        *G<u32>(r4 + 0x48) = t14;
        t15 = (u32)sub_1C3568(r4, 0x400);
        *G<u32>(r4 + 0x4c) = t15;
        t16 = (u32)sub_1C3568(r4, 0x800);
        *G<u32>(r4 + 0x50) = t16;
        t17 = (u32)sub_1C3568(r4, 0x1000);
        *G<u32>(r4 + 0x54) = t17;
        r1 = 0;
        r0 = r4;
        r2 = 0;
        r3 = 0;
    }
    return r0;
L_25ad08:
    if (r4 != 0) {
        t20 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t21 = *G<u32>(r4 + 4);
        t24 = vcallx(t21, 3, r4, *G<u32>(*G<u32>(t21) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return 0;
}

// 0x208ed8: machine-generated draft
// not decompiled yet: sub_11D1C0, sub_11D4DC, sub_11D638, sub_11D954, sub_123F28, sub_20CD48
GFUNC(0x208ed8, u32, sub_208ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(0x2ef7d8);
    r12 = r2;
    r7 = 0x2ef7d8;
    r4 = t1;
    r5 = t2;
    r6 = r3;
    r0 = t3;
    switch (r1) {
        case 0: goto L_208fec;
        case 1: goto L_208f20;
        case 2: goto L_208f40;
        case 3: goto L_208f58;
        case 4: goto L_208f58;
        case 5: goto L_208f70;
        case 6: goto L_208f70;
        case 7: goto L_208f88;
    }
    goto L_208fec;
L_208f20:
    t4 = (u32)sub_123F28(r12, r6, r4, r5);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t4;
    goto L_208fec;
L_208f40:
    t5 = (u32)sub_11D638(r4, r5, r2, r3);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    goto L_208fec;
L_208f58:
    t6 = (u32)sub_11D954(r4, r5, r2, r3);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    goto L_208fec;
L_208f70:
    t7 = (u32)sub_11D4DC(r4, r5, r2, r3);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    goto L_208fec;
L_208f88:
    t8 = (u32)sub_20CD48(r0, 0x880, 0xfffffffc, r3);
    t9 = (u32)sub_11D1C0(r4, r5, t8);
    t11 = (u32)HAND(Heap_FreeNonNull(*G<u32>(r7), t8));
    r2 = 0;
    r1 = 0;
    r0 = t11;
    r3 = 0;
    r6 = t8;
    goto L_208fec;
L_208fec:
    return 1;
}

// 0x15b880: machine-generated draft
// not decompiled yet: sub_1FEC30
GFUNC(0x15b880, u32, sub_15B880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x7c);
    r0 = t1;
    if (t1 != 0) {
        return sub_1FEC30(*G<u32>(r0 + 0x28), 0, r2, r3);
    }
    return r0;
}

// 0x107210: machine-generated draft
// not decompiled yet: sub_209D58, sub_209DF4, sub_20BC2C
GFUNC(0x107210, u32, sub_107210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t14{}, t15{}, t16{}, t2{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    u64 t10{}, t7{};
    float t17{}, t18{}, t19{}, t20{}, t21{};
    bool cnd_10734c{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u8>(t1 + 0x34);
    r4 = r0;
    f18 = 0.0f;
    f17 = 0.5f;
    r1 = t2;
    r0 = t1;
    if (t2 != 0) {
        t3 = (u32)sub_209DF4(r0 + 0x10, r1, r2, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r4 + 0x10);
            t5 = *G<u32>(t4 + 4);
            t6 = *G<u32>((t4 + ((t5 - 1) << 2)) + 0x58);
            t7 = (u64)(s64)(s32)0x55555556 * (s64)(s32)t6;
            t8 = *G<u32>((t4 + (t5 << 2)) + 0x58);
            t9 = *G<u32>(((t4 + (((t5 - 1) + ((t5 - 1) << 1)) << 2)) + ((t6 + (((u32)(t7 >> 32) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) - (((u32)(t7 >> 32) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) << 2))) << 2)) + 0x14);
            t10 = (u64)(s64)(s32)0x55555556 * (s64)(s32)t8;
            t11 = *G<u32>(((t4 + ((t5 + (t5 << 1)) << 2)) + (((((u32)(t10 >> 32) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) - (((u32)(t10 >> 32) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) << 2)) + t8) << 2)) + 0x14);
            t14 = (u32)sub_20BC2C(*G<u32>(r4 + 0x14) + 0x18, t11, t9, t8);
            r0 = t14;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r6 = (t5 - 1) + ((t5 - 1) << 1);
            r5 = (u32)(t10 >> 32) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f);
        }
        t15 = *G<u8>(r4 + 0x35);
        if (t15 != 0) { t16 = *G<u32>(r4 + 0x14); }
        if (t15 == 0) { t17 = *G<float>(r4 + 0x38); }
        if (t15 != 0) { t18 = subf_10E8C4(((t15 != 0) ? t16 : t15), r1, r2, r3); }
        t19 = *G<float>(r4 + 0x3c);
        *G<float>(r4 + 0x3c) = t19 + (((t15 != 0) ? t18 : ((t15 == 0) ? t17 : f0)) - t19) * 0.20000000298023224f;
        r0 = ((t15 != 0) ? t16 : t15);
        f1 = t19 + (((t15 != 0) ? t18 : ((t15 == 0) ? t17 : f0)) - t19) * 0.20000000298023224f;
        f2 = 0.20000000298023224f;
        f16 = (t19 + (((t15 != 0) ? t18 : ((t15 == 0) ? t17 : f0)) - t19) * 0.20000000298023224f) * f17;
        f0 = ((t15 != 0) ? t18 : ((t15 == 0) ? t17 : f0)) - t19;
    } else {
        t20 = *G<float>(r0 + 0x20);
        *G<float>(r4 + 0x3c) = f18;
        f0 = f18;
        f16 = t20 * f17;
    }
    t21 = sub_209D58(r0, r1, r2, r3, (!(f16 < f18) ? (f16 + f17) : ((f16 < f18) ? (f16 - f17) : f0)));
    t22 = *G<u32>(r4 + 0x28);
    if ((s32)((ftos(t21) + (u32)((s32)((t22 - 0x190) + ((t22 - 0x190) >> 0x1f)) >> 1)) + 0x190) > (s32)t22) { *G<u32>(r4 + 0x20) = (((s32)((ftos(t21) + (u32)((s32)((t22 - 0x190) + ((t22 - 0x190) >> 0x1f)) >> 1)) + 0x190) > (s32)t22) ? (t22 - 0x190) : (ftos(t21) + (u32)((s32)((t22 - 0x190) + ((t22 - 0x190) >> 0x1f)) >> 1))); }
    f0 = u2f(ftos(t21));
    r0 = t22;
    r1 = ftos(t21);
    r2 = (((s32)((ftos(t21) + (u32)((s32)((t22 - 0x190) + ((t22 - 0x190) >> 0x1f)) >> 1)) + 0x190) > (s32)t22) ? (t22 - 0x190) : (ftos(t21) + (u32)((s32)((t22 - 0x190) + ((t22 - 0x190) >> 0x1f)) >> 1)));
    r3 = 0;
    r12 = (t22 - 0x190) + ((t22 - 0x190) >> 0x1f);
    r5 = (ftos(t21) + (u32)((s32)((t22 - 0x190) + ((t22 - 0x190) >> 0x1f)) >> 1)) + 0x190;
    if ((s32)((ftos(t21) + (u32)((s32)((t22 - 0x190) + ((t22 - 0x190) >> 0x1f)) >> 1)) + 0x190) <= (s32)t22) {
        if ((s32)r2 < (s32)0) { *G<u32>(r4 + 0x20) = r3; }
        if ((s32)r2 >= (s32)0) { *G<u32>(r4 + 0x20) = r2; }
    }
    if ((s32)(((u32)((s32)r12 >> 1) - r1) + 0x190) > (s32)r0) { *G<u32>(r4 + 0x24) = (((s32)(((u32)((s32)r12 >> 1) - r1) + 0x190) > (s32)r0) ? (r0 - 0x190) : r0); }
    cnd_10734c = (s32)(((u32)((s32)r12 >> 1) - r1) + 0x190) > (s32)r0;
    r2 = ((u32)((s32)r12 >> 1) - r1) + 0x190;
    r0 = (((s32)(((u32)((s32)r12 >> 1) - r1) + 0x190) > (s32)r0) ? (r0 - 0x190) : r0);
    r1 = (u32)((s32)r12 >> 1) - r1;
    if (!(cnd_10734c)) {
        if ((s32)r1 < (s32)0) { *G<u32>(r4 + 0x24) = r3; }
        if ((s32)r1 >= (s32)0) { *G<u32>(r4 + 0x24) = r1; }
    }
    return r0;
}

// 0x1c2874: machine-generated draft
// not decompiled yet: sub_1FF7B8
GFUNC(0x1c2874, u32, sub_1C2874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c289c{}, cnd_1c29b8{};
    t1 = *G<u32>(0x2f01c0);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r9 = r1;
    r2 = t1;
    r4 = t2;
    r1 = t1 + (((r0 << 0x17) >> 0x17) << 2);
    if (t2 != 0) {
    L_1c289c:
        t3 = *G<u32>(r4 + 4);
        if (t3 != r0) { t4 = *G<u32>(r4); }
        cnd_1c289c = (t3 != r0) && (((t3 != r0) ? t4 : r4) != 0);
        r1 = t3;
        r4 = ((t3 != r0) ? t4 : r4);
        if (cnd_1c289c) goto L_1c289c;
    }
    t5 = *G<u32>(r4 + 0x20);
    r0 = t5;
    r5 = 0;
    if (t5 > 0) {
        r8 = 0x33b0e4;
        r6 = 0xe0;
        r7 = 4;
    L_1c28cc:
        t6 = *G<u8>(r4 + 0x424);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r4 + 0x24);
            r0 = t7;
            if (t7 > r5) {
                t8 = *G<u32>(r4 + 0x418);
                t9 = *G<u32>(r4 + 0x414);
                t10 = *G<u32>(r4 + 0x1c);
                t11 = *G<u32>(t9 + 0x10);
                t12 = *G<u32>(t10 + (r7 + ((r5 + (r5 << 1)) << 2)));
                t13 = *G<u32>(t11 + (r6 + (((t8 << 5) - (t8 + (t8 << 1))) << 3)));
                r0 = t13;
                r1 = t13 + t12;
                r2 = t12;
                r3 = r7 + ((r5 + (r5 << 1)) << 2);
                r12 = t8 + (t8 << 1);
                goto L_1c29a4;
            }
            t14 = *G<u32>(r4 + 0x28);
            r0 = t14;
            if (t14 <= r5) goto L_1c2994;
            t15 = *G<u32>(r4 + 0x41c);
            t16 = *G<u32>(r4 + 0x414);
            t17 = *G<u32>(r4 + 0x1c);
            t18 = *G<u32>(t16 + 0x10);
            t19 = *G<u32>(t17 + (r7 + ((r5 + (r5 << 1)) << 2)));
            r0 = *G<u32>(t18 + (r6 + (((t15 << 5) - (t15 + (t15 << 1))) << 3)));
            r2 = t18;
            r1 = t19;
            r3 = r7 + ((r5 + (r5 << 1)) << 2);
            r12 = t15 + (t15 << 1);
        } else {
            t21 = *G<u32>(r4 + 0x28);
            r0 = t21;
            if (t21 <= r5) goto L_1c2994;
            t22 = *G<u32>(r4 + 0x414);
            t23 = *G<u32>(r4 + 0x418);
            t24 = *G<u32>(r4 + 0x1c);
            t25 = *G<u32>(t22 + 0x10);
            t26 = *G<u32>(t24 + (r7 + ((r5 + (r5 << 1)) << 2)));
            t27 = *G<u32>(t25 + (r6 + (((t23 << 5) - (t23 + (t23 << 1))) << 3)));
            r1 = t26;
            r0 = t27;
            r2 = t24;
            r12 = r7 + ((r5 + (r5 << 1)) << 2);
            r3 = t25;
        }
        r1 = r1 + r0;
        goto L_1c29a4;
    L_1c2994:
        t28 = *G<u32>((r8 + (((r5 - r0) + ((r5 - r0) << 1)) << 2)) + 8);
        r0 = r8 + (((r5 - r0) + ((r5 - r0) << 1)) << 2);
        r1 = t28;
    L_1c29a4:
        t29 = (u32)sub_1FF7B8(r9, r1, r2, r3);
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t29 != 0) {
            t30 = *G<u32>(r4 + 0x20);
            cnd_1c29b8 = t30 > (r5 + 1);
            r0 = t30;
            r5 = r5 + 1;
            if (cnd_1c29b8) goto L_1c28cc;
        }
    }
    t31 = *G<u32>(r4 + 0x20);
    if (t31 != r5) { t32 = *G<u32>(r4 + 0x1c); }
    if (t31 != r5) { t33 = *G<u32>(((t31 == r5) ? 0xffffffff : ((t31 != r5) ? t32 : t31)) + (((t31 != r5) ? (r5 + (r5 << 1)) : r1) << 2)); }
    return ((t31 != r5) ? t33 : ((t31 == r5) ? 0xffffffff : ((t31 != r5) ? t32 : t31)));
}

// 0x23c4fc: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_23FED8, sub_2407A4, sub_2407F4
GFUNC(0x23c4fc, u32, sub_23C4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0xe);
    r5 = r0;
    r7 = r1;
    r0 = t1;
    if (t1 == 1) {
        r0 = 0xfff6003c + r2;
        r7 = (((s32)(0xfff6003c + r2) > (s32)0) ? (r1 - (0xfff6003c + r2)) : r7);
    }
    t2 = (u32)sub_209060(r5 + 0x10, r1, r2, r3);
    t3 = *G<u32>(r5 + 4);
    r6 = r5 + 0x10;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = t3;
    if (t3 != 0) {
        r10 = 0x7fff;
        r9 = 0;
        r8 = 1;
    L_23c548:
        t4 = *G<u32>(r4 + 0x68);
        t5 = *G<u8>(t4 + 0xd);
        r0 = t4;
        r1 = t5;
        if (t5 == 0) {
            t6 = *G<u32>(r0 + 0x30);
            r1 = t6;
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 0x2c);
                r0 = t7;
                r11 = t7;
                if ((s32)t7 > (s32)r7) {
                    t8 = *G<u32>(r4 + 0x20);
                    r0 = t8;
                    if (t8 != r10) goto L_23c5a4;
                }
                t10 = (u32)sub_23FED8(*G<u32>(r4 + 0x68), r1, r2, r3);
                t11 = *G<u32>(r4 + 0x68);
                t12 = *G<u8>(t11 + 0xc);
                if (t12 == 0) { t13 = (u32)sub_2407A4(t11, t12); }
                r0 = ((t12 == 0) ? t13 : t11);
                r1 = t12;
                r2 = 0;
                r3 = 0;
                r7 = r7 - r11;
                goto L_23c654;
            L_23c5a4:
                t14 = *G<u32>(r4);
                t15 = *G<u32>(r5);
                r0 = t14;
                r1 = t15;
                if ((t15 & lslr(r8, t14)) != 0) {
                    t16 = *G<u8>(r4 + 4);
                    r0 = t16;
                    if (t16 != 1) {
                        t17 = (u32)sub_2407F4(r4, 1, r2, r3);
                        r1 = 0;
                        r0 = t17;
                        r2 = 0;
                        r3 = 0;
                    }
                    t18 = (u32)sub_209060(r5 + 0x10, r1, r2, r3);
                    t19 = *G<u32>(r4 + 0x24);
                    t20 = *G<u32>(r4 + 0x28);
                    if ((t19 | t20) == 0) { *G<u32>(r5 + 4) = r9; }
                    if ((t19 | t20) == 0) { *G<u32>(r5 + 8) = r9; }
                    r0 = t19;
                    r11 = r5 + 0x10;
                    r1 = t20;
                    r2 = t19 | t20;
                    r3 = 0;
                    if ((t19 | t20) != 0) {
                        if (r1 != 0) {
                            *G<u32>(r1 + 0x24) = r0;
                            if (r0 == 0) { *G<u32>(r5 + 4) = r1; }
                        }
                        if (r0 != 0) {
                            t21 = *G<u32>(r4 + 0x28);
                            *G<u32>(r0 + 0x28) = t21;
                            if (t21 == 0) { *G<u32>(r5 + 8) = r0; }
                            r1 = t21;
                        }
                    }
                    t22 = *G<u32>(r4);
                    t23 = *G<u32>(r5);
                    *G<u32>(r5) = t23 & ~lslr(r8, t22);
                    *G<u16>(r5 + 0xc) = *G<u16>(r5 + 0xc) - 1;
                    t25 = (u32)sub_209040(r11, t23 & ~lslr(r8, t22), r2, r3);
                    r1 = 0;
                    r0 = t25;
                    r2 = 0;
                    r3 = 0;
                }
                t26 = *G<u32>(r4 + 0x2c);
                r2 = t26;
                if (t26 != 0) {
                    t28 = fcall(r2, r4, *G<u32>(r4 + 0x30));
                    r1 = 0;
                    r0 = t28;
                    r2 = 0;
                    r3 = 0;
                }
            }
        }
    L_23c654:
        t29 = *G<u32>(r4 + 0x28);
        r4 = t29;
        if (t29 != 0) goto L_23c548;
    }
    return sub_209040(r6, r1, r2, r3);
}

// 0x2a8f28: machine-generated draft
// not decompiled yet: sub_1C3C40, sub_2AB80C, sub_2AB8C0, sub_2AB90C, sub_2AB918, sub_2AB924, sub_2AB950, sub_2AB98C, sub_2AB9B4, sub_2AB9E0, sub_2AB9F8, sub_2ABA24, sub_2ABAC0, sub_2ABAE8
GFUNC(0x2a8f28, u32, sub_2A8F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t28{};
    bool cnd_2a8fa4{};
    const Frame fr(28);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    r6 = r2;
    r5 = r0;
    r7 = t1;
    r4 = r1;
    r8 = r3;
    if ((s32)r2 < (s32)0) goto L_2a9028;
    t3 = (u32)sub_2AB918(*G<u32>(r5 + 4), r1, r2, r3);
    t4 = *G<u32>(t3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((s32)t4 <= (s32)r6) goto L_2a9028;
    t6 = (u32)sub_2AB8C0(*G<u32>(r5 + 4), r6, r2, r3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t6 == 0) goto L_2a9024;
    t7 = (u32)sub_2AB80C(r0, r8, r2, r3);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    if (t7 == 0) goto L_2a9024;
    t8 = (u32)sub_2ABAE8(r0, r7, r2, r3);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r6 = t8;
    if (t8 == 0) goto L_2a9024;
    t9 = *G<u32>(r5 + 4);
    t10 = *G<u32>(r6);
    t11 = (u32)sub_2AB90C(t9, r1, r2, r3);
    t12 = *G<u32>(t11);
    r0 = t11;
    r5 = t10;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    if (t12 <= t10) goto L_2a9028;
    if (((r0 + (r5 << 3)) + 4) != 0) { t13 = *G<u32>((r0 + (r5 << 3)) + 8); }
    cnd_2a8fa4 = (((r0 + (r5 << 3)) + 4) == 0) || ((((((r0 + (r5 << 3)) + 4) != 0) ? t13 : r1) + 1) == 0);
    r1 = ((((r0 + (r5 << 3)) + 4) != 0) ? t13 : r1);
    r0 = (r0 + (r5 << 3)) + 4;
    if (cnd_2a8fa4) goto L_2a9028;
    t14 = *G<u32>(r0);
    *G<u32>(r4) = t14;
    *G<u32>(r4 + 4) = *G<u32>(r0 + 4);
    t16 = (u32)sub_2AB9E0(r6, t14, r2, r3);
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r5 = r4 + 0xc;
    if (t16 == 0) goto L_2a9030;
    *G<u8>(r4 + 0x11) = *G<u8>(r0);
    *G<u8>(r4 + 0x12) = *G<u8>(r0 + 4);
    *G<u8>(r4 + 0x13) = *G<u8>(r0 + 8);
    *G<u32>(r4 + 8) = *G<u32>(r0 + 0xc);
    *G<u8>(r4 + 0x14) = *G<u8>(r0 + 0x10);
    t22 = *G<u8>(r0 + 0x11);
    *G<u8>(r4 + 0x15) = t22;
    *G<u8>(r4 + 0x16) = *G<u8>(r0 + 0x12);
    t24 = (u32)sub_1C3C40(r5, r0 + 0x20, t22, r3);
    r2 = 0;
    r1 = 0;
    r0 = t24;
    r3 = 0;
L_2a9020:
    r0 = 1;
L_2a9024:
    return r0;
L_2a9028:
    return 0;
L_2a9030:
    t25 = (u32)sub_2AB98C(r6, r1, r2, r3);
    *G<u8>(r4 + 0x11) = t25;
    t26 = (u32)sub_2ABAC0(r6);
    *G<u8>(r4 + 0x12) = t26;
    t27 = (u32)sub_2ABA24(r6);
    *G<u8>(r4 + 0x13) = t27;
    t28 = subf_2ABA4C(r6);
    *G<float>(r4 + 8) = t28;
    t29 = (u32)sub_2AB9B4(r6);
    *G<u8>(r4 + 0x14) = t29;
    t30 = (u32)sub_2AB924(r6);
    *G<u8>(r4 + 0x15) = t30;
    t31 = (u32)sub_2AB9F8(r6);
    *G<u8>(r4 + 0x16) = t31;
    t32 = (u32)sub_2AB950(r6);
    t33 = (u32)sub_1C3C40(r5, t32);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_2a9020;
}

// 0x10bd5c: machine-generated draft
// not decompiled yet: sub_20635C, sub_2072E0, sub_20746C
GFUNC(0x10bd5c, u32, sub_10BD5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t4{}, t5{}, t7{}, t8{};
    u32 fl_10bd5ca{}, fl_10bd5cb{};
    t1 = *G<u16>(r0 + 0x30);
    fl_10bd5ca = t1;
    fl_10bd5cb = 0x4000;
    r4 = r0;
    r5 = 0x7000;
    r0 = t1;
    if (t1 != 0x4000) {
        if ((s32)fl_10bd5ca < (s32)fl_10bd5cb) {
            r5 = 0x3000;
            if (r0 == 0x1000) goto L_10bd9c;
            if (r0 != 0x2000) goto L_10be4c;
            goto L_10bdd0;
        }
        if (r0 != 0x5000) goto L_10be4c;
        goto L_10be38;
    L_10bd9c:
        t2 = *G<u32>(r4 + 0x1c);
        r1 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_20746C(*G<u32>(r4 + 4), r1, r2, r3);
            r0 = 0x2000;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            goto L_10be1c;
        }
        t5 = *G<u32>(r4 + 0x24);
        r1 = t5;
        if (t5 != 0) goto L_10bdf0;
    L_10bdc8:
        *G<u16>(r4 + 0x30) = r5;
        goto L_10be74;
    L_10bdd0:
        t7 = (u32)sub_20635C(*G<u32>(r4 + 4), r1, r2, r3);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t7 != 0) goto L_10be4c;
        t8 = *G<u32>(r4 + 0x24);
        r1 = t8;
        if (t8 == 0) goto L_10bdc8;
    L_10bdf0:
        t10 = (u32)sub_20746C(*G<u32>(r4 + 4), r1, r2, r3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        goto L_10bdc8;
    }
    t11 = *G<u32>(r4 + 0x20);
    r1 = t11;
    if (t11 == 0) goto L_10be24;
    t13 = (u32)sub_20746C(*G<u32>(r4 + 4), r1, r2, r3);
    r0 = 0x5000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_10be1c:
    *G<u16>(r4 + 0x30) = r0;
    goto L_10be84;
L_10be24:
    t14 = *G<u32>(r4 + 0x34);
    r0 = t14;
    if (t14 != 0) goto L_10be68;
L_10be30:
    *G<u16>(r4 + 0x30) = r5;
    goto L_10be84;
L_10be38:
    t16 = (u32)sub_20635C(*G<u32>(r4 + 4), r1, r2, r3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t16 == 0) goto L_10be5c;
L_10be4c:
    t17 = *G<u16>(r4 + 0x30);
    r0 = t17;
    if (t17 != 0x3000) goto L_10be84;
    goto L_10be74;
L_10be5c:
    t18 = *G<u32>(r4 + 0x34);
    r0 = t18;
    if (t18 == 0) goto L_10be30;
L_10be68:
    t19 = fcall(r0);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_10be30;
L_10be74:
    t20 = *G<u32>(r4 + 0x18);
    r0 = t20;
    r6 = (((t20 & 0x10000000) == 0) ? 1 : r6);
    if ((t20 & 0x10000000) == 0) goto L_10be88;
L_10be84:
    r6 = 0;
L_10be88:
    t21 = *G<u32>(r4 + 8);
    r5 = t21;
    if (t21 != 0) {
    L_10be94:
        t22 = (u32)sub_2072E0(r5, r6, r2, r3);
        t23 = *G<u32>(r5 + 0x5a8);
        r0 = (t23 & 0x20000) >> 0x11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (((t23 & 0x20000) >> 0x11) != 0) {
            t24 = *G<u32>(r4 + 4);
            t25 = *G<u8>(t24 + 0x149);
            *G<u8>(t24 + 0x149) = t25 | 8;
            t26 = *G<u32>(r5 + 0x5a8);
            *G<u32>(r5 + 0x5a8) = t26 & 0xfffdffff;
            r0 = t26 & 0xfffdffff;
            r1 = t25 | 8;
        }
        t27 = *G<u32>(r5);
        r5 = t27;
        if (t27 != 0) goto L_10be94;
    }
    return r0;
}

// 0x1c7394: machine-generated draft
// not decompiled yet: sub_1BB3B0, sub_1E7FCC, sub_1E8188, sub_1ED578, sub_1F2834, sub_1F293C
GFUNC(0x1c7394, u32, sub_1C7394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t10{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(184);   // 184 bytes of locals
    t2 = (u32)sub_1ED578(*G<u32>(0x2ef478), r1, r2, r3);
    r6 = r0;
    r7 = r2;
    r5 = r1;
    r10 = 0x2ef478;
    r3 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if ((t2 + 1) != 0) {
        t3 = (u32)sub_1F293C(fr + 0x18, r1, r2, r3);
        *G<u32>(t3 + 0x38) = 0;
        *G<u32>(t3 + 0x3c) = 0;
        t4 = *G<u32>(r10);
        t5 = (u32)sub_1F2834(t4, r5, fr + 8);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r8 = fr + 8;
        r11 = t4;
        r9 = 0;
        r4 = 1;
        if (t5 != 0) {
            *G<u32>(fr + 0) = r4;
            t6 = (u32)sub_1BB3B0(r11, r5, r8, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t6;
        }
        r0 = *G<u32>(r10);
        r4 = r5;
        if (r5 < 8) {
            if ((s32)r4 >= (s32)0) {
                r1 = r6 + (r4 << 1);
                r5 = (r6 + (r4 << 1)) + 0x1100;
                r2 = ((r7 == 0) ? r4 : r2);
                if (r7 != 0) {
                    *G<u16>(r5 + 0x10) = *G<u16>(fr + 0x58);
                    t9 = *G<u16>(fr + 0x5e);
                    *G<u16>(r5 + 0x20) = t9;
                    r0 = t9;
                } else {
                    t10 = (u32)sub_1E8188(r0, 0x2a, r2, fr + 0);
                    *G<u16>(r5 + 0x10) = *G<u16>(fr + 0);
                    t13 = (u32)sub_1E8188(*G<u32>(r10), 0x2b, r4, fr + 0);
                    t14 = *G<u16>(fr + 0);
                    *G<u16>(r5 + 0x20) = t14;
                    r3 = 0;
                    r1 = 0;
                    r0 = t14;
                    r2 = 0;
                }
                t15 = (u32)(s32)*G<s16>(fr + 0x58);
                r5 = (((s32)t15 < (s32)0) ? 0 : t15);
                r7 = 0x3e7;
                r2 = r4;
                if ((s32)t15 >= (s32)0) {
                    r5 = (((s32)r5 >= (s32)0x3e8) ? r7 : r5);
                }
                *G<u16>(fr + 0) = r5;
                t17 = (u32)sub_1E7FCC(*G<u32>(r10), 0x2a, r2, fr + 0);
                t18 = (u32)(s32)*G<s16>(fr + 0x5e);
                r0 = t17;
                r3 = 0;
                r1 = 0;
                r2 = r4;
                r6 = (((s32)t18 < (s32)0) ? 0 : t18);
                if ((s32)t18 >= (s32)0) {
                    r6 = (((s32)r6 >= (s32)0x3e8) ? r7 : r6);
                }
                *G<u16>(fr + 0) = r6;
                t20 = (u32)sub_1E7FCC(*G<u32>(r10), 0x2b, r2, fr + 0);
                *G<u8>(fr + 4) = 0;
                HAND(Table_WriteBytes(*G<u32>(r10), 0x2c, r4, fr + 4));
                r0 = 0;
                r3 = 0;
                r1 = 0;
                r2 = 0;
            }
        }
    }
    return r0;
}

// 0x20c544: machine-generated draft
// not decompiled yet: sub_209394, sub_2093B8, sub_2093C4, sub_20B9C8, sub_20D308, sub_20DCD8
GFUNC(0x20c544, u32, sub_20C544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r3;
    t2 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2eff10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2, t2 >> 0x1f); }
    t4 = *G<u32>(fr + 0);
    t6 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2d1d50), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_20D308(t6, t6 >> 0x1f); }
    t8 = *G<u32>(fr + 0);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = 0x2ef758;
    r3 = 0;
    r8 = t4;
    r0 = t8;
    r1 = t6 >> 0x1f;
    r2 = 0;
    if (t4 == t8) goto L_20c5e8;
    *G<u32>(r4 + 0xb94) = 0xffffffff;
    *G<u32>(r4 + 0xb90) = r5;
    r0 = 0xffffffff;
L_20c5a4:
    t10 = (u32)sub_20DCD8(*G<u32>(r7), r1, r2, r3);
    t11 = *G<u32>(r4 + 0xb90);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t11 != 0) goto L_20c5a4;
    t13 = (u32)sub_20B9C8(r4, *G<u32>(r4 + 0xb94), r2, r3);
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r5 = t13;
    if (t13 != 0) {
        t14 = (u32)sub_2093B8(r0, r1, r2, r3);
        t15 = (u32)sub_209394(r5, 1);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    r0 = *G<u32>(r4 + 0xb94);
L_20c5e4:
    return r0;
L_20c5e8:
    t17 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t17 + 1;
    if (((t17 + 1) + 1) == 0) { *G<u32>(r4 + 4) = ((((t17 + 1) + 1) == 0) ? 1 : (t17 + 1)); }
    t21 = vcall(*G<u32>(r4 + 0xd0), 2, ((((t17 + 1) + 1) == 0) ? 1 : (t17 + 1)), r5);
    r0 = ((t21 == 0) ? 0xffffffff : t21);
    r2 = 0;
    r7 = ((((t17 + 1) + 1) == 0) ? 1 : (t17 + 1));
    r1 = 0;
    r3 = t21;
    if (t21 == 0) goto L_20c5e4;
    t22 = *G<u32>(r4 + 8);
    if (t22 == 0) { *G<u32>(r0) = 0; }
    r1 = t22;
    r12 = 0;
    if (t22 != 0) {
        if (r1 == r0) goto L_20c67c;
        t23 = *G<u32>(r1);
        r2 = t23;
        if (t23 != 0) {
        L_20c650:
            if (r2 == r0) goto L_20c67c;
            t24 = *G<u32>(r2);
            r1 = r2;
            r2 = t24;
            if (t24 != 0) goto L_20c650;
        }
        *G<u32>(r0) = r12;
        if (r1 != 0) { *G<u32>(r1) = r3; }
        if (r1 != 0) goto L_20c67c;
    }
    *G<u32>(r4 + 8) = r3;
L_20c67c:
    t25 = *G<u16>(r4);
    *G<u16>(r4) = t25 + 1;
    r0 = t25 + 1;
    if (r6 != 0) {
        t26 = (u32)sub_209394(r3, 0, r2, r3);
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
    } else {
        t27 = (u32)sub_2093B8(r3, r1, r2, r3);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r7;
}

// 0x1eb260: machine-generated draft
// not decompiled yet: sub_1FF3A4, sub_203950, sub_20BDE8
GFUNC(0x1eb260, u32, sub_1EB260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{};
    float f3{}, f4{}, f5{}, f6{}, f16{}, f17{};
    u32 t18{}, t7{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<float>(r0 + 0x28);
    *G<float>(fr + 0xc) = t1 - *G<float>(r0 + 0x1c);
    t3 = *G<float>(r0 + 0x2c);
    *G<float>(fr + 0x10) = t3 - *G<float>(r0 + 0x20);
    t5 = *G<float>(r0 + 0x30);
    t6 = *G<float>(r0 + 0x24);
    *G<float>(fr + 0x14) = t5 - t6;
    t7 = (u32)sub_1FF3A4(fr + 0xc, r1, r2, r3, t5 - t6, t6, 0, 0, f2);
    t8 = *G<float>(r0 + 0x34);
    t9 = *G<float>(fr + 0xc);
    t10 = *G<float>(r0 + 0x38);
    t11 = *G<float>(fr + 0x10);
    t12 = *G<float>(r0 + 0x3c);
    t13 = *G<float>(fr + 0x14);
    *G<float>(fr + 0) = t8 - (((t8 * t9) + t10 * t11) + t12 * t13) * t9;
    *G<float>(fr + 4) = t10 - (((t8 * t9) + t10 * t11) + t12 * t13) * t11;
    *G<float>(fr + 8) = t12 - (((t8 * t9) + t10 * t11) + t12 * t13) * t13;
    r4 = r0;
    f0 = t8 - (((t8 * t9) + t10 * t11) + t12 * t13) * t9;
    f1 = t10 - (((t8 * t9) + t10 * t11) + t12 * t13) * t11;
    r1 = f2u((t8 - (((t8 * t9) + t10 * t11) + t12 * t13) * t9));
    r2 = fr + 0;
    r3 = 0;
    f2 = t12 - (((t8 * t9) + t10 * t11) + t12 * t13) * t13;
    f3 = ((t8 * t9) + t10 * t11) + t12 * t13;
    f4 = t9;
    f5 = t13;
    f6 = t11;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = 0x3727c5ac;
    if ((s32)f2u((t8 - (((t8 * t9) + t10 * t11) + t12 * t13) * t9)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r1 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            r3 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r0) {
                r3 = f2u(f1);
                if (f2u(f1) < r1) {
                    r3 = f2u(f2);
                    if ((s32)f2u(f2) < (s32)r0) {
                        r0 = f2u(f2);
                        if (f2u(f2) < r1) goto L_1eb378;
                    }
                }
            }
        }
    }
    t14 = sub_203950(r2, r1, r2, r3, f0, f1, 0, 0, f2);
    *G<float>(fr + 0) = *G<float>(fr + 0) * (f17 / (!(t14 <= f16) ? sqrtf(t14) : f16));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (f17 / (!(t14 <= f16) ? sqrtf(t14) : f16));
    t17 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t17 * (f17 / (!(t14 <= f16) ? sqrtf(t14) : f16));
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t17 * (f17 / (!(t14 <= f16) ? sqrtf(t14) : f16));
    f1 = t17;
    f16 = (!(t14 <= f16) ? sqrtf(t14) : f16);
    goto L_1eb3bc;
L_1eb378:
    if (!(fabsf(f6) > fabsf(f5)) || !(fabsf(f6) > fabsf(f4))) { *G<float>(fr + 0) = f16; }
    if (!(fabsf(f6) > fabsf(f5)) || !(fabsf(f6) > fabsf(f4))) { *G<float>(fr + 4) = f17; }
    if (!(fabsf(f6) > fabsf(f5)) || !(fabsf(f6) > fabsf(f4))) { *G<float>(fr + 8) = f16; }
    f0 = fabsf(f6);
    f2 = fabsf(f5);
    f1 = fabsf(f4);
    if (!(!(fabsf(f6) > fabsf(f5)) || !(fabsf(f6) > fabsf(f4)))) {
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = ((f5 > f16) ? -1.0f : f17);
        r0 = fr + 4;
        f0 = f16;
        f17 = ((f5 > f16) ? -1.0f : f17);
    }
L_1eb3bc:
    t18 = (u32)sub_20BDE8(r4 + 0x34, fr + 0, r2, r3);
    return t18;
}

// 0x176914: machine-generated draft
// not decompiled yet: sub_1DBCAC, sub_1FB13C, sub_200B2C, sub_205640, sub_2096D8, sub_20BDE8
GFUNC(0x176914, u32, sub_176914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t17{}, t18{}, t2{}, t21{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{};
    bool cnd_17698c{}, cnd_1769c4{};
    const Frame fr(64);   // 64 bytes of locals
    if (r1 == 0) return r0;
    t1 = (u32)sub_1FB13C(r1, r1, r2, r3);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xa0); }
    r4 = r0;
    r5 = r1;
    r2 = t2;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if ((t1 == 0) || (t2 == 0)) goto L_1769b8;
    t3 = *G<u32>(r4 + 0xa4);
    *G<u32>(r4 + 0xa8) = t3;
    *G<u32>(r4 + 0xa4) = r5;
    r0 = t3;
    if (r5 == t3) goto L_1769b8;
    t4 = *G<u32>(r5 + 0x4dc);
    t5 = *G<u8>(r5 + 0x4f4);
    r3 = t4;
    r12 = t5;
    r0 = 0;
L_176968:
    t6 = *G<u32>(r4 + (r0 << 3));
    r1 = t6;
    if (t6 == 0) goto L_1769c4;
    t7 = *G<u32>(r1 + 0xc);
    r6 = t7;
    if (t7 != r3) goto L_1769c4;
    t8 = *G<u8>(r1 + 0x4f4);
    r1 = t8;
    if (t8 != r12) goto L_1769c4;
    cnd_17698c = (r4 + (r0 << 3)) == 0;
    r0 = r4 + (r0 << 3);
    if (cnd_17698c) goto L_1769d0;
    t9 = *G<u32>(r2);
    t10 = *G<u32>(r0);
    if (t9 != t10) { t11 = *G<u8>(r2 + 4); }
    r1 = t9;
    r0 = ((t9 != t10) ? t11 : t10);
    if ((t9 == t10) || (((t9 != t10) ? t11 : t10) == 0)) goto L_1769d0;
    t12 = (u32)sub_1DBCAC(r4, r5, r2, r3);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
L_1769b8:
    return r0;
L_1769c4:
    cnd_1769c4 = (s32)(r0 + 1) < (s32)0x14;
    r0 = r0 + 1;
    if (cnd_1769c4) goto L_176968;
L_1769d0:
    t14 = *G<float>(*G<u32>(r5 + 4) + 0x2c);
    *G<u8>(r4 + 0x12d) = 1;
    if (t14 == 0.0f) { *G<float>(r4 + 0x100) = 1.0f; }
    r0 = r4 + 0xdc;
    f16 = 0.0f;
    f1 = 1.0f;
    r12 = 1;
    f0 = t14;
    r1 = r4 + 0x100;
    r2 = 2;
    r3 = 0;
    if (t14 != 0.0f) {
        *G<float>(r0 + 8) = f16;
        *G<float>(r0 + 0xc) = f1;
        *G<float>(r0 + 0x14) = f0;
        *G<float>(r0 + 0x1c) = f16;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = r12;
        *G<float>(r0 + 0x18) = f16;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f2 = f16;
        f3 = f16;
        f0 = f16;
    }
    t17 = (u32)sub_200B2C(fr + 0x18, *G<u32>(*G<u32>(r4 + 0xa0)), r2, r3);
    t18 = (u32)sub_20BDE8(r4 + 0x104, fr + 0x18);
    t21 = (u32)sub_205640(fr + 8, *G<u32>(*G<u32>(r4 + 0xa0)), 0);
    *G<u32>(r4 + 0x110) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x114) = *G<u32>(fr + 0xc);
    t24 = (u32)sub_2096D8(r4, 0, 0, 0, f16);
    return t24;
}

// 0x1e0da0: machine-generated draft
// not decompiled yet: sub_15A84C, sub_15A870, sub_15A8DC, sub_1E6B70
GFUNC(0x1e0da0, u32, sub_1E0DA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    if (r1 == 0) return r0;
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0xc8));
    if (t3 > r1) { *G<u32>(t1 + 0xd0) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xd8) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xc4, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0xd4) = t4;
    t5 = *G<u8>(t4 + 0xc);
    t6 = *G<u8>(t4 + 0xb);
    t7 = *G<u8>(t4 + 0xd);
    t8 = *G<u8>(t4 + 0xe);
    t9 = *G<u8>(t4 + 0xf);
    t10 = *G<u8>(t4 + 0x11);
    t11 = *G<u8>(t4 + 0x10);
    t12 = *G<u8>(t4 + 0x12);
    t13 = *G<u32>(t4);
    t15 = (u32)sub_1E6B70(r2, r0, *G<u16>(t4 + 8), t13);
    t16 = *G<u32>(t4 + 4);
    r8 = r0;
    r9 = r2;
    r5 = ((((((t6 | (r6 & 0xffffff00)) & 0xffff00ff) | ((t5 << 8) & 0xff00)) & 0xff00ffff) | ((t7 << 0x10) & 0xff0000)) & 0xffffff) | (t8 << 0x18);
    r1 = 0;
    r3 = 0;
    r4 = t4;
    r0 = t16;
    r2 = 0;
    r6 = ((((((t9 | (r7 & 0xffffff00)) & 0xffff00ff) | ((t11 << 8) & 0xff00)) & 0xff00ffff) | ((t10 << 0x10) & 0xff0000)) & 0xffffff) | (t12 << 0x18);
    if ((t16 & 1) != 0) {
        *G<u8>(fr + 0) = r5;
        *G<u8>(fr + 1) = (r5 << 0x10) >> 0x18;
        *G<u8>(fr + 2) = (r5 << 8) >> 0x18;
        *G<u8>(fr + 3) = r5 >> 0x18;
        t17 = (u32)sub_15A84C(r9, r8, fr + 0, r5 >> 0x18);
        r0 = t17;
        r1 = 0;
        r3 = 0;
        r2 = 0;
    }
    t18 = *G<u32>(r4 + 4);
    r0 = t18;
    if ((t18 & 2) != 0) {
        *G<u8>(fr + 0) = r6;
        *G<u8>(fr + 1) = (r6 << 0x10) >> 0x18;
        *G<u8>(fr + 2) = (r6 << 8) >> 0x18;
        *G<u8>(fr + 3) = r6 >> 0x18;
        t19 = (u32)sub_15A870(r9, r8, fr + 0, r6 >> 0x18);
        r0 = t19;
        r1 = 0;
        r3 = 0;
        r2 = 0;
    }
    t20 = *G<u8>(r4 + 0xa);
    r2 = t20;
    if (t20 != 0xff) {
        return sub_15A8DC(r9, r8, r2, *G<u32>(fr));
    }
    return r0;
}

// 0x263ae4: machine-generated draft
// not decompiled yet: sub_1BDC24, sub_1BDC80, sub_1BDC9C, sub_1FFF68, sub_268974, sub_26F838, sub_26F880, sub_26F948, sub_26FA38
GFUNC(0x263ae4, u32, sub_263AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t27{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_263b94{};
    const Frame fr(88);   // 80 bytes of locals, 2 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x54);
    *G<u32>(fr + 0x18) = 0xffffffff;
    *G<u32>(fr + 0x1c) = 0;
    t3 = *G<u32>(r2);
    t5 = (u32)sub_1BDC9C(*G<u32>(r0 + 0xa4), t3, r2, r3);
    t6 = *G<u32>(r1 + 0x9c);
    *G<u32>(fr + 0x18) = t6;
    *G<u32>(fr + 0x1c) = t5;
    r4 = r0;
    r9 = r1;
    r7 = 0;
    r10 = t1;
    r8 = t2;
    r5 = r2;
    r6 = r3;
    r11 = t5;
    r0 = fr + 0x18;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    if (t5 != 0) {
        t7 = *G<u32>(r4 + 0xa4);
        t8 = *G<u32>(r4 + 4);
        t10 = (u32)sub_268974(r11, *G<u32>(r6), t8, (((t7 + 0) != 0) ? (t7 + 0xc) : t7));
        r0 = t10;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        if (t10 == 0) goto L_263b6c;
        goto L_263b7c;
    }
    r0 = ((r10 == 0) ? 7 : r0);
    if (r10 == 0) goto L_263c64;
    goto L_263b78;
L_263b6c:
    r0 = ((r10 == 0) ? 8 : r0);
    if (r10 == 0) goto L_263c64;
L_263b78:
    r7 = 1;
L_263b7c:
    t11 = *G<u32>(fr + 0x50);
    r0 = ((t11 == 0) ? 1 : t11);
    if (t11 != 0) {
        if (r0 != 1) {
            cnd_263b94 = r0 == 2;
            r0 = ((r0 == 2) ? 0 : r0);
            if (cnd_263b94) goto L_263ba8;
        }
        r0 = 0;
        r8 = 0;
    }
L_263ba8:
    t12 = *G<u32>(r6);
    *G<u8>(fr + 4) = r0;
    *G<u32>(fr + 0) = t12;
    *G<u32>(fr + 0xc) = r4 + 0x10;
    *G<u32>(fr + 8) = r8;
    t13 = *G<u32>(r5);
    *G<u32>(fr + 0x10) = t13;
    r2 = t12;
    r1 = r4 + 0x10;
    r0 = t13;
    if (r7 != 0) {
        *G<u32>(fr + 0x20) = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x24) = *G<u32>(r4 + 0xa4);
        *G<u32>(fr + 0x28) = fr + 0x18;
        t16 = (u32)sub_26F880(r9, fr + 0x20, fr + 0, r3);
        r0 = t16;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    } else {
        t17 = (u32)sub_26FA38(r9, r11, fr + 0, 1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t17;
    }
    t19 = (u32)sub_1BDC80(r9, r1, r2, r3, (float)(s32)f2u(*G<float>(r5 + 0x10)) * 0.007874015718698502f);
    t21 = (u32)sub_1BDC24(r9, *G<u8>(r5 + 0x14));
    t23 = (u32)sub_1FFF68(r9, *G<u8>(r5 + 0x15));
    t25 = (u32)sub_26F838(r9, *G<u8>(r6 + 8));
    t26 = (u32)(s32)*G<s8>(r6 + 9);
    t27 = (u32)sub_26F948(r9, t26);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_263c64:
    return r0;
}

// 0x127a3c: machine-generated draft
GFUNC(0x127a3c, u32, sub_127A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{};
    u32 t1{}, t19{}, t2{}, t4{}, t6{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t3{}, t7{}, t9{};
    bool cnd_127a3c{}, cnd_127ae4{}, cnd_127b18{}, cnd_127b90{};
    if (r1 == 0) { t1 = *G<u8>(r0 + 0xf61); }
    t2 = (u32)(s32)*G<s8>(r0 + 0xf63);
    cnd_127a3c = ((r1 == 0) && (((r1 == 0) ? t1 : r12) == 0)) && (t2 == 0);
    r4 = r0 + 0xf00;
    r12 = ((r1 == 0) ? t1 : r12);
    r3 = t2;
    if (!(cnd_127a3c)) {
        f1 = 1.0f;
        f0 = 0.0f;
        if (r3 != 0) {
            t3 = *G<float>(r0 + 0xf64);
            r3 = r0 + 0xc00;
            f0 = (f1 - t3) * 0.5f;
            f2 = f1 - t3;
        }
        t4 = (u32)(s32)*G<s8>(r4 + 0x62);
        r3 = t4 + (t4 << 1);
        r12 = 0x2d1e40 + ((t4 + (t4 << 1)) << 4);
        r6 = 0x3727c5ac;
        r5 = 0;
    L_127a98:
        *G<float>((r2 + (r5 << 5)) + 8) = *G<float>(r12);
        t6 = *G<u8>(r4 + 0x62);
        t7 = *G<float>(r12 + 4);
        *G<float>((r2 + (r5 << 5)) + 0xc) = ((t6 != 0) ? (f1 - t7) : t7);
        t8 = *G<u8>(r4 + 0x63);
        r3 = (r2 + (r5 << 5)) + 8;
        f2 = ((t6 != 0) ? (f1 - t7) : t7);
        r12 = r12 + 8;
        r7 = t8;
        if (t8 != 0) {
            t9 = *G<float>(r3);
            f2 = (((s32)f2u(fabsf(t9)) < (s32)r6) ? (t9 + f0) : t9);
            f3 = fabsf(t9);
            r7 = f2u(fabsf(t9));
            if ((s32)f2u(fabsf(t9)) >= (s32)r6) {
                cnd_127ae4 = (s32)r6 <= (s32)f2u(fabsf((f2 - f1)));
                f3 = fabsf((f2 - f1));
                r7 = f2u(fabsf((f2 - f1)));
                f2 = (((s32)r6 > (s32)f2u(fabsf((f2 - f1)))) ? (f2 - f0) : f2);
                if (cnd_127ae4) goto L_127b00;
            }
            *G<float>(r3) = f2;
        L_127b00:
            t10 = *G<float>(r3 + 4);
            f2 = (((s32)f2u(fabsf(t10)) < (s32)r6) ? (t10 + f0) : t10);
            f3 = fabsf(t10);
            r7 = f2u(fabsf(t10));
            if ((s32)f2u(fabsf(t10)) >= (s32)r6) {
                cnd_127b18 = (s32)r6 <= (s32)f2u(fabsf((f2 - f1)));
                f3 = fabsf((f2 - f1));
                r7 = f2u(fabsf((f2 - f1)));
                f2 = (((s32)r6 > (s32)f2u(fabsf((f2 - f1)))) ? (f2 - f0) : f2);
                if (cnd_127b18) goto L_127b34;
            }
            *G<float>(r3 + 4) = f2;
        }
    L_127b34:
        if (r1 != 0) {
            t11 = *G<float>(r1 + 0xc);
            t12 = *G<float>(r3);
            t13 = *G<float>(r1);
            t14 = *G<float>(r1 + 0x10);
            t15 = *G<float>(r3 + 4);
            t16 = *G<float>(r1 + 4);
            t17 = *G<float>(r1 + 0x14);
            t18 = *G<float>(r1 + 8);
            *G<float>(r3) = ((t13 * t12) + t16 * t15) + t18;
            *G<float>(r3 + 4) = ((t11 * t12) + t14 * t15) + t17;
            f5 = (t11 * t12) + t14 * t15;
            f2 = ((t13 * t12) + t16 * t15) + t18;
            f4 = (t13 * t12) + t16 * t15;
            f6 = t14;
            f3 = ((t11 * t12) + t14 * t15) + t17;
            f9 = t16;
            f7 = t17;
            f8 = t18;
        }
        t19 = *G<u8>(r4 + 0x62);
        r7 = t19;
        if (t19 != 0) {
            t20 = *G<float>(r3 + 4);
            *G<float>(r3 + 4) = f1 - t20;
            f2 = f1 - t20;
        }
        cnd_127b90 = (s32)(r5 + 1) < (s32)6;
        r5 = r5 + 1;
        if (cnd_127b90) goto L_127a98;
        *G<u8>(r0 + 0xf61) = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r2));
        *G<u8>(r0 + 0xf63) = 0;
        r2 = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r2));
        r1 = 0;
    }
    return r0;
}

// 0x18f2d0: machine-generated draft
// not decompiled yet: sub_13F540, sub_1EC9BC, sub_205000, sub_205AAC, sub_296118
GFUNC(0x18f2d0, u32, sub_18F2D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{};
    const Frame fr(44);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    r4 = r0;
    r7 = r1;
    r8 = r2;
    r5 = r3;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EC9BC(r4 + 0x368, r1, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    if (r5 != 0) {
        t3 = *G<u32>(r4 + 0x4a8);
        if (t3 != 0) { t4 = (u32)HAND(Game_Free_B(t3)); }
        t5 = *G<u32>(r8);
        t6 = *G<u32>(r8 + 4);
        t7 = *G<u32>(r8 + 8);
        t8 = *G<u32>(r8 + 0xc);
        *G<u32>(r4 + 0x4ac) = t5;
        *G<u32>(r4 + 0x4b0) = t6;
        *G<u32>(r4 + 0x4b4) = t7;
        *G<u32>(r4 + 0x4b8) = t8;
        t9 = (u32)sub_205000(r7, t6, t7, t8);
        t10 = (u32)HAND(Game_Alloc((t9 << 1) + 2));
        *G<u32>(r4 + 0x4a8) = t10;
        *G<u16>(t10 + (t9 << 1)) = 0;
        t12 = (u32)sub_13F540(*G<u32>(r4 + 0x4a8), r7, t9);
        r0 = t12;
        r6 = r4 + 0x4a8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = t9;
    }
    t13 = *G<u8>(r4 + 0x3b9);
    t14 = *G<float>(r4 + 0x3b0);
    t15 = *G<float>(r4 + 0x3b4);
    t16 = *G<float>(r4 + 0x3b8);
    t17 = (u32)sub_205AAC(r4 + 0x388, t13 << 0x1c, r8, r3);
    t18 = (u32)sub_296118(r4 + 0x388, r4 + 0x368, r7, r8);
    *G<float>(r4 + 0x3b0) = t14;
    *G<float>(r4 + 0x3b4) = t15;
    *G<float>(r4 + 0x3b8) = t16;
    *G<u8>(r4 + 0x3b9) = (*G<u8>(r4 + 0x3b9) & 0xfffffffc) | (t13 & 3);
    t20 = *G<u16>(r4 + 0x36c);
    t21 = *G<u16>(r4 + 0x49e);
    r2 = t21;
    r1 = r4 + 0x464;
    r0 = (u32)((s32)((t20 - t21) + ((t20 - t21) >> 0x1f)) >> 1);
    r5 = t13 & 3;
    r6 = (t13 << 0x1c) >> 0x1e;
    f16 = t14;
    f17 = t15;
    f18 = t16;
    r3 = t20;
    r4 = r4 + 0x364;
    if ((t13 & 3) != 0) {
        r0 = ((r5 == 1) ? (r3 >> 1) : r0);
        if (r5 != 1) {
            r0 = ((r5 == 2) ? (r0 + r2) : r0);
            if (r5 != 2) goto L_18f414;
        }
    }
    *G<u16>(r4 + 0x4c) = r0;
L_18f414:
    t22 = *G<u8>(r4 + 0x55);
    *G<u8>(r4 + 0x55) = (0xc & (r6 << 2)) | (t22 & 0xfffffff3);
    t23 = *G<u16>(r4 + 0xa);
    t24 = *G<u16>(r1 + 0x3c);
    r3 = t22 & 0xfffffff3;
    r2 = t23;
    r1 = t24;
    r0 = (u32)((s32)((t23 - t24) + ((t23 - t24) >> 0x1f)) >> 1);
    if (r6 != 0) {
        r0 = ((r6 == 1) ? (r2 >> 1) : r0);
        if (r6 != 1) {
            r0 = ((r6 == 2) ? (r0 + r1) : r0);
            if (r6 != 2) goto L_18f464;
        }
    }
    *G<u16>(r4 + 0x4e) = r0;
L_18f464:
    return r4 + 0x24;
}

// 0x2583cc: machine-generated draft
// not decompiled yet: sub_1C4510, sub_1C52F0, sub_258148, sub_2585B4
GFUNC(0x2583cc, u32, sub_2583CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t11{}, t13{}, t14{}, t17{}, t18{}, t2{}, t21{}, t22{}, t24{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_258554{};
    u32 fl_2584c0a{}, fl_2584c0b{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    t1 = *G<u32>(r0 + 0x28);
    *G<u32>(fr + 0) = t1;
    r6 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6 + 8);
        t3 = *G<u32>(t2 + 0x28);
        r8 = t2;
        r4 = 0;
        r10 = t3;
        if ((s32)t3 > (s32)0) {
        L_258400:
            t4 = *G<u32>(r8 + 0x2c);
            r1 = r4;
            r0 = ((t4 == 0) ? 0 : ((t4 != 0) ? ((r8 + 0x2c) + t4) : (r8 + 0x2c)));
            if (((t4 == 0) ? 0 : ((t4 != 0) ? ((r8 + 0x2c) + t4) : (r8 + 0x2c))) != 0) {
                t5 = *G<u32>((r0 + (r4 << 4)) + 0x28);
                r0 = ((t5 != 0) ? (((t5 == 0) ? 0 : ((r0 + (r4 << 4)) + 0x28)) + t5) : ((t5 == 0) ? 0 : ((r0 + (r4 << 4)) + 0x28)));
                r1 = t5;
            }
            t6 = *G<u32>(r0 + 0xc);
            r5 = t6;
            if (t6 != 2) {
                if (r5 == 3) goto L_25845c;
                goto L_258554;
            }
            t7 = *G<u8>(r6 + 0x1f7);
            r2 = t7;
            r1 = 1 & ~t7;
            if ((1 & ~t7) == 0) goto L_258554;
        L_25845c:
            t8 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 4) = r0;
            t11 = vcallx(t8, 2, 0x68, 4, *G<u32>(*G<u32>(t8) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r9 = t8;
            r11 = (r1 & 0xffffff00) | 1;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            if (t11 != 0) {
                t13 = (u32)sub_1C52F0(r0, *G<u32>(fr + 4), r6, r9);
                t14 = (u32)sub_1C4510(t13, (u32)(s32)(s8)r11);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = t14 & 0x80000000;
                r9 = t13;
                if (!((s32)(t14 & 0x80000000) < 0)) {
                    if (r9 != 0) goto L_2584f4;
                    goto L_2584f0;
                }
                fl_2584c0a = r9;
                fl_2584c0b = 0;
                if (r9 == 0) goto L_2584f0;
                t17 = vcallx(r9, 0, *G<u32>(*G<u32>(r9)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t18 = *G<u32>(r9 + 4);
                t21 = vcallx(t18, 3, r9, *G<u32>(*G<u32>(t18) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
            r9 = 0;
        L_2584f0:
            r7 = r7 | 0x80000000;
        L_2584f4:
            r0 = r7 & 0x80000000;
            if (((s32)(r7 & 0x80000000) < 0)) goto L_258560;
            if (r5 != 2) {
                if (r5 != 3) goto L_258554;
            } else {
                t22 = (u32)sub_258148(r6, r9, r2, r3);
                t24 = *G<u32>(*G<u32>(fr + 0) + 0xc);
                *G<u32>(t24 + (r4 << 2)) = r9;
                *G<u32>(r6 + 0x14c) = r4;
                *G<u32>(r6 + 0x148) = r9;
                r1 = 0;
                r0 = t24;
                r2 = 0;
                r3 = 0;
                goto L_258554;
            }
            t25 = (u32)sub_2585B4(r6, r9, r2, r3);
            t27 = *G<u32>(*G<u32>(fr + 0) + 0xc);
            *G<u32>(t27 + (r4 << 2)) = r9;
            *G<u32>(r6 + 0x154) = r4;
            *G<u32>(r6 + 0x150) = r9;
            r1 = 0;
            r0 = t27;
            r2 = 0;
            r3 = 0;
        L_258554:
            cnd_258554 = (s32)(r4 + 1) < (s32)r10;
            r4 = r4 + 1;
            if (cnd_258554) goto L_258400;
        }
    }
L_258560:
    return r7;
}

// 0x20a094: machine-generated draft
// not decompiled yet: sub_1250A8, sub_129230, sub_129240, sub_2060DC
GFUNC(0x20a094, u32, sub_20A094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x3156ec);
    t2 = *G<u32>(0x2f01a8);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(t1 + 0xc) = t2 - t3;
    t4 = *G<u32>(t1 + 0x14);
    r6 = 0x315650;
    r0 = 0x2f01a8;
    r4 = t1;
    r1 = t2;
    r2 = t2 - t3;
    r3 = t4;
    if (t4 != (t2 - t3)) {
        if ((r2 & 8) != 0) { *G<u32>(r4 + 0xc) = (((r2 & 8) != 0) ? (r2 + 0x18) : r1); }
        r3 = 0x2f01ac;
        r1 = (((r2 & 8) != 0) ? (r2 + 0x18) : r1);
        if ((r2 & 8) == 0) {
            *G<u32>(r4 + 0xc) = r2 + 0x20;
            t5 = *G<u32>(r3);
            r2 = t5;
            if (r1 < t5) {
                *G<u32>(r1 + 4) = 0x8025e;
                *G<u32>(r1) = 0;
                *G<u32>(r0) = r1 + 8;
                r5 = 0x8025e;
                r12 = 0;
                r7 = r1 + 8;
            }
        }
        t6 = *G<u32>(r3);
        t7 = *G<u32>(r0);
        r1 = t6;
        r2 = t7;
        r7 = 1;
        if (t7 < t6) {
            *G<u32>(r2) = r7;
            *G<u32>(r2 + 4) = 0xf0111;
            *G<u32>(r0) = r2 + 8;
            r12 = 0xf0111;
            r5 = r2 + 8;
        }
        t8 = *G<u32>(r0);
        t9 = *G<u32>(r3);
        r2 = t8;
        r1 = t9;
        if (t8 < t9) {
            *G<u32>(r2) = r7;
            *G<u32>(r2 + 4) = 0xf0110;
            *G<u32>(r0) = r2 + 8;
            r12 = 0xf0110;
            r5 = r2 + 8;
        }
        t10 = *G<u32>(r3);
        t11 = *G<u32>(r0);
        r1 = t10;
        r2 = t11;
        if (t11 < t10) {
            *G<u32>(r2) = 0x12345678;
            *G<u32>(r2 + 4) = 0xf0010;
            *G<u32>(r0) = r2 + 8;
            r3 = 0x12345678;
            r12 = 0xf0010;
            r5 = r2 + 8;
        }
        t12 = *G<u32>(r4 + 0x20);
        t13 = *G<u32>(r4 + 0x18);
        *G<u8>(t13 + (((t12 << 3) - t12) << 2)) = r7;
        t14 = *G<u32>(r4 + 4);
        *G<u32>((t13 + (((t12 << 3) - t12) << 2)) + 4) = t14 + *G<u32>(r4 + 0x14);
        t16 = *G<u32>(r4 + 0xc);
        t17 = *G<u32>(r4 + 0x14);
        *G<u32>((t13 + (((t12 << 3) - t12) << 2)) + 8) = t16 - t17;
        t18 = *G<u32>(r4 + 0x34);
        r1 = t17;
        r0 = t18;
        r5 = t13 + (((t12 << 3) - t12) << 2);
        if (t18 != 0) {
            t19 = (u32)sub_1250A8(r4, r5, r2, r3);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
        }
        t20 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t20 & 0xfffffffd;
        t21 = *G<u8>(r4 + 0x3d);
        if (t21 != 0) { *G<u32>(r5 + 0xc) = ((t21 != 0) ? ((t20 & 0xfffffffd) | 1) : (t20 & 0xfffffffd)); }
        t22 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0x14) = t22;
        t23 = (u32)sub_129230(t22, t21, r2, r3);
        *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
        t25 = *G<u32>(r6 + 0xa0);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t25 == r4) {
            t26 = *G<u8>(r6 + 0x12);
            r0 = t26;
            if (t26 != 0) {
                t27 = *G<u8>(r6 + 0x11);
                if (t27 == 0) { *G<u8>(r6 + 0x11) = r7; }
                if (t27 == 0) { t28 = (u32)sub_2060DC(t27, r1, r2, r3); }
                r0 = ((t27 == 0) ? t28 : t27);
            }
        }
        return sub_129240(r0, r1, r2, r3);
    }
    return r0;
}

// 0x1c55a8: machine-generated draft
GFUNC(0x1c55a8, u32, sub_1C55A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{}, t2{}, t3{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    *G<u32>(r0) = 0;
    *G<float>(r0 + 0xc) = t1;
    *G<float>(r0 + 8) = t2;
    *G<float>(r0 + 4) = t3;
    return r0;
}

// 0x10536c: machine-generated draft
// not decompiled yet: sub_107388, sub_10BD0C, sub_10CAA4, sub_10CBA4, sub_10CBC0, sub_10CE1C, sub_10CF00, sub_20A9E8, sub_20AA2C
GFUNC(0x10536c, u32, sub_10536C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t19{}, t2{}, t22{}, t23{}, t24{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)HAND(Game_Alloc_B(0x48));
    if (t1 != 0) { t2 = (u32)sub_10CE1C(t1); }
    *G<u32>(r0) = ((t1 != 0) ? t2 : t1);
    t3 = (u32)HAND(Game_Alloc_B(0x1ef8));
    if (t3 != 0) { t4 = (u32)sub_10CBC0(t3); }
    *G<u32>(r0 + 4) = ((t3 != 0) ? t4 : t3);
    t5 = (u32)HAND(Game_Alloc_B(0x10));
    if (t5 != 0) { t6 = (u32)sub_10CF00(t5); }
    *G<u32>(r0 + 8) = ((t5 != 0) ? t6 : t5);
    t7 = (u32)HAND(Game_Alloc_B(0x10));
    if (t7 != 0) { t8 = (u32)sub_10CAA4(t7); }
    *G<u32>(r0 + 0xc) = ((t7 != 0) ? t8 : t7);
    t9 = *G<u32>(0x2ef870);
    t10 = *G<u32>(t9 + 8);
    t11 = (u32)sub_10BD0C(t9, 0x2ef870);
    t13 = (u32)sub_10CBA4(*G<u32>(r0 + 4), 0, (u32)(s32)(s16)t10, (u32)((s32)t10 >> 0x10));
    t15 = (u32)HAND(Game_Alloc_B(0x20));
    if (t15 != 0) { t16 = (u32)sub_20AA2C(t15, 7); }
    *G<u32>(r0 + 0x10) = ((t15 != 0) ? t16 : t15);
    t19 = *G<u32>(*G<u32>(*G<u32>(0x2ef858)) + 0x18);
    t22 = vcall(t19, 4, ((t15 != 0) ? t16 : t15), 0, t19);
    t23 = (u32)HAND(Game_Alloc_B(0x20));
    if (t23 != 0) { t24 = (u32)sub_20AA2C(t23, 7); }
    *G<u32>(r0 + 0x14) = ((t23 != 0) ? t24 : t23);
    t27 = *G<u32>(*G<u32>(*G<u32>(0x2ef858) + 4) + 0x18);
    t30 = vcall(t27, 4, ((t23 != 0) ? t24 : t23), 0, t27);
    t31 = *G<u32>(r0 + 0x10);
    *G<u32>(t31 + 0x14) = 0x106c90;
    *G<u32>(t31 + 0x1c) = r0;
    t32 = *G<u32>(r0 + 0x14);
    *G<u32>(t32 + 0x14) = 0x106c90;
    *G<u32>(t32 + 0x1c) = r0;
    t33 = (u32)sub_20A9E8(r0 + 0x18, 0x200, 0x100, 0x2010000);
    t34 = (u32)sub_20A9E8(r0 + 0x2c, 0x200, 0x100, 0x2010000);
    t35 = (u32)sub_107388(r0 + 0x40, 0x200, 0x100, 0x2010000);
    return sub_107388(r0 + 0x54, 0x200, 0x100, 0x2010000);
}

// 0x119428: machine-generated draft
// not decompiled yet: sub_2028D8, sub_2029A0, sub_202A38, sub_202B20, sub_20DE98
GFUNC(0x119428, u32, sub_119428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_119534{};
    *G<u32>(0x2f04f8) = r0;
    t1 = (u32)sub_20DE98(r0, 0x8ac, r2, r3);
    t2 = (u32)sub_2029A0(0);
    t3 = *G<u32>(0x2f04f8);
    *G<u32>(t3) = t2;
    t4 = (u32)sub_2028D8(0, t3);
    t5 = *G<u32>(0x2f04f8);
    *G<u32>(t5 + 4) = t4;
    t6 = *G<u32>(0x2efd78);
    r9 = 0xffffffff;
    r6 = 0x2f04f8;
    r1 = t5;
    r0 = 0x2efd78;
    r2 = 0;
    r3 = 0;
    r12 = t6;
    r4 = 0;
    r5 = ((t6 == 0) ? 0 : r5);
    if (t6 != 0) {
        t7 = fcall(r12, 0x10000, 0x100, 0, 0x9c);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r5 = t7;
        if (t7 != 0) {
            t8 = (u32)sub_20DE98(r0, 0x9c, r2, r3);
            *G<u32>(r5) = r4;
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
        }
    }
    t9 = *G<u32>(r6);
    *G<u32>(t9 + 8) = r5;
    t10 = *G<u32>(t9);
    r1 = t9;
    r7 = 0x2efd7c;
    r4 = t10;
    if (t10 == 0) goto L_119520;
    t11 = *G<u32>(r1 + 4);
    r0 = t11;
    r9 = (((t11 != 0) && (r5 != 0)) ? 0 : r9);
    if ((t11 == 0) || (r5 == 0)) goto L_1194ec;
L_1194cc:
    *G<u32>(r6 + 4) = 1;
    t14 = (u32)sub_20DE98(*G<u32>(*G<u32>(r6) + 8), 0x9c, r2, r3);
    return r9;
L_1194ec:
    t15 = (u32)sub_202B20(r4 + 0x34, r1, r2, r3);
    t17 = (u32)sub_202A38(*G<u32>(r4 + 0x2c), r4 + 0x34);
    t18 = *G<u32>(r7);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t18;
    if (t18 != 0) {
        t19 = fcall(r12, 0x10000, 0x100, 0, r4);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t19;
    }
L_119520:
    t20 = *G<u32>(r6);
    t21 = *G<u32>(t20 + 4);
    r0 = t20;
    r4 = t21;
    r5 = ((t21 != 0) ? 0 : r5);
    if (t21 != 0) {
    L_119534:
        t22 = (u32)sub_202B20((r4 + ((r5 + (r5 << 4)) << 2)) + 0x34, r1, r2, r3);
        t24 = (u32)sub_202A38(*G<u32>(r4 + 0x2c), (r4 + ((r5 + (r5 << 4)) << 2)) + 0x34);
        cnd_119534 = (s32)(r5 + 1) < (s32)6;
        r0 = t24;
        r8 = r4 + ((r5 + (r5 << 4)) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = r5 + 1;
        if (cnd_119534) goto L_119534;
        t25 = *G<u32>(r7);
        r12 = t25;
        if (t25 != 0) {
            t26 = fcall(r12, 0x10000, 0x100, 0, r4);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t26;
        }
    }
    t27 = *G<u32>(r6);
    t28 = *G<u32>(t27 + 8);
    r0 = t27;
    r3 = t28;
    if (t28 != 0) {
        t29 = *G<u32>(r7);
        r12 = t29;
        if (t29 == 0) goto L_1194cc;
        t30 = fcall(r12, 0x10000, 0x100, 0);
        r2 = 0;
        r1 = 0;
        r0 = t30;
        r3 = 0;
    }
    t31 = *G<u32>(r7);
    r12 = t31;
    if (t31 == 0) goto L_1194cc;
    t33 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r6));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t33;
    goto L_1194cc;
}

// 0x1051b0: machine-generated draft
// not decompiled yet: sub_20CA54, sub_20CBBC, sub_20CCA8, sub_20CCC0, sub_20CD48, sub_20CD74, sub_20CDCC, sub_20D004
GFUNC(0x1051b0, u32, sub_1051B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x2e0fd4);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 0) + t2) = *G<u32>(0x2e0fd8);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_20CDCC(fr + 4, r0, 1, fr + 4);
    r6 = 0;
    r4 = 0x2e0fd0;
    r3 = 0;
    r5 = fr + 0;
    r1 = t4 & 0x80000000;
    r2 = 0;
    r0 = t4;
    if (((s32)(t4 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_20D004(r0, 0x105214, r0 >> 0x1f, r3); }
        r1 = 0x105214;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t5 : r0);
    }
    t6 = *G<u32>(r4);
    *G<u32>(fr + 0) = t6;
    t7 = *G<u32>(t6 - 0x30);
    *G<u32>(r5 + t7) = *G<u32>(r4 + 0xc);
    t9 = (u32)sub_20CD74(fr + 4, fr + 0x18, r2, r3);
    if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_20D004(t9, 0x105248, t9 >> 0x1f); }
    t11 = *G<u32>(fr + 0x18);
    t13 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), t11, 0x80);
    *G<u32>(0x2f0078) = t13;
    t14 = (u32)sub_20CCC0(fr + 4, fr + 0x18, t13, t11);
    if ((t14 >> 0x1f) != 0) { t15 = (u32)sub_20D004(t14, 0x105288, t14 >> 0x1f); }
    t16 = *G<u32>(fr + 4);
    r0 = t16 & 0xfffffffe;
    r7 = fr + 0;
    r1 = 0x105288;
    r2 = t14 >> 0x1f;
    r3 = 0;
    r4 = t11;
    r5 = 0x2f0078;
    if ((t16 & 0xfffffffe) != 0) {
        t18 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, r1, r2, r3);
        *G<u32>(fr + 4) = r6;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t20 = (u32)sub_20CBBC(0x315be8, *G<u32>(r5), 0, 0xffffffff);
    t21 = (u32)sub_20CA54(0x315be8, 0x2f007c, 0x105330);
    t22 = (u32)sub_20CA54(0x315be8, 0x2f0084, 0x105340);
    t23 = (u32)sub_20CA54(0x315be8, 0x2f008c, 0x105350);
    t24 = (u32)sub_20CA54(0x315be8, 0x2f0094, 0x105360);
    t25 = *G<u32>(fr + 4);
    r0 = t25 & 0xfffffffe;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    if ((t25 & 0xfffffffe) != 0) {
        t27 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, r1, r2, r3);
        *G<u32>(fr + 4) = r6;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x20b77c: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x20b77c, u32, sub_20B77C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20b7c0{};
    t1 = (u32)sub_209060(r0 + 0xc, r1, r2, r3);
    t2 = *G<u32>(r0 + 8);
    r5 = r1;
    r7 = r0;
    r9 = r2;
    r10 = r3;
    r6 = r0 + 0xc;
    r12 = t2;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r12);
        t4 = *G<u32>(r7 + 4);
        r4 = t3;
        r1 = t4;
        r8 = ((t3 != 0) ? (r9 + r10) : r8);
        if (t3 == 0) goto L_20b8ac;
    L_20b7c0:
        t5 = *G<u32>(r4 + 8);
        t6 = *G<u32>(r4 + 0xc);
        cnd_20b7c0 = r8 > (r1 - (t6 + t5));
        r0 = t5;
        r2 = t6 + t5;
        r1 = r1 - (t6 + t5);
        if (!(cnd_20b7c0)) {
            r3 = r4;
        } else {
            r1 = r0 - r10;
            if (r12 != r4) {
                t7 = *G<u32>(r4);
                r4 = t7;
                if (t7 != 0) goto L_20b7c0;
                goto L_20b8ac;
            }
        }
    }
    if (r3 != 0) {
        t8 = *G<u32>(r3 + 8);
        t9 = *G<u32>(r3 + 0xc);
        if (r12 != 0) { t10 = *G<u32>(r12); }
        if (((r12 == 0) ? 0 : ((r12 != 0) ? t10 : (t8 + t9))) != r3) { t11 = *G<u32>(r3 + 4); }
        r0 = ((((r12 == 0) ? 0 : ((r12 != 0) ? t10 : (t8 + t9))) != r3) ? t11 : ((r12 == 0) ? 0 : ((r12 != 0) ? t10 : (t8 + t9))));
        r1 = r3;
        r8 = (t8 + t9) + r10;
        if (!((((r12 == 0) ? 0 : ((r12 != 0) ? t10 : (t8 + t9))) == r3) || (((((r12 == 0) ? 0 : ((r12 != 0) ? t10 : (t8 + t9))) != r3) ? t11 : ((r12 == 0) ? 0 : ((r12 != 0) ? t10 : (t8 + t9)))) == 0))) {
            if (r12 == r0) {
                if (r12 == 0) { *G<u32>(r5 + 4) = r5; }
                if (r12 == 0) { *G<u32>(r5) = r5; }
                r0 = r5;
                if (r12 != 0) {
                    *G<u32>(r5 + 4) = r12;
                    *G<u32>(*G<u32>(r12) + 4) = r5;
                    t13 = *G<u32>(r12);
                    *G<u32>(r5) = t13;
                    *G<u32>(r12) = r5;
                    r2 = t13;
                }
                *G<u32>(r7 + 8) = r0;
                goto L_20b918;
            }
            *G<u32>(r5 + 4) = r0;
            *G<u32>(*G<u32>(r0) + 4) = r5;
            t15 = *G<u32>(r0);
            *G<u32>(r5) = t15;
            *G<u32>(r0) = r5;
            r2 = t15;
            goto L_20b918;
        }
        if (r12 == 0) goto L_20b90c;
        *G<u32>(r5 + 4) = r12;
        *G<u32>(*G<u32>(r12) + 4) = r5;
        t17 = *G<u32>(r12);
        *G<u32>(r5) = t17;
        *G<u32>(r12) = r5;
        r1 = t17;
        goto L_20b918;
    }
L_20b8ac:
    r8 = *G<u32>(r7);
    if (r12 != 0) {
        t19 = *G<u32>(r12 + 8);
        r0 = t19;
        r1 = (r8 + r9) + r10;
        if (((r8 + r9) + r10) > t19) goto L_20b8fc;
        *G<u32>(r5 + 4) = r12;
        *G<u32>(*G<u32>(r12) + 4) = r5;
        t21 = *G<u32>(r12);
        *G<u32>(r5) = t21;
        *G<u32>(r12) = r5;
        *G<u32>(r7 + 8) = r5;
        r2 = t21;
        goto L_20b918;
    }
    t22 = *G<u32>(r7 + 4);
    r1 = t22;
    r0 = r8 + r9;
    if (t22 >= (r8 + r9)) goto L_20b90c;
L_20b8fc:
    t23 = (u32)sub_209040(r6, r1, r2, r3);
    return 0;
L_20b90c:
    *G<u32>(r5 + 4) = r5;
    *G<u32>(r5) = r5;
    *G<u32>(r7 + 8) = r5;
L_20b918:
    *G<u32>(r5 + 8) = r8;
    *G<u32>(r5 + 0xc) = r9;
    t24 = (u32)sub_209040(r6, r1, r2, r3);
    return r8;
}

// 0x1c7514: machine-generated draft
// not decompiled yet: sub_1FB164, sub_1FF378, sub_203950
GFUNC(0x1c7514, float, sub_1C7514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t2{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t20{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(0x2efa10);
    r5 = r0;
    r4 = t1 + 4;
    r0 = t1;
    if ((t1 + 4) != 0) {
        t2 = (u32)sub_1FB164(fr + 0x14, r1, r4 + 0x1c, r3);
        t3 = *G<float>(fr + 0x14);
        t4 = *G<float>(fr + 0x18);
        t5 = *G<float>(fr + 0x1c);
        r2 = 0;
        r0 = fr + 0x14;
        r1 = f2u(t3);
        r3 = 0;
        f0 = t4;
        f1 = t5;
        f2 = t3;
        f3 = ((t3 * t3) + t4 * t4) + t5 * t5;
        r7 = 0x3727c5ac;
        r6 = 0xb727c5ac;
        f17 = sqrtf((((t3 * t3) + t4 * t4) + t5 * t5));
        if ((s32)f2u(t3) < (s32)0x3727c5ac) {
            r1 = f2u(f2);
            if (f2u(f2) < r6) {
                r1 = f2u(f0);
                if ((s32)f2u(f0) < (s32)r7) {
                    r1 = f2u(f0);
                    if (f2u(f0) < r6) {
                        r1 = f2u(f1);
                        if ((s32)f2u(f1) < (s32)r7) {
                            r1 = f2u(f1);
                            if (f2u(f1) < r6) goto L_1c76c8;
                        }
                    }
                }
            }
        }
        t6 = sub_203950(r0, r1, r2, r3, f0, f1, 0, 0, f2);
        *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * (1.0f / ((t6 <= 0.0f) ? 0.0f : sqrtf(t6)));
        *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * (1.0f / ((t6 <= 0.0f) ? 0.0f : sqrtf(t6)));
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * (1.0f / ((t6 <= 0.0f) ? 0.0f : sqrtf(t6)));
        t10 = *G<float>(r4 + 0x28);
        t11 = *G<float>(r4 + 0x1c);
        *G<float>(fr + 4) = t10 - t11;
        t12 = *G<float>(r4 + 0x2c);
        t13 = *G<float>(r4 + 0x20);
        *G<float>(fr + 8) = t12 - t13;
        t14 = *G<float>(r4 + 0x30);
        t15 = *G<float>(r4 + 0x24);
        *G<float>(fr + 0xc) = t14 - t15;
        r0 = fr + 4;
        r1 = f2u((t10 - t11));
        r2 = 0;
        r3 = 0;
        f0 = t10 - t11;
        f1 = t12 - t13;
        f2 = t14 - t15;
        f3 = t15;
        f16 = 0.0f;
        f18 = 1.0f;
        if ((s32)f2u((t10 - t11)) < (s32)r7) {
            r1 = f2u(f0);
            if (f2u(f0) < r6) {
                r1 = f2u(f1);
                if ((s32)f2u(f1) < (s32)r7) {
                    r1 = f2u(f1);
                    if (f2u(f1) < r6) {
                        r1 = f2u(f2);
                        if ((s32)f2u(f2) < (s32)r7) {
                            r1 = f2u(f2);
                            if (f2u(f2) < r6) goto L_1c76b0;
                        }
                    }
                }
            }
        }
        t16 = sub_203950(r0, r1, r2, r3, f0, f1, 0, 0, f2);
        *G<float>(fr + 4) = *G<float>(fr + 4) * (f18 / (!(t16 <= f16) ? sqrtf(t16) : f16));
        *G<float>(fr + 8) = *G<float>(fr + 8) * (f18 / (!(t16 <= f16) ? sqrtf(t16) : f16));
        t19 = *G<float>(fr + 0xc);
        *G<float>(fr + 0xc) = t19 * (f18 / (!(t16 <= f16) ? sqrtf(t16) : f16));
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        f0 = t19 * (f18 / (!(t16 <= f16) ? sqrtf(t16) : f16));
        f1 = t19;
        f16 = (!(t16 <= f16) ? sqrtf(t16) : f16);
    L_1c76b0:
        t20 = sub_1FF378(fr + 4, fr + 0x14, r2, r3);
        *G<float>(r5 + 0x6f04) = f17 * t20;
        r1 = 0;
        r0 = r5 + 0x6c00;
        r2 = 0;
        r3 = 0;
        f0 = f17 * t20;
    }
L_1c76c8:
    return f0;
}

// 0x1fada8: machine-generated draft
// not decompiled yet: sub_209FA8
GFUNC(0x1fada8, u32, sub_1FADA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t3{}, t4{};
    const Frame fr(36);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    r6 = r2;
    r7 = (r2 | 0x7000000) | 0xff0000;
    r5 = t1;
    r8 = 0xead0fead;
L_1fadc0:
    r0 = *G<u32>(r3);
    if (r5 <= 0x80) {
        *G<u32>(r1) = r0;
        *G<u32>(r1 + 4) = ((0xfff00000 + (r5 << 0x14)) | r6) | 0xf0000;
        t3 = (u32)sub_209FA8(r1 + 8, r3 + 4, (r5 << 2) - 4, r3);
        if ((r5 & 1) == 0) { *G<u32>(((r1 + 8) + (r5 << 2)) - 4) = r8; }
        return (((r5 & 1) == 0) ? ((r1 + 8) + (r5 << 2)) : (((r1 + 8) + (r5 << 2)) - 4));
    }
    *G<u32>(r1) = r0;
    *G<u32>(r1 + 4) = r7;
    t4 = (u32)sub_209FA8(r1 + 8, r3 + 4, 0x1fc, r3);
    *G<u32>(r1 + 0x204) = r8;
    r4 = r1 + 0x204;
    r9 = r3 + 4;
    r2 = 0;
    r0 = t4;
    r5 = r5 - 0x80;
    r1 = r1 + 0x208;
    r3 = r3 + 0x200;
    goto L_1fadc0;
}

// 0x247ce0: machine-generated draft
// not decompiled yet: sub_1C5AF0, sub_1F997C, sub_2544B0
GFUNC(0x247ce0, u32, sub_247CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t3{}, t5{}, t6{}, t8{};
    bool cnd_247d4c{}, cnd_247db8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(r0 + 8);
    t3 = (u32)sub_1C5AF0(*G<u32>(0x2f01a8), t1 + 0x14, r2, r3);
    *G<u32>(0x2f01a8) = t3;
    t5 = *G<u32>(*G<u32>(t1 + 8) + 0x10);
    r5 = r0;
    r7 = 0x2f01a8;
    r4 = t1;
    r1 = (((s32)t5 >= (s32)0) ? (t1 + 0x2c) : t5);
    r2 = 0;
    r3 = 0;
    r0 = t3;
    if ((s32)t5 >= (s32)0) {
        t6 = (u32)sub_1C5AF0(r0, r1, r2, r3);
        *G<u32>(r7) = t6;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t8 = *G<u32>(*G<u32>(fr + 4) + 0x10);
    r0 = t8;
    if ((t8 & 1) == 0) {
        t11 = *G<u32>(*G<u32>(*G<u32>(r5 + 8) + 8) + 8);
        t12 = (u32)sub_2544B0(fr + 4, ((t11 == 0) ? 0 : ((t11 != 0) ? 1 : r1)), r2, r3);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t13 = *G<u32>(fr + 4);
    t14 = *G<u32>(t13 + 4);
    t15 = *G<u32>(t13);
    cnd_247d4c = ((t14 == 0) ? 0 : ((t14 != 0) ? (t14 + (t13 + 4)) : r4)) == (((t14 == 0) ? 0 : ((t14 != 0) ? (t14 + (t13 + 4)) : r4)) + (t15 << 2));
    r0 = t15;
    r8 = 0;
    r1 = t13;
    r2 = t14;
    r5 = ((t14 == 0) ? 0 : ((t14 != 0) ? (t14 + (t13 + 4)) : r4)) + (t15 << 2);
    r4 = ((t14 == 0) ? 0 : ((t14 != 0) ? (t14 + (t13 + 4)) : r4));
    if (!(cnd_247d4c)) {
    L_247d78:
        t16 = *G<u32>(r4);
        t17 = *G<u8>(((t16 == 0) ? r8 : ((t16 != 0) ? (t16 + r4) : t16)) + 5);
        r0 = ((t16 == 0) ? r8 : ((t16 != 0) ? (t16 + r4) : t16));
        r1 = t17;
        if (t17 != 0) {
            t18 = *G<u32>(r0 + 0x18);
            t19 = *G<u32>(r0 + 0x1c);
            t21 = (u32)sub_1F997C(*G<u32>(r7), t18, t19, r3);
            t22 = *G<u32>(r7);
            *G<u32>(r7) = t22 + (t19 & 0xfffffffc);
            r0 = t22 + (t19 & 0xfffffffc);
            r1 = t19 & 0xfffffffc;
            r6 = t19;
            r2 = 0;
            r3 = 0;
        }
        cnd_247db8 = (r4 + 4) != r5;
        r4 = r4 + 4;
        if (cnd_247db8) goto L_247d78;
    }
    return r0;
}

// 0x11a8d0: machine-generated draft
// not decompiled yet: sub_127E9C, sub_2052FC
GFUNC(0x11a8d0, u32, sub_11A8D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_11a94c{}, cnd_11a958{}, cnd_11a9cc{}, cnd_11a9fc{}, cnd_11aa2c{};
    const Frame fr(52);   // 40 bytes of locals, 3 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = *G<u32>(fr + 0x30);
    if (t3 != 0) { *G<u8>(t3) = ((t3 != 0) ? 0 : r0); }
    t4 = *G<u32>(r0 + 0x588);
    r5 = r0;
    r4 = 0;
    r8 = r2;
    r10 = t1;
    r6 = t2;
    r7 = t3;
    r12 = 0x2ef830;
    r9 = t4;
    r0 = ((t3 != 0) ? 0 : r0);
    if ((s32)t4 > (s32)0) {
    L_11a904:
        t5 = *G<u32>((r5 + (r4 << 4)) + 0x510);
        r0 = (r5 + (r4 << 4)) + 0x508;
        r2 = ((t5 != 0) ? (t5 & ~r3) : t5);
        if (!((t5 != 0) && ((t5 & ~r3) != 0))) {
            t6 = *G<u32>(r0 + 0xc);
            r2 = t6;
            if (t6 != 0) {
                if (r10 == 0) goto L_11a94c;
                t7 = *G<u32>(r10 + 0x598);
                r11 = t7;
                if (r2 != t7) goto L_11a94c;
            }
            t8 = *G<u32>(r0);
            r2 = t8 & ~r1;
            if ((t8 & ~r1) == 0) goto L_11a990;
        }
    L_11a94c:
        cnd_11a94c = (s32)r9 > (s32)(r4 + 1);
        r4 = r4 + 1;
        if (cnd_11a94c) goto L_11a904;
    }
    if ((r8 & 0x10) != 0) { t9 = *G<u8>(r5 + 0x58c); }
    cnd_11a958 = ((r8 & 0x10) == 0) || ((((r8 & 0x10) != 0) ? t9 : r1) == 0);
    r0 = r5 + 0x500;
    r1 = (((r8 & 0x10) != 0) ? t9 : r1);
    r3 = 4;
    if (cnd_11a958) goto L_11a9cc;
    t11 = (u32)sub_2052FC(*G<u32>(r12), 0x10, r5, 1);
    *G<u32>(r6) = t11;
    r0 = t11;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    goto L_11aa58;
L_11a990:
    t12 = *G<u32>(r0 + 4);
    t14 = (u32)sub_127E9C(*G<u32>(r12), t12, r2, r3);
    *G<u32>(r6) = t14;
    t15 = *G<u32>(r5 + 0x4f8);
    r1 = 0;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r12 = t15;
    if (t15 == 0) goto L_11aa9c;
    *G<u32>(fr + 0) = *G<u32>(r5 + 0x4fc);
    t17 = fcallx(r12, r5, r0, r4, 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t17;
    goto L_11aa9c;
L_11a9cc:
    if ((r8 & 0x20) != 0) { t18 = *G<u8>(r0 + 0x8d); }
    cnd_11a9cc = ((r8 & 0x20) == 0) || ((((r8 & 0x20) != 0) ? t18 : r1) == 0);
    r1 = (((r8 & 0x20) != 0) ? t18 : r1);
    if (!(cnd_11a9cc)) {
        t20 = (u32)sub_2052FC(*G<u32>(r12), 0x20, r5, 1);
        *G<u32>(r6) = t20;
        r0 = t20;
        r3 = 1;
        r2 = 0;
        r1 = 0;
    } else {
        if ((r8 & 0x40) != 0) { t21 = *G<u8>(r0 + 0x8e); }
        cnd_11a9fc = ((r8 & 0x40) == 0) || ((((r8 & 0x40) != 0) ? t21 : r1) == 0);
        r1 = (((r8 & 0x40) != 0) ? t21 : r1);
        if (!(cnd_11a9fc)) {
            t23 = (u32)sub_2052FC(*G<u32>(r12), 0x40, r5, 1);
            *G<u32>(r6) = t23;
            r0 = t23;
            r3 = 2;
            r2 = 0;
            r1 = 0;
        } else {
            if ((r8 & 0x80) != 0) { t24 = *G<u8>(r0 + 0x8f); }
            cnd_11aa2c = ((r8 & 0x80) == 0) || ((((r8 & 0x80) != 0) ? t24 : r0) == 0);
            r0 = (((r8 & 0x80) != 0) ? t24 : r0);
            if (!(cnd_11aa2c)) {
                t26 = (u32)sub_2052FC(*G<u32>(r12), 0x80, r5, 1);
                *G<u32>(r6) = t26;
                r0 = t26;
                r3 = 3;
                r2 = 0;
                r1 = 0;
            }
        }
    }
L_11aa58:
    t27 = *G<u32>(r6);
    r1 = t27;
    if (t27 == 0) goto L_11aaa4;
    t28 = *G<u32>(r5 + 0x4f8);
    r12 = t28;
    if (t28 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r5 + 0x4fc);
        t30 = fcallx(r12, r5, r1, 0xffffffff, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t30;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    if (r7 != 0) { *G<u8>(r7) = ((r7 != 0) ? 1 : r0); }
    t31 = *G<u32>(r6);
    r0 = t31;
    if (t31 == 0) goto L_11aaa4;
L_11aa9c:
    return 1;
L_11aaa4:
    return 0;
}

// 0x101f18: machine-generated draft
// not decompiled yet: sub_20CA54, sub_20CBBC, sub_20CCA8, sub_20CCC0, sub_20CD48, sub_20CD74, sub_20CDCC, sub_20D004
GFUNC(0x101f18, u32, sub_101F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t1 = *G<u32>(0x2e0fd0);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 0) + t2) = *G<u32>(0x2e0fdc);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_20CDCC(fr + 4, r0, 1, t2);
    r5 = 0;
    r1 = 0;
    r3 = 0;
    r7 = fr + 0;
    r2 = 0;
    r0 = t4 & 0x80000000;
    if (((s32)(t4 & 0x80000000) < 0)) {
        t5 = *G<u32>(fr + 4);
        r0 = t5 & 0xfffffffe;
        if ((t5 & 0xfffffffe) != 0) {
            t7 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, r1, r2, r3);
            *G<u32>(fr + 4) = r5;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        return 0;
    }
    t8 = (u32)sub_20CD74(r7 + 4, fr + 0x18, r2, r3);
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_20D004(t8, 0x101fb8, t8 >> 0x1f); }
    t10 = *G<u32>(fr + 0x18);
    t12 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), t10, 0x80);
    *G<u32>(0x2fee70) = t12;
    t13 = (u32)sub_20CCC0(r7 + 4, fr + 0x18, t12, t10);
    if ((t13 >> 0x1f) != 0) { t14 = (u32)sub_20D004(t13, 0x101ff8, t13 >> 0x1f); }
    t15 = *G<u32>(fr + 4);
    r0 = t15 & 0xfffffffe;
    r1 = 0x101ff8;
    r2 = t13 >> 0x1f;
    r3 = 0;
    r4 = t10;
    r6 = 0x2fee70;
    if ((t15 & 0xfffffffe) != 0) {
        t17 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, r1, r2, r3);
        *G<u32>(fr + 4) = r5;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t19 = (u32)sub_20CBBC(r6 + 4, *G<u32>(r6), 0, 0xffffffff);
    *G<u8>(r6 + 0x29c) = 3;
    t20 = (u32)sub_20CA54(r6 + 4, 0x31175c, 0x1020bc);
    t21 = (u32)sub_20CA54(r6 + 4, 0x311764, 0x1020c8);
    t22 = (u32)sub_20CA54(r6 + 4, 0x31176c, 0x1020d4);
    t23 = (u32)sub_20CA54(r6 + 4, 0x311774, 0x1020e4);
    t24 = (u32)sub_20CA54(r6 + 4, 0x31177c, 0x1020f0);
    t25 = *G<u32>(fr + 4);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t25 & 0xfffffffe;
    r4 = t24;
    if ((t25 & 0xfffffffe) != 0) {
        t27 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, r1, r2, r3);
        *G<u32>(fr + 4) = r5;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r4;
}

// 0x102e98: machine-generated draft
// not decompiled yet: sub_107444, sub_20BDE8, sub_20BE04
GFUNC(0x102e98, u32, sub_102E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    float f1{}, f2{};
    u32 t10{}, t13{}, t15{}, t16{}, t21{}, t22{}, t26{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{};
    float t11{}, t12{}, t14{}, t18{}, t19{}, t20{}, t24{}, t28{}, t9{};
    bool cnd_102ef0{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u16>(r0 + 4) = *G<u16>(r0 + 4) | 1;
    *G<u16>(r0 + 0xde4) = *G<u16>(r0 + 0xde4) | 1;
    *G<u16>(r0 + 0x1bc4) = *G<u16>(r0 + 0x1bc4) | 1;
    t4 = *G<u16>(r0 + 0x29a4);
    *G<u16>(r0 + 0x29a4) = t4 | 1;
    r5 = r0;
    r1 = t4 | 1;
    r4 = 0;
    r0 = r0 + 0x29a4;
L_102ef0:
    t5 = (u32)sub_107444(r5 + (((r4 << 7) - (r4 + (r4 << 4))) << 4), r1, r2, r3);
    cnd_102ef0 = (s32)(r4 + 1) < (s32)0x10;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_102ef0) goto L_102ef0;
    t6 = *G<u32>(0x6f08 + r5);
    t7 = *G<u8>(t6 + 4);
    r0 = t7;
    r7 = 0;
    r4 = t6;
    if (t7 != 0) {
        t9 = *G<float>(*G<u32>(0x2ef870) + 0x1bc);
        t10 = *G<u8>(r4 + 0x34);
        r0 = t10;
        f0 = t9;
        if (t10 == 0) {
            t11 = *G<float>(r4 + 0x2c);
            if (t11 > 0.0f) { *G<float>(r4 + 0x2c) = ((t11 > 0.0f) ? (t11 - f0) : f0); }
            f1 = t11;
            f2 = 0.0f;
            f0 = ((t11 > 0.0f) ? (t11 - f0) : f0);
            if (!(t11 > 0.0f)) {
                t12 = *G<float>(r4 + 0x1c);
                t13 = *G<u8>(r4 + 5);
                *G<float>(r4 + 0x1c) = t12 + f0;
                f1 = t12 + f0;
                r0 = t13;
                if (t13 == 0) {
                    t14 = *G<float>(r4 + 0x20);
                    f0 = t14;
                    if (f1 > t14) {
                        t15 = *G<u32>(r4 + 0x10);
                        t16 = *G<u32>(r4 + 8);
                        *G<u32>(t15) = t16;
                        *G<u8>(r4 + 4) = r7;
                        r1 = t15;
                        r0 = t16;
                        goto L_102fc4;
                    }
                }
                t18 = sub_20BE04(r0, r1, r2, r3, ((f1 / *G<float>(r4 + 0x14)) * 6.2831854820251465f) * 40.7436637878418f, 0.0f, 0, 0, 6.2831854820251465f);
                t19 = *G<float>(r4 + 8);
                t20 = *G<float>(r4 + 0xc);
                t21 = *G<u32>(r4 + 0x10);
                *G<float>(t21) = t19 + t20 * t18;
                f2 = t20;
                f0 = t18;
                f1 = t19 + t20 * t18;
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            L_102fc4:
                t22 = *G<u32>(r4 + 0x30);
                *G<u32>(fr + 0) = *G<u32>(t22 + 0x1c);
                t24 = *G<float>(t22 + 0x20);
                *G<float>(fr + 4) = t24;
                *G<u32>(fr + 8) = *G<u32>(t22 + 0x24);
                t26 = *G<u32>(r4 + 0x30);
                *G<u32>(fr + 0xc) = *G<u32>(t26 + 0x28);
                t28 = *G<float>(t26 + 0x2c);
                *G<float>(fr + 0x10) = t28;
                *G<u32>(fr + 0x14) = *G<u32>(t26 + 0x30);
                *G<float>(fr + 4) = t24 + *G<float>(r4 + 0x28);
                *G<float>(fr + 0x10) = t28 + *G<float>(r4 + 0x28);
                t32 = *G<u32>(r4 + 0x30);
                t33 = (u32)sub_20BDE8(t32 + 0x1c, fr + 0, r2, r3);
                *G<u16>(t32) = *G<u16>(t32) | 3;
                t35 = *G<u32>(r4 + 0x30);
                t36 = (u32)sub_20BDE8(t35 + 0x28, fr + 0xc);
                t37 = *G<u16>(t35);
                *G<u16>(t35) = t37 | 3;
                r0 = t37 | 3;
                r1 = 0;
                r6 = t32;
                r2 = 0;
                r3 = 0;
                r4 = t35;
            }
        }
    }
    t38 = *G<u32>(r5 + 0x6f00);
    r4 = r5 + 0x6f00;
    r1 = t38;
    if (t38 != 0) {
        t39 = fcallx(r1, r5, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(r4) = r7;
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x20d8e4: machine-generated draft
// not decompiled yet: sub_108D58, sub_108E24, sub_108E30, sub_108ED0, sub_108F24, sub_10A624, sub_10A9B0, sub_10E140, sub_10E290, sub_111740, sub_208124, sub_20B98C, sub_20B9C8, sub_20B9F4, sub_20C544, sub_20D7E4, sub_20D7F4
GFUNC(0x20d8e4, u32, sub_20D8E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r10{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t17{}, t18{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)(s32)*G<s8>(0x2fe894);
    r4 = 0x2fe84c;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_111740(r0, r1, r2, r3);
        t3 = (u32)sub_108E24(r4 + 0x28);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t4 = (u32)sub_20B9F4(r0, r1, r2, r3);
    if (t4 != 0) { t5 = (u32)sub_108E30(((t4 != 0) ? (r4 + 0x28) : t4)); }
    t6 = (u32)sub_10A624(((t4 != 0) ? t5 : ((t4 != 0) ? (r4 + 0x28) : t4)));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r6 = 0x3fff;
    if (t6 != 0) {
        t7 = *G<u8>(r4 + 3);
        r0 = t7;
        if (t7 == 0) {
            t8 = *G<u32>(r4 + 0x78);
            r1 = t8;
            r5 = 0x2ef830;
            if ((t8 + 1) != 0) {
                t10 = (u32)sub_20B9C8(*G<u32>(r5), r1, r2, r3);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                if (t10 != 0) {
                    t11 = *G<u32>(r4 + 0x78);
                    t13 = (u32)sub_20B9C8(*G<u32>(r5), t11, r2, r3);
                    t14 = (u32)sub_20B98C(t13);
                    r1 = 0;
                    r0 = t14;
                    r2 = 0;
                    r3 = 0;
                    if (t14 != 0) goto L_20da0c;
                }
            }
            *G<u32>(r4 + 0x78) = 0xffffffff;
            t15 = *G<u8>(r4 + 1);
            r0 = t15;
            if (t15 == 0) goto L_20da20;
            t16 = *G<u8>(r4 + 2);
            r0 = t16;
            if (t16 != 0) {
                t17 = *G<float>(r4 + 0x70);
                t18 = *G<float>(r4 + 0x74);
                *G<float>(fr + 0) = t17;
                *G<u32>(fr + 4) = 0x20dacc;
                *G<float>(fr + 8) = t18;
                *G<u32>(fr + 0xc) = 0;
                *G<u32>(fr + 0x10) = 0;
                *G<u32>(fr + 0x14) = 0;
                *G<u8>(fr + 0x1c) = 1;
                *G<u8>(fr + 0x1d) = 5;
                *G<u8>(fr + 0x1e) = 0;
                *G<u16>(fr + 0x18) = 0xbb8;
                *G<u8>(fr + 0x1f) = 1;
                t20 = (u32)sub_20C544(*G<u32>(r5), fr + 0, 0, 1);
                *G<u32>(r4 + 0x78) = t20;
                r1 = 0;
                r0 = t20;
                r2 = 0;
                r8 = 0;
                r3 = 0;
                r10 = 0xbb8;
            }
        }
    L_20da0c:
        t21 = (u32)sub_208124(r0, r1, r2, r3);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        goto L_20da40;
    L_20da20:
        t22 = (u32)sub_108F24(r4 + 0x4c, r1, r2, r3);
        t23 = (u32)sub_10E140(r6);
        t24 = (u32)sub_10E290(r6, 1);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
L_20da40:
    t25 = (u32)sub_10A9B0(r0, r1, r2, r3);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t25 != 0) {
        t26 = (u32)sub_108D58(r4 + 4, r1, r2, r3);
        t27 = (u32)sub_10E140(r6);
        t28 = (u32)sub_10E290(r6, 1);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t29 = (u32)sub_108ED0(r4 + 0x58, r1, r2, r3);
    t30 = (u32)(s32)*G<s8>(r4 + 0x68);
    t31 = (u32)sub_20D7F4(t30);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t31 == 0) {
        t32 = (u32)sub_20D7E4(r0, r1, r2, r3);
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t32 == 0) goto L_20dab8;
    }
    *G<u8>(r4) = 1;
    r0 = 1;
L_20dab8:
    return r0;
}

// 0x264c70: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x264c70, u32, sub_264C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f18{}, f19{}, f20{}, f22{}, f23{}, f24{};
    u32 t12{}, t13{}, t2{}, t29{}, t3{}, t31{}, t33{}, t4{}, t42{}, t43{}, t47{}, t8{}, t9{};
    float t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0 + 0xb0);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0xac);
    t4 = *G<u32>(r0 + 0xa8);
    t5 = *G<float>(t2 + 0x2c);
    t6 = *G<float>(r0 + 0xa4);
    r4 = r0;
    f0 = t6;
    r1 = t3;
    r2 = t4;
    f1 = t5 * t1;
    r0 = t2;
    if ((s32)t3 < (s32)t4) {
        t7 = *G<float>(r4 + 0xa0);
        f3 = (f0 - t7) * (float)(s32)r1;
        f2 = t7;
        f4 = (float)(s32)r2;
        f0 = (((f0 - t7) * (float)(s32)r1) / (float)(s32)r2) + t7;
    }
    t8 = *G<u32>(r4 + 0x70);
    t9 = *G<u32>(r4 + 0x6c);
    t10 = *G<float>(r4 + 0x68);
    r1 = t8;
    r2 = t9;
    f1 = f0 * f1;
    f0 = t10;
    if ((s32)t8 < (s32)t9) {
        t11 = *G<float>(r4 + 0x64);
        f3 = (float)(s32)r2;
        f2 = t11;
        f4 = (f0 - t11) * (float)(s32)r1;
        f5 = (float)(s32)r1;
        f0 = (((f0 - t11) * (float)(s32)r1) / (float)(s32)r2) + t11;
    }
    t12 = *G<u32>(r4 + 0x7c);
    t13 = *G<u32>(r4 + 0x80);
    t14 = *G<float>(r4 + 0x78);
    r1 = t12;
    r2 = t13;
    f5 = f0 * f1;
    f1 = t14;
    if ((s32)t13 < (s32)t12) {
        t15 = *G<float>(r4 + 0x74);
        f2 = (float)(s32)r1;
        f0 = t15;
        f3 = (f1 - t15) * (float)(s32)r2;
        f4 = (float)(s32)r2;
        f1 = (((f1 - t15) * (float)(s32)r2) / (float)(s32)r1) + t15;
    }
    t16 = *G<float>(r4 + 0xb8);
    t17 = *G<float>(r4 + 0x30);
    t18 = *G<float>(r4 + 0x34);
    t19 = *G<float>(r4 + 0xb4);
    t20 = *G<float>(r4 + 0x38);
    t21 = *G<float>(r4 + 0x44);
    t22 = *G<float>(r4 + 0xd0);
    t23 = *G<float>(r4 + 0xbc);
    t24 = *G<float>(r0 + 0x30);
    t25 = *G<float>(r4 + 0x58);
    t26 = *G<float>(r4 + 0x60);
    t27 = *G<float>(r4 + 0x3c);
    t28 = *G<float>(r4 + 0x5c);
    t29 = *G<u8>(r4 + 0x99);
    t30 = *G<float>(r4 + 0xc0);
    f2 = t18 * t16;
    f14 = t17;
    f13 = t18;
    f4 = t20 + t19;
    f12 = t20;
    f11 = t21;
    f3 = t22;
    f8 = t24;
    f7 = t25;
    f10 = t26;
    f9 = t27;
    f6 = t28;
    f19 = t26 + (t20 + t19);
    f20 = t27 + t22;
    f22 = t28 * (t18 * t16);
    r6 = t29;
    f0 = 0.0f;
    f23 = t24 + (t21 + t23);
    f24 = t30;
    f18 = t25 * (t17 * (f1 * f5));
    f5 = t17 * (f1 * f5);
    f1 = t21 + t23;
    if (t29 == 0) {
        t31 = *G<u32>(r0 + 0x34);
        t32 = *G<float>(r0 + 0x38);
        if (t31 == 0) { t33 = *G<u32>(r4 + 0x4c); }
        if (t31 == 0) { t34 = *G<float>(r4 + 0x48); }
        r6 = ((t31 == 0) ? t33 : t31);
        f24 = ((t31 == 0) ? t34 : t32);
    }
    t35 = *G<float>(r4 + 0xc4);
    t36 = *G<float>(r0 + 0x3c);
    t37 = *G<float>(r4 + 0xc8);
    t38 = *G<float>(r4 + 0xcc);
    t39 = *G<float>(r0 + 0x40);
    t40 = *G<float>(r0 + 0x44);
    t41 = *G<float>(r4 + 0x40);
    t42 = (u32)sub_2076A8(r0 + 0x40, r4 + 0xc8, r2, r3);
    t43 = (u32)sub_1FFFE8(t42, 0xf);
    *G<u32>(t43 + 0xc) = *G<u32>(t42 + 0x180);
    *G<u8>(t43 + 4) = 8;
    t47 = vcall(r4, 8);
    *G<u32>(t43 + 0x10) = t47;
    *G<float>(t43 + 0x14) = f18;
    *G<float>(t43 + 0x18) = f22;
    *G<float>(t43 + 0x24) = f23;
    *G<float>(t43 + 0x1c) = f19;
    *G<float>(t43 + 0x20) = f20;
    *G<u32>(t43 + 0x28) = r6;
    *G<float>(t43 + 0x2c) = f24;
    *G<float>(t43 + 0x30) = t36 + t35;
    *G<float>(t43 + 0x34) = ((f0 + t37) + t39) + t41;
    *G<float>(t43 + 0x38) = (f0 + t38) + t40;
    return sub_1FFFC4(t42, t43);
}

// 0x10bedc: machine-generated draft
// not decompiled yet: sub_10E748, sub_10E7C0, sub_123740, sub_123748
GFUNC(0x10bedc, u32, sub_10BEDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10bef4{};
    t1 = *G<u32>(r0 + 8);
    r6 = r0;
    r4 = t1;
    r7 = ((t1 != 0) ? 0 : r7);
    if (t1 != 0) {
    L_10bef4:
        if ((r4 + 0x364) != 0) { t2 = *G<u32>(r4 + 0x498); }
        cnd_10bef4 = ((r4 + 0x364) == 0) || ((((r4 + 0x364) != 0) ? t2 : r1) == 0);
        r0 = r4 + 0x364;
        r5 = r4;
        r1 = (((r4 + 0x364) != 0) ? t2 : r1);
        if (!(cnd_10bef4)) {
            t3 = *G<u32>(r5 + 8);
            r0 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_123748(r0, r1, r2, r3);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            } else {
                t6 = (u32)sub_123740(*G<u32>(r6 + 4), r1, r2, r3);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
        t7 = (u32)sub_10E748(r5, r1, r2, r3);
        t8 = *G<u32>(r4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = r6 + 8;
        r4 = t8;
        if (r5 != 0) {
            t9 = *G<u32>(r3);
            r0 = t9;
            r1 = 0;
            if (t9 != 0) {
            L_10bf54:
                if (r0 != r5) {
                    t10 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t10;
                    if (t10 != 0) goto L_10bf54;
                } else {
                    if (r0 != 0) {
                        t11 = *G<u32>(r0);
                        if (r1 == 0) { *G<u32>(r3) = t11; }
                        if (r1 != 0) { *G<u32>(r1) = t11; }
                        *G<u32>(r0) = r7;
                        r2 = t11;
                    }
                }
                if (r5 == 0) goto L_10bfa8;
            }
            t12 = (u32)sub_10E7C0(r5, r1, r2, r3);
            t13 = (u32)HAND(Game_Free(t12));
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    L_10bfa8:
        if (r4 != 0) goto L_10bef4;
    }
    t14 = *G<u32>(r6 + 4);
    r0 = t14;
    if (t14 != 0) {
        t17 = vcall(r0, 1);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
    }
    return r6;
}

// 0x1fe600: machine-generated draft
// not decompiled yet: sub_135FD4, sub_136098, sub_1362D0, sub_1FAE48
GFUNC(0x1fe600, u32, sub_1FE600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x5c);
    r4 = r0;
    r5 = r2;
    r0 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x5d);
        r0 = t2;
        if (t2 != 0) {
            if (r0 == 1) goto L_1fe644;
            goto L_1fe650;
        }
        t3 = *G<u8>(r4 + 0x5e);
        r0 = t3;
        if (t3 == 0) goto L_1fe7e4;
        goto L_1fe650;
    L_1fe644:
        t4 = *G<u8>(r4 + 0x5e);
        r0 = t4;
        if (t4 == 1) goto L_1fe7e4;
    L_1fe650:
        r0 = 1;
    }
L_1fe654:
    *G<u32>(r1) = r0;
    *G<u32>(r1 + 4) = 0xf0040;
    t5 = (u32)sub_135FD4(r4, r1 + 8, 0, r3);
    t6 = *G<u8>(r4 + 0x10);
    r2 = 0;
    r1 = t6;
    r0 = t5;
    r3 = 0;
    if (t6 != 0) {
        *G<u32>(r0) = 0xe40000;
        *G<u32>(r0 + 4) = 0x30100;
        *G<u32>(r0 + 8) = 0x1010000;
        *G<u32>(r0 + 0xc) = 0xf0101;
        t7 = *G<u8>(r4 + 0x11);
        *G<u32>(r0 + 0x10) = t7;
        *G<u32>(r0 + 0x14) = 0xf0101 ^ (u32)((s32)0x30100 >> 0x10);
        r2 = t7;
        r1 = 0xf0101 ^ (u32)((s32)0x30100 >> 0x10);
        r0 = r0 + 0x18;
        r3 = 0x1010000;
    }
    t8 = (u32)sub_1362D0(r4 + 0x18, r0, 0, 1);
    t9 = *G<u8>(r4 + 0x30);
    t10 = *G<u8>(r4 + 0x32);
    *G<u32>(t8) = (((t9 == 0) ? 0 : 1) | (t10 << 4)) | (*G<u8>(r4 + 0x31) << 8);
    *G<u32>(t8 + 4) = 0x30104;
    t12 = *G<u8>(r4 + 0x38);
    t13 = *G<u8>(r4 + 0x3c);
    t14 = *G<u8>(r4 + 0x39);
    t15 = *G<u32>(r4 + 0x40);
    *G<u32>(t8 + 8) = (((((t12 != 0) ? 1 : t12) | (t13 << 4)) | (t14 << 8)) | (t15 << 0x10)) | (*G<u32>(r4 + 0x44) << 0x18);
    *G<u32>(t8 + 0xc) = 0xf0105;
    t17 = *G<u8>(r4 + 0x49);
    t18 = *G<u8>(r4 + 0x4a);
    t19 = *G<u8>(r4 + 0x48);
    *G<u32>(t8 + 0x10) = ((t17 << 4) | (t18 << 8)) | t19;
    *G<u32>(t8 + 0x14) = 0xf0106;
    t20 = *G<u8>(r4 + 0x54);
    t21 = *G<u8>(r4 + 0x56);
    t23 = *G<u8>(*G<u32>(r4 + 0x58) + 0x50);
    t24 = *G<u8>(r4 + 0x55);
    *G<u32>(t8 + 0x18) = ((t24 == 0) ? 0 : ((t24 != 0) ? 0x1000 : (((t23 & 8) == 0) ? 0 : (((t23 & 8) != 0) ? 0x800 : (((((t20 == 0) ? 0 : ((t20 != 0) ? 1 : (((t17 << 4) | (t18 << 8)) | t19))) | (t21 << 4)) | (((t23 & 1) == 0) ? 0 : (((t23 & 1) != 0) ? 0x100 : t21))) | (((t23 & 2) == 0) ? 0 : (((t23 & 2) != 0) ? 0x200 : (((t23 & 1) == 0) ? 0 : (((t23 & 1) != 0) ? 0x100 : t21))))))))) | (((((((t20 == 0) ? 0 : ((t20 != 0) ? 1 : (((t17 << 4) | (t18 << 8)) | t19))) | (t21 << 4)) | (((t23 & 1) == 0) ? 0 : (((t23 & 1) != 0) ? 0x100 : t21))) | (((t23 & 2) == 0) ? 0 : (((t23 & 2) != 0) ? 0x200 : (((t23 & 1) == 0) ? 0 : (((t23 & 1) != 0) ? 0x100 : t21))))) | (((t23 & 4) == 0) ? 0 : (((t23 & 4) != 0) ? 0x400 : (((t23 & 2) == 0) ? 0 : (((t23 & 2) != 0) ? 0x200 : (((t23 & 1) == 0) ? 0 : (((t23 & 1) != 0) ? 0x100 : t21))))))) | (((t23 & 8) == 0) ? 0 : (((t23 & 8) != 0) ? 0x800 : (((((t20 == 0) ? 0 : ((t20 != 0) ? 1 : (((t17 << 4) | (t18 << 8)) | t19))) | (t21 << 4)) | (((t23 & 1) == 0) ? 0 : (((t23 & 1) != 0) ? 0x100 : t21))) | (((t23 & 2) == 0) ? 0 : (((t23 & 2) != 0) ? 0x200 : (((t23 & 1) == 0) ? 0 : (((t23 & 1) != 0) ? 0x100 : t21))))))));
    *G<u32>(t8 + 0x1c) = 0xf0107;
    t25 = (u32)sub_136098(r4 + 0x64, t8 + 0x20, 0, t24);
    return sub_1FAE48(r4 + 0x80, t25, r5);
L_1fe7e4:
    r0 = 2;
    goto L_1fe654;
}

// 0x10181c: machine-generated draft
// not decompiled yet: sub_20CA54, sub_20CBBC, sub_20CCA8, sub_20CCC0, sub_20CD48, sub_20CD74, sub_20CDCC, sub_20D004
GFUNC(0x10181c, u32, sub_10181C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x2e0fd4);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 0) + t2) = *G<u32>(0x2e0fd8);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_20CDCC(fr + 4, r0, 1, fr + 4);
    r6 = 0;
    r4 = 0x2e0fd0;
    r3 = 0;
    r5 = fr + 0;
    r1 = t4 & 0x80000000;
    r2 = 0;
    r0 = t4;
    if (((s32)(t4 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_20D004(r0, 0x101880, r0 >> 0x1f, r3); }
        r1 = 0x101880;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t5 : r0);
    }
    t6 = *G<u32>(r4);
    *G<u32>(fr + 0) = t6;
    t7 = *G<u32>(t6 - 0x30);
    *G<u32>(r5 + t7) = *G<u32>(r4 + 0xc);
    t9 = (u32)sub_20CD74(fr + 4, fr + 0x18, r2, r3);
    if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_20D004(t9, 0x1018b4, t9 >> 0x1f); }
    t11 = *G<u32>(fr + 0x18);
    t13 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), t11, 0x80);
    *G<u32>(0x2f00b0) = t13;
    t14 = (u32)sub_20CCC0(fr + 4, fr + 0x18, t13, t11);
    if ((t14 >> 0x1f) != 0) { t15 = (u32)sub_20D004(t14, 0x1018f4, t14 >> 0x1f); }
    t16 = *G<u32>(fr + 4);
    r0 = t16 & 0xfffffffe;
    r7 = fr + 0;
    r1 = 0x1018f4;
    r2 = t14 >> 0x1f;
    r3 = 0;
    r4 = t11;
    r5 = 0x2f00b0;
    if ((t16 & 0xfffffffe) != 0) {
        t18 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, r1, r2, r3);
        *G<u32>(fr + 4) = r6;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t20 = (u32)sub_20CBBC(0x328614, *G<u32>(r5), 0, 0xffffffff);
    t21 = (u32)sub_20CA54(0x328614, 0x2f00b4, 0x1019cc);
    t22 = (u32)sub_20CA54(0x328614, 0x2f00bc, 0x1019d8);
    t23 = (u32)sub_20CA54(0x328614, 0x2f00c4, 0x1019e4);
    t24 = (u32)sub_20CA54(0x328614, 0x2f00cc, 0x1019f0);
    t25 = (u32)sub_20CA54(0x328614, 0x2f00d4, 0x101a00);
    t26 = (u32)sub_20CA54(0x328614, 0x2f00e4, 0x101a10);
    t27 = (u32)sub_20CA54(0x328614, 0x2f00dc, 0x101a1c);
    t28 = *G<u32>(fr + 4);
    r0 = t28 & 0xfffffffe;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    if ((t28 & 0xfffffffe) != 0) {
        t30 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, r1, r2, r3);
        *G<u32>(fr + 4) = r6;
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x26a4f0: machine-generated draft
// not decompiled yet: sub_1BC0BC, sub_1BC0CC, sub_1BD618, sub_1BDE4C, sub_23D4D8
GFUNC(0x26a4f0, u32, sub_26A4F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t13{}, t14{}, t15{}, t27{}, t28{}, t29{}, t8{}, t9{};
    bool cnd_26a5ac{}, cnd_26a610{}, cnd_26a638{}, cnd_26a6cc{};
    r6 = r0;
    r4 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
L_26a508:
    t1 = *G<u32>((r6 + (r4 << 4)) + 0x50);
    t2 = *G<u32>((r6 + (r4 << 4)) + 0x4c);
    r5 = r6 + (r4 << 4);
    r1 = 0;
    r0 = t1;
    r2 = t2;
    if ((s32)t1 < (s32)t2) {
        *G<u32>(r5 + 0x50) = r0 + 1;
        r0 = r0 + 1;
        r1 = 1;
    }
    t3 = *G<u32>(r5 + 0x30);
    t4 = *G<u32>(r5 + 0x2c);
    r2 = t3;
    r3 = t4;
    r0 = r5 + 0x24;
    if ((s32)t3 >= (s32)t4) {
        if (r1 != 0) goto L_26a568;
        goto L_26a638;
    }
    *G<u32>(r0 + 0xc) = r2 + 1;
    r1 = r2 + 1;
    if ((s32)(r2 + 1) >= (s32)r3) {
        t5 = (u32)sub_1BC0CC(r6, r4 & 0xff, r2, r3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
    }
L_26a568:
    t6 = *G<u32>(r5 + 0x4c);
    t7 = *G<u32>(r5 + 0x50);
    if ((s32)t7 >= (s32)t6) { t8 = *G<float>(r5 + 0x48); }
    r1 = t6;
    f1 = f18;
    r2 = t7;
    r0 = r5 + 0x44;
    f16 = (((s32)t7 >= (s32)t6) ? t8 : f16);
    if ((s32)t7 < (s32)t6) {
        t9 = *G<float>(r0 + 4);
        t10 = *G<float>(r0);
        f2 = (float)(s32)r1;
        f4 = (t9 - t10) * (float)(s32)r2;
        f0 = t10;
        f3 = ((t9 - t10) * (float)(s32)r2) / (float)(s32)r1;
        f5 = (float)(s32)r2;
        f16 = (((t9 - t10) * (float)(s32)r2) / (float)(s32)r1) + t10;
    }
    cnd_26a5ac = (s32)f2u(f16) > (s32)0x3f800000;
    r0 = f2u(f16);
    f16 = (((s32)f2u(f16) > (s32)0x3f800000) ? f1 : f16);
    if (!(cnd_26a5ac)) {
        f16 = ((f16 < f17) ? f17 : f16);
    }
    t11 = *G<u32>(r5 + 0x2c);
    t12 = *G<u32>(r5 + 0x30);
    if ((s32)t12 >= (s32)t11) { t13 = *G<float>(r5 + 0x28); }
    f0 = (((s32)t12 >= (s32)t11) ? t13 : f1);
    r0 = r5 + 0x24;
    r2 = t11;
    r1 = t12;
    f2 = f16 * f1;
    r5 = r5 + 0x2c;
    if ((s32)t12 < (s32)t11) {
        t14 = *G<float>(r0 + 4);
        t15 = *G<float>(r0);
        f4 = ((t14 - t15) * (float)(s32)r1) / (float)(s32)r2;
        f5 = (t14 - t15) * (float)(s32)r1;
        f0 = (((t14 - t15) * (float)(s32)r1) / (float)(s32)r2) + t15;
        f3 = (float)(s32)r2;
    }
    cnd_26a610 = (s32)f2u(f0) > (s32)0x3f800000;
    r0 = f2u(f0);
    f0 = (((s32)f2u(f0) > (s32)0x3f800000) ? f1 : f0);
    if (!(cnd_26a610)) {
        f0 = ((f0 < f17) ? f17 : f0);
    }
    t16 = (u32)sub_1BC0BC((u32)(s32)(s8)r4, r1, r2, r3, f0 * f2);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_26a638:
    cnd_26a638 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_26a638) goto L_26a508;
    t17 = *G<u32>(r6 + 0x10);
    t18 = *G<u32>(r6 + 0xc);
    if ((s32)t18 > (s32)t17) { *G<u32>(r6 + 0x10) = (((s32)t18 > (s32)t17) ? (t17 + 1) : t17); }
    r0 = (((s32)t18 > (s32)t17) ? (t17 + 1) : t17);
    r1 = t18;
    if ((s32)t18 > (s32)t17) {
        t19 = (u32)sub_1BDE4C(r0, r1, r2, r3);
        t20 = (u32)sub_1BD618(t19, 0x40);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t21 = *G<u32>(r6 + 0x20);
    t22 = *G<u32>(r6 + 0x1c);
    if ((s32)t21 < (s32)t22) { *G<u32>(r6 + 0x20) = (((s32)t21 < (s32)t22) ? (t21 + 1) : t21); }
    r0 = (((s32)t21 < (s32)t22) ? (t21 + 1) : t21);
    r1 = t22;
    if ((s32)t21 < (s32)t22) {
        t23 = (u32)sub_1BDE4C(r0, r1, r2, r3);
        t24 = (u32)sub_1BD618(t23, 0x40);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t25 = *G<u32>(r6 + 0x1c);
    t26 = *G<u32>(r6 + 0x20);
    if ((s32)t26 >= (s32)t25) { t27 = *G<float>(r6 + 0x18); }
    r0 = t25;
    r1 = t26;
    f0 = (((s32)t26 >= (s32)t25) ? t27 : f0);
    if ((s32)t26 < (s32)t25) {
        t28 = *G<float>(r6 + 0x18);
        t29 = *G<float>(r6 + 0x14);
        f1 = (float)(s32)r0;
        f3 = (t28 - t29) * (float)(s32)r1;
        f0 = (((t28 - t29) * (float)(s32)r1) / (float)(s32)r0) + t29;
        f2 = ((t28 - t29) * (float)(s32)r1) / (float)(s32)r0;
        f4 = (float)(s32)r1;
    }
    cnd_26a6cc = (f0 * f18) > f18;
    f1 = f18;
    f0 = (((f0 * f18) > f18) ? f18 : (f0 * f18));
    if (!(cnd_26a6cc)) {
        f0 = ((f0 < f17) ? f17 : f0);
    }
    return sub_23D4D8(r0, r1, r2, r3, f0);
}

// 0x203168: machine-generated draft
// not decompiled yet: sub_127A3C, sub_200D38, sub_200DD8, sub_209FA8, sub_20A9E4
GFUNC(0x203168, u32, sub_203168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t4{}, t8{}, t9{};
    float t10{}, t11{}, t5{}, t6{}, t7{};
    bool cnd_203168{}, cnd_2032cc{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u8>(r0 + 0xf60);
    t3 = *G<u32>(r0 + 0xf44);
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<float>(r1 + 4);
    t6 = *G<float>(r2 + 4);
    t7 = *G<float>(r2);
    t8 = *G<u32>(r0 + 0xf58);
    t9 = *G<u32>(r1);
    t10 = *G<float>(r1 + 4);
    t11 = *G<float>(r2 + 4);
    *G<u32>(t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6)) = t9;
    *G<float>((t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6)) + 4) = t5 + t6;
    *G<u32>((t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6)) + 0x20) = *G<u32>(r1);
    *G<u32>((t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6)) + 0x24) = *G<u32>(r1 + 4);
    *G<float>((t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6)) + 0x40) = u2f(t9) + t7;
    *G<float>((t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6)) + 0x44) = t10;
    *G<float>((t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6)) + 0x60) = u2f(t9) + t7;
    *G<float>((t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6)) + 0x64) = t10;
    *G<float>((t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6)) + 0x80) = u2f(t9) + t7;
    *G<float>((t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6)) + 0x84) = t10 + t11;
    *G<u32>((t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6)) + 0xa0) = t9;
    *G<float>((t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6)) + 0xa4) = t5 + t6;
    t14 = (u32)sub_127A3C(r0, r3, t4 + ((((t2 * t1) + t3) + (((t2 * t1) + t3) << 1)) << 6), r3, 0.0f, 0.0f, 0, 0, t10 + t11);
    t15 = *G<u8>(r0 + 0xf60);
    t16 = *G<u32>(r0 + 0xf48);
    cnd_203168 = t16 == ((r0 + (((t15 << 7) - ((t15 << 3) - t15)) << 4)) + 0x18);
    r4 = r0;
    r7 = r0 + 0xf44;
    r2 = t16;
    r9 = t2;
    r8 = r0 + 0xf4c;
    r6 = t8;
    r5 = r0 + 0xf60;
    r1 = (t15 << 3) - t15;
    r3 = 0;
    r0 = (r0 + (((t15 << 7) - ((t15 << 3) - t15)) << 4)) + 0x18;
    if (!(cnd_203168)) {
        if (r2 != 0) {
            r3 = 0x803f0232;
            r0 = 0;
            r1 = 0;
        L_203254:
            t17 = *G<u32>((r2 + (((r0 << 3) - r0) << 4)) + 0x160);
            r12 = r0 + (r0 << 1);
            if (t17 != 0) {
                *G<u32>(r6) = r1;
                *G<u32>(r6 + 4) = ((r12 + 0x203) | 0x80000000) | 0x2f0000;
                *G<u32>(r6 + 8) = r1;
                *G<u32>(r6 + 0xc) = r1;
                r12 = ((r12 + 0x203) | 0x80000000) | 0x2f0000;
                r6 = r6 + 0xc;
            } else {
                *G<u32>(r6) = r1;
                *G<u32>(r6 + 4) = (r12 + 0x205) | 0xf0000;
                r12 = (r12 + 0x205) | 0xf0000;
                r6 = r6 + 4;
            }
            t18 = *G<u8>((r2 + ((r0 + (r0 << 2)) << 2)) + 0x6a0);
            r12 = t18;
            r6 = r6 + 4;
            if (t18 != 0) {
                *G<u32>(r6) = r0;
                *G<u32>(r6 + 4) = r3;
                *G<u32>(r6 + 8) = r1;
                *G<u32>(r6 + 0xc) = r1;
                *G<u32>(r6 + 0x10) = r1;
                *G<u32>(r6 + 0x14) = r1;
                r6 = r6 + 0x18;
            }
            cnd_2032cc = (s32)(r0 + 1) < (s32)0xc;
            r0 = r0 + 1;
            if (cnd_2032cc) goto L_203254;
        }
        t19 = *G<u8>(r4 + 0xf60);
        *G<u32>(r4 + 0xf4c) = r4 + 0xf38;
        *G<u32>(r4 + 0xf48) = (r4 + (((t19 << 7) - ((t19 << 3) - t19)) << 4)) + 0x18;
        t20 = *G<u32>((r4 + (((t19 << 7) - ((t19 << 3) - t19)) << 4)) + 0x18);
        r1 = r4 + (((t19 << 7) - ((t19 << 3) - t19)) << 4);
        r0 = t20;
        r2 = (t19 << 3) - t19;
        r5 = (r4 + (((t19 << 7) - ((t19 << 3) - t19)) << 4)) + 0x18;
        if (t20 == 0) {
            t21 = (u32)sub_200DD8(r5, r5 + 4, r2, r3);
            *G<u32>(r5) = (u32)((s32)((t21 - r5) - 4) >> 2);
            r1 = 0;
            r0 = (u32)((s32)((t21 - r5) - 4) >> 2);
            r2 = 0;
            r3 = 0;
        }
        t22 = (u32)sub_209FA8(r6, r5 + 4, r0 << 2, r3);
        t23 = *G<u32>(r5);
        r2 = 0;
        r1 = 0;
        r0 = t23;
        r3 = 0;
        r6 = r6 + (t23 << 2);
    }
    t24 = *G<u32>(r4 + 0xf44);
    t25 = *G<u32>(r4 + 0x10);
    t26 = (u32)sub_20A9E4(t25 + ((t24 + (t24 << 1)) << 2), t25, r2, r3);
    *G<u32>(*G<u32>(r4 + 0xf4c)) = t26;
    t28 = *G<u32>(r8);
    t30 = (u32)sub_200D38(*G<u32>(r4 + 0xf48), r6, t28);
    *G<u32>(r7) = *G<u32>(r7) + 1;
    *G<u32>(r4 + 0xf58) = t30;
    return t30;
}

// 0x10639c: machine-generated draft
// not decompiled yet: sub_10AA5C, sub_10B01C, sub_20A514, sub_20A528
GFUNC(0x10639c, u32, sub_10639C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t25{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t38{}, t40{}, t42{}, t52{}, t54{}, t6{}, t8{}, t9{};
    bool cnd_1063ec{}, cnd_1064d8{};
    const Frame fr(40);   // 40 bytes of locals
    r4 = r0;
    r5 = 0;
L_1063ac:
    t2 = *G<u32>(*G<u32>(r4) + (r5 << 2));
    t3 = *G<u8>(t2 + 0x40);
    r0 = t2;
    r1 = t3;
    if (t3 != 0) {
        t6 = vcall(r0, 7);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
    }
    t8 = *G<u32>(*G<u32>(r4 + 4) + (r5 << 2));
    t9 = *G<u8>(t8 + 0x40);
    r0 = t8;
    r1 = t9;
    if (t9 != 0) {
        t12 = vcall(r0, 7);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
    }
    cnd_1063ec = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_1063ec) goto L_1063ac;
    *G<u32>(0x2f0834) = 0x2ef7f4;
    t13 = *G<u32>(r4);
    t14 = *G<u32>(0x2fee14);
    t15 = *G<u32>(0x2fee18);
    t17 = (u32)sub_20A528(*G<u32>(t13 + 8), t14, t15, 0x10);
    t18 = *G<u32>(r4 + 4);
    t19 = *G<u32>(0x2fee14);
    t20 = *G<u32>(0x2fee18);
    t22 = (u32)sub_20A528(*G<u32>(t18 + 8), t19, t20, 4);
    t25 = (u32)sub_20A528(*G<u32>(*G<u32>(r4) + 0x10), 0x40, 0x40, 4);
    t28 = (u32)sub_20A528(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0x40, 0x40, 4);
    t29 = (u32)sub_10B01C(fr + 0x10, 0x2ef7f4);
    *G<u32>(0x2470 + r4) = t29;
    *G<u32>(fr + 8) = 0x3e8;
    *G<u32>(fr + 4) = 0x200;
    *G<u8>(fr + 0) = 1;
    *G<u8>(fr + 0xc) = 0;
    t30 = (u32)sub_10AA5C(fr + 0, 0x2ef7f4, 1, 0);
    *G<u32>(0x2474 + r4) = t30;
    t32 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t34 = (u32)sub_20A514(*G<u32>(0x2efa10), 1);
    r1 = t34;
    r0 = 0;
    r5 = t32;
    r3 = 0;
    r2 = 0;
    r6 = 0x2efa10;
L_1064d8:
    *G<u32>(*G<u32>(*G<u32>(r4) + (r0 << 2)) + 0x50) = r5;
    t38 = *G<u32>(*G<u32>(r4 + 4) + (r0 << 2));
    *G<u32>(t38 + 0x50) = r1;
    cnd_1064d8 = (s32)(r0 + 1) < (s32)8;
    r2 = t38;
    r0 = r0 + 1;
    if (cnd_1064d8) goto L_1064d8;
    t40 = (u32)sub_20A514(*G<u32>(r6), 4, r2, r3);
    t42 = (u32)sub_20A514(*G<u32>(r6), 5);
    *G<u32>(*G<u32>(*G<u32>(r4) + 0x14) + 0x50) = t40;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x14) + 0x50) = t42;
    *G<u32>(*G<u32>(*G<u32>(r4) + 0x1c) + 0x50) = t40;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x1c) + 0x50) = t42;
    t52 = (u32)sub_20A514(*G<u32>(r6), 2);
    t54 = (u32)sub_20A514(*G<u32>(r6), 3);
    *G<u32>(*G<u32>(*G<u32>(r4) + 4) + 0x50) = t52;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 4) + 0x50) = t54;
    *G<u32>(*G<u32>(*G<u32>(r4) + 0x18) + 0x50) = t52;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x18) + 0x50) = t54;
    return t54;
}

// 0x10cc00: machine-generated draft
GFUNC(0x10cc00, u32, sub_10CC00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t2{}, t22{}, t27{}, t28{}, t29{}, t3{}, t34{}, t39{}, t5{}, t9{};
    float t14{}, t15{}, t16{};
    bool cnd_10cd40{}, cnd_10cda8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1);
    r4 = r0;
    f16 = f0;
    r1 = t2;
    r0 = t1;
    if (t2 == 0) {
        t3 = *G<u8>(r0 + 0xf7c);
        r1 = t3;
        if (t3 == 0) goto L_10cc40;
    }
    r1 = 2;
    goto L_10cc5c;
L_10cc40:
    if (*G<u8>(r4 + 0x24) != 0) { *G<u8>(r4 + 0x24) = 0; }
    t5 = *G<u8>(r4 + 0x38);
    if (t5 != 0) { *G<u8>(r4 + 0x38) = 0; }
    r1 = t5;
    r0 = 0;
L_10cc5c:
    t9 = *G<u8>(*G<u32>(r4 + 0xc));
    t10 = *G<u32>(r4);
    r0 = t10;
    r1 = ((t9 != 0) ? 2 : t9);
    f0 = f16;
    r5 = 0;
    r7 = t10;
L_10ccac:
    t11 = *G<u8>(r7 + ((((r5 & 0xff) << 3) - (r5 & 0xff)) << 2));
    r6 = r5 & 0xff;
    r0 = t11;
    r1 = r7 + ((((r5 & 0xff) << 3) - (r5 & 0xff)) << 2);
    r4 = r7 + ((((r5 & 0xff) << 3) - (r5 & 0xff)) << 2);
    if (t11 != 0) {
        t12 = *G<u8>(r4 + 4);
        r0 = t12;
        if (t12 != 0) {
            t13 = *G<u8>((r7 + (((r6 << 3) - r6) << 2)) + 4);
            *G<u8>(r1 + 4) = t13 - 1;
            return t13 - 1;
        }
        t14 = *G<float>(r4 + 0xc);
        t15 = *G<float>(r4 + 8);
        if (t15 <= t14) { *G<float>(r4 + 8) = ((t15 <= t14) ? (t15 + f16) : t14); }
        t16 = *G<float>(r4 + 0xc);
        f0 = (!(t15 <= t14) ? t15 : ((t15 <= t14) ? (t15 + f16) : t14));
        f1 = t16;
        if ((!(t15 <= t14) ? t15 : ((t15 <= t14) ? (t15 + f16) : t14)) > t16) {
            t17 = *G<u8>(r4 + 2);
            r0 = t17;
            if (t17 == 0) goto L_10cd54;
        }
        t22 = vcall(*G<u32>((r7 + (*G<u8>(r1 + 5) << 2)) + 0x38), 4, r1);
        r0 = t22;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    cnd_10cd40 = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_10cd40) goto L_10ccac;
    return r0;
L_10cd54:
    r8 = 0;
    if (r6 == 2) goto L_10cdc8;
    t27 = vcall(*G<u32>((r7 + (*G<u8>((r7 + (((r6 << 3) - r6) << 2)) + 5) << 2)) + 0x38), 3);
    *G<u8>(r7 + (((r6 << 3) - r6) << 2)) = r8;
    r1 = 0;
    r5 = r7 + (((r6 << 3) - r6) << 2);
    r0 = t27;
    r2 = 0;
    r3 = 0;
L_10cd84:
    r0 = 0;
L_10cd88:
    t28 = *G<u8>((r7 + (((r0 << 3) - r0) << 2)) + 0x18);
    r2 = t28;
    r1 = r7 + (((r0 << 3) - r0) << 2);
    if (t28 != 0) {
        t29 = *G<u8>(r1 + 1);
        r2 = t29;
        if (t29 == 0) goto L_10ce0c;
    }
L_10cda8:
    cnd_10cda8 = (s32)(r0 + 1) < (s32)2;
    r0 = r0 + 1;
    if (cnd_10cda8) goto L_10cd88;
    *G<u8>(r7 + (((r6 << 3) - r6) << 2)) = r8;
    *G<u8>(r4 + 3) = r8;
    return (r6 << 3) - r6;
L_10cdc8:
    t34 = vcall(*G<u32>((r7 + (*G<u8>(r7 + 5) << 2)) + 0x38), 3);
    *G<u8>(r7) = r8;
    t39 = vcall(*G<u32>((r7 + (*G<u8>(r7 + 0x21) << 2)) + 0x38), 3);
    *G<u8>(r7 + 0x1c) = r8;
    r0 = t39;
    r5 = r7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_10cd84;
L_10ce0c:
    if ((r6 == r0) || (r6 == 2)) { *G<u8>(r1 + 0x18) = r8; }
    goto L_10cda8;
}

// 0x249090: machine-generated draft
// not decompiled yet: sub_1F997C, sub_25C960
GFUNC(0x249090, u32, sub_249090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2490d0{}, cnd_2491c0{}, cnd_249230{};
    t1 = *G<u32>(r1 + 0x84);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r0 + 8);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r12 = t2;
    r3 = 1;
    r7 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x84)) : r7));
    r8 = 0;
    r6 = 1 + (u32)((s32)t2 >> 0x1f);
    r0 = 0;
    r1 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r1 + 0x10);
        t5 = *G<u32>(r1 + 0x84);
        cnd_2490d0 = ((r6 == (r3 + (u32)((s32)t4 >> 0x1f))) ? 1 : r2) != 0;
        r12 = t4;
        r2 = ((r6 == (r3 + (u32)((s32)t4 >> 0x1f))) ? 1 : r2);
        r8 = ((r7 == ((t5 != 0) ? (t5 + (r1 + 0x84)) : r0)) ? 1 : r8);
        r3 = t5;
        r0 = ((t5 != 0) ? (t5 + (r1 + 0x84)) : r0);
        r1 = r1 + 0x84;
        if (cnd_2490d0) goto L_249118;
    }
    t6 = (u32)sub_25C960(r6, r1, r2, r3);
    *G<u8>(r4 + 0x10) = ((r6 == 0) ? 1 : 2);
    *G<u32>(r4 + 0x44) = r6;
    r0 = t6;
    r1 = ((r6 == 0) ? 1 : 2);
    r2 = 0;
    r3 = 0;
L_249118:
    r9 = 0x2f01a8;
    if (r8 == 0) {
        t7 = *G<u32>(r9);
        t8 = *G<u32>(r7 + 0x38);
        t9 = *G<u32>(r7 + 0x3c);
        t10 = (u32)sub_1F997C(t7, t8, t9, r3);
        t11 = *G<u32>(r9);
        *G<u32>(r9) = t11 + (t9 & 0xfffffffc);
        r1 = t9 & 0xfffffffc;
        r0 = t11 + (t9 & 0xfffffffc);
        r8 = t9;
        r2 = 0;
        r3 = 0;
    }
    t12 = *G<u32>(r9);
    t13 = *G<u32>(r5 + 0x7c);
    t14 = *G<u32>(r5 + 0x80);
    t15 = (u32)sub_1F997C(t12, t13, t14, r3);
    *G<u32>(r9) = *G<u32>(r9) + (t14 & 0xfffffffc);
    t17 = *G<u32>(r5 + 0xc);
    t18 = *G<u32>(r7 + 0x40);
    t19 = *G<u32>((t18 + (t17 << 2)) + 8);
    t20 = *G<u32>(t19 + 0x18);
    t21 = *G<u32>(t19 + 0x1c);
    r1 = t20;
    r0 = 0;
    r2 = 0;
    r8 = t14;
    r3 = t18;
    r12 = t20 + t19;
    r7 = t21;
    if ((s32)t21 > (s32)0) {
    L_249198:
        t22 = *G<u16>(r12 + ((r0 + (r0 << 2)) << 2));
        r1 = r12 + ((r0 + (r0 << 2)) << 2);
        r8 = (r12 + ((r0 + (r0 << 2)) << 2)) + 4;
        r9 = t22;
        if (t22 == 0) {
            t23 = *G<u32>(r8);
            t24 = *G<u16>(r1 + 2);
            r8 = t23 & 1;
            r1 = t24;
            r2 = r2 | lslr((t23 & 1), t24);
        }
        cnd_2491c0 = (s32)r7 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_2491c0) goto L_249198;
    }
    t25 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t25 | r2;
    r0 = t25 | r2;
    if (r6 != 0) {
        t27 = *G<u32>((r3 + (*G<u32>(r5 + 0x10) << 2)) + 8);
        t28 = *G<u32>(t27 + 0x18);
        t29 = *G<u32>(t27 + 0x1c);
        r0 = 0;
        r1 = 0;
        r2 = t28;
        r12 = t29;
        r3 = t28 + t27;
        if ((s32)t29 > (s32)0) {
        L_249208:
            t30 = *G<u16>(r3 + ((r0 + (r0 << 2)) << 2));
            r2 = r3 + ((r0 + (r0 << 2)) << 2);
            r6 = (r3 + ((r0 + (r0 << 2)) << 2)) + 4;
            r7 = t30;
            if (t30 == 0) {
                t31 = *G<u32>(r6);
                t32 = *G<u16>(r2 + 2);
                r6 = t31 & 1;
                r2 = t32;
                r1 = r1 | lslr((t31 & 1), t32);
            }
            cnd_249230 = (s32)r12 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_249230) goto L_249208;
        }
        t33 = *G<u32>(r4 + 0x2c);
        *G<u32>(r4 + 0x2c) = t33 | r1;
        r0 = t33 | r1;
    }
    *G<u32>(r4 + 8) = r5;
    return r0;
}

// 0x26b980: machine-generated draft
// not decompiled yet: sub_1BBE98, sub_1BC400, sub_26D974, sub_26D9B8, sub_26DE3C, sub_26DE60, sub_26E86C, sub_26E890, sub_26E8CC
GFUNC(0x26b980, u32, sub_26B980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t4{}, t7{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_26ba24{}, cnd_26bac0{}, cnd_26bb3c{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r1);
    r6 = r1;
    r7 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r6 + 0xc);
        t3 = *G<float>(r7 + 0x14);
        t4 = *G<u8>(r6 + 0xd);
        t5 = *G<float>(r6 + 0x14);
        t6 = *G<float>(r7 + 0x1c);
        t7 = *G<u8>(r7 + 0x2c);
        t8 = *G<float>(r7 + 0x18);
        t9 = *G<float>(r7 + 0x30);
        t10 = *G<float>(r7 + 0x28);
        t11 = *G<float>(r7 + 0x20);
        t12 = *G<float>(r6 + 0x18);
        t13 = *G<float>(r6 + 0x1c);
        t14 = *G<float>(r7 + 0x24);
        r1 = t2;
        f5 = 0.007874015718698502f;
        f1 = t13;
        f3 = t11;
        r0 = ((t4 > 1) ? (((t4 <= 1) ? (t4 - 0x3f) : t4) - 0x40) : ((t4 <= 1) ? (t4 - 0x3f) : t4));
        f4 = t12;
        f0 = t6 + (float)(s32)((t4 > 1) ? (((t4 <= 1) ? (t4 - 0x3f) : t4) - 0x40) : ((t4 <= 1) ? (t4 - 0x3f) : t4)) * 0.01587301678955555f;
        f2 = t14;
        f18 = 1.0f;
        r9 = t7;
        f17 = t8;
        f19 = 0.0f;
        f20 = t9;
        f23 = t10;
        r4 = 0;
        r8 = fr + 0;
        f24 = t5 * (((float)t2 * 0.007874015718698502f) * t3);
        f22 = t11 + t13;
        f21 = t14 + 1.0f;
        f16 = t12 + (t6 + (float)(s32)((t4 > 1) ? (((t4 <= 1) ? (t4 - 0x3f) : t4) - 0x40) : ((t4 <= 1) ? (t4 - 0x3f) : t4)) * 0.01587301678955555f);
    L_26ba24:
        *G<float>(r8 + (r4 << 2)) = f19;
        t15 = sub_1BC400(r7, r4 & 0xff, r2, r3);
        t16 = *G<float>(r8 + (r4 << 2));
        *G<float>(r8 + (r4 << 2)) = t15 + t16;
        cnd_26ba24 = (s32)(r4 + 1) < (s32)2;
        r5 = r8 + (r4 << 2);
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        f0 = t15 + t16;
        f1 = t16;
        r4 = r4 + 1;
        if (cnd_26ba24) goto L_26ba24;
        t17 = *G<u8>(r6 + 0xe);
        r0 = t17;
        r5 = 0;
        f19 = (((s32)t17 > (s32)0) ? (f16 + f18) : f19);
        f18 = (((s32)t17 > (s32)0) ? (f16 - f18) : f18);
        if ((s32)t17 > (s32)0) {
        L_26ba68:
            t18 = *G<u32>((r6 + (r5 << 2)) + 4);
            t19 = *G<u32>(t18 + 0x30);
            r0 = t18;
            r7 = t19;
            if (t19 != 0) {
                t20 = (u32)sub_26E8CC(r7, r1, r2, r3, f24);
                t21 = (u32)sub_26E86C(r7, 0, 0, 0, f17);
                t22 = (u32)sub_26D974(r7, 0, 0, 0, f21);
                t23 = (u32)sub_26DE60(r7, r9, 0, 0, f23);
                t24 = (u32)sub_26D9B8(r7, 0, 0, 0, f20);
                r0 = t24;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r4 = 0;
            L_26bac0:
                t26 = (u32)sub_26E890(r7, r4 & 0xff, r2, r3, *G<float>(r8 + (r4 << 2)));
                cnd_26bac0 = (s32)(r4 + 1) < (s32)2;
                r1 = 0;
                r0 = t26;
                r2 = 0;
                r3 = 0;
                r4 = r4 + 1;
                if (cnd_26bac0) goto L_26bac0;
                t27 = *G<u8>(r6 + 0xe);
                r0 = t27;
                if (t27 != 1) {
                    if (r0 == 2) goto L_26bb10;
                    goto L_26bb30;
                }
                t28 = (u32)sub_1BBE98(r7, r1, r2, r3, f16);
                r0 = t28;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                goto L_26bb30;
            L_26bb10:
                f0 = ((r5 == 0) ? f18 : f16);
                if (r5 != 0) {
                    f0 = ((r5 == 1) ? f19 : f0);
                }
                t29 = (u32)sub_1BBE98(r7, r1, r2, r3, f0);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            L_26bb30:
                t30 = (u32)sub_26DE3C(r7, r1, r2, r3, f22);
                r0 = t30;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
            t31 = *G<u8>(r6 + 0xe);
            cnd_26bb3c = (s32)t31 > (s32)(r5 + 1);
            r0 = t31;
            r5 = r5 + 1;
            if (cnd_26bb3c) goto L_26ba68;
        }
    }
    return r0;
}

// 0x266bf4: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x266bf4, u32, sub_266BF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2076A8(r0, r1, r2, r3);
    t2 = (u32)sub_1FFFE8(t1, 6);
    *G<u32>(t2 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t2 + 4) = 0x11;
    *G<u32>(t2 + 0x10) = r0 + 0xf4;
    *G<u8>(t2 + 0x14) = r1;
    return sub_1FFFC4(t1, t2, r0 + 0xf4);
}

// 0x1b5554: machine-generated draft
GFUNC(0x1b5554, u32, sub_1B5554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6)) {
    float f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    float sv_1b5684_f10{}, sv_1b5684_f11{}, sv_1b5684_f13{}, sv_1b5684_f14{}, sv_1b5684_f18{}, sv_1b5684_f2{}, sv_1b5684_f23{}, sv_1b5684_f3{}, sv_1b5684_f7{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<float>(r1 + 0x14);
    t2 = *G<float>(r1 + 0x28);
    t3 = *G<float>(r1 + 0x10);
    t4 = *G<float>(r1 + 0x2c);
    t5 = *G<float>(r1 + 0x18);
    t6 = *G<float>(r1 + 0x3c);
    t7 = *G<float>(r1 + 0x1c);
    t8 = *G<float>(r1 + 0x20);
    t9 = *G<float>(r1 + 0x24);
    t10 = *G<float>(r1 + 0xc);
    t11 = *G<float>(r1 + 0x30);
    t12 = *G<float>(r1 + 0x34);
    t13 = *G<float>(r1 + 0x38);
    t14 = *G<float>(r1);
    t15 = *G<float>(r1 + 4);
    t16 = *G<float>(r1 + 8);
    *G<float>(fr + 0) = t1 * t2;
    *G<float>(fr + 4) = t3 * t4;
    *G<float>(fr + 0x1c) = t3 * t2;
    *G<float>(fr + 0x10) = t7 * t2;
    *G<float>(fr + 0x20) = t1 * t8;
    *G<float>(fr + 0x14) = t1 * t4;
    *G<float>(fr + 0x18) = t7 * t8;
    *G<float>(fr + 8) = t1 * t8;
    *G<float>(fr + 0xc) = t5 * t9;
    t17 = *G<float>(fr + 4);
    t18 = *G<float>(fr + 8);
    t19 = *G<float>(fr + 0);
    r2 = fr + 8;
    f10 = t1;
    f30 = t2;
    f7 = t3;
    f13 = t4;
    f22 = (((t1 * t2) * t6) + (t5 * t4) * t12) + (t7 * t9) * t13;
    f8 = t5;
    f23 = t6;
    f11 = t7;
    f14 = t8;
    f12 = t9;
    f9 = t10;
    f29 = ((t17 * t12) + t18 * t6) + (t7 * t9) * t11;
    f1 = t11;
    f2 = t12;
    f3 = t13;
    f19 = t5 * t4;
    f24 = (((t3 * t4) * t13) + (t5 * t8) * t6) + (t7 * t2) * t11;
    f4 = t14;
    f5 = t15;
    f6 = t16;
    f15 = (((t3 * t2) * t6) + (t5 * t4) * t11) + (t7 * t8) * t13;
    f17 = t18;
    f20 = t7 * t9;
    f26 = (((t3 * t2) * t12) + (t1 * t8) * t13) + (t5 * t9) * t11;
    f21 = t5 * t8;
    f31 = (((t3 * t9) * t13) + t19 * t11) + (t5 * t8) * t12;
    f0 = t19;
    f16 = t7 * t8;
    f18 = (((((((((((t1 * t2) * t6) + (t5 * t4) * t12) + (t7 * t9) * t13) * t14) + t15 * ((((t3 * t4) * t13) + (t5 * t8) * t6) + (t7 * t2) * t11)) + t16 * ((((t3 * t9) * t6) + (t1 * t4) * t11) + (t7 * t8) * t12)) + t10 * ((((t3 * t2) * t12) + (t1 * t8) * t13) + (t5 * t9) * t11)) - t14 * ((((t1 * t4) * t13) + (t5 * t9) * t6) + (t7 * t2) * t12)) - t15 * ((((t3 * t2) * t6) + (t5 * t4) * t11) + (t7 * t8) * t13)) - t16 * (((t17 * t12) + t18 * t6) + (t7 * t9) * t11)) - t10 * ((((t3 * t9) * t13) + t19 * t11) + (t5 * t8) * t12);
    f28 = (((t1 * t4) * t13) + (t5 * t9) * t6) + (t7 * t2) * t12;
    f25 = (((t3 * t9) * t6) + (t1 * t4) * t11) + (t7 * t8) * t12;
    f27 = 0.0f;
    r0 = ((((((((((((((t1 * t2) * t6) + (t5 * t4) * t12) + (t7 * t9) * t13) * t14) + t15 * ((((t3 * t4) * t13) + (t5 * t8) * t6) + (t7 * t2) * t11)) + t16 * ((((t3 * t9) * t6) + (t1 * t4) * t11) + (t7 * t8) * t12)) + t10 * ((((t3 * t2) * t12) + (t1 * t8) * t13) + (t5 * t9) * t11)) - t14 * ((((t1 * t4) * t13) + (t5 * t9) * t6) + (t7 * t2) * t12)) - t15 * ((((t3 * t2) * t6) + (t5 * t4) * t11) + (t7 * t8) * t13)) - t16 * (((t17 * t12) + t18 * t6) + (t7 * t9) * t11)) - t10 * ((((t3 * t9) * t13) + t19 * t11) + (t5 * t8) * t12)) == 0.0f) ? 0 : r0);
    if (((((((((((((t1 * t2) * t6) + (t5 * t4) * t12) + (t7 * t9) * t13) * t14) + t15 * ((((t3 * t4) * t13) + (t5 * t8) * t6) + (t7 * t2) * t11)) + t16 * ((((t3 * t9) * t6) + (t1 * t4) * t11) + (t7 * t8) * t12)) + t10 * ((((t3 * t2) * t12) + (t1 * t8) * t13) + (t5 * t9) * t11)) - t14 * ((((t1 * t4) * t13) + (t5 * t9) * t6) + (t7 * t2) * t12)) - t15 * ((((t3 * t2) * t6) + (t5 * t4) * t11) + (t7 * t8) * t13)) - t16 * (((t17 * t12) + t18 * t6) + (t7 * t9) * t11)) - t10 * ((((t3 * t9) * t13) + t19 * t11) + (t5 * t8) * t12)) != 0.0f) {
        *G<float>(fr + 8) = (f11 * f2) - f10 * f23;
        *G<float>(fr + 0) = (f30 * f23) - f13 * f3;
        *G<float>(fr + 4) = (f12 * f23) - f13 * f2;
        t20 = *G<float>(fr + 4);
        *G<float>(fr + 0x24) = ((f4 * ((f30 * f23) - f13 * f3)) - f6 * ((f14 * f23) - f13 * f1)) - f9 * ((f30 * f1) - f14 * f3);
        t21 = *G<float>(fr + 8);
        t22 = *G<float>(fr + 4);
        t23 = *G<float>(fr + 0xc);
        t24 = *G<float>(fr + 0);
        t25 = *G<float>(fr + 0x18);
        t26 = *G<float>(fr + 0x24);
        t27 = *G<float>(fr + 0x10);
        t28 = *G<float>(fr + 0x20);
        t29 = *G<float>(fr + 0x14);
        t30 = *G<float>(fr + 0x1c);
        *G<float>(r0 + 8) = (((f5 * ((f8 * f23) - f11 * f3)) + f6 * t21) + f9 * ((f10 * f3) - f8 * f2)) * (1.0f / f18);
        *G<float>(r0 + 0x14) = t26 * (1.0f / f18);
        *G<float>(r0 + 0x18) = (((f6 * ((f7 * f23) - f11 * f1)) + f9 * ((f8 * f1) - f7 * f3)) - f4 * ((f8 * f23) - f11 * f3)) * (1.0f / f18);
        *G<float>(r0) = (((f10 * ((f30 * f23) - f13 * f3)) - f8 * ((f12 * f23) - f13 * f2)) - f11 * ((f30 * f2) - f12 * f3)) * (1.0f / f18);
        *G<float>(r0 + 4) = (((f6 * ((f12 * f23) - f13 * f2)) + f9 * ((f30 * f2) - f12 * f3)) - f5 * t24) * (1.0f / f18);
        *G<float>(r0 + 0x10) = (((f8 * ((f14 * f23) - f13 * f1)) + f11 * ((f30 * f1) - f14 * f3)) - f7 * t24) * (1.0f / f18);
        *G<float>(r0 + 0x20) = (((f7 * t20) - f10 * ((f14 * f23) - f13 * f1)) - f11 * ((f12 * f1) - f14 * f2)) * (1.0f / f18);
        *G<float>(r0 + 0x38) = ((-(f6 * ((f7 * f2) - f10 * f1)) - f4 * ((f10 * f3) - f8 * f2)) - f5 * ((f8 * f1) - f7 * f3)) * (1.0f / f18);
        *G<float>(r0 + 0xc) = (((f5 * (t27 - f8 * f13)) + f6 * (t29 - f11 * f12)) + f9 * (t23 - f10 * f30)) * (1.0f / f18);
        *G<float>(r0 + 0x1c) = (((f6 * (t25 - f7 * f13)) + f9 * (t30 - f8 * f14)) - f4 * (t27 - f8 * f13)) * (1.0f / f18);
        *G<float>(r0 + 0x2c) = (((f9 * (t28 - f7 * f12)) - f4 * (t29 - f11 * f12)) - f5 * (t25 - f7 * f13)) * (1.0f / f18);
        *G<float>(r0 + 0x3c) = ((-(f6 * (t28 - f7 * f12)) - f4 * (t23 - f10 * f30)) - f5 * (t30 - f8 * f14)) * (1.0f / f18);
        *G<float>(r0 + 0x24) = (((f5 * ((f14 * f23) - f13 * f1)) + f9 * ((f12 * f1) - f14 * f2)) - f4 * t22) * (1.0f / f18);
        *G<float>(r0 + 0x28) = (((f9 * ((f7 * f2) - f10 * f1)) - f4 * t21) - f5 * ((f7 * f23) - f11 * f1)) * (1.0f / f18);
        *G<float>(r0 + 0x30) = (((f7 * ((f30 * f2) - f12 * f3)) - f10 * ((f30 * f1) - f14 * f3)) + f8 * ((f12 * f1) - f14 * f2)) * (1.0f / f18);
        *G<float>(r0 + 0x34) = (((f5 * ((f30 * f1) - f14 * f3)) - f6 * ((f12 * f1) - f14 * f2)) - f4 * ((f30 * f2) - f12 * f3)) * (1.0f / f18);
        f25 = t26 * (1.0f / f18);
        f24 = (((f5 * ((f30 * f1) - f14 * f3)) - f6 * ((f12 * f1) - f14 * f2)) - f4 * ((f30 * f2) - f12 * f3)) * (1.0f / f18);
        f22 = (((f7 * t20) - f10 * ((f14 * f23) - f13 * f1)) - f11 * ((f12 * f1) - f14 * f2)) * (1.0f / f18);
        f27 = ((f5 * ((f14 * f23) - f13 * f1)) + f9 * ((f12 * f1) - f14 * f2)) - f4 * t22;
        f17 = (((f6 * ((f12 * f23) - f13 * f2)) + f9 * ((f30 * f2) - f12 * f3)) - f5 * t24) * (1.0f / f18);
        f19 = (((f9 * ((f7 * f2) - f10 * f1)) - f4 * t21) - f5 * ((f7 * f23) - f11 * f1)) * (1.0f / f18);
        f31 = (f30 * f2) - f12 * f3;
        f16 = (((f6 * ((f7 * f23) - f11 * f1)) + f9 * ((f8 * f1) - f7 * f3)) - f4 * ((f8 * f23) - f11 * f3)) * (1.0f / f18);
        f21 = (((f8 * ((f14 * f23) - f13 * f1)) + f11 * ((f30 * f1) - f14 * f3)) - f7 * t24) * (1.0f / f18);
        f15 = t25 - f7 * f13;
        f20 = (((f10 * ((f30 * f23) - f13 * f3)) - f8 * ((f12 * f23) - f13 * f2)) - f11 * ((f30 * f2) - f12 * f3)) * (1.0f / f18);
        f0 = ((-(f6 * (t28 - f7 * f12)) - f4 * (t23 - f10 * f30)) - f5 * (t30 - f8 * f14)) * (1.0f / f18);
        f28 = ((f7 * ((f30 * f2) - f12 * f3)) - f10 * ((f30 * f1) - f14 * f3)) + f8 * ((f12 * f1) - f14 * f2);
        f29 = ((f5 * ((f30 * f1) - f14 * f3)) - f6 * ((f12 * f1) - f14 * f2)) - f4 * ((f30 * f2) - f12 * f3);
        f26 = ((f7 * t20) - f10 * ((f14 * f23) - f13 * f1)) - f11 * ((f12 * f1) - f14 * f2);
        r1 = r0 + 0x24;
        r0 = 1;
        sv_1b5684_f23 = (((f7 * ((f30 * f2) - f12 * f3)) - f10 * ((f30 * f1) - f14 * f3)) + f8 * ((f12 * f1) - f14 * f2)) * (1.0f / f18);
        sv_1b5684_f18 = (((f5 * ((f14 * f23) - f13 * f1)) + f9 * ((f12 * f1) - f14 * f2)) - f4 * t22) * (1.0f / f18);
        f1 = (((f5 * (t27 - f8 * f13)) + f6 * (t29 - f11 * f12)) + f9 * (t23 - f10 * f30)) * (1.0f / f18);
        sv_1b5684_f3 = (((f9 * (t28 - f7 * f12)) - f4 * (t29 - f11 * f12)) - f5 * (t25 - f7 * f13)) * (1.0f / f18);
        sv_1b5684_f2 = (((f6 * (t25 - f7 * f13)) + f9 * (t30 - f8 * f14)) - f4 * (t27 - f8 * f13)) * (1.0f / f18);
        sv_1b5684_f10 = t27 - f8 * f13;
        sv_1b5684_f13 = (-(f6 * (t28 - f7 * f12)) - f4 * (t23 - f10 * f30)) - f5 * (t30 - f8 * f14);
        sv_1b5684_f7 = t29 - f11 * f12;
        f12 = ((f9 * (t28 - f7 * f12)) - f4 * (t29 - f11 * f12)) - f5 * (t25 - f7 * f13);
        sv_1b5684_f11 = t30 - f8 * f14;
        sv_1b5684_f14 = (((f5 * ((f8 * f23) - f11 * f3)) + f6 * t21) + f9 * ((f10 * f3) - f8 * f2)) * (1.0f / f18);
        f8 = ((f6 * (t25 - f7 * f13)) + f9 * (t30 - f8 * f14)) - f4 * (t27 - f8 * f13);
        f23 = sv_1b5684_f23;
        f18 = sv_1b5684_f18;
        f3 = sv_1b5684_f3;
        f2 = sv_1b5684_f2;
        f10 = sv_1b5684_f10;
        f11 = sv_1b5684_f11;
        f13 = sv_1b5684_f13;
        f7 = sv_1b5684_f7;
        f14 = sv_1b5684_f14;
    }
    return r0;
}

// 0x168dc8: machine-generated draft
// not decompiled yet: sub_1E151C, sub_1EF0CC, sub_2013B8, sub_28D8B0
GFUNC(0x168dc8, u32, sub_168DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t53{}, t54{}, t6{}, t7{}, t8{};
    bool cnd_168f6c{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 24) = r0;
    t2 = *G<u32>(*G<u32>(fr + 0x18) + 0x28);
    r0 = t2;
    if (t2 != 0) {
        t5 = vcall(r0, 1);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
    }
    t6 = *G<u32>(fr + 0x18);
    t7 = *G<u32>(fr + 0x18);
    t8 = *G<u32>(t6 + 0x30);
    *G<u32>(t7 + 0x28) = 0;
    r0 = t8;
    r1 = t7;
    r4 = 0;
    if (t8 != 0) {
        t11 = vcall(r0, 1);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
    }
    t13 = *G<u32>(*G<u32>(fr + 0x18));
    t14 = *G<u32>(fr + 0x18);
    *G<u32>(t14 + 0x30) = 0;
    r0 = 0;
    r1 = t14;
    if (t13 != 0) {
        t15 = *G<u32>(fr + 0x18);
        t16 = *G<u16>(t15 + 6);
        *G<u32>(fr + 0xc) = t16 * *G<u16>(t15 + 4);
        *G<u32>(fr + 4) = 0;
        t18 = *G<u32>(fr + 0xc);
        r0 = t18;
        r1 = t16;
        if ((s32)t18 > (s32)0) {
        L_168e58:
            t20 = *G<u32>(*G<u32>(fr + 0x18));
            t21 = *G<u32>(fr + 4);
            *G<u32>(fr + 8) = t20 + (((t21 + (t21 << 3)) + ((t21 + (t21 << 3)) << 1)) << 2);
            *G<u32>(fr + 0) = 0;
            r0 = 0;
            r1 = t20;
        L_168e7c:
            t22 = *G<u32>(fr + 8);
            t23 = *G<u32>(fr + 0);
            t24 = *G<u32>(t22 + (t23 << 2));
            r0 = t22;
            r1 = t23;
            r5 = t24;
            if (t24 != 0) {
            L_168e90:
                t26 = (u32)sub_2013B8(r5, *G<u32>(fr + 8), r2, r3);
                t27 = *G<u8>(r5 + 9);
                r1 = 0;
                r0 = t26;
                r2 = 0;
                r3 = 0;
                r10 = t27;
                r11 = t26;
                if (t27 >= 2) {
                    t28 = *G<u32>(0x2ef720);
                    t29 = *G<u32>(t28);
                    r0 = t29;
                    r9 = t28;
                    r7 = ((t29 != 0) ? 0 : r7);
                    if (t29 != 0) {
                    L_168ec4:
                        t30 = *G<u16>(r9 + 4);
                        t31 = *G<u32>(r9);
                        t32 = *G<u8>((r5 + ((r7 + (r7 << 1)) << 2)) + 0x15);
                        t33 = *G<u8>((r5 + ((r7 + (r7 << 1)) << 2)) + 0x14);
                        t34 = *G<u32>((t31 + (((((t30 * t33) + t32) + (((t30 * t33) + t32) << 3)) + ((((t30 * t33) + t32) + (((t30 * t33) + t32) << 3)) << 1)) << 2)) + 8);
                        r1 = t32;
                        r3 = t30;
                        r0 = (((t30 * t33) + t32) + (((t30 * t33) + t32) << 3)) + ((((t30 * t33) + t32) + (((t30 * t33) + t32) << 3)) << 1);
                        r2 = t31;
                        r8 = t31 + (((((t30 * t33) + t32) + (((t30 * t33) + t32) << 3)) + ((((t30 * t33) + t32) + (((t30 * t33) + t32) << 3)) << 1)) << 2);
                        r4 = t34;
                        r6 = ((t34 != 0) ? 0 : r6);
                        if (t34 != 0) {
                        L_168efc:
                            if (r4 == r5) {
                                t35 = (u32)sub_2013B8(r4, r8, r2, r3);
                                *G<u32>(fr + 0x10) = t35;
                                t36 = (u32)sub_1E151C(r4, 0, r8);
                                if (r6 == 0) { t37 = *G<u32>(fr + 0x10); }
                                if (r6 == 0) { *G<u32>(r8 + 8) = ((r6 == 0) ? t37 : t36); }
                                r1 = 0;
                                r0 = ((r6 == 0) ? t37 : t36);
                                r2 = 0;
                                r3 = 0;
                                if (r6 == 0) goto L_168f6c;
                                t39 = (u32)sub_1E151C(r6, *G<u32>(fr + 0x10), r8, r3);
                                r1 = 0;
                                r2 = 0;
                                r0 = t39;
                                r3 = 0;
                            } else {
                                t40 = (u32)sub_2013B8(r4, r8, r2, r3);
                                r6 = r4;
                                r1 = 0;
                                r0 = t40;
                                r2 = 0;
                                r3 = 0;
                                r4 = t40;
                                if (t40 != 0) goto L_168efc;
                            }
                        }
                    L_168f6c:
                        cnd_168f6c = ((r7 + 1) & 0xff) < r10;
                        r0 = r7 + 1;
                        r7 = (r7 + 1) & 0xff;
                        if (cnd_168f6c) goto L_168ec4;
                        t41 = (u32)sub_28D8B0(r5, r1, r2, r3);
                        r0 = t41;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                    }
                }
                if (r5 != 0) {
                    t42 = (u32)sub_1EF0CC(r5, r1, r2, r3);
                    t43 = (u32)HAND(Game_Free(t42));
                    r0 = t43;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                }
                r5 = r11;
                if (r11 != 0) goto L_168e90;
                t44 = *G<u32>(fr + 8);
                t45 = *G<u32>(fr + 0);
                *G<u32>(t44 + (t45 << 2)) = 0;
                r1 = t44;
                r2 = t45;
                r0 = 0;
            }
            t46 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t46 + 1;
            r0 = t46 + 1;
            if ((s32)(t46 + 1) < (s32)3) goto L_168e7c;
            t47 = *G<u32>(fr + 4);
            t48 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 4) = t47 + 1;
            r0 = t47 + 1;
            r1 = t48;
            if ((s32)t48 > (s32)(t47 + 1)) goto L_168e58;
            t50 = *G<u32>(*G<u32>(fr + 0x18));
            r0 = t50;
            if (t50 == 0) goto L_169004;
        }
        t53 = (u32)HAND(Game_Free_B(*G<u32>(*G<u32>(fr + 0x18)) - 8));
        r0 = t53;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    L_169004:
        t54 = *G<u32>(fr + 0x18);
        *G<u32>(t54) = 0;
        r1 = t54;
        r0 = 0;
    }
    return r0;
}

// 0x26ea2c: machine-generated draft
// not decompiled yet: sub_1BBEBC, sub_1BBEE0, sub_1BC250, sub_202EB8, sub_26DE30, sub_26DEC8
GFUNC(0x26ea2c, u32, sub_26EA2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t37{}, t39{}, t40{}, t41{}, t43{}, t45{}, t46{}, t48{}, t49{}, t55{}, t6{}, t7{}, t9{};
    u64 t4{};
    bool cnd_26ec40{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u8>(r0 + 0x7c) = *G<u8>(r1 + 1);
    t2 = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0x78) = t2;
    r5 = r0;
    r10 = r2;
    r4 = r1;
    r0 = t2;
    if (r2 != 0) {
        t3 = *G<u8>(r4);
        r1 = t3;
        if (t3 == 3) {
            t4 = (((u64)0 << 32) | 0x49249249) + (u64)r10 * 0x49249249;
            r2 = (u32)t4;
            r1 = (((u32)(t4 >> 32) >> 2) << 3) - ((u32)(t4 >> 32) >> 2);
            r10 = ((((u32)(t4 >> 32) >> 2) << 3) - ((u32)(t4 >> 32) >> 2)) << 1;
        }
    }
    t6 = (u32)sub_1BBEE0(r0, *G<u8>(r4), r2, r3);
    *G<u32>(fr + 0x40) = t6;
    t7 = *G<u8>(r4);
    t9 = (u32)sub_1BBEE0(*G<u32>(r4 + 0x10), t7);
    t11 = *G<u32>(*G<u32>(r5 + 0x134) + 8);
    *G<u32>(fr + 0x14) = t11;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r7 = 0;
    if ((s32)t11 <= (s32)0) goto L_26ec50;
L_26eaa8:
    t12 = *G<u32>((r4 + ((r7 + (r7 << 1)) << 4)) + 0x14);
    *G<u32>(fr + 0x18) = t12;
    r6 = r7 + (r7 << 1);
    r11 = r4 + ((r7 + (r7 << 1)) << 4);
    r8 = t12;
    if (r10 != 0) {
        t14 = (u32)sub_1BBEE0(r10, *G<u8>(r4), r2, r3);
        *G<u32>(fr + 0x18) = t14 + r8;
        r1 = 0;
        r0 = t14 + r8;
        r2 = 0;
        r3 = 0;
    }
    t15 = *G<u8>(r4);
    *G<u32>(fr + 0x10) = (r5 + (r6 << 1)) + 0x6c;
    r0 = t15;
    r1 = r5 + (r6 << 1);
    r2 = (r5 + (r6 << 1)) + 0x6c;
    r9 = (r5 + (r6 << 1)) + 0x60;
    if (t15 != 3) goto L_26eb8c;
    *G<u32>(fr + 0) = r11 + 0x18;
    t16 = (u32)sub_202EB8(fr + 0x20, r11 + 0x18, 0x20, r3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (r10 == 0) goto L_26ec58;
    *G<u16>(r9) = *G<u16>(*G<u32>(fr + 0x18));
    *G<u16>(r9 + 2) = *G<u16>(*G<u32>(fr + 0) + 0x22);
    *G<u16>(r9 + 4) = *G<u16>(*G<u32>(fr + 0) + 0x24);
    t23 = (u32)sub_26DEC8(r9, fr + 0x20, r10, r8);
    r0 = t23;
    r3 = 0;
    r2 = 0;
    r1 = 0;
L_26eb4c:
    t24 = *G<u8>(r4 + 1);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u32>(fr + 0x10);
        *G<u16>(t25) = *G<u16>(r11 + 0x3e);
        t27 = *G<u32>(fr + 0x10);
        *G<u16>(t27 + 2) = *G<u16>(r11 + 0x40);
        t29 = *G<u32>(fr + 0x10);
        t30 = *G<u16>(r11 + 0x42);
        *G<u16>(t29 + 4) = t30;
        r0 = t29;
        r1 = t30;
    }
    t32 = (u32)sub_26DE30(*G<u32>(r5 + 0x134), r7, fr + 0x20, r3);
    r0 = t32;
    r2 = 0;
    r1 = 0;
    r3 = 0;
L_26eb8c:
    t33 = (u32)sub_1BBEBC(r5 + (r6 << 4), r1, r2, r3);
    *G<u32>(r5 + (r6 << 4)) = *G<u32>(fr + 0x18);
    *G<u32>((r5 + (r6 << 4)) + 4) = *G<u32>(r4 + 0x10) - r10;
    *G<u8>((r5 + (r6 << 4)) + 0x10) = 0;
    if (*G<u8>(r4) == 3) { *G<u32>((r5 + (r6 << 4)) + 8) = r9; }
    t37 = *G<u8>(r4 + 1);
    t39 = (u32)sub_1BC250(*G<u32>(r5 + 0x134), r7, r5 + (r6 << 4), ((t37 != 0) ? 0 : 1));
    t40 = *G<u8>(r4 + 1);
    r11 = (r5 + (r6 << 4)) + 0x18;
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r6 = r5 + (r6 << 4);
    if (t40 != 0) {
        t41 = (u32)sub_1BBEBC(r11, r1, r2, r3);
        *G<u32>(r11) = *G<u32>(fr + 0x40) + r8;
        t43 = *G<u32>(r5 + 0x78);
        *G<u32>(r11 + 4) = *G<u32>(r4 + 0x10) - t43;
        *G<u8>(r11 + 0x10) = 1;
        t45 = *G<u8>(r4);
        if (t45 == 3) { t46 = *G<u32>(fr + 0x10); }
        if (t45 == 3) { *G<u32>(r11 + 8) = ((t45 == 3) ? t46 : t45); }
        t48 = (u32)sub_1BC250(*G<u32>(r5 + 0x134), r7, r11, 1);
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t49 = *G<u32>(fr + 0x14);
    cnd_26ec40 = (s32)(r7 + 1) < (s32)t49;
    r0 = t49;
    r7 = r7 + 1;
    if (cnd_26ec40) goto L_26eaa8;
L_26ec50:
    return r0;
L_26ec58:
    *G<u16>(r9) = *G<u16>(*G<u32>(fr + 0) + 0x20);
    *G<u16>(r9 + 2) = *G<u16>(*G<u32>(fr + 0) + 0x22);
    t55 = *G<u16>(*G<u32>(fr + 0) + 0x24);
    *G<u16>(r9 + 4) = t55;
    r0 = t55;
    goto L_26eb4c;
}

// 0x26bdac: machine-generated draft
// not decompiled yet: sub_1BBF8C, sub_1BDFD4, sub_1FFFC4, sub_1FFFE8, sub_200418, sub_2075EC, sub_268208, sub_2682F8, sub_26841C, sub_2A9318, sub_2A9F20, sub_2A9F44, sub_2A9F68, sub_2A9F8C, sub_2A9FB0
GFUNC(0x26bdac, u32, sub_26BDAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t4{}, t5{}, t9{};
    u64 t25{};
    bool cnd_26be8c{}, cnd_26bef4{}, cnd_26bf8c{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x20);
    *G<u32>(fr + 4) = t1;
    t2 = (u32)sub_26841C(fr + 8, t1, r2, r3);
    t3 = (u32)sub_268208(fr + 4, 0x343c40, 0x4000);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1BDFD4(r0, r1, r2, r3);
        t5 = (u32)sub_1FFFE8(t4, 0x74);
        *G<u32>(t5 + 0xc) = *G<u32>(t4 + 0x180);
        *G<u8>(t5 + 4) = 0x2a;
        *G<u32>(t5 + 0x10) = *G<u32>(r6 + 0x1c);
        *G<u16>(0x1cc + t5) = *G<u16>(r6 + 0x2c);
        t9 = (u32)sub_2A9F44(fr + 4, t5 + 0x14);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r7 = t4;
        r5 = t4;
        r4 = t5;
        if (t9 != 0) {
            t10 = *G<u32>(fr + 8);
            if (t10 != 0) { t11 = (u32)sub_2A9318(t10, r1, r2, r3); }
            *G<u32>(r4 + 0x1c0) = ((t10 != 0) ? t11 : t10);
            t12 = (u32)sub_2A9F20(fr + 4, r1, r2, r3);
            *G<u32>(r4 + 0x1c4) = t12;
            t13 = (u32)sub_2A9F68(fr + 4);
            *G<u32>(r4 + 0x1c8) = t13;
            t14 = *G<u32>(r4 + 0x1c4);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r5 = 0;
            if (t14 > 0) {
            L_26be68:
                t15 = (u32)sub_2A9F8C(fr + 4, ((r5 + (r5 << 2)) + r4) + 0x4c, r5, r3);
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                if (t15 == 0) goto L_26bfd4;
                t16 = *G<u32>(r4 + 0x1c4);
                cnd_26be8c = t16 > (r5 + 1);
                r0 = t16;
                r5 = r5 + 1;
                if (cnd_26be8c) goto L_26be68;
            }
            t18 = (u32)sub_1BBF8C(*G<u8>(r4 + 0x14), r1, r2, r3);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t18 == 3) {
                t19 = *G<u32>(r4 + 0x1c8);
                r0 = t19;
                r5 = 0;
                if (t19 > 0) {
                L_26bec0:
                    t20 = (u32)sub_2A9FB0(fr + 4, (r4 + (((r5 + (r5 << 1)) + (r5 << 4)) << 1)) + 0x60, (r4 + ((r5 + (r5 << 1)) << 1)) + 0x190, r5);
                    r0 = t20;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    if (t20 == 0) goto L_26bfd4;
                    t21 = *G<u32>(r4 + 0x1c8);
                    cnd_26bef4 = t21 > (r5 + 1);
                    r0 = t21;
                    r5 = r5 + 1;
                    if (cnd_26bef4) goto L_26bec0;
                }
                t22 = *G<u32>(r6 + 0x28);
                r0 = t22;
                if (t22 != 0) {
                    t23 = *G<u8>(r6 + 0x24);
                    r1 = t23;
                    r2 = ((t23 == 0) ? r0 : 0);
                    if (t23 != 0) {
                        if (r1 == 1) {
                            t25 = (u64)0x10624dd3 * (u64)(r0 * *G<u32>(r4 + 0x18));
                            r1 = (u32)t25;
                            r2 = (u32)(t25 >> 32) >> 6;
                            r0 = (u32)(t25 >> 32);
                        }
                    }
                    t27 = (u32)sub_200418(r2, *G<u32>(r4 + 0x2c), r2, r3);
                    *G<u32>(fr + 0) = *G<u32>(r4 + 0x1c8);
                    t29 = (u32)sub_2682F8(fr + 4, fr + 0x10, fr + 0x20, t27, 0.0f, 0.0f, *G<u32>(fr + 0));
                    r1 = 0;
                    r0 = t29;
                    r2 = 0;
                    r3 = 0;
                    if (t29 == 0) goto L_26bfd4;
                    t30 = *G<u32>(r4 + 0x1c8);
                    r0 = t30;
                    if (t30 != 0) {
                        r1 = fr + 0x10;
                        r2 = fr + 0x20;
                        r3 = 0;
                    L_26bf8c:
                        *G<u16>((r4 + (((r3 + (r3 << 1)) + (r3 << 4)) << 1)) + 0x82) = *G<u16>(r1);
                        t32 = *G<u16>(r2);
                        *G<u16>((r4 + (((r3 + (r3 << 1)) + (r3 << 4)) << 1)) + 0x84) = t32;
                        cnd_26bf8c = r0 != 1;
                        r12 = r4 + (((r3 + (r3 << 1)) + (r3 << 4)) << 1);
                        r5 = t32;
                        r1 = r1 + 2;
                        r6 = r3 + (r3 << 1);
                        r0 = r0 - 1;
                        r2 = r2 + 2;
                        r3 = r3 + 1;
                        if (cnd_26bf8c) goto L_26bf8c;
                    }
                }
            }
            t33 = (u32)sub_1FFFC4(r7, r4, r2, r3);
            t34 = (u32)sub_2075EC(r7, 1);
            r1 = 0;
            r0 = 1;
            r2 = 0;
            r3 = 0;
        }
    }
L_26bfd4:
    return r0;
}

// 0x201e08: machine-generated draft
// not decompiled yet: sub_12F714, sub_1313BC, sub_201DCC, sub_207700
GFUNC(0x201e08, u32, sub_201E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_201fa4{};
    u32 fl_201e2ca{}, fl_201e2cb{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { t3 = *G<u16>(((t1 != 0) ? t2 : t1) + 0xe); }
    r7 = r1;
    r10 = r0;
    r0 = ((t1 != 0) ? t3 : ((t1 != 0) ? t2 : t1));
    if (t1 == 0) goto L_201ff4;
    *G<u32>(fr + 0x50) = r0;
    fl_201e2ca = r0;
    fl_201e2cb = 0;
    r8 = ((r0 != 0) ? 0 : r8);
    r11 = (((s32)r0 > (s32)0) ? (fr + 0) : r11);
    if (r0 == 0) goto L_201ff4;
    if ((s32)fl_201e2ca <= (s32)fl_201e2cb) goto L_201fb4;
L_201e44:
    t4 = *G<u32>(r10 + 4);
    r0 = t4;
    r9 = ((t4 == 0) ? 0 : r9);
    if (t4 != 0) {
        t5 = *G<u32>(r0 + 0xc);
        t7 = *G<u32>((*G<u32>(t5 + 0x10) + t5) + (r8 << 2));
        r0 = t5;
        r1 = t7;
        r9 = t7 + t5;
    }
    if (r7 != 0) {
        t8 = (u32)sub_1313BC(r7 + 0xb8, r1, r2, r3);
        t9 = (u32)sub_1313BC(r9);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = ((t8 == t9) ? r7 : t8);
        r5 = t9;
        if (t8 != t9) {
            if ((s32)r5 <= (s32)0) goto L_201fa4;
            t10 = *G<u32>(r7 + 0x10);
            if (t10 != 0) { t11 = *G<u32>(r7 + 0x14); }
            *G<u32>(fr + 0) = ((t10 == 0) ? 0 : ((t10 != 0) ? (((t10 != 0) ? t11 : (r7 + 0x10)) - 4) : ((t10 != 0) ? t11 : (r7 + 0x10))));
            r1 = t10;
            r0 = ((t10 == 0) ? 0 : ((t10 != 0) ? (((t10 != 0) ? t11 : (r7 + 0x10)) - 4) : ((t10 != 0) ? t11 : (r7 + 0x10))));
            r6 = ((((t10 == 0) ? 0 : ((t10 != 0) ? (((t10 != 0) ? t11 : (r7 + 0x10)) - 4) : ((t10 != 0) ? t11 : (r7 + 0x10)))) != 0) ? 1 : r6);
            r4 = ((((t10 == 0) ? 0 : ((t10 != 0) ? (((t10 != 0) ? t11 : (r7 + 0x10)) - 4) : ((t10 != 0) ? t11 : (r7 + 0x10)))) == 0) ? 0 : r4);
            if (((t10 == 0) ? 0 : ((t10 != 0) ? (((t10 != 0) ? t11 : (r7 + 0x10)) - 4) : ((t10 != 0) ? t11 : (r7 + 0x10)))) != 0) {
            L_201ec8:
                t12 = *G<u32>((r11 + (r6 << 2)) - 4);
                r0 = r11 + (r6 << 2);
                r4 = t12;
                r6 = r6 - 1;
                if (t12 != 0) {
                L_201edc:
                    t13 = (u32)sub_1313BC(r4 + 0xb8, r1, r2, r3);
                    r0 = t13;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    if (t13 == r5) goto L_201f44;
                    t14 = *G<u32>(r4 + 0x10);
                    r1 = t14;
                    r0 = r4 + 0x10;
                    if (t14 != 0) {
                        t15 = *G<u32>(r0 + 4);
                        r0 = t15 - 4;
                        if (t15 != 4) {
                            if ((s32)r6 < (s32)0x14) { *G<u32>(r11 + (r6 << 2)) = r0; }
                            r6 = (((s32)r6 < (s32)0x14) ? (r6 + 1) : r6);
                        }
                    }
                    t16 = *G<u32>(((r4 != 0) ? (r4 + 4) : ((r4 == 0) ? (r7 + 0x14) : r1)));
                    r0 = r7 + 0x14;
                    r1 = t16;
                    r4 = ((t16 != (r7 + 0x14)) ? (t16 - 4) : r4);
                    if ((t16 != (r7 + 0x14)) && (t16 != 4)) goto L_201edc;
                }
                if ((s32)r6 > (s32)0) goto L_201ec8;
                goto L_201fa4;
            }
        }
    L_201f44:
        if (r4 != 0) {
            t17 = *G<u8>(r9 + 0x15);
            r0 = t17;
            if (t17 == 1) goto L_201ffc;
            t18 = (u32)HAND(Game_Alloc_B(0x10));
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t18 != 0) {
                *G<u32>(r0) = 0;
                *G<u32>(r0 + 4) = 0;
                *G<u32>(r0 + 8) = 0;
                *G<u16>(r0 + 0xc) = 0;
                *G<u8>(r0 + 0xe) = 0;
                r2 = 0;
            }
            t19 = *G<u32>(r10 + 4);
            *G<u32>(r0 + 8) = t19;
            *G<u16>(r0 + 0xc) = r8;
            *G<u8>(r0 + 0xe) = 0;
            t20 = (u32)sub_207700(r4, r0, t19, 0);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t20;
        }
    }
L_201fa4:
    t21 = *G<u32>(fr + 0x50);
    cnd_201fa4 = (s32)t21 > (s32)(r8 + 1);
    r0 = t21;
    r8 = r8 + 1;
    if (cnd_201fa4) goto L_201e44;
L_201fb4:
    *G<u32>(r10) = r7;
    *G<u32>(r10 + 8) = *G<u32>(r10 + 8) | 8;
    *G<float>(*G<u32>(r10 + 4) + 0x10) = 0.0f;
    t24 = *G<u32>(r10 + 8);
    r0 = t24;
    f0 = 0.0f;
    if ((t24 & 0x10) != 0) {
        t25 = *G<u32>(r10 + 4);
        t26 = *G<u32>(r7 + 0x2c);
        t27 = *G<u32>(t25 + 0x30);
        *G<u32>(t25 + 0x24) = t26;
        *G<u32>(t25 + 0x30) = t27 | 2;
        r0 = t25 + 0x24;
        r1 = t26;
        r2 = t27 | 2;
    }
L_201ff4:
    return r0;
L_201ffc:
    t28 = (u32)sub_201DCC(r4, r1, r2, r3);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = t28;
    if (t28 == 0) goto L_201fa4;
    t29 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t29 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u16>(r0 + 0xc) = 0;
        *G<u8>(r0 + 0xe) = 0;
        r1 = 0;
    }
    t30 = *G<u32>(r10 + 4);
    *G<u32>(r0 + 8) = t30;
    *G<u16>(r0 + 0xc) = r8;
    *G<u8>(r0 + 0xe) = 0;
    t31 = (u32)sub_12F714(r4, r0, t30, r3);
    r2 = 0;
    r1 = 0;
    r0 = t31;
    r3 = 0;
    goto L_201fa4;
}

// 0x26c008: machine-generated draft
// not decompiled yet: sub_1BC1C4, sub_1BD24C, sub_1BD5C0, sub_1BDECC
GFUNC(0x26c008, u32, sub_26C008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t7{};
    float t5{}, t6{}, t8{}, t9{};
    bool cnd_26c150{};
    t1 = *G<u8>(r0 + 0x92);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0xd4);
        t3 = *G<u32>(r4 + 0xb8);
        t4 = *G<u32>(r4 + 0xcc);
        *G<u32>(r4 + 0xd4) = t2 + 1;
        if (t3 != t4) { t5 = *G<float>(((t3 != t4) ? (r4 + 0x64) : (t2 + 1))); }
        if (t3 != t4) { t6 = *G<float>(((t3 != t4) ? (r4 + 0x64) : (t2 + 1)) + 4); }
        r1 = ((t3 != t4) ? (r4 + 0x64) : (t2 + 1));
        r0 = t3;
        r2 = t4;
        r6 = 0;
        f16 = ((t3 != t4) ? t5 : f16);
        f17 = ((t3 != t4) ? t6 : f17);
        if (t3 == t4) {
            t7 = *G<u8>(r4 + 0x51);
            t8 = *G<float>(r4 + 0x74);
            t9 = *G<float>(r4 + 0x70);
            r1 = t7;
            f16 = t8;
            f17 = t9;
            r6 = ((t7 == 0) ? 1 : r6);
        }
        t10 = *G<u32>(r4 + 0x64);
        t11 = *G<u8>(r4 + 0x52);
        t12 = *G<u32>(r4 + 0xd0);
        t13 = (u32)sub_1BC1C4(r4 + 0x120, t10 * t11, t11, t12);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r7 = (r0 * (t10 * t11)) + t12;
        r8 = 0;
        r0 = ((t13 == 0) ? 0 : t13);
        if (t13 != 0) {
            t14 = (u32)sub_1BD24C(r0, r1, r2, r3);
            *G<u32>(t14) = 0x2e2380;
            *G<u32>(t14 + 0x1c) = r8;
            *G<u32>(t14 + 0x20) = r8;
            *G<u32>(t14 + 0x48) = r8;
            *G<u32>(t14 + 0x4c) = r8;
            *G<u32>(t14 + 0x50) = 0xffffffff;
            *G<u32>(t14 + 0x54) = r8;
            *G<u8>(t14 + 0x60) = r8;
            *G<u32>(t14 + 0x64) = r8;
            *G<u32>(t14 + 0x68) = r8;
            r0 = t14;
            r1 = t14 + 0x50;
            r2 = 0xffffffff;
            r3 = 0;
        }
        *G<u32>(r0 + 0x1c) = r4;
        *G<u32>(r0 + 0x20) = *G<u32>(r4 + 0xea8);
        *G<u32>(r0 + 0x44) = *G<u8>(r4 + 0x52);
        *G<u32>(r0 + 0x48) = r7;
        *G<float>(r0 + 0x4c) = f16;
        *G<float>(r0 + 0x54) = f17;
        *G<u32>(r0 + 0x50) = *G<u32>(r4 + 0xb4);
        *G<u32>(r0 + 0x58) = *G<u32>(r4 + 0xa4);
        *G<u32>(r0 + 0x5c) = *G<u32>(r4 + 0xb8);
        *G<u8>(r0 + 0x61) = r6;
        t20 = *G<u32>(r4 + 0xb8);
        t21 = *G<u32>(r4 + 0xc8);
        r5 = r0;
        r1 = t21;
        r0 = t20;
        if (t20 == t21) {
            t22 = *G<u8>(r4 + 0x51);
            r0 = ((t22 != 0) ? 1 : t22);
            if (t22 != 0) goto L_26c120;
        }
        r0 = 0;
    L_26c120:
        *G<u8>(r5 + 0x60) = r0;
        *G<u32>(r5 + 0x18) = r4;
        t23 = *G<u8>(r4 + 0x52);
        r0 = t23;
        if (t23 != 0) {
            if ((r0 & 1) == 1) { t24 = *G<u32>(r4 + 0xeb4); }
            if ((r0 & 1) == 1) { *G<u32>(r5 + 0x24) = (((r0 & 1) == 1) ? t24 : r1); }
            r1 = (((r0 & 1) == 1) ? t24 : r1);
            r0 = r0 & 1;
        }
        t25 = *G<u8>(r4 + 0x52);
        r1 = t25;
        if ((s32)t25 > (s32)r0) {
        L_26c150:
            t26 = *G<u32>((r4 + ((r0 + (r0 << 4)) << 5)) + 0xeb4);
            *G<u32>((r5 + (r0 << 2)) + 0x24) = t26;
            *G<u32>((r5 + (r0 << 2)) + 0x28) = *G<u32>((r4 + ((r0 + (r0 << 4)) << 5)) + 0x10d4);
            t28 = *G<u8>(r4 + 0x52);
            cnd_26c150 = (s32)t28 > (s32)(r0 + 2);
            r1 = t28;
            r2 = r5 + (r0 << 2);
            r3 = t26;
            r0 = r0 + 2;
            if (cnd_26c150) goto L_26c150;
        }
        t29 = (u32)HAND(List_InsertBefore(r4 + 0x114, r4 + 0x118, r5 + 0x64));
        t30 = (u32)sub_1BDECC(t29);
        t32 = (u32)sub_1BD5C0(t30, r5, ((*G<u8>(r4 + 0xd) == 0) ? 1 : 2));
        t33 = *G<u32>(r4 + 0xb8);
        t34 = *G<u32>(r4 + 0xcc);
        *G<u32>(r4 + 0xb8) = t33 + 1;
        r0 = t33 + 1;
        r1 = t34;
        r2 = 0;
        r3 = 0;
        if ((s32)(t33 + 1) > (s32)t34) {
            t35 = *G<u8>(r4 + 0x51);
            if (t35 != 0) { t36 = *G<u32>(r4 + 0xc8); }
            if (t35 != 0) { *G<u32>(r4 + 0xb8) = ((t35 != 0) ? t36 : t35); }
            if (t35 == 0) { *G<u8>(r4 + 0x92) = ((t35 == 0) ? 1 : ((t35 != 0) ? t36 : t35)); }
            r0 = ((t35 == 0) ? 1 : ((t35 != 0) ? t36 : t35));
            if (t35 == 0) goto L_26c20c;
        }
        t37 = *G<u32>(r4 + 0xb4);
        t38 = *G<u32>(r4 + 0xb0);
        *G<u32>(r4 + 0xb4) = t37 + 1;
        r0 = t37 + 1;
        r1 = t38;
        if ((s32)(t37 + 1) >= (s32)t38) {
            *G<u32>(r4 + 0xb4) = r8;
            t39 = *G<u32>(r4 + 0xa8);
            *G<u32>(r4 + 0xb0) = t39;
            r0 = t39;
        }
    }
L_26c20c:
    return r0;
}

// 0x23c924: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_23F56C, sub_23F768
GFUNC(0x23c924, u32, sub_23C924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_209060(r0 + 0x44, r1, r2, r3);
    *G<u32>(fr + 0) = r2;
    *G<u32>(fr + 4) = r2 + 0x280;
    *G<u32>(fr + 8) = r2 + 0x500;
    *G<u32>(fr + 0xc) = r2 + 0x780;
    t2 = *G<u32>((r0 + (r1 << 3)) + 0x34);
    r6 = r0;
    r4 = r0 + 0x44;
    r7 = r1;
    r5 = r2;
    r3 = fr + 4;
    r1 = r0 + (r1 << 3);
    r2 = r2 + 0x780;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_23F56C(r0, fr + 0, r2, r3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
    } else {
        t4 = *G<u32>(r1 + 0x38);
        if (t4 != 0) { t5 = (u32)sub_23F768(t4, ((t4 != 0) ? (fr + 0) : r1), r2, r3); }
        r0 = ((t4 != 0) ? t5 : t4);
        r1 = ((t4 != 0) ? (fr + 0) : r1);
    }
    t6 = (u32)sub_209040(r4, r1, r2, r3);
    return t6;
}

// 0x26b5f8: machine-generated draft
// not decompiled yet: sub_1BBEBC, sub_1BBEE0, sub_1BBF8C, sub_202EB8, sub_269EB4, sub_26DEC8
GFUNC(0x26b5f8, u32, sub_26B5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t4{}, t42{}, t44{}, t46{}, t47{}, t5{}, t6{}, t8{}, t9{};
    u64 t7{};
    bool cnd_26b794{};
    const Frame fr(120);   // 112 bytes of locals, 2 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t1 = *G<u8>(r0 + 0x88);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0xe0);
        t4 = (u32)sub_1BBF8C(*G<u8>(r4 + 0x50), r1, r2, r3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t4 == 3) {
            t5 = *G<u8>(r4 + 0x94);
            r0 = t5;
            if (t5 == 1) {
                t6 = *G<u32>(fr + 0);
                r0 = t6;
                if ((s32)t6 > (s32)0) {
                    t7 = (((u64)r0 << 32) | r1) + (u64)((s64)(s32)0x92492493 * (s32)r0);
                    *G<u32>(fr + 0) = ((((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) << 3) - ((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f))) << 1;
                    r3 = 0x92492493;
                    r2 = (u32)((s32)(u32)(t7 >> 32) >> 3);
                    r0 = ((((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) << 3) - ((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f))) << 1;
                }
            }
        }
        t8 = *G<u32>(r4 + 0xeb0);
        r0 = t8;
        r6 = 0;
        if ((s32)t8 <= (s32)0) goto L_26b7c0;
        t9 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0xc) = t9 + (t9 << 1);
        t10 = *G<u32>(fr + 0);
        t11 = *G<u32>(fr + 0x48);
        *G<u32>(fr + 0x30) = t11 - t10;
        r0 = t11 - t10;
        r1 = t11;
    L_26b690:
        t12 = *G<u32>(r4 + 0xeb0);
        r0 = t12;
        r1 = r6 + 2;
        r11 = 2;
        r7 = (((s32)(r6 + 2) <= (s32)t12) ? 0 : r7);
        if ((s32)(r6 + 2) > (s32)t12) {
            r11 = r0 - r6;
            r7 = 0;
            if ((s32)(r0 - r6) <= (s32)0) goto L_26b7b4;
        }
    L_26b6b8:
        t13 = *G<u32>(r4 + 0xa4);
        t14 = *G<u8>(r4 + 0x94);
        t15 = *G<u32>((r4 + ((r6 + (r6 << 4)) << 5)) + 0xeb4);
        *G<u32>(fr + 0x34) = (r4 + ((r6 + (r6 << 4)) << 5)) + 0xeb4;
        t16 = *G<u32>(fr + 0x40);
        r0 = t14;
        r2 = t13;
        r3 = t16;
        r8 = r4 + ((r6 + (r6 << 4)) << 5);
        r1 = t15;
        r9 = (t13 * t16) + t15;
        r10 = (t13 * t16) + t15;
        if (t14 == 1) {
            t17 = *G<u32>(fr + 0);
            r0 = t17;
            if ((s32)t17 > (s32)0) {
                t19 = (u32)sub_1BBF8C(*G<u8>(r4 + 0x50), r1, r2, r3);
                t21 = (u32)sub_1BBEE0(*G<u32>(fr + 0), t19);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r10 = r9 + t21;
            }
        }
        t22 = *G<u32>(fr + 0xc);
        t23 = (u32)sub_1BBEBC((r8 + (t22 << 3)) + 0xee8, r1, r2, r3);
        *G<u32>((r8 + (t22 << 3)) + 0xee8) = r10;
        t24 = *G<u8>(r4 + 0x94);
        r0 = *G<u32>(fr + 0x48);
        r5 = (r8 + (t22 << 3)) + 0xee8;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        if (t24 == 1) {
            t26 = *G<u32>(fr + 0);
            if ((s32)t26 > (s32)0) { t27 = *G<u32>(fr + 0x30); }
            r1 = t26;
            r0 = (((s32)t26 > (s32)0) ? t27 : r0);
        }
        *G<u32>(r5 + 4) = r0;
        t29 = (u32)sub_1BBF8C(*G<u8>(r4 + 0x50), r1, r2, r3);
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t29 == 3) {
            t30 = *G<u8>(r4 + 0x94);
            r0 = t30;
            if (t30 == 1) goto L_26b7e0;
            t31 = *G<u32>(fr + 0x44);
            if (t31 == 0) { *G<u32>(r5 + 8) = ((t31 == 0) ? (((t31 == 0) ? (r8 + 0x1000) : t31) + 0xc8) : ((t31 == 0) ? (r8 + 0x1000) : t31)); }
            r0 = ((t31 == 0) ? (((t31 == 0) ? (r8 + 0x1000) : t31) + 0xc8) : ((t31 == 0) ? (r8 + 0x1000) : t31));
            if (t31 != 0) {
                t32 = *G<u32>(fr + 0x70);
                *G<u32>(r5 + 8) = ((t32 != 0) ? (((t32 != 0) ? (r8 + 0x1000) : t32) + 0xce) : ((t32 != 0) ? (r8 + 0x1000) : t32));
                r0 = ((t32 != 0) ? (((t32 != 0) ? (r8 + 0x1000) : t32) + 0xce) : ((t32 != 0) ? (r8 + 0x1000) : t32));
            }
        }
    L_26b794:
        t33 = *G<u32>(fr + 0x34);
        t35 = (u32)sub_269EB4(t33, r5, *G<u32>(fr + 0x74), r3);
        cnd_26b794 = (s32)(r7 + 1) < (s32)r11;
        r0 = t35;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r7 = r7 + 1;
        r6 = r6 + 1;
        if (cnd_26b794) goto L_26b6b8;
    L_26b7b4:
        t36 = *G<u32>(r4 + 0xeb0);
        r0 = t36;
        if ((s32)r6 < (s32)t36) goto L_26b690;
    L_26b7c0:
        t37 = *G<u8>(r4 + 0x94);
        if (t37 == 1) { *G<u8>(r4 + 0x94) = ((t37 == 1) ? 2 : t37); }
        t38 = *G<u8>(r4 + 0x89);
        r0 = t38;
        if (t38 != 0) goto L_26b858;
        goto L_26b844;
    L_26b7e0:
        *G<u16>(fr + 6) = *G<u16>(r8 + 0xeda);
        *G<u16>(fr + 8) = *G<u16>(r8 + 0xedc);
        *G<u16>(fr + 4) = *G<u16>(r9);
        t42 = (u32)sub_202EB8(fr + 0x10, r8 + 0xeb8, 0x20, r3);
        t44 = (u32)sub_26DEC8(fr + 4, fr + 0x10, *G<u32>(fr + 0), r9);
        *G<u32>(r8 + 0x10c8) = *G<u32>(fr + 4);
        t46 = *G<u16>(fr + 8);
        *G<u16>(r8 + 0x10cc) = t46;
        *G<u32>(r5 + 8) = r8 + 0x10c8;
        r1 = t46;
        r2 = r8 + 0x10c8;
        r0 = r8 + 0x1000;
        r3 = 0;
        goto L_26b794;
    L_26b844:
        t47 = *G<u32>(r4 + 0x9c);
        *G<u32>(r4 + 0x9c) = t47 - 1;
        if (t47 == 1) { *G<u8>(r4 + 0x89) = ((t47 == 1) ? 1 : (t47 - 1)); }
        r0 = ((t47 == 1) ? 1 : (t47 - 1));
    L_26b858:
        *G<u32>(r4 + 0xd4) = *G<u32>(r4 + 0xd4) - 1;
        r0 = 1;
    }
    return r0;
}

// 0x25b004: machine-generated draft
// not decompiled yet: sub_1F9968, sub_20A638, sub_20A824
GFUNC(0x25b004, u32, sub_25B004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{};
    float f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t11{}, t12{}, t2{}, t5{}, t8{};
    float t10{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    f17 = f0;
    f18 = f1;
    f21 = f3;
    f19 = f4;
    f22 = 0.5f;
    f16 = 0.0f;
    f20 = 1.0f;
    r4 = r0;
    f0 = f2 * 40.7436637878418f;
    if (r1 != 0) {
        if (r1 == 1) goto L_25b0f8;
        if (r1 == 2) goto L_25b178;
        t1 = *G<u32>(0x2fd868);
        r0 = t1;
        if ((t1 & 1) != 0) goto L_25b264;
        goto L_25b204;
    }
    t2 = (u32)sub_20A824(fr + 0, fr + 4, r2, r3, f0, 0.0f, 0, 0, f2);
    t3 = *G<float>(fr + 4);
    *G<float>(r4) = f17 * t3;
    t4 = *G<float>(fr + 0);
    *G<float>(r4 + 0x14) = f18 * t3;
    *G<float>(r4 + 0x38) = f16;
    *G<float>(r4 + 0x3c) = f20;
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x30) = f16;
    *G<float>(r4 + 0x2c) = f16;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x20) = f16;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 8) = f16;
    *G<float>(r4 + 0x28) = f20;
    *G<float>(r4 + 4) = -(f17 * t4);
    *G<float>(r4 + 0x10) = f18 * t4;
    *G<float>(r4 + 0xc) = ((((t4 * f22) - t3 * f22) + f22) - f21) * f17;
    *G<float>(r4 + 0x1c) = ((((t4 * -0.5f) - t3 * f22) + f22) - f19) * f18;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    f0 = ((((t4 * f22) - t3 * f22) + f22) - f21) * f17;
    f1 = ((((t4 * -0.5f) - t3 * f22) + f22) - f19) * f18;
    f2 = -(f17 * t4);
    f3 = (t4 * f22) - t3 * f22;
    f4 = f18 * t4;
    goto L_25b270;
L_25b0f8:
    t5 = (u32)sub_20A824(fr + 0, fr + 4, r2, r3, f0, 0.0f, 0, 0, f2);
    t6 = *G<float>(fr + 4);
    *G<float>(r4) = f17 * t6;
    t7 = *G<float>(fr + 0);
    *G<float>(r4 + 0x14) = f18 * t6;
    *G<float>(r4 + 0x38) = f16;
    *G<float>(r4 + 0x3c) = f20;
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x30) = f16;
    *G<float>(r4 + 0x2c) = f16;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x20) = f16;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 8) = f16;
    *G<float>(r4 + 0x28) = f20;
    *G<float>(r4 + 4) = f17 * t7;
    *G<float>(r4 + 0x10) = -(f18 * t7);
    *G<float>(r4 + 0xc) = (-(t6 * f21) - t7 * f19) * f17;
    *G<float>(r4 + 0x1c) = ((t7 * f21) - t6 * f19) * f18;
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    f0 = (-(t6 * f21) - t7 * f19) * f17;
    f1 = ((t7 * f21) - t6 * f19) * f18;
    f2 = -(t6 * f21) - t7 * f19;
    f3 = (t7 * f21) - t6 * f19;
    f4 = f17 * t7;
    goto L_25b270;
L_25b178:
    t8 = (u32)sub_20A824(fr + 0, fr + 4, r2, r3, f0, 0.0f, 0, 0, f2);
    t9 = *G<float>(fr + 0);
    t10 = *G<float>(fr + 4);
    *G<float>(r4 + 0x38) = f16;
    *G<float>(r4 + 0x3c) = f20;
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x30) = f16;
    *G<float>(r4 + 0x2c) = f16;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x20) = f16;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 8) = f16;
    *G<float>(r4 + 0x28) = f20;
    *G<float>(r4 + 4) = -(f17 * t9);
    *G<float>(r4) = f17 * t10;
    *G<float>(r4 + 0x10) = f18 * t9;
    *G<float>(r4 + 0x14) = f18 * t10;
    *G<float>(r4 + 0xc) = (((f17 * t10) * (-f21 - f22)) - (f17 * t9) * (f19 - f22)) + f22;
    *G<float>(r4 + 0x1c) = (((f18 * t9) * (-f21 - f22)) + (f18 * t10) * (f19 - f22)) + f22;
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    f0 = (((f17 * t10) * (-f21 - f22)) - (f17 * t9) * (f19 - f22)) + f22;
    f1 = (((f18 * t9) * (-f21 - f22)) + (f18 * t10) * (f19 - f22)) + f22;
    f2 = ((f18 * t9) * (-f21 - f22)) + (f18 * t10) * (f19 - f22);
    f3 = -(f17 * t9);
    f4 = f17 * t10;
    f5 = f18 * t9;
    f6 = f17 * t9;
    f7 = ((f17 * t10) * (-f21 - f22)) - (f17 * t9) * (f19 - f22);
    goto L_25b270;
L_25b204:
    t11 = (u32)sub_20A638(0x2fd868, r1, r2, r3);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t11 != 0) {
        *G<float>(0x347fec) = f20;
        *G<float>(0x347ff0) = f16;
        *G<float>(0x347ff4) = f16;
        *G<float>(0x347ff8) = f16;
        *G<float>(0x347ffc) = f16;
        *G<float>(0x348000) = f20;
        *G<float>(0x348004) = f16;
        *G<float>(0x348008) = f16;
        *G<float>(0x34800c) = f16;
        *G<float>(0x348010) = f16;
        *G<float>(0x348014) = f20;
        *G<float>(0x348018) = f16;
        *G<float>(0x34801c) = f16;
        *G<float>(0x348020) = f16;
        *G<float>(0x348024) = f16;
        *G<float>(0x348028) = f20;
        r0 = 0x2fd868;
    }
L_25b264:
    t12 = (u32)sub_1F9968(r4, 0x347fec, r2, r3);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
L_25b270:
    return r4;
}

// 0x1d8aa0: machine-generated draft
// not decompiled yet: sub_1D7C34, sub_209FA8
GFUNC(0x1d8aa0, u32, sub_1D8AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    float f1{}, f2{}, f3{};
    u32 sv_1d8b3c_r0{}, sv_1d8b94_r0{}, sv_1d8bf4_r0{}, sv_1d8c48_r0{}, sv_1d8ce0_r0{}, t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1d8cc8{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u8>(0x2ef948);
    r7 = 0x2ef948;
    r1 = t1;
    if (t1 == 0) {
        t3 = *G<u32>((*G<u32>(0x2ef870) + 8) + (r0 << 2));
        t4 = *G<u32>(0x2d1ec8);
        t5 = (u32)sub_209FA8(fr + 0, 0x2d1f0c, 0x48, r3);
        r1 = (((f2u(((float)(t3 >> 0x10) * 0.5f)) & 0x80000000) != 0) ? 0x800000 : (f2u(((float)(t3 >> 0x10) * 0.5f)) & 0x80000000));
        r2 = (((f2u(((float)(t3 >> 0x10) * 0.5f)) & 0x7fffffff) == 0) ? (((f2u(((float)(t3 >> 0x10) * 0.5f)) << 9) >> 9) >> 7) : ((f2u(((float)(t3 >> 0x10) * 0.5f)) << 9) >> 9));
        r0 = f2u(((float)(t3 >> 0x10) * 0.5f)) & 0x7fffffff;
        r6 = t4;
        r4 = (u32)(u16)t3;
        r5 = t3 >> 0x10;
        r3 = (f2u(((float)(t3 >> 0x10) * 0.5f)) << 1) >> 0x18;
        f0 = (float)(t3 >> 0x10) * 0.5f;
        f1 = 0.5f;
        if ((f2u(((float)(t3 >> 0x10) * 0.5f)) & 0x7fffffff) != 0) {
            r0 = r3 - 0x40;
            r2 = r2 >> 7;
            if (((s32)(r3 - 0x40) < 0)) goto L_1d8b48;
            r1 = (((s32)r0 > (s32)0x7f) ? 0x7f0000 : r1);
            if ((s32)r0 > (s32)0x7f) goto L_1d8b48;
        }
        r3 = r0 & 0x7f;
        sv_1d8b3c_r0 = r2 | r1;
        r1 = (r2 | r1) | ((r0 & 0x7f) << 0x10);
        r0 = sv_1d8b3c_r0;
    L_1d8b48:
        *G<u32>(fr + 0) = r1;
        f0 = 2.0f / (float)r5;
        f2 = 2.0f;
        f3 = (float)r5;
        r0 = f2u((2.0f / (float)r5)) & 0x7fffffff;
        r1 = (((f2u((2.0f / (float)r5)) & 0x80000000) != 0) ? 0x40000000 : (f2u((2.0f / (float)r5)) & 0x80000000));
        r3 = (f2u((2.0f / (float)r5)) << 1) >> 0x18;
        r2 = (f2u((2.0f / (float)r5)) << 9) >> 9;
        if ((f2u((2.0f / (float)r5)) & 0x7fffffff) != 0) {
            r0 = r3 - 0x40;
            if (((s32)(r3 - 0x40) < 0)) goto L_1d8ba0;
            r1 = (((s32)r0 > (s32)0x7f) ? 0x3f800000 : r1);
            if ((s32)r0 > (s32)0x7f) goto L_1d8ba0;
        }
        r3 = r0 & 0x7f;
        sv_1d8b94_r0 = r2 | r1;
        r1 = (r2 | r1) | ((r0 & 0x7f) << 0x17);
        r0 = sv_1d8b94_r0;
    L_1d8ba0:
        *G<u32>(fr + 8) = r1 << 1;
        f0 = (float)r4 * f1;
        r0 = f2u(((float)r4 * f1)) & 0x7fffffff;
        r1 = (((f2u(((float)r4 * f1)) & 0x80000000) != 0) ? 0x800000 : (f2u(((float)r4 * f1)) & 0x80000000));
        r2 = (((f2u(((float)r4 * f1)) & 0x7fffffff) == 0) ? (((f2u(((float)r4 * f1)) << 9) >> 9) >> 7) : ((f2u(((float)r4 * f1)) << 9) >> 9));
        r3 = (f2u(((float)r4 * f1)) << 1) >> 0x18;
        if ((f2u(((float)r4 * f1)) & 0x7fffffff) != 0) {
            r0 = r3 - 0x40;
            r2 = r2 >> 7;
            if (((s32)(r3 - 0x40) < 0)) goto L_1d8c00;
            r1 = (((s32)r0 > (s32)0x7f) ? 0x7f0000 : r1);
            if ((s32)r0 > (s32)0x7f) goto L_1d8c00;
        }
        r3 = r0 & 0x7f;
        sv_1d8bf4_r0 = r2 | r1;
        r1 = (r2 | r1) | ((r0 & 0x7f) << 0x10);
        r0 = sv_1d8bf4_r0;
    L_1d8c00:
        *G<u32>(fr + 0xc) = r1;
        f0 = f2 / (float)r4;
        f1 = (float)r4;
        r0 = f2u((f2 / (float)r4)) & 0x7fffffff;
        r1 = (((f2u((f2 / (float)r4)) & 0x80000000) != 0) ? 0x40000000 : (f2u((f2 / (float)r4)) & 0x80000000));
        r3 = (f2u((f2 / (float)r4)) << 1) >> 0x18;
        r2 = (f2u((f2 / (float)r4)) << 9) >> 9;
        if ((f2u((f2 / (float)r4)) & 0x7fffffff) != 0) {
            r0 = r3 - 0x40;
            if (((s32)(r3 - 0x40) < 0)) goto L_1d8c54;
            r1 = (((s32)r0 > (s32)0x7f) ? 0x3f800000 : r1);
            if ((s32)r0 > (s32)0x7f) goto L_1d8c54;
        }
        r3 = r0 & 0x7f;
        sv_1d8c48_r0 = r2 | r1;
        r1 = (r2 | r1) | ((r0 & 0x7f) << 0x17);
        r0 = sv_1d8c48_r0;
    L_1d8c54:
        *G<u32>(fr + 0x10) = r1 << 1;
        *G<u32>(fr + 0x38) = 0xbf0000;
        *G<u32>(fr + 0x2c) = (r5 - 1) | (0xffff0000 + (r4 << 0x10));
        r0 = f2u((0.0f / (float)(s32)(lslr(1, (((r6 & 0xff) != 0) ? 0x18 : (((r6 & 0xff) == 0) ? 0x10 : 0xbf0000))) - 1))) & 0x7fffffff;
        f1 = 0.0f;
        r3 = (f2u((0.0f / (float)(s32)(lslr(1, (((r6 & 0xff) != 0) ? 0x18 : (((r6 & 0xff) == 0) ? 0x10 : 0xbf0000))) - 1))) << 9) >> 9;
        r4 = 1;
        f0 = 0.0f / (float)(s32)(lslr(1, (((r6 & 0xff) != 0) ? 0x18 : (((r6 & 0xff) == 0) ? 0x10 : 0xbf0000))) - 1);
        r2 = (((f2u((0.0f / (float)(s32)(lslr(1, (((r6 & 0xff) != 0) ? 0x18 : (((r6 & 0xff) == 0) ? 0x10 : 0xbf0000))) - 1))) & 0x7fffffff) == 0) ? (((f2u((0.0f / (float)(s32)(lslr(1, (((r6 & 0xff) != 0) ? 0x18 : (((r6 & 0xff) == 0) ? 0x10 : 0xbf0000))) - 1))) << 9) >> 9) >> 7) : ((f2u((0.0f / (float)(s32)(lslr(1, (((r6 & 0xff) != 0) ? 0x18 : (((r6 & 0xff) == 0) ? 0x10 : 0xbf0000))) - 1))) << 1) >> 0x18));
        r1 = (((f2u((0.0f / (float)(s32)(lslr(1, (((r6 & 0xff) != 0) ? 0x18 : (((r6 & 0xff) == 0) ? 0x10 : 0xbf0000))) - 1))) & 0x80000000) != 0) ? 0x800000 : (f2u((0.0f / (float)(s32)(lslr(1, (((r6 & 0xff) != 0) ? 0x18 : (((r6 & 0xff) == 0) ? 0x10 : 0xbf0000))) - 1))) & 0x80000000));
        f2 = (float)(s32)(lslr(1, (((r6 & 0xff) != 0) ? 0x18 : (((r6 & 0xff) == 0) ? 0x10 : 0xbf0000))) - 1);
        if ((f2u((0.0f / (float)(s32)(lslr(1, (((r6 & 0xff) != 0) ? 0x18 : (((r6 & 0xff) == 0) ? 0x10 : 0xbf0000))) - 1))) & 0x7fffffff) != 0) {
            cnd_1d8cc8 = ((s32)(r2 - 0x40) < 0);
            r0 = r2 - 0x40;
            r2 = r3 >> 7;
            if (cnd_1d8cc8) goto L_1d8cec;
            r1 = (((s32)r0 > (s32)0x7f) ? 0x7f0000 : r1);
            if ((s32)r0 > (s32)0x7f) goto L_1d8cec;
        }
        r3 = r0 & 0x7f;
        sv_1d8ce0_r0 = r2 | r1;
        r1 = (r2 | r1) | ((r0 & 0x7f) << 0x10);
        r0 = sv_1d8ce0_r0;
    L_1d8cec:
        *G<u32>(fr + 0x40) = r1;
        t6 = (u32)sub_1D7C34(fr + 0, 0x48, 1, r3);
        t7 = (u32)sub_1D7C34(0x2d1ecc, 0x40, 1);
        *G<u8>(r7) = r4;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r3 = 0;
    }
    return r0;
}

// 0x1094fc: machine-generated draft
GFUNC(0x1094fc, u32, sub_1094FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    float t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_109558{}, cnd_109570{}, cnd_1095b8{}, cnd_109608{}, cnd_10962c{}, cnd_109644{}, cnd_1096b4{}, cnd_1096e4{}, cnd_1096fc{}, cnd_109748{};
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0xf00e6;
    t1 = *G<float>(r1 + 4);
    t2 = *G<float>(r1);
    r5 = 0xff;
    r8 = 0;
    r2 = (((t1 - t2) != 0.0f) ? (f2u((t1 - t2)) << 1) : f2u((t1 - t2)));
    r0 = r0 + 0x10;
    f6 = 0.0f;
    f1 = t1 - t2;
    f2 = t2;
    f8 = 2.0f;
    f5 = 8191.0f;
    f3 = 4096.0f;
    f7 = 2048.0f;
    r7 = 0x45800000;
    r12 = ((((t1 - t2) == 0.0f) || (0xff == ((((t1 - t2) != 0.0f) ? (f2u((t1 - t2)) << 1) : f2u((t1 - t2))) >> 0x18))) ? 0 : r12);
    if (!(((t1 - t2) == 0.0f) || (0xff == ((((t1 - t2) != 0.0f) ? (f2u((t1 - t2)) << 1) : f2u((t1 - t2))) >> 0x18)))) {
        cnd_109558 = f6 > ((f1 + f8) * f7);
        f1 = ((f6 > ((f1 + f8) * f7)) ? f6 : ((f1 + f8) * f7));
        if (!(cnd_109558)) {
            cnd_109570 = ((s32)f2u(f1) < (s32)0x46000000) && ((s32)(((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1)) < (s32)r7);
            r2 = (((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1));
            f1 = (((s32)f2u(f1) >= (s32)0x46000000) ? f5 : f1);
            if (!(cnd_109570)) {
                r12 = ftou((f1 - f3));
                f1 = u2f(ftou((f1 - f3)));
                goto L_1095a4;
            }
        }
        r12 = ftou((f1 + f3));
        f1 = u2f(ftou((f1 + f3)));
    }
L_1095a4:
    r4 = 0x7ff;
    r2 = f2u(f2);
    if (!(f2 <= f6)) {
        cnd_1095b8 = r5 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_1095b8) goto L_10966c;
    }
    r3 = r8;
L_1095c8:
    *G<u32>(r0) = r12 | (r3 << 0xd);
    *G<u32>(r0 + 4) = 0x7ff00e8;
    r2 = 0x7ff00e8;
    r3 = r12 | (r3 << 0xd);
    r0 = r0 + 8;
    r12 = 1;
L_1095dc:
    t3 = *G<float>(r1 + (r12 << 2));
    f1 = f6;
    r6 = r1 + (r12 << 2);
    f2 = t3;
    r3 = f2u(t3);
    if (!(t3 <= f6)) {
        r2 = r3 << 1;
        if (r5 != ((r3 << 1) >> 0x18)) goto L_109688;
    }
    r2 = 0;
L_109608:
    t4 = *G<float>(r6 + 4);
    cnd_109608 = ((t4 - f2) == f1) || (r5 == ((((t4 - f2) != f1) ? (f2u((t4 - f2)) << 1) : f2u((t4 - f2))) >> 0x18));
    f4 = t4;
    r3 = ((((t4 - f2) == f1) || (r5 == ((((t4 - f2) != f1) ? (f2u((t4 - f2)) << 1) : f2u((t4 - f2))) >> 0x18))) ? 0 : (((t4 - f2) != f1) ? (f2u((t4 - f2)) << 1) : f2u((t4 - f2))));
    f2 = t4 - f2;
    if (cnd_109608) goto L_1096b4;
    cnd_10962c = f1 > ((f2 + f8) * f7);
    f2 = ((f1 > ((f2 + f8) * f7)) ? f1 : ((f2 + f8) * f7));
    if (cnd_10962c) goto L_1096a8;
    cnd_109644 = ((s32)f2u(f2) < (s32)0x46000000) && ((s32)(((s32)f2u(f2) < (s32)0x46000000) ? f2u(f2) : f2u(f2)) < (s32)r7);
    r3 = (((s32)f2u(f2) < (s32)0x46000000) ? f2u(f2) : f2u(f2));
    f2 = (((s32)f2u(f2) >= (s32)0x46000000) ? f5 : f2);
    if (cnd_109644) goto L_1096a8;
    f1 = u2f(ftou((f2 - f3)));
    r3 = ftou((f2 - f3));
    goto L_1096b4;
L_10966c:
    f1 = (((s32)f2u((f2 * f7)) < (s32)0x45000000) ? u2f(ftou((f2 * f7))) : (f2 * f7));
    r2 = f2u((f2 * f7));
    r3 = (((s32)f2u((f2 * f7)) < (s32)0x45000000) ? f2u((((s32)f2u((f2 * f7)) < (s32)0x45000000) ? u2f(ftou((f2 * f7))) : (f2 * f7))) : (((s32)f2u((f2 * f7)) >= (s32)0x45000000) ? r4 : r3));
    goto L_1095c8;
L_109688:
    f4 = (((s32)f2u((f2 * f7)) < (s32)0x45000000) ? u2f(ftou((f2 * f7))) : (f2 * f7));
    r2 = (((s32)f2u((f2 * f7)) < (s32)0x45000000) ? f2u((((s32)f2u((f2 * f7)) < (s32)0x45000000) ? u2f(ftou((f2 * f7))) : (f2 * f7))) : (((s32)f2u((f2 * f7)) >= (s32)0x45000000) ? r4 : f2u((f2 * f7))));
    goto L_109608;
L_1096a8:
    f1 = u2f(ftou((f2 + f3)));
    r3 = ftou((f2 + f3));
L_1096b4:
    *G<u32>(r0) = r3 | (r2 << 0xd);
    cnd_1096b4 = (s32)(r12 + 1) < (s32)0x7f;
    r12 = r12 + 1;
    r2 = r3 | (r2 << 0xd);
    r0 = r0 + 4;
    if (cnd_1096b4) goto L_1095dc;
    r2 = (((f0 == f6) || (r5 == (((f0 != f6) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18))) ? r8 : ((f0 != f6) ? (f2u(f0) << 1) : f2u(f0)));
    if (!((f0 == f6) || (r5 == (((f0 != f6) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18)))) {
        cnd_1096e4 = f6 > ((f0 + f8) * f7);
        f1 = ((f6 > ((f0 + f8) * f7)) ? f6 : ((f0 + f8) * f7));
        f0 = f0 + f8;
        if (!(cnd_1096e4)) {
            cnd_1096fc = ((s32)f2u(f1) < (s32)0x46000000) && ((s32)(((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1)) < (s32)r7);
            r2 = (((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1));
            f1 = (((s32)f2u(f1) >= (s32)0x46000000) ? f5 : f1);
            if (!(cnd_1096fc)) {
                f0 = u2f(ftou((f1 - f3)));
                r2 = ftou((f1 - f3));
                goto L_109730;
            }
        }
        f0 = u2f(ftou((f1 + f3)));
        r2 = ftou((f1 + f3));
    }
L_109730:
    t5 = *G<float>(r1 + (r12 << 2));
    r1 = f2u(t5);
    f0 = t5;
    if (!(t5 <= f6)) {
        cnd_109748 = r5 != ((r1 << 1) >> 0x18);
        r1 = r1 << 1;
        if (cnd_109748) goto L_10975c;
    }
    r4 = r8;
    goto L_109770;
L_10975c:
    r1 = f2u((f0 * f7));
    r4 = (((s32)f2u((f0 * f7)) < (s32)0x45000000) ? f2u((((s32)f2u((f0 * f7)) < (s32)0x45000000) ? u2f(ftou((f0 * f7))) : (f0 * f7))) : r4);
    f0 = (((s32)f2u((f0 * f7)) < (s32)0x45000000) ? u2f(ftou((f0 * f7))) : (f0 * f7));
L_109770:
    *G<u32>(r0) = r2 | (r4 << 0xd);
    *G<u32>(r0 + 4) = r8;
    return r0;
}

// 0x106068: machine-generated draft
// not decompiled yet: sub_1093FC, sub_20A544, sub_20A584, sub_20DE98
GFUNC(0x106068, u32, sub_106068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10613c{}, cnd_1061cc{}, cnd_10625c{};
    *G<u32>(r0) = 0x2e07f8;
    t1 = (u32)sub_20A584(r0 + 8, 0x2e07f8, r2, r3);
    *G<u8>(t1 + 0x1295c) = 0;
    *G<u8>(t1 + 0x1295d) = 2;
    *G<u8>(t1 + 0x1295e) = 0xff;
    *G<u8>(t1 + 0x1295f) = 0xff;
    *G<u32>(t1 + 0x12960) = 0;
    *G<u8>(t1 + 0x12964) = 0;
    *G<u8>(t1 + 0x12965) = 2;
    *G<u8>(t1 + 0x12966) = 0xff;
    *G<u8>(t1 + 0x12967) = 0xff;
    *G<u32>(t1 + 0x12968) = 0;
    *G<u8>(t1 + 0x1296c) = 0;
    *G<u8>(t1 + 0x1296d) = 2;
    *G<u8>(t1 + 0x1296e) = 0xff;
    *G<u8>(t1 + 0x1296f) = 0xff;
    *G<u32>(t1 + 0x12970) = 0;
    *G<u32>(0x12988 + (t1 - 8)) = 0;
    *G<u32>((0x12988 | (u32)((s32)0x12988 >> 0xe)) + (t1 - 8)) = 0;
    t2 = (u32)HAND(VecCtor(t1 + 0x12aec, 0x11e154, 0x70, 0xc));
    t3 = (u32)HAND(VecCtor(t2 + 0x540, 0x11e148, 0x14, 0xc));
    *G<u32>(t3 - 0x6a0) = 0;
    t4 = (u32)sub_20DE98(t3 - 0x69c, 0x150);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r6 = 0;
    r5 = t3 - 0x6a0;
    f16 = 0.0f;
    r4 = 0;
L_10613c:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t5 = (u32)sub_20A544((r5 + (((r4 << 3) - r4) << 4)) + 0x160, r1, r2, r3);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_10613c = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_10613c) goto L_10613c;
    *G<u32>(r5 + 0x790) = r6;
    *G<u32>(r5 + 0x794) = r6;
    *G<u8>(r5 + 0x798) = r6;
    t6 = (u32)HAND(VecCtor(r5 + 0x900, 0x11e154, 0x70, 0xc));
    t7 = (u32)HAND(VecCtor(t6 + 0x540, 0x11e148, 0x14, 0xc));
    *G<u32>(t7 - 0x6a0) = r6;
    t8 = (u32)sub_20DE98(t7 - 0x69c, 0x150);
    r5 = t7 - 0x6a0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t8;
    r4 = 0;
L_1061cc:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t9 = (u32)sub_20A544((r5 + (((r4 << 3) - r4) << 4)) + 0x160, (r4 << 3) - r4, r2, r3);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_1061cc = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_1061cc) goto L_1061cc;
    *G<u32>(r5 + 0x790) = r6;
    *G<u32>(r5 + 0x794) = r6;
    *G<u8>(r5 + 0x798) = r6;
    t10 = (u32)HAND(VecCtor(r5 + 0x900, 0x11e154, 0x70, 0xc));
    t11 = (u32)HAND(VecCtor(t10 + 0x540, 0x11e148, 0x14, 0xc));
    *G<u32>(t11 - 0x6a0) = r6;
    t12 = (u32)sub_20DE98(t11 - 0x69c, 0x150);
    r5 = t11 - 0x6a0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t12;
    r4 = 0;
L_10625c:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t13 = (u32)sub_20A544((r5 + (((r4 << 3) - r4) << 4)) + 0x160, r1, r2, r3);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_10625c = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r5;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_10625c) goto L_10625c;
    *G<u32>(r1 + 0x790) = r6;
    *G<u32>(r1 + 0x794) = r6;
    *G<u8>(r1 + 0x798) = r6;
    t14 = (u32)sub_1093FC(r1 + 0x79c, r1, r2, r3);
    *G<u8>(t14 + 0xdc8) = r6;
    *G<u8>(t14 + 0xdc9) = r6;
    *G<u8>(t14 + 0xdca) = r6;
    *G<u8>(t14 + 0xdcb) = r6;
    *G<u8>(t14 + 0xdcc) = r6;
    t15 = (u32)sub_20DE98(t14 + 0xdd0, 0x210);
    *G<u32>(t14 + 0xfe0) = 2;
    *G<u32>(t14 + 0xfe4) = r6;
    *G<u32>(0x15058 + (t14 - 0x14070)) = r6;
    return t14 - 0x14070;
}

// 0x1bc4c8: machine-generated draft
// not decompiled yet: sub_1BC400, sub_200418, sub_26EA20
GFUNC(0x1bc4c8, float, sub_1BC4C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t43{}, t5{}, t51{}, t52{}, t53{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t7{}, t8{}, t9{};
    float t11{}, t13{}, t21{}, t22{}, t29{}, t30{}, t31{}, t32{}, t39{}, t40{}, t44{}, t45{}, t46{}, t47{}, t48{}, t50{}, t55{};
    bool cnd_1bc6ec{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 5);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc4); }
    r5 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)(s32)*G<s16>(r5 + 0x70);
        t4 = (u32)(s32)*G<s16>(r5 + 0x6e);
        if ((s32)t4 <= (s32)t3) { t5 = *G<u8>(r5 + 0x6d); }
        r0 = (((s32)t4 <= (s32)t3) ? t5 : t3);
        r1 = t4;
        if ((s32)t4 > (s32)t3) {
            t6 = *G<u8>(r5 + 0x6d);
            t7 = *G<u8>(r5 + 0x6c);
            t8 = (u32)sub_200418((t6 - t7) * r0, r1, t6 - t7, r3);
            r2 = 0;
            r4 = t7;
            r0 = (t8 + t7) & 0xff;
            r1 = 0;
            r3 = 0;
        }
        t9 = *G<u32>(r5 + 0xc0);
        t10 = *G<u8>(r5 + 0x84);
        t11 = *G<float>(r5 + 8);
        t12 = *G<u8>(t9 + 0x74);
        t13 = *G<float>(t9 + 0x14);
        t14 = (u32)(s32)*G<s16>(r5 + 0x80);
        t15 = (u32)(s32)*G<s16>(r5 + 0x82);
        if ((s32)t15 >= (s32)t14) { t16 = (u32)(s32)*G<s8>(r5 + 0x7f); }
        r4 = t9;
        r1 = t14;
        f0 = ((float)(r0 * (u32)((s32)(s16)(t10) * (s32)(s16)(t12))) * 4.881899258180056e-07f) * ((float)(r0 * (u32)((s32)(s16)(t10) * (s32)(s16)(t12))) * 4.881899258180056e-07f);
        f1 = 4.881899258180056e-07f;
        r2 = t12;
        f2 = t11 * t13;
        f17 = (t11 * t13) * (((float)(r0 * (u32)((s32)(s16)(t10) * (s32)(s16)(t12))) * 4.881899258180056e-07f) * ((float)(r0 * (u32)((s32)(s16)(t10) * (s32)(s16)(t12))) * 4.881899258180056e-07f));
        r0 = (((s32)t15 >= (s32)t14) ? t16 : t15);
        if ((s32)t15 < (s32)t14) {
            t17 = (u32)(s32)*G<s8>(r5 + 0x7f);
            t18 = (u32)(s32)*G<s8>(r5 + 0x7e);
            t19 = (u32)sub_200418((t17 - t18) * r0, r1, t17 - t18, r3);
            r2 = 0;
            r6 = t18;
            r0 = (u32)(s32)(s8)(t19 + t18);
            r1 = 0;
            r3 = 0;
        }
        t20 = *G<u8>(r5 + 0x86);
        t21 = *G<float>(r4 + 0x18);
        t22 = *G<float>(r5 + 0xc);
        t23 = (u32)(s32)*G<s16>(r5 + 0x74);
        t24 = (u32)(s32)*G<s16>(r5 + 0x76);
        if ((s32)t24 >= (s32)t23) { t25 = (u32)(s32)*G<s8>(r5 + 0x73); }
        f0 = (float)t20;
        f3 = (float)(s32)r0 * 0.0078125f;
        f1 = t21;
        f2 = t22;
        r1 = t23;
        f19 = t21 * t22;
        r6 = r4;
        f18 = ((float)(s32)r0 * 0.0078125f) * (float)t20;
        r0 = (((s32)t24 >= (s32)t23) ? t25 : t24);
        if ((s32)t24 < (s32)t23) {
            t26 = (u32)(s32)*G<s8>(r5 + 0x73);
            t27 = (u32)(s32)*G<s8>(r5 + 0x72);
            t28 = (u32)sub_200418((t26 - t27) * r0, r1, t26 - t27, r3);
            r2 = 0;
            r7 = t27;
            r0 = (u32)(s32)(s8)(t28 + t27);
            r1 = 0;
            r3 = 0;
        }
        f0 = -1.0f;
        f20 = 0.01587301678955555f;
        f25 = 1.0f;
        f1 = (float)(s32)r0;
        f22 = ((((float)(s32)r0 * 0.01587301678955555f) > 1.0f) ? 1.0f : ((float)(s32)r0 * 0.01587301678955555f));
        if (!(((float)(s32)r0 * 0.01587301678955555f) > 1.0f)) {
            f22 = ((f22 < f0) ? f0 : f22);
        }
        t29 = *G<float>(r5 + 0x18);
        t30 = *G<float>(r6 + 0x60);
        t31 = *G<float>(r5 + 0x10);
        t32 = *G<float>(r4 + 0x1c);
        t33 = (u32)(s32)*G<s16>(r5 + 0x7c);
        t34 = (u32)(s32)*G<s16>(r5 + 0x7a);
        if ((s32)t33 >= (s32)t34) { t35 = (u32)(s32)*G<s8>(r5 + 0x79); }
        f0 = t29 * t30;
        f3 = t30;
        f1 = t31;
        f2 = t32;
        r0 = (((s32)t33 >= (s32)t34) ? t35 : t33);
        f16 = (t31 + t32) + f22 * (t29 * t30);
        r1 = t34;
        if ((s32)t33 < (s32)t34) {
            t36 = (u32)(s32)*G<s8>(r5 + 0x79);
            t37 = (u32)(s32)*G<s8>(r5 + 0x78);
            t38 = (u32)sub_200418((t36 - t37) * r0, r1, t36 - t37, r3);
            r2 = 0;
            r6 = t37;
            r0 = (u32)(s32)(s8)(t38 + t37);
            r1 = 0;
            r3 = 0;
        }
        f0 = ((((float)(s32)r0 * f20) > 2.0f) ? 2.0f : ((float)(s32)r0 * f20));
        f2 = 2.0f;
        f1 = 0.0f;
        if (!(((float)(s32)r0 * f20) > 2.0f)) {
            f0 = ((f0 < f1) ? f1 : f0);
        }
        t39 = *G<float>(r4 + 0x20);
        t40 = *G<float>(r5 + 0x14);
        t41 = *G<u8>(r4 + 0x2c);
        t42 = *G<u8>(r5 + 0x95);
        t43 = *G<u8>(r5 + 0x92);
        t44 = *G<float>(r5 + 0x98);
        t45 = *G<float>(r4 + 0x24);
        t46 = *G<float>(r5 + 0x9c);
        if (t41 != 0) { t47 = *G<float>(r4 + 0x28); }
        t48 = *G<float>(r4 + 0x30);
        f4 = t39;
        f1 = t48;
        r0 = t43;
        r7 = ((t41 != 0) ? t41 : t42);
        f24 = 0.007874015718698502f;
        f2 = t44;
        f3 = t45;
        f23 = ((t41 != 0) ? t47 : t46);
        f21 = t44 + t45;
        f20 = f0 + (t40 + t39);
        r4 = 0;
        r6 = fr + 0;
        f22 = ((float)t43 * 0.007874015718698502f - f25) + t48;
        f0 = (float)t43;
        f25 = (float)t43 * 0.007874015718698502f - f25;
    L_1bc6ec:
        t50 = sub_1BC400(*G<u32>(r5 + 0xc0), r4 & 0xff, r2, r3);
        t51 = *G<u8>((r5 + r4) + 0x93);
        *G<float>(r6 + (r4 << 2)) = t50 + (float)t51 * f24;
        cnd_1bc6ec = (s32)(r4 + 1) < (s32)2;
        r0 = t51;
        r1 = r6 + (r4 << 2);
        r2 = 0;
        r3 = 0;
        f0 = t50 + (float)t51 * f24;
        f1 = (float)t51;
        r4 = r4 + 1;
        if (cnd_1bc6ec) goto L_1bc6ec;
        t52 = *G<u32>(r5 + 0xc4);
        r4 = t52;
        if (t52 != 0) {
        L_1bc72c:
            *G<float>(r4 + 0xcc) = f17;
            *G<float>(r4 + 0xf0) = f18;
            *G<float>(r4 + 0xd0) = f19;
            *G<float>(r4 + 0xd4) = f16;
            *G<float>(r4 + 0xd8) = f20;
            *G<float>(r4 + 0xdc) = f21;
            t53 = (u32)sub_26EA20(r4, r7, r4 + 0xd8, r3, f23);
            *G<float>(r4 + 0xe4) = f22;
            *G<float>(r4 + 0xe8) = *G<float>(fr + 0);
            t55 = *G<float>(fr + 4);
            *G<float>(r4 + 0xec) = t55;
            t56 = *G<u32>(r5 + 0x54);
            t57 = *G<u32>(r5 + 0x58);
            t58 = *G<u32>(r5 + 0x5c);
            t59 = *G<u32>(r5 + 0x60);
            *G<u32>(r4 + 0xb8) = t59;
            *G<u32>(r4 + 0xac) = t56;
            *G<u32>(r4 + 0xb0) = t57;
            *G<u32>(r4 + 0xb4) = t58;
            t60 = *G<u8>(r5 + 0x64);
            *G<u8>(r4 + 0xc4) = t60;
            t61 = *G<u32>(r4 + 0x138);
            f0 = t55;
            r2 = t56;
            r1 = t59;
            r0 = t60;
            r3 = t57;
            r12 = t58;
            r4 = t61;
            if (t61 != 0) goto L_1bc72c;
        }
    }
    return f0;
}

// 0x15e180: machine-generated draft
// not decompiled yet: sub_13A9C4, sub_1EB44C, sub_1EB4E4
GFUNC(0x15e180, u32, sub_15E180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t52{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t67{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t79{}, t8{}, t83{}, t9{};
    bool cnd_15e1b0{}, cnd_15e1c8{}, cnd_15e204{}, cnd_15e234{}, cnd_15e24c{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u8>(r0 + 0x95);
    r6 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_15e198:
        t2 = *G<u32>(r6 + 0x98);
        t3 = *G<u32>(t2 + ((r7 + (r7 << 1)) << 2));
        t4 = *G<u32>(t3 + 0x18);
        t5 = *G<u32>(t3 + 0x1c);
        r1 = t2;
        r0 = t3;
        r4 = t4;
        r5 = t5;
        if (t4 != t5) {
        L_15e1b0:
            t7 = (u32)sub_1EB4E4(r6, *G<u32>(r4), r2, r3);
            cnd_15e1b0 = (r4 + 4) != r5;
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r4 = r4 + 4;
            if (cnd_15e1b0) goto L_15e1b0;
        }
        t8 = *G<u8>(r6 + 0x95);
        cnd_15e1c8 = t8 > ((r7 + 1) & 0xff);
        r0 = t8;
        r1 = r7 + 1;
        r7 = (r7 + 1) & 0xff;
        if (cnd_15e1c8) goto L_15e198;
    }
    t9 = *G<u8>(r6 + 0x96);
    r0 = t9;
    r7 = 0;
    if ((s32)t9 > (s32)0) {
    L_15e1ec:
        t11 = *G<u32>(*G<u32>(r6 + 0x9c) + (r7 << 2));
        t12 = *G<u32>(t11 + 0x224);
        r0 = t12;
        r4 = 0;
        r5 = t11;
        if ((s32)t12 > (s32)0) {
        L_15e204:
            t15 = (u32)sub_13A9C4(fr + 0, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)), r2, r3);
            t16 = *G<u32>(r5 + 0x224);
            cnd_15e204 = (s32)t16 > (s32)(r4 + 1);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r4 = r4 + 1;
            if (cnd_15e204) goto L_15e204;
        }
        t17 = *G<u32>(r5 + 0x18);
        t18 = *G<u32>(r5 + 0x1c);
        r0 = r5 + 0x10;
        r4 = t17;
        r5 = t18;
        if (t17 != t18) {
        L_15e234:
            t20 = (u32)sub_1EB4E4(r6, *G<u32>(r4), r2, r3);
            cnd_15e234 = (r4 + 4) != r5;
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r4 = r4 + 4;
            if (cnd_15e234) goto L_15e234;
        }
        t21 = *G<u8>(r6 + 0x96);
        cnd_15e24c = (s32)t21 > (s32)(r7 + 1);
        r0 = t21;
        r7 = r7 + 1;
        if (cnd_15e24c) goto L_15e1ec;
    }
    t22 = *G<u32>(r6 + 0x60);
    r4 = t22;
    if (t22 != 0) {
    L_15e268:
        t23 = *G<u32>(r4);
        r5 = t23;
        if (t23 != 0) {
            t26 = vcall(r5, 0);
            t30 = vcall(*G<u32>(r5 + 4), 3, r5);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t31 = *G<u32>(r4 + 4);
        r4 = t31;
        if (t31 != 0) goto L_15e268;
    }
    t32 = *G<u32>(r6 + 0x60);
    r0 = t32;
    r7 = 0;
    if (t32 != 0) {
    L_15e2b4:
        t33 = *G<u32>(r0 + 4);
        t34 = (u32)sub_1EB44C(r0, r1, r2, r3);
        r4 = t33;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t33 != 0) goto L_15e2b4;
        *G<u32>(r6 + 0x60) = r7;
    }
    *G<u32>(r6 + 0x64) = r7;
    t35 = *G<u32>(r6 + 0x68);
    r4 = t35;
    if (t35 != 0) {
    L_15e2dc:
        t36 = *G<u32>(r4);
        r5 = t36;
        if (t36 != 0) {
            t39 = vcall(r5, 0);
            t43 = vcall(*G<u32>(r5 + 4), 3, r5);
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t44 = *G<u32>(r4 + 4);
        r4 = t44;
        if (t44 != 0) goto L_15e2dc;
    }
    t45 = *G<u32>(r6 + 0x68);
    r0 = t45;
    if (t45 != 0) {
    L_15e324:
        t46 = *G<u32>(r0 + 4);
        t47 = (u32)sub_1EB44C(r0, r1, r2, r3);
        r4 = t46;
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t46 != 0) goto L_15e324;
        *G<u32>(r6 + 0x68) = r7;
    }
    *G<u32>(r6 + 0x6c) = r7;
    t48 = *G<u32>(r6 + 0x70);
    r4 = t48;
    if (t48 != 0) {
    L_15e34c:
        t49 = *G<u32>(r4);
        r5 = t49;
        if (t49 != 0) {
            t52 = vcall(r5, 0);
            t56 = vcall(*G<u32>(r5 + 4), 3, r5);
            r0 = t56;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t57 = *G<u32>(r4 + 4);
        r4 = t57;
        if (t57 != 0) goto L_15e34c;
    }
    t58 = *G<u32>(r6 + 0x70);
    r0 = t58;
    if (t58 != 0) {
    L_15e394:
        t59 = *G<u32>(r0 + 4);
        t60 = (u32)sub_1EB44C(r0, r1, r2, r3);
        r4 = t59;
        r0 = t59;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t59 != 0) goto L_15e394;
        *G<u32>(r6 + 0x70) = r7;
    }
    *G<u32>(r6 + 0x74) = r7;
    t61 = *G<u32>(r6 + 0x78);
    r0 = t61;
    if (t61 != 0) {
    L_15e3bc:
        t62 = *G<u32>(r0 + 4);
        t63 = (u32)sub_1EB44C(r0, r1, r2, r3);
        r4 = t62;
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t62 != 0) goto L_15e3bc;
        *G<u32>(r6 + 0x78) = r7;
    }
    t64 = *G<u32>(r6 + 0x80);
    r4 = t64;
    if (t64 != 0) {
        t67 = vcall(r4, 0);
        t71 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r6 + 0x80) = r7;
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t72 = *G<u32>(r6 + 0x98);
    r0 = t72;
    if (t72 != 0) {
        t73 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r6 + 0x98) = r7;
        r0 = t73;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t74 = *G<u32>(r6 + 0x9c);
    *G<u8>(r6 + 0x95) = r7;
    r0 = t74;
    if (t74 != 0) {
        t75 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r6 + 0x9c) = r7;
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t76 = *G<u32>(r6 + 0xb0);
    *G<u8>(r6 + 0x96) = r7;
    r4 = t76;
    if (t76 != 0) {
        t79 = vcall(r4, 0);
        t83 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r6 + 0xb0) = r7;
        r0 = t83;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r6 + 0xb4) = r7;
    *G<float>(r6 + 0xb8) = 0.0f;
    return r0;
}

// 0x13565c: machine-generated draft
// not decompiled yet: sub_13A65C, sub_13A6CC, sub_1F960C, sub_1FB064, sub_1FB070
GFUNC(0x13565c, u32, sub_13565C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t73{}, t8{};
    bool cnd_135690{};
    u32 fl_135760a{}, fl_135760b{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u8>(r0 + 0xe7);
    t2 = *G<u32>(r0 + 0x34);
    t3 = *G<u16>(t2);
    r4 = r0;
    r6 = (((t1 - 1) < 2) ? 0 : r1);
    r5 = r2;
    r11 = 1;
    r7 = t3;
    r0 = t1;
    r1 = t2;
    if (t1 != 2) {
        if (r0 == 5) { *G<u32>(r2) = r11; }
        cnd_135690 = r0 == 5;
        r0 = ((r0 == 5) ? 2 : r0);
        if (cnd_135690) goto L_135748;
        t4 = *G<u8>(r4 + 0x41);
        t5 = *G<u16>(r4 + 0x38);
        r0 = t4;
        r9 = t5;
        if ((t4 & 0x10) != 0) {
            t6 = (u32)(s32)*G<s8>(r4 + 0x3e);
            *G<u16>(r4 + 0x38) = r9 + t6;
            r1 = t6;
            r0 = r9 + t6;
        }
        t7 = *G<u32>(0x2ef850);
        r8 = 0x2ef850;
        r0 = t7;
        if (r6 == 0) goto L_13574c;
        t8 = *G<u8>(r4 + 0xe9);
        r1 = t8;
        r0 = ((t8 == 0) ? 0 : r0);
        if (t8 != 0) {
            t10 = (u32)sub_1FB070(r0, *G<u8>(r4 + 0xe8), r2, r3);
            t11 = (u32)sub_1FB064(t10);
            r1 = 0;
            r0 = t11 - 3;
            r2 = 0;
            r3 = 0;
        }
        t12 = *G<u16>(r4 + 0x3a);
        t13 = *G<u8>(r4 + 0x3c);
        t15 = (u32)sub_1FB070(*G<u32>(r8), t13, r2, r3);
        *G<u32>(fr + 0) = r0 + t12;
        t16 = *G<u16>(r4 + 0x38);
        t18 = (u32)sub_1F960C(t15, *G<u32>(r4), r7, t16, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r10 = r0 + t12;
        r2 = 0;
        r3 = 0;
        r0 = t18;
        goto L_135760;
    }
    *G<u16>((r4 + (*G<u8>(r4 + 0xe6) << 1)) + 0x9c) = r7;
    *G<u8>(r4 + 0xe6) = *G<u8>(r4 + 0xe6) + 1;
    *G<u32>(r2) = r11;
    r0 = 2;
L_135748:
    return r0;
L_13574c:
    t22 = (u32)sub_1FB070(r0, *G<u8>(r4 + 0x3c), r2, r3);
    t23 = (u32)sub_13A65C(t22, r7);
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
L_135760:
    t24 = (u32)(s32)*G<s8>(r4 + 0x3f);
    if (t24 == 0) { t25 = *G<u16>(r4 + 0x38); }
    fl_135760a = t24;
    fl_135760b = 0;
    r1 = ((t24 == 0) ? t25 : t24);
    r0 = ((t24 == 0) ? (r0 + ((t24 == 0) ? t25 : t24)) : r0);
    if (t24 != 0) {
        if ((s32)fl_135760a >= (s32)fl_135760b) goto L_1357a0;
        t26 = *G<u8>(r4 + 0x3c);
        t28 = (u32)sub_1FB070(*G<u32>(r8), t26, r2, r3);
        t29 = (u32)sub_13A6CC(t28);
        t30 = *G<u16>(r4 + 0x38);
        r1 = t30;
        r0 = t29 + t30;
        r2 = 0;
        r3 = 0;
    }
    *G<u16>(r4 + 0x38) = r0;
    goto L_1357ac;
L_1357a0:
    t31 = *G<u16>(r4 + 0x38);
    *G<u16>(r4 + 0x38) = t31 + r1;
    r0 = t31 + r1;
L_1357ac:
    t32 = *G<u32>(r4 + 0x88);
    r0 = t32;
    if ((t32 & 2) == 0) {
        t33 = *G<u8>(r4 + 0xe7);
        r0 = t33 - 1;
        if ((t33 - 1) >= 2) {
            t34 = *G<u8>(r4 + 0x3d);
            t35 = *G<u16>(r4 + 0x38);
            t36 = *G<u16>((r4 + (t34 << 1)) + 0x68);
            *G<u16>((r4 + (t34 << 1)) + 0x68) = (u32)(u16)((t35 - r9) + t36);
            t37 = *G<u8>(r4 + 0x3d);
            t38 = *G<u16>(r4 + 0x46);
            *G<u16>(r4 + 0x46) = *G<u16>((((u32)(u16)((t35 - r9) + t36) >= t38) ? ((r4 + (t37 << 1)) + 0x68) : (r4 + 0x46)));
            t40 = *G<u8>(r4 + 0x3c);
            t42 = (u32)sub_1FB070(*G<u32>(r8), t40, r4 + (t37 << 1), t38);
            t43 = (u32)sub_1FB064(t42);
            t44 = *G<u8>(r4 + 0xe9);
            r0 = t44;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r7 = (r4 + (t37 << 1)) + 0x48;
            r9 = t43;
            if (t44 != 0) {
                t45 = *G<u8>(r4 + 0xe8);
                t47 = (u32)sub_1FB070(*G<u32>(r8), t45, r2, r3);
                t48 = (u32)sub_1FB064(t47);
                r1 = 0;
                r0 = t48 - 3;
                r2 = 0;
                r3 = 0;
            }
            t49 = (u32)(s32)*G<s8>(r4 + 0x42);
            *G<u16>(fr + 0) = (u32)(u16)((r0 + r9) + t49);
            t50 = *G<u16>(r7);
            t51 = *G<u8>(r4 + 0x3d);
            t52 = *G<u16>(((t50 <= (u32)(u16)((r0 + r9) + t49)) ? (fr + 0) : r7));
            *G<u16>((r4 + (t51 << 1)) + 0x48) = t52;
            r1 = r4 + (t51 << 1);
            r2 = t50;
            r7 = ((t50 <= (u32)(u16)((r0 + r9) + t49)) ? (fr + 0) : r7);
            r0 = t52;
        }
    }
    *G<u8>(r4 + 0x41) = *G<u8>(r4 + 0x41) | 0x10;
    *G<u32>(r5) = r11;
    t54 = *G<u8>(r4 + 0xe7);
    r0 = t54;
    if (t54 == 4) {
        if (r6 == 0) goto L_135968;
        t55 = *G<u8>(r4 + 0xe9);
        t56 = (u32)(s32)*G<s16>(r4 + 0x38);
        r0 = t55;
        r5 = t56;
        if (t55 == 0) goto L_135960;
        t57 = *G<u8>(r4 + 0xec);
        t58 = *G<u8>(r4 + 0xe6);
        r0 = t57;
        r1 = t58;
        r7 = ((t57 != t58) ? 0 : r7);
        if (t57 == t58) goto L_135960;
        goto L_135944;
    L_1358d4:
        t59 = *G<u8>(r4 + 0xec);
        t60 = *G<u8>(r4 + 0xe6);
        r1 = t59;
        r0 = t60;
        if (t59 == t60) goto L_135958;
        if (r7 == 0) {
            t61 = *G<u8>(r4 + 0xe8);
            t63 = (u32)sub_1FB070(*G<u32>(r8), t61, r2, r3);
            r1 = 0;
            r0 = t63;
            r2 = 0;
            r3 = 0;
            r7 = t63;
        }
        t64 = (u32)(s32)*G<s16>(r4 + 0xe0);
        *G<u32>(fr + 0) = t64;
        t65 = *G<u8>(r4 + 0xec);
        t66 = (u32)(s32)*G<s16>(r4 + 0xea);
        t67 = *G<u32>(r4);
        t69 = (u32)sub_1F960C(r7, t67, *G<u16>((r4 + (t65 << 1)) + 0x9c), t66, 0.0f, 0.0f, *G<u32>(fr + 0));
        t70 = *G<u16>(r4 + 0xea);
        *G<u16>(r4 + 0xea) = t69 + t70;
        *G<u16>(r4 + 0xe2) = t69 + t70;
        *G<u16>(r4 + 0xe4) = *G<u16>(r4 + 0xe0);
        t72 = *G<u8>(r4 + 0xec);
        *G<u8>(r4 + 0xec) = t72 + 1;
        r0 = t72 + 1;
        r3 = 0;
        r1 = t70;
        r2 = 0;
    L_135944:
        t73 = (u32)(s32)*G<s16>(r4 + 0xea);
        r0 = t73;
        if ((s32)r5 > (s32)t73) goto L_1358d4;
        if ((s32)r5 < (s32)0) goto L_1358d4;
    }
L_135958:
    if (r6 == 0) goto L_135968;
L_135960:
    return 1;
L_135968:
    return 2;
}

// 0x15e7c4: machine-generated draft
// not decompiled yet: sub_1A2290, sub_1A22A0, sub_1EB3E4, sub_1EB44C, sub_1FEBC0
GFUNC(0x15e7c4, u32, sub_15E7C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 sv_15e8e4_r3{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t4{}, t40{}, t41{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t6{}, t7{};
    bool cnd_15e8e4{}, cnd_15e958{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r3;
    t4 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(0x2ef858)) + 8) + 0x48);
    t5 = (u32)sub_1A2290(t4, r1, r2, r3);
    r8 = r0;
    r7 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r9 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r8 + 0x54);
        r4 = t6;
        if (t6 != 0) {
        L_15e800:
            t7 = *G<u32>(r4);
            r5 = t7;
            r6 = 0x2f0b78;
            if (t7 != 0) {
                t10 = vcall(r5, 2);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            L_15e820:
                if (r0 == r6) goto L_15e838;
                t11 = *G<u32>(r0);
                r0 = t11;
                if (t11 != 0) goto L_15e820;
            }
            r5 = r9;
        L_15e838:
            t12 = (u32)sub_1A22A0(r7, r5, r2, r3);
            t13 = *G<u32>(r4 + 4);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r4 = t13;
            if (t13 != 0) goto L_15e800;
        }
    }
    t14 = *G<u32>(r8 + 0xdc);
    if (t14 == 0) { t15 = *G<u8>(r8 + 0xe4); }
    if ((t14 != 0) || (((t14 == 0) ? t15 : t14) != 0)) { t16 = (u32)HAND(Node_Detach((((t14 != 0) || (((t14 == 0) ? t15 : t14) != 0)) ? r8 : ((t14 == 0) ? t15 : t14)))); }
    t17 = *G<u32>(r8 + 0xe0);
    r0 = t17;
    if (t17 != 0) {
        *G<u8>(r8 + 0xe5) = r9;
        t18 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r8 + 0xe0) = r9;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t19 = *G<u32>(r8 + 0x54);
    r7 = t19;
    if (t19 != 0) {
    L_15e88c:
        t20 = *G<u32>(r7);
        r6 = t20;
        r4 = 0x2f0b78;
        if (t20 != 0) {
            t23 = vcall(r6, 2);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        L_15e8ac:
            if (r0 == r4) goto L_15e8c4;
            t24 = *G<u32>(r0);
            r0 = t24;
            if (t24 != 0) goto L_15e8ac;
        }
        r6 = r9;
    L_15e8c4:
        t25 = *G<u32>(r6 + 0xc);
        r0 = t25;
        if (t25 != 0) {
            t26 = *G<u32>(r8 + 0x50);
            *G<u32>(fr + 0) = r6;
            t27 = *G<u32>(t26 + 0x18);
            t28 = *G<u32>(t26 + 0x1c);
            r0 = t27;
            r2 = r6;
            r4 = t26 + 0x14;
            r1 = t28;
        L_15e8e4:
            if (r0 != r1) { t29 = *G<u32>(r0); }
            cnd_15e8e4 = (r0 != r1) && (((r0 != r1) ? t29 : r3) != r2);
            sv_15e8e4_r3 = ((r0 != r1) ? t29 : r3);
            r0 = (((r0 != r1) && (((r0 != r1) ? t29 : r3) != r2)) ? (r0 + 4) : r0);
            r3 = sv_15e8e4_r3;
            if (cnd_15e8e4) goto L_15e8e4;
            if (r0 != r1) {
                t30 = (u32)sub_1FEBC0(r0 + 4, r1, r0, fr + 0);
                r2 = 0;
                r0 = t30;
                r3 = 0;
                r1 = 0;
            }
            t31 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = r0;
            if (((t31 == r0) ? 0 : ((t31 != r0) ? 1 : t31)) != 0) { t32 = *G<u32>(fr + 0); }
            if (((t31 == r0) ? 0 : ((t31 != r0) ? 1 : t31)) != 0) { *G<u32>(((((t31 == r0) ? 0 : ((t31 != r0) ? 1 : t31)) != 0) ? t32 : r0) + 0xc) = r9; }
            r1 = ((t31 == r0) ? 0 : ((t31 != r0) ? 1 : t31));
            r0 = ((((t31 == r0) ? 0 : ((t31 != r0) ? 1 : t31)) != 0) ? t32 : r0);
        }
        t33 = *G<u32>(r6 + 0x18);
        t34 = *G<u32>(r6 + 0x1c);
        r4 = t33;
        r5 = t34;
        if (t33 != t34) {
        L_15e93c:
            t35 = *G<u32>(r4);
            r0 = t35;
            if (t35 != 0) {
                *G<u32>(r0 + 0xc) = r9;
                t37 = (u32)sub_1EB3E4(*G<u32>(r4), r1, r2, r3);
                *G<u32>(r4) = r9;
                r0 = t37;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
            cnd_15e958 = (r4 + 4) != r5;
            r4 = r4 + 4;
            if (cnd_15e958) goto L_15e93c;
        }
        t40 = vcallx(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t41 = *G<u32>(r6 + 4);
        t44 = vcallx(t41, 3, r6, *G<u32>(*G<u32>(t41) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t45 = *G<u32>(r7 + 4);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r7 = t45;
        if (t45 != 0) goto L_15e88c;
    }
    *G<u32>(r8 + 0x50) = r9;
    t46 = *G<u32>(r8 + 0x54);
    r0 = t46;
    if (t46 != 0) {
    L_15e9a4:
        t47 = *G<u32>(r0 + 4);
        t48 = (u32)sub_1EB44C(r0, r1, r2, r3);
        r4 = t47;
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t47 != 0) goto L_15e9a4;
        *G<u32>(r8 + 0x54) = r9;
    }
    return r0;
}

// 0x107444: machine-generated draft
// not decompiled yet: sub_113674, sub_1FAB28, sub_1FCA48, sub_20BDE8
GFUNC(0x107444, u32, sub_107444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t1{}, t13{}, t14{}, t15{}, t2{}, t20{}, t22{}, t27{}, t3{}, t35{}, t36{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t53{}, t54{}, t55{}, t57{}, t59{}, t60{};
    float t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t49{}, t50{}, t51{}, t52{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x6ec);
        r1 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4 + 0x6c8);
            r1 = t3;
            if (t3 == 0) goto L_1074ec;
            *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x20);
            *G<u32>(fr + 0x1c) = *G<u32>(r4 + 0x24);
            *G<u32>(fr + 0x20) = *G<u32>(r4 + 0x28);
            *G<u32>(fr + 0x24) = *G<u32>(r4 + 0x2c);
            *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x30);
            *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0x34);
            t13 = vcall(*G<u32>(r4), 2, r4 + 4);
            t14 = *G<u8>(r4 + 6);
            t15 = *G<u8>(r4 + 0x36a);
            r0 = t14;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r5 = r4 + 0x400;
            if (t14 == t15) goto L_107508;
            *G<u32>(r4 + 0x6c8) = 0;
            *G<float>(r5 + 0x2e8) = 0.0f;
            r0 = 0;
            f0 = 0.0f;
        }
    }
    return r0;
L_1074ec:
    return vcall(r0, 2, r4 + 4, 0, r3);
L_107508:
    t20 = (u32)HAND(Tween_Step(r4 + 0x6c4, *G<float>(*G<u32>(0x2ef870) + 0x1bc)));
    t21 = *G<float>(r5 + 0x2e8);
    t22 = *G<u8>(r4 + 6);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f1 = 1.0f;
    f2 = t21;
    f16 = 1.0f - t21;
    if (t22 == 0) {
        t23 = *G<float>(r4 + 0x36c);
        t24 = *G<float>(r4 + 0x370);
        t25 = *G<float>(r4 + 8);
        t26 = *G<float>(r4 + 0xc);
        *G<float>(r4 + 8) = (t23 * f2) + t25 * f16;
        t27 = *G<u16>(r4 + 4);
        *G<float>(r4 + 0xc) = (t24 * f2) + t26 * f16;
        *G<u16>(r4 + 4) = (u32)(u16)(t27 | 1) | 1;
        f0 = (t23 * f2) + t25 * f16;
        f5 = t24;
        r0 = r4 + 8;
        f3 = t25;
        f4 = t26;
        r1 = (u32)(u16)(t27 | 1) | 1;
        f2 = (t24 * f2) + t26 * f16;
    }
    t28 = *G<float>(r4 + 0x37c);
    t29 = *G<float>(r5 + 0x2e8);
    t30 = *G<float>(r4 + 0x380);
    t31 = *G<float>(r5 + 0x2bc);
    t32 = *G<float>(r4 + 0x18);
    t33 = *G<float>(r4 + 0x358);
    t34 = *G<float>(r4 + 0x1c);
    *G<float>(r4 + 0x18) = (t28 * t29) + t32 * f16;
    t35 = *G<u16>(r4 + 4);
    *G<float>(r4 + 0x1c) = (t30 * t29) + t34 * f16;
    *G<u16>(r4 + 4) = (u32)(u16)(t35 | 1) | 1;
    t36 = (u32)sub_113674(r4 + 4, 0, r2, r3, (t31 * t29) + t33 * f16, f1);
    t38 = (u32)sub_1FAB28(fr + 0x54, r4 + 0x384, 0, 0, *G<float>(r5 + 0x2e8));
    t39 = (u32)sub_1FAB28(fr + 0x30, r4 + 0x20, 0, 0, f16);
    t40 = (u32)sub_1FCA48(fr + 0, fr + 0x30, fr + 0x54);
    t42 = (u32)sub_1FAB28(fr + 0x60, r4 + 0x390, 0, 0, *G<float>(r5 + 0x2e8));
    t43 = (u32)sub_1FAB28(fr + 0x3c, r4 + 0x2c, 0, 0, f16);
    t44 = (u32)sub_1FCA48(fr + 0xc, fr + 0x3c, fr + 0x60);
    t46 = (u32)sub_1FAB28(fr + 0x6c, r4 + 0x39c, 0, 0, *G<float>(r5 + 0x2e8));
    t47 = (u32)sub_1FAB28(fr + 0x48, r4 + 0x38, 0, 0, f16);
    t48 = (u32)sub_1FCA48(fr + 0x78, fr + 0x48, fr + 0x6c);
    t49 = *G<float>(fr + 0);
    t50 = *G<float>(fr + 0xc);
    f0 = t49;
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f1 = t50;
    if (t49 == t50) {
        t51 = *G<float>(fr + 8);
        t52 = *G<float>(fr + 0x14);
        f0 = t51;
        f1 = t52;
        if (t51 == t52) {
            t53 = (u32)sub_20BDE8(fr + 0, fr + 0x18, r2, r3);
            t54 = (u32)sub_20BDE8(fr + 0xc, fr + 0x24);
            r1 = 0;
            r0 = t54;
            r2 = 0;
            r3 = 0;
        }
    }
    t55 = (u32)sub_20BDE8(r4 + 0x20, fr + 0, r2, r3);
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) | 3;
    t57 = (u32)sub_20BDE8(r4 + 0x2c, fr + 0xc);
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) | 3;
    t59 = (u32)sub_20BDE8(r4 + 0x38, fr + 0x78);
    t60 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = t60 | 2;
    return t60 | 2;
}

// 0x10a624: machine-generated draft
// not decompiled yet: sub_11F658, sub_208104
GFUNC(0x10a624, u32, sub_10A624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_11F658(r0, r1, r2, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_208104(r0, r1, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t2 == 0) goto L_10a644;
    }
    r0 = 1;
L_10a644:
    return r0;
}

// 0x26af2c: machine-generated draft
// not decompiled yet: sub_1BBF4C, sub_1BBF8C, sub_1BC2A4, sub_1BC7F8, sub_1BDE4C, sub_1C3C40, sub_202EB8, sub_209F08, sub_2690B8, sub_26B310, sub_26C008, sub_26DE30
GFUNC(0x26af2c, u32, sub_26AF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    float f6{}, f7{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t60{}, t61{}, t71{}, t72{};
    float t10{}, t11{}, t12{}, t13{}, t6{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t8{}, t9{};
    bool cnd_26afdc{}, cnd_26b010{}, cnd_26b068{}, cnd_26b124{}, cnd_26b180{}, cnd_26b230{}, cnd_26b270{}, cnd_26b2a8{};
    const Frame fr(84);   // 64 bytes of locals, 5 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    t1 = *G<u8>(r0 + 0x88);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x50);
    t4 = *G<u32>(fr + 0x40);
    r4 = r0;
    r10 = r3;
    r9 = r2;
    r8 = t4;
    r3 = t1;
    r0 = t2;
    r2 = t3;
    if (t1 == 0) goto L_26b280;
    t5 = *G<u16>(0x2034 + r4);
    r3 = t5;
    if (t5 != r2) goto L_26b280;
    t6 = *G<float>(r1);
    t7 = *G<float>(r1 + 4);
    t8 = *G<float>(r1 + 8);
    t9 = *G<float>(r1 + 0xc);
    t10 = *G<float>(r1 + 0x10);
    t11 = *G<float>(r1 + 0x14);
    t12 = *G<float>(r1 + 0x18);
    t13 = *G<float>(r1 + 0x1c);
    *G<float>(r4 + 0x50) = t6;
    *G<float>(r4 + 0x54) = t7;
    *G<float>(r4 + 0x58) = t8;
    *G<float>(r4 + 0x5c) = t9;
    *G<float>(r4 + 0x60) = t10;
    *G<float>(r4 + 0x64) = t11;
    *G<float>(r4 + 0x68) = t12;
    *G<float>(r4 + 0x6c) = t13;
    t14 = *G<u32>(r1 + 0x34);
    t15 = *G<u32>(r1 + 0x2c);
    t16 = *G<u32>(r1 + 0x20);
    t17 = *G<u32>(r1 + 0x24);
    t18 = *G<u32>(r1 + 0x28);
    t19 = *G<u32>(r1 + 0x30);
    *G<u32>(r4 + 0x84) = t14;
    *G<u32>(r4 + 0x80) = t19;
    *G<u32>(r4 + 0x7c) = t15;
    *G<u32>(r4 + 0xd0) = (r0 + 8) + t14;
    *G<u32>(r4 + 0x70) = t16;
    *G<u32>(r4 + 0x74) = t17;
    *G<u32>(r4 + 0x78) = t18;
    t20 = *G<u32>(r4 + 0xeac);
    f0 = t6;
    f1 = t7;
    f2 = t8;
    f3 = t9;
    f4 = t10;
    f5 = t11;
    f6 = t12;
    f7 = t13;
    r2 = r4 + 0x70;
    r6 = (r0 + 8) + t14;
    r3 = t16;
    r7 = 0;
    r5 = t17;
    r12 = t18;
    r1 = t19;
    r0 = t20;
    if ((s32)t20 > (s32)0) {
    L_26afb8:
        t21 = (u32)sub_1C3C40((r4 + (r7 << 5)) + 0x1fc0, (r7 + (r7 << 2)) + r9, r2, r3);
        t22 = *G<u8>(((r7 + (r7 << 2)) + r9) + 2);
        r0 = t22;
        r5 = (r7 + (r7 << 2)) + r9;
        r6 = r4 + (r7 << 5);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t22 != 0) {
            cnd_26afdc = (r0 & 1) != 1;
            r0 = r0 & 1;
            if (!(cnd_26afdc)) {
                t23 = *G<u8>(r5 + 3);
                *G<u32>(0x1fb8 + r6) = (r4 + ((t23 + (t23 << 4)) << 5)) + 0xeb4;
                r2 = (r4 + ((t23 + (t23 << 4)) << 5)) + 0xeb4;
                r1 = 0x1fb8;
            }
        }
        t24 = *G<u8>(r5 + 2);
        r1 = t24;
        if ((s32)t24 > (s32)r0) {
        L_26b010:
            t25 = *G<u8>((r5 + r0) + 3);
            *G<u32>((r6 + (r0 << 2)) + 0x1fb8) = (r4 + ((t25 + (t25 << 4)) << 5)) + 0xeb4;
            t26 = *G<u8>((r5 + r0) + 4);
            *G<u32>((r6 + (r0 << 2)) + 0x1fbc) = (r4 + ((t26 + (t26 << 4)) << 5)) + 0xeb4;
            t27 = *G<u8>(r5 + 2);
            cnd_26b010 = (s32)t27 > (s32)(r0 + 2);
            r2 = (r4 + ((t26 + (t26 << 4)) << 5)) + 0xeb4;
            r1 = t27;
            r12 = (r4 + ((t25 + (t25 << 4)) << 5)) + 0xeb4;
            r3 = (r6 + (r0 << 2)) + 0x1fb8;
            r0 = r0 + 2;
            if (cnd_26b010) goto L_26b010;
        }
        t28 = *G<u32>(r4 + 0xeac);
        cnd_26b068 = (s32)t28 > (s32)(r7 + 1);
        r0 = t28;
        r7 = r7 + 1;
        if (cnd_26b068) goto L_26afb8;
    }
    t30 = (u32)sub_1BBF8C(*G<u8>(r4 + 0x50), r1, r2, r3);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t30 == 3) {
        t31 = *G<u32>(r4 + 0xeb0);
        r0 = t31;
        r5 = 0;
        if ((s32)t31 > (s32)0) {
        L_26b09c:
            t32 = (u32)sub_202EB8((r4 + ((r5 + (r5 << 4)) << 5)) + 0xeb8, r10 + (((r5 + (r5 << 1)) + (r5 << 4)) << 1), 0x26, r3);
            t33 = (u32)sub_209F08((r4 + ((r5 + (r5 << 4)) << 5)) + 0xede, r8 + ((r5 + (r5 << 1)) << 1));
            *G<u16>((r4 + ((r5 + (r5 << 4)) << 5)) + 0x10c8) = *G<u16>((r4 + ((r5 + (r5 << 4)) << 5)) + 0xed8);
            *G<u16>((r4 + ((r5 + (r5 << 4)) << 5)) + 0x10ca) = *G<u16>((r4 + ((r5 + (r5 << 4)) << 5)) + 0xeda);
            t36 = *G<u16>((r4 + ((r5 + (r5 << 4)) << 5)) + 0xedc);
            *G<u16>((r4 + ((r5 + (r5 << 4)) << 5)) + 0x10cc) = t36;
            t37 = *G<u8>(r4 + 0x51);
            r0 = t37;
            r1 = (r4 + ((r5 + (r5 << 4)) << 5)) + 0xe00;
            r6 = r4 + ((r5 + (r5 << 4)) << 5);
            r2 = t36;
            r3 = 0;
            if (t37 != 0) {
                *G<u16>(r6 + 0x10ce) = *G<u16>(r1 + 0xde);
                *G<u16>(r6 + 0x10d0) = *G<u16>(r1 + 0xe0);
                t40 = *G<u16>(r1 + 0xe2);
                *G<u16>(r6 + 0x10d2) = t40;
                r0 = t40;
                r6 = r6 + 0x10ce;
            }
            t41 = *G<u32>(r4 + 0xeb0);
            cnd_26b124 = (s32)t41 > (s32)(r5 + 1);
            r0 = t41;
            r5 = r5 + 1;
            if (cnd_26b124) goto L_26b09c;
        }
    }
    t42 = (u32)sub_26B310(r4, r1, r2, r3);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t42 == 0) goto L_26b284;
    *G<u32>(r4 + 0x9c) = 0;
    t43 = *G<u32>(r4 + 0xac);
    r8 = 0;
    r0 = t43;
    r5 = 0;
    if ((s32)t43 > (s32)0) {
    L_26b160:
        t44 = (u32)sub_26C008(r4, r1, r2, r3);
        t45 = *G<u32>(r4 + 0x9c);
        t46 = *G<u8>(r4 + 0x92);
        *G<u32>(r4 + 0x9c) = t45 + 1;
        r0 = t45 + 1;
        r1 = t46;
        r2 = 0;
        r3 = 0;
        if (t46 == 0) {
            t47 = *G<u32>(r4 + 0xac);
            cnd_26b180 = (s32)t47 > (s32)(r5 + 1);
            r0 = t47;
            r5 = r5 + 1;
            if (cnd_26b180) goto L_26b160;
        }
    }
    t48 = *G<u32>(r4 + 0xeb0);
    r0 = t48;
    r6 = 0;
    r9 = (((s32)t48 > (s32)0) ? 0x7fff : r9);
    if ((s32)t48 <= (s32)0) goto L_26b2b8;
L_26b1a4:
    t49 = (u32)sub_1BDE4C(r4 + ((r6 + (r6 << 4)) << 5), r6 + (r6 << 4), r2, r3);
    *G<u32>(fr + 0) = (r4 + ((r6 + (r6 << 4)) << 5)) + 0xeb4;
    t50 = (u32)sub_2690B8(t49, 1, r9, 0x26bb68, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r0 = t50;
    r5 = (r4 + ((r6 + (r6 << 4)) << 5)) + 0xeb4;
    r2 = 0;
    r3 = 0;
    r7 = t50;
    if (t50 != 0) {
        t51 = (u32)(s32)*G<s8>(r4 + 0x2e);
        t52 = (u32)sub_1BC2A4(r7, t51, r2, r3);
        *G<u32>(r5 + 0x30) = r7;
        t54 = (u32)sub_1BBF8C(*G<u8>(r4 + 0x50));
        r1 = 0;
        r0 = t54;
        r2 = 0;
        r3 = 0;
        if (t54 == 3) goto L_26b28c;
        goto L_26b2a8;
    }
    r5 = 0;
    if ((s32)r6 > (s32)0) {
    L_26b20c:
        t55 = *G<u32>((r4 + ((r5 + (r5 << 4)) << 5)) + 0xee4);
        r0 = t55;
        r7 = (r4 + ((r5 + (r5 << 4)) << 5)) + 0xeb4;
        if (t55 != 0) {
            t56 = (u32)sub_1BC7F8(r0, r1, r2, r3);
            *G<u32>(r7 + 0x30) = r8;
            r0 = t56;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        cnd_26b230 = (s32)(r5 + 1) < (s32)r6;
        r5 = r5 + 1;
        if (cnd_26b230) goto L_26b20c;
    }
    t57 = *G<u32>(r4 + 0xeb0);
    r0 = t57;
    r5 = r4;
    r4 = 0;
    if ((s32)t57 > (s32)0) {
    L_26b250:
        t58 = *G<u32>((r5 + ((r4 + (r4 << 4)) << 5)) + 0xeb4);
        r0 = r4 + (r4 << 4);
        r6 = (r5 + ((r4 + (r4 << 4)) << 5)) + 0xeb4;
        r1 = t58;
        if (t58 != 0) {
            t60 = (u32)sub_1BBF4C(*G<u32>(r5 + 0xea4), r1, r2, r3);
            *G<u32>(r6) = r8;
            r0 = t60;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t61 = *G<u32>(r5 + 0xeb0);
        cnd_26b270 = (s32)t61 > (s32)(r4 + 1);
        r0 = t61;
        r4 = r4 + 1;
        if (cnd_26b270) goto L_26b250;
    }
L_26b280:
    r0 = 0;
L_26b284:
    return r0;
L_26b28c:
    t62 = *G<float>(r5 + 4);
    t63 = *G<float>(r5 + 8);
    t64 = *G<float>(r5 + 0xc);
    t65 = *G<float>(r5 + 0x10);
    t66 = *G<float>(r5 + 0x14);
    t67 = *G<float>(r5 + 0x18);
    t68 = *G<float>(r5 + 0x1c);
    t69 = *G<float>(r5 + 0x20);
    *G<float>(fr + 0) = t62;
    *G<float>(fr + 4) = t63;
    *G<float>(fr + 8) = t64;
    *G<float>(fr + 0xc) = t65;
    *G<float>(fr + 0x10) = t66;
    *G<float>(fr + 0x14) = t67;
    *G<float>(fr + 0x18) = t68;
    *G<float>(fr + 0x1c) = t69;
    t71 = (u32)sub_26DE30(*G<u32>(r5 + 0x30), 0, fr + 0, r3);
    r0 = t71;
    r2 = 0;
    r1 = 0;
    r3 = 0;
L_26b2a8:
    t72 = *G<u32>(r4 + 0xeb0);
    cnd_26b2a8 = (s32)t72 > (s32)(r6 + 1);
    r0 = t72;
    r6 = r6 + 1;
    if (cnd_26b2a8) goto L_26b1a4;
L_26b2b8:
    return 1;
}

// 0x10fad0: machine-generated draft
// not decompiled yet: sub_10F894
GFUNC(0x10fad0, u32, sub_10FAD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10fb18{}, cnd_10fbb0{}, cnd_10fbc0{}, cnd_10fc14{}, cnd_10fc40{}, cnd_10fcbc{}, cnd_10fd44{}, cnd_10fd54{}, cnd_10fda8{};
    if (r2 != 0) {
        return sub_10F894(r0, r1, r2, r3, f0);
    }
    t1 = *G<float>(r1 + 0x200);
    r4 = 0xff;
    r7 = 0;
    f2 = t1;
    f3 = 0.0f;
    f10 = 4096.0f;
    f1 = t1;
    r6 = 0x45800000;
    r5 = 0xfff;
    r2 = f2u(t1);
    if (!(t1 <= 0.0f)) {
        cnd_10fb18 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10fb18) goto L_10fde4;
    }
    r3 = r7;
L_10fb28:
    t2 = *G<float>(r1 + 0x204);
    f1 = t2;
    f11 = 2048.0f;
    f9 = 2047.0f;
    f7 = t2 - f2;
    r2 = ((((t2 - f2) == f3) || (r4 == ((((t2 - f2) != f3) ? (f2u((t2 - f2)) << 1) : f2u((t2 - f2))) >> 0x18))) ? r7 : (((t2 - f2) != f3) ? (f2u((t2 - f2)) << 1) : f2u((t2 - f2))));
    if (!(((t2 - f2) == f3) || (r4 == ((((t2 - f2) != f3) ? (f2u((t2 - f2)) << 1) : f2u((t2 - f2))) >> 0x18)))) {
        f4 = (((s32)f2u((((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11))) >= (s32)0x45000000) ? f9 : (((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11)));
        r2 = ftou((((s32)f2u((((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11))) >= (s32)0x45000000) ? f9 : (((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11)))) | (!((f7 * f11) < f3) ? 0 : (((f7 * f11) < f3) ? 0x800 : r12));
        f1 = u2f(ftou((((s32)f2u((((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11))) >= (s32)0x45000000) ? f9 : (((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11)))));
        r12 = (!((f7 * f11) < f3) ? 0 : (((f7 * f11) < f3) ? 0x800 : r12));
    }
    *G<u32>(r0) = r3 | (r2 << 0xc);
    *G<u32>(r0 + 4) = 0xfff01c8;
    r12 = 0x81;
    r3 = r3 | (r2 << 0xc);
    r0 = r0 + 8;
    r2 = 0xfff01c8;
L_10fb98:
    t3 = *G<float>(r1 + (r12 << 2));
    r3 = r1 + (r12 << 2);
    f7 = t3;
    r2 = f2u(t3);
    if (!(t3 <= f3)) {
        cnd_10fbb0 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10fbb0) goto L_10fe00;
    }
    r2 = 0;
L_10fbc0:
    t4 = *G<float>(r3 + 4);
    cnd_10fbc0 = ((t4 - f7) == f3) || (r4 == ((((t4 - f7) != f3) ? (f2u((t4 - f7)) << 1) : f2u((t4 - f7))) >> 0x18));
    f8 = t4;
    r3 = ((((t4 - f7) == f3) || (r4 == ((((t4 - f7) != f3) ? (f2u((t4 - f7)) << 1) : f2u((t4 - f7))) >> 0x18))) ? 0 : (((t4 - f7) != f3) ? (f2u((t4 - f7)) << 1) : f2u((t4 - f7))));
    f7 = t4 - f7;
    if (!(cnd_10fbc0)) {
        f1 = u2f(ftou((((s32)f2u((((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11))) >= (s32)0x45000000) ? f9 : (((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11)))));
        r3 = (!((f7 * f11) < f3) ? 0 : (((f7 * f11) < f3) ? 0x800 : r3)) | ftou((((s32)f2u((((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11))) >= (s32)0x45000000) ? f9 : (((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11))));
        r8 = ftou((((s32)f2u((((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11))) >= (s32)0x45000000) ? f9 : (((f7 * f11) < f3) ? -(f7 * f11) : (f7 * f11))));
    }
    *G<u32>(r0) = r2 | (r3 << 0xc);
    cnd_10fc14 = (r12 + 1) < 0xff;
    r12 = r12 + 1;
    r2 = r2 | (r3 << 0xc);
    r0 = r0 + 4;
    if (cnd_10fc14) goto L_10fb98;
    t5 = *G<float>(r1 + (r12 << 2));
    r2 = f2u(t5);
    f7 = t5;
    if (!(t5 <= f3)) {
        cnd_10fc40 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10fc40) goto L_10fe20;
    }
    r3 = r7;
L_10fc50:
    r2 = (((f0 == f3) || (r4 == (((f0 != f3) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18))) ? r7 : ((f0 != f3) ? (f2u(f0) << 1) : f2u(f0)));
    if (!((f0 == f3) || (r4 == (((f0 != f3) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18)))) {
        f5 = (((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11)));
        r2 = ftou((((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11)))) | (!((f0 * f11) < f3) ? 0 : (((f0 * f11) < f3) ? 0x800 : r12));
        r12 = (!((f0 * f11) < f3) ? 0 : (((f0 * f11) < f3) ? 0x800 : r12));
        f0 = u2f(ftou((((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11)))));
    }
    *G<u32>(r0) = r3 | (r2 << 0xc);
    t6 = *G<float>(r1);
    r2 = f2u(t6);
    r0 = r0 + 4;
    f1 = t6;
    f0 = t6;
    if (!(t6 <= f3)) {
        cnd_10fcbc = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10fcbc) goto L_10fe3c;
    }
    r2 = r7;
L_10fccc:
    t7 = *G<float>(r1 + 4);
    f0 = t7 - f1;
    r3 = ((((t7 - f1) == f3) || (r4 == ((((t7 - f1) != f3) ? (f2u((t7 - f1)) << 1) : f2u((t7 - f1))) >> 0x18))) ? r7 : (((t7 - f1) != f3) ? (f2u((t7 - f1)) << 1) : f2u((t7 - f1))));
    if (!(((t7 - f1) == f3) || (r4 == ((((t7 - f1) != f3) ? (f2u((t7 - f1)) << 1) : f2u((t7 - f1))) >> 0x18)))) {
        f6 = (((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11)));
        r3 = ftou((((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11)))) | (!((f0 * f11) < f3) ? 0 : (((f0 * f11) < f3) ? 0x800 : r12));
        r12 = (!((f0 * f11) < f3) ? 0 : (((f0 * f11) < f3) ? 0x800 : r12));
        f0 = u2f(ftou((((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11)))));
    }
    *G<u32>(r0) = r2 | (r3 << 0xc);
    r12 = 1;
    r2 = r2 | (r3 << 0xc);
    r0 = r0 + 4;
L_10fd2c:
    t8 = *G<float>(r1 + (r12 << 2));
    r8 = r1 + (r12 << 2);
    f0 = t8;
    r2 = f2u(t8);
    if (!(t8 <= f3)) {
        cnd_10fd44 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10fd44) goto L_10fe58;
    }
    r3 = 0;
L_10fd54:
    t9 = *G<float>(r8 + 4);
    cnd_10fd54 = ((t9 - f0) == f3) || (r4 == ((((t9 - f0) != f3) ? (f2u((t9 - f0)) << 1) : f2u((t9 - f0))) >> 0x18));
    f1 = t9;
    r2 = ((((t9 - f0) == f3) || (r4 == ((((t9 - f0) != f3) ? (f2u((t9 - f0)) << 1) : f2u((t9 - f0))) >> 0x18))) ? 0 : (((t9 - f0) != f3) ? (f2u((t9 - f0)) << 1) : f2u((t9 - f0))));
    f0 = t9 - f0;
    if (!(cnd_10fd54)) {
        f2 = (((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11)));
        r2 = (!((f0 * f11) < f3) ? 0 : (((f0 * f11) < f3) ? 0x800 : r2)) | ftou((((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))));
        r8 = ftou((((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))));
        f0 = u2f(ftou((((s32)f2u((((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11))) >= (s32)0x45000000) ? f9 : (((f0 * f11) < f3) ? -(f0 * f11) : (f0 * f11)))));
    }
    *G<u32>(r0) = r3 | (r2 << 0xc);
    cnd_10fda8 = (r12 + 1) < 0x80;
    r12 = r12 + 1;
    r2 = r3 | (r2 << 0xc);
    r0 = r0 + 4;
    if (cnd_10fda8) goto L_10fd2c;
    *G<u32>(r0) = r7;
    return r0;
L_10fde4:
    r2 = f2u((f1 * f10));
    r3 = (((s32)r6 > (s32)f2u((f1 * f10))) ? f2u((((s32)r6 > (s32)f2u((f1 * f10))) ? u2f(ftou((f1 * f10))) : (f1 * f10))) : (((s32)r6 <= (s32)f2u((f1 * f10))) ? r5 : r3));
    f1 = (((s32)r6 > (s32)f2u((f1 * f10))) ? u2f(ftou((f1 * f10))) : (f1 * f10));
    goto L_10fb28;
L_10fe00:
    f1 = (((s32)r6 > (s32)f2u((f7 * f10))) ? u2f(ftou((f7 * f10))) : (f7 * f10));
    r2 = (((s32)r6 > (s32)f2u((f7 * f10))) ? f2u((((s32)r6 > (s32)f2u((f7 * f10))) ? u2f(ftou((f7 * f10))) : (f7 * f10))) : (((s32)r6 <= (s32)f2u((f7 * f10))) ? r5 : f2u((f7 * f10))));
    goto L_10fbc0;
L_10fe20:
    f1 = (((s32)r6 > (s32)f2u((f7 * f10))) ? u2f(ftou((f7 * f10))) : (f7 * f10));
    r2 = f2u((f7 * f10));
    r3 = (((s32)r6 > (s32)f2u((f7 * f10))) ? f2u((((s32)r6 > (s32)f2u((f7 * f10))) ? u2f(ftou((f7 * f10))) : (f7 * f10))) : (((s32)r6 <= (s32)f2u((f7 * f10))) ? r5 : r3));
    goto L_10fc50;
L_10fe3c:
    r2 = (((s32)r6 > (s32)f2u((f0 * f10))) ? f2u((((s32)r6 > (s32)f2u((f0 * f10))) ? u2f(ftou((f0 * f10))) : (f0 * f10))) : (((s32)r6 <= (s32)f2u((f0 * f10))) ? r5 : f2u((f0 * f10))));
    f0 = (((s32)r6 > (s32)f2u((f0 * f10))) ? u2f(ftou((f0 * f10))) : (f0 * f10));
    goto L_10fccc;
L_10fe58:
    f1 = (((s32)r6 > (s32)f2u((f0 * f10))) ? u2f(ftou((f0 * f10))) : (f0 * f10));
    r2 = f2u((f0 * f10));
    r3 = (((s32)r6 > (s32)f2u((f0 * f10))) ? f2u((((s32)r6 > (s32)f2u((f0 * f10))) ? u2f(ftou((f0 * f10))) : (f0 * f10))) : (((s32)r6 <= (s32)f2u((f0 * f10))) ? r5 : r3));
    goto L_10fd54;
}

// 0x11b0ec: machine-generated draft
// not decompiled yet: sub_12A834, sub_2016A4, sub_201B08, sub_2057BC
GFUNC(0x11b0ec, u32, sub_11B0EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t8{}, t9{};
    float t12{};
    bool cnd_11b118{}, cnd_11b260{}, cnd_11b3a0{}, cnd_11b4dc{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r1 + 0x64);
    t2 = *G<u32>(r1 + 0x6c);
    t3 = *G<u32>(r1 + 0x74);
    *G<u32>(fr + 0xc) = t3;
    r8 = r1;
    r7 = r0;
    r10 = t1;
    r9 = r3;
    r11 = t2;
    r1 = r1 + 0x6c;
    r0 = t3;
    if (r2 != 0) {
        cnd_11b118 = (r0 | (r10 | r11)) == 0;
        r1 = r10 | r11;
        r0 = r0 | (r10 | r11);
        if (!(cnd_11b118)) {
            *G<u32>(r7 + 0x5c) = r2;
            r6 = 0;
            if ((s32)r10 > (s32)0) {
            L_11b134:
                t4 = *G<u32>(r8 + 0x68);
                r0 = ((t4 != 0) ? (t4 + (r8 + 0x68)) : t4);
                r1 = ((((t4 != 0) ? (t4 + (r8 + 0x68)) : t4) == 0) ? 0 : (r8 + 0x68));
                if (((t4 != 0) ? (t4 + (r8 + 0x68)) : t4) != 0) {
                    t5 = *G<u32>((r0 + (r6 << 4)) + 0x28);
                    r1 = ((t5 != 0) ? (t5 + ((r0 + (r6 << 4)) + 0x28)) : t5);
                    r0 = (r0 + (r6 << 4)) + 0x28;
                }
                t6 = *G<u32>(r7 + 0x5c);
                t7 = *G<u32>(t6 + 0x228);
                r0 = t6;
                r4 = t7;
                if (t7 != 0) {
                    t8 = *G<u32>(r0 + 8);
                    r0 = t8;
                    if (t8 != 0) {
                        t9 = *G<u32>(r0);
                        r3 = t9;
                        r2 = 0x40000092 & ~t9;
                        r0 = (((0x40000092 & ~t9) != 0) ? 0 : r0);
                    }
                    t10 = *G<u32>(r0 + 0xe0);
                    t11 = *G<u32>(((t10 == 0) ? 0 : ((t10 != 0) ? ((r0 + 0xe0) + t10) : (r0 + 0xe0))) + 0x28);
                    t12 = *G<float>(((t10 == 0) ? 0 : ((t10 != 0) ? ((r0 + 0xe0) + t10) : (r0 + 0xe0))) + 0x18);
                    *G<u32>(fr + 0x10) = r1;
                    *G<u32>(fr + 0x18) = 0x40;
                    *G<float>(fr + 0x14) = t12;
                    *G<u8>(fr + 0x1c) = r9;
                    t13 = (u32)sub_12A834(fr + 0x10, 0x2ef7f4, t11, 0x40);
                    *G<u8>(t13 + 0x5d) = (((2 & ~t11) != 0) ? 0 : (((2 & ~t11) == 0) ? 1 : r5)) ^ 1;
                    r3 = 0;
                    r2 = 0;
                    r0 = t13;
                    r1 = (((2 & ~t11) != 0) ? 0 : (((2 & ~t11) == 0) ? 1 : r5)) ^ 1;
                    r5 = t13;
                    if (t13 != 0) {
                        t16 = vcall(r0, 3, r4);
                        t17 = *G<u32>(r7 + 0x60);
                        r1 = 0;
                        r2 = 0;
                        r0 = t16;
                        r3 = 0;
                        r4 = t17;
                        if (t17 != 0) {
                            t18 = *G<u32>(r4);
                            r0 = t18;
                            if (t18 == r5) goto L_11b260;
                            t19 = *G<u32>(r4 + 4);
                            r0 = t19;
                            if (t19 != 0) {
                            L_11b218:
                                t20 = *G<u32>(r0);
                                r1 = t20;
                                if (t20 == r5) goto L_11b260;
                                t21 = *G<u32>(r0 + 4);
                                r4 = r0;
                                r0 = t21;
                                if (t21 != 0) goto L_11b218;
                            }
                        }
                        t22 = (u32)sub_2057BC(r0, r1, r2, r3);
                        r0 = t22;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        if (t22 != 0) {
                            *G<u32>(r0 + 4) = 0;
                            *G<u32>(r0) = r5;
                            r1 = 0;
                        }
                        if (r4 != 0) { *G<u32>(r4 + 4) = r0; }
                        if (r4 == 0) { *G<u32>(r7 + 0x60) = r0; }
                    }
                }
            L_11b260:
                cnd_11b260 = (s32)(r6 + 1) < (s32)r10;
                r6 = r6 + 1;
                if (cnd_11b260) goto L_11b134;
            }
            r6 = 0;
            r10 = (((s32)r11 > (s32)0) ? 0 : r10);
            if ((s32)r11 > (s32)0) {
            L_11b27c:
                t23 = *G<u32>(r8 + 0x70);
                r1 = t23;
                r0 = ((t23 == 0) ? r10 : ((t23 != 0) ? ((r8 + 0x70) + t23) : (r8 + 0x70)));
                if (((t23 == 0) ? r10 : ((t23 != 0) ? ((r8 + 0x70) + t23) : (r8 + 0x70))) != 0) {
                    t24 = *G<u32>((r0 + (r6 << 4)) + 0x28);
                    r0 = ((t24 != 0) ? (((t24 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)) + t24) : ((t24 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)));
                    r1 = t24;
                }
                t25 = *G<u32>(r7 + 0x5c);
                t26 = *G<u32>(t25 + 0x148);
                r1 = t25;
                r5 = t26;
                if (t26 != 0) {
                    t28 = *G<u32>(*G<u32>(r5 + 8) + 0x10);
                    *G<u32>(fr + 0x18) = 0x40;
                    *G<u32>(fr + 0x10) = r0;
                    *G<u32>(fr + 0x14) = t28;
                    *G<u8>(fr + 0x1c) = r9;
                    *G<u32>(fr + 8) = fr + 0x10;
                    t31 = vcall(0x2ef7f4, 2, 0x74, 4);
                    r1 = 0;
                    r2 = 0;
                    r4 = ((t31 == 0) ? r10 : 0x2ef7f4);
                    r3 = 0;
                    r0 = t31;
                    if (t31 != 0) {
                        t32 = (u32)sub_201B08(r0, r4, r2, r3);
                        t33 = (u32)(s32)*G<s8>(fr + 0x1c);
                        t34 = *G<u32>(fr + 8);
                        *G<u32>(fr + 0) = t33;
                        t35 = *G<u32>(fr + 0x14);
                        t37 = (u32)sub_2016A4(t32, t34, t35, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                        r1 = 0;
                        r0 = t37;
                        r2 = 0;
                        r3 = 0;
                        r4 = t32;
                    }
                    t40 = vcallx(r4, 3, r5, *G<u32>(*G<u32>(r4) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    r1 = 0;
                    r0 = t40;
                    r2 = 0;
                    r3 = 0;
                    if (r4 != 0) {
                        t41 = *G<u32>(r7 + 0x68);
                        r5 = t41;
                        if (t41 != 0) {
                            t42 = *G<u32>(r5);
                            r0 = t42;
                            if (t42 == r4) goto L_11b3a0;
                            t43 = *G<u32>(r5 + 4);
                            r0 = t43;
                            if (t43 != 0) {
                            L_11b368:
                                t44 = *G<u32>(r0);
                                r1 = t44;
                                if (t44 == r4) goto L_11b3a0;
                                t45 = *G<u32>(r0 + 4);
                                r5 = r0;
                                r0 = t45;
                                if (t45 != 0) goto L_11b368;
                            }
                        }
                        t46 = (u32)sub_2057BC(r0, r1, r2, r3);
                        if (t46 != 0) { *G<u32>(t46) = r4; }
                        if (t46 != 0) { *G<u32>(t46 + 4) = r10; }
                        if (r5 != 0) { *G<u32>(r5 + 4) = t46; }
                        if (r5 == 0) { *G<u32>(r7 + 0x68) = t46; }
                        r0 = t46;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                    }
                }
            L_11b3a0:
                cnd_11b3a0 = (s32)(r6 + 1) < (s32)r11;
                r6 = r6 + 1;
                if (cnd_11b3a0) goto L_11b27c;
            }
            t47 = *G<u32>(fr + 0xc);
            r0 = t47;
            r6 = 0;
            r10 = (((s32)t47 > (s32)0) ? 0 : r10);
            if ((s32)t47 > (s32)0) {
            L_11b3c0:
                t48 = *G<u32>(r8 + 0x78);
                r1 = t48;
                r0 = ((t48 == 0) ? r10 : ((t48 != 0) ? ((r8 + 0x78) + t48) : (r8 + 0x78)));
                if (((t48 == 0) ? r10 : ((t48 != 0) ? ((r8 + 0x78) + t48) : (r8 + 0x78))) != 0) {
                    t49 = *G<u32>((r0 + (r6 << 4)) + 0x28);
                    r0 = ((t49 != 0) ? (((t49 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)) + t49) : ((t49 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)));
                    r1 = t49;
                }
                t50 = *G<u32>(r7 + 0x5c);
                t51 = *G<u32>(t50 + 0x150);
                r2 = t50;
                r4 = t51;
                if (t51 != 0) {
                    t53 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
                    *G<u32>(fr + 0x10) = r0;
                    *G<u32>(fr + 0x14) = t53;
                    *G<u32>(fr + 0x18) = 0x40;
                    *G<u8>(fr + 0x1c) = r9;
                    t56 = vcallx(0x2ef7f4, 2, 0x74, 4, *G<u32>(*G<u32>(0x2ef7f4) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
                    r2 = 0;
                    r11 = fr + 0x10;
                    r5 = 0x2ef7f4;
                    r3 = 0;
                    r1 = 0;
                    r0 = t56;
                    if (t56 != 0) {
                        t57 = (u32)sub_201B08(r0, r5, r2, r3);
                        t58 = (u32)(s32)*G<s8>(fr + 0x1c);
                        *G<u32>(fr + 0) = t58;
                        t59 = *G<u32>(fr + 0x14);
                        t61 = (u32)sub_2016A4(t57, r11, t59, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                        r1 = 0;
                        r0 = t61;
                        r2 = 0;
                        r3 = 0;
                        r5 = t57;
                        if (t57 != 0) {
                            t64 = vcallx(r5, 3, r4, *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                            t65 = *G<u32>(r7 + 0x70);
                            r1 = 0;
                            r0 = t64;
                            r2 = 0;
                            r3 = 0;
                            r4 = t65;
                            if (t65 != 0) {
                                t66 = *G<u32>(r4);
                                r0 = t66;
                                if (t66 == r5) goto L_11b4dc;
                                t67 = *G<u32>(r4 + 4);
                                r0 = t67;
                                if (t67 != 0) {
                                L_11b4a4:
                                    t68 = *G<u32>(r0);
                                    r1 = t68;
                                    if (t68 == r5) goto L_11b4dc;
                                    t69 = *G<u32>(r0 + 4);
                                    r4 = r0;
                                    r0 = t69;
                                    if (t69 != 0) goto L_11b4a4;
                                }
                            }
                            t70 = (u32)sub_2057BC(r0, r1, r2, r3);
                            if (t70 != 0) { *G<u32>(t70) = r5; }
                            if (t70 != 0) { *G<u32>(t70 + 4) = r10; }
                            if (r4 != 0) { *G<u32>(r4 + 4) = t70; }
                            if (r4 == 0) { *G<u32>(r7 + 0x70) = t70; }
                            r0 = t70;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                        }
                    }
                }
            L_11b4dc:
                t71 = *G<u32>(fr + 0xc);
                cnd_11b4dc = (s32)(r6 + 1) < (s32)t71;
                r0 = t71;
                r6 = r6 + 1;
                if (cnd_11b4dc) goto L_11b3c0;
            }
        }
    }
    return r0;
}

// 0x106690: machine-generated draft
// not decompiled yet: sub_107F28, sub_107F48, sub_1087E4, sub_108BD0, sub_108F4C, sub_108F6C, sub_10A030, sub_10A100, sub_20A438, sub_20A4CC
GFUNC(0x106690, u32, sub_106690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r8{};
    u32 t1{}, t10{}, t12{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t33{}, t35{}, t37{}, t39{}, t4{}, t41{}, t43{}, t45{}, t47{}, t49{}, t5{}, t51{}, t53{}, t55{}, t57{}, t59{}, t61{}, t62{}, t63{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_1087E4(r0 + 8, r1, r2, r3);
    t2 = (u32)sub_10A100(t1 + 0x2404);
    *G<u32>(t2 + 0x60) = 3;
    *G<u32>(t2 + 0x64) = 0;
    *G<u16>(t2 + 0xac) = 0;
    *G<u16>(t2 + 0xf0) = 0;
    t3 = (u32)HAND(Game_Alloc(0x20));
    *G<u32>(t2 - 0x240c) = t3;
    t4 = (u32)HAND(Game_Alloc(0x20));
    *G<u32>(t2 - 0x2408) = t4;
    t5 = (u32)HAND(Game_Alloc_B(0x54));
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r7 = 0;
    r4 = t2 - 0x240c;
    r6 = 0x2fedf0;
    if (t5 != 0) {
        *G<u32>(fr + 0) = r7;
        t7 = (u32)sub_108F6C(r0, (u32)(u16)*G<u32>(r6), 0x106a24, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t7;
    }
    *G<u32>(*G<u32>(r4)) = r0;
    *G<u32>(*G<u32>(r4 + 4)) = 0x2fee1c;
    t10 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r8 = 0x2fee1c;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    if (t10 != 0) {
        *G<u32>(fr + 0) = r7;
        t12 = (u32)sub_20A4CC(r0, (u32)(u16)*G<u32>(r6 + 4), 0x106a3c, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t12;
    }
    *G<u32>(*G<u32>(r4) + 4) = r0;
    *G<u32>(*G<u32>(r4 + 4) + 4) = r8;
    t15 = (u32)HAND(Game_Alloc_B(0x58));
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    if (t15 != 0) {
        *G<u32>(fr + 0) = r7;
        t17 = (u32)sub_20A438(r0, (u32)(u16)*G<u32>(r6 + 8), 0x106a4c, 2, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t17;
    }
    *G<u32>(*G<u32>(r4) + 8) = r0;
    t19 = (u32)HAND(Game_Alloc_B(0x58));
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r8 = 1;
    if (t19 != 0) {
        *G<u32>(fr + 0) = r8;
        t21 = (u32)sub_20A438(r0, (u32)(u16)*G<u32>(r6 + 0xc), 0x106a5c, 2, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t21;
    }
    *G<u32>(*G<u32>(r4 + 4) + 8) = r0;
    t23 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    if (t23 != 0) {
        *G<u32>(fr + 0) = r7;
        t25 = (u32)sub_108F4C(r0, (u32)(u16)*G<u32>(r6 + 0x10), 0x106a6c, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t25;
    }
    *G<u32>(*G<u32>(r4) + 0xc) = r0;
    t27 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    if (t27 != 0) {
        *G<u32>(fr + 0) = r8;
        t29 = (u32)sub_108F4C(r0, (u32)(u16)*G<u32>(r6 + 0x10), 0x106a80, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t29;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0xc) = r0;
    t31 = (u32)HAND(Game_Alloc_B(0x58));
    r1 = 0;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    if (t31 != 0) {
        *G<u32>(fr + 0) = r7;
        t33 = (u32)sub_107F48(r0, (u32)(u16)*G<u32>(r6 + 0x14), 0x106a94, 5, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t33;
    }
    *G<u32>(*G<u32>(r4) + 0x14) = r0;
    t35 = (u32)HAND(Game_Alloc_B(0x58));
    r1 = 0;
    r0 = t35;
    r2 = 0;
    r3 = 0;
    if (t35 != 0) {
        *G<u32>(fr + 0) = r8;
        t37 = (u32)sub_107F48(r0, (u32)(u16)*G<u32>(r6 + 0x14), 0x106aa4, 5, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t37;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0x14) = r0;
    t39 = (u32)HAND(Game_Alloc_B(0x58));
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    if (t39 != 0) {
        *G<u32>(fr + 0) = r7;
        t41 = (u32)sub_20A438(r0, (u32)(u16)*G<u32>(r6 + 0x18), 0x106ab4, 4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t41;
    }
    *G<u32>(*G<u32>(r4) + 0x10) = r0;
    t43 = (u32)HAND(Game_Alloc_B(0x58));
    r1 = 0;
    r0 = t43;
    r2 = 0;
    r3 = 0;
    if (t43 != 0) {
        *G<u32>(fr + 0) = r8;
        t45 = (u32)sub_20A438(r0, (u32)(u16)*G<u32>(r6 + 0x18), 0x106ac8, 4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t45;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0x10) = r0;
    t47 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    if (t47 != 0) {
        *G<u32>(fr + 0) = r7;
        t49 = (u32)sub_107F28(r0, (u32)(u16)*G<u32>(r6 + 0x1c), 0x106adc, 6, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t49;
    }
    *G<u32>(*G<u32>(r4) + 0x18) = r0;
    t51 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t51;
    r2 = 0;
    r3 = 0;
    if (t51 != 0) {
        *G<u32>(fr + 0) = r8;
        t53 = (u32)sub_107F28(r0, (u32)(u16)*G<u32>(r6 + 0x1c), 0x106aec, 6, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t53;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0x18) = r0;
    t55 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t55;
    r2 = 0;
    r3 = 0;
    if (t55 != 0) {
        *G<u32>(fr + 0) = r7;
        t57 = (u32)sub_108BD0(r0, (u32)(u16)*G<u32>(r6 + 0x20), 0x106afc, 7, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t57;
    }
    *G<u32>(*G<u32>(r4) + 0x1c) = r0;
    t59 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t59;
    r2 = 0;
    r3 = 0;
    if (t59 != 0) {
        *G<u32>(fr + 0) = r8;
        t61 = (u32)sub_108BD0(r0, (u32)(u16)*G<u32>(r6 + 0x20), 0x106b0c, 7, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t61;
    }
    t62 = *G<u32>(r4 + 4);
    *G<u32>(t62 + 0x1c) = r0;
    t63 = (u32)sub_10A030(r4 + 0x240c, t62, r2, r3);
    return r4;
}

// 0x1ec498: machine-generated draft
// not decompiled yet: sub_1C3A48, sub_1E2DAC, sub_2550F4, sub_256C7C, sub_257194, sub_2572C8, sub_25750C
GFUNC(0x1ec498, u32, sub_1EC498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t8{}, t9{};
    bool cnd_1ec4f4{}, cnd_1ec55c{}, cnd_1ec5c4{}, cnd_1ec62c{}, cnd_1ec694{}, cnd_1ec6fc{}, cnd_1ec764{}, cnd_1ec7cc{}, cnd_1ec834{}, cnd_1ec89c{}, cnd_1ec904{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x2c);
    r5 = r0;
    r4 = 0;
    r9 = r2;
    r10 = r1;
    r8 = 0;
    r6 = 0;
    r7 = t2;
    r0 = t1;
    if ((s32)t2 > (s32)0) {
    L_1ec4c4:
        t3 = *G<u32>(r5);
        t4 = *G<u32>(t3 + 0x30);
        r0 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((t3 + 0x30) + t4) : (t3 + 0x30)));
        r1 = t4;
        if (((t4 == 0) ? r8 : ((t4 != 0) ? ((t3 + 0x30) + t4) : (t3 + 0x30))) != 0) {
            t5 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t5 != 0) ? (((t5 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t5) : ((t5 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t5;
        }
        *G<u32>(fr + 0) = r0;
        t6 = (u32)sub_2550F4(fr + 0, r10, r9, r3);
        cnd_1ec4f4 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t6;
        if (cnd_1ec4f4) goto L_1ec4c4;
    }
    t7 = *G<u32>(r5);
    t8 = *G<u32>(t7 + 0x4c);
    r0 = t7;
    r6 = 0;
    r7 = t8;
    if ((s32)t8 > (s32)0) {
    L_1ec52c:
        t9 = *G<u32>(r5);
        t10 = *G<u32>(t9 + 0x50);
        r0 = ((t10 == 0) ? r8 : ((t10 != 0) ? ((t9 + 0x50) + t10) : (t9 + 0x50)));
        r1 = t10;
        if (((t10 == 0) ? r8 : ((t10 != 0) ? ((t9 + 0x50) + t10) : (t9 + 0x50))) != 0) {
            t11 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t11 != 0) ? (((t11 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t11) : ((t11 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t11;
        }
        *G<u32>(fr + 0) = r0;
        t12 = (u32)sub_257194(fr + 0, r10, r9, r3);
        cnd_1ec55c = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t12;
        if (cnd_1ec55c) goto L_1ec52c;
    }
    t13 = *G<u32>(r5);
    t14 = *G<u32>(t13 + 0x54);
    r0 = t13;
    r6 = 0;
    r7 = t14;
    if ((s32)t14 > (s32)0) {
    L_1ec594:
        t15 = *G<u32>(r5);
        t16 = *G<u32>(t15 + 0x58);
        r0 = ((t16 == 0) ? r8 : ((t16 != 0) ? ((t15 + 0x58) + t16) : (t15 + 0x58)));
        r1 = t16;
        if (((t16 == 0) ? r8 : ((t16 != 0) ? ((t15 + 0x58) + t16) : (t15 + 0x58))) != 0) {
            t17 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t17 != 0) ? (((t17 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t17) : ((t17 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t17;
        }
        *G<u32>(fr + 0) = r0;
        t18 = (u32)sub_256C7C(fr + 0, r10, r9, r3);
        cnd_1ec5c4 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t18;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t18;
        if (cnd_1ec5c4) goto L_1ec594;
    }
    t19 = *G<u32>(r5);
    t20 = *G<u32>(t19 + 0x3c);
    r0 = t19;
    r6 = 0;
    r7 = t20;
    if ((s32)t20 > (s32)0) {
    L_1ec5fc:
        t21 = *G<u32>(r5);
        t22 = *G<u32>(t21 + 0x40);
        r0 = ((t22 == 0) ? r8 : ((t22 != 0) ? ((t21 + 0x40) + t22) : (t21 + 0x40)));
        r1 = t22;
        if (((t22 == 0) ? r8 : ((t22 != 0) ? ((t21 + 0x40) + t22) : (t21 + 0x40))) != 0) {
            t23 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t23 != 0) ? (((t23 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t23) : ((t23 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t23;
        }
        *G<u32>(fr + 0) = r0;
        t24 = (u32)sub_25750C(fr + 0, r10, r9, r3);
        cnd_1ec62c = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t24;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t24;
        if (cnd_1ec62c) goto L_1ec5fc;
    }
    t25 = *G<u32>(r5);
    t26 = *G<u32>(t25 + 0x24);
    r0 = t25;
    r6 = 0;
    r7 = t26;
    if ((s32)t26 > (s32)0) {
    L_1ec664:
        t27 = *G<u32>(r5);
        t28 = *G<u32>(t27 + 0x28);
        r0 = ((t28 == 0) ? r8 : ((t28 != 0) ? ((t27 + 0x28) + t28) : (t27 + 0x28)));
        r1 = t28;
        if (((t28 == 0) ? r8 : ((t28 != 0) ? ((t27 + 0x28) + t28) : (t27 + 0x28))) != 0) {
            t29 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t29 != 0) ? (((t29 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t29) : ((t29 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t29;
        }
        *G<u32>(fr + 0) = r0;
        t30 = (u32)sub_1E2DAC(fr + 0, r10, r9, r3);
        cnd_1ec694 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t30;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t30;
        if (cnd_1ec694) goto L_1ec664;
    }
    t31 = *G<u32>(r5);
    t32 = *G<u32>(t31 + 0x64);
    r0 = t31;
    r6 = 0;
    r7 = t32;
    if ((s32)t32 > (s32)0) {
    L_1ec6cc:
        t33 = *G<u32>(r5);
        t34 = *G<u32>(t33 + 0x68);
        r0 = ((t34 == 0) ? r8 : ((t34 != 0) ? ((t33 + 0x68) + t34) : (t33 + 0x68)));
        r1 = t34;
        if (((t34 == 0) ? r8 : ((t34 != 0) ? ((t33 + 0x68) + t34) : (t33 + 0x68))) != 0) {
            t35 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t35 != 0) ? (((t35 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t35) : ((t35 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t35;
        }
        *G<u32>(fr + 0) = r0;
        t36 = (u32)sub_1C3A48(fr + 0, r10, r9, r3);
        cnd_1ec6fc = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t36;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t36;
        if (cnd_1ec6fc) goto L_1ec6cc;
    }
    t37 = *G<u32>(r5);
    t38 = *G<u32>(t37 + 0x6c);
    r0 = t37;
    r6 = 0;
    r7 = t38;
    if ((s32)t38 > (s32)0) {
    L_1ec734:
        t39 = *G<u32>(r5);
        t40 = *G<u32>(t39 + 0x70);
        r0 = ((t40 == 0) ? r8 : ((t40 != 0) ? ((t39 + 0x70) + t40) : (t39 + 0x70)));
        r1 = t40;
        if (((t40 == 0) ? r8 : ((t40 != 0) ? ((t39 + 0x70) + t40) : (t39 + 0x70))) != 0) {
            t41 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t41 != 0) ? (((t41 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t41) : ((t41 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t41;
        }
        *G<u32>(fr + 0) = r0;
        t42 = (u32)sub_1C3A48(fr + 0, r10, r9, r3);
        cnd_1ec764 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t42;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t42;
        if (cnd_1ec764) goto L_1ec734;
    }
    t43 = *G<u32>(r5);
    t44 = *G<u32>(t43 + 0x74);
    r0 = t43;
    r6 = 0;
    r7 = t44;
    if ((s32)t44 > (s32)0) {
    L_1ec79c:
        t45 = *G<u32>(r5);
        t46 = *G<u32>(t45 + 0x78);
        r0 = ((t46 == 0) ? r8 : ((t46 != 0) ? ((t45 + 0x78) + t46) : (t45 + 0x78)));
        r1 = t46;
        if (((t46 == 0) ? r8 : ((t46 != 0) ? ((t45 + 0x78) + t46) : (t45 + 0x78))) != 0) {
            t47 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t47 != 0) ? (((t47 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t47) : ((t47 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t47;
        }
        *G<u32>(fr + 0) = r0;
        t48 = (u32)sub_1C3A48(fr + 0, r10, r9, r3);
        cnd_1ec7cc = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t48;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t48;
        if (cnd_1ec7cc) goto L_1ec79c;
    }
    t49 = *G<u32>(r5);
    t50 = *G<u32>(t49 + 0x7c);
    r0 = t49;
    r6 = 0;
    r7 = t50;
    if ((s32)t50 > (s32)0) {
    L_1ec804:
        t51 = *G<u32>(r5);
        t52 = *G<u32>(t51 + 0x80);
        r0 = ((t52 == 0) ? r8 : ((t52 != 0) ? ((t51 + 0x80) + t52) : (t51 + 0x80)));
        r1 = t52;
        if (((t52 == 0) ? r8 : ((t52 != 0) ? ((t51 + 0x80) + t52) : (t51 + 0x80))) != 0) {
            t53 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t53 != 0) ? (((t53 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t53) : ((t53 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t53;
        }
        *G<u32>(fr + 0) = r0;
        t54 = (u32)sub_1C3A48(fr + 0, r10, r9, r3);
        cnd_1ec834 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t54;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t54;
        if (cnd_1ec834) goto L_1ec804;
    }
    t55 = *G<u32>(r5);
    t56 = *G<u32>(t55 + 0x84);
    r0 = t55;
    r6 = 0;
    r7 = t56;
    if ((s32)t56 > (s32)0) {
    L_1ec86c:
        t57 = *G<u32>(r5);
        t58 = *G<u32>(t57 + 0x88);
        r0 = ((t58 == 0) ? r8 : ((t58 != 0) ? ((t57 + 0x88) + t58) : (t57 + 0x88)));
        r1 = t58;
        if (((t58 == 0) ? r8 : ((t58 != 0) ? ((t57 + 0x88) + t58) : (t57 + 0x88))) != 0) {
            t59 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t59 != 0) ? (((t59 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t59) : ((t59 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t59;
        }
        *G<u32>(fr + 0) = r0;
        t60 = (u32)sub_1C3A48(fr + 0, r10, r9, r3);
        cnd_1ec89c = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t60;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t60;
        if (cnd_1ec89c) goto L_1ec86c;
    }
    t61 = *G<u32>(r5);
    t62 = *G<u32>(t61 + 0x1c);
    r0 = t61;
    r6 = 0;
    r7 = t62;
    if ((s32)t62 > (s32)0) {
    L_1ec8d4:
        t63 = *G<u32>(r5);
        t64 = *G<u32>(t63 + 0x20);
        r0 = ((t64 == 0) ? r8 : ((t64 != 0) ? ((t63 + 0x20) + t64) : (t63 + 0x20)));
        r1 = t64;
        if (((t64 == 0) ? r8 : ((t64 != 0) ? ((t63 + 0x20) + t64) : (t63 + 0x20))) != 0) {
            t65 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t65 != 0) ? (((t65 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t65) : ((t65 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t65;
        }
        *G<u32>(fr + 0) = r0;
        t66 = (u32)sub_2572C8(fr + 0, r10, r9, r3);
        cnd_1ec904 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t66;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t66;
        if (cnd_1ec904) goto L_1ec8d4;
    }
    return r4;
}

// 0x25c2a8: machine-generated draft
// not decompiled yet: sub_1C607C
GFUNC(0x25c2a8, u32, sub_25C2A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 sv_25c758_r0{}, t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t8{};
    bool cnd_25c2a8{}, cnd_25c628{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0) = (((t2 & 0xff) != 0) ? 1 : (t2 & 0xff));
    t3 = *G<u32>(r1);
    cnd_25c2a8 = (((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + r1) : r1)) == 0) || ((((0x20 & ~t1) != 0) ? 0 : (((0x20 & ~t1) == 0) ? 1 : r5)) == 0);
    r3 = 0x20;
    r4 = r1;
    r8 = 0;
    r2 = 0x20 & ~t1;
    r0 = t3;
    r9 = 0x2f0b34;
    r6 = (((2 & ~t1) != 0) ? 0 : (((2 & ~t1) == 0) ? 1 : r6));
    r7 = (((4 & ~t1) != 0) ? 0 : (((4 & ~t1) == 0) ? 1 : r7));
    r5 = (((0x20 & ~t1) != 0) ? 0 : (((0x20 & ~t1) == 0) ? 1 : r5));
    r10 = 0x2f0b38;
    r11 = 0x2f0b3c;
    r1 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + r1) : r1));
    if (cnd_25c2a8) goto L_25c3a0;
    t4 = *G<u32>(r1 + 8);
    t5 = *G<u32>(((t4 == 0) ? r8 : ((t4 != 0) ? ((r1 + 8) + t4) : (r1 + 8))));
    r2 = t5;
    r0 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((r1 + 8) + t4) : (r1 + 8)));
    if (t5 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_25c6f4;
    }
L_25c34c:
    t6 = *G<u8>(r0 + 8);
    t7 = *G<u32>(0x2f0b34);
    *G<u32>(r9) = ((t6 == 0) ? (((t6 != 0) ? (t7 & 0xfdffffff) : t7) | 0x2000000) : ((t6 != 0) ? (t7 & 0xfdffffff) : t7));
    t8 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xf8ffffff) | (t8 << 0x18);
    t10 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xf8ffffff) | (t10 << 0x18);
    t12 = (u32)sub_1C607C(r0, 6, t10 << 0x18, t8 << 0x18);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t12;
L_25c3a0:
    t13 = *G<u32>(r4 + 4);
    r1 = ((t13 == 0) ? r8 : ((t13 != 0) ? (t13 + (r4 + 4)) : t13));
    r0 = r4 + 4;
    if ((((t13 == 0) ? r8 : ((t13 != 0) ? (t13 + (r4 + 4)) : t13)) == 0) || (r5 == 0)) goto L_25c444;
    t14 = *G<u32>(r1 + 8);
    t15 = *G<u32>(((t14 == 0) ? r8 : ((t14 != 0) ? ((r1 + 8) + t14) : (r1 + 8))));
    r2 = t15;
    r0 = ((t14 == 0) ? r8 : ((t14 != 0) ? ((r1 + 8) + t14) : (r1 + 8)));
    if (t15 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_25c708;
    }
L_25c3ec:
    t16 = *G<u8>(r0 + 8);
    t17 = *G<u32>(r9);
    *G<u32>(r9) = ((t16 == 0) ? (((t16 != 0) ? (t17 & 0xffdfffff) : t17) | 0x200000) : ((t16 != 0) ? (t17 & 0xffdfffff) : t17));
    t18 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xff8fffff) | ((t18 << 0x18) >> 4);
    t20 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xff8fffff) | ((t20 << 0x18) >> 4);
    t22 = (u32)sub_1C607C(r0, 5, (t20 << 0x18) >> 4, (t18 << 0x18) >> 4);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t22;
L_25c444:
    t23 = *G<u32>(r4 + 8);
    r1 = ((t23 == 0) ? r8 : ((t23 != 0) ? (t23 + (r4 + 8)) : t23));
    r0 = r4 + 8;
    if ((((t23 == 0) ? r8 : ((t23 != 0) ? (t23 + (r4 + 8)) : t23)) == 0) || (r5 == 0)) goto L_25c4e8;
    t24 = *G<u32>(r1 + 8);
    t25 = *G<u32>(((t24 == 0) ? r8 : ((t24 != 0) ? ((r1 + 8) + t24) : (r1 + 8))));
    r2 = t25;
    r0 = ((t24 == 0) ? r8 : ((t24 != 0) ? ((r1 + 8) + t24) : (r1 + 8)));
    if (t25 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_25c71c;
    }
L_25c490:
    t26 = *G<u8>(r0 + 8);
    t27 = *G<u32>(r9);
    *G<u32>(r9) = ((t26 == 0) ? (((t26 != 0) ? (t27 & 0xfffdffff) : t27) | 0x20000) : ((t26 != 0) ? (t27 & 0xfffdffff) : t27));
    t28 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xfff8ffff) | ((t28 << 0x18) >> 8);
    t30 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xfff8ffff) | ((t30 << 0x18) >> 8);
    t32 = (u32)sub_1C607C(r0, 4, (t30 << 0x18) >> 8, (t28 << 0x18) >> 8);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t32;
L_25c4e8:
    t33 = *G<u32>(r4 + 0xc);
    r1 = ((t33 == 0) ? r8 : ((t33 != 0) ? (t33 + (r4 + 0xc)) : t33));
    r0 = r4 + 0xc;
    if ((((t33 == 0) ? r8 : ((t33 != 0) ? (t33 + (r4 + 0xc)) : t33)) == 0) || (r6 == 0)) goto L_25c584;
    t34 = *G<u32>(r1 + 8);
    t35 = *G<u32>(((t34 == 0) ? r8 : ((t34 != 0) ? ((r1 + 8) + t34) : (r1 + 8))));
    r2 = t35;
    r0 = ((t34 == 0) ? r8 : ((t34 != 0) ? ((r1 + 8) + t34) : (r1 + 8)));
    if (t35 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_25c730;
    }
L_25c534:
    t36 = *G<u8>(r0 + 8);
    t37 = *G<u32>(r9);
    *G<u32>(r9) = ((t36 == 0) ? (((t36 != 0) ? (t37 & 0xfffffffd) : t37) | 2) : ((t36 != 0) ? (t37 & 0xfffffffd) : t37));
    t38 = *G<u32>(r1);
    t39 = *G<u32>(r10);
    *G<u32>(r10) = (t38 & 0xff) | (t39 & 0xfffffff8);
    t40 = *G<u32>(r1 + 4);
    t41 = *G<u32>(r11);
    *G<u32>(r11) = (t40 & 0xff) | (t41 & 0xfffffff8);
    t42 = (u32)sub_1C607C(r0, 0, t41 & 0xfffffff8, t39 & 0xfffffff8);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t42;
L_25c584:
    t43 = *G<u32>(r4 + 0x10);
    r1 = ((t43 == 0) ? r8 : ((t43 != 0) ? (t43 + (r4 + 0x10)) : t43));
    r0 = r4 + 0x10;
    if ((((t43 == 0) ? r8 : ((t43 != 0) ? (t43 + (r4 + 0x10)) : t43)) == 0) || (r7 == 0)) goto L_25c628;
    t44 = *G<u32>(r1 + 8);
    t45 = *G<u32>(((t44 == 0) ? r8 : ((t44 != 0) ? ((r1 + 8) + t44) : (r1 + 8))));
    r2 = t45;
    r0 = ((t44 == 0) ? r8 : ((t44 != 0) ? ((r1 + 8) + t44) : (r1 + 8)));
    if (t45 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_25c744;
    }
L_25c5d0:
    t46 = *G<u8>(r0 + 8);
    t47 = *G<u32>(r9);
    *G<u32>(r9) = ((t46 == 0) ? (((t46 != 0) ? (t47 & 0xffffffdf) : t47) | 0x20) : ((t46 != 0) ? (t47 & 0xffffffdf) : t47));
    t48 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xffffff8f) | ((t48 << 0x18) >> 0x14);
    t50 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xffffff8f) | ((t50 << 0x18) >> 0x14);
    t52 = (u32)sub_1C607C(r0, 1, (t50 << 0x18) >> 0x14, (t48 << 0x18) >> 0x14);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t52;
L_25c628:
    t53 = *G<u32>(r4 + 0x14);
    if (((t53 == 0) ? r8 : ((t53 != 0) ? (t53 + (r4 + 0x14)) : r1)) != 0) { t54 = *G<u32>(fr + 0); }
    cnd_25c628 = (((t53 == 0) ? r8 : ((t53 != 0) ? (t53 + (r4 + 0x14)) : r1)) == 0) || (((((t53 == 0) ? r8 : ((t53 != 0) ? (t53 + (r4 + 0x14)) : r1)) != 0) ? t54 : t53) == 0);
    r0 = ((((t53 == 0) ? r8 : ((t53 != 0) ? (t53 + (r4 + 0x14)) : r1)) != 0) ? t54 : t53);
    r1 = ((t53 == 0) ? r8 : ((t53 != 0) ? (t53 + (r4 + 0x14)) : r1));
    r4 = r4 + 0x14;
    if (cnd_25c628) goto L_25c6cc;
    t55 = *G<u32>(r1 + 8);
    t56 = *G<u32>(((t55 == 0) ? r8 : ((t55 != 0) ? ((r1 + 8) + t55) : (r1 + 8))));
    r2 = t56;
    r0 = ((t55 == 0) ? r8 : ((t55 != 0) ? ((r1 + 8) + t55) : (r1 + 8)));
    if (t56 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_25c758;
    }
L_25c674:
    t57 = *G<u8>(r0 + 8);
    t58 = *G<u32>(r9);
    *G<u32>(r9) = ((t57 == 0) ? (((t57 != 0) ? (t58 & 0xffffdfff) : t58) | 0x2000) : ((t57 != 0) ? (t58 & 0xffffdfff) : t58));
    t59 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xffff8fff) | ((t59 << 0x18) >> 0xc);
    t61 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xffff8fff) | ((t61 << 0x18) >> 0xc);
    t63 = (u32)sub_1C607C(r0, 3, (t61 << 0x18) >> 0xc, (t59 << 0x18) >> 0xc);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t63;
L_25c6cc:
    t64 = *G<u32>(r9);
    t65 = *G<u32>(r10);
    t66 = *G<u32>(0x2f01a8);
    t67 = *G<u32>(r11);
    *G<u32>(t66) = t64;
    *G<u32>(t66 + 4) = 0x802f01d0;
    *G<u32>(t66 + 8) = t65;
    *G<u32>(t66 + 0xc) = t67;
    *G<u32>(0x2f01a8) = t66 + 0x10;
    return t64;
L_25c6f4:
    t68 = *G<u32>(r0 + 0xc);
    r2 = t68;
    r0 = ((t68 == 0) ? r8 : ((t68 != 0) ? ((r0 + 0xc) + t68) : (r0 + 0xc)));
    goto L_25c34c;
L_25c708:
    t69 = *G<u32>(r0 + 0xc);
    r2 = t69;
    r0 = ((t69 == 0) ? r8 : ((t69 != 0) ? ((r0 + 0xc) + t69) : (r0 + 0xc)));
    goto L_25c3ec;
L_25c71c:
    t70 = *G<u32>(r0 + 0xc);
    r2 = t70;
    r0 = ((t70 == 0) ? r8 : ((t70 != 0) ? ((r0 + 0xc) + t70) : (r0 + 0xc)));
    goto L_25c490;
L_25c730:
    t71 = *G<u32>(r0 + 0xc);
    r2 = t71;
    r0 = ((t71 == 0) ? r8 : ((t71 != 0) ? ((r0 + 0xc) + t71) : (r0 + 0xc)));
    goto L_25c534;
L_25c744:
    t72 = *G<u32>(r0 + 0xc);
    r2 = t72;
    r0 = ((t72 == 0) ? r8 : ((t72 != 0) ? ((r0 + 0xc) + t72) : (r0 + 0xc)));
    goto L_25c5d0;
L_25c758:
    t73 = *G<u32>(r0 + 0xc);
    r2 = t73;
    sv_25c758_r0 = ((t73 != 0) ? (t73 + (r0 + 0xc)) : r8);
    r8 = ((t73 != 0) ? (t73 + (r0 + 0xc)) : r8);
    r0 = sv_25c758_r0;
    goto L_25c674;
}

// 0x197fcc: machine-generated draft
GFUNC(0x197fcc, u32, sub_197FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0 + 8) = r1;
    t1 = (u32)HAND(Game_Alloc(8 + (((r1 << 3) - r1) << 2)));
    r4 = r0;
    r8 = 8;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x1c;
        *G<u32>(r0 + 4) = r6;
        t2 = (u32)HAND(VecCtor(r0 + 8, 0x284a68, 0x1c, r6));
        r0 = t2;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 0xc) = r5;
    t3 = (u32)HAND(Game_Alloc(r8 + (r5 << 2)));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 4;
        *G<u32>(r0 + 4) = r5;
        t4 = (u32)HAND(VecCtor(r0 + 8, 0x17daec, 4, r5));
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 4) = r0;
    return r0;
}

// 0x23922c: machine-generated draft
// not decompiled yet: sub_1C70AC, sub_208ADC, sub_239A04
GFUNC(0x23922c, u32, sub_23922C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 sv_2392a0_r4{}, t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2392a0{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x2efdd8);
    *G<u32>(fr + 4) = 0xc;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 0xc) = t1;
    t2 = (u32)sub_239A04(fr + 0xc, fr + 0x10, ((r2 == 0) ? 6 : ((r2 != 0) ? 0x12345678 : r2)), 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r6 = r0;
    r7 = 0x2efdc8;
    r2 = 0;
    r3 = 0;
    r1 = t2 >> 0x1f;
    r0 = t2;
    if ((t2 >> 0x1f) == 0) {
        t3 = *G<u32>(fr + 0x10);
        t4 = *G<u32>(fr + 0x14);
        t5 = *G<u32>(r7 + 0x10);
        t6 = (u32)sub_208ADC(0x3158fc, r1, r2, r3);
        r8 = r6;
        r4 = t3;
        r5 = t4;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r6 = t5;
        if (t6 != 0) {
            *G<u32>(r0) = 0x2e1198;
            *G<u32>(r0 + 8) = r4;
            *G<u32>(r0 + 0xc) = r5;
            *G<u32>(r0 + 4) = r6;
            r1 = 0x2e1198;
        }
        *G<u32>(r8) = r0;
        cnd_2392a0 = (((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4)) >> 0x1f) == 0;
        sv_2392a0_r4 = ((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4));
        r0 = ((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4)) >> 0x1f;
        r4 = sv_2392a0_r4;
        if (!(cnd_2392a0)) {
            t7 = *G<u32>(r7 + 0x10);
            t8 = *G<u32>(fr + 0x10);
            t9 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 4) = t7;
            t10 = (u32)sub_1C70AC(fr + 4, r1, t8, t9);
            r0 = r4;
            r2 = 0;
            r3 = 0;
            r1 = 0;
        }
    }
    return r0;
}

// 0x25d5b8: machine-generated draft
GFUNC(0x25d5b8, u32, sub_25D5B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t16{}, t17{}, t18{}, t19{}, t2{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t37{}, t38{}, t39{}, t40{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t54{}, t55{}, t56{}, t59{}, t6{}, t60{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t72{}, t73{}, t76{}, t79{}, t8{}, t80{}, t83{};
    float t20{}, t21{}, t22{}, t41{}, t42{}, t43{};
    bool cnd_25d5b8{}, cnd_25d770{}, cnd_25d838{}, cnd_25d868{}, cnd_25d8a0{}, cnd_25d96c{};
    u32 fl_25d8b0a{}, fl_25d8b0b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x3d);
    if (t1 != 0) { t2 = *G<u32>(r0 + 8); }
    cnd_25d5b8 = (t1 == 0) || (((t1 != 0) ? t2 : r3) == 0);
    r8 = r0;
    r9 = 0;
    r3 = ((t1 != 0) ? t2 : r3);
    r0 = t1;
    if (!(cnd_25d5b8)) {
        t3 = *G<u32>(r3 + 0x28);
        r5 = t3;
        r2 = ((t3 != 0) ? 0 : r2);
        if ((s32)t3 > (s32)0) {
            r12 = *G<u32>(r3 + 0x2c);
            r10 = 0;
        L_25d5f4:
            r0 = ((r12 == 0) ? r10 : ((r12 != 0) ? ((r3 + 0x2c) + r12) : (r3 + 0x2c)));
            if (((r12 == 0) ? r10 : ((r12 != 0) ? ((r3 + 0x2c) + r12) : (r3 + 0x2c))) != 0) {
                t5 = *G<u32>((r0 + (r2 << 4)) + 0x28);
                r0 = ((t5 != 0) ? (((t5 == 0) ? r10 : ((r0 + (r2 << 4)) + 0x28)) + t5) : ((t5 == 0) ? r10 : ((r0 + (r2 << 4)) + 0x28)));
                r4 = t5;
            }
            t6 = *G<u32>(r0 + 0x10);
            r0 = t6;
            if ((s32)t6 > (s32)0) {
                t8 = *G<u32>(r8 + 0x48);
                t10 = vcall(r1, 2, 0x2c, 4);
                r0 = t10;
                r6 = r1;
                r7 = t8;
                r11 = 1;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                if (t10 == 0) goto L_25d8dc;
                *G<u32>(r0) = 0x2e1398;
                *G<u32>(r0 + 4) = r6;
                *G<u32>(r0 + 8) = r10;
                *G<u32>(r0 + 0xc) = r10;
                *G<u32>(r0 + 0x10) = r10;
                *G<u32>(r0 + 0x14) = (*G<u32>(r0 + 0x14) & 0xc0000000) & 0x3fffffff;
                *G<u32>(r0 + 0x18) = r10;
                *G<u32>(r0 + 0x1c) = r10;
                *G<u32>(r0 + 0x20) = r10;
                *G<u32>(r0 + 0x24) = (*G<u32>(r0 + 0x24) & 0xc0000000) & 0x3fffffff;
                *G<u32>(r0 + 0x28) = r7;
                t16 = vcall(*G<u32>(r0 + 4), 2, r5 << 2, 4);
                r4 = r0;
                r6 = r5 * r7;
                r1 = t16;
                r2 = 0;
                r3 = 0;
                r0 = ((t16 == 0) ? 0x80000000 : 0) & 0x80000000;
                r7 = ((t16 == 0) ? 0x80000000 : 0);
                if (!((s32)(((t16 == 0) ? 0x80000000 : 0) & 0x80000000) < 0)) {
                    t17 = *G<u32>(r4 + 4);
                    *G<u32>(fr + 4) = r1;
                    *G<u32>(fr + 8) = r1;
                    t18 = *G<u32>(fr + 0xc);
                    *G<u32>(fr + 0) = t17;
                    *G<u32>(fr + 0xc) = ((t18 & 0xc0000000) | r5) & 0x3fffffff;
                    r3 = t17;
                    r1 = ((t18 & 0xc0000000) | r5) & 0x3fffffff;
                    r0 = r4 + 8;
                    r2 = fr + 0;
                    if ((r4 + 8) != (fr + 0)) {
                        t19 = *G<u32>(r0 + 4);
                        t20 = *G<float>(fr + 4);
                        t21 = *G<float>(fr + 8);
                        t22 = *G<float>(fr + 0xc);
                        *G<u32>(fr + 4) = t19;
                        *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                        *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                        *G<u32>(fr + 0) = *G<u32>(r0);
                        *G<float>(r0 + 8) = t21;
                        *G<float>(r0 + 0xc) = t22;
                        *G<float>(r0) = u2f(r3);
                        *G<float>(r0 + 4) = t20;
                        r2 = fr + 8;
                        r1 = r0 + 8;
                        f3 = t20;
                        f2 = u2f(r3);
                        f0 = t21;
                        f1 = t22;
                    }
                    *G<u32>(fr + 8) = *G<u32>(fr + 4);
                    t27 = *G<u32>(fr + 0);
                    if (t27 != 0) { t28 = *G<u32>(fr + 4); }
                    r0 = ((t27 != 0) ? t28 : t27);
                    if (!((t27 == 0) || (((t27 != 0) ? t28 : t27) == 0))) {
                        t29 = *G<u32>(fr + 0);
                        t30 = *G<u32>(fr + 4);
                        t33 = vcallx(t29, 3, t30, *G<u32>(*G<u32>(t29) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                        r0 = t33;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                    }
                    t34 = *G<u32>(r4 + 4);
                    t37 = vcallx(t34, 2, r6 << 2, 4, *G<u32>(*G<u32>(t34) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    cnd_25d770 = ((s32)(((t37 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000) < 0);
                    r0 = ((t37 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000;
                    r1 = t37;
                    r2 = 0;
                    r3 = 0;
                    r7 = ((t37 == 0) ? (r7 | 0x80000000) : r7);
                    if (!(cnd_25d770)) {
                        t38 = *G<u32>(r4 + 4);
                        *G<u32>(fr + 4) = r1;
                        *G<u32>(fr + 8) = r1;
                        t39 = *G<u32>(fr + 0xc);
                        *G<u32>(fr + 0) = t38;
                        *G<u32>(fr + 0xc) = ((t39 & 0xc0000000) | r6) & 0x3fffffff;
                        r3 = t38;
                        r1 = ((t39 & 0xc0000000) | r6) & 0x3fffffff;
                        r0 = r4 + 0x18;
                        r2 = fr + 0;
                        if ((r4 + 0x18) != (fr + 0)) {
                            t40 = *G<u32>(r0 + 4);
                            t41 = *G<float>(fr + 4);
                            t42 = *G<float>(fr + 8);
                            t43 = *G<float>(fr + 0xc);
                            *G<u32>(fr + 4) = t40;
                            *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                            *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                            t46 = *G<u32>(r0);
                            *G<u32>(fr + 0) = t46;
                            *G<float>(r0) = u2f(r3);
                            *G<float>(r0 + 4) = t41;
                            *G<float>(r0 + 8) = t42;
                            *G<float>(r0 + 0xc) = t43;
                            r2 = fr + 4;
                            r1 = t46;
                            f0 = u2f(r3);
                            f1 = t41;
                            f2 = t42;
                            f3 = t43;
                        }
                        *G<u32>(fr + 8) = *G<u32>(fr + 4);
                        t48 = *G<u32>(fr + 0);
                        if (t48 != 0) { t49 = *G<u32>(fr + 4); }
                        r0 = ((t48 != 0) ? t49 : t48);
                        if (!((t48 == 0) || (((t48 != 0) ? t49 : t48) == 0))) {
                            t50 = *G<u32>(fr + 0);
                            t51 = *G<u32>(fr + 4);
                            t54 = vcallx(t50, 3, t51, *G<u32>(*G<u32>(t50) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                            r0 = t54;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                        }
                        r1 = 0;
                        if ((s32)r5 > (s32)0) {
                        L_25d838:
                            t55 = *G<u32>(r4 + 0x10);
                            *G<u32>(r4 + 0x10) = t55 + 4;
                            if (t55 != 0) { *G<u32>(t55) = 0; }
                            cnd_25d838 = (s32)(r1 + 1) < (s32)r5;
                            r0 = t55;
                            r3 = 0;
                            r1 = r1 + 1;
                            r12 = t55 + 4;
                            if (cnd_25d838) goto L_25d838;
                        }
                        r1 = 0;
                        if ((s32)r6 > (s32)0) {
                        L_25d868:
                            t56 = *G<u32>(r4 + 0x20);
                            *G<u32>(r4 + 0x20) = t56 + 4;
                            if (t56 != 0) { *G<u32>(t56) = 0; }
                            cnd_25d868 = (s32)(r1 + 1) < (s32)r6;
                            r0 = t56;
                            r3 = 0;
                            r1 = r1 + 1;
                            r12 = t56 + 4;
                            if (cnd_25d868) goto L_25d868;
                        }
                    }
                }
                r0 = r7 & 0x80000000;
                if (((s32)(r7 & 0x80000000) < 0)) goto L_25d8b0;
                if (r4 != 0) goto L_25d8e4;
                goto L_25d8e0;
            }
            cnd_25d8a0 = (s32)r5 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_25d8a0) goto L_25d5f4;
            goto L_25d9a0;
        L_25d8b0:
            fl_25d8b0a = r4;
            fl_25d8b0b = 0;
            if (r4 != 0) {
                t59 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t60 = *G<u32>(r4 + 4);
                t63 = vcallx(t60, 3, r4, *G<u32>(*G<u32>(t60) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t63;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        L_25d8dc:
            r4 = r10;
        L_25d8e0:
            r9 = r9 | 0x80000000;
        L_25d8e4:
            r1 = r9 & 0x80000000;
            r0 = r9;
            if (((s32)(r9 & 0x80000000) < 0)) goto L_25d9a4;
            *G<u32>(fr + 0) = r4;
            *G<u8>(fr + 4) = r11;
            r5 = (r1 & 0xffffff00) | r11;
            r0 = r8 + 0x28;
            r1 = fr + 0;
            if ((r8 + 0x28) != (fr + 0)) {
                t64 = *G<u32>(r0);
                t65 = *G<u32>(fr + 4);
                *G<u32>(fr + 0) = t64;
                t66 = *G<u8>(r0 + 4);
                *G<u8>(fr + 4) = t66;
                *G<u8>(r0 + 4) = t65;
                *G<u32>(r0) = r4;
                r3 = t66;
                r1 = t65;
            }
            t67 = *G<u32>(fr + 0);
            r0 = t67;
            if (t67 != 0) {
                t68 = *G<u8>(fr + 4);
                t69 = *G<u32>(fr + 0);
                r0 = t68;
                r4 = t69;
                if (t68 != 0) {
                    t72 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    t73 = *G<u32>(r4 + 4);
                    t76 = vcallx(t73, 3, r4, *G<u32>(*G<u32>(t73) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    r0 = t76;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                }
            }
            cnd_25d96c = (r10 == 0) || (((r10 != 0) ? (u32)(s32)(s8)r5 : r0) == 0);
            r0 = ((r10 != 0) ? (u32)(s32)(s8)r5 : r0);
            if (!(cnd_25d96c)) {
                t79 = vcallx(r10, 0, *G<u32>(*G<u32>(r10)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t80 = *G<u32>(r10 + 4);
                t83 = vcallx(t80, 3, r10, *G<u32>(*G<u32>(t80) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t83;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
    }
L_25d9a0:
    r0 = r9;
L_25d9a4:
    return r0;
}
