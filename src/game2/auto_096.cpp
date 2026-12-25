// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3bf8f4: machine-generated draft
// not decompiled yet: sub_30AB88
GFUNC(0x3bf8f4, u32, sub_3BF8F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t8{}, t9{};
    float t2{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_30AB88(r0, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = xr.s0;
    t3 = *G<u32>(r0 + 0xc);
    t4 = (((t3 & 1) != 0) ? ((((t3 & 1) != 0) ? (t3 & 2) : t3) >> 1) : (((t3 & 1) != 0) ? (t3 & 2) : t3));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t2;
    r0 = t4;
    if ((t3 & 1) == 0) {
        if ((r0 & 4) == 0) goto L_3bf954;
        t5 = *G<float>(r4);
        t6 = *G<float>(r4 + 4);
        if (t6 == f0) { t7 = subf_286A68(0, 0, 0, 0, f0 - t5); }
        t8 = *G<u8>(((ftou(((t6 == f0) ? t7 : (f0 - t5))) >> 3) + r4) + 0x10);
        f1 = t5;
        f2 = t6;
        r0 = lsrr(t8, (ftou(((t6 == f0) ? t7 : (f0 - t5))) & 7)) & 1;
        r1 = t8;
        f0 = u2f(ftou(((t6 == f0) ? t7 : (f0 - t5))));
    }
L_3bf950:
    return r0;
L_3bf954:
    t9 = *G<u32>(0x5ab748 + (((r0 & 0x38) >> 3) << 2));
    t10 = fcallx(t9, r4 + 0x10, t9, r2, r3, f0);
    r1 = 0;
    r0 = ((t10 != 0) ? 1 : t10);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_3bf950;
    return r0;
}

// 0x3bf980: machine-generated draft
EXTRA_RESULTS(0x3bf980, 4)
GFUNC(0x3bf980, u32, sub_3BF980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return (xr.s0 = fselect((f0 < f1), f1, f0), r0);
}

// 0x3bf990: machine-generated draft
EXTRA_RESULTS(0x3bf990, 4)
GFUNC(0x3bf990, u32, sub_3BF990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    return (xr.s0 = fselect((f0 > f2), f2, f0), r0);
}

// 0x3bf9a0: machine-generated draft
EXTRA_RESULTS(0x3bf9a0, 4)
GFUNC(0x3bf9a0, u32, sub_3BF9A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{}, t2{};
    t1 = subf_31BA34(0, 0, 0, 0, (f0 - f1) / (f2 - f1));
    t2 = (((ftos(t1) & 1) != 0) ? ((((ftos(t1) & 1) != 0) ? (f1 + f2) : (float)(s32)ftos(t1)) - (f0 - (float)(s32)ftos(t1) * (f2 - f1))) : (f0 - (float)(s32)ftos(t1) * (f2 - f1)));
    return (xr.s0 = t2, ftos(t1));
}

// 0x3bf9f0: machine-generated draft
EXTRA_RESULTS(0x3bf9f0, 4)
GFUNC(0x3bf9f0, u32, sub_3BF9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{};
    t1 = subf_31BA34(0, 0, 0, 0, (f0 - f1) / (f2 - f1));
    return (xr.s0 = f0 - (float)(s32)ftos(t1) * (f2 - f1), 0);
}

// 0x3bfa24: machine-generated draft
EXTRA_RESULTS(0x3bfa24, 4)
GFUNC(0x3bfa24, u32, sub_3BFA24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{}, t2{};
    t1 = subf_31BA34(0, 0, 0, 0, (f0 - f1) / (f2 - f1));
    t2 = (((ftos(t1) & 1) != 0) ? ((((ftos(t1) & 1) != 0) ? (f1 + f2) : (float)(s32)ftos(t1)) - (f0 - (float)(s32)ftos(t1) * (f2 - f1))) : (f0 - (float)(s32)ftos(t1) * (f2 - f1)));
    return (xr.s0 = t2, ftos(t1));
}

// 0x3bfa74: machine-generated draft
EXTRA_RESULTS(0x3bfa74, 4)
GFUNC(0x3bfa74, u32, sub_3BFA74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{};
    t1 = subf_31BA34(0, 0, 0, 0, (f0 - f1) / (f2 - f1));
    return (xr.s0 = f0 - (float)(s32)ftos(t1) * (f2 - f1), 0);
}

// 0x3bfaa8: machine-generated draft
// not decompiled yet: sub_285660, sub_285E9C, sub_3C1F28, sub_46CFE0, sub_46DFBC
GFUNC(0x3bfaa8, u32, sub_3BFAA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t4{}, t41{}, t42{}, t43{}, t44{}, t5{}, t50{}, t51{}, t54{}, t55{}, t56{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{};
    float t10{}, t46{}, t47{}, t48{}, t49{}, t52{}, t8{}, t9{};
    bool cnd_3bfc9c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r1 + 7);
    t2 = *G<u16>(r1 + 0xe);
    t3 = *G<u16>(r1 + 0xc);
    t4 = *G<u16>(r1 + 8);
    t5 = *G<u16>(r1 + 0xa);
    t6 = *G<u8>(r1 + 5);
    t7 = *G<u32>(r0 + 0x44);
    t8 = *G<float>(r0 + 0x24);
    t9 = *G<float>(r0 + 0x28);
    t10 = *G<float>(r0 + 0x30);
    r5 = r1;
    r4 = r0;
    r3 = t1;
    r7 = t5 - (t2 + t1);
    r6 = t3;
    r12 = t4;
    f2 = (float)(s32)(t5 - t2);
    r8 = t5 - t2;
    r9 = t3 + t6;
    f1 = t10;
    f5 = (float)(s32)(t5 - t2) / (float)t5;
    f4 = (float)(t3 + t6) / (float)t4;
    f13 = (float)t4;
    f11 = (float)t4;
    f3 = (float)t3 / (float)t4;
    f6 = (float)(s32)(t5 - (t2 + t1)) / (float)t5;
    f12 = (float)t5;
    f9 = (float)t5;
    f10 = (float)t3;
    f14 = (float)(s32)(t5 - (t2 + t1));
    r2 = t7;
    f7 = t8;
    f8 = t9;
    r0 = r0 + 0x24;
    r1 = t6;
    if (t7 != 0) {
        t11 = *G<u32>(r2);
        t12 = *G<u16>(r2 + 4);
        r0 = t12;
        f2 = (float)r1 * f7;
        f9 = (float)(s32)(0 - r3);
        f7 = (float)(s32)(0 - r3) * f8;
        r3 = t11;
        if (t11 > t12) {
            *G<u16>(r2 + 4) = r0 + 1;
            t13 = *G<u32>(r4 + 0x44);
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x28) = f2;
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x2c) = f7;
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x30) = f0;
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x34) = f1;
            *G<u32>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x38) = *G<u32>(r4 + 0x18);
            *G<u32>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x3c) = *G<u32>(r4 + 0x1c);
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x40) = f3;
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x44) = f5;
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x48) = f4;
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x4c) = f6;
            t16 = *G<u32>(r5 + 0x14);
            *G<u32>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x50) = t16;
            r1 = t16;
            r3 = r0 + (r0 << 1);
            r0 = (t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x28;
        }
        return r0;
    }
    t17 = *G<u32>(r4 + 0x40);
    *G<float>(t17 + 8) = f0 + (float)r1 * f7;
    *G<float>(t17 + 0xc) = f1;
    *G<float>(t17 + 0x1c) = f0;
    *G<float>(t17 + 0x20) = f1;
    *G<float>(t17 + 0x30) = f0;
    *G<float>(t17 + 0x34) = f1 + (float)r3 * f8;
    *G<float>(t17 + 0x44) = f0 + (float)r1 * f7;
    *G<float>(t17 + 0x48) = f1 + (float)r3 * f8;
    *G<u32>(t17 + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(t17 + 0x24) = *G<u32>(r4 + 0xc);
    *G<u32>(t17 + 0x38) = *G<u32>(r4 + 0x10);
    *G<u32>(t17 + 0x4c) = *G<u32>(r4 + 0x14);
    *G<float>(t17 + 0x14) = f4;
    *G<float>(t17 + 0x18) = f5;
    *G<float>(t17 + 0x28) = f3;
    *G<float>(t17 + 0x2c) = f5;
    *G<float>(t17 + 0x3c) = f3;
    *G<float>(t17 + 0x40) = f6;
    *G<float>(t17 + 0x50) = f4;
    *G<float>(t17 + 0x54) = f6;
    *G<u32>(fr + 8) = 0;
    t22 = *G<u32>(r5 + 0x14);
    f9 = (float)r3;
    f2 = f0 + (float)r1 * f7;
    r0 = t22;
    r7 = 0xde1;
    f10 = (float)r1;
    f7 = f1 + (float)r3 * f8;
    r1 = t17 + 0x14;
    if (t22 != 0) {
        t23 = *G<u32>(r0);
        *G<u32>(fr + 8) = t23;
        r1 = t23;
        if (t23 == 0) goto L_3bfd48;
        t24 = *G<u8>(r5 + 0x12);
        r0 = r7;
        if (t24 == 0) goto L_3bfd78;
        t25 = (u32)sub_285660(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t28 = *G<u32>(*G<u32>(r4 + 0x40) + 4);
        *G<u32>(fr + 8) = t28;
        t29 = *G<u32>(r4 + 0x40);
        t30 = *G<u32>(r5);
        t31 = *G<u32>(t29 + 0xe4);
        *G<u32>(t29 + 0xe4) = t30;
        t32 = (u32)sub_285660(r7, t28, 0, 0, f0, f1, 0, 0, f2, f3);
        t33 = xr.r1;
        cnd_3bfc9c = ((t31 == t30) ? 0 : ((t31 != t30) ? 1 : r6)) == 0;
        r0 = t32;
        r2 = 0;
        r1 = t33;
        r3 = 0;
        r6 = ((t31 == t30) ? 0 : ((t31 != t30) ? 1 : r6));
        r14 = 0;
        if (cnd_3bfc9c) goto L_3bfd18;
    }
L_3bfcdc:
    t34 = *G<u32>(r4 + 0x3c);
    t37 = vcall(t34, 24, *G<u32>(*G<u32>(t34) + 0x60), r2, r3);
    t41 = vcall(*G<u32>(r4 + 0x3c), 23);
    t49 = xr.s3;
    t48 = xr.s2;
    t47 = xr.s1;
    t46 = xr.s0;
    *G<u32>(fr + 0) = t41;
    *G<u32>(fr + 4) = t37;
    t42 = *G<u32>(r5);
    t43 = *G<u16>(r5 + 0x10);
    t44 = *G<u16>(r5 + 0xa);
    t50 = (u32)sub_3C1F28(*G<u16>(r5 + 8), t44, t43, t42, t46, t47, *G<u32>(fr + 0), *G<u32>(fr + 4), t48, t49);
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t37;
L_3bfd18:
    t51 = *G<u32>(r4 + 0x40);
    t52 = *G<float>(r4 + 0x34);
    if (*G<float>(t51 + 0xe8) != t52) { t54 = (u32)sub_46DFBC(t51, 0, 0, 0, t52); }
    return sub_46CFE0(6, 0, 4, r3, t52, 0.0f, 0, 0, f2, f3);
L_3bfd48:
    t55 = (u32)sub_285E9C(1, fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t56 = *G<u32>(r5 + 0x14);
    *G<u32>(t56) = *G<u32>(fr + 8);
    t59 = (u32)sub_285660(r7, *G<u32>(fr + 8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t60 = xr.r1;
    r1 = t60;
    r0 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3bfcdc;
L_3bfd78:
    t61 = (u32)sub_285660(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t62 = xr.r1;
    r0 = t61;
    r1 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3bfd18;
}

// 0x3bfd90: machine-generated draft
GFUNC(0x3bfd90, u32, sub_3BFD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u16>(*G<u32>(r0 + 0x44) + 4) = 0;
    t2 = *G<u32>(r0 + 0x44);
    *G<u8>(t2 + 8) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    return t2;
}

// 0x3bfdac: machine-generated draft
GFUNC(0x3bfdac, u32, sub_3BFDAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{}, t5{}, t8{};
    t1 = *G<u32>(r0 + 0x3c);
    t4 = vcallx(t1, 2, *G<u32>(*G<u32>(t1) + 8), r2, r3, f0, f1);
    t5 = *G<u32>(r0 + 0x3c);
    t8 = vcallx(t5, 3, *G<u32>(*G<u32>(t5) + 0xc), 0, 0, (float)(s32)t4);
    *G<float>(r0 + 0x24) = f0 / (float)(s32)t4;
    *G<float>(r0 + 0x28) = f1 / (float)(s32)t8;
    return t8;
}

// 0x3bfe08: machine-generated draft
// not decompiled yet: sub_27E150, sub_31C1A4, sub_331DB8, sub_3C1340
GFUNC(0x3bfe08, u32, sub_3BFE08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t10{}, t9{};
    bool cnd_3bfee0{}, cnd_3bff08{};
    const Frame fr(96);   // 96 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x44) + 0x1c);
    r4 = r0;
    r5 = r1;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_27E150(fr + 0, r4 + 0x18, *G<u8>(r4 + 0x20));
        *G<u32>(fr + 0x40) = 0;
        t5 = (u32)sub_3C1340(fr + 0);
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u8>(r4 + 0x49);
        t8 = *G<u32>(r4);
        t9 = (u64)0x80808081 * (u64)(u32)((s32)(s16)((t6 >> 0x18)) * (s32)(s16)(t7));
        t10 = (u64)0x80808081 * (u64)(u32)((s32)(s16)((t8 >> 0x18)) * (s32)(s16)(t7));
        t11 = *G<u32>(0x54cc90);
        *G<u32>(t11) = (t6 & 0xffffff) | (((u32)(t9 >> 32) >> 7) << 0x18);
        *G<u32>(t11 + 4) = 0xf00db;
        *G<u32>(t11 + 8) = (t8 & 0xffffff) | (((u32)(t10 >> 32) >> 7) << 0x18);
        *G<u32>(t11 + 0xc) = 0xf00f3;
        *G<u32>(0x54cc90) = t11 + 0x10;
        t12 = *G<u32>(r4 + 0x44);
        t13 = *G<u8>(t12 + 9);
        r2 = (t8 & 0xffffff) | (((u32)(t10 >> 32) >> 7) << 0x18);
        r0 = t12;
        r1 = t13;
        r3 = 0xf00f3;
        r12 = t11 + 0x10;
        r14 = 0;
        r6 = 0;
        r7 = 0x54cc90;
        r8 = 0xf00db;
        if ((t13 & 2) == 0) goto L_3bffc4;
        r0 = (r12 & 0xf) + 0x18;
        if ((((r12 & 0xf) + 0x18) & 0xf) != 0) {
            cnd_3bfee0 = (s32)(4 - ((r0 << 0x1c) >> 0x1e)) <= (s32)0;
            r1 = 4 - ((r0 << 0x1c) >> 0x1e);
            r0 = (r0 << 0x1c) >> 0x1e;
            if (!(cnd_3bfee0)) {
                if ((r1 & 1) != 0) { *G<u32>(r12) = r6; }
                r0 = (((r1 & 1) != 0) ? r12 : (r12 - 4));
                r2 = (u32)((s32)r1 >> 1);
                if ((u32)((s32)r1 >> 1) != 0) {
                L_3bff08:
                    *G<u32>(r0 + 4) = r6;
                    *G<u32>(r0 + 8) = r6;
                    cnd_3bff08 = r2 != 1;
                    r2 = r2 - 1;
                    r0 = r0 + 8;
                    if (cnd_3bff08) goto L_3bff08;
                }
                r12 = r12 + (r1 << 2);
            }
        }
        *G<u32>(r7) = r12;
        t14 = *G<u32>(r4 + 0x44);
        t15 = *G<u8>(t14 + 9);
        t16 = *G<u32>(t14 + 0x1c);
        r0 = t14;
        r1 = t16;
        if ((t15 & 4) != 0) {
            t18 = (u32)sub_331DB8(r12, fr + 0, *G<u32>(r0 + 0x18), r1 << 2);
            *G<u32>(r7) = t18;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t18;
            r14 = 0;
        } else {
            t20 = (u32)sub_331DB8(r12, fr + 0, *G<u32>(r0 + 0x10), r1 << 2);
            *G<u32>(r7) = t20;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t20;
            r14 = 0;
        }
        if (r5 != 0) {
            t21 = *G<u32>(r5 + 0x68c);
            t22 = *G<u32>(r7);
            r2 = t21;
            r1 = t22;
            r0 = r5 + 0x68c;
            if (t21 != 0) {
                t23 = *G<u32>(r5 + 0x688);
                *G<u32>(r2) = (u32)((s32)(r1 - t23) >> 3);
                *G<u32>(r0) = r6;
                r3 = t23;
                r1 = (u32)((s32)(r1 - t23) >> 3);
            }
            t24 = *G<u32>(fr + 0);
            t25 = *G<u32>(r7);
            *G<u32>(r5 + 0x68c) = t24;
            *G<u32>(r5 + 0x688) = t25;
            t26 = *G<u32>(r5 + 0x684);
            if (t26 == 0) { *G<u32>(r5 + 0x684) = t25; }
            r0 = t26;
            r1 = t25;
        }
    }
    return r0;
L_3bffc4:
    t27 = *G<u32>(r0 + 0x10);
    t29 = (u32)sub_31C1A4(r12, t27, *G<u32>(r0 + 0x1c) << 2, r3);
    t30 = *G<u32>(r4 + 0x44);
    t31 = *G<u32>(r7);
    t32 = *G<u32>(t30 + 0x1c);
    *G<u32>(r7) = t31 + (t32 << 2);
    return t31 + (t32 << 2);
}

// 0x3c0000: machine-generated draft
// not decompiled yet: sub_3C1584
GFUNC(0x3c0000, u32, sub_3C0000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r0 != 0) {
        return sub_3C1584(r0, r1);
    }
    return r0;
}

// 0x3c0010: machine-generated draft
// not decompiled yet: sub_280E10
GFUNC(0x3c0010, u32, sub_3C0010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = ((((r0 + 7) >> 3) + 3) & 0xfffffffc) + (((r0 + (r0 << 1)) + (r0 << 3)) << 2);
    t2 = (u32)sub_280E10(r0);
    return ((t1 + 0x37) & 0xfffffff0) + (t2 << 2);
}

// 0x3c0030: machine-generated draft
// not decompiled yet: sub_280E10
GFUNC(0x3c0030, u32, sub_3C0030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_280E10(r0);
    return (r1 & 0xfffffff0) + (t1 << 2);
}

// 0x3c0044: machine-generated draft
// not decompiled yet: sub_3BFAA8, sub_3C1CAC
GFUNC(0x3c0044, float, sub_3C0044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r14{};
    float f3{}, f4{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t5{}, t6{}, t7{};
    float t13{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_3C1CAC(fr + 0);
    t5 = vcall(*G<u32>(r0 + 0x3c), 16, fr + 0, r1);
    t6 = *G<u8>(r0 + 0x48);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t6;
    r1 = 0;
    if (t6 != 0) {
        t7 = (u32)(s32)*G<s8>(fr + 6);
        t8 = *G<float>(r4 + 0x38);
        t9 = *G<float>(r4 + 0x24);
        t10 = (u32)(s32)*G<s8>(fr + 4);
        r0 = t7;
        f16 = t8;
        f1 = t9;
        f0 = ((t8 - (float)(s32)t7 * t9) * 0.5f) + (float)(s32)t10 * t9;
        r1 = t10;
        f3 = 0.5f;
        f2 = (float)(s32)t10;
        f4 = (float)(s32)t7;
    } else {
        t11 = (u32)(s32)*G<s8>(fr + 6);
        t12 = (u32)(s32)*G<s8>(fr + 4);
        t13 = *G<float>(r4 + 0x24);
        r1 = t11;
        r0 = t12;
        f0 = (float)(s32)t12 * t13;
        f1 = (float)(s32)t12;
        f2 = u2f(t12);
        f3 = (float)(s32)t11;
        f16 = (float)(s32)t11 * t13;
    }
    t15 = (u32)sub_3BFAA8(r4, fr + 0, 0, 0, *G<float>(r4 + 0x2c) + f0);
    *G<float>(r4 + 0x2c) = *G<float>(r4 + 0x2c) + f16;
    return f16;
}

// 0x3c0114: machine-generated draft
// not decompiled yet: sub_3AEEE8, sub_3C021C, sub_3C02C8, sub_3C12D4
GFUNC(0x3c0114, u32, sub_3C0114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_3c0114{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = (u32)sub_3C12D4(*G<u32>(r1));
    t4 = (u32)sub_3AEEE8(t3 + ((r2 != 0) ? 0 : 0x9c0), 4, 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_3c0114 = r2 == 0;
    r4 = r1;
    r6 = r0;
    r5 = r2;
    r14 = 0;
    r3 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    if (!(cnd_3c0114)) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 4);
        t7 = (u32)sub_3C021C(r6, r5, r0, *G<u32>(r4), 0.0f, 0.0f, *G<u32>(fr + 0));
        return t7;
    }
    t8 = *G<u32>(r4);
    t9 = *G<u32>(r4 + 4);
    t10 = *G<u32>(t8 + 4);
    t11 = *G<u32>((t8 + (t10 << 2)) + 0x14);
    r2 = t8;
    r3 = t11;
    r1 = r0;
    r4 = t9;
    r5 = (t8 + (t10 << 2)) + 8;
    r12 = ((t11 >> 7) + ((t11 >> 7) << 5)) << 2;
    r0 = r6;
    if ((t11 & 0x7f) != 0) {
        r12 = r12 + (((r3 & 0x7f) + 4) & 0xfffffffe);
        r3 = ((r3 & 0x7f) + 4) & 0xfffffffe;
    }
    t12 = *G<u32>(r5 + 0x14);
    r3 = t12;
    r5 = ((t12 >> 7) + ((t12 >> 7) << 5)) << 2;
    if ((t12 & 0x7f) != 0) {
        r5 = r5 + (((r3 & 0x7f) + 4) & 0xfffffffe);
        r3 = ((r3 & 0x7f) + 4) & 0xfffffffe;
    }
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = 1;
    t13 = (u32)sub_3C02C8(r0, r1 + (((r12 + r5) << 2) + 0x3f8), r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t13;
}

// 0x3c021c: machine-generated draft
// not decompiled yet: sub_3C02C8
GFUNC(0x3c021c, u32, sub_3C021C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_3C02C8(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x3c023c: machine-generated draft
GFUNC(0x3c023c, u32, sub_3C023C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    *G<float>(r0 + 0x74) = f0;
    *G<float>(r0 + 0x78) = f1;
    *G<float>(r0 + 0x7c) = f2;
    *G<float>(r0 + 0x80) = 0.0f;
    return r0 + 0x74;
}

// 0x3c0250: machine-generated draft
// not decompiled yet: sub_31C1A4
GFUNC(0x3c0250, u32, sub_3C0250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0x25);
    t2 = *G<u32>(r0 + 0x244);
    *G<u32>(r0 + 0x244) = (((t1 << 2) << 0x14) - 0x100000) | 0xf02c1;
    *G<u32>(r0 + 0x240) = t2;
    *G<u32>(((r0 + 0x238) + (t1 << 4)) + 0xc) = 0;
    t4 = (u32)sub_31C1A4(*G<u32>(0x54cc90), r0 + 0x238, ((t1 << 2) << 2) + 0x10, 0xf02c1);
    t5 = *G<u32>(0x54cc90);
    *G<u32>(0x54cc90) = t5 + ((((t1 << 2) << 2) + 0x10) & 0xfffffffc);
    *G<u8>(r0 + 0x25) = 0;
    return t5 + ((((t1 << 2) << 2) + 0x10) & 0xfffffffc);
}

// 0x3c02c8: machine-generated draft
// not decompiled yet: sub_27E124, sub_31CA6C, sub_31CC30, sub_3216CC, sub_392B4C, sub_392B78
GFUNC(0x3c02c8, u32, sub_3C02C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t138{}, t139{}, t14{}, t140{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t53{}, t55{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t99{};
    float t7{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    bool cnd_3c0340{}, cnd_3c0398{}, cnd_3c0488{}, cnd_3c0534{}, cnd_3c0588{}, cnd_3c05a8{}, cnd_3c05dc{}, cnd_3c075c{}, cnd_3c081c{}, cnd_3c0848{};
    const Frame fr(192, 8);   // 184 bytes of locals, 2 stack arguments
    *G<u32>(fr + 184) = a4;
    *G<u32>(fr + 188) = a5;
    *G<u32>(fr + 132) = r0;
    *G<u32>(fr + 136) = r1;
    *G<u32>(fr + 140) = r2;
    *G<u32>(fr + 144) = r3;
    t1 = *G<u32>(r3 + 4);
    t2 = *G<u32>(fr + 0xbc);
    t3 = *G<u32>(r3 + 8);
    t4 = *G<u32>(fr + 0x88);
    *G<u32>(r0 + 0x67c) = t4;
    r5 = r0;
    r1 = t4;
    f16 = 0.0f;
    r9 = (r3 + (t1 << 2)) + 8;
    r10 = t3 + r3;
    r0 = t2;
    if (t2 != 0) {
        t5 = *G<u8>(0x54d309);
        r14 = 0x54d309;
        r0 = t5;
        if (t5 == 0) {
            r11 = 0x5fdaf0;
            f2 = 1.0f;
            f3 = -1.0f;
            r1 = 0;
        L_3c0324:
            r12 = 0x4a652c;
            r0 = r11 + ((r1 + (r1 << 1)) << 5);
            r8 = 6;
            r4 = (r11 + ((r1 + (r1 << 1)) << 5)) + 4;
            r6 = (r11 + ((r1 + (r1 << 1)) << 5)) + 8;
            r7 = (r11 + ((r1 + (r1 << 1)) << 5)) + 0xc;
        L_3c0340:
            t6 = *G<u32>(r12);
            *G<float>(r0) = (float)(s32)r1;
            *G<float>(r4) = (float)(s32)t6;
            *G<float>(r6) = (((t6 & 1) == 0) ? f16 : (((t6 & 1) != 0) ? f2 : (float)(s32)t6));
            t7 = (((t6 + 1) >= 3) ? f3 : (((t6 & 1) == 0) ? f16 : (((t6 & 1) != 0) ? f2 : (float)(s32)t6)));
            *G<float>(r7) = (((t6 + 1) < 3) ? f16 : t7);
            cnd_3c0340 = r8 != 1;
            f0 = (((t6 + 1) < 3) ? f16 : t7);
            r3 = t6;
            r12 = r12 + 4;
            r2 = t6 + 1;
            f1 = (float)(s32)r1;
            r0 = r0 + 0x10;
            r4 = r4 + 0x10;
            r8 = r8 - 1;
            r6 = r6 + 0x10;
            r7 = r7 + 0x10;
            if (cnd_3c0340) goto L_3c0340;
            cnd_3c0398 = (s32)(r1 + 1) < (s32)0x1a;
            r1 = r1 + 1;
            if (cnd_3c0398) goto L_3c0324;
            *G<u8>(r14) = 1;
            r0 = 1;
        }
        t9 = (u32)sub_3216CC(*G<u32>(fr + 0x88), 0x5fdaf0, 0x9c0, r3);
        t12 = (u32)sub_31CA6C(*G<u32>(fr + 0x88), 0x9c0);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(fr + 0x8c);
    *G<u32>(r5 + 0x678) = t13;
    t14 = *G<u32>(r9 + 0xc);
    r1 = t13;
    r6 = r5 + 0x678;
    r0 = t14;
    r2 = (t14 >> 7) + ((t14 >> 7) << 5);
    r3 = ((t14 >> 7) + ((t14 >> 7) << 5)) << 2;
    if ((t14 & 0x7f) != 0) {
        r3 = r3 + (((r0 & 0x7f) + 4) & 0xfffffffe);
        r0 = ((r0 & 0x7f) + 4) & 0xfffffffe;
    }
    t15 = *G<u32>(r9 + 0x14);
    r0 = t15;
    r2 = ((t15 >> 7) + ((t15 >> 7) << 5)) << 2;
    if ((t15 & 0x7f) != 0) {
        r2 = r2 + (((r0 & 0x7f) + 4) & 0xfffffffe);
        r0 = ((r0 & 0x7f) + 4) & 0xfffffffe;
    }
    t16 = (u32)sub_392B4C(r5 + 4, r1, ((r3 + r2) << 2) + 0x320, 1);
    t18 = (u32)sub_392B4C(r5 + 0x14, *G<u32>(r6) + (((r3 + r2) << 2) + 0x320), 0xd8, 1);
    t19 = (u32)sub_27E124(r5 + 4, 0x4a6544, 0x140, 1);
    t20 = *G<u32>(r9 + 8);
    t21 = *G<u32>(r9 + 0xc);
    r0 = t21;
    r3 = 0;
    r4 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r11 = 0x4a632c;
    r7 = t20 + r9;
    if (t21 > 0) {
    L_3c0488:
        t22 = *G<u32>(r11 + 0x35c);
        t23 = *G<u32>(r11 + 0x360);
        t24 = *G<u32>(r11 + 0x364);
        *G<u32>(fr + 0x18) = r4;
        *G<u32>(fr + 0x1c) = t22;
        t25 = ((((((r0 - r4) >= 0x80) ? 0x80 : (r0 - r4)) << 0x14) - 0x100000) | 0xf0000) | 0x2cc;
        *G<u32>(fr + 0x20) = t23;
        *G<u32>(fr + 0x24) = t24;
        t26 = *G<u32>(r7 + (r4 << 2));
        *G<u32>(fr + 0x24) = t25;
        *G<u32>(fr + 0x20) = t26;
        t27 = (u32)sub_27E124(r5 + 4, fr + 0x18, 0x10, fr + 0x20);
        t28 = (u32)sub_27E124(r5 + 4, (r7 + (r4 << 2)) + 4, ((((r0 - r4) >= 0x80) ? 0x80 : (r0 - r4)) << 2) - 4, 0);
        t29 = (u32)sub_392B78(r5 + 4, 8);
        t30 = *G<u32>(r9 + 0xc);
        cnd_3c0488 = t30 > (r4 + (((r0 - r4) >= 0x80) ? 0x80 : (r0 - r4)));
        r6 = (((r0 - r4) >= 0x80) ? 0x80 : (r0 - r4));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + (((r0 - r4) >= 0x80) ? 0x80 : (r0 - r4));
        r0 = t30;
        if (cnd_3c0488) goto L_3c0488;
    }
    t31 = (u32)sub_27E124(r5 + 4, 0x4a632c, 8, r3);
    t32 = *G<u32>(r9 + 0x10);
    t33 = *G<u32>(r9 + 0x14);
    r1 = 0;
    r2 = 0;
    r0 = t33;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r8 = t32 + r9;
    if (t33 > 0) {
    L_3c0534:
        t34 = *G<u32>(r11 + 0x36c);
        t35 = *G<u32>(r11 + 0x370);
        t36 = *G<u32>(r11 + 0x374);
        *G<u32>(fr + 0x18) = r6;
        *G<u32>(fr + 0x1c) = t34;
        *G<u32>(fr + 0x20) = t35;
        *G<u32>(fr + 0x24) = t36;
        *G<u32>(fr + 0x20) = *G<u32>(r8 + (r6 << 3));
        *G<u32>(fr + 0x24) = 0xf02d6 | (((((r0 - r6) >= 0x80) ? 0x80 : (r0 - r6)) << 0x14) - 0x100000);
        t38 = (u32)sub_27E124(r5 + 4, fr + 0x18, 0x10, t34);
        cnd_3c0534 = (((r0 - r6) >= 0x80) ? 0x80 : (r0 - r6)) <= 1;
        r7 = (((r0 - r6) >= 0x80) ? 0x80 : (r0 - r6));
        r1 = 0;
        r3 = 0;
        r4 = 1;
        r2 = 0;
        r14 = 0;
        r0 = t38;
        if (!(cnd_3c0534)) {
        L_3c0588:
            t39 = (u32)sub_27E124(r5 + 4, r8 + ((r6 + r4) << 3), 4, r3);
            cnd_3c0588 = r7 > (r4 + 1);
            r0 = t39;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_3c0588) goto L_3c0588;
        }
        t40 = (u32)sub_392B78(r5 + 4, 8);
        t41 = *G<u32>(r9 + 0x14);
        cnd_3c05a8 = t41 > (r6 + r7);
        r1 = 0;
        r0 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 + r7;
        if (cnd_3c05a8) goto L_3c0534;
    }
    t42 = *G<u32>(r10 + 0x18);
    t43 = *G<u32>(r10 + 0x1c);
    r0 = t43;
    r4 = 0;
    r6 = t42 + r10;
    if (t43 > 0) {
    L_3c05dc:
        t44 = *G<u32>(r11 + 0x378);
        t45 = *G<u32>(r11 + 0x37c);
        t46 = *G<u32>(r11 + 0x380);
        t47 = *G<u32>(r11 + 0x384);
        t48 = *G<u32>(r11 + 0x388);
        t49 = *G<u32>(r11 + 0x38c);
        *G<u32>(fr + 8) = t44;
        *G<u32>(fr + 0xc) = t45;
        *G<u32>(fr + 0x10) = t46;
        *G<u32>(fr + 0x14) = t47;
        *G<u32>(fr + 0x18) = t48;
        *G<u32>(fr + 0x1c) = t49;
        *G<u32>(fr + 8) = *G<u16>((r6 + ((r4 + (r4 << 2)) << 2)) + 2) & 0xff;
        t51 = *G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 0xc);
        *G<u32>(fr + 0x10) = ((t51 << 8) >> 0x18) | (*G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 0x10) << 8);
        t53 = *G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 8);
        *G<u32>(fr + 0x14) = (*G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 0xc) << 0x10) | ((t53 << 8) >> 0x10);
        t55 = *G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 4);
        *G<u32>(fr + 0x18) = (t55 & 0xffffff) | (*G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 8) << 0x18);
        t57 = (u32)sub_27E124(r5 + 4, fr + 8, 0x18, t46);
        t58 = *G<u32>(r10 + 0x1c);
        cnd_3c05dc = t58 > (r4 + 1);
        r1 = 0;
        r9 = fr + 8;
        r2 = 0;
        r3 = 0;
        r7 = t47;
        r8 = t48;
        r0 = t58;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3c05dc) goto L_3c05dc;
    }
    t60 = (u32)sub_31CC30(*G<u32>(r5 + 0x67c));
    t61 = *G<u32>(0x4a67b4);
    t62 = *G<u32>(0x4a67b8);
    t63 = *G<u32>(0x4a67c4);
    t64 = *G<u32>(0x4a67c8);
    r0 = ((t60 & 0xfffffff0) >> 4) << 1;
    r1 = (t60 - (t60 & 0xfffffff0)) & 0xfffffff;
    r2 = t61;
    r14 = 0;
    r4 = t60 & 0xfffffff0;
    r7 = r5 + 4;
    r3 = (t60 & 0xfffffff0) >> 4;
    r12 = t62;
    r6 = 0;
    r8 = t63;
    r9 = t64;
    goto L_3c06c4;
L_3c06c4:
    *G<u32>(fr + 0x74) = r0;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 0x18) = r6;
    *G<u32>(fr + 0xc) = r0;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r12;
    *G<u32>(fr + 0x1c) = r1;
    *G<u32>(fr + 0x20) = r8;
    *G<u32>(fr + 0x24) = r9;
    t65 = (u32)sub_27E124(r7, fr + 0xc, 0x1c, fr + 0xc);
    t66 = (u32)sub_27E124(r7, 0x4a671c, 0x94, 0);
    t67 = *G<u32>(0x4a66cc);
    t68 = *G<u32>(0x4a66d0);
    t69 = *G<u32>(0x4a66bc);
    t70 = *G<u32>(0x4a66c0);
    t71 = *G<u32>(0x4a66c4);
    t72 = *G<u32>(0x4a66c8);
    *G<u32>(fr + 0x1c) = t68;
    *G<u32>(fr + 0x18) = t67;
    *G<u32>(fr + 8) = t69;
    *G<u32>(fr + 0xc) = t70;
    *G<u32>(fr + 0x10) = t71;
    *G<u32>(fr + 0x14) = t72;
    *G<u32>(fr + 0x18) = (*G<u32>(r10 + 8) | 0x7f000000) | 0xff0000;
    t74 = (u32)sub_27E124(r5 + 4, fr + 8, 0x18, t71);
    *G<u32>(fr + 0x20) = r6;
    *G<u32>(fr + 0x24) = r6;
    r3 = 0x1f1f1f1f;
    r0 = 0;
    r2 = fr + 0x6c;
    r1 = 0;
    r14 = 0;
    r7 = fr + 4;
L_3c075c:
    *G<u8>(r2 + r0) = r6;
    *G<u32>(r7 + (r0 << 2)) = r3;
    cnd_3c075c = (r0 + 1) < 7;
    r1 = r7 + (r0 << 2);
    r0 = r0 + 1;
    if (cnd_3c075c) goto L_3c075c;
    t75 = *G<u32>(r10 + 0x28);
    t76 = *G<u32>(r10 + 0x2c);
    r0 = t76;
    r1 = 0;
    r8 = t75 + r10;
    r14 = (((t76 > 7) || (t76 > 0)) ? 1 : r14);
    if (!((t76 <= 7) && (t76 <= 0))) {
    L_3c0794:
        t77 = *G<u16>(r8 + (r1 << 3));
        r0 = r8 + (r1 << 3);
        r3 = t77;
        if (t77 != 9) {
            *G<u8>(r2 + *G<u16>(r0 + 2)) = r14;
            t79 = *G<u16>(r0);
            t80 = *G<u16>(r0 + 4);
            t81 = *G<u16>(r0 + 2);
            *G<u8>((fr + 0x20) + t79) = t80;
            t82 = *G<u8>(0x4a6334 + t79);
            r3 = t80;
            r9 = r7 + (t81 << 2);
            r12 = t82;
            r11 = 0x4a6334;
            if ((t80 & 1) != 0) {
                *G<u8>(r9) = r12;
                r3 = r12 + 1;
                r12 = (r12 + 1) & 0xff;
            }
            t83 = *G<u16>(r0 + 4);
            r3 = t83;
            if ((t83 & 2) != 0) {
                *G<u8>(r9 + 1) = r12;
                r3 = r12 + 1;
                r12 = (r12 + 1) & 0xff;
            }
            t84 = *G<u16>(r0 + 4);
            r3 = t84;
            if ((t84 & 4) != 0) {
                *G<u8>(r9 + 2) = r12;
                r3 = r12 + 1;
                r12 = (r12 + 1) & 0xff;
            }
            t85 = *G<u16>(r0 + 4);
            if ((t85 & 8) != 0) { *G<u8>(r9 + 3) = r12; }
            r0 = t85;
        }
        t86 = *G<u32>(r10 + 0x2c);
        cnd_3c081c = ((t86 > 7) ? 7 : t86) > (r1 + 1);
        r0 = ((t86 > 7) ? 7 : t86);
        r1 = r1 + 1;
        if (cnd_3c081c) goto L_3c0794;
    }
    t87 = (u32)(s32)*G<s8>(fr + 0x6c);
    r12 = t87;
    r0 = 0;
    r1 = r2 - 1;
    r3 = 3;
    r2 = 0;
L_3c0848:
    t88 = (u32)(s32)*G<s8>(r1 + 2);
    t89 = (u32)(s32)*G<s8>(r1 + 3);
    cnd_3c0848 = r3 != 1;
    r1 = r1 + 2;
    r0 = ((r12 != 0) ? (r0 + 1) : r0);
    r2 = ((t88 != 0) ? (r2 + 1) : r2);
    r3 = r3 - 1;
    r12 = t89;
    if (cnd_3c0848) goto L_3c0848;
    t90 = *G<u8>(fr + 0x72);
    t91 = *G<float>(0x4a66d4);
    t92 = *G<float>(0x4a66d8);
    t93 = *G<float>(0x4a66dc);
    t94 = *G<float>(0x4a66e0);
    t95 = *G<float>(0x4a66e4);
    t96 = *G<float>(0x4a66e8);
    t97 = *G<float>(0x4a66ec);
    t98 = *G<float>(0x4a66f0);
    *G<float>(fr + 0x30) = t91;
    *G<float>(fr + 0x34) = t92;
    *G<float>(fr + 0x38) = t93;
    *G<float>(fr + 0x3c) = t94;
    *G<float>(fr + 0x40) = t95;
    *G<float>(fr + 0x44) = t96;
    *G<float>(fr + 0x48) = t97;
    *G<float>(fr + 0x4c) = t98;
    t99 = *G<u32>(0x4a66f4);
    t100 = *G<u32>(0x4a66f8);
    t101 = *G<u32>(0x4a66fc);
    t102 = *G<u32>(0x4a6700);
    t103 = *G<u32>(0x4a6704);
    t104 = *G<u32>(0x4a6708);
    *G<u32>(fr + 0x50) = t99;
    *G<u32>(fr + 0x54) = t100;
    *G<u32>(fr + 0x58) = t101;
    *G<u32>(fr + 0x5c) = t102;
    *G<u32>(fr + 0x60) = t103;
    *G<u32>(fr + 0x64) = t104;
    t105 = *G<u16>(r10 + 0x12);
    *G<u32>(fr + 0x38) = ((t90 != 0) ? ((r0 + r2) + 1) : (r0 + r2)) - 1;
    *G<u32>(fr + 0x50) = ((t90 != 0) ? ((r0 + r2) + 1) : (r0 + r2)) - 1;
    *G<u32>(fr + 0x30) = t105;
    *G<u32>(fr + 0x60) = ((t90 != 0) ? ((r0 + r2) + 1) : (r0 + r2));
    *G<u32>(fr + 0x58) = ((t90 != 0) ? ((r0 + r2) + 1) : (r0 + r2)) - 1;
    t106 = (u32)sub_27E124(r5 + 4, fr + 0x30, 0x38, t101);
    *G<u32>(fr + 0x2c) = *G<u32>(0x4a6340);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 4);
    t109 = (u32)sub_27E124(r5 + 4, fr + 0x28, 8, 0);
    t110 = (u32)sub_27E124(r5 + 4, r7 + 4, 0x18, 0);
    t111 = *G<u8>(fr + 0x20);
    t112 = *G<u8>(fr + 0x22);
    t113 = (((t111 & 2) != 0) ? ((((t111 & 1) != 0) ? 1 : 0) + 1) : (((t111 & 1) != 0) ? 1 : 0));
    t114 = (((t111 & 8) != 0) ? ((((t111 & 4) != 0) ? (t113 + 1) : t113) + 1) : (((t111 & 4) != 0) ? (t113 + 1) : t113));
    t115 = *G<u8>(fr + 0x27);
    if (t115 == 0) { t116 = *G<u8>(fr + 0x21); }
    t117 = (((t115 != 0) || (((t115 == 0) ? t116 : t115) != 0)) ? 1 : ((t115 == 0) ? t116 : t115));
    t118 = *G<u8>(fr + 0x23);
    t119 = *G<u8>(fr + 0x25);
    t120 = (((s32)t114 < (s32)3) ? 0 : (((s32)t114 >= (s32)3) ? 1 : t114)) | (((t112 == 0) ? 0 : 1) << 1);
    t121 = t120 | (((t118 == 0) ? 0 : ((t118 != 0) ? 1 : ((t112 == 0) ? 0 : 1))) << 8);
    t122 = *G<u8>(fr + 0x26);
    t123 = ((t119 != 0) ? 1 : ((t118 == 0) ? 0 : ((t118 != 0) ? 1 : ((t112 == 0) ? 0 : 1))));
    t124 = *G<u8>(fr + 0x24);
    t125 = (t121 | (((t119 == 0) ? 0 : t123) << 9)) | (((t122 == 0) ? 0 : ((t122 != 0) ? 1 : ((t119 == 0) ? 0 : t123))) << 0xa);
    t126 = *G<u32>(0x4a6710);
    t127 = *G<u32>(0x4a6718);
    t128 = (0x10700 & ((t125 | (((t124 != 0) ? 1 : t124) << 0x10)) | (t117 << 0x18))) != 0;
    t129 = ((t128 != 0) ? 1 : (0x10700 & ((t125 | (((t124 != 0) ? 1 : t124) << 0x10)) | (t117 << 0x18))));
    *G<u32>(fr + 0x28) = t129;
    *G<u32>(fr + 0x2c) = t126;
    *G<u32>(fr + 0x30) = (t125 | (((t124 != 0) ? 1 : t124) << 0x10)) | (t117 << 0x18);
    *G<u32>(fr + 0x34) = t127;
    t130 = (u32)sub_27E124(r5 + 4, fr + 0x28, 0x10, t127);
    t131 = (u32)sub_27E124(r5 + 4, 0x4a6434, 0x90, 0);
    *G<u32>(r5 + 0x680) = r4;
    t132 = *G<u32>(0x4a67c4);
    t133 = *G<u32>(0x4a67c8);
    t134 = *G<u32>(0x4a67b4);
    t135 = *G<u32>(0x4a67b8);
    *G<u32>(fr + 0x1c) = t133;
    *G<u32>(fr + 0x18) = t132;
    *G<u32>(fr + 8) = t134;
    *G<u32>(fr + 0xc) = t135;
    t136 = *G<u32>(fr + 0x74);
    *G<u32>(fr + 0x10) = r6;
    *G<u32>(fr + 4) = t136;
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0);
    t138 = (u32)sub_27E124(r5 + 0x14, fr + 4, 0x1c, t132);
    t139 = (u32)sub_27E124(r5 + 0x14, 0x4a671c, 0x94, 0);
    t140 = (u32)sub_27E124(r5 + 0x14, 0x4a64c4, 0x28, 0);
    *G<u32>(r5 + 0x28) = 0x80000000;
    *G<u32>(r5 + 0x2c) = 0xf02c0;
    *G<float>(r5 + 0x74) = f16;
    *G<float>(r5 + 0x78) = f16;
    *G<float>(r5 + 0x7c) = f16;
    *G<float>(r5 + 0x80) = f16;
    *G<u32>(r5 + 0x88) = 0x80000006;
    *G<u32>(r5 + 0x8c) = 0xf02c0;
    *G<u32>(r5 + 0x238) = 0x80000020;
    *G<u32>(r5 + 0x23c) = 0xf02c0;
    *G<u32>(r5 + 0x448) = 0x80000040;
    *G<u32>(r5 + 0x44c) = 0xf02c0;
    return 0x80000040;
}

