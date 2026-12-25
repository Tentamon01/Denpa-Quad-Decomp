// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x230dc0: machine-generated draft
GFUNC(0x230dc0, u32, sub_230DC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x230e9c: machine-generated draft
// not decompiled yet: sub_1C76E4, sub_1C77A4, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_1FCA5C, sub_20BDE8
GFUNC(0x230e9c, u32, sub_230E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t33{}, t5{}, t6{}, t9{};
    float t37{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r5 = r1;
    r1 = t1;
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u32>(r0 + 8);
        t5 = (u32)sub_1C77A4(*G<u32>(*G<u32>(t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x10), 0, r5, 0, 0.0f);
        t6 = (u32)sub_1FCA48(fr + 0x18, r5 + 0x1c, (t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x10);
        *G<u32>(fr + 0) = *G<u32>(r5 + 0x28);
        *G<u32>(fr + 4) = *G<u32>(r5 + 0x2c);
        t9 = *G<u32>(r5 + 0x30);
        t10 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 8) = t9;
        *G<u32>(fr + 0xc) = t10;
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
        t13 = (u32)sub_1C76E4(fr + 0xc, (t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x1c);
        t14 = (u32)sub_20BDE8(fr + 0x18, fr + 0xc);
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 8);
        t19 = (u32)sub_1C76E4(fr + 0xc, (t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x1c);
        t20 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
        t22 = (u32)sub_1FB164(fr + 0x30, fr + 0x18, fr + 0);
        t24 = (u32)sub_1FAB28(fr + 0x24, fr + 0x30, 0, 0, *G<float>((t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x2c));
        t25 = (u32)sub_1FCA48(fr + 0xc, fr + 0x24, fr + 0);
        t26 = (u32)sub_20BDE8(fr + 0x18, fr + 0xc);
        t28 = (u32)sub_1FCA5C(fr + 0x18, (t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 4, fr + 0x18);
        t29 = (u32)sub_1FCA5C(fr + 0, (t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 4, fr + 0);
        t30 = (u32)sub_20BDE8(r5 + 0x1c, fr + 0x18);
        *G<u16>(r5) = *G<u16>(r5) | 3;
        t33 = (u32)sub_20BDE8(r5 + 0x28, fr + 0);
        *G<u16>(r5) = *G<u16>(r5) | 3;
        t37 = subf_1C7514(*G<u32>(0x2efa10), r5 + 0x28, 0, 0, 0.0f);
        r0 = 0;
        r2 = 0;
        f0 = t37;
        r4 = t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2);
        r3 = 0;
        r14 = 0;
        r7 = fr + 0x18;
        r6 = fr + 0;
        r1 = 0;
    }
    return r0;
}

// 0x231018: machine-generated draft
GFUNC(0x231018, u32, sub_231018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_231068{};
    *G<u32>(r0) = 0x2e0200;
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r7 = 0;
    r1 = 0x2e0200;
    r4 = 0;
    r8 = (((s32)t1 > (s32)0) ? 0x2ef708 : r8);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_231040:
        t3 = *G<u32>(*G<u32>(r5 + 8) + (((r4 + (r4 << 2)) + (r4 << 3)) << 2));
        r1 = t3;
        r0 = r4 + (r4 << 2);
        r6 = (r4 + (r4 << 2)) + (r4 << 3);
        if (t3 != 0) {
            t5 = (u32)HAND(NodeList_Retire(*G<u32>(r8), r1));
            t6 = *G<u32>(r5 + 8);
            *G<u32>(t6 + (r6 << 2)) = r7;
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(r5 + 0xc);
        cnd_231068 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_231068) goto L_231040;
    }
    t8 = *G<u32>(r5 + 8);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r5 + 8) = r7;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return HAND(Game_Free(r5));
}

// 0x232014: machine-generated draft
// not decompiled yet: sub_1D7E34, sub_1EC460, sub_209FA8
GFUNC(0x232014, u32, sub_232014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t13{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t11{}, t14{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = 0;
    t3 = vcallx(r1, 2, 0x74696d67, r2, fr + 0, f0, f1, *G<u32>(fr + 0));
    t14 = xr.s0;
    if (t3 != 0) { t4 = *G<u32>(fr + 0); }
    r4 = r0;
    r6 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t14;
    r5 = t3;
    r0 = ((t3 != 0) ? t4 : t3);
    if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r6;
        t6 = (u32)sub_1EC460(*G<u32>(0x2ef870), fr + 8, fr + 0xc);
        t7 = *G<u32>(fr + 8);
        t8 = *G<u32>(fr + 0xc);
        t10 = (u32)sub_1D7E34(fr + 0x14, r5, *G<u32>(fr + 0), ((t7 <= t8) ? 0x2030000 : ((t7 > t8) ? 0x2020000 : r3)), f0);
        t11 = xr.s0;
        t12 = *G<u32>(fr + 0x18);
        r0 = t12;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        f0 = t11;
        if (t12 != 0) {
            *G<u16>(r4 + 8) = r6;
            *G<u16>(r4 + 0xa) = r6;
            *G<u16>(r4 + 0xc) = r6;
            *G<u16>(r4 + 0xe) = r6;
            t13 = (u32)sub_209FA8(r4, fr + 0x14, 0x11, r3);
            return t13;
        }
    }
    *G<u32>(r4) = r6;
    *G<u32>(r4 + 4) = r6;
    *G<u16>(r4 + 8) = r6;
    *G<u16>(r4 + 0xa) = r6;
    *G<u16>(r4 + 0xc) = r6;
    *G<u16>(r4 + 0xe) = r6;
    return r0;
}

// 0x2320f0: machine-generated draft
// not decompiled yet: sub_25DEF4, sub_25E6A8
GFUNC(0x2320f0, u32, sub_2320F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2e1ca8;
    t1 = (u32)sub_25E6A8(r0 + 0x30, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_25DEF4(t1 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(t2 - 0x24));
}

// 0x238a84: machine-generated draft
// not decompiled yet: sub_20CCC0, sub_20D004
GFUNC(0x238a84, u32, sub_238A84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_20CCC0(r0 + 4, fr + 0, r1, r2);
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_20D004(t1, 0x238aa4); }
    return *G<u32>(fr + 0);
}

// 0x238bc8: machine-generated draft
EXTRA_RESULTS(0x238bc8, 2)
GFUNC(0x238bc8, u32, sub_238BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t18{}, t2{}, t5{}, t6{}, t7{}, t9{};
    bool fc_238c04_le{}, fc_238cd8_le{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 4);
    fc_238c04_le = (s32)r1 <= (s32)0;
    r4 = r1;
    r6 = r0;
    r5 = t1;
    r0 = ((r1 == 0) ? 2 : r0);
    if ((s32)r1 >= (s32)0) goto L_238c04;
    r0 = (((s32)(r1 + 8) < (s32)0) ? 0 : (((s32)(r1 + 8) >= (s32)0) ? 1 : r0));
L_238bf0:
    t2 = *G<u32>((r5 + (r0 << 2)) + 0xc);
    r0 = t2;
    if (t2 == 0) goto L_238c1c;
    goto L_238cc0;
L_238c04:
    if (fc_238c04_le) goto L_238bf0;
    r0 = (((s32)r1 > (s32)8) ? 4 : (((s32)r1 <= (s32)8) ? 3 : r0));
    goto L_238bf0;
L_238c1c:
    *G<u32>(fr + 4) = 0;
    t5 = vcallx(r5, 17, fr + 4, *G<u32>(*G<u32>(r5) + 0x44), r3, f0, f1);
    r7 = 0;
    r0 = t5;
    r1 = t5 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t5 >> 0x1f) != 0) goto L_238cc4;
    *G<u32>(fr + 0) = r7;
    t6 = *G<u32>(r5);
    t7 = *G<u32>(fr + 4);
    t9 = vcallx(r5, 15, fr + 0, t7, *G<u32>(t6 + 0x3c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t9;
    r2 = 0;
    r1 = t9 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t9 >> 0x1f) != 0) goto L_238cc4;
    t10 = *G<u32>(fr + 0);
    t13 = vcallx(t10, 5, r4, *G<u32>(*G<u32>(t10) + 0x14), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t13 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t13;
    if ((t13 >> 0x1f) != 0) {
        t14 = *G<u32>(fr + 0);
        t17 = vcallx(t14, 11, *G<u32>(*G<u32>(t14) + 0x2c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = r7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_238cc4;
    }
    fc_238cd8_le = (s32)r4 <= (s32)0;
    r0 = ((r4 == 0) ? 2 : r0);
    if ((s32)r4 >= (s32)0) goto L_238cd8;
    r0 = (((s32)(r4 + 8) < (s32)0) ? 0 : (((s32)(r4 + 8) >= (s32)0) ? 1 : r0));
L_238cb4:
    t18 = *G<u32>(fr + 0);
    *G<u32>((r5 + (r0 << 2)) + 0xc) = t18;
    r1 = t18;
    r0 = r5 + (r0 << 2);
L_238cc0:
    r0 = 0;
L_238cc4:
    if ((r0 >> 0x1f) == 0) { *G<u32>(r6 + 0x10) = r4; }
    return (xr.r1 = r0 >> 0x1f, (((r0 >> 0x1f) == 0) ? 0 : r0));
L_238cd8:
    if (fc_238cd8_le) goto L_238cb4;
    r0 = (((s32)r4 > (s32)8) ? 4 : (((s32)r4 <= (s32)8) ? 3 : r0));
    goto L_238cb4;
}

// 0x238cf0: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x238cf0, u32, sub_238CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{}, t5{};
    t3 = vcallx(r0, 12, *G<u32>(*G<u32>(r0) + 0x30), r2, r3, f0, f1);
    t4 = *G<u32>(r0 + 4);
    t5 = (u32)sub_209060(t4 + 0xe8, 0, 0, 0);
    *G<u32>(r0) = *G<u32>(t4 + 0xdc);
    *G<u32>(t4 + 0xdc) = r0;
    *G<u32>(t4 + 0xe4) = *G<u32>(t4 + 0xe4) - 1;
    return sub_209040(t4 + 0xe8);
}

// 0x238df4: machine-generated draft
// not decompiled yet: sub_208ADC, sub_2CB84C, sub_2CBA78, sub_2CBBF0
GFUNC(0x238df4, u32, sub_238DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t40{}, t41{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_238e90{}, cnd_238e9c{}, cnd_238f14{}, cnd_238f50{}, cnd_238f5c{}, cnd_239028{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u32>(r2);
    if (t1 == 4) { t2 = *G<u32>(r2 + 4); }
    *G<u32>(fr + 4) = ((t1 != 4) ? 0 : ((t1 == 4) ? t2 : t1));
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2CBBF0(r0 + 0x20, fr + 0x54, fr + 0x60, fr + 0x2c, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r4 = r0;
    r6 = r1;
    r5 = r0 + 0x20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = t3 & 0x80000000;
    if (!((s32)(t3 & 0x80000000) < 0)) {
        *G<u32>(fr + 0x18) = fr + 0x2c;
        *G<u32>(fr + 0x1c) = fr + 0x24;
        *G<u32>(fr + 0x20) = fr + 0x38;
        t5 = *G<u32>(fr + 0x2c);
        t6 = *G<u32>(fr + 0x30);
        t7 = *G<u32>(fr + 0x34);
        r3 = t7;
        r0 = t5 ^ 0x75bcd15;
        r1 = t7 + (t6 << 1);
        r2 = 0xffffffff + (u32)((s32)((t7 + (t6 << 1)) - t7) >> 1);
        r9 = 0x75bcd15;
        r10 = 0xffffffff;
        r14 = (t7 + (t6 << 1)) - t7;
        if ((s32)(0xffffffff + (u32)((s32)((t7 + (t6 << 1)) - t7) >> 1)) > (s32)0) {
            r12 = r14 << 0x1e;
            r1 = r3 - 2;
            if (!((s32)(r14 << 0x1e) < 0)) {
                t8 = *G<u16>(r1 + 2);
                r12 = t8;
                r1 = r1 + 2;
                r0 = t8 ^ ror32(r0, 5);
            }
            t9 = *G<u16>(r1 + 2);
            cnd_238e90 = (u32)((s32)r2 >> 1) == 0;
            r12 = t9;
            r2 = (u32)((s32)r2 >> 1);
            if (!(cnd_238e90)) {
            L_238e9c:
                t10 = *G<u16>(r1 + 4);
                t11 = *G<u16>(r1 + 6);
                cnd_238e9c = r2 != 1;
                r11 = t10;
                r1 = r1 + 4;
                r0 = t10 ^ ror32((r12 ^ ror32(r0, 5)), 5);
                r2 = r2 - 1;
                r12 = t11;
                if (cnd_238e9c) goto L_238e9c;
            }
        }
        r1 = r10 + (u32)((s32)r14 >> 1);
        if (!((s32)(r10 + (u32)((s32)r14 >> 1)) < 0)) {
            t12 = *G<u16>(r3 + (r1 << 1));
            r1 = t12;
            r0 = t12 ^ ror32(r0, 5);
        }
        *G<u32>(fr + 8) = *G<u32>(fr + 0x30) << 1;
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r3;
        t14 = *G<u32>(fr + 0x1c);
        t15 = *G<u32>(fr + 0x20);
        t17 = (u32)sub_2CBA78(r5 + 0x28, t14, t15, *G<u32>(fr + 0x18), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r11 = fr + 0x1c;
        r1 = t17 & 0x80000000;
        r0 = t17;
        r3 = 0;
        r14 = 0;
        if (((s32)(t17 & 0x80000000) < 0)) {
            t19 = ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)) >> 0x16) : ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)));
            r1 = t19;
            if (!((((r0 & 0x3fc00) >> 0xa) != 0x11) || (t19 != 0x6f))) {
                t20 = *G<u32>(fr + 0x34);
                t21 = *G<u32>(fr + 0x2c);
                t22 = *G<u32>(fr + 0x30);
                cnd_238f14 = (s32)(r10 + (u32)((s32)((t20 + (t22 << 1)) - t20) >> 1)) <= (s32)0;
                r1 = r10 + (u32)((s32)((t20 + (t22 << 1)) - t20) >> 1);
                r0 = t20;
                r2 = t21 ^ r9;
                r11 = t22;
                r14 = r10;
                r10 = (t20 + (t22 << 1)) - t20;
                if (!(cnd_238f14)) {
                    r12 = r10 << 0x1e;
                    r3 = r0 - 2;
                    if (!((s32)(r10 << 0x1e) < 0)) {
                        t23 = *G<u16>(r3 + 2);
                        r12 = t23;
                        r3 = r3 + 2;
                        r2 = t23 ^ ror32(r2, 5);
                    }
                    t24 = *G<u16>(r3 + 2);
                    cnd_238f50 = (u32)((s32)r1 >> 1) == 0;
                    r12 = (u32)((s32)r1 >> 1);
                    r1 = t24;
                    if (!(cnd_238f50)) {
                    L_238f5c:
                        t25 = *G<u16>(r3 + 4);
                        t26 = *G<u16>(r3 + 6);
                        cnd_238f5c = r12 != 1;
                        r9 = t25;
                        r3 = r3 + 4;
                        r2 = t25 ^ ror32((r1 ^ ror32(r2, 5)), 5);
                        r12 = r12 - 1;
                        r1 = t26;
                        if (cnd_238f5c) goto L_238f5c;
                    }
                }
                r1 = r14 + (u32)((s32)r10 >> 1);
                if (!((s32)(r14 + (u32)((s32)r10 >> 1)) < 0)) {
                    t27 = *G<u16>(r0 + (r1 << 1));
                    r1 = t27;
                    r2 = t27 ^ ror32(r2, 5);
                }
                *G<u32>(fr + 0) = r2;
                *G<u32>(fr + 4) = r0;
                *G<u32>(fr + 8) = r11 << 1;
                t29 = (u32)sub_2CB84C(r5, fr + 0x1c, fr + 0x6c, *G<u32>(fr + 0x18), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r1 = t29 & 0x80000000;
                r3 = 0;
                r2 = 0;
                r0 = (((s32)(t29 & 0x80000000) >= (s32)0) ? 0xe0c04702 : t29);
                r14 = 0;
                if ((s32)(t29 & 0x80000000) < (s32)0) {
                    t31 = ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)) >> 0x16) : ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)));
                    r1 = t31;
                    r0 = (((((r0 & 0x3fc00) >> 0xa) == 0x11) && (t31 == 0x6f)) ? 0xc8804470 : r0);
                }
            }
        }
        r1 = r0 & 0x80000000;
        if (!((s32)(r0 & 0x80000000) < 0)) {
            t32 = *G<u32>(fr + 0x3c);
            t33 = *G<u32>(fr + 0x44);
            r7 = t32;
            r8 = t33;
            r0 = 0;
        }
    }
    r1 = r0 >> 0x1f;
    if ((r0 >> 0x1f) == 0) {
        t34 = (u32)sub_208ADC(r4 + 0xb8, 0, 0, r3);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t34 != 0) {
            t35 = *G<u32>(r4 + 0xb0);
            *G<u32>(r0) = 0x2e10c8;
            *G<u32>(r0 + 4) = r4;
            *G<u32>(r0 + 8) = t35 + r7;
            *G<u32>(r0 + 0xc) = (t35 + r7) + r8;
            t36 = *G<u32>(r4 + 4);
            *G<u32>(r0 + 0x10) = t36;
            r2 = (t35 + r7) + r8;
            r1 = t36;
            r3 = r0 + 8;
        }
        *G<u32>(r6) = r0;
        cnd_239028 = r0 == 0;
        r0 = ((r0 == 0) ? 0xd8604659 : r0);
        if (!(cnd_239028)) {
            t38 = *G<u32>(*G<u32>(r0) + 0x14);
            t40 = vcallx(r0, 5, *G<u32>(r4 + 4), t38, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r1 = 0;
            r2 = 0;
            r0 = t40 >> 0x1f;
            r3 = 0;
            r14 = 0;
            r4 = t40;
            if ((t40 >> 0x1f) != 0) {
                t41 = *G<u32>(r6);
                t44 = vcallx(t41, 11, *G<u32>(*G<u32>(t41) + 0x2c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                *G<u32>(r6) = 0;
                r0 = r4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x2393d0: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x2393d0, u32, sub_2393D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{};
    t3 = vcallx(r0, 13, *G<u32>(*G<u32>(r0) + 0x34), r2, r3, f0, f1);
    t4 = (u32)sub_209060(0x31592c, 0, 0, 0);
    *G<u32>(r0) = *G<u32>(0x315920);
    *G<u32>(0x315920) = r0;
    *G<u32>(0x315928) = *G<u32>(0x315928) - 1;
    return sub_209040(0x31592c);
}

// 0x239420: machine-generated draft
// not decompiled yet: sub_1C705C, sub_239C64
GFUNC(0x239420, u32, sub_239420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_1C705C(r0, r1);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_239C64(fr + 0, r1);
    return t2;
}

// 0x239440: machine-generated draft
// not decompiled yet: sub_1C705C, sub_239C34
GFUNC(0x239440, u32, sub_239440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_1C705C(r0, r1);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_239C34(fr + 0, r1);
    return t2;
}

// 0x239460: machine-generated draft
// not decompiled yet: sub_1C705C, sub_209040, sub_209060, sub_239CF4
GFUNC(0x239460, u32, sub_239460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1C705C(r5, r1);
        *G<u32>(fr + 0) = t2;
        t3 = (u32)sub_239CF4(fr + 0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = vcallx(r5, 12, *G<u32>(*G<u32>(r5) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t7 = (u32)sub_209060(0x315968, 0, 0, 0);
    *G<u32>(r5) = *G<u32>(0x31595c);
    *G<u32>(0x31595c) = r5;
    *G<u32>(0x315964) = *G<u32>(0x315964) - 1;
    return sub_209040(0x315968);
}

// 0x239510: machine-generated draft
// not decompiled yet: sub_1C705C, sub_239D20
GFUNC(0x239510, u32, sub_239510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (((((1 | (r1 & 0xffffff00)) & 0xffff00ff) & 0xff00ffff) | 0x10000) & 0xffffff) | (((((((1 | (r1 & 0xffffff00)) & 0xffff00ff) & 0xff00ffff) | 0x10000) >> 0x18) & 0xfffffffe) << 0x18);
    t2 = (u32)sub_1C705C(r0, t1 & 0xffffff);
    *G<u32>(fr + 0xc) = t2;
    *G<u32>(fr + 0) = fr + 0x10;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = (t1 & 0xffffff) | (((t1 >> 0x18) & 0xffffff01) << 0x18);
    t3 = (u32)sub_239D20(fr + 0xc, fr + 0x10, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t3;
}

// 0x239628: machine-generated draft
GFUNC(0x239628, u32, sub_239628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0 + 4;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4 - 4;
}

// 0x239650: machine-generated draft
// not decompiled yet: sub_1C7084, sub_208ADC, sub_239BC0
GFUNC(0x239650, u32, sub_239650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2396ec{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r2 + 8);
    r7 = r0;
    r6 = r1;
    r4 = r2;
    r8 = r3;
    r0 = ((t1 > 0x200) ? 0xe0e046bf : t1);
    if (t1 <= 0x200) {
        *G<u32>(fr + 0x1c) = 0;
        t2 = (u32)sub_1C7084(r7, r1);
        *G<u32>(fr + 0x20) = t2;
        t3 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x18) = 0;
        t4 = *G<u32>(r4);
        t5 = *G<u32>(r4 + 8);
        *G<u32>(fr + 8) = t4;
        *G<u32>(fr + 0xc) = t3;
        *G<u32>(fr + 0x10) = t5;
        *G<u32>(fr + 0x14) = r8;
        t6 = *G<u32>(r7 + 8);
        t7 = *G<u32>(r7 + 0xc);
        *G<u32>(fr + 0) = t6;
        *G<u32>(fr + 4) = t7;
        t8 = (u32)sub_239BC0(fr + 0x20, fr + 0x1c, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r5 = 0;
        r0 = t8;
        r1 = t8 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t8 >> 0x1f) == 0) {
            t10 = (u32)sub_208ADC(0x315938, 0, 0, r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                t11 = *G<u32>(fr + 0x1c);
                *G<u32>(r0 + 4) = t11;
                *G<u32>(r0) = 0x2e1158;
                r1 = t11;
                r2 = 0x2e1158;
            }
            *G<u32>(r6) = r0;
            cnd_2396ec = r0 != 0;
            r0 = ((r0 != 0) ? 0 : r0);
            if (!(cnd_2396ec)) {
                t13 = os_close(*G<u32>(fr + 0x1c));
                r0 = 0xd8604659;
            }
        }
    }
    return r0;
}

// 0x239720: machine-generated draft
// not decompiled yet: sub_1C7084, sub_1C70AC
GFUNC(0x239720, u32, sub_239720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x2e1198;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r5 = t1;
    r7 = 0;
    r6 = t2;
    r0 = t1 | t2;
    if ((t1 | t2) != 0) {
        t3 = (u32)sub_1C7084(r4, r1);
        *G<u32>(fr + 0) = t3;
        t4 = (u32)sub_1C70AC(fr + 0, 0, r5, r6);
        *G<u32>(r4 + 8) = r7;
        *G<u32>(r4 + 0xc) = r7;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = r7;
    return r4;
}

// 0x239778: machine-generated draft
// not decompiled yet: sub_208ADC
GFUNC(0x239778, u32, sub_239778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_208ADC(0x315938, 0, 0, r3);
    r5 = r1;
    r0 = t1;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x2e1158;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r5) = r0;
        return 0;
    }
    t2 = os_close(r4);
    return 0xd8604659;
}

// 0x23c16c: machine-generated draft
GFUNC(0x23c16c, u32, sub_23C16C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23cee8: machine-generated draft
// not decompiled yet: sub_1C6CC0, sub_1C6E70, sub_209040, sub_209060, sub_20BB60, sub_20BC2C, sub_23D20C, sub_23D308, sub_23DBDC
GFUNC(0x23cee8, u32, sub_23CEE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t7{}, t8{}, t9{};
    u64 t34{}, t6{};
    bool cnd_23cfb4{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_1C6CC0();
    *G<u8>(t1 + 0xd) = 1;
    r4 = t1;
    r1 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r0 = 1;
L_23cf18:
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t3 = *G<u8>(r4 + 8);
    r0 = t3;
    r1 = 0;
    r5 = 0;
    r6 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_23D20C(fr + 8, 0, 0, r3);
        t6 = os_ticks();
        r0 = (u32)t6;
        r1 = (u32)(t6 >> 32);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (u32)t6;
        r6 = (u32)(t6 >> 32);
    } else {
        t7 = (u32)sub_23D308(0, 0, 0, r3);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x28);
    t9 = (u32)(s32)*G<s8>(r4 + 0xe);
    r0 = 0;
    r8 = t9;
    r9 = ((t8 == 0) ? 0 : ((t8 != 0) ? 1 : r9));
    if (t9 != 0) {
        t10 = (u32)sub_1C6E70(0x340160, 0, fr + 0, fr + 0x10);
        t11 = (u32)sub_1C6E70(0x340160, 1, fr + 4, fr + 0x14);
        t12 = *G<u32>(fr + 0);
        t13 = *G<u32>(fr + 4);
        r0 = (((t12 | t13) != 0) ? 1 : (t12 | t13));
        r3 = fr + 0x14;
        r2 = fr + 4;
        r1 = t13;
        r14 = 0;
    }
    cnd_23cfb4 = (r8 & (r0 | r9)) == 0;
    r8 = r8 & (r0 | r9);
    r0 = r0 | r9;
    if (!(cnd_23cfb4)) {
        t14 = (u32)sub_20BC2C(r4 + 0x40, 0, 0, r3);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u8>(r4 + 0x30);
    r0 = t16;
    if (t16 == 0) {
        t17 = *G<u32>(r4 + 0x28);
        if (t17 != 0) { t18 = *G<u32>(r4 + 0x2c); }
        if (t17 != 0) { t19 = fcall(t17, ((t17 != 0) ? t18 : r0), t17, r2, r3); }
        r1 = t17;
        r0 = ((t17 != 0) ? t19 : ((t17 != 0) ? t18 : r0));
    }
    t20 = *G<u32>(r4 + 0x20);
    r0 = t20;
    if (t20 != 0) {
        t21 = (u32)sub_209060(r4 + 0x34, 0, 0, r3);
        t22 = *G<u32>(r4 + 0x20);
        t24 = fcall(t22, *G<u32>(r4 + 0x24));
        t25 = (u32)sub_209040(r4 + 0x34);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r8 != 0) { t27 = (u32)sub_20BB60(((r8 != 0) ? (r4 + 0x48) : r0), 0, 0, r3); }
    t28 = (u32)sub_209060(r4 + 0x34, 0, 0, r3);
    t29 = (u32)(s32)*G<s8>(r4 + 0x31);
    t30 = (u32)sub_23DBDC(0, 0, 0, 0);
    t31 = (u32)sub_209040(r4 + 0x34);
    t32 = xr.r1;
    t33 = *G<u8>(r4 + 8);
    r0 = t33;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 != 0) {
        t34 = os_ticks();
        t35 = *G<u32>(fr + 8);
        t36 = *G<u32>(fr + 0xc);
        t37 = (u32)(t34 >> 32);
        t38 = r6;
        t39 = (((u32)t34 >= r5) ? 0 : 1);
        t40 = (((t37 - t38) - t39) + t36) + (((((u32)t34 - r5) + t35) < ((u32)t34 - r5)) ? 1 : 0);
        *G<u32>(r4) = ((u32)t34 - r5) + t35;
        *G<u32>(r4 + 4) = t40;
        r0 = ((u32)t34 - r5) + t35;
        r1 = t40;
        r2 = t35;
        r3 = t36;
    }
    t41 = *G<u8>(r4 + 0xd);
    r0 = t41;
    if (t41 != 0) goto L_23cf18;
    return r0;
}

// 0x23dc38: machine-generated draft
// not decompiled yet: sub_1C6ACC, sub_1C6CC0, sub_20BB60, sub_20BC2C
GFUNC(0x23dc38, u32, sub_23DC38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    t1 = (u32)sub_1C6CC0();
    t2 = xr.r1;
    *G<u8>(t1 + 0xf) = 1;
    r0 = 1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x3401b0;
    r4 = t1;
    r7 = 0;
    r5 = 0x3414b0;
L_23dc58:
    t3 = (u32)sub_20BB60(r4 + 0x40, 0, 0, r3);
    t4 = *G<u32>(r4 + 0x28);
    if (t4 != 0) { t5 = *G<u32>(r4 + 0x2c); }
    if (t4 != 0) { t6 = fcall(t4, ((t4 != 0) ? t5 : t3)); }
    t9 = (u32)sub_1C6ACC(0x340160, 0, *G<u32>((r6 + ((u32)*G<u16>(r5 + 0x1c) << 3)) + 0x12f0), 0);
    t12 = (u32)sub_1C6ACC(0x340160, 1, *G<u32>((r6 + ((u32)*G<u16>(r5 + 0x1c) << 3)) + 0x12f4), 0);
    t13 = (u32)sub_20BC2C(r4 + 0x48, 0, 0, 0);
    t14 = xr.r1;
    t15 = *G<u8>(r4 + 0xf);
    r0 = t15;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) goto L_23dc58;
    return r0;
}

// 0x241e90: machine-generated draft
GFUNC(0x241e90, u32, sub_241E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_241f4c_r5{}, sv_241fe4_r5{}, sv_242084_r5{}, sv_24211c_r5{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_241ec8{}, cnd_241f4c{}, cnd_241fe4{}, cnd_242084{}, cnd_24211c{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x50);
    *G<u32>(fr + 0x40) = t1;
    t2 = *G<u32>(r0 + 0x54);
    *G<u32>(fr + 0x44) = t2;
    t3 = *G<u32>(r0 + 0x58);
    *G<u32>(fr + 0x48) = t3;
    t4 = *G<u32>(r0 + 0x5c);
    *G<u32>(fr + 0x4c) = t4;
    t5 = *G<u32>(r0 + 0x60);
    *G<u32>(fr + 0x50) = t5;
    r1 = 0;
    r6 = fr + 0;
    r3 = t1;
    r4 = t2;
    r12 = t3;
    r2 = t4;
    r5 = t5;
L_241ec8:
    t6 = *G<u32>((r0 + (r1 << 2)) + 4);
    *G<u32>(r6 + (r1 << 2)) = bswap32(t6);
    cnd_241ec8 = (s32)(r1 + 1) < (s32)0x10;
    r7 = bswap32(t6);
    r1 = r1 + 1;
    if (cnd_241ec8) goto L_241ec8;
    r1 = 0;
L_241ee8:
    r8 = 0x5a827999;
    r9 = r4 & r12;
    r7 = ((r2 & ~r4) | (r4 & r12)) + 0x5a827999;
    if ((s32)r1 >= (s32)0x10) {
        t7 = *G<u32>(r6 + (((r1 - 0x10) & 0xf) << 2));
        t8 = *G<u32>(r6 + (((r1 - 0xe) & 0xf) << 2));
        t9 = *G<u32>(r6 + (((r1 - 8) & 0xf) << 2));
        t10 = *G<u32>(r6 + (((r1 - 3) & 0xf) << 2));
        *G<u32>(r6 + ((r1 & 0xf) << 2)) = ror32(((t7 ^ t8) ^ (t9 ^ t10)), 0x1f);
        r8 = ror32(((t7 ^ t8) ^ (t9 ^ t10)), 0x1f);
        r9 = t9 ^ t10;
        r10 = t9;
        r11 = t10;
        r14 = r1 & 0xf;
    }
    t11 = *G<u32>(r6 + ((r1 & 0xf) << 2));
    cnd_241f4c = (s32)(r1 + 1) < (s32)0x14;
    r8 = t11;
    r9 = r5 + ror32(r3, 0x1b);
    r1 = r1 + 1;
    sv_241f4c_r5 = r2;
    r2 = r12;
    r12 = ror32(r4, 2);
    r4 = r3;
    r3 = (t11 + r7) + (r5 + ror32(r3, 0x1b));
    r5 = sv_241f4c_r5;
    if (cnd_241f4c) goto L_241ee8;
    if ((s32)r1 < (s32)0x28) {
    L_241f84:
        r8 = 0x6ed9eba1;
        r7 = ((r4 ^ r12) ^ r2) + 0x6ed9eba1;
        if ((s32)r1 >= (s32)0x10) {
            t12 = *G<u32>(r6 + (((r1 - 0x10) & 0xf) << 2));
            t13 = *G<u32>(r6 + (((r1 - 0xe) & 0xf) << 2));
            t14 = *G<u32>(r6 + (((r1 - 8) & 0xf) << 2));
            t15 = *G<u32>(r6 + (((r1 - 3) & 0xf) << 2));
            *G<u32>(r6 + ((r1 & 0xf) << 2)) = ror32(((t12 ^ t13) ^ (t14 ^ t15)), 0x1f);
            r8 = ror32(((t12 ^ t13) ^ (t14 ^ t15)), 0x1f);
            r9 = t14 ^ t15;
            r10 = t14;
            r11 = t15;
            r14 = r1 & 0xf;
        }
        t16 = *G<u32>(r6 + ((r1 & 0xf) << 2));
        cnd_241fe4 = (s32)(r1 + 1) < (s32)0x28;
        r8 = t16;
        r9 = r5 + ror32(r3, 0x1b);
        r1 = r1 + 1;
        sv_241fe4_r5 = r2;
        r2 = r12;
        r12 = ror32(r4, 2);
        r4 = r3;
        r3 = (t16 + r7) + (r5 + ror32(r3, 0x1b));
        r5 = sv_241fe4_r5;
        if (cnd_241fe4) goto L_241f84;
    }
    if ((s32)r1 < (s32)0x3c) {
    L_24201c:
        r9 = 0x8f1bbcdc;
        r7 = (((r12 | r2) & r4) | (r12 & r2)) - 0x70e44324;
        r8 = r12 & r2;
        if ((s32)r1 >= (s32)0x10) {
            t17 = *G<u32>(r6 + (((r1 - 0x10) & 0xf) << 2));
            t18 = *G<u32>(r6 + (((r1 - 0xe) & 0xf) << 2));
            t19 = *G<u32>(r6 + (((r1 - 8) & 0xf) << 2));
            t20 = *G<u32>(r6 + (((r1 - 3) & 0xf) << 2));
            *G<u32>(r6 + ((r1 & 0xf) << 2)) = ror32(((t17 ^ t18) ^ (t19 ^ t20)), 0x1f);
            r8 = ror32(((t17 ^ t18) ^ (t19 ^ t20)), 0x1f);
            r9 = t19 ^ t20;
            r10 = t19;
            r11 = t20;
            r14 = r1 & 0xf;
        }
        t21 = *G<u32>(r6 + ((r1 & 0xf) << 2));
        cnd_242084 = (s32)(r1 + 1) < (s32)0x3c;
        r9 = t21;
        r8 = r5 + ror32(r3, 0x1b);
        r1 = r1 + 1;
        sv_242084_r5 = r2;
        r2 = r12;
        r12 = ror32(r4, 2);
        r4 = r3;
        r3 = (t21 + r7) + (r5 + ror32(r3, 0x1b));
        r5 = sv_242084_r5;
        if (cnd_242084) goto L_24201c;
    }
    if ((s32)r1 < (s32)0x50) {
    L_2420bc:
        r7 = ((r4 ^ r12) ^ r2) - 0x359d3e2a;
        r8 = (r4 ^ r12) ^ r2;
        if ((s32)r1 >= (s32)0x10) {
            t22 = *G<u32>(r6 + (((r1 - 0x10) & 0xf) << 2));
            t23 = *G<u32>(r6 + (((r1 - 0xe) & 0xf) << 2));
            t24 = *G<u32>(r6 + (((r1 - 8) & 0xf) << 2));
            t25 = *G<u32>(r6 + (((r1 - 3) & 0xf) << 2));
            *G<u32>(r6 + ((r1 & 0xf) << 2)) = ror32(((t22 ^ t23) ^ (t24 ^ t25)), 0x1f);
            r8 = ror32(((t22 ^ t23) ^ (t24 ^ t25)), 0x1f);
            r9 = t24 ^ t25;
            r10 = t24;
            r11 = t25;
            r14 = r1 & 0xf;
        }
        t26 = *G<u32>(r6 + ((r1 & 0xf) << 2));
        cnd_24211c = (s32)(r1 + 1) < (s32)0x50;
        r9 = t26;
        r8 = r5 + ror32(r3, 0x1b);
        r1 = r1 + 1;
        sv_24211c_r5 = r2;
        r2 = r12;
        r12 = ror32(r4, 2);
        r4 = r3;
        r3 = (t26 + r7) + (r5 + ror32(r3, 0x1b));
        r5 = sv_24211c_r5;
        if (cnd_24211c) goto L_2420bc;
    }
    t27 = *G<u32>(fr + 0x40);
    t28 = *G<u32>(fr + 0x44);
    t29 = *G<u32>(fr + 0x48);
    t30 = *G<u32>(fr + 0x4c);
    t31 = *G<u32>(fr + 0x50);
    *G<u32>(r0 + 0x5c) = r2 + t30;
    *G<u32>(r0 + 0x60) = t31 + r5;
    *G<u32>(r0 + 0x50) = r3 + t27;
    *G<u32>(r0 + 0x54) = r4 + t28;
    *G<u32>(r0 + 0x58) = r12 + t29;
    return r0 + 0x50;
}

// 0x242220: machine-generated draft
// not decompiled yet: sub_1F997C
GFUNC(0x242220, u32, sub_242220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    bool cnd_242240{};
    if (r2 == 0) return r0;
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r8 = 0;
L_242240:
    t1 = *G<u32>(r4 + 0x44);
    t2 = (u32)sub_1F997C((r4 + 4) + t1, r7, (((0x40 - t1) > r6) ? r6 : (0x40 - t1)), r3);
    t3 = *G<u32>(r4 + 0x44);
    *G<u32>(r4 + 0x44) = t3 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    cnd_242240 = (t3 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1))) < 0x40;
    r1 = 0;
    r0 = t3 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    r5 = (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r7 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    r6 = r6 - (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    if (!(cnd_242240)) {
        t6 = vcall(r4, 7, *G<u32>(*G<u32>(r4) + 0x1c), r2, r3);
        *G<u32>(r4 + 0x44) = r8;
        t7 = *G<u32>(r4 + 0x48);
        *G<u32>(r4 + 0x48) = t7 + 1;
        r0 = t7 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t7 + 1) == 0) {
            t8 = *G<u32>(r4 + 0x4c);
            *G<u32>(r4 + 0x4c) = t8 + 1;
            r0 = t8 + 1;
        }
    }
    if (r6 != 0) goto L_242240;
    return r0;
}

// 0x24232c: machine-generated draft
// not decompiled yet: sub_2422E8
GFUNC(0x24232c, u32, sub_24232C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x40);
    t2 = *G<u32>(r0 + 0x3c);
    t3 = *G<u32>(r0 + 0x18);
    r4 = t3 + r2;
    r12 = t2 + t1;
    r3 = t3;
    if ((t2 + t1) < (t3 + r2)) {
        r2 = ((r12 - r3) + 0x1f) & 0xffffffe0;
    }
    *G<u32>(fr + 0) = 0;
    t4 = *G<u32>(r0 + 0x34);
    t5 = *G<u32>(r0 + 0x18);
    t8 = vcallx(t4, 3, *G<u32>(*G<u32>(t4) + 0xc), t5, 0, f0, f1, *G<u32>(fr + 0));
    t9 = *G<u32>(r0 + 0x34);
    t12 = vcallx(t9, 11, r1, r2, *G<u32>(*G<u32>(t9) + 0x2c), 0.0f, 0.0f, *G<u32>(fr + 0));
    r4 = r0;
    r3 = 0;
    r5 = t12;
    r6 = r2;
    r1 = 0;
    r14 = 0;
    r0 = t12;
    r2 = 0;
    if ((s32)t12 > (s32)0) {
        t13 = (u32)sub_2422E8(r4 + 0x14, r0);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x2423c4: machine-generated draft
// not decompiled yet: sub_20CCA8
GFUNC(0x2423c4, u32, sub_2423C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0x39);
    if (t1 != 0) { t2 = *G<u8>(r0 + 4); }
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 0x34);
        t4 = *G<u32>(t3 + 4);
        r5 = t3;
        r6 = 0;
        r0 = t4;
        r1 = t4 & 0xfffffffe;
        if ((t4 & 0xfffffffe) != 0) {
            t5 = (u32)sub_20CCA8(r0 & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r5 + 4) = r6;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 4) = r6;
    }
    return r0;
}

// 0x244f0c: machine-generated draft
// not decompiled yet: sub_1C6138, sub_1C6388, sub_245034
EXTRA_RESULTS(0x244f0c, 2)
GFUNC(0x244f0c, u32, sub_244F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_244f30{};
    t1 = (u32)sub_1C6388(r0, r1, 0, r3, f0, f1);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        t3 = (u32)sub_245034(r5, r6, 0, 0, f0);
        cnd_244f30 = ((s32)((t3 | r4) & 0x80000000) < 0);
        r1 = (t3 | r4) & 0x80000000;
        r0 = t3 | r4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t3 | r4;
        if (!(cnd_244f30)) {
            t4 = (u32)sub_1C6138(r5, r6, r2, 0, f0);
            r1 = 0;
            r0 = t4 | r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x246424: machine-generated draft
GFUNC(0x246424, u32, sub_246424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x20) = r1;
    return r0;
}

// 0x24679c: machine-generated draft
GFUNC(0x24679c, u32, sub_24679C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x59);
    *G<u32>(r0) = 0x2e14c8;
    r1 = t1;
    r4 = r0;
    r0 = 0x2e14c8;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x5c);
        r1 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r4 + 4);
            t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
            r0 = t6;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t7 = *G<u32>(r4 + 0x64);
    t8 = *G<u32>(r4 + 0x68);
    *G<u32>(r4 + 0x6c) = t8;
    if (t7 != 0) { t9 = *G<u32>(r4 + 0x68); }
    r4 = r4 + 0x64;
    r0 = t7;
    r1 = ((t7 != 0) ? t9 : t8);
    if (!((t7 == 0) || (((t7 != 0) ? t9 : t8) == 0))) {
        t12 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x34) = 0x2e25e0;
    *G<u32>(r4 - 0x64) = 0x2e17cc;
    t13 = *G<u32>(r4 - 0x40);
    *G<u32>(r4 - 0x3c) = t13;
    t14 = *G<u32>(r4 - 0x44);
    if (t14 != 0) { t15 = *G<u32>(r4 - 0x40); }
    r1 = ((t14 != 0) ? t15 : t13);
    r0 = r4 - 0x44;
    r2 = t14;
    r4 = r4 - 0x64;
    if (!((t14 == 0) || (((t14 != 0) ? t15 : t13) == 0))) {
        t18 = vcall(r2, 3, r1, r2);
        r0 = t18;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 + 0x14);
    t20 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x18) = t19;
    if (t20 != 0) { t21 = *G<u32>(r4 + 0x14); }
    r1 = ((t20 != 0) ? t21 : t19);
    r2 = t20;
    r0 = r4 + 0x10;
    if (!((t20 == 0) || (((t20 != 0) ? t21 : t19) == 0))) {
        t24 = vcall(r2, 3, r1, r2);
        r0 = t24;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x246880: machine-generated draft
// not decompiled yet: sub_1C6138, sub_1C6388, sub_2469AC
EXTRA_RESULTS(0x246880, 2)
GFUNC(0x246880, u32, sub_246880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_2468a4{};
    t1 = (u32)sub_1C6388(r0, r1, 0, r3, f0, f1);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        t3 = (u32)sub_2469AC(r5, r6, 0, 0, f0);
        cnd_2468a4 = ((s32)((t3 | r4) & 0x80000000) < 0);
        r1 = (t3 | r4) & 0x80000000;
        r0 = t3 | r4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t3 | r4;
        if (!(cnd_2468a4)) {
            t4 = (u32)sub_1C6138(r5, r6, r2, 0, f0);
            r1 = 0;
            r0 = t4 | r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2468d4: machine-generated draft
GFUNC(0x2468d4, u32, sub_2468D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0x18);
    r3 = 8;
    r1 = t1;
    r2 = 8 & ~t2;
    if ((8 & ~t2) == 0) goto L_246908;
    t3 = *G<u32>(r1 + 0x114);
    t4 = *G<u32>(r1 + 0x10c);
    t5 = *G<u32>(r1 + 0x110);
    *G<u32>(r0 + 0x184) = t3;
    *G<u32>(r0 + 0x17c) = t4;
    *G<u32>(r0 + 0x180) = t5;
    r2 = t4;
    r1 = t3;
    r3 = t5;
    r0 = r0 + 0x17c;
L_246904:
    return r0;
L_246908:
    t6 = *G<u32>(r0 + 0xc);
    if (t6 == 0) { t7 = *G<u32>(r1 + 0x10c); }
    if (t6 == 0) { t8 = *G<u32>(r1 + 0x110); }
    if (t6 == 0) { t9 = *G<u32>(r1 + 0x114); }
    if (t6 == 0) { *G<u32>(r0 + 0x17c) = ((t6 == 0) ? t7 : r0); }
    if (t6 == 0) { *G<u32>(r0 + 0x180) = ((t6 == 0) ? t8 : r1); }
    if (t6 == 0) { *G<u32>(r0 + 0x184) = ((t6 == 0) ? t9 : t6); }
    r2 = ((t6 == 0) ? t9 : t6);
    r4 = r1 + 0x10c;
    r5 = r0 + 0x17c;
    r0 = ((t6 == 0) ? t7 : r0);
    r1 = ((t6 == 0) ? t8 : r1);
    if (t6 == 0) goto L_246904;
    t12 = vcallx(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3, f0, f1);
    t13 = *G<float>(t12);
    t14 = *G<float>(r4);
    t15 = *G<float>(t12 + 4);
    t16 = *G<float>(r4 + 4);
    t17 = *G<float>(t12 + 8);
    *G<float>(r5) = ((t13 * t14) + t15 * t16) + t17 * *G<float>(r4 + 8);
    t19 = *G<float>(t12 + 0x10);
    t20 = *G<float>(r4);
    t21 = *G<float>(t12 + 0x14);
    t22 = *G<float>(r4 + 4);
    t23 = *G<float>(t12 + 0x18);
    *G<float>(r5 + 4) = ((t19 * t20) + t21 * t22) + t23 * *G<float>(r4 + 8);
    t25 = *G<float>(t12 + 0x20);
    t26 = *G<float>(r4);
    t27 = *G<float>(t12 + 0x24);
    t28 = *G<float>(r4 + 4);
    t29 = *G<float>(t12 + 0x28);
    *G<float>(r5 + 8) = ((t25 * t26) + t27 * t28) + t29 * *G<float>(r4 + 8);
    return t12;
}

// 0x246b38: machine-generated draft
GFUNC(0x246b38, u32, sub_246B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 11, r0, *G<u32>(*G<u32>(r1) + 0x2c), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_246b7c;
L_246b68:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_246b7c:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_246b68;
    return r0;
}

// 0x246b8c: machine-generated draft
// not decompiled yet: sub_122C64, sub_1C6110
GFUNC(0x246b8c, u32, sub_246B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t23{}, t24{}, t25{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t50{}, t53{}, t54{}, t55{}, t58{}, t59{}, t62{}, t63{}, t64{}, t67{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t8{}, t81{};
    bool cnd_246c50{}, cnd_246cb8{}, cnd_246cd8{}, cnd_246d04{}, cnd_246d0c{}, cnd_246d9c{}, cnd_246de4{}, cnd_246e44{}, cnd_246e60{};
    *G<u32>(r0) = 0x2e1504;
    t1 = (u32)sub_1C6110(r0, 0, 0, r3, f0, f1);
    t2 = *G<u32>(r0 + 0x174);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x178); }
    if (t2 != 0) { t4 = (u32)sub_122C64(((t2 != 0) ? t3 : t1), t2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r0) = 0x2e1b14;
    t5 = *G<u32>(r0 + 0x170);
    r4 = t5;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = r0;
    r10 = 0;
    r0 = 0x2e1b14;
    if (t5 != 0) {
        t8 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t12 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r8 + 0x170) = r10;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = 0x2e15dc;
    t13 = *G<u32>(r8 + 0x130);
    r0 = 0x2e15dc;
    r9 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r9 + 8);
        t15 = *G<u32>(r9 + 0xc);
        r4 = t14;
        r7 = t15;
        if (t14 != t15) {
        L_246c1c:
            t16 = *G<u32>(r4);
            t17 = *G<u32>(t16 + 4);
            r5 = t16;
            r6 = t17;
            if (t17 != 0) {
                t20 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t23 = vcall(r6, 3, r5);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_246c50 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_246c50) goto L_246c1c;
        }
        t24 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t24;
        t25 = *G<u32>(r9 + 4);
        r1 = t24;
        r0 = t25;
        if (!((t25 == 0) || (t24 == 0))) {
            t28 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t28;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t29 = *G<u32>(r9);
        t32 = vcall(t29, 3, r9, *G<u32>(*G<u32>(t29) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t33 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x2e1c2c;
    r0 = 0x2e1c2c;
    r3 = t33;
    if (t33 != 0) {
        t34 = *G<u32>(r3 + 0x18);
        t35 = *G<u32>(r3 + 0x1c);
        r1 = t34;
        r2 = t35;
        r0 = t35;
    L_246cb8:
        if (r1 != r0) { t36 = *G<u32>(r1); }
        t37 = (((r1 != r0) && (((r1 != r0) ? t36 : r4) != r8)) ? (r1 + 4) : r1);
        cnd_246cb8 = (r1 != r0) && (((r1 != r0) ? t36 : r4) != r8);
        r4 = ((r1 != r0) ? t36 : r4);
        r1 = t37;
        if (cnd_246cb8) goto L_246cb8;
        r0 = r1;
        if (r1 != r2) {
            cnd_246cd8 = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_246cd8)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t38 = *G<u32>(r1);
                    if (t38 != r8) { *G<u32>(r0) = t38; }
                    r12 = t38;
                    r1 = r1 + 4;
                    r0 = ((t38 != r8) ? (r0 + 4) : r0);
                }
                cnd_246d04 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_246d04)) {
                L_246d0c:
                    t39 = *G<u32>(r1);
                    if (t39 != r8) { *G<u32>(r0) = t39; }
                    t40 = *G<u32>(r1 + 4);
                    if (t40 != r8) { *G<u32>(((t39 != r8) ? (r0 + 4) : r0)) = t40; }
                    t41 = ((t40 != r8) ? (((t39 != r8) ? (r0 + 4) : r0) + 4) : ((t39 != r8) ? (r0 + 4) : r0));
                    cnd_246d0c = r2 != 1;
                    r12 = t40;
                    r0 = t41;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_246d0c) goto L_246d0c;
                }
            }
        }
        t42 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t42 == r0) ? 0 : ((t42 != r0) ? 1 : t42)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t42 == r0) ? 0 : ((t42 != r0) ? 1 : t42));
    }
    t43 = *G<u32>(r8 + 0x34);
    r9 = t43;
    if (t43 != 0) {
        t44 = *G<u32>(r9 + 8);
        t45 = *G<u32>(r9 + 0xc);
        r4 = t44;
        r7 = t45;
        if (t44 != t45) {
        L_246d68:
            t46 = *G<u32>(r4);
            t47 = *G<u32>(t46 + 4);
            r5 = t46;
            r6 = t47;
            if (t47 != 0) {
                t50 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t53 = vcall(r6, 3, r5);
                r0 = t53;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_246d9c = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_246d9c) goto L_246d68;
        }
        t54 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t54;
        t55 = *G<u32>(r9 + 4);
        r1 = t54;
        r0 = t55;
        if (!((t55 == 0) || (t54 == 0))) {
            t58 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t58;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t59 = *G<u32>(r9);
        t62 = vcall(t59, 3, r9, *G<u32>(*G<u32>(t59) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t63 = *G<u32>(r8 + 0x28);
    if (t63 != 0) { t64 = *G<u8>(r8 + 0x2c); }
    cnd_246de4 = (t63 == 0) || (((t63 != 0) ? t64 : r0) == 0);
    r4 = t63;
    r8 = r8 + 0x28;
    r0 = ((t63 != 0) ? t64 : r0);
    if (!(cnd_246de4)) {
        t67 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t71 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t72 = *G<u32>(r8 - 0x10);
    t73 = *G<u32>(r8 - 0xc);
    t74 = (((s32)(1 + (u32)((s32)(t73 - t72) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t73 - t72) >> 2)) : (t73 - t72));
    r1 = t72;
    r3 = 1;
    r12 = t74;
    r2 = r8 - 0x18;
    r0 = 1;
    r4 = 1 + (u32)((s32)(t73 - t72) >> 2);
    if ((s32)(1 + (u32)((s32)(t73 - t72) >> 2)) > (s32)1) {
    L_246e44:
        t75 = *G<u32>(r1);
        if (t75 != 0) { *G<u32>(t75 + 0xc) = r10; }
        cnd_246e44 = (s32)r12 > (s32)(r0 + 1);
        r3 = t75;
        r0 = r0 + 1;
        r1 = r1 + 4;
        if (cnd_246e44) goto L_246e44;
    }
    *G<u32>(r2 + 0xc) = *G<u32>(r2 + 8);
    t77 = *G<u32>(r2 + 4);
    if (t77 != 0) { t78 = *G<u32>(r2 + 8); }
    cnd_246e60 = (t77 == 0) || (((t77 != 0) ? t78 : r1) == 0);
    r0 = t77;
    r4 = r2 + 4;
    r1 = ((t77 != 0) ? t78 : r1);
    if (!(cnd_246e60)) {
        t81 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t81;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x249258: machine-generated draft
// not decompiled yet: sub_2492AC, sub_2578A4
EXTRA_RESULTS(0x249258, 2)
GFUNC(0x249258, u32, sub_249258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_249288{};
    t1 = (u32)sub_2578A4(r0, r1, 0, r3, f0, f1);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        t3 = *G<u8>(r5 + 0x230);
        r0 = t3;
        if (t3 == 0) {
            t4 = (u32)sub_2492AC(r5, r6, r2, r3, f0);
            cnd_249288 = ((s32)((t4 | r4) & 0x80000000) < 0);
            r1 = (t4 | r4) & 0x80000000;
            r0 = t4 | r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t4 | r4;
            if (cnd_249288) goto L_2492a8;
        }
        r0 = r4;
    }
L_2492a8:
    return (xr.r1 = r1, r0);
}

// 0x249658: machine-generated draft
GFUNC(0x249658, u32, sub_249658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 7, r0, *G<u32>(*G<u32>(r1) + 0x1c), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_24969c;
L_249688:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_24969c:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_249688;
    return r0;
}

// 0x2496ac: machine-generated draft
// not decompiled yet: sub_25856C
GFUNC(0x2496ac, u32, sub_2496AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t103{}, t104{}, t105{}, t108{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t122{}, t123{}, t124{}, t125{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t136{}, t139{}, t140{}, t141{}, t144{}, t145{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t166{}, t169{}, t17{}, t170{}, t171{}, t174{}, t175{}, t178{}, t179{}, t18{}, t180{}, t183{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t193{}, t194{}, t197{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t31{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t51{}, t54{}, t55{}, t56{}, t59{}, t60{}, t63{}, t64{}, t65{}, t66{}, t67{}, t70{}, t74{}, t75{}, t76{}, t79{}, t8{}, t83{}, t84{}, t87{}, t9{}, t91{}, t92{}, t93{}, t94{}, t97{}, t98{}, t99{};
    float t198{}, t199{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{};
    bool cnd_2496f4{}, cnd_2497bc{}, cnd_249854{}, cnd_2498f0{}, cnd_2499bc{}, cnd_249a30{}, cnd_249ae0{}, cnd_249b48{}, cnd_249b68{}, cnd_249b94{}, cnd_249b9c{}, cnd_249c2c{}, cnd_249c74{}, cnd_249cd0{}, cnd_249cec{};
    *G<u32>(r0) = 0x2e15a8;
    t1 = *G<u32>(r0 + 0x228);
    r5 = r0;
    r10 = 0;
    r4 = t1;
    r0 = 0x2e15a8;
    if (t1 != 0) {
        t4 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = vcall(*G<u32>(r4 + 4), 3, r4);
        t201 = xr.s3;
        t200 = xr.s2;
        t199 = xr.s1;
        t198 = xr.s0;
        *G<u32>(r5 + 0x228) = r10;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t198;
        f1 = t199;
        f2 = t200;
        f3 = t201;
    }
    t9 = *G<u32>(r5 + 0x220);
    if (t9 != 0) { t10 = *G<u8>(r5 + 0x224); }
    cnd_2496f4 = (t9 == 0) || (((t9 != 0) ? t10 : r0) == 0);
    r4 = t9;
    r5 = r5 + 0x220;
    r0 = ((t9 != 0) ? t10 : r0);
    if (!(cnd_2496f4)) {
        t13 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t17 = vcall(*G<u32>(r4 + 4), 3, r4);
        t205 = xr.s3;
        t204 = xr.s2;
        t203 = xr.s1;
        t202 = xr.s0;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t202;
        f1 = t203;
        f2 = t204;
        f3 = t205;
    }
    *G<u32>(r5 - 0x220) = 0x2e1b50;
    t18 = *G<u8>(r5 - 0x29);
    r0 = 2 & ~t18;
    r5 = r5 - 0x220;
    r1 = t18;
    if ((2 & ~t18) == 0) {
        *G<u32>(r5 + 0x17c) = r10;
        *G<u32>(r5 + 0x180) = r10;
        t19 = *G<u32>(r5 + 0x184);
        *G<u32>(r5 + 0x184) = t19 & 0xc0000000;
        r0 = t19 & 0xc0000000;
    }
    t20 = *G<u32>(r5 + 4);
    t21 = *G<u32>(r5 + 0x170);
    t23 = (u32)sub_25856C(r5, t20, t21, *G<u32>(r5 + 0x174), f0, f1, 0, 0, f2, f3);
    t24 = *G<u32>(r5 + 0x158);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t23;
    r14 = 0;
    r9 = t24;
    if (t24 != 0) {
        t25 = *G<u32>(r9 + 8);
        t26 = *G<u32>(r9 + 0xc);
        r4 = t25;
        r8 = t26;
        if (t25 != t26) {
        L_249788:
            t27 = *G<u32>(r4);
            t28 = *G<u32>(t27 + 4);
            r6 = t27;
            r7 = t28;
            if (t28 != 0) {
                t31 = vcall(r6, 1, *G<u32>(*G<u32>(r6) + 4), r2, r3);
                t34 = vcall(r7, 3, r6);
                r0 = t34;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2497bc = (r4 + 4) != r8;
            r4 = r4 + 4;
            if (cnd_2497bc) goto L_249788;
        }
        t35 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t35;
        t36 = *G<u32>(r9 + 4);
        r1 = t35;
        r0 = t36;
        if (!((t36 == 0) || (t35 == 0))) {
            t39 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t39;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t40 = *G<u32>(r9);
        t43 = vcall(t40, 3, r9, *G<u32>(*G<u32>(t40) + 0xc), r3);
        *G<u32>(r5 + 0x158) = r10;
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t44 = *G<u32>(r5 + 0x15c);
    r9 = t44;
    if (t44 != 0) {
        t45 = *G<u32>(r9 + 8);
        t46 = *G<u32>(r9 + 0xc);
        r4 = t45;
        r8 = t46;
        if (t45 != t46) {
        L_249820:
            t47 = *G<u32>(r4);
            t48 = *G<u32>(t47 + 4);
            r6 = t47;
            r7 = t48;
            if (t48 != 0) {
                t51 = vcall(r6, 1, *G<u32>(*G<u32>(r6) + 4), r2, r3);
                t54 = vcall(r7, 3, r6);
                r0 = t54;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_249854 = (r4 + 4) != r8;
            r4 = r4 + 4;
            if (cnd_249854) goto L_249820;
        }
        t55 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t55;
        t56 = *G<u32>(r9 + 4);
        r1 = t55;
        r0 = t56;
        if (!((t56 == 0) || (t55 == 0))) {
            t59 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t59;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t60 = *G<u32>(r9);
        t63 = vcall(t60, 3, r9, *G<u32>(*G<u32>(t60) + 0xc), r3);
        *G<u32>(r5 + 0x15c) = r10;
        r0 = t63;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t64 = *G<u8>(r5 + 0x1f7);
    r0 = 1 & ~t64;
    r11 = 1;
    if ((1 & ~t64) != 0) {
        t65 = *G<u32>(r5 + 0x164);
        t66 = *G<u32>(r5 + 0x168);
        r4 = t65;
        r7 = t66;
        if (t65 != t66) {
        L_2498bc:
            t67 = *G<u32>(r4);
            r6 = t67;
            if (t67 != 0) {
                t70 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                t74 = vcall(*G<u32>(r6 + 4), 3, r6);
                *G<u32>(r4) = r10;
                r0 = t74;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2498f0 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_2498f0) goto L_2498bc;
        }
        t75 = *G<u32>(r5 + 0x164);
        *G<u32>(r5 + 0x168) = t75;
        r0 = t75;
    }
    t76 = *G<u32>(r5 + 0x148);
    r4 = t76;
    if (t76 != 0) {
        t79 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t83 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r5 + 0x148) = r10;
        r0 = t83;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t84 = *G<u32>(r5 + 0x150);
    r4 = t84;
    if (t84 != 0) {
        t87 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t91 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r5 + 0x150) = r10;
        r0 = t91;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t92 = *G<u32>(r5 + 0x208);
    t93 = *G<u32>(r5 + 0x20c);
    *G<u32>(r5 + 0x210) = t93;
    if (t92 != 0) { t94 = *G<u32>(r5 + 0x20c); }
    r4 = r5 + 0x208;
    r0 = t92;
    r1 = ((t92 != 0) ? t94 : t93);
    if (!((t92 == 0) || (((t92 != 0) ? t94 : t93) == 0))) {
        t97 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t97;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t98 = *G<u32>(r4 - 0x10);
    t99 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t99;
    if (t98 != 0) { t100 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t98;
    r1 = ((t98 != 0) ? t100 : t99);
    if (!((t98 == 0) || (((t98 != 0) ? t100 : t99) == 0))) {
        t103 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t103;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t104 = *G<u32>(r4 - 0xc);
    if (t104 != 0) { t105 = *G<u8>(r4 - 8); }
    cnd_2499bc = (t104 == 0) || (((t104 != 0) ? t105 : r0) == 0);
    r5 = t104;
    r4 = r4 - 0xc;
    r0 = ((t104 != 0) ? t105 : r0);
    if (!(cnd_2499bc)) {
        t108 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
        t112 = vcall(*G<u32>(r5 + 4), 3, r5);
        r0 = t112;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t113 = *G<u32>(r4 - 0x70);
    t114 = *G<u32>(r4 - 0x6c);
    t115 = ((t114 > t113) ? (((t114 > t113) ? (t114 - t113) : r0) << 0x1c) : ((t114 > t113) ? (t114 - t113) : r0));
    t116 = (s32)(r11 + (u32)((s32)(t114 - t113) >> 3)) > (s32)(((t114 <= t113) ? 0 : ((t114 > t113) ? (t115 >> 0x1f) : t115)) + 1);
    t117 = ((t116 != 0) ? (r11 + (u32)((s32)((t116 != 0) ? (t114 - t113) : t114) >> 3)) : ((t116 != 0) ? (t114 - t113) : t114));
    t118 = (s32)(r11 + (u32)((s32)(t114 - t113) >> 3)) <= (s32)(((t114 <= t113) ? 0 : ((t114 > t113) ? (t115 >> 0x1f) : t115)) + 1);
    r4 = r4 - 0x74;
    r1 = t113;
    r2 = t117;
    r0 = ((t114 <= t113) ? 0 : ((t114 > t113) ? (t115 >> 0x1f) : t115)) + 1;
    r3 = r11 + (u32)((s32)(t114 - t113) >> 3);
    if (t118 == 0) {
    L_249a30:
        cnd_249a30 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_249a30) goto L_249a30;
    }
    *G<u32>(r4 + 8) = r1;
    t119 = *G<u32>(r4);
    r0 = t119;
    if (!((t119 == 0) || (r1 == 0))) {
        t122 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t122;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t123 = *G<u32>(r4 - 0x18);
    t124 = *G<u32>(r4 - 0x14);
    *G<u32>(r4 - 0x10) = t124;
    if (t123 != 0) { t125 = *G<u32>(r4 - 0x14); }
    r4 = r4 - 0x18;
    r0 = t123;
    r1 = ((t123 != 0) ? t125 : t124);
    if (!((t123 == 0) || (((t123 != 0) ? t125 : t124) == 0))) {
        t128 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t128;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x160) = 0x2e15dc;
    t129 = *G<u32>(r4 - 0x30);
    r0 = 0x2e15dc;
    r8 = r4 - 0x160;
    r9 = t129;
    if (t129 != 0) {
        t130 = *G<u32>(r9 + 8);
        t131 = *G<u32>(r9 + 0xc);
        r4 = t130;
        r7 = t131;
        if (t130 != t131) {
        L_249aac:
            t132 = *G<u32>(r4);
            t133 = *G<u32>(t132 + 4);
            r5 = t132;
            r6 = t133;
            if (t133 != 0) {
                t136 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t139 = vcall(r6, 3, r5);
                r0 = t139;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_249ae0 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_249ae0) goto L_249aac;
        }
        t140 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t140;
        t141 = *G<u32>(r9 + 4);
        r1 = t140;
        r0 = t141;
        if (!((t141 == 0) || (t140 == 0))) {
            t144 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t144;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t145 = *G<u32>(r9);
        t148 = vcall(t145, 3, r9, *G<u32>(*G<u32>(t145) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t148;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t149 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x2e1c2c;
    r0 = 0x2e1c2c;
    r3 = t149;
    if (t149 != 0) {
        t150 = *G<u32>(r3 + 0x18);
        t151 = *G<u32>(r3 + 0x1c);
        r1 = t150;
        r2 = t151;
        r0 = t151;
    L_249b48:
        if (r1 != r0) { t152 = *G<u32>(r1); }
        t153 = (((r1 != r0) && (((r1 != r0) ? t152 : r4) != r8)) ? (r1 + 4) : r1);
        cnd_249b48 = (r1 != r0) && (((r1 != r0) ? t152 : r4) != r8);
        r4 = ((r1 != r0) ? t152 : r4);
        r1 = t153;
        if (cnd_249b48) goto L_249b48;
        r0 = r1;
        if (r1 != r2) {
            cnd_249b68 = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_249b68)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t154 = *G<u32>(r1);
                    if (t154 != r8) { *G<u32>(r0) = t154; }
                    r12 = t154;
                    r1 = r1 + 4;
                    r0 = ((t154 != r8) ? (r0 + 4) : r0);
                }
                cnd_249b94 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_249b94)) {
                L_249b9c:
                    t155 = *G<u32>(r1);
                    if (t155 != r8) { *G<u32>(r0) = t155; }
                    t156 = *G<u32>(r1 + 4);
                    if (t156 != r8) { *G<u32>(((t155 != r8) ? (r0 + 4) : r0)) = t156; }
                    t157 = ((t156 != r8) ? (((t155 != r8) ? (r0 + 4) : r0) + 4) : ((t155 != r8) ? (r0 + 4) : r0));
                    cnd_249b9c = r2 != 1;
                    r12 = t156;
                    r0 = t157;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_249b9c) goto L_249b9c;
                }
            }
        }
        t158 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t158 == r0) ? 0 : ((t158 != r0) ? 1 : t158)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t158 == r0) ? 0 : ((t158 != r0) ? 1 : t158));
    }
    t159 = *G<u32>(r8 + 0x34);
    r9 = t159;
    if (t159 != 0) {
        t160 = *G<u32>(r9 + 8);
        t161 = *G<u32>(r9 + 0xc);
        r4 = t160;
        r7 = t161;
        if (t160 != t161) {
        L_249bf8:
            t162 = *G<u32>(r4);
            t163 = *G<u32>(t162 + 4);
            r5 = t162;
            r6 = t163;
            if (t163 != 0) {
                t166 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t169 = vcall(r6, 3, r5);
                r0 = t169;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_249c2c = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_249c2c) goto L_249bf8;
        }
        t170 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t170;
        t171 = *G<u32>(r9 + 4);
        r1 = t170;
        r0 = t171;
        if (!((t171 == 0) || (t170 == 0))) {
            t174 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t174;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t175 = *G<u32>(r9);
        t178 = vcall(t175, 3, r9, *G<u32>(*G<u32>(t175) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t178;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t179 = *G<u32>(r8 + 0x28);
    if (t179 != 0) { t180 = *G<u8>(r8 + 0x2c); }
    cnd_249c74 = (t179 == 0) || (((t179 != 0) ? t180 : r0) == 0);
    r4 = t179;
    r8 = r8 + 0x28;
    r0 = ((t179 != 0) ? t180 : r0);
    if (!(cnd_249c74)) {
        t183 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t187 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t187;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t188 = *G<u32>(r8 - 0x10);
    t189 = *G<u32>(r8 - 0xc);
    t190 = (((s32)(r11 + (u32)((s32)(t189 - t188) >> 2)) > (s32)1) ? (r11 + (u32)((s32)(t189 - t188) >> 2)) : (r11 + (u32)((s32)(t189 - t188) >> 2)));
    r0 = t188;
    r2 = r8 - 0x18;
    r3 = t189 - t188;
    r1 = 1;
    r12 = t190;
    if ((s32)(r11 + (u32)((s32)(t189 - t188) >> 2)) > (s32)1) {
    L_249cd0:
        t191 = *G<u32>(r0);
        if (t191 != 0) { *G<u32>(t191 + 0xc) = r10; }
        cnd_249cd0 = (s32)r12 > (s32)(r1 + 1);
        r3 = t191;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_249cd0) goto L_249cd0;
    }
    *G<u32>(r2 + 0xc) = *G<u32>(r2 + 8);
    t193 = *G<u32>(r2 + 4);
    if (t193 != 0) { t194 = *G<u32>(r2 + 8); }
    cnd_249cec = (t193 == 0) || (((t193 != 0) ? t194 : r1) == 0);
    r0 = t193;
    r4 = r2 + 4;
    r1 = ((t193 != 0) ? t194 : r1);
    if (!(cnd_249cec)) {
        t197 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t197;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x249e7c: machine-generated draft
GFUNC(0x249e7c, u32, sub_249E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x249e80: machine-generated draft
// not decompiled yet: sub_1EB5CC, sub_1EB600, sub_202490, sub_20A618, sub_20A638
GFUNC(0x249e80, u32, sub_249E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t2{}, t21{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t6{};
    float t12{}, t13{}, t14{}, t18{}, t19{}, t20{};
    bool cnd_249eb4{}, cnd_24a044{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x88);
    t2 = *G<u32>(r0 + 0x38);
    if ((1 & ~t1) != 0) { *G<u32>(r0 + 0x38) = (((1 & ~t1) != 0) ? (t2 & 0xfffffffd) : t2); }
    r5 = r0;
    r7 = r1;
    r9 = r2;
    r0 = (((1 & ~t1) != 0) ? (t2 & 0xfffffffd) : t2);
    r1 = 1 & ~t1;
    if ((1 & ~t1) != 0) goto L_24a010;
    cnd_249eb4 = (2 & ~r0) != 0;
    r1 = 2;
    r0 = 2 & ~r0;
    if (cnd_249eb4) goto L_24a010;
    t3 = *G<u32>(r5 + 0xc);
    r0 = t3;
    r8 = 0;
    if (t3 == 0) goto L_24a074;
    t6 = vcallx(r0, 6, *G<u32>(*G<u32>(r0) + 0x18), r2, r3, f0, f1);
    t10 = vcall(*G<u32>(r5 + 0xc), 7);
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t6;
L_249ef0:
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0) = r6;
    t11 = (u32)sub_1EB600(0, r5 + 0xbc, fr + 8, r5 + 0x4c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t12 = *G<float>(fr + 8);
    t13 = *G<float>(fr + 0xc);
    t14 = *G<float>(fr + 0x10);
    r4 = r5 + 0xbc;
    r7 = r5 + 0x4c;
    r10 = r5 + 0x8c;
    r3 = 0;
    r2 = 0;
    r1 = 0x358637be;
    r0 = f2u((((t12 * t12) + t13 * t13) + t14 * t14));
    r14 = 0;
    f0 = t14;
    f1 = ((t12 * t12) + t13 * t13) + t14 * t14;
    f2 = t13;
    f3 = t12;
    f4 = 1.0000001111620804e-06f;
    if ((s32)f2u((((t12 * t12) + t13 * t13) + t14 * t14)) < (s32)0x358637be) {
        *G<float>(fr + 8) = (!(f3 < 0.0f) ? f4 : ((f3 < 0.0f) ? -1.0000001111620804e-06f : f3));
        *G<float>(fr + 0xc) = (!(f2 < 0.0f) ? f4 : ((f2 < 0.0f) ? -1.0000001111620804e-06f : f2));
        *G<float>(fr + 0x10) = ((f0 < 0.0f) ? -1.0000001111620804e-06f : f4);
        f1 = 0.0f;
        f5 = -1.0000001111620804e-06f;
        f3 = (!(f3 < 0.0f) ? f4 : ((f3 < 0.0f) ? -1.0000001111620804e-06f : f3));
        f2 = (!(f2 < 0.0f) ? f4 : ((f2 < 0.0f) ? -1.0000001111620804e-06f : f2));
        f4 = ((f0 < 0.0f) ? -1.0000001111620804e-06f : f4);
    }
    t15 = *G<u32>(fr + 0x10);
    *G<float>(r4 + 0x30) = f3;
    *G<u32>(r4 + 0x34) = f2u(f2);
    *G<u32>(r4 + 0x38) = t15;
    t16 = (u32)sub_1EB5CC(r10, r4, r7 + 0x30);
    t17 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x3c) = t17 & 0xfffff81f;
    r2 = r7 + 0x30;
    r1 = 8 & ~(t17 & 0xfffff81f);
    r0 = t17 & 0xfffff81f;
    r14 = 0;
    if ((8 & ~(t17 & 0xfffff81f)) != 0) {
        *G<u32>(r4 + 0x3c) = r0 & 0xfffff9ff;
        t18 = *G<float>(r4 + 0x34);
        t19 = *G<float>(r4 + 0x30);
        r1 = r0 & 0xfffff9ff;
        f1 = t18;
        f0 = t19;
        r0 = r4 + 0x30;
        if (t19 == t18) {
            t20 = *G<float>(r0 + 8);
            f1 = t20;
            if (f0 == t20) {
                *G<u32>(r4 + 0x3c) = r1 | 0x400;
                t21 = *G<u32>(r0);
                if (t21 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t21 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t21); }
                r0 = ((t21 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t21);
                r1 = r1 | 0x400;
            }
        }
    }
    *G<u8>(r5 + 0x12c) = r8;
L_24a010:
    t24 = vcallx(r5, 10, *G<u32>(*G<u32>(r5) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    *G<u32>(r5 + 0x88) = *G<u32>(r5 + 0x88) & 0xfffff7ff;
    t26 = *G<u32>(r5 + 0x130);
    t27 = *G<u32>(t26 + 8);
    t28 = *G<u32>(t26 + 0xc);
    r0 = t26 + 8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r9;
    r4 = t27;
    r6 = t28;
    if (t27 != t28) {
    L_24a044:
        t29 = *G<u32>(r4);
        t32 = vcallx(t29, 0, r5, r7, *G<u32>(*G<u32>(t29)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        cnd_24a044 = (r4 + 4) != r6;
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_24a044) goto L_24a044;
    }
    return r0;
L_24a074:
    t33 = *G<u32>(0x2fd870);
    r6 = 0x2fd870;
    r10 = 0x7e1;
    f16 = 1.0f;
    r0 = t33;
    if ((t33 & 1) == 0) {
        t34 = (u32)sub_20A638(r6);
        t35 = xr.r1;
        r0 = t34;
        r1 = t35;
        r14 = 0;
        if (t34 != 0) {
            t36 = (u32)sub_202490();
            t37 = (u32)sub_20A618(0x348044, t36);
            *G<float>(0x348074) = f16;
            *G<float>(0x348078) = f16;
            *G<float>(0x34807c) = f16;
            *G<u32>(0x348080) = r10;
            r4 = 0x348044;
            r0 = r6;
            r1 = 0;
            r14 = 0;
            r2 = 0;
        }
    }
    t38 = *G<u32>(r6);
    r0 = t38;
    r6 = 0x348044;
    if ((t38 & 1) == 0) {
        t39 = (u32)sub_20A638(0x2fd870);
        t40 = xr.r1;
        r0 = t39;
        r1 = t40;
        r14 = 0;
        if (t39 != 0) {
            t41 = (u32)sub_202490();
            t42 = (u32)sub_20A618(r6, t41);
            *G<float>(r6 + 0x30) = f16;
            *G<float>(r6 + 0x34) = f16;
            *G<float>(r6 + 0x38) = f16;
            *G<u32>(r6 + 0x3c) = r10;
            r4 = r6;
            r0 = 0x2fd870;
            r1 = 0;
            r14 = 0;
            r2 = 0;
        }
    }
    r0 = 0x348044;
    goto L_249ef0;
}

// 0x24a144: machine-generated draft
GFUNC(0x24a144, u32, sub_24A144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x38);
    t3 = (u32)(s32)*G<s8>(r0 + 0x30);
    r2 = t1;
    r1 = t2;
    r3 = t3;
    if (t1 != 0) {
        t4 = *G<u32>(r2 + 0x38);
        r4 = t4;
        r12 = 1 & ~t4;
        if ((1 & ~t4) != 0) goto L_24a178;
    }
    r1 = ((r3 != 0) ? (r1 | 1) : r1);
    if (r3 != 0) goto L_24a17c;
L_24a178:
    r1 = r1 & 0xfffffffe;
L_24a17c:
    *G<u32>(r0 + 0x38) = r1 & 0xfffffffd;
    t5 = *G<u32>(r0 + 0x88);
    r1 = r1 & 0xfffffffd;
    r12 = t5;
    r3 = 0x800 & ~t5;
    if ((0x800 & ~t5) == 0) goto L_24a1bc;
    if (r2 != 0) {
        t6 = *G<u32>(r2 + 0x38);
        r2 = 2 & ~t6;
        r3 = 2;
        if ((2 & ~t6) == 0) goto L_24a1bc;
    }
    r1 = r1 & 0xfffffffd;
L_24a1b0:
    *G<u32>(r0 + 0x38) = r1;
    return r0;
L_24a1bc:
    r1 = r1 | 2;
    goto L_24a1b0;
}

// 0x24a1d0: machine-generated draft
GFUNC(0x24a1d0, u32, sub_24A1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 4, r0, *G<u32>(*G<u32>(r1) + 0x10), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_24a214;
L_24a200:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_24a214:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_24a200;
    return r0;
}

// 0x24a4d0: machine-generated draft
GFUNC(0x24a4d0, u32, sub_24A4D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_24a4f0{};
    r3 = 0x33d1d8;
    r1 = 0;
L_24a4dc:
    t1 = *G<u32>(r3 + (r1 << 2));
    r2 = t1;
    if (t1 == r0) {
        *G<u32>(r3 + (r1 << 2)) = 0;
        r2 = 0;
    }
    cnd_24a4f0 = (s32)(r1 + 1) < (s32)0x18;
    r1 = r1 + 1;
    if (cnd_24a4f0) goto L_24a4dc;
    return r0;
}

// 0x24a718: machine-generated draft
// not decompiled yet: sub_1C43EC
GFUNC(0x24a718, u32, sub_24A718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t28{}, t29{}, t30{}, t31{};
    bool cnd_24a77c{}, cnd_24a7b8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0xc) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0xc, 0, 0, f0, f1);
    t3 = *G<u32>(r0 + 8);
    t4 = *G<u32>(t3 + 0x4c);
    t5 = *G<u32>(t3 + 0x50);
    t6 = *G<u32>(t3 + 0x54);
    r7 = r0;
    r6 = r1;
    r2 = t5 - t4;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t6 & 0x3fffffff;
    r1 = t6;
    if ((s32)(t6 & 0x3fffffff) <= (s32)(u32)((s32)(t5 - t4) >> 2)) {
        t7 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r5 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r0 = r1 & 0x3fffffff;
        if (t7 == 0) {
            t8 = *G<u32>(r4 + 0x48);
            r0 = t8;
            if (t8 == 0) goto L_24a834;
            cnd_24a77c = (r1 & 0xc0000000) != 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_24a77c) goto L_24a834;
            t11 = vcall(r0, 2, r5 << 2, 0x20);
            t29 = xr.s1;
            t28 = xr.s0;
            t12 = *G<u32>(r4 + 0x4c);
            t13 = *G<u32>(r4 + 0x50);
            r1 = t11;
            r2 = t13;
            r3 = 0;
            r0 = t12;
            r14 = 0;
            f0 = t28;
            f1 = t29;
            r8 = t11;
            r9 = 0;
            if (t12 != t13) {
            L_24a7b8:
                if (r1 != 0) { t14 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t14 : r12); }
                cnd_24a7b8 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t14 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_24a7b8) goto L_24a7b8;
                t15 = *G<u32>(r4 + 0x50);
                t16 = *G<u32>(r4 + 0x4c);
                r0 = t15 - t16;
                r1 = t16;
                r9 = (u32)((s32)(t15 - t16) >> 2);
            }
            t17 = *G<u32>(r4 + 0x4c);
            r1 = t17;
            if (t17 != 0) {
                t18 = *G<u32>(r4 + 0x48);
                t21 = vcall(t18, 3, r1, *G<u32>(*G<u32>(t18) + 0xc), r3);
                t31 = xr.s1;
                t30 = xr.s0;
                r0 = t21;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t30;
                f1 = t31;
            }
            *G<u32>(r4 + 0x50) = r8 + (r9 << 2);
            *G<u32>(r4 + 0x4c) = r8;
            t22 = *G<u32>(r4 + 0x54);
            *G<u32>(r4 + 0x54) = (t22 & 0xc0000000) | r5;
            r0 = (t22 & 0xc0000000) | r5;
        }
    }
    t23 = *G<u32>(r4 + 0x50);
    if (t23 != 0) { *G<u32>(t23) = r6; }
    t24 = *G<u32>(r4 + 0x50);
    *G<u32>(r4 + 0x50) = t24 + 4;
    r0 = t24 + 4;
L_24a834:
    t25 = *G<u32>(r7 + 8);
    *G<u32>(fr + 0) = r6;
    t26 = *G<u32>(r6 + 0x28);
    r0 = t25;
    r1 = t26;
    if (t26 != 0) {
        t27 = (u32)sub_1C43EC(r0 + 0xe8, fr + 0, 0, 0, f0, f1);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24ac58: machine-generated draft
// not decompiled yet: sub_1C42C8, sub_1C43EC
GFUNC(0x24ac58, u32, sub_24AC58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t30{}, t31{}, t32{}, t33{};
    bool cnd_24acd0{}, cnd_24ad0c{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x10) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0x10, 0, 0, f0, f1);
    t3 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x18) = r1;
    t4 = (u32)sub_1C42C8(t3 + 0x68, fr + 0x18, 0, 0, 0.0f);
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(t5 + 0x7c);
    t7 = *G<u32>(t5 + 0x80);
    t8 = *G<u32>(t5 + 0x84);
    r6 = r0;
    r5 = r1;
    r2 = t7 - t6;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    r0 = t8 & 0x3fffffff;
    r1 = t8;
    if ((s32)(t8 & 0x3fffffff) <= (s32)(u32)((s32)(t7 - t6) >> 2)) {
        t9 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
        r7 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
        r0 = r1 & 0x3fffffff;
        if (t9 == 0) {
            t10 = *G<u32>(r4 + 0x78);
            r0 = t10;
            if (t10 == 0) goto L_24ad88;
            cnd_24acd0 = (r1 & 0xc0000000) != 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_24acd0) goto L_24ad88;
            t13 = vcall(r0, 2, r7 << 2, 0x20);
            t31 = xr.s1;
            t30 = xr.s0;
            t14 = *G<u32>(r4 + 0x7c);
            t15 = *G<u32>(r4 + 0x80);
            r1 = t13;
            r2 = t15;
            r3 = 0;
            r0 = t14;
            r14 = 0;
            f0 = t30;
            f1 = t31;
            r8 = t13;
            r9 = 0;
            if (t14 != t15) {
            L_24ad0c:
                if (r1 != 0) { t16 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t16 : r12); }
                cnd_24ad0c = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t16 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_24ad0c) goto L_24ad0c;
                t17 = *G<u32>(r4 + 0x80);
                t18 = *G<u32>(r4 + 0x7c);
                r0 = t17 - t18;
                r1 = t18;
                r9 = (u32)((s32)(t17 - t18) >> 2);
            }
            t19 = *G<u32>(r4 + 0x7c);
            r1 = t19;
            if (t19 != 0) {
                t20 = *G<u32>(r4 + 0x78);
                t23 = vcall(t20, 3, r1, *G<u32>(*G<u32>(t20) + 0xc), r3);
                t33 = xr.s1;
                t32 = xr.s0;
                r0 = t23;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t32;
                f1 = t33;
            }
            *G<u32>(r4 + 0x80) = r8 + (r9 << 2);
            *G<u32>(r4 + 0x7c) = r8;
            t24 = *G<u32>(r4 + 0x84);
            *G<u32>(r4 + 0x84) = (t24 & 0xc0000000) | r7;
            r0 = (t24 & 0xc0000000) | r7;
        }
    }
    t25 = *G<u32>(r4 + 0x80);
    if (t25 != 0) { *G<u32>(t25) = r5; }
    t26 = *G<u32>(r4 + 0x80);
    *G<u32>(r4 + 0x80) = t26 + 4;
    r0 = t26 + 4;
L_24ad88:
    t27 = *G<u32>(r6 + 8);
    *G<u32>(fr + 0) = r5;
    t28 = *G<u32>(r5 + 0x28);
    r0 = t27;
    r1 = t28;
    if (t28 != 0) {
        t29 = (u32)sub_1C43EC(r0 + 0xe8, fr + 0, 0, 0, f0, f1);
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24af08: machine-generated draft
// not decompiled yet: sub_1C41A4, sub_1C43EC
GFUNC(0x24af08, u32, sub_24AF08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t30{}, t31{}, t32{}, t33{};
    bool cnd_24af80{}, cnd_24afbc{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x10) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0x10, 0, 0, f0, f1);
    t3 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x18) = r1;
    t4 = (u32)sub_1C41A4(t3 + 0x28, fr + 0x18, 0, 0, 0.0f);
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(t5 + 0x3c);
    t7 = *G<u32>(t5 + 0x40);
    t8 = *G<u32>(t5 + 0x44);
    r6 = r0;
    r5 = r1;
    r2 = t7 - t6;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    r0 = t8 & 0x3fffffff;
    r1 = t8;
    if ((s32)(t8 & 0x3fffffff) <= (s32)(u32)((s32)(t7 - t6) >> 2)) {
        t9 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
        r7 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
        r0 = r1 & 0x3fffffff;
        if (t9 == 0) {
            t10 = *G<u32>(r4 + 0x38);
            r0 = t10;
            if (t10 == 0) goto L_24b038;
            cnd_24af80 = (r1 & 0xc0000000) != 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_24af80) goto L_24b038;
            t13 = vcall(r0, 2, r7 << 2, 0x20);
            t31 = xr.s1;
            t30 = xr.s0;
            t14 = *G<u32>(r4 + 0x3c);
            t15 = *G<u32>(r4 + 0x40);
            r1 = t13;
            r2 = t15;
            r3 = 0;
            r0 = t14;
            r14 = 0;
            f0 = t30;
            f1 = t31;
            r8 = t13;
            r9 = 0;
            if (t14 != t15) {
            L_24afbc:
                if (r1 != 0) { t16 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t16 : r12); }
                cnd_24afbc = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t16 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_24afbc) goto L_24afbc;
                t17 = *G<u32>(r4 + 0x40);
                t18 = *G<u32>(r4 + 0x3c);
                r0 = t17 - t18;
                r1 = t18;
                r9 = (u32)((s32)(t17 - t18) >> 2);
            }
            t19 = *G<u32>(r4 + 0x3c);
            r1 = t19;
            if (t19 != 0) {
                t20 = *G<u32>(r4 + 0x38);
                t23 = vcall(t20, 3, r1, *G<u32>(*G<u32>(t20) + 0xc), r3);
                t33 = xr.s1;
                t32 = xr.s0;
                r0 = t23;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t32;
                f1 = t33;
            }
            *G<u32>(r4 + 0x40) = r8 + (r9 << 2);
            *G<u32>(r4 + 0x3c) = r8;
            t24 = *G<u32>(r4 + 0x44);
            *G<u32>(r4 + 0x44) = (t24 & 0xc0000000) | r7;
            r0 = (t24 & 0xc0000000) | r7;
        }
    }
    t25 = *G<u32>(r4 + 0x40);
    if (t25 != 0) { *G<u32>(t25) = r5; }
    t26 = *G<u32>(r4 + 0x40);
    *G<u32>(r4 + 0x40) = t26 + 4;
    r0 = t26 + 4;
L_24b038:
    t27 = *G<u32>(r6 + 8);
    *G<u32>(fr + 0) = r5;
    t28 = *G<u32>(r5 + 0x28);
    r0 = t27;
    r1 = t28;
    if (t28 != 0) {
        t29 = (u32)sub_1C43EC(r0 + 0xe8, fr + 0, 0, 0, f0, f1);
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24b060: machine-generated draft
// not decompiled yet: sub_1C43EC
GFUNC(0x24b060, u32, sub_24B060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0, 0, 0, f0, f1);
    return t2;
}

// 0x24b2f4: machine-generated draft
// not decompiled yet: sub_1C43EC
GFUNC(0x24b2f4, u32, sub_24B2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t28{}, t29{}, t30{}, t31{};
    bool cnd_24b358{}, cnd_24b394{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0xc) = r1;
    t2 = (u32)sub_1C43EC(t1 + 8, fr + 0xc, 0, 0, f0, f1);
    t3 = *G<u32>(r0 + 8);
    t4 = *G<u32>(t3 + 0x5c);
    t5 = *G<u32>(t3 + 0x60);
    t6 = *G<u32>(t3 + 0x64);
    r7 = r0;
    r6 = r1;
    r2 = t5 - t4;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t6 & 0x3fffffff;
    r1 = t6;
    if ((s32)(t6 & 0x3fffffff) <= (s32)(u32)((s32)(t5 - t4) >> 2)) {
        t7 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r5 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r0 = r1 & 0x3fffffff;
        if (t7 == 0) {
            t8 = *G<u32>(r4 + 0x58);
            r0 = t8;
            if (t8 == 0) goto L_24b410;
            cnd_24b358 = (r1 & 0xc0000000) != 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_24b358) goto L_24b410;
            t11 = vcall(r0, 2, r5 << 2, 0x20);
            t29 = xr.s1;
            t28 = xr.s0;
            t12 = *G<u32>(r4 + 0x5c);
            t13 = *G<u32>(r4 + 0x60);
            r1 = t11;
            r2 = t13;
            r3 = 0;
            r0 = t12;
            r14 = 0;
            f0 = t28;
            f1 = t29;
            r8 = t11;
            r9 = 0;
            if (t12 != t13) {
            L_24b394:
                if (r1 != 0) { t14 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t14 : r12); }
                cnd_24b394 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t14 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_24b394) goto L_24b394;
                t15 = *G<u32>(r4 + 0x60);
                t16 = *G<u32>(r4 + 0x5c);
                r0 = t15 - t16;
                r1 = t16;
                r9 = (u32)((s32)(t15 - t16) >> 2);
            }
            t17 = *G<u32>(r4 + 0x5c);
            r1 = t17;
            if (t17 != 0) {
                t18 = *G<u32>(r4 + 0x58);
                t21 = vcall(t18, 3, r1, *G<u32>(*G<u32>(t18) + 0xc), r3);
                t31 = xr.s1;
                t30 = xr.s0;
                r0 = t21;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t30;
                f1 = t31;
            }
            *G<u32>(r4 + 0x60) = r8 + (r9 << 2);
            *G<u32>(r4 + 0x5c) = r8;
            t22 = *G<u32>(r4 + 0x64);
            *G<u32>(r4 + 0x64) = (t22 & 0xc0000000) | r5;
            r0 = (t22 & 0xc0000000) | r5;
        }
    }
    t23 = *G<u32>(r4 + 0x60);
    if (t23 != 0) { *G<u32>(t23) = r6; }
    t24 = *G<u32>(r4 + 0x60);
    *G<u32>(r4 + 0x60) = t24 + 4;
    r0 = t24 + 4;
L_24b410:
    t25 = *G<u32>(r7 + 8);
    *G<u32>(fr + 0) = r6;
    t26 = *G<u32>(r6 + 0x28);
    r0 = t25;
    r1 = t26;
    if (t26 != 0) {
        t27 = (u32)sub_1C43EC(r0 + 0xe8, fr + 0, 0, 0, f0, f1);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24cf98: machine-generated draft
GFUNC(0x24cf98, u32, sub_24CF98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xa4);
    r2 = t1;
    if (t1 != 8) {
        t2 = *G<u32>(r0 + 0x24);
        *G<u32>(t2 + (r2 << 2)) = r1;
        t3 = *G<u32>(r0 + 0xa4);
        *G<u32>(r0 + 0xa4) = t3 + 1;
        r3 = t2;
        r1 = t3 + 1;
    }
    return r0;
}

// 0x24d208: machine-generated draft
GFUNC(0x24d208, u32, sub_24D208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24d2b0: machine-generated draft
GFUNC(0x24d2b0, u32, sub_24D2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24d3c4: machine-generated draft
GFUNC(0x24d3c4, u32, sub_24D3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x3c;
}

// 0x24d3cc: machine-generated draft
GFUNC(0x24d3cc, u32, sub_24D3CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x5c;
}

// 0x24d3d4: machine-generated draft
GFUNC(0x24d3d4, u32, sub_24D3D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x4c;
}

// 0x24d3dc: machine-generated draft
GFUNC(0x24d3dc, u32, sub_24D3DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x1c;
}

// 0x24d3e4: machine-generated draft
GFUNC(0x24d3e4, u32, sub_24D3E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x2c;
}

// 0x24d3ec: machine-generated draft
// not decompiled yet: sub_1F9290, sub_25AEB4
GFUNC(0x24d3ec, u32, sub_24D3EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t24{}, t25{}, t26{}, t27{};
    bool cnd_24d444{}, cnd_24d4ac{};
    *G<u32>(r0) = 0x2e1790;
    t1 = (u32)sub_1F9290(r0 + 0x4c, 0, 0, 0, f0, f1);
    t2 = (u32)sub_1F9290(t1 - 0x10, 0, 0, 0, 0.0f, 0.0f);
    t3 = *G<u32>(t2 - 0xc);
    t4 = *G<u32>(t2 - 8);
    t5 = ((t4 > t3) ? (((t4 > t3) ? (t4 - t3) : t2) << 0x19) : ((t4 > t3) ? (t4 - t3) : t2));
    t6 = (s32)(1 + (u32)((s32)(t4 - t3) >> 6)) > (s32)(((t4 <= t3) ? 0 : ((t4 > t3) ? (t5 >> 0x1f) : t5)) + 1);
    t7 = ((t6 != 0) ? (1 + (u32)((s32)((t6 != 0) ? (t4 - t3) : t4) >> 6)) : ((t6 != 0) ? (t4 - t3) : t4));
    t8 = (s32)(1 + (u32)((s32)(t4 - t3) >> 6)) <= (s32)(((t4 <= t3) ? 0 : ((t4 > t3) ? (t5 >> 0x1f) : t5)) + 1);
    r1 = t3;
    r0 = ((t4 <= t3) ? 0 : ((t4 > t3) ? (t5 >> 0x1f) : t5)) + 1;
    r2 = t7;
    r3 = 1 + (u32)((s32)(t4 - t3) >> 6);
    r14 = 0;
    r4 = t2 - 0x10;
    r5 = 1;
    if (t8 == 0) {
    L_24d444:
        cnd_24d444 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_24d444) goto L_24d444;
    }
    *G<u32>(r4 + 8) = r1;
    t9 = *G<u32>(r4);
    r0 = t9;
    if (!((t9 == 0) || (r1 == 0))) {
        t12 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t25 = xr.s1;
        t24 = xr.s0;
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t24;
        f1 = t25;
    }
    t13 = *G<u32>(r4 - 0xc);
    t14 = *G<u32>(r4 - 8);
    t15 = ((t14 > t13) ? (((t14 > t13) ? (t14 - t13) : r0) << 0x19) : ((t14 > t13) ? (t14 - t13) : r0));
    t16 = (s32)(r5 + (u32)((s32)(t14 - t13) >> 6)) > (s32)(((t14 <= t13) ? 0 : ((t14 > t13) ? (t15 >> 0x1f) : t15)) + 1);
    t17 = ((t16 != 0) ? (r5 + (u32)((s32)((t16 != 0) ? (t14 - t13) : t14) >> 6)) : ((t16 != 0) ? (t14 - t13) : t14));
    t18 = (s32)(r5 + (u32)((s32)(t14 - t13) >> 6)) <= (s32)(((t14 <= t13) ? 0 : ((t14 > t13) ? (t15 >> 0x1f) : t15)) + 1);
    r4 = r4 - 0x10;
    r1 = t13;
    r2 = t17;
    r0 = ((t14 <= t13) ? 0 : ((t14 > t13) ? (t15 >> 0x1f) : t15)) + 1;
    r3 = r5 + (u32)((s32)(t14 - t13) >> 6);
    if (t18 == 0) {
    L_24d4ac:
        cnd_24d4ac = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_24d4ac) goto L_24d4ac;
    }
    *G<u32>(r4 + 8) = r1;
    t19 = *G<u32>(r4);
    r0 = t19;
    if (!((t19 == 0) || (r1 == 0))) {
        t22 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t27 = xr.s1;
        t26 = xr.s0;
        r2 = 0;
        r0 = t22;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t26;
        f1 = t27;
    }
    t23 = (u32)sub_25AEB4(r4 - 0x1c, 0, r2, r3, f0, f1);
    return t23;
}

// 0x24d578: machine-generated draft
GFUNC(0x24d578, u32, sub_24D578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t5{}, t7{}, t8{};
    float t1{}, t2{}, t3{}, t4{}, t9{};
    t1 = *G<float>(r0 + 0x40);
    if (t1 == 0.0f) return r0;
    f0 = t1;
    f1 = 0.0f;
    t2 = *G<float>(r0 + 0x38);
    t3 = *G<float>(r0 + 0x44);
    t4 = *G<float>(r0 + 0x48);
    t5 = *G<u32>(r0 + 0x4c);
    t7 = fcallx(t5, *G<u32>(r0 + 0x50), t5, r2, r3, t3, t4, 0, 0, t2 + f0);
    t9 = xr.s0;
    t8 = *G<u32>(r0 + 0x38);
    *G<float>(r0 + 0x38) = t9;
    *G<u32>(r0 + 0x3c) = t8;
    *G<u8>(r0 + 0x58) = 1;
    return 1;
}

// 0x24da64: machine-generated draft
// not decompiled yet: sub_1C5AF0, sub_1F997C, sub_20A638, sub_25B29C, sub_25B678, sub_25BC04, sub_25C2A8
GFUNC(0x24da64, u32, sub_24DA64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t147{}, t148{}, t149{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t17{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t235{}, t236{}, t237{}, t238{}, t239{}, t240{}, t241{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t61{}, t74{}, t75{}, t76{};
    bool cnd_24dc30{}, cnd_24dc44{}, cnd_24def8{}, cnd_24e194{}, cnd_24e29c{}, cnd_24e3c4{}, cnd_24e44c{}, cnd_24e610{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 120) = r0;
    *G<u32>(fr + 124) = r1;
    *G<u32>(fr + 128) = r2;
    t1 = *G<u32>(fr + 0x7c);
    t2 = *G<u8>(t1 + 0xe8);
    t3 = *G<u32>(t1 + 8);
    if (t2 == 0) { t4 = *G<u8>(t1 + 0xe9); }
    t5 = *G<u8>(t1 + 0xea);
    t6 = (((t2 != 0) || (((t2 == 0) ? t4 : t1) != 0)) ? 1 : ((t2 == 0) ? t4 : t1));
    *G<u32>(fr + 0x5c) = t6;
    if (t5 == 0) { t7 = *G<u8>(t1 + 0xeb); }
    t8 = *G<u32>(r2 + 0x28);
    t9 = *G<u32>(fr + 0x7c);
    t10 = (((t5 == 0) && (((t5 == 0) ? t7 : t6) == 0)) ? 0 : (((t5 != 0) || (((t5 == 0) ? t7 : t6) != 0)) ? 1 : r7));
    *G<u32>(fr + 0xc) = *G<u32>(t9 + 0x100);
    *G<u32>(fr + 0x18) = *G<u32>(t9 + 0x104);
    *G<u32>(fr + 0x1c) = *G<u32>(t9 + 0x108);
    *G<u32>(fr + 0x24) = *G<u32>(t9 + 0x10c);
    *G<u32>(fr + 0x4c) = *G<u32>(t9 + 0x110);
    *G<u32>(fr + 0x20) = *G<u32>(t9 + 0x114);
    t17 = *G<u32>(t9 + 0x118);
    t18 = *G<u32>(t8 + 0x2a4);
    *G<u32>(fr + 0x14) = t17;
    *G<u32>(fr + 0x28) = *G<u32>(t9 + 0x11c);
    *G<u32>(fr + 0x2c) = *G<u32>(t9 + 0x120);
    *G<u32>(fr + 0x34) = *G<u32>(t9 + 0x124);
    t22 = *G<u32>(t9 + 0x128);
    t23 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x30) = t22;
    r8 = r2;
    r0 = t22;
    r5 = t1 + 0x40;
    r1 = t23;
    r6 = t3;
    r7 = t10;
    r4 = t18;
    r2 = t8;
    if (t23 == t18) {
        if (r4 != 0) {
            t25 = *G<u8>(*G<u32>(fr + 0x7c) + 0x13);
            r0 = t25;
            if (t25 == 0) goto L_24db44;
        }
    }
    t26 = (u32)sub_25B678(r6, r2);
    *G<u32>(fr + 0xc) = r4;
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_24db44:
    t27 = *G<u32>(r8 + 0x2c);
    *G<u32>(fr + 0x38) = t27;
    t28 = *G<u32>(t27 + 0x18);
    r1 = t28;
    r4 = 0x101c6;
    r9 = 0x1008f;
    r0 = 1 & ~t28;
    if ((1 & ~t28) == 0) {
        t29 = *G<u32>(r5 + 0xa4);
        r0 = ((t29 != 0) ? 1 : t29);
        if (t29 != 0) goto L_24db78;
    }
    r0 = 0;
L_24db78:
    t30 = *G<u32>(r6 + 0x14);
    t31 = ((r0 == 0) ? (((r0 != 0) ? (t30 | 0x8000) : t30) & 0xffff7fff) : ((r0 != 0) ? (t30 | 0x8000) : t30));
    *G<u32>(r6 + 0x14) = t31;
    t32 = *G<u32>(0x2f01a8);
    *G<u32>(t32 + 8) = r0;
    *G<u32>(t32 + 0xc) = r9;
    *G<u32>(t32) = r0 ^ 1;
    *G<u32>(t32 + 4) = r4;
    *G<u32>(0x2f01a8) = t32 + 0x10;
    t33 = *G<u32>(fr + 0x38);
    t34 = *G<u32>(fr + 0x18);
    t35 = *G<u32>(t33 + 0x2a0);
    r2 = t32 + 0x10;
    r3 = 0x2f01a8;
    r12 = t32;
    r1 = t34;
    r10 = t32 + 8;
    r0 = t35;
    if (t34 == t35) {
        if (r0 != 0) {
            if (r7 == 0) goto L_24dca0;
        }
    }
    t36 = *G<u32>(r6 + 8);
    t37 = *G<u32>(fr + 0x38);
    t38 = *G<u32>(t36 + 0x68);
    t39 = *G<u32>(t37 + 0x18);
    r12 = t36;
    r1 = t39;
    r3 = t38;
    if ((s32)t38 > (s32)0) {
        t40 = *G<u32>(r5 + 0xa0);
        r3 = t40;
        if ((s32)t40 > (s32)0) {
            if ((2 & ~r1) == 0) { t41 = *G<u32>(r6 + 0x14); }
            t42 = (((2 & ~r1) == 0) ? ((((2 & ~r1) == 0) ? t41 : (2 & ~r1)) | 0x1000) : (((2 & ~r1) == 0) ? t41 : (2 & ~r1)));
            r3 = t42;
            if ((2 & ~r1) == 0) goto L_24dc10;
        }
        r3 = *G<u32>(r6 + 0x14) & 0xffffefff;
    L_24dc10:
        *G<u32>(r6 + 0x14) = r3;
    }
    t44 = *G<u32>(r12);
    r12 = 4 & ~t44;
    r3 = 4;
    if ((4 & ~t44) == 0) {
        t45 = *G<u32>(r5 + 4);
        r12 = t45;
        if (t45 != 0) {
            cnd_24dc30 = (r3 & ~r1) == 0;
            r3 = r3 & ~r1;
            if (cnd_24dc30) goto L_24dc58;
        }
        t46 = *G<u32>(r6 + 0x14);
        *G<u32>(r6 + 0x14) = t46 & 0xffffffdf;
        r3 = t46 & 0xffffffdf;
    }
L_24dc44:
    cnd_24dc44 = (0x10 & ~r1) != 0;
    r12 = 0x10;
    r1 = 0x10 & ~r1;
    r3 = 0;
    if (cnd_24dc44) goto L_24dc88;
    goto L_24dc7c;
L_24dc58:
    t47 = *G<u32>(r6 + 0x14);
    *G<u32>(r6 + 0x14) = t47 | 0x20;
    t48 = (((8 & ~r1) != 0) ? ((((8 & ~r1) == 0) ? ((t47 | 0x20) | 0x40) : (t47 | 0x20)) & 0xffffffbf) : (((8 & ~r1) == 0) ? ((t47 | 0x20) | 0x40) : (t47 | 0x20)));
    *G<u32>(r6 + 0x14) = t48;
    r3 = t48;
    r12 = 8 & ~r1;
    goto L_24dc44;
L_24dc7c:
    t49 = *G<u32>(r5 + 0x60);
    r1 = t49;
    r3 = ((t49 != 0) ? 5 : r3);
L_24dc88:
    *G<u32>(r2) = r3;
    *G<u32>(r2 + 4) = 0x100e0;
    *G<u32>(0x2f01a8) = r2 + 8;
    *G<u32>(fr + 0x18) = r0;
    r4 = 0x100e0;
    r12 = 0x2f01a8;
    r1 = r2 + 8;
L_24dca0:
    t50 = *G<u32>(r8 + 0x34);
    t51 = *G<u32>(fr + 0x24);
    t52 = *G<u32>(t50 + 0x2b8);
    r0 = t50;
    r1 = t51;
    r4 = t52;
    if (t51 == t52) {
        if (r4 != 0) goto L_24de10;
    }
    *G<u32>(fr + 4) = r0 + 0x104;
    t53 = *G<u32>(r0 + 0x104);
    t54 = (((1 & ~t53) != 0) ? 0 : (((1 & ~t53) == 0) ? 1 : (1 & ~t53)));
    *G<u8>(0x2f0b02) = t54;
    t56 = *G<u32>(*G<u32>(fr + 4) + 8);
    *G<u32>(0x2f0b50) = t56;
    t57 = *G<u32>(0x2fd86c);
    r0 = t57;
    r10 = 0x2f0b02;
    r7 = 1;
    r11 = 0x8017004d;
    r9 = 0x1006d;
    r1 = t56;
    if ((t57 & 1) == 0) {
        t58 = (u32)sub_20A638(0x2fd86c);
        t59 = xr.r1;
        r0 = t58;
        r1 = t59;
        r14 = 0;
        if (t58 != 0) {
            *G<u32>(0x348030) = r9;
            *G<u32>(0x348038) = r11;
            r0 = 0x2fd86c;
        }
    }
    t60 = *G<u32>(0x2f0b44);
    r0 = 0x2f0b44;
    r3 = t60;
    if (t60 == 0) goto L_24de30;
    *G<u32>(0x34802c) = 0;
    *G<u32>(0x348034) = r3;
    t61 = *G<float>(0x2f0b50);
    r2 = 0x348034;
    r0 = 0x2f0b50;
    f0 = 0.0f;
    f1 = -t61;
L_24dd60:
    t62 = *G<u8>(r10);
    r0 = t62;
    if (t62 != 0) {
        t63 = *G<u32>(0x2f0b40);
        r0 = t63;
        r2 = t63 - 0x81a5;
        f2 = (((t63 - 0x8100) == 0xa5) ? 1.5259021893143654e-05f : f2);
        if ((t63 - 0x8100) != 0xa5) {
            f3 = 128.0f;
            f2 = 5.960465188081798e-08f;
            f1 = f1 * 128.0f;
        }
        f0 = f0 - f1 * f2;
    }
    t64 = (((f2u(f0) & 0x7fffffff) == 0) ? (((f2u(f0) << 9) >> 9) >> 7) : ((f2u(f0) << 9) >> 9));
    r1 = f2u(f0) & 0x7fffffff;
    r0 = (((f2u(f0) & 0x80000000) != 0) ? 0x800000 : (f2u(f0) & 0x80000000));
    r2 = t64;
    r3 = (f2u(f0) << 1) >> 0x18;
    if ((f2u(f0) & 0x7fffffff) != 0) {
        r1 = r3 - 0x40;
        r2 = r2 >> 7;
        if (((s32)(r3 - 0x40) < 0)) goto L_24dde0;
        r0 = (((s32)r1 > (s32)0x7f) ? 0x7f0000 : r0);
        if ((s32)r1 > (s32)0x7f) goto L_24dde0;
    }
    r0 = (r0 | r2) | ((r1 & 0x7f) << 0x10);
    r1 = r1 & 0x7f;
L_24dde0:
    *G<u32>(0x34803c) = r0;
    t66 = (u32)sub_1C5AF0(*G<u32>(0x2f01a8), 0x34802c);
    t67 = *G<u32>(fr + 4);
    t68 = *G<u32>(t67 + 0xc);
    t69 = *G<u32>(t67 + 0x10);
    *G<u32>(t66) = t68;
    *G<u32>(t66 + 4) = t69;
    *G<u32>(0x2f01a8) = t66 + 8;
    *G<u32>(fr + 0x24) = r4;
    r1 = t68;
    r7 = 0x2f01a8;
    r0 = t66;
    r2 = t66 + 8;
    r3 = t69;
    r14 = 0;
L_24de10:
    t70 = *G<u32>(r8 + 0x38);
    t71 = *G<u32>(fr + 0x4c);
    t72 = *G<u32>(t70 + 0x2a8);
    r2 = t70;
    r0 = t71;
    r4 = t72;
    if (t71 != t72) goto L_24de68;
    if (r4 != 0) goto L_24de78;
    goto L_24de68;
L_24de30:
    *G<u32>(0x34802c) = r7;
    t73 = *G<u32>(0x2f0b08);
    *G<u32>(0x348034) = t73;
    t74 = *G<float>(0x2f0b48);
    t75 = *G<float>(0x2f0b4c);
    t76 = *G<float>(0x2f0b50);
    r0 = 0x2f0b50;
    r2 = t73;
    r1 = 0x2f0b48;
    f0 = t74;
    f2 = t74 - t75;
    f1 = (t74 - t75) * t76;
    goto L_24dd60;
L_24de68:
    t78 = (u32)sub_25BC04(*G<u32>(fr + 0x7c), r6, r2);
    *G<u32>(fr + 0x4c) = r4;
    r0 = t78;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_24de78:
    t79 = *G<u32>(r8 + 0x3c);
    t80 = *G<u32>(fr + 0x20);
    t81 = *G<u32>(t79 + 0x2b0);
    *G<u32>(fr + 4) = t81;
    r10 = t79;
    r1 = t80;
    r0 = t81;
    if (t80 == t81) {
        if (r0 != 0) goto L_24df24;
    }
    r11 = 0x2f01a8;
    r9 = 0;
    r4 = 0;
L_24dea4:
    t82 = *G<u32>(r10 + (0x274 + (r4 << 2)));
    r0 = ((t82 != 0) ? (t82 + (r10 + (0x274 + (r4 << 2)))) : t82);
    r1 = r10 + (0x274 + (r4 << 2));
    if (((t82 != 0) ? (t82 + (r10 + (0x274 + (r4 << 2)))) : t82) != 0) {
        t83 = *G<u32>(r0 + 0x48);
        t84 = *G<u32>(r11);
        t85 = (u32)sub_1F997C(t84, r0 + 0x10, t83, t84);
        t86 = *G<u32>(r11);
        *G<u32>(r11) = t86 + (t83 & 0xfffffffc);
        r1 = t83 & 0xfffffffc;
        r7 = t83;
        r3 = 0;
        r9 = r9 | lslr(1, r4);
        r2 = 0;
        r0 = t86 + (t83 & 0xfffffffc);
        r14 = 0;
    }
    cnd_24def8 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_24def8) goto L_24dea4;
    t87 = *G<u32>(r11);
    *G<u32>(t87) = r9 | 0x10000;
    *G<u32>(t87 + 4) = 0x50080;
    *G<u32>(r11) = t87 + 8;
    t88 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x20) = t88;
    r0 = t88;
    r3 = 0x50080;
    r2 = r9 | 0x10000;
    r1 = t87 + 8;
L_24df24:
    *G<u32>(fr + 4) = 0;
    t90 = *G<u32>(*G<u32>(fr + 0x38) + 0x18);
    t91 = *G<u32>(r8 + 0x44);
    t92 = *G<u32>(r8 + 0x40);
    t93 = (((1 & ~t90) != 0) ? 0 : (((1 & ~t90) == 0) ? 1 : r2));
    *G<u32>(fr + 0x60) = t91;
    t94 = *G<u32>(t92 + 0x2bc);
    *G<u32>(fr + 0x38) = t94;
    t95 = *G<u32>(t91 + 0x2c0);
    *G<u32>(fr + 0x3c) = t95;
    r0 = t95;
    r1 = t92;
    r2 = t94;
    if (t93 != 0) {
        t96 = *G<u32>(r1 + 0x288);
        *G<u32>(fr + 0x40) = ((t96 != 0) ? (t96 + (r1 + 0x288)) : t96) + 0x10;
        t97 = *G<u32>(((t96 != 0) ? (t96 + (r1 + 0x288)) : t96) + 0x10);
        t98 = *G<u32>(fr + 0x14);
        t99 = (((0x20 & ~t97) != 0) ? 0 : (((0x20 & ~t97) == 0) ? 1 : (0x20 & ~t97)));
        *G<u32>(fr + 4) = t99;
        r0 = t99;
        r1 = t98;
        if (t98 == r2) {
            if (r2 != 0) {
                t100 = *G<u32>(fr + 0x5c);
                r0 = t100;
                if (t100 == 0) goto L_24e1e0;
            }
        }
        t101 = *G<u32>(fr + 0x40);
        t102 = *G<u32>(t101 + 4);
        t103 = *G<u32>(t101 + 8);
        t104 = *G<u32>(t101 + 0xc);
        t105 = *G<u32>(t101 + 0x10);
        *G<u32>(fr + 0x68) = t102 & 0xff;
        t106 = *G<u8>(t101 + 0x14);
        t107 = ((((((t106 != 0) ? 1 : t106) - 1) & (t105 & 0xff)) == 0) ? 1 : (t102 & 0xff));
        t108 = ((((((t106 != 0) ? 1 : t106) - 1) & (t105 & 0xff)) != 0) ? 0 : t107);
        *G<u32>(fr + 0x70) = t108;
        t109 = *G<u32>(t101);
        t110 = *G<u32>(fr + 0x68);
        t111 = *G<u32>(fr + 0x70);
        t112 = (((1 & ~t109) != 0) ? 0 : (((1 & ~t109) == 0) ? 1 : r14));
        t113 = ((((t103 & 0xff) << 2) | (t110 << 4)) | ((t104 & 0xff) << 0x16)) | (t112 << 0x1b);
        t114 = (((2 & ~t109) != 0) ? 0 : (((2 & ~t109) == 0) ? 1 : (t104 & 0xff)));
        t115 = (((4 & ~t109) != 0) ? 0 : (((4 & ~t109) == 0) ? 1 : (t111 ^ 1)));
        t116 = (((0x20 & ~t109) != 0) ? 0 : (((0x20 & ~t109) == 0) ? 1 : (t105 & 0xff)));
        t117 = (((t103 & 0xff) != 0) ? 0 : (((t103 & 0xff) == 0) ? 1 : ((t114 ^ 1) << 0x10)));
        t118 = ((t116 == 0) ? 7 : ((t116 != 0) ? 0 : (((t114 ^ 1) << 0x10) | ((t115 ^ 1) << 0x11))));
        t119 = (((t113 | ((t105 & 0xff) << 0x1c)) | ((t111 ^ 1) << 0x1e)) | 0x80000000) | 0x400;
        t120 = ((((t114 ^ 1) << 0x10) | ((t115 ^ 1) << 0x11)) | (t117 << 0x13)) | (t118 << 0x14);
        t121 = *G<u32>(0x2f01a8);
        *G<u32>(t121 + 4) = 0xf01c3;
        *G<u32>(t121) = t119;
        *G<u32>(t121 + 8) = t120 | 0x40000;
        *G<u32>(t121 + 0xc) = 0x401c4;
        r9 = t101;
        r0 = t121 + 0x10;
        r11 = 0xf01c3;
        r1 = 8;
        r4 = 0x401c4;
        r2 = t120 | 0x40000;
        r3 = t121 + 8;
        r12 = t109;
        r7 = 0x2f01a8;
        r10 = t109;
        r14 = t119;
        goto L_24e120;
    L_24e120:
        *G<u32>(r7) = r0;
        t122 = *G<u32>(r9);
        t123 = (((r1 & ~t122) != 0) ? 0 : (((r1 & ~t122) == 0) ? 1 : r3));
        t124 = *G<u32>(r5 + 0xa4);
        t125 = (((0x10 & ~t122) != 0) ? 0 : (((0x10 & ~t122) == 0) ? 1 : r2));
        r0 = 0;
        r1 = t124;
        r3 = t123;
        r2 = t125;
        if ((s32)t124 > (s32)0) {
            r12 = *G<u32>(0x2f0b54);
            r14 = 1;
        L_24e160:
            t129 = *G<u32>(*G<u32>(*G<u32>(r5 + 0x24) + (r0 << 2)) + 8);
            t130 = *G<u32>(t129 + 0x18);
            t131 = *G<u32>(t129 + 0xb8);
            r4 = t131;
            r7 = (t130 & 2) >> 1;
            if (t131 != 0) {
                r4 = lsrr(r12, r0) & 1;
                if ((lsrr(r12, r0) & 1) == 0) goto L_24e194;
            }
            r4 = 1;
        L_24e194:
            t132 = ((r7 != 0) ? (((r4 != 0) ? r14 : 0) | 2) : ((r4 != 0) ? r14 : 0));
            t133 = *G<u32>(0x2f01a8);
            t134 = ((r2 != 0) ? (((r3 != 0) ? (t132 | 4) : t132) | 8) : ((r3 != 0) ? (t132 | 4) : t132));
            *G<u32>(t133) = t134;
            *G<u32>(t133 + 4) = 0x10149 + (r0 << 4);
            *G<u32>(0x2f01a8) = t133 + 8;
            cnd_24e194 = (s32)(r0 + 1) < (s32)r1;
            r4 = t134;
            r7 = 0x2f01a8;
            r9 = 0x10149 + (r0 << 4);
            r10 = t133;
            r11 = t133 + 8;
            r0 = r0 + 1;
            if (cnd_24e194) goto L_24e160;
        }
    L_24e1e0:
        t135 = *G<u32>(fr + 0x28);
        t136 = *G<u32>(fr + 0x3c);
        r0 = t135;
        r1 = t136;
        if (t135 == t136) {
            if (r1 != 0) goto L_24e224;
        }
        t137 = *G<u32>(fr + 0x60);
        t138 = *G<u32>(t137 + 0x288);
        t139 = ((t138 == 0) ? 0 : ((t138 != 0) ? ((t137 + 0x288) + t138) : (t137 + 0x288)));
        t140 = *G<u32>(t139 + 0x28);
        t141 = *G<u32>(fr + 0x40);
        t142 = ((t140 == 0) ? 0 : ((t140 != 0) ? ((t139 + 0x28) + t140) : (t139 + 0x28)));
        t143 = (u32)sub_25C2A8(t141, t142);
        r1 = 0;
        r0 = t143;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_24e224:
    t144 = *G<u32>(fr + 0x38);
    t145 = *G<u32>(r8 + 0x30);
    *G<u32>(fr + 0x14) = t144;
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x3c);
    t147 = *G<u32>(t145 + 0x2b4);
    t148 = *G<u32>(fr + 0x1c);
    r0 = t148;
    r1 = t145;
    r9 = t145 + 0x24;
    r7 = t147;
    if (t148 == t147) {
        if (r7 != 0) {
            t149 = *G<u32>(fr + 0x5c);
            r0 = t149;
            if (t149 == 0) goto L_24e2d4;
        }
    }
    r4 = 1;
L_24e264:
    t151 = (u32)sub_25B29C(r5, r6, r9, *G<u32>(fr + 4));
    *G<u32>(fr + 0x1c) = r7;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t151;
    r14 = 0;
L_24e27c:
    t152 = *G<u32>(r8 + 0x48);
    t153 = *G<u32>(fr + 0x2c);
    t154 = *G<u32>(t152 + 0x2c8);
    r1 = t152;
    r0 = t153;
    r7 = t154;
    if (t153 != t154) goto L_24e320;
    r0 = ((r7 != 0) ? 0 : r0);
    if (r7 == 0) goto L_24e320;
L_24e29c:
    cnd_24e29c = (r0 | r4) == 0;
    r0 = r0 | r4;
    if (cnd_24e29c) goto L_24e3e8;
    t155 = *G<u32>(r1 + 0x288);
    t156 = *G<u32>(0x2f01a8);
    t157 = ((t155 == 0) ? 0 : ((t155 != 0) ? (t155 + (r1 + 0x288)) : r6)) + 0xdc;
    t158 = (u32)sub_1C5AF0(t156, t157);
    *G<u32>(0x2f01a8) = t158;
    r0 = t158;
    r5 = r9;
    r6 = ((t155 == 0) ? 0 : ((t155 != 0) ? (t155 + (r1 + 0x288)) : r6));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r1 = 0;
    r9 = 0x2f01a8;
    goto L_24e328;
L_24e2d4:
    t160 = *G<u32>(*G<u32>(fr + 0x7c) + 0x24);
    r0 = t160;
    r4 = 0;
    if (t160 == 0) goto L_24e27c;
    t161 = *G<u32>(r0 + 0x44);
    t162 = *G<u32>(t161 + 0x288);
    t163 = ((t162 == 0) ? 0 : ((t162 != 0) ? ((t161 + 0x288) + t162) : (t161 + 0x288)));
    t164 = *G<u32>(t163 + 0x10);
    t165 = *G<u32>(fr + 4);
    t166 = (((0x20 & ~t164) != 0) ? 0 : (((0x20 & ~t164) == 0) ? 1 : (0x20 & ~t164)));
    r1 = t165;
    r0 = t166;
    r4 = t165 ^ t166;
    if ((t165 ^ t166) == 0) goto L_24e27c;
    goto L_24e264;
L_24e320:
    r0 = 1;
    goto L_24e29c;
L_24e328:
    t167 = *G<u32>((r6 + (((r4 << 3) - r4) << 2)) + 0x2c);
    r0 = (r6 + (((r4 << 3) - r4) << 2)) + 0x2c;
    r1 = t167 & 0xff;
    switch (t167 & 0xff) {
        case 0: goto L_24e3c0;
        case 1: goto L_24e370;
        case 2: goto L_24e378;
        case 3: goto L_24e380;
        case 4: goto L_24e388;
        case 5: goto L_24e390;
        case 6: goto L_24e398;
        case 7: goto L_24e3a0;
        case 8: goto L_24e3a8;
        case 9: goto L_24e3b0;
        case 10: goto L_24e3b8;
    }
    goto L_24e3c0;
L_24e370:
    r1 = *G<u32>(r5 + 0xc8);
    goto L_24e3c4;
L_24e378:
    r1 = *G<u32>(r5 + 0xcc);
    goto L_24e3c4;
L_24e380:
    r1 = *G<u32>(r5 + 0xd0);
    goto L_24e3c4;
L_24e388:
    r1 = *G<u32>(r5 + 0xd4);
    goto L_24e3c4;
L_24e390:
    r1 = *G<u32>(r5 + 0xd8);
    goto L_24e3c4;
L_24e398:
    r1 = *G<u32>(r5 + 0xb0);
    goto L_24e3c4;
L_24e3a0:
    r1 = *G<u32>(r5 + 0xb4);
    goto L_24e3c4;
L_24e3a8:
    r1 = *G<u32>(r5 + 0xb8);
    goto L_24e3c4;
L_24e3b0:
    r1 = *G<u32>(r5 + 0xbc);
    goto L_24e3c4;
L_24e3b8:
    r1 = *G<u32>(r5 + 0xc0);
    goto L_24e3c4;
L_24e3c0:
    r1 = *G<u32>(r5 + 0xc4);
L_24e3c4:
    *G<u32>(r0 + 0x14) = r1;
    t180 = (u32)sub_1C5AF0(*G<u32>(r9), r0 + 4);
    *G<u32>(r9) = t180;
    cnd_24e3c4 = (r4 + 1) < 6;
    r1 = 0;
    r0 = t180;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_24e3c4) goto L_24e328;
    *G<u32>(fr + 0x2c) = r7;
L_24e3e8:
    t181 = *G<u32>(r8 + 0x4c);
    t182 = *G<u32>(fr + 0x30);
    t183 = *G<u32>(t181 + 0x2cc);
    r2 = t181;
    r1 = t182;
    r0 = t183;
    if (t182 == t183) {
        if (r0 != 0) goto L_24e430;
    }
    t184 = *G<u32>(r2 + 0x288);
    t185 = *G<u32>(((t184 != 0) ? (t184 + (r2 + 0x288)) : t184) + 0xd4);
    t186 = *G<u32>(((t184 != 0) ? (t184 + (r2 + 0x288)) : t184) + 0xd8);
    t187 = *G<u32>(0x2f01a8);
    *G<u32>(t187) = t185;
    *G<u32>(t187 + 4) = t186;
    *G<u32>(0x2f01a8) = t187 + 8;
    *G<u32>(fr + 0x30) = r0;
    r1 = t187 + 8;
    r2 = 0x2f01a8;
    r4 = t185;
    r12 = t186;
    r3 = t187;
L_24e430:
    t188 = *G<u32>(r8 + 0x50);
    t189 = *G<u32>(fr + 0x34);
    t190 = *G<u32>(t188 + 0x2d0);
    r0 = t188;
    r1 = t189;
    r4 = t190;
    if (t189 == t190) {
        if (r4 != 0) goto L_24e74c;
    }
    t191 = *G<u32>(r0 + 0x118);
    t192 = *G<u8>(0x2f0afd);
    t193 = (((1 & ~t191) != 0) ? 0 : (((1 & ~t191) == 0) ? 1 : (1 & ~t191)));
    if (t192 == 0) { t194 = (u32)(s32)*G<s8>(0x2f0aff); }
    t195 = (((t192 != 0) || (((t192 == 0) ? t194 : t192) != t193)) ? 1 : ((t192 == 0) ? t194 : t192));
    *G<u8>(0x2f0afd) = (((t192 == 0) && (((t192 == 0) ? t194 : t192) == t193)) ? 0 : t195);
    *G<u8>(0x2f0aff) = t193;
    t196 = (((2 & ~t191) != 0) ? 0 : (((2 & ~t191) == 0) ? 1 : 0x2f0aff));
    t197 = (((t192 == 0) && (((t192 == 0) ? t194 : t192) == t193)) ? 0 : t195) == 0;
    if (t197 != 0) { t198 = (u32)(s32)*G<s8>(0x2f0b01); }
    t199 = ((t197 != 0) ? (((t197 != 0) ? t198 : (2 & ~t191)) != t196) : ((((t192 == 0) && (((t192 == 0) ? t194 : t192) == t193)) ? 0 : t195) != 0));
    t200 = ((t197 != 0) ? (((t197 != 0) ? t198 : (2 & ~t191)) == t196) : ((((t192 == 0) && (((t192 == 0) ? t194 : t192) == t193)) ? 0 : t195) == 0));
    *G<u8>(0x2f0afd) = ((t200 != 0) ? 0 : ((t199 != 0) ? 1 : r6));
    *G<u8>(0x2f0b01) = t196;
    t201 = *G<u32>(0x2f01a8);
    t202 = *G<u32>(0x2f0b04);
    t203 = *G<u8>(0x2f0b03);
    *G<u32>(t201 + 0xc) = 0x20105;
    *G<u32>(t201 + 8) = t203 << 8;
    *G<u32>(t201) = (t202 << 8) | (t196 << 0xc);
    *G<u32>(t201 + 4) = 0x20107;
    t204 = *G<u32>(r0 + 0x11c);
    t205 = *G<u32>(r0 + 0x120);
    *G<u32>(t201 + 0x10) = t204;
    *G<u32>(t201 + 0x14) = t205;
    t206 = *G<u32>(r0 + 0x124);
    t207 = *G<u32>(r0 + 0x128);
    *G<u32>(t201 + 0x18) = t206;
    *G<u32>(t201 + 0x1c) = t207;
    *G<u32>(0x2f01a8) = t201 + 0x20;
    cnd_24e44c = (r0 + 0x158) == 0;
    r7 = 0x2f0afd;
    r1 = t201 + 0x10;
    r11 = r0 + 0x158;
    r3 = r0 + 0x12c;
    r10 = r0 + 0x118;
    r12 = 0x2f01a8;
    r2 = r0 + 0x158;
    r5 = 0x2f0b00;
    r14 = 0x2f01a8;
    r9 = 0x2f0b04;
    r6 = ((t200 != 0) ? 0 : ((t199 != 0) ? 1 : r6));
    r8 = t205;
    r0 = t201 + 0x20;
    if (cnd_24e44c) goto L_24e594;
    t208 = *G<u32>(r2);
    r1 = t208 & 1;
    if ((t208 & 1) == 0) goto L_24e610;
    r1 = 1;
    if (r6 == 0) {
        t209 = *G<u8>(r5);
        r6 = ((t209 == 1) ? 0 : t209);
        if (t209 == 1) goto L_24e568;
    }
L_24e564:
    r6 = 1;
L_24e568:
    *G<u8>(r7) = r6;
    *G<u8>(r5) = r1;
    t210 = *G<u32>(r2);
    t211 = *G<u32>(r2 + 4);
    *G<u32>(r0) = t210;
    *G<u32>(r0 + 4) = t211;
    t212 = *G<u32>(r2 + 8);
    t213 = *G<u32>(r11 + 0xc);
    *G<u32>(r0 + 8) = t212;
    *G<u32>(r0 + 0xc) = t213;
    *G<u32>(r14) = r0 + 0x10;
    r6 = t212;
    r8 = t211;
    r1 = r0 + 0x10;
    r12 = r14;
    r2 = t213;
    r0 = r0 + 8;
L_24e594:
    t214 = *G<u32>(r3);
    t215 = *G<u8>(r7);
    t216 = (((0x80000000 & ~t214) != 0) ? 0 : (((0x80000000 & ~t214) == 0) ? 1 : (0x80000000 & ~t214)));
    if (t215 == 0) { t217 = (u32)(s32)*G<s8>(0x2f0afe); }
    t218 = (((t215 != 0) || (((t215 == 0) ? t217 : t215) != (t216 ^ 1))) ? 1 : ((t215 == 0) ? t217 : t215));
    t219 = (((t215 == 0) && (((t215 == 0) ? t217 : t215) == (t216 ^ 1))) ? 0 : t218);
    *G<u8>(r7) = t219;
    *G<u8>(0x2f0afe) = t216 ^ 1;
    t221 = (u32)sub_1C5AF0(*G<u32>(r12), r3 + 0x14);
    *G<u32>(r12) = t221;
    t222 = *G<u32>(r10 + 0x28);
    t223 = *G<u8>(0x2f0afc);
    r1 = t222 & 3;
    r0 = t223;
    r8 = 0x2f0afe;
    r6 = r12;
    r2 = 0x2f0afc;
    r3 = 0;
    r14 = 0;
    r12 = t221;
    if (t223 == (t222 & 3)) goto L_24e624;
    *G<u8>(r2) = r1;
    *G<u8>(r7) = 1;
    r0 = 1;
    goto L_24e630;
L_24e610:
    if (r6 == 0) { t224 = *G<u8>(r5); }
    cnd_24e610 = (r6 == 0) && (((r6 == 0) ? t224 : r6) == 0);
    r6 = ((r6 == 0) ? t224 : r6);
    if (cnd_24e610) goto L_24e568;
    goto L_24e564;
L_24e624:
    t225 = *G<u8>(r7);
    r0 = t225;
    if (t225 == 0) goto L_24e72c;
L_24e630:
    *G<u8>(r7) = 0;
    *G<u32>(0x2f0b1c) = 0;
    *G<u32>(0x2f0b24) = 0;
    t226 = *G<u8>(r2);
    if (t226 != 0) { *G<u32>(0x2f0b1c) = ((t226 != 0) ? 0xf : r3); }
    r0 = 0x2f0b0c;
    r1 = 0;
    r2 = t226;
    r3 = ((t226 != 0) ? 0xf : r3);
    if (t226 == 0) {
        t227 = *G<u32>(r9);
        r3 = t227;
        if (t227 == 0) goto L_24e680;
        t228 = *G<u8>(r8);
        if ((t228 != 0) || (r3 != 0xf)) { *G<u32>(r0 + 0x10) = (((t228 != 0) || (r3 != 0xf)) ? 0xf : r3); }
        r7 = t228;
        r3 = 0xf;
    }
    *G<u32>(r0 + 0x18) = r3;
L_24e680:
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 0x20) = r1;
    r1 = ((r2 == 1) ? 3 : r1);
    if (r2 != 1) {
        if (r2 != 0) goto L_24e72c;
        t229 = *G<u8>(0x2f0aff);
        r1 = t229;
        if (t229 != 0) {
            t230 = *G<u8>(0x2f0b01);
            r1 = t230;
            if (t230 != 0) {
                *G<u32>(r0 + 0x1c) = 2;
                *G<u32>(r0 + 0x20) = 2;
                r1 = 2;
            } else {
                t231 = *G<u32>(r9);
                if (t231 != 0) { *G<u32>(r0 + 0x1c) = ((t231 != 0) ? 2 : t231); }
                r1 = ((t231 != 0) ? 2 : t231);
            }
        }
        t232 = *G<u8>(r5);
        r1 = t232;
        if (t232 == 0) goto L_24e72c;
        t233 = *G<u8>(0x2f0b03);
        r1 = t233;
        if (t233 != 0) {
            *G<u32>(r0 + 0x1c) = *G<u32>(r0 + 0x1c) | 1;
            t235 = *G<u32>(r0 + 0x20);
            *G<u32>(r0 + 0x20) = t235 | 1;
            r1 = t235 | 1;
            goto L_24e72c;
        }
        t236 = *G<u32>(r9);
        if (t236 != 0) { t237 = *G<u32>(r0 + 0x1c); }
        t238 = ((t236 != 0) ? (((t236 != 0) ? t237 : t236) | 1) : ((t236 != 0) ? t237 : t236));
        r1 = t238;
        if (t236 == 0) goto L_24e72c;
    }
    *G<u32>(r0 + 0x1c) = r1;
L_24e72c:
    t239 = (u32)sub_1F997C(r12, 0x2f0b0c, 0x28, r3);
    t240 = *G<u32>(r6);
    *G<u32>(r6) = t240 + 0x28;
    *G<u32>(fr + 0x34) = r4;
    r1 = 0;
    r2 = 0;
    r0 = t240 + 0x28;
    r3 = 0;
    r14 = 0;
L_24e74c:
    t241 = *G<u32>(fr + 0x7c);
    *G<u32>(t241 + 0x100) = *G<u32>(fr + 0xc);
    *G<u32>(t241 + 0x104) = *G<u32>(fr + 0x18);
    *G<u32>(t241 + 0x108) = *G<u32>(fr + 0x1c);
    *G<u32>(t241 + 0x10c) = *G<u32>(fr + 0x24);
    *G<u32>(t241 + 0x110) = *G<u32>(fr + 0x4c);
    *G<u32>(t241 + 0x114) = *G<u32>(fr + 0x20);
    *G<u32>(t241 + 0x118) = *G<u32>(fr + 0x14);
    *G<u32>(t241 + 0x11c) = *G<u32>(fr + 0x28);
    *G<u32>(t241 + 0x120) = *G<u32>(fr + 0x2c);
    *G<u32>(t241 + 0x124) = *G<u32>(fr + 0x34);
    *G<u32>(t241 + 0x128) = *G<u32>(fr + 0x30);
    return t241;
}

// 0x24ed68: machine-generated draft
GFUNC(0x24ed68, u32, sub_24ED68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x24ed70: machine-generated draft
GFUNC(0x24ed70, u32, sub_24ED70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 8);
    *G<u32>(r0) = 0x2e1868;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc); }
    r1 = ((t1 != 0) ? t2 : t1);
    r4 = r0;
    r0 = 0x2e1868;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 4);
        t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x24f2d4: machine-generated draft
// not decompiled yet: sub_2433F4, sub_24C82C
GFUNC(0x24f2d4, u32, sub_24F2D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t18{}, t2{}, t21{}, t22{}, t25{}, t26{}, t27{}, t29{}, t3{}, t6{}, t9{};
    float t12{}, t16{}, t17{}, t19{}, t20{}, t24{}, t30{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_24f2f4{}, cnd_24f340{}, cnd_24f398{};
    t1 = *G<u32>(r1 + 0xdc);
    t2 = *G<u32>(r1 + 0xe0);
    r5 = t1;
    r8 = r1;
    r9 = r2;
    r6 = t2;
    r10 = r3;
    if (t1 != t2) {
    L_24f2f4:
        t3 = *G<u32>(r5);
        t4 = *G<float>(t3 + 0x254);
        t5 = *G<float>(t3 + 0x25c);
        t6 = *G<u32>(t3 + 0x26c);
        t7 = *G<float>(t3 + 0x260);
        t8 = *G<float>(t3 + 0x264);
        t9 = *G<u32>(t3 + 0x268);
        t10 = fcallx(t9, t6, t9, r2, r3, t7, t8, 0, 0, t4 + t5);
        t30 = xr.s1;
        t12 = xr.s0;
        t11 = *G<u32>(t3 + 0x254);
        *G<u32>(t3 + 0x258) = t11;
        *G<float>(t3 + 0x254) = t12;
        cnd_24f2f4 = (r5 + 4) != r6;
        r0 = t11;
        r5 = r5 + 4;
        r4 = t3 + 0x24c;
        f0 = t12;
        f1 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_24f2f4) goto L_24f2f4;
    }
    t13 = *G<u32>(r8 + 0xcc);
    t14 = *G<u32>(r8 + 0xd0);
    r5 = t13;
    r7 = t14;
    if (t13 != t14) {
    L_24f340:
        t15 = *G<u32>(r5);
        t16 = *G<float>(t15 + 0x164);
        t17 = *G<float>(t15 + 0x16c);
        t18 = *G<u32>(t15 + 0x17c);
        t19 = *G<float>(t15 + 0x170);
        t20 = *G<float>(t15 + 0x174);
        t21 = *G<u32>(t15 + 0x178);
        t22 = fcallx(t21, t18, t21, r2, r3, t19, t20, 0, 0, t16 + t17);
        t24 = xr.s0;
        *G<u32>(t15 + 0x168) = *G<u32>(t15 + 0x164);
        *G<float>(t15 + 0x164) = t24;
        t25 = (u32)sub_24C82C(t15, r9);
        cnd_24f340 = (r5 + 4) != r7;
        r6 = t15;
        r5 = r5 + 4;
        r1 = 0;
        r0 = t25;
        r4 = t15 + 0x15c;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_24f340) goto L_24f340;
    }
    t26 = *G<u32>(r8 + 0xbc);
    t27 = *G<u32>(r8 + 0xc0);
    r4 = t26;
    r5 = t27;
    if (t26 != t27) {
    L_24f398:
        t29 = (u32)sub_2433F4(*G<u32>(r4), r9, r10, r3, f0, f1);
        cnd_24f398 = (r4 + 4) != r5;
        r0 = t29;
        r4 = r4 + 4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_24f398) goto L_24f398;
    }
    return r0;
}

// 0x24fc68: machine-generated draft
// not decompiled yet: sub_24D5D8, sub_24FA50
GFUNC(0x24fc68, u32, sub_24FC68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{};
    t1 = (u32)sub_24D5D8(r0, r1, r2, 0, f0, f1);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t1;
    r0 = (((s32)(t1 & 0x80000000) < (s32)0) ? t1 : (t1 & 0x80000000));
    r1 = 0;
    if ((s32)(t1 & 0x80000000) >= (s32)0) {
        t3 = (u32)sub_24FA50(r4, r5, *G<u32>(r4 + 0x54));
        *G<u32>(r4 + 8) = r5;
        r2 = 0;
        r1 = 0;
        r0 = r6;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24fca8: machine-generated draft
GFUNC(0x24fca8, u32, sub_24FCA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_24fcec{};
    *G<u32>(r0) = 0x2e18ec;
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(r0 + 0x68);
    t3 = ((t2 > t1) ? (((t2 > t1) ? ((t2 - t1) << 0x19) : r0) >> 0x1f) : ((t2 > t1) ? ((t2 - t1) << 0x19) : r0));
    t4 = (((s32)(1 + (u32)((s32)(t2 - t1) >> 6)) > (s32)(((t2 <= t1) ? 0 : t3) + 1)) ? (1 + (u32)((s32)(t2 - t1) >> 6)) : (t2 - t1));
    r1 = t1;
    r4 = r0 + 0x60;
    r2 = t4;
    r3 = 1;
    r12 = 1 + (u32)((s32)(t2 - t1) >> 6);
    r0 = ((t2 <= t1) ? 0 : t3) + 1;
    if ((s32)(1 + (u32)((s32)(t2 - t1) >> 6)) > (s32)(((t2 <= t1) ? 0 : t3) + 1)) {
    L_24fcec:
        cnd_24fcec = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_24fcec) goto L_24fcec;
    }
    *G<u32>(r4 + 8) = r1;
    t5 = *G<u32>(r4);
    r0 = t5;
    if (!((t5 == 0) || (r1 == 0))) {
        t8 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t8;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x30) = 0x2e25e0;
    *G<u32>(r4 - 0x60) = 0x2e17cc;
    t9 = *G<u32>(r4 - 0x3c);
    *G<u32>(r4 - 0x38) = t9;
    t10 = *G<u32>(r4 - 0x40);
    if (t10 != 0) { t11 = *G<u32>(r4 - 0x3c); }
    r1 = ((t10 != 0) ? t11 : t9);
    r0 = r4 - 0x40;
    r2 = t10;
    r4 = r4 - 0x60;
    if (!((t10 == 0) || (((t10 != 0) ? t11 : t9) == 0))) {
        t14 = vcall(r2, 3, r1, r2);
        r0 = t14;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x14);
    t16 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x18) = t15;
    if (t16 != 0) { t17 = *G<u32>(r4 + 0x14); }
    r1 = ((t16 != 0) ? t17 : t15);
    r2 = t16;
    r0 = r4 + 0x10;
    if (!((t16 == 0) || (((t16 != 0) ? t17 : t15) == 0))) {
        t20 = vcall(r2, 3, r1, r2);
        r0 = t20;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x24fd9c: machine-generated draft
GFUNC(0x24fd9c, u32, sub_24FD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x2517a0: machine-generated draft
GFUNC(0x2517a0, u32, sub_2517A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x2517a8: machine-generated draft
GFUNC(0x2517a8, u32, sub_2517A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(r0 + 9);
    *G<u32>(r0) = 0x2e1a20;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x1c); }
    r1 = ((t1 != 0) ? t2 : t1);
    r4 = r0;
    r0 = 0x2e1a20;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 4);
        t6 = vcallx(t3, 3, r1, *G<u32>(*G<u32>(t3) + 0xc), r3, f0, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x252ecc: machine-generated draft
// not decompiled yet: sub_1C6388, sub_252FC4, sub_253400
EXTRA_RESULTS(0x252ecc, 2)
GFUNC(0x252ecc, u32, sub_252ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t2{}, t5{}, t7{}, t8{}, t9{};
    float t16{}, t17{};
    bool cnd_252f1c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_1C6388(r0, r1, 0, r3, f0, f1);
    t2 = xr.r1;
    r7 = r0;
    r6 = r1;
    r4 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = (((s32)(t1 & 0x80000000) < (s32)0) ? t1 : (t1 & 0x80000000));
    r1 = t2;
    if ((s32)(t1 & 0x80000000) >= (s32)0) {
        t5 = vcall(r6, 2, 0x10, 4);
        t16 = xr.s0;
        r1 = 0x10;
        r0 = t5;
        r4 = 0;
        r2 = t5;
        r3 = 0;
        r14 = 0;
        f0 = t16;
    L_252f1c:
        *G<u8>(r0) = r4;
        cnd_252f1c = r1 != 1;
        r1 = r1 - 1;
        r0 = r0 + 1;
        if (cnd_252f1c) goto L_252f1c;
        r5 = ((r2 == 0) ? (r5 | 0x80000000) : r5);
        if (r2 != 0) {
            *G<u32>(fr + 0) = r2;
            *G<u32>(fr + 4) = r6;
            r0 = r7 + 0x150;
            r1 = fr + 0;
            if ((r7 + 0x150) != (fr + 0)) {
                *G<u32>(fr + 0) = *G<u32>(r0);
                t7 = *G<u32>(r0 + 4);
                *G<u32>(fr + 4) = t7;
                *G<u32>(r0) = r2;
                *G<u32>(r0 + 4) = r6;
                r3 = t7;
                r1 = r2;
                r2 = r6;
            }
            t8 = *G<u32>(fr + 0);
            r0 = t8;
            if (t8 != 0) {
                t9 = *G<u32>(fr + 4);
                t12 = vcallx(t9, 3, r0, *G<u32>(*G<u32>(t9) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t17 = xr.s0;
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t17;
            }
        }
        r1 = r5 & 0x80000000;
        r0 = r5;
        if (!((s32)(r5 & 0x80000000) < 0)) {
            t13 = (u32)sub_253400(r7, r6, 0, 0, f0);
            r1 = (t13 | r5) & 0x80000000;
            r0 = t13 | r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t13 | r5;
            if (!((s32)((t13 | r5) & 0x80000000) < 0)) {
                t14 = (u32)sub_252FC4(r7, r6, r2, 0, f0);
                t15 = xr.r1;
                r1 = t15;
                r0 = t14 | r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2534a4: machine-generated draft
GFUNC(0x2534a4, u32, sub_2534A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 9, r0, *G<u32>(*G<u32>(r1) + 0x24), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_2534e8;
L_2534d4:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_2534e8:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_2534d4;
    return r0;
}

// 0x253630: machine-generated draft
// not decompiled yet: sub_123484
GFUNC(0x253630, u32, sub_253630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t32{}, t33{}, t34{}, t37{}, t38{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t62{}, t63{}, t64{}, t67{}, t68{}, t71{}, t72{}, t73{}, t76{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t9{}, t90{};
    float t100{}, t101{}, t102{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_253724{}, cnd_253788{}, cnd_2537a8{}, cnd_2537dc{}, cnd_25386c{}, cnd_2538b4{}, cnd_253914{}, cnd_253930{};
    *G<u32>(r0) = 0x2e1ae0;
    t1 = *G<u32>(r0 + 0x164);
    r4 = r0;
    r10 = 0;
    r5 = t1;
    r0 = 0x2e1ae0;
    if (t1 != 0) {
        t4 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = vcall(*G<u32>(r5 + 4), 3, r5);
        t94 = xr.s3;
        t93 = xr.s2;
        t92 = xr.s1;
        t91 = xr.s0;
        *G<u32>(r4 + 0x164) = r10;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t91;
        f1 = t92;
        f2 = t93;
        f3 = t94;
    }
    t9 = *G<u32>(r4 + 0x168);
    r1 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r4 + 4);
        t13 = vcall(t10, 3, r1, *G<u32>(*G<u32>(t10) + 0xc), r3);
        t98 = xr.s3;
        t97 = xr.s2;
        t96 = xr.s1;
        t95 = xr.s0;
        *G<u32>(r4 + 0x168) = 0;
        r0 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t95;
        f1 = t96;
        f2 = t97;
        f3 = t98;
    }
    t14 = *G<u32>(r4 + 0x150);
    r1 = t14;
    r4 = r4 + 0x150;
    if (t14 != 0) {
        t15 = *G<u32>(r4 + 4);
        t18 = vcall(t15, 3, r1, *G<u32>(*G<u32>(t15) + 0xc), r3);
        t102 = xr.s3;
        t101 = xr.s2;
        t100 = xr.s1;
        t99 = xr.s0;
        r0 = t18;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t99;
        f1 = t100;
        f2 = t101;
        f3 = t102;
    }
    t19 = *G<u32>(r4 - 8);
    if (t19 != 0) { t20 = *G<u32>(r4 - 4); }
    if (t19 != 0) { t21 = (u32)sub_123484(((t19 != 0) ? t20 : r0), t19, 0, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4 - 0x150) = 0x2e15dc;
    t22 = *G<u32>(r4 - 0x20);
    r1 = t19;
    r0 = 0x2e15dc;
    r8 = r4 - 0x150;
    r9 = t22;
    r4 = r4 - 8;
    if (t22 != 0) {
        t23 = *G<u32>(r9 + 8);
        t24 = *G<u32>(r9 + 0xc);
        r4 = t23;
        r7 = t24;
        if (t23 != t24) {
        L_2536f0:
            t25 = *G<u32>(r4);
            t26 = *G<u32>(t25 + 4);
            r5 = t25;
            r6 = t26;
            if (t26 != 0) {
                t29 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t32 = vcall(r6, 3, r5);
                r0 = t32;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_253724 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_253724) goto L_2536f0;
        }
        t33 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t33;
        t34 = *G<u32>(r9 + 4);
        r1 = t33;
        r0 = t34;
        if (!((t34 == 0) || (t33 == 0))) {
            t37 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t37;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t38 = *G<u32>(r9);
        t41 = vcall(t38, 3, r9, *G<u32>(*G<u32>(t38) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t42 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x2e1c2c;
    if (t42 != 0) { t43 = *G<u32>(((t42 != 0) ? (t42 + 0x18) : r1)); }
    if (t42 != 0) { t44 = *G<u32>(((t42 != 0) ? (t42 + 0x18) : r1) + 4); }
    r3 = t42;
    r0 = 0x2e1c2c;
    r1 = ((t42 != 0) ? t43 : ((t42 != 0) ? (t42 + 0x18) : r1));
    r2 = ((t42 != 0) ? t44 : r2);
    if (t42 != 0) {
    L_253788:
        if (r1 != r2) { t45 = *G<u32>(r1); }
        t46 = (((r1 != r2) && (((r1 != r2) ? t45 : r12) != r8)) ? (r1 + 4) : r1);
        cnd_253788 = (r1 != r2) && (((r1 != r2) ? t45 : r12) != r8);
        r12 = ((r1 != r2) ? t45 : r12);
        r1 = t46;
        if (cnd_253788) goto L_253788;
        r0 = r1;
        if (r1 != r2) {
            cnd_2537a8 = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r4 = r2 - (r0 + 4);
            r2 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            if (!(cnd_2537a8)) {
                r2 = r4 << 0x1d;
                if (((s32)(r4 << 0x1d) < 0)) {
                    t47 = *G<u32>(r1);
                    if (t47 != r8) { *G<u32>(r0) = t47; }
                    r2 = t47;
                    r1 = r1 + 4;
                    r0 = ((t47 != r8) ? (r0 + 4) : r0);
                }
                r2 = (u32)((s32)r4 >> 3);
                if ((u32)((s32)r4 >> 3) != 0) {
                L_2537dc:
                    t48 = *G<u32>(r1);
                    if (t48 != r8) { *G<u32>(r0) = t48; }
                    t49 = *G<u32>(r1 + 4);
                    if (t49 != r8) { *G<u32>(((t48 != r8) ? (r0 + 4) : r0)) = t49; }
                    t50 = ((t49 != r8) ? (((t48 != r8) ? (r0 + 4) : r0) + 4) : ((t48 != r8) ? (r0 + 4) : r0));
                    cnd_2537dc = r2 != 1;
                    r12 = t49;
                    r0 = t50;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_2537dc) goto L_2537dc;
                }
            }
        }
        t51 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t51 == r0) ? 0 : ((t51 != r0) ? 1 : t51)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t51 == r0) ? 0 : ((t51 != r0) ? 1 : t51));
    }
    t52 = *G<u32>(r8 + 0x34);
    r9 = t52;
    if (t52 != 0) {
        t53 = *G<u32>(r9 + 8);
        t54 = *G<u32>(r9 + 0xc);
        r4 = t53;
        r7 = t54;
        if (t53 != t54) {
        L_253838:
            t55 = *G<u32>(r4);
            t56 = *G<u32>(t55 + 4);
            r5 = t55;
            r6 = t56;
            if (t56 != 0) {
                t59 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t62 = vcall(r6, 3, r5);
                r0 = t62;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_25386c = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_25386c) goto L_253838;
        }
        t63 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t63;
        t64 = *G<u32>(r9 + 4);
        r1 = t63;
        r0 = t64;
        if (!((t64 == 0) || (t63 == 0))) {
            t67 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t67;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t68 = *G<u32>(r9);
        t71 = vcall(t68, 3, r9, *G<u32>(*G<u32>(t68) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t72 = *G<u32>(r8 + 0x28);
    if (t72 != 0) { t73 = *G<u8>(r8 + 0x2c); }
    cnd_2538b4 = (t72 == 0) || (((t72 != 0) ? t73 : r0) == 0);
    r4 = t72;
    r8 = r8 + 0x28;
    r0 = ((t72 != 0) ? t73 : r0);
    if (!(cnd_2538b4)) {
        t76 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t80 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t80;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t81 = *G<u32>(r8 - 0x10);
    t82 = *G<u32>(r8 - 0xc);
    t83 = (((s32)(1 + (u32)((s32)(t82 - t81) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t82 - t81) >> 2)) : 1);
    r0 = t81;
    r12 = t83;
    r2 = t82 - t81;
    r1 = 1;
    r3 = r8 - 0x18;
    r4 = 1 + (u32)((s32)(t82 - t81) >> 2);
    if ((s32)(1 + (u32)((s32)(t82 - t81) >> 2)) > (s32)1) {
    L_253914:
        t84 = *G<u32>(r0);
        if (t84 != 0) { *G<u32>(t84 + 0xc) = r10; }
        cnd_253914 = (s32)r12 > (s32)(r1 + 1);
        r2 = t84;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_253914) goto L_253914;
    }
    *G<u32>(r3 + 0xc) = *G<u32>(r3 + 8);
    t86 = *G<u32>(r3 + 4);
    if (t86 != 0) { t87 = *G<u32>(r3 + 8); }
    cnd_253930 = (t86 == 0) || (((t86 != 0) ? t87 : r1) == 0);
    r0 = t86;
    r4 = r3 + 4;
    r1 = ((t86 != 0) ? t87 : r1);
    if (!(cnd_253930)) {
        t90 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t90;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x2550ec: machine-generated draft
GFUNC(0x2550ec, u32, sub_2550EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x255888: machine-generated draft
// not decompiled yet: sub_1C3914
GFUNC(0x255888, u32, sub_255888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = 0x20000011 & ~t1;
        r2 = (((0x20000011 & ~t1) == 0) ? r0 : 0x20000011);
        if ((0x20000011 & ~t1) == 0) goto L_2558a8;
    }
    r2 = 0;
L_2558a8:
    t2 = *G<u32>(r2 + 0x2c);
    r1 = t2;
    if (t2 == 0) {
        *G<u32>(r2 + 0x2c) = r0;
        t3 = *G<u32>(r2 + 0x38);
        t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r2 + 0x38) + t3) : (r2 + 0x38)));
        t5 = *G<u32>(r2 + 0x30);
        t6 = *G<u32>(t4 + 0x18);
        if (t6 != 0) { *G<u32>(t4 + 0x1c) = 0; }
        r12 = t6;
        r1 = t4;
        r3 = 0;
        r2 = t5;
        if (t6 == 0) {
            return sub_1C3914(r0, r1, ((r2 == 0) ? 0x2010000 : r2), 0, f0, f1);
        }
    }
    return r0;
}

// 0x2558fc: machine-generated draft
GFUNC(0x2558fc, u32, sub_2558FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x255a20: machine-generated draft
EXTRA_RESULTS(0x255a20, 2)
GFUNC(0x255a20, u32, sub_255A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = 0x20000011 & ~t1;
        r2 = 0x20000011;
        r5 = (((0x20000011 & ~t1) == 0) ? r0 : r5);
        if ((0x20000011 & ~t1) == 0) goto L_255a44;
    }
    r5 = 0;
L_255a44:
    t2 = *G<u32>(r5 + 0x2c);
    r2 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + 0x38);
        t4 = *G<u32>(((t3 != 0) ? (t3 + (r5 + 0x38)) : ((t3 == 0) ? 0 : r4)) + 0x1c);
        r1 = t3;
        r0 = t4;
        r6 = 0;
        r4 = ((t3 != 0) ? (t3 + (r5 + 0x38)) : ((t3 == 0) ? 0 : r4));
        if (t4 != 0) {
            t5 = *G<u32>(r4 + 0x18);
            t7 = fcallx(*G<u32>(0x2efd7c), r0, 0x101, r2, t5, f0, f1);
            t8 = xr.r1;
            *G<u32>(r4 + 0x18) = r6;
            r3 = 0;
            r1 = t8;
            r0 = t7;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0x2c) = r6;
    }
    return (xr.r1 = r1, r0);
}

// 0x255aa0: machine-generated draft
GFUNC(0x255aa0, u32, sub_255AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x256204: machine-generated draft
// not decompiled yet: sub_20A618
GFUNC(0x256204, u32, sub_256204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t13{}, t5{}, t6{}, t8{}, t9{};
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 0x10);
    t6 = *G<u32>(r1 + 0x14);
    *G<u32>(r0 + 0x10) = t5;
    *G<u32>(r0 + 0x14) = t6;
    *G<u32>(r0 + 0x18) = *G<u32>(r1 + 0x18);
    t8 = *G<u32>(r1 + 0x1c);
    t9 = *G<u32>(r1 + 0x20);
    *G<u32>(r0 + 0x1c) = t8;
    *G<u32>(r0 + 0x20) = t9;
    *G<u8>(r0 + 0x24) = *G<u8>(r1 + 0x24);
    *G<u8>(r0 + 0x25) = *G<u8>(r1 + 0x25);
    *G<u16>(r0 + 0x26) = *G<u16>(r1 + 0x26);
    t13 = (u32)sub_20A618(r0 + 0x28, r1 + 0x28);
    return r0;
}

// 0x256284: machine-generated draft
// not decompiled yet: sub_254548, sub_2551A0
GFUNC(0x256284, u32, sub_256284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2562ec{}, cnd_256318{}, cnd_256334{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r1 + 0x2c);
    r7 = r1;
    r8 = r0;
    r10 = 0;
    r9 = t1;
    r6 = 0;
    if ((s32)t1 > (s32)0) {
    L_2562a4:
        t2 = *G<u32>(r7 + 0x30);
        t3 = ((t2 == 0) ? r10 : ((t2 != 0) ? ((r7 + 0x30) + t2) : (r7 + 0x30)));
        t4 = *G<u32>(t3 + (r6 << 2));
        t5 = ((t4 == 0) ? r10 : ((t4 != 0) ? ((t3 + (r6 << 2)) + t4) : (t3 + (r6 << 2))));
        t6 = *G<u32>(t5 + 0x10);
        t7 = *G<u32>(t5 + 0xc);
        t8 = ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + (t5 + 0x10)) : r4)) + (t7 << 2);
        t9 = ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + (t5 + 0x10)) : r4)) == t8;
        r1 = t5 + 0x10;
        r0 = t7;
        r2 = t6;
        r4 = ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + (t5 + 0x10)) : r4));
        r5 = t8;
        if (t9 == 0) {
        L_2562ec:
            t10 = *G<u32>(r4);
            *G<u32>(fr + 0) = ((t10 == 0) ? r10 : ((t10 != 0) ? (t10 + r4) : t10));
            t11 = (u32)sub_254548(fr + 0, r8, 0, 0, f0, f1);
            cnd_2562ec = (r4 + 4) != r5;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_2562ec) goto L_2562ec;
        }
        cnd_256318 = (s32)(r6 + 1) < (s32)r9;
        r6 = r6 + 1;
        if (cnd_256318) goto L_2562a4;
    }
    t12 = *G<u32>(r7 + 0x38);
    r5 = t12;
    r4 = 0;
    if ((s32)t12 > (s32)0) {
    L_256334:
        t13 = *G<u32>(r7 + 0x3c);
        t14 = ((t13 == 0) ? r10 : ((t13 != 0) ? ((r7 + 0x3c) + t13) : (r7 + 0x3c)));
        t15 = *G<u32>(t14 + (r4 << 2));
        t16 = ((t15 == 0) ? r10 : ((t15 != 0) ? ((t14 + (r4 << 2)) + t15) : (t14 + (r4 << 2))));
        *G<u32>(fr + 0) = t16;
        t17 = (u32)sub_2551A0(fr + 0, 0, 0, 0, f0, f1);
        cnd_256334 = (s32)(r4 + 1) < (s32)r5;
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_256334) goto L_256334;
    }
    return r0;
}

// 0x256374: machine-generated draft
GFUNC(0x256374, u32, sub_256374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x1c) = 0;
    return r0;
}

// 0x256658: machine-generated draft
// not decompiled yet: sub_254C0C, sub_255240
GFUNC(0x256658, u32, sub_256658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_256674{}, cnd_2566c0{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    r7 = 0;
    r5 = t1;
    r6 = r0;
    r4 = 0;
    if ((s32)t1 > (s32)0) {
    L_256674:
        t2 = *G<u32>(r6 + 0x3c);
        t3 = ((t2 == 0) ? r7 : ((t2 != 0) ? ((r6 + 0x3c) + t2) : (r6 + 0x3c)));
        t4 = *G<u32>(t3 + (r4 << 2));
        t5 = ((t4 == 0) ? r7 : ((t4 != 0) ? ((t3 + (r4 << 2)) + t4) : (t3 + (r4 << 2))));
        *G<u32>(fr + 0) = t5;
        t6 = (u32)sub_255240(fr + 0, 0, 0, 0, f0, f1);
        cnd_256674 = (s32)(r4 + 1) < (s32)r5;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_256674) goto L_256674;
    }
    t7 = *G<u32>(r6 + 0x2c);
    r5 = t7;
    r4 = 0;
    if ((s32)t7 > (s32)0) {
    L_2566c0:
        t8 = *G<u32>(r6 + 0x30);
        t9 = ((t8 == 0) ? r7 : ((t8 != 0) ? ((r6 + 0x30) + t8) : (r6 + 0x30)));
        t10 = *G<u32>(t9 + (r4 << 2));
        t11 = ((t10 == 0) ? r7 : ((t10 != 0) ? ((t9 + (r4 << 2)) + t10) : (t9 + (r4 << 2))));
        *G<u32>(fr + 0) = t11;
        t12 = (u32)sub_254C0C(fr + 0, 0, 0, r3, f0, f1);
        cnd_2566c0 = (s32)(r4 + 1) < (s32)r5;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2566c0) goto L_2566c0;
    }
    return r0;
}

// 0x25689c: machine-generated draft
// not decompiled yet: sub_13CC3C, sub_13CE20, sub_13CF7C, sub_254754
GFUNC(0x25689c, u32, sub_25689C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2568f0{};
    t1 = *G<u32>(r0 + 8);
    t2 = (u32)sub_254754(r1, ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r0 + 8)) : t1)), r2, 0, f0, f1);
    r3 = 0;
    r5 = r0;
    r1 = 0;
    r7 = 0;
    r4 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r0 + 8)) : t1));
    r2 = 0;
    r14 = 0;
    r6 = t2;
    r0 = t2 & 0x80000000;
    if (!((s32)(t2 & 0x80000000) < 0)) {
        t3 = *G<u32>(r4);
        r0 = t3;
        r1 = ((t3 != 0x20000004) ? r4 : r1);
        if (t3 == 0x20000004) goto L_256914;
    L_2568e4:
        t4 = *G<u32>(r1);
        r0 = t4;
        if (t4 == 0x20000009) goto L_25693c;
        cnd_2568f0 = (r0 - 0x10) == 0x20000001;
        r0 = r0 - 0x20000011;
        if (cnd_2568f0) goto L_256928;
        if (r0 == 0x10) { t5 = (u32)sub_13CF7C(((r0 == 0x10) ? r5 : r0), r1); }
        r0 = ((r0 == 0x10) ? t5 : ((r0 == 0x10) ? r5 : r0));
        goto L_256944;
    L_256914:
        t6 = *G<u32>(r4 + 0x1c);
        r0 = t6;
        r1 = ((t6 != 0) ? (t6 + (r4 + 0x1c)) : r7);
        r7 = ((t6 != 0) ? (t6 + (r4 + 0x1c)) : r7);
        r4 = r4 + 0x1c;
        goto L_2568e4;
    L_256928:
        t7 = (u32)sub_13CE20(r5, r1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_256944;
    L_25693c:
        t8 = (u32)sub_13CC3C(r5, r1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_256944:
    return r6;
}

// 0x25694c: machine-generated draft
// not decompiled yet: sub_207EC8
GFUNC(0x25694c, u32, sub_25694C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(r0 + 0x2c) = 0;
    t1 = *G<u32>(r0 + 8);
    t2 = ((((t1 != 0) ? (t1 + (r0 + 8)) : 0) != 0) ? (fr + 0) : (r0 + 8));
    *G<u32>(fr + 0) = ((t1 != 0) ? (t1 + (r0 + 8)) : 0);
    if (((t1 != 0) ? (t1 + (r0 + 8)) : 0) != 0) { t3 = (u32)sub_207EC8(t2, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return ((((t1 != 0) ? (t1 + (r0 + 8)) : 0) != 0) ? t3 : t2);
}

// 0x2569a0: machine-generated draft
// not decompiled yet: sub_209FA8, sub_254824, sub_256B80
GFUNC(0x2569a0, u32, sub_2569A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t10{}, t13{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{};
    bool cnd_256a18{};
    t3 = vcallx(r1, 2, 0x4c, 4, *G<u32>(*G<u32>(r1) + 8), f0, f1);
    t23 = xr.s0;
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t23;
    r4 = ((t3 != 0) ? t3 : r4);
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_209FA8(r0, r5, 0x4c, r3);
        t5 = *G<u32>(r5 + 8);
        t6 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (r5 + 8)) : t5)) == 0;
        r2 = 0;
        r1 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (r5 + 8)) : t5));
        r0 = r5 + 8;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        if (t6 == 0) {
            t7 = (u32)sub_254824(r6, r1, 0, 0, f0);
            t8 = xr.r1;
            r0 = t7;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 == 0) goto L_256a88;
            *G<u32>(r4 + 8) = r0 - (r4 + 8);
            r1 = r4 + 8;
            r0 = r0 - (r4 + 8);
        }
        t9 = *G<u32>(r5 + 0xc);
        cnd_256a18 = ((t9 != 0) ? (t9 + (r5 + 0xc)) : r7) == 0;
        r0 = t9;
        r7 = ((t9 != 0) ? (t9 + (r5 + 0xc)) : r7);
        r5 = r5 + 0xc;
        if (!(cnd_256a18)) {
            t10 = *G<u32>(r7);
            r0 = t10;
            r7 = (((t10 & 0x80000000) == 0) ? 0 : r7);
        }
        if (r7 != 0) {
            t13 = vcall(r6, 2, 0x20, 4);
            t27 = xr.s3;
            t26 = xr.s2;
            t25 = xr.s1;
            t24 = xr.s0;
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t24;
            f1 = t25;
            f2 = t26;
            f3 = t27;
            if (t13 == 0) goto L_256a88;
            t14 = *G<float>(r7);
            t15 = *G<float>(r7 + 4);
            t16 = *G<float>(r7 + 8);
            t17 = *G<float>(r7 + 0xc);
            t18 = *G<float>(r7 + 0x10);
            t19 = *G<float>(r7 + 0x14);
            t20 = *G<float>(r7 + 0x18);
            t21 = *G<float>(r7 + 0x1c);
            *G<float>(r0) = t14;
            *G<float>(r0 + 4) = t15;
            *G<float>(r0 + 8) = t16;
            *G<float>(r0 + 0xc) = t17;
            *G<float>(r0 + 0x10) = t18;
            *G<float>(r0 + 0x14) = t19;
            *G<float>(r0 + 0x18) = t20;
            *G<float>(r0 + 0x1c) = t21;
            *G<u32>(r4 + 0xc) = r0 - (r4 + 0xc);
            *G<u32>(r0 + 4) = r4 - (r0 + 4);
            f0 = t14;
            f1 = t15;
            f2 = t16;
            f3 = t17;
            f4 = t18;
            f5 = t19;
            f6 = t20;
            f7 = t21;
            r1 = r4 - (r0 + 4);
            r2 = r0 - (r4 + 0xc);
            r0 = r0 + 4;
        }
        r0 = r4;
    }
    return r0;
