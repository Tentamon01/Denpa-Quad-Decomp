// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3360d8: machine-generated draft
// not decompiled yet: sub_3123FC, sub_312454, sub_336078
GFUNC(0x3360d8, u32, sub_3360D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    r5 = r0;
    r4 = 0;
    r6 = 0x601098;
    r7 = 0x601098;
L_3360f0:
    t1 = (u32)sub_312454(r7, r4);
    r1 = 0;
    r0 = t1;
    r14 = 0;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x18);
        r1 = t2;
        r0 = r5;
        if (t2 > r5) goto L_3360f0;
        t3 = *G<u32>(r4 + 0x1c);
        r1 = t3;
        if (r5 >= t3) goto L_3360f0;
        t4 = (u32)sub_3123FC(r4 + 0xc, r0);
        r1 = 0;
        r0 = ((t4 == 0) ? r4 : t4);
        r14 = 0;
        r6 = ((t4 == 0) ? r4 : t4) + 0xc;
    }
    return sub_336078(r6, r5);
}

// 0x336150: machine-generated draft
GFUNC(0x336150, u32, sub_336150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 sv_3361a0_r4{}, t1{}, t2{}, t3{};
    bool cnd_3361a0{};
    u32 fl_3361a0a{}, fl_3361a0b{};
    t1 = *G<u32>(r0 + 0x3c);
    r0 = 0;
    r2 = t1;
    r12 = 0xffffffff;
    r5 = ((t1 != 0) ? ((((s32)r1 < (s32)0) ? (0 - r1) : r1) - 1) : r5);
    r1 = (((s32)r1 < (s32)0) ? (0 - r1) : r1);
    if (t1 != 0) {
    L_336180:
        t2 = *G<u32>(r2 + 4);
        r4 = t2;
        r3 = ((r2 + r1) + 0xf) & ~r5;
        r6 = (r2 + 0x10) + t2;
        if (((r2 + 0x10) + t2) > (((r2 + r1) + 0xf) & ~r5)) {
            cnd_3361a0 = r0 < (((r4 + r2) - r3) + 0x10);
            fl_3361a0a = r0;
            fl_3361a0b = ((r4 + r2) - r3) + 0x10;
            r6 = r4 + r2;
            sv_3361a0_r4 = (r3 - r2) - 0x10;
            r3 = ((r4 + r2) - r3) + 0x10;
            r4 = sv_3361a0_r4;
            if (!(cnd_3361a0)) {
                if (fl_3361a0a != fl_3361a0b) goto L_3361d0;
                if (r12 <= r4) goto L_3361d0;
            }
            r0 = r3;
            r12 = r4;
        }
    L_3361d0:
        t3 = *G<u32>(r2 + 0xc);
        r2 = t3;
        if (t3 != 0) goto L_336180;
    }
    return r0;
}

// 0x3361e4: machine-generated draft
// not decompiled yet: sub_2A7D14
GFUNC(0x3361e4, u32, sub_3361E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t24{};
    bool cnd_336294{}, cnd_3362d0{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(0x4a16ac);
    t2 = *G<u32>(0x4a16b0);
    t3 = *G<u32>(0x4a16b4);
    t4 = *G<u32>(0x4a16b8);
    t5 = *G<u32>(0x4a16bc);
    t6 = *G<u32>(0x4a16c0);
    t7 = *G<u32>(0x4a16c4);
    t8 = *G<u32>(0x4a16c8);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    *G<u32>(fr + 0x10) = t5;
    *G<u32>(fr + 0x14) = t6;
    *G<u32>(fr + 0x18) = t7;
    *G<u32>(fr + 0x1c) = t8;
    t9 = *G<u32>(0x4a16cc);
    t10 = *G<u32>(0x4a16d0);
    t11 = *G<u32>(0x4a16d4);
    *G<u32>(fr + 0x2c) = *G<u32>(0x4a16d8);
    *G<u32>(fr + 0x20) = t9;
    *G<u32>(fr + 0x24) = t10;
    *G<u32>(fr + 0x28) = t11;
    t13 = (u32)sub_2A7D14(fr + 0x30, 0, 0, 0xffff7154);
    t14 = *G<u32>(fr + 0x30);
    t15 = (u32)sub_2A7D14(fr + 0x30, 0, 0, 0x10f14);
    t16 = *G<u32>(fr + 0x30);
    t17 = (u32)((s32)r0 >> 0x1f);
    t18 = (u32)((s32)t14 >> 0x1f);
    t19 = ((r0 >= t14) ? 0 : 1);
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r3 = r0 - t14;
    r5 = t14;
    r8 = (u32)((s32)t14 >> 0x1f);
    r9 = t6;
    r10 = t7;
    r14 = 0;
    r0 = t16;
    r1 = (u32)((s32)t16 >> 0x1f);
    r2 = (t17 - t18) - t19;
    if ((((s64)(s32)t17 - (s32)t18 - t19) < 0)) goto L_3362a4;
    t20 = r1;
    t21 = (u32)((s32)r4 >> 0x1f);
    t22 = ((r0 >= r4) ? 0 : 1);
    r0 = (t20 - t21) - t22;
    r2 = (u32)((s32)r4 >> 0x1f);
    if ((((s64)(s32)t20 - (s32)t21 - t22) < 0)) goto L_3362a4;
    r0 = r7 - 1;
    if ((r7 - 1) >= 0xc) goto L_3362a4;
    if (r7 == 2) goto L_3362b0;
    r0 = *G<u32>(((fr + 0) + (r7 << 2)) - 4);
L_336294:
    cnd_336294 = ((s32)r6 >= (s32)1) && ((s32)r0 >= (s32)r6);
    r0 = ((((s32)r6 >= (s32)1) && ((s32)r0 >= (s32)r6)) ? 1 : r0);
    if (cnd_336294) goto L_3362a8;
L_3362a4:
    r0 = 0;
L_3362a8:
    return r0;
L_3362b0:
    t24 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)r4;
    t25 = (r4 + ((((u32)((s32)(u32)(t24 >> 32) >> 7) - (u32)((s32)(u32)(t24 >> 32) >> 0x1f)) * 0xffffffe7) << 4)) == 0;
    r0 = (u32)(t24 >> 32);
    r1 = r4 + ((((u32)((s32)(u32)(t24 >> 32) >> 7) - (u32)((s32)(u32)(t24 >> 32) >> 0x1f)) * 0xffffffe7) << 4);
    r2 = (u32)((s32)(u32)(t24 >> 32) >> 7) - (u32)((s32)(u32)(t24 >> 32) >> 0x1f);
    if (t25 != 0) goto L_336300;
    cnd_3362d0 = (r4 + ((((u32)((s32)r0 >> 5) - (u32)((s32)r0 >> 0x1f)) * 0xffffffe7) << 2)) == 0;
    r2 = (u32)((s32)r0 >> 5);
    r1 = 0xffffffe7;
    r0 = r4 + ((((u32)((s32)r0 >> 5) - (u32)((s32)r0 >> 0x1f)) * 0xffffffe7) << 2);
    if (!(cnd_3362d0)) {
        r0 = (((r4 & 3) != 0) ? 0 : r0);
        if ((r4 & 3) == 0) goto L_336300;
    }
L_3362f4:
    t26 = *G<u32>(fr + 4);
    r1 = t26;
    r0 = r0 + t26;
    goto L_336294;
L_336300:
    r0 = 1;
    goto L_3362f4;
}

// 0x336318: machine-generated draft
// not decompiled yet: sub_31238C
GFUNC(0x336318, u32, sub_336318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)(s32)*G<s16>(r1 + 0xa);
    t2 = (u32)(s32)*G<s8>(r1 + 8);
    t3 = (u32)(s32)*G<s8>(r1 + 9);
    t4 = (u32)(s32)*G<s8>(r1 + 7);
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t1;
    t5 = (u32)(s32)*G<s8>(r1 + 5);
    t6 = (u32)(s32)*G<s8>(r1 + 4);
    t8 = (u32)sub_31238C(r0, *G<u32>(r1), t6, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t8;
}

// 0x33634c: machine-generated draft
// not decompiled yet: sub_31AA6C
GFUNC(0x33634c, u32, sub_33634C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_31AA6C(r0 + 0x2c, 0, 0, r3, f0, f1, 0, 0, f2, f3);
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

// 0x3363f4: machine-generated draft
GFUNC(0x3363f4, u32, sub_3363F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5fd71c;
}

// 0x336400: machine-generated draft
GFUNC(0x336400, u32, sub_336400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x854) = 1;
    return r0;
}

// 0x33640c: machine-generated draft
GFUNC(0x33640c, u32, sub_33640C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x856) = 1;
    return r0;
}

// 0x336418: machine-generated draft
GFUNC(0x336418, u32, sub_336418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x855) = 1;
    return r0;
}

// 0x336424: machine-generated draft
GFUNC(0x336424, u32, sub_336424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x858) = f0;
    return r0 + 0x800;
}

// 0x336430: machine-generated draft
// not decompiled yet: sub_2A7C90
GFUNC(0x336430, u32, sub_336430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = 1;
    t1 = (u32)sub_2A7C90(r0, fr + 0);
    return t1;
}

// 0x336448: machine-generated draft
GFUNC(0x336448, u32, sub_336448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x858) = 0.004999999888241291f;
    return r0 + 0x800;
}

// 0x33645c: machine-generated draft
GFUNC(0x33645c, u32, sub_33645C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x868) = 0.029999999329447746f;
    *G<float>(r0 + 0x86c) = 0.4000000059604645f;
    return r0 + 0x868;
}

// 0x33647c: machine-generated draft
// not decompiled yet: sub_321408, sub_3369E8, sub_336A1C

// 0x336540: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_336DD4, sub_336E30
GFUNC(0x336540, u32, sub_336540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t21{}, t23{}, t3{}, t6{}, t7{}, t8{}, t9{};
    double t12{}, t14{}, t16{}, t18{}, t19{}, t20{}, t27{}, t28{}, t29{}, t30{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_336DD4(fr + 0);
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t6 = (u32)(s32)*G<s16>(fr + 2);
    t7 = (u32)(s32)*G<s16>(fr + 4);
    t8 = (u32)(s32)*G<s16>(fr + 8);
    t9 = (u32)(s32)*G<s16>(fr + 0xa);
    t10 = (u32)(s32)*G<s16>(fr + 0xe);
    t11 = (u32)(s32)*G<s16>(fr + 0x10);
    t12 = (double)(s32)(t6 - t7);
    t13 = (u32)(s32)*G<s16>(fr + 0);
    t14 = (double)(s32)(t8 - t9);
    t15 = (u32)(s32)*G<s16>(fr + 6);
    t16 = (double)(s32)(t10 - t11);
    t17 = (u32)(s32)*G<s16>(fr + 0xc);
    t18 = t12 * 0.0010683760683760685;
    t19 = t14 * 0.0010683760683760685;
    t20 = t16 * 0.0010683760683760685;
    t21 = (u32)sub_336E30(fr + 0);
    if ((t21 >> 0x1f) != 0) { t23 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t27 = (double)*G<float>(fr + 0);
    t28 = t27 / t18;
    *G<float>(r0 + 0x87c) = (float)(s32)t13;
    *G<float>(r0 + 0x880) = (float)(s32)t15;
    *G<float>(r0 + 0x884) = (float)(s32)t17;
    t29 = t27 / t19;
    t30 = t27 / t20;
    *G<float>(r0 + 0x840) = 1.0f / ((float)t27 * 360.0f);
    *G<float>(r0 + 0x83c) = 1.0f / ((float)t27 * 360.0f);
    *G<float>(r0 + 0x838) = 1.0f / ((float)t27 * 360.0f);
    *G<u32>(r0 + 0x888) = lo32(t28);
    *G<u32>(r0 + 0x88c) = hi32(t28);
    *G<u32>(r0 + 0x890) = lo32(t29);
    *G<u32>(r0 + 0x894) = hi32(t29);
    *G<u32>(r0 + 0x898) = lo32(t30);
    *G<u32>(r0 + 0x89c) = hi32(t30);
    return r0 + 0x800;
}

// 0x336650: machine-generated draft
// not decompiled yet: sub_2A7C90, sub_33647C, sub_336540, sub_3369DC
EXTRA_RESULTS(0x336650, 2)
GFUNC(0x336650, u32, sub_336650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_336744{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u8>(r0 + 0x854) = 0;
    *G<u8>(r0 + 0x855) = 1;
    *G<u8>(r0 + 0x856) = 1;
    *G<float>(r0 + 0x858) = 0.004999999888241291f;
    *G<u8>(fr + 0) = 1;
    t1 = (u32)sub_2A7C90(r0, fr + 0);
    *G<float>(r0 + 0x868) = 0.029999999329447746f;
    *G<float>(r0 + 0x86c) = 0.4000000059604645f;
    t2 = (u32)sub_33647C(r0, r0 + 0x868);
    *G<u8>(r0 + 0x857) = 0;
    t3 = (u32)sub_3369DC(r0 + 0x788);
    *G<float>(r0 + 0x7ec) = 0.0f;
    *G<float>(r0 + 0x7f0) = 0.0f;
    *G<float>(r0 + 0x7f4) = 0.0f;
    t4 = *G<u32>(0x5fd7bc);
    t5 = *G<u32>(0x5fd7c0);
    t6 = *G<u32>(0x5fd7c4);
    t7 = *G<u32>(0x5fd7c8);
    t8 = *G<u32>(0x5fd7cc);
    t9 = *G<u32>(0x5fd7d0);
    t10 = *G<u32>(0x5fd7d4);
    t11 = *G<u32>(0x5fd7d8);
    *G<u32>(r0 + 0x7f8) = t4;
    *G<u32>(r0 + 0x7fc) = t5;
    *G<u32>(r0 + 0x800) = t6;
    *G<u32>(r0 + 0x804) = t7;
    *G<u32>(r0 + 0x808) = t8;
    *G<u32>(r0 + 0x80c) = t9;
    *G<u32>(r0 + 0x810) = t10;
    *G<u32>(r0 + 0x814) = t11;
    *G<u32>(r0 + 0x818) = *G<u32>(0x5fd7dc);
    *G<u32>(r0) = 0;
    t13 = *G<u32>(0x5fd7b0);
    t14 = *G<u32>(0x5fd7b4);
    t15 = *G<u32>(0x5fd7b8);
    *G<u32>(r0 + 0x820) = t13;
    *G<u32>(r0 + 0x824) = t14;
    *G<u32>(r0 + 0x828) = t15;
    *G<u32>(r0 + 0x7e0) = t13;
    *G<u32>(r0 + 0x7e4) = t14;
    *G<u32>(r0 + 0x7e8) = t15;
    *G<u32>(r0 + 0x8a0) = t13;
    *G<u32>(r0 + 0x8a4) = t14;
    *G<u32>(r0 + 0x8a8) = t15;
    *G<float>(r0 + 0x878) = 0.0f;
    *G<float>(r0 + 0x874) = 0.0f;
    *G<float>(r0 + 0x870) = 0.0f;
    *G<float>(r0 + 0x844) = 1.0f;
    *G<float>(r0 + 0x14b8) = 1.0f;
    *G<float>(r0 + 0x14b4) = 1.0f;
    *G<float>(r0 + 0x14b0) = 1.0f;
    *G<u32>(r0 + 0x14ac) = 0;
    *G<u32>(r0 + 0x10ac) = 0;
    *G<u32>(r0 + 0xcac) = 0;
    r1 = 0xff;
    r6 = 0;
    r5 = r0 + 0x800;
    r4 = r0;
    f0 = 0.0f;
    r2 = t13;
    r14 = r0 + 0x7f8;
    f1 = 1.0f;
    r3 = t14;
    r12 = t15;
    r7 = r0 + 0x1400;
    r8 = r0 + 0x14ac;
    r9 = r0 + 0x1000;
    r10 = r0 + 0x8a0;
    r11 = t10;
    r0 = 0;
L_336744:
    *G<u32>(0x10b0 + (r4 + ((0xfe - r0) << 2))) = r6;
    *G<u32>((r4 + ((0xfe - r0) << 2)) + 0xcb0) = r6;
    *G<u32>((r4 + ((0xfe - r0) << 2)) + 0x8b0) = r6;
    cnd_336744 = r1 != 1;
    r3 = 0x10b0;
    r2 = r4 + ((0xfe - r0) << 2);
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_336744) goto L_336744;
    *G<u32>(r4 + 0x8ac) = r6;
    *G<float>(r5 + 0x48) = 0.009999999776482582f;
    *G<float>(r5 + 0x4c) = 3.5999999046325684f;
    *G<float>(r5 + 0x50) = 0.06283185631036758f;
    return sub_336540(r4);
}

// 0x3367b8: machine-generated draft
GFUNC(0x3367b8, u32, sub_3367B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    *G<float>(r0 + 0x7ec) = f0;
    *G<float>(r0 + 0x7f0) = f1;
    *G<float>(r0 + 0x7f4) = f2;
    return r0 + 0x7ec;
}

// 0x3367c8: machine-generated draft
// not decompiled yet: sub_2A7C84, sub_31A3B0, sub_31C1A4, sub_31F1A0, sub_336650, sub_336CEC, sub_336D74

// 0x3369c8: machine-generated draft
GFUNC(0x3369c8, u32, sub_3369C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x857) = 0;
    *G<u8>(r0 + 0x7d1) = 0;
    return r0 + 0x788;
}

// 0x3369dc: machine-generated draft
GFUNC(0x3369dc, u32, sub_3369DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x49) = 0;
    return r0;
}

// 0x3369e8: machine-generated draft
GFUNC(0x3369e8, u32, sub_3369E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 0x10);
    t6 = *G<u32>(r1 + 0x14);
    t7 = *G<u32>(r1 + 0x18);
    t8 = *G<u32>(r1 + 0x1c);
    *G<u32>(r0 + 0x18) = t1;
    *G<u32>(r0 + 0x1c) = t2;
    *G<u32>(r0 + 0x20) = t3;
    *G<u32>(r0 + 0x24) = t4;
    *G<u32>(r0 + 0x28) = t5;
    *G<u32>(r0 + 0x2c) = t6;
    *G<u32>(r0 + 0x30) = t7;
    *G<u32>(r0 + 0x34) = t8;
    t9 = *G<u32>(r1 + 0x2c);
    t10 = *G<u32>(r1 + 0x20);
    t11 = *G<u32>(r1 + 0x24);
    t12 = *G<u32>(r1 + 0x28);
    *G<u32>(r0 + 0x44) = t9;
    *G<u32>(r0 + 0x38) = t10;
    *G<u32>(r0 + 0x3c) = t11;
    *G<u32>(r0 + 0x40) = t12;
    return r0 + 0x38;
}