// 0x3c0b24: machine-generated draft
// not decompiled yet: sub_27DDF0, sub_27E150, sub_31C1A4, sub_31CA6C, sub_331D94
GFUNC(0x3c0b24, u32, sub_3C0B24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t110{}, t111{}, t113{}, t114{}, t116{}, t117{}, t123{}, t124{}, t129{}, t13{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t17{}, t18{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t63{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t81{}, t84{}, t85{}, t86{}, t87{}, t88{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t118{}, t119{}, t120{}, t121{}, t125{}, t126{}, t127{}, t128{}, t44{}, t45{}, t46{}, t47{}, t59{}, t60{}, t61{}, t62{};
    bool cnd_3c0c38{}, cnd_3c0c44{}, cnd_3c1184{}, cnd_3c11e4{}, cnd_3c120c{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    t2 = *G<u32>(*G<u32>(fr + 0x60) + 0x44);
    t3 = *G<u16>(t2 + 4);
    t4 = *G<u16>(t2 + 6);
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x24) = 0;
    *G<u8>(t2 + 8) = 1;
    r5 = r0;
    r1 = 0;
    r4 = 1;
    r8 = t2;
    r11 = ((t3 > t4) ? t4 : t3);
    r0 = t4;
    if (((t3 > t4) ? t4 : t3) != 0) {
        *G<u32>(fr + 0x30) = r5 + 0x400;
        *G<float>(r5 + 0x658) = 0.0f;
        *G<u8>(r5 + 0x690) = 0;
        *G<u32>(r5 + 0x278) = 0x80000023;
        *G<u32>(r5 + 0x27c) = 0xf02c0;
        t5 = *G<u32>(r8 + 0x1c);
        t7 = (u32)sub_31C1A4(*G<u32>(r8 + 0x10) + (t5 << 2), 0x4a6354, 0x60, r3);
        *G<u32>(r8 + 0x1c) = *G<u32>(r8 + 0x1c) + 0x18;
        *G<u32>(fr + 0x28) = *G<u32>(*G<u32>(fr + 0x60) + 0x18);
        *G<u32>(fr + 0x2c) = *G<u32>(*G<u32>(fr + 0x60) + 0x1c);
        t13 = *G<u32>(fr + 0x60);
        t14 = *G<u8>(r5 + 0x27);
        t15 = *G<u32>(r5 + 0x674);
        t17 = (u32)sub_27E150(t15 + (t14 << 4), fr + 0x28, *G<u8>(t13 + 0x20));
        t18 = *G<u8>(r5 + 0x27);
        *G<float>(*G<u32>(fr + 0x30) + 0x264) = (float)(t18 + 3);
        *G<u8>(r5 + 0x27) = *G<u8>(r5 + 0x27) + 4;
        *G<u8>(r5 + 0x690) = r4;
        t21 = *G<u32>(r8 + 0xc);
        r0 = (r11 + 7) & 0xfffeffff;
        f0 = (float)(t18 + 3);
        r1 = ((r11 + 7) & 0xfffeffff) >> 3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t21;
        if ((s32)(((r11 + 7) & 0xfffeffff) >> 3) > (s32)0) {
            r0 = r6 + r1;
            if ((r1 & 1) != 0) {
                *G<u8>(r0 - 1) = 0;
                r2 = 0;
                r0 = r0 - 1;
            }
            cnd_3c0c38 = (u32)((s32)r1 >> 1) == 0;
            r2 = (((u32)((s32)r1 >> 1) != 0) ? 0 : r2);
            r1 = (u32)((s32)r1 >> 1);
            if (!(cnd_3c0c38)) {
            L_3c0c44:
                *G<u8>(r0 - 1) = r2;
                *G<u8>(r0 - 2) = r2;
                cnd_3c0c44 = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 - 2;
                if (cnd_3c0c44) goto L_3c0c44;
            }
        }
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0x34) = 0;
        *G<u32>(fr + 0x44) = 0xffffffff;
        *G<u32>(fr + 0x20) = 0xffffffff;
        *G<u32>(fr + 0x38) = 0;
        *G<u32>(fr + 0x3c) = r8 + 0x28;
        *G<u32>(fr + 0x18) = 0;
        if (r11 > 0) { *G<u32>(fr + 0x40) = ((r11 > 0) ? (r5 + 0x670) : 0); }
        r0 = ((r11 > 0) ? (r5 + 0x670) : 0);
        if (r11 > 0) {
        L_3c0c94:
            r4 = *G<u32>(fr + 0x38);
        L_3c0c98:
            t23 = *G<u8>(r6 + (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3));
            t24 = (lsrr(t23, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8))) & 1) != 0;
            r0 = lsrr(t23, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
            r1 = t23;
            r4 = ((t24 != 0) ? (r4 + 1) : r4);
            if (t24 != 0) goto L_3c0c98;
            *G<u32>(fr + 0x38) = r4 + 1;
            t25 = *G<u32>(fr + 0x3c);
            t26 = *G<u32>(fr + 4);
            t28 = *G<u32>(*G<u32>((t25 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x28) + 8);
            r1 = t26;
            r0 = t28;
            r9 = t25 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2);
            if (t26 != t28) {
                *G<u32>(fr + 4) = r0;
                t29 = *G<u32>(fr + 0x18);
                if (t29 != 0) { t30 = *G<u8>(r5 + 0x24); }
                r0 = ((t29 != 0) ? t30 : t29);
                if (!((t29 == 0) || (((t29 != 0) ? t30 : t29) == 0))) {
                    t31 = (u32)sub_27DDF0(r5, r8);
                    r1 = 0;
                    r0 = t31;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t33 = *G<u8>(*G<u32>(r9 + 0x28) + 0x10);
                t34 = *G<u32>(fr + 0x44);
                r0 = t34;
                r7 = t33;
                if (t33 != t34) {
                    t35 = *G<u32>(fr + 0x44);
                    t36 = (((r7 != 0xb) && (r7 != 8)) ? 0 : (((r7 == 0xb) || (r7 == 8)) ? 1 : r0));
                    r1 = t35;
                    r0 = t36;
                    if ((t35 + 1) == 0) goto L_3c0ddc;
                    t37 = (((r1 != 0xb) && (r1 != 8)) ? 0 : (((r1 == 0xb) || (r1 == 8)) ? 1 : r1));
                    r1 = t37;
                    if (t37 != r0) {
                        t38 = *G<u32>(r8 + 0x1c);
                        t40 = (u32)sub_31C1A4(*G<u32>(r8 + 0x10) + (t38 << 2), ((r0 == 0) ? 0x4a63b4 : ((r0 != 0) ? 0x4a63c4 : r1)), 0x10, t38);
                        t41 = *G<u32>(r8 + 0x1c);
                        *G<u32>(r8 + 0x1c) = t41 + 4;
                        r3 = 0;
                        r0 = t41 + 4;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                    }
                    t42 = *G<u32>(r8 + 0x1c);
                    t43 = *G<u32>(r8 + 0x10);
                    t44 = *G<float>(0x4a6344);
                    t45 = *G<float>(0x4a6348);
                    t46 = *G<float>(0x4a634c);
                    t47 = *G<float>(0x4a6350);
                    *G<float>(t43 + (t42 << 2)) = t44;
                    *G<float>((t43 + (t42 << 2)) + 4) = t45;
                    *G<float>((t43 + (t42 << 2)) + 8) = t46;
                    *G<float>((t43 + (t42 << 2)) + 0xc) = t47;
                    *G<u32>(r8 + 0x1c) = t42 + 4;
                    r0 = t43 + (t42 << 2);
                    r2 = t42;
                    r1 = t42 + 4;
                    f0 = t44;
                    f1 = t45;
                    f2 = t46;
                    f3 = t47;
                L_3c0da4:
                    t48 = *G<u32>(r8 + 0x10);
                    t49 = *G<u32>(r8 + 0x1c);
                    *G<u32>(fr + 0x44) = r7;
                    *G<u32>(t48 + (t49 << 2)) = r7;
                    t50 = *G<u32>(r8 + 0x1c);
                    t51 = *G<u32>(r8 + 0x10);
                    *G<u32>(t51 + (4 + (t50 << 2))) = 0xf008e;
                    t52 = *G<u32>(r8 + 0x1c);
                    *G<u32>(r8 + 0x1c) = t52 + 2;
                    r3 = t50;
                    r12 = t49;
                    r0 = t52 + 2;
                    r2 = 4 + (t50 << 2);
                    r1 = t51;
                    goto L_3c0e2c;
                L_3c0ddc:
                    t53 = *G<u32>(r8 + 0x1c);
                    t55 = (u32)sub_31C1A4(*G<u32>(r8 + 0x10) + (t53 << 2), ((r0 == 0) ? 0x4a63d4 : ((r0 != 0) ? 0x4a6404 : r1)), 0x30, t53);
                    t56 = *G<u32>(r8 + 0x1c);
                    *G<u32>(r8 + 0x1c) = t56 + 0xc;
                    r3 = 0;
                    r0 = t56 + 0xc;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    goto L_3c0da4;
                }
                t57 = *G<u32>(r8 + 0x1c);
                t58 = *G<u32>(r8 + 0x10);
                t59 = *G<float>(0x4a6344);
                t60 = *G<float>(0x4a6348);
                t61 = *G<float>(0x4a634c);
                t62 = *G<float>(0x4a6350);
                *G<float>(t58 + (t57 << 2)) = t59;
                *G<float>((t58 + (t57 << 2)) + 4) = t60;
                *G<float>((t58 + (t57 << 2)) + 8) = t61;
                *G<float>((t58 + (t57 << 2)) + 0xc) = t62;
                *G<u32>(r8 + 0x1c) = t57 + 4;
                r0 = t58 + (t57 << 2);
                r2 = t57;
                r1 = t57 + 4;
                f0 = t59;
                f1 = t60;
                f2 = t61;
                f3 = t62;
            L_3c0e2c:
                t63 = *G<u32>(r8 + 0x10);
                *G<u32>(t63 + (*G<u32>(r8 + 0x1c) << 2)) = 0x11001;
                t65 = *G<u32>(r8 + 0x1c);
                *G<u32>(*G<u32>(r8 + 0x10) + (4 + (t65 << 2))) = 0x40080;
                t67 = *G<u32>(r8 + 0x1c);
                t68 = *G<u32>(r8 + 0x10);
                t69 = *G<u32>(fr + 4);
                *G<u32>(r8 + 0x1c) = t67 + 2;
                *G<u32>(t68 + ((t67 + 2) << 2)) = t69;
                t70 = *G<u32>(r8 + 0x1c);
                *G<u32>(*G<u32>(r8 + 0x10) + (4 + (t70 << 2))) = 0xf0085;
                t72 = *G<u32>(r8 + 0x1c);
                *G<u32>(r8 + 0x1c) = t72 + 2;
                t73 = *G<u32>(r9 + 0x28);
                t74 = *G<u32>(fr + 0x34);
                t75 = *G<u32>(t73 + 0xc);
                r1 = t74;
                r2 = t72 + 2;
                r0 = t75;
                r7 = 4;
                if (t75 != t74) {
                    *G<u32>(fr + 0x34) = r0;
                    t76 = *G<u32>(r8 + 0x10);
                    *G<u32>(t76 + (r2 << 2)) = r0;
                    t77 = *G<u32>(r8 + 0x1c);
                    *G<u32>(*G<u32>(r8 + 0x10) + (r7 + (t77 << 2))) = 0xf0082;
                    t79 = *G<u32>(r8 + 0x1c);
                    *G<u32>(r8 + 0x1c) = t79 + 2;
                    r12 = t76;
                    r3 = 0xf0082;
                    r1 = r7 + (t77 << 2);
                    r0 = t79 + 2;
                }
                t81 = *G<u32>(*G<u32>(r9 + 0x28) + 4);
                t84 = vcall(t81, 25, *G<u32>(*G<u32>(t81) + 0x64), r2, r3);
                t85 = *G<u32>(fr + 0x20);
                r0 = t84;
                r1 = t85;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t85 != t84) {
                    t86 = *G<u32>(r8 + 0x10);
                    t87 = *G<u32>(r8 + 0x1c);
                    *G<u32>(fr + 0x20) = r0;
                    *G<u32>(t86 + (t87 << 2)) = r0;
                    r2 = t86;
                    r12 = t87;
                    r3 = 0xf0083;
                    goto L_3c0f3c;
                L_3c0f3c:
                    t88 = *G<u32>(r8 + 0x1c);
                    *G<u32>(*G<u32>(r8 + 0x10) + (r7 + (t88 << 2))) = r3;
                    t90 = *G<u32>(r8 + 0x1c);
                    *G<u32>(r8 + 0x1c) = t90 + 2;
                    r1 = r7 + (t88 << 2);
                    r0 = t90 + 2;
                }
            }
            if (r4 < r11) {
            L_3c0f60:
                t91 = *G<u8>(r6 + (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3));
                t92 = (lsrr(t91, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8))) & 1) != 0;
                r0 = lsrr(t91, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
                r1 = (r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8;
                r9 = r6 + (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3);
                r10 = r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8);
                if (t92 == 0) {
                    t93 = *G<u32>(fr + 0x3c);
                    t94 = *G<u32>(fr + 4);
                    t96 = *G<u32>(*G<u32>((t93 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x28) + 8);
                    r0 = t96;
                    r1 = (r4 + (r4 << 1)) + (r4 << 3);
                    r2 = t94;
                    if (t96 == t94) {
                        t97 = *G<u32>(fr + 0x28);
                        t98 = ((t97 << 0x18) | (((t97 << 0x10) >> 0x18) << 0x10)) | (((t97 << 8) >> 0x18) << 8);
                        t99 = *G<u32>((r8 + (r1 << 2)) + 0x38);
                        t100 = ((t99 << 0x18) | (((t99 << 0x10) >> 0x18) << 0x10)) | (((t99 << 8) >> 0x18) << 8);
                        r0 = t100 | (t99 >> 0x18);
                        r7 = (r8 + (r1 << 2)) + 0x28;
                        r2 = t100;
                        r3 = (t99 << 0x18) | (((t99 << 0x10) >> 0x18) << 0x10);
                        r12 = t99;
                        r1 = t98 | (t97 >> 0x18);
                        if ((t98 | (t97 >> 0x18)) == (t100 | (t99 >> 0x18))) {
                            t101 = *G<u32>(fr + 0x2c);
                            t102 = ((t101 << 0x18) | (((t101 << 0x10) >> 0x18) << 0x10)) | (((t101 << 8) >> 0x18) << 8);
                            t103 = *G<u32>(r7 + 0x14);
                            t104 = ((t103 << 0x18) | (((t103 << 0x10) >> 0x18) << 0x10)) | (((t103 << 8) >> 0x18) << 8);
                            r0 = t104 | (t103 >> 0x18);
                            r2 = t104;
                            r3 = (t103 << 0x18) | (((t103 << 0x10) >> 0x18) << 0x10);
                            r1 = t102 | (t101 >> 0x18);
                            if ((t102 | (t101 >> 0x18)) == (t104 | (t103 >> 0x18))) goto L_3c10a8;
                        }
                        *G<u32>(fr + 0x28) = r12;
                        t105 = *G<u32>(r7 + 0x14);
                        t106 = *G<u32>(fr + 0x60);
                        *G<u32>(fr + 0x2c) = t105;
                        t107 = *G<u8>(r5 + 0x27);
                        t108 = *G<u32>(r5 + 0x674);
                        t110 = (u32)sub_27E150(t108 + (t107 << 4), fr + 0x28, *G<u8>(t106 + 0x20));
                        t111 = *G<u8>(r5 + 0x27);
                        *G<float>(*G<u32>(fr + 0x30) + 0x264) = (float)(t111 + 3);
                        t113 = *G<u8>(r5 + 0x27);
                        *G<u8>(r5 + 0x27) = t113 + 4;
                        *G<u8>(r5 + 0x690) = 1;
                        r0 = t113 + 4;
                        r2 = 1;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = (float)(t111 + 3);
                    L_3c10a8:
                        t114 = *G<u8>(r5 + 0x26);
                        *G<float>(*G<u32>(fr + 0x30) + 0x260) = (float)t114;
                        t116 = *G<u8>(r5 + 0x26);
                        t117 = *G<u32>(r5 + 0x670);
                        t118 = *G<float>(r7 + 0x18);
                        t119 = *G<float>(r7 + 0x1c);
                        t120 = *G<float>(r7 + 0x20);
                        t121 = *G<float>(r7 + 0x24);
                        *G<u8>(r5 + 0x26) = (t116 + 1) & 0xff;
                        *G<float>(t117 + (t114 << 4)) = t118;
                        *G<float>((t117 + (t114 << 4)) + 4) = t119;
                        *G<float>((t117 + (t114 << 4)) + 8) = t120;
                        *G<float>((t117 + (t114 << 4)) + 0xc) = t121;
                        *G<float>(*G<u32>(fr + 0x30) + 0x25c) = (float)((t116 + 1) & 0xff);
                        t123 = *G<u32>(fr + 0x40);
                        t124 = *G<u8>(r5 + 0x26);
                        t125 = *G<float>(r7);
                        t126 = *G<float>(r7 + 4);
                        t127 = *G<float>(r7 + 8);
                        t128 = *G<float>(r7 + 0xc);
                        t129 = *G<u32>(t123);
                        *G<u8>(r5 + 0x26) = t124 + 1;
                        *G<float>(t129 + (((t116 + 1) & 0xff) << 4)) = t125;
                        *G<float>((t129 + (((t116 + 1) & 0xff) << 4)) + 4) = t126;
                        *G<float>((t129 + (((t116 + 1) & 0xff) << 4)) + 8) = t127;
                        *G<float>((t129 + (((t116 + 1) & 0xff) << 4)) + 0xc) = t128;
                        *G<u8>(r9) = (*G<u8>(r9) & ~lslr(1, r10)) | lslr(1, r10);
                        t131 = *G<u32>(fr + 0x30);
                        t132 = *G<u8>(r5 + 0x24);
                        t133 = *G<u32>(r5 + 0x668);
                        t134 = *G<u32>(t131 + 0x258);
                        t135 = *G<u32>(t131 + 0x25c);
                        t136 = *G<u32>(t131 + 0x260);
                        t137 = *G<u32>(t131 + 0x264);
                        t138 = *G<u32>(fr + 0x18);
                        *G<u32>(fr + 0x18) = t138 + 1;
                        *G<u32>(t133 + (t132 << 4)) = t134;
                        *G<u32>((t133 + (t132 << 4)) + 4) = t135;
                        *G<u32>((t133 + (t132 << 4)) + 8) = t136;
                        *G<u32>((t133 + (t132 << 4)) + 0xc) = t137;
                        t139 = *G<u8>(r5 + 0x24);
                        *G<u8>(r5 + 0x24) = (t139 + 1) & 0xff;
                        if (((t139 + 1) & 0xff) <= 0x19) { t140 = *G<u8>(r5 + 0x26); }
                        t141 = (((t139 + 1) & 0xff) <= 0x19) && (((((t139 + 1) & 0xff) <= 0x19) ? t140 : ((t139 + 1) & 0xff)) <= 0x1e);
                        if (t141 != 0) { t142 = *G<u8>(r5 + 0x27); }
                        t143 = ((t141 != 0) ? t142 : ((((t139 + 1) & 0xff) <= 0x19) ? t140 : ((t139 + 1) & 0xff)));
                        t144 = (((t139 + 1) & 0xff) <= 0x19) && (((((t139 + 1) & 0xff) <= 0x19) ? t140 : ((t139 + 1) & 0xff)) <= 0x1e);
                        t145 = ((t144 != 0) ? (t143 <= 0x18) : ((((t139 + 1) & 0xff) <= 0x19) && (((((t139 + 1) & 0xff) <= 0x19) ? t140 : ((t139 + 1) & 0xff)) <= 0x1e)));
                        r3 = t134;
                        r0 = t143;
                        r1 = t132;
                        f0 = t125;
                        r2 = t138 + 1;
                        f1 = t126;
                        f2 = t127;
                        f3 = t128;
                        r7 = t135;
                        r9 = t136;
                        r12 = t137;
                        if (t145 == 0) {
                            t146 = (u32)sub_27DDF0(r5, r8);
                            r1 = 0;
                            r0 = t146;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
                cnd_3c1184 = (r4 + 1) < r11;
                r4 = r4 + 1;
                if (cnd_3c1184) goto L_3c0f60;
            }
            t147 = *G<u32>(fr + 0x18);
            r0 = t147;
            if (t147 < r11) goto L_3c0c94;
        }
        t148 = *G<u8>(r5 + 0x24);
        r0 = t148;
        if (t148 != 0) {
            t149 = (u32)sub_27DDF0(r5, r8);
            r1 = 0;
            r0 = t149;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t150 = *G<u8>(r8 + 9);
        *G<u8>(r5 + 0x27) = 0;
        r0 = t150;
        r1 = 0;
        if ((t150 & 2) != 0) {
            t151 = *G<u32>(r8 + 0x1c);
            t152 = *G<u32>(r8 + 0x10);
            r2 = 8 + (t151 << 2);
            r0 = t152 + (t151 << 2);
            r3 = 8;
            if (((8 + (t151 << 2)) & 0xf) != 0) {
                cnd_3c11e4 = (s32)(4 - ((r2 << 0x1c) >> 0x1e)) <= (s32)0;
                r12 = 4 - ((r2 << 0x1c) >> 0x1e);
                r2 = (r2 << 0x1c) >> 0x1e;
                if (!(cnd_3c11e4)) {
                    if ((r12 & 1) != 0) { *G<u32>(r0) = r1; }
                    r2 = (((r12 & 1) != 0) ? r0 : (r0 - 4));
                    r3 = (u32)((s32)r12 >> 1);
                    if ((u32)((s32)r12 >> 1) != 0) {
                    L_3c120c:
                        *G<u32>(r2 + 4) = r1;
                        *G<u32>(r2 + 8) = r1;
                        cnd_3c120c = r3 != 1;
                        r3 = r3 - 1;
                        r2 = r2 + 8;
                        if (cnd_3c120c) goto L_3c120c;
                    }
                    r0 = r0 + (r12 << 2);
                }
            }
            t153 = (u32)sub_331D94(r0, 1);
            t154 = *G<u32>(r8 + 0x10);
            *G<u32>(r8 + 0x1c) = (u32)((s32)(t153 - t154) >> 2);
            t155 = (u32)sub_31CA6C(t154, (u32)((s32)(t153 - t154) >> 2) << 2);
            r1 = 0;
            r0 = t155;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x3c12d4: machine-generated draft
GFUNC(0x3c12d4, u32, sub_3C12D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>((r0 + (t1 << 2)) + 0x14);
    r1 = t2;
    r2 = (r0 + (t1 << 2)) + 8;
    r0 = ((t2 >> 7) + ((t2 >> 7) << 5)) << 2;
    if ((t2 & 0x7f) != 0) {
        r0 = r0 + (((r1 & 0x7f) + 4) & 0xfffffffe);
        r1 = ((r1 & 0x7f) + 4) & 0xfffffffe;
    }
    t3 = *G<u32>(r2 + 0x14);
    r1 = t3;
    r2 = ((t3 >> 7) + ((t3 >> 7) << 5)) << 2;
    if ((t3 & 0x7f) != 0) {
        r2 = r2 + (((r1 & 0x7f) + 4) & 0xfffffffe);
        r1 = ((r1 & 0x7f) + 4) & 0xfffffffe;
    }
    return ((r0 + r2) << 2) + 0x3f8;
}

// 0x3c1340: machine-generated draft
GFUNC(0x3c1340, u32, sub_3C1340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x54cc90);
    *G<u32>(t1) = 0x80000023;
    *G<u32>(t1 + 4) = 0xf02c0;
    *G<u32>(0x54cc90) = t1 + 8;
    *G<u32>(t1 + 8) = *G<u32>(r0);
    *G<u32>(t1 + 0xc) = 0xff02c1;
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r0 + 8);
    t5 = *G<float>(r0 + 0xc);
    t6 = *G<float>(r0 + 0x10);
    t7 = *G<float>(r0 + 0x14);
    t8 = *G<float>(r0 + 0x18);
    t9 = *G<float>(r0 + 0x1c);
    t10 = *G<float>(r0 + 0x20);
    *G<float>(t1 + 0x10) = t3;
    *G<float>(t1 + 0x14) = t4;
    *G<float>(t1 + 0x18) = t5;
    *G<float>(t1 + 0x1c) = t6;
    *G<float>(t1 + 0x20) = t7;
    *G<float>(t1 + 0x24) = t8;
    *G<float>(t1 + 0x28) = t9;
    *G<float>(t1 + 0x2c) = t10;
    t11 = *G<float>(r0 + 0x24);
    t12 = *G<float>(r0 + 0x28);
    t13 = *G<float>(r0 + 0x2c);
    t14 = *G<float>(r0 + 0x30);
    t15 = *G<float>(r0 + 0x34);
    t16 = *G<float>(r0 + 0x38);
    t17 = *G<float>(r0 + 0x3c);
    t18 = *G<float>(r0 + 0x40);
    *G<float>(t1 + 0x30) = t11;
    *G<float>(t1 + 0x34) = t12;
    *G<float>(t1 + 0x38) = t13;
    *G<float>(t1 + 0x3c) = t14;
    *G<float>(t1 + 0x40) = t15;
    *G<float>(t1 + 0x44) = t16;
    *G<float>(t1 + 0x48) = t17;
    *G<float>(t1 + 0x4c) = t18;
    *G<u32>(0x54cc90) = t1 + 0x50;
    return r0 + 0x24;
}

// 0x3c13ac: machine-generated draft
// not decompiled yet: sub_281910, sub_2D0B60
GFUNC(0x3c13ac, u32, sub_3C13AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t2{};
    if (*G<u8>(r0 + 0x24) != 0) { t2 = (u32)sub_281910(r0); }
    r5 = r1;
    r4 = r0;
    if ((r1 & 1) == 0) {
        return sub_2D0B60(r0 + 0x14, 0, r2, r3);
    }
    return r0;
}

// 0x3c13d4: machine-generated draft
// not decompiled yet: sub_2D0B60
GFUNC(0x3c13d4, u32, sub_3C13D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if ((r1 & 1) == 0) {
        return sub_2D0B60(r0 + 0x14, 0, r2, r3);
    }
    return r0;
}

// 0x3c1434: machine-generated draft
// not decompiled yet: sub_2D0B60
GFUNC(0x3c1434, u32, sub_3C1434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t6{};
    float t2{}, t3{}, t4{}, t5{};
    r4 = r0;
    r5 = 0;
    if ((r1 & 1) == 0) {
        t1 = *G<u32>(0x54cc90);
        *G<u32>(t1 + 4) = 0x2006f;
        *G<u32>(t1) = r5;
        t2 = *G<float>(0x4a6344);
        t3 = *G<float>(0x4a6348);
        t4 = *G<float>(0x4a634c);
        t5 = *G<float>(0x4a6350);
        *G<float>(t1 + 8) = t2;
        *G<float>(t1 + 0xc) = t3;
        *G<float>(t1 + 0x10) = t4;
        *G<float>(t1 + 0x14) = t5;
        *G<u32>(t1 + 0x18) = 0x1000;
        *G<u32>(t1 + 0x1c) = 0xb0080;
        *G<u32>(0x54cc90) = t1 + 0x20;
        t6 = (u32)sub_2D0B60(r4 + 4, 0, t1 + 8, t1 + 0x18);
        r2 = 0;
        r7 = 0xb0080;
        r6 = 0x1000;
        r1 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x684) = r5;
    return r0;
}

// 0x3c14ac: machine-generated draft
GFUNC(0x3c14ac, u32, sub_3C14AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    return r0 + 4;
}

// 0x3c14b8: machine-generated draft
GFUNC(0x3c14b8, u32, sub_3C14B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1);
    r2 = t1;
    r1 = t2;
    r3 = t2 - 0x81;
    if ((t2 - 0x81) >= 0x1f) {
        r2 = ((r1 < 0xe0) ? (r2 + 1) : r2);
        if (r1 < 0xe0) goto L_3c14e4;
    }
    t3 = *G<u8>(r2 + 1);
    r3 = t3;
    r2 = r2 + 2;
    r1 = t3 | (r1 << 8);
L_3c14e4:
    *G<u32>(r0) = r2;
    return r1;
}

// 0x3c14f0: machine-generated draft
GFUNC(0x3c14f0, u32, sub_3C14F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1);
    if ((t2 & 0x80) == 0) { *G<u32>(r0) = (((t2 & 0x80) == 0) ? (t1 + 1) : t1); }
    r1 = (((t2 & 0x80) == 0) ? (t1 + 1) : t1);
    r2 = t2;
    if ((t2 & 0x80) == 0) goto L_3c153c;
    r3 = r2 & 0xe0;
    if ((r2 & 0xe0) == 0xc0) goto L_3c1544;
    t3 = *G<u8>(r1 + 1);
    t4 = *G<u8>(r1 + 2);
    r3 = (r2 << 0xc) | ((t3 & 0x3f) << 6);
    r1 = r1 + 3;
    r2 = (u32)(u16)((t4 & 0x3f) | ((r2 << 0xc) | ((t3 & 0x3f) << 6)));
L_3c1538:
    *G<u32>(r0) = r1;
L_3c153c:
    return r2;
L_3c1544:
    t5 = *G<u8>(r1 + 1);
    r3 = t5 & 0x3f;
    r2 = (t5 & 0x3f) | ((r2 & 0x1f) << 6);
    r1 = r1 + 2;
    goto L_3c1538;
}

// 0x3c155c: machine-generated draft
GFUNC(0x3c155c, u32, sub_3C155C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1);
    *G<u32>(r0) = t1 + 2;
    return t2;
}

// 0x3c1570: machine-generated draft
GFUNC(0x3c1570, u32, sub_3C1570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1);
    *G<u32>(r0) = t1 + 1;
    return t2;
}

// 0x3c1584: machine-generated draft
// not decompiled yet: sub_280E10
GFUNC(0x3c1584, u32, sub_3C1584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = r1;
    *G<u16>(r0 + 6) = 0xffffffff;
    *G<u16>(r0 + 4) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = (r0 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x28;
    t1 = ((r0 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x28) + ((r1 + 7) >> 3);
    *G<u32>(r0 + 0x14) = (t1 + 0xf) & 0xfffffff0;
    t2 = (u32)sub_280E10(r1);
    t3 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x20) = t2;
    *G<u32>(r0 + 0x10) = t3;
    return r0;
}

// 0x3c15f8: machine-generated draft
// not decompiled yet: sub_2822FC, sub_283D98, sub_283EE4, sub_283FD4, sub_284090, sub_28529C, sub_2853BC, sub_2854D4, sub_285E9C
GFUNC(0x3c15f8, u32, sub_3C15F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t33{}, t35{}, t37{}, t39{}, t4{}, t41{}, t43{}, t45{}, t47{}, t49{}, t51{}, t53{}, t55{}, t57{}, t59{}, t6{}, t61{}, t63{}, t65{}, t67{}, t69{}, t71{}, t73{}, t75{}, t77{}, t79{}, t8{}, t81{}, t83{}, t85{}, t87{}, t89{}, t91{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2853BC(0, 0, 0, 0, f0);
    *G<u32>(r0) = t1;
    t2 = (u32)sub_28529C(0x8b31, 0, 0, 0, 0.0f);
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 0) = r2;
    t3 = (u32)sub_284090(1, fr + 4, 0x6000, r1, 0.0f);
    t4 = *G<u32>(r0);
    t6 = (u32)sub_283FD4(t4, *G<u32>(fr + 4));
    t8 = (u32)sub_283EE4(*G<u32>(fr + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_283FD4(*G<u32>(r0), 0xffffffff);
    t12 = (u32)sub_283D98(*G<u32>(r0), 0, 0x3c18d8, 0, 0.0f);
    t14 = (u32)sub_283D98(*G<u32>(r0), 1, 0x3c18e4, 0, 0.0f);
    t16 = (u32)sub_283D98(*G<u32>(r0), 2, 0x3c18f0, 0, 0.0f);
    t18 = (u32)sub_283D98(*G<u32>(r0), 3, 0x3c18f8, 0, 0.0f);
    t20 = (u32)sub_2822FC(*G<u32>(r0), 0, 0, 0, 0.0f);
    t21 = (u32)sub_285E9C(1, r0 + 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1904);
    *G<u32>(r0 + 0x58) = t23;
    t25 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1910);
    *G<u32>(r0 + 0x5c) = t25;
    t27 = (u32)sub_2854D4(*G<u32>(r0), 0x3c191c);
    *G<u32>(r0 + 0x60) = t27;
    t29 = (u32)sub_2854D4(*G<u32>(r0), 0x3c193c);
    *G<u32>(r0 + 0x64) = t29;
    t31 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1958);
    *G<u32>(r0 + 0x68) = t31;
    t33 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1968);
    *G<u32>(r0 + 0x6c) = t33;
    t35 = (u32)sub_2854D4(*G<u32>(r0), 0x3c198c);
    *G<u32>(r0 + 0x70) = t35;
    t37 = (u32)sub_2854D4(*G<u32>(r0), 0x3c19ac);
    *G<u32>(r0 + 0x74) = t37;
    t39 = (u32)sub_2854D4(*G<u32>(r0), 0x3c19cc);
    *G<u32>(r0 + 0x78) = t39;
    t41 = (u32)sub_2854D4(*G<u32>(r0), 0x3c19e4);
    *G<u32>(r0 + 0x7c) = t41;
    t43 = (u32)sub_2854D4(*G<u32>(r0), 0x3c19fc);
    *G<u32>(r0 + 0x80) = t43;
    t45 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1a18);
    *G<u32>(r0 + 0x84) = t45;
    t47 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1a34);
    *G<u32>(r0 + 0x88) = t47;
    t49 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1a50);
    *G<u32>(r0 + 0x8c) = t49;
    t51 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1a6c);
    *G<u32>(r0 + 0x90) = t51;
    t53 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1a84);
    *G<u32>(r0 + 0x94) = t53;
    t55 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1aa0);
    *G<u32>(r0 + 0x98) = t55;
    t57 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1ab8);
    *G<u32>(r0 + 0x9c) = t57;
    t59 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1ad0);
    *G<u32>(r0 + 0xa0) = t59;
    t61 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1ae8);
    *G<u32>(r0 + 0xa4) = t61;
    t63 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1b04);
    *G<u32>(r0 + 0xa8) = t63;
    t65 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1b20);
    *G<u32>(r0 + 0xac) = t65;
    t67 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1b3c);
    *G<u32>(r0 + 0xb0) = t67;
    t69 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1b58);
    *G<u32>(r0 + 0xb4) = t69;
    t71 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1b70);
    *G<u32>(r0 + 0xb8) = t71;
    t73 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1b8c);
    *G<u32>(r0 + 0xbc) = t73;
    t75 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1ba4);
    *G<u32>(r0 + 0xc0) = t75;
    t77 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1bbc);
    *G<u32>(r0 + 0xc4) = t77;
    t79 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1bd4);
    *G<u32>(r0 + 0xc8) = t79;
    t81 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1bf0);
    *G<u32>(r0 + 0xcc) = t81;
    t83 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1c0c);
    *G<u32>(r0 + 0xd0) = t83;
    t85 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1c28);
    *G<u32>(r0 + 0xd4) = t85;
    t87 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1c44);
    *G<u32>(r0 + 0xd8) = t87;
    t89 = (u32)sub_2854D4(*G<u32>(r0), 0x3c1c5c);
    *G<u32>(r0 + 0xdc) = t89;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t89;
    r1 = 0x3c1c78;
    r2 = 0;
    goto L_3c1c90;
