// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1dcbf8: machine-generated draft
// not decompiled yet: sub_1DCA90, sub_41CE0C
GFUNC(0x1dcbf8, u32, sub_1DCBF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t5{}, t6{}, t7{};
    float t1{}, t2{}, t3{}, t4{};
    bool cnd_1dcccc{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 8);
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    t3 = *G<float>(r2);
    t4 = *G<float>(r2 + 8);
    *G<float>(fr + 8) = t3;
    *G<float>(fr + 0xc) = t4;
    r5 = r0;
    r7 = r2;
    r8 = r3;
    f16 = f0;
    f1 = t4 - t2;
    f3 = t3;
    f2 = t4;
    r1 = f2u((t3 - t1));
    r0 = 0x3727c5ac;
    f0 = t3 - t1;
    if ((s32)f2u((t3 - t1)) < (s32)0x3727c5ac) {
        r2 = f2u(f0);
        r1 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            r2 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r0) {
                r0 = f2u(f1);
                if (f2u(f1) < r1) goto L_1dccd8;
            }
        }
    }
    t5 = *G<u32>(r5 + 0x184);
    r6 = t5;
    r4 = 0;
    f17 = (((s32)t5 > (s32)0) ? 9.999999747378752e-06f : f17);
    if ((s32)t5 > (s32)0) {
    L_1dcc84:
        t6 = (u32)sub_41CE0C((r5 + 0x84) + (r4 << 4), fr + 0, fr + 8, 0, f17);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = (u32)sub_1DCA90(r5, r7, 0, 0, f16);
            *G<u8>(r8) = t7;
            return *G<u32>(r5 + 0x1a0);
        }
        cnd_1dcccc = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_1dcccc) goto L_1dcc84;
    }
L_1dccd8:
    return 0;
}