L_256a88:
    t22 = (u32)sub_256B80(r4, r6, 0, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x2592ec: machine-generated draft
// not decompiled yet: sub_1C6388, sub_259334, sub_2595F8
EXTRA_RESULTS(0x2592ec, 2)
GFUNC(0x2592ec, u32, sub_2592EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_1C6388(r0, r1, 0, r3, f0, f1);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        t3 = (u32)sub_259334(r5, r6, 0, 0, f0);
        t4 = (u32)sub_2595F8(r5, r6, 0, 0, 0.0f);
        r1 = 0;
        r0 = t4 | (r4 | t3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 | t3;
    }
    return (xr.r1 = r1, r0);
}

// 0x25992c: machine-generated draft
GFUNC(0x25992c, u32, sub_25992C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 8, r0, *G<u32>(*G<u32>(r1) + 0x20), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_259970;
L_25995c:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_259970:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_25995c;
    return r0;
}

// 0x259980: machine-generated draft
// not decompiled yet: sub_25987C
GFUNC(0x259980, u32, sub_259980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t102{}, t105{}, t11{}, t14{}, t18{}, t19{}, t2{}, t20{}, t23{}, t27{}, t28{}, t29{}, t3{}, t32{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t44{}, t47{}, t48{}, t49{}, t52{}, t53{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t74{}, t77{}, t78{}, t79{}, t8{}, t82{}, t83{}, t86{}, t87{}, t88{}, t91{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t106{}, t107{}, t108{}, t109{};
    bool cnd_259a1c{}, cnd_259a54{}, cnd_259ae8{}, cnd_259b4c{}, cnd_259b6c{}, cnd_259b98{}, cnd_259ba0{}, cnd_259c30{}, cnd_259c78{}, cnd_259cd8{}, cnd_259cf4{};
    *G<u32>(r0) = 0x2e1b84;
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r1 = t1;
    r0 = 0x2e1b84;
    if (t1 != 0) {
        t2 = *G<u32>(r1);
        r0 = 0x4000000a & ~t2;
        r2 = 0x4000000a;
        r1 = (((0x4000000a & ~t2) != 0) ? 0 : r1);
    }
    t3 = *G<u8>(r4 + 0x298);
    r0 = t3;
    r5 = r4 + 0x200;
    if (!((t3 == 0) || (r1 == 0))) {
        t4 = *G<u32>(r4 + 4);
        t7 = vcallx(t4, 3, r1, *G<u32>(*G<u32>(t4) + 0xc), r3, f0, f1, 0, 0, f2, f3);
        t109 = xr.s3;
        t108 = xr.s2;
        t107 = xr.s1;
        t106 = xr.s0;
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t106;
        f1 = t107;
        f2 = t108;
        f3 = t109;
    }
    t8 = *G<u32>(r4 + 4);
    t10 = (u32)sub_25987C(t8, *G<u32>(r4 + 0x26c), 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x6c) = 0;
    t11 = *G<u32>(r4 + 0x268);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t11;
    r10 = 0;
    if (t11 != 0) {
        t14 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
        t18 = vcall(*G<u32>(r5 + 4), 3, r5);
        *G<u32>(r4 + 0x268) = r10;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 + 0x260);
    if (t19 != 0) { t20 = *G<u8>(r4 + 0x264); }
    cnd_259a1c = (t19 == 0) || (((t19 != 0) ? t20 : r0) == 0);
    r5 = t19;
    r4 = r4 + 0x260;
    r0 = ((t19 != 0) ? t20 : r0);
    if (!(cnd_259a1c)) {
        t23 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
        t27 = vcall(*G<u32>(r5 + 4), 3, r5);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = *G<u32>(r4 - 8);
    if (t28 != 0) { t29 = *G<u8>(r4 - 4); }
    cnd_259a54 = (t28 == 0) || (((t28 != 0) ? t29 : r0) == 0);
    r5 = t28;
    r4 = r4 - 8;
    r0 = ((t28 != 0) ? t29 : r0);
    if (!(cnd_259a54)) {
        t32 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
        t36 = vcall(*G<u32>(r5 + 4), 3, r5);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x258) = 0x2e15dc;
    t37 = *G<u32>(r4 - 0x128);
    r0 = 0x2e15dc;
    r8 = r4 - 0x258;
    r9 = t37;
    if (t37 != 0) {
        t38 = *G<u32>(r9 + 8);
        t39 = *G<u32>(r9 + 0xc);
        r4 = t38;
        r7 = t39;
        if (t38 != t39) {
        L_259ab4:
            t40 = *G<u32>(r4);
            t41 = *G<u32>(t40 + 4);
            r5 = t40;
            r6 = t41;
            if (t41 != 0) {
                t44 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t47 = vcall(r6, 3, r5);
                r0 = t47;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_259ae8 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_259ae8) goto L_259ab4;
        }
        t48 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t48;
        t49 = *G<u32>(r9 + 4);
        r1 = t48;
        r0 = t49;
        if (!((t49 == 0) || (t48 == 0))) {
            t52 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t52;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t53 = *G<u32>(r9);
        t56 = vcall(t53, 3, r9, *G<u32>(*G<u32>(t53) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t57 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x2e1c2c;
    if (t57 != 0) { t58 = *G<u32>(((t57 != 0) ? (t57 + 0x18) : r1)); }
    if (t57 != 0) { t59 = *G<u32>(((t57 != 0) ? (t57 + 0x18) : r1) + 4); }
    r3 = t57;
    r0 = 0x2e1c2c;
    r1 = ((t57 != 0) ? t58 : ((t57 != 0) ? (t57 + 0x18) : r1));
    r2 = ((t57 != 0) ? t59 : r2);
    if (t57 != 0) {
    L_259b4c:
        if (r1 != r2) { t60 = *G<u32>(r1); }
        t61 = (((r1 != r2) && (((r1 != r2) ? t60 : r12) != r8)) ? (r1 + 4) : r1);
        cnd_259b4c = (r1 != r2) && (((r1 != r2) ? t60 : r12) != r8);
        r12 = ((r1 != r2) ? t60 : r12);
        r1 = t61;
        if (cnd_259b4c) goto L_259b4c;
        r0 = r1;
        if (r1 != r2) {
            cnd_259b6c = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_259b6c)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t62 = *G<u32>(r1);
                    if (t62 != r8) { *G<u32>(r0) = t62; }
                    r12 = t62;
                    r1 = r1 + 4;
                    r0 = ((t62 != r8) ? (r0 + 4) : r0);
                }
                cnd_259b98 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_259b98)) {
                L_259ba0:
                    t63 = *G<u32>(r1);
                    if (t63 != r8) { *G<u32>(r0) = t63; }
                    t64 = *G<u32>(r1 + 4);
                    if (t64 != r8) { *G<u32>(((t63 != r8) ? (r0 + 4) : r0)) = t64; }
                    t65 = ((t64 != r8) ? (((t63 != r8) ? (r0 + 4) : r0) + 4) : ((t63 != r8) ? (r0 + 4) : r0));
                    cnd_259ba0 = r2 != 1;
                    r4 = t63;
                    r0 = t65;
                    r12 = t64;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_259ba0) goto L_259ba0;
                }
            }
        }
        t66 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t66 == r0) ? 0 : ((t66 != r0) ? 1 : t66)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t66 == r0) ? 0 : ((t66 != r0) ? 1 : t66));
    }
    t67 = *G<u32>(r8 + 0x34);
    r9 = t67;
    if (t67 != 0) {
        t68 = *G<u32>(r9 + 8);
        t69 = *G<u32>(r9 + 0xc);
        r4 = t68;
        r7 = t69;
        if (t68 != t69) {
        L_259bfc:
            t70 = *G<u32>(r4);
            t71 = *G<u32>(t70 + 4);
            r5 = t70;
            r6 = t71;
            if (t71 != 0) {
                t74 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t77 = vcall(r6, 3, r5);
                r0 = t77;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_259c30 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_259c30) goto L_259bfc;
        }
        t78 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t78;
        t79 = *G<u32>(r9 + 4);
        r1 = t78;
        r0 = t79;
        if (!((t79 == 0) || (t78 == 0))) {
            t82 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t82;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t83 = *G<u32>(r9);
        t86 = vcall(t83, 3, r9, *G<u32>(*G<u32>(t83) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t86;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t87 = *G<u32>(r8 + 0x28);
    if (t87 != 0) { t88 = *G<u8>(r8 + 0x2c); }
    cnd_259c78 = (t87 == 0) || (((t87 != 0) ? t88 : r0) == 0);
    r4 = t87;
    r8 = r8 + 0x28;
    r0 = ((t87 != 0) ? t88 : r0);
    if (!(cnd_259c78)) {
        t91 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t95 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t95;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t96 = *G<u32>(r8 - 0x10);
    t97 = *G<u32>(r8 - 0xc);
    t98 = (((s32)(1 + (u32)((s32)(t97 - t96) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t97 - t96) >> 2)) : 1);
    r0 = t96;
    r12 = t98;
    r2 = t97 - t96;
    r1 = 1;
    r3 = r8 - 0x18;
    r4 = 1 + (u32)((s32)(t97 - t96) >> 2);
    if ((s32)(1 + (u32)((s32)(t97 - t96) >> 2)) > (s32)1) {
    L_259cd8:
        t99 = *G<u32>(r0);
        if (t99 != 0) { *G<u32>(t99 + 0xc) = r10; }
        cnd_259cd8 = (s32)r12 > (s32)(r1 + 1);
        r2 = t99;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_259cd8) goto L_259cd8;
    }
    *G<u32>(r3 + 0xc) = *G<u32>(r3 + 8);
    t101 = *G<u32>(r3 + 4);
    if (t101 != 0) { t102 = *G<u32>(r3 + 8); }
    cnd_259cf4 = (t101 == 0) || (((t101 != 0) ? t102 : r1) == 0);
    r0 = t101;
    r4 = r3 + 4;
    r1 = ((t101 != 0) ? t102 : r1);
    if (!(cnd_259cf4)) {
        t105 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t105;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x25ae04: machine-generated draft
// not decompiled yet: sub_25A484
GFUNC(0x25ae04, u32, sub_25AE04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 sv_25ae60_r0{}, t1{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_25ae24{}, cnd_25ae60{}, cnd_25ae7c{};
    *G<u32>(r0) = 0x2e1bcc;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    r6 = r0;
    r7 = t1;
    r4 = t2;
    r5 = t3;
    r0 = 0x2e1bcc;
    if (t2 != t3) {
    L_25ae24:
        t5 = (u32)sub_25A484(r7, *G<u32>(r4), 0, r3, f0, f1, 0, 0, f2, f3);
        cnd_25ae24 = (r4 + 4) != r5;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_25ae24) goto L_25ae24;
    }
    t6 = *G<u32>(r6 + 0x10);
    t7 = *G<u32>(r6 + 0x14);
    r4 = r6 + 0xc;
    r1 = t6;
    r0 = t7;
    r3 = ((t7 <= t6) ? 0 : r3);
    r6 = r6 + 0x10;
    if (t7 > t6) {
        r2 = (r0 - r1) << 0x1d;
        r3 = ((r0 - r1) << 0x1d) >> 0x1f;
    }
    t8 = (((s32)(1 + (u32)((s32)(r0 - r1) >> 2)) > (s32)(r3 + 1)) ? (1 + (u32)((s32)(r0 - r1) >> 2)) : (r0 - r1));
    cnd_25ae60 = (s32)(1 + (u32)((s32)(r0 - r1) >> 2)) <= (s32)(r3 + 1);
    r2 = t8;
    r12 = 1;
    sv_25ae60_r0 = r3 + 1;
    r3 = 1 + (u32)((s32)(r0 - r1) >> 2);
    r0 = sv_25ae60_r0;
    if (!(cnd_25ae60)) {
    L_25ae7c:
        cnd_25ae7c = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_25ae7c) goto L_25ae7c;
    }
    *G<u32>(r4 + 8) = r1;
    t9 = *G<u32>(r4);
    r0 = t9;
    if (!((t9 == 0) || (r1 == 0))) {
        t12 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0xc;
}

// 0x25cec4: machine-generated draft
GFUNC(0x25cec4, u32, sub_25CEC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2e1c1c;
    *G<u32>(r0 + 0x58) = *G<u32>(r0 + 0x54);
    t2 = *G<u32>(r0 + 0x50);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x54); }
    r1 = ((t2 != 0) ? t3 : 0x2e1c1c);
    r4 = r0 + 0x50;
    r0 = t2;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : 0x2e1c1c) == 0))) {
        t6 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 - 0x10);
    t8 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t8;
    if (t7 != 0) { t9 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t7;
    r1 = ((t7 != 0) ? t9 : t8);
    if (!((t7 == 0) || (((t7 != 0) ? t9 : t8) == 0))) {
        t12 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r4 - 0x10);
    t14 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t14;
    if (t13 != 0) { t15 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t13;
    r1 = ((t13 != 0) ? t15 : t14);
    if (!((t13 == 0) || (((t13 != 0) ? t15 : t14) == 0))) {
        t18 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t18;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 - 0x10);
    t20 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t20;
    if (t19 != 0) { t21 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t19;
    r1 = ((t19 != 0) ? t21 : t20);
    if (!((t19 == 0) || (((t19 != 0) ? t21 : t20) == 0))) {
        t24 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t24;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r4 - 0x14);
    t26 = *G<u32>(r4 - 0x10);
    *G<u32>(r4 - 0xc) = t26;
    if (t25 != 0) { t27 = *G<u32>(r4 - 0x10); }
    r4 = r4 - 0x14;
    r0 = t25;
    r1 = ((t25 != 0) ? t27 : t26);
    if (!((t25 == 0) || (((t25 != 0) ? t27 : t26) == 0))) {
        t30 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t30;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0xc;
}

// 0x25d000: machine-generated draft
GFUNC(0x25d000, u32, sub_25D000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t8{}, t9{};
    bool cnd_25d044{};
    t1 = *G<u32>(r0 + 0x28);
    r5 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x20);
        t3 = *G<u32>(r5 + 0x1c);
        r0 = t2 - t3;
        r1 = t3;
        r4 = 0;
        if ((s32)0 < (s32)(u32)((s32)(t2 - t3) >> 2)) {
        L_25d028:
            t5 = *G<u32>(*G<u32>(r5 + 0x1c) + (r4 << 2));
            r0 = t5;
            if (t5 != 0) {
                t8 = vcall(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3);
                r1 = 0;
                r0 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t9 = *G<u32>(r5 + 0x20);
            t10 = *G<u32>(r5 + 0x1c);
            cnd_25d044 = (s32)(r4 + 1) < (s32)(u32)((s32)(t9 - t10) >> 2);
            r0 = t9 - t10;
            r1 = t10;
            r4 = r4 + 1;
            if (cnd_25d044) goto L_25d028;
        }
    }
    return r0;
}

// 0x25e700: machine-generated draft
GFUNC(0x25e700, u32, sub_25E700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 5, r1, r2, *G<u16>(r1 + 0xe), f0, f1, 0, 0, f2, f3);
}

// 0x25e710: machine-generated draft
// not decompiled yet: sub_1C29EC, sub_209FA8
GFUNC(0x25e710, u32, sub_25E710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t8{};
    bool cnd_25e790{}, cnd_25e7bc{}, cnd_25e844{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x14) = 0;
    t1 = *G<u16>(r1 + 0xc);
    r5 = r0;
    r10 = 0;
    r6 = r1;
    r4 = t1;
    r9 = r2;
    r7 = r3;
    r0 = r0 + 0xc;
    if (t1 != 0) {
        t2 = (u32)sub_1C29EC((r4 + (r4 << 2)) << 2, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = r10;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            r2 = r0;
            r1 = 0;
            if (r4 > 0) {
            L_25e76c:
                r0 = r2 + ((r1 + (r1 << 2)) << 2);
                if ((r2 + ((r1 + (r1 << 2)) << 2)) != 0) {
                    *G<u32>(r0) = r10;
                    *G<u32>(r0 + 4) = r10;
                    *G<u16>(r0 + 8) = r10;
                    *G<u16>(r0 + 0xa) = r10;
                    *G<u16>(r0 + 0xc) = r10;
                    *G<u16>(r0 + 0xe) = r10;
                }
                cnd_25e790 = (r1 + 1) < r4;
                r1 = r1 + 1;
                if (cnd_25e790) goto L_25e76c;
            }
        }
        *G<u32>(r5 + 0x14) = r2;
        if (r2 != 0) {
            t4 = *G<u16>(r6 + 0xc);
            r0 = t4;
            r8 = r6 + 0x14;
            r4 = 0;
            if ((s32)t4 > (s32)0) {
            L_25e7bc:
                t5 = *G<u32>(r8 + (r4 << 2));
                t8 = fcall(*G<u32>(*G<u32>(r9) + 0x10), fr + 0, r9, t5 + r8);
                t10 = (u32)sub_209FA8(*G<u32>(r5 + 0x14) + ((r4 + (r4 << 2)) << 2), fr + 0, 0x11, 0);
                t11 = *G<u16>(r6 + 0xc);
                cnd_25e7bc = (s32)t11 > (s32)(r4 + 1);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_25e7bc) goto L_25e7bc;
            }
        }
    }
    t12 = (u32)sub_1C29EC(r7 << 4, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = r10;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        r2 = r0;
        r1 = 0;
        if (r7 > 0) {
        L_25e828:
            r0 = r2 + (r1 << 4);
            if ((r2 + (r1 << 4)) != 0) {
                *G<u32>(r0) = r10;
                *G<u32>(r0 + 4) = r10;
                *G<u32>(r0 + 8) = r10;
                *G<u16>(r0 + 0xc) = r10;
                *G<u8>(r0 + 0xe) = r10;
            }
            cnd_25e844 = (r1 + 1) < r7;
            r1 = r1 + 1;
            if (cnd_25e844) goto L_25e828;
        }
    }
    *G<u32>(r5 + 0x18) = r2;
    if (r2 != 0) { *G<u16>(r5 + 0x1c) = r7; }
    return r0;
}

// 0x25e864: machine-generated draft
// not decompiled yet: sub_12F714, sub_207700
GFUNC(0x25e864, u32, sub_25E864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t8{};
    bool cnd_25e8ec{}, cnd_25e91c{}, cnd_25e994{}, cnd_25e9dc{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(t1 + 0x10);
    t3 = *G<u16>(t1 + 0xe);
    r6 = 0;
    r8 = r1;
    r9 = r0;
    r11 = r2;
    r5 = t1;
    r10 = r3;
    r4 = 0;
    r7 = t2 + t1;
    r0 = t3;
    if (t3 > 0) {
    L_25e898:
        t4 = *G<u32>(r7 + (r4 << 2));
        t5 = *G<u8>((t4 + r5) + 0x15);
        r0 = *G<u32>(r8);
        r1 = t4 + r5;
        if (t5 != 0) {
            t8 = fcall(*G<u32>(r0 + 0x30), r8, r1, r11);
            r2 = 0;
            r3 = 0;
            r0 = t8;
            r1 = 0;
            r14 = 0;
            if (t8 == 0) goto L_25e9dc;
            if (r6 == 0) goto L_25e968;
            goto L_25e974;
        }
        t10 = fcall(*G<u32>(r0 + 0x2c), r8, r1, r11);
        r3 = 0;
        r2 = 0;
        r0 = t10;
        r1 = 0;
        r14 = 0;
        if (t10 == 0) goto L_25e9dc;
        if (r6 == 0) { t11 = *G<u32>(r9 + 0x18); }
        cnd_25e8ec = (r6 == 0) && (((r6 == 0) ? t11 : r6) == 0);
        r6 = ((r6 == 0) ? t11 : r6);
        if (!(cnd_25e8ec)) {
            t12 = *G<u16>(r9 + 0x1c);
            t13 = *G<u32>(r9 + 0x18);
            r1 = t13 + (t12 << 4);
            r2 = t13;
            if ((t13 + (t12 << 4)) > r6) {
            L_25e910:
                t14 = *G<u32>(r6 + 8);
                r1 = t14;
                if (t14 == 0) goto L_25e93c;
                t15 = *G<u16>(r9 + 0x1c);
                t16 = *G<u32>(r9 + 0x18);
                cnd_25e91c = (t16 + (t15 << 4)) > (r6 + 0x10);
                r2 = t15;
                r1 = t16 + (t15 << 4);
                r6 = r6 + 0x10;
                if (cnd_25e91c) goto L_25e910;
            }
        }
        r6 = 0;
        goto L_25e95c;
    L_25e93c:
        if (r6 == 0) goto L_25e9f0;
        *G<u32>(r6 + 8) = r9;
        *G<u16>(r6 + 0xc) = r4;
        *G<u8>(r6 + 0xe) = r10;
        t17 = (u32)sub_207700(r0, r6);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 0x10;
    L_25e95c:
        if (r6 == 0) goto L_25e9f0;
        goto L_25e9dc;
    L_25e968:
        t18 = *G<u32>(r9 + 0x18);
        r6 = t18;
        if (t18 == 0) goto L_25e9ac;
    L_25e974:
        t19 = *G<u16>(r9 + 0x1c);
        t20 = *G<u32>(r9 + 0x18);
        r1 = t20 + (t19 << 4);
        r2 = t20;
        if ((t20 + (t19 << 4)) > r6) {
        L_25e988:
            t21 = *G<u32>(r6 + 8);
            r1 = t21;
            if (t21 == 0) goto L_25e9b4;
            t22 = *G<u16>(r9 + 0x1c);
            t23 = *G<u32>(r9 + 0x18);
            cnd_25e994 = (t23 + (t22 << 4)) > (r6 + 0x10);
            r1 = t23 + (t22 << 4);
            r2 = t23;
            r6 = r6 + 0x10;
            if (cnd_25e994) goto L_25e988;
        }
    L_25e9ac:
        r6 = 0;
        goto L_25e9d4;
    L_25e9b4:
        if (r6 == 0) goto L_25e9f0;
        *G<u32>(r6 + 8) = r9;
        *G<u16>(r6 + 0xc) = r4;
        *G<u8>(r6 + 0xe) = r10;
        t24 = (u32)sub_12F714(r0, r6);
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 0x10;
    L_25e9d4:
        if (r6 == 0) goto L_25e9f0;
    L_25e9dc:
        t25 = *G<u16>(r5 + 0xe);
        cnd_25e9dc = t25 > (u32)(u16)(r4 + 1);
        r0 = t25;
        r1 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_25e9dc) goto L_25e898;
    }
L_25e9f0:
    return r0;
}

// 0x25f08c: machine-generated draft
// not decompiled yet: sub_207E38
GFUNC(0x25f08c, u32, sub_25F08C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2e1c80;
    t1 = *G<u32>(r0 + 0x18);
    if (t1 != 0) { t2 = (u32)sub_207E38(t1, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u32>(r0 + 0x14);
    if (t3 != 0) { t4 = (u32)sub_207E38(t3, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return r0;
}

// 0x25f0c4: machine-generated draft
// not decompiled yet: sub_209F1C, sub_209FA8, sub_25E600
GFUNC(0x25f0c4, u32, sub_25F0C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_209F1C(r0, r1 + 0x30, r2);
    t2 = *G<u32>(r0 + 4);
    r4 = r1;
    r5 = r0;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 == 0) {
        t5 = fcall(*G<u32>(*G<u32>(r4) + 0x14), fr + 0, r4, r6);
        t6 = (u32)sub_209FA8(r5, fr + 0, 0x11, 0);
        t7 = *G<u32>(r5 + 4);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = (u32)sub_25E600(r4 + 0x30, r6, r5, 0, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x25f138: machine-generated draft
// not decompiled yet: sub_25FB30
GFUNC(0x25f138, u32, sub_25F138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{};
    bool cnd_25f154{};
    const Frame fr(24);   // 24 bytes of locals
    r12 = r0 + 0xbc;
    r6 = 0x3f;
    r4 = 0;
L_25f148:
    t1 = (u32)(s32)*G<s8>(r2);
    r5 = t1;
    if (t1 != 0) {
        *G<u16>(r12) = r5;
        cnd_25f154 = r6 > (r4 + 1);
        r4 = r4 + 1;
        r2 = r2 + 1;
        r12 = r12 + 2;
        if (cnd_25f154) goto L_25f148;
    }
    *G<u16>(r12) = 0;
    *G<u32>(fr + 0) = r3;
    t2 = (u32)sub_25FB30(r0 + 4, r0 + 0x3c, r1, r0 + 0xbc, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t2;
}

// 0x25f29c: machine-generated draft
GFUNC(0x25f29c, u32, sub_25F29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t16{}, t19{}, t2{}, t3{}, t7{}, t8{}, t9{};
    bool cnd_25f29c{}, cnd_25f344{};
    t1 = *G<u32>(r0 + 0x20);
    cnd_25f29c = t1 == (r0 + 0x20);
    r5 = r0;
    r4 = t1;
    r6 = r1;
    r0 = r0 + 0x20;
    if (!(cnd_25f29c)) {
    L_25f2b4:
        t2 = *G<u8>(r4 + 0xe);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4 + 8);
            t7 = vcall(t3, 2, *G<u16>(r4 + 0xc), r5);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r4);
        r4 = t8;
        r0 = r5 + 0x20;
        if (t8 != (r5 + 0x20)) goto L_25f2b4;
    }
    t9 = *G<u8>(r5 + 0xb7);
    t10 = ((r6 & ~(((t9 & 1) != 0) ? 1 : (t9 & 1))) & 1) != 0;
    r0 = r6 & ~(((t9 & 1) != 0) ? 1 : (t9 & 1));
    if (t10 == 0) {
        t13 = vcall(r5, 9, *G<u32>(*G<u32>(r5) + 0x24), r2, r3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t13;
        r4 = 0;
        if (t13 > 0) {
        L_25f31c:
            t16 = vcall(r5, 10, r4, *G<u32>(*G<u32>(r5) + 0x28), r3);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t16 != 0) {
                t19 = vcall(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3);
                r1 = 0;
                r0 = t19;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_25f344 = (r4 + 1) < r6;
            r4 = r4 + 1;
            if (cnd_25f344) goto L_25f31c;
        }
    }
    return r0;
}

// 0x25f354: machine-generated draft
// not decompiled yet: sub_13F408, sub_20344C, sub_20A824
EXTRA_RESULTS(0x25f354, 2)
GFUNC(0x25f354, u32, sub_25F354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f16{}, f17{};
    u32 t1{}, t13{}, t15{}, t17{}, t19{}, t2{}, t3{}, t30{}, t32{}, t33{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t49{}, t5{}, t50{}, t53{}, t54{}, t55{}, t56{}, t59{}, t60{}, t61{}, t62{}, t8{};
    float t10{}, t11{}, t12{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t31{}, t34{}, t35{}, t36{}, t37{}, t45{}, t48{}, t6{}, t7{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0xb7);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = *G<u8>(r6 + 0x88);
        r1 = (t2 & 4) >> 2;
        if (((t2 & 4) >> 2) == 0) goto L_25f6ac;
    }
    if ((r0 & 0x80) == 0) {
        t3 = *G<u32>(r4 + 0xc);
        r1 = t3;
        r5 = ((t3 == 0) ? (r6 + 0x44) : ((t3 != 0) ? (t3 + 0x80) : r5));
        if ((r0 & 0x40) == 0) goto L_25f3c0;
    L_25f3a4:
        t4 = (u32)sub_20344C(r4 + 0x80, r5, r4 + 0x50);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
        goto L_25f5f0;
    L_25f3c0:
        t5 = *G<u8>(r6 + 0x88);
        t6 = *G<float>(r4 + 0x40);
        t7 = *G<float>(r4 + 0x44);
        r1 = r4 + 0x40;
        r0 = 1;
        f0 = t6;
        f1 = t7;
        if (((t5 & 2) >> 1) != 0) {
            t8 = *G<u8>(r4 + 0xb7);
            r1 = t8;
            if ((t8 & 4) != 0) {
                t9 = *G<float>(r6 + 0x74);
                t10 = *G<float>(r6 + 0x78);
                r1 = r6 + 0x74;
                r0 = 2;
                f2 = t9;
                f3 = t10;
                f0 = t9 * f0;
                f1 = t10 * f1;
            }
        }
        *G<float>(fr + 0x30) = f0;
        *G<float>(fr + 0x34) = f1;
        t11 = *G<float>(r4 + 0x34);
        if (t11 == 0.0f) { t12 = *G<float>(r4 + 0x38); }
        r1 = fr + 0x30;
        f16 = 0.0f;
        f17 = 0.7111111283302307f;
        f0 = ((t11 == 0.0f) ? t12 : t11);
        if (!((t11 == 0.0f) && ((t11 == 0.0f) && (((t11 == 0.0f) ? t12 : t11) == 0.0f)))) {
            t13 = *G<u8>(r4 + 0xb7);
            r1 = t13;
            r2 = (t13 << 0x1a) >> 0x1e;
            if (((t13 << 0x1a) >> 0x1e) == r0) goto L_25f3a4;
            *G<u8>(r4 + 0xb7) = (r1 & 0xcf) | (r0 << 4);
            t15 = (u32)sub_20A824(fr + 8, fr + 0, 0, 0, *G<float>(r4 + 0x34) * f17, 0.0f, 0, 0, f2);
            t17 = (u32)sub_20A824(fr + 0xc, fr + 0x14, 0, 0, *G<float>(r4 + 0x38) * f17, 0.0f, 0, 0, 0.0f);
            t19 = (u32)sub_20A824(fr + 0x10, fr + 4, 0, 0, *G<float>(r4 + 0x3c) * f17, 0.0f, 0, 0, 0.0f);
            t20 = *G<float>(fr + 0);
            t21 = *G<float>(fr + 4);
            t22 = *G<float>(fr + 8);
            t23 = *G<float>(fr + 0x14);
            t24 = *G<float>(fr + 0xc);
            t25 = *G<float>(fr + 0x10);
            t26 = *G<float>(fr + 0x30);
            t27 = *G<float>(fr + 0x34);
            *G<float>(r4 + 0x50) = t26 * (t23 * t21);
            *G<float>(r4 + 0x54) = t27 * ((t22 * t24) * t21 - (t20 * t25));
            *G<float>(r4 + 0x58) = ((t20 * t21) * t24) + t22 * t25;
            *G<u32>(r4 + 0x5c) = *G<u32>(r4 + 0x28);
            *G<float>(r4 + 0x60) = t26 * (t23 * t25);
            *G<float>(r4 + 0x64) = t27 * ((t20 * t21) + (t22 * t24) * t25);
            *G<float>(r4 + 0x68) = ((t20 * t25) * t24) - t22 * t21;
            *G<u32>(r4 + 0x6c) = *G<u32>(r4 + 0x2c);
            *G<float>(r4 + 0x70) = -(t26 * t24);
            *G<float>(r4 + 0x74) = t27 * (t22 * t23);
            *G<float>(r4 + 0x78) = t20 * t23;
            t30 = *G<u32>(r4 + 0x30);
            *G<u32>(r4 + 0x7c) = t30;
            r2 = r4 + 0x54;
            r0 = t30;
            f0 = ((t20 * t25) * t24) - t22 * t21;
            r1 = fr + 4;
            r3 = 0;
            r14 = 0;
            f1 = t27 * ((t20 * t21) + (t22 * t24) * t25);
            f2 = t22;
            f3 = t21;
            f4 = (t20 * t21) + (t22 * t24) * t25;
            f9 = t20 * t23;
            f6 = ((t20 * t21) * t24) + t22 * t25;
            f11 = t27 * (t22 * t23);
            f8 = t26 * (t23 * t25);
            f13 = t22 * t23;
            f7 = t26 * (t23 * t21);
            f5 = t27 * ((t22 * t24) * t21 - (t20 * t25));
            f12 = t23 * t25;
            f14 = -(t26 * t24);
            f10 = t27;
            goto L_25f3a4;
        }
        t31 = *G<float>(r4 + 0x3c);
        f0 = t31;
        if (t31 != f16) {
            t32 = *G<u8>(r4 + 0xb7);
            r1 = t32;
            r2 = (t32 << 0x1a) >> 0x1e;
            if (((t32 << 0x1a) >> 0x1e) == r0) goto L_25f3a4;
            *G<u8>(r4 + 0xb7) = (r1 & 0xcf) | (r0 << 4);
            t33 = (u32)sub_20A824(fr + 0, fr + 0x2c, 0, 0, f0 * f17, 0.0f, 0, 0, f2);
            t34 = *G<float>(fr + 0x2c);
            t35 = *G<float>(fr + 0);
            t36 = *G<float>(fr + 0x30);
            t37 = *G<float>(fr + 0x34);
            *G<float>(r4 + 0x50) = t36 * t34;
            *G<float>(r4 + 0x54) = -(t37 * t35);
            *G<float>(r4 + 0x58) = f16;
            *G<u32>(r4 + 0x5c) = *G<u32>(r4 + 0x28);
            *G<float>(r4 + 0x60) = t36 * t35;
            *G<float>(r4 + 0x64) = t37 * t34;
            *G<float>(r4 + 0x68) = f16;
            *G<u32>(r4 + 0x6c) = *G<u32>(r4 + 0x2c);
            *G<float>(r4 + 0x70) = f16;
            *G<float>(r4 + 0x74) = f16;
            *G<float>(r4 + 0x78) = 1.0f;
            t40 = *G<u32>(r4 + 0x30);
            *G<u32>(r4 + 0x7c) = t40;
            f0 = t36 * t35;
            r2 = fr + 0x30;
            r0 = t40;
            r1 = fr + 0x2c;
            r3 = 0;
            r14 = 0;
            f1 = -(t37 * t35);
            f2 = t37 * t34;
            f3 = t36 * t34;
            f4 = t35;
            f5 = 1.0f;
            goto L_25f3a4;
        }
        t41 = (u32)sub_13F408(r4 + 0x80, r5, fr + 0x30, r4 + 0x28);
        r3 = r4 + 0x28;
        r2 = fr + 0x30;
        r1 = r5;
        r0 = t41;
        r14 = 0;
    }
L_25f5f0:
    t42 = *G<u8>(r6 + 0x88);
    if ((t42 & 1) != 0) { t43 = *G<u32>(r4 + 0xc); }
    r0 = *G<u8>(r4 + 0xb4);
    if (!(((t42 & 1) == 0) || ((((t42 & 1) != 0) ? t43 : t42) == 0))) {
        t45 = *G<float>(r6 + 0x7c);
        f0 = u2f(ftou(((float)r0 * t45)));
        f1 = t45;
        r0 = ftou(((float)r0 * t45));
    }
    *G<u8>(r4 + 0xb5) = r0;
    t46 = *G<u8>(r4 + 0xb7);
    if ((t46 & 2) != 0) { t47 = *G<u8>(r4 + 0xb4); }
    r0 = (((t46 & 2) != 0) ? t47 : t46);
    if (((t46 & 2) == 0) || ((((t46 & 2) != 0) ? t47 : t46) == 0xff)) goto L_25f6b8;
    t48 = *G<float>(r6 + 0x7c);
    t49 = *G<u8>(r6 + 0x88);
    *G<float>(r6 + 0x7c) = ((float)r0 * t48) * 0.003921568859368563f;
    *G<u8>(r6 + 0x88) = t49 | 1;
    t50 = *G<u32>(r4 + 0x14);
    f0 = ((float)r0 * t48) * 0.003921568859368563f;
    f16 = t48;
    f1 = 0.003921568859368563f;
    r7 = t49 & 1;
    r5 = t50;
    r0 = r4 + 0x14;
    if (t50 != (r4 + 0x14)) {
    L_25f674:
        t53 = vcall(r5 - 4, 23, r6, *G<u32>(*G<u32>(r5 - 4) + 0x5c), r3);
        t61 = xr.r1;
        t54 = *G<u32>(r5);
        r1 = t61;
        r0 = r4 + 0x14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t54;
        if (t54 != (r4 + 0x14)) goto L_25f674;
    }
    *G<float>(r6 + 0x7c) = f16;
    t55 = *G<u8>(r6 + 0x88);
    *G<u8>(r6 + 0x88) = (t55 & 0xfffffffe) | r7;
    r0 = (t55 & 0xfffffffe) | r7;
L_25f6ac:
    return (xr.r1 = r1, r0);
L_25f6b8:
    t56 = *G<u32>(r4 + 0x14);
    r5 = t56;
    r0 = r4 + 0x14;
    if (t56 == (r4 + 0x14)) goto L_25f6ac;
L_25f6c8:
    t59 = vcall(r5 - 4, 23, r6, *G<u32>(*G<u32>(r5 - 4) + 0x5c), r3);
    t62 = xr.r1;
    t60 = *G<u32>(r5);
    r1 = t62;
    r0 = r4 + 0x14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t60;
    if (t60 != (r4 + 0x14)) goto L_25f6c8;
    return (xr.r1 = r1, r0);
}

// 0x25f708: machine-generated draft
GFUNC(0x25f708, u32, sub_25F708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 6, r0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x25f728: machine-generated draft
// not decompiled yet: sub_2627E4
GFUNC(0x25f728, u32, sub_25F728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    t1 = (u32)sub_2627E4(r0 + 0xb8, r1);
    r5 = r0;
    r6 = r2;
    r7 = r1;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 != 0) ? r0 : t1);
    r1 = 0;
    r2 = 0;
    if (t1 == 0) {
        if (r6 != 0) {
            t2 = *G<u32>(r5 + 0x14);
            r4 = t2;
            r0 = r5 + 0x14;
            if (t2 != (r5 + 0x14)) {
            L_25f764:
                t5 = vcall(r4 - 4, 11, r7, r6);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 0) goto L_25f798;
                t6 = *G<u32>(r4);
                r4 = t6;
                r0 = r5 + 0x14;
                if (t6 != (r5 + 0x14)) goto L_25f764;
            }
        }
        r0 = 0;
    }
L_25f798:
    return r0;
}

// 0x25f79c: machine-generated draft
GFUNC(0x25f79c, u32, sub_25F79C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    if (r1 == 0x10) { *G<u8>(r0 + 0xb4) = r2; }
    if (r1 != 0x10) {
        return vcallx(r0, 8, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x25f7b8: machine-generated draft
GFUNC(0x25f7b8, u32, sub_25F7B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t3{}, t4{}, t7{}, t8{};
    bool cnd_25f7b8{};
    t3 = vcallx(r0, 18, r1, *G<u32>(*G<u32>(r0) + 0x48), r3, f0, f1);
    cnd_25f7b8 = r2 == 0;
    r5 = r0;
    r6 = r2;
    r7 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    r1 = 0;
    if (!(cnd_25f7b8)) {
        t4 = *G<u32>(r5 + 0x14);
        r4 = t4;
        r0 = r5 + 0x14;
        if (t4 != (r5 + 0x14)) {
        L_25f7f0:
            t7 = vcall(r4 - 4, 16, r7, r6);
            t8 = *G<u32>(r4);
            r1 = 0;
            r0 = r5 + 0x14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t8;
            if (t8 != (r5 + 0x14)) goto L_25f7f0;
        }
    }
    return r0;
}

// 0x25f81c: machine-generated draft
// not decompiled yet: sub_1BF0C8
GFUNC(0x25f81c, u32, sub_25F81C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t11{}, t12{}, t3{}, t6{}, t7{}, t8{};
    bool cnd_25f884{};
    t3 = vcallx(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), r2, r3, f0, f1);
    r5 = r0;
    r8 = r2;
    r9 = r1;
    r3 = 0;
    r14 = 0;
    r7 = t3;
    r4 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (t3 <= 0) goto L_25f890;
L_25f848:
    t6 = vcall(r5, 10, r4, *G<u32>(*G<u32>(r5) + 0x28), r3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t6;
    if (t6 == 0) goto L_25f884;
    t7 = (u32)sub_1BF0C8(r6 + 0x38, r9);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_25f884;
    r0 = r6;
L_25f880:
    return r0;
L_25f884:
    cnd_25f884 = (r4 + 1) < r7;
    r4 = r4 + 1;
    if (cnd_25f884) goto L_25f848;
L_25f890:
    if (r8 != 0) {
        t8 = *G<u32>(r5 + 0x14);
        r4 = t8;
        r0 = r5 + 0x14;
        if (t8 != (r5 + 0x14)) {
        L_25f8a8:
            t11 = vcall(r4 - 4, 12, r9, r8);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 0) goto L_25f880;
            t12 = *G<u32>(r4);
            r4 = t12;
            r0 = r5 + 0x14;
            if (t12 != (r5 + 0x14)) goto L_25f8a8;
        }
    }
    return 0;
}

// 0x25f9f0: machine-generated draft
GFUNC(0x25f9f0, u32, sub_25F9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t3{}, t4{}, t5{}, t6{}, t9{};
    t3 = vcallx(r0, 14, r1, *G<u32>(*G<u32>(r0) + 0x38), r3, f0, f1);
    t4 = *G<u8>(r0 + 0xb7);
    t5 = ((r1 & ~(((t4 & 1) != 0) ? 1 : (t4 & 1))) & 1) != 0;
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = r1 & ~(((t4 & 1) != 0) ? 1 : (t4 & 1));
    r1 = 0;
    if (t5 == 0) {
        t6 = *G<u32>(r5 + 0x14);
        r4 = t6;
        r0 = r5 + 0x14;
        if (t6 != (r5 + 0x14)) {
        L_25fa34:
            t9 = vcall(r4 - 4, 13, r6, *G<u32>(*G<u32>(r4 - 4) + 0x34), r3);
            t10 = *G<u32>(r4);
            r1 = 0;
            r0 = r5 + 0x14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t10;
            if (t10 != (r5 + 0x14)) goto L_25fa34;
        }
    }
    return r0;
}

// 0x260854: machine-generated draft
// not decompiled yet: sub_1BEA34, sub_261220, sub_26168C, sub_261C40, sub_261ECC
EXTRA_RESULTS(0x260854, 2)
GFUNC(0x260854, u32, sub_260854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t19{}, t20{}, t27{}, t28{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{};
    float t13{}, t14{}, t15{}, t16{}, t21{}, t22{}, t23{}, t24{}, t29{}, t30{}, t31{}, t32{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_26087c{}, cnd_260888{}, cnd_2608a4{};
    u32 fl_260854a{}, fl_260854b{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x2f0d2c);
    fl_260854a = r1;
    fl_260854b = 0x31646e77;
    r0 = t1;
    r12 = 0x31646e77;
    r4 = r2;
    r2 = r1 - 0x31646e77;
    if (r1 == 0x31646e77) goto L_260958;
    if ((s32)fl_260854a < (s32)fl_260854b) {
        cnd_26087c = (r1 + 0xce9c9690) == 0;
        r2 = 0xce9c9690;
        r1 = r1 - 0x31636970;
        if (cnd_26087c) goto L_2608e8;
        cnd_260888 = (r1 - 0x10400) != 0xf2;
        r1 = r1 - 0x104f2;
        if (cnd_260888) goto L_2608b0;
        goto L_260990;
    }
    r1 = r2 - 0x9f2f9;
    if (r2 == 0x9f2f9) goto L_2608bc;
    cnd_2608a4 = (r1 + 0xfff9e8fc) == 0;
    r2 = 0xfff9e8fc;
    r1 = r1 - 0x61704;
    if (cnd_2608a4) goto L_260920;
L_2608b0:
    r0 = 0;
L_2608b4:
    return (xr.r1 = r1, r0);
L_2608bc:
    t4 = vcallx(r0, 2, 0xd4, 4, *G<u32>(*G<u32>(r0) + 8), f0, f1);
    t37 = xr.r1;
    r3 = 0;
    r1 = t37;
    r2 = 0;
    r0 = t4;
    r14 = 0;
    if (t4 == 0) goto L_2608b4;
    return sub_1BEA34(r0, r4);
L_2608e8:
    t5 = *G<float>(r3);
    t6 = *G<float>(r3 + 4);
    t7 = *G<float>(r3 + 8);
    t8 = *G<float>(r3 + 0xc);
    *G<float>(fr + 0) = t5;
    *G<float>(fr + 4) = t6;
    *G<float>(fr + 8) = t7;
    *G<float>(fr + 0xc) = t8;
    t11 = vcallx(r0, 2, 0x154, 4, *G<u32>(*G<u32>(r0) + 8), t5, t6, *G<u32>(fr + 0), *G<u32>(fr + 4), t7, t8, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t38 = xr.r1;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r0 = t11;
    r14 = 0;
    if (t11 == 0) goto L_2608b4;
    t12 = (u32)sub_26168C(r0, r4, fr + 0);
    return t12;
L_260920:
    t13 = *G<float>(r3);
    t14 = *G<float>(r3 + 4);
    t15 = *G<float>(r3 + 8);
    t16 = *G<float>(r3 + 0xc);
    *G<float>(fr + 0) = t13;
    *G<float>(fr + 4) = t14;
    *G<float>(fr + 8) = t15;
    *G<float>(fr + 0xc) = t16;
    t19 = vcallx(r0, 2, 0x108, 4, *G<u32>(*G<u32>(r0) + 8), t13, t14, *G<u32>(fr + 0), *G<u32>(fr + 4), t15, t16, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t39 = xr.r1;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r0 = t19;
    r14 = 0;
    if (t19 == 0) goto L_2608b4;
    t20 = (u32)sub_261C40(r0, r4, fr + 0);
    return t20;
L_260958:
    t21 = *G<float>(r3);
    t22 = *G<float>(r3 + 4);
    t23 = *G<float>(r3 + 8);
    t24 = *G<float>(r3 + 0xc);
    *G<float>(fr + 0) = t21;
    *G<float>(fr + 4) = t22;
    *G<float>(fr + 8) = t23;
    *G<float>(fr + 0xc) = t24;
    t27 = vcallx(r0, 2, 0x16c, 4, *G<u32>(*G<u32>(r0) + 8), t21, t22, *G<u32>(fr + 0), *G<u32>(fr + 4), t23, t24, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t40 = xr.r1;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r0 = t27;
    r14 = 0;
    if (t27 == 0) goto L_2608b4;
    t28 = (u32)sub_261220(r0, r4, fr + 0);
    return t28;
L_260990:
    t29 = *G<float>(r3);
    t30 = *G<float>(r3 + 4);
    t31 = *G<float>(r3 + 8);
    t32 = *G<float>(r3 + 0xc);
    *G<float>(fr + 0) = t29;
    *G<float>(fr + 4) = t30;
    *G<float>(fr + 8) = t31;
    *G<float>(fr + 0xc) = t32;
    t35 = vcallx(r0, 2, 0xd4, 4, *G<u32>(*G<u32>(r0) + 8), t29, t30, *G<u32>(fr + 0), *G<u32>(fr + 4), t31, t32, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t41 = xr.r1;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r0 = t35;
    r14 = 0;
    if (t35 == 0) goto L_2608b4;
    t36 = (u32)sub_261ECC(r0, r4);
    return t36;
}

// 0x2609dc: machine-generated draft
// not decompiled yet: sub_1BE998, sub_20A638, sub_262840
GFUNC(0x2609dc, u32, sub_2609DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    u64 t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x2fd878);
    r5 = 0x260a98;
    r6 = r0;
    r7 = r1;
    r8 = 0xfffffd9e;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd878);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_262840(0x348090, r8, 0);
            t5 = xr.r1;
            r0 = 0x2fd878;
            r2 = 0;
            r1 = t5;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(0x3480a0) = r5;
    *G<u32>(fr + 0) = 0x348090;
    t6 = *G<u32>(0x2fd5dc);
    r4 = 0x348090;
    r0 = t6;
    if ((s32)t6 <= (s32)r8) {
        t7 = *G<u32>(0x2fd5e0);
        r0 = t7;
        if ((s32)r8 <= (s32)t7) {
            t8 = os_ticks();
            *G<u32>(r4 + 0x20) = (u32)t8;
            *G<u32>(r4 + 0x24) = (u32)(t8 >> 32);
            r0 = (u32)t8;
            r1 = (u32)(t8 >> 32);
        }
    }
    t9 = *G<u32>(r6 + 0x10);
    r0 = t9;
    if (t9 != 0) {
        t12 = vcallx(r0, 23, r7, *G<u32>(*G<u32>(r0) + 0x5c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t13 = (u32)sub_1BE998(fr + 0);
        return t13;
    }
    t14 = (u32)sub_1BE998(fr + 0);
    return t14;
}

// 0x260af8: machine-generated draft
GFUNC(0x260af8, u32, sub_260AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t4{}, t7{};
    t1 = *G<u32>(r1 + 4);
    r6 = r2;
    r5 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t4 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, f0, f1);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
        if (t4 != 0) {
            t7 = vcall(r4, 4, r5, r6);
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r4;
    }
    return r0;
}

// 0x261130: machine-generated draft
// not decompiled yet: sub_1BF0C8
GFUNC(0x261130, u32, sub_261130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_2611a8{};
    t1 = *G<u32>(r0 + 0x168);
    r4 = r0;
    r6 = r2;
    r7 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1BF0C8(r0 + 0x38, r1);
        if (t2 != 0) { t3 = *G<u32>(r4 + 0x168); }
        r0 = ((t2 != 0) ? t3 : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) goto L_2611a4;
    }
    t4 = *G<u8>(r4 + 0x164);
    r0 = t4;
    r5 = 0;
    r8 = (((s32)t4 > (s32)0) ? 4 : r8);
    if ((s32)t4 <= (s32)0) goto L_2611b8;
L_261174:
    t7 = (u32)sub_1BF0C8(*G<u32>(*G<u32>(r4 + 0x160) + (r8 + (r5 << 3))) + 0x38, r7);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_2611a8;
    r0 = *G<u32>(*G<u32>(r4 + 0x160) + (r8 + (r5 << 3)));
    r1 = r8 + (r5 << 3);
L_2611a4:
    return r0;
L_2611a8:
    t10 = *G<u8>(r4 + 0x164);
    cnd_2611a8 = (s32)t10 > (s32)(r5 + 1);
    r0 = t10;
    r5 = r5 + 1;
    if (cnd_2611a8) goto L_261174;
L_2611b8:
    if (r6 != 0) {
        t11 = *G<u32>(r4 + 0x14);
        r5 = t11;
        r0 = r4 + 0x14;
        if (t11 != (r4 + 0x14)) {
        L_2611d0:
            t14 = vcall(r5 - 4, 12, r7, r6);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 != 0) goto L_2611a4;
            t15 = *G<u32>(r5);
            r5 = t15;
            r0 = r4 + 0x14;
            if (t15 != (r4 + 0x14)) goto L_2611d0;
        }
    }
    return 0;
}

// 0x26146c: machine-generated draft
// not decompiled yet: sub_1BE160, sub_1BE23C, sub_207E38
GFUNC(0x26146c, u32, sub_26146C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t23{}, t24{}, t3{}, t4{}, t7{};
    float t10{}, t11{}, t19{}, t20{}, t21{}, t22{}, t8{}, t9{};
    bool cnd_2614d0{};
    *G<u32>(r0) = 0x2e1dbc;
    t1 = *G<u32>(r0 + 0x160);
    t2 = *G<u8>(r0 + 0x164);
    r8 = r0;
    r10 = 0;
    r6 = t1;
    r7 = t2;
    r0 = 0x2e1dbc;
    if (t1 != 0) {
        r4 = 0;
        if (r7 > 0) {
        L_26149c:
            t3 = *G<u32>((r6 + (r4 << 3)) + 4);
            r5 = r6 + (r4 << 3);
            r9 = t3;
            if (t3 != 0) {
                t4 = *G<u8>(r9 + 0x4d);
                r0 = t4;
                if ((t4 & 1) == 0) {
                    t7 = vcall(r9, 0, *G<u32>(*G<u32>(r9)), r2, r3);
                    t11 = xr.s3;
                    t10 = xr.s2;
                    t9 = xr.s1;
                    t8 = xr.s0;
                    t12 = (u32)sub_207E38(r9, 0, 0, 0, t8, t9, 0, 0, t10, t11);
                    r0 = t12;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            *G<u32>(r5 + 4) = r10;
            cnd_2614d0 = (r4 + 1) < r7;
            r4 = r4 + 1;
            if (cnd_2614d0) goto L_26149c;
        }
        t13 = (u32)sub_207E38(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r8 + 0x168);
    r4 = t14;
    if (t14 != 0) {
        t15 = *G<u8>(r4 + 0x4d);
        r0 = t15;
        if ((t15 & 1) == 0) {
            t18 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t22 = xr.s3;
            t21 = xr.s2;
            t20 = xr.s1;
            t19 = xr.s0;
            t23 = (u32)sub_207E38(r4, 0, 0, 0, t19, t20, 0, 0, t21, t22);
            *G<u32>(r8 + 0x168) = r10;
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t24 = (u32)sub_1BE23C(r8 + 0x158, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_1BE160(r8, 0, 0, 0, 0.0f, 0.0f);
}

// 0x261870: machine-generated draft
// not decompiled yet: sub_1BE160, sub_1BE23C, sub_207E38
GFUNC(0x261870, u32, sub_261870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x138);
    *G<u32>(r0) = 0x2e1e44;
    r4 = r0;
    r1 = 0x2e1e44;
    r5 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 0x4d);
        r0 = t2;
        if ((t2 & 1) == 0) {
            t5 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = xr.s3;
            t8 = xr.s2;
            t7 = xr.s1;
            t6 = xr.s0;
            t10 = (u32)sub_207E38(r5, 0, 0, 0, t6, t7, 0, 0, t8, t9);
            *G<u32>(r4 + 0x138) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = (u32)sub_1BE23C(r4 + 0x14c, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t12 = (u32)sub_1BE160(r4, 0, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(t12));
}

// 0x2618dc: machine-generated draft
// not decompiled yet: sub_1BE160, sub_1BE23C, sub_207E38
GFUNC(0x2618dc, u32, sub_2618DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x138);
    *G<u32>(r0) = 0x2e1e44;
    r4 = r0;
    r5 = t1;
    r0 = 0x2e1e44;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 0x4d);
        r0 = t2;
        if ((t2 & 1) == 0) {
            t5 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = xr.s3;
            t8 = xr.s2;
            t7 = xr.s1;
            t6 = xr.s0;
            t10 = (u32)sub_207E38(r5, 0, 0, 0, t6, t7, 0, 0, t8, t9);
            *G<u32>(r4 + 0x138) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = (u32)sub_1BE23C(r4 + 0x14c, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_1BE160(r4, 0, 0, 0, 0.0f, 0.0f);
}

// 0x262410: machine-generated draft
// not decompiled yet: sub_1BF068
GFUNC(0x262410, u32, sub_262410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1BF068(r0 + 4, r1);
}

// 0x262510: machine-generated draft
GFUNC(0x262510, u32, sub_262510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t7{}, t8{};
    bool cnd_262510{};
    t1 = *G<u32>(r0 + 8);
    cnd_262510 = t1 == (r0 + 8);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 8;
    if (!(cnd_262510)) {
    L_262524:
        t2 = *G<u8>(r4 + 0xe);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4 + 8);
            t7 = vcall(t3, 3, *G<u16>(r4 + 0xc), r5);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r4);
        r4 = t8;
        r0 = r5 + 8;
        if (t8 != (r5 + 8)) goto L_262524;
    }
    return r0;
}

// 0x2625b8: machine-generated draft
// not decompiled yet: sub_207E38
GFUNC(0x2625b8, u32, sub_2625B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{};
    float t5{}, t6{}, t7{}, t8{};
    *G<u32>(r0) = 0x2e1fd0;
    t1 = *G<u32>(0x2e1fdc);
    t2 = fcallx(t1, r0, 0, t1, r3, f0, f1);
    t8 = xr.s3;
    t7 = xr.s2;
    t6 = xr.s1;
    t5 = xr.s0;
    t3 = *G<u32>(r0 + 0x34);
    r1 = 0;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t5;
    f1 = t6;
    f2 = t7;
    f3 = t8;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_207E38(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x34) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x262800: machine-generated draft
GFUNC(0x262800, u32, sub_262800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_262800{};
    t1 = *G<u32>(r0 + 0x20);
    cnd_262800 = t1 == (r0 + 0x20);
    r3 = r0 + 0x1c;
    r2 = r0 + 0x20;
    r0 = t1;
    if (!(cnd_262800)) {
    L_26281c:
        t2 = *G<u32>(r0 + 8);
        r2 = t2;
        if (t2 == r1) goto L_26283c;
        t3 = *G<u32>(r0);
        r0 = t3;
        r2 = r3 + 4;
        if (t3 != (r3 + 4)) goto L_26281c;
    }
    r0 = 0;
L_26283c:
    return r0;
}

// 0x263254: machine-generated draft
// not decompiled yet: sub_1C67DC
GFUNC(0x263254, u32, sub_263254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_263254{}, cnd_263260{}, cnd_26328c{};
    if (r2 == 0) { t1 = *G<u32>(r0 + 0x3c); }
    cnd_263254 = r2 == 0;
    r2 = ((r2 == 0) ? t1 : r2);
    if (cnd_263254) goto L_2632a8;
    if (r2 == 1) { t2 = *G<u32>(r0 + 0x18); }
    cnd_263260 = r2 == 1;
    r2 = ((r2 == 1) ? t2 : r2);
    if (cnd_263260) goto L_2632a8;
    if (r2 != 2) goto L_2632b0;
    t3 = *G<u32>(r0 + 0x3c);
    t4 = *G<u32>(r0 + 0x40);
    r2 = t3 + t4;
    r3 = t4;
    r1 = (t3 + t4) - r1;
L_263280:
    t5 = *G<u32>(r0 + 0x3c);
    r2 = t5;
    if ((s32)t5 <= (s32)r1) {
        t6 = *G<u32>(r0 + 0x40);
        cnd_26328c = (s32)(r2 + t6) >= (s32)r1;
        r3 = t6;
        r2 = r2 + t6;
        if (cnd_26328c) goto L_2632a0;
    }
    r1 = r2;
L_2632a0:
    return sub_1C67DC(r0, r1, 0);
L_2632a8:
    r1 = r1 + r2;
    goto L_263280;
L_2632b0:
    return r0;
}

// 0x2645c0: machine-generated draft
// not decompiled yet: sub_1BDF7C, sub_2063B8, sub_2AA798
GFUNC(0x2645c0, u32, sub_2645C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r8 = r3;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_2063B8(r0);
        r0 = t3;
        r14 = 0;
        if (t3 != 0) {
            t5 = *G<u32>(*G<u32>(r4 + 4) + 4);
            t6 = *G<u32>(r4 + 4);
            t7 = *G<u32>(r5 + 0x40);
            *G<u32>(fr + 0) = t6;
            *G<u32>(fr + 4) = t7;
            t9 = (u32)sub_2AA798(0, *G<u32>((r5 + (r6 << 2)) + 0xf0), r8, t5, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
            t10 = (u32)sub_1BDF7C();
            *G<u32>(t10 + 0x1fc) = *G<u32>(t10 + 0x1fc) + 1;
            return t9;
        }
    }
    return 0;
}

// 0x265480: machine-generated draft
// not decompiled yet: sub_112A20, sub_1BDECC, sub_1BDFD4, sub_209040, sub_209060, sub_265D40, sub_265E98
GFUNC(0x265480, u32, sub_265480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(r0 + 0x14);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
    L_265494:
        t2 = (u32)sub_1BDECC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_265E98(t2, 0, 0, 0);
        t5 = *G<u8>(r4 + 0x14);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) {
            t6 = (u32)sub_209060(r4 + 8, 0, 0, r3);
            t7 = (u32)sub_1BDECC(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t9 = (u32)sub_265D40(t7, 0, 0, 0);
            t10 = (u32)sub_209040(r4 + 8);
            t12 = (u32)sub_1BDFD4();
            t14 = (u32)sub_112A20(t12, 0, 0, 0);
            t15 = *G<u8>(r4 + 0x14);
            r5 = r4 + 8;
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 == 0) goto L_265494;
        }
    }
    return r0;
}

// 0x2657f8: machine-generated draft
// not decompiled yet: sub_1BDA0C, sub_2075EC, sub_2076A8, sub_209DF4, sub_20BB60
GFUNC(0x2657f8, u32, sub_2657F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f2{};
    u32 t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_265864{};
    t3 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1);
    t4 = (u32)sub_2076A8();
    t6 = (u32)sub_209DF4(t3 + 4, 0, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r6 = t4;
    r0 = t6;
    if (t6 == 0) {
        t7 = (u32)sub_2075EC(r6, 1, 0, r3);
        t8 = (u32)sub_20BB60(r5 + 4, 0, 0, 0);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_1BDA0C(r4, 0, r2, r3, f0, f1);
    *G<u32>(r4 + 0x212c) = 0;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = r4 + 0x2000;
    r12 = 1;
    r14 = 0;
    f0 = 0.0f;
    f1 = 1.0f;
L_265864:
    *G<u32>((r4 + (r1 << 4)) + 0x2140) = r2;
    *G<float>((r4 + (r1 << 4)) + 0x2134) = f0;
    *G<float>((r4 + (r1 << 4)) + 0x2138) = f0;
    *G<u32>((r4 + (r1 << 4)) + 0x213c) = r12;
    *G<float>((r4 + (r1 << 4)) + 0x2138) = f1;
    cnd_265864 = (s32)(r1 + 1) < (s32)4;
    r0 = (r4 + (r1 << 4)) + 0x2134;
    f2 = f1;
    r1 = r1 + 1;
    if (cnd_265864) goto L_265864;
    *G<u8>(r3 + 0x37a) = r12;
    return r0;
}

// 0x2658a4: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8, sub_264C70
GFUNC(0x2658a4, u32, sub_2658A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    float t10{}, t11{}, t9{};
    bool cnd_265954{};
    t1 = (u32)sub_264C70(r0);
    t2 = (u32)sub_2076A8();
    t3 = xr.r1;
    t4 = *G<u16>(0x2378 + r0);
    r7 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r4 = 0;
    r9 = 0x2c;
    r10 = 1;
    r5 = t4;
    r8 = r0 + 0xf4;
    r0 = 0x2378;
L_2658d0:
    if ((r5 & 1) != 0) {
        t5 = (u32)sub_1FFFE8(r6, 7);
        *G<u32>(t5 + 0xc) = *G<u32>(r6 + 0x180);
        *G<u8>(t5 + 4) = r9;
        *G<u32>(t5 + 0x10) = r8;
        *G<u32>(t5 + 0x14) = lslr(r10, r4);
        t7 = *G<u32>((r7 + (r4 << 4)) + 0x2140);
        t8 = *G<u32>((r7 + (r4 << 4)) + 0x213c);
        if ((s32)t7 >= (s32)t8) { t9 = *G<float>((r7 + (r4 << 4)) + 0x2138); }
        r1 = t5;
        r0 = t7;
        r2 = (r7 + (r4 << 4)) + 0x2134;
        r3 = t8;
        r14 = 0;
        f0 = t9;
        if ((s32)t7 < (s32)t8) {
            t10 = *G<float>(r2 + 4);
            t11 = *G<float>(r2);
            f1 = (float)(s32)r3;
            f3 = (t10 - t11) * (float)(s32)r0;
            f0 = (((t10 - t11) * (float)(s32)r0) / (float)(s32)r3) + t11;
            f2 = ((t10 - t11) * (float)(s32)r0) / (float)(s32)r3;
            f4 = (float)(s32)r0;
        }
        *G<float>(r1 + 0x18) = f0;
        t12 = (u32)sub_1FFFC4(r6, r1);
        r0 = t12;
        r2 = 0;
        r14 = 0;
    }
    cnd_265954 = (r4 + 1) < 4;
    r4 = r4 + 1;
    r5 = r5 >> 1;
    if (cnd_265954) goto L_2658d0;
    return r0;
}

// 0x26596c: machine-generated draft
// not decompiled yet: sub_264ECC
GFUNC(0x26596c, u32, sub_26596C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2659a4{}, cnd_2659cc{};
    t1 = (u32)sub_264ECC(r0);
    t2 = *G<u16>(0x2378 + r0);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r14 = 0;
    r0 = 0x2378;
    if ((t2 & 1) != 0) {
        t3 = *G<u32>(r4 + 0x2140);
        t4 = *G<u32>(r4 + 0x213c);
        if ((s32)t4 > (s32)t3) { *G<u32>(r4 + 0x2140) = (((s32)t4 > (s32)t3) ? (t3 + 1) : t3); }
        r0 = r4 + 0x2134;
        r2 = (((s32)t4 > (s32)t3) ? (t3 + 1) : t3);
        r3 = t4;
    }
    cnd_2659a4 = ((r1 >> 1) & 1) == 0;
    r1 = r1 >> 1;
    if (!(cnd_2659a4)) {
        t5 = *G<u32>(r4 + 0x2150);
        t6 = *G<u32>(r4 + 0x214c);
        if ((s32)t6 > (s32)t5) { *G<u32>(r4 + 0x2150) = (((s32)t6 > (s32)t5) ? (t5 + 1) : t5); }
        r0 = r4 + 0x2144;
        r2 = (((s32)t6 > (s32)t5) ? (t5 + 1) : t5);
        r3 = t6;
    }
    cnd_2659cc = ((r1 >> 1) & 1) == 0;
    r1 = r1 >> 1;
    if (!(cnd_2659cc)) {
        t7 = *G<u32>(r4 + 0x2160);
        t8 = *G<u32>(r4 + 0x215c);
        if ((s32)t8 > (s32)t7) { *G<u32>(r4 + 0x2160) = (((s32)t8 > (s32)t7) ? (t7 + 1) : t7); }
        r0 = r4 + 0x2154;
        r2 = (((s32)t8 > (s32)t7) ? (t7 + 1) : t7);
        r3 = t8;
    }
    r0 = (r1 << 0x1e) >> 0x1f;
    if (((r1 << 0x1e) >> 0x1f) != 0) {
        t9 = *G<u32>(r4 + 0x2170);
        t10 = *G<u32>(r4 + 0x216c);
        if ((s32)t10 > (s32)t9) { *G<u32>(r4 + 0x2170) = (((s32)t10 > (s32)t9) ? (t9 + 1) : t9); }
        r0 = r4 + 0x2164;
        r1 = (((s32)t10 > (s32)t9) ? (t9 + 1) : t9);
        r2 = t10;
    }
    return r0;
}

// 0x265a24: machine-generated draft
GFUNC(0x265a24, u32, sub_265A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0x98);
    t2 = *G<u32>(r0 + 0x50);
    t3 = *G<u32>(0x2130 + r0);
    r4 = r0;
    r1 = 0x7f;
    r2 = t1;
    r3 = t2;
    r6 = t3;
    r5 = (((s32)(t1 + t2) > (s32)0x7f) ? 0x7f : (t1 + t2));
    r0 = 0;
    if ((s32)(t1 + t2) <= (s32)0x7f) {
        r5 = (((s32)r5 < (s32)0) ? r0 : r5);
    }
    HAND(List_Remove(r6, r4 + 0xd4));
    t4 = *G<u32>(r6 + 4);
    r1 = t4;
    r0 = r6 + 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != (r6 + 4)) {
    L_265a78:
        t5 = *G<u8>(r1 - 0x3c);
        t6 = *G<u32>(r1 - 0x84);
        r12 = t5;
        r0 = (((s32)(t6 + t5) > (s32)0x7f) ? 0x7f : (t6 + t5));
        r3 = 0x7f;
        r2 = 0;
        if ((s32)(t6 + t5) <= (s32)0x7f) {
            r0 = (((s32)r0 < (s32)0) ? r2 : r0);
        }
        if ((s32)r0 <= (s32)r5) {
            t7 = *G<u32>(r1);
            r1 = t7;
            r0 = r6 + 4;
            if (t7 != (r6 + 4)) goto L_265a78;
        }
    }
    return HAND(List_InsertBefore(r6, r1, r4 + 0xd4));
}

// 0x265acc: machine-generated draft
GFUNC(0x265acc, u32, sub_265ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0xf4;
}