L_3c1c90:
    t91 = (u32)sub_2854D4(*G<u32>(r4), r1);
    *G<u32>(r4 + 0xe0) = t91;
    *G<u8>(r4 + 0xec) = 1;
    return t91;
}

// 0x3c1cac: machine-generated draft
GFUNC(0x3c1cac, u32, sub_3C1CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x12) = 0;
    return r0;
}

// 0x3c1cb8: machine-generated draft
// not decompiled yet: sub_3120D4, sub_3C14AC
GFUNC(0x3c1cb8, u32, sub_3C1CB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3c1d10{}, cnd_3c1d90{}, cnd_3c1d98{}, cnd_3c1dac{}, cnd_3c1e28{};
    u32 fl_3c1d7ca{}, fl_3c1d7cb{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t2 = *G<u32>(*G<u32>(fr + 0) + 4);
    r4 = r1;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r1);
        r0 = t3;
        r5 = 0x554e4643;
        if (t3 == 0x554e4643) {
            t4 = *G<u16>(r4 + 6);
            t5 = *G<u16>(r4 + 0x10);
            r3 = (((s32)t5 > (s32)0) ? 0x464e4946 : t4);
            r2 = t5;
            r1 = 0;
            r0 = t4 + r4;
            if ((s32)t5 <= (s32)0) goto L_3c1e64;
        L_3c1cfc:
            t6 = *G<u32>(r0);
            r12 = t6;
            if (t6 == r3) {
                r2 = r0 + 8;
                goto L_3c1e44;
            }
            t7 = *G<u32>(r0 + 4);
            cnd_3c1d10 = (s32)r2 > (s32)(r1 + 1);
            r12 = t7;
            r1 = r1 + 1;
            r0 = r0 + t7;
            if (cnd_3c1d10) goto L_3c1cfc;
            goto L_3c1e64;
        }
        t8 = (u32)sub_3120D4(r4, 0x544e4643, 0x3000000, 2);
        r1 = 0;
        r3 = 2;
        r2 = 0;
        r0 = t8;
        r14 = 0;
        if (t8 == 0) goto L_3c1e5c;
        t9 = *G<u16>(r4 + 6);
        t10 = *G<u16>(r4 + 0x10);
        r1 = t9 + r4;
        r12 = t10;
        r0 = r4;
        r2 = 0;
        r3 = 0;
        if ((s32)t10 > (s32)0) {
            r7 = 0x50414d43;
            r8 = 0xb9b1b6ba;
            r10 = 0x1f60dfd;
            r9 = 0xfff505ef;
            r11 = 0x1fb04f3;
        L_3c1d7c:
            t11 = *G<u32>(r1);
            fl_3c1d7ca = t11;
            fl_3c1d7cb = r7;
            r12 = t11;
            r6 = t11 - r7;
            if (t11 != r7) {
                if ((s32)fl_3c1d7ca < (s32)fl_3c1d7cb) {
                    cnd_3c1d90 = (r12 + r8) == 0;
                    r12 = r12 + r8;
                    if (cnd_3c1d90) goto L_3c1db8;
                    cnd_3c1d98 = r12 != r10;
                    r12 = r12 - r10;
                    if (cnd_3c1d98) goto L_3c1e64;
                    goto L_3c1dfc;
                }
                r12 = r6 + r9;
                if ((r6 + r9) == 0) goto L_3c1dec;
                cnd_3c1dac = r12 != r11;
                r12 = r12 - r11;
                if (cnd_3c1dac) goto L_3c1e64;
                goto L_3c1e28;
            L_3c1db8:
                *G<u32>(r1 + 0x10) = *G<u32>(r1 + 0x10) + r0;
                t13 = *G<u32>(r1 + 0x14);
                if (t13 != 0) { *G<u32>(r1 + 0x14) = ((t13 != 0) ? (t13 + r0) : t13); }
                t14 = *G<u32>(r1 + 0x18);
                if (t14 != 0) { *G<u32>(r1 + 0x18) = ((t14 != 0) ? (t14 + r0) : t14); }
                r12 = ((t14 != 0) ? (t14 + r0) : t14);
                r2 = r1 + 8;
                goto L_3c1e28;
            L_3c1dec:
                t15 = *G<u32>(r1 + 0x1c);
                *G<u32>(r1 + 0x1c) = t15 + r0;
                r6 = t15 + r0;
                goto L_3c1e28;
            L_3c1dfc:
                t16 = *G<u32>(r1 + 0xc);
                if (t16 != 0) { *G<u32>(r1 + 0xc) = ((t16 != 0) ? (t16 + r0) : t16); }
                r6 = ((t16 != 0) ? (t16 + r0) : t16);
                r12 = r1 + 8;
            } else {
                t17 = *G<u32>(r1 + 0x10);
                if (t17 != 0) { *G<u32>(r1 + 0x10) = ((t17 != 0) ? (t17 + r0) : t17); }
                r6 = ((t17 != 0) ? (t17 + r0) : t17);
                r12 = r1 + 8;
            }
        L_3c1e28:
            t18 = *G<u16>(r0 + 0x10);
            t19 = *G<u32>(r1 + 4);
            cnd_3c1e28 = (s32)t18 > (s32)(r3 + 1);
            r6 = t18;
            r12 = t19;
            r3 = r3 + 1;
            r1 = r1 + t19;
            if (cnd_3c1e28) goto L_3c1d7c;
        }
        *G<u32>(r4) = r5;
    L_3c1e44:
        if (r2 == 0) goto L_3c1e64;
        t21 = (u32)sub_3C14AC(*G<u32>(fr + 0), r4, r2);
        r0 = 1;
        r1 = r4;
        r14 = 0;
    L_3c1e5c:
        return r0;
    }