// 0x3338a0: machine-generated draft
// not decompiled yet: sub_2A7FD0, sub_2A8064
GFUNC(0x3338a0, u32, sub_3338A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t14{}, t15{}, t16{}, t19{}, t20{}, t21{}, t22{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t24{}, t25{};
    bool cnd_3338fc{}, cnd_3339c4{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0xc) = 0;
    t1 = *G<u32>(r0 + 4);
    *G<u32>(fr + 8) = 0x12;
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = 1;
    t4 = vcallx(r0, 13, r0 + 0x10, 0x18c, fr + 0xc, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t24 = xr.s0;
    r4 = r0;
    r1 = 0xfdc00000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t24;
    r0 = t4;
    if (0xfdc00000 == (t4 << 0x16)) goto L_3339b8;
    t5 = *G<u32>(fr + 0xc);
    r1 = t5;
    if (t5 != 0) {
        cnd_3338fc = ((s32)(r0 & 0x80000000) < 0);
        r0 = r0 & 0x80000000;
        if (!(cnd_3338fc)) {
            t6 = *G<u16>(r4 + 0x10);
            r0 = t6;
            r1 = t6 - 0x6868;
            if ((t6 - 0x6800) == 0x68) goto L_33395c;
        }
        t7 = (u32)sub_2A7FD0(r4, 0, 0, 0, f0);
        t8 = xr.r1;
        r0 = t7 & 0x80000000;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3339b8;
    }
    t9 = (u32)sub_2A7FD0(r4, 0, 0, 0, f0);
    *G<u32>(fr + 0) = 5;
    t14 = vcallx(r4, 10, *G<u32>(r4 + 4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return 0;
L_33395c:
    t15 = *G<u32>(r4 + 0x18);
    r0 = t15;
    r5 = 0;
    r6 = ((t15 > 0) ? (fr + 0x10) : r6);
    if (t15 <= 0) goto L_3339d4;
L_333970:
    t16 = (u32)sub_2A8064((r4 + (r5 << 4)) + 0x1c);
    *G<u32>(fr + 0) = r6;
    t19 = vcallx(r4, 2, t16, 0xb, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t25 = xr.s0;
    r0 = t19 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t25;
    if ((t19 >> 0x1f) == 0) goto L_3339c4;
    t20 = (u32)sub_2A7FD0(r4, 0, 0, 0, f0);
    t21 = xr.r1;
    r0 = t20 >> 0x1f;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t20 >> 0x1f) == 0) goto L_3339d4;
L_3339b8:
    return 0;
L_3339c4:
    t22 = *G<u32>(r4 + 0x18);
    cnd_3339c4 = t22 > (r5 + 1);
    r0 = t22;
    r5 = r5 + 1;
    if (cnd_3339c4) goto L_333970;
L_3339d4:
    return *G<u32>(fr + 0xc);
}

// 0x150800: machine-generated draft
// not decompiled yet: sub_1507F8, sub_307C6C, sub_309370, sub_320C24
GFUNC(0x150800, u32, sub_150800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(12, 12);   // 0 bytes of locals, 3 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    t1 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t2 = xr.r1;
    if (t1 == 0) return sub_1507F8(t1);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    *G<u32>(fr) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t3 = (u32)sub_309370(r0, 2, r4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    *G<u32>(t3) = 0x4cb0a4;
    t5 = (u32)sub_307C6C(0, 0x1d37838b, 0, 0, 0.0f, 0.0f);
    return t3;
}

// 0x28cd98: machine-generated draft
// not decompiled yet: sub_28CD48, sub_28CD90
EXTRA_RESULTS(0x28cd98, 2)

// 0x310054: machine-generated draft
// not decompiled yet: sub_30FD88
GFUNC(0x310054, u32, sub_310054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_30FD88(r0, r1, r2, r3);
}

// 0x480a58: machine-generated draft
// not decompiled yet: sub_480764, sub_480D38, sub_480DAC, sub_480DC4
GFUNC(0x480a58, u32, sub_480A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t62{}, t63{}, t64{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t8{};
    bool cnd_480a80{};
L_480a58:
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 8);
    r2 = t1;
    r1 = t2;
    if (t2 != r0) goto L_480c84;
    t3 = *G<u32>(r2 + 0xc);
    r1 = t3;
    if (t3 == 0) goto L_480b90;
    t4 = *G<u8>(r1);
    r2 = t4;
    if (t4 == 0) goto L_480b20;
L_480a80:
    t5 = *G<u32>(r1 + 8);
    if (t5 != 0) { t6 = *G<u8>(t5); }
    cnd_480a80 = (t5 == 0) || (((t5 != 0) ? t6 : r3) == 1);
    r2 = t5;
    r3 = ((t5 != 0) ? t6 : r3);
    if (cnd_480a80) goto L_480b9c;
L_480a94:
    t7 = *G<u32>(r1 + 0xc);
    if (t7 != 0) { t8 = *G<u8>(t7); }
    r3 = ((t7 != 0) ? t8 : t7);
    if ((t7 == 0) || (((t7 != 0) ? t8 : t7) == 1)) goto L_480c14;
L_480aa8:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t12 = *G<u32>(r1 + 0xc);
    if (t12 != 0) { *G<u8>(t12) = r11; }
    t13 = *G<u32>(r0 + 4);
    t14 = *G<u32>(t13 + 0xc);
    *G<u32>(t13 + 0xc) = *G<u32>(t14 + 8);
    t16 = *G<u32>(t14 + 8);
    if (t16 != 0) { *G<u32>(t16 + 4) = t13; }
    *G<u32>(t14 + 4) = *G<u32>(t13 + 4);
    t18 = *G<u32>(r5 + 0x10);
    t19 = *G<u32>(t18 + 4);
    if (t19 == t13) { *G<u32>(t18 + 4) = t14; }
    r2 = t18;
    r1 = t13;
    r3 = t14;
    r12 = t19;
    if (t19 != t13) {
        t20 = *G<u32>(r1 + 4);
        t21 = *G<u32>(t20 + 8);
        if (t21 == r1) { *G<u32>(t20 + 8) = r3; }
        if (t21 != r1) { *G<u32>(t20 + 0xc) = r3; }
        r2 = t20;
        r12 = t21;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    goto L_480bd4;
L_480b20:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t23 = *G<u32>(r0 + 4);
    t24 = *G<u32>(t23 + 0xc);
    *G<u32>(t23 + 0xc) = *G<u32>(t24 + 8);
    t26 = *G<u32>(t24 + 8);
    if (t26 != 0) { *G<u32>(t26 + 4) = t23; }
    *G<u32>(t24 + 4) = *G<u32>(t23 + 4);
    t28 = *G<u32>(r5 + 0x10);
    t29 = *G<u32>(t28 + 4);
    if (t29 == t23) { *G<u32>(t28 + 4) = t24; }
    r1 = t23;
    r2 = t24;
    r3 = t28;
    r12 = t29;
    if (t29 != t23) {
        t30 = *G<u32>(r1 + 4);
        t31 = *G<u32>(t30 + 8);
        if (t31 == r1) { *G<u32>(t30 + 8) = r2; }
        if (t31 != r1) { *G<u32>(t30 + 0xc) = r2; }
        r3 = t30;
        r12 = t31;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t32 = *G<u32>(r0 + 4);
    t33 = *G<u32>(t32 + 0xc);
    r2 = t32;
    r1 = t33;
    if (t33 != 0) goto L_480a80;
L_480b90:
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_480bb8;
L_480b9c:
    t34 = *G<u32>(r1 + 0xc);
    if (t34 != 0) { t35 = *G<u8>(t34); }
    r3 = ((t34 != 0) ? t35 : t34);
    if ((t34 != 0) && (((t34 != 0) ? t35 : t34) != 1)) goto L_480a94;
    *G<u8>(r1) = r10;
    r0 = *G<u32>(r0 + 4);
L_480bb8:
    t38 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t38;
    if (t38 != r0) {
        t39 = *G<u8>(r0);
        r1 = t39;
        if (t39 == 1) goto L_480a58;
    }
L_480bd4:
    *G<u8>(r0) = r11;
    *G<u32>(r7 + 0xc) = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r7;
    *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
    *G<u32>(r8) = r4;
    t42 = *G<u32>(r6);
    t43 = *G<u32>(r9);
    if (t42 != t43) return sub_480764(0, 0, 0, r3);
    r0 = t43;
    r1 = t42;
    return r0;
L_480c14:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t44 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t44 + 0xc);
    t46 = *G<u32>(t44 + 0xc);
    if (t46 != 0) { *G<u32>(t46 + 4) = r1; }
    *G<u32>(t44 + 4) = *G<u32>(r1 + 4);
    t48 = *G<u32>(r5 + 0x10);
    t49 = *G<u32>(t48 + 4);
    if (t49 == r1) { *G<u32>(t48 + 4) = t44; }
    r2 = t44;
    r3 = t48;
    r12 = t49;
    if (t49 != r1) {
        t50 = *G<u32>(r1 + 4);
        t51 = *G<u32>(t50 + 0xc);
        if (t51 == r1) { *G<u32>(t50 + 0xc) = r2; }
        if (t51 != r1) { *G<u32>(t50 + 8) = r2; }
        r3 = t50;
        r12 = t51;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t53 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t53;
    if (t53 != 0) goto L_480aa8;
    goto L_480bd4;
L_480c84:
    if (r1 == 0) goto L_480b90;
    t54 = *G<u8>(r1);
    if (t54 == 0) return sub_480D38(r0, r1);
    r2 = t54;
    t55 = *G<u32>(r1 + 0xc);
    if (t55 != 0) { t56 = *G<u8>(t55); }
    if ((t55 == 0) || (((t55 != 0) ? t56 : r3) == 1)) return sub_480DAC(r0, r1, t55);
    r2 = t55;
    r3 = ((t55 != 0) ? t56 : r3);
    t57 = *G<u32>(r1 + 8);
    if (t57 != 0) { t58 = *G<u8>(t57); }
    if ((t57 == 0) || (((t57 != 0) ? t58 : t57) == 1)) return sub_480DC4(r0, r1, r2);
    r3 = ((t57 != 0) ? t58 : t57);
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t62 = *G<u32>(r1 + 8);
    if (t62 != 0) { *G<u8>(t62) = r11; }
    t63 = *G<u32>(r0 + 4);
    t64 = *G<u32>(t63 + 8);
    *G<u32>(t63 + 8) = *G<u32>(t64 + 0xc);
    t66 = *G<u32>(t64 + 0xc);
    if (t66 != 0) { *G<u32>(t66 + 4) = t63; }
    *G<u32>(t64 + 4) = *G<u32>(t63 + 4);
    t68 = *G<u32>(r5 + 0x10);
    t69 = *G<u32>(t68 + 4);
    if (t69 == t63) { *G<u32>(t68 + 4) = t64; }
    r2 = t64;
    r1 = t63;
    r3 = t68;
    r12 = t69;
    if (t69 != t63) {
        t70 = *G<u32>(r1 + 4);
        t71 = *G<u32>(t70 + 0xc);
        if (t71 == r1) { *G<u32>(t70 + 0xc) = r2; }
        if (t71 != r1) { *G<u32>(t70 + 8) = r2; }
        r3 = t70;
        r12 = t71;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    goto L_480bd4;
}

// 0x480c98: machine-generated draft
// not decompiled yet: sub_480BD4, sub_480DAC, sub_480DC4
GFUNC(0x480c98, u32, sub_480C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r11{}, r12{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t8{}, t9{};
    t1 = *G<u32>(r1 + 0xc);
    if (t1 != 0) { t2 = *G<u8>(t1); }
    if ((t1 == 0) || (((t1 != 0) ? t2 : r3) == 1)) return sub_480DAC(r0, r1, t1);
    r2 = t1;
    r3 = ((t1 != 0) ? t2 : r3);
    t3 = *G<u32>(r1 + 8);
    if (t3 != 0) { t4 = *G<u8>(t3); }
    if ((t3 == 0) || (((t3 != 0) ? t4 : t3) == 1)) return sub_480DC4(r0, r1, r2);
    r3 = ((t3 != 0) ? t4 : t3);
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t8 = *G<u32>(r1 + 8);
    if (t8 != 0) { *G<u8>(t8) = r11; }
    t9 = *G<u32>(r0 + 4);
    t10 = *G<u32>(t9 + 8);
    *G<u32>(t9 + 8) = *G<u32>(t10 + 0xc);
    t12 = *G<u32>(t10 + 0xc);
    if (t12 != 0) { *G<u32>(t12 + 4) = t9; }
    *G<u32>(t10 + 4) = *G<u32>(t9 + 4);
    t14 = *G<u32>(r5 + 0x10);
    t15 = *G<u32>(t14 + 4);
    if (t15 == t9) { *G<u32>(t14 + 4) = t10; }
    r2 = t10;
    r1 = t9;
    r3 = t14;
    r12 = t15;
    if (t15 != t9) {
        t16 = *G<u32>(r1 + 4);
        t17 = *G<u32>(t16 + 0xc);
        if (t17 == r1) { *G<u32>(t16 + 0xc) = r2; }
        if (t17 != r1) { *G<u32>(t16 + 8) = r2; }
        r3 = t16;
        r12 = t17;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    return sub_480BD4(r0, 0, 0, r3);
}

// 0x480dac: machine-generated draft
// not decompiled yet: sub_480BB0, sub_480CAC
GFUNC(0x480dac, u32, sub_480DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1 + 8);
    if (t1 != 0) { t2 = *G<u8>(t1); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 1)) return sub_480CAC(r0, r1, r2);
    r3 = ((t1 != 0) ? t2 : t1);
    return sub_480BB0(r0, r1, 0, r3);
}

// 0x41ce0c: machine-generated draft
// not decompiled yet: sub_267BE8
GFUNC(0x41ce0c, u32, sub_41CE0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t6{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_41ce70{}, cnd_41cea0{}, cnd_41cf0c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<float>(r2);
    t3 = *G<float>(r1 + 4);
    t4 = *G<float>(r2 + 4);
    t5 = *G<float>(r0 + 8);
    t6 = !((!(t1 < t2) ? t2 : ((t1 < t2) ? t1 : f7)) < (t5 + f0));
    r4 = r1;
    f1 = t1;
    f2 = t2;
    r5 = r2;
    f3 = t3;
    f4 = t4;
    f7 = (!(t1 < t2) ? t2 : ((t1 < t2) ? t1 : f7));
    f8 = (!(t1 < t2) ? t1 : ((t1 < t2) ? t2 : f8));
    f9 = t5 + f0;
    f5 = (!(t3 < t4) ? t4 : ((t3 < t4) ? t3 : f5));
    f6 = (!(t3 < t4) ? t3 : ((t3 < t4) ? t4 : f6));
    if (t6 == 0) {
        t7 = *G<float>(r0);
        cnd_41ce70 = !(t7 < (f8 + f0));
        f10 = f0;
        f7 = t7;
        f8 = f8 + f0;
        if (!(cnd_41ce70)) {
            t8 = *G<float>(r0 + 0xc);
            f8 = t8 + f0;
            f10 = t8;
            if (f5 < (t8 + f0)) {
                t9 = *G<float>(r0 + 4);
                cnd_41cea0 = !(t9 < (f6 + f0));
                f10 = f0;
                f5 = t9;
                f6 = f6 + f0;
                if (!(cnd_41cea0)) {
                    f6 = f7 - f0;
                    if ((f7 - f0) < f1) {
                        if (f9 > f1) {
                            f1 = f5 - f0;
                            if ((f5 - f0) < f3) {
                                if (f8 > f3) goto L_41cfec;
                            }
                        }
                    }
                    if (f6 < f2) {
                        if (f9 > f2) {
                            cnd_41cf0c = !((f5 - f0) < f4);
                            f0 = f5 - f0;
                            if (!(cnd_41cf0c)) {
                                if (f8 > f4) goto L_41cfec;
                            }
                        }
                    }
                    *G<float>(fr + 0) = f7;
                    *G<float>(fr + 4) = f5;
                    t10 = *G<u32>(r0);
                    t11 = *G<u32>(r0 + 0xc);
                    *G<u32>(fr + 8) = t10;
                    *G<u32>(fr + 0xc) = t11;
                    t12 = *G<u32>(r0 + 8);
                    t13 = *G<u32>(r0 + 0xc);
                    *G<u32>(fr + 0x10) = t12;
                    *G<u32>(fr + 0x14) = t13;
                    t14 = *G<u32>(r0 + 4);
                    t15 = *G<u32>(r0 + 8);
                    *G<u32>(fr + 0x1c) = t14;
                    *G<u32>(fr + 0x18) = t15;
                    t16 = (u32)sub_267BE8(r4, r5, fr + 0, fr + 8);
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r0 = t16;
                    r14 = 0;
                    if (t16 != 0) goto L_41cfec;
                    goto L_41cf8c;
                }
            }
        }
    }
    r0 = 0;
L_41cf84:
    return r0;
L_41cf8c:
    t17 = (u32)sub_267BE8(r4, r5, fr + 8, fr + 0x10);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t17;
    r14 = 0;
    if (t17 == 0) {
        t18 = (u32)sub_267BE8(r4, r5, fr + 0x10, fr + 0x18);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t18;
        r14 = 0;
        if (t18 == 0) {
            t19 = (u32)sub_267BE8(r4, r5, fr + 0x18, fr + 0);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t19;
            r14 = 0;
            if (t19 == 0) goto L_41cf84;
        }
    }
L_41cfec:
    return 1;
}
