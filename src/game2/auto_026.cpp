// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1df6f0: machine-generated draft
GFUNC(0x1df6f0, u32, sub_1DF6F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    r4 = r0;
L_1df6f8:
    t1 = *G<u32>(r4 + 4);
    t3 = fcall(t1, *G<u32>(r4 + 8), t1, r2, r3);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_1df6f8;
    return r0;
}

// 0x1df710: machine-generated draft
// not decompiled yet: sub_316E64
GFUNC(0x1df710, u32, sub_1DF710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_316E64(r0, r1);
    return r0;
}

// 0x1df724: machine-generated draft
// not decompiled yet: sub_2C8714, sub_2C8A4C, sub_2C8A6C, sub_2FE658, sub_307DD8, sub_31C77C, sub_31CA70
GFUNC(0x1df724, u32, sub_1DF724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t1{}, t10{}, t11{}, t16{}, t17{}, t28{}, t3{}, t32{}, t34{}, t35{}, t37{}, t39{}, t41{}, t5{}, t6{}, t8{};
    float t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t31{}, t36{}, t38{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(r0 + ((u32)*G<u8>(r4 + 0xa) << 2));
        t5 = (u32)sub_2C8A6C(*G<u32>(0x540898), t3);
        r1 = 0;
        r5 = 0x540898;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = *G<u32>(r4 + 0xc);
            t8 = *G<u32>(t6 + ((u32)*G<u8>(r4 + 0xa) << 2));
            t10 = (u32)sub_2C8A4C(*G<u32>(r5), t8);
            r0 = t10;
            r1 = t8;
            r2 = 0;
            r14 = 0;
            r6 = t10;
            if (t10 != 0) {
                t11 = *G<u32>(r6 + 0x10);
                *G<u32>(fr + 0) = *G<u32>(t11 + 0x14);
                *G<u32>(fr + 4) = *G<u32>(t11 + 0x18);
                *G<u32>(fr + 8) = *G<u32>(t11 + 0x1c);
                t16 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
                t17 = xr.r1;
                t18 = *G<float>(t16 + 0x24);
                t19 = *G<float>(fr + 0);
                t20 = *G<float>(fr + 4);
                t21 = *G<float>(fr + 8);
                t22 = *G<float>(t16 + 0x1c);
                t23 = *G<float>(t16 + 0x20);
                t24 = *G<float>(t16 + 0x14);
                t25 = (((t19 - t22) * (t19 - t22)) + (t20 - t23) * (t20 - t23)) + (t21 - t18) * (t21 - t18);
                r0 = t16 + 0x1c;
                r1 = t17;
                r2 = 0;
                r14 = 0;
                r5 = t16;
                f0 = sqrtf(t25);
                f3 = t19;
                f4 = t20;
                f5 = t21;
                f1 = t25;
                f2 = t24;
                if (!(t24 > sqrtf(t25))) {
                    t26 = *G<float>(r5 + 0x18);
                    f1 = t26;
                    if (!(f0 > t26)) {
                        t28 = (u32)sub_31CA70(fr + 0x14, fr + 0x18, 0, 0, (*G<float>(r5 + 4) * 0.008726646192371845f) * 40.7436637878418f, 0.0f, 0, 0, f2);
                        t29 = *G<float>(fr + 0x14);
                        t30 = *G<float>(fr + 0x18);
                        t31 = *G<float>(r5 + 0x14);
                        t32 = (u32)sub_307DD8(r6, fr + 0);
                        t34 = (u32)sub_2FE658(r6, 0, 0, 0, ((t29 / t30) * t31) * (f0 / f2));
                        t35 = *G<u8>(r4 + 8);
                        f16 = ((t29 / t30) * t31) * (f0 / f2);
                        r1 = 0;
                        r0 = t35;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = ((t29 / t30) * t31) * (f0 / f2);
                        if (t35 != 0) {
                            t36 = *G<float>(r4 + 4);
                            t37 = *G<u32>(0x5408d4);
                            t38 = *G<float>(t37);
                            *G<float>(r4 + 4) = t36 - t38;
                            r0 = t37;
                            f2 = t36;
                            f0 = 0.0f;
                            f1 = t36 - t38;
                            if (0.0f > (t36 - t38)) {
                                t39 = (u32)(s32)*G<s8>(r4 + 9);
                                t41 = (u32)sub_2C8714(r4, t39 ^ 1, *G<u8>(r4 + 0xa), 0, f0);
                                *G<u8>(r4 + 8) = 0;
                                r0 = 0;
                                r2 = 0;
                                r1 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return r0;
}

// 0x1df8bc: machine-generated draft
// not decompiled yet: sub_1DF724
GFUNC(0x1df8bc, u32, sub_1DF8BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r1 + 9);
    r0 = r1;
    r1 = t1;
    if (t1 != 0) {
        return sub_1DF724(r0);
    }
    return r0;
}

// 0x1df8d4: machine-generated draft
// not decompiled yet: sub_2C8A4C, sub_2C8A6C, sub_2E8AA4, sub_2F4290, sub_2F9D0C, sub_309A20, sub_31F940
GFUNC(0x1df8d4, u32, sub_1DF8D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t57{}, t6{}, t62{}, t63{}, t64{}, t7{}, t8{}, t9{};
    bool cnd_1dfa1c{}, cnd_1dfa9c{}, cnd_1dfb20{}, cnd_1dfb74{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u8>(r0 + 9) = 0;
    *G<u32>(fr + 0x1c) = 1;
    *G<u16>(fr + 0x14) = 0xffff;
    t1 = *G<u32>(r3 + 0x10);
    *G<u32>(fr + 0x18) = t1;
    r6 = 0;
    r10 = 1;
    r4 = r0;
    r11 = 0xffff;
    r8 = 0x540898;
    r7 = r2;
    r5 = r3;
    r9 = 2;
    r0 = t1;
    if (r1 != 0) {
        if (r1 == 1) goto L_1dfa38;
        if (r1 == 2) goto L_1dfab8;
        if (r1 != 3) goto L_1dfc30;
        *G<u8>(r4 + 0xb) = 4;
        t2 = (u32)sub_31F940(0x10, 0, 0, r3);
        *G<u32>(r4 + 0xc) = t2;
        *G<u8>(r4 + 0xa) = r6;
        t4 = *G<u32>(*G<u32>(r5 + 0x94) + 0x10);
        *G<u32>(fr + 0x18) = t4;
        t5 = (u32)sub_2E8AA4(t4, 0x1dfc40, fr + 0x14, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = xr.r1;
        if (t5 == 0) { *G<u16>(fr + 0x14) = r11; }
        t7 = *G<u8>(r4 + 0xb);
        r0 = t7;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r10 = (((s32)t7 > (s32)0) ? 0x48fea8 : r10);
        r11 = (((s32)t7 > (s32)0) ? 0x4bdfd901 : r11);
        if ((s32)t7 > (s32)0) goto L_1dfb3c;
        goto L_1dfb8c;
    }
    *G<u8>(r4 + 0xb) = 0x5e;
    t8 = (u32)sub_31F940(0x178, 0, 0, r3);
    *G<u32>(r4 + 0xc) = t8;
    *G<u8>(r4 + 0xa) = r10;
    t9 = *G<u8>(r4 + 0xb);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r11 = (((s32)t9 > (s32)0) ? 0x4ec440 : r11);
    if ((s32)t9 <= (s32)0) goto L_1dfb8c;
L_1df9b0:
    t10 = *G<u32>(r11);
    t12 = *G<u32>(*G<u32>(t10 + 0x1e0));
    if (t12 > r5) { *G<u32>(t10 + 0x1e8) = r5; }
    if (t12 > r5) { *G<u8>(t10 + 0x1f0) = r10; }
    t13 = (u32)sub_309A20(t10 + 0x1dc, ((t12 <= r5) ? 0xffffffff : r5));
    t14 = xr.r1;
    *G<u32>(t10 + 0x1ec) = t13;
    t15 = *G<u32>(t13);
    r1 = t14;
    r0 = ((t15 == 0) ? 0xffffffff : t13);
    r6 = t10 + 0x1dc;
    r2 = 0;
    r14 = 0;
    r3 = t15;
    if (t15 != 0) {
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0) = 0;
        t17 = (u32)sub_2F4290(*G<u32>(r8), 0, 0x4bdfd901, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t18 = *G<u32>(t17 + 8);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 + 0xc);
    *G<u32>(t19 + (r5 << 2)) = r0;
    t20 = *G<u8>(r4 + 0xb);
    cnd_1dfa1c = (s32)t20 > (s32)(r5 + 1);
    r1 = t19;
    r0 = t20;
    r5 = r5 + 1;
    if (cnd_1dfa1c) goto L_1df9b0;
    goto L_1dfb8c;
L_1dfa38:
    *G<u8>(r4 + 0xb) = r10;
    t21 = (u32)sub_31F940(4, 0, 0, r3);
    *G<u32>(r4 + 0xc) = t21;
    *G<u8>(r4 + 0xa) = r6;
    t22 = *G<u8>(r4 + 0xb);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r10 = (((s32)t22 > (s32)0) ? 0x48fe90 : r10);
    r11 = (((s32)t22 > (s32)0) ? 0x4bdfd901 : r11);
    if ((s32)t22 <= (s32)0) goto L_1dfb8c;
L_1dfa64:
    t23 = *G<u32>(r10 + (r5 << 2));
    r3 = t23;
    r0 = ((t23 == 0) ? 0xffffffff : r0);
    if (t23 != 0) {
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0) = r6;
        t25 = (u32)sub_2F4290(*G<u32>(r8), 0, r11, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = *G<u32>(t25 + 8);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t27 = *G<u32>(r4 + 0xc);
    *G<u32>(t27 + (r5 << 2)) = r0;
    t28 = *G<u8>(r4 + 0xb);
    cnd_1dfa9c = (s32)t28 > (s32)(r5 + 1);
    r1 = t27;
    r0 = t28;
    r5 = r5 + 1;
    if (cnd_1dfa9c) goto L_1dfa64;
    goto L_1dfb8c;
L_1dfab8:
    *G<u8>(r4 + 0xb) = 5;
    t29 = (u32)sub_31F940(0x14, 0, 0, r3);
    *G<u32>(r4 + 0xc) = t29;
    *G<u8>(r4 + 0xa) = r6;
    t30 = *G<u8>(r4 + 0xb);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r10 = (((s32)t30 > (s32)0) ? 0x48fe94 : r10);
    r11 = (((s32)t30 > (s32)0) ? 0x4bdfd901 : r11);
    if ((s32)t30 <= (s32)0) goto L_1dfb8c;
L_1dfae8:
    t31 = *G<u32>(r10 + (r5 << 2));
    r3 = t31;
    r0 = ((t31 == 0) ? 0xffffffff : r0);
    if (t31 != 0) {
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0) = r6;
        t33 = (u32)sub_2F4290(*G<u32>(r8), 0, r11, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = *G<u32>(t33 + 8);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t35 = *G<u32>(r4 + 0xc);
    *G<u32>(t35 + (r5 << 2)) = r0;
    t36 = *G<u8>(r4 + 0xb);
    cnd_1dfb20 = (s32)t36 > (s32)(r5 + 1);
    r1 = t35;
    r0 = t36;
    r5 = r5 + 1;
    if (cnd_1dfb20) goto L_1dfae8;
    goto L_1dfb8c;
L_1dfb3c:
    t37 = *G<u32>(r10 + (r5 << 2));
    r3 = t37;
    r0 = ((t37 == 0) ? 0xffffffff : r0);
    if (t37 != 0) {
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0) = r6;
        t39 = (u32)sub_2F4290(*G<u32>(r8), 0, r11, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = *G<u32>(t39 + 8);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t41 = *G<u32>(r4 + 0xc);
    *G<u32>(t41 + (r5 << 2)) = r0;
    t42 = *G<u8>(r4 + 0xb);
    cnd_1dfb74 = (s32)t42 > (s32)(r5 + 1);
    r1 = t41;
    r0 = t42;
    r5 = r5 + 1;
    if (cnd_1dfb74) goto L_1dfb3c;
L_1dfb8c:
    t43 = *G<u32>(r4 + 0xc);
    r0 = t43;
    if (t43 != 0) {
        t45 = *G<u32>(r0 + ((u32)*G<u8>(r4 + 0xa) << 2));
        t47 = (u32)sub_2C8A6C(*G<u32>(r8), t45);
        r1 = 0;
        r0 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t47 != 0) {
            t48 = *G<u32>(r4 + 0xc);
            t50 = *G<u32>(t48 + ((u32)*G<u8>(r4 + 0xa) << 2));
            t52 = (u32)sub_2C8A4C(*G<u32>(r8), t50);
            r0 = t52;
            r1 = t50;
            r2 = 0;
            r14 = 0;
        }
    }
    t53 = *G<u32>(r0 + 0x10);
    t54 = *G<u16>(fr + 0x14);
    t55 = *G<u32>(fr + 0x18);
    t57 = (u32)sub_2F9D0C(t55, t53, *G<u32>(fr + 0x1c), t54);
    *G<u32>(r4) = t57;
    *G<u32>(t57 + 0x1c) = *G<u32>(r7);
    *G<u32>(t57 + 0x20) = *G<u32>(r7 + 4);
    *G<u32>(t57 + 0x24) = *G<u32>(r7 + 8);
    *G<u16>(t57) = *G<u16>(t57) | 0x20;
    t62 = *G<u32>(r4);
    *G<u32>(t62 + 0x14) = 0x1df8bc;
    *G<u32>(t62 + 0x18) = r4;
    t63 = *G<u16>(t62);
    *G<u16>(t62) = t63 | 0x100;
    t64 = *G<u32>(t53 + 0x4c);
    *G<u32>(t53 + 0x4c) = t64 | 0x1000;
    r5 = t53;
    r6 = fr + 0x18;
    r3 = 0;
    r0 = t64 | 0x1000;
    r2 = t62 + 0x14;
    r1 = t63 | 0x100;
    r14 = 0;
L_1dfc30:
    return r0;
}

// 0x1dfc60: machine-generated draft
GFUNC(0x1dfc60, u32, sub_1DFC60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1dfc64: machine-generated draft
// not decompiled yet: sub_2E0E18
GFUNC(0x1dfc64, u32, sub_1DFC64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2E0E18((r0 + ((r1 + (r1 << 3)) << 3)) + 0xc, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    *G<u16>((r0 + (r1 << 1)) + 0x174) = 0;
    return 0;
}

// 0x1dfc94: machine-generated draft
// not decompiled yet: sub_12C898, sub_307DD8, sub_311454, sub_3150D4, sub_3151A8, sub_315300, sub_31B9F4
GFUNC(0x1dfc94, u32, sub_1DFC94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t16{}, t17{}, t2{}, t22{}, t23{}, t3{}, t31{}, t37{}, t39{}, t4{}, t40{}, t41{}, t49{}, t5{}, t56{}, t59{};
    float t10{}, t11{}, t12{}, t13{}, t18{}, t19{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t51{}, t53{}, t54{}, t6{}, t7{}, t8{};
    u32 fl_1dfe80a{}, fl_1dfe80b{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x1c0);
        r1 = t2;
        r8 = 0x3727c5ac;
        if ((s32)t2 > (s32)0x3727c5ac) {
            t3 = *G<u8>(r4 + 0x18d);
            if (t3 == 0) { t4 = *G<u16>(r4 + 0x1d2); }
            r1 = ((t3 == 0) ? t4 : t3);
            r7 = r4 + 0x100;
            if (!((t3 != 0) || (((t3 == 0) ? t4 : t3) != 0))) {
                t5 = *G<u32>(r0 + 0x10);
                t6 = *G<float>(r4 + 0x1b0);
                t7 = *G<float>(t5 + 0x14);
                *G<float>(fr + 0) = t6 - t7;
                t8 = *G<float>(r4 + 0x1b4);
                *G<float>(fr + 4) = t8 - *G<float>(t5 + 0x18);
                t10 = *G<float>(r4 + 0x1b8);
                t11 = *G<float>(t5 + 0x1c);
                *G<float>(fr + 8) = t10 - t11;
                *G<float>(fr + 4) = 0.0f;
                t12 = *G<float>(r4 + 0x1c0);
                r5 = t5 + 0x14;
                f0 = t10 - t11;
                f17 = 0.0f;
                r9 = 0xb727c5ac;
                f1 = t6 - t7;
                r6 = r4 + 0x1b0;
                r10 = 1;
                f2 = t11;
                r0 = f2u((t6 - t7));
                f16 = t12;
                if ((s32)f2u((t6 - t7)) < (s32)r8) {
                    r0 = f2u(f1);
                    if (f2u(f1) < r9) {
                        r0 = f2u(f0);
                        if ((s32)f2u(f0) < (s32)r8) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r9) {
                                t13 = *G<float>(r4 + 0x1bc);
                                f0 = t13;
                                r0 = f2u(t13);
                                if ((s32)f2u(t13) < (s32)r8) {
                                    if (f2u(f0) < r9) { *G<u8>(r4 + 0x18d) = r10; }
                                    r0 = f2u(f0);
                                    if (f2u(f0) < r9) goto L_1dff9c;
                                }
                                if (f0 < f16) { *G<u8>(r4 + 0x18d) = r10; }
                                *G<u32>(fr + 0) = *G<u32>(r4 + 0x1c4);
                                *G<u32>(fr + 4) = *G<u32>(r4 + 0x1c8);
                                t16 = *G<u32>(r4 + 0x1cc);
                                *G<u32>(fr + 8) = t16;
                                r0 = t16;
                                f16 = fselect((f0 < f16), f0, f16);
                                goto L_1dfdd8;
                            }
                        }
                    }
                }
                t17 = (u32)sub_311454(fr + 0);
                t18 = *G<float>(r4 + 0x1bc);
                t19 = ((t18 > (sqrtf((((f1 * f1) + f17 * f17) + f0 * f0)) - f16)) ? (sqrtf((((f1 * f1) + f17 * f17) + f0 * f0)) - t18) : f16);
                if (t18 > (sqrtf((((f1 * f1) + f17 * f17) + f0 * f0)) - f16)) { *G<u8>(r4 + 0x18d) = r10; }
                r0 = t17;
                f18 = sqrtf((((f1 * f1) + f17 * f17) + f0 * f0));
                r1 = 0;
                r2 = 0;
                r14 = 0;
                f1 = sqrtf((((f1 * f1) + f17 * f17) + f0 * f0)) - f16;
                f0 = t18;
                f16 = t19;
            L_1dfdd8:
                *G<u32>(r4 + 0x1c4) = *G<u32>(fr + 0);
                *G<u32>(r4 + 0x1c8) = *G<u32>(fr + 4);
                t22 = *G<u32>(fr + 8);
                *G<u32>(r4 + 0x1cc) = t22;
                t23 = *G<u8>(r7 + 0x8d);
                r1 = t22;
                r0 = t23;
                if (t23 != 0) {
                    t24 = *G<float>(r4 + 0x1b0);
                    t25 = *G<float>(r4 + 0x2e0);
                    f0 = t24 - t25;
                    f1 = t25;
                    r0 = f2u((t24 - t25));
                    if ((s32)r8 > (s32)f2u((t24 - t25))) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r9) {
                            t26 = *G<float>(r4 + 0x1b4);
                            t27 = *G<float>(r4 + 0x2e4);
                            f0 = t26 - t27;
                            f1 = t27;
                            r0 = f2u((t26 - t27));
                            if ((s32)f2u((t26 - t27)) < (s32)r8) {
                                r0 = f2u(f0);
                                if (f2u(f0) < r9) {
                                    t28 = *G<float>(r4 + 0x1b8);
                                    t29 = *G<float>(r4 + 0x2e8);
                                    f0 = t28 - t29;
                                    f1 = t29;
                                    r0 = f2u((t28 - t29));
                                    if ((s32)f2u((t28 - t29)) < (s32)r8) {
                                        r0 = f2u(f0);
                                        if (f2u(f0) < r9) {
                                            t31 = (u32)sub_307DD8(*G<u32>(r4 + 4), r4 + 0x2e0);
                                            r0 = *G<u32>(r4 + 4);
                                            r1 = r4 + 0x194;
                                            r2 = 0;
                                            r3 = 0;
                                            r14 = 0;
                                            goto L_1dff98;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                *G<float>(fr + 0x20) = *G<float>(fr + 0) * f16;
                *G<float>(fr + 0x24) = *G<float>(fr + 4) * f16;
                *G<float>(fr + 0x28) = *G<float>(fr + 8) * f16;
                t37 = (u32)sub_31B9F4(r5, fr + 0x20, fr + 0x2c);
                *G<u32>(fr + 0x30) = *G<u32>(r5 + 4);
                *G<float>(fr + 0x38) = f17;
                *G<float>(fr + 0x3c) = f17;
                *G<float>(fr + 0x40) = 1.0f;
                t39 = (u32)sub_315300(fr + 0x48, fr + 0x38, fr + 0, 0);
                t40 = (u32)sub_12C898(fr + 0x78, fr + 0x48);
                t41 = (u32)sub_3151A8(fr + 0x88, fr + 0x78, 0, 0);
                t42 = *G<float>(r5 + 4);
                t43 = *G<float>(r6 + 4);
                fl_1dfe80a = t43;
                fl_1dfe80b = t42;
                f0 = t42;
                r2 = 0;
                r0 = t41;
                r1 = 0;
                r14 = 0;
                f1 = t43;
                r3 = 0;
                if (t43 != t42) {
                    t44 = *G<float>(r6);
                    t45 = *G<float>(r5);
                    t46 = *G<float>(r5 + 4);
                    t47 = *G<float>(r6 + 8);
                    t48 = *G<float>(r5 + 8);
                    *G<float>(fr + 0) = t44 - t45;
                    *G<float>(fr + 4) = f1 - t46;
                    *G<float>(fr + 8) = t47 - t48;
                    t49 = (u32)sub_311454(fr + 0);
                    *G<float>(fr + 0) = *G<float>(fr + 0) * f16;
                    t51 = *G<float>(fr + 4);
                    *G<float>(fr + 4) = t51 * f16;
                    *G<float>(fr + 8) = *G<float>(fr + 8) * f16;
                    t53 = *G<float>(r5 + 4);
                    t54 = *G<float>(r6 + 4);
                    *G<float>(fr + 0x30) = ((t53 + (t51 * f16)) + (t54 + t53) * 0.5f) * 0.5f;
                    f0 = ((t53 + (t51 * f16)) + (t54 + t53) * 0.5f) * 0.5f;
                    f2 = t54 + t53;
                    f3 = t54;
                    f1 = 0.5f;
                    r0 = t49;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                }
                t56 = (u32)sub_307DD8(*G<u32>(r4 + 4), fr + 0x2c);
                r0 = *G<u32>(r4 + 4);
                r1 = fr + 0x88;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_1dff98:
                t59 = (u32)sub_3150D4(r0, r1, r2, r3);
                r0 = t59;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_1dff9c:
    return r0;
}

// 0x1dffbc: machine-generated draft
GFUNC(0x1dffbc, u32, sub_1DFFBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1dffc0: machine-generated draft
GFUNC(0x1dffc0, u32, sub_1DFFC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1dffc4: machine-generated draft
GFUNC(0x1dffc4, u32, sub_1DFFC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x1d5) = 0;
    *G<u8>(r0 + 0x18e) = 6;
    *G<u8>(r0 + 0x1d6) = 0;
    return r0;
}

// 0x1dffdc: machine-generated draft
// not decompiled yet: sub_1DFC94, sub_1E02CC, sub_1E0494, sub_2C8610, sub_2DA458, sub_2E0EC0, sub_31C77C
GFUNC(0x1dffdc, u32, sub_1DFFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f4{}, f5{}, f6{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t24{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t4{}, t42{}, t47{}, t48{}, t53{}, t7{}, t8{}, t9{};
    float sv_1e01c8_f1{}, t12{}, t37{}, t38{}, t39{}, t40{}, t43{}, t44{}, t45{}, t46{};
    bool cnd_1dffe8{}, cnd_1e01c8{};
    r5 = r0;
    r4 = 0;
L_1dffe8:
    t1 = (u32)sub_2E0EC0((r5 + ((r4 + (r4 << 3)) << 3)) + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    cnd_1dffe8 = (s32)(r4 + 1) < (s32)5;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1dffe8) goto L_1dffe8;
    t2 = (u32)sub_1DFC94(r5);
    t3 = (u32)sub_1E02CC(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_1E0494(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = vcall(r5, 8);
    t8 = *G<u32>(r5 + 4);
    if (t8 == 0) return r5;
    r0 = r5;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    t9 = *G<u32>(r1 + 0x10);
    t10 = *G<u8>(r0 + 0x18c);
    t11 = (u32)(s32)*G<s8>(r0 + 0x188);
    t12 = *G<float>(t9 + 0xc4);
    r4 = r0;
    r1 = t9;
    r2 = t10;
    r5 = t11;
    f17 = 0.0f;
    f16 = t12;
    r0 = r0 + 0x100;
    if (t10 != 0) {
        t14 = (u32)(s32)*G<s16>(*G<u32>(r4 + 0x2f0) + 0x5c);
        r1 = t14;
        if ((s32)t14 <= (s32)0) {
            t15 = *G<u8>(r0 + 0xad);
            if (t15 == 0) { t16 = *G<u8>(r4 + 0x2d0); }
            r1 = ((t15 == 0) ? t16 : t15);
            if (!((t15 != 0) || (((t15 == 0) ? t16 : t15) != 0))) {
                r1 = f2u(f16);
                r5 = ((f16 == f17) ? 0 : ((f2u(f16) == 0x3f800000) ? 0 : r5));
            }
        }
    }
    t17 = *G<u8>(r0 + 0xac);
    t20 = vcall(r4, 9, ((t17 != 0) ? 0 : r5), *G<u32>(*G<u32>(r4) + 0x24), r3);
    *G<u8>(r4 + 0x189) = ((t17 != 0) ? 0 : r5);
    t21 = *G<u8>(r4 + 0x2d0);
    r0 = t21;
    r5 = ((t17 != 0) ? 0 : r5);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_1e0150;
    t24 = vcallx(r4, 6, 1, 0, *G<u32>(*G<u32>(r4) + 0x18), f17);
    t27 = (u32)sub_2DA458(*G<u32>(*G<u32>(0x540914)), 0);
    r0 = t27;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x540914;
    if (t27 != 0) {
        t30 = (u32)sub_2C8610(*G<u32>(*G<u32>(r5)), 0);
        r0 = t30;
        r1 = 0;
        r14 = 0;
        if (t30 == 0) {
            t31 = *G<u8>(r4 + 0x2d0);
            *G<u8>(r4 + 0x2d0) = t31 - 1;
            r0 = t31 - 1;
        }
    }
L_1e0148:
    return r0;
L_1e0150:
    t32 = *G<u32>(r4 + 0x2f0);
    r0 = t32;
    if (t32 != 0) {
        t33 = (u32)(s32)*G<s16>(r0 + 0x5c);
        r0 = t33;
        if ((s32)t33 > (s32)0) {
            if (r5 != 0) {
                t35 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
                t36 = xr.r1;
                t37 = *G<float>(t35 + 0x1c);
                t38 = *G<float>(r4 + 0x184);
                t39 = *G<float>(t35 + 0x20);
                t40 = *G<float>(t35 + 0x24);
                t42 = *G<u32>(*G<u32>(r4 + 4) + 0x10);
                t43 = *G<float>(t42 + 0x14);
                t44 = *G<float>(t42 + 0x18);
                t45 = *G<float>(t42 + 0x1c);
                r0 = t42 + 0x18;
                r1 = t36;
                r2 = 0;
                r14 = 0;
                f0 = t40 - t45;
                f6 = t38;
                f2 = t39;
                f3 = 0.07999999821186066f;
                f1 = t37 - t43;
                f4 = (t38 + t44) + 100.0f;
                f5 = 100.0f;
                if (((t38 + t44) + 100.0f) > t39) {
                    t46 = *G<float>(r4 + 0x180);
                    cnd_1e01c8 = !(sqrtf((((f1 * f1) + f17 * f17) + f0 * f0)) < (t46 + 200.0f));
                    f2 = t46 + 200.0f;
                    sv_1e01c8_f1 = ((f1 * f1) + f17 * f17) + f0 * f0;
                    f0 = sqrtf((((f1 * f1) + f17 * f17) + f0 * f0));
                    f1 = sv_1e01c8_f1;
                    if (!(cnd_1e01c8)) {
                        f0 = f17;
                        if (f16 == f17) goto L_1e027c;
                        t47 = *G<u32>(r4);
                        t48 = *G<u32>(t47 + 0x18);
                        r1 = 0x3d200000;
                        r0 = t47;
                        r2 = 0;
                        r3 = t48;
                        if ((s32)f2u(f16) > (s32)0x3d200000) {
                            return fcallx(r3, r4, 0, r2, 0, f3, f1, 0, 0, f2, f3, 0, 0, f4, f5, 0, 0, f6);
                        }
                        return fcallx(r3, r4, 0, r2, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5, 0, 0, f6);
                    }
                }
                r0 = f2u(f16);
                if (f2u(f16) != 0x3f800000) {
                    return vcallx(r4, 6, 1, 0, 0, f3, f1, 0, 0, f2, f3, 0, 0, f4, f5, 0, 0, f6);
                }
            }
        }
    }
L_1e027c:
    if (f16 != f17) goto L_1e0148;
    t53 = vcall(r4, 9, 0, *G<u32>(*G<u32>(r4) + 0x24), r3);
    *G<u8>(r4 + 0x189) = 0;
    return 0;
}

// 0x1e02c8: machine-generated draft
GFUNC(0x1e02c8, u32, sub_1E02C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1e02cc: machine-generated draft
// not decompiled yet: sub_2C85A0, sub_2F984C, sub_309A20, sub_318C5C
GFUNC(0x1e02cc, u32, sub_1E02CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t20{}, t22{}, t23{}, t4{}, t5{}, t6{}, t9{};
    float t17{}, t19{};
    bool cnd_1e02cc{}, cnd_1e0390{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x1d7); }
    cnd_1e02cc = (t1 == 0) || (((t1 != 0) ? t2 : r1) == 0);
    r4 = r0;
    r1 = ((t1 != 0) ? t2 : r1);
    r0 = t1;
    if (!(cnd_1e02cc)) {
        t4 = (u32)(s32)*G<s16>(*G<u32>(r4 + 0x2f0) + 0x5c);
        r1 = t4;
        if ((s32)t4 > (s32)0) {
            t5 = *G<u16>(r0 + 0x50);
            r1 = t5;
            r2 = t5 - 0xffff;
            if ((t5 - 0xff00) != 0xff) {
                t6 = (u32)sub_2C85A0(r0, r1);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t6 == 1) {
                    t9 = (u32)sub_318C5C(*G<u32>(*G<u32>(r4 + 4) + 0x10), 2);
                    r0 = t9;
                    r1 = 0;
                    r14 = 0;
                    if (t9 != 0) {
                        t10 = *G<u8>(r4 + 0x1d7);
                        t11 = *G<u32>(0x4ec440);
                        t13 = *G<u32>(*G<u32>(t11 + 0x20));
                        if (t13 > t10) { *G<u32>(t11 + 0x28) = t10; }
                        if (t13 > t10) { *G<u8>(t11 + 0x30) = ((t13 > t10) ? 1 : t13); }
                        t14 = (u32)sub_309A20(t11 + 0x1c, ((t13 <= t10) ? 0xffffffff : t10));
                        *G<u32>(t11 + 0x2c) = t14;
                        t17 = subf_41D820(*G<u32>(r4 + 4), 0, 0, 0, f0);
                        t19 = subf_2F9DC0(*G<u32>(r4 + 4), 0, 0, 0, t17);
                        r0 = 0;
                        r1 = 0;
                        r5 = t11 + 0x1c;
                        r2 = 0;
                        r14 = 0;
                        f17 = 4.0f;
                        f0 = t19;
                        f16 = t17;
                        f1 = 0.0f;
                        if (t17 != 0.0f) {
                            cnd_1e0390 = f16 > (f0 + f17);
                            f0 = f0 + f17;
                            if (!(cnd_1e0390)) {
                                t20 = *G<u8>(r4 + 0x1d7);
                                t22 = (u32)sub_2F984C(*G<u32>(r4 + 4), t20, 0, r3, 1.0f, f1, 0, 0, f2, f3);
                                t23 = *G<u8>(r4 + 0x1ae);
                                r1 = 0;
                                r0 = t23;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                if (t23 == 0) {
                                    return vcall(r4, 7, *G<u8>(r4 + 0x18f), 1, 0);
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

// 0x1e03f8: machine-generated draft
// not decompiled yet: sub_2E0E18
GFUNC(0x1e03f8, u32, sub_1E03F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1e0418{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x1e0448);
    *G<u32>(fr + 0) = t1;
    r4 = 0;
    r6 = r0;
    r7 = 0;
    r8 = fr + 0;
    r0 = t1;
L_1e0418:
    t2 = *G<u8>(r8 + r4);
    t3 = (u32)sub_2E0E18((r6 + ((t2 + (t2 << 3)) << 3)) + 0xc, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    *G<u16>((r6 + (t2 << 1)) + 0x174) = r7;
    cnd_1e0418 = (r4 + 1) < 4;
    r5 = t2;
    r0 = (r6 + (t2 << 1)) + 0x100;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1e0418) goto L_1e0418;
    return r0;
}

// 0x1e044c: machine-generated draft
GFUNC(0x1e044c, u32, sub_1E044C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 4);
    t4 = vcallx(t1, 3, r1, *G<u32>(*G<u32>(t1) + 0xc), r3, f0, f1, 0, 0, f2, f3);
    t5 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = 0;
    if (t5 != 0) {
        return vcall(r0, 3, r5, 0, r3);
    }
    return r0;
}

// 0x1e0490: machine-generated draft
GFUNC(0x1e0490, u32, sub_1E0490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1e0494: machine-generated draft
// not decompiled yet: sub_1697EC, sub_16984C, sub_2C82BC, sub_2C83D4, sub_2C8418, sub_2C84BC, sub_2C8500, sub_2E06C8, sub_2E0778, sub_303FB4, sub_309A20, sub_3E576C, sub_3E6CD8
GFUNC(0x1e0494, u32, sub_1E0494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t123{}, t128{}, t131{}, t132{}, t133{}, t135{}, t136{}, t137{}, t139{}, t14{}, t140{}, t142{}, t144{}, t145{}, t147{}, t149{}, t150{}, t151{}, t153{}, t154{}, t155{}, t157{}, t158{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t170{}, t171{}, t172{}, t174{}, t175{}, t176{}, t177{}, t178{}, t180{}, t181{}, t183{}, t185{}, t187{}, t188{}, t189{}, t191{}, t192{}, t193{}, t195{}, t196{}, t198{}, t199{}, t2{}, t20{}, t200{}, t22{}, t26{}, t27{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t67{}, t69{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t95{}, t96{}, t98{}, t99{};
    float t125{}, t130{}, t17{}, t18{}, t19{}, t201{}, t202{}, t203{}, t204{}, t23{}, t24{}, t25{}, t32{};
    bool cnd_1e04f8{}, cnd_1e0514{}, cnd_1e058c{}, cnd_1e07b0{}, cnd_1e080c{}, cnd_1e086c{}, cnd_1e0990{}, cnd_1e0adc{}, cnd_1e0c28{}, cnd_1e0c6c{}, cnd_1e0e9c{}, fc_1e0864_eq{};
    u32 fl_1e0838a{}, fl_1e0838b{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 0x30) = r0 + 0x102;
    *G<u32>(fr + 0x34) = r0 + 0x48;
    *G<u32>(fr + 0x2c) = r0 + 0x100;
    r5 = r0;
    r4 = 0;
    r8 = 0xffff;
    r10 = 0x1a;
    r9 = 0;
    r11 = 0x14;
    f18 = 2.0f;
    f19 = -8.0f;
    f16 = 10.0f;
    f17 = 0.9166666865348816f;
    f20 = 0.01666666753590107f;
    r0 = r0 + 0x100;
L_1e04e8:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x1dc);
    r0 = r5 + (r4 << 2);
    r1 = t1;
    if (t1 != 0) {
        *G<u32>(r0 + 0x1dc) = r1 - 1;
        cnd_1e04f8 = r1 == 1;
        r1 = r1 - 1;
        if (cnd_1e04f8) goto L_1e0768;
        goto L_1e0e9c;
    }
    t2 = *G<u32>(r0 + 0x204);
    r1 = t2;
    if (t2 == 0) goto L_1e0e9c;
    *G<u32>(r0 + 0x204) = r1 - 1;
    cnd_1e0514 = r1 != 1;
    r1 = r1 - 1;
    if (cnd_1e0514) goto L_1e0e9c;
    t3 = *G<u32>(0x4e6768);
    r7 = 0x4e6768;
    r12 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r0 + 0x22c);
        r1 = t4;
        if (t4 != 0) {
            *G<u32>(fr + 0) = *G<u32>(r0 + 0x2a4);
            *G<u32>(fr + 4) = r9;
            t6 = *G<u32>(r0 + 0x254);
            t8 = (u32)sub_2C8500(r12, r1, t6, *G<u32>(r0 + 0x27c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t9 = xr.r1;
            r2 = 0;
            r0 = t8;
            r3 = 0;
            r1 = t9;
            r14 = 0;
        }
        t10 = *G<u32>(r5 + 0x2f0);
        t11 = *G<u16>(t10 + 2);
        r0 = t10;
        r1 = t11;
        if (t11 == r8) {
            t12 = *G<u16>(r0);
            t14 = (u32)sub_2C84BC(*G<u32>(r7), t12 & 0xff, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t14;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t16 = *G<u16>(*G<u32>(r5 + 0x2f0) + 2);
    r0 = t16;
    f0 = 100.0f;
    if (t16 != r8) {
        if ((r0 - 0xfff0) >= 8) { t17 = *G<float>(r5 + 0x180); }
        t18 = (((r0 - 0xfff0) >= 8) ? ((((r0 - 0xfff0) >= 8) ? t17 : f1) + f0) : f21);
        cnd_1e058c = (r0 - 0xfff0) >= 8;
        f1 = (((r0 - 0xfff0) >= 8) ? t17 : f1);
        f21 = t18;
        r0 = r0 - 0xfff0;
        if (cnd_1e058c) goto L_1e05b0;
    }
    t19 = *G<float>(r5 + 0x180);
    f0 = t19;
    f1 = 0.6666666865348816f;
    f21 = t19 * 0.6666666865348816f;
L_1e05b0:
    t20 = *G<u32>(r7);
    r12 = t20;
    if (t20 == 0) goto L_1e0e9c;
    t22 = *G<u32>(*G<u32>(r5 + 4) + 0x10);
    t23 = *G<float>(t22 + 0x14);
    *G<float>(fr + 0x10) = t23;
    t24 = *G<float>(t22 + 0x18);
    *G<float>(fr + 0x14) = t24;
    t25 = *G<float>(t22 + 0x1c);
    *G<float>(fr + 0x18) = t25;
    t26 = *G<u32>(r5 + 0x2cc);
    t27 = *G<u32>(t26 + (r11 + (((r4 << 3) - r4) << 2)));
    r0 = t26;
    r6 = (r4 << 3) - r4;
    r1 = r11 + (((r4 << 3) - r4) << 2);
    f1 = t23;
    f0 = t24;
    f2 = t25;
    r3 = t27;
    if ((t27 & 0x40000000) != 0) {
        if ((r3 & 0x80000000) == 0) goto L_1e0728;
        *G<float>(fr + 0x14) = *G<float>(r5 + 0x184) - f16;
        t31 = (u32)sub_2C8418(r12, (u32)(u16)*G<u16>(*G<u32>(r5 + 0x2f0) + 0x60), fr + 0x10, 0, f21, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t31;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1e0e9c;
    }
    t32 = *G<float>(r5 + 0x184);
    *G<float>(fr + 0x14) = (f0 + t32) + 20.0f;
    t33 = *G<u32>(r5 + 0x2cc);
    t34 = *G<u8>(t33 + (r10 + (r6 << 2)));
    f2 = t32;
    f3 = 20.0f;
    r2 = t34;
    f0 = (f0 + t32) + 20.0f;
    r0 = t33;
    if ((t34 & 8) != 0) {
        t35 = *G<u32>(r0 + (r6 << 2));
        r0 = t35;
        if (t35 == 0) goto L_1e0e9c;
        t36 = (u32)sub_2C83D4(r12);
        t38 = *G<u32>(*G<u32>(r5 + 0x2cc) + (r6 << 2));
        t40 = (u32)sub_3E6CD8(*G<u32>(r7), (u32)(u16)t38, fr + 0x10, 0, f21, 0.0f, 0, 0, f2, f3);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1e0e9c;
    }
    t41 = *G<u32>(r0 + (r6 << 2));
    r3 = t41;
    if (t41 == 0) {
        t42 = *G<u32>(r0 + r1);
        r3 = t42;
        if ((t42 & 0x40000) != 0) goto L_1e0e9c;
        if ((r3 & 0x80000) == 0) goto L_1e0e9c;
        if ((r3 & 0x400000) != 0) goto L_1e0e9c;
    }
    f0 = 0.0f;
    if ((r2 & 4) != 0) {
        t43 = (u32)(s32)*G<s8>(0x48f4a0 + r4);
        *G<float>(fr + 0x10) = f1 + (float)(s32)t43 * f18;
        t44 = (u32)(s32)*G<s8>(0x48f4aa + r4);
        r2 = t44;
        f0 = (float)(s32)t44 * f19;
        f1 = f1 + (float)(s32)t43 * f18;
    }
    t45 = *G<u32>(r0 + r1);
    t47 = (u32)sub_3E576C(r12, (u32)(u16)*G<u32>(r0 + (r6 << 2)), fr + 0x10, (((t45 & 0x36000000) == 0) ? 0 : (((t45 & 0x36000000) != 0) ? 1 : r3)), f0, f21, 0, 0, f2, f3);
    r1 = 0;
    r0 = t47;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1e0e9c;
L_1e0728:
    t48 = *G<u32>(r0 + (r6 << 2));
    r0 = t48;
    if (t48 == 0) goto L_1e0e9c;
    *G<float>(fr + 0x14) = *G<float>(r5 + 0x184) - f16;
    t52 = (u32)sub_2C8418(r12, (u32)(u16)*G<u32>(*G<u32>(r5 + 0x2cc) + (r6 << 2)), fr + 0x10, 0, f21, f1, 0, 0, f2, f3);
    r2 = 0;
    r0 = t52;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e0e9c;
L_1e0768:
    t53 = *G<u32>(r5 + 0x2cc);
    t54 = *G<u32>(t53 + (r11 + (((r4 << 3) - r4) << 2)));
    r0 = t53;
    r6 = (r4 << 3) - r4;
    r7 = r11 + (((r4 << 3) - r4) << 2);
    r1 = t54 & 0x80000000;
    if ((t54 & 0x40000000) != 0) {
        if (r1 == 0) goto L_1e0e3c;
        t55 = (u32)sub_2E06C8(r5, 1, 1, 0);
        t56 = *G<u32>(r5 + 0x2f0);
        t57 = *G<u16>(t56 + 2);
        r2 = 0;
        r3 = 0;
        r1 = t57;
        r0 = t56;
        r14 = 0;
        if (t57 == r8) goto L_1e0df8;
        cnd_1e07b0 = (r1 - 0xfff0) < 8;
        r1 = r1 - 0xfff0;
        if (cnd_1e07b0) goto L_1e0df8;
        *G<u8>(r5 + 0x1d7) = 0x41;
        *G<u8>(r5 + 0x1da) = r9;
        *G<u8>(r5 + 0x18f) = 6;
        r1 = 0x41;
        r0 = 6;
        goto L_1e0e9c;
    }
    cnd_1e080c = r1 == 0;
    r1 = r10 + (r6 << 2);
    if (!(cnd_1e080c)) {
        *G<u32>(fr + 0xc) = r1;
        t58 = *G<u8>(r0 + r1);
        r1 = t58;
        if ((t58 & 8) != 0) goto L_1e0e9c;
        t60 = (u32)(s32)*G<s16>(*G<u32>(r5 + 0x2f0) + 0x5c);
        r1 = t60;
        if ((s32)t60 > (s32)0) goto L_1e0b88;
        t61 = *G<u32>(fr + 0x30);
        t62 = *G<u16>(t61 + 0x74);
        fl_1e0838a = t62;
        fl_1e0838b = 0;
        fc_1e0864_eq = t62 == 0;
        r0 = t61;
        r1 = t62;
        r6 = ((t62 == 0) ? r9 : r6);
        if (t62 != 0) {
            t64 = *G<u16>(*G<u32>(fr + 0x34) + 0x40);
            fc_1e0864_eq = fl_1e0838a == fl_1e0838b;
            r0 = t64;
            f0 = u2f(ftos((float)t64));
            r6 = ftos((float)t64);
        }
        if (!fc_1e0864_eq) {
            t65 = *G<u32>(0x4ec440);
            *G<u32>(fr + 0) = t65 + 0x71c;
            t67 = *G<u32>(*G<u32>(t65 + 0x720));
            cnd_1e086c = t67 <= r1;
            r0 = t67;
            r1 = ((t67 <= r1) ? 0xffffffff : r1);
            if (!(cnd_1e086c)) {
                *G<u32>(*G<u32>(fr + 0) + 0xc) = r1;
                t69 = *G<u32>(fr + 0);
                *G<u8>(t69 + 0x14) = 1;
                r2 = t69;
                r0 = 1;
            }
            t71 = (u32)sub_309A20(*G<u32>(fr + 0), r1);
            t73 = *G<u32>(fr + 0);
            *G<u32>(t73 + 0x10) = t71;
            t74 = *G<u8>(t71 + 0xa);
            r0 = t74;
            r1 = t73;
            r2 = 0;
            r14 = 0;
            if (t74 == 0x14) goto L_1e08f0;
        }
        t75 = (u32)sub_2E06C8(r5, 4, 1, (u32)(u16)r6);
        t76 = *G<u32>(r5 + 0x2cc);
        t78 = *G<u8>(t76 + *G<u32>(fr + 0xc));
        r3 = 0;
        r2 = 0;
        r1 = t76;
        r0 = t78;
        r14 = 0;
        if ((t78 & 8) != 0) goto L_1e094c;
        goto L_1e0938;
    L_1e08f0:
        t79 = *G<u32>(r5 + 0x2cc);
        t81 = *G<u8>(t79 + *G<u32>(fr + 0xc));
        r1 = t79;
        r0 = t81;
        if ((t81 & 8) == 0) {
            t82 = (u32)sub_2E06C8(r5, 1, 1, 0);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t82;
            r14 = 0;
        }
        t83 = (u32)sub_2E06C8(r5, 4, 0, (u32)(u16)r6);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t83;
        r14 = 0;
        goto L_1e0960;
    L_1e0938:
        t84 = (u32)sub_2E06C8(r5, 1, 0, 0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t84;
        r14 = 0;
    L_1e094c:
        t85 = (u32)sub_2E06C8(r5, 3, 1, (u32)(u16)r6);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t85;
        r14 = 0;
    L_1e0960:
        t86 = *G<u32>(r5 + 0x2cc);
        t88 = *G<u8>(t86 + *G<u32>(fr + 0xc));
        r0 = t86;
        r1 = t88;
        if ((t88 & 8) == 0) {
            t89 = *G<u32>(r0 + r7);
            r0 = t89;
            if ((t89 & 0x32000000) != 0) {
                t91 = *G<u16>(*G<u32>(r5 + 0x2f0) + 2);
                r0 = t91;
                if (t91 != r8) {
                    cnd_1e0990 = (r0 - 0xfff0) >= 8;
                    r0 = (((r0 - 0xfff0) >= 8) ? 0x82 : (r0 - 0xfff0));
                    if (cnd_1e0990) goto L_1e09a8;
                }
                r0 = 0x83;
            L_1e09a8:
                t92 = (u32)sub_303FB4(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t93 = xr.r1;
                r0 = t92;
                r1 = t93;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t95 = *G<u16>(*G<u32>(r5 + 0x2f0) + 2);
        r0 = t95;
        if (t95 != r8) {
            r1 = r0 - 0xfff0;
            if ((r0 - 0xfff0) >= 8) {
                r1 = ((r0 == 0xa2) ? 0x8f : r1);
                if (r0 != 0xa2) {
                    r1 = ((r0 == 0xa3) ? 0xa1 : r1);
                    if (r0 != 0xa3) goto L_1e0ab0;
                }
                t96 = *G<u32>(0x4ec440);
                t98 = *G<u32>(*G<u32>(t96 + 0x950));
                if (t98 > r1) { *G<u32>(t96 + 0x958) = r1; }
                if (t98 > r1) { *G<u8>(t96 + 0x960) = ((t98 > r1) ? 1 : t98); }
                t99 = (u32)sub_309A20(t96 + 0x94c, ((t98 <= r1) ? 0xffffffff : r1));
                *G<u32>(t96 + 0x95c) = t99;
                t101 = *G<u8>(t99 + 0x4d);
                t102 = *G<u8>(t99 + 0x4e);
                t103 = *G<u8>(t99 + 0x4f);
                *G<u32>(fr + 0) = t101;
                *G<u32>(fr + 4) = t102;
                t105 = *G<u32>(*G<u32>(r5 + 4) + 0x10);
                t106 = *G<u8>(t105 + 0xc8);
                t107 = *G<u8>(t105 + 0xc9);
                t108 = *G<u8>(t105 + 0xca);
                t109 = *G<u8>(t105 + 0xcb);
                *G<u32>(fr + 0x20) = t106;
                *G<u32>(fr + 0x3c) = t109;
                t110 = *G<u32>(r5 + 4);
                t111 = *G<u32>(fr + 0);
                *G<u32>(fr + 8) = *G<u32>(t110 + 0x30);
                *G<u8>(fr + 0x1c) = t111;
                t113 = *G<u32>(fr + 4);
                t114 = *G<u32>(fr + 0x20);
                *G<u8>(fr + 0x1d) = t113;
                *G<u8>(fr + 0x18) = t114;
                t115 = *G<u32>(fr + 0x3c);
                *G<u8>(fr + 0x19) = t107;
                *G<u8>(fr + 0x1e) = t103;
                *G<u8>(fr + 0x1a) = t108;
                *G<u8>(fr + 0x1f) = 0xff;
                *G<u8>(fr + 0x1b) = t115;
                t116 = *G<u32>(fr + 8);
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r9;
                t117 = (u32)sub_2C82BC(t116, fr + 0x18, fr + 0x1c, 1, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t117;
                r7 = t108;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            L_1e0ab0:
                t119 = *G<u16>(*G<u32>(r5 + 0x2f0) + 2);
                t120 = (((t119 != 0x70) && (t119 != 0x87)) ? (t119 == 0xa2) : ((t119 == 0x70) || (t119 == 0x87)));
                if (t120 != 0) { *G<u8>(r5 + 0x18c) = r9; }
                t121 = (((t119 != 0x70) && (t119 != 0x87)) ? (t119 == 0xa2) : ((t119 == 0x70) || (t119 == 0x87)));
                r0 = t119;
                if (t121 != 0) goto L_1e0e9c;
            }
        }
        t123 = *G<u16>(*G<u32>(r5 + 0x2f0) + 2);
        r0 = t123;
        if (t123 != r8) {
            cnd_1e0adc = (r0 - 0xfff0) < 8;
            r0 = r0 - 0xfff0;
            if (!(cnd_1e0adc)) {
                t125 = subf_2C8260(*G<u32>(r5 + 4), 0x4a, 0, 0, 0.0f, f1, 0, 0, f2);
                t128 = vcallx(r5, 6, 0, 7, *G<u32>(*G<u32>(r5) + 0x18), (t125 + (float)(s32)r6) * f20, (float)(s32)r6, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
                t204 = xr.s3;
                t203 = xr.s2;
                t202 = xr.s1;
                t201 = xr.s0;
                *G<u8>(r5 + 0x2d0) = r9;
                r0 = t128;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t201;
                f1 = t202;
                f2 = t203;
                f3 = t204;
                goto L_1e0e9c;
            }
        }
        t130 = subf_2C8260(*G<u32>(r5 + 4), 0xd, 0, 0, 0.0f, f1, 0, 0, f2);
        *G<u8>(r5 + 0x1d7) = 0xe;
        *G<u8>(r5 + 0x1da) = r9;
        *G<u8>(r5 + 0x18f) = 6;
        t131 = *G<u32>(r5 + 0x2f0);
        t132 = *G<u16>(t131 + 2);
        r0 = t131;
        r1 = t132;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t130;
        if (t132 != r8) goto L_1e0e9c;
        t133 = *G<u16>(r0);
        t135 = (u32)sub_1697EC(*G<u32>(0x530640) + 0x54, t133 & 0xff);
        r0 = t135;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1e0e9c;
    }
    t136 = *G<u8>(r0 + r1);
    r1 = t136;
    if ((t136 & 8) != 0) goto L_1e0e9c;
L_1e0b88:
    t137 = *G<u32>(r0 + (r6 << 2));
    *G<u32>(fr + 0xc) = 0;
    r0 = 0;
    if (t137 != 0) {
        t139 = *G<u8>(*G<u32>(fr + 0x2c) + 0xaf);
        t140 = (u32)sub_2E06C8(r5, 1, ((t139 != 0) ? 0 : ((t139 == 0) ? 1 : r2)), 0);
        t142 = *G<u16>(*G<u32>(fr + 0x30) + 0x74);
        r0 = ((t142 == 0) ? r9 : t142);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t142 != 0) {
            t144 = *G<u16>(*G<u32>(fr + 0x34) + 0x40);
            r0 = ftos((float)t144);
            f0 = u2f(ftos((float)t144));
        }
        t145 = (u32)sub_2E06C8(r5, 3, 1, (u32)(u16)r0);
        *G<u32>(fr + 0xc) = 1;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r0 = 1;
        r14 = 0;
    }
    t147 = *G<u32>(*G<u32>(r5 + 0x2cc) + r7);
    r0 = t147;
    if ((t147 & 0x32000000) != 0) {
        t149 = *G<u16>(*G<u32>(r5 + 0x2f0) + 2);
        r0 = t149;
        if (t149 != r8) {
            cnd_1e0c28 = (r0 - 0xfff0) >= 8;
            r0 = (((r0 - 0xfff0) >= 8) ? 0x82 : (r0 - 0xfff0));
            if (cnd_1e0c28) goto L_1e0c40;
        }
        r0 = 0x83;
    L_1e0c40:
        t150 = (u32)sub_303FB4(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t151 = xr.r1;
        r0 = t150;
        r1 = t151;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t153 = *G<u32>(*G<u32>(r5 + 0x2cc) + r7);
    r0 = t153;
    if ((t153 & 0x40000) != 0) {
        t154 = (u32)sub_303FB4(0x84, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t155 = xr.r1;
        t157 = *G<u16>(*G<u32>(r5 + 0x2f0) + 2);
        r0 = t157;
        r1 = t155;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t157 != r8) {
            cnd_1e0c6c = (r0 - 0xfff0) >= 8;
            r0 = r0 - 0xfff0;
            if (cnd_1e0c6c) goto L_1e0ce4;
        }
        t158 = (u32)sub_2E0778(r5, 0x13, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t158;
        r14 = 0;
    } else {
        if ((r0 & 0x80000) != 0) {
            if ((r0 & 0x600000) != 0) {
                t160 = *G<u8>(*G<u32>(fr + 0x2c) + 0xaf);
                t161 = (u32)sub_2E06C8(r5, 1, ((t160 != 0) ? 0 : ((t160 == 0) ? 1 : r2)), 0);
                r0 = t161;
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            } else {
                t162 = (u32)sub_303FB4(0x84, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t163 = xr.r1;
                r0 = t162;
                r1 = t163;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_1e0ce4:
    t164 = *G<u32>(r5 + 0x2cc);
    t165 = *G<u8>(t164 + (4 + (r6 << 2)));
    r0 = t164;
    r1 = t165;
    r7 = 4 + (r6 << 2);
    if (t165 == 0) goto L_1e0e9c;
    t166 = *G<u32>(fr + 0xc);
    r1 = t166;
    if (t166 == 0) {
        t167 = *G<u16>(r0 + (6 + (r6 << 2)));
        r1 = t167;
        if (t167 != 0) {
            t168 = *G<u32>(r0 + (r6 << 2));
            r0 = t168;
            if (t168 == 0) {
                t170 = *G<u8>(*G<u32>(fr + 0x2c) + 0xaf);
                t171 = (u32)sub_2E06C8(r5, 1, ((t170 != 0) ? 0 : ((t170 == 0) ? 1 : r2)), 0);
                r0 = t171;
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    t172 = *G<u32>(0x4e6768);
    r0 = t172;
    if (t172 == 0) goto L_1e0e9c;
    t174 = *G<u16>(*G<u32>(r5 + 0x2f0) + 2);
    r0 = t174;
    if (t174 != r8) goto L_1e0e9c;
    t175 = *G<u32>(r5 + 0x2cc);
    t176 = *G<u16>(t175 + (6 + (r6 << 2)));
    r0 = t175;
    r1 = t176;
    if (t176 == 0) goto L_1e0e9c;
    t177 = *G<u32>(0x4ec440);
    t178 = *G<u8>(r0 + r7);
    t180 = *G<u32>(*G<u32>(t177 + 0x1e0));
    if (t180 > t178) { *G<u32>(t177 + 0x1e8) = t178; }
    if (t180 > t178) { *G<u8>(t177 + 0x1f0) = ((t180 > t178) ? 1 : t180); }
    t181 = (u32)sub_309A20(t177 + 0x1dc, ((t180 <= t178) ? 0xffffffff : t178));
    *G<u32>(t177 + 0x1ec) = t181;
    t183 = *G<u8>(t181 + 0x32);
    r1 = t183 << 0x19;
    r2 = 0;
    r6 = t177 + 0x1dc;
    r0 = 2;
    r14 = 0;
    if (2 != ((t183 << 0x19) >> 0x1d)) goto L_1e0e9c;
    t185 = *G<u16>(*G<u32>(r5 + 0x2f0));
    t187 = (u32)sub_2C84BC(*G<u32>(0x4e6768), t185 & 0xff, 1, 0, f0, f1, 0, 0, f2, f3);
    r0 = t187;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e0e9c;
L_1e0df8:
    *G<u8>(r5 + 0x1d7) = 1;
    *G<u8>(r5 + 0x1da) = r9;
    *G<u8>(r5 + 0x18f) = 6;
    t188 = *G<u16>(r0 + 2);
    r1 = t188;
    r2 = 6;
    if (t188 != r8) goto L_1e0e9c;
    t189 = *G<u16>(r0);
    t191 = (u32)sub_16984C(*G<u32>(0x530640) + 0x54, t189 & 0xff);
    r0 = t191;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e0e9c;
L_1e0e3c:
    t192 = *G<u32>(r0 + (r6 << 2));
    r0 = t192;
    if (t192 != 0) {
        t193 = (u32)sub_2E06C8(r5, 1, 1, 0);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t193;
        r14 = 0;
    }
    t195 = *G<u32>(*G<u32>(r5 + 0x2cc) + r7);
    if ((t195 & 0x80000) != 0) { t196 = (u32)sub_303FB4((((t195 & 0x80000) != 0) ? 0x84 : t195), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
    t198 = *G<u32>(r5 + 0x2cc);
    t199 = *G<u8>(t198 + (4 + (r6 << 2)));
    r0 = t199;
    r1 = t198;
    if (t199 != 0) {
        t200 = (u32)sub_2E06C8(r5, 1, 1, 0);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t200;
        r14 = 0;
    }
L_1e0e9c:
    cnd_1e0e9c = (s32)(r4 + 1) < (s32)0xa;
    r4 = r4 + 1;
    if (cnd_1e0e9c) goto L_1e04e8;
    return r0;
}

// 0x1e0ebc: machine-generated draft
// not decompiled yet: sub_2E06C8, sub_2E0778, sub_2F984C, sub_305444, sub_3150D4
GFUNC(0x1e0ebc, u32, sub_1E0EBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t4{}, t8{}, t9{};
    float t22{}, t23{};
    bool cnd_1e0ee0{};
    t1 = *G<u8>(r0 + 0x1d5);
    r4 = r0;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x1d5) = (r0 - 1) & 0xff;
        cnd_1e0ee0 = ((r0 - 1) & 0xff) != 0;
        r0 = (r0 - 1) & 0xff;
        if (!(cnd_1e0ee0)) {
            t2 = *G<u8>(r4 + 0x1d6);
            t4 = (u32)sub_2F984C(*G<u32>(r4 + 4), t2, 0, r3, f17, f16, 0, 0, f2, f3);
            t8 = vcall(r4, 7, *G<u8>(r4 + 0x18e), 0);
            t23 = xr.s3;
            t22 = xr.s2;
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t22;
            f3 = t23;
        }
    }
    t9 = *G<u8>(r4 + 0x18d);
    r0 = t9;
    r5 = r4 + 0x100;
    if (t9 != 0) {
        t10 = *G<u8>(r4 + 0x1d1);
        r0 = t10;
        if ((t10 & 2) != 0) {
            t12 = (u32)sub_3150D4(*G<u32>(r4 + 4), r4 + 0x194, r2, r3);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = *G<u8>(r4 + 0x1d1);
        t14 = *G<u8>(r4 + 0x1d0);
        r0 = t13;
        r1 = t14;
        if ((t13 & 1) != 0) {
            t15 = (u32)sub_2E06C8(r4, r1, 1, 0);
            r3 = 0;
            r2 = 0;
            r0 = t15;
            r1 = 0;
            r14 = 0;
        } else {
            if (r1 != 0) {
                t16 = (u32)sub_2E0778(r4, r1, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r0 = t16;
                r1 = 0;
                r14 = 0;
            }
        }
        *G<float>(r4 + 0x1c0) = f16;
        *G<float>(r4 + 0x1bc) = f16;
        *G<float>(r4 + 0x1b0) = f16;
        *G<float>(r4 + 0x1b4) = f16;
        *G<float>(r4 + 0x1b8) = f16;
        *G<u8>(r4 + 0x1d0) = 0;
        t17 = *G<u8>(r4 + 0x1d1);
        *G<u8>(r4 + 0x1d1) = t17 & 0xfffffffc;
        *G<u8>(r4 + 0x18d) = 0;
        r1 = 0;
        r0 = t17 & 0xfffffffc;
    }
    t18 = *G<u32>(r4 + 0x1c0);
    r0 = t18;
    r1 = 0x3727c5ac;
    if ((s32)t18 > (s32)0x3727c5ac) {
        t19 = *G<u16>(r5 + 0xd2);
        r0 = t19;
        if (t19 != 0) {
            *G<u16>(r5 + 0xd2) = (u32)(u16)(r0 - 1);
            t20 = *G<u8>(r4 + 0x1d4);
            r0 = (u32)(u16)(r0 - 1);
            r1 = t20;
            if (t20 != 0) {
                if (r0 == 0) {
                    return sub_305444(*G<u32>(r4 + 4), r1, 0, r3, f17, f16, 0, 0, f2, f3);
                }
            }
        }
    }
    return r0;
}

// 0x1e1024: machine-generated draft
// not decompiled yet: sub_12C898, sub_2F2EF8, sub_3150D4, sub_315300, sub_31C77C
GFUNC(0x1e1024, u32, sub_1E1024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t17{}, t3{}, t9{};
    float t5{}, t6{}, t7{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
        t5 = *G<float>(t3 + 0x1c);
        t6 = *G<float>(t3 + 0x20);
        t7 = *G<float>(t3 + 0x24);
        t9 = *G<u32>(*G<u32>(r4 + 4) + 0x10);
        *G<float>(fr + 0x30) = t5 - *G<float>(t9 + 0x14);
        *G<float>(fr + 0x34) = t6 - *G<float>(t9 + 0x18);
        *G<float>(fr + 0x38) = t7 - *G<float>(t9 + 0x1c);
        *G<float>(fr + 0x34) = 0.0f;
        *G<float>(fr + 0x3c) = 0.0f;
        *G<float>(fr + 0x40) = 0.0f;
        *G<float>(fr + 0x44) = 1.0f;
        t13 = (u32)sub_315300(fr + 0, fr + 0x3c, fr + 0x30, 0);
        t14 = (u32)sub_12C898(fr + 0x48, fr + 0);
        t15 = (u32)sub_2F2EF8(r4 + 0x1a0, fr + 0x48, 0, 0);
        t17 = (u32)sub_3150D4(*G<u32>(r4 + 4), r4 + 0x1a0, 0, 0);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1e10e4: machine-generated draft
// not decompiled yet: sub_2E0778, sub_2E08EC, sub_305444, sub_307DD8
GFUNC(0x1e10e4, u32, sub_1E10E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t2{}, t4{}, t5{}, t8{};
    float t6{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r7 = r1;
    r5 = r2;
    f16 = f0;
    r6 = r3;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2E08EC(r4, r1, 0, 0, 0.0f);
        r0 = t2;
        f17 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_1e1154;
        *G<float>(r4 + 0x1c0) = f16;
        if (r5 != 0) {
            t4 = (u32)sub_305444(*G<u32>(r4 + 4), r5, 0, r3, 1.0f, f17, 0, 0, f2, f3);
            t5 = xr.r1;
            t6 = xr.s1;
            f1 = t6;
            r0 = t4;
            r2 = 0;
            r1 = t5;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x1d0) = r6;
    }
    return r0;
L_1e1154:
    t8 = (u32)sub_307DD8(*G<u32>(r4 + 4), r7);
    return sub_2E0778(r4, r6, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, f3);
}

// 0x1e1184: machine-generated draft
// not decompiled yet: sub_2FE548, sub_2FE628
GFUNC(0x1e1184, u32, sub_1E1184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t6{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r7 = r2;
    f17 = f0;
    f16 = 0.0f;
    f18 = ((r1 == 0) ? 0.0f : ((r1 != 0) ? 1.0f : f18));
    r0 = t1;
    if (f0 == 0.0f) {
        if (r0 != 0) { t2 = (u32)sub_2FE628(r0, 0, 0, 0, ((r0 != 0) ? f18 : f0)); }
        if (r0 != 0) { t3 = xr.r1; }
        t4 = *G<u32>(r4 + 8);
        f0 = ((r0 != 0) ? f18 : f0);
        r1 = ((r0 != 0) ? t3 : r1);
        r0 = t4;
        if (t4 == 0) goto L_1e1254;
        return sub_2FE628(r0, 0, 0, 0, f18);
    }
    t5 = *G<u32>(r0 + 0x10);
    t6 = *G<float>(t5 + 0xc4);
    r1 = t5;
    r5 = 0;
    r6 = 0;
    f19 = t6;
    if (r0 != 0) {
        t8 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r7, r5, r6, f19, f18, 0, 0, f17, f16);
        t9 = xr.r1;
        r0 = t8;
        r3 = 0;
        r2 = 0;
        r1 = t9;
        r14 = 0;
    }
    t10 = *G<u32>(r4 + 8);
    r0 = t10;
    if (t10 != 0) {
        return sub_2FE548(*G<u32>(r0 + 0x30), r7, r5, r6, f19, f18, 0, 0, f17, f16);
    }
L_1e1254:
    return r0;
}

// 0x1e1264: machine-generated draft
// not decompiled yet: sub_2E8124, sub_311638, sub_3154A4, sub_317A5C, sub_31B9F4, sub_31F494
GFUNC(0x1e1264, u32, sub_1E1264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t4{}, t5{}, t7{}, t8{};
    float t18{}, t6{}, t9{};
    bool cnd_1e12c8{}, cnd_1e1408{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u8>(t1 + 0x38);
    r5 = r0;
    r4 = t1;
    r0 = t2;
    if (t2 != 0) {
        f16 = 0.5f;
        if (r0 != 1) {
            r8 = 1;
            if (r0 == 2) goto L_1e12c8;
            if (r0 != 3) goto L_1e1394;
            goto L_1e1324;
        }
        t3 = (u32)sub_317A5C(r4, r4 + 0x40);
        t4 = xr.r1;
        t5 = *G<u8>(r4 + 0x38);
        *G<float>(r4 + 0x3c) = f16;
        r1 = t4;
        r0 = t5 + 1;
        r2 = 0;
        r14 = 0;
    L_1e12c0:
        *G<u8>(r4 + 0x38) = r0;
        goto L_1e1394;
    L_1e12c8:
        t6 = *G<float>(r4 + 0x3c);
        *G<float>(r4 + 0x3c) = t6 - f0;
        cnd_1e12c8 = !((t6 - f0) < 0.0f);
        f2 = t6;
        f1 = 0.0f;
        f0 = t6 - f0;
        if (cnd_1e12c8) goto L_1e1394;
        *G<float>(r4 + 0x1c) = 0.10000000149011612f;
        *G<float>(r4 + 0x20) = 1.0f;
        *G<float>(r4 + 0x28) = f16;
        *G<float>(r4 + 0x30) = f1;
        *G<u8>(r4 + 0x34) = 0;
        *G<u32>(r4 + 0x18) = r8;
        *G<float>(r4 + 0x2c) = f1;
        *G<u32>(r4 + 0x24) = r4 + 0x10;
        *G<u8>(r4 + 0x35) = 0;
        f3 = f1;
        f2 = 0.10000000149011612f;
        f0 = 1.0f;
        r2 = 0;
        r1 = r4 + 0x10;
        r0 = 3;
        goto L_1e12c0;
    L_1e1324:
        t7 = (u32)sub_311638(r4 + 0x14, 0, 0, 0, f0);
        t8 = (u32)sub_3154A4(r4 + 0x4c, r4 + 0x40, fr + 0);
        t9 = *G<float>(r4 + 0x10);
        *G<float>(fr + 0x18) = *G<float>(fr + 0) * t9;
        *G<float>(fr + 0x1c) = *G<float>(fr + 4) * t9;
        *G<float>(fr + 0x20) = *G<float>(fr + 8) * t9;
        t13 = (u32)sub_31B9F4(r4 + 0x40, fr + 0x18, fr + 0x24);
        t14 = (u32)sub_317A5C(r4, fr + 0x24);
        t15 = xr.r1;
        t16 = *G<u32>(r4 + 0x18);
        if (t16 == 0) { *G<u8>(r4 + 0x38) = r8; }
        r0 = t16;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r4 + 0x40;
        r7 = fr + 0x24;
    }
L_1e1394:
    t18 = *G<float>(*G<u32>(0x540a10) + 0x9b4);
    t20 = (u32)sub_31F494(*G<u32>(r5 + 0x20), 0, 0, 0, t18 * 0.3499999940395355f);
    t22 = *G<u32>(*G<u32>(r5 + 0xc) + 4);
    t23 = *G<u8>(t22 + 0x1cf);
    *G<u8>(t22 + 0x1cf) = t23 | 4;
    r0 = t22;
    f16 = t18;
    f17 = t18 * 0.3499999940395355f;
    r1 = t23 | 4;
    r14 = 0;
    r4 = 0;
    r8 = 0;
L_1e13d4:
    t24 = *G<u8>((r5 + r4) + 0x58);
    r6 = r5 + r4;
    r0 = t24;
    if (t24 != 0) {
        t26 = (u32)sub_31F494(*G<u32>((r5 + (r4 << 2)) + 0x24), 0, 0, 0, f16);
        t28 = (u32)sub_2E8124(*G<u32>((r5 + (r4 << 2)) + 0x24));
        if (t28 == 0) { *G<u8>(r6 + 0x58) = r8; }
        r7 = r5 + (r4 << 2);
        r0 = t28;
        r1 = 0;
        r14 = 0;
    }
    t30 = *G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x10) + 4);
    t31 = *G<u8>(t30 + 0x1cf);
    *G<u8>(t30 + 0x1cf) = t31 | 4;
    cnd_1e1408 = (s32)(r4 + 1) < (s32)4;
    r0 = t30;
    r4 = r4 + 1;
    r1 = t31 | 4;
    if (cnd_1e1408) goto L_1e13d4;
    t32 = *G<u8>(r5 + 0x5c);
    r0 = t32;
    if (t32 != 0) {
        t34 = (u32)sub_31F494(*G<u32>(r5 + 0x34), 0, 0, 0, f17);
        t36 = (u32)sub_2E8124(*G<u32>(r5 + 0x34));
        if (t36 == 0) { *G<u8>(r5 + 0x5c) = r8; }
        r0 = t36;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1e147c: machine-generated draft
// not decompiled yet: sub_3209F0, sub_321AB0
GFUNC(0x1e147c, u32, sub_1E147C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1e14a8{};
    *G<u32>(r0) = 0x4c921c;
    t1 = *G<u32>(r0 + 0x20);
    t3 = (u32)sub_3209F0(*G<u32>(r0 + 0xc), t1, r2);
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r0 + 0x34);
    t6 = (u32)sub_3209F0(t4, t5, 0);
    r1 = t5;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t6;
L_1e14a8:
    t7 = *G<u32>((r5 + (r4 << 2)) + 0x24);
    t9 = (u32)sub_3209F0(*G<u32>((r5 + (r4 << 2)) + 0x10), t7, r2);
    cnd_1e14a8 = (s32)(r4 + 1) < (s32)4;
    r0 = t9;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1e14a8) goto L_1e14a8;
    t11 = (u32)sub_321AB0(*G<u32>(r5 + 0x38), 0, 0, r3);
    return sub_321AB0(r5, 0, 0, 0);
}

// 0x1e14dc: machine-generated draft
// not decompiled yet: sub_2D94F8, sub_2D9914
GFUNC(0x1e14dc, u32, sub_1E14DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = r3;
    *G<u32>(fr + 0) = 1;
    t1 = (u32)sub_2D9914(r1, r2, 0x1e1524, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r0) = t1;
    return sub_2D94F8(r0, 0, 0, 0, 0.0f);
}

// 0x1e152c: machine-generated draft
// not decompiled yet: sub_2D94F8
GFUNC(0x1e152c, u32, sub_1E152C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r2 = t1;
    if (t1 != r1) {
        t2 = *G<u32>(r0 + 4);
        r2 = t2;
        if ((s32)r1 <= (s32)t2) {
            *G<u32>(r0 + 8) = r1;
            return sub_2D94F8(r0, 0, r2, r3, f0);
        }
    }
    return r0;
}

// 0x1e1550: machine-generated draft
GFUNC(0x1e1550, u32, sub_1E1550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 2) = *G<u16>(r0 + 2) & 0xffff7fff;
    return r0;
}

// 0x1e1560: machine-generated draft
// not decompiled yet: sub_20DE90, sub_316E60
GFUNC(0x1e1560, u32, sub_1E1560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_20DE90(fr + 8);
    t3 = *G<u32>(fr + 8);
    t4 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = t3;
    *G<u32>(fr + 4) = t4;
    t5 = (u32)sub_316E60(r0 + 0x2c, fr + 0);
    return t5;
}

// 0x1e15a8: machine-generated draft
// not decompiled yet: sub_14987C, sub_2F7B30, sub_316E64, sub_321B64
GFUNC(0x1e15a8, u32, sub_1E15A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_1e1638{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_316E64(fr + 0, r0 + 0x36);
    r2 = 0;
    r1 = r0 + 0x36;
    r3 = 0;
    r8 = fr + 0;
    r6 = r0 + 0x36;
    r14 = 0;
    r7 = 0x49d26c;
    r10 = 0x530640;
    r4 = 0;
    r9 = 0x49d272;
    r0 = t1;
L_1e15e0:
    t2 = *G<u8>(r7 + r4);
    t3 = *G<u32>(fr + 0);
    t5 = (u32)sub_14987C(t3, *G<u32>(fr + 4), t2);
    t7 = *G<u16>(r9 + (r4 << 1));
    r2 = t2;
    r0 = t5;
    r1 = t7 & t5;
    r3 = 0;
    r14 = 0;
    r5 = r9 + (r4 << 1);
    if ((t7 & t5) != 0) {
        t9 = (u32)sub_2F7B30(0, r1, r4 & 0xff);
        r0 = t9;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t9 == 0) {
            t10 = *G<u16>(r5);
            t12 = (u32)sub_321B64(t10, 0, *G<u8>(r7 + r4));
            t13 = xr.r1;
            t14 = *G<u32>(fr + 0);
            t15 = *G<u32>(fr + 4);
            *G<u32>(fr + 0) = t14 & ~t12;
            *G<u32>(fr + 4) = t15 & ~t13;
            r0 = t14 & ~t12;
            r2 = t14;
            r1 = t15 & ~t13;
            r3 = t15;
            r14 = 0;
        }
    }
    cnd_1e1638 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_1e1638) goto L_1e15e0;
    t16 = (u32)sub_316E64(r6, r8);
    return t16;
}

// 0x1e1660: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x1e1660, u32, sub_1E1660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31F33C(r0 + 0xc, 0x20);
}

// 0x1e166c: machine-generated draft
// not decompiled yet: sub_2FD2E8, sub_2FD2FC
GFUNC(0x1e166c, u32, sub_1E166C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2FD2FC(r0 + 4);
    t2 = (u32)sub_2FD2E8(t1 + 0x28);
    return t2 - 0x2c;
}

// 0x1e1688: machine-generated draft
// not decompiled yet: sub_2F97E8, sub_306494, sub_3FE1A0
GFUNC(0x1e1688, u32, sub_1E1688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_306494();
    t2 = (u32)sub_3FE1A0(t1, 1, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t3 = *G<u32>(r0 + 0x10);
    t4 = *G<u32>(r0 + 0x14);
    return sub_2F97E8(t3, t4, *G<u32>(r0 + 0x18), 0, 0.20000000298023224f, 0.0f);
}

// 0x1e16c4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1e16c4, u32, sub_1E16C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1e16c8: machine-generated draft
// not decompiled yet: sub_2C80DC, sub_2C81D8, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2F5220, sub_2FD338, sub_306494, sub_30804C, sub_30845C, sub_308980
GFUNC(0x1e16c8, u32, sub_1E16C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_308980();
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 >= 2) {
        return sub_2C81D8(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_2C80DC(r4 + 0x1bc, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t3 = (u32)sub_2FD338(0x1fbf, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t4 = (u32)sub_2EE500(r4 + 0x1bc, 2, 0, 0, 1.0f);
    t5 = (u32)sub_2EE858(r4 + 0x1bc, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2EE344(r4 + 0x1bc);
    t7 = (u32)sub_306494();
    t8 = (u32)sub_30845C(fr + 0, t7, 0, 0, 0.0f);
    t9 = (u32)sub_2EE83C(fr + 0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t10 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t11 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t11;
}

// 0x1e17ac: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x1e17ac, u32, sub_1E17AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x4c9250;
    t1 = (u32)sub_309284(r0 + 0x258, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x1bc) = 0x4c8314;
    t4 = (u32)sub_322B24(t3 - 0xc8, 0x1b4670, 0x18, 8);
    t5 = (u32)sub_2F9694(t3 - 0x1bc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x1e1800: machine-generated draft
// not decompiled yet: sub_2E66E4, sub_2EEEC4, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F4BA4, sub_2F5220, sub_2F9778, sub_2FD338, sub_2FE4F4, sub_303EEC, sub_303F0C, sub_303F58, sub_303F78, sub_303FB4, sub_3041FC, sub_306494, sub_306500, sub_30788C, sub_3078A0, sub_30804C, sub_30845C, sub_308C28, sub_308CEC, sub_30921C, sub_309330
GFUNC(0x1e1800, u32, sub_1E1800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t18{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2EEFB4(0);
    *G<float>(fr + 0x20) = 7250.0f;
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x28) = 4050.0f;
    t6 = (u32)sub_2EF1FC(fr + 0x20, 3, 1);
    t7 = (u32)sub_2EEFC8(0xe, 2, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t9 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_303EEC(2, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_303F0C();
    t12 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t13 = (u32)sub_2EEFC8(0xf, 1, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2F9778(fr + 4, 0x3e);
    t15 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_30921C(r0 + 0x10, 0x5d, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = xr.s1;
    t19 = (u32)sub_2FD338(0x1e3c, 0, 0, 0, 0.20000000298023224f, t18);
    t20 = (u32)sub_309330(r0 + 0x10);
    t21 = (u32)sub_3078A0(r0 + 0xd8, t20);
    t22 = (u32)sub_3041FC(r0 + 0xd8, 0, 0, 0, 1.0f);
    t23 = (u32)sub_2E66E4(r0 + 0xd8, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_30788C(r0 + 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_2FE4F4(r0 + 0x10, 0, 0, 0, 0.0f, 0.699999988079071f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0;
    t28 = (u32)sub_2EEEC4(r0 + 0x10, 0x5b8c38, 0, 0, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t29 = (u32)sub_2F4BA4(r0 + 0x10);
    t30 = (u32)sub_308C28(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_308CEC(r0 + 0x10, 0);
    t33 = (u32)sub_2F9778(r0 + 0xd8, 0x3e);
    t34 = (u32)sub_2EEFB4(1);
    t36 = (u32)sub_306500(0);
    t37 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t37;
}

// 0x1e1a18: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1e1a18, u32, sub_1E1A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9274;
    t1 = (u32)sub_309284(r0 + 0xd8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0xd8) = 0x4cd43c;
    t3 = (u32)sub_2EE220(t1 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t3 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x1e1a54: machine-generated draft
GFUNC(0x1e1a54, u32, sub_1E1A54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t5{}, t8{}, t9{};
    bool cnd_1e1a98{};
    t1 = *G<u16>(r0 + 0x19c);
    r6 = r0 + 0x100;
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_1e1a70:
        t2 = *G<u32>((r5 + 0xc) + (r4 << 2));
        t5 = vcall(t2, 3, *G<u32>(*G<u32>(t2) + 0xc), r2, r3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t8 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = *G<u16>(r6 + 0x9c);
        cnd_1e1a98 = t9 > (r4 + 1);
        r0 = t9;
        r4 = r4 + 1;
        if (cnd_1e1a98) goto L_1e1a70;
    }
    return r0;
}

// 0x1e1aac: machine-generated draft
// not decompiled yet: sub_320C24
GFUNC(0x1e1aac, u32, sub_1E1AAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{}, t6{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = (u32)sub_320C24(0x20, 0, 0, r3);
    r4 = r1;
    r8 = r0;
    r5 = r2;
    f16 = f0;
    r6 = t1;
    r7 = r3;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = r1;
        *G<u32>(r0 + 4) = r1;
        *G<u32>(r0 + 8) = r1;
        *G<u32>(r0 + 0xc) = r1;
        *G<u32>(r0 + 0x10) = r1;
        *G<u32>(r0 + 0x14) = r1;
        *G<u32>(r0 + 0x18) = r1;
        *G<u32>(r0 + 0x1c) = r1;
    }
    *G<u32>(r0 + 0x1c) = r4;
    t4 = *G<u32>(r4 + 0x10);
    *G<u32>(r0) = *G<u32>(t4 + 0x14);
    t6 = *G<u32>(t4 + 0x18);
    *G<u32>(r0 + 4) = t6;
    *G<u32>(r0 + 8) = *G<u32>(t4 + 0x1c);
    *G<u32>(r0 + 0x10) = r7;
    *G<u16>(r0 + 0x14) = r1;
    *G<u8>(r0 + 0x16) = r6;
    *G<u8>(r0 + 0x17) = r5;
    *G<u8>(r0 + 0x18) = 1;
    if (r5 != 0) { *G<float>(r0 + 0xc) = f16; }
    r2 = 1;
    r3 = t6;
    if (r5 == 0) goto L_1e1b64;
L_1e1b44:
    *G<u32>((r8 + 0x1f4) + ((u32)*G<u16>(r8 + 0x274) << 2)) = r0;
    t9 = *G<u16>(r8 + 0x274);
    *G<u16>(r8 + 0x274) = t9 + 1;
    return t9 + 1;
L_1e1b64:
    *G<float>(r0 + 0xc) = (f16 * 0.5f) * (f16 * 0.5f);
    f0 = (f16 * 0.5f) * (f16 * 0.5f);
    goto L_1e1b44;
}

// 0x1e1b7c: machine-generated draft
GFUNC(0x1e1b7c, u32, sub_1E1B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f5{}, f6{}, f7{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t29{}, t3{}, t32{}, t33{}, t34{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t44{}, t45{}, t46{}, t47{}, t48{};
    bool cnd_1e1c60{}, cnd_1e1d20{}, cnd_1e1d6c{}, cnd_1e1d84{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = *G<u32>(t1 + 8);
    t5 = ((t3 != 0) ? (((t2 != 0) ? 1 : 0) + 1) : ((t2 != 0) ? 1 : 0));
    t6 = *G<u32>(t1 + 0xc);
    t7 = ((t4 != 0) ? (((t3 != 0) ? (t5 & 0xff) : t5) + 1) : ((t3 != 0) ? (t5 & 0xff) : t5));
    t8 = *G<u32>(t1 + 0x10);
    t9 = ((t6 != 0) ? (((t4 != 0) ? (t7 & 0xff) : t7) + 1) : ((t4 != 0) ? (t7 & 0xff) : t7));
    t10 = *G<u32>(r0 + 4);
    t11 = ((t8 != 0) ? (((t6 != 0) ? (t9 & 0xff) : t9) + 1) : ((t6 != 0) ? (t9 & 0xff) : t9));
    r2 = ((t8 != 0) ? (t11 & 0xff) : t11) | t10;
    r3 = t10;
    r12 = t6;
    if ((((t8 != 0) ? (t11 & 0xff) : t11) | t10) == 0) {
        t12 = *G<u16>(r0 + 0x274);
        r5 = r0 + 0x200;
        r2 = 0;
        r3 = t12;
        f4 = ((t12 > 0) ? 0.5f : f4);
        if (t12 > 0) {
        L_1e1bf8:
            t13 = *G<u32>((r0 + (r2 << 2)) + 0x1f4);
            t14 = *G<u8>(t13 + 0x18);
            if (t14 != 0) { t15 = *G<u8>(t13 + 0x16); }
            r4 = r0 + (r2 << 2);
            r3 = ((t14 != 0) ? t15 : t13);
            r12 = t14;
            if (!((t14 == 0) || (((t14 != 0) ? t15 : t13) == 0))) {
                t16 = *G<u32>(r1);
                t17 = *G<u32>((r0 + 0x1f4) + (r2 << 2));
                t18 = *G<u32>(t16);
                t19 = *G<u8>(t17 + 0x17);
                t20 = *G<u32>(t18 + 0x10);
                t21 = *G<float>(t20 + 0x14);
                t22 = *G<float>(t20 + 0x18);
                t23 = *G<float>(t20 + 0x1c);
                r12 = t20 + 0x14;
                r3 = (r0 + 0x1f4) + (r2 << 2);
                r6 = 0;
                r14 = t17;
                r7 = t19;
                f0 = t21;
                f1 = t22;
                f2 = t23;
                if (t19 == 0) goto L_1e1d38;
                t24 = *G<float>(r14 + 0xc);
                t25 = *G<float>(r14);
                t26 = *G<float>(r14 + 8);
                f1 = t24 * f4;
                f3 = t25;
                f5 = t26;
                f6 = t25 - (t24 * f4);
                if (!((t25 - (t24 * f4)) <= f0)) goto L_1e1c94;
                cnd_1e1c60 = !(f0 <= (f3 + f1));
                f3 = f3 + f1;
                if (cnd_1e1c60) goto L_1e1c94;
                f0 = f5 - f1;
                if (!(f2 >= (f5 - f1))) goto L_1e1c94;
                f0 = f5 + f1;
                if (!(f2 <= (f5 + f1))) goto L_1e1c94;
            L_1e1c90:
                r6 = 1;
            L_1e1c94:
                t29 = *G<u8>(*G<u32>(*G<u32>(r4 + 0x1f4) + 0x1c) + 0x81);
                r12 = t29;
                if (t29 == r6) goto L_1e1d84;
                *G<u8>(*G<u32>(*G<u32>((r0 + 0x1f4) + (r2 << 2)) + 0x1c) + 0x81) = r6;
                t32 = *G<u32>(r3);
                t33 = *G<u16>(0x19c + r0);
                t34 = *G<u32>(t32 + 0x10);
                r1 = 0;
                r4 = r0;
                r3 = 0x19c;
                r12 = t33;
                r2 = t34;
                if (t33 <= 0) goto L_1e1d30;
            L_1e1cdc:
                t36 = *G<u32>(*G<u32>((r0 + (r1 << 2)) + 0xc) + 4);
                r3 = t36;
                if (t36 != r2) goto L_1e1d6c;
                t37 = *G<u32>((r4 + 0xc) + (r1 << 2));
                t40 = vcallx(t37, 3, *G<u32>(*G<u32>(t37) + 0xc), r2, r3, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5, 0, 0, f6);
                if (t40 != 0) { t41 = *G<u32>(r4 + 8); }
                r0 = t40;
                r1 = 0;
                r2 = t41;
                r3 = 0;
                r14 = 0;
                if (t40 != 0) {
                L_1e1d14:
                    t42 = *G<u32>(r2 + (r1 << 2));
                    r3 = t42;
                    if (t42 == 0) goto L_1e1d7c;
                    cnd_1e1d20 = ((r1 + 1) & 0xff) < 5;
                    r1 = (r1 + 1) & 0xff;
                    if (cnd_1e1d20) goto L_1e1d14;
                }
            L_1e1d30:
                return 1;
            L_1e1d38:
                t43 = *G<u32>(r4 + 0x1f4);
                t44 = *G<float>(r14 + 0xc);
                t45 = *G<float>(t43);
                t46 = *G<float>(t43 + 4);
                t47 = *G<float>(t43 + 8);
                t48 = (((f0 - t45) * (f0 - t45)) + (f1 - t46) * (f1 - t46)) + (f2 - t47) * (f2 - t47);
                r12 = t43;
                f3 = t44;
                f5 = t45;
                f6 = t46;
                f7 = t47;
                f0 = t48;
                f1 = f1 - t46;
                f2 = f2 - t47;
                if (!(t44 > t48)) goto L_1e1c94;
                goto L_1e1c90;
            L_1e1d6c:
                cnd_1e1d6c = r12 > (r1 + 1);
                r1 = r1 + 1;
                if (cnd_1e1d6c) goto L_1e1cdc;
                goto L_1e1d30;
            L_1e1d7c:
                *G<u32>(r2 + (r1 << 2)) = r0;
                goto L_1e1d30;
            }
        L_1e1d84:
            t49 = *G<u16>(r5 + 0x74);
            cnd_1e1d84 = t49 > (r2 + 1);
            r3 = t49;
            r2 = r2 + 1;
            if (cnd_1e1d84) goto L_1e1bf8;
        }
    }
    return 0;
}

// 0x1e1da0: machine-generated draft
GFUNC(0x1e1da0, u32, sub_1E1DA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t3{}, t4{};
    bool cnd_1e1de0{};
    t1 = *G<u16>(0x1f0 + r0);
    if (t1 <= 0) return r0;
    r3 = 0;
    r12 = t1;
L_1e1db8:
    t3 = *G<u32>(*G<u32>((r0 + 0x1a0) + (r3 << 2)) + 0x10);
    r4 = t3;
    if (t3 == r1) {
        t4 = *G<u32>((r0 + 0x1a0) + (r3 << 2));
        *G<u8>(t4 + 0x18) = r2;
        return t4;
    }
    cnd_1e1de0 = r12 > (r3 + 1);
    r3 = r3 + 1;
    if (cnd_1e1de0) goto L_1e1db8;
    return r0;
}

// 0x1e1df4: machine-generated draft
GFUNC(0x1e1df4, u32, sub_1E1DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_1e1e38{}, cnd_1e1e78{};
    t1 = *G<u16>(0x1f0 + r0);
    r12 = t1;
    r3 = 0;
    r2 = 0;
    if (t1 > 0) {
    L_1e1e10:
        t3 = *G<u32>(*G<u32>((r0 + 0x1a0) + (r2 << 2)) + 0x10);
        r4 = t3;
        if (t3 == r1) {
            t4 = *G<u32>((r0 + 0x1a0) + (r2 << 2));
            r3 = t4;
            if (t4 != 0) goto L_1e1e84;
        } else {
            cnd_1e1e38 = r12 > (r2 + 1);
            r2 = r2 + 1;
            if (cnd_1e1e38) goto L_1e1e10;
        }
    }
    t5 = *G<u16>(0x274 + r0);
    r2 = 0;
    r12 = t5;
    if (t5 > 0) {
    L_1e1e58:
        t7 = *G<u32>(*G<u32>((r0 + 0x1f4) + (r2 << 2)) + 0x10);
        r4 = t7;
        if (t7 == r1) {
            t8 = *G<u32>((r0 + 0x1f4) + (r2 << 2));
            r0 = r0 + 0x1f4;
            r3 = t8;
        } else {
            cnd_1e1e78 = r12 > (r2 + 1);
            r2 = r2 + 1;
            if (cnd_1e1e78) goto L_1e1e58;
        }
    }
L_1e1e84:
    return r3;
}

// 0x1e1e90: machine-generated draft
// not decompiled yet: sub_1B51D4, sub_305B98
GFUNC(0x1e1e90, u32, sub_1E1E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t5{}, t6{}, t8{};
    float t10{}, t11{}, t12{}, t9{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1);
    r6 = r1;
    r7 = r2;
    r0 = t1;
    r4 = t2;
    if (t2 != 0) {
        t5 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3, f0);
        t12 = xr.s3;
        t11 = xr.s2;
        t10 = xr.s1;
        t9 = xr.s0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        f1 = t10;
        f2 = t11;
        f3 = t12;
        if (t5 == 1) {
            t6 = *G<u32>(r4 + 4);
            t8 = (u32)sub_305B98();
            r0 = t8;
            r5 = ((t6 == 0) ? 0 : ((t6 != 0) ? 1 : r5));
            r1 = 0xa8654391;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 0xa8654391) {
                if ((r5 == 0xa) || (r5 == 0x10)) goto L_1e1f08;
            }
        }
    }
    return 0;
L_1e1f08:
    return sub_1B51D4(r4, r6, r7, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1e1f24: machine-generated draft
// not decompiled yet: sub_18C494, sub_18C73C
GFUNC(0x1e1f24, u32, sub_1E1F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_18C73C(r0, r1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_18C494(r0 + 0x74, 0x566ef927, 0x9551d400, 4, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t2;
}

// 0x1e1f60: machine-generated draft
// not decompiled yet: sub_18C440
GFUNC(0x1e1f60, u32, sub_1E1F60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_1e1f6c{};
    r5 = r0;
    r4 = 0;
L_1e1f6c:
    t1 = (u32)sub_18C440(r5 + (((r4 << 5) - (r4 + (r4 << 1))) << 2), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    cnd_1e1f6c = (s32)(r4 + 1) < (s32)2;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1e1f6c) goto L_1e1f6c;
    return r0;
}

// 0x1e1f8c: machine-generated draft
// not decompiled yet: sub_18C57C
GFUNC(0x1e1f8c, u32, sub_1E1F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{};
    bool cnd_1e1fa8{};
    r5 = r0;
    r6 = r1;
    r7 = r2;
    f16 = f0;
    r4 = 0;
L_1e1fa8:
    t1 = (u32)sub_18C57C(r5 + (((r4 << 5) - (r4 + (r4 << 1))) << 2), r6, r7, r3, f16, 0.0f, 0, 0, f2, f3);
    cnd_1e1fa8 = (s32)(r4 + 1) < (s32)2;
    r2 = 0;
    r0 = t1;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1e1fa8) goto L_1e1fa8;
    return r0;
}

// 0x1e1fd8: machine-generated draft
// not decompiled yet: sub_18CC4C
GFUNC(0x1e1fd8, u32, sub_1E1FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_1e1fe4{};
    r5 = r0;
    r4 = 0;
L_1e1fe4:
    t1 = (u32)sub_18CC4C(r5 + (((r4 << 5) - (r4 + (r4 << 1))) << 2), 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
    cnd_1e1fe4 = (s32)(r4 + 1) < (s32)2;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1e1fe4) goto L_1e1fe4;
    return r0;
}

// 0x1e2004: machine-generated draft
// not decompiled yet: sub_18CCD0
GFUNC(0x1e2004, u32, sub_1E2004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{};
    bool cnd_1e2014{};
    r5 = r0;
    r6 = r1;
    r4 = 0;
L_1e2014:
    t1 = (u32)sub_18CCD0(r5 + (((r4 << 5) - (r4 + (r4 << 1))) << 2), r6, 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_1e2014 = (s32)(r4 + 1) < (s32)2;
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1e2014) goto L_1e2014;
    return r0;
}

// 0x1e2038: machine-generated draft
// not decompiled yet: sub_31F198
GFUNC(0x1e2038, u32, sub_1E2038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31F198(r0, 0x18cd3c, 0x74, 2);
}

// 0x1e204c: machine-generated draft
// not decompiled yet: sub_322B24
GFUNC(0x1e204c, u32, sub_1E204C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322B24(r0, 0x18cd90, 0x74, 2);
    return r0;
}

// 0x1e2070: machine-generated draft
GFUNC(0x1e2070, u32, sub_1E2070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    return r0;
}

// 0x1e2088: machine-generated draft
// not decompiled yet: sub_1AA594, sub_2D4F58, sub_3154A4
GFUNC(0x1e2088, u32, sub_1E2088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t14{}, t15{}, t16{}, t19{}, t4{}, t5{}, t9{};
    float t10{}, t11{}, t18{}, t2{}, t20{}, t21{}, t23{};
    bool cnd_1e21b4{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r1 + 0x10);
    t2 = *G<float>(r1 + 0x34);
    t4 = (u32)sub_1AA594(r0 + 4, t1 + 0x14, *G<u8>(r0 + 0x7d), 0, (((s32)f2u(t2) < (s32)0x43480000) ? 0.0f : (((s32)f2u(t2) >= (s32)0x43480000) ? t2 : f0)));
    if (t4 != 0) { t5 = *G<u8>(r0 + 0x7c); }
    r4 = r0;
    r5 = r1;
    f16 = t2;
    r7 = t1 + 0x14;
    r2 = 0;
    r14 = 0;
    r6 = t4;
    r0 = ((t4 != 0) ? t5 : t4);
    r1 = 0;
    if (!((t4 == 0) || (((t4 != 0) ? t5 : t4) == 0))) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x54);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0x58);
        *G<u32>(fr + 8) = *G<u32>(r4 + 0x5c);
        t9 = (u32)sub_3154A4(r7, fr + 0, fr + 0xc);
        t10 = *G<float>(r4 + 0x80);
        t11 = subf_31548C(fr + 0xc);
        r1 = fr + 0;
        r2 = fr + 0xc;
        r0 = 0;
        r14 = 0;
        f0 = t11;
        f1 = (t10 + (f16 + 1500.0f)) * (t10 + (f16 + 1500.0f));
        r6 = ((t11 > ((t10 + (f16 + 1500.0f)) * (t10 + (f16 + 1500.0f)))) ? 0 : r6);
        f16 = t10 + (f16 + 1500.0f);
    }
    t14 = vcallx(r5, 3, r6, *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t23 = xr.s0;
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t23;
    if (r6 != 0) {
        t15 = *G<u32>(r5 + 0xc);
        r0 = t15;
        if ((t15 & 0x1000) != 0) {
            t16 = *G<u8>(r4 + 0x7e);
            r0 = t16;
            if (t16 == 0) {
                t18 = subf_318BA4(*G<u32>(r5 + 0x10), 0, 0, 0, f0);
                t19 = *G<u8>(r4 + 0x7f);
                r0 = 0;
                r1 = t19;
                r14 = 0;
                f0 = t18;
                r2 = (((s32)t19 > (s32)0) ? 0x3727c5ac : r2);
                if ((s32)t19 > (s32)0) {
                L_1e217c:
                    t20 = *G<float>((r4 + (r0 << 2)) + 0x90);
                    r3 = f2u(fabsf((f0 - t20)));
                    f1 = fabsf((f0 - t20));
                    if ((s32)f2u(fabsf((f0 - t20))) < (s32)r2) {
                        t21 = *G<float>((r4 + (r0 << 2)) + 0x88);
                        return sub_2D4F58(*G<u32>(r5 + 0x10), 0, r2, r3, t21);
                    }
                    cnd_1e21b4 = (s32)(r0 + 1) < (s32)r1;
                    r0 = r0 + 1;
                    if (cnd_1e21b4) goto L_1e217c;
                }
            }
        }
    }
    return r0;
}

// 0x1e21dc: machine-generated draft
// not decompiled yet: sub_2C7F98, sub_3154A4, sub_31B9F4, sub_41D570
GFUNC(0x1e21dc, u32, sub_1E21DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t17{}, t18{}, t22{}, t26{}, t27{}, t32{}, t36{}, t37{};
    float t10{}, t11{}, t13{}, t28{}, t29{}, t30{}, t31{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(168);   // 168 bytes of locals
    *G<float>(fr + 0x34) = 0.0f;
    *G<u32>(fr + 0x1c) = *G<u32>(r1 + 0x1c);
    *G<u32>(fr + 0x20) = *G<u32>(r1 + 0x20);
    *G<u32>(fr + 0x24) = *G<u32>(r1 + 0x24);
    t4 = *G<float>(r1 + 0x28);
    t5 = *G<float>(r1 + 0x1c);
    *G<float>(fr + 4) = t4 - t5;
    t6 = *G<float>(r1 + 0x2c);
    t7 = *G<float>(r1 + 0x20);
    *G<float>(fr + 8) = t6 - t7;
    t8 = *G<float>(r1 + 0x30);
    t9 = *G<float>(r1 + 0x24);
    *G<float>(fr + 0xc) = t8 - t9;
    r5 = r0;
    r4 = r1;
    f16 = 0.0f;
    r2 = 0x3727c5ac;
    f17 = 1.0f;
    f0 = t6 - t7;
    f1 = t8 - t9;
    f2 = t4 - t5;
    f3 = t9;
    r0 = f2u((t4 - t5));
    r1 = fr + 4;
    if ((s32)f2u((t4 - t5)) < (s32)0x3727c5ac) {
        r3 = f2u(f2);
        r0 = r2 | (r2 << 0x1a);
        if (f2u(f2) < (r2 | (r2 << 0x1a))) {
            r3 = f2u(f0);
            if ((s32)f2u(f0) < (s32)r2) {
                r3 = f2u(f0);
                if (f2u(f0) < r0) {
                    r3 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)r2) {
                        r2 = f2u(f1);
                        if (f2u(f1) < r0) goto L_1e22d8;
                    }
                }
            }
        }
    }
    t10 = subf_31548C(r1);
    t11 = *G<float>(fr + 4);
    *G<float>(fr + 4) = t11 * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    *G<float>(fr + 8) = *G<float>(fr + 8) * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    t13 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t13 * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    r0 = 0;
    r14 = 0;
    f0 = t13 * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    f1 = t13;
    f2 = t11;
L_1e22d8:
    *G<u32>(fr + 0x28) = *G<u32>(fr + 4);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 8);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0xc);
    *G<float>(fr + 0x60) = f16;
    *G<float>(fr + 0x64) = f17;
    *G<float>(fr + 0x68) = f16;
    *G<float>(fr + 0x6c) = f16;
    *G<float>(fr + 0x70) = f16;
    *G<float>(fr + 0x74) = f16;
    *G<float>(r5 + 0x68) = f16;
    *G<float>(r5 + 0x6c) = f16;
    *G<float>(r5 + 0x70) = f16;
    t17 = (u32)sub_2C7F98(fr + 0x60, fr + 0x1c, r5 + 0x68);
    *G<u32>(fr + 0) = fr + 0x38;
    t18 = (u32)sub_41D570(r4, fr + 0x50, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x54);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x58);
    t22 = (u32)sub_2C7F98(fr + 0x60, fr + 0x1c, fr + 0x78);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x40);
    t26 = (u32)sub_2C7F98(fr + 0x60, fr + 0x1c, fr + 0x84);
    t27 = (u32)sub_3154A4(fr + 0x78, fr + 0x84, fr + 0x44);
    t28 = *G<float>(fr + 0x44);
    t29 = *G<float>(fr + 0x48);
    t30 = *G<float>(fr + 0x4c);
    t31 = ((sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)) * 0.5f) + 200.0f) * ((sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)) * 0.5f) + 200.0f);
    *G<float>(r5 + 0x74) = (sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)) * 0.5f) + 200.0f;
    *G<float>(r5 + 0x78) = t31;
    t32 = (u32)sub_31B9F4(fr + 0x78, fr + 0x84, fr + 0x10);
    t33 = *G<float>(fr + 0x10);
    t34 = *G<float>(fr + 0x14);
    t35 = *G<float>(fr + 0x18);
    *G<float>(r5 + 0x68) = t33 * 0.5f;
    *G<float>(r5 + 0x6c) = t34 * 0.5f;
    *G<float>(r5 + 0x70) = t35 * 0.5f;
    t36 = *G<u32>(r5 + 0x74);
    r0 = t36;
    r2 = fr + 0x10;
    r1 = 0x453b8000;
    r14 = 0;
    f0 = t33 * 0.5f;
    f1 = t35 * 0.5f;
    f2 = t34 * 0.5f;
    r3 = r5 + 0x74;
    f16 = 0.5f;
    r4 = r5 + 0x68;
    if ((s32)t36 > (s32)0x453b8000) {
        t37 = *G<u32>(0x5408b0);
        *G<u8>(t37 + 0x33) = 3;
        r0 = t37;
        r1 = 3;
    }
    return r0;
}

// 0x1e2454: machine-generated draft
// not decompiled yet: sub_1AA304, sub_1E21DC, sub_31C77C, sub_40E1A0
GFUNC(0x1e2454, u32, sub_1E2454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f5{}, f16{};
    u32 t10{}, t14{}, t15{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t16{}, t17{};
    bool cnd_1e2510{};
    t2 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t4 = (u32)sub_1E21DC(r0, t2);
    t5 = *G<u8>(r0 + 0x7c);
    r4 = r0;
    r1 = t5;
    f16 = f0;
    r2 = 0;
    r14 = 0;
    r5 = t2;
    r3 = 0;
    f1 = 1.0f;
    r0 = 0x1f;
    if (t5 != 0) {
        *G<u8>(r4 + 0x7d) = 0x17;
        t6 = *G<u32>(r5 + 4);
        r1 = t6;
        r2 = 0x41b80005;
        f1 = (((s32)0x41b80005 <= (s32)t6) ? 1.2000000476837158f : f1);
        if ((s32)0x41b80005 <= (s32)t6) goto L_1e24b8;
    }
    *G<u8>(r4 + 0x7d) = r0;
L_1e24b8:
    t7 = *G<u8>(r4 + 0x7d);
    t9 = (u32)sub_1AA304(r4 + 4, r5, t7, 0, 200.0f, f1, 0, 0, *G<float>(r4 + 0x84), 0.0f, 0, 0, 0.0f, f5);
    t10 = *G<u8>(r4 + 0x7f);
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        t14 = (u32)sub_40E1A0(*G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 8));
        r0 = t14;
        r14 = 0;
        if (t14 == 0) {
            t15 = *G<u8>(r4 + 0x7f);
            r0 = t15;
            f2 = ((t15 != 0) ? 60.0f : f2);
            r2 = ((t15 != 0) ? 0 : r2);
            if (t15 != 0) {
            L_1e2510:
                t16 = *G<float>((r4 + (r2 << 2)) + 0x88);
                t17 = *G<float>((r4 + (r2 << 2)) + 0x90);
                *G<float>((r4 + (r2 << 2)) + 0x88) = t16 + f16 * f2;
                if ((t16 + f16 * f2) > t17) { *G<float>((r4 + (r2 << 2)) + 0x88) = (((t16 + f16 * f2) > t17) ? ((t16 + f16 * f2) - t17) : t17); }
                cnd_1e2510 = r0 != 1;
                r1 = r4 + (r2 << 2);
                f1 = t16 + f16 * f2;
                f0 = (((t16 + f16 * f2) > t17) ? ((t16 + f16 * f2) - t17) : t17);
                r0 = r0 - 1;
                r2 = r2 + 1;
                if (cnd_1e2510) goto L_1e2510;
            }
        }
    }
    return r0;
}

// 0x1e2564: machine-generated draft
GFUNC(0x1e2564, u32, sub_1E2564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x7c) = r1;
    *G<float>(r0 + 0x80) = ((r1 == 0) ? 2000.0f : ((r1 != 0) ? 2500.0f : f0));
    *G<float>(r0 + 0x64) = ((r1 == 0) ? 2000.0f : ((r1 != 0) ? 2500.0f : f0));
    return r0;
}

// 0x1e2588: machine-generated draft
// not decompiled yet: sub_1AA6C0
GFUNC(0x1e2588, u32, sub_1E2588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ca8fc;
    t1 = (u32)sub_1AA6C0(r0 + 4);
    *G<u32>(t1 - 4) = 0x4c92a4;
    *G<float>(t1 + 0x64) = 0.0f;
    *G<float>(t1 + 0x68) = 0.0f;
    *G<float>(t1 + 0x6c) = 0.0f;
    *G<float>(t1 + 0x70) = 0.0f;
    *G<float>(t1 + 0x74) = 0.0f;
    *G<u8>(t1 + 0x78) = 0;
    *G<u8>(t1 + 0x79) = 0x1f;
    *G<u8>(t1 + 0x7a) = 0;
    *G<u8>(t1 + 0x7b) = 0;
    *G<float>(t1 + 0x84) = 0.0f;
    *G<float>(t1 + 0x8c) = 0.0f;
    *G<float>(t1 + 0x88) = 0.0f;
    *G<float>(t1 + 0x90) = 0.0f;
    *G<float>(t1 + 0x7c) = 2000.0f;
    *G<float>(t1 + 0x80) = 1.0f;
    return t1 - 4;
}

// 0x1e2608: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1e2608, u32, sub_1E2608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ca8fc;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1e2628: machine-generated draft
// not decompiled yet: sub_1E26F4, sub_2F4060, sub_30454C
GFUNC(0x1e2628, u32, sub_1E2628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t11{}, t13{}, t2{}, t3{}, t9{};
    t2 = (u32)sub_2F4060(*G<u32>(0x540ce8), ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r1)));
    *G<u32>(r0) = t2 + 4;
    *G<u32>(t2 + 0x6c8) = 0;
    t3 = *G<u32>(r0);
    *G<u32>(r0 + 4) = *G<u32>(t3 + 0x14);
    *G<u32>(r0 + 8) = *G<u32>(t3 + 0x18);
    *G<u32>(r0 + 0xc) = *G<u32>(*G<u32>(0x540af8) + 0xd4);
    *G<float>(t3 + 0x14) = 100.0f;
    *G<u16>(t3) = *G<u16>(t3) | 1;
    t9 = *G<u32>(r0);
    *G<float>(t9 + 0x18) = 10000.0f;
    *G<u16>(t9) = *G<u16>(t9) | 1;
    t11 = *G<u32>(r0);
    *G<float>(t11 + 4) = 25.0f;
    *G<u16>(t11) = *G<u16>(t11) | 1;
    t13 = (u32)sub_1E26F4(r0, r2, r1, r3);
    return sub_30454C(2);
}

// 0x1e26f4: machine-generated draft
// not decompiled yet: sub_12C770, sub_30C61C, sub_314FE8, sub_31B9F4, sub_31C880, sub_321408
GFUNC(0x1e26f4, u32, sub_1E26F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t14{}, t19{}, t2{}, t20{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    const Frame fr(152);   // 152 bytes of locals
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = ((r2 == 1) ? 2040.5f : 2650.0f);
    t1 = *G<u32>(0x5b1e6c);
    f1 = ((r2 == 1) ? 78.0f : 56.0f);
    f2 = 0.01745329238474369f;
    r4 = r0;
    f17 = ((r2 == 1) ? 78.0f : 56.0f) * 0.01745329238474369f;
    f16 = 0.0f;
    f0 = ((r2 == 1) ? 2040.5f : 2650.0f);
    f18 = 1.0f;
    r5 = r1;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = f18;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = f18;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = f18;
            *G<float>(0x60aeb8) = f16;
            r0 = 0x5b1e6c;
        }
    }
    t4 = (u32)sub_31C880(fr + 0x18, 0x60ae8c);
    t5 = (u32)sub_12C770(fr + 0x48, 0x58, 0, r3, -f17);
    t6 = (u32)sub_314FE8(fr + 0x18, fr + 0x18, fr + 0x48);
    t7 = (u32)sub_30C61C(fr + 0x18, fr + 8, fr + 8);
    t8 = (u32)sub_31B9F4(fr + 8, r5, fr + 8);
    t9 = *G<u32>(r4);
    *G<u32>(t9 + 0x28) = *G<u32>(r5);
    *G<u32>(t9 + 0x2c) = *G<u32>(r5 + 4);
    *G<u32>(t9 + 0x30) = *G<u32>(r5 + 8);
    *G<u16>(t9) = *G<u16>(t9) | 3;
    t14 = *G<u32>(r4);
    *G<u32>(t14 + 0x1c) = *G<u32>(fr + 8);
    *G<u32>(t14 + 0x20) = *G<u32>(fr + 0xc);
    *G<u32>(t14 + 0x24) = *G<u32>(fr + 0x10);
    *G<u16>(t14) = *G<u16>(t14) | 3;
    t19 = *G<u32>(r4);
    *G<float>(t19 + 0x34) = f16;
    *G<float>(t19 + 0x38) = f18;
    *G<float>(t19 + 0x3c) = f16;
    t20 = *G<u16>(t19);
    *G<u16>(t19) = t20 | 2;
    return t20 | 2;
}

// 0x1e287c: machine-generated draft
GFUNC(0x1e287c, u32, sub_1E287C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t6{};
    t1 = *G<u32>(r0);
    *G<u32>(t1 + 0x14) = *G<u32>(r0 + 4);
    *G<u16>(t1) = *G<u16>(t1) | 1;
    *G<u32>(t1 + 0x18) = *G<u32>(r0 + 8);
    *G<u16>(t1) = *G<u16>(t1) | 1;
    t6 = *G<u32>(r0 + 0xc);
    *G<u32>(*G<u32>(0x540af8) + 0xd4) = t6;
    return t6;
}

// 0x1e28bc: machine-generated draft
GFUNC(0x1e28bc, u32, sub_1E28BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1e28c8: machine-generated draft
// not decompiled yet: sub_31F064, sub_31F0A4
GFUNC(0x1e28c8, u32, sub_1E28C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1e2960{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1);
    t4 = *G<u32>(t1 + 4);
    t5 = *G<u32>(t1 + 0xc);
    t6 = *G<u32>(t2 + 8);
    t7 = *G<u32>(t2 + 0xc);
    t8 = (t5 + (((t4 + (t4 << 1)) + (t4 << 3)) << 2)) == (t7 + (((t6 + (t6 << 1)) + (t6 << 3)) << 2));
    r3 = t5;
    r0 = t7 + (((t6 + (t6 << 1)) + (t6 << 3)) << 2);
    r12 = (t6 + (t6 << 1)) + (t6 << 3);
    r14 = t5 + (((t3 + (t3 << 1)) + (t3 << 3)) << 2);
    r4 = t5 + (((t4 + (t4 << 1)) + (t4 << 3)) << 2);
    r5 = t6 + (t6 << 1);
    if (t8 == 0) {
    L_1e2910:
        t9 = *G<u32>(r4);
        if (t9 == r1) { t10 = *G<u32>(r4 + 4); }
        r12 = ((t9 == r1) ? t10 : t9);
        if (!((t9 != r1) || (((t9 == r1) ? t10 : t9) != r2))) {
            t11 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
            t12 = *G<u8>(r4 + 0x17);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t12 & 2) != 0) {
                t13 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                return 0;
            }
            *G<u8>(r4 + 0x17) = r0 | 2;
            t14 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            return 1;
        }
        cnd_1e2960 = (((r4 + 0x2c) == r14) ? r3 : (r4 + 0x2c)) != r0;
        r4 = (((r4 + 0x2c) == r14) ? r3 : (r4 + 0x2c));
        if (cnd_1e2960) goto L_1e2910;
    }
    return 0;
}

// 0x1e297c: machine-generated draft
// not decompiled yet: sub_1148B8
GFUNC(0x1e297c, u32, sub_1E297C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(fr + 8);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = (u32)sub_1148B8(r0, r1, 1, fr + 8);
        r3 = 0;
        r2 = 0;
        r0 = t2;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1e29a4: machine-generated draft
// not decompiled yet: sub_122A10, sub_2D1044, sub_3174D0, sub_31B08C, sub_320F2C
GFUNC(0x1e29a4, u32, sub_1E29A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_1e29d8{}, cnd_1e2a64{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(0x540c78) + 0xc);
    r5 = r0;
    r4 = r1;
    r6 = 0;
    r0 = t2;
    if (t2 != 0) {
    L_1e29cc:
        t3 = *G<u32>(r0);
        r1 = t3;
        if (t3 == r4) {
            cnd_1e29d8 = r0 != 0;
            r0 = ((r0 != 0) ? 1 : r0);
            if (cnd_1e29d8) goto L_1e2a4c;
        } else {
            t4 = *G<u32>(r0 + 0x10);
            r0 = t4;
            if (t4 != 0) goto L_1e29cc;
        }
    }
    *G<u32>(fr + 0) = r6;
    t5 = (u32)sub_3174D0(r5 + 0x3c, r4, fr + 0);
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r6;
    r2 = t5;
    r1 = r4;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    r6 = 0x54097c;
    if (t5 == 0) goto L_1e2a54;
L_1e2a1c:
    t7 = (u32)sub_122A10(r5, r4, r2, *G<u32>(fr + 0));
    t8 = *G<u32>(fr + 8);
    r3 = 0;
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r14 = 0;
    r4 = t7;
    if (t8 != 0) {
        t10 = (u32)sub_320F2C(*G<u32>(r6), r0, 0, r3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = r4;
L_1e2a4c:
    return r0;
L_1e2a54:
    r8 = 0x4d16c0;
    r12 = 0x5b1dd4;
    r3 = 0x1c;
    r7 = 0xf;
L_1e2a64:
    t11 = lsrr((r4 & lslr(r7, (r3 + ((0 - r0) << 2)))), (r3 + ((0 - r0) << 2)));
    t12 = *G<u16>(r8 + (t11 << 1));
    *G<u16>((r12 + (r0 << 1)) + 0xa) = t12;
    cnd_1e2a64 = (r0 + 1) < 8;
    r1 = t12;
    r2 = r12 + (r0 << 1);
    r0 = r0 + 1;
    if (cnd_1e2a64) goto L_1e2a64;
    t14 = (u32)sub_2D1044(fr + 8, r12, *G<u32>(r6), 0xfffffffc);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t14;
    r14 = 0;
    if (t14 != 0) {
        t15 = *G<u32>(fr + 0xc);
        t16 = *G<u32>(fr + 8);
        *G<u32>(fr + 0) = t15;
        r0 = t15;
        r2 = t16;
        if (t16 != 0) goto L_1e2a1c;
    }
    t17 = (u32)sub_31B08C(r5, r4);
    return t17;
}

// 0x1e2ae8: machine-generated draft
GFUNC(0x1e2ae8, u32, sub_1E2AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(t1);
    t4 = *G<u32>(t1 + 4);
    r3 = 0;
    r2 = t2;
    r4 = 0;
    r5 = ((((r12 & 0xffff00ff) & 0xff00ffff) & 0xffffff) & 0xffffff00) | 1;
    r0 = ((t4 == (((s32)t3 <= (s32)(t2 + 1)) ? 0 : (t2 + 1))) ? 0 : t1);
    r6 = t4;
    r12 = (((s32)t3 <= (s32)(t2 + 1)) ? 0 : (t2 + 1));
    if (t4 != (((s32)t3 <= (s32)(t2 + 1)) ? 0 : (t2 + 1))) {
        t5 = *G<u32>(r0 + 0xc);
        *G<u32>(t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2)) = r1;
        *G<u32>((t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2)) + 4) = r4;
        *G<float>((t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2)) + 8) = f3;
        *G<float>((t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2)) + 0xc) = f4;
        *G<float>((t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2)) + 0x10) = f5;
        *G<u32>((t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2)) + 0x18) = r3;
        *G<u32>((t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2)) + 0x14) = r5;
        *G<float>((t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2)) + 0x1c) = f1;
        *G<float>((t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2)) + 0x20) = f0;
        *G<u32>((t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2)) + 0x24) = r3;
        *G<float>((t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2)) + 0x28) = f2;
        *G<u32>(r0 + 8) = r12;
        r7 = (r2 + (r2 << 1)) + (r2 << 3);
        r6 = (t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2)) + 8;
        r0 = 1;
        r2 = t5 + (((r2 + (r2 << 1)) + (r2 << 3)) << 2);
    }
    return r0;
}

// 0x1e2b90: machine-generated draft
GFUNC(0x1e2b90, u32, sub_1E2B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    t2 = (((((0 | (r5 & 0xffff00ff)) & 0xff00ffff) & 0xffffff) | (r3 << 0x18)) & 0xffffff00) | (((r2 != 0) ? 0 : ((r2 == 0) ? 1 : (r3 << 0x18))) & 0xff);
    t3 = *G<u32>(t1 + 8);
    t4 = *G<u32>(t1);
    t5 = *G<u32>(t1 + 4);
    r4 = t3;
    r12 = t1;
    r0 = ((t5 == (((s32)t4 <= (s32)(t3 + 1)) ? 0 : (t3 + 1))) ? 0 : 0);
    r5 = t2;
    r6 = t5;
    r3 = (((s32)t4 <= (s32)(t3 + 1)) ? 0 : (t3 + 1));
    if (t5 != (((s32)t4 <= (s32)(t3 + 1)) ? 0 : (t3 + 1))) {
        t6 = *G<u32>(r12 + 0xc);
        *G<u32>(t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) = r1;
        *G<u32>((t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 4) = r2;
        *G<float>((t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 8) = f0;
        *G<float>((t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0xc) = f1;
        *G<float>((t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x10) = f2;
        *G<u32>((t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x18) = r0;
        *G<u32>((t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x14) = r5;
        *G<float>((t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x1c) = f3;
        *G<float>((t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x20) = f4;
        *G<u32>((t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x24) = r0;
        *G<float>((t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x28) = f5;
        *G<u32>(r12 + 8) = r3;
        r7 = (r4 + (r4 << 1)) + (r4 << 3);
        r6 = (t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x1c;
        r0 = 1;
        r4 = t6 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2);
    }
    return r0;
}

// 0x1e2c48: machine-generated draft
GFUNC(0x1e2c48, u32, sub_1E2C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    float t5{};
    bool cnd_1e2ca8{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u16>(r0 + 0x4c00);
    t4 = *G<u32>(fr + 0x18);
    t5 = *G<float>(fr + 0x1c);
    t6 = *G<u16>(r0 + (((t3 + (t3 << 1)) + (t3 << 4)) << 2));
    r12 = r0;
    r4 = r0 + 0x4c00;
    r7 = t1;
    r8 = t2;
    r5 = t4;
    r9 = 0xffff;
    f0 = t5;
    r6 = t6;
    r3 = ((t4 != 0xffff) ? (r3 | 0x10) : r3);
    r0 = ((t6 != 0) ? 0 : t3);
    if (t6 != 0) {
    L_1e2c90:
        t7 = *G<u16>(r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2));
        r6 = t7;
        if (t7 != 0) {
            cnd_1e2ca8 = (u32)(u16)(r0 + 1) < 0x100;
            r0 = (u32)(u16)(r0 + 1);
            if (cnd_1e2ca8) goto L_1e2c90;
        }
    }
    *G<u16>(r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) = r3;
    *G<u16>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 6) = r5;
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 8) = r1;
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0xc) = r2;
    *G<u16>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 4) = r9;
    *G<u8>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 2) = r7;
    *G<float>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x10) = f0;
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x14) = 0;
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x18) = 0;
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x1c) = *G<u32>(0x5b8c38);
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x20) = *G<u32>(0x5b8c3c);
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x24) = *G<u32>(0x5b8c40);
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x28) = *G<u32>(0x5b8c38);
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x2c) = *G<u32>(0x5b8c3c);
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x30) = *G<u32>(0x5b8c40);
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x34) = *G<u32>(0x5b8c44);
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x38) = *G<u32>(0x5b8c48);
    *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x3c) = *G<u32>(0x5b8c4c);
    *G<u8>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0x40) = 0;
    *G<u16>(r4) = *G<u16>(r4) + 1;
    if (r8 != 0) { *G<u32>(r8) = r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2); }
    return r0;
}

// 0x1e2d68: machine-generated draft
// not decompiled yet: sub_178D14, sub_2C7834, sub_2F9F08, sub_31C880, sub_40C0D4
GFUNC(0x1e2d68, u32, sub_1E2D68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t6{}, t8{}, t9{};
    float t47{}, t48{}, t49{}, t50{};
    bool cnd_1e2dec{}, cnd_1e2dfc{}, cnd_1e2e34{}, cnd_1e2e40{}, cnd_1e2f38{}, cnd_1e2f48{}, cnd_1e2f80{}, cnd_1e2f8c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u16>(r0 + 0x4c08);
    r7 = r1;
    r8 = r0 + 8;
    r10 = t1;
    r0 = r0 + 0x4c08;
    if (t1 == 0) goto L_1e2f98;
    r11 = 0xffff;
    r9 = 0;
    r5 = r8;
    r6 = r8 + 0x4c00;
L_1e2d9c:
    t2 = *G<u16>(r5);
    r0 = t2;
    if (t2 == 0) goto L_1e2e40;
    t3 = *G<u8>(r5 + 2);
    r1 = t3;
    if (t3 != r7) goto L_1e2e40;
    t4 = *G<u16>(r5 + 4);
    r1 = t4;
    if (t4 != r11) goto L_1e2e40;
    t6 = *G<u16>(*G<u32>(r5 + 8) + 4);
    r1 = t6;
    if ((t6 & 1) != 0) {
        t8 = *G<u16>(*G<u32>(r5 + 0xc) + 4);
        r1 = t8;
        if ((t8 & 1) != 0) {
            t9 = *G<u8>(r5 + 0x40);
            r1 = t9;
            if (t9 == 0) goto L_1e2f18;
            cnd_1e2dec = r1 <= ((r0 & 0x400) >> 0xa);
            r4 = (r0 & 0x400) >> 0xa;
            r0 = r0 & 0x400;
            if (!(cnd_1e2dec)) {
            L_1e2dfc:
                t10 = *G<u8>((r5 + r4) + 0x44);
                t12 = (u32)sub_40C0D4(*G<u32>(r5 + 8), t10, r2, r3, f0);
                t14 = *G<u32>(r5 + 0xc);
                t15 = (u32)sub_178D14(t14, r4, t12, t14, 0.0f);
                t16 = *G<u8>(r5 + 0x40);
                cnd_1e2dfc = t16 > ((r4 + 1) & 0xff);
                r0 = t16;
                r1 = r4 + 1;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = (r4 + 1) & 0xff;
                if (cnd_1e2dfc) goto L_1e2dfc;
            }
        }
    }
L_1e2e34:
    cnd_1e2e34 = (s32)(r9 + 1) >= (s32)r10;
    r9 = r9 + 1;
    if (cnd_1e2e34) goto L_1e2e4c;
L_1e2e40:
    cnd_1e2e40 = (r5 + 0x4c) != r6;
    r5 = r5 + 0x4c;
    if (cnd_1e2e40) goto L_1e2d9c;
L_1e2e4c:
    r5 = r8;
    r9 = 0;
    if (r8 == r6) goto L_1e2f98;
L_1e2e5c:
    t17 = *G<u16>(r5);
    r0 = t17;
    if (t17 == 0) goto L_1e2f8c;
    t18 = *G<u8>(r5 + 2);
    r1 = t18;
    if (t18 != r7) goto L_1e2f8c;
    t19 = *G<u16>(r5 + 4);
    r1 = t19;
    if (t19 == r11) goto L_1e2f8c;
    t20 = *G<u32>(r5 + 8);
    t21 = *G<u32>(r5 + 0xc);
    t22 = *G<u16>(t20 + 4);
    r2 = t22;
    r4 = t21;
    if ((t22 & 1) == 0) goto L_1e2f8c;
    t23 = *G<u16>(r4 + 4);
    r2 = t23;
    if ((t23 & 1) == 0) goto L_1e2f8c;
    t24 = *G<u16>(r8 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2));
    r2 = t24;
    r1 = r8 + (((r1 + (r1 << 1)) + (r1 << 4)) << 2);
    if (t24 == 0) goto L_1e2f2c;
    t25 = *G<u32>(r1 + 0xc);
    t26 = *G<u32>(r4 + 0x48);
    t27 = *G<u32>(t25 + 0x48);
    *G<u32>(fr + 0) = r4;
    t28 = (u32)sub_31C880(t26, t27);
    t30 = *G<u32>(*G<u32>(fr + 0) + 0x10);
    *G<u32>(*G<u32>(fr + 0) + 0x10) = t30 | 7;
    t32 = *G<u16>(r5);
    r0 = t32;
    r2 = 0;
    r1 = t30 | 7;
    r14 = 0;
    if ((t32 & 0x100) != 0) {
        t33 = *G<u32>(r5 + 0x14);
        t35 = fcallx(t33, r5, *G<u32>(r5 + 0x18), t33, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t50 = xr.s3;
        t49 = xr.s2;
        t48 = xr.s1;
        t47 = xr.s0;
        r2 = 0;
        r1 = 0;
        r0 = t35;
        r3 = 0;
        r14 = 0;
        f0 = t47;
        f1 = t48;
        f2 = t49;
        f3 = t50;
    }
    t36 = (u32)sub_2F9F08(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e2f80;
L_1e2f18:
    t37 = (u32)sub_2C7834(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e2e34;
L_1e2f2c:
    t38 = *G<u8>(r5 + 0x40);
    r1 = t38;
    if (t38 == 0) goto L_1e2f9c;
    cnd_1e2f38 = r1 <= ((r0 & 0x400) >> 0xa);
    r4 = (r0 & 0x400) >> 0xa;
    r0 = r0 & 0x400;
    if (!(cnd_1e2f38)) {
    L_1e2f48:
        t39 = *G<u8>((r5 + r4) + 0x44);
        t41 = (u32)sub_40C0D4(*G<u32>(r5 + 8), t39, r2, r3, f0);
        t43 = *G<u32>(r5 + 0xc);
        t44 = (u32)sub_178D14(t43, r4, t41, t43, 0.0f);
        t45 = *G<u8>(r5 + 0x40);
        cnd_1e2f48 = t45 > ((r4 + 1) & 0xff);
        r0 = t45;
        r1 = r4 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1e2f48) goto L_1e2f48;
    }
L_1e2f80:
    cnd_1e2f80 = (s32)(r9 + 1) >= (s32)r10;
    r9 = r9 + 1;
    if (cnd_1e2f80) goto L_1e2f98;
L_1e2f8c:
    cnd_1e2f8c = (r5 + 0x4c) != r6;
    r5 = r5 + 0x4c;
    if (cnd_1e2f8c) goto L_1e2e5c;
L_1e2f98:
    return r0;
L_1e2f9c:
    t46 = (u32)sub_2C7834(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e2f80;
}

// 0x1e2fb4: machine-generated draft
GFUNC(0x1e2fb4, u32, sub_1E2FB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1e2fe0{};
    r12 = r0;
    r0 = 0;
L_1e2fc0:
    t1 = *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 8);
    if (t1 == r1) { t2 = *G<u32>((r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)) + 0xc); }
    t3 = ((t1 == r1) ? t2 : (r12 + (((r0 + (r0 << 1)) + (r0 << 4)) << 2)));
    r3 = t3;
    r4 = t1;
    if (!((t1 == r1) && (t3 == r2))) {
        cnd_1e2fe0 = (u32)(u16)(r0 + 1) < 0x100;
        r0 = (u32)(u16)(r0 + 1);
        if (cnd_1e2fe0) goto L_1e2fc0;
        r0 = 0xffff;
    }
    return r0;
}

// 0x1e3000: machine-generated draft
GFUNC(0x1e3000, u32, sub_1E3000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r12{};
    float f3{}, f4{}, f5{};
    u32 t1{}, t2{};
    float t4{}, t5{};
    bool cnd_1e3050{};
    t1 = *G<u32>(r0 + 0x6f08);
    t2 = *G<u8>(t1 + 4);
    r0 = t1;
    r12 = t2;
    if (t2 == 0) {
        *G<u32>(r0 + 0x30) = (*G<u32>(0x540ce8) + (((r3 << 7) - (r3 + (r3 << 4))) << 4)) + 4;
        r12 = 0x3727c5ac;
        r4 = r3 + (r3 << 4);
        f3 = 0.0f;
        r3 = r0 + 0x28;
        if ((s32)f2u(f1) < (s32)0x3727c5ac) {
            if (f2u(f1) < (r12 | (r12 << 0x1a))) { *G<float>(r3) = f3; }
            cnd_1e3050 = f2u(f1) < (r12 | (r12 << 0x1a));
            r4 = r12 | (r12 << 0x1a);
            r12 = f2u(f1);
            if (cnd_1e3050) goto L_1e30a8;
        }
        *G<u32>(r0 + 0x18) = r1;
        *G<float>(r0 + 0x14) = f1;
        t4 = *G<float>(r0 + 0x18);
        t5 = *G<float>(r0 + 0x14);
        *G<float>(r0 + 8) = f3;
        *G<float>(r0 + 0xc) = f0;
        *G<u32>(r0 + 0x10) = r3;
        *G<u8>(r0 + 4) = 1;
        *G<u8>(r0 + 5) = r2;
        *G<float>(r0 + 0x1c) = f3;
        *G<float>(r0 + 0x20) = t5 * (float)(s32)f2u(t4);
        *G<float>(r0 + 0x24) = (t5 * (float)(s32)f2u(t4)) - f3;
        f4 = f3;
        f1 = (t5 * (float)(s32)f2u(t4)) - f3;
        f5 = t5;
        f0 = t5 * (float)(s32)f2u(t4);
        r12 = 1;
        r4 = r0 + 0x20;
    L_1e30a8:
        *G<float>(r0 + 0x2c) = f2;
    }
    return r0;
}

// 0x1e30c0: machine-generated draft
GFUNC(0x1e30c0, u32, sub_1E30C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1 << 0x10;
    return r0;
}

// 0x1e30cc: machine-generated draft
GFUNC(0x1e30cc, u32, sub_1E30CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1e30d0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1e30d0, u32, sub_1E30D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1e30d4: machine-generated draft
// not decompiled yet: sub_10D698, sub_10D798, sub_31B478, sub_320C24
GFUNC(0x1e30d4, u32, sub_1E30D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(0x540a9c);
    t3 = (u32)sub_320C24(0x48, 0, 0, r3);
    t4 = xr.r1;
    r6 = r2;
    r9 = r0;
    r10 = r1;
    r8 = t1;
    r7 = r3;
    r4 = t2;
    r14 = 0;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_31B478(r0);
        *G<u32>(t5 + 0x3c) = 0;
        *G<u8>(t5 + 0x40) = 0;
        *G<u8>(t5 + 0x41) = 0;
        *G<u32>(t5 + 0x38) = 0x4ccaa4;
        r1 = 0;
        r2 = 0x4ccaa4;
        r3 = 0;
        r14 = 0;
        r0 = t5;
    }
    *G<u32>(r4 + (*G<u32>(r4 + 0x10) << 2)) = r0;
    *G<u32>(fr + 0) = r7;
    t7 = (u32)sub_10D698(r0, (u32)(u16)r9, (u32)(u16)r10, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
    t8 = (u32)sub_10D798(r0, 0, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 0x40) = (u32)(u16)r9 >> 3;
    *G<u8>(r0 + 0x41) = (u32)(u16)r10 >> 3;
    *G<u8>(r0 + 0x44) = r8;
    t9 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t9 + 1;
    return t9 + 1;
}

// 0x1e3180: machine-generated draft
// not decompiled yet: sub_1E59C8, sub_320C24
GFUNC(0x1e3180, u32, sub_1E3180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t163{}, t164{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_1e34c8{}, cnd_1e352c{}, cnd_1e35cc{}, cnd_1e3a40{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    t1 = *G<u32>(fr + 0x2c);
    t2 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 8) = (u32)(u16)(t2 + 7) - ((u32)(u16)(t2 + 7) & 7);
    *G<u32>(fr + 4) = (u32)(u16)(t1 + 7) - ((u32)(u16)(t1 + 7) & 7);
    r9 = 0;
    r0 = (u32)(u16)(t2 + 7) - ((u32)(u16)(t2 + 7) & 7);
    r1 = (u32)(u16)(t2 + 7);
    r3 = (u32)(u16)(t1 + 7);
    r2 = (u32)(u16)(t1 + 7) - ((u32)(u16)(t1 + 7) & 7);
L_1e31bc:
    t3 = *G<u32>(0x540a98);
    t4 = *G<u32>(fr + 0x34);
    t5 = *G<u8>((t3 + ((r9 + (r9 << 3)) << 3)) + 0x30);
    r0 = t5;
    r1 = t4;
    r10 = t3 + ((r9 + (r9 << 3)) << 3);
    if (t5 == t4) {
        t6 = *G<u8>(r10 + 0x31);
        t7 = *G<u32>(fr + 0x38);
        r0 = ((t6 != 0) ? 1 : t6);
        r1 = t7;
        if (((t6 != 0) ? 1 : t6) == t7) {
            t8 = *G<u8>(r10 + 0x44);
            t9 = *G<u32>(fr + 0x2c);
            if ((t9 & 7) != 0) { t10 = *G<u32>(fr + 4); }
            t11 = *G<u32>(fr + 0x2c);
            t12 = *G<u32>(fr + 0x30);
            if ((t12 & 7) != 0) { t13 = *G<u32>(fr + 8); }
            t14 = (((t12 & 7) != 0) ? (u32)(u16)(((t12 & 7) != 0) ? t13 : t12) : (((t12 & 7) != 0) ? t13 : t12));
            t15 = (s32)((((t9 & 7) != 0) ? (u32)(u16)(((t9 & 7) != 0) ? t10 : t8) : t9) - t11) >= (s32)((t8 != 0) ? 1 : 0);
            r0 = t14;
            r1 = (((t9 & 7) != 0) ? (u32)(u16)(((t9 & 7) != 0) ? t10 : t8) : t9);
            r2 = ((t8 != 0) ? 1 : 0);
            r3 = (((t9 & 7) != 0) ? (u32)(u16)(((t9 & 7) != 0) ? t10 : t8) : t9) - t11;
            if (t15 == 0) {
                t16 = *G<u32>(fr + 0x2c);
                r1 = (u32)(u16)(t16 + r2);
                if (((u32)(u16)(t16 + r2) & 7) != 0) {
                    r2 = (r1 + 7) & 7;
                    r1 = (u32)(u16)((r1 + 7) - ((r1 + 7) & 7));
                }
            }
            t17 = *G<u32>(r10 + 0x3c);
            r4 = t17;
            r11 = r10 + 0x38;
            r8 = (r1 << 0x15) >> 0x18;
            r6 = (r0 << 0x15) >> 0x18;
            r7 = ((t17 != 0) ? 0 : r7);
            r1 = r1 << 0x15;
            r0 = r0 << 0x15;
            if (t17 == 0) goto L_1e3300;
        L_1e327c:
            t18 = *G<u8>(r4 + 7);
            t19 = *G<u32>(r4);
            r0 = t18;
            r5 = t19;
            if (t18 != r6) goto L_1e3424;
            if (r7 != 0) {
                t20 = *G<u8>(r7 + 5);
                t21 = *G<u8>(r4 + 5);
                r1 = t20;
                r0 = t21;
                if (t20 == t21) goto L_1e334c;
            }
            t22 = *G<u8>(r4 + 4);
            r0 = t22;
            if (r8 > t22) goto L_1e334c;
            t24 = (u32)sub_320C24(8, 0, 0, r3);
            t25 = xr.r1;
            r1 = t25;
            r0 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t24 != 0) {
                t26 = *G<u8>(r4 + 5);
                *G<u32>(r0) = 0;
                *G<u8>(r0 + 4) = 0;
                *G<u8>(r0 + 5) = t26;
                *G<u8>(r0 + 6) = r8;
                *G<u8>(r0 + 7) = r6;
                r1 = t26;
                r2 = 0;
            }
            if (r7 != 0) { *G<u32>(r7) = r0; }
            t27 = *G<u32>(r11 + 4);
            if (t27 == r4) { *G<u32>(r11 + 4) = r0; }
            *G<u32>(r0) = r4;
            r1 = t27;
            goto L_1e3588;
        L_1e3300:
            t28 = *G<u8>(r11 + 8);
            if (t28 >= r8) { t29 = *G<u8>(r11 + 9); }
            r0 = ((t28 >= r8) ? t29 : t28);
            if ((t28 < r8) || (((t28 >= r8) ? t29 : t28) < r6)) goto L_1e35c0;
            t31 = (u32)sub_320C24(8, 0, 0, r3);
            t32 = xr.r1;
            r1 = t32;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t31 != 0) {
                *G<u32>(r0) = 0;
                *G<u8>(r0 + 4) = 0;
                *G<u8>(r0 + 5) = 0;
                *G<u8>(r0 + 6) = r8;
                *G<u8>(r0 + 7) = r6;
                r1 = 0;
            }
            *G<u32>(r11 + 4) = r0;
            goto L_1e3588;
        L_1e334c:
            if (r5 != 0) {
                t33 = *G<u8>(r5 + 5);
                t34 = *G<u8>(r4 + 5);
                r0 = t33;
                r1 = t34;
                if (t33 == t34) {
                    t35 = *G<u8>(r4 + 4);
                    t36 = *G<u8>(r4 + 6);
                    t37 = *G<u8>(r5 + 4);
                    r0 = (t35 + r8) + t36;
                    r2 = t36;
                    r1 = t37;
                    if (((t35 + r8) + t36) > t37) goto L_1e3424;
                    t39 = (u32)sub_320C24(8, 0, 0, r3);
                    t40 = xr.r1;
                    r1 = t40;
                    r0 = t39;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t39 == 0) goto L_1e3520;
                    t41 = *G<u8>(r4 + 4);
                    t42 = *G<u8>(r4 + 6);
                    t43 = *G<u8>(r4 + 5);
                    *G<u32>(r0) = 0;
                    *G<u8>(r0 + 4) = t41 + t42;
                    *G<u8>(r0 + 5) = t43;
                    *G<u8>(r0 + 6) = r8;
                    *G<u8>(r0 + 7) = r6;
                    r1 = t43;
                    r2 = 0;
                    r3 = t41 + t42;
                    goto L_1e3520;
                }
            }
            t44 = *G<u8>(r4 + 4);
            t45 = *G<u8>(r4 + 6);
            t46 = *G<u8>(r11 + 8);
            r0 = (t44 + r8) + t45;
            r1 = t45;
            r2 = t46;
            if (((t44 + r8) + t45) <= t46) {
                t48 = (u32)sub_320C24(8, 0, 0, r3);
                t49 = xr.r1;
                r1 = t49;
                r0 = t48;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t48 == 0) goto L_1e3520;
                t50 = *G<u8>(r4 + 4);
                t51 = *G<u8>(r4 + 6);
                t52 = *G<u8>(r4 + 5);
                *G<u32>(r0) = 0;
                *G<u8>(r0 + 4) = t50 + t51;
                *G<u8>(r0 + 5) = t52;
                *G<u8>(r0 + 6) = r8;
                *G<u8>(r0 + 7) = r6;
                r1 = 0;
                r2 = t52;
                r3 = t50 + t51;
                goto L_1e3520;
            }
        L_1e3424:
            r7 = r4;
            r4 = r5;
            if (r5 != 0) goto L_1e327c;
            t53 = *G<u8>(r11 + 8);
            r0 = t53;
            if (t53 < r8) goto L_1e35c0;
            t54 = *G<u32>(r11 + 4);
            t55 = *G<u8>(t54 + 5);
            r4 = t54;
            r0 = t55;
            if (r6 <= t55) {
                t57 = (u32)sub_320C24(8, 0, 0, r3);
                t58 = xr.r1;
                r1 = t58;
                r0 = t57;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t57 != 0) {
                    *G<u32>(r0) = 0;
                    *G<u8>(r0 + 4) = 0;
                    *G<u8>(r0 + 5) = 0;
                    *G<u8>(r0 + 6) = r8;
                    *G<u8>(r0 + 7) = r6;
                    r1 = 0;
                }
                *G<u32>(r0) = r4;
                *G<u32>(r11 + 4) = r0;
                goto L_1e3588;
            }
            if (r4 == 0) goto L_1e35c0;
        L_1e3490:
            if (r4 != 0) {
            L_1e3498:
                t59 = *G<u32>(r4);
                r0 = t59;
                if (t59 != 0) {
                    t60 = *G<u8>(r4 + 5);
                    t61 = *G<u8>(r0 + 5);
                    r1 = t60;
                    r2 = t61;
                    r4 = ((t60 == t61) ? r0 : r4);
                    if (t60 == t61) goto L_1e3498;
                }
            }
            t62 = *G<u32>(r4);
            t63 = *G<u8>(r4 + 5);
            r5 = t62;
            r0 = t63;
            if (t62 == 0) goto L_1e352c;
            t64 = *G<u8>(r4 + 7);
            t65 = *G<u8>(r5 + 5);
            cnd_1e34c8 = ((r0 + r6) + t64) > t65;
            r2 = t64;
            r1 = t65;
            r4 = ((((r0 + r6) + t64) > t65) ? r5 : r4);
            r0 = (r0 + r6) + t64;
            if (cnd_1e34c8) goto L_1e3490;
            t67 = (u32)sub_320C24(8, 0, 0, r3);
            t68 = xr.r1;
            r1 = t68;
            r0 = t67;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t67 != 0) {
                t69 = *G<u8>(r4 + 5);
                t70 = *G<u8>(r4 + 7);
                *G<u32>(r0) = 0;
                *G<u8>(r0 + 4) = 0;
                *G<u8>(r0 + 5) = t69 + t70;
                *G<u8>(r0 + 6) = r8;
                *G<u8>(r0 + 7) = r6;
                r1 = t69 + t70;
                r2 = t70;
                r3 = 0;
            }
        L_1e3520:
            *G<u32>(r4) = r0;
            *G<u32>(r0) = r5;
            goto L_1e3588;
        L_1e352c:
            t71 = *G<u8>(r4 + 7);
            t72 = *G<u8>(r11 + 9);
            cnd_1e352c = ((r0 + r6) + t71) > t72;
            r1 = t71;
            r2 = t72;
            r0 = ((((r0 + r6) + t71) > t72) ? 0 : ((r0 + r6) + t71));
            if (!(cnd_1e352c)) {
                t74 = (u32)sub_320C24(8, 0, 0, r3);
                t75 = xr.r1;
                r1 = t75;
                r0 = t74;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t74 != 0) {
                    t76 = *G<u8>(r4 + 5);
                    t77 = *G<u8>(r4 + 7);
                    *G<u32>(r0) = 0;
                    *G<u8>(r0 + 4) = 0;
                    *G<u8>(r0 + 5) = t76 + t77;
                    *G<u8>(r0 + 6) = r8;
                    *G<u8>(r0 + 7) = r6;
                    r1 = t76 + t77;
                    r2 = t77;
                    r3 = 0;
                }
                *G<u32>(r4) = r0;
            }
        L_1e3588:
            if (r0 == 0) goto L_1e35cc;
            t78 = *G<u32>(fr + 0x30);
            t79 = *G<u32>(fr + 0x2c);
            *G<u32>(fr + 0) = t78;
            t80 = *G<u8>(r0 + 5);
            t82 = (u32)sub_1E59C8(r10, (u32)*G<u8>(r0 + 4) << 3, t80 << 3, t79, 0.0f, 0.0f, *G<u32>(fr + 0));
            r1 = 0;
            r3 = 0;
            r0 = t82;
            r2 = 0;
            r14 = 0;
            goto L_1e35c4;
        L_1e35c0:
            r0 = 0;
        L_1e35c4:
            if (r0 != 0) goto L_1e3a54;
        }
    }
L_1e35cc:
    cnd_1e35cc = (r9 + 1) < 3;
    r9 = r9 + 1;
    if (cnd_1e35cc) goto L_1e31bc;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x38);
    t87 = *G<u32>(0x540a9c);
    t88 = *G<u32>(t87 + 0x10);
    r0 = t88;
    r9 = 0;
    r11 = t87;
    if ((s32)t88 > (s32)0) {
        t89 = *G<u32>(fr + 8);
        t90 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x20) = (u32)(u16)(t90 + 7) - ((u32)(u16)(t90 + 7) & 7);
        *G<u32>(fr + 0x1c) = (u32)(u16)(t89 + 7) - ((u32)(u16)(t89 + 7) & 7);
        r1 = (u32)(u16)(t90 + 7);
        r0 = (u32)(u16)(t90 + 7) - ((u32)(u16)(t90 + 7) & 7);
        r3 = (u32)(u16)(t89 + 7);
        r2 = (u32)(u16)(t89 + 7) - ((u32)(u16)(t89 + 7) & 7);
    L_1e3640:
        t91 = *G<u32>(r11 + (r9 << 2));
        t92 = *G<u32>(fr + 0x14);
        t93 = *G<u8>(t91 + 0x30);
        r1 = t91;
        r2 = t92;
        r0 = t93;
        if (t93 == t92) {
            t94 = *G<u8>(r1 + 0x31);
            t95 = *G<u32>(fr + 0x18);
            r0 = ((t94 != 0) ? 1 : t94);
            r2 = t95;
            if (((t94 != 0) ? 1 : t94) == t95) {
                t96 = *G<u8>(r1 + 0x44);
                *G<u32>(fr + 0x10) = r1;
                *G<u32>(fr + 4) = (u32)(u16)*G<u32>(fr + 8);
                t98 = *G<u32>(fr + 4);
                t99 = *G<u32>(fr + 0xc);
                t100 = *G<u32>(fr + 4);
                if ((t98 & 7) != 0) { t101 = *G<u32>(fr + 0x1c); }
                *G<u32>(fr + 0) = (u32)(u16)t99;
                if (((u32)(u16)t99 & 7) != 0) { t102 = *G<u32>(fr + 0x20); }
                t103 = ((((u32)(u16)t99 & 7) != 0) ? (u32)(u16)((((u32)(u16)t99 & 7) != 0) ? t102 : (u32)(u16)t99) : ((((u32)(u16)t99 & 7) != 0) ? t102 : (u32)(u16)t99));
                t104 = (s32)((((t98 & 7) != 0) ? (u32)(u16)(((t98 & 7) != 0) ? t101 : t96) : t98) - t100) >= (s32)((t96 != 0) ? 1 : 0);
                r0 = t103;
                r1 = (u32)(u16)t99;
                r3 = ((t96 != 0) ? 1 : 0);
                r2 = (((t98 & 7) != 0) ? (u32)(u16)(((t98 & 7) != 0) ? t101 : t96) : t98);
                r12 = (((t98 & 7) != 0) ? (u32)(u16)(((t98 & 7) != 0) ? t101 : t96) : t98) - t100;
                if (t104 == 0) {
                    t105 = *G<u32>(fr + 4);
                    r2 = (u32)(u16)(t105 + r3);
                    r1 = t105 + r3;
                    if (((u32)(u16)(t105 + r3) & 7) != 0) {
                        r3 = (r2 + 7) & 7;
                        r1 = (r2 + 7) - ((r2 + 7) & 7);
                        r2 = (u32)(u16)((r2 + 7) - ((r2 + 7) & 7));
                    }
                }
                t106 = *G<u32>(fr + 0x10);
                t107 = *G<u32>(t106 + 0x3c);
                r1 = t106;
                r10 = t106 + 0x38;
                r4 = t107;
                r8 = (r2 << 0x15) >> 0x18;
                r6 = (r0 << 0x15) >> 0x18;
                r7 = ((t107 != 0) ? 0 : r7);
                r2 = r2 << 0x15;
                r0 = r0 << 0x15;
                if (t107 == 0) goto L_1e379c;
            L_1e3714:
                t108 = *G<u8>(r4 + 7);
                t109 = *G<u32>(r4);
                r0 = t108;
                r5 = t109;
                if (t108 != r6) goto L_1e3898;
                if (r7 != 0) {
                    t110 = *G<u8>(r7 + 5);
                    t111 = *G<u8>(r4 + 5);
                    r3 = t110;
                    r2 = t111;
                    if (t110 == t111) goto L_1e37e8;
                }
                t112 = *G<u8>(r4 + 4);
                r2 = t112;
                if (r8 > t112) goto L_1e37e8;
                t113 = (u32)sub_320C24(8, 0, 0, r3);
                t114 = xr.r1;
                r1 = t114;
                r0 = t113;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t113 != 0) {
                    t115 = *G<u8>(r4 + 5);
                    *G<u32>(r0) = 0;
                    *G<u8>(r0 + 4) = 0;
                    *G<u8>(r0 + 5) = t115;
                    *G<u8>(r0 + 6) = r8;
                    *G<u8>(r0 + 7) = r6;
                    r2 = t115;
                    r3 = 0;
                }
                if (r7 != 0) { *G<u32>(r7) = r0; }
                t116 = *G<u32>(r10 + 4);
                if (t116 == r4) { *G<u32>(r10 + 4) = r0; }
                *G<u32>(r0) = r4;
                r2 = t116;
                r3 = r0;
                goto L_1e3a04;
            L_1e379c:
                t117 = *G<u8>(r10 + 8);
                if (t117 >= r8) { t118 = *G<u8>(r10 + 9); }
                r0 = ((t117 >= r8) ? t118 : t117);
                if ((t117 < r8) || (((t117 >= r8) ? t118 : t117) < r6)) goto L_1e3a34;
                t119 = (u32)sub_320C24(8, 0, 0, r3);
                t120 = xr.r1;
                r1 = t120;
                r0 = t119;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t119 != 0) {
                    *G<u32>(r0) = 0;
                    *G<u8>(r0 + 4) = 0;
                    *G<u8>(r0 + 5) = 0;
                    *G<u8>(r0 + 6) = r8;
                    *G<u8>(r0 + 7) = r6;
                    r2 = 0;
                }
                r3 = r0;
                goto L_1e38f8;
            L_1e37e8:
                if (r5 == 0) goto L_1e3860;
                t121 = *G<u8>(r5 + 5);
                t122 = *G<u8>(r4 + 5);
                r0 = t121;
                r2 = t122;
                if (t121 != t122) goto L_1e3860;
                t123 = *G<u8>(r4 + 4);
                t124 = *G<u8>(r4 + 6);
                t125 = *G<u8>(r5 + 4);
                r2 = t123 + r8;
                r12 = t124;
                r3 = t125;
                r0 = t124 + (t123 + r8);
                if ((t124 + (t123 + r8)) > t125) goto L_1e3898;
                t126 = (u32)sub_320C24(8, 0, 0, r3);
                t127 = xr.r1;
                r1 = t127;
                r0 = t126;
                r2 = 0;
                r3 = t126;
                r14 = 0;
                if (t126 == 0) goto L_1e3998;
            L_1e3834:
                t128 = *G<u8>(r4 + 4);
                t129 = *G<u8>(r4 + 6);
                t130 = *G<u8>(r4 + 5);
                *G<u32>(r3) = 0;
                *G<u8>(r3 + 4) = t129 + t128;
                *G<u8>(r3 + 5) = t130;
                *G<u8>(r3 + 6) = r8;
                *G<u8>(r3 + 7) = r6;
                r0 = t130;
                r2 = t129 + t128;
                r12 = 0;
                goto L_1e3998;
            L_1e3860:
                t131 = *G<u8>(r4 + 4);
                t132 = *G<u8>(r4 + 6);
                t133 = *G<u8>(r10 + 8);
                r2 = t131 + r8;
                r3 = t132;
                r12 = t133;
                r0 = t132 + (t131 + r8);
                if ((t132 + (t131 + r8)) <= t133) {
                    t134 = (u32)sub_320C24(8, 0, 0, r3);
                    t135 = xr.r1;
                    r1 = t135;
                    r0 = t134;
                    r2 = 0;
                    r3 = t134;
                    r14 = 0;
                    if (t134 == 0) goto L_1e3998;
                    goto L_1e3834;
                }
            L_1e3898:
                r7 = r4;
                r4 = r5;
                if (r5 != 0) goto L_1e3714;
                t136 = *G<u8>(r10 + 8);
                r0 = t136;
                if (t136 < r8) goto L_1e3a34;
                t137 = *G<u32>(r10 + 4);
                t138 = *G<u8>(t137 + 5);
                r4 = t137;
                r0 = t138;
                if (r6 > t138) goto L_1e3900;
                t139 = (u32)sub_320C24(8, 0, 0, r3);
                t140 = xr.r1;
                r1 = t140;
                r0 = t139;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t139 != 0) {
                    *G<u32>(r0) = 0;
                    *G<u8>(r0 + 4) = 0;
                    *G<u8>(r0 + 5) = 0;
                    *G<u8>(r0 + 6) = r8;
                    *G<u8>(r0 + 7) = r6;
                    r2 = 0;
                }
                *G<u32>(r0) = r4;
                r3 = r0;
            L_1e38f8:
                *G<u32>(r10 + 4) = r3;
                goto L_1e3a04;
            L_1e3900:
                if (r4 == 0) goto L_1e3a34;
            L_1e3908:
                if (r4 != 0) {
                L_1e3910:
                    t141 = *G<u32>(r4);
                    r0 = t141;
                    if (t141 != 0) {
                        t142 = *G<u8>(r4 + 5);
                        t143 = *G<u8>(r0 + 5);
                        r2 = t142;
                        r3 = t143;
                        r4 = ((t142 == t143) ? r0 : r4);
                        if (t142 == t143) goto L_1e3910;
                    }
                }
                t144 = *G<u32>(r4);
                r5 = t144;
                if (t144 == 0) goto L_1e39a4;
                t145 = *G<u8>(r4 + 5);
                t146 = *G<u8>(r4 + 7);
                t147 = *G<u8>(r5 + 5);
                r2 = t145 + r6;
                r12 = t146;
                r3 = t147;
                r0 = t146 + (t145 + r6);
                r4 = (((t146 + (t145 + r6)) > t147) ? r5 : r4);
                if ((t146 + (t145 + r6)) > t147) goto L_1e3908;
                t148 = (u32)sub_320C24(8, 0, 0, r3);
                t149 = xr.r1;
                r1 = t149;
                r0 = t148;
                r2 = 0;
                r3 = t148;
                r14 = 0;
                if (t148 != 0) {
                    t150 = *G<u8>(r4 + 5);
                    t151 = *G<u8>(r4 + 7);
                    *G<u32>(r3) = 0;
                    *G<u8>(r3 + 4) = 0;
                    *G<u8>(r3 + 5) = t150 + t151;
                    *G<u8>(r3 + 6) = r8;
                    *G<u8>(r3 + 7) = r6;
                    r0 = t150 + t151;
                    r2 = t151;
                    r12 = 0;
                }
            L_1e3998:
                *G<u32>(r4) = r3;
                *G<u32>(r3) = r5;
                goto L_1e3a04;
            L_1e39a4:
                t152 = *G<u8>(r4 + 5);
                t153 = *G<u8>(r4 + 7);
                t154 = *G<u8>(r10 + 9);
                r0 = (t152 + r6) + t153;
                r2 = t153;
                r3 = ((((t152 + r6) + t153) > t154) ? 0 : t154);
                if (((t152 + r6) + t153) <= t154) {
                    t155 = (u32)sub_320C24(8, 0, 0, r3);
                    t156 = xr.r1;
                    r1 = t156;
                    r0 = t155;
                    r2 = 0;
                    r3 = t155;
                    r14 = 0;
                    if (t155 != 0) {
                        t157 = *G<u8>(r4 + 5);
                        t158 = *G<u8>(r4 + 7);
                        *G<u32>(r3) = 0;
                        *G<u8>(r3 + 4) = 0;
                        *G<u8>(r3 + 5) = t157 + t158;
                        *G<u8>(r3 + 6) = r8;
                        *G<u8>(r3 + 7) = r6;
                        r0 = t157 + t158;
                        r2 = t158;
                        r12 = 0;
                    }
                    *G<u32>(r4) = r3;
                }
            L_1e3a04:
                if (r3 == 0) goto L_1e3a40;
                t159 = *G<u8>(r3 + 5);
                t160 = *G<u8>(r3 + 4);
                t161 = *G<u32>(fr + 4);
                t163 = (u32)sub_1E59C8(*G<u32>(fr + 0x10), t160 << 3, t159 << 3, t161, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t163;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                goto L_1e3a38;
            L_1e3a34:
                r0 = 0;
            L_1e3a38:
                if (r0 != 0) goto L_1e3a54;
            }
        }
    L_1e3a40:
        t164 = *G<u32>(r11 + 0x10);
        cnd_1e3a40 = (s32)t164 > (s32)(r9 + 1);
        r0 = t164;
        r9 = r9 + 1;
        if (cnd_1e3a40) goto L_1e3640;
    }
    r0 = 0;
L_1e3a54:
    return r0;
}

// 0x1e3a60: machine-generated draft
// not decompiled yet: sub_1D0780, sub_2C776C, sub_2F1B9C, sub_2F2ED4, sub_2F2EF8, sub_2F9B74, sub_311AA0, sub_311BA0, sub_321AB0
GFUNC(0x1e3a60, u32, sub_1E3A60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t25{}, t26{}, t27{}, t39{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t53{}, t54{}, t55{}, t56{}, t6{}, t65{}, t69{}, t70{}, t71{}, t72{}, t73{}, t8{};
    float t11{}, t12{}, t13{}, t14{}, t2{}, t22{}, t23{}, t24{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t43{}, t50{}, t51{}, t52{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t66{}, t67{}, t68{};
    const Frame fr(152);   // 152 bytes of locals
    if (r1 == 0) return r0;
    t1 = *G<u32>(r0);
    r5 = r1;
    r7 = r0;
    f23 = f0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 0x38) = 0;
        t2 = *G<float>(r5 + 0x14);
        t3 = *G<float>(r5 + 0x18);
        t4 = *G<float>(r5 + 0x1c);
        t5 = *G<u32>(r5 + 0x10);
        r9 = 0;
        r0 = t5;
        f20 = t2;
        r10 = 0;
        f16 = t3;
        f17 = t4;
        r11 = 0;
        r8 = 0;
        if ((t5 & 8) != 0) {
            t6 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x18) = *G<u32>(r5 + 0x2c);
        t8 = *G<u32>(r5 + 0x30);
        *G<u32>(fr + 0x1c) = t8;
        *G<u32>(fr + 0x20) = *G<u32>(r5 + 0x34);
        t10 = *G<u8>(r5 + 0xc8);
        t11 = *G<float>(r5 + 0x20);
        t12 = *G<float>(r5 + 0xc4);
        t13 = *G<float>(r5 + 0x24);
        t14 = *G<float>(r5 + 0x28);
        *G<u8>(fr + 0x30) = t10;
        *G<u8>(fr + 0x31) = *G<u8>(r5 + 0xc9);
        t16 = *G<u8>(r5 + 0xca);
        *G<u8>(fr + 0x32) = t16;
        t17 = *G<u8>(r5 + 0xcb);
        *G<u8>(fr + 0x33) = t17;
        t18 = *G<u32>(r7);
        r1 = t8;
        r0 = t17;
        r2 = t16;
        f21 = t11;
        f22 = t12;
        f18 = t13;
        f19 = t14;
        r6 = t18;
        if (t18 != 0) {
        L_1e3b18:
            t19 = *G<u32>(r6);
            r4 = t19;
            if (t19 != 0) {
                t20 = (u32)sub_1D0780(r4 + 4, 0, r2, r3, f23, 0.0f, 0, 0, 0.0f, f3);
                t21 = *G<u8>(r4);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                switch (t21) {
                    case 0: goto L_1e3b7c;
                    case 1: goto L_1e3b88;
                    case 2: goto L_1e3b94;
                    case 3: goto L_1e3ba0;
                    case 4: goto L_1e3bb0;
                    case 5: goto L_1e3bc0;
                    case 6: goto L_1e3bd0;
                    case 7: goto L_1e3bdc;
                    case 8: goto L_1e3be8;
                    case 9: goto L_1e3bf4;
                    case 10: goto L_1e3c0c;
                    case 11: goto L_1e3c24;
                    case 12: goto L_1e3c3c;
                    case 13: goto L_1e3c54;
                    case 14: goto L_1e3c64;
                }
                goto L_1e3c70;
            L_1e3b7c:
                t22 = *G<float>(r4 + 0x20);
                r9 = 1;
                f20 = t22;
                goto L_1e3c70;
            L_1e3b88:
                t23 = *G<float>(r4 + 0x20);
                r9 = 1;
                f16 = t23;
                goto L_1e3c70;
            L_1e3b94:
                t24 = *G<float>(r4 + 0x20);
                r9 = 1;
                f17 = t24;
                goto L_1e3c70;
            L_1e3ba0:
                t25 = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x18) = t25;
                r0 = t25;
                r10 = 1;
                goto L_1e3c70;
            L_1e3bb0:
                t26 = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x1c) = t26;
                r0 = t26;
                r10 = 1;
                goto L_1e3c70;
            L_1e3bc0:
                t27 = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x20) = t27;
                r0 = t27;
                r10 = 1;
                goto L_1e3c70;
            L_1e3bd0:
                t28 = *G<float>(r4 + 0x20);
                r11 = 1;
                f21 = t28;
                goto L_1e3c70;
            L_1e3bdc:
                t29 = *G<float>(r4 + 0x20);
                r11 = 1;
                f18 = t29;
                goto L_1e3c70;
            L_1e3be8:
                t30 = *G<float>(r4 + 0x20);
                r11 = 1;
                f19 = t30;
                goto L_1e3c70;
            L_1e3bf4:
                t31 = *G<float>(r4 + 0x20);
                *G<u8>(fr + 0x30) = ftou(t31);
                f0 = u2f(ftou(t31));
                r8 = 1;
                r1 = ftou(t31);
                goto L_1e3c70;
            L_1e3c0c:
                t32 = *G<float>(r4 + 0x20);
                *G<u8>(fr + 0x31) = ftou(t32);
                f0 = u2f(ftou(t32));
                r8 = 1;
                r1 = ftou(t32);
                goto L_1e3c70;
            L_1e3c24:
                t33 = *G<float>(r4 + 0x20);
                *G<u8>(fr + 0x32) = ftou(t33);
                f0 = u2f(ftou(t33));
                r8 = 1;
                r1 = ftou(t33);
                goto L_1e3c70;
            L_1e3c3c:
                t34 = *G<float>(r4 + 0x20);
                *G<u8>(fr + 0x33) = ftou(t34);
                f0 = u2f(ftou(t34));
                r8 = 1;
                r1 = ftou(t34);
                goto L_1e3c70;
            L_1e3c54:
                *G<u32>(fr + 0x38) = 1;
                t35 = *G<float>(r4 + 0x20);
                r0 = 1;
                f22 = t35;
                goto L_1e3c70;
            L_1e3c64:
                t36 = *G<float>(r4 + 0x24);
                t37 = *G<float>(r4 + 0x28);
                t38 = *G<float>(r4 + 0x2c);
                r0 = r4 + 0x28;
                f20 = t36;
                f16 = t37;
                f17 = t38;
            L_1e3c70:
                t39 = *G<u8>(r4 + 4);
                r0 = t39;
                if (t39 == 0) {
                    t40 = *G<u32>(r7);
                    r0 = t40;
                    r2 = r4;
                    r1 = 0;
                    if (t40 != 0) {
                    L_1e3c90:
                        t41 = *G<u32>(r0);
                        r3 = t41;
                        if (t41 != r2) {
                            t42 = *G<u32>(r0 + 4);
                            r1 = r0;
                            r0 = t42;
                            if (t42 != 0) goto L_1e3c90;
                        } else {
                            if (r0 != 0) {
                                t43 = *G<float>(r0 + 4);
                                if (r1 == 0) { *G<float>(r7) = t43; }
                                if (r1 != 0) { *G<float>(r1 + 4) = t43; }
                                t44 = (u32)sub_2F2ED4(r0);
                                t45 = xr.r1;
                                f0 = t43;
                                r0 = t44;
                                r1 = t45;
                                r2 = 0;
                                r14 = 0;
                            }
                        }
                        if (r4 == 0) goto L_1e3ce8;
                    }
                    t46 = (u32)sub_2C776C(r4 + 4, 0, 0, r3);
                    t47 = (u32)sub_321AB0(t46 - 4, 0, 0, 0);
                    t48 = xr.r1;
                    r0 = t47;
                    r1 = t48;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        L_1e3ce8:
            t49 = *G<u32>(r6 + 4);
            r6 = t49;
            if (t49 != 0) goto L_1e3b18;
            r6 = 0x3727c5ac;
            r4 = 0xb727c5ac;
            if (r9 != 0) {
                t50 = *G<float>(r5 + 0x14);
                f0 = t50 - f20;
                r0 = f2u((t50 - f20));
                if ((s32)f2u((t50 - f20)) < (s32)r6) {
                    if (r0 < r4) {
                        t51 = *G<float>(r5 + 0x18);
                        f0 = t51 - f16;
                        r0 = f2u((t51 - f16));
                        if ((s32)f2u((t51 - f16)) < (s32)r6) {
                            if (r0 < r4) {
                                t52 = *G<float>(r5 + 0x1c);
                                f0 = t52 - f17;
                                r0 = f2u((t52 - f17));
                                if ((s32)f2u((t52 - f17)) < (s32)r6) {
                                    if (r0 < r4) goto L_1e3d70;
                                }
                            }
                        }
                    }
                }
                *G<float>(r5 + 0x14) = f20;
                *G<float>(r5 + 0x18) = f16;
                *G<float>(r5 + 0x1c) = f17;
                t53 = *G<u32>(r5 + 0x10);
                *G<u32>(r5 + 0x10) = t53 | 1;
                r0 = t53;
                r1 = t53 | 1;
            }
        L_1e3d70:
            if (r10 != 0) {
                t54 = *G<u32>(r5 + 0x10);
                r0 = t54;
                r1 = fr + 0x18;
                if ((t54 & 8) != 0) {
                    t55 = (u32)sub_311BA0(fr + 8, r1);
                    t56 = (u32)sub_311AA0(r5, fr + 8, r2, r3);
                    r0 = t56;
                    r1 = 0;
                    r14 = 0;
                    r2 = 0;
                    r3 = 0;
                } else {
                    t57 = *G<float>(r5 + 0x2c);
                    t58 = *G<float>(fr + 0x18);
                    f0 = t57 - t58;
                    f1 = t58;
                    r0 = f2u((t57 - t58));
                    if ((s32)f2u((t57 - t58)) < (s32)r6) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r4) {
                            t59 = *G<float>(r5 + 0x30);
                            t60 = *G<float>(fr + 0x1c);
                            f0 = t59 - t60;
                            f2 = t60;
                            r0 = f2u((t59 - t60));
                            if ((s32)f2u((t59 - t60)) < (s32)r6) {
                                r0 = f2u(f0);
                                if (f2u(f0) < r4) {
                                    t61 = *G<float>(r5 + 0x34);
                                    t62 = *G<float>(fr + 0x20);
                                    f0 = t61 - t62;
                                    f2 = t62;
                                    r0 = f2u((t61 - t62));
                                    if ((s32)f2u((t61 - t62)) < (s32)r6) {
                                        r0 = f2u(f0);
                                        if (f2u(f0) < r4) goto L_1e3e34;
                                    }
                                }
                            }
                        }
                    }
                    *G<float>(r5 + 0x2c) = f1;
                    *G<u32>(r5 + 0x30) = *G<u32>(fr + 0x1c);
                    *G<u32>(r5 + 0x34) = *G<u32>(fr + 0x20);
                    t65 = *G<u32>(r5 + 0x10);
                    *G<u32>(r5 + 0x10) = t65 | 2;
                    r1 = t65 | 2;
                    r0 = t65;
                }
            }
        L_1e3e34:
            if (r11 != 0) {
                t66 = *G<float>(r5 + 0x20);
                f0 = t66 - f21;
                r0 = f2u((t66 - f21));
                if ((s32)f2u((t66 - f21)) < (s32)r6) {
                    r0 = f2u(f0);
                    if (f2u(f0) < r4) {
                        t67 = *G<float>(r5 + 0x24);
                        f0 = t67 - f18;
                        r0 = f2u((t67 - f18));
                        if ((s32)f2u((t67 - f18)) < (s32)r6) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r4) {
                                t68 = *G<float>(r5 + 0x28);
                                f0 = t68 - f19;
                                r0 = f2u((t68 - f19));
                                if ((s32)f2u((t68 - f19)) < (s32)r6) {
                                    r0 = f2u(f0);
                                    if (f2u(f0) < r4) goto L_1e3eb4;
                                }
                            }
                        }
                    }
                }
                *G<float>(r5 + 0x20) = f21;
                *G<float>(r5 + 0x24) = f18;
                *G<float>(r5 + 0x28) = f19;
                t69 = *G<u32>(r5 + 0x10);
                *G<u32>(r5 + 0x10) = t69 | 4;
                r0 = t69;
                r1 = t69 | 4;
            }
        L_1e3eb4:
            if (r8 != 0) {
                t70 = (u32)sub_2F1B9C(r5, 0, fr + 0x30, 0xffffffff);
                r3 = 0xffffffff;
                r2 = 0;
                r1 = 0;
                r0 = t70;
                r14 = 0;
            }
            t71 = *G<u32>(fr + 0x38);
            r0 = t71;
            if (t71 != 0) {
                t72 = (u32)sub_2F9B74(r5, 0, 0, 0, f22);
                t73 = xr.r1;
                f0 = f22;
                r0 = t72;
                r1 = t73;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x1e3ef8: machine-generated draft
// not decompiled yet: sub_2FA5B0
GFUNC(0x1e3ef8, u32, sub_1E3EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x30);
    t3 = (u32)sub_2FA5B0(t2, 0);
    t5 = (u32)sub_2FA5B0(t2, 1);
    return sub_2FA5B0(t2, 2);
}

// 0x1e3f04: machine-generated draft
// not decompiled yet: sub_2FA5B0
GFUNC(0x1e3f04, u32, sub_1E3F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2FA5B0(r0, 0);
    t3 = (u32)sub_2FA5B0(r0, 1);
    return sub_2FA5B0(r0, 2);
}

// 0x1e3f30: machine-generated draft
GFUNC(0x1e3f30, u32, sub_1E3F30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1e3f3c: machine-generated draft
// not decompiled yet: sub_2C776C, sub_2F2ED4, sub_321AB0
GFUNC(0x1e3f3c, u32, sub_1E3F3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r5 = r0;
    r4 = t1;
    r6 = 0;
    if (t1 != 0) {
    L_1e3f54:
        t2 = *G<u32>(r4);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_2C776C(r0 + 4, 0, 0, r3);
            t4 = (u32)sub_321AB0(t3 - 4, 0, 0, 0);
            t5 = xr.r1;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r4 + 4);
        r4 = t6;
        if (t6 != 0) goto L_1e3f54;
        t7 = *G<u32>(r5);
        r0 = t7;
        if (t7 != 0) {
        L_1e3f8c:
            t8 = *G<u32>(r0 + 4);
            t9 = (u32)sub_2F2ED4(r0);
            t10 = xr.r1;
            r4 = t8;
            r0 = t8;
            r1 = t10;
            r2 = 0;
            r14 = 0;
            if (t8 != 0) goto L_1e3f8c;
            *G<u32>(r5) = r6;
        }
    }
    t11 = *G<u32>(r5);
    r0 = t11;
    if (t11 != 0) {
    L_1e3fb0:
        t12 = *G<u32>(r0 + 4);
        t13 = (u32)sub_2F2ED4(r0);
        t14 = xr.r1;
        r4 = t12;
        r0 = t12;
        r1 = t14;
        r2 = 0;
        r14 = 0;
        if (t12 != 0) goto L_1e3fb0;
    }
    *G<u32>(r5) = r6;
    return r5;
}

// 0x1e3fd0: machine-generated draft
// not decompiled yet: sub_31B9F4
GFUNC(0x1e3fd0, u32, sub_1E3FD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1e4068{}, cnd_1e40ac{}, cnd_1e40d0{}, cnd_1e4104{}, cnd_1e4158{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 4) = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    *G<u32>(fr + 8) = t2;
    t3 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0xc) = t3;
    r11 = 0;
    r1 = t2;
    r0 = t3;
L_1e3ff4:
    t4 = *G<u32>((fr + 4) + (r11 << 2));
    r0 = fr + 4;
    r10 = t4;
    if (t4 != 0) {
        *G<u32>(fr + 0) = *G<u32>(fr + 0x18);
        t6 = *G<u16>(r10 + 2);
        r0 = t6;
        r9 = 0;
        if (t6 > 0) {
        L_1e401c:
            t7 = *G<u32>(r10 + 4);
            t8 = *G<u8>((t7 + ((r9 + (r9 << 2)) << 3)) + 8);
            r0 = t8;
            r1 = r9 + (r9 << 2);
            r8 = t7 + ((r9 + (r9 << 2)) << 3);
            if (t8 != 2) {
                r7 = ((r0 == 3) ? 0 : r7);
                if (r0 == 3) goto L_1e4090;
                if (r0 == 4) goto L_1e40e0;
                if (r0 != 6) goto L_1e4104;
                goto L_1e40f4;
            }
            t9 = *G<u32>(r8 + 0x24);
            t10 = *G<u16>(t9);
            r5 = t9;
            r4 = 0;
            r6 = t10;
            if ((s32)t10 <= (s32)0) goto L_1e4104;
        L_1e4068:
            t11 = *G<u32>(r5 + 0x10);
            t12 = *G<u32>(fr + 0);
            t13 = (u32)sub_31B9F4(t11 + ((r4 + (r4 << 1)) << 2), t12, t11 + ((r4 + (r4 << 1)) << 2));
            cnd_1e4068 = (s32)r6 > (s32)(r4 + 1);
            r0 = t13;
            r1 = t12;
            r2 = t11 + ((r4 + (r4 << 1)) << 2);
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_1e4068) goto L_1e4068;
            goto L_1e4104;
        L_1e4090:
            t14 = *G<u32>(r8 + 0x24);
            t15 = *G<u16>(t14 + ((r7 + (r7 << 2)) << 2));
            r0 = t14;
            r1 = r7 + (r7 << 2);
            r4 = 0;
            r5 = t14 + ((r7 + (r7 << 2)) << 2);
            r6 = t15;
            if ((s32)t15 > (s32)0) {
            L_1e40ac:
                t16 = *G<u32>(r5 + 0x10);
                t17 = *G<u32>(fr + 0);
                t18 = (u32)sub_31B9F4(t16 + ((r4 + (r4 << 1)) << 2), t17, t16 + ((r4 + (r4 << 1)) << 2));
                cnd_1e40ac = (s32)r6 > (s32)(r4 + 1);
                r0 = t18;
                r1 = t17;
                r2 = t16 + ((r4 + (r4 << 1)) << 2);
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_1e40ac) goto L_1e40ac;
            }
            cnd_1e40d0 = (s32)(r7 + 1) < (s32)6;
            r7 = r7 + 1;
            if (cnd_1e40d0) goto L_1e4090;
            goto L_1e4104;
        L_1e40e0:
            t19 = *G<u32>(r8 + 0x24);
            t20 = *G<u32>(fr + 0);
            r0 = t19 + 4;
            r1 = t20;
            r2 = t19 + 4;
            goto L_1e4100;
        L_1e40f4:
            t21 = *G<u32>(r8 + 0x24);
            t22 = *G<u32>(fr + 0);
            r0 = t21;
            r1 = t22;
            r2 = t21;
        L_1e4100:
            t23 = (u32)sub_31B9F4(r0, r1, r2);
            r14 = 0;
            r0 = t23;
        L_1e4104:
            t25 = (u32)sub_31B9F4(r8 + 0xc, *G<u32>(fr + 0), r8 + 0xc);
            t27 = (u32)sub_31B9F4(r8 + 0x18, *G<u32>(fr + 0), r8 + 0x18);
            t28 = *G<u16>(r10 + 2);
            cnd_1e4104 = t28 > (u32)(u16)(r9 + 1);
            r2 = r8 + 0x18;
            r1 = r9 + 1;
            r0 = t28;
            r14 = 0;
            r9 = (u32)(u16)(r9 + 1);
            if (cnd_1e4104) goto L_1e401c;
        }
        t30 = (u32)sub_31B9F4(r10 + 8, *G<u32>(fr + 0), r10 + 8);
        t31 = *G<u32>(fr + 0);
        t32 = (u32)sub_31B9F4(r10 + 0x14, t31, r10 + 0x14);
        r2 = r10 + 0x14;
        r1 = t31;
        r0 = t32;
        r14 = 0;
    }
    cnd_1e4158 = (s32)(r11 + 1) < (s32)3;
    r11 = r11 + 1;
    if (cnd_1e4158) goto L_1e3ff4;
    return r0;
}

// 0x1e416c: machine-generated draft
// not decompiled yet: sub_2E9838
GFUNC(0x1e416c, u32, sub_1E416C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r4 = r1;
    r5 = r0;
    if (r1 != 0) {
        t1 = *G<u32>(r5);
        if (t1 != 0) { *G<u32>(r5) = ((t1 != 0) ? (t1 + r4) : t1); }
        t2 = *G<u32>(r5 + 4);
        if (t2 != 0) { *G<u32>(r5 + 4) = ((t2 != 0) ? (t2 + r4) : t2); }
        r0 = ((t2 != 0) ? (t2 + r4) : t2);
    }
    if (r4 != 0) { t3 = *G<u32>(r5 + 8); }
    t4 = (((r4 != 0) && (((r4 != 0) ? t3 : r0) != 0)) ? (((r4 != 0) ? t3 : r0) + r4) : ((r4 != 0) ? t3 : r0));
    if ((r4 != 0) && (((r4 != 0) ? t3 : r0) != 0)) { *G<u32>(r5 + 8) = t4; }
    t5 = *G<u32>(r5);
    if (t5 != 0) { t6 = (u32)sub_2E9838(t5, r1, r2); }
    t7 = *G<u32>(r5 + 4);
    if (t7 != 0) { t8 = (u32)sub_2E9838(t7, ((t7 != 0) ? r4 : r1), r2); }
    t9 = *G<u32>(r5 + 8);
    r0 = t9;
    r1 = ((t7 != 0) ? r4 : r1);
    if (t9 != 0) {
        return sub_2E9838(r0, r4, r2);
    }
    return r0;
}

// 0x1e41e8: machine-generated draft
// not decompiled yet: sub_2D5454, sub_30EFFC, sub_317FC8
EXTRA_RESULTS(0x1e41e8, 2)
GFUNC(0x1e41e8, u32, sub_1E41E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    *G<u32>(fr + 36) = r3;
    t1 = *G<u32>(r0 + 0x178);
    r4 = r0;
    r6 = r1;
    r0 = (((t1 & 1) != 0) ? 0 : t1);
    if ((t1 & 1) == 0) {
        r7 = 0;
        if ((r0 & 2) != 0) {
            t2 = (u32)sub_30EFFC(r4 + 0xc, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t3 = *G<u16>(r4 + 0x50);
            t4 = *G<u32>(r4 + 0x184);
            t5 = *G<u32>(r4 + 0x178);
            *G<u32>(r4 + 0x184) = t3 + t4;
            *G<u32>(r4 + 0x178) = t5 | 4;
            r5 = r4 + 0xc;
            r0 = t3 + t4;
            r1 = t5 | 4;
            r2 = t5;
            r3 = 0;
            r14 = 0;
        }
        t6 = (u32)sub_317FC8(r4 + 0xc, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_2D5454(r4 + 0xc, *G<u32>(r4 + 0x110), r6, fr + 0x20, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = *G<u32>(r4 + 0x178);
        t10 = *G<u32>(r4 + 0x184);
        *G<u32>(r4 + 0x10) = r4;
        *G<u16>(r4 + 0x34) = r7;
        *G<u16>(r4 + 0x36) = t10;
        *G<u32>(r4 + 0x178) = t9 | 3;
        r0 = r4 + 0xc;
        r1 = t9 | 3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x1e4280: machine-generated draft
// not decompiled yet: sub_1452CC, sub_30B834, sub_318228
GFUNC(0x1e4280, u32, sub_1E4280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t20{};
    t1 = *G<u32>(r0 + 0x178);
    if ((t1 & 4) == 0) { t2 = *G<u32>(r0 + 0x178); }
    r4 = r0;
    r0 = (((t1 & 4) == 0) ? t2 : t1);
    if ((t1 & 4) != 0) {
        t3 = (u32)sub_30B834(r4);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_1e4360;
        t5 = *G<u32>(r4 + 0x178);
        *G<u32>(r4 + 0x178) = t5 & 0xfffffffb;
        r0 = t5 & 0xfffffffb;
    }
    if ((r0 & 1) != 0) {
        t6 = *G<u32>(r4 + 0x108);
        t7 = *G<u32>(t6 + 0xc);
        *G<u8>(t7 + 0xb7) = (*G<u8>(t7 + 0xb7) & 0xfe) | 1;
        t10 = *G<u32>(*G<u32>(t6 + 8) + 4);
        *G<u8>(t10 + 0x1cf) = *G<u8>(t10 + 0x1cf) | 4;
        t12 = *G<u32>(r4 + 0x10c);
        t13 = *G<u32>(t12 + 0xc);
        *G<u8>(t13 + 0xb7) = (*G<u8>(t13 + 0xb7) & 0xfe) | 1;
        t16 = *G<u32>(*G<u32>(t12 + 8) + 4);
        *G<u8>(t16 + 0x1cf) = *G<u8>(t16 + 0x1cf) | 4;
        t18 = (u32)sub_318228(r4 + 0xc, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t19 = xr.r1;
        r1 = t19;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t20 = *G<float>(r4 + 0x134);
            f0 = t20;
            f1 = 0.0f;
            if (t20 != 0.0f) {
                t21 = (u32)sub_1452CC(r4 + 0x12c, r1, r2, r3, f0, f1);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t21 == 0) goto L_1e4360;
            }
            t22 = *G<u32>(r4 + 0x178);
            *G<u32>(r4 + 0x178) = t22 & 0xfffffffe;
            r0 = t22 & 0xfffffffe;
        }
    }
L_1e4360:
    return r0;
}

// 0x1e4368: machine-generated draft
// not decompiled yet: sub_2D9CD8, sub_3175E4, sub_317A5C, sub_31B9F4, sub_320C24, sub_4167E8
GFUNC(0x1e4368, u32, sub_1E4368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t24{}, t26{}, t28{}, t29{}, t3{}, t34{}, t35{}, t37{}, t39{}, t4{}, t42{}, t44{}, t47{}, t50{}, t51{}, t54{}, t56{}, t57{}, t60{}, t8{};
    float t10{}, t21{}, t22{}, t23{}, t30{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(r0 + 0x108) = r1;
    *G<u32>(r0 + 0x10c) = r2;
    t1 = (u32)sub_320C24(0x20, 0, 0, r3);
    t2 = xr.r1;
    r4 = r0;
    r6 = r2;
    r5 = r1;
    f16 = f0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r0 = t1;
    r1 = t2;
    if (t1 != 0) {
        t3 = *G<u32>(r5 + 0xc);
        t4 = *G<u32>(r5 + 0x14);
        t5 = *G<float>(r6 + 0x14);
        t6 = *G<float>(t3 + 0x48);
        t7 = *G<float>(t3 + 0x4c);
        t8 = *G<u32>(r6 + 0xc);
        t9 = *G<float>(t8 + 0x48);
        t10 = *G<float>(t8 + 0x4c);
        *G<u32>(r0 + 4) = r2;
        *G<u16>(r0 + 8) = r2;
        *G<u16>(r0 + 0xa) = r2;
        *G<u16>(r0 + 0xc) = r2;
        *G<u16>(r0 + 0xe) = r2;
        *G<u8>(r0 + 0x10) = 2;
        *G<u32>(r0) = 0x4cb6ac;
        *G<u32>(r0 + 0x14) = t4;
        *G<float>(r0 + 0x18) = t5;
        *G<u16>(r0 + 0x1c) = *G<u16>(t4 + 0xe);
        t12 = *G<u16>(t4 + 0xc);
        t13 = (u32)((s32)((u32)(u16)ftos(t6) | (ftos(t7) << 0x10)) >> 0x10) != (u32)((s32)((u32)(u16)ftos(t9) | (ftos(t10) << 0x10)) >> 0x10);
        *G<u16>(r0 + 0xc) = t12;
        t14 = *G<u16>(r0 + 0x1c);
        t15 = (u32)((s32)((u32)(u16)ftos(t6) | (ftos(t7) << 0x10)) >> 0x10) == (u32)((s32)((u32)(u16)ftos(t9) | (ftos(t10) << 0x10)) >> 0x10);
        t16 = ((t15 != 0) ? 0 : ((t13 != 0) ? 1 : (u32)((s32)((u32)(u16)ftos(t6) | (ftos(t7) << 0x10)) >> 0x10)));
        *G<u16>(r0 + 0xe) = 0xffffffff & (t14 << 1);
        *G<u8>(r0 + 0x1e) = t16;
        r1 = 0xffffffff & (t14 << 1);
        r3 = t4;
        f1 = t5;
        f0 = u2f(ftos(t9));
        f2 = u2f(ftos(t10));
        r12 = t16;
        r2 = t14;
        r7 = 2;
    }
    *G<u32>(r4 + 0x110) = r0;
    t17 = *G<u32>(r4 + 0x108);
    t18 = *G<u32>(t17 + 8);
    t19 = *G<u32>(t17 + 0xc);
    t21 = *G<float>(t19 + 0x28);
    t22 = *G<float>(t19 + 0x2c);
    t23 = *G<float>(t19 + 0x30);
    t24 = (u32)sub_3175E4(0, 0);
    t26 = *G<u8>(*G<u32>(t18 + 4) + 0x1ce);
    r0 = t26;
    r11 = 0x540af8;
    r7 = r4 + 0x16c;
    r9 = t18;
    r1 = (u32)((s32)(u32)((s32)t24 >> 0x10) >> 1);
    f17 = t21;
    f18 = t22;
    f19 = t23;
    r2 = t24;
    r14 = 0;
    r10 = (u32)((s32)t24 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t24 >> 1);
    if (t26 == 0) goto L_1e4604;
    t28 = (u32)sub_3175E4(0, 1);
    t29 = *G<u32>(r9 + 4);
    t30 = *G<float>(t29 + 0xdc);
    r0 = r10 + (u32)((s32)t28 >> 0x11);
    r1 = t29;
    r2 = 0;
    r14 = 0;
    f0 = f17 + (float)(s32)r8;
    f2 = (float)(s32)(r10 + (u32)((s32)t28 >> 0x11));
    f1 = (f18 - t30) - (float)(s32)(r10 + (u32)((s32)t28 >> 0x11));
L_1e44d8:
    *G<float>(fr + 8) = f19;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = -f1;
    *G<float>(r7) = f0;
    *G<u32>(r7 + 4) = *G<u32>(fr + 4);
    *G<u32>(r7 + 8) = *G<u32>(fr + 8);
    t34 = *G<u16>(*G<u32>(r4 + 0x110) + 0x1c);
    *G<float>(fr + 0x30) = 0.0f;
    *G<float>(fr + 0x34) = (float)t34;
    *G<float>(fr + 0x38) = 0.0f;
    t35 = (u32)sub_31B9F4(r4 + 0x16c, fr + 0x30, fr + 0);
    t37 = (u32)sub_317A5C(*G<u32>(r4 + 0x10c), fr + 0);
    t39 = *G<u32>(r5 + 0xc);
    *G<u8>(t39 + 0xb7) = *G<u8>(t39 + 0xb7) & 0xfe;
    t42 = *G<u32>(*G<u32>(r5 + 8) + 4);
    *G<u8>(t42 + 0x1cf) = *G<u8>(t42 + 0x1cf) | 4;
    t44 = *G<u32>(r6 + 0xc);
    *G<u8>(t44 + 0xb7) = *G<u8>(t44 + 0xb7) & 0xfe;
    t47 = *G<u32>(*G<u32>(r6 + 8) + 4);
    *G<u8>(t47 + 0x1cf) = *G<u8>(t47 + 0x1cf) | 4;
    t50 = *G<u32>(*G<u32>(r4 + 0x10c) + 0xc);
    t51 = (u32)sub_4167E8(t50, 0, fr + 0x10);
    *G<float>(fr + 0x20) = *G<float>(fr + 0x20) + f16;
    *G<float>(fr + 0x28) = *G<float>(fr + 0x28) + f16;
    t54 = (u32)sub_2D9CD8(t50, 0, fr + 0x10);
    t56 = *G<u32>(*G<u32>(r4 + 0x108) + 0xc);
    t57 = (u32)sub_4167E8(t56, 0, fr + 0x10);
    *G<float>(fr + 0x10) = *G<float>(fr + 0x10) - f16;
    *G<float>(fr + 0x18) = *G<float>(fr + 0x18) - f16;
    t60 = (u32)sub_2D9CD8(t56, 0, fr + 0x10);
    return t60;
L_1e4604:
    f0 = f17 + (float)(s32)r8;
    f1 = f18 - (float)(s32)r1;
    f2 = (float)(s32)r8;
    goto L_1e44d8;
}

// 0x1e462c: machine-generated draft
// not decompiled yet: sub_2D9E58
GFUNC(0x1e462c, u32, sub_1E462C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
    *G<u32>(r0) = 0x4c933c;
    t2 = (u32)sub_2D9E58(r0 + 0xc);
    *G<u32>(t2 + 0x104) = 0;
    *G<u32>(t2 + 0x108) = 0;
    *G<u32>(t2 + 0x110) = 0;
    *G<u32>(t2 + 0x118) = 0;
    *G<u32>(t2 + 0x120) = 0;
    *G<u8>(t2 + 0x124) = 0;
    *G<u8>(t2 + 0x125) = 0;
    *G<float>(t2 + 0x128) = 0.0f;
    *G<float>(t2 + 0x12c) = 0.0f;
    *G<u32>(t2 + 0x138) = 0;
    *G<u32>(t2 + 0x134) = 0x4c92d8;
    *G<u32>(t2 + 0x16c) = 0;
    *G<u32>(t2 + 0x170) = 0;
    *G<u32>(t2 + 0x174) = 0;
    *G<u32>(t2 + 0x178) = 0;
    *G<u8>(t2 + 0x17c) = 0;
    *G<u8>(t2 + 0x17d) = 0;
    *G<u8>(t2 + 0x17e) = 0;
    *G<u8>(t2 + 0x17f) = 0;
    *G<u8>(t2 + 0x180) = 0;
    *G<u8>(t2 + 0x181) = 0;
    return t2 - 0xc;
}

// 0x1e46c4: machine-generated draft
// not decompiled yet: sub_317FC8, sub_321AB0
GFUNC(0x1e46c4, u32, sub_1E46C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x110);
    *G<u32>(r0) = 0x4c933c;
    r2 = 0x4c933c;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.s3;
        t8 = xr.s2;
        t7 = xr.s1;
        t6 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        f1 = t7;
        f2 = t8;
        f3 = t9;
    }
    t5 = (u32)sub_317FC8(r4 + 0xc, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(r4, 0, 0, 0);
}

// 0x1e4708: machine-generated draft
// not decompiled yet: sub_1D0D30, sub_1E564C, sub_21B110, sub_2DA1E8, sub_2EC0FC, sub_2F3D58, sub_2F3E0C, sub_31C218, sub_31C310, sub_31C880, sub_31D59C, sub_320AB0, sub_41D790, sub_46E048
GFUNC(0x1e4708, u32, sub_1E4708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t10{}, t114{}, t115{}, t12{}, t124{}, t125{}, t126{}, t127{}, t13{}, t136{}, t137{}, t138{}, t139{}, t14{}, t148{}, t149{}, t150{}, t151{}, t16{}, t160{}, t161{}, t162{}, t163{}, t168{}, t169{}, t17{}, t2{}, t20{}, t210{}, t211{}, t212{}, t213{}, t222{}, t223{}, t224{}, t225{}, t228{}, t23{}, t230{}, t233{}, t234{}, t235{}, t236{}, t238{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t29{}, t298{}, t299{}, t3{}, t30{}, t300{}, t301{}, t31{}, t310{}, t311{}, t312{}, t313{}, t314{}, t315{}, t316{}, t32{}, t33{}, t34{}, t4{}, t46{}, t47{}, t48{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t220{}, t221{}, t258{}, t259{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t280{}, t281{}, t282{}, t283{}, t284{}, t285{}, t286{}, t287{}, t288{}, t289{}, t290{}, t291{}, t292{}, t293{}, t294{}, t295{}, t296{}, t297{}, t302{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t309{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u32 fl_1e49fca{}, fl_1e49fcb{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 6);
    r6 = r0;
    r9 = r1;
    r7 = r2;
    r0 = ((t1 != r1) ? 0 : t1);
    if (t1 != r1) goto L_1e4b8c;
    t2 = *G<u32>(r6 + 0x60);
    t3 = *G<u32>(0x540af8);
    *G<u8>(t2 + 0x2d) = 0;
    t4 = *G<u8>(t3 + 0xce);
    r10 = 0x540af8;
    r2 = t2;
    r1 = t4;
    r0 = t3;
    if (t4 != 0) {
        t5 = (u32)sub_320AB0(r0);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        if (t5 == 0x3c) {
            t6 = *G<u32>(r6 + 0x60);
            t7 = *G<u32>(t6 + 8);
            r0 = t6;
            r1 = t7;
            if (t7 != 0) {
                t8 = *G<u8>(r0 + 0x30);
                r1 = t8;
                if (t8 == 1) goto L_1e4b94;
            }
        }
    }
L_1e4774:
    t9 = *G<u32>(r6 + 0x58);
    t10 = *G<u32>(t9 + 0x24);
    r1 = t9;
    r11 = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r11));
    r8 = t10;
    if (t10 == 0) goto L_1e4acc;
    if (r7 != 1) {
        t12 = (u32)sub_2F3D58(0, r1, 0);
        t13 = *G<u32>(r6 + 0x58);
        t14 = *G<u32>(r6 + 0x60);
        *G<u32>(fr + 0) = t13;
        t16 = (u32)sub_2F3E0C(*G<u32>(r10));
        *G<u32>(fr + 4) = t16;
        t17 = (u32)sub_46E048(t14 + 0x10, 0, 0, 0, 0.0f);
        t20 = (u32)sub_21B110(0, *G<u32>(fr + 0), 0, 0, 0.0f);
        t23 = (u32)sub_31D59C(t14 + 0x10, *G<u32>(fr + 4));
        t24 = *G<u32>(r6 + 0x54);
        t25 = *G<u32>(r6 + 0x60);
        *G<u16>(t25 + 0x34) = *G<u16>(t24);
        *G<u8>(t25 + 0x36) = *G<u8>(t24 + 2);
        *G<u8>(t25 + 0x37) = *G<u8>(t24 + 3);
        t29 = *G<u32>(t24 + 4);
        t30 = *G<u32>(t24 + 8);
        *G<u32>(t25 + 0x38) = t29;
        *G<u32>(t25 + 0x3c) = t30;
        t31 = *G<u32>(t24 + 4);
        t32 = *G<u32>(t24 + 8);
        t33 = *G<u32>(t24 + 0xc);
        t34 = *G<u32>(t24 + 0x10);
        *G<u32>(t25 + 0x38) = t31;
        *G<u32>(t25 + 0x3c) = t32;
        *G<u32>(t25 + 0x40) = t33;
        *G<u32>(t25 + 0x44) = t34;
        *G<u32>(t25 + 0x48) = *G<u32>(t24 + 0x14);
        *G<u32>(t25 + 0x4c) = *G<u32>(t24 + 0x18);
        *G<u32>(t25 + 0x50) = *G<u32>(t24 + 0x1c);
        *G<u32>(t25 + 0x54) = *G<u32>(t24 + 0x20);
        *G<u32>(t25 + 0x58) = *G<u32>(t24 + 0x24);
        *G<u32>(t25 + 0x5c) = *G<u32>(t24 + 0x28);
        *G<u32>(t25 + 0x60) = *G<u32>(t24 + 0x2c);
        *G<u32>(t25 + 0x64) = *G<u32>(t24 + 0x30);
        *G<u32>(t25 + 0x68) = *G<u32>(t24 + 0x34);
        *G<u32>(t25 + 0x6c) = *G<u32>(t24 + 0x38);
        *G<u32>(t25 + 0x70) = *G<u32>(t24 + 0x3c);
        t46 = (u32)sub_2DA1E8(t25 + 0x74, t24 + 0x40);
        t47 = (u32)sub_31C880(t25 + 0xb4, t24 + 0x80);
        t48 = (u32)sub_31C880(t25 + 0xe4, t24 + 0xb0);
        t49 = (u32)sub_31C880(t25 + 0x114, t24 + 0xe0);
        t50 = *G<float>(t24 + 0x110);
        t51 = *G<float>(t24 + 0x114);
        t52 = *G<float>(t24 + 0x118);
        t53 = *G<float>(t24 + 0x11c);
        t54 = *G<float>(t24 + 0x120);
        t55 = *G<float>(t24 + 0x124);
        t56 = *G<float>(t24 + 0x128);
        t57 = *G<float>(t24 + 0x12c);
        *G<float>(t25 + 0x144) = t50;
        *G<float>(t25 + 0x148) = t51;
        *G<float>(t25 + 0x14c) = t52;
        *G<float>(t25 + 0x150) = t53;
        *G<float>(t25 + 0x154) = t54;
        *G<float>(t25 + 0x158) = t55;
        *G<float>(t25 + 0x15c) = t56;
        *G<float>(t25 + 0x160) = t57;
        t58 = *G<float>(t24 + 0x130);
        t59 = *G<float>(t24 + 0x134);
        t60 = *G<float>(t24 + 0x138);
        t61 = *G<float>(t24 + 0x13c);
        t62 = *G<float>(t24 + 0x140);
        t63 = *G<float>(t24 + 0x144);
        t64 = *G<float>(t24 + 0x148);
        t65 = *G<float>(t24 + 0x14c);
        *G<float>(t25 + 0x164) = t58;
        *G<float>(t25 + 0x168) = t59;
        *G<float>(t25 + 0x16c) = t60;
        *G<float>(t25 + 0x170) = t61;
        *G<float>(t25 + 0x174) = t62;
        *G<float>(t25 + 0x178) = t63;
        *G<float>(t25 + 0x17c) = t64;
        *G<float>(t25 + 0x180) = t65;
        t66 = *G<float>(t24 + 0x150);
        t67 = *G<float>(t24 + 0x154);
        t68 = *G<float>(t24 + 0x158);
        t69 = *G<float>(t24 + 0x15c);
        t70 = *G<float>(t24 + 0x160);
        t71 = *G<float>(t24 + 0x164);
        t72 = *G<float>(t24 + 0x168);
        t73 = *G<float>(t24 + 0x16c);
        *G<float>(t25 + 0x184) = t66;
        *G<float>(t25 + 0x188) = t67;
        *G<float>(t25 + 0x18c) = t68;
        *G<float>(t25 + 0x190) = t69;
        *G<float>(t25 + 0x194) = t70;
        *G<float>(t25 + 0x198) = t71;
        *G<float>(t25 + 0x19c) = t72;
        *G<float>(t25 + 0x1a0) = t73;
        t74 = *G<float>(t24 + 0x170);
        t75 = *G<float>(t24 + 0x174);
        t76 = *G<float>(t24 + 0x178);
        t77 = *G<float>(t24 + 0x17c);
        t78 = *G<float>(t24 + 0x180);
        t79 = *G<float>(t24 + 0x184);
        t80 = *G<float>(t24 + 0x188);
        t81 = *G<float>(t24 + 0x18c);
        *G<float>(t25 + 0x1a4) = t74;
        *G<float>(t25 + 0x1a8) = t75;
        *G<float>(t25 + 0x1ac) = t76;
        *G<float>(t25 + 0x1b0) = t77;
        *G<float>(t25 + 0x1b4) = t78;
        *G<float>(t25 + 0x1b8) = t79;
        *G<float>(t25 + 0x1bc) = t80;
        *G<float>(t25 + 0x1c0) = t81;
        t82 = *G<float>(t24 + 0x190);
        t83 = *G<float>(t24 + 0x194);
        t84 = *G<float>(t24 + 0x198);
        t85 = *G<float>(t24 + 0x19c);
        t86 = *G<float>(t24 + 0x1a0);
        t87 = *G<float>(t24 + 0x1a4);
        t88 = *G<float>(t24 + 0x1a8);
        t89 = *G<float>(t24 + 0x1ac);
        *G<float>(t25 + 0x1c4) = t82;
        *G<float>(t25 + 0x1c8) = t83;
        *G<float>(t25 + 0x1cc) = t84;
        *G<float>(t25 + 0x1d0) = t85;
        *G<float>(t25 + 0x1d4) = t86;
        *G<float>(t25 + 0x1d8) = t87;
        *G<float>(t25 + 0x1dc) = t88;
        *G<float>(t25 + 0x1e0) = t89;
        t90 = *G<float>(t24 + 0x1b0);
        t91 = *G<float>(t24 + 0x1b4);
        t92 = *G<float>(t24 + 0x1b8);
        t93 = *G<float>(t24 + 0x1bc);
        t94 = *G<float>(t24 + 0x1c0);
        t95 = *G<float>(t24 + 0x1c4);
        t96 = *G<float>(t24 + 0x1c8);
        t97 = *G<float>(t24 + 0x1cc);
        *G<float>(t25 + 0x1e4) = t90;
        *G<float>(t25 + 0x1e8) = t91;
        *G<float>(t25 + 0x1ec) = t92;
        *G<float>(t25 + 0x1f0) = t93;
        *G<float>(t25 + 0x1f4) = t94;
        *G<float>(t25 + 0x1f8) = t95;
        *G<float>(t25 + 0x1fc) = t96;
        *G<float>(t25 + 0x200) = t97;
        t98 = *G<float>(t24 + 0x1d0);
        t99 = *G<float>(t24 + 0x1d4);
        t100 = *G<float>(t24 + 0x1d8);
        t101 = *G<float>(t24 + 0x1dc);
        t102 = *G<float>(t24 + 0x1e0);
        t103 = *G<float>(t24 + 0x1e4);
        t104 = *G<float>(t24 + 0x1e8);
        t105 = *G<float>(t24 + 0x1ec);
        *G<float>(t25 + 0x204) = t98;
        *G<float>(t25 + 0x208) = t99;
        *G<float>(t25 + 0x20c) = t100;
        *G<float>(t25 + 0x210) = t101;
        *G<float>(t25 + 0x214) = t102;
        *G<float>(t25 + 0x218) = t103;
        *G<float>(t25 + 0x21c) = t104;
        *G<float>(t25 + 0x220) = t105;
        t106 = *G<float>(t24 + 0x1f0);
        t107 = *G<float>(t24 + 0x1f4);
        t108 = *G<float>(t24 + 0x1f8);
        t109 = *G<float>(t24 + 0x1fc);
        t110 = *G<float>(t24 + 0x200);
        t111 = *G<float>(t24 + 0x204);
        t112 = *G<float>(t24 + 0x208);
        t113 = *G<float>(t24 + 0x20c);
        *G<float>(t25 + 0x224) = t106;
        *G<float>(t25 + 0x228) = t107;
        *G<float>(t25 + 0x22c) = t108;
        *G<float>(t25 + 0x230) = t109;
        *G<float>(t25 + 0x234) = t110;
        *G<float>(t25 + 0x238) = t111;
        *G<float>(t25 + 0x23c) = t112;
        *G<float>(t25 + 0x240) = t113;
        t114 = (u32)sub_2DA1E8(t25 + 0x244, t24 + 0x210);
        t115 = (u32)sub_2DA1E8(t25 + 0x284, t24 + 0x250);
        t116 = *G<float>(t24 + 0x290);
        t117 = *G<float>(t24 + 0x294);
        t118 = *G<float>(t24 + 0x298);
        t119 = *G<float>(t24 + 0x29c);
        t120 = *G<float>(t24 + 0x2a0);
        t121 = *G<float>(t24 + 0x2a4);
        t122 = *G<float>(t24 + 0x2a8);
        t123 = *G<float>(t24 + 0x2ac);
        *G<float>(t25 + 0x2c4) = t116;
        *G<float>(t25 + 0x2c8) = t117;
        *G<float>(t25 + 0x2cc) = t118;
        *G<float>(t25 + 0x2d0) = t119;
        *G<float>(t25 + 0x2d4) = t120;
        *G<float>(t25 + 0x2d8) = t121;
        *G<float>(t25 + 0x2dc) = t122;
        *G<float>(t25 + 0x2e0) = t123;
        t124 = *G<u32>(t24 + 0x2b0);
        t125 = *G<u32>(t24 + 0x2b4);
        t126 = *G<u32>(t24 + 0x2b8);
        t127 = *G<u32>(t24 + 0x2bc);
        *G<u32>(t25 + 0x2e4) = t124;
        *G<u32>(t25 + 0x2e8) = t125;
        *G<u32>(t25 + 0x2ec) = t126;
        *G<u32>(t25 + 0x2f0) = t127;
        t128 = *G<float>(t24 + 0x2c0);
        t129 = *G<float>(t24 + 0x2c4);
        t130 = *G<float>(t24 + 0x2c8);
        t131 = *G<float>(t24 + 0x2cc);
        t132 = *G<float>(t24 + 0x2d0);
        t133 = *G<float>(t24 + 0x2d4);
        t134 = *G<float>(t24 + 0x2d8);
        t135 = *G<float>(t24 + 0x2dc);
        *G<float>(t25 + 0x2f4) = t128;
        *G<float>(t25 + 0x2f8) = t129;
        *G<float>(t25 + 0x2fc) = t130;
        *G<float>(t25 + 0x300) = t131;
        *G<float>(t25 + 0x304) = t132;
        *G<float>(t25 + 0x308) = t133;
        *G<float>(t25 + 0x30c) = t134;
        *G<float>(t25 + 0x310) = t135;
        t136 = *G<u32>(t24 + 0x2e0);
        t137 = *G<u32>(t24 + 0x2e4);
        t138 = *G<u32>(t24 + 0x2e8);
        t139 = *G<u32>(t24 + 0x2ec);
        *G<u32>(t25 + 0x314) = t136;
        *G<u32>(t25 + 0x318) = t137;
        *G<u32>(t25 + 0x31c) = t138;
        *G<u32>(t25 + 0x320) = t139;
        t140 = *G<float>(t24 + 0x2f0);
        t141 = *G<float>(t24 + 0x2f4);
        t142 = *G<float>(t24 + 0x2f8);
        t143 = *G<float>(t24 + 0x2fc);
        t144 = *G<float>(t24 + 0x300);
        t145 = *G<float>(t24 + 0x304);
        t146 = *G<float>(t24 + 0x308);
        t147 = *G<float>(t24 + 0x30c);
        *G<float>(t25 + 0x324) = t140;
        *G<float>(t25 + 0x328) = t141;
        *G<float>(t25 + 0x32c) = t142;
        *G<float>(t25 + 0x330) = t143;
        *G<float>(t25 + 0x334) = t144;
        *G<float>(t25 + 0x338) = t145;
        *G<float>(t25 + 0x33c) = t146;
        *G<float>(t25 + 0x340) = t147;
        t148 = *G<u32>(t24 + 0x310);
        t149 = *G<u32>(t24 + 0x314);
        t150 = *G<u32>(t24 + 0x318);
        t151 = *G<u32>(t24 + 0x31c);
        *G<u32>(t25 + 0x344) = t148;
        *G<u32>(t25 + 0x348) = t149;
        *G<u32>(t25 + 0x34c) = t150;
        *G<u32>(t25 + 0x350) = t151;
        t152 = *G<float>(t24 + 0x320);
        t153 = *G<float>(t24 + 0x324);
        t154 = *G<float>(t24 + 0x328);
        t155 = *G<float>(t24 + 0x32c);
        t156 = *G<float>(t24 + 0x330);
        t157 = *G<float>(t24 + 0x334);
        t158 = *G<float>(t24 + 0x338);
        t159 = *G<float>(t24 + 0x33c);
        *G<float>(t25 + 0x354) = t152;
        *G<float>(t25 + 0x358) = t153;
        *G<float>(t25 + 0x35c) = t154;
        *G<float>(t25 + 0x360) = t155;
        *G<float>(t25 + 0x364) = t156;
        *G<float>(t25 + 0x368) = t157;
        *G<float>(t25 + 0x36c) = t158;
        *G<float>(t25 + 0x370) = t159;
        t160 = *G<u32>(t24 + 0x340);
        t161 = *G<u32>(t24 + 0x344);
        t162 = *G<u32>(t24 + 0x348);
        t163 = *G<u32>(t24 + 0x34c);
        *G<u32>(t25 + 0x374) = t160;
        *G<u32>(t25 + 0x378) = t161;
        *G<u32>(t25 + 0x37c) = t162;
        *G<u32>(t25 + 0x380) = t163;
        *G<u8>(t25 + 0x384) = *G<u8>(t24 + 0x350);
        *G<u8>(t25 + 0x385) = *G<u8>(t24 + 0x351);
        *G<u32>(t25 + 0x388) = *G<u32>(t24 + 0x354);
        *G<u32>(t25 + 0x38c) = *G<u32>(t24 + 0x358);
        t168 = *G<u32>(r6 + 0x60);
        *G<u8>(t168 + 0x2e) = 0;
        r5 = t25 + 0x34;
        r2 = t161;
        r0 = 0;
        r1 = t168;
        r3 = t162;
        r12 = t163;
        r14 = t25 + 0x374;
        f0 = t152;
        f1 = t153;
        f2 = t154;
        f3 = t155;
        f4 = t156;
        f5 = t157;
        f6 = t158;
        f7 = t159;
        r4 = t24;
    }
    if (r11 == 0) goto L_1e4aa8;
    t169 = *G<u32>(r6 + 0x60);
    fl_1e49fca = r7;
    fl_1e49fcb = 2;
    r0 = t169 + 0x34;
    if (r7 == 2) goto L_1e4be8;
    t170 = *G<float>(r0 + 0x110);
    t171 = *G<float>(r0 + 0x114);
    t172 = *G<float>(r0 + 0x118);
    t173 = *G<float>(r0 + 0x11c);
    t174 = *G<float>(r0 + 0x120);
    t175 = *G<float>(r0 + 0x124);
    t176 = *G<float>(r0 + 0x128);
    t177 = *G<float>(r0 + 0x12c);
    *G<float>(r8 + 0x1a8) = t170;
    *G<float>(r8 + 0x1ac) = t171;
    *G<float>(r8 + 0x1b0) = t172;
    *G<float>(r8 + 0x1b4) = t173;
    *G<float>(r8 + 0x1b8) = t174;
    *G<float>(r8 + 0x1bc) = t175;
    *G<float>(r8 + 0x1c0) = t176;
    *G<float>(r8 + 0x1c4) = t177;
    t178 = *G<float>(r0 + 0x130);
    t179 = *G<float>(r0 + 0x134);
    t180 = *G<float>(r0 + 0x138);
    t181 = *G<float>(r0 + 0x13c);
    t182 = *G<float>(r0 + 0x140);
    t183 = *G<float>(r0 + 0x144);
    t184 = *G<float>(r0 + 0x148);
    t185 = *G<float>(r0 + 0x14c);
    *G<float>(r8 + 0x1c8) = t178;
    *G<float>(r8 + 0x1cc) = t179;
    *G<float>(r8 + 0x1d0) = t180;
    *G<float>(r8 + 0x1d4) = t181;
    *G<float>(r8 + 0x1d8) = t182;
    *G<float>(r8 + 0x1dc) = t183;
    *G<float>(r8 + 0x1e0) = t184;
    *G<float>(r8 + 0x1e4) = t185;
    t186 = *G<float>(r0 + 0x190);
    t187 = *G<float>(r0 + 0x194);
    t188 = *G<float>(r0 + 0x198);
    t189 = *G<float>(r0 + 0x19c);
    t190 = *G<float>(r0 + 0x1a0);
    t191 = *G<float>(r0 + 0x1a4);
    t192 = *G<float>(r0 + 0x1a8);
    t193 = *G<float>(r0 + 0x1ac);
    *G<float>(r8 + 0x1e8) = t186;
    *G<float>(r8 + 0x1ec) = t187;
    *G<float>(r8 + 0x1f0) = t188;
    *G<float>(r8 + 0x1f4) = t189;
    *G<float>(r8 + 0x1f8) = t190;
    *G<float>(r8 + 0x1fc) = t191;
    *G<float>(r8 + 0x200) = t192;
    *G<float>(r8 + 0x204) = t193;
    t194 = *G<float>(r0 + 0x1b0);
    t195 = *G<float>(r0 + 0x1b4);
    t196 = *G<float>(r0 + 0x1b8);
    t197 = *G<float>(r0 + 0x1bc);
    t198 = *G<float>(r0 + 0x1c0);
    t199 = *G<float>(r0 + 0x1c4);
    t200 = *G<float>(r0 + 0x1c8);
    t201 = *G<float>(r0 + 0x1cc);
    *G<float>(r8 + 0x208) = t194;
    *G<float>(r8 + 0x20c) = t195;
    *G<float>(r8 + 0x210) = t196;
    *G<float>(r8 + 0x214) = t197;
    *G<float>(r8 + 0x218) = t198;
    *G<float>(r8 + 0x21c) = t199;
    *G<float>(r8 + 0x220) = t200;
    *G<float>(r8 + 0x224) = t201;
    t202 = *G<float>(r0 + 0x290);
    t203 = *G<float>(r0 + 0x294);
    t204 = *G<float>(r0 + 0x298);
    t205 = *G<float>(r0 + 0x29c);
    t206 = *G<float>(r0 + 0x2a0);
    t207 = *G<float>(r0 + 0x2a4);
    t208 = *G<float>(r0 + 0x2a8);
    t209 = *G<float>(r0 + 0x2ac);
    *G<float>(r8 + 0x148) = t202;
    *G<float>(r8 + 0x14c) = t203;
    *G<float>(r8 + 0x150) = t204;
    *G<float>(r8 + 0x154) = t205;
    *G<float>(r8 + 0x158) = t206;
    *G<float>(r8 + 0x15c) = t207;
    *G<float>(r8 + 0x160) = t208;
    *G<float>(r8 + 0x164) = t209;
    t210 = *G<u32>(r0 + 0x2b0);
    t211 = *G<u32>(r0 + 0x2b4);
    t212 = *G<u32>(r0 + 0x2b8);
    t213 = *G<u32>(r0 + 0x2bc);
    *G<u32>(r8 + 0x168) = t210;
    *G<u32>(r8 + 0x16c) = t211;
    *G<u32>(r8 + 0x170) = t212;
    *G<u32>(r8 + 0x174) = t213;
    t214 = *G<float>(r0 + 0x2f0);
    t215 = *G<float>(r0 + 0x2f4);
    t216 = *G<float>(r0 + 0x2f8);
    t217 = *G<float>(r0 + 0x2fc);
    t218 = *G<float>(r0 + 0x300);
    t219 = *G<float>(r0 + 0x304);
    t220 = *G<float>(r0 + 0x308);
    t221 = *G<float>(r0 + 0x30c);
    *G<float>(r8 + 0x178) = t214;
    *G<float>(r8 + 0x17c) = t215;
    *G<float>(r8 + 0x180) = t216;
    *G<float>(r8 + 0x184) = t217;
    *G<float>(r8 + 0x188) = t218;
    *G<float>(r8 + 0x18c) = t219;
    *G<float>(r8 + 0x190) = t220;
    *G<float>(r8 + 0x194) = t221;
    t222 = *G<u32>(r0 + 0x31c);
    t223 = *G<u32>(r0 + 0x310);
    t224 = *G<u32>(r0 + 0x314);
    t225 = *G<u32>(r0 + 0x318);
    *G<u32>(r8 + 0x1a4) = t222;
    *G<u32>(r8 + 0x198) = t223;
    *G<u32>(r8 + 0x19c) = t224;
    *G<u32>(r8 + 0x1a0) = t225;
    r1 = t223;
    r4 = r8 + 0x168;
    f0 = t214;
    f1 = t215;
    f2 = t216;
    f3 = t217;
    f4 = t218;
    f5 = t219;
    f6 = t220;
    f7 = t221;
    r2 = t224;
    r3 = t225;
    r12 = t213;
    r0 = t222;
    r8 = r8 + 0x198;
L_1e4a94:
    t228 = (u32)sub_2F3D58(0, *G<u32>(r6 + 0x58), 1);
    r2 = 0;
    r0 = t228;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1e4aa8:
    t230 = (u32)sub_1D0D30(*G<u32>(r6 + 0x60) + 0x10, 0, 0);
    t233 = (u32)sub_2EC0FC(0, *G<u32>(r6 + 0x58));
    r0 = t233;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1e4acc:
    t234 = *G<u32>(r10);
    t235 = *G<u8>(t234 + 0xce);
    r0 = t234;
    r1 = t235;
    if (t235 != 0) {
        t236 = (u32)sub_320AB0(r0);
        r0 = t236;
        r1 = 0;
        r14 = 0;
        if (t236 == 0x3c) goto L_1e4b04;
    }
    t238 = (u32)sub_41D790(*G<u32>(0x540914));
    r0 = t238;
    r14 = 0;
    if (t238 == 0) goto L_1e4b88;
L_1e4b04:
    t240 = *G<u32>(*G<u32>(r6 + 0x60) + 8);
    r0 = t240;
    if (t240 == 0) goto L_1e4b88;
    t241 = *G<u32>(r10);
    t242 = *G<u8>(t241 + 0xce);
    t243 = *G<u8>(t241 + 0xcf);
    r0 = t243;
    r1 = ((t242 != 0x1e) ? 1 : ((t242 == 0x1e) ? 2 : t242)) - 1;
    if ((((t242 != 0x1e) ? 1 : ((t242 == 0x1e) ? 2 : t242)) - 1) != t243) goto L_1e4b88;
    t244 = (u32)sub_31C310();
    t245 = *G<u32>(r6 + 0x60);
    r0 = t244;
    r1 = 0x140;
    r2 = 0xf0;
    r3 = r9;
    r14 = 0;
    r5 = ((r7 != 1) ? 0 : ((r7 == 1) ? 1 : r5));
    r4 = t245;
    if (r9 == 0) goto L_1e4c74;
L_1e4b60:
    t247 = (u32)sub_31C218(*G<u32>((r4 + (r5 << 2)) + 8), r1, r2, r3);
    *G<u8>(r4 + 0x2f) = r5 + 1;
    r0 = r5 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 != 1) {
        t248 = *G<u32>(r6 + 0x60);
        *G<u8>(t248 + 0x2c) = 0;
        r1 = t248;
        r0 = 0;
    }
L_1e4b88:
    r0 = 1;
L_1e4b8c:
    return r0;
L_1e4b94:
    t249 = *G<u32>(r10);
    t250 = *G<u8>(t249 + 0xce);
    t251 = *G<u8>(t249 + 0xcf);
    if ((((t250 != 0x1e) ? 1 : ((t250 == 0x1e) ? 2 : t250)) - 1) == t251) { t252 = *G<u8>(r0 + 0x31); }
    t253 = (((((t250 != 0x1e) ? 1 : ((t250 == 0x1e) ? 2 : t250)) - 1) == t251) ? t252 : t251);
    t254 = ((((t250 != 0x1e) ? 1 : ((t250 == 0x1e) ? 2 : t250)) - 1) == t251) && (t253 == 0);
    r1 = t253;
    r2 = ((t250 != 0x1e) ? 1 : ((t250 == 0x1e) ? 2 : t250)) - 1;
    if (t254 != 0) goto L_1e4774;
    t255 = (u32)sub_1E564C(r0, r9, r7);
    *G<u8>(*G<u32>(r6 + 0x60) + 0x2c) = 1;
    *G<u8>(*G<u32>(r6 + 0x60) + 0x2d) = 1;
    return 1;
L_1e4be8:
    t258 = *G<float>(r0 + 0x150);
    t259 = *G<float>(r0 + 0x154);
    t260 = *G<float>(r0 + 0x158);
    t261 = *G<float>(r0 + 0x15c);
    t262 = *G<float>(r0 + 0x160);
    t263 = *G<float>(r0 + 0x164);
    t264 = *G<float>(r0 + 0x168);
    t265 = *G<float>(r0 + 0x16c);
    *G<float>(r8 + 0x1a8) = t258;
    *G<float>(r8 + 0x1ac) = t259;
    *G<float>(r8 + 0x1b0) = t260;
    *G<float>(r8 + 0x1b4) = t261;
    *G<float>(r8 + 0x1b8) = t262;
    *G<float>(r8 + 0x1bc) = t263;
    *G<float>(r8 + 0x1c0) = t264;
    *G<float>(r8 + 0x1c4) = t265;
    t266 = *G<float>(r0 + 0x170);
    t267 = *G<float>(r0 + 0x174);
    t268 = *G<float>(r0 + 0x178);
    t269 = *G<float>(r0 + 0x17c);
    t270 = *G<float>(r0 + 0x180);
    t271 = *G<float>(r0 + 0x184);
    t272 = *G<float>(r0 + 0x188);
    t273 = *G<float>(r0 + 0x18c);
    *G<float>(r8 + 0x1c8) = t266;
    *G<float>(r8 + 0x1cc) = t267;
    *G<float>(r8 + 0x1d0) = t268;
    *G<float>(r8 + 0x1d4) = t269;
    *G<float>(r8 + 0x1d8) = t270;
    *G<float>(r8 + 0x1dc) = t271;
    *G<float>(r8 + 0x1e0) = t272;
    *G<float>(r8 + 0x1e4) = t273;
    t274 = *G<float>(r0 + 0x1d0);
    t275 = *G<float>(r0 + 0x1d4);
    t276 = *G<float>(r0 + 0x1d8);
    t277 = *G<float>(r0 + 0x1dc);
    t278 = *G<float>(r0 + 0x1e0);
    t279 = *G<float>(r0 + 0x1e4);
    t280 = *G<float>(r0 + 0x1e8);
    t281 = *G<float>(r0 + 0x1ec);
    *G<float>(r8 + 0x1e8) = t274;
    *G<float>(r8 + 0x1ec) = t275;
    *G<float>(r8 + 0x1f0) = t276;
    *G<float>(r8 + 0x1f4) = t277;
    *G<float>(r8 + 0x1f8) = t278;
    *G<float>(r8 + 0x1fc) = t279;
    *G<float>(r8 + 0x200) = t280;
    *G<float>(r8 + 0x204) = t281;
    t282 = *G<float>(r0 + 0x1f0);
    t283 = *G<float>(r0 + 0x1f4);
    t284 = *G<float>(r0 + 0x1f8);
    t285 = *G<float>(r0 + 0x1fc);
    t286 = *G<float>(r0 + 0x200);
    t287 = *G<float>(r0 + 0x204);
    t288 = *G<float>(r0 + 0x208);
    t289 = *G<float>(r0 + 0x20c);
    *G<float>(r8 + 0x208) = t282;
    *G<float>(r8 + 0x20c) = t283;
    *G<float>(r8 + 0x210) = t284;
    *G<float>(r8 + 0x214) = t285;
    *G<float>(r8 + 0x218) = t286;
    *G<float>(r8 + 0x21c) = t287;
    *G<float>(r8 + 0x220) = t288;
    *G<float>(r8 + 0x224) = t289;
    t290 = *G<float>(r0 + 0x2c0);
    t291 = *G<float>(r0 + 0x2c4);
    t292 = *G<float>(r0 + 0x2c8);
    t293 = *G<float>(r0 + 0x2cc);
    t294 = *G<float>(r0 + 0x2d0);
    t295 = *G<float>(r0 + 0x2d4);
    t296 = *G<float>(r0 + 0x2d8);
    t297 = *G<float>(r0 + 0x2dc);
    *G<float>(r8 + 0x148) = t290;
    *G<float>(r8 + 0x14c) = t291;
    *G<float>(r8 + 0x150) = t292;
    *G<float>(r8 + 0x154) = t293;
    *G<float>(r8 + 0x158) = t294;
    *G<float>(r8 + 0x15c) = t295;
    *G<float>(r8 + 0x160) = t296;
    *G<float>(r8 + 0x164) = t297;
    t298 = *G<u32>(r0 + 0x2e0);
    t299 = *G<u32>(r0 + 0x2e4);
    t300 = *G<u32>(r0 + 0x2e8);
    t301 = *G<u32>(r0 + 0x2ec);
    *G<u32>(r8 + 0x168) = t298;
    *G<u32>(r8 + 0x16c) = t299;
    *G<u32>(r8 + 0x170) = t300;
    *G<u32>(r8 + 0x174) = t301;
    t302 = *G<float>(r0 + 0x320);
    t303 = *G<float>(r0 + 0x324);
    t304 = *G<float>(r0 + 0x328);
    t305 = *G<float>(r0 + 0x32c);
    t306 = *G<float>(r0 + 0x330);
    t307 = *G<float>(r0 + 0x334);
    t308 = *G<float>(r0 + 0x338);
    t309 = *G<float>(r0 + 0x33c);
    *G<float>(r8 + 0x178) = t302;
    *G<float>(r8 + 0x17c) = t303;
    *G<float>(r8 + 0x180) = t304;
    *G<float>(r8 + 0x184) = t305;
    *G<float>(r8 + 0x188) = t306;
    *G<float>(r8 + 0x18c) = t307;
    *G<float>(r8 + 0x190) = t308;
    *G<float>(r8 + 0x194) = t309;
    t310 = *G<u32>(r0 + 0x34c);
    t311 = *G<u32>(r0 + 0x340);
    t312 = *G<u32>(r0 + 0x344);
    t313 = *G<u32>(r0 + 0x348);
    *G<u32>(r8 + 0x1a4) = t310;
    *G<u32>(r8 + 0x198) = t311;
    *G<u32>(r8 + 0x19c) = t312;
    *G<u32>(r8 + 0x1a0) = t313;
    r1 = t311;
    r4 = r8 + 0x168;
    f0 = t302;
    f1 = t303;
    f2 = t304;
    f3 = t305;
    f4 = t306;
    f5 = t307;
    f6 = t308;
    f7 = t309;
    r2 = t312;
    r3 = t313;
    r12 = t301;
    r0 = t310;
    r8 = r8 + 0x198;
    goto L_1e4a94;
L_1e4c74:
    t314 = *G<u32>(r10);
    t315 = *G<u8>(t314 + 0xcc);
    r0 = t314;
    r1 = 0x190;
    r2 = t315;
    if (t315 == 0) goto L_1e4c90;
L_1e4c88:
    r2 = 0xf0;
    goto L_1e4b60;
L_1e4c90:
    t316 = *G<u32>(r0 + 4);
    r0 = (t316 & 4) >> 2;
    r2 = ((((t316 & 4) >> 2) != 0) ? 0x1e0 : r2);
    if (((t316 & 4) >> 2) != 0) goto L_1e4b60;
    goto L_1e4c88;
}

// 0x1e4cb4: machine-generated draft
// not decompiled yet: sub_1E2D68, sub_1E4FA0, sub_20F07C, sub_21B2BC, sub_2EC0FC, sub_2F3644, sub_2F3C9C, sub_320AB0, sub_3FA9E0, sub_3FA9EC
GFUNC(0x1e4cb4, u32, sub_1E4CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t34{}, t36{}, t37{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t67{}, t68{}, t7{}, t71{}, t72{}, t74{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t84{}, t9{};
    float t17{}, t18{};
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u8>(t1 + 0x32);
    r4 = r0;
    r7 = 1;
    f16 = f0;
    r1 = t2;
    r0 = t1;
    if (t2 != 0) {
        *G<u8>(r0 + 0x32) = (r1 - 1) & 0xff;
        t3 = *G<u32>(r4 + 0x60);
        if (((r1 - 1) & 0xff) == 0) { *G<u8>(t3 + 0x31) = r7; }
        r1 = (r1 - 1) & 0xff;
        r0 = t3;
    }
    t4 = *G<u32>(r4 + 0x60);
    t5 = *G<u8>(t4 + 0x2f);
    t6 = *G<u32>(0x540af8);
    if (t5 == 0) { *G<u8>(t4 + 0x30) = 0; }
    r1 = t4;
    r6 = 0x540af8;
    r8 = 0;
    r2 = t5;
    r0 = t6;
    if (t5 != 0) {
        if (r2 != 1) {
            if (r2 == 2) { t7 = *G<u8>(r0 + 0xcc); }
            if (r2 == 2) { *G<u8>(r1 + 0x30) = ((r2 == 2) ? t7 : r2); }
            r2 = ((r2 == 2) ? t7 : r2);
        } else {
            t8 = *G<u8>(r4 + 6);
            if (t8 != 0) { *G<u8>(r1 + 0x30) = r7; }
            r2 = t8;
            if (t8 == 0) {
                t9 = *G<u8>(r0 + 0xcc);
                *G<u8>(r1 + 0x30) = ((t9 != 0) ? 0 : ((t9 == 0) ? 1 : t9));
                r2 = ((t9 != 0) ? 0 : ((t9 == 0) ? 1 : t9));
            }
        }
    }
    t10 = *G<u32>(r4 + 0x60);
    t11 = *G<u8>(t10 + 0x31);
    if (t11 != 0) { t12 = *G<u8>(t10 + 0x30); }
    if ((t11 != 0) && (((t11 != 0) ? t12 : t11) != 0)) { t13 = *G<u8>(r0 + 0xcc); }
    t14 = (((t11 != 0) && (((t11 != 0) ? t12 : t11) != 0)) ? t13 : ((t11 != 0) ? t12 : t11));
    t15 = (((t11 != 0) && (((t11 != 0) ? t12 : t11) != 0)) ? (t14 == 0) : ((t11 == 0) || (((t11 != 0) ? t12 : t11) == 0)));
    r1 = t10;
    r2 = t14;
    if (t15 == 0) {
        t16 = *G<u32>(r4 + 0x54);
        t17 = *G<float>(r1 + 0x390);
        t18 = *G<float>(t16 + 0x168);
        r2 = f2u(fabsf((t18 - t17)));
        f1 = fabsf((t18 - t17));
        r3 = 0x3a83126f;
        f0 = t18;
        if ((s32)f2u(fabsf((t18 - t17))) > (s32)0x3a83126f) {
            *G<float>(r1 + 0x390) = f0;
            t19 = *G<u32>(r4 + 0x60);
            *G<u8>(t19 + 0x30) = r8;
            r1 = t19;
        }
    }
    t20 = *G<u8>(r0 + 0xce);
    r1 = t20;
    r5 = 0x540ae0;
    if (t20 != 0) {
        t21 = (u32)sub_320AB0(r0);
        r0 = t21;
        r1 = 0;
        r14 = 0;
        if (t21 == 0x3c) {
            t22 = *G<u32>(r4 + 0x60);
            t23 = *G<u32>(t22 + 8);
            r0 = t22;
            r1 = t23;
            if (t23 != 0) {
                t24 = *G<u8>(r0 + 0x30);
                r1 = t24;
                if (t24 != 0) {
                    t25 = *G<u8>(r0 + 0x31);
                    r1 = t25;
                    if (t25 != 0) goto L_1e4f88;
                    t26 = *G<u32>(r6);
                    t27 = *G<u8>(t26 + 0xcf);
                    r1 = t26;
                    r2 = t27;
                    if (t27 != 0) goto L_1e4f88;
                    t28 = *G<u8>(r1 + 0xce);
                    r1 = ((t28 == 0x1e) ? 2 : ((t28 != 0x1e) ? 1 : t28));
                    f0 = (float)((t28 == 0x1e) ? 2 : ((t28 != 0x1e) ? 1 : t28));
                    f16 = (float)((t28 == 0x1e) ? 2 : ((t28 != 0x1e) ? 1 : t28)) * f16;
                } else {
                    t30 = *G<u8>(*G<u32>(r6) + 0xcf);
                    r1 = t30;
                    if (t30 != 0) goto L_1e4e3c;
                }
                t31 = *G<u8>(r0 + 0x2c);
                r1 = t31;
                if (t31 != 0) {
                    *G<u8>(r0 + 0x2c) = r8;
                    t34 = (u32)sub_2EC0FC(0, *G<u32>(r4 + 0x58));
                    r1 = 0;
                    r0 = t34;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            L_1e4e3c:
                t36 = *G<u8>(*G<u32>(r4 + 0x60) + 0x32);
                r0 = t36;
                if (t36 != 0) {
                    t37 = (u32)sub_2F3644(r4, 0, r2, r3, 0.0f, f1);
                    t40 = (u32)sub_3FA9EC(0, *G<u32>(r4 + 0x58), 0, 0, 0.0f);
                    t41 = *G<u8>(r4 + 0x43);
                    t43 = (u32)sub_1E2D68(*G<u32>(r5), t41, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    r0 = t43;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_1e4f60;
                }
                t44 = (u32)sub_2F3644(r4, 0, r2, r3, f16, f1);
                t45 = *G<u32>(r4 + 0x60);
                t46 = *G<u8>(t45 + 0x30);
                r0 = t45;
                r1 = t46;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t46 != 0) {
                    t48 = *G<u8>(*G<u32>(r6) + 0xce);
                    r1 = t48;
                    if (t48 != 0x1e) goto L_1e4f88;
                }
                t49 = (u32)(s32)*G<s8>(r0 + 0x31);
                t52 = (u32)sub_20F07C(0, *G<u32>(r4 + 0x58), t49, r3, f0);
                t53 = *G<u8>(r4 + 0x43);
                t55 = (u32)sub_1E2D68(*G<u32>(r5), t53, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t56 = *G<u32>(r4 + 0x60);
                t57 = *G<u8>(t56 + 0x2e);
                r2 = 0;
                r1 = t57;
                r0 = t56;
                r3 = 0;
                r14 = 0;
                if (t57 != 0) goto L_1e4f60;
                t58 = (u32)(s32)*G<s8>(r0 + 0x31);
                t59 = *G<u32>(r4 + 0x58);
                t61 = (u32)sub_2F3C9C(*G<u32>(r5), t59, t58, 0, f0);
                t62 = *G<u32>(r4 + 0x60);
                *G<u8>(t62 + 0x2e) = r7;
                r2 = 0;
                r1 = 0;
                r0 = t62;
                r3 = 0;
                r14 = 0;
                goto L_1e4f60;
            }
        }
    }
    t63 = *G<u32>(r4 + 0x60);
    t64 = *G<u8>(t63 + 0x2c);
    r0 = t63;
    r1 = t64;
    if (t64 != 0) {
        *G<u8>(r0 + 0x2c) = r8;
        t67 = (u32)sub_2EC0FC(0, *G<u32>(r4 + 0x58));
        r1 = 0;
        r0 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t68 = (u32)sub_2F3644(r4, 0, r2, r3, f16, f1);
    t71 = (u32)sub_20F07C(0, *G<u32>(r4 + 0x58), 0, 0, 0.0f);
    t72 = *G<u8>(r4 + 0x43);
    t74 = (u32)sub_1E2D68(*G<u32>(r5), t72, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t76 = *G<u8>(*G<u32>(r4 + 0x60) + 0x2e);
    r0 = t76;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) {
        t77 = *G<u32>(r4 + 0x58);
        t79 = (u32)sub_2F3C9C(*G<u32>(r5), t77, 0, 0, f0);
        t80 = *G<u32>(r4 + 0x60);
        *G<u8>(t80 + 0x2e) = r7;
        r1 = 0;
        r0 = t80;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1e4f60:
    t81 = (u32)sub_1E4FA0(r4);
    t84 = (u32)sub_21B2BC(0, *G<u32>(r4 + 0x58), 0, 0, 0.0f);
    return sub_3FA9E0(0, *G<u32>(r4 + 0x58), 0, 0, 0.0f);
L_1e4f88:
    return r0;
}

// 0x1e4fa0: machine-generated draft
// not decompiled yet: sub_2F3740, sub_2F385C, sub_31CA70
GFUNC(0x1e4fa0, u32, sub_1E4FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t102{}, t103{}, t13{}, t136{}, t139{}, t14{}, t147{}, t15{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float sv_1e51a8_f17{}, t100{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t89{};
    const Frame fr(336);   // 336 bytes of locals
    t1 = *G<u8>(r0 + 6);
    t2 = *G<u32>(r0 + 0x54);
    r6 = r0;
    r7 = t1;
    r4 = t2;
    if (t1 == 0) goto L_1e5028;
    r2 = 0;
    r3 = ((r7 == 1) ? 1 : 0);
L_1e4fd0:
    t3 = *G<u32>(r6 + 0x58);
    t4 = *G<u32>(t3 + 0x24);
    r0 = t3;
    r5 = t4;
    if (t4 == 0) goto L_1e55b0;
    t5 = (u32)sub_2F385C(r4, r7, r2, r3);
    t6 = *G<u8>(r6 + 0x42);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_1e505c;
    t7 = *G<u32>(r5 + 0x260);
    t10 = vcall(t7, 4, *G<u32>(*G<u32>(t7) + 0x10), r2, r3);
    *G<u32>(t10 + 4) = *G<u32>(r4 + 0x14);
    *G<u32>(t10 + 8) = *G<u32>(r4 + 0x18);
    t13 = *G<u8>(r4 + 2);
    r0 = t10;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) goto L_1e5054;
    goto L_1e503c;
L_1e5028:
    t14 = *G<u32>(0x540af8);
    t15 = (u32)(s32)*G<s8>(t14 + 0xd1);
    r0 = t14;
    r3 = 0;
    r2 = t15;
    goto L_1e4fd0;
L_1e503c:
    t16 = *G<u32>(r4 + 8);
    *G<u32>(r0 + 0xc) = t16;
    t17 = *G<float>(r4 + 4);
    *G<float>(r0 + 0x10) = t17 * 0.01745329238474369f;
    r1 = t16;
    f0 = t17 * 0.01745329238474369f;
    f1 = t17;
L_1e5054:
    *G<u8>(r6 + 0x42) = 0;
    r0 = 0;
L_1e505c:
    if (r7 == 0) goto L_1e5470;
    t18 = *G<float>(r4 + 0x40);
    t19 = *G<float>(r4 + 0x44);
    t20 = *G<float>(r4 + 0x48);
    t21 = *G<float>(r4 + 0x4c);
    t22 = *G<float>(r4 + 0x50);
    t23 = *G<float>(r4 + 0x54);
    t24 = *G<float>(r4 + 0x58);
    t25 = *G<float>(r4 + 0x5c);
    *G<float>(r5 + 0x1a8) = t18;
    *G<float>(r5 + 0x1ac) = t19;
    *G<float>(r5 + 0x1b0) = t20;
    *G<float>(r5 + 0x1b4) = t21;
    *G<float>(r5 + 0x1b8) = t22;
    *G<float>(r5 + 0x1bc) = t23;
    *G<float>(r5 + 0x1c0) = t24;
    *G<float>(r5 + 0x1c4) = t25;
    t26 = *G<float>(r4 + 0x60);
    t27 = *G<float>(r4 + 0x64);
    t28 = *G<float>(r4 + 0x68);
    t29 = *G<float>(r4 + 0x6c);
    t30 = *G<float>(r4 + 0x70);
    t31 = *G<float>(r4 + 0x74);
    t32 = *G<float>(r4 + 0x78);
    t33 = *G<float>(r4 + 0x7c);
    *G<float>(r5 + 0x1c8) = t26;
    *G<float>(r5 + 0x1cc) = t27;
    *G<float>(r5 + 0x1d0) = t28;
    *G<float>(r5 + 0x1d4) = t29;
    *G<float>(r5 + 0x1d8) = t30;
    *G<float>(r5 + 0x1dc) = t31;
    *G<float>(r5 + 0x1e0) = t32;
    *G<float>(r5 + 0x1e4) = t33;
    t34 = *G<float>(r4 + 0x54);
    t35 = *G<float>(r4 + 0x68);
    t36 = *G<float>(r4 + 0x50);
    t37 = *G<float>(r4 + 0x6c);
    t38 = *G<float>(r4 + 0x58);
    t39 = *G<float>(r4 + 0x7c);
    t40 = *G<float>(r4 + 0x5c);
    t41 = *G<float>(r4 + 0x60);
    t42 = *G<float>(r4 + 0x64);
    t43 = *G<float>(r4 + 0x4c);
    t44 = *G<float>(r4 + 0x70);
    t45 = *G<float>(r4 + 0x74);
    t46 = *G<float>(r4 + 0x78);
    t47 = *G<float>(r4 + 0x40);
    t48 = *G<float>(r4 + 0x44);
    t49 = *G<float>(r4 + 0x48);
    *G<float>(fr + 0x14) = t34 * t35;
    *G<float>(fr + 0x10) = t36 * t37;
    *G<float>(fr + 0xc) = t34 * t37;
    *G<float>(fr + 8) = t36 * t35;
    *G<float>(fr + 0xac) = t40 * t35;
    *G<float>(fr + 4) = t40 * t41;
    *G<float>(fr + 0) = t34 * t41;
    *G<float>(fr + 0xb4) = t34 * t41;
    *G<float>(fr + 0xb8) = t38 * t42;
    t50 = *G<float>(fr + 0x10);
    t51 = ((((t34 * t35) * t39) + (t38 * t37) * t45) + (t40 * t42) * t46) * t47;
    t52 = *G<float>(fr + 0xb4);
    t53 = *G<float>(fr + 0x14);
    t54 = t51 + t48 * ((((t36 * t37) * t46) + (t38 * t41) * t39) + (t40 * t35) * t44);
    t55 = t54 + t49 * ((((t36 * t42) * t39) + (t34 * t37) * t44) + (t40 * t41) * t45);
    t56 = t55 + t43 * ((((t36 * t35) * t45) + (t34 * t41) * t46) + (t38 * t42) * t44);
    t57 = t56 - t47 * ((((t34 * t37) * t46) + (t38 * t42) * t39) + (t40 * t35) * t45);
    t58 = t57 - t48 * ((((t36 * t35) * t39) + (t38 * t37) * t44) + (t40 * t41) * t46);
    t59 = (t58 - t49 * (((t50 * t45) + t52 * t39) + (t40 * t42) * t44)) - t43 * ((((t36 * t42) * t46) + t53 * t44) + (t38 * t41) * t45);
    r0 = fr + 0xb4;
    r1 = r4 + 0x70;
    f0 = t53;
    f1 = t44;
    f2 = t45;
    f3 = t46;
    f4 = t47;
    f5 = t48;
    f6 = t49;
    f7 = t36;
    f26 = 0.0f;
    f10 = t34;
    f31 = t35;
    f13 = t37;
    f22 = (((t34 * t35) * t39) + (t38 * t37) * t45) + (t40 * t42) * t46;
    f8 = t38;
    f21 = t39;
    f11 = t40;
    f29 = t41;
    f12 = t42;
    f9 = t43;
    f28 = ((t50 * t45) + t52 * t39) + (t40 * t42) * t44;
    f18 = t38 * t37;
    f23 = (((t36 * t37) * t46) + (t38 * t41) * t39) + (t40 * t35) * t44;
    f14 = (((t36 * t35) * t39) + (t38 * t37) * t44) + (t40 * t41) * t46;
    f16 = t52;
    f19 = t40 * t42;
    f25 = (((t36 * t35) * t45) + (t34 * t41) * t46) + (t38 * t42) * t44;
    f20 = t38 * t41;
    f30 = (((t36 * t42) * t46) + t53 * t44) + (t38 * t41) * t45;
    f15 = t40 * t41;
    f17 = t59;
    f27 = (((t34 * t37) * t46) + (t38 * t42) * t39) + (t40 * t35) * t45;
    f24 = (((t36 * t42) * t39) + (t34 * t37) * t44) + (t40 * t41) * t45;
    if (t59 != 0.0f) {
        *G<float>(fr + 0x1c) = (f11 * f2) - f10 * f21;
        *G<float>(fr + 0x10) = (f31 * f21) - f13 * f3;
        *G<float>(fr + 0xa8) = (f12 * f21) - f13 * f2;
        t60 = *G<float>(fr + 0xa8);
        t61 = ((f4 * ((f31 * f21) - f13 * f3)) - f6 * ((f29 * f21) - f13 * f1)) - f9 * ((f31 * f1) - f29 * f3);
        *G<float>(fr + 0x6c) = t61;
        t62 = *G<float>(fr + 0x1c);
        t64 = ((f5 * ((f29 * f21) - f13 * f1)) + f9 * ((f12 * f1) - f29 * f2)) - f4 * *G<float>(fr + 0xa8);
        t65 = *G<float>(fr + 0xb8);
        t66 = ((f6 * ((f7 * f21) - f11 * f1)) + f9 * ((f8 * f1) - f7 * f3)) - f4 * ((f8 * f21) - f11 * f3);
        t67 = ((f5 * ((f8 * f21) - f11 * f3)) + f6 * t62) + f9 * ((f10 * f3) - f8 * f2);
        t68 = -(f6 * ((f7 * f2) - f10 * f1)) - f4 * ((f10 * f3) - f8 * f2);
        t69 = ((f9 * ((f7 * f2) - f10 * f1)) - f4 * t62) - f5 * ((f7 * f21) - f11 * f1);
        t70 = ((f7 * t60) - f10 * ((f29 * f21) - f13 * f1)) - f11 * ((f12 * f1) - f29 * f2);
        t71 = ((f7 * ((f31 * f2) - f12 * f3)) - f10 * ((f31 * f1) - f29 * f3)) + f8 * ((f12 * f1) - f29 * f2);
        t72 = *G<float>(fr + 0xac);
        t73 = *G<float>(fr + 4);
        t74 = *G<float>(fr + 0x10);
        t75 = *G<float>(fr + 0);
        t76 = ((f8 * ((f29 * f21) - f13 * f1)) + f11 * ((f31 * f1) - f29 * f3)) - f7 * t74;
        t77 = ((f10 * ((f31 * f21) - f13 * f3)) - f8 * ((f12 * f21) - f13 * f2)) - f11 * ((f31 * f2) - f12 * f3);
        t78 = *G<float>(fr + 0xc);
        t79 = ((f6 * ((f12 * f21) - f13 * f2)) + f9 * ((f31 * f2) - f12 * f3)) - f5 * t74;
        t80 = *G<float>(fr + 8);
        t81 = *G<float>(fr + 0x6c);
        t82 = ((f5 * ((f31 * f1) - f29 * f3)) - f6 * ((f12 * f1) - f29 * f2)) - f4 * ((f31 * f2) - f12 * f3);
        t83 = ((f5 * (t72 - f8 * f13)) + f6 * (t78 - f11 * f12)) + f9 * (t65 - f10 * f31);
        *G<float>(fr + 0xbc) = t81 * (1.0f / f17);
        t84 = ((f6 * (t73 - f7 * f13)) + f9 * (t80 - f8 * f29)) - f4 * (t72 - f8 * f13);
        *G<float>(fr + 0xd0) = t66 * (1.0f / f17);
        t85 = ((f9 * (t75 - f7 * f12)) - f4 * (t78 - f11 * f12)) - f5 * (t73 - f7 * f13);
        *G<float>(fr + 0xd8) = t69 * (1.0f / f17);
        t86 = (-(f6 * (t75 - f7 * f12)) - f4 * (t65 - f10 * f31)) - f5 * (t80 - f8 * f29);
        *G<float>(fr + 0xc0) = t77 * (1.0f / f17);
        *G<float>(fr + 0xcc) = t79 * (1.0f / f17);
        *G<float>(fr + 0xe0) = t76 * (1.0f / f17);
        *G<float>(fr + 0xe8) = t70 * (1.0f / f17);
        *G<float>(fr + 0xf0) = t71 * (1.0f / f17);
        *G<float>(fr + 0xd4) = t82 * (1.0f / f17);
        *G<float>(fr + 0xf8) = (t68 - f5 * ((f8 * f1) - f7 * f3)) * (1.0f / f17);
        *G<float>(fr + 0xdc) = t83 * (1.0f / f17);
        *G<float>(fr + 0xe4) = t84 * (1.0f / f17);
        *G<float>(fr + 0xec) = t85 * (1.0f / f17);
        *G<float>(fr + 0xf4) = t86 * (1.0f / f17);
        *G<float>(fr + 0xc4) = t64 * (1.0f / f17);
        *G<float>(fr + 0xc8) = t67 * (1.0f / f17);
        f24 = t71 * (1.0f / f17);
        f23 = t70 * (1.0f / f17);
        f22 = t76 * (1.0f / f17);
        f26 = t64;
        f16 = t66 * (1.0f / f17);
        f18 = t64 * (1.0f / f17);
        f30 = (f31 * f2) - f12 * f3;
        f15 = t83;
        f20 = t81 * (1.0f / f17);
        f14 = t72 - f8 * f13;
        f21 = t69 * (1.0f / f17);
        f19 = t67 * (1.0f / f17);
        f0 = t86 * (1.0f / f17);
        f1 = t85 * (1.0f / f17);
        f27 = t71;
        f28 = t82;
        f25 = t82 * (1.0f / f17);
        f10 = t77 * (1.0f / f17);
        r0 = fr + 0xc4;
        f3 = t84 * (1.0f / f17);
        f2 = t83 * (1.0f / f17);
        sv_1e51a8_f17 = t73 - f7 * f13;
        f13 = t79 * (1.0f / f17);
        f7 = t78 - f11 * f12;
        f11 = t80 - f8 * f29;
        f12 = t86;
        f17 = sv_1e51a8_f17;
        f8 = t84;
    }
    *G<float>(r5 + 0x1e8) = *G<float>(fr + 0xc0);
    *G<float>(r5 + 0x1ec) = *G<float>(fr + 0xcc);
    t89 = *G<float>(fr + 0xc8);
    *G<float>(r5 + 0x1f0) = t89;
    f0 = t89;
    goto L_1e53f8;
L_1e53f8:
    *G<u32>(r5 + 0x1f4) = *G<u32>(fr + 0xdc);
    *G<float>(r5 + 0x1f8) = *G<float>(fr + 0xe0);
    *G<float>(r5 + 0x1fc) = *G<float>(fr + 0xbc);
    *G<float>(r5 + 0x200) = *G<float>(fr + 0xd0);
    *G<u32>(r5 + 0x204) = *G<u32>(fr + 0xe4);
    *G<float>(r5 + 0x208) = *G<float>(fr + 0xe8);
    *G<float>(r5 + 0x20c) = *G<float>(fr + 0xc4);
    *G<float>(r5 + 0x210) = *G<float>(fr + 0xd8);
    *G<u32>(r5 + 0x214) = *G<u32>(fr + 0xec);
    *G<float>(r5 + 0x218) = *G<float>(fr + 0xf0);
    t100 = *G<float>(fr + 0xd4);
    *G<float>(r5 + 0x21c) = t100;
    *G<u32>(r5 + 0x220) = *G<u32>(fr + 0xf8);
    t102 = *G<u32>(fr + 0xf4);
    *G<u32>(r5 + 0x224) = t102;
    r0 = t102;
    f0 = t100;
L_1e5460:
    t103 = *G<u8>(r4 + 2);
    r0 = t103;
    if (t103 != 0) goto L_1e5568;
    goto L_1e54b4;
L_1e5470:
    t104 = *G<float>(r4 + 0x210);
    t105 = *G<float>(r4 + 0x214);
    t106 = *G<float>(r4 + 0x218);
    t107 = *G<float>(r4 + 0x21c);
    t108 = *G<float>(r4 + 0x220);
    t109 = *G<float>(r4 + 0x224);
    t110 = *G<float>(r4 + 0x228);
    t111 = *G<float>(r4 + 0x22c);
    *G<float>(r5 + 0x1a8) = t104;
    *G<float>(r5 + 0x1ac) = t105;
    *G<float>(r5 + 0x1b0) = t106;
    *G<float>(r5 + 0x1b4) = t107;
    *G<float>(r5 + 0x1b8) = t108;
    *G<float>(r5 + 0x1bc) = t109;
    *G<float>(r5 + 0x1c0) = t110;
    *G<float>(r5 + 0x1c4) = t111;
    t112 = *G<float>(r4 + 0x230);
    t113 = *G<float>(r4 + 0x234);
    t114 = *G<float>(r4 + 0x238);
    t115 = *G<float>(r4 + 0x23c);
    t116 = *G<float>(r4 + 0x240);
    t117 = *G<float>(r4 + 0x244);
    t118 = *G<float>(r4 + 0x248);
    t119 = *G<float>(r4 + 0x24c);
    *G<float>(r5 + 0x1c8) = t112;
    *G<float>(r5 + 0x1cc) = t113;
    *G<float>(r5 + 0x1d0) = t114;
    *G<float>(r5 + 0x1d4) = t115;
    *G<float>(r5 + 0x1d8) = t116;
    *G<float>(r5 + 0x1dc) = t117;
    *G<float>(r5 + 0x1e0) = t118;
    *G<float>(r5 + 0x1e4) = t119;
    t120 = *G<float>(r4 + 0x250);
    t121 = *G<float>(r4 + 0x254);
    t122 = *G<float>(r4 + 0x258);
    t123 = *G<float>(r4 + 0x25c);
    t124 = *G<float>(r4 + 0x260);
    t125 = *G<float>(r4 + 0x264);
    t126 = *G<float>(r4 + 0x268);
    t127 = *G<float>(r4 + 0x26c);
    *G<float>(r5 + 0x1e8) = t120;
    *G<float>(r5 + 0x1ec) = t121;
    *G<float>(r5 + 0x1f0) = t122;
    *G<float>(r5 + 0x1f4) = t123;
    *G<float>(r5 + 0x1f8) = t124;
    *G<float>(r5 + 0x1fc) = t125;
    *G<float>(r5 + 0x200) = t126;
    *G<float>(r5 + 0x204) = t127;
    t128 = *G<float>(r4 + 0x270);
    t129 = *G<float>(r4 + 0x274);
    t130 = *G<float>(r4 + 0x278);
    t131 = *G<float>(r4 + 0x27c);
    t132 = *G<float>(r4 + 0x280);
    t133 = *G<float>(r4 + 0x284);
    t134 = *G<float>(r4 + 0x288);
    t135 = *G<float>(r4 + 0x28c);
    *G<float>(r5 + 0x208) = t128;
    *G<float>(r5 + 0x20c) = t129;
    *G<float>(r5 + 0x210) = t130;
    *G<float>(r5 + 0x214) = t131;
    *G<float>(r5 + 0x218) = t132;
    *G<float>(r5 + 0x21c) = t133;
    *G<float>(r5 + 0x220) = t134;
    *G<float>(r5 + 0x224) = t135;
    r0 = r5 + 0x208;
    f0 = t128;
    f1 = t129;
    f2 = t130;
    f3 = t131;
    f4 = t132;
    f5 = t133;
    f6 = t134;
    f7 = t135;
    goto L_1e5460;
L_1e54b4:
    t136 = *G<u32>(r5 + 0x260);
    t139 = vcallx(t136, 4, *G<u32>(*G<u32>(t136) + 0x10), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), f4, f5, *G<u32>(fr + 16), *G<u32>(fr + 20), f6, f7);
    t146 = xr.s2;
    t140 = *G<float>(r4 + 4);
    t141 = *G<float>(t136 + 0xc);
    t142 = *G<float>(t136 + 0x10);
    t143 = *G<float>(r4 + 8);
    t144 = *G<float>(t136 + 0x14);
    t145 = *G<float>(t136 + 0x18);
    t147 = (u32)sub_31CA70(fr + 8, fr + 0xc, 0, 0, ((t140 * 0.01745329238474369f) * 0.5f) * 40.7436637878418f, 0.0f, 0, 0, t146);
    t148 = *G<float>(fr + 8);
    t149 = *G<float>(fr + 0xc);
    *G<float>(r5 + 0x228) = ((1.0f / (t148 / t149)) / t143) * t141;
    *G<float>(r5 + 0x22c) = 0.0f;
    *G<float>(r5 + 0x230) = -t144;
    *G<float>(r5 + 0x234) = 0.0f;
    *G<float>(r5 + 0x240) = -t145;
    *G<float>(r5 + 0x238) = 0.0f;
    *G<float>(r5 + 0x23c) = (1.0f / (t148 / t149)) * t142;
    *G<float>(r5 + 0x244) = 0.0f;
    *G<float>(r5 + 0x248) = 0.0f;
    *G<float>(r5 + 0x24c) = 0.0f;
    *G<float>(r5 + 0x250) = -1.0f;
    *G<float>(r5 + 0x254) = 0.0f;
    r0 = r5 + 0x238;
    r6 = t136 + 0x14;
    r1 = fr + 0xc;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = (1.0f / (t148 / t149)) * t142;
    f2 = ((1.0f / (t148 / t149)) / t143) * t141;
    f3 = -t144;
    f4 = -t145;
    f5 = -1.0f;
    r7 = r5 + 0x228;
    f16 = t141;
    f17 = t142;
    f18 = t143;
    f19 = t144;
    f20 = t145;
L_1e5568:
    t150 = *G<float>(r4 + 0x80);
    t151 = *G<float>(r4 + 0x84);
    t152 = *G<float>(r4 + 0x88);
    t153 = *G<float>(r4 + 0x8c);
    t154 = *G<float>(r4 + 0x90);
    t155 = *G<float>(r4 + 0x94);
    t156 = *G<float>(r4 + 0x98);
    t157 = *G<float>(r4 + 0x9c);
    *G<float>(r5 + 0x148) = t150;
    *G<float>(r5 + 0x14c) = t151;
    *G<float>(r5 + 0x150) = t152;
    *G<float>(r5 + 0x154) = t153;
    *G<float>(r5 + 0x158) = t154;
    *G<float>(r5 + 0x15c) = t155;
    *G<float>(r5 + 0x160) = t156;
    *G<float>(r5 + 0x164) = t157;
    t158 = *G<u32>(r4 + 0xa0);
    t159 = *G<u32>(r4 + 0xa4);
    t160 = *G<u32>(r4 + 0xa8);
    t161 = *G<u32>(r4 + 0xac);
    *G<u32>(r5 + 0x168) = t158;
    *G<u32>(r5 + 0x16c) = t159;
    *G<u32>(r5 + 0x170) = t160;
    *G<u32>(r5 + 0x174) = t161;
    t162 = (u32)sub_2F3740(fr + 0x70, r4 + 0x80);
    t163 = *G<u32>(fr + 0x70);
    t164 = *G<u32>(fr + 0x74);
    t165 = *G<u32>(fr + 0x78);
    t166 = *G<u32>(fr + 0x7c);
    t167 = *G<u32>(fr + 0x80);
    t168 = *G<u32>(fr + 0x84);
    t169 = *G<u32>(fr + 0x88);
    t170 = *G<u32>(fr + 0x8c);
    *G<u32>(r5 + 0x178) = t163;
    *G<u32>(r5 + 0x17c) = t164;
    *G<u32>(r5 + 0x180) = t165;
    *G<u32>(r5 + 0x184) = t166;
    *G<u32>(r5 + 0x188) = t167;
    *G<u32>(r5 + 0x18c) = t168;
    *G<u32>(r5 + 0x190) = t169;
    *G<u32>(r5 + 0x194) = t170;
    t171 = *G<u32>(fr + 0x90);
    t172 = *G<u32>(fr + 0x94);
    t173 = *G<u32>(fr + 0x98);
    t174 = *G<u32>(fr + 0x9c);
    *G<u32>(r5 + 0x198) = t171;
    *G<u32>(r5 + 0x19c) = t172;
    *G<u32>(r5 + 0x1a0) = t173;
    *G<u32>(r5 + 0x1a4) = t174;
    r1 = t172;
    r0 = t171;
    r6 = fr + 0x90;
    r2 = t173;
    r3 = t174;
    r12 = t170;
    r14 = r5 + 0x178;
    r4 = t167;
    r7 = t169;
    r5 = r5 + 0x198;
L_1e55b0:
    return r0;
}

// 0x1e55c8: machine-generated draft
// not decompiled yet: sub_2C7740, sub_321AB0
GFUNC(0x1e55c8, u32, sub_1E55C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_1e562c{};
    r4 = 0;
    r5 = r0;
    r7 = 8;
    r8 = 0;
L_1e55dc:
    t2 = *G<u32>(*G<u32>(r5 + 0x60) + (r7 + (r4 << 2)));
    r0 = t2;
    r6 = r7 + (r4 << 2);
    if (t2 != 0) {
        t3 = (u32)sub_2C7740(r0, 0, 0, r3);
        t4 = (u32)sub_321AB0(t3, 0, 0, 0);
        t5 = xr.r1;
        t6 = *G<u32>(r5 + 0x60);
        *G<u32>(t6 + r6) = r8;
        r0 = t6;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(*G<u32>(r5 + 0x60) + (r4 << 2));
    r0 = t8;
    if (t8 != 0) {
        t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t12 = *G<u32>(r5 + 0x60);
        *G<u32>(t12 + (r4 << 2)) = r8;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1e562c = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_1e562c) goto L_1e55dc;
    return r0;
}

// 0x1e563c: machine-generated draft
GFUNC(0x1e563c, u32, sub_1E563C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r0 + 0x60) + 0x2f) = 0;
    return 0;
}

// 0x1e564c: machine-generated draft
// not decompiled yet: sub_12C770, sub_2F385C, sub_314BF4, sub_314CF4, sub_314F10, sub_314F84, sub_314FE8, sub_31C77C, sub_31C880, sub_321408
GFUNC(0x1e564c, u32, sub_1E564C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t41{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t25{};
    const Frame fr(232);   // 232 bytes of locals
    r5 = r0;
    r9 = r1;
    r4 = ((r2 == 1) ? 1 : r4);
    if (r2 != 1) {
        r4 = 0;
        r6 = ((r2 == 0) ? 0 : r6);
        if (r2 == 0) goto L_1e5680;
    }
    r6 = 1;
L_1e5680:
    r0 = *G<u32>(0x540ce8);
    if (r9 == 0) goto L_1e570c;
    t2 = (u32)sub_31C77C(r0, 3);
    t3 = xr.r1;
    r1 = t3;
    r0 = t2;
    r2 = 0;
    r14 = 0;
    r8 = t2;
L_1e569c:
    t4 = (u32)sub_2F385C(r0, r9, r6, 1);
    *G<u32>(fr + 0x10) = r5 + (r4 << 2);
    t5 = *G<u32>((r5 + (r4 << 2)) + 8);
    t6 = *G<u16>(t5 + 8);
    t7 = *G<u16>(t5 + 0xa);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t5;
    r14 = 0;
    r6 = ((r9 != 0) ? 0x140 : r6);
    r7 = ((r9 != 0) ? 0xf0 : r7);
    r10 = t6;
    r11 = t7;
    if (r9 == 0) goto L_1e5720;
L_1e56d0:
    t8 = *G<u32>(0x5b1e64);
    f0 = (float)r7;
    f2 = (float)r11;
    f1 = (float)r6;
    f3 = u2f(r11);
    r0 = t8;
    f4 = (float)r10;
    f16 = (float)r6 / (float)r10;
    f17 = (float)r7 / (float)r11;
    if ((t8 & 1) != 0) goto L_1e5798;
    goto L_1e5758;
L_1e570c:
    t9 = (u32)sub_31C77C(r0, 2);
    t10 = xr.r1;
    r1 = t10;
    r0 = t9;
    r2 = 0;
    r14 = 0;
    r8 = t9;
    goto L_1e569c;
L_1e5720:
    t11 = *G<u32>(0x540af8);
    t12 = *G<u8>(t11 + 0xcc);
    r0 = t11;
    r6 = 0x190;
    r1 = t12;
    if (t12 == 0) goto L_1e5740;
L_1e5738:
    r7 = 0xf0;
    goto L_1e56d0;
L_1e5740:
    t13 = *G<u32>(r0 + 4);
    r0 = (t13 & 4) >> 2;
    r7 = ((((t13 & 4) >> 2) != 0) ? 0x1e0 : r7);
    if (((t13 & 4) >> 2) != 0) goto L_1e56d0;
    goto L_1e5738;
L_1e5758:
    t14 = (u32)sub_321408(0x5b1e64, r1, r2, r3);
    t15 = xr.s0;
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t15;
    if (t14 != 0) {
        *G<float>(0x60ae50) = 1.0f;
        *G<float>(0x60ae54) = 0.0f;
        *G<float>(0x60ae58) = 0.0f;
        *G<float>(0x60ae5c) = 0.0f;
        *G<float>(0x60ae60) = 1.0f;
        *G<float>(0x60ae64) = 0.0f;
        r0 = 0x5b1e64;
        f1 = 1.0f;
        f0 = 0.0f;
        r1 = 0x60ae5c;
    }
L_1e5798:
    r0 = 0x60ae50;
    r1 = fr + 0x18;
    if ((fr + 0x18) != 0x60ae50) {
        t16 = *G<float>(r0);
        t17 = *G<float>(r0 + 4);
        t18 = *G<float>(r0 + 8);
        t19 = *G<float>(r0 + 0xc);
        t20 = *G<float>(r0 + 0x10);
        t21 = *G<float>(r0 + 0x14);
        *G<float>(fr + 0x18) = t16;
        *G<float>(fr + 0x1c) = t17;
        *G<float>(fr + 0x20) = t18;
        *G<float>(fr + 0x24) = t19;
        *G<float>(fr + 0x28) = t20;
        *G<float>(fr + 0x2c) = t21;
        f0 = t16;
        f1 = t17;
        f2 = t18;
        f3 = t19;
        f4 = t20;
        f5 = t21;
        r1 = fr + 0x18;
    }
    *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * f17;
    *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * f17;
    *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * f16;
    t25 = *G<float>(fr + 0x28);
    *G<float>(fr + 0x28) = t25 * f16;
    *G<u8>(fr + 0xa4) = 0xff;
    *G<u8>(fr + 0xa5) = 0xff;
    *G<u8>(fr + 0xa6) = 0xff;
    *G<u8>(fr + 0xa7) = 0xff;
    t26 = *G<u8>(r8 + 0x350);
    r0 = t26;
    f0 = t25 * f16;
    r1 = ((t26 == 1) ? (r8 + 0x110) : r1);
    if (t26 != 1) {
        r1 = ((r0 == 2) ? (r8 + 0x150) : ((r0 != 2) ? (r8 + 0x40) : r1));
    }
    *G<u32>(fr + 0xa8) = r1;
    r2 = fr + 0x40;
    r1 = ((r0 == 1) ? (r8 + 0x290) : r1);
    if (r0 != 1) {
        r1 = ((r0 == 2) ? (r8 + 0x2c0) : ((r0 != 2) ? (r8 + 0x80) : r1));
    }
    t27 = (u32)sub_31C880(r2, r1);
    t28 = (u32)sub_12C770(fr + 0x70, 0x7a, 0, r3, 1.5707963705062866f);
    t29 = (u32)sub_314FE8(fr + 0x40, fr + 0x70, fr + 0x40);
    t32 = *G<u32>(*G<u32>(*G<u32>(fr + 0x10) + 8) + 0x10);
    *G<u32>(fr + 0) = fr + 0xa4;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t33 = *G<u32>(r5 + (r4 << 2));
    t35 = (u32)sub_314F84(t33, r9, *G<u32>(fr + 0xa8), fr + 0x40, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0xc) = 2;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0x10) = 2;
    *G<u32>(fr + 0) = 0;
    t37 = (u32)sub_314F10(*G<u32>(r5 + (r4 << 2)), t32, r11, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0xa8) = (float)r7;
    *G<float>(fr + 0xac) = (float)r6;
    *G<float>(fr + 0xb0) = (float)r7 * -0.5f;
    *G<float>(fr + 0xb4) = (float)r6 * -0.5f;
    t39 = (u32)sub_314CF4(*G<u32>(r5 + (r4 << 2)), fr + 0xb0, fr + 0xa8, fr + 0x18);
    t41 = (u32)sub_314BF4(*G<u32>(r5 + (r4 << 2)), 1);
    return t41;
}

// 0x1e592c: machine-generated draft
// not decompiled yet: sub_2C7740, sub_2F3560, sub_321AB0
GFUNC(0x1e592c, u32, sub_1E592C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x60);
    *G<u32>(r0) = 0x4c9350;
    r5 = r0;
    r1 = 0x4c9350;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_2C7740(r0, 0, 0, r3);
            t4 = (u32)sub_321AB0(t3, 0, 0, 0);
            t5 = xr.r1;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r4 + 0xc);
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_2C7740(r0, 0, 0, r3);
            t8 = (u32)sub_321AB0(t7, 0, 0, 0);
            t9 = xr.r1;
            r0 = t8;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u32>(r4);
        r0 = t10;
        if (t10 != 0) {
            t13 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = *G<u32>(r4 + 4);
        r0 = t14;
        if (t14 != 0) {
            t17 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t18 = (u32)sub_321AB0(r4, 0, 0, r3);
        t19 = xr.r1;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = (u32)sub_2F3560(r5, 0, 0, r3);
    return sub_321AB0(t20, 0, 0, 0);
}

// 0x1e59c8: machine-generated draft
// not decompiled yet: sub_320C24
GFUNC(0x1e59c8, u32, sub_1E59C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t6{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = (u32)sub_320C24(0x38, 0, 0, r3);
    r5 = r0;
    r8 = r1;
    r9 = r2;
    r6 = t1;
    r7 = r3;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        *G<u32>(r0 + 4) = r1;
        *G<u16>(r0 + 8) = r1;
        *G<u16>(r0 + 0xa) = r1;
        *G<u16>(r0 + 0xc) = r1;
        *G<u16>(r0 + 0xe) = r1;
        *G<u8>(r0 + 0x10) = 1;
        *G<u32>(r0) = 0x4c9380;
        *G<u32>(r0 + 0x18) = r1;
        *G<u32>(r0 + 0x14) = 0x4a419c;
        *G<u32>(r0 + 0x1c) = r1;
        *G<u32>(r0 + 0x20) = r1;
        *G<u32>(r0 + 0x24) = r1;
        *G<u32>(r0 + 0x28) = r1;
        *G<u32>(r0 + 0x2c) = r1;
        *G<u8>(r0 + 0x30) = r1;
        *G<u8>(r0 + 0x31) = 1;
        *G<u8>(r0 + 0x33) = r1;
        *G<u8>(r0 + 0x34) = r1;
        *G<u8>(r0 + 0x35) = 1;
        *G<u8>(r0 + 0x36) = r1;
        r2 = 1;
        r3 = 0x4a419c;
    }
    *G<u16>(r0 + 0xc) = r7;
    *G<u16>(r0 + 0xe) = r6;
    *G<u32>(r0 + 4) = r5;
    *G<u16>(r0 + 8) = r8;
    *G<u16>(r0 + 0xa) = r9;
    *G<u32>(r0 + 0x18) = r1;
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 0x20) = r1;
    *G<u32>(r0 + 0x2c) = r1;
    *G<u8>(r0 + 0x30) = *G<u8>(r5 + 0x30);
    *G<u8>(r0 + 0x31) = *G<u8>(r5 + 0x31);
    t6 = *G<u8>(r5 + 0x32);
    *G<u8>(r0 + 0x32) = t6;
    *G<u8>(r0 + 0x33) = r7 >> 3;
    *G<u8>(r0 + 0x34) = r6 >> 3;
    *G<u32>(r0 + 0x28) = r1;
    t9 = vcall(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r6 >> 3, t6);
    return r0;
}

// 0x1e5ac8: machine-generated draft
// not decompiled yet: sub_1E5AC8
GFUNC(0x1e5ac8, u32, sub_1E5AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x18); }
    if (t1 != 0) { t3 = (u32)sub_1E5AC8(((t1 != 0) ? t1 : ((t1 == 0) ? t2 : r0))); }
    return ((t1 != 0) ? t3 : ((t1 != 0) ? t1 : ((t1 == 0) ? t2 : r0)));
}

// 0x1e5ae4: machine-generated draft
// not decompiled yet: sub_31F940, sub_3216CC
GFUNC(0x1e5ae4, u32, sub_1E5AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1e5b1c{}, cnd_1e5b30{}, cnd_1e5bac{};
    const Frame fr(36, 12);   // 24 bytes of locals, 3 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    t1 = *G<u32>(fr + 0x20);
    *G<u8>(r0 + 0x35) = 0;
    t2 = *G<u16>(fr + 0x18);
    t3 = *G<u16>(fr + 0x1c);
    *G<u16>(r0 + 0xc) = t2;
    *G<u16>(r0 + 0xe) = t3;
    *G<u8>(r0 + 0x30) = r3;
    r4 = r0;
    r8 = 0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    r1 = t2;
    r2 = t3;
    if (r3 != 0) {
        cnd_1e5b1c = (r3 == 1) || (r3 == 2);
        r3 = (((r3 == 1) || (r3 == 2)) ? 2 : r3);
        if (cnd_1e5b1c) goto L_1e5b30;
    }
    r3 = 1;
L_1e5b30:
    *G<u8>(r4 + 0x32) = r3 & 0xff;
    *G<u32>(r4 + 0x2c) = (r3 & 0xff) * (r1 * r2);
    if (r0 == 0) { *G<u32>(r4 + 0x1c) = r5; }
    cnd_1e5b30 = r0 == 0;
    r0 = (r3 & 0xff) * (r1 * r2);
    r7 = 1;
    r2 = r1 * r2;
    r1 = r3 & 0xff;
    if (!(cnd_1e5b30)) {
        t4 = (u32)sub_31F940(r0, 0, 0, r3);
        t5 = *G<u32>(r4 + 0x2c);
        *G<u32>(r4 + 0x1c) = t4;
        *G<u8>(r4 + 0x36) = r7;
        t6 = (u32)sub_3216CC(t4, r5, t5, 0);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u16>(r4 + 0xc);
    t9 = *G<u16>(r4 + 0xe);
    *G<u32>(r4 + 0x20) = r6;
    *G<u8>(r4 + 0x31) = r7;
    *G<u8>(r4 + 0x33) = t8 >> 3;
    *G<u8>(r4 + 0x34) = t9 >> 3;
    *G<u32>(r4 + 0x28) = r8;
    t10 = *G<u32>(r4 + 0x2c);
    if ((r7 & ~(t10 >> 0x14)) == 1) { *G<u32>(r4 + 0x28) = r7; }
    r1 = r7 + (t10 >> 0x14);
    r0 = r7 & ~(t10 >> 0x14);
    if ((r7 + (t10 >> 0x14)) > (r7 & ~(t10 >> 0x14))) {
    L_1e5bac:
        t11 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = (t11 | lslr(r7, r0)) | lslr(r7, (r0 + 1));
        cnd_1e5bac = r1 > (r0 + 2);
        r2 = (t11 | lslr(r7, r0)) | lslr(r7, (r0 + 1));
        r12 = lslr(r7, r0);
        r3 = t11;
        r5 = lslr(r7, (r0 + 1));
        r0 = r0 + 2;
        if (cnd_1e5bac) goto L_1e5bac;
    }
    return r0;
}

// 0x1e5bd8: machine-generated draft
// not decompiled yet: sub_2C7650, sub_31F33C
GFUNC(0x1e5bd8, u32, sub_1E5BD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t8{}, t9{};
    bool cnd_1e5cc0{}, cnd_1e5d00{}, cnd_1e5d0c{}, cnd_1e5d44{}, cnd_1e5d70{}, cnd_1e5de0{}, cnd_1e5e0c{}, cnd_1e5e4c{}, cnd_1e5e78{}, cnd_1e5f3c{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 8);
    t2 = *G<u32>(fr + 0xc);
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u16>(fr + 0x10);
    t5 = *G<u16>(fr + 0x38);
    r4 = r0;
    r1 = t1;
    r2 = t2;
    r12 = t3;
    r3 = t4;
    r0 = t5;
    if (t3 == 0) goto L_1e5c2c;
    *G<u32>(fr + 0) = r0;
    t6 = *G<u32>(r12);
    t7 = *G<u16>(r4 + 8);
    t8 = *G<u16>(r4 + 0xa);
    t9 = *G<u32>(t6 + 0x14);
    t10 = vcallx(r12, 5, r1 + t7, r2 + t8, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    r6 = t6;
    r0 = t10;
    r5 = t8;
    r4 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1e5c24:
    return r0;
L_1e5c2c:
    t11 = *G<u8>(r4 + 0x35);
    r12 = t11;
    if (t11 != 0) {
        if (r12 == 1) goto L_1e5d90;
    }
L_1e5c40:
    if (r12 != 0) {
        if (r12 == 1) goto L_1e5da8;
    }
L_1e5c50:
    t12 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = (u32)((s32)((t12 + 7) + ((u32)((s32)(t12 + 7) >> 0x1f) >> 0x1d)) >> 3);
    t13 = *G<u16>(fr + 0x10);
    t14 = *G<u32>(fr + 0xc);
    t15 = *G<u16>(fr + 0x38);
    t16 = (s32)(u32)((s32)((t14 + 7) + ((u32)((s32)(t14 + 7) >> 0x1f) >> 0x1d)) >> 3) < (s32)(u32)((s32)((t15 + t14) + ((u32)((s32)(t15 + t14) >> 0x1f) >> 0x1d)) >> 3);
    t17 = (s32)(u32)((s32)((t14 + 7) + ((u32)((s32)(t14 + 7) >> 0x1f) >> 0x1d)) >> 3) >= (s32)(u32)((s32)((t15 + t14) + ((u32)((s32)(t15 + t14) >> 0x1f) >> 0x1d)) >> 3);
    r0 = (t15 + t14) + ((u32)((s32)(t15 + t14) >> 0x1f) >> 0x1d);
    r1 = (u32)((s32)(t15 + t14) >> 0x1f);
    r2 = (u32)((s32)(t14 + 7) >> 0x1f);
    r8 = (u32)((s32)((t12 + t13) + ((u32)((s32)(t12 + t13) >> 0x1f) >> 0x1d)) >> 3);
    r7 = (u32)((s32)((t14 + 7) + ((u32)((s32)(t14 + 7) >> 0x1f) >> 0x1d)) >> 3);
    r9 = (u32)((s32)((t14 + 7) + ((u32)((s32)(t14 + 7) >> 0x1f) >> 0x1d)) >> 3);
    r10 = (u32)((s32)((t15 + t14) + ((u32)((s32)(t15 + t14) >> 0x1f) >> 0x1d)) >> 3);
    r11 = ((t16 != 0) ? 1 : r11);
    if (t17 == 0) {
    L_1e5cb4:
        t18 = *G<u32>(fr + 0);
        r5 = t18;
        if ((s32)t18 < (s32)r8) {
        L_1e5cc0:
            t19 = *G<u8>(r4 + 0x33);
            t20 = *G<u32>(r4 + 0x1c);
            t21 = *G<u8>(r4 + 0x32);
            t22 = (u32)sub_31F33C(t20 + ((t21 * ((r7 * t19) + r5)) << 6), t21 << 6);
            t23 = *G<u32>(r4 + 0x28);
            *G<u32>(r4 + 0x28) = t23 | lslr(r11, (((t21 * ((r7 * t19) + r5)) << 6) >> 0x14));
            cnd_1e5cc0 = (s32)(r5 + 1) < (s32)r8;
            r0 = t23 | lslr(r11, (((t21 * ((r7 * t19) + r5)) << 6) >> 0x14));
            r2 = 0;
            r1 = ((t21 * ((r7 * t19) + r5)) << 6) >> 0x14;
            r6 = (t21 * ((r7 * t19) + r5)) << 6;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_1e5cc0) goto L_1e5cc0;
        }
        cnd_1e5d00 = (s32)(r7 + 1) < (s32)r10;
        r7 = r7 + 1;
        if (cnd_1e5d00) goto L_1e5cb4;
    }
    if ((s32)r10 > (s32)r9) { t24 = *G<u32>(fr + 0); }
    t25 = *G<u32>(fr + 0xc);
    cnd_1e5d0c = ((s32)r10 > (s32)r9) && ((s32)r8 > (s32)(((s32)r10 > (s32)r9) ? t24 : r0));
    r0 = (((s32)r10 > (s32)r9) ? t24 : r0);
    r6 = t25;
    if (cnd_1e5d0c) goto L_1e5dc4;
    t26 = *G<u16>(fr + 0x38);
    r0 = t26 + r6;
    if ((s32)(t26 + r6) <= (s32)r6) goto L_1e5c24;
L_1e5d30:
    t27 = *G<u32>(fr + 8);
    t28 = *G<u16>(fr + 0x10);
    r5 = t27;
    r0 = t28 + t27;
    if ((s32)(t28 + t27) > (s32)t27) {
    L_1e5d44:
        t29 = (u32)sub_2C7650(r4, r5, r6, 0, f0, f1, 0, 0, f2, f3);
        t30 = *G<u32>(fr + 8);
        t31 = *G<u16>(fr + 0x10);
        cnd_1e5d44 = (s32)(t30 + t31) > (s32)(r5 + 1);
        r3 = 0;
        r2 = 0;
        r1 = t31;
        r0 = t30 + t31;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_1e5d44) goto L_1e5d44;
    }
    t32 = *G<u32>(fr + 0xc);
    t33 = *G<u16>(fr + 0x38);
    cnd_1e5d70 = (s32)(t32 + t33) > (s32)(r6 + 1);
    r0 = t32 + t33;
    r1 = t33;
    r6 = r6 + 1;
    if (cnd_1e5d70) goto L_1e5d30;
    return r0;
L_1e5d90:
    t34 = *G<u16>(r4 + 0xc);
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 8) = (t34 - r2) - 1;
    r5 = t34;
    r2 = (t34 - r2) - 1;
    goto L_1e5c40;
L_1e5da8:
    t35 = *G<u32>(fr + 8);
    *G<u16>(fr + 0x10) = r0;
    *G<u16>(fr + 0x38) = r3;
    *G<u32>(fr + 8) = (t35 - r0) + 1;
    r1 = t35;
    r0 = (t35 - r0) + 1;
    goto L_1e5c50;
L_1e5dc4:
    if ((s32)r6 < (s32)(r9 << 3)) {
    L_1e5dcc:
        t36 = *G<u32>(fr + 8);
        t37 = *G<u16>(fr + 0x10);
        r5 = t36;
        r0 = t37 + t36;
        if ((s32)(t37 + t36) > (s32)t36) {
        L_1e5de0:
            t38 = (u32)sub_2C7650(r4, r5, r6, 0, f0, f1, 0, 0, f2, f3);
            t39 = *G<u32>(fr + 8);
            t40 = *G<u16>(fr + 0x10);
            cnd_1e5de0 = (s32)(t39 + t40) > (s32)(r5 + 1);
            r3 = 0;
            r2 = 0;
            r1 = t40;
            r0 = t39 + t40;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_1e5de0) goto L_1e5de0;
        }
        cnd_1e5e0c = (s32)(r6 + 1) < (s32)(r9 << 3);
        r6 = r6 + 1;
        if (cnd_1e5e0c) goto L_1e5dcc;
    }
    t41 = *G<u32>(fr + 0xc);
    t42 = *G<u16>(fr + 0x38);
    t43 = (s32)(((t41 + t42) + ((u32)((s32)(t41 + t42) >> 0x1f) >> 0x1d)) & 0xfffffff8) >= (s32)(t41 + t42);
    r0 = t41 + t42;
    r1 = (t41 + t42) + ((u32)((s32)(t41 + t42) >> 0x1f) >> 0x1d);
    r6 = ((t41 + t42) + ((u32)((s32)(t41 + t42) >> 0x1f) >> 0x1d)) & 0xfffffff8;
    if (t43 == 0) {
    L_1e5e38:
        t44 = *G<u32>(fr + 8);
        t45 = *G<u16>(fr + 0x10);
        r5 = t44;
        r0 = t45 + t44;
        if ((s32)(t45 + t44) > (s32)t44) {
        L_1e5e4c:
            t46 = (u32)sub_2C7650(r4, r5, r6, 0, f0, f1, 0, 0, f2, f3);
            t47 = *G<u32>(fr + 8);
            t48 = *G<u16>(fr + 0x10);
            cnd_1e5e4c = (s32)(t47 + t48) > (s32)(r5 + 1);
            r3 = 0;
            r2 = 0;
            r1 = t48;
            r0 = t47 + t48;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_1e5e4c) goto L_1e5e4c;
        }
        t49 = *G<u32>(fr + 0xc);
        t50 = *G<u16>(fr + 0x38);
        cnd_1e5e78 = (s32)(t49 + t50) > (s32)(r6 + 1);
        r0 = t49 + t50;
        r1 = t50;
        r6 = r6 + 1;
        if (cnd_1e5e78) goto L_1e5e38;
    }
    t51 = *G<u32>(fr + 0xc);
    r0 = (t51 + 7) + ((u32)((s32)(t51 + 7) >> 0x1f) >> 0x1d);
    r1 = (u32)((s32)(t51 + 7) >> 0x1f);
    r6 = ((t51 + 7) + ((u32)((s32)(t51 + 7) >> 0x1f) >> 0x1d)) & 0xfffffff8;
    goto L_1e5ee0;
L_1e5ea8:
    t52 = (u32)sub_2C7650(r4, r5, r6, 0, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t52;
    r14 = 0;
    r5 = r5 + 1;
L_1e5ec0:
    t53 = *G<u32>(fr + 8);
    r0 = ((t53 + 7) + ((u32)((s32)(t53 + 7) >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r1 = (u32)((s32)(t53 + 7) >> 0x1f);
    if ((s32)(((t53 + 7) + ((u32)((s32)(t53 + 7) >> 0x1f) >> 0x1d)) & 0xfffffff8) > (s32)r5) goto L_1e5ea8;
    r6 = r6 + 1;
L_1e5ee0:
    t54 = *G<u32>(fr + 0xc);
    t55 = *G<u16>(fr + 0x38);
    if ((s32)(((t54 + t55) + ((u32)((s32)(t54 + t55) >> 0x1f) >> 0x1d)) & 0xfffffff8) > (s32)r6) { t56 = *G<u32>(fr + 8); }
    t57 = (((s32)(((t54 + t55) + ((u32)((s32)(t54 + t55) >> 0x1f) >> 0x1d)) & 0xfffffff8) > (s32)r6) ? t56 : r5);
    r0 = ((t54 + t55) + ((u32)((s32)(t54 + t55) >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r1 = (u32)((s32)(t54 + t55) >> 0x1f);
    r5 = t57;
    if ((s32)(((t54 + t55) + ((u32)((s32)(t54 + t55) >> 0x1f) >> 0x1d)) & 0xfffffff8) > (s32)r6) goto L_1e5ec0;
    t58 = *G<u32>(fr + 0xc);
    r0 = (t58 + 7) + ((u32)((s32)(t58 + 7) >> 0x1f) >> 0x1d);
    r1 = (u32)((s32)(t58 + 7) >> 0x1f);
    r6 = ((t58 + 7) + ((u32)((s32)(t58 + 7) >> 0x1f) >> 0x1d)) & 0xfffffff8;
    goto L_1e5f6c;
L_1e5f1c:
    t59 = *G<u32>(fr + 8);
    t60 = *G<u16>(fr + 0x10);
    t61 = (s32)(t59 + t60) <= (s32)(((t59 + t60) + ((u32)((s32)(t59 + t60) >> 0x1f) >> 0x1d)) & 0xfffffff8);
    r0 = t59 + t60;
    r1 = (t59 + t60) + ((u32)((s32)(t59 + t60) >> 0x1f) >> 0x1d);
    r5 = ((t59 + t60) + ((u32)((s32)(t59 + t60) >> 0x1f) >> 0x1d)) & 0xfffffff8;
    if (t61 == 0) {
    L_1e5f3c:
        t62 = (u32)sub_2C7650(r4, r5, r6, 0, f0, f1, 0, 0, f2, f3);
        t63 = *G<u32>(fr + 8);
        t64 = *G<u16>(fr + 0x10);
        cnd_1e5f3c = (s32)(t63 + t64) > (s32)(r5 + 1);
        r3 = 0;
        r2 = 0;
        r1 = t64;
        r0 = t63 + t64;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_1e5f3c) goto L_1e5f3c;
    }
    r6 = r6 + 1;
L_1e5f6c:
    t65 = *G<u32>(fr + 0xc);
    t66 = *G<u16>(fr + 0x38);
    r0 = ((t65 + t66) + ((u32)((s32)(t65 + t66) >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r1 = (u32)((s32)(t65 + t66) >> 0x1f);
    if ((s32)(((t65 + t66) + ((u32)((s32)(t65 + t66) >> 0x1f) >> 0x1d)) & 0xfffffff8) > (s32)r6) goto L_1e5f1c;
    return r0;
}

// 0x1e5f94: machine-generated draft
// not decompiled yet: sub_2D9CD8
GFUNC(0x1e5f94, u32, sub_1E5F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float sv_1e6004_f3{};
    const Frame fr(48);   // 48 bytes of locals
    *G<float>(r1 + 0x48) = (float)r2;
    *G<float>(r1 + 0x4c) = (float)r3;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u16>(r0 + 8);
    t3 = *G<u16>(r0 + 0xa);
    t4 = *G<u8>(r0 + 0x35);
    t5 = *G<u16>(t1 + 0xc);
    t6 = *G<u16>(t1 + 0xe);
    f1 = (float)t6;
    f0 = (float)t5;
    r12 = t5;
    r0 = r1;
    r5 = t2;
    r4 = t3;
    r6 = t4;
    f2 = (float)t2;
    f3 = (float)t3;
    r1 = t6;
    if (t4 != 0) {
        if (r6 != 1) goto L_1e60a0;
        *G<float>(fr + 0) = 1.0f - (f3 / f0);
        *G<float>(fr + 4) = f2 / f1;
        *G<float>(fr + 8) = 1.0f - (f3 / f0);
        *G<float>(fr + 0xc) = (f2 + (float)r2) / f1;
        *G<float>(fr + 0x10) = 1.0f - ((f3 + (float)r3) / f0);
        *G<float>(fr + 0x14) = f2 / f1;
        *G<float>(fr + 0x18) = 1.0f - ((f3 + (float)r3) / f0);
        *G<float>(fr + 0x1c) = (f2 + (float)r2) / f1;
        f5 = f3 + (float)r3;
        f6 = f2 + (float)r2;
        f7 = 1.0f;
        f8 = f3 / f0;
        r1 = fr + 0x18;
        f4 = f2 / f1;
        f2 = (f2 + (float)r2) / f1;
        f1 = 1.0f - ((f3 + (float)r3) / f0);
        sv_1e6004_f3 = (f3 + (float)r3) / f0;
        f0 = 1.0f - (f3 / f0);
        f3 = sv_1e6004_f3;
    } else {
        *G<float>(fr + 8) = (f2 + (float)r2) / f0;
        *G<float>(fr + 0) = f2 / f0;
        *G<float>(fr + 4) = f3 / f1;
        *G<float>(fr + 0xc) = f3 / f1;
        *G<float>(fr + 0x10) = f2 / f0;
        *G<float>(fr + 0x14) = (f3 + (float)r3) / f1;
        *G<float>(fr + 0x18) = (f2 + (float)r2) / f0;
        *G<float>(fr + 0x1c) = (f3 + (float)r3) / f1;
        f6 = f2 + (float)r2;
        f4 = f2 / f0;
        f7 = (float)r3;
        f5 = f3 / f1;
        f2 = (f2 + (float)r2) / f0;
        f0 = (f3 + (float)r3) / f1;
        f3 = f3 + (float)r3;
    }
L_1e60a0:
    t7 = (u32)sub_2D9CD8(r0, 0, fr + 0);
    return t7;
}

// 0x1e60b8: machine-generated draft
GFUNC(0x1e60b8, u32, sub_1E60B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 4);
    t3 = *G<u32>(fr + 8);
    r4 = r0;
    r1 = t2;
    r2 = t3;
    r0 = fr + 4;
    if (t1 != 0) {
        t6 = vcallx(r4, 8, r1, r2, *G<u32>(*G<u32>(r4) + 0x20), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8));
        r0 = ((t6 != 0) ? 0xffffffff : t6);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t6 != 0) goto L_1e6228;
        t7 = *G<u16>(r4 + 0xa);
        t8 = *G<u32>(fr + 8);
        t9 = *G<u16>(r4 + 8);
        t10 = *G<u32>(r4 + 4);
        return vcall(t10, 3, t9 + *G<u32>(fr + 4), t7 + t8, 0);
    }
    t14 = *G<u8>(r4 + 0x35);
    r0 = t14;
    if (t14 != 0) {
        if (r0 == 1) goto L_1e6164;
    }
L_1e6134:
    t15 = *G<u32>(r4);
    t16 = *G<u32>(fr + 8);
    t17 = *G<u32>(fr + 4);
    t19 = vcallx(r4, 8, t17, t16, *G<u32>(t15 + 0x20), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8));
    r0 = t19;
    r5 = t16;
    r6 = t17;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r12 = 0xffffffff;
    r14 = 0;
    if (t19 != 0) goto L_1e6224;
    goto L_1e6178;
L_1e6164:
    t20 = *G<u16>(r4 + 0xc);
    *G<u32>(fr + 4) = (t20 - r2) - 1;
    *G<u32>(fr + 8) = r1;
    r0 = (t20 - r2) - 1;
    goto L_1e6134;
L_1e6178:
    t21 = *G<u8>(r4 + 0x33);
    t22 = *G<u8>(r4 + 0x32);
    t23 = (((s32)(r6 & 7) >= (s32)4) ? ((((s32)(r5 & 7) >= (s32)4) ? 8 : 0) + 4) : (((s32)(r5 & 7) >= (s32)4) ? 8 : 0));
    t24 = (((s32)(((s32)(r5 & 7) >= (s32)4) ? ((r5 & 7) - 4) : (r5 & 7)) >= (s32)2) ? (t23 + 2) : t23);
    t25 = (((s32)(((s32)(r5 & 7) >= (s32)4) ? ((r5 & 7) - 4) : (r5 & 7)) >= (s32)2) ? ((((s32)(r5 & 7) >= (s32)4) ? ((r5 & 7) - 4) : (r5 & 7)) - 2) : (((s32)(r5 & 7) >= (s32)4) ? ((r5 & 7) - 4) : (r5 & 7)));
    t26 = (((s32)(((s32)(r6 & 7) >= (s32)4) ? ((r6 & 7) - 4) : (r6 & 7)) >= (s32)2) ? (t24 + 1) : t24);
    t27 = (((s32)(((s32)(r6 & 7) >= (s32)4) ? ((r6 & 7) - 4) : (r6 & 7)) >= (s32)2) ? ((((s32)(r6 & 7) >= (s32)4) ? ((r6 & 7) - 4) : (r6 & 7)) - 2) : (((s32)(r6 & 7) >= (s32)4) ? ((r6 & 7) - 4) : (r6 & 7)));
    t28 = ((t22 * (((u32)((s32)r5 >> 3) * t21) + (u32)((s32)r6 >> 3))) << 6) + ((t22 * t26) << 2);
    t29 = (((s32)t27 >= (s32)1) ? ((((s32)t25 >= (s32)1) ? (t28 + (t22 << 1)) : t28) + t22) : (((s32)t25 >= (s32)1) ? (t28 + (t22 << 1)) : t28));
    r7 = t21;
    r0 = t29;
    r3 = t22;
    r2 = t25;
    r1 = t27;
    r5 = (t22 * (((u32)((s32)r5 >> 3) * t21) + (u32)((s32)r6 >> 3))) << 6;
    if (t22 != 1) {
        if (r3 == 2) goto L_1e6210;
        if (r3 != 4) goto L_1e6224;
        goto L_1e621c;
    }
    t30 = *G<u32>(r4 + 0x1c);
    t31 = *G<u8>(t30 + r0);
    r1 = t30;
    r12 = t31;
    goto L_1e6224;
L_1e6210:
    t32 = *G<u32>(r4 + 0x1c);
    t33 = *G<u16>(t32 + r0);
    r1 = t32;
    r12 = t33;
    goto L_1e6224;
L_1e621c:
    t34 = *G<u32>(r4 + 0x1c);
    t35 = *G<u32>(t34 + r0);
    r1 = t34;
    r12 = t35;
L_1e6224:
    r0 = r12;
L_1e6228:
    return r0;
}

// 0x1e6230: machine-generated draft
// not decompiled yet: sub_2C7650
GFUNC(0x1e6230, u32, sub_1E6230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 4);
    t3 = *G<u32>(fr + 8);
    r4 = r0;
    r5 = r3;
    r1 = t2;
    r2 = t3;
    r0 = fr + 4;
    if (t1 != 0) {
        t6 = vcallx(r4, 8, r1, r2, *G<u32>(*G<u32>(r4) + 0x20), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t6;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t6 != 0) goto L_1e6314;
        t7 = *G<u8>(r4 + 0x32);
        if (t7 == 1) { t8 = *G<u32>(r4 + 0x14); }
        if (t7 == 1) { t9 = *G<u8>(((t7 == 1) ? t8 : t7) + r5); }
        r0 = ((t7 == 1) ? t8 : t7);
        r3 = ((t7 == 1) ? t9 : r3);
        if (t7 != 1) {
            if (r0 == 2) goto L_1e62c4;
            if (r0 == 4) { t10 = *G<u32>(r4 + 0x14); }
            if (r0 == 4) { t11 = *G<u32>(((r0 == 4) ? t10 : r0) + (r5 << 2)); }
            r3 = ((r0 == 4) ? t11 : ((r0 != 4) ? 0 : r3));
            r0 = ((r0 == 4) ? t10 : r0);
        }
    L_1e6294:
        t12 = *G<u16>(r4 + 0xa);
        t13 = *G<u32>(fr + 8);
        t14 = *G<u16>(r4 + 8);
        t15 = *G<u32>(r4 + 4);
        return vcall(t15, 2, t14 + *G<u32>(fr + 4), t12 + t13, r3);
    L_1e62c4:
        t19 = *G<u32>(r4 + 0x14);
        t20 = *G<u16>(t19 + (r5 << 1));
        r0 = t19 + (r5 << 1);
        r3 = t20;
        goto L_1e6294;
    }
    t21 = *G<u8>(r4 + 0x35);
    r0 = t21;
    if (t21 != 0) {
        if (r0 == 1) goto L_1e6300;
    }
L_1e62e8:
    t22 = *G<u32>(fr + 4);
    return sub_2C7650(r4, t22, *G<u32>(fr + 8), r3, f0, f1, 0, 0, f2, f3);
L_1e6300:
    t24 = *G<u16>(r4 + 0xc);
    *G<u32>(fr + 4) = (t24 - r2) - 1;
    *G<u32>(fr + 8) = r1;
    r0 = (t24 - r2) - 1;
    goto L_1e62e8;
L_1e6314:
    return r0;
}

// 0x1e631c: machine-generated draft
// not decompiled yet: sub_31745C, sub_320F2C, sub_321AB0, sub_322B4C
GFUNC(0x1e631c, u32, sub_1E631C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1e63ac{};
    *G<u32>(r0) = 0x4c9380;
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r6 = 0;
    r1 = t1;
    r0 = 0x4c9380;
    if (t1 == 0) goto L_1e6388;
    t2 = *G<u32>(r0 + 0x10);
    t3 = fcallx(t2, r4, t2, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 4) = r6;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1e634c:
    *G<u16>(r4 + 0xe) = r6;
    *G<u16>(r4 + 0xc) = r6;
    *G<u32>(r4 + 0x20) = r6;
    *G<u32>(r4 + 0x2c) = r6;
    *G<u8>(r4 + 0x32) = r6;
    *G<u8>(r4 + 0x33) = r6;
    *G<u8>(r4 + 0x34) = r6;
    *G<u32>(r4 + 0x28) = r6;
    *G<u8>(r4 + 0x31) = r6;
    *G<u8>(r4 + 0x36) = r6;
    *G<u32>(r4) = 0x4cce64;
    return sub_321AB0(r4, 0, 0, r3);
L_1e6388:
    t4 = *G<u32>(r4 + 0x18);
    r5 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_31745C(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_321AB0(r5, 0, 0, 0);
        t7 = xr.r1;
        *G<u32>(r4 + 0x18) = r6;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x1c);
    if (t8 != 0) { t9 = *G<u8>(r4 + 0x36); }
    cnd_1e63ac = (t8 == 0) || (((t8 != 0) ? t9 : r1) == 0);
    r0 = t8;
    r1 = ((t8 != 0) ? t9 : r1);
    if (!(cnd_1e63ac)) {
        t10 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r4 + 0x1c) = r6;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(r4 + 0x24);
    r1 = t11;
    if (t11 == 0) goto L_1e634c;
    t13 = (u32)sub_320F2C(*G<u32>(0x540988), r1, 0, r3);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e634c;
}

// 0x1e63f8: machine-generated draft
// not decompiled yet: sub_31DFD0
GFUNC(0x1e63f8, u32, sub_1E63F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u64 t1{};
    t1 = (u64)r1 * (u64)0xf4240;
    return sub_31DFD0((u32)t1, (r1 * 0) + ((0 * 0xf4240) + (u32)(t1 >> 32)), 0, 0);
}

// 0x1e6420: machine-generated draft
// not decompiled yet: sub_2D5C84, sub_2E69AC, sub_2E8F8C, sub_2F086C, sub_2F0E84, sub_2F4C20, sub_2F4CF8, sub_300C6C, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0
GFUNC(0x1e6420, u32, sub_1E6420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t36{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t55{}, t6{}, t60{}, t61{}, t62{}, t64{}, t67{}, t7{}, t8{}, t9{};
    float t23{}, t37{}, t38{}, t39{}, t40{}, t43{}, t5{}, t56{}, t57{}, t58{}, t59{}, t68{}, t69{}, t70{}, t71{};
    bool cnd_1e6480{}, cnd_1e6590{}, cnd_1e65ac{}, cnd_1e6650{}, cnd_1e6660{}, cnd_1e6724{}, cnd_1e6798{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = (u32)sub_3084E0();
    t2 = (u32)sub_2F086C(0);
    t3 = *G<u32>(t2 + 0x10);
    t4 = *G<u32>(t3 + 0x14);
    *G<u32>(fr + 8) = t4;
    t5 = *G<float>(t3 + 0x18);
    *G<float>(fr + 0xc) = t5;
    t6 = *G<u32>(t3 + 0x1c);
    *G<u32>(fr + 0x2c) = t4;
    *G<u32>(fr + 0x10) = t6;
    *G<u32>(fr + 0x34) = t6;
    *G<float>(fr + 0x30) = t5 + 700.0f;
    r0 = t4;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1;
    f1 = 700.0f;
    f19 = 0.0f;
    r4 = 0;
    f0 = t5 + 700.0f;
    if ((s32)t1 > (s32)0) {
    L_1e6480:
        t7 = (u32)sub_2F086C(r4);
        t8 = (u32)sub_30845C(fr + 0x38, t7, 0, 0, f0);
        t9 = (u32)sub_2E8F8C(fr + 0x38, 0, 0, 0, f19, f1);
        t10 = (u32)sub_307DD0(fr + 0x38, fr + 0x2c);
        t11 = (u32)sub_30804C(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = xr.r1;
        cnd_1e6480 = (s32)r7 > (s32)(r4 + 1);
        r0 = t11;
        r1 = t12;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_1e6480) goto L_1e6480;
    }
    r8 = 0x530640;
    f20 = 0.20000000298023224f;
    f18 = 0.5f;
    f17 = 0.11999999731779099f;
    r9 = 0;
    f21 = (((s32)r7 > (s32)0) ? 1.0f : f21);
    r5 = 0;
    r10 = (((s32)r7 > (s32)0) ? 1 : r10);
    if ((s32)r7 > (s32)0) {
    L_1e64ec:
        t14 = (u32)sub_2F0E84(0, r5, 0);
        t15 = (u32)sub_2F086C(r5);
        t18 = vcall(t15, 3, 1);
        t71 = xr.s3;
        t70 = xr.s2;
        t69 = xr.s1;
        t68 = xr.s0;
        if (r5 == 0) { *G<u8>(t15 + 0xe2) = r10; }
        r0 = t18;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t15;
        f0 = t68;
        f1 = t69;
        f2 = t70;
        f3 = t71;
        if (r5 != 0) {
            t19 = (u32)sub_2D5C84(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t20 = (u32)sub_30845C(fr + 0x38, r4, 0, 0, f0);
        t21 = (u32)sub_300C6C(fr + 0x38, 0, 0, 0, f21, f20, 0, 0, f19);
        *G<u32>(fr + 0) = r9;
        t22 = (u32)sub_2F4C20(fr + 0x38, fr + 8, 0, 0, f18, f19, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = f19;
    L_1e6590:
        t23 = subf_2F48D0();
        cnd_1e6590 = !(f17 < (f16 + t23));
        r0 = 0;
        r14 = 0;
        f0 = f17;
        f16 = f16 + t23;
        if (!(cnd_1e6590)) {
            t24 = (u32)sub_30804C(fr + 0x38, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t25 = xr.r1;
            cnd_1e65ac = (s32)(r5 + 1) < (s32)r7;
            r0 = t24;
            r1 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_1e65ac) goto L_1e64ec;
        } else {
            t26 = (u32)sub_2F4CF8();
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 1;
            if ((s32)r5 <= (s32)1) goto L_1e6590;
        L_1e65d8:
            t27 = (u32)sub_2F086C(r4);
            t28 = (u32)sub_30845C(fr + 0x54, t27, 0, 0, f0);
            t29 = (u32)sub_2E69AC(fr + 0x54);
            r0 = t29;
            r1 = 0;
            r14 = 0;
            r6 = t27;
            r2 = 0;
            r3 = 0;
            if (t29 != 0) {
                t30 = (u32)sub_30804C(fr + 0x54, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t31 = xr.r1;
                r0 = t30;
                r1 = t31;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t33 = (u32)sub_2F0E84(0, r4, 1);
                t36 = vcallx(r6, 3, 0, *G<u32>(*G<u32>(r6) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                t40 = xr.s3;
                t39 = xr.s2;
                t38 = xr.s1;
                t37 = xr.s0;
                t41 = (u32)sub_30804C(fr + 0x54, 0, 0, 0, t37, t38, 0, 0, t39, t40);
                t42 = xr.r1;
                r0 = t41;
                r2 = 0;
                r1 = t42;
                r3 = 0;
                r14 = 0;
            }
            cnd_1e6650 = (s32)(r4 + 1) < (s32)r5;
            r4 = r4 + 1;
            if (cnd_1e6650) goto L_1e65d8;
            goto L_1e6590;
        }
    }
L_1e6660:
    t43 = subf_2F48D0();
    cnd_1e6660 = !(f18 < (f19 + t43));
    r0 = 0;
    r14 = 0;
    f0 = t43;
    f19 = f19 + t43;
    if (!(cnd_1e6660)) {
        r4 = 0;
        if ((s32)r7 <= (s32)0) goto L_1e67a4;
        t44 = (u32)sub_2F086C(r4);
        r0 = t44;
        r1 = 0;
        r14 = 0;
        goto L_1e6794;
    }
    t45 = (u32)sub_2F4CF8();
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    if ((s32)r7 <= (s32)1) goto L_1e6660;
L_1e66ac:
    t46 = (u32)sub_2F086C(r4);
    t47 = (u32)sub_30845C(fr + 0x38, t46, 0, 0, f0);
    t48 = (u32)sub_2E69AC(fr + 0x38);
    r0 = t48;
    r1 = 0;
    r14 = 0;
    r5 = t46;
    r2 = 0;
    r3 = 0;
    if (t48 != 0) {
        t49 = (u32)sub_30804C(fr + 0x38, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t50 = xr.r1;
        r0 = t49;
        r1 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t52 = (u32)sub_2F0E84(0, r4, 1);
        t55 = vcallx(r5, 3, 0, *G<u32>(*G<u32>(r5) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t59 = xr.s3;
        t58 = xr.s2;
        t57 = xr.s1;
        t56 = xr.s0;
        t60 = (u32)sub_30804C(fr + 0x38, 0, 0, 0, t56, t57, 0, 0, t58, t59);
        t61 = xr.r1;
        r0 = t60;
        r2 = 0;
        r1 = t61;
        r3 = 0;
        r14 = 0;
    }
    cnd_1e6724 = (s32)(r4 + 1) < (s32)r7;
    r4 = r4 + 1;
    if (cnd_1e6724) goto L_1e66ac;
    goto L_1e6660;
L_1e6734:
    t62 = (u32)sub_2F086C(r4);
    r0 = t62;
    r1 = 0;
    r14 = 0;
    r5 = t62;
    if (r4 != 0) {
        t64 = (u32)sub_2F0E84(0, r4, 1);
        t67 = vcallx(r5, 3, 0, *G<u32>(*G<u32>(r5) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t67;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1e6798;
    }
L_1e6794:
    *G<u8>(r0 + 0xe2) = r9;
L_1e6798:
    cnd_1e6798 = (s32)(r4 + 1) < (s32)r7;
    r4 = r4 + 1;
    if (cnd_1e6798) goto L_1e6734;
L_1e67a4:
    return r0;
}

// 0x1e6424: machine-generated draft
// not decompiled yet: sub_2D5C84, sub_2E69AC, sub_2E8F8C, sub_2F086C, sub_2F0E84, sub_2F4C20, sub_2F4CF8, sub_300C6C, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0
GFUNC(0x1e6424, u32, sub_1E6424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t36{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t55{}, t6{}, t60{}, t61{}, t62{}, t64{}, t67{}, t7{}, t8{}, t9{};
    float t23{}, t37{}, t38{}, t39{}, t40{}, t43{}, t5{}, t56{}, t57{}, t58{}, t59{}, t68{}, t69{}, t70{}, t71{};
    bool cnd_1e6480{}, cnd_1e6590{}, cnd_1e65ac{}, cnd_1e6650{}, cnd_1e6660{}, cnd_1e6724{}, cnd_1e6798{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = (u32)sub_3084E0();
    t2 = (u32)sub_2F086C(0);
    t3 = *G<u32>(t2 + 0x10);
    t4 = *G<u32>(t3 + 0x14);
    *G<u32>(fr + 8) = t4;
    t5 = *G<float>(t3 + 0x18);
    *G<float>(fr + 0xc) = t5;
    t6 = *G<u32>(t3 + 0x1c);
    *G<u32>(fr + 0x2c) = t4;
    *G<u32>(fr + 0x10) = t6;
    *G<u32>(fr + 0x34) = t6;
    *G<float>(fr + 0x30) = t5 + 700.0f;
    r0 = t4;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1;
    f1 = 700.0f;
    f19 = 0.0f;
    r4 = 0;
    f0 = t5 + 700.0f;
    if ((s32)t1 > (s32)0) {
    L_1e6480:
        t7 = (u32)sub_2F086C(r4);
        t8 = (u32)sub_30845C(fr + 0x38, t7, 0, 0, f0);
        t9 = (u32)sub_2E8F8C(fr + 0x38, 0, 0, 0, f19, f1);
        t10 = (u32)sub_307DD0(fr + 0x38, fr + 0x2c);
        t11 = (u32)sub_30804C(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = xr.r1;
        cnd_1e6480 = (s32)r7 > (s32)(r4 + 1);
        r0 = t11;
        r1 = t12;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_1e6480) goto L_1e6480;
    }
    r8 = 0x530640;
    f20 = 0.20000000298023224f;
    f18 = 0.5f;
    f17 = 0.11999999731779099f;
    r9 = 0;
    f21 = (((s32)r7 > (s32)0) ? 1.0f : f21);
    r5 = 0;
    r10 = (((s32)r7 > (s32)0) ? 1 : r10);
    if ((s32)r7 > (s32)0) {
    L_1e64ec:
        t14 = (u32)sub_2F0E84(0, r5, 0);
        t15 = (u32)sub_2F086C(r5);
        t18 = vcall(t15, 3, 1);
        t71 = xr.s3;
        t70 = xr.s2;
        t69 = xr.s1;
        t68 = xr.s0;
        if (r5 == 0) { *G<u8>(t15 + 0xe2) = r10; }
        r0 = t18;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t15;
        f0 = t68;
        f1 = t69;
        f2 = t70;
        f3 = t71;
        if (r5 != 0) {
            t19 = (u32)sub_2D5C84(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t20 = (u32)sub_30845C(fr + 0x38, r4, 0, 0, f0);
        t21 = (u32)sub_300C6C(fr + 0x38, 0, 0, 0, f21, f20, 0, 0, f19);
        *G<u32>(fr + 0) = r9;
        t22 = (u32)sub_2F4C20(fr + 0x38, fr + 8, 0, 0, f18, f19, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = f19;
    L_1e6590:
        t23 = subf_2F48D0();
        cnd_1e6590 = !(f17 < (f16 + t23));
        r0 = 0;
        r14 = 0;
        f0 = f17;
        f16 = f16 + t23;
        if (!(cnd_1e6590)) {
            t24 = (u32)sub_30804C(fr + 0x38, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t25 = xr.r1;
            cnd_1e65ac = (s32)(r5 + 1) < (s32)r7;
            r0 = t24;
            r1 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_1e65ac) goto L_1e64ec;
        } else {
            t26 = (u32)sub_2F4CF8();
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 1;
            if ((s32)r5 <= (s32)1) goto L_1e6590;
        L_1e65d8:
            t27 = (u32)sub_2F086C(r4);
            t28 = (u32)sub_30845C(fr + 0x54, t27, 0, 0, f0);
            t29 = (u32)sub_2E69AC(fr + 0x54);
            r0 = t29;
            r1 = 0;
            r14 = 0;
            r6 = t27;
            r2 = 0;
            r3 = 0;
            if (t29 != 0) {
                t30 = (u32)sub_30804C(fr + 0x54, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t31 = xr.r1;
                r0 = t30;
                r1 = t31;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t33 = (u32)sub_2F0E84(0, r4, 1);
                t36 = vcallx(r6, 3, 0, *G<u32>(*G<u32>(r6) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                t40 = xr.s3;
                t39 = xr.s2;
                t38 = xr.s1;
                t37 = xr.s0;
                t41 = (u32)sub_30804C(fr + 0x54, 0, 0, 0, t37, t38, 0, 0, t39, t40);
                t42 = xr.r1;
                r0 = t41;
                r2 = 0;
                r1 = t42;
                r3 = 0;
                r14 = 0;
            }
            cnd_1e6650 = (s32)(r4 + 1) < (s32)r5;
            r4 = r4 + 1;
            if (cnd_1e6650) goto L_1e65d8;
            goto L_1e6590;
        }
    }
L_1e6660:
    t43 = subf_2F48D0();
    cnd_1e6660 = !(f18 < (f19 + t43));
    r0 = 0;
    r14 = 0;
    f0 = t43;
    f19 = f19 + t43;
    if (!(cnd_1e6660)) {
        r4 = 0;
        if ((s32)r7 <= (s32)0) goto L_1e67a4;
        t44 = (u32)sub_2F086C(r4);
        r0 = t44;
        r1 = 0;
        r14 = 0;
        goto L_1e6794;
    }
    t45 = (u32)sub_2F4CF8();
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    if ((s32)r7 <= (s32)1) goto L_1e6660;
L_1e66ac:
    t46 = (u32)sub_2F086C(r4);
    t47 = (u32)sub_30845C(fr + 0x38, t46, 0, 0, f0);
    t48 = (u32)sub_2E69AC(fr + 0x38);
    r0 = t48;
    r1 = 0;
    r14 = 0;
    r5 = t46;
    r2 = 0;
    r3 = 0;
    if (t48 != 0) {
        t49 = (u32)sub_30804C(fr + 0x38, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t50 = xr.r1;
        r0 = t49;
        r1 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t52 = (u32)sub_2F0E84(0, r4, 1);
        t55 = vcallx(r5, 3, 0, *G<u32>(*G<u32>(r5) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t59 = xr.s3;
        t58 = xr.s2;
        t57 = xr.s1;
        t56 = xr.s0;
        t60 = (u32)sub_30804C(fr + 0x38, 0, 0, 0, t56, t57, 0, 0, t58, t59);
        t61 = xr.r1;
        r0 = t60;
        r2 = 0;
        r1 = t61;
        r3 = 0;
        r14 = 0;
    }
    cnd_1e6724 = (s32)(r4 + 1) < (s32)r7;
    r4 = r4 + 1;
    if (cnd_1e6724) goto L_1e66ac;
    goto L_1e6660;
L_1e6734:
    t62 = (u32)sub_2F086C(r4);
    r0 = t62;
    r1 = 0;
    r14 = 0;
    r5 = t62;
    if (r4 != 0) {
        t64 = (u32)sub_2F0E84(0, r4, 1);
        t67 = vcallx(r5, 3, 0, *G<u32>(*G<u32>(r5) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t67;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1e6798;
    }
L_1e6794:
    *G<u8>(r0 + 0xe2) = r9;
L_1e6798:
    cnd_1e6798 = (s32)(r4 + 1) < (s32)r7;
    r4 = r4 + 1;
    if (cnd_1e6798) goto L_1e6734;
L_1e67a4:
    return r0;
}

// 0x1e67b0: machine-generated draft
// not decompiled yet: sub_307B40
GFUNC(0x1e67b0, u32, sub_1E67B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_307B40(r0, 0x1100004);
    *G<u32>(t1) = 0x4c93ac;
    return t1;
}

// 0x1e67d0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1e67d0, u32, sub_1E67D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1e67d4: machine-generated draft
// not decompiled yet: sub_2D8C1C
GFUNC(0x1e67d4, u32, sub_1E67D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u8>(r0 + 0x38) = *G<u8>(r1);
    *G<u32>(r0 + 0x18) = 0x96405800;
    t2 = (u32)sub_2D8C1C(r0, 0x96405800);
    *G<u32>(r0 + 0x34) = 0xecdd3800;
    return sub_2D8C1C(r0 + 0x1c, 0xecdd3800);
}

// 0x1e6810: machine-generated draft
// not decompiled yet: sub_2F1C54, sub_309A20
GFUNC(0x1e6810, u32, sub_1E6810, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t22{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1e6834{}, cnd_1e6890{}, cnd_1e68d0{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(fr + 0x50);
    r6 = 0;
    r7 = r2;
    r5 = r1;
    r11 = 1;
    r10 = t1;
    r4 = 0;
    if (r2 > 0) {
    L_1e6834:
        t3 = *G<u32>(*G<u32>(r5 + 4));
        if (t3 > r4) { *G<u32>(r5 + 0xc) = r4; }
        if (t3 > r4) { *G<u8>(r5 + 0x14) = r11; }
        t4 = (u32)sub_309A20(r5, ((t3 <= r4) ? 0xffffffff : r4));
        t5 = xr.r1;
        *G<u32>(r5 + 0x10) = t4;
        t6 = (u32)(s32)*G<s8>(t4 + 1);
        cnd_1e6834 = (r4 + 1) < r7;
        r0 = t6;
        r1 = t5;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        r6 = r6 + t6;
        if (cnd_1e6834) goto L_1e6834;
    }
    t7 = (u32)sub_2F1C54(r6);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r8 = t7;
    r9 = 0xffffffff;
    r6 = 0;
    if (r7 > 0) {
    L_1e6890:
        t9 = *G<u32>(*G<u32>(r5 + 4));
        if (t9 > r6) { *G<u32>(r5 + 0xc) = r6; }
        if (t9 > r6) { *G<u8>(r5 + 0x14) = r11; }
        t10 = (u32)sub_309A20(r5, ((t9 <= r6) ? 0xffffffff : r6));
        t11 = xr.r1;
        *G<u32>(r5 + 0x10) = t10;
        t12 = (u32)(s32)*G<s8>(t10 + 1);
        cnd_1e6890 = r8 >= (r4 + t12);
        r0 = t12;
        r1 = t11;
        r2 = 0;
        r14 = 0;
        r4 = r4 + t12;
        if (!(cnd_1e6890)) {
            r9 = r6;
        } else {
            cnd_1e68d0 = (r6 + 1) < r7;
            r6 = r6 + 1;
            if (cnd_1e68d0) goto L_1e6890;
        }
    }
    t14 = *G<u32>(*G<u32>(r5 + 4));
    if (t14 > r9) { *G<u32>(r5 + 0xc) = r9; }
    if (t14 > r9) { *G<u8>(r5 + 0x14) = r11; }
    t15 = (u32)sub_309A20(r5, ((t14 > r9) ? r9 : ((t14 <= r9) ? 0xffffffff : r1)));
    *G<u32>(r5 + 0x10) = t15;
    t17 = (u32)(s32)*G<s8>(t15);
    t18 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 8) = t18 + t17;
    r0 = t18 + t17;
    r1 = t17;
    r2 = 0;
    r14 = 0;
    if (r10 != 0xff) {
        t19 = *G<u32>(fr + 8);
        *G<u32>(fr + 4) = r10;
        t20 = *G<u32>((((s32)r10 <= (s32)t19) ? (fr + 8) : (fr + 4)));
        *G<u32>(fr + 8) = t20;
        r2 = t19;
        r0 = t20;
    }
    *G<u32>(fr + 0) = 0x63;
    t22 = *G<u32>((((s32)*G<u32>(fr + 8) <= (s32)0x63) ? (fr + 8) : (fr + 0)));
    *G<u32>(fr + 0) = r11;
    *G<u32>(fr + 8) = t22;
    t24 = *G<u32>((((s32)*G<u32>(fr + 8) >= (s32)1) ? (fr + 8) : (fr + 0)));
    *G<u32>(fr + 8) = t24;
    return t24 & 0xff;
}

// 0x1e6980: machine-generated draft
// not decompiled yet: sub_1E6810, sub_309A20
GFUNC(0x1e6980, u32, sub_1E6980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1e6a04{};
    const Frame fr(40);   // 40 bytes of locals
    r7 = r0;
    r9 = r1;
    r8 = r2;
    if (r2 == 0xff) goto L_1e69c8;
    t1 = *G<u32>(r7 + 0x20);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r0 = t1;
    r5 = r7 + 0x1c;
    r6 = ((t1 == 0) ? 0 : ((t1 != 0) ? t2 : r6));
L_1e69ac:
    *G<u32>(fr + 0) = r8;
    t3 = (u32)sub_1E6810(r7, r5, r6, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t3;
L_1e69c8:
    t4 = *G<u32>(r0 + 4);
    t5 = *G<u8>(r7 + 0x38);
    if (t4 != 0) { t6 = *G<u32>(t4); }
    r5 = r0;
    r1 = t5;
    r6 = ((t4 == 0) ? 0 : ((t4 != 0) ? t6 : r6));
    r0 = t4;
    if (t5 != 0) goto L_1e69ac;
    r4 = 0;
    if (r0 == 0) goto L_1e69ac;
    t7 = *G<u32>(r0);
    r0 = t7;
    r10 = ((t7 > 0) ? 1 : r10);
    if (t7 <= 0) goto L_1e69ac;
L_1e6a04:
    t9 = *G<u32>(*G<u32>(r5 + 4));
    if (t9 > r4) { *G<u32>(r5 + 0xc) = r4; }
    if (t9 > r4) { *G<u8>(r5 + 0x14) = r10; }
    t10 = (u32)sub_309A20(r5, ((t9 <= r4) ? 0xffffffff : r4));
    t11 = xr.r1;
    *G<u32>(r5 + 0x10) = t10;
    t12 = (u32)(s32)*G<s8>(t10);
    t13 = *G<u32>(r5 + 4);
    if (t13 != 0) { t14 = *G<u32>(t13); }
    cnd_1e6a04 = ((t13 != 0) ? t14 : t13) > (r4 + 1);
    r0 = ((t13 != 0) ? t14 : t13);
    r1 = t11;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    r6 = (((s32)t12 > (s32)0) ? (r6 - 1) : r6);
    if (cnd_1e6a04) goto L_1e6a04;
    goto L_1e69ac;
}