L_3c1e64:
    return 0;
}

// 0x3c1e90: machine-generated draft
// not decompiled yet: sub_3120D4
GFUNC(0x3c1e90, u32, sub_3C1E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3c1eec{}, cnd_3c1f04{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r1 = 0x554e4643;
    r0 = t1;
    if (t1 != 0x554e4643) {
        t2 = (u32)sub_3120D4(r4, r1 - 0x1000000, 0x3000000, 2);
        r3 = 2;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        if (t2 == 0) goto L_3c1f00;
    }
    t3 = *G<u16>(r4 + 0x10);
    t4 = *G<u16>(r4 + 6);
    r2 = t3;
    r0 = t4 + r4;
    r1 = 0;
    r3 = (((s32)t3 > (s32)0) ? 0x504c4754 : r3);
    if ((s32)t3 <= (s32)0) goto L_3c1f18;
L_3c1ee0:
    t5 = *G<u32>(r0);
    r12 = t5;
    if (t5 != r3) goto L_3c1f04;
    cnd_3c1eec = (r0 + 8) == 0;
    r0 = r0 + 8;
    if (cnd_3c1eec) goto L_3c1f18;
    t6 = *G<u16>(r0 + 8);
    r0 = (t6 + (t6 << 2)) << 2;
L_3c1f00:
    return r0;
L_3c1f04:
    t7 = *G<u32>(r0 + 4);
    cnd_3c1f04 = (s32)r2 > (s32)(r1 + 1);
    r12 = t7;
    r1 = r1 + 1;
    r0 = r0 + t7;
    if (cnd_3c1f04) goto L_3c1ee0;
L_3c1f18:
    return 0;
}

// 0x3c1f28: machine-generated draft
// not decompiled yet: sub_28564C, sub_46D7BC, sub_46D97C
GFUNC(0x3c1f28, u32, sub_3C1F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 ix_3c1f28{}, t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    ix_3c1f28 = r2;
    r12 = r2;
    r6 = r3;
    r4 = t1;
    r5 = t2;
    r2 = 0x6756;
    r3 = 0x1401;
    switch (ix_3c1f28) {
        case 0: goto L_3c1fb4;
        case 1: goto L_3c1fc8;
        case 2: goto L_3c1fa8;
        case 3: goto L_3c1fbc;
        case 4: goto L_3c1f9c;
        case 5: goto L_3c1f94;
        case 6: goto L_3c1fcc;
        case 7: goto L_3c1fcc;
        case 8: goto L_3c1fcc;
        case 9: goto L_3c1f88;
        case 10: goto L_3c1fcc;
        case 11: goto L_3c1f80;
    }
    goto L_3c1fcc;
L_3c1f80:
    r3 = 0x6761;
    goto L_3c1fcc;
L_3c1f88:
    r2 = 0x6758;
    r3 = 0x6760;
    goto L_3c1fcc;
L_3c1f94:
    r2 = 0x6758;
    goto L_3c1fcc;
L_3c1f9c:
    r2 = 0x6752;
    r3 = 0x8033;
    goto L_3c1fcc;
L_3c1fa8:
    r2 = 0x6752;
    r3 = 0x8034;
    goto L_3c1fcc;
L_3c1fb4:
    r2 = 0x6752;
    goto L_3c1fcc;
L_3c1fbc:
    r2 = 0x6754;
    r3 = 0x8363;
    goto L_3c1fcc;
L_3c1fc8:
    r2 = 0x6754;
L_3c1fcc:
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 0xc) = r3;
    *G<u32>(fr + 0x10) = r6;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_46D7BC(0x2010de1, 0, 0, r0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t4 = (u32)sub_28564C(0xde1, 0x2802, 0x812f, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    t5 = (u32)sub_28564C(0xde1, 0x2803, 0x812f, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    t6 = (u32)sub_28564C(0xde1, 0x2801, ((r4 == 0) ? 0x2600 : 0x2601), 0, 0.0f, 0.0f, 0, 0, 0.0f);
    t7 = (u32)sub_28564C(0xde1, 0x2800, ((r5 == 0) ? 0x2600 : 0x2601), 0, 0.0f, 0.0f, 0, 0, 0.0f);
    t8 = (u32)sub_46D97C(0xde1, 0x8501, 0, 0, 0.0f, 0.0f);
    return sub_28564C(0xde1, 0x813a, 0xfffffc18, 0, 0.0f, 0.0f, 0, 0, 0.0f);
}

// 0x3c20c0: machine-generated draft
// not decompiled yet: sub_318C5C
GFUNC(0x3c20c0, u32, sub_3C20C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t2{};
    u32 fl_3c20e4a{}, fl_3c20e4b{}, fl_3c2114a{}, fl_3c2114b{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r1 + 0x24);
        f0 = t2;
        f1 = 0.0f;
        if (0.0f <= t2) {
            t3 = *G<u8>(r0 + 0xd);
            t4 = (u32)(s32)*G<s8>(r0 + 0xc);
            fl_3c20e4a = t4;
            fl_3c20e4b = t3 - 1;
            r2 = t3 - 1;
            r0 = t4;
            if ((s32)t4 < (s32)(t3 - 1)) goto L_3c213c;
            if (fl_3c20e4a != fl_3c20e4b) goto L_3c2144;
            t6 = (u32)sub_318C5C(*G<u32>(r1 + 0x10), 0x10);
            r0 = t6;
            r1 = 0;
            r14 = 0;
            if (t6 != 0) goto L_3c213c;
            goto L_3c2144;
        }
        t7 = (u32)(s32)*G<s8>(r0 + 0xc);
        fl_3c2114a = t7;
        fl_3c2114b = 0;
        r0 = t7;
        if ((s32)t7 <= (s32)0) {
            if (fl_3c2114a != fl_3c2114b) goto L_3c2144;
            t9 = (u32)sub_318C5C(*G<u32>(r1 + 0x10), 0x10);
            r0 = t9;
            r1 = 0;
            r14 = 0;
            if (t9 == 0) goto L_3c2144;
        }
    L_3c213c:
        return 1;
    }
L_3c2144:
    return 0;
}

// 0x3c2150: machine-generated draft
// not decompiled yet: sub_2E66EC
GFUNC(0x3c2150, u32, sub_3C2150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        return sub_2E66EC(r0, 0, r2, r3, f0, 0.0f, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3c2164: machine-generated draft
GFUNC(0x3c2164, u32, sub_3C2164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xe) = r1;
    *G<u8>(r0 + 0xf) = r2;
    return r0;
}

// 0x3c2170: machine-generated draft
// not decompiled yet: sub_17BFD0, sub_2AAA34, sub_2C8610, sub_2D4F58, sub_2E66EC, sub_2EBC9C, sub_2F4290, sub_2F539C, sub_2FF170, sub_311454, sub_3154A4, sub_318A78, sub_318C5C, sub_31B9F4, sub_3F8D80
GFUNC(0x3c2170, u32, sub_3C2170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t129{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t28{}, t29{}, t31{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t43{}, t47{}, t49{}, t5{}, t50{}, t51{}, t53{}, t56{}, t57{}, t58{}, t59{}, t61{}, t62{}, t65{}, t69{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t85{}, t86{}, t87{}, t89{}, t98{}, t99{};
    float t10{}, t109{}, t11{}, t124{}, t125{}, t126{}, t127{}, t27{}, t33{}, t55{}, t6{}, t7{}, t73{}, t8{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{};
    bool cnd_3c24b4{}, cnd_3c24e4{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x18);
        r1 = t2;
        r6 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_318C5C(*G<u32>(r0 + 0x10), 0x10);
            if (t4 != 0) { *G<u8>(r4 + 0x18) = r6; }
            r0 = t4;
            r1 = 0;
            r14 = 0;
            if (t4 == 0) goto L_3c2684;
        }
        t5 = *G<u8>(r4 + 0xe);
        t6 = *G<float>(r5 + 0x28);
        t7 = *G<float>(r5 + 0x2c);
        t8 = *G<float>(r5 + 0x30);
        t9 = *G<float>(r5 + 0x1c);
        t10 = *G<float>(r5 + 0x20);
        t11 = *G<float>(r5 + 0x24);
        r0 = r5 + 0x1c;
        f17 = t6;
        f18 = t7;
        f19 = t8;
        f20 = t9;
        f21 = t10;
        f22 = t11;
        if (t5 == 0) {
            t12 = *G<u8>(r4 + 0xf);
            r0 = *G<u32>(*G<u32>(0x540914));
            r1 = 2;
            if (t12 != 0) {
                t15 = (u32)sub_2C8610(r0, r1);
                r0 = t15;
                r1 = 0;
                r14 = 0;
            } else {
                t16 = (u32)sub_2F539C(r0, r1);
                r0 = t16;
                r1 = 0;
                r14 = 0;
            }
            t17 = *G<u32>(r4 + 8);
            t18 = *G<u32>(t17 + 0x10);
            t19 = *G<u16>(t18 + 4);
            t20 = ((r0 == 0) ? (((r0 != 0) ? (t19 | 2) : t19) & 0xfffffffd) : ((r0 != 0) ? (t19 | 2) : t19));
            *G<u16>(t18 + 4) = t20;
            t21 = *G<u32>(t17 + 0xc);
            t22 = ((r0 == 0) ? (((r0 != 0) ? (t21 | 4) : t21) & 0xfffffffb) : ((r0 != 0) ? (t21 | 4) : t21));
            *G<u32>(t17 + 0xc) = t22;
            r0 = t17;
            r1 = t22;
            r2 = t20;
        }
        t25 = (u32)sub_318C5C(*G<u32>(*G<u32>(r4 + 8) + 0x10), 0x10);
        r0 = t25;
        r1 = 0;
        r14 = 0;
        f23 = 0.0f;
        if (t25 == 0) {
            t26 = *G<u32>(r4 + 8);
            t27 = *G<float>(t26 + 0x24);
            r1 = t26;
            f24 = 1.0f;
            r7 = 0x540898;
            r8 = 2;
            f16 = t27;
            r9 = 0xff;
            if (f23 <= t27) {
                t28 = *G<u8>(r4 + 0xd);
                t29 = (u32)(s32)*G<s8>(r4 + 0xc);
                r2 = t28 - 1;
                r0 = t29;
                if ((s32)t29 >= (s32)(t28 - 1)) goto L_3c23e0;
                *G<u8>(r4 + 0xc) = r0 + 1;
                t31 = (u32)sub_2FF170(*G<u32>(r7), r1, r2, r3, f0, f1, 0, 0, f2, f3);
                t33 = xr.s1;
                *G<u32>(fr + 8) = r6;
                *G<u32>(fr + 0xc) = r6;
                *G<u32>(fr + 0x10) = r6;
                *G<u32>(fr + 0) = r6;
                *G<u32>(fr + 4) = r8;
                t34 = *G<u32>(r4 + 0x14);
                t35 = (u32)(s32)*G<s8>(r4 + 0xc);
                t36 = *G<u32>(r4 + 0x10);
                t37 = *G<u32>(t34 + (t35 << 2));
                t39 = (u32)sub_2F4290(*G<u32>(r7), 0, t36, t37, 0.0f, t33, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                *G<u32>(r4 + 8) = t39;
                t40 = *G<u32>(t39 + 0x10);
                *G<u32>(t40 + 0x10) = *G<u32>(t40 + 0x10) & 0xfffffff8;
                t43 = (u32)sub_318A78(*G<u32>(r4 + 8), 0, 0, 0, f24, f23, 0, 0, 0.0f, 0.0f);
                t47 = (u32)sub_2E66EC(*G<u32>(r4 + 8), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
                t49 = *G<u8>(r4 + 0x19);
                t50 = (u32)(s32)*G<s8>(r4 + 0xc);
                r0 = t49;
                r1 = t50;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t49 == t50) goto L_3c23e0;
            } else {
                t51 = (u32)(s32)*G<s8>(r4 + 0xc);
                r0 = t51;
                if ((s32)t51 <= (s32)0) goto L_3c23e0;
                *G<u8>(r4 + 0xc) = r0 - 1;
                t53 = (u32)sub_2FF170(*G<u32>(r7), r1, r2, r3, f0, f1, 0, 0, f2, f3);
                t55 = xr.s1;
                *G<u32>(fr + 8) = r6;
                *G<u32>(fr + 0xc) = r6;
                *G<u32>(fr + 0x10) = r6;
                *G<u32>(fr + 0) = r6;
                *G<u32>(fr + 4) = r8;
                t56 = *G<u32>(r4 + 0x14);
                t57 = (u32)(s32)*G<s8>(r4 + 0xc);
                t58 = *G<u32>(r4 + 0x10);
                t59 = *G<u32>(t56 + (t57 << 2));
                t61 = (u32)sub_2F4290(*G<u32>(r7), 0, t58, t59, 0.0f, t55, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                *G<u32>(r4 + 8) = t61;
                t62 = *G<u32>(t61 + 0x10);
                *G<u32>(t62 + 0x10) = *G<u32>(t62 + 0x10) & 0xfffffff8;
                t65 = (u32)sub_318A78(*G<u32>(r4 + 8), 0, 0, 0, f24, f23, 0, 0, 0.0f, 0.0f);
                t69 = (u32)sub_2E66EC(*G<u32>(r4 + 8), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
                t73 = subf_318BA4(*G<u32>(*G<u32>(r4 + 8) + 0x10), 0, 0, 0, 0.0f);
                t76 = (u32)sub_2D4F58(*G<u32>(*G<u32>(r4 + 8) + 0x10), 0, 0, 0, t73 - f24);
                t77 = *G<u8>(r4 + 0x19);
                t78 = (u32)(s32)*G<s8>(r4 + 0xc);
                r0 = t77;
                r1 = t78;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t77 == t78) goto L_3c23e0;
            }
            t79 = *G<u32>(r4 + 8);
            t80 = *G<u32>(t79 + 0x10);
            t81 = *G<u16>(t80 + 4);
            *G<u16>(t80 + 4) = t81 | 2;
            t82 = *G<u32>(t79 + 0xc);
            *G<u32>(t79 + 0xc) = t82 | 4;
            *G<u8>(r4 + 0x19) = r9;
            r0 = t79;
            r1 = t82 | 4;
            r2 = t81 | 2;
        }
    L_3c23e0:
        t85 = (u32)sub_17BFD0(*G<u32>(*G<u32>(r4 + 8) + 0x10), 0, r5, r3, f23);
        t86 = (u32)sub_2EBC9C(r5, r4 + 0x1c);
        t87 = *G<u32>(r4 + 0x28);
        r0 = t87;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t87 != 0) {
            t89 = (u32)sub_2EBC9C(r5, *G<u32>(r0 + 0x10) + 0x14);
            r0 = t89;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t90 = *G<float>(r4 + 0x2c);
        f0 = t90;
        if (t90 != f23) {
            t91 = *G<float>(r5 + 0x1c);
            t92 = *G<float>(r5 + 0x20);
            t93 = *G<float>(r5 + 0x24);
            t94 = *G<float>(r5 + 0x28);
            *G<float>(fr + 0x14) = t94;
            t95 = *G<float>(r5 + 0x2c);
            *G<float>(fr + 0x18) = t95;
            t96 = *G<float>(r5 + 0x30);
            *G<float>(fr + 0x1c) = t96;
            *G<float>(fr + 8) = t91 - t94;
            *G<float>(fr + 0xc) = t92 - t95;
            *G<float>(fr + 0x10) = t93 - t96;
            r0 = f2u((t91 - t94));
            r7 = 0x3727c5ac;
            f0 = t91;
            f1 = t92 - t95;
            f2 = t93 - t96;
            f3 = t91 - t94;
            r6 = 0xb727c5ac;
            f5 = t95;
            f4 = t96;
            if ((s32)f2u((t91 - t94)) < (s32)0x3727c5ac) {
                r0 = f2u(f3);
                if (f2u(f3) < r6) {
                    r0 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)r7) {
                        r0 = f2u(f1);
                        if (f2u(f1) < r6) {
                            r0 = f2u(f2);
                            if ((s32)f2u(f2) < (s32)r7) {
                                r0 = f2u(f2);
                                if (f2u(f2) < r6) goto L_3c2604;
                            }
                        }
                    }
                }
            }
            t97 = *G<float>(r4 + 0x2c);
            cnd_3c24b4 = (s32)f2u((t97 + sqrtf((((f3 * f3) + f1 * f1) + f2 * f2)))) >= (s32)r7;
            f0 = ((f3 * f3) + f1 * f1) + f2 * f2;
            f16 = sqrtf((((f3 * f3) + f1 * f1) + f2 * f2));
            r0 = f2u((t97 + sqrtf((((f3 * f3) + f1 * f1) + f2 * f2))));
            f2 = t97 + sqrtf((((f3 * f3) + f1 * f1) + f2 * f2));
            f1 = t97;
            if (!(cnd_3c24b4)) {
                r0 = f2u(f2);
                if (f2u(f2) < r6) {
                    cnd_3c24e4 = !((!(f1 > f23) ? -f1 : f1) < f16);
                    r8 = fr + 0x40;
                    r9 = fr + 0x14;
                    r0 = fr + 8;
                    f1 = (!(f1 > f23) ? -f1 : f1);
                    if (!(cnd_3c24e4)) {
                        t98 = (u32)sub_311454(r0);
                        t99 = (u32)sub_31B9F4(r9, t98, r8);
                        t100 = *G<u32>(fr + 0x40);
                        t101 = *G<u32>(fr + 0x44);
                        t102 = *G<u32>(fr + 0x48);
                        r0 = t100;
                        r1 = t101;
                        r2 = t102;
                        r14 = 0;
                        r3 = fr + 0x40;
                        goto L_3c25b4;
                    }
                    t103 = (u32)sub_311454(r0);
                    t104 = (u32)sub_3154A4(r9, t103, r8);
                    t105 = *G<u32>(fr + 0x40);
                    t106 = *G<u32>(fr + 0x44);
                    t107 = *G<u32>(fr + 0x48);
                    r0 = t105;
                    r1 = t106;
                    r2 = t107;
                    r14 = 0;
                    r3 = fr + 0x40;
                    goto L_3c25b4;
                }
            }
            t108 = (u32)sub_311454(fr + 8);
            t109 = *G<float>(r4 + 0x2c);
            *G<float>(fr + 0x4c) = *G<float>(t108) * (t109 + f16);
            *G<float>(fr + 0x50) = *G<float>(t108 + 4) * (t109 + f16);
            *G<float>(fr + 0x54) = *G<float>(t108 + 8) * (t109 + f16);
            t113 = (u32)sub_31B9F4(fr + 0x14, fr + 0x4c, fr + 0x40);
            t114 = *G<u32>(fr + 0x40);
            t115 = *G<u32>(fr + 0x44);
            t116 = *G<u32>(fr + 0x48);
            r9 = fr + 0x40;
            r8 = fr + 0x14;
            r0 = t114;
            r1 = t115;
            r2 = t116;
            r14 = 0;
            r3 = fr + 0x40;
        L_3c25b4:
            if ((s32)r0 < (s32)r7) {
                if (r0 < r6) {
                    if ((s32)r1 < (s32)r7) {
                        if (r1 < r6) {
                            if ((s32)r2 < (s32)r7) {
                                if (r2 < r6) {
                                    t117 = (u32)sub_311454(fr + 8);
                                    t118 = *G<u32>(t117);
                                    t119 = *G<u32>(t117 + 4);
                                    t120 = *G<u32>(t117 + 8);
                                    r0 = t118;
                                    r1 = t119;
                                    r2 = t120;
                                    r14 = 0;
                                }
                            }
                        }
                    }
                }
            }
            *G<u32>(r5 + 0x1c) = r0;
            *G<u32>(r5 + 0x20) = r1;
            *G<u32>(r5 + 0x24) = r2;
            t121 = *G<u16>(r5);
            *G<u16>(r5) = t121 | 3;
            r3 = r5 + 0x1c;
            r0 = t121 | 3;
        }
    L_3c2604:
        t122 = *G<u8>(r4 + 0x1a);
        r0 = t122;
        if (t122 != 0) {
            t123 = (u32)sub_3F8D80(r5, 0, 0, r3, 3.1415927410125732f);
            r0 = t123;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t124 = *G<float>(r5 + 0x1c);
        t125 = *G<float>(r5 + 0x28);
        t126 = *G<float>(r5 + 0x24);
        t127 = *G<float>(r5 + 0x30);
        f3 = t124;
        f2 = t125;
        f0 = t126;
        f1 = t127;
        if (!((t124 != t125) || ((t124 != t125) || (t126 != t127)))) {
            *G<float>(r5 + 0x1c) = f20;
            *G<float>(r5 + 0x20) = f21;
            *G<float>(r5 + 0x24) = f22;
            *G<u16>(r5) = *G<u16>(r5) | 3;
            *G<float>(r5 + 0x28) = f17;
            *G<float>(r5 + 0x2c) = f18;
            *G<float>(r5 + 0x30) = f19;
            t129 = *G<u16>(r5);
            *G<u16>(r5) = t129 | 3;
            r0 = t129 | 3;
        }
        return sub_2AAA34(*G<u32>(0x540ce8), r5 + 0x28);
    }
L_3c2684:
    return r0;
}

// 0x3c2698: machine-generated draft
// not decompiled yet: sub_2FF170, sub_321AB0, sub_322B4C
GFUNC(0x3c2698, u32, sub_3C2698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{};
    float t5{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x4ccbc4;
    r4 = r0;
    r2 = 0x4ccbc4;
    r1 = t1;
    r5 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r4 + 8) = r5;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = *G<u32>(r4 + 0x14);
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r4 + 0x14) = r5;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_321AB0(r4, 0, 0, r3);
}

// 0x3c26f0: machine-generated draft
// not decompiled yet: sub_2AAA34, sub_31B9F4
GFUNC(0x3c26f0, u32, sub_3C26F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x10);
        t3 = (u32)sub_31B9F4(t2 + 0x14, r0 + 0xc, fr + 0);
        *G<u32>(r4 + 0x28) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x2c) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x30) = *G<u32>(fr + 8);
        *G<u16>(r4) = *G<u16>(r4) | 3;
        *G<float>(r4 + 0x34) = 0.0f;
        *G<float>(r4 + 0x38) = 1.0f;
        *G<float>(r4 + 0x3c) = 0.0f;
        *G<u16>(r4) = *G<u16>(r4) | 2;
        t10 = (u32)sub_2AAA34(*G<u32>(0x540ce8), r4 + 0x28);
        r3 = t2;
        r1 = 0;
        r2 = 0;
        r0 = t10;
        r14 = 0;
    }
    return r0;
}

// 0x3c2784: machine-generated draft
GFUNC(0x3c2784, u32, sub_3C2784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 9;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0) = 0x4ccbd8;
    *G<u32>(r0 + 0xc) = *G<u32>(r2);
    *G<u32>(r0 + 0x10) = *G<u32>(r2 + 4);
    *G<u32>(r0 + 0x14) = *G<u32>(r2 + 8);
    return r0;
}

// 0x3c27b8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c27b8, u32, sub_3C27B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c27bc: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x3c27bc, u32, sub_3C27BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t19{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x5c);
    t2 = (u32)sub_3154A4(r0 + 0x50, r0 + 0x44, fr + 8);
    *G<float>(fr + 0x30) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x34) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x38) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x30, fr + 0x24);
    t7 = *G<u32>(r0 + 0x40);
    t8 = *G<u32>(r0 + 0x3c);
    t9 = *G<float>(fr + 0x2c);
    t10 = *G<float>(fr + 0x24);
    t11 = *G<float>(fr + 0x28);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t8 + 4) + 0x1ce);
    r4 = r0;
    r5 = t7;
    r1 = t15;
    f16 = t9;
    r6 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    r2 = (u32)(s32)(s16)t13;
    r14 = 0;
    r9 = 0x540af8;
    r7 = t8;
    f17 = t10;
    f18 = t11;
    r8 = (u32)((s32)t13 >> 0x10);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    if (t15 == 0) goto L_3c28e4;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r7 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = t18;
    r1 = r8 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)(r8 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r8 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1))) + t19;
    f3 = t19;
L_3c28ac:
    *G<float>(r5 + 0x30) = f16;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r4 + 0x3c) + 4);
    *G<u8>(t22 + 0x1cf) = *G<u8>(t22 + 0x1cf) | 4;
    return t22;
L_3c28e4:
    f0 = f17 - (float)(s32)r6;
    f1 = -f18 + (float)(s32)r0;
    f2 = -f18;
    goto L_3c28ac;
}

// 0x3c290c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c290c, u32, sub_3C290C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x49a768;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c291c: machine-generated draft
// not decompiled yet: sub_320260
GFUNC(0x3c291c, u32, sub_3C291C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r1 != 0) {
        return sub_320260(r0 + 8, r1);
    }
    return r0;
}