// 0x336a1c: machine-generated draft
// not decompiled yet: sub_321408

// 0x336ac4: machine-generated draft
// not decompiled yet: sub_126A30, sub_316A9C
GFUNC(0x336ac4, u32, sub_336AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t3{}, t34{}, t4{}, t41{}, t44{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t43{}, t50{};
    bool cnd_336cd0{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0);
    *G<u32>(fr + 0) = r0 + 0x50;
    *G<u32>(fr + 4) = r0 + 0x4c;
    t3 = (u32)sub_126A30(*G<u32>(t1 + 4), r1, r3, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t4 = *G<u32>(r2);
    r4 = r2;
    r8 = r1;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r7 = 0x316a48;
    r6 = t4 - 1;
    f16 = (((s32)(t4 - 1) >= (s32)0) ? 0.0f : f16);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    if ((s32)(t4 - 1) >= (s32)0) {
    L_336b18:
        t5 = (u32)(s32)*G<s16>(r5 + 6);
        t6 = (u32)(s32)*G<s16>(r5 + 4);
        t7 = (u32)(s32)*G<s16>(r8 + ((r6 + (r6 << 1)) << 1));
        t8 = (u32)(s32)*G<s16>(r5 + 8);
        t9 = fcallx(r7, t7, t8, t6, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u16>(r8 + ((r6 + (r6 << 1)) << 1)) = t9;
        *G<u16>(r5 + 8) = t9;
        t10 = (u32)(s32)*G<s16>(r5 + 6);
        t11 = (u32)(s32)*G<s16>(r5 + 4);
        t12 = (u32)(s32)*G<s16>(r5 + 0xa);
        t13 = (u32)(s32)*G<s16>((r8 + ((r6 + (r6 << 1)) << 1)) + 2);
        t14 = fcallx(r7, t13, t12, t11, t10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u16>((r8 + ((r6 + (r6 << 1)) << 1)) + 2) = t14;
        *G<u16>(r5 + 0xa) = t14;
        t15 = (u32)(s32)*G<s16>(r5 + 6);
        t16 = (u32)(s32)*G<s16>(r5 + 4);
        t17 = (u32)(s32)*G<s16>(r5 + 0xc);
        t18 = (u32)(s32)*G<s16>((r8 + ((r6 + (r6 << 1)) << 1)) + 4);
        t19 = fcallx(r7, t18, t17, t16, t15, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u16>((r8 + ((r6 + (r6 << 1)) << 1)) + 4) = t19;
        *G<u16>(r5 + 0xc) = t19;
        t20 = *G<u8>(r5 + 0x48);
        r0 = t20;
        r3 = 0;
        r4 = r8 + ((r6 + (r6 << 1)) << 1);
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t20 != 0) {
            t21 = *G<u16>(r4);
            *G<u16>(r4) = t21 - *G<u16>(r5 + 0xe);
            t23 = *G<u16>(r4 + 2);
            *G<u16>(r4 + 2) = t23 - *G<u16>(r5 + 0x10);
            t25 = *G<u16>(r4 + 4);
            t26 = *G<u16>(r5 + 0x12);
            *G<u16>(r4 + 4) = t25 - t26;
            r1 = t25;
            r0 = t25 - t26;
        }
        t27 = *G<u8>(r5 + 0x49);
        r0 = t27;
        if (t27 != 0) {
            t28 = *G<float>(r5 + 0x18);
            if (f2u(t28) == 0x3f800000) { t29 = *G<float>(r5 + 0x1c); }
            f0 = ((f2u(t28) == 0x3f800000) ? t29 : t28);
            r0 = f2u(t28);
            if (!((f2u(t28) != 0x3f800000) || (((f2u(t28) == 0x3f800000) ? t29 : t28) != f16))) {
                t30 = *G<float>(r5 + 0x20);
                if (t30 == f16) { t31 = *G<float>(r5 + 0x24); }
                if ((t30 == f16) && ((t30 == f16) && (((t30 == f16) ? t31 : t30) == f16))) { t32 = *G<float>(r5 + 0x28); }
                t33 = (((t30 == f16) && ((t30 == f16) && (((t30 == f16) ? t31 : t30) == f16))) ? t32 : ((t30 == f16) ? t31 : t30));
                t34 = (((t30 == f16) && ((t30 == f16) && (((t30 == f16) ? t31 : t30) == f16))) ? (((t30 == f16) && ((t30 == f16) && (((t30 == f16) ? t31 : t30) == f16))) ? (t33 != f16) : ((t30 != f16) || (((t30 == f16) ? t31 : t30) != f16))) : ((t30 != f16) || ((t30 != f16) || (((t30 == f16) ? t31 : t30) != f16))));
                f0 = t33;
                if (t34 == 0) {
                    t35 = *G<float>(r5 + 0x2c);
                    if (f2u(t35) == 0x3f800000) { t36 = *G<float>(r5 + 0x30); }
                    f0 = ((f2u(t35) == 0x3f800000) ? t36 : t35);
                    r0 = f2u(t35);
                    if (!((f2u(t35) != 0x3f800000) || (((f2u(t35) == 0x3f800000) ? t36 : t35) != f16))) {
                        t37 = *G<float>(r5 + 0x34);
                        if (t37 == f16) { t38 = *G<float>(r5 + 0x38); }
                        if ((t37 == f16) && ((t37 == f16) && (((t37 == f16) ? t38 : t37) == f16))) { t39 = *G<float>(r5 + 0x3c); }
                        t40 = (((t37 == f16) && ((t37 == f16) && (((t37 == f16) ? t38 : t37) == f16))) ? t39 : ((t37 == f16) ? t38 : t37));
                        t41 = (((t37 == f16) && ((t37 == f16) && (((t37 == f16) ? t38 : t37) == f16))) ? (((t37 == f16) && ((t37 == f16) && (((t37 == f16) ? t38 : t37) == f16))) ? (t40 != f16) : ((t37 != f16) || (((t37 == f16) ? t38 : t37) != f16))) : ((t37 != f16) || ((t37 != f16) || (((t37 == f16) ? t38 : t37) != f16))));
                        f0 = t40;
                        if (t41 == 0) {
                            t42 = *G<float>(r5 + 0x40);
                            if (f2u(t42) == 0x3f800000) { t43 = *G<float>(r5 + 0x44); }
                            f0 = ((f2u(t42) == 0x3f800000) ? t43 : t42);
                            r0 = f2u(t42);
                            if ((f2u(t42) == 0x3f800000) && (((f2u(t42) == 0x3f800000) ? t43 : t42) == f16)) goto L_336cd0;
                        }
                    }
                }
            }
            t44 = (u32)(s32)*G<s16>(r4);
            t45 = (u32)(s32)*G<s16>(r4 + 4);
            t46 = (u32)(s32)*G<s16>(r4 + 2);
            *G<float>(fr + 0) = (float)(s32)t44;
            *G<float>(fr + 4) = (float)(s32)t46;
            *G<float>(fr + 8) = (float)(s32)t45;
            t47 = (u32)sub_316A9C(fr + 0, r5 + 0x18, fr + 0);
            *G<u16>(r4) = ftos(*G<float>(fr + 0));
            *G<u16>(r4 + 2) = ftos(*G<float>(fr + 4));
            t50 = *G<float>(fr + 8);
            *G<u16>(r4 + 4) = ftos(t50);
            r0 = ftos(t50);
            r2 = fr + 0;
            r1 = r5 + 0x18;
            f0 = u2f(ftos(t50));
            r3 = fr + 4;
            r14 = 0;
        }
    L_336cd0:
        cnd_336cd0 = !((s32)(r6 - 1) < 0);
        r6 = r6 - 1;
        if (cnd_336cd0) goto L_336b18;
    }
    return r0;
}

// 0x336cec: machine-generated draft
// not decompiled yet: sub_336A1C, sub_336AC4, sub_336DA4
GFUNC(0x336cec, u32, sub_336CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = r1;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0x80;
    *G<u8>(r0 + 0x48) = 0;
    *G<u8>(r0 + 0x49) = 0;
    *G<u32>(r0 + 0x4c) = 0xffffffff;
    *G<u32>(r0 + 0x50) = 0xffffffff;
    *G<u32>(r0 + 0x54) = 0xffffffff;
    t1 = (u32)sub_336DA4();
    *G<u16>(r0 + 8) = 0;
    *G<u16>(r0 + 0xa) = 0;
    *G<u16>(r0 + 0xc) = 0;
    *G<u16>(r0 + 0xe) = 0;
    *G<u16>(r0 + 0x10) = 0;
    *G<u16>(r0 + 0x12) = 0;
    t2 = (u32)sub_336A1C(r0, 0);
    *G<u8>(r0 + 0x48) = 0;
    *G<u8>(r0 + 0x49) = 0;
    t3 = (u32)sub_336AC4(r0, fr + 0, fr + 8, 1, 0.0f);
    return r0;
}

// 0x336e6c: machine-generated draft
// not decompiled yet: sub_2A7A50, sub_305CCC
GFUNC(0x336e6c, u32, sub_336E6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2A7A50(r0, 0, r2, r3, f0, f1);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x336e7c: machine-generated draft
// not decompiled yet: sub_2A7838, sub_2A786C, sub_2A78DC, sub_2FF778, sub_301278, sub_303398, sub_3033BC, sub_36D8AC
GFUNC(0x336e7c, u32, sub_336E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{}, t8{};
    float t1{}, t2{}, t3{};
    bool cnd_336f9c{}, cnd_337000{};
    const Frame fr(120, 32);   // 88 bytes of locals, 8 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 96) = a6;
    *G<u32>(fr + 100) = a7;
    *G<u32>(fr + 104) = a8;
    *G<u32>(fr + 108) = a9;
    *G<u32>(fr + 112) = a10;
    *G<u32>(fr + 116) = a11;
    t1 = *G<float>(fr + 0x58);
    t2 = *G<float>(fr + 0x5c);
    t3 = *G<float>(fr + 0x60);
    t4 = (u32)sub_2A78DC(r2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r5 = r2;
    r6 = r3;
    r9 = r0;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r1 = 0;
    r14 = 0;
    r8 = 0x8001000d;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2FF778(0x90, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t5 == 0) ? 0 : r4);
        if (t5 != 0) {
            t6 = (u32)sub_36D8AC(r0, 0, 0, 0, f0, f1);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t6;
        }
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f18;
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r5 + 0x40);
        t10 = fcallx(*G<u32>(t7 + 0x2c), fr + 0xc, r4, t8, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t11 = *G<u32>(fr + 0xc);
        t12 = *G<u32>(fr + 0x10);
        t13 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x18) = t11;
        *G<u32>(fr + 0x1c) = t12;
        *G<u32>(fr + 0x20) = t13;
        t14 = (u32)sub_301278(fr + 0x18);
        r3 = fr + 0x18;
        r0 = 0;
        r2 = t13;
        r1 = t12;
        r14 = 0;
        if (t14 != 0) {
            t15 = *G<u32>(0x5d4c54);
            if (t15 != 0) { t16 = *G<u32>(t15 + 0xc); }
            if ((t15 != 0) && (((t15 != 0) ? t16 : t15) != 0)) { t17 = *G<u32>(((t15 != 0) ? t16 : t15) + 8); }
            t18 = (u32)sub_2A786C((((t15 != 0) && (((t15 != 0) ? t16 : t15) != 0)) ? t17 : r0), r4, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x24) = 0x10001;
            t20 = (u32)sub_2A7838(r9, fr + 0x24);
            return t20;
        }
        t21 = *G<u8>(0x54cc54);
        r0 = t21;
        if (t21 != 0) {
            t22 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r7 = (r2 & 0xffffff00) | 1;
            r5 = 0x5fb3dc;
            r1 = t22;
            r10 = 0x5410cc;
            r2 = r2 & 0xffffff00;
            if (t22 != 2) {
                t23 = *G<u8>(r0 + 0x2c);
                r1 = t23;
                if (t23 != 1) goto L_336fb0;
                t24 = *G<u32>(r0 + 0x28);
                r1 = t24;
                if (t24 == 0) goto L_336fb0;
                t25 = *G<u32>(r10);
                cnd_336f9c = (r1 & ~t25) != 0;
                r2 = t25;
                r1 = r1 & ~t25;
                if (cnd_336f9c) goto L_336fb0;
            }
            t26 = (u32)sub_3033BC(r0, 0, 0, r3);
            t27 = xr.r1;
            r0 = t26;
            r1 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_336fb0:
            t28 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = ((t28 - 1) << 0x10) >> 0x10;
            t29 = (((((t28 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t28 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
            r0 = (u32)(s32)(s8)r7;
            r6 = t29;
            if ((u32)(s32)(s8)r7 != 0) {
                t30 = *G<u8>(r5 + 0x2c);
                r1 = t30;
                r0 = r5;
                if (t30 != 2) {
                    t31 = *G<u8>(r0 + 0x2c);
                    r1 = t31;
                    if (t31 != 1) goto L_337014;
                    t32 = *G<u32>(r0 + 0x28);
                    r1 = t32;
                    if (t32 == 0) goto L_337014;
                    t33 = *G<u32>(r10);
                    cnd_337000 = (r1 & ~t33) != 0;
                    r2 = t33;
                    r1 = r1 & ~t33;
                    if (cnd_337000) goto L_337014;
                }
                t34 = (u32)sub_303398(r0);
                t35 = xr.r1;
                r0 = t34;
                r1 = t35;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_337014:
            if (r6 != 0) goto L_337038;
            goto L_337054;
        }
        t36 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t36 - 1) << 0x10) >> 0x10;
        r0 = ((t36 - 1) << 0x10) >> 0x10;
        if ((((t36 - 1) << 0x10) >> 0x10) != 0) goto L_337054;
    L_337038:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        t40 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_337054:
    *G<u32>(fr + 0) = r8;
    t41 = (u32)sub_2A7838(r9, fr + 0);
    return t41;
}

// 0x337088: machine-generated draft
GFUNC(0x337088, u32, sub_337088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cdc4c;
    return r0;
}

// 0x337098: machine-generated draft
// not decompiled yet: sub_3463E0
GFUNC(0x337098, u32, sub_337098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t6{};
    float t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<float>(fr + 0x20);
    t2 = *G<float>(fr + 0x24);
    t3 = *G<float>(fr + 0x28);
    t4 = *G<float>(fr + 0x2c);
    t5 = *G<float>(fr + 0x30);
    *G<float>(fr + 8) = t2;
    *G<float>(fr + 0x14) = t3;
    *G<float>(fr + 0xc) = t4;
    *G<float>(fr + 0x10) = t5;
    *G<u32>(fr + 0) = r3;
    *G<float>(fr + 4) = t1;
    t6 = (u32)sub_3463E0(r0, r1, 0, r2, t1, t2, *G<u32>(fr + 0), *G<u32>(fr + 4), t3, t4, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t6;
}

// 0x3370d4: machine-generated draft
// not decompiled yet: sub_346688
GFUNC(0x3370d4, u32, sub_3370D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_346688(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4cdc5c;
    return t1;
}

// 0x3370ec: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x3370ec, u32, sub_3370EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CD0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3370f0: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x3370f0, u32, sub_3370F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2FF77C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3370f4: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_2A7540, sub_2A754C, sub_2A759C, sub_2A75F8, sub_2A7644, sub_2A7650
GFUNC(0x3370f4, u32, sub_3370F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(296);   // 296 bytes of locals
    *G<u16>(fr + 0) = 0;
    t1 = *G<u8>(r0 + 0x64);
    if (t1 == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t4 = (u32)sub_2A7644(*G<u32>(r0 + 4));
    r8 = 0;
    r5 = r1;
    r6 = r0;
    r7 = fr + 0x100;
    r4 = r0;
    r14 = 0;
    r1 = t1;
    r0 = t4;
    if (t4 != 0) {
        t6 = (u32)sub_2A75F8(*G<u32>(r4 + 4), fr + 0, 0x80);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = (u32)sub_2A759C(r7, fr + 0, 0, r3, f0, f1);
    *G<u16>(fr + 0) = r8;
    t8 = *G<u8>(r5 + 0x64);
    if (t8 == 0) { t9 = (u32)sub_2A7650(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t11 = (u32)sub_2A7644(*G<u32>(r5 + 4));
    r1 = t8;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = fr + 0x108;
    r4 = r5;
    if (t11 != 0) {
        t13 = (u32)sub_2A75F8(*G<u32>(r4 + 4), fr + 0, 0x80);
        r0 = t13;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = (u32)sub_2A759C(r7, fr + 0, 0, r3, f0, f1);
    t15 = *G<u32>(fr + 0x104);
    t17 = (u32)sub_2A754C(t15, *G<u32>(fr + 0x10c), 0, 0);
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        if (*G<u8>(r6 + 0x64) == 0) { t19 = (u32)sub_2A7650(r6, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        t21 = (u32)sub_2A7540(*G<u32>(r6 + 4));
        t22 = *G<u8>(r5 + 0x64);
        if (t22 == 0) { t23 = (u32)sub_2A7650(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        t25 = (u32)sub_2A7540(*G<u32>(r5 + 4));
        r1 = t22;
        r0 = t25;
        r4 = ((t21 == t25) ? 1 : r5);
        r14 = 0;
        r6 = t21;
        if (t21 == t25) goto L_337208;
    }
    r4 = 0;
L_337208:
    t26 = (u32)sub_2A74F4(fr + 0x108, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t27 = (u32)sub_2A74F4(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r4;
}

// 0x337228: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x337228, u32, sub_337228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x20, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x337258: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_2A754C, sub_2A759C, sub_2A75F8, sub_2A7644, sub_2A7650
GFUNC(0x337258, u32, sub_337258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(296);   // 296 bytes of locals
    *G<u16>(fr + 0) = 0;
    t1 = *G<u8>(r0 + 0x64);
    if (t1 == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t4 = (u32)sub_2A7644(*G<u32>(r0 + 4));
    r7 = 0;
    r5 = r1;
    r6 = fr + 0x100;
    r4 = r0;
    r14 = 0;
    r1 = t1;
    r0 = t4;
    if (t4 != 0) {
        t6 = (u32)sub_2A75F8(*G<u32>(r4 + 4), fr + 0, 0x80);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = (u32)sub_2A759C(r6, fr + 0, 0, r3, f0, f1);
    *G<u16>(fr + 0) = r7;
    t8 = *G<u8>(r5 + 0x64);
    if (t8 == 0) { t9 = (u32)sub_2A7650(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t11 = (u32)sub_2A7644(*G<u32>(r5 + 4));
    r1 = t8;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0x108;
    r4 = r5;
    if (t11 != 0) {
        t13 = (u32)sub_2A75F8(*G<u32>(r4 + 4), fr + 0, 0x80);
        r0 = t13;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = (u32)sub_2A759C(r6, fr + 0, 0, r3, f0, f1);
    t15 = *G<u32>(fr + 0x104);
    t17 = (u32)sub_2A754C(t15, *G<u32>(fr + 0x10c), 0, 0);
    t18 = (u32)sub_2A74F4(fr + 0x108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2A74F4(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t17;
}

// 0x33732c: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x33732c, u32, sub_33732C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x38, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x33735c: machine-generated draft
// not decompiled yet: sub_2A5F14, sub_2A6034, sub_2A67CC, sub_2A6F4C, sub_2A6FD8, sub_483D9C
GFUNC(0x33735c, u32, sub_33735C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t8{}, t9{};
    u32 fl_3375a4a{}, fl_3375a4b{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r1 + 0x65);
    r6 = r0;
    r4 = r1;
    r8 = 1;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2A6F4C(r6, *G<u32>(r1 + 0x60), r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r6 + 0x65) = r8;
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t4 = (u32)sub_2A6F4C(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0x64);
    r0 = t5;
    if (t5 == 0) goto L_3375c4;
    t6 = *G<u32>(r4 + 4);
    t8 = (u32)sub_2A6FD8(*G<u32>(r6 + 4), t6);
    t9 = *G<u8>(r4 + 8);
    *G<u8>(r6 + 8) = t9;
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r14 = 0;
    r5 = r6 + 0xc;
    r7 = r4 + 0xc;
    if ((r6 + 0xc) == (r4 + 0xc)) goto L_337468;
    t10 = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 4) = t10;
    *G<u32>(fr + 0) = *G<u32>(t10 + 8);
    t12 = (u32)sub_2A67CC(fr + 8, r5, fr + 0, fr + 4, f0, f1, 0, 0, f2, f3);
    t13 = *G<u32>(r7 + 0x10);
    t14 = *G<u32>(r5 + 0x10);
    t16 = (u32)sub_483D9C(r5, *G<u32>(t13 + 4), t14, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = *G<u32>(r5 + 0x10);
    *G<u32>(t17 + 4) = t16;
    t18 = *G<u32>(r5 + 0x10);
    r0 = t16;
    r3 = 0;
    r2 = t18;
    r1 = t17;
    r14 = 0;
    if (t16 == 0) goto L_3375d4;
    t19 = *G<u32>(r0 + 8);
    r1 = t19;
    if (t19 != 0) {
    L_337424:
        t20 = *G<u32>(r1 + 8);
        r0 = r1;
        r1 = t20;
        if (t20 != 0) goto L_337424;
    }
    *G<u32>(r2 + 8) = r0;
    t21 = *G<u32>(r5 + 0x10);
    t22 = *G<u32>(t21 + 4);
    t23 = *G<u32>(t22 + 0xc);
    r2 = t21;
    r0 = t22;
    r1 = t23;
    if (t23 != 0) {
    L_33744c:
        t24 = *G<u32>(r1 + 0xc);
        r0 = r1;
        r1 = t24;
        if (t24 != 0) goto L_33744c;
    }
    *G<u32>(r2 + 0xc) = r0;
L_337460:
    t25 = *G<u32>(r7 + 0x14);
    *G<u32>(r5 + 0x14) = t25;
    r0 = t25;
L_337468:
    r5 = r6 + 0x28;
    r7 = r4 + 0x28;
    if ((r6 + 0x28) == (r4 + 0x28)) goto L_337514;
    t26 = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 4) = t26;
    *G<u32>(fr + 0) = *G<u32>(t26 + 8);
    t28 = (u32)sub_2A6034(fr + 8, r5, fr + 0, fr + 4, f0, f1, 0, 0, f2, f3);
    t29 = *G<u32>(r7 + 0x10);
    t30 = *G<u32>(r5 + 0x10);
    t32 = (u32)sub_2A5F14(r5, *G<u32>(t29 + 4), t30, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = *G<u32>(r5 + 0x10);
    *G<u32>(t33 + 4) = t32;
    t34 = *G<u32>(r5 + 0x10);
    r0 = t32;
    r3 = 0;
    r2 = t34;
    r1 = t33;
    r14 = 0;
    if (t32 == 0) goto L_3375e4;
    t35 = *G<u32>(r0 + 8);
    r1 = t35;
    if (t35 != 0) {
    L_3374d0:
        t36 = *G<u32>(r1 + 8);
        r0 = r1;
        r1 = t36;
        if (t36 != 0) goto L_3374d0;
    }
    *G<u32>(r2 + 8) = r0;
    t37 = *G<u32>(r5 + 0x10);
    t38 = *G<u32>(t37 + 4);
    t39 = *G<u32>(t38 + 0xc);
    r2 = t37;
    r0 = t38;
    r1 = t39;
    if (t39 != 0) {
    L_3374f8:
        t40 = *G<u32>(r1 + 0xc);
        r0 = r1;
        r1 = t40;
        if (t40 != 0) goto L_3374f8;
    }
    *G<u32>(r2 + 0xc) = r0;
L_33750c:
    t41 = *G<u32>(r7 + 0x14);
    *G<u32>(r5 + 0x14) = t41;
    r0 = t41;
L_337514:
    r5 = r6 + 0x44;
    r7 = r4 + 0x44;
    if ((r6 + 0x44) == (r4 + 0x44)) goto L_3375c0;
    t42 = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 0) = t42;
    *G<u32>(fr + 4) = *G<u32>(t42 + 8);
    t44 = (u32)sub_2A6034(fr + 8, r5, fr + 4, fr + 0, f0, f1, 0, 0, f2, f3);
    t45 = *G<u32>(r7 + 0x10);
    t46 = *G<u32>(r5 + 0x10);
    t48 = (u32)sub_2A5F14(r5, *G<u32>(t45 + 4), t46, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = *G<u32>(r5 + 0x10);
    *G<u32>(t49 + 4) = t48;
    t50 = *G<u32>(r5 + 0x10);
    r0 = t48;
    r3 = 0;
    r2 = t50;
    r1 = t49;
    r14 = 0;
    if (t48 == 0) goto L_3375f4;
    t51 = *G<u32>(r0 + 8);
    r1 = t51;
    if (t51 != 0) {
    L_33757c:
        t52 = *G<u32>(r1 + 8);
        r0 = r1;
        r1 = t52;
        if (t52 != 0) goto L_33757c;
    }
    *G<u32>(r2 + 8) = r0;
    t53 = *G<u32>(r5 + 0x10);
    t54 = *G<u32>(t53 + 4);
    t55 = *G<u32>(t54 + 0xc);
    r2 = t53;
    r0 = t54;
    r1 = t55;
    if (t55 != 0) {
    L_3375a4:
        t56 = *G<u32>(r1 + 0xc);
        fl_3375a4a = t56;
        fl_3375a4b = 0;
        r0 = r1;
        r1 = t56;
        if (t56 != 0) goto L_3375a4;
    }
    *G<u32>(r2 + 0xc) = r0;
L_3375b8:
    t57 = *G<u32>(r7 + 0x14);
    *G<u32>(r5 + 0x14) = t57;
    r0 = t57;
L_3375c0:
    *G<u8>(r6 + 0x64) = r8;
L_3375c4:
    t58 = *G<u8>(r4 + 0x66);
    *G<u8>(r6 + 0x66) = t58;
    return t58;
L_3375d4:
    *G<u32>(r2 + 8) = r2;
    t59 = *G<u32>(r5 + 0x10);
    *G<u32>(t59 + 0xc) = t59;
    r0 = t59;
    goto L_337460;
L_3375e4:
    *G<u32>(r2 + 8) = r2;
    t60 = *G<u32>(r5 + 0x10);
    *G<u32>(t60 + 0xc) = t60;
    r0 = t60;
    goto L_33750c;
L_3375f4:
    *G<u32>(r2 + 8) = r2;
    t61 = *G<u32>(r5 + 0x10);
    *G<u32>(t61 + 0xc) = t61;
    r0 = t61;
    goto L_3375b8;
}

// 0x337604: machine-generated draft
// not decompiled yet: sub_2A711C, sub_2A72F4
GFUNC(0x337604, u32, sub_337604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A711C(fr + 0, r0, t1 + 0x28, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x337634: machine-generated draft
// not decompiled yet: sub_2A5B00, sub_2A5B24, sub_2A5BB8, sub_2A6F4C, sub_2FF778
GFUNC(0x337634, u32, sub_337634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    *G<u32>(r0) = 0x4cdc70;
    t1 = (u32)sub_2A5BB8(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A5B24(t1 + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A5B24(t2 + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 + 0x1c) = 0;
    *G<u8>(t3 + 0x20) = 0;
    *G<u8>(t3 + 0x21) = 1;
    *G<u8>(t3 + 0x22) = 0;
    t4 = (u32)sub_2FF778(0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t4 != 0) { t5 = (u32)sub_2A5B00(t4); }
    *G<u32>(t3 - 0x40) = ((t4 != 0) ? t5 : t4);
    t7 = (u32)sub_2A6F4C(t3 - 0x44, *G<u32>(r1 + 4), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t3 - 0x44;
}

// 0x3376a0: machine-generated draft
// not decompiled yet: sub_2A6F4C
GFUNC(0x3376a0, u32, sub_3376A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A6F4C(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x3376b4: machine-generated draft
// not decompiled yet: sub_2A6F4C
GFUNC(0x3376b4, u32, sub_3376B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = (u32)sub_2A6F4C(r0, *G<u32>(r1 + 4), r2, r3, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x3376cc: machine-generated draft
// not decompiled yet: sub_2A5ADC
GFUNC(0x3376cc, u32, sub_3376CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cdca0;
    t1 = (u32)sub_2A5ADC(r0 + 8);
    return t1 - 8;
}

// 0x3376e8: machine-generated draft
GFUNC(0x3376e8, u32, sub_3376E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3376ec: machine-generated draft
GFUNC(0x3376ec, u32, sub_3376EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3376f0: machine-generated draft
// not decompiled yet: sub_2A580C, sub_2A7838, sub_2C5810, sub_301214, sub_3033BC
GFUNC(0x3376f0, u32, sub_3376F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_337758{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    *G<u32>(fr + 8) = 0x4cfcb4;
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    *G<u8>(fr + 0xc) = 1;
    *G<u32>(fr + 0x10) = t5;
    t6 = *G<u8>(t5 + 0x2c);
    r5 = r0;
    r4 = 0x4cfcb4;
    r6 = 0;
    r1 = t6;
    r0 = t5;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_337770;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_337770;
        t9 = *G<u32>(0x5410cc);
        cnd_337758 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_337758) goto L_337770;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_337770:
    t12 = *G<u8>(r5 + 0xc);
    r0 = t12;
    if (t12 != 1) {
        t13 = (((r0 != 2) && (r0 != 3)) ? (r0 == 4) : ((r0 == 2) || (r0 == 3)));
        t14 = (((r0 != 2) && (r0 != 3)) ? (r0 == 4) : ((r0 == 2) || (r0 == 3)));
        if (t14 != 0) { t15 = (u32)sub_2C5810(((t13 != 0) ? r5 : r0), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        *G<u32>(fr + 0x20) = 0x80010001;
        t16 = (u32)sub_2A7838(fr + 0x14, fr + 0x20);
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = *G<u32>(t16 + 8);
        t18 = *G<u32>(t16);
        t20 = (u32)sub_2A580C(r5, 1, t18, *G<u32>(t16 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        *G<u32>(fr + 8) = r4;
        t21 = (u32)sub_301214(fr + 8);
        return 1;
    }
    *G<u32>(fr + 8) = r4;
    t23 = (u32)sub_301214(fr + 8);
    return 0;
}

// 0x337800: machine-generated draft
GFUNC(0x337800, u32, sub_337800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x44) = r1;
    *G<u32>(r0 + 0x48) = r2;
    return r0 + 0x44;
}

// 0x33780c: machine-generated draft
// not decompiled yet: sub_2C56A0, sub_349BB8
GFUNC(0x33780c, u32, sub_33780C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_349BB8(r0, r2, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_2C56A0(r1, ((0 == 0) ? 0x365510 : ((0 != 0) ? 0x3608e4 : t1)), fr + 0, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x33785c: machine-generated draft
// not decompiled yet: sub_2FF2F8, sub_2FF444, sub_3006C8, sub_3006D8, sub_300744, sub_300750, sub_3007C8
GFUNC(0x33785c, u32, sub_33785C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    bool cnd_337930{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 1) {
        *G<u8>(fr + 0x40) = 0;
        *G<u32>(fr + 4) = fr + 0x40;
        *G<u32>(fr + 0) = r4;
        t2 = (u32)sub_3007C8(((r5 == 0) ? 0 : ((r5 != 0) ? 1 : 0)), r5, 0, 0x166310, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t3 = xr.s0;
        if (t2 != 0) { t4 = (u32)(s32)*G<s8>(fr + 0x40); }
        r0 = ((t2 != 0) ? t4 : t2);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) goto L_337940;
        t5 = (u32)sub_300750(fr + 8, 0xa, r5, 0, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_300744(fr + 8);
        t7 = *G<u8>(r4 + 0xc);
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        if (t7 == 1) {
        L_3378d8:
            t8 = (u32)sub_2FF444(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t9 = (u32)sub_2FF2F8(t8, 0, 0, 0);
            t10 = (u32)sub_3006D8(fr + 8, 0, 0x16c, 0x4a15e8);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                t11 = *G<u8>(r4 + 0xc);
                r0 = t11;
                if (t11 == 1) goto L_3378d8;
            }
        }
        t12 = (u32)sub_3006C8(fr + 8);
        r0 = t12;
        r1 = 0;
        r14 = 0;
    }
    t13 = *G<u8>(r4 + 0xc);
    r0 = t13;
    if (!((t13 == 2) || (t13 == 3))) {
        cnd_337930 = r0 != 4;
        r0 = ((r0 != 4) ? 0 : r0);
        if (cnd_337930) goto L_337940;
    }
    r0 = 1;
L_337940:
    return r0;
}

// 0x337950: machine-generated draft
// not decompiled yet: sub_2A527C, sub_305CCC
GFUNC(0x337950, u32, sub_337950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A527C(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x337960: machine-generated draft
GFUNC(0x337960, u32, sub_337960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x20);
    *G<u32>(r0 + 0x20) = 0;
    return t1;
}

// 0x337974: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x337974, u32, sub_337974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3379c8{};
    r4 = r0 + 0x30;
    if ((r0 + 0x30) != r1) {
        t1 = *G<u32>(r4 + 0x10);
        t2 = *G<u32>(r1 + 0x10);
        t3 = *G<u32>(t1);
        t4 = *G<u32>(t2);
        r5 = t1;
        r8 = t2;
        r0 = t3;
        r6 = t4;
        goto L_3379a8;
    L_337998:
        *G<u8>(r1 + 8) = *G<u8>(r6 + 8);
        t6 = *G<u32>(r1);
        t7 = *G<u32>(r6);
        r0 = t6;
        r6 = t7;
    L_3379a8:
        r1 = r0;
        if ((r0 != r5) && (r6 != r8)) goto L_337998;
        if (r6 != r8) goto L_337a14;
        if (r0 != r5) {
        L_3379c8:
            t8 = *G<u32>(r4 + 0x10);
            cnd_3379c8 = r0 == t8;
            r2 = t8;
            r1 = r0;
            r0 = ((r0 == t8) ? t8 : r0);
            if (!(cnd_3379c8)) {
                t9 = *G<u32>(r1);
                t10 = *G<u32>(r1 + 4);
                *G<u32>(t10) = *G<u32>(r1);
                t12 = *G<u32>(r1);
                t13 = *G<u32>(r1 + 4);
                *G<u32>(t12 + 4) = t13;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t15 = *G<u32>(r4 + 4);
                *G<u32>(r1) = t15;
                *G<u32>(r4 + 4) = r1;
                r0 = t9;
                r2 = t15;
                r3 = t13;
            }
            if (r0 != r5) goto L_3379c8;
        }
    }
    return r0;
L_337a14:
    t16 = *G<u32>(r4 + 4);
    if (t16 != 0) { t17 = *G<u32>(t16); }
    if (t16 != 0) { *G<u32>(r4 + 4) = ((t16 != 0) ? t17 : r2); }
    r0 = t16;
    r7 = r6 + 8;
    r2 = ((t16 != 0) ? t17 : r2);
    if (t16 == 0) {
        t18 = *G<u32>(r4 + 8);
        t19 = *G<u32>(r4 + 0xc);
        r0 = t18;
        r1 = t19;
        if (t18 == t19) {
            t20 = *G<u32>(r4);
            r0 = t20;
            r9 = ((t20 == 0) ? 0x20 : r9);
            if (t20 != 0) {
                t21 = *G<u32>(r0 + 4);
                t22 = (((t21 + 0x20) <= ((t21 + (t21 >> 1)) + (t21 >> 3))) ? ((t21 + (t21 >> 1)) + (t21 >> 3)) : (t21 + 0x20));
                r0 = t21;
                r9 = t22;
                r1 = (t21 + (t21 >> 1)) + (t21 >> 3);
            }
            t23 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t24 = (u32)sub_2FF77C((r9 + (r9 << 1)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t23 + 8) = t24;
            *G<u32>(t23) = *G<u32>(r4);
            *G<u32>(t23 + 4) = r9;
            *G<u32>(r4) = t23;
            t26 = *G<u32>(t23 + 8);
            *G<u32>(r4 + 8) = t26;
            *G<u32>(r4 + 0xc) = t26 + ((r9 + (r9 << 1)) << 2);
            r0 = t26;
            r1 = r9 + (r9 << 1);
            r2 = t26 + ((r9 + (r9 << 1)) << 2);
            r3 = 0;
            r14 = 0;
            r10 = t23;
        }
        t27 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 8) = t27 + 0xc;
        r0 = t27;
        r2 = t27 + 0xc;
    }
    if ((r0 + 8) != 0) { t28 = *G<u8>(r7); }
    if ((r0 + 8) != 0) { *G<u8>(r0 + 8) = (((r0 + 8) != 0) ? t28 : r2); }
    *G<u32>(r0) = r5;
    t29 = *G<u32>(r5 + 4);
    *G<u32>(r0 + 4) = t29;
    *G<u32>(*G<u32>(r5 + 4)) = r0;
    *G<u32>(r5 + 4) = r0;
    t31 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t31 + 1;
    t32 = *G<u32>(r6);
    r1 = t31 + 1;
    r2 = t29;
    r0 = t31;
    r6 = t32;
    if (t32 != r8) goto L_337a14;
    return r0;
}

// 0x337ae8: machine-generated draft
// not decompiled yet: sub_2A5208
GFUNC(0x337ae8, u32, sub_337AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_337b24{};
    t1 = *G<u32>(r0 + 0x20);
    if (t1 != 0) { *G<u32>(r0 + 0x20) = 0; }
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    t2 = *G<u32>(r0 + 0x40);
    t3 = *G<u32>(t2);
    r1 = t1;
    r4 = r0;
    r2 = t2;
    r0 = t3;
    if (t3 != t2) {
    L_337b24:
        t4 = *G<u32>(r4 + 0x40);
        cnd_337b24 = r0 == t4;
        r1 = r0;
        r0 = t4;
        if (!(cnd_337b24)) {
            t5 = *G<u32>(r1);
            t6 = *G<u32>(r1 + 4);
            *G<u32>(t6) = *G<u32>(r1);
            t8 = *G<u32>(r1);
            t9 = *G<u32>(r1 + 4);
            *G<u32>(t8 + 4) = t9;
            *G<u32>(r4 + 0x44) = *G<u32>(r4 + 0x44) - 1;
            t11 = *G<u32>(r4 + 0x34);
            *G<u32>(r1) = t11;
            *G<u32>(r4 + 0x34) = r1;
            r0 = t5;
            r3 = t11;
            r12 = t9;
        }
        if (r0 != r2) goto L_337b24;
    }
    t12 = (u32)sub_2A5208(r4 + 0x10, 0x4b6c78, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A5208(r4 + 0x18, 0x4b6c78, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x337b88: machine-generated draft
// not decompiled yet: sub_2A5158, sub_2A51B4, sub_2A546C, sub_2FF77C
GFUNC(0x337b88, u32, sub_337B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cdccc;
    *G<u32>(t1 + 8) = r1;
    *G<u32>(t1 + 0xc) = 0;
    t2 = (u32)sub_2A51B4(t1 + 0x10, t1 + 8, 0, r3, f0, f1);
    t3 = (u32)sub_2A5158(t2 + 8, 0x337c44, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 + 8) = r2;
    *G<u32>(t3 + 0xc) = 0;
    *G<u32>(t3 + 0x10) = 0;
    *G<u32>(t3 + 0x14) = 0;
    *G<u32>(t3 + 0x18) = 0;
    *G<u32>(t3 + 0x1c) = 0;
    *G<u32>(t3 + 0x20) = 0;
    *G<u32>(t3 + 0x24) = 0;
    *G<u32>(t3 + 0x28) = 0;
    *G<u32>(t3 + 0x2c) = 0;
    t4 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 + 8) = t5;
    *G<u32>(t4) = *G<u32>(t3 + 0x18);
    *G<u32>(t4 + 4) = 1;
    *G<u32>(t3 + 0x18) = t4;
    t7 = *G<u32>(t4 + 8);
    *G<u32>(t3 + 0x20) = t7;
    *G<u32>(t3 + 0x24) = t7 + 0xc;
    *G<u32>(t3 + 0x28) = t7;
    *G<u32>(t3 + 0x20) = t7 + 0xc;
    *G<u32>(t7) = t7;
    t8 = *G<u32>(t3 + 0x28);
    *G<u32>(t8 + 4) = t8;
    return t3 - 0x18;
}

// 0x337c48: machine-generated draft
// not decompiled yet: sub_305CCC, sub_337C58
GFUNC(0x337c48, u32, sub_337C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_337C58(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x337c58: machine-generated draft
// not decompiled yet: sub_2A526C, sub_2A74F4, sub_305CD0, sub_337AE8
GFUNC(0x337c58, u32, sub_337C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_337c8c{};
    *G<u32>(r0) = 0x4cdccc;
    t1 = (u32)sub_337AE8(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x40);
    r4 = r0 + 0x30;
    r1 = t2;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r2);
        r0 = t3;
        if (t3 != r1) {
        L_337c8c:
            t4 = *G<u32>(r4 + 0x10);
            cnd_337c8c = r0 == t4;
            r3 = t4;
            r1 = r0;
            r0 = ((r0 == t4) ? t4 : r0);
            if (!(cnd_337c8c)) {
                t5 = *G<u32>(r1);
                t6 = *G<u32>(r1 + 4);
                *G<u32>(t6) = *G<u32>(r1);
                t8 = *G<u32>(r1);
                t9 = *G<u32>(r1 + 4);
                *G<u32>(t8 + 4) = t9;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t11 = *G<u32>(r4 + 4);
                *G<u32>(r1) = t11;
                *G<u32>(r4 + 4) = r1;
                r0 = t5;
                r3 = t11;
                r12 = t9;
            }
            if (r0 != r2) goto L_337c8c;
        }
        t12 = *G<u32>(r4 + 0x10);
        t13 = *G<u32>(r4 + 4);
        *G<u32>(t12) = t13;
        *G<u32>(r4 + 4) = t12;
        t14 = *G<u32>(r4);
        r0 = t14;
        r1 = t13;
        if (t14 != 0) {
        L_337cf0:
            *G<u32>(r4) = *G<u32>(r0);
            t17 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t19 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t20 = xr.r1;
            t21 = *G<u32>(r4);
            r5 = r0;
            r1 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t21;
            if (t21 != 0) goto L_337cf0;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    t22 = (u32)sub_2A74F4(r4 - 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t23 = (u32)sub_2A74F4(t22 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_2A526C(t23 - 0x10);
}

// 0x337d50: machine-generated draft
GFUNC(0x337d50, u32, sub_337D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 5) = 2;
    return r0;
}

// 0x337d68: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x337d68, u32, sub_337D68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x337d6c: machine-generated draft
GFUNC(0x337d6c, u32, sub_337D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x337d70: machine-generated draft
GFUNC(0x337d70, u32, sub_337D70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cdcec;
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x337d98: machine-generated draft
GFUNC(0x337d98, u32, sub_337D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cdcec;
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x337dbc: machine-generated draft
// not decompiled yet: sub_2A50EC, sub_2A5118, sub_2A512C, sub_2A7BD4
GFUNC(0x337dbc, u32, sub_337DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_2A512C(fr + 0);
    t2 = *G<u32>(r1 + 8);
    t4 = (u32)sub_2A5118(fr + 0, t2, *G<u32>(r1 + 0xc), 0, f0, f1);
    t5 = (u32)sub_2A50EC(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2A7BD4(r2, fr + 0x58, 0x10, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x337e0c: machine-generated draft
GFUNC(0x337e0c, u32, sub_337E0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x10;
}

// 0x337e14: machine-generated draft
// not decompiled yet: sub_2A50EC, sub_2A5118, sub_2A512C
GFUNC(0x337e14, u32, sub_337E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_337e14{}, cnd_337e3c{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_2A512C(fr + 0);
    cnd_337e14 = (s32)r3 <= (s32)0;
    r6 = r1;
    r7 = r2;
    r5 = r3;
    r0 = t1;
    r14 = 0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_337e14)) {
    L_337e3c:
        t2 = *G<u32>(r7 + (r4 << 2));
        t4 = (u32)sub_2A5118(fr + 0, *G<u32>(r6 + (r4 << 2)), t2, 0, f0, f1);
        cnd_337e3c = (s32)r5 > (s32)(r4 + 1);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_337e3c) goto L_337e3c;
    }
    t5 = (u32)sub_2A50EC(fr + 0, 0, 0, 0, f0, f1);
    return *G<u32>(fr + 0x58);
}

// 0x337e6c: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x337e6c, u32, sub_337E6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x337e7c: machine-generated draft
GFUNC(0x337e7c, u32, sub_337E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x337e84;
}

// 0x337e90: machine-generated draft
// not decompiled yet: sub_2A5EF4, sub_361DAC
GFUNC(0x337e90, u32, sub_337E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_361DAC(fr + 0x10);
    t2 = *G<u32>(fr + 0x10);
    t3 = *G<u32>(fr + 0x14);
    t4 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    *G<u8>(fr + 0) = 1;
    t5 = (u32)sub_2A5EF4(fr + 4, fr + 0);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = fr + 4;
    r14 = 0;
    r0 = t5;
    r1 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0xc);
        r0 = t6;
        if (t6 == 0) {
            t7 = *G<u32>(0x5d4c4c);
            if (t7 != 0) { t8 = *G<u32>(t7 + 0xc); }
            if ((t7 != 0) && (((t7 != 0) ? t8 : t7) != 0)) { t9 = *G<u32>(((t7 != 0) ? t8 : t7) + 0x9c); }
            *G<u32>(r4 + 0xc) = (((t7 != 0) && (((t7 != 0) ? t8 : t7) != 0)) ? t9 : 0);
            r0 = ((t7 != 0) ? t8 : t7);
            r1 = (((t7 != 0) && (((t7 != 0) ? t8 : t7) != 0)) ? t9 : 0);
        }
    }
    t10 = *G<u32>(fr + 4);
    t11 = *G<u32>(fr + 8);
    t12 = *G<u32>(fr + 0xc);
    *G<u32>(r5) = t10;
    *G<u32>(r5 + 4) = t11;
    *G<u32>(r5 + 8) = t12;
    return t10;
}

// 0x337f18: machine-generated draft
// not decompiled yet: sub_2A5094, sub_301214, sub_301288, sub_361DC8
GFUNC(0x337f18, u32, sub_337F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_337f9c{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_361DC8(r0, 0, 0, r3);
    t2 = (u32)sub_2A5094();
    t3 = (u32)sub_301288(fr + 0, t2, 0, 0);
    t6 = vcall(r0, 20);
    t7 = *G<u32>(r0 + 0x5c);
    t8 = *G<u32>(t7 + 8);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t8;
    r0 = t7;
    if (t8 != t7) {
    L_337f58:
        t9 = *G<u32>(r4 + 0x34);
        t12 = vcall(t9, 15, 4, *G<u32>(*G<u32>(t9) + 0x3c), r3);
        t13 = *G<u32>(r4 + 0xc);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
        L_337f78:
            t14 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t14;
            if (t14 != 0) goto L_337f78;
        } else {
            t15 = *G<u32>(r4 + 4);
            t16 = *G<u32>(t15 + 0xc);
            r0 = t15;
            r2 = t16;
            if (r4 == t16) {
            L_337f9c:
                t17 = *G<u32>(r0 + 4);
                t18 = *G<u32>(t17 + 0xc);
                cnd_337f9c = r0 == t18;
                r4 = r0;
                r1 = t18;
                r0 = t17;
                if (cnd_337f9c) goto L_337f9c;
            }
            t19 = *G<u32>(r4 + 0xc);
            r1 = t19;
            r4 = ((t19 != r0) ? r0 : r4);
        }
        t20 = *G<u32>(r5 + 0x5c);
        r0 = t20;
        if (r4 != t20) goto L_337f58;
    }
    t23 = vcall(r5, 21, *G<u32>(*G<u32>(r5) + 0x54), r2, r3);
    *G<u32>(fr + 0) = 0x4cfcb4;
    t24 = (u32)sub_301214(fr + 0);
    return 1;
}

// 0x337ff8: machine-generated draft
// not decompiled yet: sub_2A5084, sub_2A5094, sub_301214, sub_301288, sub_3381A4
GFUNC(0x337ff8, u32, sub_337FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A5094();
    t2 = (u32)sub_301288(fr + 0, t1, 0, r3);
    t3 = *G<u16>(r0 + 0x90);
    if (t3 == 0) { t4 = *G<u32>(r0 + 0xc); }
    if (t3 == 0) { t5 = *G<u16>(((t3 == 0) ? t4 : t2) + 0xc0); }
    t6 = (u32)sub_3381A4(r0, r1, ((t3 == 0) ? t5 : t3), 1);
    if (t6 != 0) { t7 = (u32)sub_2A5084(t6); }
    *G<u32>(fr + 0) = 0x4cfcb4;
    t8 = (u32)sub_301214(fr + 0);
    return t6;
}

// 0x338060: machine-generated draft
// not decompiled yet: sub_2A5084, sub_2A5094, sub_301214, sub_301288
GFUNC(0x338060, u32, sub_338060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(0x54cc6d);
    r0 = t1;
    r4 = r1;
    if (t1 != 0) {
        t2 = (u32)sub_2A5094();
        t3 = (u32)sub_301288(fr + 0, t2, 0, r3);
        t4 = (u32)sub_2A5084(r4);
        *G<u32>(fr + 0) = 0x4cfcb4;
        t5 = (u32)sub_301214(fr + 0);
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    } else {
        t7 = (u32)sub_2A5084(r1);
        r0 = t7;
        r1 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x3380c4: machine-generated draft
// not decompiled yet: sub_2A4E28, sub_2A5094, sub_301214, sub_301288, sub_370130
GFUNC(0x3380c4, u32, sub_3380C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(0x54cc6d);
    r6 = r0;
    r7 = 0x54cc6d;
    r4 = 0x4cfcb4;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) goto L_338158;
    t2 = (u32)sub_2A5094();
    t3 = (u32)sub_301288(fr + 0, t2, 0, r3);
    t4 = (u32)sub_370130(r5);
    t5 = *G<u8>(r7);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_2A5094();
        t7 = (u32)sub_301288(fr + 0xc, t6, 0, r3);
        t8 = (u32)sub_2A4E28(r6, r5, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0xc) = r4;
        t9 = (u32)sub_301214(fr + 0xc);
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_338144;
    }
L_338138:
    t11 = (u32)sub_2A4E28(r6, r5, r2, r3, f0, f1);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_338144:
    *G<u32>(fr + 0) = r4;
    t12 = (u32)sub_301214(fr + 0);
    return t12;
L_338158:
    t14 = (u32)sub_370130(r1);
    t15 = *G<u8>(r7);
    r0 = t15;
    r1 = 0;
    r14 = 0;
    if (t15 != 0) {
        t16 = (u32)sub_2A5094();
        t17 = (u32)sub_301288(fr + 0, t16, 0, r3);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_338138;
    }
    return sub_2A4E28(r6, r5, r2, r3, f0, f1);
}

// 0x3381a4: machine-generated draft
// not decompiled yet: sub_2A4D38, sub_2A4D58, sub_2A4DE8, sub_2A4E04, sub_2A5094, sub_2A5B00, sub_2A6FD8, sub_2FF778, sub_301214, sub_301288, sub_33E538, sub_40F6BC, sub_481D08
GFUNC(0x3381a4, u32, sub_3381A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3383bc{};
    const Frame fr(264);   // 264 bytes of locals
    t1 = (u32)sub_2A5094();
    t2 = (u32)sub_301288(fr + 0x60, t1, 0, r3);
    t3 = (u32)sub_2A5B00(fr + 0x70);
    t4 = (u32)sub_40F6BC(r1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r7 = r1;
    r6 = r2;
    r4 = 0;
    r14 = 0;
    r3 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2A4E04(r7, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(fr + 0xc0) = t5;
        t6 = (u32)sub_2A4DE8(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_2A4D58(r5 + 0x4c, t6, fr + 0xc0);
        r4 = t7;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) {
            t8 = (u32)sub_2FF778(0x220, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t8 == 0) ? 0 : r4);
            if (t8 != 0) {
                t9 = (u32)sub_33E538(r0, r5, r7, r5 + 0x98, f0, f1, 0, 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t9;
                r14 = 0;
                r4 = t9;
            }
            *G<u16>(r4 + 0x86) = r6;
            t10 = (u32)sub_2A4E04(r7, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t11 = (u32)sub_2A4DE8(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t12 = (u32)sub_2A4D38(fr + 0x40, t11);
            t13 = (u32)sub_2A5B00(fr + 0x18);
            t14 = (u32)sub_2A6FD8(t13, t12);
            *G<u8>(t13 + 0x20) = t10;
            t15 = (u32)sub_2A4D38(fr + 0x98, t13);
            *G<u8>(t15 + 0x20) = *G<u8>(t13 + 0x20);
            *G<u32>(t15 + 0x24) = r4;
            t17 = *G<u32>(r5 + 0x5c);
            *G<u32>(fr + 0xc8) = t17;
            t18 = *G<u32>(t17 + 4);
            r11 = r5 + 0x4c;
            r0 = t15;
            r1 = 1;
            r2 = t18;
            r3 = t17;
            r14 = 0;
            r7 = t10;
            r8 = fr + 0x98;
            r6 = t13;
            r9 = t12;
            r5 = fr + 0x90;
            if (t18 != 0) {
                t19 = *G<u32>(r0 + 8);
                t20 = *G<u16>(r0 + 6);
                r10 = t19;
                r14 = t20;
                r6 = t19;
                r12 = t20;
            L_3382cc:
                t21 = *G<u16>(r2 + 0x16);
                t22 = *G<u32>(r2 + 0x18);
                t23 = r6;
                t24 = t22;
                t25 = ((r12 >= t21) ? 0 : 1);
                r7 = t21;
                r8 = t22;
                r1 = ((((s64)(s32)t23 - (s32)t24 - t25) < 0) ? 1 : (r2 + 0x10));
                r9 = (t23 - t24) - t25;
                r3 = r2;
                if (!(((s64)(s32)t23 - (s32)t24 - t25) < 0)) {
                    r1 = (((r10 != r8) || (r14 != r7)) ? 0 : r1);
                    if ((r10 != r8) || (r14 != r7)) goto L_338320;
                    t26 = *G<u8>(r0 + 0x20);
                    t27 = *G<u8>(r1 + 0x20);
                    r7 = t26;
                    r1 = ((t26 >= t27) ? 0 : ((t26 < t27) ? 1 : t27));
                    if (((t26 >= t27) ? 0 : ((t26 < t27) ? 1 : t27)) == 0) goto L_338320;
                }
                r2 = *G<u32>(r3 + 8);
                goto L_338324;
            L_338320:
                r2 = *G<u32>(r3 + 0xc);
            L_338324:
                if (r2 != 0) goto L_3382cc;
            }
            t30 = *G<u8>(r11 + 0x18);
            r12 = t30;
            r14 = 0;
            if (t30 == 0) {
                r10 = r3;
                if (r1 != 0) {
                    t32 = *G<u32>(*G<u32>(fr + 0xc8) + 8);
                    r1 = t32;
                    r12 = r10;
                    if (r10 == t32) goto L_33840c;
                    t33 = *G<u8>(r12);
                    r1 = t33;
                    if (t33 == 0) {
                        t34 = *G<u32>(r3 + 4);
                        t35 = *G<u32>(t34 + 4);
                        if (t35 == r3) { t36 = *G<u32>(r3 + 0xc); }
                        r1 = t34;
                        r12 = t35;
                        r10 = ((t35 == r3) ? t36 : r10);
                        if (t35 == r3) goto L_3383d0;
                    }
                    t37 = *G<u32>(r3 + 8);
                    r10 = t37;
                    r1 = r3;
                    if (t37 != 0) {
                        t38 = *G<u32>(r10 + 0xc);
                        r1 = t38;
                        if (t38 == 0) goto L_3383d0;
                    L_338398:
                        t39 = *G<u32>(r1 + 0xc);
                        r10 = r1;
                        r1 = t39;
                        if (t39 != 0) goto L_338398;
                    } else {
                        t40 = *G<u32>(r1 + 4);
                        t41 = *G<u32>(t40 + 8);
                        r10 = t40;
                        r12 = t41;
                        if (r3 == t41) {
                        L_3383bc:
                            t42 = *G<u32>(r10 + 4);
                            t43 = *G<u32>(t42 + 8);
                            cnd_3383bc = r10 == t43;
                            r1 = r10;
                            r12 = t43;
                            r10 = t42;
                            if (cnd_3383bc) goto L_3383bc;
                        }
                    }
                }
            L_3383d0:
                t44 = *G<u16>(r10 + 0x16);
                t45 = *G<u16>(r0 + 6);
                t46 = *G<u32>(r10 + 0x18);
                t47 = *G<u32>(r0 + 8);
                t48 = t46;
                t49 = t47;
                t50 = ((t44 >= t45) ? 0 : 1);
                r7 = t44;
                r6 = t45;
                r8 = t46;
                r12 = t47;
                r9 = (t48 - t49) - t50;
                r1 = r10 + 0x10;
                if (!(((s64)(s32)t48 - (s32)t49 - t50) < 0)) {
                    if ((r8 != r12) || (r7 != r6)) goto L_338430;
                    t51 = *G<u8>(r1 + 0x20);
                    t52 = *G<u8>(r0 + 0x20);
                    r12 = t51;
                    r1 = t52;
                    if (t51 >= t52) goto L_338430;
                }
            }
        L_33840c:
            *G<u32>(fr + 0) = r0;
            t53 = (u32)sub_481D08(fr + 0x10, r11, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t54 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x90) = t54;
            *G<u8>(r5 + 4) = 1;
            r1 = t54;
            r0 = 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_338438;
        L_338430:
            *G<u32>(fr + 0x90) = r10;
            *G<u8>(r5 + 4) = r14;
        L_338438:
            r0 = fr + 0x40;
        }
    }
    *G<u32>(fr + 0x60) = 0x4cfcb4;
    t55 = (u32)sub_301214(fr + 0x60);
    return r4;
}

// 0x338480: machine-generated draft
// not decompiled yet: sub_3033BC, sub_361E48
GFUNC(0x338480, u32, sub_338480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_3384b0{};
    t1 = *G<u8>(r0 + 0x104);
    r4 = r0;
    r1 = t1;
    r0 = r0 + 0xd8;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_3384c8;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_3384c8;
        t4 = *G<u32>(0x5410cc);
        cnd_3384b0 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_3384b0) goto L_3384c8;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3384c8:
    return sub_361E48(r4);
}

// 0x3384d8: machine-generated draft
// not decompiled yet: sub_2A4E28, sub_2A5094, sub_301214, sub_301288
GFUNC(0x3384d8, u32, sub_3384D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(0x54cc6d);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A5094();
        t3 = (u32)sub_301288(fr + 0, t2, 0, r3);
        t4 = (u32)sub_2A4E28(r4, r5, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0x4cfcb4;
        t5 = (u32)sub_301214(fr + 0);
        return t5;
    }
    return sub_2A4E28(r4, r1, r2, r3, f0, f1);
}

// 0x338544: machine-generated draft
// not decompiled yet: sub_2A4D1C
GFUNC(0x338544, u32, sub_338544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A4D1C(r1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return ((t1 != 1) ? 0 : t1);
}

// 0x33855c: machine-generated draft
// not decompiled yet: sub_303398
GFUNC(0x33855c, u32, sub_33855C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_338590{};
    t1 = *G<u8>(r0 + 0x104);
    r4 = r0;
    r1 = t1;
    r0 = r0 + 0xd8;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_3385a8;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_3385a8;
        t4 = *G<u32>(0x5410cc);
        cnd_338590 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_338590) goto L_3385a8;
    }
    return sub_303398(r0);
L_3385a8:
    return r0;
}

// 0x3385b0: machine-generated draft
// not decompiled yet: sub_2A5094, sub_301214, sub_301288
GFUNC(0x3385b0, u32, sub_3385B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t4{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(0x54cc6d);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) goto L_338660;
    t2 = (u32)sub_2A5094();
    t3 = (u32)sub_301288(fr + 0, t2, 0, r3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_3385dc:
    t4 = *G<u32>(r4 + 0x7c);
    r0 = t4;
    if (t4 != 0) {
        t7 = *G<u32>(*G<u32>(*G<u32>(r4 + 0x78)) + 8);
        r0 = t7;
        if (t7 != 0) {
            t10 = vcall(r0, 23, *G<u32>(*G<u32>(r0) + 0x5c), r2, r3);
            r1 = 0;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t11 = *G<u32>(r4 + 0x78);
        t12 = *G<u32>(t11);
        r2 = t11;
        r1 = r4 + 0x68;
        r0 = t12;
        if (t12 == t11) goto L_3385dc;
        t13 = *G<u32>(r0);
        *G<u32>(*G<u32>(r0 + 4)) = t13;
        t15 = *G<u32>(r0);
        t16 = *G<u32>(r0 + 4);
        *G<u32>(t15 + 4) = t16;
        *G<u32>(r1 + 0x14) = *G<u32>(r1 + 0x14) - 1;
        t18 = *G<u32>(r1 + 4);
        *G<u32>(r0) = t18;
        *G<u32>(r1 + 4) = r0;
        r2 = t18;
        r3 = t16;
        goto L_3385dc;
    }
    *G<u32>(fr + 0) = 0x4cfcb4;
    t19 = (u32)sub_301214(fr + 0);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_338658:
    return r0;
L_338660:
    t21 = *G<u32>(r4 + 0x7c);
    r0 = t21;
    if (t21 == 0) goto L_338658;
    t24 = *G<u32>(*G<u32>(*G<u32>(r4 + 0x78)) + 8);
    r0 = t24;
    if (t24 != 0) {
        t27 = vcallx(r0, 23, *G<u32>(*G<u32>(r0) + 0x5c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = *G<u32>(r4 + 0x78);
    t29 = *G<u32>(t28);
    r2 = t28;
    r1 = r4 + 0x68;
    r0 = t29;
    if (t29 == t28) goto L_338660;
    t30 = *G<u32>(r0);
    *G<u32>(*G<u32>(r0 + 4)) = t30;
    t32 = *G<u32>(r0);
    t33 = *G<u32>(r0 + 4);
    *G<u32>(t32 + 4) = t33;
    *G<u32>(r1 + 0x14) = *G<u32>(r1 + 0x14) - 1;
    t35 = *G<u32>(r1 + 4);
    *G<u32>(r0) = t35;
    *G<u32>(r1 + 4) = r0;
    r2 = t35;
    r3 = t33;
    goto L_338660;
}

// 0x3386d4: machine-generated draft
// not decompiled yet: sub_2A4550, sub_2A4700, sub_2A4730, sub_2A4764, sub_2A47DC, sub_2A48DC, sub_2A4A5C, sub_2A4BA0, sub_2A4D58, sub_2A4E28, sub_2A5094, sub_2A6FD8, sub_2FF778, sub_301214, sub_301288, sub_3381A4, sub_33D014, sub_33D878
GFUNC(0x3386d4, u32, sub_3386D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t100{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t44{}, t45{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t46{}, t47{}, t48{}, t49{};
    const Frame fr(168);   // 168 bytes of locals
    r5 = r3;
    r4 = r0;
    r11 = r1;
    r8 = r2;
    if (r3 != 0) {
        t1 = *G<u32>(r5 + 0x78);
        r0 = t1;
        r9 = r5 + 0x40;
        if (t1 != 0) goto L_338b74;
        t2 = (u32)sub_2A5094();
        t3 = (u32)sub_301288(fr + 4, t2, 0, r3);
        t4 = *G<u16>(r5 + 0x22);
        r0 = t4;
        r1 = t4 & 0xf;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r7 = 0x4cfcb4;
        if ((t4 & 0xf) != 0) {
            r10 = 1;
            if (r1 == 1) goto L_33886c;
            if (r1 == 5) goto L_338a4c;
            t7 = vcall(r4, 20, *G<u32>(*G<u32>(r4) + 0x50), r2, r3);
            *G<u8>(fr + 0x10) = r8;
            t8 = (u32)sub_2A4D58(r4 + 0x4c, r9, fr + 0x10);
            t11 = vcall(r4, 21);
            t104 = xr.s3;
            t103 = xr.s2;
            t102 = xr.s1;
            t101 = xr.s0;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t101;
            f1 = t102;
            f2 = t103;
            f3 = t104;
            r6 = t8;
            if (t8 == 0) goto L_338b68;
            t12 = *G<u8>(0x59ead1);
            r0 = t12;
            if (t12 == 0) goto L_338abc;
            t13 = (u32)sub_33D878(r6, r5);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 0) goto L_338abc;
            t14 = (u32)sub_2A4BA0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_338910;
        }
        if ((r0 & 0x10) != 0) {
            t17 = vcall(r4, 20, *G<u32>(*G<u32>(r4) + 0x50), r2, r3);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3388dc;
        }
        *G<u32>(fr + 0) = fr + 0x10;
        t18 = (u32)sub_2A4A5C(r4, r9, r8, r5, f0, 0.0f, *G<u32>(fr + 0));
        r0 = t18;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t18 == 3) goto L_338910;
        t19 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        r6 = ((t19 == 0) ? 0 : r6);
        if (t19 != 0) {
            *G<u32>(fr + 0) = r9;
            t20 = (u32)sub_2A48DC(r0, 0, 0, 0x10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t20;
            r14 = 0;
            r6 = t20;
        }
        *G<u8>(r6 + 0x7f) = *G<u8>(r5 + 0x7f);
        *G<u16>(r6 + 0x30) = *G<u16>(r5 + 0x30);
        *G<u32>(r6 + 0x34) = *G<u32>(fr + 0x10);
        t24 = (u32)sub_2A6FD8(r6 + 0x40, r5 + 0x40);
        *G<u32>(fr + 0) = r9;
        t25 = (u32)sub_2A47DC(r4, r11, r8, r6, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        t26 = (u32)sub_2A4BA0(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_338b68;
    L_33886c:
        *G<u32>(fr + 0) = fr + 0x10;
        t27 = (u32)sub_2A4A5C(r4, r9, r8, r5, f0, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t27 == 3) goto L_338910;
        t28 = *G<u32>(r5 + 0x28);
        t29 = *G<u32>(fr + 0x10);
        r0 = t28;
        r1 = t29;
        if (t28 != t29) {
            t30 = *G<u16>(r5 + 0x22);
            t31 = ((t30 & 0xf) == 0) || ((((t30 & 0xf) != 0) ? (t30 & 0xf) : r1) == 5);
            r0 = t30;
            r1 = (((t30 & 0xf) != 0) ? (t30 & 0xf) : r1);
            if (t31 == 0) {
                if ((r0 & 0x200) == 0) goto L_338b44;
            }
        }
        t34 = vcallx(r4, 20, *G<u32>(*G<u32>(r4) + 0x50), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t35 = *G<u16>(r5 + 0x22);
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t35 & 0x10) == 0) goto L_338928;
    L_3388dc:
        *G<u8>(fr + 0) = r8;
        t36 = (u32)sub_2A4D58(r4 + 0x4c, r9, fr + 0);
        r2 = 0;
        r1 = 0;
        r0 = t36;
        r3 = 0;
        r14 = 0;
        r6 = t36;
    L_3388f4:
        t39 = vcallx(r4, 21, *G<u32>(*G<u32>(r4) + 0x54), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 == 0) goto L_338b68;
        goto L_338b10;
    L_338910:
        *G<u32>(fr + 4) = r7;
        t40 = (u32)sub_301214(fr + 4);
        return 1;
    L_338928:
        t44 = vcallx(r4, 21, *G<u32>(*G<u32>(r4) + 0x54), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t49 = xr.s3;
        t48 = xr.s2;
        t47 = xr.s1;
        t46 = xr.s0;
        t45 = *G<u32>(r5 + 0x3c);
        t50 = (u32)sub_2A4764(fr + 0x10, 0, 0, 0, t46, t47, 0, 0, t48, t49);
        t51 = (u32)sub_2A4730(fr + 0x10, r9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_2A4700(fr + 0x10, r8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_3381A4(r4, fr + 0x10, r11, 0);
        t54 = *G<u32>(r4 + 8);
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t53;
        r8 = t45;
        if (t54 != 0) {
            t55 = *G<u32>(r8 + 0xc);
            *G<u32>(fr + 0) = r6;
            t56 = *G<u32>(r0);
            t57 = *G<u32>(t56 + 0x18);
            r1 = t56;
            r12 = t57;
            if (t55 != 0) {
                t58 = fcallx(r12, r0, r4, r6 + 8, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t108 = xr.s3;
                t107 = xr.s2;
                t106 = xr.s1;
                t105 = xr.s0;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t58;
                r14 = 0;
                f0 = t105;
                f1 = t106;
                f2 = t107;
                f3 = t108;
            } else {
                t59 = fcallx(r12, r0, r4, r6 + 8, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t112 = xr.s3;
                t111 = xr.s2;
                t110 = xr.s1;
                t109 = xr.s0;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t59;
                r14 = 0;
                f0 = t109;
                f1 = t110;
                f2 = t111;
                f3 = t112;
            }
            if (r0 == 0) {
                t60 = *G<u8>(0x54cc6d);
                r0 = t60;
                r8 = r4;
                if (t60 != 0) {
                    t61 = (u32)sub_2A5094();
                    t62 = (u32)sub_301288(fr + 0x78, t61, 0, r3);
                    t63 = (u32)sub_2A4E28(r8, r6, 0, 0, 0.0f, 0.0f);
                    *G<u32>(fr + 0x78) = r7;
                    t64 = (u32)sub_301214(fr + 0x78);
                    t65 = xr.r1;
                    r0 = t64;
                    r1 = t65;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                } else {
                    t66 = (u32)sub_2A4E28(r4, r6, r2, r3, f0, f1);
                    r1 = 0;
                    r0 = t66;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                r6 = 0;
            }
        }
        t67 = (u32)sub_2A4550(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (r6 != 0) { t69 = *G<u8>(r5 + 0x7f); }
        if ((r6 != 0) && (((r6 != 0) ? t69 : t67) != 0)) { *G<u8>(r6 + 0xf9) = r10; }
        t72 = vcallx(r4, 20, *G<u32>(*G<u32>(r4) + 0x50), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3388f4;
    L_338a4c:
        t73 = *G<u32>(r4 + 8);
        t74 = *G<u32>(r5 + 0x3c);
        r0 = t73;
        r6 = t74;
        if (t73 == 0) goto L_338b68;
        t75 = (u32)sub_2A4764(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t76 = (u32)sub_2A4730(fr + 0x10, r9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t77 = *G<u32>(r6 + 0xc);
        t78 = *G<u32>(r4 + 8);
        t79 = *G<u32>(t78);
        t80 = *G<u32>(t79 + 8);
        r0 = t78;
        r1 = t79;
        r2 = 0;
        r3 = fr + 0x10;
        r12 = t80;
        r14 = 0;
        if (t77 == 0) goto L_338aac;
        t81 = fcallx(r12, r0, r4, r6, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t116 = xr.s3;
        t115 = xr.s2;
        t114 = xr.s1;
        t113 = xr.s0;
        r2 = 0;
        r1 = 0;
        r0 = t81;
        r3 = 0;
        r14 = 0;
        f0 = t113;
        f1 = t114;
        f2 = t115;
        f3 = t116;
    L_338a98:
        t82 = (u32)sub_2A4550(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t83 = xr.r1;
        r0 = t82;
        r1 = t83;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_338b68;
    L_338aac:
        t84 = fcallx(r12, r0, r4, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t120 = xr.s3;
        t119 = xr.s2;
        t118 = xr.s1;
        t117 = xr.s0;
        r2 = 0;
        r1 = 0;
        r0 = t84;
        r3 = 0;
        r14 = 0;
        f0 = t117;
        f1 = t118;
        f2 = t119;
        f3 = t120;
        goto L_338a98;
    L_338abc:
        *G<u32>(fr + 0) = fr + 0x14;
        t85 = (u32)sub_2A4A5C(r4, r9, r8, r5, f0, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r0 = t85;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t85 == 3) goto L_338b2c;
        t86 = *G<u32>(r5 + 0x28);
        t87 = *G<u32>(fr + 0x14);
        r0 = t86;
        r1 = t87;
        if (t86 != t87) {
            t88 = *G<u16>(r5 + 0x22);
            t89 = ((t88 & 0xf) == 0) || ((((t88 & 0xf) != 0) ? (t88 & 0xf) : r1) == 5);
            r0 = t88;
            r1 = (((t88 & 0xf) != 0) ? (t88 & 0xf) : r1);
            if (t89 == 0) {
                if ((r0 & 0x200) == 0) goto L_338b44;
            }
        }
    L_338b10:
        t92 = vcallx(r6, 3, *G<u32>(*G<u32>(r6) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t124 = xr.s3;
        t123 = xr.s2;
        t122 = xr.s1;
        t121 = xr.s0;
        r0 = t92;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t121;
        f1 = t122;
        f2 = t123;
        f3 = t124;
        if (t92 != 0) goto L_338b68;
        goto L_338b5c;
    L_338b2c:
        *G<u32>(fr + 4) = r7;
        t93 = (u32)sub_301214(fr + 4);
        t94 = xr.r1;
        r0 = t93;
        r1 = t94;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_338b38:
    return 1;
L_338b44:
    *G<u32>(fr + 4) = r7;
    t95 = (u32)sub_301214(fr + 4);
    return 0;
L_338b5c:
    t97 = (u32)sub_33D014(r6, r5, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t97;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_338b68:
    *G<u32>(fr + 4) = r7;
    t98 = (u32)sub_301214(fr + 4);
    t99 = xr.r1;
    r0 = t98;
    r1 = t99;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_338b74:
    t100 = (u32)sub_2A4BA0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t100;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_338b38;
}

// 0x338b94: machine-generated draft
// not decompiled yet: sub_2A5094, sub_301214, sub_301288, sub_48D288
GFUNC(0x338b94, u32, sub_338B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A5094();
    t2 = (u32)sub_301288(fr + 0, t1, 0, r3);
    *G<u32>(fr + 0x10) = r1;
    *G<u32>(fr + 0x14) = r2;
    t3 = (u32)sub_48D288(fr + 0xc, r0 + 0xbc, fr + 0x10, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x4cfcb4;
    t4 = (u32)sub_301214(fr + 0);
    return t4;
}

// 0x338be8: machine-generated draft
// not decompiled yet: sub_2A5094, sub_301214, sub_301288, sub_48D288
GFUNC(0x338be8, u32, sub_338BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A5094();
    t2 = (u32)sub_301288(fr + 0, t1, 0, r3);
    *G<u32>(fr + 0x10) = r1;
    *G<u32>(fr + 0x14) = r2;
    t3 = (u32)sub_48D288(fr + 0xc, r0 + 0xa0, fr + 0x10, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x4cfcb4;
    t4 = (u32)sub_301214(fr + 0);
    return t4;
}

// 0x338c3c: machine-generated draft
// not decompiled yet: sub_2A4D58, sub_33D878
GFUNC(0x338c3c, u32, sub_338C3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r1 + 0x20);
    *G<u8>(fr + 0) = t1;
    t4 = vcallx(r0, 20, *G<u32>(*G<u32>(r0) + 0x50), r2, r3, f0, f1);
    *G<u8>(fr + 0) = t1 & 0xf;
    t5 = (u32)sub_2A4D58(r0 + 0x4c, r1 + 0x40, fr + 0);
    t8 = vcall(r0, 21);
    r4 = r0;
    r5 = r1;
    r7 = r1 + 0x40;
    r6 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t5 == 0) ? 0 : t8);
    r1 = 0;
    if (t5 != 0) {
        t9 = (u32)sub_33D878(r6, r5);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x338cac: machine-generated draft
// not decompiled yet: sub_2A3EF4, sub_2A5094, sub_301214, sub_301288, sub_303398
GFUNC(0x338cac, u32, sub_338CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_338ce4{}, cnd_338db8{}, cnd_338dfc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A5094();
    t2 = (u32)sub_301288(fr + 0, t1, 0, r3);
    t3 = *G<u32>(r0 + 0xcc);
    t4 = *G<u32>(t3 + 4);
    r5 = r0;
    r4 = r1;
    r7 = r2;
    r14 = 0;
    r3 = t3;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    if (t4 != 0) {
    L_338ce4:
        t5 = *G<u32>(r1 + 0x10);
        if (t5 >= r4) { t6 = *G<u32>(r1 + 8); }
        if (t5 < r4) { t7 = *G<u32>(((t5 >= r4) ? t6 : r1) + 0xc); }
        cnd_338ce4 = ((t5 < r4) ? t7 : ((t5 >= r4) ? t6 : r1)) != 0;
        r2 = t5;
        r0 = ((t5 >= r4) ? r1 : r0);
        r1 = ((t5 < r4) ? t7 : ((t5 >= r4) ? t6 : r1));
        if (cnd_338ce4) goto L_338ce4;
    }
    if (r0 != r3) {
        t8 = *G<u32>(r0 + 0x10);
        r1 = t8;
        if (t8 <= r4) goto L_338d18;
    }
    r0 = r3;
L_338d18:
    r6 = 0x4cfcb4;
    r2 = r3;
L_338d20:
    if (r0 != r2) {
        t9 = *G<u32>(r0 + 0x10);
        r1 = t9;
        if (t9 == r4) {
            t10 = *G<u32>(r0 + 0x14);
            r1 = t10;
            if (t10 == r7) {
                *G<u32>(fr + 0xc) = r0;
                t11 = (u32)sub_2A3EF4(fr + 0x10, r5 + 0xbc, fr + 0xc);
                t12 = *G<u8>(fr + 4);
                *G<u32>(fr + 0) = r6;
                r2 = 0;
                r1 = r5 + 0xbc;
                r0 = t12;
                r3 = 0;
                r14 = 0;
                if (t12 == 0) goto L_338da0;
                t13 = *G<u32>(fr + 8);
                t14 = *G<u8>(t13 + 0x2c);
                r0 = t13;
                r1 = ((t14 == 2) ? 1 : t14);
                if (t14 != 2) {
                    t15 = *G<u8>(r0 + 0x2c);
                    r1 = ((t15 != 1) ? 0 : t15);
                    if (t15 == 1) goto L_338dac;
                }
                if (r1 == 0) goto L_338d98;
            L_338d90:
                t16 = (u32)sub_303398(r0);
                t17 = xr.r1;
                r0 = t16;
                r1 = t17;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_338d98:
                *G<u8>(fr + 4) = 0;
                r0 = 0;
            L_338da0:
                return 1;
            L_338dac:
                t18 = *G<u32>(r0 + 0x28);
                r1 = t18;
                if (t18 == 0) goto L_338d98;
                t19 = *G<u32>(0x5410cc);
                cnd_338db8 = (r1 & ~t19) == 0;
                r2 = t19;
                r1 = r1 & ~t19;
                if (cnd_338db8) goto L_338d90;
                goto L_338d98;
            }
            t20 = *G<u32>(r0 + 0xc);
            r1 = t20;
            if (t20 != 0) {
            L_338dd8:
                t21 = *G<u32>(r1 + 8);
                r0 = r1;
                r1 = t21;
                if (t21 != 0) goto L_338dd8;
                goto L_338d20;
            }
            t22 = *G<u32>(r0 + 4);
            t23 = *G<u32>(t22 + 0xc);
            r1 = t22;
            r12 = t23;
            if (r0 == t23) {
            L_338dfc:
                t24 = *G<u32>(r1 + 4);
                t25 = *G<u32>(t24 + 0xc);
                cnd_338dfc = r1 == t25;
                r0 = r1;
                r3 = t25;
                r1 = t24;
                if (cnd_338dfc) goto L_338dfc;
            }
            t26 = *G<u32>(r0 + 0xc);
            r3 = t26;
            r0 = ((t26 != r1) ? r1 : r0);
            goto L_338d20;
        }
    }
    *G<u32>(fr + 0) = r6;
    t27 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x338e40: machine-generated draft
// not decompiled yet: sub_2A3EF4, sub_2A5094, sub_301214, sub_301288, sub_303398
GFUNC(0x338e40, u32, sub_338E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_338e78{}, cnd_338f4c{}, cnd_338f90{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A5094();
    t2 = (u32)sub_301288(fr + 0, t1, 0, r3);
    t3 = *G<u32>(r0 + 0xb0);
    t4 = *G<u32>(t3 + 4);
    r5 = r0;
    r4 = r1;
    r7 = r2;
    r14 = 0;
    r3 = t3;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    if (t4 != 0) {
    L_338e78:
        t5 = *G<u32>(r1 + 0x10);
        if (t5 >= r4) { t6 = *G<u32>(r1 + 8); }
        if (t5 < r4) { t7 = *G<u32>(((t5 >= r4) ? t6 : r1) + 0xc); }
        cnd_338e78 = ((t5 < r4) ? t7 : ((t5 >= r4) ? t6 : r1)) != 0;
        r2 = t5;
        r0 = ((t5 >= r4) ? r1 : r0);
        r1 = ((t5 < r4) ? t7 : ((t5 >= r4) ? t6 : r1));
        if (cnd_338e78) goto L_338e78;
    }
    if (r0 != r3) {
        t8 = *G<u32>(r0 + 0x10);
        r1 = t8;
        if (t8 <= r4) goto L_338eac;
    }
    r0 = r3;
L_338eac:
    r6 = 0x4cfcb4;
    r2 = r3;
L_338eb4:
    if (r0 != r2) {
        t9 = *G<u32>(r0 + 0x10);
        r1 = t9;
        if (t9 == r4) {
            t10 = *G<u32>(r0 + 0x14);
            r1 = t10;
            if (t10 == r7) {
                *G<u32>(fr + 0xc) = r0;
                t11 = (u32)sub_2A3EF4(fr + 0x10, r5 + 0xa0, fr + 0xc);
                t12 = *G<u8>(fr + 4);
                *G<u32>(fr + 0) = r6;
                r2 = 0;
                r1 = r5 + 0xa0;
                r0 = t12;
                r3 = 0;
                r14 = 0;
                if (t12 == 0) goto L_338f34;
                t13 = *G<u32>(fr + 8);
                t14 = *G<u8>(t13 + 0x2c);
                r0 = t13;
                r1 = ((t14 == 2) ? 1 : t14);
                if (t14 != 2) {
                    t15 = *G<u8>(r0 + 0x2c);
                    r1 = ((t15 != 1) ? 0 : t15);
                    if (t15 == 1) goto L_338f40;
                }
                if (r1 == 0) goto L_338f2c;
            L_338f24:
                t16 = (u32)sub_303398(r0);
                t17 = xr.r1;
                r0 = t16;
                r1 = t17;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_338f2c:
                *G<u8>(fr + 4) = 0;
                r0 = 0;
            L_338f34:
                return 1;
            L_338f40:
                t18 = *G<u32>(r0 + 0x28);
                r1 = t18;
                if (t18 == 0) goto L_338f2c;
                t19 = *G<u32>(0x5410cc);
                cnd_338f4c = (r1 & ~t19) == 0;
                r2 = t19;
                r1 = r1 & ~t19;
                if (cnd_338f4c) goto L_338f24;
                goto L_338f2c;
            }
            t20 = *G<u32>(r0 + 0xc);
            r1 = t20;
            if (t20 != 0) {
            L_338f6c:
                t21 = *G<u32>(r1 + 8);
                r0 = r1;
                r1 = t21;
                if (t21 != 0) goto L_338f6c;
                goto L_338eb4;
            }
            t22 = *G<u32>(r0 + 4);
            t23 = *G<u32>(t22 + 0xc);
            r1 = t22;
            r12 = t23;
            if (r0 == t23) {
            L_338f90:
                t24 = *G<u32>(r1 + 4);
                t25 = *G<u32>(t24 + 0xc);
                cnd_338f90 = r1 == t25;
                r0 = r1;
                r3 = t25;
                r1 = t24;
                if (cnd_338f90) goto L_338f90;
            }
            t26 = *G<u32>(r0 + 0xc);
            r3 = t26;
            r0 = ((t26 != r1) ? r1 : r0);
            goto L_338eb4;
        }
    }
    *G<u32>(fr + 0) = r6;
    t27 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x338fd4: machine-generated draft
// not decompiled yet: sub_3385B0, sub_345420
GFUNC(0x338fd4, u32, sub_338FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x80);
    t2 = *G<u32>(r0 + 0x84);
    t3 = *G<u32>(0x54cc38);
    r1 = *G<u32>(0x54cc3c);
    r4 = r0;
    r3 = t1;
    r2 = t2;
    r12 = t1 | t2;
    r0 = t3;
    if ((t1 | t2) == 0) {
        *G<u32>(r4 + 0x80) = r0;
        *G<u32>(r4 + 0x84) = r1;
    } else {
        t5 = r1;
        t6 = r2;
        t7 = ((r0 >= r3) ? 0 : 1);
        t8 = (t5 - t6) - t7;
        t9 = ((0x19 >= (r0 - r3)) ? 0 : 1);
        r3 = 0x19 - (r0 - r3);
        r2 = (0 - t8) - t9;
        if (!(((s64)(s32)0 - (s32)t8 - t9) >= 0)) {
            *G<u32>(r4 + 0x80) = r0;
            *G<u32>(r4 + 0x84) = r1;
            t10 = (u32)sub_345420(r4 + 0x14, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return sub_3385B0(r4, 0, r2, r3, f0, f1);
}

// 0x33902c: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_2FF77C, sub_3459A8, sub_361EC4, sub_366D40, sub_36B4D8, sub_374B14
GFUNC(0x33902c, u32, sub_33902C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_361EC4(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4cdd20;
    t2 = (u32)sub_3459A8(t1 + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 0x38) = 0;
    *G<u32>(t2 + 0x48) = 0;
    *G<u32>(t2 + 0x4c) = 0;
    *G<u8>(t2 + 0x50) = 0;
    *G<u8>(t2 + 0x51) = t2;
    *G<u32>(t2 + 0x44) = 0;
    *G<u32>(t2 + 0x40) = 0;
    *G<u32>(t2 + 0x3c) = 0;
    t3 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2FF77C(0x700, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 + 8) = t4;
    *G<u32>(t3) = *G<u32>(t2 + 0x38);
    *G<u32>(t3 + 4) = 0x20;
    *G<u32>(t2 + 0x38) = t3;
    t6 = *G<u32>(t3 + 8);
    *G<u32>(t2 + 0x44) = t6 + 0x700;
    *G<u32>(t2 + 0x40) = t6 + 0x38;
    *G<u32>(t6 + 8) = 0;
    *G<u32>(t6 + 0xc) = 0;
    *G<u8>(t6) = 0;
    *G<u32>(t2 + 0x48) = t6;
    *G<u32>(t6 + 4) = 0;
    t7 = *G<u32>(t2 + 0x48);
    *G<u32>(t7 + 8) = t7;
    t8 = *G<u32>(t2 + 0x48);
    *G<u32>(t8 + 0xc) = t8;
    *G<u32>(t2 + 0x54) = 0;
    *G<u32>(t2 + 0x58) = 0;
    *G<u32>(t2 + 0x5c) = 0;
    *G<u32>(t2 + 0x60) = 0;
    *G<u32>(t2 + 0x64) = 0;
    *G<u32>(t2 + 0x68) = 0;
    t9 = (u32)sub_2FF77C(0xc, 0, t6 + 0x38, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t9 + 8) = t10;
    *G<u32>(t9) = *G<u32>(t2 + 0x54);
    *G<u32>(t9 + 4) = 1;
    *G<u32>(t2 + 0x54) = t9;
    t12 = *G<u32>(t9 + 8);
    *G<u32>(t2 + 0x5c) = t12;
    *G<u32>(t2 + 0x60) = t12 + 0xc;
    *G<u32>(t2 + 0x64) = t12;
    *G<u32>(t2 + 0x5c) = t12 + 0xc;
    *G<u32>(t12) = t12;
    t13 = *G<u32>(t2 + 0x64);
    *G<u32>(t13 + 4) = t13;
    *G<u32>(t2 + 0x6c) = 0;
    *G<u32>(t2 + 0x70) = 0;
    t14 = (u32)sub_366D40(t2 + 0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t14 + 4) = 0x4ce6d4;
    *G<u16>(t14 + 8) = 0;
    t15 = (u32)sub_374B14(t14 + 0xc, 0, 0x4ce6d4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_374B14(t15 + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2A3E98(t16 + 0x1c, 0x4000, 0, 0);
    *G<u8>(t17 - 0x50) = 0;
    *G<u32>(t17 - 0xcc) = r2;
    *G<u32>(t17 - 0x4c) = 0;
    *G<u32>(t17 - 0x58) = 0;
    *G<u32>(t17 - 0x54) = 0;
    *G<u16>(t17 - 0x48) = 0;
    *G<u16>(t17 - 0x3c) = 0;
    t18 = (u32)sub_36B4D8(0x166400, t17 - 0xd8, 0, t17 - 0x58);
    return t17 - 0xd8;
}

// 0x3391bc: machine-generated draft
// not decompiled yet: sub_305CCC, sub_3391CC
GFUNC(0x3391bc, u32, sub_3391BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3391CC(r0, 0, 0, r3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3391cc: machine-generated draft
// not decompiled yet: sub_2A5094, sub_2A5ADC, sub_301214, sub_301288, sub_303398, sub_3033BC, sub_305CD0, sub_337F18, sub_3385B0, sub_345AC4, sub_361F24, sub_366E48, sub_36B520, sub_374BAC, sub_481658, sub_481CC0
GFUNC(0x3391cc, u32, sub_3391CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{};
    float t90{}, t91{};
    bool cnd_339238{}, cnd_3392ac{}, cnd_339308{}, cnd_339384{}, cnd_3394dc{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(r0) = 0x4cdd20;
    t1 = (u32)sub_36B520(0, 0, 0, r3);
    t2 = *G<u8>(r0 + 0x10);
    if (t2 != 0) { t3 = (u32)sub_337F18(((t2 != 0) ? r0 : t2), 0, 0, 0); }
    *G<u8>(r0 + 0x88) = 1;
    t4 = (u32)sub_2A5094();
    t5 = (u32)sub_301288(fr + 0, t4, 0, 0);
    t6 = *G<u8>(r0 + 0x104);
    r5 = r0;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x5410cc;
    r0 = r0 + 0xd8;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_33924c;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_33924c;
        t9 = *G<u32>(r6);
        cnd_339238 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_339238) goto L_33924c;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33924c:
    t12 = *G<u32>(r5 + 0x5c);
    t13 = *G<u32>(t12 + 8);
    r0 = t12;
    r4 = t13;
    if (t13 != t12) {
    L_339264:
        t14 = *G<u32>(r4 + 0x34);
        r0 = t14;
        if (t14 != 0) {
            t17 = vcall(r0, 23, *G<u32>(*G<u32>(r0) + 0x5c), r2, r3);
            t91 = xr.s1;
            t90 = xr.s0;
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t90;
            f1 = t91;
        }
        t18 = *G<u32>(r4 + 0xc);
        r0 = t18;
        if (t18 != 0) {
        L_339288:
            t19 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t19;
            if (t19 != 0) goto L_339288;
        } else {
            t20 = *G<u32>(r4 + 4);
            t21 = *G<u32>(t20 + 0xc);
            r0 = t20;
            r2 = t21;
            if (r4 == t21) {
            L_3392ac:
                t22 = *G<u32>(r0 + 4);
                t23 = *G<u32>(t22 + 0xc);
                cnd_3392ac = r0 == t23;
                r4 = r0;
                r1 = t23;
                r0 = t22;
                if (cnd_3392ac) goto L_3392ac;
            }
            t24 = *G<u32>(r4 + 0xc);
            r1 = t24;
            r4 = ((t24 != r0) ? r0 : r4);
        }
        t25 = *G<u32>(r5 + 0x5c);
        r0 = t25;
        if (r4 != t25) goto L_339264;
    }
    t26 = *G<u8>(r5 + 0x104);
    r0 = r5 + 0xd8;
    r1 = t26;
    if (t26 != 2) {
        t27 = *G<u8>(r0 + 0x2c);
        r1 = t27;
        if (t27 != 1) goto L_33931c;
        t28 = *G<u32>(r0 + 0x28);
        r1 = t28;
        if (t28 == 0) goto L_33931c;
        t29 = *G<u32>(r6);
        cnd_339308 = (r1 & ~t29) != 0;
        r2 = t29;
        r1 = r1 & ~t29;
        if (cnd_339308) goto L_33931c;
    }
    t30 = (u32)sub_303398(r0);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33931c:
    t32 = (u32)sub_3385B0(r5, 0, r2, r3, f0, f1);
    *G<u32>(fr + 0) = 0x4cfcb4;
    t33 = (u32)sub_301214(fr + 0);
    t35 = (u32)sub_2A5ADC(r5 + 0xd8);
    t36 = (u32)sub_374BAC(t35 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_374BAC(t36 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_366E48(t37 - 0xc, 0, 0, 0, 0.0f);
    t39 = *G<u32>(t38 - 0x1c);
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = t39;
    r14 = 0;
    r4 = t38 - 0x2c;
    r8 = 0;
    if (t39 != 0) {
        t40 = *G<u32>(r3);
        r0 = t40;
        if (t40 != r1) {
        L_339384:
            t41 = *G<u32>(r4 + 0x10);
            cnd_339384 = r0 == t41;
            r1 = t41;
            r2 = r0;
            r0 = ((r0 == t41) ? t41 : r0);
            if (!(cnd_339384)) {
                t42 = *G<u32>(r2);
                t43 = *G<u32>(r2);
                *G<u32>(*G<u32>(r2 + 4)) = t42;
                t45 = *G<u32>(r2);
                t46 = *G<u32>(r2 + 4);
                *G<u32>(t45 + 4) = t46;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t48 = *G<u32>(r4 + 4);
                *G<u32>(r2) = t48;
                *G<u32>(r4 + 4) = r2;
                r12 = t46;
                r0 = t43;
                r1 = t48;
            }
            if (r0 != r3) goto L_339384;
        }
        t49 = *G<u32>(r4 + 0x10);
        t50 = *G<u32>(r4 + 4);
        *G<u32>(t49) = t50;
        *G<u32>(r4 + 4) = t49;
        t51 = *G<u32>(r4);
        r0 = t51;
        r1 = t50;
        if (t51 != 0) {
        L_3393e8:
            *G<u32>(r4) = *G<u32>(r0);
            t54 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t56 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t57 = xr.r1;
            t58 = *G<u32>(r4);
            r5 = r0;
            r1 = t57;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t58;
            if (t58 != 0) goto L_3393e8;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4 + 8) = r8;
        *G<u32>(r4 + 0xc) = r8;
    }
    t59 = *G<u32>(r4 - 0xc);
    r0 = t59;
    r5 = r4 - 0x1c;
    r6 = t59;
    if (t59 != 0) {
        t60 = *G<u32>(r5 + 0x14);
        t61 = *G<u32>(r0 + 8);
        r1 = t60;
        r4 = t61;
        if (t60 != 0) {
            t62 = *G<u32>(r0 + 4);
            r4 = t62;
            r7 = r5;
            if (t62 != 0) {
            L_339450:
                t64 = (u32)sub_481CC0(r7, *G<u32>(r4 + 0xc));
                t65 = *G<u32>(r7 + 4);
                t66 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 0xc) = t65;
                *G<u32>(r7 + 4) = r4;
                r1 = 0;
                r0 = r4 + 0x10;
                r14 = 0;
                r6 = r4;
                r4 = t66;
                if (t66 != 0) goto L_339450;
            }
            t67 = *G<u32>(r5 + 0x10);
            *G<u32>(t67 + 8) = t67;
            *G<u32>(*G<u32>(r5 + 0x10) + 4) = r8;
            t69 = *G<u32>(r5 + 0x10);
            *G<u32>(t69 + 0xc) = t69;
            *G<u32>(r5 + 0x14) = r8;
            r0 = t69;
        } else {
        L_3394a0:
            r1 = r4;
            if (r4 != r6) {
                t70 = *G<u32>(r4 + 0xc);
                r0 = t70;
                if (t70 != 0) {
                L_3394b8:
                    t71 = *G<u32>(r0 + 8);
                    r4 = r0;
                    r0 = t71;
                    if (t71 != 0) goto L_3394b8;
                } else {
                    t72 = *G<u32>(r1 + 4);
                    t73 = *G<u32>(t72 + 0xc);
                    r0 = t72;
                    r3 = t73;
                    if (r1 == t73) {
                    L_3394dc:
                        t74 = *G<u32>(r0 + 4);
                        t75 = *G<u32>(t74 + 0xc);
                        cnd_3394dc = r0 == t75;
                        r4 = r0;
                        r2 = t75;
                        r0 = t74;
                        if (cnd_3394dc) goto L_3394dc;
                    }
                    t76 = *G<u32>(r4 + 0xc);
                    r2 = t76;
                    r4 = ((t76 != r0) ? r0 : r4);
                }
                *G<u32>(fr + 0xc) = r1;
                t77 = (u32)sub_481658(fr + 0x10, r5, fr + 0xc);
                r2 = 0;
                r1 = 0;
                r0 = t77;
                r3 = 0;
                r14 = 0;
                goto L_3394a0;
            }
        }
        t78 = *G<u32>(r5 + 0x10);
        t79 = *G<u32>(r5 + 4);
        *G<u32>(t78 + 0xc) = t79;
        *G<u32>(r5 + 4) = t78;
        t80 = *G<u32>(r5);
        r0 = t80;
        r1 = t79;
        if (t80 != 0) {
        L_339538:
            *G<u32>(r5) = *G<u32>(r0);
            t83 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t85 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t86 = xr.r1;
            t87 = *G<u32>(r5);
            r4 = r0;
            r1 = t86;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t87;
            if (t87 != 0) goto L_339538;
        }
    }
    t88 = (u32)sub_345AC4(r5 - 0x38, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t89 = (u32)sub_361F24(t88 - 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t89;
}

// 0x33958c: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_303398, sub_3033BC
GFUNC(0x33958c, u32, sub_33958C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_339618{}, cnd_33966c{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t2 = *G<u32>(*G<u32>(fr + 0xc) + 0xc);
    r4 = r0;
    r8 = r2;
    r0 = t2;
    if (t2 == 0) {
        t4 = *G<u32>(*G<u32>(fr + 0xc) + 8);
        r0 = t4;
        if (t4 == 0) {
            t5 = *G<u32>(fr + 0xc);
            t6 = *G<u32>(r4 + 8);
            r1 = t5;
            r0 = t6;
            if (t6 != t5) {
                t7 = *G<u8>(0x54cc54);
                r0 = t7;
                r5 = r1;
                if (t7 != 0) {
                    t8 = *G<u8>(0x5fb408);
                    r0 = 0x5fb3dc;
                    r2 = r8 & 0xffffff00;
                    r7 = (r8 & 0xffffff00) | 1;
                    r6 = 0x5fb3dc;
                    r1 = t8;
                    r9 = 0x5410cc;
                    if (t8 != 2) {
                        t9 = *G<u8>(r0 + 0x2c);
                        r1 = t9;
                        if (t9 != 1) goto L_33962c;
                        t10 = *G<u32>(r0 + 0x28);
                        r1 = t10;
                        if (t10 == 0) goto L_33962c;
                        t11 = *G<u32>(r9);
                        cnd_339618 = (r1 & ~t11) != 0;
                        r2 = t11;
                        r1 = r1 & ~t11;
                        if (cnd_339618) goto L_33962c;
                    }
                    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
                    t13 = xr.r1;
                    r0 = t12;
                    r1 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                L_33962c:
                    *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
                    r0 = (u32)(s32)(s8)r7;
                    if ((u32)(s32)(s8)r7 == 0) goto L_339698;
                    t15 = *G<u8>(r6 + 0x2c);
                    r1 = t15;
                    r0 = r6;
                    if (t15 != 2) {
                        t16 = *G<u8>(r0 + 0x2c);
                        r1 = t16;
                        if (t16 != 1) goto L_339698;
                        t17 = *G<u32>(r0 + 0x28);
                        r1 = t17;
                        if (t17 == 0) goto L_339698;
                        t18 = *G<u32>(r9);
                        cnd_33966c = (r1 & ~t18) != 0;
                        r2 = t18;
                        r1 = r1 & ~t18;
                        if (cnd_33966c) goto L_339698;
                    }
                    t19 = (u32)sub_303398(r0);
                    t20 = xr.r1;
                    r0 = t19;
                    r1 = t20;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t21 = *G<u16>(r5 + 4);
                    *G<u16>(r1 + 4) = t21 + 1;
                    r0 = t21 + 1;
                }
            L_339698:
                t22 = *G<u32>(r4 + 8);
                t23 = *G<u32>(r4 + 0x10);
                r0 = t22;
                r1 = t23;
                if (t22 != t23) {
                    *G<u32>(*G<u32>(fr + 0xc) + 8) = r0;
                    t25 = *G<u32>(r4 + 8);
                    t26 = *G<u32>(fr + 0xc);
                    *G<u32>(t25 + 0xc) = t26;
                    t27 = *G<u32>(fr + 0xc);
                    *G<u32>(r4 + 8) = t27;
                    r1 = t26;
                    r0 = t27;
                } else {
                    t28 = *G<u32>(fr + 0xc);
                    *G<u32>(r4 + 8) = t28;
                    *G<u32>(r4 + 0xc) = t28;
                    r0 = t28;
                }
                t29 = *G<u32>(r4 + 0x14);
                *G<u32>(r4 + 0x14) = t29 + 1;
                r0 = t29 + 1;
                if (r8 != 0) {
                    t30 = *G<u32>(fr + 0xc);
                    t31 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                    t32 = *G<u32>(fr + 0);
                    t33 = *G<u32>(fr + 4);
                    *G<u32>(t30 + 0x68) = t32;
                    *G<u32>(t30 + 0x6c) = t33;
                    r4 = t30;
                    r0 = t32;
                    r1 = t33;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x339710: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x339710, u32, sub_339710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3397a0{}, cnd_3397f4{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    t2 = *G<u32>(*G<u32>(fr + 0x10) + 0xc);
    r5 = r0;
    r9 = r2;
    r0 = t2;
    if (t2 == 0) {
        t4 = *G<u32>(*G<u32>(fr + 0x10) + 8);
        r0 = t4;
        if (t4 == 0) {
            t5 = *G<u32>(fr + 0x10);
            t6 = *G<u32>(r5 + 8);
            r0 = t5;
            r1 = t6;
            r8 = r5 + 8;
            if (t6 != t5) {
                t7 = *G<u8>(0x54cc54);
                r4 = r0;
                r0 = t7;
                if (t7 != 0) {
                    t8 = *G<u8>(0x5fb408);
                    r0 = 0x5fb3dc;
                    r2 = r9 & 0xffffff00;
                    r7 = (r9 & 0xffffff00) | 1;
                    r6 = 0x5fb3dc;
                    r1 = t8;
                    r10 = 0x5410cc;
                    if (t8 != 2) {
                        t9 = *G<u8>(r0 + 0x2c);
                        r1 = t9;
                        if (t9 != 1) goto L_3397b4;
                        t10 = *G<u32>(r0 + 0x28);
                        r1 = t10;
                        if (t10 == 0) goto L_3397b4;
                        t11 = *G<u32>(r10);
                        cnd_3397a0 = (r1 & ~t11) != 0;
                        r2 = t11;
                        r1 = r1 & ~t11;
                        if (cnd_3397a0) goto L_3397b4;
                    }
                    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
                    t13 = xr.r1;
                    r0 = t12;
                    r1 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                L_3397b4:
                    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
                    r0 = (u32)(s32)(s8)r7;
                    if ((u32)(s32)(s8)r7 == 0) goto L_339820;
                    t15 = *G<u8>(r6 + 0x2c);
                    r1 = t15;
                    r0 = r6;
                    if (t15 != 2) {
                        t16 = *G<u8>(r0 + 0x2c);
                        r1 = t16;
                        if (t16 != 1) goto L_339820;
                        t17 = *G<u32>(r0 + 0x28);
                        r1 = t17;
                        if (t17 == 0) goto L_339820;
                        t18 = *G<u32>(r10);
                        cnd_3397f4 = (r1 & ~t18) != 0;
                        r2 = t18;
                        r1 = r1 & ~t18;
                        if (cnd_3397f4) goto L_339820;
                    }
                    t19 = (u32)sub_303398(r0);
                    t20 = xr.r1;
                    r0 = t19;
                    r1 = t20;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t21 = *G<u16>(r4 + 4);
                    *G<u16>(r4 + 4) = t21 + 1;
                    r0 = t21 + 1;
                }
            L_339820:
                t22 = *G<u32>(r5 + 8);
                t23 = *G<u32>(r5 + 0x10);
                if (t22 == t23) { t24 = *G<u32>(fr + 0x10); }
                if (t22 == t23) { *G<u32>(r5 + 8) = ((t22 == t23) ? t24 : t22); }
                r0 = ((t22 == t23) ? t24 : t22);
                r1 = t23;
                if (t22 != t23) {
                    t25 = *G<u32>(r5 + 0xc);
                    *G<u32>(t25 + 8) = *G<u32>(fr + 0x10);
                    t27 = *G<u32>(fr + 0x10);
                    t28 = *G<u32>(r5 + 0xc);
                    *G<u32>(t27 + 0xc) = t28;
                    r0 = *G<u32>(fr + 0x10);
                    r1 = t28;
                }
                *G<u32>(r5 + 0xc) = r0;
                t30 = *G<u32>(r5 + 0x14);
                *G<u32>(r5 + 0x14) = t30 + 1;
                r0 = t30 + 1;
                if (r9 != 0) {
                    t31 = *G<u32>(fr + 0x10);
                    t32 = *G<u32>(0x54cc38);
                    t33 = *G<u32>(0x54cc3c);
                    *G<u32>(t31 + 0x68) = t32;
                    *G<u32>(t31 + 0x6c) = t33;
                    t34 = *G<u32>(r5 + 0x18);
                    r1 = t33;
                    r2 = t31;
                    r0 = t34;
                    if (t34 != 0) {
                        t36 = *G<u16>(*G<u32>(fr + 0x10) + 0x22);
                        r0 = t36;
                        if ((t36 & 0x20) == 0) {
                            if ((r0 & 0x800) != 0) {
                                t37 = *G<u32>(fr + 0x10);
                                t38 = *G<u32>(r8);
                                t39 = *G<u32>(t37 + 0x68);
                                t40 = *G<u32>(r5 + 0x10);
                                r0 = t40;
                                r6 = r5;
                                r4 = t38;
                                r7 = t39;
                                r5 = r5 + 0x10;
                                if (t38 != t40) {
                                L_3398c0:
                                    t41 = *G<u16>(r4 + 0x22);
                                    r0 = t41;
                                    if ((t41 & 0x20) == 0) {
                                        if ((r0 & 0x800) != 0) {
                                            t42 = *G<u32>(r4 + 0x68);
                                            t43 = *G<u32>(r6 + 0x18);
                                            r0 = r7 - t42;
                                            r1 = t43;
                                            if (!((t43 != 0) ? ((s32)(r7 - t42) <= (s32)t43) : ((s32)t43 <= (s32)0))) {
                                                *G<u32>(fr + 0) = r4;
                                                t45 = *G<u32>(*G<u32>(r6) + 0x14);
                                                t46 = fcallx(t45, fr + 4, r6, fr + 0, t45, 0.0f, 0.0f, *G<u32>(fr + 0));
                                                t47 = *G<u32>(r6 + 0x1c);
                                                *G<u32>(r6 + 0x1c) = t47 + 1;
                                                r0 = t47 + 1;
                                                r2 = 0;
                                                r1 = 0;
                                                r3 = 0;
                                                r14 = 0;
                                            }
                                        }
                                    }
                                    t48 = *G<u32>(r4 + 8);
                                    t49 = *G<u32>(r5);
                                    r4 = t48;
                                    r0 = t49;
                                    if (t48 != t49) goto L_3398c0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return r0;
}

// 0x33993c: machine-generated draft
GFUNC(0x33993c, u32, sub_33993C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x339944: machine-generated draft
// not decompiled yet: sub_305CCC, sub_47A304
GFUNC(0x339944, u32, sub_339944, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t5{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4cdda8;
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r4 = r0 + 0x10;
    r0 = t1;
L_339960:
    t2 = *G<u32>(r4);
    r1 = t2;
    if (r0 != t2) {
        *G<u32>(fr + 4) = r0;
        t5 = fcall(*G<u32>(*G<u32>(r5) + 0x14), fr + 0, r5, fr + 4);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        r0 = *G<u32>(fr + 0);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8;
        f1 = t9;
        f2 = t10;
        f3 = t11;
        goto L_339960;
    }
    t7 = (u32)sub_47A304(r5 + 4);
    return sub_305CCC(t7 - 4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x3399ac: machine-generated draft
GFUNC(0x3399ac, u32, sub_3399AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x34);
    return ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
}

// 0x3399c0: machine-generated draft
// not decompiled yet: sub_2A3D9C, sub_2A3E24
GFUNC(0x3399c0, u32, sub_3399C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2A3D9C(r0, r1);
    *G<u32>(t1 + 0x34) = 0;
    *G<u32>(t1) = 0x4cddcc;
    t3 = (u32)sub_2A3E24(t1, *G<u32>(t1 + 0x20), 0, 0, f0, f1, 0, 0, f2, f3);
    return t1;
}

// 0x3399f0: machine-generated draft
// not decompiled yet: sub_2A3D8C, sub_305CCC
GFUNC(0x3399f0, u32, sub_3399F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A3D8C(r0);
    return sub_305CCC(t1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x339a00: machine-generated draft
// not decompiled yet: sub_339B9C
GFUNC(0x339a00, u32, sub_339A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_339a1c{};
    t1 = (u32)sub_339B9C(0, r1);
    t3 = *G<u32>(t1 + 4);
    t4 = *G<u32>(t1 + 0xc);
    r4 = r0;
    r1 = t4;
    r2 = t1;
    r14 = 0;
    r3 = t1 + 0xc;
    r0 = t3;
L_339a1c:
    if ((r0 != r1) && (r0 != r4)) { t5 = *G<u32>(((r0 != r1) ? r0 : r12) + 0x52c); }
    cnd_339a1c = (r0 != r1) && (r0 != r4);
    r12 = ((r0 != r1) ? r0 : r12);
    r0 = (((r0 != r1) && (r0 != r4)) ? t5 : r0);
    if (cnd_339a1c) goto L_339a1c;
    if (r0 != r1) {
        t6 = *G<u32>(r0 + 0x530);
        t7 = *G<u32>(r0 + 0x52c);
        if (t6 != 0) { *G<u32>(t6 + 0x52c) = t7; }
        *G<u32>(r0 + 0x530) = 0;
        if (t7 != 0) { *G<u32>(t7 + 0x530) = t6; }
        *G<u32>(r0 + 0x52c) = 0;
        t8 = *G<u32>(r2 + 4);
        if (t8 == r0) { *G<u32>(r2 + 4) = t7; }
        t9 = *G<u32>(r2 + 8);
        if (t9 == r0) { *G<u32>(r2 + 8) = t6; }
        t10 = *G<u32>(r2 + 0x10);
        *G<u32>(r2 + 0x10) = t10 - 1;
        r1 = t6;
        r3 = t9;
        r12 = r0;
        r14 = t8;
        r0 = t10 - 1;
    }
    return r0;
}

// 0x339a88: machine-generated draft
// not decompiled yet: sub_2A5C4C
GFUNC(0x339a88, u32, sub_339A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u16>(r0 + 4) = 0x12;
    *G<u16>(r0 + 6) = 0;
    *G<u16>(r0 + 8) = 0x75d;
    *G<u16>(r0 + 0xa) = 0xc44;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 0x11c) = r1;
    *G<u32>(r0 + 0xc) = ror32(t1, 0x10);
    *G<u32>(r0 + 0x10) = ror32(t2, 0x10);
    *G<u32>(fr + 0) = 0x75d;
    *G<u32>(fr + 4) = 0xc44;
    t3 = (u32)sub_2A5C4C(r0 + 0x120, 0x100, 0x339b20, r1);
    t4 = *G<u16>(r0 + 0xa);
    *G<u32>(fr + 0) = *G<u16>(r0 + 8);
    *G<u32>(fr + 4) = t4;
    *G<u32>(fr + 8) = 0x339b54;
    *G<u32>(fr + 0xc) = 0x339b44;
    t7 = (u32)sub_2A5C4C(r0 + 0x320, 0x100, 0x339b64, *G<u32>(r0 + 0x11c));
    return t7;
}

// 0x339b9c: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x339b9c, 2)

// 0x339c0c: machine-generated draft
// not decompiled yet: sub_339B9C
GFUNC(0x339c0c, u32, sub_339C0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t22{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    t1 = (u32)sub_339B9C(0, r1);
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(t1 + 4);
    t5 = *G<u32>(t1 + 0xc);
    t6 = *G<u32>(t3 + 0x14);
    r0 = t1;
    r1 = t4;
    r2 = t5;
    r14 = 0;
    r12 = t6;
    r3 = t1 + 0xc;
L_339c28:
    if (r1 != r2) {
        t7 = *G<u32>(r1 + 0x14);
        if (t7 <= r12) { t8 = *G<u32>(r1 + 0x52c); }
        r4 = t7;
        r1 = ((t7 <= r12) ? t8 : r1);
        if (t7 <= r12) goto L_339c28;
    }
    if (r1 == r2) goto L_339cac;
    t9 = *G<u32>(r0 + 4);
    t10 = *G<u32>(fr + 0);
    if (t9 == r2) { *G<u32>(r0 + 4) = t10; }
    if (t9 == r2) { *G<u32>(r0 + 8) = t10; }
    r12 = t9;
    r3 = t10;
    if (t9 != r2) {
        if (r12 == r1) { *G<u32>(r0 + 4) = r3; }
        if (r12 != r1) {
            t11 = *G<u32>(fr + 0);
            *G<u32>(t11 + 0x530) = *G<u32>(r1 + 0x530);
            t13 = *G<u32>(r1 + 0x530);
            t14 = *G<u32>(fr + 0);
            *G<u32>(t13 + 0x52c) = t14;
            *G<u32>(r1 + 0x530) = 0;
            r12 = t13;
            r3 = 0;
            r2 = t14;
        }
        t15 = *G<u32>(fr + 0);
        *G<u32>(t15 + 0x52c) = r1;
        t16 = *G<u32>(fr + 0);
        *G<u32>(r1 + 0x530) = t16;
        r3 = t15;
        r2 = t16;
    }
L_339c9c:
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return r0;
L_339cac:
    t18 = *G<u32>(r0 + 4);
    if (t18 == r2) { t19 = *G<u32>(fr + 0); }
    if (t18 == r2) { *G<u32>(r0 + 4) = ((t18 == r2) ? t19 : t18); }
    r1 = ((t18 == r2) ? t19 : t18);
    if (t18 != r2) {
        t20 = *G<u32>(r0 + 8);
        *G<u32>(t20 + 0x52c) = *G<u32>(fr + 0);
        t22 = *G<u32>(fr + 0);
        *G<u32>(t22 + 0x530) = *G<u32>(r0 + 8);
        t24 = *G<u32>(fr + 0);
        r2 = t22;
        r1 = t24;
    }
    *G<u32>(r0 + 8) = r1;
    goto L_339c9c;
}

// 0x339ce4: machine-generated draft
// not decompiled yet: sub_2FF2BC, sub_339C0C

// 0x339d4c: machine-generated draft
// not decompiled yet: sub_339A00
GFUNC(0x339d4c, u32, sub_339D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cddfc;
    t1 = (u32)sub_339A00(r0, r1);
    return r0;
}

// 0x339d50: machine-generated draft
// not decompiled yet: sub_339A00
GFUNC(0x339d50, u32, sub_339D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cddfc;
    t1 = (u32)sub_339A00(r0, r1);
    return r0;
}

// 0x339d74: machine-generated draft
// not decompiled yet: sub_2A4FF0, sub_305CD0
GFUNC(0x339d74, u32, sub_339D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4ce7d4;
    t1 = (u32)sub_2A4FF0(r0 + 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_305CD0(*G<u32>(t1 - 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t1 - 0x28;
}

// 0x339d9c: machine-generated draft
GFUNC(0x339d9c, u32, sub_339D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1);
    r5 = r0;
    r6 = r1;
    r4 = t2;
    r0 = t1;
    if (t2 != t1) {
    L_339db8:
        t3 = *G<u32>(r4 + 8);
        t6 = vcall(t3, 7, r6, *G<u32>(*G<u32>(t3) + 0x1c), r3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            return *G<u32>(r4 + 8);
        }
        t8 = *G<u32>(r4);
        t9 = *G<u32>(r5 + 0x14);
        r4 = t8;
        r0 = t9;
        if (t8 != t9) goto L_339db8;
    }
    return 0;
}

// 0x339df4: machine-generated draft
// not decompiled yet: sub_2A741C

// 0x339e54: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x339e54, u32, sub_339E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0) = 0x4cde20;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0 + 4);
    *G<u32>(t1 + 4) = 1;
    *G<u32>(r0 + 4) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4;
    *G<u32>(r0 + 0x10) = t4 + 0xc;
    *G<u32>(r0 + 0x14) = t4;
    *G<u32>(r0 + 0xc) = t4 + 0xc;
    *G<u32>(t4) = t4;
    t5 = *G<u32>(r0 + 0x14);
    *G<u32>(t5 + 4) = t5;
    return r0;
}

// 0x339edc: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x339edc, u32, sub_339EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_339f04{};
    *G<u32>(r0) = 0x4cde20;
    t1 = *G<u32>(r0 + 0x14);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r1 = 0x4cde20;
    r4 = r0 + 4;
    r2 = t1;
    r0 = ((t1 != 0) ? t2 : (r0 + 4));
    if (t1 != 0) {
    L_339efc:
        if (r0 != r2) {
            t3 = *G<u32>(r4 + 0x10);
            cnd_339f04 = r0 == t3;
            r3 = t3;
            r1 = r0;
            r0 = ((r0 == t3) ? t3 : r0);
            if (cnd_339f04) goto L_339efc;
            t4 = *G<u32>(r1);
            t5 = *G<u32>(r1 + 4);
            *G<u32>(t5) = *G<u32>(r1);
            t7 = *G<u32>(r1);
            t8 = *G<u32>(r1 + 4);
            *G<u32>(t7 + 4) = t8;
            *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
            t10 = *G<u32>(r4 + 4);
            *G<u32>(r1) = t10;
            *G<u32>(r4 + 4) = r1;
            r0 = t4;
            r3 = t10;
            r12 = t8;
            goto L_339efc;
        }
        t11 = *G<u32>(r4 + 0x10);
        t12 = *G<u32>(r4 + 4);
        *G<u32>(t11) = t12;
        *G<u32>(r4 + 4) = t11;
        t13 = *G<u32>(r4);
        r0 = t13;
        r1 = t12;
        if (t13 != 0) {
        L_339f64:
            *G<u32>(r4) = *G<u32>(r0);
            t16 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t18 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t19 = xr.r1;
            t20 = *G<u32>(r4);
            r5 = r0;
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t20;
            if (t20 != 0) goto L_339f64;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    return r4 - 4;
}

// 0x339fac: machine-generated draft
// not decompiled yet: sub_2A39D0, sub_2A3AC4, sub_303398, sub_3033BC
GFUNC(0x339fac, u32, sub_339FAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_339fec{}, cnd_33a050{}, cnd_33a09c{};
    t1 = *G<u8>(0x600edc);
    r6 = r0;
    r5 = (r2 & 0xffffff00) | 1;
    r4 = 0x600eb0;
    r1 = t1;
    r7 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    r0 = 0x600eb0;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_33a000;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_33a000;
        t4 = *G<u32>(r7);
        cnd_339fec = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_339fec) goto L_33a000;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33a000:
    t7 = *G<u8>(0x59ea81);
    r0 = t7;
    if (t7 == 0) goto L_33a060;
    t8 = (u32)sub_2A3AC4(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = (u32)(s32)(s8)r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r5 != 0) {
        t9 = *G<u8>(r4 + 0x2c);
        r1 = t9;
        r0 = r4;
        if (t9 == 2) goto L_33a0a8;
        t10 = *G<u8>(r0 + 0x2c);
        r1 = t10;
        if (t10 == 1) {
            t11 = *G<u32>(r0 + 0x28);
            r1 = t11;
            if (t11 != 0) {
                t12 = *G<u32>(r7);
                cnd_33a050 = (r1 & ~t12) == 0;
                r2 = t12;
                r1 = r1 & ~t12;
                if (cnd_33a050) goto L_33a0a8;
            }
        }
    }
L_33a05c:
    return r0;
L_33a060:
    t13 = (u32)sub_2A39D0(r6, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = (u32)(s32)(s8)r5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r5 == 0) goto L_33a05c;
    t14 = *G<u8>(r4 + 0x2c);
    r1 = t14;
    r0 = r4;
    if (t14 != 2) {
        t15 = *G<u8>(r0 + 0x2c);
        r1 = t15;
        if (t15 != 1) goto L_33a05c;
        t16 = *G<u32>(r0 + 0x28);
        r1 = t16;
        if (t16 == 0) goto L_33a05c;
        t17 = *G<u32>(r7);
        cnd_33a09c = (r1 & ~t17) != 0;
        r2 = t17;
        r1 = r1 & ~t17;
        if (cnd_33a09c) goto L_33a05c;
    }
L_33a0a8:
    return sub_303398(r0);
}

// 0x33a0bc: machine-generated draft
// not decompiled yet: sub_2A72F4, sub_479180
GFUNC(0x33a0bc, u32, sub_33A0BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_479180(t1 + 0x78, r0, 0, 0);
    t3 = (u32)sub_479180(t1 + 0xd4, r0, 0, 0);
    return t3;
}

// 0x33a0e8: machine-generated draft
GFUNC(0x33a0e8, u32, sub_33A0E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x33a0f4: machine-generated draft
// not decompiled yet: sub_2A38A8
GFUNC(0x33a0f4, u32, sub_33A0F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    t2 = (u32)sub_2A38A8(t1, r0, 0, r3);
    *G<u8>(*G<u32>(*G<u32>(t1 + 0x34)) + t2) = 0;
    return t2;
}

// 0x33a124: machine-generated draft
// not decompiled yet: sub_2A38A8, sub_2FF778, sub_303398, sub_3033BC, sub_36BC80
GFUNC(0x33a124, u32, sub_33A124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33a16c{}, cnd_33a1b0{}, cnd_33a1bc{}, cnd_33a1ec{}, cnd_33a298{};
    t1 = *G<u8>(r0 + 0x30);
    r6 = r0 + 4;
    r8 = r1;
    r10 = r2;
    r5 = r0;
    r7 = (r0 & 0xffffff00) | 1;
    r9 = 0x5410cc;
    r1 = t1;
    r2 = r0 & 0xffffff00;
    r0 = r0 + 4;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_33a180;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_33a180;
        t4 = *G<u32>(r9);
        cnd_33a16c = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_33a16c) goto L_33a180;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33a180:
    t7 = *G<u16>(r5 + 0x40);
    r1 = t7;
    r4 = 0;
    r0 = ((t7 == 0) ? 0 : r0);
    if (t7 != 0) {
        if ((s32)(r1 & 1) > (s32)0) { t8 = *G<u32>(r5 + 0x38); }
        r0 = r1 & 1;
        r2 = (((s32)(r1 & 1) > (s32)0) ? t8 : r2);
        if ((s32)(r1 & 1) > (s32)0) {
        L_33a1a4:
            t9 = *G<u32>(r2 + (r4 << 2));
            r3 = t9;
            if (t9 == 0) goto L_33a1f8;
            cnd_33a1b0 = (s32)r0 > (s32)(r4 + 1);
            r4 = r4 + 1;
            if (cnd_33a1b0) goto L_33a1a4;
        }
    }
    if ((s32)r0 < (s32)r1) { t10 = *G<u32>(r5 + 0x38); }
    cnd_33a1bc = (s32)r0 >= (s32)r1;
    r4 = r0;
    r3 = (((s32)r0 < (s32)r1) ? 4 : r3);
    r0 = (((s32)r0 < (s32)r1) ? t10 : r0);
    if (!(cnd_33a1bc)) {
    L_33a1d0:
        t11 = *G<u32>(r0 + (r4 << 2));
        r2 = t11;
        if (t11 != 0) {
            t12 = *G<u32>(r0 + (r3 + (r4 << 2)));
            r2 = t12;
            if (t12 == 0) goto L_33a284;
            cnd_33a1ec = (s32)r1 > (s32)(r4 + 2);
            r4 = r4 + 2;
            if (cnd_33a1ec) goto L_33a1d0;
        }
    }
L_33a1f8:
    t13 = (u32)sub_2FF778(0x14, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = (u32)sub_36BC80(r0, r5, r8, r10);
        r3 = r10;
        r2 = r8;
        r1 = r5;
        r14 = 0;
        r0 = t14;
    }
    *G<u32>(*G<u32>(r5 + 0x38) + (r4 << 2)) = r0;
    *G<u32>(r5 + 0x3c) = *G<u32>(r5 + 0x3c) + 1;
    t19 = (u32)sub_2A38A8(r5, *G<u32>(*G<u32>(r5 + 0x38) + (r4 << 2)), 0, r3);
    t21 = *G<u32>(*G<u32>(r5 + 0x34));
    *G<u8>(t21 + t19) = 0;
    t23 = *G<u32>(*G<u32>(r5 + 0x38) + (r4 << 2));
    r1 = 0;
    r0 = (u32)(s32)(s8)r7;
    r2 = t21;
    r3 = 0;
    r14 = 0;
    r4 = t23;
    if ((u32)(s32)(s8)r7 == 0) goto L_33a2ac;
    t24 = *G<u8>(r6 + 0x2c);
    r1 = t24;
    r0 = r6;
    if (t24 == 2) goto L_33a2a4;
    t25 = *G<u8>(r0 + 0x2c);
    r1 = t25;
    if (t25 == 1) goto L_33a28c;
    goto L_33a2ac;
L_33a284:
    r4 = r4 + 1;
    goto L_33a1f8;
L_33a28c:
    t26 = *G<u32>(r0 + 0x28);
    r1 = t26;
    if (t26 == 0) goto L_33a2ac;
    t27 = *G<u32>(r9);
    cnd_33a298 = (r1 & ~t27) != 0;
    r2 = t27;
    r1 = r1 & ~t27;
    if (cnd_33a298) goto L_33a2ac;
L_33a2a4:
    t28 = (u32)sub_303398(r0);
    t29 = xr.r1;
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33a2ac:
    return r4;
}

// 0x33a2b8: machine-generated draft
// not decompiled yet: sub_2A38A8, sub_303398, sub_3033BC
GFUNC(0x33a2b8, u32, sub_33A2B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_33a2fc{}, cnd_33a38c{};
    t1 = *G<u8>(r0 + 0x30);
    r6 = r0 + 4;
    r5 = r1;
    r2 = r0 & 0xffffff00;
    r4 = r0;
    r7 = (r0 & 0xffffff00) | 1;
    r8 = 0x5410cc;
    r1 = t1;
    r0 = r0 + 4;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_33a310;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_33a310;
        t4 = *G<u32>(r8);
        cnd_33a2fc = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_33a2fc) goto L_33a310;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33a310:
    t7 = (u32)sub_2A38A8(r4, r5, 0, r3);
    *G<u8>(*G<u32>(*G<u32>(r4 + 0x34)) + t7) = 0;
    t10 = (u32)sub_2A38A8(r4, r5, 0, 0);
    t11 = *G<u32>(r4 + 0x38);
    *G<u32>(t11 + (t10 << 2)) = 0;
    r1 = t11;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    if (r5 != 0) {
        t14 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t15 = *G<u8>(r6 + 0x2c);
        r1 = t15;
        r0 = r6;
        if (t15 != 2) {
            t16 = *G<u8>(r0 + 0x2c);
            r1 = t16;
            if (t16 != 1) goto L_33a3a0;
            t17 = *G<u32>(r0 + 0x28);
            r1 = t17;
            if (t17 == 0) goto L_33a3a0;
            t18 = *G<u32>(r8);
            cnd_33a38c = (r1 & ~t18) != 0;
            r2 = t18;
            r1 = r1 & ~t18;
            if (cnd_33a38c) goto L_33a3a0;
        }
        return sub_303398(r0);
    }
L_33a3a0:
    return r0;
}