// 0x3c2930: machine-generated draft
// not decompiled yet: sub_320194
GFUNC(0x3c2930, u32, sub_3C2930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_320194(r0 + 8, r1, r2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t1;
}

// 0x3c296c: machine-generated draft
// not decompiled yet: sub_2E7E74, sub_30C748
GFUNC(0x3c296c, u32, sub_3C296C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4a15a4;
    *G<u32>(r0 + 8) = 0x4cdb3c;
    t1 = (u32)sub_2E7E74(r0 + 8);
    t2 = (u32)sub_30C748(r0 + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t2 - 8;
}

// 0x3c29a0: machine-generated draft
// not decompiled yet: sub_2CFFB4
GFUNC(0x3c29a0, u32, sub_3C29A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0xb4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x38);
        t5 = vcallx(t2, 2, *G<u32>(*G<u32>(t2) + 8), r2, r3, f0, f1);
        t6 = *G<u8>(r4 + 0xb6);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = *G<u32>(r4 + 0x38);
            t10 = vcall(t7, 7, 0x64, *G<u32>(*G<u32>(t7) + 0x1c), r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 1.0f;
    t11 = *G<u8>(r4 + 8);
    t13 = (u32)sub_2CFFB4(r4 + 0xc, fr + 0, fr + 4, t11, *G<float>(r4 + 4));
    return t13;
}

// 0x3c2a20: machine-generated draft
// not decompiled yet: sub_2D8BD8, sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c2a20, u32, sub_3C2A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t16{}, t17{}, t18{}, t19{}, t23{}, t24{}, t26{}, t3{}, t30{}, t31{}, t32{}, t36{}, t37{}, t39{}, t4{}, t43{}, t45{}, t49{}, t5{}, t50{}, t52{}, t56{}, t58{}, t62{}, t63{}, t65{}, t69{}, t70{}, t71{}, t72{}, t74{}, t79{}, t9{};
    float t76{}, t77{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0xb4);
    t3 = (u32)sub_2D8BD8(*G<u32>(r0 + 0x34), 1);
    t4 = *G<u8>(r0 + 0xb5);
    r4 = r0;
    r1 = 0;
    f16 = ((t1 == 0) ? (1.0f - f0) : f0);
    f17 = 1.0f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4c7618;
    r7 = 0;
    r0 = t4;
    if (t4 == 0) {
        t5 = (u32)sub_3154A4(r4 + 0x48, r4 + 0x3c, fr + 8);
        *G<float>(fr + 0x1c) = *G<float>(fr + 8) * f16;
        *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * f16;
        *G<float>(fr + 0x24) = *G<float>(fr + 0x10) * f16;
        t9 = (u32)sub_31B9F4(r4 + 0x3c, fr + 0x1c, fr + 0x38);
        t10 = *G<u32>(r4 + 0x34);
        *G<u32>(fr + 0x28) = r5;
        *G<u32>(fr + 0x30) = t10;
        *G<u32>(fr + 0x34) = r7;
        t12 = (u32)sub_2E9824(*G<u32>(t10 + 4), 0x3c2d40, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0x34) = t12;
        t16 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
        t17 = xr.r1;
        t18 = *G<u8>(r4 + 0xb5);
        r8 = r4 + 0x3c;
        r6 = fr + 0x28;
        r2 = 0;
        r0 = t18;
        r1 = t17;
        r14 = 0;
        r3 = 0;
        if (t18 == 0) {
            t19 = (u32)sub_3154A4(r4 + 0x60, r4 + 0x54, fr + 0);
            *G<float>(fr + 0x1c) = *G<float>(fr + 0) * f16;
            *G<float>(fr + 0x20) = *G<float>(fr + 4) * f16;
            *G<float>(fr + 0x24) = *G<float>(fr + 8) * f16;
            t23 = (u32)sub_31B9F4(r4 + 0x54, fr + 0x1c, fr + 0x38);
            t24 = *G<u32>(r4 + 0x34);
            *G<u32>(fr + 0x28) = r5;
            *G<u32>(fr + 0x30) = t24;
            *G<u32>(fr + 0x34) = r7;
            t26 = (u32)sub_2E9824(*G<u32>(t24 + 4), 0x3c2d4c, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(fr + 0x34) = t26;
            t30 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
            t31 = xr.r1;
            r6 = fr + 0x28;
            r8 = fr + 0x38;
            r2 = 0;
            r0 = t30;
            r1 = t31;
            r14 = 0;
            r3 = 0;
        }
    }
    t32 = (u32)sub_3154A4(r4 + 0x78, r4 + 0x6c, fr + 0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0) * f16;
    *G<float>(fr + 0x20) = *G<float>(fr + 4) * f16;
    *G<float>(fr + 0x24) = *G<float>(fr + 8) * f16;
    t36 = (u32)sub_31B9F4(r4 + 0x6c, fr + 0x1c, fr + 0x38);
    t37 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = r5;
    *G<u32>(fr + 0x30) = t37;
    *G<u32>(fr + 0x34) = r7;
    t39 = (u32)sub_2E9824(*G<u32>(t37 + 4), 0x3c2d58, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x34) = t39;
    t43 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t45 = (u32)sub_3154A4(r4 + 0x90, r4 + 0x84, fr + 0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0) * f16;
    *G<float>(fr + 0x20) = *G<float>(fr + 4) * f16;
    *G<float>(fr + 0x24) = *G<float>(fr + 8) * f16;
    t49 = (u32)sub_31B9F4(r4 + 0x84, fr + 0x1c, fr + 0x38);
    t50 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = r5;
    *G<u32>(fr + 0x30) = t50;
    *G<u32>(fr + 0x34) = r7;
    t52 = (u32)sub_2E9824(*G<u32>(t50 + 4), 0x3c2d64, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t52;
    t56 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t58 = (u32)sub_3154A4(r4 + 0xa8, r4 + 0x9c, fr + 4);
    *G<float>(fr + 0x1c) = *G<float>(fr + 4) * f16;
    *G<float>(fr + 0x20) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * f16;
    t62 = (u32)sub_31B9F4(r4 + 0x9c, fr + 0x1c, fr + 0x38);
    t63 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = r5;
    *G<u32>(fr + 0x30) = t63;
    *G<u32>(fr + 0x34) = r7;
    t65 = (u32)sub_2E9824(*G<u32>(t63 + 4), 0x3c2d70, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t65;
    t69 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t70 = xr.r1;
    t71 = *G<u8>(r4 + 0xb4);
    r6 = fr + 0x28;
    r8 = fr + 0x38;
    r2 = 0;
    r0 = t71;
    r1 = t70;
    r14 = 0;
    r3 = 0;
    if (t71 != 0) {
        t72 = *G<u32>(r4 + 0x34);
        t74 = (u32)sub_2E9824(*G<u32>(t72 + 4), 0x3c2d80, 0, 0, f0, f1, 0, 0, f2, f3);
        t76 = xr.s2;
        t77 = xr.s3;
        *G<u8>(t74 + 0xb7) = (*G<u8>(t74 + 0xb7) & 0xfe) | 1;
        t79 = *G<u32>(t72 + 4);
        *G<u8>(t79 + 0x1cf) = *G<u8>(t79 + 0x1cf) | 4;
        return vcallx(*G<u32>(r4 + 0x38), 3, 0, 0, 0, f17, 0.0f, 0, 0, t76, t77);
    }
    return r0;
}

// 0x3c2d98: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x3c2d98, u32, sub_3C2D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t15{}, t17{}, t2{}, t21{}, t22{}, t25{}, t26{}, t28{}, t3{}, t32{}, t37{}, t39{}, t4{}, t43{}, t48{}, t50{}, t54{}, t55{}, t59{}, t6{}, t60{}, t64{}, t67{}, t68{}, t72{}, t76{};
    float t20{}, t31{}, t42{}, t53{}, t9{};
    const Frame fr(152, 32);   // 120 bytes of locals, 8 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    t1 = *G<u32>(fr + 0x78);
    t2 = *G<u32>(fr + 0x7c);
    t3 = *G<u32>(fr + 0x80);
    r4 = r0;
    r6 = fr + 0x7c;
    r5 = t1;
    r12 = t3;
    f0 = ((t3 != 0) ? 0.009999999776482582f : f0);
    r0 = t2;
    if (t3 == 0) goto L_3c2e04;
L_3c2dc0:
    *G<float>(r4 + 4) = f0;
    *G<u8>(r4 + 8) = r0;
    *G<u32>(r4 + 0x10) = 0x4c92d8;
    *G<u32>(r4 + 0x14) = 0;
    *G<u32>(r4) = 0x49c6c0;
    *G<u32>(r4 + 0x34) = r2;
    *G<u32>(r4 + 0x38) = r3;
    *G<u8>(r4 + 0xb4) = r1;
    *G<u8>(r4 + 0xb5) = r5;
    *G<u8>(r4 + 0xb6) = r12;
    t4 = *G<u8>(r4 + 0xb5);
    r6 = 0x4c92d8;
    r0 = t4;
    r8 = 0;
    r5 = 0x4c7618;
    if (t4 != 0) goto L_3c2eac;
    goto L_3c2e14;
L_3c2e04:
    f0 = ((r1 == 0) ? 0.4000000059604645f : ((r1 != 0) ? 0.6000000238418579f : f0));
    goto L_3c2dc0;
L_3c2e14:
    *G<u32>(fr + 0x28) = r5;
    *G<u32>(fr + 0x30) = r2;
    *G<u32>(fr + 0x34) = r8;
    t6 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x3c30e8, 0, 0, f0, f1, 0, 0, f2, f3);
    t9 = xr.s3;
    *G<u32>(fr + 0x34) = t6;
    t10 = (u32)sub_2E9750(fr + 0x1c, fr + 0x28);
    *G<u32>(r4 + 0x48) = *G<u32>(fr + 0x1c);
    *G<u32>(r4 + 0x4c) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x50) = *G<u32>(fr + 0x24);
    t15 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = r5;
    *G<u32>(fr + 0x30) = t15;
    *G<u32>(fr + 0x34) = r8;
    t17 = (u32)sub_2E9824(*G<u32>(t15 + 4), 0x3c30f4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t9);
    t20 = xr.s3;
    *G<u32>(fr + 0x34) = t17;
    t21 = (u32)sub_2E9750(fr + 0x1c, fr + 0x28);
    t22 = xr.r1;
    *G<u32>(r4 + 0x60) = *G<u32>(fr + 0x1c);
    *G<u32>(r4 + 0x64) = *G<u32>(fr + 0x20);
    t25 = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x68) = t25;
    r3 = 0;
    r0 = t25;
    r6 = r4 + 0x60;
    r7 = fr + 0x28;
    r1 = t22;
    r2 = 0;
    r14 = 0;
    f3 = t20;
L_3c2eac:
    t26 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x38) = r5;
    *G<u32>(fr + 0x40) = t26;
    *G<u32>(fr + 0x44) = r8;
    t28 = (u32)sub_2E9824(*G<u32>(t26 + 4), 0x3c3100, 0, 0, f0, f1, 0, 0, f2, f3);
    t31 = xr.s3;
    *G<u32>(fr + 0x44) = t28;
    t32 = (u32)sub_2E9750(fr + 0, fr + 0x38);
    *G<u32>(r4 + 0x78) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x7c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x80) = *G<u32>(fr + 8);
    t37 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x38) = r5;
    *G<u32>(fr + 0x40) = t37;
    *G<u32>(fr + 0x44) = r8;
    t39 = (u32)sub_2E9824(*G<u32>(t37 + 4), 0x3c310c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t31);
    t42 = xr.s3;
    *G<u32>(fr + 0x44) = t39;
    t43 = (u32)sub_2E9750(fr + 0, fr + 0x38);
    *G<u32>(r4 + 0x90) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x94) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x98) = *G<u32>(fr + 8);
    t48 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x38) = r5;
    *G<u32>(fr + 0x40) = t48;
    *G<u32>(fr + 0x44) = r8;
    t50 = (u32)sub_2E9824(*G<u32>(t48 + 4), 0x3c3118, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t42);
    t53 = xr.s3;
    *G<u32>(fr + 0x44) = t50;
    t54 = (u32)sub_2E9750(fr + 0, fr + 0x38);
    t55 = xr.r1;
    *G<u32>(r4 + 0xa8) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xac) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0xb0) = *G<u32>(fr + 8);
    t59 = *G<u8>(r4 + 0xb5);
    r0 = t59;
    r2 = 0;
    r6 = r4 + 0xa8;
    r7 = fr + 0x38;
    r1 = t55;
    r3 = 0;
    r14 = 0;
    f3 = t53;
    f16 = 0.0f;
    if (t59 == 0) {
        *G<float>(fr + 0x28) = f16;
        *G<float>(fr + 0x2c) = 128.0f;
        *G<float>(fr + 0x30) = f16;
        t60 = (u32)sub_31B9F4(r4 + 0x48, fr + 0x28, fr + 0x1c);
        *G<u32>(r4 + 0x3c) = *G<u32>(fr + 0x1c);
        *G<u32>(r4 + 0x40) = *G<u32>(fr + 0x20);
        *G<u32>(r4 + 0x44) = *G<u32>(fr + 0x24);
        *G<float>(fr + 0x1c) = f16;
        *G<float>(fr + 0x20) = 128.0f;
        *G<float>(fr + 0x24) = f16;
        t64 = (u32)sub_31B9F4(r4 + 0x60, fr + 0x1c, fr + 0x28);
        *G<u32>(r4 + 0x54) = *G<u32>(fr + 0x28);
        *G<u32>(r4 + 0x58) = *G<u32>(fr + 0x2c);
        t67 = *G<u32>(fr + 0x30);
        *G<u32>(r4 + 0x5c) = t67;
        r1 = fr + 0x1c;
        f17 = 128.0f;
        r5 = r4 + 0x54;
        r2 = fr + 0x28;
        r0 = t67;
        r14 = 0;
    }
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 164.0f;
    *G<float>(fr + 0x18) = f16;
    t68 = (u32)sub_31B9F4(r4 + 0x78, fr + 0x10, fr + 0);
    *G<u32>(r4 + 0x6c) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x70) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x74) = *G<u32>(fr + 8);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = 192.0f;
    *G<float>(fr + 8) = f16;
    t72 = (u32)sub_31B9F4(r4 + 0x90, fr + 0, fr + 0x10);
    *G<u32>(r4 + 0x84) = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x88) = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0x8c) = *G<u32>(fr + 0x18);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = 228.0f;
    *G<float>(fr + 8) = f16;
    t76 = (u32)sub_31B9F4(r4 + 0xa8, fr + 0, fr + 0x10);
    *G<u32>(r4 + 0x9c) = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0xa0) = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0xa4) = *G<u32>(fr + 0x18);
    return r4;
}

// 0x3c313c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c313c, u32, sub_3C313C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c3140: machine-generated draft
// not decompiled yet: sub_2BB898, sub_2D6608, sub_306494, sub_307CFC, sub_3154A4, sub_31B9F4
GFUNC(0x3c3140, u32, sub_3C3140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_2BB898(r0 + 0x28, 0, 0, 0, f0);
    t2 = (u32)sub_2BB898(r0 + 0x5c, 0, 0, 0, f0);
    t3 = *G<u32>(0x540948);
    t4 = *G<u32>(t3 + 8);
    r4 = r0;
    r5 = r1;
    f16 = f0;
    r2 = 0;
    r14 = 0;
    r6 = t1 | t2;
    r0 = t4;
    r1 = t3;
    if (t4 == 4) {
        t5 = (u32)sub_306494();
        t6 = *G<u32>(t5 + 0x10);
        *G<u32>(fr + 0xc) = *G<u32>(t6 + 0x14);
        *G<u32>(fr + 0x10) = *G<u32>(t6 + 0x18);
        *G<u32>(fr + 0x14) = *G<u32>(t6 + 0x1c);
        t10 = (u32)sub_3154A4(fr + 0xc, r4 + 0x1c, fr + 0x28);
        *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x2c);
        t13 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x24) = t13;
        r0 = t13;
        r1 = r4 + 0x1c;
        r2 = fr + 0x28;
        r3 = 0;
        r14 = 0;
    }
    t14 = (u32)sub_31B9F4(r4 + 4, fr + 0x1c, fr + 0);
    t15 = *G<u32>(r5 + 4);
    *G<u32>(t15 + 0x1c) = *G<u32>(fr + 0);
    *G<u32>(t15 + 0x20) = *G<u32>(fr + 4);
    *G<u32>(t15 + 0x24) = *G<u32>(fr + 8);
    *G<u16>(t15) = *G<u16>(t15) | 3;
    t20 = *G<u8>(r5 + 0x24);
    if (t20 != 0) { t21 = (u32)sub_2D6608(((t20 != 0) ? r5 : t20)); }
    t23 = (u32)sub_31B9F4(r4 + 0x10, fr + 0x1c, fr + 0);
    t24 = (u32)sub_307CFC(r5, fr + 0);
    t25 = *G<u8>(r4 + 0x90);
    r2 = 0;
    r1 = 0;
    r0 = t25;
    r14 = 0;
    r3 = 0;
    if (t25 != 0) {
        t26 = *G<u32>(r5 + 4);
        *G<float>(t26 + 0x34) = 0.0f;
        *G<float>(t26 + 0x38) = 1.0f;
        *G<float>(t26 + 0x3c) = 0.0f;
        t27 = *G<u16>(t26);
        *G<u16>(t26) = t27 | 2;
        r1 = t26;
        f0 = 0.0f;
        f1 = 1.0f;
        r0 = t27 | 2;
    }
    return r6;
}

// 0x3c3280: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c3280, u32, sub_3C3280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c3284: machine-generated draft
// not decompiled yet: sub_2CFFB4
GFUNC(0x3c3284, u32, sub_3C3284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 1.0f;
    t1 = *G<u8>(r0 + 8);
    t3 = (u32)sub_2CFFB4(r0 + 0xc, fr + 0, fr + 4, t1, *G<float>(r0 + 4));
    return t3;
}

// 0x3c32c4: machine-generated draft
// not decompiled yet: sub_311638
GFUNC(0x3c32c4, u32, sub_3C32C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_311638(r0 + 0x10, 0, 0, 0, f0);
    return vcallx(r0, 7, 0, 0, 0, *G<float>(r0 + 0xc));
}

// 0x3c32ec: machine-generated draft
// not decompiled yet: sub_2FF2DC, sub_2FF2E4, sub_2FF77C, sub_305CD0, sub_316FE0
GFUNC(0x3c32ec, u32, sub_3C32EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    *G<u32>(r0) = 0x4cfa58;
    t2 = (u32)sub_316FE0(0x4a15c4, r1, r2, r3);
    t3 = (u32)sub_2FF77C(4 + ((t2 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3) = t2 + 1;
    *G<u32>(r0 + 4) = t3 + 4;
    t4 = (u32)sub_2FF2E4(t3 + 4, 0x4a15c4, 0, 0);
    t5 = *G<u32>(r0 + 4);
    if (t5 != 0) { t6 = (u32)sub_305CD0(((t5 != 0) ? (t5 - 4) : t5), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t8 = (u32)sub_2FF77C(4 + (((r2 + t1) + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t8) = (r2 + t1) + 1;
    *G<u32>(r0 + 4) = t8 + 4;
    *G<u16>(t8 + 4) = 0;
    t9 = *G<u32>(r0 + 4);
    t10 = (u32)sub_2FF2E4(t9, r1, 0, 0);
    return sub_2FF2DC(t9 + (r2 << 1), r3, 0, 0);
}

// 0x3c339c: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c339c, u32, sub_3C339C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t14{}, t18{}, t2{}, t20{}, t24{}, t25{}, t27{}, t3{}, t31{}, t33{}, t37{}, t38{}, t4{}, t40{}, t44{}, t5{}, t6{}, t7{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x80);
    t2 = *G<u32>(r0 + 0x34);
    t3 = *G<u32>(t2 + 8);
    r4 = r0;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r1 = t2;
    r0 = t3;
    f0 = ((t1 == 0) ? 1.0f : f0);
    if (t3 != 0) {
        t4 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t4 | 1;
        r2 = t4 | 1;
    }
    t5 = *G<u32>(r1 + 0xc);
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t6 | 1;
        r1 = t6 | 1;
    }
    t7 = (u32)sub_3154A4(r4 + 0x44, r4 + 0x38, fr + 0x1c);
    *G<float>(fr + 0x28) = *G<float>(fr + 0x1c) * f16;
    *G<float>(fr + 0x2c) = *G<float>(fr + 0x20) * f16;
    *G<float>(fr + 0x30) = *G<float>(fr + 0x24) * f16;
    t11 = (u32)sub_31B9F4(r4 + 0x38, fr + 0x28, fr + 0x34);
    t12 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t12;
    *G<u32>(fr + 0x14) = 0;
    t14 = (u32)sub_2E9824(*G<u32>(t12 + 4), 0x3c3580, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x14) = t14;
    t18 = (u32)sub_317A5C(fr + 8, fr + 0x34);
    t20 = (u32)sub_3154A4(r4 + 0x5c, r4 + 0x50, fr + 4);
    *G<float>(fr + 0x18) = *G<float>(fr + 4) * f16;
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * f16;
    t24 = (u32)sub_31B9F4(r4 + 0x50, fr + 0x18, fr + 0x38);
    t25 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t25;
    *G<u32>(fr + 0x34) = 0;
    t27 = (u32)sub_2E9824(*G<u32>(t25 + 4), 0x3c3594, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t27;
    t31 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t33 = (u32)sub_3154A4(r4 + 0x74, r4 + 0x68, fr + 4);
    *G<float>(fr + 0x18) = *G<float>(fr + 4) * f16;
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * f16;
    t37 = (u32)sub_31B9F4(r4 + 0x68, fr + 0x18, fr + 0x38);
    t38 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t38;
    *G<u32>(fr + 0x34) = 0;
    t40 = (u32)sub_2E9824(*G<u32>(t38 + 4), 0x3c35a8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t40;
    t44 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    return t44;
}

// 0x3c35b8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c35b8, u32, sub_3C35B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c35bc: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c35bc, u32, sub_3C35BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c35c0: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x3c35c0, u32, sub_3C35C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t19{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x5c);
    t2 = (u32)sub_3154A4(r0 + 0x50, r0 + 0x44, fr + 8);
    *G<float>(fr + 0x30) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x34) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x38) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x30, fr + 0x24);
    t7 = *G<u32>(r0 + 0x40);
    t8 = *G<u32>(r0 + 0x3c);
    t9 = *G<float>(fr + 0x2c);
    t10 = *G<float>(fr + 0x24);
    t11 = *G<float>(fr + 0x28);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t8 + 4) + 0x1ce);
    r4 = r0;
    r5 = t7;
    r1 = t15;
    f16 = t9;
    r6 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    r2 = (u32)(s32)(s16)t13;
    r14 = 0;
    r9 = 0x540af8;
    r7 = t8;
    f17 = t10;
    f18 = t11;
    r8 = (u32)((s32)t13 >> 0x10);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    if (t15 == 0) goto L_3c36e8;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r7 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = t18;
    r1 = r8 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)(r8 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r8 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1))) + t19;
    f3 = t19;
L_3c36b0:
    *G<float>(r5 + 0x30) = f16;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r4 + 0x3c) + 4);
    *G<u8>(t22 + 0x1cf) = *G<u8>(t22 + 0x1cf) | 4;
    return t22;
L_3c36e8:
    f0 = f17 - (float)(s32)r6;
    f1 = -f18 + (float)(s32)r0;
    f2 = -f18;
    goto L_3c36b0;
}

// 0x3c3710: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c3710, u32, sub_3C3710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x49a800;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c3720: machine-generated draft
// not decompiled yet: sub_2D8BD8, sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c3720, u32, sub_3C3720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t101{}, t102{}, t104{}, t108{}, t11{}, t110{}, t114{}, t115{}, t117{}, t121{}, t123{}, t127{}, t128{}, t13{}, t130{}, t134{}, t136{}, t140{}, t141{}, t143{}, t147{}, t149{}, t153{}, t154{}, t156{}, t160{}, t17{}, t19{}, t23{}, t24{}, t26{}, t3{}, t30{}, t32{}, t36{}, t37{}, t39{}, t43{}, t45{}, t49{}, t5{}, t50{}, t52{}, t56{}, t58{}, t6{}, t62{}, t63{}, t65{}, t69{}, t71{}, t75{}, t76{}, t78{}, t82{}, t84{}, t88{}, t89{}, t91{}, t95{}, t97{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x15c);
    t3 = (u32)sub_2D8BD8(*G<u32>(r0 + 0x34), 1);
    t5 = (u32)sub_2D8BD8(*G<u32>(r0 + 0x38), 1);
    t6 = (u32)sub_3154A4(r0 + 0x48, r0 + 0x3c, fr + 8);
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x24) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t10 = (u32)sub_31B9F4(r0 + 0x3c, fr + 0x1c, fr + 0x38);
    t11 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t11;
    *G<u32>(fr + 0x34) = 0;
    t13 = (u32)sub_2E9824(*G<u32>(t11 + 4), 0x3c3b1c, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x34) = t13;
    t17 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t19 = (u32)sub_3154A4(r0 + 0x60, r0 + 0x54, fr + 4);
    *G<float>(fr + 0x1c) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t23 = (u32)sub_31B9F4(r0 + 0x54, fr + 0x1c, fr + 0x38);
    t24 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t24;
    *G<u32>(fr + 0x34) = 0;
    t26 = (u32)sub_2E9824(*G<u32>(t24 + 4), 0x3c3b2c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t26;
    t30 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t32 = (u32)sub_3154A4(r0 + 0x78, r0 + 0x6c, fr + 4);
    *G<float>(fr + 0x1c) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t36 = (u32)sub_31B9F4(r0 + 0x6c, fr + 0x1c, fr + 0x38);
    t37 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t37;
    *G<u32>(fr + 0x34) = 0;
    t39 = (u32)sub_2E9824(*G<u32>(t37 + 4), 0x3c3b34, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t39;
    t43 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t45 = (u32)sub_3154A4(r0 + 0x90, r0 + 0x84, fr + 0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x24) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t49 = (u32)sub_31B9F4(r0 + 0x84, fr + 0x1c, fr + 0x38);
    t50 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t50;
    *G<u32>(fr + 0x34) = 0;
    t52 = (u32)sub_2E9824(*G<u32>(t50 + 4), 0x3c3b3c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t52;
    t56 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t58 = (u32)sub_3154A4(r0 + 0xa8, r0 + 0x9c, fr + 8);
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x24) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t62 = (u32)sub_31B9F4(r0 + 0x9c, fr + 0x1c, fr + 0x38);
    t63 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t63;
    *G<u32>(fr + 0x34) = 0;
    t65 = (u32)sub_2E9824(*G<u32>(t63 + 4), 0x3c3b40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t65;
    t69 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t71 = (u32)sub_3154A4(r0 + 0xc0, r0 + 0xb4, fr + 4);
    *G<float>(fr + 0x1c) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t75 = (u32)sub_31B9F4(r0 + 0xb4, fr + 0x1c, fr + 0x38);
    t76 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t76;
    *G<u32>(fr + 0x34) = 0;
    t78 = (u32)sub_2E9824(*G<u32>(t76 + 4), 0x3c3b48, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t78;
    t82 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t84 = (u32)sub_3154A4(r0 + 0xd8, r0 + 0xcc, fr + 0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x24) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t88 = (u32)sub_31B9F4(r0 + 0xcc, fr + 0x1c, fr + 0x38);
    t89 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t89;
    *G<u32>(fr + 0x34) = 0;
    t91 = (u32)sub_2E9824(*G<u32>(t89 + 4), 0x3c3b50, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t91;
    t95 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t97 = (u32)sub_3154A4(r0 + 0xf0, r0 + 0xe4, fr + 0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x24) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t101 = (u32)sub_31B9F4(r0 + 0xe4, fr + 0x1c, fr + 0x38);
    r4 = r0;
    r1 = fr + 0x1c;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r2 = fr + 0x38;
    r3 = 0;
    r14 = 0;
    r6 = r0 + 0xe4;
    r5 = 0x4c7618;
    r7 = 0;
    r8 = fr + 0x38;
    r0 = t101;
    goto L_3c3b54;
L_3c3b54:
    t102 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = r5;
    *G<u32>(fr + 0x30) = t102;
    *G<u32>(fr + 0x34) = r7;
    t104 = (u32)sub_2E9824(*G<u32>(t102 + 4), 0x3c3d80, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x34) = t104;
    t108 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t110 = (u32)sub_3154A4(r4 + 0x108, r4 + 0xfc, fr + 0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0) * f16;
    *G<float>(fr + 0x20) = *G<float>(fr + 4) * f16;
    *G<float>(fr + 0x24) = *G<float>(fr + 8) * f16;
    t114 = (u32)sub_31B9F4(r4 + 0xfc, fr + 0x1c, fr + 0x38);
    t115 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = r5;
    *G<u32>(fr + 0x30) = t115;
    *G<u32>(fr + 0x34) = r7;
    t117 = (u32)sub_2E9824(*G<u32>(t115 + 4), 0x3c3d88, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t117;
    t121 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t123 = (u32)sub_3154A4(r4 + 0x120, r4 + 0x114, fr + 8);
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0x24) = *G<float>(fr + 0x10) * f16;
    t127 = (u32)sub_31B9F4(r4 + 0x114, fr + 0x1c, fr + 0x38);
    t128 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = r5;
    *G<u32>(fr + 0x30) = t128;
    *G<u32>(fr + 0x34) = r7;
    t130 = (u32)sub_2E9824(*G<u32>(t128 + 4), 0x3c3d90, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t130;
    t134 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t136 = (u32)sub_3154A4(r4 + 0x138, r4 + 0x12c, fr + 8);
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0x24) = *G<float>(fr + 0x10) * f16;
    t140 = (u32)sub_31B9F4(r4 + 0x12c, fr + 0x1c, fr + 0x38);
    t141 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = r5;
    *G<u32>(fr + 0x30) = t141;
    *G<u32>(fr + 0x34) = r7;
    t143 = (u32)sub_2E9824(*G<u32>(t141 + 4), 0x3c3d94, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t143;
    t147 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t149 = (u32)sub_3154A4(r4 + 0x150, r4 + 0x144, fr + 0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0) * f16;
    *G<float>(fr + 0x20) = *G<float>(fr + 4) * f16;
    *G<float>(fr + 0x24) = *G<float>(fr + 8) * f16;
    t153 = (u32)sub_31B9F4(r4 + 0x144, fr + 0x1c, fr + 0x38);
    t154 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = r5;
    *G<u32>(fr + 0x30) = t154;
    *G<u32>(fr + 0x34) = r7;
    t156 = (u32)sub_2E9824(*G<u32>(t154 + 4), 0x3c3d9c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t156;
    t160 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    return t160;
}

// 0x3c3da4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c3da4, u32, sub_3C3DA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c3da8: machine-generated draft
// not decompiled yet: sub_31B9F4
GFUNC(0x3c3da8, u32, sub_3C3DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t11{}, t13{}, t3{}, t4{}, t8{};
    float t12{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x9c);
    r4 = r0;
    f16 = 0.0f;
    r0 = t1;
    if (t1 == 0) {
        t3 = *G<u8>(*G<u32>(r4 + 0x34) + 0x36a);
        r0 = t3;
        if (t3 == 3) {
            *G<float>(fr + 0xc) = f16;
            *G<float>(fr + 0x10) = 128.0f;
            *G<float>(fr + 0x14) = f16;
            t4 = (u32)sub_31B9F4(r4 + 0x60, fr + 0xc, fr + 0);
            *G<u32>(r4 + 0x54) = *G<u32>(fr + 0);
            *G<u32>(r4 + 0x58) = *G<u32>(fr + 4);
            *G<u32>(r4 + 0x5c) = *G<u32>(fr + 8);
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = 228.0f;
            *G<float>(fr + 8) = f16;
            t8 = (u32)sub_31B9F4(r4 + 0x78, fr + 0, fr + 0xc);
            *G<u32>(r4 + 0x6c) = *G<u32>(fr + 0xc);
            *G<u32>(r4 + 0x70) = *G<u32>(fr + 0x10);
            t11 = *G<u32>(fr + 0x14);
            *G<u32>(r4 + 0x74) = t11;
            r5 = r4 + 0x6c;
            r2 = fr + 0xc;
            r0 = t11;
            r1 = fr + 0;
            r14 = 0;
        }
    }
    t12 = *G<float>(r4 + 4);
    t13 = *G<u8>(r4 + 8);
    if (t12 == f16) { *G<float>(r4 + 0xc) = 1.0f; }
    f0 = t12;
    f1 = 1.0f;
    r2 = t13;
    r1 = r4 + 0xc;
    r0 = r4 + 0x10;
    r3 = 0;
    if (t12 != f16) {
        *G<float>(r0 + 8) = f16;
        *G<float>(r0 + 0xc) = f1;
        *G<float>(r0 + 0x14) = f0;
        *G<float>(r0 + 0x1c) = f16;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = 1;
        *G<float>(r0 + 0x18) = f16;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f3 = f16;
        f2 = f16;
        r12 = 1;
    }
    return r0;
}

// 0x3c3ec4: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c3ec4, u32, sub_3C3EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t14{}, t18{}, t2{}, t20{}, t24{}, t25{}, t27{}, t3{}, t31{}, t33{}, t37{}, t38{}, t4{}, t40{}, t44{}, t46{}, t5{}, t50{}, t51{}, t53{}, t57{}, t6{}, t7{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x9c);
    t2 = *G<u32>(r0 + 0x38);
    t3 = *G<u32>(t2 + 8);
    r4 = r0;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r1 = t2;
    r0 = t3;
    f0 = ((t1 == 0) ? 1.0f : f0);
    if (t3 != 0) {
        t4 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t4 | 1;
        r2 = t4 | 1;
    }
    t5 = *G<u32>(r1 + 0xc);
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t6 | 1;
        r1 = t6 | 1;
    }
    t7 = (u32)sub_3154A4(r4 + 0x48, r4 + 0x3c, fr + 0x1c);
    *G<float>(fr + 0x28) = *G<float>(fr + 0x1c) * f16;
    *G<float>(fr + 0x2c) = *G<float>(fr + 0x20) * f16;
    *G<float>(fr + 0x30) = *G<float>(fr + 0x24) * f16;
    t11 = (u32)sub_31B9F4(r4 + 0x3c, fr + 0x28, fr + 0x34);
    t12 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t12;
    *G<u32>(fr + 0x14) = 0;
    t14 = (u32)sub_2E9824(*G<u32>(t12 + 4), 0x3c4124, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x14) = t14;
    t18 = (u32)sub_317A5C(fr + 8, fr + 0x34);
    t20 = (u32)sub_3154A4(r4 + 0x90, r4 + 0x84, fr + 4);
    *G<float>(fr + 0x18) = *G<float>(fr + 4) * f16;
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * f16;
    t24 = (u32)sub_31B9F4(r4 + 0x84, fr + 0x18, fr + 0x38);
    t25 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t25;
    *G<u32>(fr + 0x34) = 0;
    t27 = (u32)sub_2E9824(*G<u32>(t25 + 4), 0x3c4138, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t27;
    t31 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t33 = (u32)sub_3154A4(r4 + 0x60, r4 + 0x54, fr + 4);
    *G<float>(fr + 0x18) = *G<float>(fr + 4) * f16;
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * f16;
    t37 = (u32)sub_31B9F4(r4 + 0x54, fr + 0x18, fr + 0x38);
    t38 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t38;
    *G<u32>(fr + 0x34) = 0;
    t40 = (u32)sub_2E9824(*G<u32>(t38 + 4), 0x3c414c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t40;
    t44 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t46 = (u32)sub_3154A4(r4 + 0x78, r4 + 0x6c, fr + 4);
    *G<float>(fr + 0x18) = *G<float>(fr + 4) * f16;
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * f16;
    t50 = (u32)sub_31B9F4(r4 + 0x6c, fr + 0x18, fr + 0x38);
    t51 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t51;
    *G<u32>(fr + 0x34) = 0;
    t53 = (u32)sub_2E9824(*G<u32>(t51 + 4), 0x3c4160, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t53;
    t57 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    return t57;
}

// 0x3c4170: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x3c4170, u32, sub_3C4170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t13{}, t15{}, t19{}, t2{}, t24{}, t26{}, t30{}, t35{}, t37{}, t4{}, t41{}, t46{}, t50{}, t54{}, t55{}, t56{}, t60{}, t63{}, t64{}, t68{}, t71{}, t8{};
    float t1{}, t18{}, t29{}, t40{}, t7{};
    const Frame fr(108, 4);   // 104 bytes of locals, 1 stack arguments
    *G<u32>(fr + 104) = a4;
    t1 = *G<float>(fr + 0x68);
    *G<float>(r0 + 4) = 0.5f;
    *G<u8>(r0 + 8) = ((r2 == 0) ? 1 : ((r2 != 0) ? 2 : r0));
    *G<u32>(r0) = 0x49bf44;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<float>(r0 + 0x34) = t1;
    *G<u32>(r0 + 0x38) = r1;
    *G<u8>(r0 + 0x9c) = r2;
    *G<u8>(r0 + 0x9d) = r3;
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t2;
    *G<u32>(fr + 0x1c) = 0;
    t4 = (u32)sub_2E9824(*G<u32>(t2 + 4), 0x3c4488, 0, 0, 0.5f, t1, 0, 0, f2, f3);
    t7 = xr.s3;
    *G<u32>(fr + 0x1c) = t4;
    t8 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x48) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 8);
    t13 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t13;
    *G<u32>(fr + 0x1c) = 0;
    t15 = (u32)sub_2E9824(*G<u32>(t13 + 4), 0x3c449c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t7);
    t18 = xr.s3;
    *G<u32>(fr + 0x1c) = t15;
    t19 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x90) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x94) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x98) = *G<u32>(fr + 8);
    t24 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t24;
    *G<u32>(fr + 0x1c) = 0;
    t26 = (u32)sub_2E9824(*G<u32>(t24 + 4), 0x3c44b0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t18);
    t29 = xr.s3;
    *G<u32>(fr + 0x1c) = t26;
    t30 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x64) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x68) = *G<u32>(fr + 8);
    t35 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t35;
    *G<u32>(fr + 0x1c) = 0;
    t37 = (u32)sub_2E9824(*G<u32>(t35 + 4), 0x3c44c4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t29);
    t40 = xr.s3;
    *G<u32>(fr + 0x1c) = t37;
    t41 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x78) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x7c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x80) = *G<u32>(fr + 8);
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = -196.0f;
    *G<float>(fr + 0x28) = 0.0f;
    t46 = (u32)sub_31B9F4(r0 + 0x48, fr + 0x20, fr + 0);
    *G<u32>(r0 + 0x3c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x40) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x44) = *G<u32>(fr + 8);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 196.0f;
    *G<float>(fr + 8) = 0.0f;
    t50 = (u32)sub_31B9F4(r0 + 0x90, fr + 0, fr + 0x20);
    *G<u32>(r0 + 0x84) = *G<u32>(fr + 0x20);
    *G<u32>(r0 + 0x88) = *G<u32>(fr + 0x24);
    *G<u32>(r0 + 0x8c) = *G<u32>(fr + 0x28);
    t54 = *G<u8>(r0 + 0x9d);
    if (t54 != 0) { t55 = *G<u8>(r0 + 0x9c); }
    r4 = r0;
    r8 = 0;
    r6 = 0x4c7618;
    r5 = r0 + 0x54;
    r7 = fr + 0x10;
    r1 = fr + 0x38;
    r2 = fr + 0x2c;
    r3 = 0;
    r14 = 0;
    f3 = t40;
    f16 = 0.0f;
    r0 = r0 + 0x60;
    if (!((t54 == 0) || (((t54 != 0) ? t55 : t54) == 0))) {
        *G<float>(fr + 0x38) = f16;
        *G<float>(fr + 0x3c) = 128.0f;
        *G<float>(fr + 0x40) = f16;
        t56 = (u32)sub_31B9F4(r0, r1, r2);
        *G<u32>(r5) = *G<u32>(fr + 0x2c);
        *G<u32>(r5 + 4) = *G<u32>(fr + 0x30);
        *G<u32>(r5 + 8) = *G<u32>(fr + 0x34);
        *G<float>(fr + 0x2c) = f16;
        *G<float>(fr + 0x30) = 228.0f;
        *G<float>(fr + 0x34) = f16;
        t60 = (u32)sub_31B9F4(r4 + 0x78, fr + 0x2c, fr + 0x38);
        *G<u32>(r4 + 0x6c) = *G<u32>(fr + 0x38);
        *G<u32>(r4 + 0x70) = *G<u32>(fr + 0x3c);
        t63 = *G<u32>(fr + 0x40);
        *G<u32>(r4 + 0x74) = t63;
        r14 = 0;
        r0 = t63;
        r2 = fr + 0x38;
        r1 = fr + 0x2c;
        r5 = r4 + 0x6c;
    } else {
        *G<float>(fr + 0x38) = -450.0f;
        *G<float>(fr + 0x3c) = f16;
        *G<float>(fr + 0x40) = f16;
        t64 = (u32)sub_31B9F4(r0, r1, r2);
        *G<u32>(r5) = *G<u32>(fr + 0x2c);
        *G<u32>(r5 + 4) = *G<u32>(fr + 0x30);
        *G<u32>(r5 + 8) = *G<u32>(fr + 0x34);
        *G<float>(fr + 0x2c) = -350.0f;
        *G<float>(fr + 0x30) = f16;
        *G<float>(fr + 0x34) = f16;
        t68 = (u32)sub_31B9F4(r4 + 0x78, fr + 0x2c, fr + 0x38);
        *G<u32>(r4 + 0x6c) = *G<u32>(fr + 0x38);
        *G<u32>(r4 + 0x70) = *G<u32>(fr + 0x3c);
        t71 = *G<u32>(fr + 0x40);
        *G<u32>(r4 + 0x74) = t71;
        r14 = 0;
        r0 = t71;
        r2 = fr + 0x38;
        r1 = fr + 0x2c;
        r5 = r4 + 0x6c;
    }
    return r4;
}

// 0x3c44f0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c44f0, u32, sub_3C44F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c44f4: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c44f4, u32, sub_3C44F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t13{}, t15{}, t19{}, t2{}, t20{}, t22{}, t26{}, t6{}, t7{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x68);
    t2 = (u32)sub_3154A4(r0 + 0x44, r0 + 0x38, fr + 0x1c);
    *G<float>(fr + 0x28) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x2c) = *G<float>(fr + 0x20) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x30) = *G<float>(fr + 0x24) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x38, fr + 0x28, fr + 0x34);
    t7 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t7;
    *G<u32>(fr + 0x14) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3c4628, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x14) = t9;
    t13 = (u32)sub_317A5C(fr + 8, fr + 0x34);
    t15 = (u32)sub_3154A4(r0 + 0x5c, r0 + 0x50, fr + 8);
    *G<float>(fr + 0x18) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t19 = (u32)sub_31B9F4(r0 + 0x50, fr + 0x18, fr + 0x38);
    t20 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t20;
    *G<u32>(fr + 0x34) = 0;
    t22 = (u32)sub_2E9824(*G<u32>(t20 + 4), 0x3c4638, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t22;
    t26 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    return t26;
}

// 0x3c4648: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x3c4648, u32, sub_3C4648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t13{}, t17{}, t2{}, t22{}, t26{}, t6{};
    float t5{};
    const Frame fr(80);   // 80 bytes of locals
    *G<float>(r0 + 4) = 0.20000000298023224f;
    *G<u8>(r0 + 8) = 2;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x49cdfc;
    *G<u32>(r0 + 0x34) = r2;
    *G<u8>(r0 + 0x68) = r1;
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = r2;
    *G<u32>(fr + 0x1c) = 0;
    t2 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x49cde0, 0, 0, 0.20000000298023224f, f1, 0, 0, f2, f3);
    t5 = xr.s3;
    *G<u32>(fr + 0x1c) = t2;
    t6 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x44) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x48) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 8);
    t11 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t11;
    *G<u32>(fr + 0x1c) = 0;
    t13 = (u32)sub_2E9824(*G<u32>(t11 + 4), 0x49cdd0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t5);
    *G<u32>(fr + 0x1c) = t13;
    t17 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x5c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x64) = *G<u32>(fr + 8);
    *G<float>(fr + 0x20) = 16.0f;
    *G<float>(fr + 0x24) = 32.0f;
    *G<float>(fr + 0x28) = 0.0f;
    t22 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x20, fr + 0);
    *G<u32>(r0 + 0x38) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x3c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x40) = *G<u32>(fr + 8);
    *G<float>(fr + 0) = -16.0f;
    *G<float>(fr + 4) = 32.0f;
    *G<float>(fr + 8) = 0.0f;
    t26 = (u32)sub_31B9F4(r0 + 0x5c, fr + 0, fr + 0x20);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 0x20);
    *G<u32>(r0 + 0x54) = *G<u32>(fr + 0x24);
    *G<u32>(r0 + 0x58) = *G<u32>(fr + 0x28);
    return r0;
}

// 0x3c47dc: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c47dc, u32, sub_3C47DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c47e0: machine-generated draft
GFUNC(0x3c47e0, u32, sub_3C47E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 ix_3c47e0{};
    ix_3c47e0 = r0 - 2;
    r0 = r0 - 2;
    switch (ix_3c47e0) {
        case 0: goto L_3c4888;
        case 1: goto L_3c4888;
        case 2: goto L_3c4858;
        case 3: goto L_3c4860;
        case 4: goto L_3c4868;
        case 5: goto L_3c4870;
        case 6: goto L_3c4878;
        case 7: goto L_3c4880;
        case 8: goto L_3c4888;
        case 9: goto L_3c4888;
        case 10: goto L_3c4888;
        case 11: goto L_3c4888;
        case 12: goto L_3c4888;
        case 13: goto L_3c4888;
        case 14: goto L_3c48d8;
        case 15: goto L_3c48d8;
        case 16: goto L_3c48d8;
        case 17: goto L_3c4890;
        case 18: goto L_3c4898;
        case 19: goto L_3c48a0;
        case 20: goto L_3c48a8;
        case 21: goto L_3c48b0;
        case 22: goto L_3c48b8;
        case 23: goto L_3c48c0;
        case 24: goto L_3c48c8;
        case 25: goto L_3c48d0;
    }
    goto L_3c48d8;
L_3c4858:
    return 0x4a11c8;
L_3c4860:
    return 0x4a11d4;
L_3c4868:
    return 0x4a11e0;
L_3c4870:
    return 0x4a11ec;
L_3c4878:
    return 0x4a11f8;
L_3c4880:
    return 0x4a1204;
L_3c4888:
    return 0x4a11c0;
L_3c4890:
    return 0x4a1210;
L_3c4898:
    return 0x4a121c;
L_3c48a0:
    return 0x4a1228;
L_3c48a8:
    return 0x4a1234;
L_3c48b0:
    return 0x4a1240;
L_3c48b8:
    return 0x4a124c;
L_3c48c0:
    return 0x4a1258;
L_3c48c8:
    return 0x4a1264;
L_3c48d0:
    return 0x4a1270;
L_3c48d8:
    return 0;
}

// 0x3c4920: machine-generated draft
GFUNC(0x3c4920, u32, sub_3C4920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(0x54090c) + 4) & 1;
}

// 0x3c4938: machine-generated draft
GFUNC(0x3c4938, u32, sub_3C4938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3c493c: machine-generated draft
GFUNC(0x3c493c, u32, sub_3C493C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3c4940: machine-generated draft
GFUNC(0x3c4940, u32, sub_3C4940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_3c4960{}, cnd_3c496c{};
    t1 = *G<u32>(r0 + 4);
    r3 = t1;
    r2 = 0;
    if ((s32)t1 > (s32)0) {
    L_3c4950:
        t2 = *G<u16>((r0 + (r2 << 2)) + 0xa);
        r12 = t2 << 0x11;
        if ((t2 << 0x11) != 0) {
            cnd_3c4960 = r1 == 0;
            r1 = ((r1 != 0) ? (r1 - 1) : r1);
            if (cnd_3c4960) goto L_3c4980;
        }
        cnd_3c496c = (s32)r3 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_3c496c) goto L_3c4950;
    }
    return 0;
L_3c4980:
    return (r0 + (r2 << 2)) + 8;
}

// 0x3c498c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c498c, u32, sub_3C498C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c4990: machine-generated draft
// not decompiled yet: sub_2CB300
GFUNC(0x3c4990, u32, sub_3C4990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(t1 + 0x420);
    r0 = t1;
    r4 = t1 + 0x420;
    r1 = t2;
    if ((s32)t2 >= (s32)0) {
        t3 = (u32)sub_2CB300(r0, r1);
        *G<u32>(r4) = 0xffffffff;
        r0 = 0xffffffff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3c49b8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c49b8, u32, sub_3C49B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c49bc: machine-generated draft
// not decompiled yet: sub_405620
GFUNC(0x3c49bc, u32, sub_3C49BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_405620(r0);
    return 1;
}

// 0x3c49cc: machine-generated draft
// not decompiled yet: sub_2118D8, sub_2F0EAC, sub_2F64CC, sub_303094, sub_307F4C, sub_3080CC, sub_3082D0, sub_3083BC, sub_3084E0, sub_3D0F38, sub_3D0F8C, sub_3D13C8, sub_3D1628
GFUNC(0x3c49cc, u32, sub_3C49CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t5{}, t6{}, t7{}, t9{};
    float t18{};
    bool cnd_3c4b20{}, cnd_3c4b64{}, cnd_3c4b90{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(0x540948) + 8);
    r6 = r0;
    r4 = r1;
    r0 = t2;
    if (t2 == 4) {
        if ((r4 + 1) != 0) {
            t3 = (u32)sub_3084E0();
            t5 = (u32)sub_2F64CC();
            t6 = xr.r1;
            r0 = t5;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = 0x530640;
            r5 = t3;
            if ((s32)t5 > (s32)t3) {
                t7 = *G<u32>(0x5361e4);
                r0 = 0x5361e4;
                r8 = t7;
                if (r6 != 0) {
                    t9 = (u32)sub_3D0F38(r8, *G<u32>(r6 + 4), r5, r4, f0);
                    t10 = *G<u32>(r6 + 4);
                    t11 = *G<u32>(t10 + 0x3c);
                    r0 = t10;
                    r1 = 0;
                    r3 = 0;
                    r2 = 0;
                    r14 = 0;
                    r7 = t11;
                    if (t11 != 0) {
                        *G<float>(fr + 0) = 20000.0f;
                        *G<float>(fr + 4) = 0.0f;
                        *G<float>(fr + 8) = 20000.0f;
                        t12 = (u32)sub_3083BC(r7, fr + 0, 0);
                        t14 = (u32)sub_3082D0(*G<u32>(0x5408b0), r7);
                        t16 = (u32)sub_3080CC(*G<u32>(0x5408b0), r7);
                        t17 = xr.r1;
                        t18 = xr.s1;
                        r2 = 0;
                        f1 = t18;
                        r1 = t17;
                        r0 = t16;
                        r3 = 0;
                        r14 = 0;
                        r9 = 0x5408b0;
                    }
                    t19 = *G<u8>(r6 + 8);
                    r0 = t19;
                    if (t19 == 0) goto L_3c4ad4;
                    t20 = (u32)sub_307F4C(r6, 0);
                    t21 = xr.r1;
                    r1 = t21;
                    r0 = t20;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    *G<u32>(fr + 0) = *G<u8>(*G<u32>(r7) + 0x405);
                    t24 = (u32)sub_3D0F8C(r8, r5, r4, 0x307, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                    r0 = t24;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                }
            L_3c4ad4:
                t25 = (u32)sub_3D13C8(r8);
                r0 = t25;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (r4 != r5) {
                    r3 = r5 + 1;
                    r1 = 0;
                    if ((s32)(r5 + 1) > (s32)0) {
                        r2 = 0;
                        r0 = fr - 1;
                        if ((r5 & 1) == 0) {
                            if (r4 == 0) { *G<u8>(fr + 0) = r5; }
                            if (r4 != 0) { *G<u8>(fr + 0) = r1; }
                            r1 = ((r4 != 0) ? 1 : r1);
                            r2 = 1;
                            r0 = r0 + 1;
                        }
                        cnd_3c4b20 = ((r3 << 0x17) >> 0x18) == 0;
                        r12 = ((((r3 << 0x17) >> 0x18) != 0) ? (r5 & 0xff) : r12);
                        r3 = (r3 << 0x17) >> 0x18;
                        if (!(cnd_3c4b20)) {
                        L_3c4b30:
                            if (r2 == r4) { *G<u8>(r0 + 1) = r12; }
                            if (r2 != r4) {
                                *G<u8>(r0 + 1) = r1;
                                r6 = r1 + 1;
                                r1 = (r1 + 1) & 0xff;
                            }
                            if ((r2 + 1) == r4) { *G<u8>(r0 + 2) = r12; }
                            r6 = r2 + 1;
                            if ((r2 + 1) != r4) {
                                *G<u8>(r0 + 2) = r1;
                                r6 = r1 + 1;
                                r1 = (r1 + 1) & 0xff;
                            }
                            cnd_3c4b64 = ((r3 - 1) & 0xff) != 0;
                            r3 = (r3 - 1) & 0xff;
                            r0 = r0 + 2;
                            r2 = r2 + 2;
                            if (cnd_3c4b64) goto L_3c4b30;
                        }
                    }
                    t26 = (u32)sub_3D1628(r8, fr + 0);
                    r1 = fr + 0;
                    r0 = t26;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = 0;
                    if ((s32)r5 >= (s32)0) {
                    L_3c4b90:
                        t27 = (u32)sub_2F0EAC(r8, r4);
                        *G<u8>(t27 + 4) = r4;
                        cnd_3c4b90 = (s32)r5 >= (s32)((r4 + 1) & 0xff);
                        r1 = r4;
                        r0 = r4 + 1;
                        r14 = 0;
                        r4 = (r4 + 1) & 0xff;
                        if (cnd_3c4b90) goto L_3c4b90;
                    }
                }
            }
            t29 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
            r0 = t29;
            r1 = 0x26;
            r2 = 0;
            r14 = 0;
            if (t29 != 0) {
                return sub_2118D8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            }
        }
    }
    return r0;
}

// 0x3c4c00: machine-generated draft
GFUNC(0x3c4c00, u32, sub_3C4C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c7618;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x1c) = 0x4c92d8;
    *G<u32>(r0 + 0x20) = 0;
    return r0;
}

// 0x3c4c2c: machine-generated draft
// not decompiled yet: sub_3175E4
GFUNC(0x3c4c2c, u32, sub_3C4C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{};
    u32 t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t9{};
    float t1{}, t15{}, t6{}, t7{}, t8{};
    bool cnd_3c4d1c{};
    t1 = *G<float>(r0 + 4);
    t2 = *G<u8>(r0 + 8);
    if (t1 == 0.0f) { *G<float>(r0 + 0xc) = 1.0f; }
    r1 = r0 + 0xc;
    r7 = r0;
    r3 = 0;
    f0 = 0.0f;
    f4 = 1.0f;
    f3 = t1;
    r2 = t2;
    r0 = r0 + 0x10;
    if (t1 != 0.0f) {
        *G<float>(r0 + 8) = f0;
        *G<float>(r0 + 0xc) = f4;
        *G<float>(r0 + 0x14) = f3;
        *G<float>(r0 + 0x1c) = f0;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = 1;
        *G<float>(r0 + 0x18) = f0;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f1 = f0;
        f2 = f0;
        r12 = 1;
    }
    r10 = 0x540af8;
    r4 = 0;
L_3c4c9c:
    t3 = *G<u32>((r7 + (r4 << 4)) + 0x3c);
    t4 = *G<u32>((r7 + (r4 << 4)) + 0x40);
    t6 = *G<float>(t4 + 0x28);
    t7 = *G<float>(t4 + 0x2c);
    t8 = *G<float>(t4 + 0x30);
    t9 = (u32)sub_3175E4(0, 0);
    t11 = *G<u8>(*G<u32>(t3 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t9 >> 0x10) >> 1);
    r5 = (r7 + ((r4 + (r4 << 1)) << 2)) + 0xd4;
    r6 = t3;
    r1 = t11;
    f16 = t6;
    f17 = t7;
    f18 = t8;
    r2 = (u32)(s32)(s16)t9;
    r14 = 0;
    r9 = (u32)((s32)t9 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t9 >> 1);
    if (t11 == 0) goto L_3c4d40;
    t13 = (u32)sub_3175E4(0, 1);
    t14 = *G<u32>(r6 + 4);
    t15 = *G<float>(t14 + 0xdc);
    r0 = r9 + (u32)((s32)t13 >> 0x11);
    r1 = t14;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t15) - (float)(s32)(r9 + (u32)((s32)t13 >> 0x11));
    f2 = f17 - t15;
    f1 = f16 + (float)(s32)r8;
L_3c4d1c:
    *G<float>(r5) = f1;
    *G<float>(r5 + 4) = -f0;
    *G<float>(r5 + 8) = f18;
    cnd_3c4d1c = (r4 + 1) < 0xa;
    r4 = r4 + 1;
    f0 = -f0;
    if (cnd_3c4d1c) goto L_3c4c9c;
    return r0;
L_3c4d40:
    f0 = f17 - (float)(s32)r0;
    f1 = f16 + (float)(s32)r8;
    goto L_3c4d1c;
}

// 0x3c4d68: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_317A5C, sub_31B9F4
GFUNC(0x3c4d68, u32, sub_3C4D68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t27{}, t29{}, t33{}, t34{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t19{}, t9{};
    bool cnd_3c4e68{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u8>(r0 + 0x174);
    r5 = r0;
    r4 = 0;
    r11 = 0x540af8;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r0 = t1;
    f0 = ((t1 == 0) ? 1.0f : f0);
L_3c4d94:
    t2 = (u32)sub_3154A4((r5 + ((r4 + (r4 << 1)) << 2)) + 0xd4, r5 + 0xd4, fr + 0x14);
    *G<float>(fr + 0x40) = *G<float>(fr + 0x14) * f16;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x18) * f16;
    *G<float>(fr + 0x48) = *G<float>(fr + 0x1c) * f16;
    t6 = (u32)sub_31B9F4(r5 + 0xd4, fr + 0x40, fr + 0x30);
    t7 = *G<u32>((r5 + (r4 << 4)) + 0x3c);
    t8 = *G<u32>((r5 + (r4 << 4)) + 0x40);
    t9 = *G<float>(fr + 0x30);
    t10 = *G<float>(fr + 0x34);
    t11 = *G<float>(fr + 0x38);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t7 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    r7 = t8;
    r6 = (r5 + (r4 << 4)) + 0x34;
    r2 = (u32)(s32)(s16)t13;
    r1 = t15;
    r14 = 0;
    r8 = t7;
    f17 = t9;
    f18 = t10;
    f19 = t11;
    r10 = (u32)((s32)t13 >> 0x10);
    r9 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    if (t15 == 0) goto L_3c4f30;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r8 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = t18;
    r1 = r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r10 + (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1))) + t19;
    f3 = t19;
L_3c4e68:
    *G<float>(r7 + 0x30) = f19;
    *G<float>(r7 + 0x28) = f0;
    *G<float>(r7 + 0x2c) = f1;
    *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
    t22 = *G<u32>(*G<u32>(r6 + 8) + 4);
    t23 = *G<u8>(t22 + 0x1cf);
    *G<u8>(t22 + 0x1cf) = t23 | 4;
    cnd_3c4e68 = (r4 + 1) < 0xa;
    r0 = t22;
    r4 = r4 + 1;
    r1 = t23 | 4;
    if (cnd_3c4e68) goto L_3c4d94;
    t24 = *G<u32>(r5 + 0x158);
    *G<float>(t24 + 0x40) = f16;
    *G<float>(t24 + 0x44) = f16;
    *G<u8>(t24 + 0xb7) = *G<u8>(t24 + 0xb7) & 0xcf;
    t27 = *G<u32>(*G<u32>(r5 + 0x154) + 4);
    *G<u8>(t27 + 0x1cf) = *G<u8>(t27 + 0x1cf) | 4;
    t29 = (u32)sub_3154A4(r5 + 0x168, r5 + 0x15c, fr + 8);
    *G<float>(fr + 0x4c) = *G<float>(fr + 8) * f16;
    *G<float>(fr + 0x50) = *G<float>(fr + 0xc) * f16;
    *G<float>(fr + 0x54) = *G<float>(fr + 0x10) * f16;
    t33 = (u32)sub_31B9F4(r5 + 0x15c, fr + 0x4c, fr + 0x5c);
    t34 = (u32)sub_317A5C(r5 + 0x14c, fr + 0x5c);
    return t34;
L_3c4f30:
    f0 = f17 - (float)(s32)r9;
    f2 = (float)(s32)r0;
    f1 = -f18 + (float)(s32)r0;
    goto L_3c4e68;
}

// 0x3c4f58: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c4f58, u32, sub_3C4F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x499ce0;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3c4f8c: machine-generated draft
// not decompiled yet: sub_2C6C9C
GFUNC(0x3c4f8c, u32, sub_3C4F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t2{};
    float t4{};
    bool cnd_3c4fb4{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(t1 + 0x364);
    t4 = subf_2C6E08(*G<u32>(0x4e6488), t2, 0, 0, f0);
    r4 = t1;
    r0 = f2u(t4);
    r1 = 0x3727c5ac;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t4;
    if ((s32)f2u(t4) < (s32)0x3727c5ac) {
        cnd_3c4fb4 = f2u(f0) < (r1 | (r1 << 0x1a));
        r0 = f2u(f0);
        r1 = ((f2u(f0) < (r1 | (r1 << 0x1a))) ? 0 : (r1 | (r1 << 0x1a)));
        if (cnd_3c4fb4) goto L_3c4fd8;
    }
    f1 = 0.8999999761581421f;
    r1 = ftos((f0 + 0.8999999761581421f));
    f0 = u2f(ftos((f0 + 0.8999999761581421f)));
L_3c4fd8:
    return sub_2C6C9C(r4, r1, 0, 0, f0, f1);
}

// 0x3c4ff0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c4ff0, u32, sub_3C4FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c4ff4: machine-generated draft
GFUNC(0x3c4ff4, u32, sub_3C4FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    return ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
}

// 0x3c5008: machine-generated draft
// not decompiled yet: sub_318C5C
GFUNC(0x3c5008, u32, sub_3C5008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t4{};
    t1 = *G<u8>(r0);
    r1 = t1;
    if (t1 != 0) {
        t4 = (u32)sub_318C5C(*G<u32>(*G<u32>(r0 + 4) + 0x10), 0x3e);
        r0 = ((t4 == 0) ? 1 : t4);
        r1 = 0;
        r14 = 0;
        if (t4 == 0) goto L_3c5038;
    }
    r0 = 0;
L_3c5038:
    return r0;
}

// 0x3c503c: machine-generated draft
GFUNC(0x3c503c, u32, sub_3C503C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x3c5050: machine-generated draft
GFUNC(0x3c5050, u32, sub_3C5050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r1 + 0xc);
    t4 = *G<u32>(r0 + 0xc);
    t5 = t3;
    t6 = t4;
    t7 = ((t1 >= t2) ? 0 : 1);
    return ((((s64)(s32)t5 - (s32)t6 - t7) >= 0) ? 1 : ((((s64)(s32)t5 - (s32)t6 - t7) < 0) ? 0xffffffff : ((t5 - t6) - t7)));
}

// 0x3c5074: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c5074, u32, sub_3C5074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t13{}, t2{}, t6{}, t7{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    t2 = (u32)sub_3154A4(r0 + 0x44, r0 + 0x38, fr + 4);
    *G<float>(fr + 0x14) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x18) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x38, fr + 0x14, fr + 0x30);
    t7 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x20) = 0x4c7618;
    *G<u32>(fr + 0x28) = t7;
    *G<u32>(fr + 0x2c) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3c512c, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x2c) = t9;
    t13 = (u32)sub_317A5C(fr + 0x20, fr + 0x30);
    return t13;
}

// 0x3c513c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c513c, u32, sub_3C513C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c5140: machine-generated draft
GFUNC(0x3c5140, u32, sub_3C5140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c7618;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x1c) = 0x4c92d8;
    *G<u32>(r0 + 0x20) = 0;
    return r0;
}

// 0x3c516c: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c516c, u32, sub_3C516C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t13{}, t15{}, t19{}, t2{}, t23{}, t25{}, t29{}, t31{}, t35{}, t39{}, t41{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t54{}, t58{}, t6{}, t60{}, t7{}, t71{}, t72{}, t73{}, t9{};
    float t67{}, t68{}, t69{};
    bool cnd_3c5358{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = *G<u8>(r0 + 0xd0);
    t2 = (u32)sub_3154A4(r0 + 0x4c, r0 + 0x40, fr + 0xc);
    *G<float>(fr + 0) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 4) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 8) = *G<float>(fr + 0x14) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x40, fr + 0, fr + 0x38);
    t7 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t7;
    *G<u32>(fr + 0x34) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3c5448, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x34) = t9;
    t13 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t15 = (u32)sub_3154A4(r0 + 0x7c, r0 + 0x70, fr + 0x18);
    *G<float>(fr + 0) = *G<float>(fr + 0x18) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 4) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 8) = *G<float>(fr + 0x20) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t19 = (u32)sub_31B9F4(r0 + 0x70, fr + 0, fr + 0xc);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x14);
    t23 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t23;
    *G<u32>(fr + 0x34) = 0;
    t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x3c5458, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t25;
    t29 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t31 = (u32)sub_3154A4(r0 + 0x64, r0 + 0x58, fr + 0);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t35 = (u32)sub_31B9F4(r0 + 0x58, fr + 0xc, fr + 0x18);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
    t39 = *G<u32>(r0 + 0x3c);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t39;
    *G<u32>(fr + 0x34) = 0;
    t41 = (u32)sub_2E9824(*G<u32>(t39 + 4), 0x3c5460, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t41;
    t45 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t46 = xr.r1;
    t47 = *G<u8>(r0 + 0xd0);
    r6 = r0;
    r5 = fr + 0x28;
    r1 = t46;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r4 = 0x4c7618;
    r2 = 0;
    r14 = 0;
    r7 = 0;
    r3 = 0;
    r8 = fr + 0x18;
    r0 = t47;
    if (t47 == 0) {
        t48 = *G<u32>(0x3c5468);
        t49 = *G<u32>(0x3c546c);
        *G<u32>(fr + 0x60) = t48;
        *G<u32>(fr + 0x64) = t49;
        r1 = t49;
        r4 = 0;
        r0 = t48;
    L_3c5358:
        t50 = (u32)sub_3154A4((r6 + ((r4 + (r4 << 1)) << 2)) + 0xac, (r6 + ((r4 + (r4 << 1)) << 2)) + 0x88, fr + 0x48);
        *G<float>(fr + 0x78) = *G<float>(fr + 0x48) * f16;
        *G<float>(fr + 0x7c) = *G<float>(fr + 0x4c) * f16;
        *G<float>(fr + 0x80) = *G<float>(fr + 0x50) * f16;
        t54 = (u32)sub_31B9F4((r6 + ((r4 + (r4 << 1)) << 2)) + 0x88, fr + 0x78, fr + 0x6c);
        *G<u32>(fr + 0x38) = *G<u32>(fr + 0x6c);
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x70);
        *G<u32>(fr + 0x40) = *G<u32>(fr + 0x74);
        t58 = *G<u32>(r6 + 0x3c);
        t60 = (u32)sub_2E9824(*G<u32>(t58 + 4), fr + 0x60, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0x54) = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x58) = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x40);
        t67 = subf_30AE2C(t58, fr + 0x54);
        t68 = xr.s1;
        t69 = xr.s2;
        *G<float>(t60 + 0x28) = t67;
        *G<float>(t60 + 0x2c) = t68;
        *G<float>(t60 + 0x30) = t69;
        *G<u8>(t60 + 0xb7) = *G<u8>(t60 + 0xb7) & 0xcf;
        t71 = *G<u32>(t58 + 4);
        t72 = *G<u8>(t71 + 0x1cf);
        *G<u8>(t71 + 0x1cf) = t72 | 4;
        t73 = *G<u8>(fr + 0x65);
        *G<u8>(fr + 0x65) = t73 + 1;
        cnd_3c5358 = (s32)(r4 + 1) < (s32)3;
        r0 = t73 + 1;
        r5 = t58;
        r7 = t60;
        r2 = 0;
        r1 = t72 | 4;
        r14 = 0;
        f0 = t67;
        f1 = t68;
        r3 = 0;
        f2 = t69;
        r4 = r4 + 1;
        if (cnd_3c5358) goto L_3c5358;
    }
    return r0;
}

// 0x3c5470: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c5470, u32, sub_3C5470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c5474: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c5474, u32, sub_3C5474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t13{}, t15{}, t19{}, t2{}, t23{}, t25{}, t29{}, t31{}, t35{}, t39{}, t41{}, t45{}, t47{}, t51{}, t55{}, t57{}, t6{}, t61{}, t7{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x98);
    t2 = (u32)sub_3154A4(r0 + 0x44, r0 + 0x38, fr + 0xc);
    *G<float>(fr + 0) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 4) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 8) = *G<float>(fr + 0x14) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x38, fr + 0, fr + 0x38);
    t7 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t7;
    *G<u32>(fr + 0x34) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3c56e8, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x34) = t9;
    t13 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t15 = (u32)sub_3154A4(r0 + 0x5c, r0 + 0x50, fr + 0x18);
    *G<float>(fr + 0) = *G<float>(fr + 0x18) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 4) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 8) = *G<float>(fr + 0x20) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t19 = (u32)sub_31B9F4(r0 + 0x50, fr + 0, fr + 0xc);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x14);
    t23 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t23;
    *G<u32>(fr + 0x34) = 0;
    t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x3c56f8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t25;
    t29 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t31 = (u32)sub_3154A4(r0 + 0x74, r0 + 0x68, fr + 0);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t35 = (u32)sub_31B9F4(r0 + 0x68, fr + 0xc, fr + 0x18);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
    t39 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t39;
    *G<u32>(fr + 0x34) = 0;
    t41 = (u32)sub_2E9824(*G<u32>(t39 + 4), 0x3c5700, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t41;
    t45 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t47 = (u32)sub_3154A4(r0 + 0x8c, r0 + 0x80, fr + 0);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t51 = (u32)sub_31B9F4(r0 + 0x80, fr + 0xc, fr + 0x18);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
    t55 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t55;
    *G<u32>(fr + 0x34) = 0;
    t57 = (u32)sub_2E9824(*G<u32>(t55 + 4), 0x3c5708, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t57;
    t61 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    return t61;
}

// 0x3c5710: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c5710, u32, sub_3C5710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c5714: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c5714, u32, sub_3C5714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t13{}, t15{}, t19{}, t2{}, t20{}, t22{}, t26{}, t28{}, t32{}, t33{}, t35{}, t39{}, t41{}, t45{}, t46{}, t48{}, t52{}, t6{}, t7{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x98);
    t2 = (u32)sub_3154A4(r0 + 0x44, r0 + 0x38, fr + 0x1c);
    *G<float>(fr + 0x28) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x2c) = *G<float>(fr + 0x20) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x30) = *G<float>(fr + 0x24) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x38, fr + 0x28, fr + 0x34);
    t7 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t7;
    *G<u32>(fr + 0x14) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3c5940, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x14) = t9;
    t13 = (u32)sub_317A5C(fr + 8, fr + 0x34);
    t15 = (u32)sub_3154A4(r0 + 0x5c, r0 + 0x50, fr + 4);
    *G<float>(fr + 0x18) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t19 = (u32)sub_31B9F4(r0 + 0x50, fr + 0x18, fr + 0x38);
    t20 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t20;
    *G<u32>(fr + 0x34) = 0;
    t22 = (u32)sub_2E9824(*G<u32>(t20 + 4), 0x3c5954, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t22;
    t26 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t28 = (u32)sub_3154A4(r0 + 0x74, r0 + 0x68, fr + 4);
    *G<float>(fr + 0x18) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t32 = (u32)sub_31B9F4(r0 + 0x68, fr + 0x18, fr + 0x38);
    t33 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t33;
    *G<u32>(fr + 0x34) = 0;
    t35 = (u32)sub_2E9824(*G<u32>(t33 + 4), 0x3c5964, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t35;
    t39 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t41 = (u32)sub_3154A4(r0 + 0x8c, r0 + 0x80, fr + 4);
    *G<float>(fr + 0x18) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t45 = (u32)sub_31B9F4(r0 + 0x80, fr + 0x18, fr + 0x38);
    t46 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t46;
    *G<u32>(fr + 0x34) = 0;
    t48 = (u32)sub_2E9824(*G<u32>(t46 + 4), 0x3c5970, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t48;
    t52 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    return t52;
}

// 0x3c597c: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x3c597c, u32, sub_3C597C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t13{}, t17{}, t2{}, t22{}, t24{}, t28{}, t33{}, t35{}, t39{}, t44{}, t48{}, t52{}, t56{}, t6{};
    float t16{}, t27{}, t5{};
    const Frame fr(88);   // 88 bytes of locals
    *G<float>(r0 + 4) = 0.4000000059604645f;
    *G<u8>(r0 + 8) = r3;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x49cd8c;
    *G<u32>(r0 + 0x34) = r2;
    *G<u8>(r0 + 0x98) = r1;
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = r2;
    *G<u32>(fr + 0x24) = 0;
    t2 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x3c5bf8, 0, 0, 0.4000000059604645f, f1, 0, 0, f2, f3);
    t5 = xr.s3;
    *G<u32>(fr + 0x24) = t2;
    t6 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x44) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x48) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 8);
    t11 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t11;
    *G<u32>(fr + 0x24) = 0;
    t13 = (u32)sub_2E9824(*G<u32>(t11 + 4), 0x3c5c0c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t5);
    t16 = xr.s3;
    *G<u32>(fr + 0x24) = t13;
    t17 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x5c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x64) = *G<u32>(fr + 8);
    t22 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t22;
    *G<u32>(fr + 0x24) = 0;
    t24 = (u32)sub_2E9824(*G<u32>(t22 + 4), 0x3c5c1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t16);
    t27 = xr.s3;
    *G<u32>(fr + 0x24) = t24;
    t28 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x74) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x78) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x7c) = *G<u32>(fr + 8);
    t33 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t33;
    *G<u32>(fr + 0x24) = 0;
    t35 = (u32)sub_2E9824(*G<u32>(t33 + 4), 0x3c5c28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t27);
    *G<u32>(fr + 0x24) = t35;
    t39 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x8c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x90) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x94) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 350.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t44 = (u32)sub_31B9F4(r0 + 0x44, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0x38) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x3c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x40) = *G<u32>(fr + 8);
    *G<float>(fr + 0) = 350.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t48 = (u32)sub_31B9F4(r0 + 0x5c, fr + 0, fr + 0xc);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x54) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x58) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0) = 450.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t52 = (u32)sub_31B9F4(r0 + 0x74, fr + 0, fr + 0xc);
    *G<u32>(r0 + 0x68) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x6c) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x70) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0) = 575.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t56 = (u32)sub_31B9F4(r0 + 0x8c, fr + 0, fr + 0xc);
    *G<u32>(r0 + 0x80) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x84) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x88) = *G<u32>(fr + 0x14);
    return r0;
}

// 0x3c5c44: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c5c44, u32, sub_3C5C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c5c48: machine-generated draft
GFUNC(0x3c5c48, u32, sub_3C5C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3c5c4c: machine-generated draft
// not decompiled yet: sub_132A44, sub_15FDD4, sub_160454, sub_26EEA0, sub_26F0B4, sub_2BFD68, sub_2BFDE8, sub_2BFE28, sub_2BFECC, sub_2BFFE4, sub_2C0000, sub_2C0230, sub_2C024C, sub_2C0258, sub_2C0ADC, sub_2C0CD4, sub_2C0FC0, sub_2C1194, sub_2C1214, sub_2C1250, sub_2C1290, sub_2C12FC, sub_2C131C, sub_2C133C, sub_2C135C, sub_2C1740, sub_2C7358, sub_2CD44C, sub_2D7314, sub_2F0AB0, sub_2F4328, sub_2F7DC4, sub_2FDFAC, sub_303084, sub_303DFC, sub_303E90, sub_304050, sub_304688, sub_30949C, sub_309588, sub_3095D4, sub_309828, sub_320134, sub_320DD4, sub_3CD40C, sub_3D31EC, sub_3EB188, sub_4111CC, sub_4111E8, sub_411204
GFUNC(0x3c5c4c, u32, sub_3C5C4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t102{}, t104{}, t105{}, t107{}, t11{}, t110{}, t112{}, t114{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t126{}, t127{}, t128{}, t13{}, t130{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t142{}, t143{}, t144{}, t145{}, t146{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t156{}, t157{}, t158{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t187{}, t188{}, t189{}, t190{}, t191{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t201{}, t204{}, t207{}, t211{}, t213{}, t215{}, t216{}, t217{}, t218{}, t22{}, t220{}, t223{}, t224{}, t225{}, t227{}, t228{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t237{}, t238{}, t239{}, t240{}, t241{}, t242{}, t245{}, t246{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t256{}, t258{}, t259{}, t260{}, t261{}, t262{}, t264{}, t267{}, t268{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t61{}, t64{}, t67{}, t71{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t99{};
    u64 t124{}, t125{}, t147{}, t148{}, t168{}, t169{}, t175{}, t176{}, t19{}, t192{}, t193{}, t20{}, t21{}, t24{}, t243{}, t244{}, t26{};
    float t203{}, t209{}, t210{}, t222{}, t269{}, t270{}, t63{}, t69{}, t70{};
    bool cnd_3c61c8{}, cnd_3c643c{};
    const Frame fr(112);   // 112 bytes of locals
L_3c5c58:
    t1 = (u32)sub_2BFD68(0, 0, 0, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_320DD4(*G<u32>(0x5408e8));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3c5c58;
    }
    t4 = (u32)sub_2C1740();
    r0 = t4;
    r14 = 0;
    if (t4 != 0) goto L_3c5eac;
    t5 = (u32)sub_303DFC(4, 0x2aba, 0, 0, 0.0f, f1);
    t8 = vcall(t5, 7, 0, 0);
    *G<u32>(fr + 0x24) = t5;
    *G<u32>(0x5b8214) = 0;
    *G<u8>(0x5b8219) = 0;
    *G<u8>(0x5b821a) = 0;
    t9 = (u32)sub_2CD44C(0x5b8214);
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    if (t9 == 0) {
        t10 = (u32)sub_3EB188();
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_3c5e8c;
    }
    r4 = 0x26d694b3;
L_3c5cfc:
    t11 = (u32)sub_320134(fr + 8);
    t12 = *G<u32>(fr + 8);
    t13 = *G<u32>(fr + 0xc);
    t14 = *G<u32>(0x51b818);
    t15 = *G<u32>(0x51b81c);
    t16 = t13;
    t17 = t15;
    t18 = ((t12 >= t14) ? 0 : 1);
    t19 = (u64)(t12 - t14) * (u64)0xf4240;
    t20 = (u64)(u32)t19 * (u64)r4;
    t21 = (u64)(((t12 - t14) * 0) + ((((t16 - t17) - t18) * 0xf4240) + (u32)(t19 >> 32))) * (u64)r4;
    t22 = (u32)((s32)(((t12 - t14) * 0) + ((((t16 - t17) - t18) * 0xf4240) + (u32)(t19 >> 32))) >> 0x1f);
    t23 = ((((t12 - t14) * 0) + ((((t16 - t17) - t18) * 0xf4240) + (u32)(t19 >> 32))) * 0) + ((t22 * r4) + (u32)(t21 >> 32));
    t24 = (u64)(u32)t19 * (u64)0x112e0be8;
    t25 = (t23 + 0) + ((((u32)t21 + (((u32)t19 * 0) + ((0 * r4) + (u32)(t20 >> 32)))) < (u32)t21) ? 1 : 0);
    t26 = (u64)(((t12 - t14) * 0) + ((((t16 - t17) - t18) * 0xf4240) + (u32)(t19 >> 32))) * (u64)0x112e0be8;
    t27 = ((((u32)t19 * 0) + ((0 * 0x112e0be8) + (u32)(t24 >> 32))) + 0) + (((((u32)t21 + (((u32)t19 * 0) + ((0 * r4) + (u32)(t20 >> 32)))) + (u32)t24) < ((u32)t21 + (((u32)t19 * 0) + ((0 * r4) + (u32)(t20 >> 32))))) ? 1 : 0);
    t28 = ((((t12 - t14) * 0) + ((((t16 - t17) - t18) * 0xf4240) + (u32)(t19 >> 32))) * 0) + ((t22 * 0x112e0be8) + (u32)(t26 >> 32));
    t29 = ((((u32)((s32)t27 >> 0x1f) + (u32)((s32)t25 >> 0x1f)) + (((t27 + t25) < t27) ? 1 : 0)) + t28) + ((((t27 + t25) + (u32)t26) < (t27 + t25)) ? 1 : 0);
    t30 = (((t12 - t14) * 0) + ((((t16 - t17) - t18) * 0xf4240) + (u32)(t19 >> 32))) >> 0x1f;
    t31 = ((u32)((s32)t29 >> 0x1a) + 0) + (((((((t27 + t25) + (u32)t26) >> 0x1a) | (t29 << 6)) + t30) < ((((t27 + t25) + (u32)t26) >> 0x1a) | (t29 << 6))) ? 1 : 0);
    t32 = t31;
    t33 = (((((((t27 + t25) + (u32)t26) >> 0x1a) | (t29 << 6)) + t30) >= 0x3c) ? 0 : 1);
    r0 = (t32 - 0) - t33;
    r1 = (((((t27 + t25) + (u32)t26) >> 0x1a) | (t29 << 6)) + t30) - 0x3c;
    r2 = t29;
    r3 = t30;
    r12 = t28;
    r14 = 0;
    r5 = ((t27 + t25) + (u32)t26) >> 0x1a;
    r9 = (u32)(t26 >> 32);
    r8 = (u32)t24;
    r11 = t23;
    r7 = t25;
    r10 = 0;
    r6 = 0;
    if (!(((s64)(s32)t32 - (s32)0 - t33) >= 0)) {
        t35 = (u32)sub_320DD4(*G<u32>(0x5408e8));
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3c5cfc;
    }
    t36 = (u32)sub_2C1740();
    if (t36 == 0) { t37 = (u32)sub_15FDD4(((t36 == 0) ? 1 : t36), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t38 = (u32)sub_2C1740();
    r0 = t38;
    r14 = 0;
    r4 = ((t38 == 0) ? 0x5408e8 : r4);
    if (t38 == 0) {
    L_3c5dfc:
        t39 = (u32)sub_2BFDE8();
        r0 = t39;
        r14 = 0;
        if (t39 != 2) {
            t41 = (u32)sub_320DD4(*G<u32>(r4));
            t42 = (u32)sub_2C1740();
            r0 = t42;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t42 == 0) goto L_3c5dfc;
        }
    }
    t43 = (u32)sub_2BFDE8();
    r0 = t43;
    r14 = 0;
    if (t43 != 2) goto L_3c5e78;
    t45 = (u32)sub_2BFE28(*G<u32>(0x530640) + 0x54);
    t46 = (u32)sub_2BFECC(0, 0, 0, 0, 0.0f, f1);
    r0 = t46;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = 0x5408e8;
L_3c5e64:
    t47 = (u32)sub_2C12FC();
    r0 = t47;
    r14 = 0;
    if (t47 == 0) goto L_3c613c;
L_3c5e78:
    t48 = (u32)sub_320134(fr + 0);
    t49 = *G<u32>(fr + 0);
    t50 = *G<u32>(fr + 4);
    *G<u32>(0x51b818) = t49;
    *G<u32>(0x51b81c) = t50;
    r4 = 0x51b818;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3c5e8c:
    t51 = *G<u32>(fr + 0x24);
    t53 = (u32)sub_304050(*G<u32>(0x540a10), t51, 1, 0, f0, f1);
    t55 = (u32)sub_303E90(*G<u32>(0x540a10), 4);
    r4 = 0x540a10;
    r1 = 0;
    r2 = 0;
    r0 = t55;
    r3 = 0;
    r14 = 0;
L_3c5eac:
    t56 = (u32)sub_2C1740();
    r0 = t56;
    r14 = 0;
    if (t56 == 0) goto L_3c6864;
    t57 = (u32)sub_160454();
    t58 = (u32)sub_2BFFE4();
    t59 = *G<u32>(t58 + 8);
    t61 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t63 = xr.s1;
    *G<u32>(fr + 0x1c) = t57;
    *G<u32>(fr + 0x18) = t59;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    t64 = (u32)sub_2F0AB0(2, 0x2ad6, fr + 0x18, 0, 0.0f, t63);
    t67 = vcall(t64, 7, 0, 0);
    t70 = xr.s1;
    t69 = xr.s0;
    t71 = (u32)sub_2F4328(*G<u32>(0x540a10), 2, 0, 0, t69, t70);
    t73 = (u32)sub_303E90(*G<u32>(0x540a10), 2);
    t74 = (u32)sub_2BFFE4();
    t76 = (u32)sub_3CD40C(*G<u32>(t74 + 8));
    t77 = (u32)sub_2C024C();
    t78 = (u32)sub_2C0230();
    t79 = (u32)sub_2C0000(t77, t78, 0, 0);
    *G<u32>(fr + 0x14) = 0;
    t81 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2a);
    *G<u32>(fr + 0) = t81;
    t83 = (u32)sub_3D31EC(0, 0, 0, 0);
    t84 = *G<u8>(fr + 2);
    t85 = *G<u16>(fr + 0);
    t87 = ((((t85 | (t77 & 0xff0000)) & 0xff00ffff) | ((t84 << 0x10) & 0xff0000)) & 0xffffff) | ((u32)*G<u8>(fr + 3) << 0x18);
    t88 = (u32)sub_4111E8(t83);
    t89 = (u32)sub_411204(t83);
    t90 = (u32)sub_4111CC(t83);
    t91 = (((((t59 & 0xff0000) | t88) & 0xff00ffff) | ((t89 << 0x10) & 0xff0000)) & 0xffffff) | (t90 << 0x18);
    r6 = t88;
    r0 = t90;
    r14 = 0;
    r4 = t87;
    r5 = t59;
    f16 = 1.0f;
    r2 = t91;
    r1 = t90;
    r3 = (u32)(u16)t87;
    r12 = (t89 << 0x10) & 0xff0000;
    r7 = t89;
    r9 = 0x540a10;
    r10 = 0;
    r8 = t83;
    if (t88 <= (u32)(u16)t87) {
        t92 = (((r4 << 8) >> 0x18) >= r7) && (((((r4 << 8) >> 0x18) >= r7) ? (r4 >> 0x18) : r0) >= r1);
        t93 = ((t92 != 0) ? 0 : ((((r4 << 8) >> 0x18) >= r7) ? (r4 >> 0x18) : r0));
        t94 = (((r4 << 8) >> 0x18) >= r7) && (((((r4 << 8) >> 0x18) >= r7) ? (r4 >> 0x18) : r0) >= r1);
        r3 = (r4 << 8) >> 0x18;
        r0 = t93;
        if (t94 != 0) goto L_3c6050;
    }
    r0 = 1;
L_3c6050:
    *G<u8>(fr + 0x28) = r0;
    *G<u32>(fr + 0x2a) = r2;
    if (r0 != 0) {
        t96 = (u32)sub_2F7DC4(0, 0xf1, 1);
        t97 = xr.r1;
        r5 = 0x530640;
        r2 = 0;
        r1 = t97;
        r0 = t96;
        r3 = 0;
        r14 = 0;
        if (t96 < 3) {
            t99 = (u32)sub_2FDFAC(0, 0xf1, 3 - r0, 0);
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 4) = r10;
            t102 = (u32)sub_304688(*G<u32>(r9), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t104 = (u32)sub_309828(t102);
            *G<u32>(fr + 0x14) = t102;
            *G<u32>(fr + 0x18) = r10;
            *G<u32>(fr + 0x1c) = r10;
            *G<u32>(fr + 0x20) = r10;
            *G<u32>(fr + 0x24) = r10;
            t105 = (u32)sub_2C1194(t102, 0x2ab1, fr + 0x18, 0, 0.0f, 0.0f);
            r2 = 0;
            r0 = t105;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            r4 = t102;
        }
        t107 = (u32)sub_26F0B4(*G<u32>(r5), 0x3a);
        t110 = (u32)sub_26EEA0(*G<u32>(r5), 0x3a, t107 + 1);
        t112 = *G<u32>(fr + 0x2a);
        t114 = (u32)sub_26EEA0(*G<u32>(r5), 0x2a, t112);
        t115 = xr.r1;
        r0 = t114;
        r1 = t115;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t116 = (u32)sub_2C1740();
    r0 = t116;
    r14 = 0;
    if (t116 == 0) goto L_3c6834;
    t117 = (u32)sub_2C12FC();
    r0 = t117;
    r14 = 0;
    if (t117 == 0) goto L_3c6150;
    goto L_3c6834;
L_3c613c:
    t119 = (u32)sub_320DD4(*G<u32>(r4));
    r0 = t119;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3c5e64;
L_3c6150:
    t120 = (u32)sub_2C133C();
    t121 = (u32)sub_2C131C();
    t122 = (u32)sub_2BFFE4();
    t123 = *G<u32>(t122 + 0x14);
    t124 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t123 * 0xa7c5ac47;
    t125 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t123 * 0xa7c5ac47;
    t126 = (((t123 + ((((u32)(t125 >> 32) >> 0x10) * 0xfffff3cb) << 5)) >= 0x270f) ? 0x270f : (t123 + ((((u32)(t125 >> 32) >> 0x10) * 0xfffff3cb) << 5)));
    t127 = (t120 + t121) >= (t126 + ((((u32)(t124 >> 32) >> 0x10) >= 0x270f) ? 0x270f : ((u32)(t124 >> 32) >> 0x10)));
    r0 = t126 + ((((u32)(t124 >> 32) >> 0x10) >= 0x270f) ? 0x270f : ((u32)(t124 >> 32) >> 0x10));
    r14 = 0;
    r4 = t120 + t121;
    r2 = ((u32)(t125 >> 32) >> 0x10) * 0xfffff3cb;
    r1 = ((((u32)(t124 >> 32) >> 0x10) >= 0x270f) ? 0x270f : ((u32)(t124 >> 32) >> 0x10));
    r8 = 0xa7c5ac47;
    r3 = (u32)(t125 >> 32);
    r12 = 0xfffff3cb;
    r7 = 0x270f;
    r6 = r10;
    if (t127 == 0) {
        cnd_3c61c8 = r0 == r4;
        r0 = r0 - r4;
        if (!(cnd_3c61c8)) {
            t128 = *G<u32>(fr + 0x14);
            r0 = t128;
            if (t128 == 0) {
                *G<u32>(fr + 0) = r6;
                *G<u32>(fr + 4) = r6;
                t130 = (u32)sub_304688(*G<u32>(r9), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t132 = (u32)sub_309828(t130);
                *G<u32>(fr + 0x14) = t130;
                r3 = 0;
                r0 = t132;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                r4 = t130;
            }
            t133 = *G<u32>(fr + 0x14);
            t134 = (u32)sub_2C1740();
            r5 = t133;
            r0 = t134;
            r14 = 0;
            if (t134 != 0) {
                t135 = (u32)sub_2C12FC();
                r0 = t135;
                r14 = 0;
                if (t135 == 0) goto L_3c62e8;
            }
            r2 = r6;
        L_3c6230:
            t136 = (u32)sub_309828(r5);
            t137 = (u32)sub_2D7314(r5, 0, 0, 0, 0.0f, 0.0f);
            *G<u8>(r5 + 0x399) = 2;
            r10 = 0x2aaf;
            r4 = r2;
            r0 = 2;
            r1 = 0;
            r3 = r6;
            r14 = 0;
            goto L_3c62a4;
        L_3c62a4:
            *G<u32>(fr + 8) = r6;
            *G<u32>(fr + 0) = r6;
            *G<u32>(fr + 4) = r6;
            t138 = (u32)sub_3095D4(r5, r10, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t139 = xr.r1;
            r1 = t139;
            r0 = t138;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r11 = 0x5408e8;
        L_3c62c0:
            t140 = (u32)sub_309588(r5);
            r0 = t140;
            r14 = 0;
            if (t140 == 0) goto L_3c635c;
            t142 = (u32)sub_320DD4(*G<u32>(r11));
            r0 = t142;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3c62c0;
        L_3c62e8:
            t143 = (u32)sub_2C133C();
            t144 = (u32)sub_2C131C();
            t145 = (u32)sub_2BFFE4();
            t146 = *G<u32>(t145 + 0x14);
            t147 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t146 * r8;
            t148 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t146 * r8;
            t149 = (((t146 + ((((u32)(t148 >> 32) >> 0x10) * 0xfffff3cb) << 5)) >= r7) ? r7 : (t146 + ((((u32)(t148 >> 32) >> 0x10) * 0xfffff3cb) << 5)));
            t150 = (t143 + t144) < (((((u32)(t147 >> 32) >> 0x10) >= r7) ? r7 : ((u32)(t147 >> 32) >> 0x10)) + t149);
            t151 = ((t150 != 0) ? ((((((u32)(t147 >> 32) >> 0x10) >= r7) ? r7 : ((u32)(t147 >> 32) >> 0x10)) + t149) - (t143 + t144)) : (((u32)(t148 >> 32) >> 0x10) * 0xfffff3cb));
            t152 = (t143 + t144) >= (((((u32)(t147 >> 32) >> 0x10) >= r7) ? r7 : ((u32)(t147 >> 32) >> 0x10)) + t149);
            r0 = ((((u32)(t147 >> 32) >> 0x10) >= r7) ? r7 : ((u32)(t147 >> 32) >> 0x10)) + t149;
            r14 = 0;
            r4 = t143 + t144;
            r1 = t149;
            r2 = ((t152 != 0) ? 0 : t151);
            r3 = (u32)t148;
            r12 = 0xfffff3cb;
            goto L_3c6230;
        L_3c635c:
            t153 = (u32)sub_303DFC(0, 0x2ace, 0, 0, 0.0f, f1);
            t156 = vcallx(t153, 7, 0, 0, *G<u32>(*G<u32>(t153) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t270 = xr.s1;
            t269 = xr.s0;
            t157 = *G<u32>(r9);
            r1 = 0;
            r0 = t157;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t269;
            f1 = t270;
            if (t156 != 0) {
                t158 = (u32)sub_2F4328(r0, r1, r2, 0, f0, f1);
                t160 = (u32)sub_303E90(*G<u32>(r9), 0);
                t161 = *G<u32>(0x5b8214);
                r0 = t161;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t161 != 0) goto L_3c6834;
                t162 = (u32)sub_2C1740();
                r0 = t162;
                r14 = 0;
                if (t162 == 0) goto L_3c6834;
                t163 = (u32)sub_2C12FC();
                r0 = t163;
                r14 = 0;
                if (t163 != 0) goto L_3c6834;
                t164 = (u32)sub_2C133C();
                t165 = (u32)sub_2C131C();
                t166 = (u32)sub_2BFFE4();
                t167 = *G<u32>(t166 + 0x14);
                t168 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t167 * r8;
                t169 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t167 * r8;
                t170 = (((t167 + ((((u32)(t169 >> 32) >> 0x10) * 0xfffff3cb) << 5)) >= r7) ? r7 : (t167 + ((((u32)(t169 >> 32) >> 0x10) * 0xfffff3cb) << 5)));
                t171 = (t164 + t165) >= (((((u32)(t168 >> 32) >> 0x10) >= r7) ? r7 : ((u32)(t168 >> 32) >> 0x10)) + t170);
                r0 = ((((u32)(t168 >> 32) >> 0x10) >= r7) ? r7 : ((u32)(t168 >> 32) >> 0x10)) + t170;
                r14 = 0;
                r4 = t164 + t165;
                r1 = t170;
                r2 = ((u32)(t169 >> 32) >> 0x10) * 0xfffff3cb;
                r3 = (u32)t169;
                r12 = 0xfffff3cb;
                r10 = r6;
                if (t171 != 0) goto L_3c6834;
                cnd_3c643c = r0 == r4;
                r0 = r0 - r4;
                if (cnd_3c643c) goto L_3c6834;
                t172 = *G<u32>(fr + 0x14);
                t173 = (u32)sub_2BFFE4();
                t174 = *G<u32>(t173 + 0x14);
                t175 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t174 * r8;
                t176 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t174 * 0xa7c5ac47;
                t177 = (((t174 + ((((u32)(t176 >> 32) >> 0x10) * 0xfffff3cb) << 5)) >= r7) ? r7 : (t174 + ((((u32)(t176 >> 32) >> 0x10) * 0xfffff3cb) << 5)));
                t178 = (u32)sub_2C133C();
                t179 = ((t178 < ((r7 <= ((u32)(t175 >> 32) >> 0x10)) ? r7 : ((u32)(t175 >> 32) >> 0x10))) ? (((r7 <= ((u32)(t175 >> 32) >> 0x10)) ? r7 : ((u32)(t175 >> 32) >> 0x10)) - t178) : ((r7 <= ((u32)(t175 >> 32) >> 0x10)) ? r7 : ((u32)(t175 >> 32) >> 0x10)));
                t180 = ((t178 >= ((r7 <= ((u32)(t175 >> 32) >> 0x10)) ? r7 : ((u32)(t175 >> 32) >> 0x10))) ? 0 : t179);
                t181 = (u32)sub_2C131C();
                t182 = (u32)sub_2D7314(t172, 0, (u32)t176, ((t181 >= t177) ? 0 : ((t181 < t177) ? (t177 - t181) : 0xfffff3cb)), f0, f1);
                *G<u8>(t172 + 0x399) = 2;
                *G<u32>(fr + 8) = r10;
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = r10;
                t183 = (u32)sub_3095D4(t172, 0x2ab0, t180, ((t181 >= t177) ? 0 : ((t181 < t177) ? (t177 - t181) : 0xfffff3cb)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t184 = xr.r1;
                r6 = t172;
                r0 = t183;
                r14 = 0;
                r2 = 0;
                r1 = t184;
                r3 = 0;
                r8 = r10;
                r5 = t180;
                r4 = ((t181 >= t177) ? 0 : ((t181 < t177) ? (t177 - t181) : 0xfffff3cb));
            L_3c64e4:
                t185 = (u32)sub_309588(r6);
                r0 = t185;
                r14 = 0;
                if (t185 != 0) {
                    t187 = (u32)sub_320DD4(*G<u32>(r11));
                    r0 = t187;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_3c64e4;
                }
                t188 = (u32)sub_30949C(r6, 1, 0, 0, f0, f1, 0, 0, f2, f3);
                t189 = (u32)sub_2BFFE4();
                t190 = *G<u32>(t189 + 0x10);
                t191 = *G<u32>(t189 + 0x14);
                t192 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t191 * 0xa7c5ac47;
                t193 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t191 * 0xa7c5ac47;
                t194 = (((t191 + ((((u32)(t193 >> 32) >> 0x10) * 0xfffff3cb) << 5)) >= r7) ? r7 : (t191 + ((((u32)(t193 >> 32) >> 0x10) * 0xfffff3cb) << 5)));
                t195 = ((((((u32)(t192 >> 32) >> 0x10) >= r7) ? r7 : ((u32)(t192 >> 32) >> 0x10)) >= r7) ? r7 : ((((u32)(t192 >> 32) >> 0x10) >= r7) ? r7 : ((u32)(t192 >> 32) >> 0x10)));
                t196 = (u32)sub_2C135C();
                t197 = (u32)sub_2C133C();
                t198 = (u32)sub_2C131C();
                *G<u32>(fr + 0x24) = t198;
                r1 = ((u32)(t193 >> 32) >> 0x10) * 0xfffff3cb;
                r0 = t198;
                r2 = 0;
                r3 = 0xfffff3cb;
                r12 = (u32)t193;
                r14 = 0;
                r6 = t190;
                r4 = t195;
                r5 = ((t194 >= 0x270f) ? 0x270f : t194);
                r10 = t196;
                r7 = t197;
                if (t197 < t195) {
                    t199 = *G<u32>(fr + 0x14);
                    *G<u32>(fr + 8) = t199;
                    r0 = t199;
                    if (r10 < r6) {
                        r8 = r6 - r10;
                        if (r6 != r10) {
                            t201 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, f16, f1, 0, 0, f2, f3);
                            t203 = xr.s1;
                            t204 = (u32)sub_303DFC(7, 0x2abb, 0, 0, 0.0f, t203);
                            t207 = vcallx(t204, 7, 0, 0, *G<u32>(*G<u32>(t204) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                            t210 = xr.s1;
                            t209 = xr.s0;
                            *G<u32>(fr + 0x30) = r8;
                            *G<u32>(fr + 0x34) = 0;
                            *G<u32>(fr + 0x38) = 0;
                            *G<u32>(fr + 0x3c) = 0;
                            t211 = (u32)sub_2C1194(*G<u32>(fr + 8), 0x2aa9, fr + 0x30, 0, t209, t210);
                            t213 = (u32)sub_2F4328(*G<u32>(r9), 7, 0, 0, 0.0f, 0.0f);
                            t215 = (u32)sub_303E90(*G<u32>(r9), 7);
                            r0 = t215;
                            r2 = 0;
                            r1 = 0;
                            r3 = 0;
                            r14 = 0;
                            r8 = r9;
                        }
                    }
                    t216 = (u32)sub_2C0FC0(r10, r6);
                    r1 = 0;
                    r0 = t216;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t216 != 0) {
                        t217 = *G<u32>(fr + 0x14);
                        t218 = (u32)sub_2D7314(t217, 0, r2, r3, f0, f1);
                        *G<u8>(t217 + 0x399) = 2;
                        t220 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
                        t222 = xr.s1;
                        *G<u32>(fr + 8) = 0;
                        *G<u32>(fr + 0) = 0;
                        *G<u32>(fr + 4) = 0;
                        t223 = (u32)sub_3095D4(t217, 0x2ab6, 0, 0, 0.0f, t222, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                        t224 = xr.r1;
                        r8 = t217;
                        r0 = t223;
                        r1 = t224;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    L_3c66a0:
                        t225 = (u32)sub_309588(r8);
                        r0 = t225;
                        r14 = 0;
                        if (t225 != 0) {
                            t227 = (u32)sub_320DD4(*G<u32>(r11));
                            r0 = t227;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            goto L_3c66a0;
                        }
                        t228 = (u32)sub_30949C(r8, 1, 0, 0, f0, f1, 0, 0, f2, f3);
                        r1 = 0;
                        r0 = t228;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t230 = (u32)sub_2C0CD4(*G<u32>(fr + 0x14), r6);
                    t231 = (u32)sub_2C1290(r6 - r10);
                    t232 = (u32)sub_2BFFE4();
                    t233 = *G<u32>(t232 + 0x10);
                    t234 = (u32)sub_2C135C();
                    if (t234 < t233) { t235 = (u32)sub_2C1290(((t234 < t233) ? (t233 - t234) : t234)); }
                    r0 = ((t234 < t233) ? t235 : ((t234 < t233) ? (t233 - t234) : t234));
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t233;
                }
                t237 = (u32)sub_2C0ADC(*G<u32>(fr + 0x14), r7, r4, 0, 0.0f, f1, 0, 0, f2, f3);
                if (r7 < r4) { t238 = (u32)sub_2C1250(((r7 < r4) ? (r4 - r7) : t237)); }
                t239 = *G<u32>(fr + 0x24);
                if (t239 < r5) { t240 = (u32)sub_2C1214(((t239 < r5) ? (r5 - t239) : t239)); }
                t241 = (u32)sub_2BFFE4();
                t242 = *G<u32>(t241 + 0x14);
                t243 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t242 * 0xa7c5ac47;
                t244 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t242 * 0xa7c5ac47;
                t245 = (((t242 + ((((u32)(t244 >> 32) >> 0x10) * 0xfffff3cb) << 5)) >= 0x270f) ? 0x270f : (t242 + ((((u32)(t244 >> 32) >> 0x10) * 0xfffff3cb) << 5)));
                t246 = (u32)sub_2C133C();
                t247 = (u32)sub_2C131C();
                t248 = ((((((u32)(t243 >> 32) >> 0x10) >= 0x270f) ? 0x270f : ((u32)(t243 >> 32) >> 0x10)) > t246) ? (((((u32)(t243 >> 32) >> 0x10) >= 0x270f) ? 0x270f : ((u32)(t243 >> 32) >> 0x10)) - t246) : t247);
                if (((((u32)(t243 >> 32) >> 0x10) >= 0x270f) ? 0x270f : ((u32)(t243 >> 32) >> 0x10)) > t246) { t249 = (u32)sub_2C1250(t248); }
                t250 = ((((((u32)(t243 >> 32) >> 0x10) >= 0x270f) ? 0x270f : ((u32)(t243 >> 32) >> 0x10)) > t246) ? t249 : t248);
                if (t245 > t247) { t251 = (u32)sub_2C1214(((t245 > t247) ? (t245 - t247) : t250)); }
                t252 = (u32)sub_3D31EC(0, 0, 0, (u32)(t244 >> 32));
                t253 = (u32)sub_4111E8(t252);
                t254 = (u32)sub_411204(t252);
                t255 = (u32)sub_4111CC(t252);
                t256 = (((((r9 & 0xff0000) | t253) & 0xff00ffff) | ((t254 << 0x10) & 0xff0000)) & 0xffffff) | (t255 << 0x18);
                t258 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x2a, t256);
                t259 = xr.r1;
                r0 = t258;
                r2 = 0;
                r1 = t259;
                r3 = 0;
                r14 = 0;
                r4 = t253;
                r5 = t254;
                r6 = t252;
                r7 = t247;
            } else {
                t260 = (u32)sub_2F4328(r0, r1, r2, 0, f0, f1);
                r0 = t260;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_3c6834:
    t261 = (u32)sub_2C0258(fr + 0x14);
    t262 = *G<u32>(fr + 0x14);
    r0 = t261;
    r1 = t262;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t262 != 0) {
        t264 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t267 = (u32)sub_303E90(*G<u32>(r9), 8);
        r0 = t267;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t268 = (u32)sub_2C7358(0, 0, 0, 0, 0.0f, f1);
    r0 = t268;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3c6864:
    return r0;
}

// 0x3c6884: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c6884, u32, sub_3C6884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t103{}, t105{}, t109{}, t13{}, t15{}, t19{}, t2{}, t23{}, t25{}, t29{}, t31{}, t35{}, t39{}, t41{}, t45{}, t47{}, t51{}, t55{}, t57{}, t6{}, t61{}, t63{}, t67{}, t7{}, t71{}, t73{}, t77{}, t79{}, t83{}, t87{}, t89{}, t9{}, t93{}, t95{}, t99{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0xe4);
    t2 = (u32)sub_3154A4(r0 + 0x48, r0 + 0x3c, fr + 0xc);
    *G<float>(fr + 0) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 4) = *G<float>(fr + 0x10) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 8) = *G<float>(fr + 0x14) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x3c, fr + 0, fr + 0x38);
    t7 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t7;
    *G<u32>(fr + 0x34) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3c6c64, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x34) = t9;
    t13 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t15 = (u32)sub_3154A4(r0 + 0x60, r0 + 0x54, fr + 0x18);
    *G<float>(fr + 0) = *G<float>(fr + 0x18) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 4) = *G<float>(fr + 0x1c) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 8) = *G<float>(fr + 0x20) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t19 = (u32)sub_31B9F4(r0 + 0x54, fr + 0, fr + 0xc);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x14);
    t23 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t23;
    *G<u32>(fr + 0x34) = 0;
    t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x3c6c78, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t25;
    t29 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t31 = (u32)sub_3154A4(r0 + 0x78, r0 + 0x6c, fr + 0);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t35 = (u32)sub_31B9F4(r0 + 0x6c, fr + 0xc, fr + 0x18);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
    t39 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t39;
    *G<u32>(fr + 0x34) = 0;
    t41 = (u32)sub_2E9824(*G<u32>(t39 + 4), 0x3c6c80, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t41;
    t45 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t47 = (u32)sub_3154A4(r0 + 0x90, r0 + 0x84, fr + 0);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t51 = (u32)sub_31B9F4(r0 + 0x84, fr + 0xc, fr + 0x18);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
    t55 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t55;
    *G<u32>(fr + 0x34) = 0;
    t57 = (u32)sub_2E9824(*G<u32>(t55 + 4), 0x3c6c88, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t57;
    t61 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t63 = (u32)sub_3154A4(r0 + 0xa8, r0 + 0x9c, fr + 0);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t67 = (u32)sub_31B9F4(r0 + 0x9c, fr + 0xc, fr + 0x18);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
    t71 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t71;
    *G<u32>(fr + 0x34) = 0;
    t73 = (u32)sub_2E9824(*G<u32>(t71 + 4), 0x3c6c94, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t73;
    t77 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t79 = (u32)sub_3154A4(r0 + 0xc0, r0 + 0xb4, fr + 0);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t83 = (u32)sub_31B9F4(r0 + 0xb4, fr + 0xc, fr + 0x18);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
    t87 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t87;
    *G<u32>(fr + 0x34) = 0;
    t89 = (u32)sub_2E9824(*G<u32>(t87 + 4), 0x3c6c9c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x34) = t89;
    t93 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t95 = (u32)sub_3154A4(r0 + 0xd8, r0 + 0xcc, fr + 0);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t99 = (u32)sub_31B9F4(r0 + 0xcc, fr + 0xc, fr + 0x18);
    r4 = r0;
    r6 = fr + 0x18;
    r1 = fr + 0xc;
    f16 = ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    r5 = 0x4c7618;
    r2 = fr + 0x18;
    r14 = 0;
    r7 = 0;
    r3 = 0;
    r8 = r0 + 0xcc;
    r0 = t99;
    goto L_3c6ca4;
L_3c6ca4:
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
    t103 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x28) = r5;
    *G<u32>(fr + 0x30) = t103;
    *G<u32>(fr + 0x34) = r7;
    t105 = (u32)sub_2E9824(*G<u32>(t103 + 4), 0x3c6cf8, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x34) = t105;
    t109 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    return t109;
}

// 0x3c6d08: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3c6d08, u32, sub_3C6D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3c6d0c: machine-generated draft
GFUNC(0x3c6d0c, u32, sub_3C6D0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3c6d10: machine-generated draft
// not decompiled yet: sub_2B94E8, sub_2D61D4, sub_2E771C, sub_2E790C
GFUNC(0x3c6d10, u32, sub_3C6D10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    t1 = *G<u32>(0x57b690);
    r4 = 0x57b690;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2E790C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_2B94E8(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t4 = (u32)sub_2E771C(0, 0, 0, 0, 0.0f);
            t5 = *G<u32>(r4);
            t7 = (u32)sub_2D61D4(*G<u32>(0x538ef8), t5);
            *G<u32>(r4) = 0;
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x3c6d74: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x3c6d74, u32, sub_3C6D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t13{}, t2{}, t6{}, t7{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    t2 = (u32)sub_3154A4(r0 + 0x44, r0 + 0x38, fr + 4);
    *G<float>(fr + 0x14) = *G<float>(fr + 4) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x18) = *G<float>(fr + 8) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    *G<float>(fr + 0x1c) = *G<float>(fr + 0xc) * ((t1 == 0) ? (((t1 == 0) ? 1.0f : f0) - f0) : f0);
    t6 = (u32)sub_31B9F4(r0 + 0x38, fr + 0x14, fr + 0x30);
    t7 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x20) = 0x4c7618;
    *G<u32>(fr + 0x28) = t7;
    *G<u32>(fr + 0x2c) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x3c6e2c, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0x2c) = t9;
    t13 = (u32)sub_317A5C(fr + 0x20, fr + 0x30);
    return t13;
}
