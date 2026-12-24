// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2695d8: machine-generated draft
// not decompiled yet: sub_281910
GFUNC(0x2695d8, u32, sub_2695D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x24);
    t2 = *G<u32>(r0 + 0x668);
    t3 = *G<u32>(r0 + 0x658);
    t4 = *G<u32>(r0 + 0x65c);
    t5 = *G<u32>(r0 + 0x660);
    t6 = *G<u32>(r0 + 0x664);
    *G<u32>(t2 + (t1 << 4)) = t3;
    *G<u32>((t2 + (t1 << 4)) + 4) = t4;
    *G<u32>((t2 + (t1 << 4)) + 8) = t5;
    *G<u32>((t2 + (t1 << 4)) + 0xc) = t6;
    t7 = *G<u8>(r0 + 0x24);
    *G<u8>(r0 + 0x24) = (t7 + 1) & 0xff;
    r2 = ((t7 + 1) & 0xff) + 1;
    r12 = t1;
    r1 = (t7 + 1) & 0xff;
    r3 = t4;
    r4 = t5;
    r5 = t6;
    if ((((t7 + 1) & 0xff) + 1) <= 0x1a) {
        t8 = *G<u8>(r0 + 0x25);
        r1 = t8 + 7;
        if ((t8 + 7) <= 0x20) {
            t9 = *G<u8>(r0 + 0x26);
            r1 = t9 + 7;
            if ((t9 + 7) <= 0x20) goto L_26963c;
        }
    }
    return sub_281910(r0);
L_26963c:
    return r0;
}

// 0x269644: machine-generated draft
EXTRA_RESULTS(0x269644, 60)
GFUNC(0x269644, u32, sub_269644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t29{}, t30{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t6{}, t8{}, t9{};
    float t7{};
    bool cnd_26974c{};
    const Frame fr(80);   // 80 bytes of locals
    f0 = 1.0f;
    f1 = 0.003921568859368563f;
    r12 = 1;
    r4 = fr + 0;
    f2 = (float)r2 * 0.003921568859368563f;
    r2 = 0;
L_26966c:
    t1 = *G<u32>(r1 + (r2 << 2));
    t2 = ((t1 << 0x18) | ((0xff & (t1 >> 8)) << 0x10)) | ((0xff & (t1 >> 0x10)) << 8);
    r3 = t2 | (t1 >> 0x18);
    r6 = (t1 << 0x18) | ((0xff & (t1 >> 8)) << 0x10);
    r5 = t2;
    r7 = t1 << 0x18;
    if (((t2 | (t1 >> 0x18)) + 1) != 0) {
        *G<float>(r4 + (r2 << 4)) = (float)*G<u8>(r1 + (r2 << 2)) * f1;
        *G<float>((r4 + (r2 << 4)) + 4) = (float)*G<u8>((r1 + (r2 << 2)) + 1) * f1;
        t5 = *G<u8>((r1 + (r2 << 2)) + 2);
        *G<float>((r4 + (r2 << 4)) + 8) = (float)t5 * f1;
        t6 = *G<u8>((r1 + (r2 << 2)) + 3);
        *G<float>((r4 + (r2 << 4)) + 0xc) = (float)t6 * f1;
        r6 = t5;
        r5 = r4 + (r2 << 4);
        r3 = 0;
        f3 = (float)t6 * f1;
        goto L_269710;
    L_2696f8:
        *G<float>(r4 + (r3 << 4)) = f0;
        *G<float>((r4 + (r3 << 4)) + 4) = f0;
        *G<float>((r4 + (r3 << 4)) + 8) = f0;
        *G<float>((r4 + (r3 << 4)) + 0xc) = f2;
        r6 = r4 + (r3 << 4);
        r3 = r3 + 1;
    L_269710:
        if (((r12 != 0) ? ((s32)r2 > (s32)r3) : ((s32)r12 > (s32)0))) goto L_2696f8;
        t7 = *G<float>(r5 + 0xc);
        *G<float>(r5 + 0xc) = t7 * f2;
        f3 = t7 * f2;
        r12 = 0;
    } else {
        if (r12 == 0) {
            *G<float>(r4 + (r2 << 4)) = f0;
            *G<float>((r4 + (r2 << 4)) + 4) = f0;
            *G<float>((r4 + (r2 << 4)) + 8) = f0;
            *G<float>((r4 + (r2 << 4)) + 0xc) = f2;
            r3 = r4 + (r2 << 4);
        }
    }
    cnd_26974c = (s32)(r2 + 1) < (s32)4;
    r2 = r2 + 1;
    if (cnd_26974c) goto L_26966c;
    if (r12 != 0) { *G<float>(r0 + 0x664) = f2; }
    r1 = r0 + 0x400;
    if (r12 == 0) {
        t8 = *G<u8>(r0 + 0x25);
        *G<float>(r1 + 0x264) = (float)t8;
        t9 = *G<u32>(r0 + 0x66c);
        *G<u32>(t9 + (t8 << 4)) = *G<u32>(fr + 0);
        t11 = *G<u8>(r0 + 0x25);
        t12 = *G<u32>(r0 + 0x66c);
        *G<u32>(t12 + (4 + (t11 << 4))) = *G<u32>(fr + 4);
        t14 = *G<u8>(r0 + 0x25);
        t15 = *G<u32>(r0 + 0x66c);
        *G<u32>(t15 + (8 + (t14 << 4))) = *G<u32>(fr + 8);
        t17 = *G<u8>(r0 + 0x25);
        t18 = *G<u32>(r0 + 0x66c);
        *G<u32>(t18 + (0xc + (t17 << 4))) = *G<u32>(fr + 0xc);
        t20 = *G<u8>(r0 + 0x25);
        t21 = *G<u32>(r0 + 0x66c);
        *G<u32>(t21 + (0x10 + (t20 << 4))) = *G<u32>(fr + 0x10);
        t23 = *G<u8>(r0 + 0x25);
        t24 = *G<u32>(r0 + 0x66c);
        *G<u32>(t24 + (0x14 + (t23 << 4))) = *G<u32>(fr + 0x14);
        t26 = *G<u8>(r0 + 0x25);
        t27 = *G<u32>(r0 + 0x66c);
        *G<u32>(t27 + (0x18 + (t26 << 4))) = *G<u32>(fr + 0x18);
        t29 = *G<u8>(r0 + 0x25);
        t30 = *G<u32>(r0 + 0x66c);
        *G<u32>(t30 + (0x1c + (t29 << 4))) = *G<u32>(fr + 0x1c);
        t32 = *G<u8>(r0 + 0x25);
        t33 = *G<u32>(r0 + 0x66c);
        *G<u32>(t33 + (0x20 + (t32 << 4))) = *G<u32>(fr + 0x20);
        t35 = *G<u8>(r0 + 0x25);
        t36 = *G<u32>(r0 + 0x66c);
        *G<u32>(t36 + (0x24 + (t35 << 4))) = *G<u32>(fr + 0x24);
        t38 = *G<u8>(r0 + 0x25);
        t39 = *G<u32>(r0 + 0x66c);
        *G<u32>(t39 + (0x28 + (t38 << 4))) = *G<u32>(fr + 0x28);
        t41 = *G<u8>(r0 + 0x25);
        t42 = *G<u32>(r0 + 0x66c);
        *G<u32>(t42 + (0x2c + (t41 << 4))) = *G<u32>(fr + 0x2c);
        t44 = *G<u8>(r0 + 0x25);
        t45 = *G<u32>(r0 + 0x66c);
        *G<u32>(t45 + (0x30 + (t44 << 4))) = *G<u32>(fr + 0x30);
        t47 = *G<u8>(r0 + 0x25);
        t48 = *G<u32>(r0 + 0x66c);
        *G<u32>(t48 + (0x34 + (t47 << 4))) = *G<u32>(fr + 0x34);
        t50 = *G<u8>(r0 + 0x25);
        t51 = *G<u32>(r0 + 0x66c);
        *G<u32>(t51 + (0x38 + (t50 << 4))) = *G<u32>(fr + 0x38);
        t53 = *G<u8>(r0 + 0x25);
        t54 = *G<u32>(r0 + 0x66c);
        t55 = *G<u32>(fr + 0x3c);
        *G<u32>(t54 + (0x3c + (t53 << 4))) = t55;
        t56 = *G<u8>(r0 + 0x25);
        *G<u8>(r0 + 0x25) = t56 + 4;
        r2 = t55;
        f0 = (float)t8;
        r12 = 0x38 + (t50 << 4);
        r3 = 0x3c + (t53 << 4);
        r1 = t56 + 4;
    }
    return (xr.s0 = f0, xr.s1 = f1, xr.s2 = f2, xr.s3 = f3, r0);
}

// 0x269914: machine-generated draft
GFUNC(0x269914, u32, sub_269914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    float t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r0 + 0x26);
    t2 = *G<u32>(r0 + 0x670);
    t3 = *G<float>(r2);
    t4 = *G<float>(r2 + 4);
    t5 = *G<float>(r1);
    t6 = *G<float>(r1 + 4);
    *G<float>(t2 + (t1 << 4)) = t5;
    *G<float>((t2 + (t1 << 4)) + 4) = t6;
    *G<float>((t2 + (t1 << 4)) + 8) = t3;
    *G<float>((t2 + (t1 << 4)) + 0xc) = t4;
    *G<float>(r0 + 0x65c) = (float)(t1 & 0xff);
    *G<u8>(r0 + 0x26) = (t1 & 0xff) + 1;
    return r0;
}

// 0x269954: machine-generated draft
// not decompiled yet: sub_281910, sub_31C1A4
GFUNC(0x269954, u32, sub_269954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x69c);
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r0 = t1;
    if (t1 != r2) {
        t2 = *G<u8>(r4 + 0x24);
        if (t2 != 0) { t3 = (u32)sub_281910(r4); }
        *G<u32>(r4 + 0x69c) = r5;
        r1 = t2;
        r0 = ((t2 != 0) ? t3 : r4);
    }
    if (r5 != 0) {
        if ((s32)r5 >= (s32)2) {
            t4 = *G<u8>(r4 + 0x24);
            if (t4 != 0) { t5 = (u32)sub_281910(r4); }
            r1 = t4;
            r0 = ((t4 != 0) ? t5 : r4);
        }
        t6 = *G<u8>(r4 + 0x26);
        *G<float>(r4 + 0x660) = (float)t6;
        t8 = (u32)sub_31C1A4(*G<u32>(r4 + 0x670) + (t6 << 4), r6, r5 << 4, r3);
        t9 = *G<u8>(r4 + 0x26);
        *G<u8>(r4 + 0x26) = t9 + r5;
        r0 = t9 + r5;
        r1 = 0;
        r2 = 0;
        f0 = (float)t6;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2699dc: machine-generated draft
// not decompiled yet: sub_31CA70, sub_321408, sub_4166EC, sub_41678C

// 0x26a2c8: machine-generated draft
EXTRA_RESULTS(0x26a2c8, 8)
GFUNC(0x26a2c8, float, sub_26A2C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t3{};
    u64 t2{};
    float t4{}, t5{}, t7{};
    bool cnd_26a314{};
    t1 = *G<u8>(r0 + 0xb6);
    t2 = (u64)0xaaaaaaab * (u64)(t1 & 0xf);
    t3 = ((((u32)(t2 >> 32) >> 1) - (((u32)(t2 >> 32) >> 1) << 2)) + (t1 & 0xf)) & 0xff;
    r1 = t1 & 0xf;
    r2 = t3;
    f0 = 0.0f;
    r3 = (u32)t2;
    f1 = 0.0f;
    if (t3 != 1) {
        if (r2 == 2) { t4 = *G<float>(r0 + 0x48); }
        t5 = ((r2 == 2) ? -((r2 == 2) ? t4 : f0) : ((r2 == 2) ? t4 : f0));
        f0 = t5;
    } else {
        f0 = *G<float>(r0 + 0x48) * -0.5f;
        f2 = -0.5f;
    }
    cnd_26a314 = ((u32)((s32)(s16)(r1) * (s32)(s16)(0xab)) >> 9) == 1;
    r2 = 0xab;
    r1 = (u32)((s32)(s16)(r1) * (s32)(s16)(0xab)) >> 9;
    if (!(cnd_26a314)) {
        if (r1 == 2) { t7 = *G<float>(r0 + 0x4c); }
        return (xr.s1 = ((r1 == 2) ? t7 : f1), f0);
    }
    return (xr.s1 = *G<float>(r0 + 0x4c) * 0.5f, f0);
}

// 0x26a354: machine-generated draft
// not decompiled yet: sub_1766A4, sub_176870, sub_30C61C
GFUNC(0x26a354, u32, sub_26A354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t3{}, t31{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t43{}, t45{}, t46{}, t48{}, t50{}, t52{}, t58{}, t6{}, t60{}, t63{}, t65{}, t7{}, t70{}, t73{}, t75{}, t77{}, t8{};
    float t71{}, t72{}, t82{}, t83{};
    bool cnd_26a474{}, cnd_26a5c0{}, cnd_26a648{};
    u32 fl_26a660a{}, fl_26a660b{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    t1 = *G<u32>(r0 + 0x28);
    r4 = r3;
    r9 = r0;
    r0 = t1;
    if (t1 == 0) goto L_26a728;
    r11 = 0xc;
    f16 = 0.5f;
    f17 = 0.003921568859368563f;
L_26a380:
    t2 = *G<u32>(fr + 0x60);
    t3 = *G<u32>(t2 + 4);
    t4 = *G<u8>(t2 + 8);
    r0 = 1;
    r2 = t3;
    r1 = t4;
    r8 = 1 & ~(t3 >> 1);
    if (t4 != 2) {
        r10 = ((r1 == 3) ? 0 : r10);
        if (r1 == 3) goto L_26a500;
        if (r1 == 4) goto L_26a660;
        if (r1 != 6) goto L_26a714;
        goto L_26a738;
    }
    t6 = *G<u32>(*G<u32>(fr + 0x60) + 0x24);
    t7 = *G<u16>(t6);
    r0 = t7;
    r5 = 0;
    r6 = t6;
    r7 = t7 - 2;
    r10 = (((s32)(t7 - 2) > (s32)0) ? 0x18 : r10);
    if ((s32)(t7 - 2) <= (s32)0) goto L_26a714;
L_26a3dc:
    t8 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x20) = *G<u32>(t8);
    t10 = *G<u32>(t8 + 4);
    *G<u32>(fr + 0x24) = t10;
    *G<u32>(fr + 0x28) = *G<u32>(t8 + 8);
    t12 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x2c) = *G<u32>(t12 + (r11 + ((r5 + (r5 << 1)) << 2)));
    *G<u32>(fr + 0x30) = *G<u32>((t12 + (r11 + ((r5 + (r5 << 1)) << 2))) + 4);
    *G<u32>(fr + 0x34) = *G<u32>((t12 + (r11 + ((r5 + (r5 << 1)) << 2))) + 8);
    t16 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x10) = *G<u32>(t16 + (r10 + ((r5 + (r5 << 1)) << 2)));
    t18 = *G<u32>((t16 + (r10 + ((r5 + (r5 << 1)) << 2))) + 4);
    *G<u32>(fr + 0x14) = t18;
    t19 = *G<u32>((t16 + (r10 + ((r5 + (r5 << 1)) << 2))) + 8);
    *G<u32>(fr + 0x18) = t19;
    r0 = t19;
    r1 = t18;
    r3 = r10 + ((r5 + (r5 << 1)) << 2);
    r2 = t10;
    if (r8 != 0) {
        t21 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x20, fr + 0x20);
        t23 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x2c, fr + 0x2c);
        t25 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x10, fr + 0x10);
        r2 = fr + 0x10;
        r0 = t25;
        r1 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x38) = ((float)*G<u8>(r4) + f16) * f17;
    *G<float>(fr + 0x3c) = ((float)*G<u8>(r4 + 1) + f16) * f17;
    *G<float>(fr + 0x40) = ((float)*G<u8>(r4 + 2) + f16) * f17;
    *G<float>(fr + 0x44) = ((float)*G<u8>(r4 + 3) + f16) * f17;
    *G<u32>(fr + 0) = fr + 0x38;
    t31 = (u32)sub_176870(*G<u32>(r9 + 0x28), fr + 0x20, fr + 0x2c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0));
    cnd_26a474 = (s32)(r5 + 1) < (s32)r7;
    r1 = 0;
    r0 = t31;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_26a474) goto L_26a3dc;
    goto L_26a714;
L_26a500:
    t33 = *G<u32>(*G<u32>(fr + 0x60) + 0x24);
    t34 = *G<u16>(t33 + ((r10 + (r10 << 2)) << 2));
    r0 = t34;
    r1 = r10 + (r10 << 2);
    r5 = 0;
    r6 = t33 + ((r10 + (r10 << 2)) << 2);
    r7 = t34 - 2;
    if ((s32)(t34 - 2) > (s32)0) {
    L_26a524:
        t35 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t35);
        t37 = *G<u32>(t35 + 4);
        *G<u32>(fr + 0x14) = t37;
        *G<u32>(fr + 0x18) = *G<u32>(t35 + 8);
        t39 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0x24) = *G<u32>(t39 + (r11 + ((r5 + (r5 << 1)) << 2)));
        *G<u32>(fr + 0x28) = *G<u32>((t39 + (r11 + ((r5 + (r5 << 1)) << 2))) + 4);
        *G<u32>(fr + 0x2c) = *G<u32>((t39 + (r11 + ((r5 + (r5 << 1)) << 2))) + 8);
        t43 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0x30) = *G<u32>(t43 + (0x18 + ((r5 + (r5 << 1)) << 2)));
        t45 = *G<u32>((t43 + (0x18 + ((r5 + (r5 << 1)) << 2))) + 4);
        *G<u32>(fr + 0x34) = t45;
        t46 = *G<u32>((t43 + (0x18 + ((r5 + (r5 << 1)) << 2))) + 8);
        *G<u32>(fr + 0x38) = t46;
        r0 = t46;
        r3 = 0x18 + ((r5 + (r5 << 1)) << 2);
        r1 = t45;
        r2 = t37;
        if (r8 != 0) {
            t48 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x10, fr + 0x10);
            t50 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x24, fr + 0x24);
            t52 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x30, fr + 0x30);
            r2 = fr + 0x30;
            r0 = t52;
            r1 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x40) = ((float)*G<u8>(r4) + f16) * f17;
        *G<float>(fr + 0x44) = ((float)*G<u8>(r4 + 1) + f16) * f17;
        *G<float>(fr + 0x48) = ((float)*G<u8>(r4 + 2) + f16) * f17;
        *G<float>(fr + 0x4c) = ((float)*G<u8>(r4 + 3) + f16) * f17;
        *G<u32>(fr + 0) = fr + 0x40;
        t58 = (u32)sub_176870(*G<u32>(r9 + 0x28), fr + 0x10, fr + 0x24, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
        cnd_26a5c0 = (s32)(r5 + 1) < (s32)r7;
        r1 = 0;
        r0 = t58;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_26a5c0) goto L_26a524;
    }
    cnd_26a648 = (s32)(r10 + 1) < (s32)6;
    r10 = r10 + 1;
    if (cnd_26a648) goto L_26a500;
    goto L_26a714;
L_26a660:
    t60 = *G<u32>(*G<u32>(fr + 0x60) + 0x24);
    *G<u32>(fr + 0x10) = *G<u32>(t60 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(t60 + 8);
    t63 = *G<u32>(t60 + 0xc);
    *G<u32>(fr + 0x18) = t63;
    fl_26a660a = r8;
    fl_26a660b = 0;
    r0 = t63;
    r5 = t60;
    if (r8 != 0) {
        t65 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x10, fr + 0x10);
        r2 = fr + 0x10;
        r0 = t65;
        r1 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x20) = ((float)*G<u8>(r4) + f16) * f17;
    *G<float>(fr + 0x24) = ((float)*G<u8>(r4 + 1) + f16) * f17;
    *G<float>(fr + 0x28) = ((float)*G<u8>(r4 + 2) + f16) * f17;
    *G<float>(fr + 0x2c) = ((float)*G<u8>(r4 + 3) + f16) * f17;
    t70 = *G<u32>(r9 + 0x28);
    t71 = *G<float>(r5 + 0x10);
    t72 = *G<float>(r5 + 0x14);
    r0 = t70;
    r5 = r5 + 0x10;
    r2 = fr + 0x20;
    f0 = t71;
    r3 = 8;
    r1 = fr + 0x10;
    f1 = t72;
L_26a710:
    t73 = (u32)sub_1766A4(r0, r1, r2, r3, f0, f1);
    r0 = t73;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_26a714:
    t75 = *G<u32>(*G<u32>(fr + 0x60));
    *G<u32>(fr + 0x60) = t75;
    r0 = t75;
    if (t75 != 0) goto L_26a380;
L_26a728:
    return r0;
L_26a738:
    t77 = *G<u32>(*G<u32>(fr + 0x60) + 0x24);
    *G<float>(fr + 0x18) = ((float)*G<u8>(r4) + f16) * f17;
    *G<float>(fr + 0x1c) = ((float)*G<u8>(r4 + 1) + f16) * f17;
    *G<float>(fr + 0x20) = ((float)*G<u8>(r4 + 2) + f16) * f17;
    *G<float>(fr + 0x24) = ((float)*G<u8>(r4 + 3) + f16) * f17;
    t82 = *G<float>(t77 + 0xc);
    t83 = *G<float>(t77 + 0x10);
    r0 = *G<u32>(r9 + 0x28);
    r2 = fr + 0x18;
    r3 = 8;
    r1 = t77;
    f0 = t82;
    f1 = t83;
    goto L_26a710;
}

// 0x26a7b8: machine-generated draft
// not decompiled yet: sub_26AEDC, sub_2C5810, sub_36F548
GFUNC(0x26a7b8, u32, sub_26A7B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26a870{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x50);
    r5 = r1;
    r6 = r2;
    r0 = t2;
    r7 = r3;
    r8 = 0;
    r4 = t1 + 0x30;
    r9 = 1;
    if (t2 == 0) {
        *G<u8>(r4 + 0x12) = r8;
        t4 = (u32)sub_2C5810(*G<u32>(r4 + 8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x1c) = r8;
        *G<u8>(r4 + 0x20) = r9;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0x1c);
    r1 = t5;
    r0 = r5;
    r2 = r6;
    r3 = r7;
    r5 = r4 + 4;
    if (t5 != 0) {
        if (r1 != 1) goto L_26a88c;
    } else {
        t6 = *G<u8>(r5 + 0xf);
        t7 = *G<u8>(r5 + 0x10);
        *G<u32>(fr + 0xc) = 0xffff;
        *G<u32>(fr + 0) = t6;
        *G<u32>(fr + 4) = t7;
        *G<u32>(fr + 8) = r9;
        t8 = (u32)sub_36F548(r0, 1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u8>(r5 + 0x18) = r9;
        r4 = 0xffff;
        r1 = 0;
        r6 = fr + 4;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_26a880;
    }
    t9 = (u32)sub_26AEDC(r5, 0, 0, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_26a88c;
    if (r0 != 1) {
        cnd_26a870 = r0 != 2;
        r0 = ((r0 != 2) ? 2 : r0);
        if (cnd_26a870) goto L_26a884;
        goto L_26a890;
    }
L_26a880:
    r0 = 0;
L_26a884:
    return r0;
L_26a88c:
    r0 = 1;
L_26a890:
    *G<u8>(r4 + 0x20) = r8;
    return r0;
}

// 0x26a8a0: machine-generated draft
// not decompiled yet: sub_26AEDC, sub_2C5810, sub_36F1C4
EXTRA_RESULTS(0x26a8a0, 2)
GFUNC(0x26a8a0, u32, sub_26A8A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_26a974{}, cnd_26a980{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x50);
    r7 = 0;
    r0 = t2;
    r6 = 1;
    r4 = t1 + 0x30;
    if (t2 == 0) {
        *G<u8>(r4 + 0x12) = r7;
        t4 = (u32)sub_2C5810(*G<u32>(r4 + 8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x1c) = r7;
        *G<u8>(r4 + 0x20) = r6;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0x1c);
    r0 = t5;
    r3 = r4 + 0x3984;
    r5 = r4 + 4;
    if (t5 != 0) {
        if (r0 != 1) goto L_26a994;
    } else {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        *G<u8>(fr + 4) = 0xff;
        *G<u8>(fr + 0) = r7;
        *G<u8>(fr + 1) = r6;
        *G<u8>(fr + 2) = r7;
        *G<u8>(fr + 3) = r7;
        *G<u8>(fr + 5) = r7;
        t7 = (u32)sub_36F1C4(*G<u32>(0x4ec3ec), 1, fr + 0, r3);
        r0 = t7;
        r1 = 0xe0a0c3f8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0xe0a0c3f8) {
            t8 = (((r0 != 0xe0e0c3f6) && (r0 != ((r0 != 0xe0e0c3f6) ? 0xe0e0c3fd : 0xe0e0c3f6))) ? 0xd0a0c3f0 : ((r0 != 0xe0e0c3f6) ? 0xe0e0c3fd : 0xe0e0c3f6));
            r1 = t8;
        }
        *G<u8>(r5 + 0x18) = r6;
        r0 = r6;
        goto L_26a96c;
    }
    t9 = (u32)sub_26AEDC(r5, 0, 0, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_26a96c:
    if (r0 != 0) {
        cnd_26a974 = r0 == 1;
        r0 = ((r0 == 1) ? 0 : r0);
        if (!(cnd_26a974)) {
            cnd_26a980 = r0 == 2;
            r0 = ((r0 != 2) ? 2 : r0);
            if (cnd_26a980) goto L_26a998;
        }
        return (xr.r1 = r1, r0);
    }
L_26a994:
    r0 = 1;
L_26a998:
    *G<u8>(r4 + 0x20) = r7;
    return (xr.r1 = r1, r0);
}

// 0x26a9b4: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_295668, sub_297644, sub_297834, sub_297870, sub_29D97C, sub_29DA2C, sub_2A5158, sub_2A51B4, sub_2A7440, sub_2A74F4, sub_2C5810, sub_2EF634, sub_305CD0, sub_36901C
GFUNC(0x26a9b4, u32, sub_26A9B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t28{}, t29{}, t30{}, t33{}, t35{}, t36{}, t37{}, t4{}, t40{}, t42{}, t44{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t58{}, t6{}, t60{}, t64{}, t69{}, t7{}, t71{}, t9{};
    float t65{}, t66{}, t67{}, t68{}, t72{}, t73{}, t74{}, t75{};
    bool cnd_26ab6c{};
    const Frame fr(232);   // 232 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x3b04);
    r10 = 1;
    r0 = t2;
    r9 = 0;
    r5 = t1 + 0x3ad4;
    if (t2 == 0) {
        t4 = (u32)sub_2C5810(*G<u32>(r5 + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r5 + 0x2c) = r9;
        *G<u8>(r5 + 0x1d) = r9;
        *G<u8>(r5 + 0x30) = r10;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r5 + 0x2c);
    r0 = t5;
    if (t5 != 0) {
        if (r0 != 1) goto L_26acdc;
    } else {
        *G<u32>(fr + 8) = 0x4cf7f8;
        t6 = (u32)sub_2A51B4(fr + 0x14, 0x4cf7f8, 0, r3, f0, f1);
        *G<u32>(fr + 0xb0) = r9;
        *G<u32>(fr + 0xb4) = r9;
        *G<u32>(fr + 0xb8) = r9;
        t7 = (u32)sub_297834(t6 + 8, 0, fr + 0xb0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_305CD0(*G<u32>(fr + 0xb0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0xbc) = r9;
        *G<u32>(fr + 0xc0) = r9;
        *G<u32>(fr + 0xc4) = r9;
        t11 = (u32)sub_297834(t7 + 0x14, 0, fr + 0xbc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_305CD0(*G<u32>(fr + 0xbc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_297870(t11 + 0x18, 0x400, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t15 + 0x1c) = r9;
        *G<u32>(t15 + 0x20) = r9;
        *G<u32>(t15 + 0x24) = r9;
        *G<u32>(t15 - 0x40) = 0x4cf31c;
        *G<u32>(t15 - 0x3c) = r9;
        *G<u32>(t15 - 0x38) = r9;
        t16 = (u32)sub_2A5158(fr + 0xa8, 0x26acf4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_2A7440(t15 - 0x34, t16, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2A74F4(fr + 0xa8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x88) = r9;
        *G<u32>(fr + 0x8c) = r9;
        *G<u32>(fr + 0x90) = r9;
        t19 = (u32)sub_297834(fr + 0x74, 3, fr + 0x88, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_297644(t15 - 0x2c, t19, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = *G<u32>(fr + 0x7c);
        *G<u32>(fr + 0x74) = 0x4cf480;
        t22 = (u32)sub_305CD0(t21, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_305CD0(*G<u32>(fr + 0x88), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x88) = r9;
        *G<u32>(fr + 0x8c) = r9;
        *G<u32>(fr + 0x90) = r9;
        t27 = (u32)sub_297834(fr + 0x74, 3, fr + 0x88, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_297644(t15 - 0x18, t27, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = *G<u32>(fr + 0x7c);
        *G<u32>(fr + 0x74) = 0x4cf480;
        t30 = (u32)sub_305CD0(t29, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t33 = (u32)sub_305CD0(*G<u32>(fr + 0x88), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u16>(t15 - 4) = 0x5a;
        *G<u32>(fr + 0x9c) = r9;
        *G<u32>(fr + 0xa0) = r9;
        *G<u32>(fr + 0xa4) = r9;
        t35 = (u32)sub_295668(t15 + 0x1c, fr + 0x9c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t36 = *G<u32>(fr + 0x9c);
        t37 = *G<u32>(fr + 0xa0);
        r1 = fr + 0x9c;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t36;
        r6 = t15 - 0x40;
        r8 = 0x4cf480;
        r7 = t37;
        if (t36 != t37) {
        L_26ab6c:
            t40 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t75 = xr.s3;
            t74 = xr.s2;
            t73 = xr.s1;
            t72 = xr.s0;
            cnd_26ab6c = (r4 + 8) != r7;
            r0 = t40;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t72;
            f1 = t73;
            f2 = t74;
            f3 = t75;
            r4 = r4 + 8;
            if (cnd_26ab6c) goto L_26ab6c;
        }
        t42 = (u32)sub_305CD0(*G<u32>(fr + 0x9c), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t44 = (u32)sub_29DA2C(r6 + 0x40);
        t46 = (u32)sub_26F0B4(*G<u32>(0x530640), 7);
        t49 = (u32)sub_2EF634(*G<u32>(0x530640), 0, 0);
        *G<u32>(fr + 0xc) = t46;
        t50 = (u32)sub_29DA2C(fr + 0x48);
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t49;
        r6 = fr + 8;
        r7 = 0x3f8;
        if (t49 != 0) {
            t51 = (u32)sub_29D97C(r6 + 0x40, r4, r7, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r2 = 0;
            r0 = t51;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x10) = 0x50;
        *G<u16>(fr + 0x44) = 0x16d;
        *G<u32>(fr + 0x8c) = r9;
        *G<u32>(fr + 0x90) = r9;
        *G<u32>(fr + 0x94) = r9;
        t52 = (u32)sub_297834(fr + 0x78, 0, fr + 0x8c, 0, f0, f1, 0, 0, f2, f3);
        t53 = (u32)sub_297644(r6 + 0x14, t52, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t54 = *G<u32>(fr + 0x80);
        *G<u32>(fr + 0x78) = r8;
        t55 = (u32)sub_305CD0(t54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t58 = (u32)sub_305CD0(*G<u32>(fr + 0x8c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t60 = *G<u32>(r5);
        t64 = vcall(t60, 19, *G<u32>(r5 + 4), fr + 8);
        t68 = xr.s3;
        t67 = xr.s2;
        t66 = xr.s1;
        t65 = xr.s0;
        *G<u8>(r5 + 0x2c) = r10;
        t69 = (u32)sub_36901C(fr + 8, 0, 0, 0, t65, t66, 0, 0, t67, t68);
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_26acb4;
    }
    t71 = *G<u8>(*G<u32>(r5 + 4) + 0xc);
    r0 = t71;
    r1 = 2;
    switch (t71) {
        case 0: goto L_26acb4;
        case 1: goto L_26acb4;
        case 2: goto L_26ac9c;
        case 3: goto L_26aca4;
        case 4: goto L_26aca4;
    }
    goto L_26acb4;
L_26ac9c:
    r10 = r9;
    goto L_26acb0;
L_26aca4:
    *G<u8>(r5 + 0x1d) = r10;
    r0 = r10;
    r10 = r9;
L_26acb0:
    *G<u8>(r5 + 0x2c) = r1;
L_26acb4:
    if (r10 != 0) {
        r0 = ((r10 == 1) ? 0 : r0);
        if (r10 != 1) {
            r0 = 2;
            if (r10 == 2) goto L_26ace0;
        }
        return r0;
    }
L_26acdc:
    r0 = 1;
L_26ace0:
    *G<u8>(r5 + 0x30) = r9;
    return r0;
}

// 0x26ad04: machine-generated draft
GFUNC(0x26ad04, u32, sub_26AD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(0x540e00) + 0x78);
}

// 0x26ad18: machine-generated draft
// not decompiled yet: sub_295668, sub_297644, sub_297834, sub_297870, sub_29DA2C, sub_2A5158, sub_2A51B4, sub_2A7440, sub_2A74F4, sub_305CD0
GFUNC(0x26ad18, u32, sub_26AD18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t30{}, t31{}, t32{}, t35{}, t37{}, t39{}, t5{}, t7{}, t9{};
    float t40{}, t41{}, t42{}, t43{};
    bool cnd_26ae90{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(r0) = 0x4cf894;
    t1 = (u32)sub_2A51B4(r0 + 8, 0x4cf894, 0, r3, f0, f1);
    t2 = (u32)sub_297870(t1 + 0xc, 0x400, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x40) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x48) = 0;
    t3 = (u32)sub_297834(t2 + 0x1c, 0, fr + 0x40, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_305CD0(*G<u32>(fr + 0x40), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x54) = 0;
    t7 = (u32)sub_297834(t3 + 0x14, 0, fr + 0x4c, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_305CD0(*G<u32>(fr + 0x4c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t7 + 0x20) = 0;
    *G<u32>(t7 + 0x24) = 0;
    *G<u32>(t7 + 0x28) = 0;
    *G<u32>(t7 + 0x2c) = 0;
    *G<u32>(t7 + 0x30) = 0;
    *G<u32>(t7 + 0x34) = 0;
    *G<u32>(t7 - 0x44) = 0x4cf4c0;
    *G<u32>(t7 - 0x40) = 0;
    t11 = (u32)sub_2A5158(fr + 0x38, 0x26aed4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2A7440(t7 - 0x3c, t11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_2A74F4(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u16>(t7 - 0x34) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    t14 = (u32)sub_297834(fr + 4, 3, fr + 0x1c, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_297644(t7 - 0x14, t14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 4) = 0x4cf480;
    t17 = (u32)sub_305CD0(t16, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_305CD0(*G<u32>(fr + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    t22 = (u32)sub_297834(fr + 4, 3, fr + 0x1c, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_297644(t7, t22, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 4) = 0x4cf480;
    t25 = (u32)sub_305CD0(t24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_305CD0(*G<u32>(fr + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t7 + 0x14) = 0;
    *G<u16>(t7 + 0x18) = 0x5a;
    *G<u32>(t7 + 0x1c) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x30) = 0;
    t30 = (u32)sub_295668(t7 + 0x20, fr + 0x28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = *G<u32>(fr + 0x28);
    t32 = *G<u32>(fr + 0x2c);
    r1 = fr + 0x28;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t32;
    r4 = t31;
    r5 = t7 - 0x44;
    if (t31 != t32) {
    L_26ae90:
        t35 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t43 = xr.s3;
        t42 = xr.s2;
        t41 = xr.s1;
        t40 = xr.s0;
        cnd_26ae90 = (r4 + 8) != r6;
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t40;
        f1 = t41;
        f2 = t42;
        f3 = t43;
        r4 = r4 + 8;
        if (cnd_26ae90) goto L_26ae90;
    }
    t37 = (u32)sub_305CD0(*G<u32>(fr + 0x28), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t39 = (u32)sub_29DA2C(r5 + 0x14);
    return r5;
}

// 0x26aedc: machine-generated draft
// not decompiled yet: sub_270CF4, sub_270D84, sub_294618, sub_2CD000, sub_2CD1C0, sub_301278, sub_31E20C, sub_31E3F0, sub_36ECD8
GFUNC(0x26aedc, u32, sub_26AEDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(4016);   // 4016 bytes of locals
    t1 = (u32)sub_294618(0, 0, 0, r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 != 0) ? 1 : t1);
    if (t1 == 0) {
        *G<u8>(r4 + 0x18) = 2;
        t2 = (u32)sub_36ECD8(fr + 0, 0, 0, r3);
        t3 = *G<u32>(fr + 0);
        t4 = *G<u32>(fr + 4);
        t5 = *G<u32>(fr + 8);
        *G<u32>(fr + 0xf8c) = t3;
        *G<u32>(fr + 0xf90) = t4;
        *G<u32>(fr + 0xf94) = t5;
        t6 = (u32)sub_301278(fr + 0xf8c);
        r0 = ((t6 != 0) ? 0 : t6);
        r1 = t3;
        r2 = t4;
        r3 = t5;
        r14 = 0;
        r5 = fr + 0xf8c;
        if (t6 == 0) {
            t7 = *G<u32>(fr + 0xf8c);
            r0 = t7 + 0x7f98fffe;
            r1 = 0x7f98fffe;
            if ((t7 + 0x7f98fffe) != 0) {
                if (r0 == 3) goto L_26afd4;
            }
            t8 = *G<u32>(fr + 0xf8c);
            t9 = *G<u32>(fr + 0xf90);
            t10 = *G<u32>(fr + 0xf94);
            *G<u32>(fr + 0xf80) = t8;
            *G<u32>(fr + 0xf84) = t9;
            *G<u32>(fr + 0xf88) = t10;
            t11 = (u32)sub_2CD1C0(fr + 0xf80);
            t12 = (u32)sub_2CD000(fr + 0xf80, 0, t9);
            *G<u32>(r4 + 8) = t12;
            t13 = (u32)sub_270D84(fr + 0);
            *G<u32>(fr + 0) = 0;
            t14 = *G<u32>(r4 + 8);
            *G<u8>(fr + 0xee4) = 0;
            *G<u8>(fr + 0xee5) = 0;
            *G<u8>(fr + 0xee6) = 0;
            *G<u32>(fr + 4) = t14;
            t15 = (u32)sub_270CF4(fr + 0xf98, fr + 0, 0);
            t16 = (u32)sub_31E3F0(0x3fff);
            t17 = (u32)sub_31E20C(0x3fff, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = 2;
            r6 = fr + 0xf80;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r5 = fr + 0;
            r14 = 0;
            r4 = 0x3fff;
        }
    }
    return r0;
L_26afd4:
    *G<u8>(r4 + 0xe) = 1;
    return 0;
}

// 0x26aff0: machine-generated draft
// not decompiled yet: sub_2CD318, sub_2CD348, sub_320194, sub_320240, sub_320294
GFUNC(0x26aff0, u32, sub_26AFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(0x540984);
    r5 = 0;
    r10 = 1;
    r1 = 0x540984;
    r6 = 0xe7e3ffff;
    r4 = t1;
    switch (r0) {
        case 0: goto L_26b03c;
        case 1: goto L_26b09c;
        case 2: goto L_26b110;
        case 3: goto L_26b184;
        case 4: goto L_26b208;
        case 5: goto L_26b274;
        case 6: goto L_26b2f4;
        case 7: goto L_26b370;
        case 8: goto L_26b03c;
    }
    goto L_26b370;
L_26b03c:
    t2 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_320194(r4, 4, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = (u32)sub_320240(r4 + 0x58);
    t6 = xr.r1;
    r10 = 0;
    r9 = 4;
    r5 = r4 + 0x58;
    r8 = 4;
    r6 = 0;
    r7 = 0;
    r0 = t4;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) {
        *G<u32>(r0) = 0x4cd724;
        r1 = 0x4cd724;
    }
L_26b094:
    return r0;
L_26b09c:
    *G<u32>(fr + 0x10) = 0x214;
    *G<u32>(fr + 8) = 0;
    t7 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    t9 = *G<u32>(fr + 0x10);
    t10 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t11 = (u32)sub_320194(r4, t9, 4, t10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t12 = (u32)sub_320240(r4 + 0x58);
    t13 = xr.r1;
    r0 = t12;
    r8 = 0;
    r9 = 0;
    r7 = r4 + 0x58;
    r11 = 4;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t11;
    if (t11 == 0) goto L_26b1fc;
    *G<u32>(r4) = 0x4cd67c;
    *G<u8>(r4 + 0x204) = r5;
    *G<u32>(r4 + 0x20c) = r5;
    *G<u32>(r4 + 0x208) = r6;
    *G<u8>(r4 + 0x210) = r10;
    r1 = 0x4cd67c;
    goto L_26b1fc;
L_26b110:
    *G<u32>(fr + 0x10) = 0x14;
    *G<u32>(fr + 0xc) = 4;
    t14 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    t16 = *G<u32>(fr + 0x10);
    t17 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t18 = (u32)sub_320194(r4, t16, t17, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t19 = (u32)sub_320240(r4 + 0x58);
    t20 = xr.r1;
    r0 = t19;
    r11 = 0;
    r7 = r4 + 0x58;
    r8 = 0;
    r9 = 0;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t18;
    if (t18 == 0) goto L_26b1fc;
    *G<u32>(r4) = 0x4cd698;
    *G<u8>(r4 + 4) = r5;
    *G<u32>(r4 + 0xc) = r5;
    *G<u32>(r4 + 8) = r6;
    *G<u8>(r4 + 0x10) = r10;
    r1 = 0x4cd698;
    goto L_26b1fc;
L_26b184:
    *G<u32>(fr + 0x10) = 0x24;
    *G<u32>(fr + 8) = 0;
    t21 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    t23 = *G<u32>(fr + 0x10);
    t24 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t25 = (u32)sub_320194(r4, t23, 4, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t26 = (u32)sub_320240(r4 + 0x58);
    t27 = xr.r1;
    r0 = t26;
    r8 = 0;
    r9 = 0;
    r7 = r4 + 0x58;
    r11 = 4;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t25;
    if (t25 != 0) {
        *G<u32>(r4) = 0x4cd6ec;
        *G<u32>(r4 + 4) = r5;
        *G<u32>(r4 + 8) = r5;
        *G<u8>(r4 + 0xc) = r5;
        *G<u32>(r4 + 0x14) = r5;
        *G<u32>(r4 + 0x10) = r6;
        *G<u32>(r4 + 0x18) = r5;
        *G<u8>(r4 + 0x1c) = r10;
        r0 = 0x4cd6ec;
    }
L_26b1fc:
    return r4;
L_26b208:
    *G<u32>(fr + 0x10) = 0x10;
    t28 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    t30 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t31 = (u32)sub_320194(r4, t30, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t32 = (u32)sub_320240(r4 + 0x58);
    t33 = xr.r1;
    r0 = t31;
    r10 = 0;
    r11 = 4;
    r8 = 0;
    r9 = 0;
    r7 = r4 + 0x58;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t31;
    if (t31 == 0) goto L_26b094;
    *G<u32>(r0) = 0x4cd708;
    *G<u32>(r0 + 4) = r5;
    *G<u8>(r0 + 8) = r5;
    *G<u32>(r0 + 0xc) = r6;
    return r0;
L_26b274:
    t34 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t36 = (u32)sub_320194(r4, 0x88, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t37 = (u32)sub_320240(r4 + 0x58);
    t38 = xr.r1;
    r9 = 0;
    r0 = t36;
    r11 = 0x88;
    r10 = 4;
    r7 = 0;
    r8 = 0;
    r6 = r4 + 0x58;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t36;
    if (t36 == 0) goto L_26b094;
    *G<u32>(r0) = 0x4cd6b4;
    *G<u8>(r0 + 4) = r5;
    t39 = (u32)sub_2CD348(r4 + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t41 = (u32)sub_2CD318(t39 + 0x70);
    *G<u32>(t41 + 0xc) = r5;
    return t41 - 0x78;
L_26b2f4:
    t42 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t44 = (u32)sub_320194(r4, 0x88, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t45 = (u32)sub_320240(r4 + 0x58);
    t46 = xr.r1;
    r11 = 0;
    r0 = t44;
    r10 = 0x88;
    r9 = 4;
    r7 = 0;
    r8 = 0;
    r6 = r4 + 0x58;
    r1 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t44;
    if (t44 == 0) goto L_26b094;
    *G<u8>(r0 + 4) = r5;
    *G<u32>(r0) = 0x4cd6d0;
    t47 = (u32)sub_2CD348(r4 + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t49 = (u32)sub_2CD318(t47 + 0x70);
    return t49 - 0x78;
L_26b370:
    return 0;
}

// 0x26b370: machine-generated draft
GFUNC(0x26b370, u32, sub_26B370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x26b3a0: machine-generated draft
// not decompiled yet: sub_18F5E0, sub_31F33C, sub_321E1C
GFUNC(0x26b3a0, u32, sub_26B3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t37{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t9{};
    float t75{};
    bool cnd_26b468{}, cnd_26b4a0{}, cnd_26b4d0{}, cnd_26b4e0{}, cnd_26b500{}, cnd_26b5d4{}, cnd_26b720{}, cnd_26b74c{}, cnd_26b7f4{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = (u32)sub_31F33C(fr + 0xc, 0x26);
    *G<u32>(fr + 0) = r0 + 0x1400;
    t2 = *G<u8>(r0 + 0x14c8);
    t3 = *G<u8>(r0 + 0x14c9);
    *G<u32>(fr + 0x44) = *G<u8>(0x14cc + r0);
    *G<u32>(fr + 0x48) = *G<u8>((0x14cc | (u32)((s32)0x14cc >> 9)) + r0);
    *G<u32>(fr + 0x4c) = *G<u8>((0x14cc | (u32)((s32)0x14cc >> 0xa)) + r0);
    *G<u32>(fr + 0x50) = *G<u8>(((0x14cc | (u32)((s32)0x14cc >> 0xa)) | (u32)((s32)(0x14cc | (u32)((s32)0x14cc >> 0xa)) >> 9)) + r0);
    *G<u32>(fr + 0x34) = ((t3 - t2) + 1) & 0xff;
    t9 = *G<u16>(*G<u32>(fr + 0) + 0xc0);
    if ((s32)(t9 - 1) >= (s32)0) { *G<u32>(fr + 4) = (((s32)(t9 - 1) >= (s32)0) ? (r0 + 0x1450) : t9); }
    r1 = (t3 - t2) + 1;
    r10 = r0;
    r2 = (0x14cc | (u32)((s32)0x14cc >> 0xa)) | (u32)((s32)(0x14cc | (u32)((s32)0x14cc >> 0xa)) >> 9);
    r3 = 0x14cc | (u32)((s32)0x14cc >> 9);
    r12 = t2;
    r14 = 0;
    r4 = t3;
    r7 = r0 + 0x1150;
    r9 = r0 + 0x1450;
    r8 = r0 + 0x1134;
    r6 = r0 + 0x14c8;
    r5 = t9 - 1;
    r0 = (((s32)(t9 - 1) >= (s32)0) ? (r0 + 0x1450) : t9);
    if ((s32)(t9 - 1) >= (s32)0) {
    L_26b448:
        t10 = *G<u32>(r7 + (r5 << 2));
        t11 = *G<u8>(r6 + 8);
        t12 = *G<u8>(t10);
        t13 = *G<u8>(t10 + 1);
        r4 = t10;
        r11 = t11;
        r12 = t12;
        r3 = t13;
        r0 = t12;
        r2 = t13;
        if (t11 == 0) goto L_26b550;
        t14 = *G<u8>(r6 + 6);
        if (t14 <= r2) { t15 = *G<u8>(r6 + 7); }
        cnd_26b468 = (t14 > r2) || (r2 > ((t14 <= r2) ? t15 : r14));
        r11 = t14;
        r14 = ((t14 <= r2) ? t15 : r14);
        if (cnd_26b468) goto L_26b578;
        r1 = r11 + 5;
        if ((r11 + 5) >= r2) {
            t16 = *G<u8>(r6 + 4);
            if (t16 <= r0) { t17 = *G<u8>(r6 + 5); }
            r2 = ((t16 <= r0) ? t17 : t16);
            if ((t16 > r0) || (r0 > ((t16 <= r0) ? t17 : t16))) goto L_26b578;
        } else {
            cnd_26b4a0 = (r11 + 8) < r2;
            r11 = r11 + 8;
            if (!(cnd_26b4a0)) {
                t18 = *G<u8>(r6 + 4);
                r2 = t18 + 1;
                if ((t18 + 1) > r0) goto L_26b578;
                t19 = *G<u8>(r6 + 5);
                r2 = t19 - 1;
                if ((s32)(t19 - 1) < (s32)r0) goto L_26b578;
            } else {
                t20 = *G<u8>(r6 + 4);
                cnd_26b4d0 = (s32)(r14 - 3) < (s32)r2;
                r11 = r14 - 3;
                r2 = t20;
                if (!(cnd_26b4d0)) {
                    cnd_26b4e0 = (r2 + 2) > r0;
                    r2 = r2 + 2;
                    if (cnd_26b4e0) goto L_26b578;
                    t21 = *G<u8>(r6 + 5);
                    r2 = t21 - 2;
                    if ((s32)(t21 - 2) < (s32)r0) goto L_26b578;
                } else {
                    cnd_26b500 = (r2 + 3) > r0;
                    r2 = r2 + 3;
                    if (cnd_26b500) goto L_26b578;
                    t22 = *G<u8>(r6 + 5);
                    r2 = t22 - 3;
                    if ((s32)(t22 - 3) < (s32)r0) goto L_26b578;
                }
            }
        }
    L_26b51c:
        t23 = *G<u32>(fr + 0x48);
        t24 = *G<u32>(fr + 0x44);
        t25 = *G<u32>(fr + 0x34);
        t26 = *G<u8>((fr + 0xc) + (u32)((s32)(u32)((s32)(s16)(t25) * (s32)(s16)((r3 - t23)) + (s32)(r12 - t24)) >> 3));
        *G<u8>((fr + 0xc) + (u32)((s32)(u32)((s32)(s16)(t25) * (s32)(s16)((r3 - t23)) + (s32)(r12 - t24)) >> 3)) = t26 | lslr(1, ((u32)((s32)(s16)(t25) * (s32)(s16)((r3 - t23)) + (s32)(r12 - t24)) & 7));
        r2 = t26 | lslr(1, ((u32)((s32)(s16)(t25) * (s32)(s16)((r3 - t23)) + (s32)(r12 - t24)) & 7));
        r0 = (u32)((s32)(s16)(t25) * (s32)(s16)((r3 - t23)) + (s32)(r12 - t24));
        r1 = t25;
        r4 = (u32)((s32)(s16)(t25) * (s32)(s16)((r3 - t23)) + (s32)(r12 - t24)) & 7;
        r3 = t26;
        r12 = fr + 0xc;
        goto L_26b5d4;
    L_26b550:
        t27 = *G<u8>(r6 + 4);
        if (t27 <= r0) { t28 = *G<u8>(r6 + 5); }
        r11 = ((t27 <= r0) ? t28 : t27);
        if (!((t27 > r0) || (r0 > ((t27 <= r0) ? t28 : t27)))) {
            t29 = *G<u8>(r6 + 6);
            if (r2 >= t29) { t30 = *G<u8>(r6 + 7); }
            r0 = ((r2 >= t29) ? t30 : t29);
            if ((r2 >= t29) && (((r2 >= t29) ? t30 : t29) >= r2)) goto L_26b51c;
        }
    L_26b578:
        *G<u8>(r4 + 4) = 0;
        t31 = *G<u32>(r4 + 0xc);
        t34 = vcallx(t31, 3, 0, *G<u32>(*G<u32>(t31) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t75 = xr.s0;
        t35 = *G<u8>(r4 + 2);
        t36 = *G<u8>(r8 + (u32)((s32)t35 >> 3));
        *G<u8>(r8 + (u32)((s32)t35 >> 3)) = t36 & ~lslr(1, (t35 & 7));
        t37 = *G<u16>(r9 + 0x70);
        *G<u16>(r9 + 0x70) = (u32)(u16)(t37 - 1);
        r0 = (u32)(u16)(t37 - 1);
        r1 = 0;
        r2 = t36 & ~lslr(1, (t35 & 7));
        r3 = t36;
        r12 = t35 & 7;
        r14 = 0;
        f0 = t75;
        if ((s32)(u32)(u16)(t37 - 1) > (s32)r5) {
            t40 = *G<u32>(r7 + (*G<u16>(*G<u32>(fr + 4) + 0x70) << 2));
            *G<u32>(r7 + (r5 << 2)) = t40;
            r0 = t40;
        }
    L_26b5d4:
        cnd_26b5d4 = !((s32)(r5 - 1) < 0);
        r5 = r5 - 1;
        if (cnd_26b5d4) goto L_26b448;
    }
    t41 = *G<u8>(r6 + 1);
    t42 = *G<u8>(r6);
    t43 = *G<u8>(r6 + 2);
    t44 = *G<u8>(r6 + 3);
    t46 = *G<u16>(*G<u32>(fr + 0) + 0xc0);
    r0 = ((t41 - t42) + 1) & 0xff;
    r1 = t46;
    r2 = ((t44 - t43) + 1) & 0xff;
    r5 = (u32)((s32)(s16)((((t41 - t42) + 1) & 0xff)) * (s32)(s16)((((t44 - t43) + 1) & 0xff)));
    if (t46 >= (u32)((s32)(s16)((((t41 - t42) + 1) & 0xff)) * (s32)(s16)((((t44 - t43) + 1) & 0xff)))) goto L_26b800;
    r4 = 0;
    if ((s32)r5 <= (s32)0) goto L_26b800;
    *G<u32>(fr + 0x54) = r10 + 0x14c4;
    *G<u32>(fr + 0x58) = r10 + 0x14d4;
    *G<u32>(fr + 0x5c) = r10 + 0x1000;
    r0 = r10 + 0x1000;
    f17 = 100.0f;
    f16 = 50.0f;
    f18 = -5.0f;
L_26b650:
    t47 = *G<u8>((fr + 0xc) + (u32)((s32)r4 >> 3));
    r2 = fr + 0xc;
    r1 = lsrr(t47, (r4 & 7));
    r3 = r4 & 7;
    if ((lsrr(t47, (r4 & 7)) & 1) != 0) goto L_26b7f4;
    t49 = (u32)sub_321E1C(r4, *G<u32>(fr + 0x34));
    t50 = xr.r1;
    t51 = *G<u32>(fr + 0x48);
    t52 = *G<u32>(fr + 0x44);
    t53 = *G<u32>(fr + 0x4c);
    if ((s32)(t50 + t52) <= (s32)t53) { t54 = *G<u32>(fr + 0x50); }
    t55 = ((s32)(t50 + t52) > (s32)t53) || ((s32)(t49 + t51) > (s32)(((s32)(t50 + t52) <= (s32)t53) ? t54 : t53));
    r1 = t50;
    r0 = t49;
    r2 = (((s32)(t50 + t52) <= (s32)t53) ? t54 : t53);
    r3 = t52;
    r12 = t50 + t52;
    r14 = t49 + t51;
    if (t55 != 0) goto L_26b7f4;
    t56 = *G<u32>(fr + 0x54);
    t57 = *G<u32>(t56);
    t58 = (t57 + 8) + ((r12 + (((r14 + (r14 << 3)) + (r14 << 4)) << 3)) << 1);
    t59 = *G<u16>(t58);
    r1 = t56;
    r0 = t59;
    r2 = t57;
    r6 = r12 + (((r14 + (r14 << 3)) + (r14 << 4)) << 3);
    r3 = t59 - 0xffff;
    if ((t59 - 0xff00) == 0xff) goto L_26b7f4;
    *G<u32>(fr + 0) = (r2 + 0xea68) + ((r0 + (r0 << 1)) << 2);
    t60 = *G<u8>(((r2 + 0xea68) + ((r0 + (r0 << 1)) << 2)) + 8);
    *G<u32>(fr + 4) = t60;
    r3 = r0 + (r0 << 1);
    r1 = (r2 + 0xea68) + ((r0 + (r0 << 1)) << 2);
    r2 = r2 + 0xea68;
    r0 = t60;
    if (t60 >= 0x40) goto L_26b7f4;
    t61 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 8) = 0;
    t62 = *G<u32>(fr + 0x5c);
    t63 = *G<u32>(t61);
    t64 = *G<u32>(t62 + 0x130);
    r1 = t61;
    r0 = t63;
    r2 = t63;
    r3 = t64;
    if ((s32)t63 < (s32)t64) {
    L_26b70c:
        t65 = *G<u8>(r8 + (u32)((s32)r0 >> 3));
        r6 = lsrr(t65, (r0 & 7));
        r11 = r0 & 7;
        if ((lsrr(t65, (r0 & 7)) & 1) == 0) goto L_26b80c;
        cnd_26b720 = (s32)(r0 + 1) < (s32)r3;
        r0 = r0 + 1;
        if (cnd_26b720) goto L_26b70c;
    }
    t66 = *G<u32>(fr + 8);
    r0 = t66;
    if ((s32)t66 < (s32)r2) {
    L_26b738:
        t67 = *G<u8>(r8 + (u32)((s32)r0 >> 3));
        r3 = lsrr(t67, (r0 & 7));
        r6 = r0 & 7;
        if ((lsrr(t67, (r0 & 7)) & 1) == 0) goto L_26b824;
        cnd_26b74c = (s32)r2 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_26b74c) goto L_26b738;
    }
    r0 = 0xffffffff;
L_26b75c:
    r6 = r0 & 0xff;
    if ((r0 & 0xff) >= 0xdc) goto L_26b800;
    *G<float>(fr + 0x38) = f16 + (float)(r12 & 0xff) * f17;
    *G<float>(fr + 0x3c) = f18;
    *G<float>(fr + 0x40) = f16 + (float)(r14 & 0xff) * f17;
    t69 = *G<u8>(*G<u32>(fr + 0) + 9);
    *G<u32>(fr + 0) = fr + 0x38;
    *G<u32>(fr + 8) = t69;
    t70 = (u32)sub_18F5E0(r10 + ((r6 + (r6 << 2)) << 2), r12 & 0xff, r14 & 0xff, r6, f0, f16 + (float)(r14 & 0xff) * f17, *G<u32>(fr + 0), *G<u32>(fr + 4), (float)(r14 & 0xff), (float)(r12 & 0xff), *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t71 = *G<u8>(r8 + (u32)((s32)r6 >> 3));
    *G<u8>(r8 + (u32)((s32)r6 >> 3)) = t71 | lslr(1, (r6 & 7));
    t72 = *G<u16>(r9 + 0x70);
    *G<u32>(r7 + (t72 << 2)) = r10 + ((r6 + (r6 << 2)) << 2);
    t73 = *G<u16>(r9 + 0x70);
    *G<u16>(r9 + 0x70) = t73 + 1;
    r2 = t72;
    r1 = t73 + 1;
    r0 = t71 | lslr(1, (r6 & 7));
    r11 = r10 + ((r6 + (r6 << 2)) << 2);
    r3 = 0;
    r12 = r6 & 7;
    r14 = 0;
L_26b7f4:
    cnd_26b7f4 = (s32)(r4 + 1) < (s32)r5;
    r4 = r4 + 1;
    if (cnd_26b7f4) goto L_26b650;
L_26b800:
    return r0;
L_26b80c:
    *G<u32>(r1) = r0 + 1;
    if ((s32)(r0 + 1) >= (s32)r3) { t74 = *G<u32>(fr + 8); }
    r2 = (((s32)(r0 + 1) >= (s32)r3) ? t74 : (r0 + 1));
    if ((s32)(r0 + 1) < (s32)r3) goto L_26b75c;
    goto L_26b828;
L_26b824:
    r2 = r0 + 1;
L_26b828:
    *G<u32>(r1) = r2;
    goto L_26b75c;
}

// 0x26b840: machine-generated draft
GFUNC(0x26b840, u32, sub_26B840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26b898{}, cnd_26b8d4{}, cnd_26b904{}, cnd_26b914{}, cnd_26b934{}, cnd_26b9d0{};
    t1 = *G<u16>(0x14c0 + r0);
    r1 = t1;
    r5 = t1 - 1;
    if (!((s32)(t1 - 1) < 0)) {
        r7 = r0 + 0x1150;
        r10 = r0 + 0x1450;
        r8 = r0 + 0x1450;
        r9 = r0 + 0x1134;
        r6 = r0 + 0x14c8;
        r11 = 0;
    L_26b880:
        t2 = *G<u32>(r7 + (r5 << 2));
        t3 = *G<u8>(r6 + 8);
        t4 = *G<u8>(t2);
        t5 = *G<u8>(t2 + 1);
        r4 = t2;
        r2 = t3;
        r0 = t4;
        r1 = t5;
        if (t3 != 0) {
            t6 = *G<u8>(r6 + 6);
            if (t6 <= r1) { t7 = *G<u8>(r6 + 7); }
            cnd_26b898 = (t6 > r1) || (r1 > ((t6 <= r1) ? t7 : r3));
            r2 = t6;
            r3 = ((t6 <= r1) ? t7 : r3);
            if (cnd_26b898) goto L_26b97c;
            r12 = r2 + 5;
            if ((r2 + 5) >= r1) {
                t8 = *G<u8>(r6 + 4);
                r1 = t8;
                if (t8 > r0) goto L_26b97c;
                t9 = *G<u8>(r6 + 5);
                r1 = t9;
                if (t9 >= r0) goto L_26b9d0;
                goto L_26b97c;
            }
            cnd_26b8d4 = (r2 + 8) < r1;
            r2 = r2 + 8;
            if (!(cnd_26b8d4)) {
                t10 = *G<u8>(r6 + 4);
                r1 = t10 + 1;
                if ((t10 + 1) > r0) goto L_26b97c;
                t11 = *G<u8>(r6 + 5);
                r1 = t11 - 1;
                if ((s32)(t11 - 1) >= (s32)r0) goto L_26b9d0;
                goto L_26b97c;
            }
            t12 = *G<u8>(r6 + 4);
            cnd_26b904 = (s32)(r3 - 3) < (s32)r1;
            r2 = r3 - 3;
            r1 = t12;
            if (!(cnd_26b904)) {
                cnd_26b914 = (r1 + 2) > r0;
                r1 = r1 + 2;
                if (cnd_26b914) goto L_26b97c;
                t13 = *G<u8>(r6 + 5);
                r1 = t13 - 2;
                if ((s32)(t13 - 2) >= (s32)r0) goto L_26b9d0;
                goto L_26b97c;
            }
            cnd_26b934 = (r1 + 3) > r0;
            r1 = r1 + 3;
            if (cnd_26b934) goto L_26b97c;
            t14 = *G<u8>(r6 + 5);
            r1 = t14 - 3;
            if ((s32)(t14 - 3) >= (s32)r0) goto L_26b9d0;
        } else {
            t15 = *G<u8>(r6 + 4);
            if (t15 <= r0) { t16 = *G<u8>(r6 + 5); }
            if ((t15 <= r0) && (r0 <= ((t15 <= r0) ? t16 : t15))) { t17 = *G<u8>(r6 + 6); }
            t18 = (((t15 <= r0) && (r0 <= ((t15 <= r0) ? t16 : t15))) ? ((((t15 <= r0) && (r0 <= ((t15 <= r0) ? t16 : t15))) ? t17 : r0) > r1) : ((t15 > r0) || (r0 > ((t15 <= r0) ? t16 : t15))));
            r2 = ((t15 <= r0) ? t16 : t15);
            r0 = (((t15 <= r0) && (r0 <= ((t15 <= r0) ? t16 : t15))) ? t17 : r0);
            if (t18 == 0) {
                t19 = *G<u8>(r6 + 7);
                r0 = t19;
                if (t19 >= r1) goto L_26b9d0;
            }
        }
    L_26b97c:
        *G<u8>(r4 + 4) = r11;
        t20 = *G<u32>(r4 + 0xc);
        t23 = vcall(t20, 3, 0, *G<u32>(*G<u32>(t20) + 0xc), r3);
        t24 = *G<u8>(r4 + 2);
        t25 = *G<u8>(r9 + (u32)((s32)t24 >> 3));
        *G<u8>(r9 + (u32)((s32)t24 >> 3)) = t25 & ~lslr(1, (t24 & 7));
        t26 = *G<u16>(r8 + 0x70);
        *G<u16>(r8 + 0x70) = (u32)(u16)(t26 - 1);
        r0 = (u32)(u16)(t26 - 1);
        r1 = t25 & ~lslr(1, (t24 & 7));
        r2 = t25;
        r3 = t24 & 7;
        r14 = 0;
        if ((s32)r5 < (s32)(u32)(u16)(t26 - 1)) {
            t27 = *G<u16>(r10 + 0x70);
            t28 = *G<u32>(r7 + (t27 << 2));
            *G<u32>(r7 + (r5 << 2)) = t28;
            r1 = t27;
            r2 = t28;
        }
    L_26b9d0:
        cnd_26b9d0 = !((s32)(r5 - 1) < 0);
        r5 = r5 - 1;
        if (cnd_26b9d0) goto L_26b880;
    }
    return r0;
}

// 0x26b9dc: machine-generated draft
// not decompiled yet: sub_320130
GFUNC(0x26b9dc, u32, sub_26B9DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u8>(0x510f38) = r0;
    r4 = 0x510f38;
    if (r0 != 0) {
        t1 = (u32)sub_320130(fr + 0);
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>(fr + 4);
        *G<u32>(r4 + 8) = t2;
        *G<u32>(r4 + 0xc) = t3;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x26ba10: machine-generated draft
// not decompiled yet: sub_26BBFC, sub_2F1610, sub_2F2464, sub_309A20, sub_316970
GFUNC(0x26ba10, u32, sub_26BA10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t31{}, t33{}, t35{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t26{}, t28{};
    bool cnd_26bb4c{}, cnd_26bb74{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r7 = r1;
    r8 = 0xff;
    r10 = 1;
    r1 = t1 << 2;
    r0 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = *G<u32>(r4);
        t4 = (u32)sub_2F1610(*G<u32>(0x530640), 0x86, (t2 << 2) >> 0x16, fr + 0);
        t6 = *G<u32>(fr + 0);
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(0x530650);
        t9 = *G<u32>(0x530654);
        r0 = (t9 ^ t7) | (t8 ^ t6);
        r1 = t8 ^ t6;
        r9 = 0x530640;
        r3 = t7;
        r2 = t6;
        r14 = 0;
        if (((t9 ^ t7) | (t8 ^ t6)) != 0) {
            t10 = *G<u32>(r4);
            t12 = (u32)sub_2F2464(*G<u32>(r9), 0x82, (t10 << 2) >> 0x16, fr + 0);
            t13 = *G<u8>(fr + 0);
            t14 = *G<u32>(0x4ec440);
            t16 = *G<u32>(*G<u32>(t14 + 0x598));
            if (t16 > t13) { *G<u32>(t14 + 0x5a0) = t13; }
            if (t16 > t13) { *G<u8>(t14 + 0x5a8) = r10; }
            t17 = (u32)sub_309A20(t14 + 0x594, ((t16 <= t13) ? 0xffffffff : t13));
            *G<u32>(t14 + 0x5a4) = t17;
            t19 = *G<u32>(r4);
            t20 = *G<u32>(0x4ec440);
            t22 = *G<u32>(*G<u32>(t20 + 0x5d0));
            if (t22 > ((t19 << 0xc) >> 0x1a)) { *G<u32>(t20 + 0x5d8) = (t19 << 0xc) >> 0x1a; }
            if (t22 > ((t19 << 0xc) >> 0x1a)) { *G<u8>(t20 + 0x5e0) = r10; }
            t23 = (u32)sub_309A20(t20 + 0x5cc, ((t22 <= ((t19 << 0xc) >> 0x1a)) ? 0xffffffff : ((t19 << 0xc) >> 0x1a)));
            t24 = xr.r1;
            *G<u32>(t20 + 0x5dc) = t23;
            r0 = t23;
            r3 = 0;
            r1 = t24;
            r2 = 0;
            r14 = 0;
            r11 = 0x4ec440;
            r5 = t20 + 0x5cc;
            r6 = t17;
            f0 = 0.0f;
            switch (r7) {
                case 0: goto L_26bb40;
                case 1: goto L_26bb4c;
                case 2: goto L_26bb74;
                case 3: goto L_26bb40;
                case 4: goto L_26bb40;
            }
            goto L_26bb44;
        }
    }
L_26bb40:
    *G<u8>(r4 + 9) = r8;
L_26bb44:
    return r0;
L_26bb4c:
    t25 = *G<u16>(r6 + 2);
    if (t25 != 0) { t26 = *G<float>(r0 + 4); }
    cnd_26bb4c = ((t25 != 0) ? !(((t25 != 0) ? t26 : f1) > f0) : ((s32)t25 <= (s32)0));
    r1 = t25;
    f1 = ((t25 != 0) ? t26 : f1);
    if (cnd_26bb4c) goto L_26bb40;
    return sub_26BBFC(r4, r1);
L_26bb74:
    t27 = *G<u16>(r6 + 4);
    if (t27 != 0) { t28 = *G<float>(r0 + 4); }
    cnd_26bb74 = ((t27 != 0) ? !(((t27 != 0) ? t28 : f1) > f0) : ((s32)t27 <= (s32)0));
    r1 = t27;
    f1 = ((t27 != 0) ? t28 : f1);
    if (cnd_26bb74) goto L_26bb40;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t29 = *G<u32>(r4);
    t31 = (u32)sub_2F1610(*G<u32>(r9), 0x86, (t29 << 2) >> 0x16, fr + 8);
    *G<u32>(fr + 0) = 0x1c;
    t33 = (u32)sub_316970(fr + 8, 0, 0x68fd3d1d, 0x12533fe, 0.0f, 0.0f, *G<u32>(fr + 0));
    t35 = (u32)sub_26BBFC(r4, t33);
    return t35;
}

// 0x26bbfc: machine-generated draft
// not decompiled yet: sub_2F1610, sub_316970
GFUNC(0x26bbfc, u32, sub_26BBFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    u64 t13{};
    bool cnd_26bcb0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    r5 = r1;
    r4 = r0;
    r1 = t1 << 2;
    r0 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t2 = *G<u32>(r4);
        t4 = (u32)sub_2F1610(*G<u32>(0x530640), 0x84, (t2 << 2) >> 0x16, fr + 8);
        t6 = *G<u32>(fr + 8);
        t7 = *G<u32>(fr + 0xc);
        t8 = *G<u32>(0x510f40);
        t10 = *G<u32>(0x510f44);
        t11 = t7;
        t12 = ((t8 >= t6) ? 0 : 1);
        t13 = (u64)(t8 - t6) * (u64)0xf4240;
        *G<u32>(fr + 0x10) = (u32)t13;
        *G<u32>(fr + 0x14) = ((t8 - t6) * 0) + ((((t10 - t11) - t12) * 0xf4240) + (u32)(t13 >> 32));
        *G<u32>(fr + 0) = 0x1c;
        t14 = (u32)sub_316970(fr + 0x10, 0, 0x68fd3d1d, 0x12533fe, 0.0f, 0.0f, *G<u32>(fr + 0));
        t15 = xr.r1;
        r0 = (((s32)(r5 - t14) < (s32)0x3c) ? 0x28 : (r5 - t14));
        r1 = t15;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r6 = (u32)(t13 >> 32);
        if ((s32)(r5 - t14) >= (s32)0x3c) {
            if (r5 <= 0x168) goto L_26bcc8;
            cnd_26bcb0 = (s32)r0 >= (s32)0x168;
            r0 = (((s32)r0 < (s32)0x168) ? 0x50 : r0);
            if (cnd_26bcb0) goto L_26bcc8;
        }
        *G<u8>(r4 + 9) = r0;
    }
    return r0;
L_26bcc8:
    *G<u8>(r4 + 9) = 0xff;
    return 0xff;
}

// 0x26bcf0: machine-generated draft
// not decompiled yet: sub_26BA10, sub_2E6F30, sub_2F1610, sub_2F2464, sub_2F26B0, sub_2FF48C, sub_309A20, sub_316970, sub_320130, sub_3CBD50, sub_3CBFEC, sub_407804
GFUNC(0x26bcf0, u32, sub_26BCF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{};
    u32 sv_26c000_r0{}, t1{}, t10{}, t101{}, t103{}, t105{}, t107{}, t109{}, t11{}, t110{}, t112{}, t114{}, t115{}, t117{}, t118{}, t119{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t99{};
    u64 t12{}, t14{}, t51{}, t98{};
    float t97{};
    bool cnd_26bfb0{}, cnd_26bff0{}, cnd_26c000{};
    u32 fl_26c01ca{}, fl_26c01cb{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r8 = r1;
    r9 = r2;
    r5 = 0x2ff;
    r10 = 0x4ec440;
    r7 = 1;
    r0 = t1;
    r1 = t1 << 2;
    if (0x2ff == ((t1 << 2) >> 0x16)) {
        t2 = *G<u32>(r10);
        t4 = *G<u32>(*G<u32>(t2 + 0x5d0));
        if (t4 > ((r0 << 0xc) >> 0x1a)) { *G<u32>(t2 + 0x5d8) = (r0 << 0xc) >> 0x1a; }
        if (t4 > ((r0 << 0xc) >> 0x1a)) { *G<u8>(t2 + 0x5e0) = r7; }
        t5 = (u32)sub_309A20(t2 + 0x5cc, ((t4 <= ((r0 << 0xc) >> 0x1a)) ? 0xffffffff : ((r0 << 0xc) >> 0x1a)));
        t6 = xr.r1;
        *G<u32>(t2 + 0x5dc) = t5;
        t7 = *G<u8>(t5 + 0xd);
        r1 = t6;
        r0 = t7;
        r5 = t2 + 0x5cc;
        r2 = 0;
        r14 = 0;
        if (t7 == 0) {
            t8 = *G<u8>(r4 + 0xa);
            t9 = *G<u32>(0x510f48);
            t10 = *G<u32>(0x510f4c);
            t11 = ((t8 == 5) ? 0 : ((t8 != 5) ? 1 : r1)) + (((t8 == 5) ? 0 : ((t8 != 5) ? 1 : r1)) << 2);
            t12 = (u64)t9 * (u64)0x6c078965;
            t13 = (((t9 * 0x5d588b65) + ((t10 * 0x6c078965) + (u32)(t12 >> 32))) + 0) + ((((u32)t12 + 0x269ec3) < (u32)t12) ? 1 : 0);
            *G<u32>(0x510f4c) = t13;
            *G<u32>(0x510f48) = (u32)t12 + 0x269ec3;
            t14 = (u64)t13 * (u64)0xa;
            r0 = *G<u8>((0x4985ed + (t11 << 1)) + (u32)(t14 >> 32));
            r3 = t13;
            r6 = 0x5d588b65;
            r8 = 0x269ec3;
            r1 = 0x4985ed + (t11 << 1);
            r5 = t9;
            r7 = t10;
            r2 = 0x4985ed;
            r12 = (u32)t12 + 0x269ec3;
            r9 = (u32)(t12 >> 32);
        }
        t16 = *G<u8>(0x4985b0 + r0);
        *G<u8>(r4 + 8) = t16;
        return t16;
    }
    t17 = *G<u8>(0x510f38);
    r6 = 0x510f38;
    r0 = t17;
    if (t17 == 0) {
        t18 = (u32)sub_320130(fr + 0);
        t19 = *G<u32>(fr + 0);
        t20 = *G<u32>(fr + 4);
        *G<u32>(r6 + 8) = t19;
        *G<u32>(r6 + 0xc) = t20;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = *G<u32>(r4);
    r0 = t21 << 2;
    r1 = 0x2ff;
    r6 = 0x530640;
    r5 = ((0x2ff == ((t21 << 2) >> 0x16)) ? 0 : r5);
    if (0x2ff != ((t21 << 2) >> 0x16)) {
        t23 = (u32)sub_2F2464(*G<u32>(r6), 0x83, r0 >> 0x16, fr + 0);
        t24 = *G<u8>(fr + 0);
        r2 = 0;
        r0 = t23;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r5 = t24;
    }
    t25 = *G<u32>(r4);
    t27 = (u32)sub_2F2464(*G<u32>(0x530640), 0x82, (t25 << 2) >> 0x16, fr + 0);
    t28 = *G<u8>(fr + 0);
    r0 = t27;
    r3 = 0;
    r1 = t28;
    r2 = 0;
    r14 = 0;
    if (t28 < 0x3d) {
        if (!((r5 != 1) && (r5 != 2))) {
            t29 = *G<u32>(r10);
            t31 = *G<u32>(*G<u32>(t29 + 0x598));
            if (t31 > r1) { *G<u32>(t29 + 0x5a0) = r1; }
            if (t31 > r1) { *G<u8>(t29 + 0x5a8) = r7; }
            t32 = (u32)sub_309A20(t29 + 0x594, ((t31 <= r1) ? 0xffffffff : r1));
            *G<u32>(t29 + 0x5a4) = t32;
            t34 = *G<u32>(r4);
            t35 = *G<u32>(r10);
            t37 = *G<u32>(*G<u32>(t35 + 0x5d0));
            if (t37 > ((t34 << 0xc) >> 0x1a)) { *G<u32>(t35 + 0x5d8) = (t34 << 0xc) >> 0x1a; }
            if (t37 > ((t34 << 0xc) >> 0x1a)) { *G<u8>(t35 + 0x5e0) = r7; }
            t38 = (u32)sub_309A20(t35 + 0x5cc, ((t37 <= ((t34 << 0xc) >> 0x1a)) ? 0xffffffff : ((t34 << 0xc) >> 0x1a)));
            *G<u32>(t35 + 0x5dc) = t38;
            *G<u32>(fr + 0x38) = 0;
            *G<u32>(fr + 0x3c) = 0;
            t40 = *G<u32>(r4);
            t42 = (u32)sub_2F1610(*G<u32>(0x530640), 0x84, (t40 << 2) >> 0x16, fr + 0x38);
            t44 = *G<u32>(0x510f40);
            t45 = *G<u32>(0x510f44);
            t46 = *G<u32>(fr + 0x38);
            t47 = *G<u32>(fr + 0x3c);
            t48 = t45;
            t49 = t47;
            t50 = ((t44 >= t46) ? 0 : 1);
            t51 = (u64)(t44 - t46) * (u64)0xf4240;
            r0 = t44 - t46;
            r6 = (u32)t51;
            r1 = (((t48 - t49) - t50) * 0xf4240) + (u32)(t51 >> 32);
            r2 = 0;
            r14 = 0;
            r11 = t32;
            r10 = t38;
            r3 = 0xf4240;
            r12 = (u32)(t51 >> 32);
            r7 = ((t44 - t46) * 0) + ((((t48 - t49) - t50) * 0xf4240) + (u32)(t51 >> 32));
            if (r8 != 0) {
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 0xc) = 0;
                t52 = *G<u32>(r4);
                t54 = (u32)sub_2F1610(*G<u32>(0x530640), 0x86, (t52 << 2) >> 0x16, fr + 8);
                t56 = *G<u32>(0x530650);
                t57 = *G<u32>(0x530654);
                t58 = *G<u32>(fr + 8);
                t59 = *G<u32>(fr + 0xc);
                r0 = (t56 ^ t58) | (t57 ^ t59);
                r1 = t57 ^ t59;
                r3 = t58;
                r2 = t59;
                r14 = 0;
                if (((t56 ^ t58) | (t57 ^ t59)) != 0) {
                    *G<u32>(fr + 0) = 0x1c;
                    t60 = r2;
                    t61 = r7;
                    t62 = ((r3 >= r6) ? 0 : 1);
                    *G<u32>(fr + 0x28) = r3 - r6;
                    *G<u32>(fr + 0x2c) = (t60 - t61) - t62;
                    t63 = (u32)sub_316970(fr + 0x28, 0, 0x68fd3d1d, 0x12533fe, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t64 = xr.r1;
                    t65 = t64;
                    t66 = ((t63 >= 0x168) ? 0 : 1);
                    r0 = (t65 - 0) - t66;
                    r3 = 0;
                    r1 = t64;
                    r2 = 0;
                    r8 = 0;
                    r14 = 0;
                    if (!(((s64)(s32)t65 - (s32)0 - t66) >= 0)) {
                        if (r9 != 0) { t67 = *G<u8>(r9 + 0x2f8); }
                        cnd_26bfb0 = (r9 == 0) || (((r9 != 0) ? t67 : r0) == 0);
                        r0 = ((r9 != 0) ? t67 : r0);
                        if (!(cnd_26bfb0)) {
                            t68 = *G<u32>(r4);
                            t70 = (u32)sub_2F2464(*G<u32>(0x530640), 0x82, (t68 << 2) >> 0x16, fr + 0x10);
                            t71 = *G<u8>(fr + 0x10);
                            r0 = 0xc;
                            r3 = 0;
                            r1 = t71;
                            r2 = 0;
                            r14 = 0;
                            if (t71 < 0x32) {
                                cnd_26bff0 = r1 >= 0x30;
                                r1 = ((r1 > 0x30) ? 9 : ((r1 >= 0x30) ? 1 : r1));
                                if (!(cnd_26bff0)) {
                                    cnd_26c000 = r1 >= 0x24;
                                    sv_26c000_r0 = ((r1 >= 0x24) ? (r1 - 0x24) : r0);
                                    r1 = ((r1 >= 0x24) ? (((r1 >= 0x24) ? (r1 - 0x24) : r0) & 0xff) : r1);
                                    r0 = sv_26c000_r0;
                                    if (!(cnd_26c000)) {
                                        r0 = ((r1 >= 0x18) ? (r1 - 0x18) : r0);
                                        if (r1 < 0x18) {
                                            fl_26c01ca = r1;
                                            fl_26c01cb = 0xc;
                                            r0 = ((r1 >= 0xc) ? (r1 - 0xc) : r0);
                                            if (r1 < 0xc) goto L_26c02c;
                                        }
                                        r1 = r0 & 0xff;
                                    }
                                }
                            L_26c02c:
                                r0 = r1;
                            }
                            t72 = (u32)sub_407804(r9, r0);
                            t73 = (u32)sub_2E6F30(r4, t72, 0, 0, 0.0f, f1);
                            r1 = 0;
                            r0 = t73;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r8 = 1;
                        }
                    }
                    t74 = *G<u32>(fr + 8);
                    t75 = *G<u32>(fr + 0xc);
                    t76 = t75;
                    t77 = r7;
                    t78 = ((t74 >= r6) ? 0 : 1);
                    r2 = t74;
                    r3 = t75;
                    r1 = t74 - r6;
                    r0 = (t76 - t77) - t78;
                    if (!(((s64)(s32)t76 - (s32)t77 - t78) >= 0)) {
                        if (r8 == 0) {
                            t79 = *G<u32>(r4);
                            *G<u8>(fr + 0) = ((r5 == 1) ? 4 : ((r5 != 1) ? 3 : r5));
                            t81 = (u32)sub_2F26B0(*G<u32>(0x530640), 0x83, (t79 << 2) >> 0x16, fr + 0);
                            r0 = t81;
                            r5 = ((r5 == 1) ? 4 : ((r5 != 1) ? 3 : r5));
                            r2 = 0;
                            r3 = 0;
                            r1 = 0;
                            r14 = 0;
                        }
                    }
                }
            }
            if (r5 == 1) {
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 0xc) = 0;
                t82 = *G<u32>(r4);
                t84 = (u32)sub_2F1610(*G<u32>(0x530640), 0x85, (t82 << 2) >> 0x16, fr + 8);
                t86 = *G<u32>(0x530650);
                t87 = *G<u32>(0x530654);
                t88 = *G<u32>(fr + 8);
                t89 = *G<u32>(fr + 0xc);
                r0 = (t86 ^ t88) | (t87 ^ t89);
                r1 = t88;
                r8 = 0x530640;
                r3 = t87 ^ t89;
                r2 = t89;
                r14 = 0;
                r9 = fr + 8;
                if (((t86 ^ t88) | (t87 ^ t89)) != 0) {
                    t90 = r7;
                    t91 = r2;
                    t92 = ((r6 >= r1) ? 0 : 1);
                    r0 = (t90 - t91) - t92;
                    if (!(((s64)(s32)t90 - (s32)t91 - t92) < 0)) {
                        t93 = *G<u32>(r4);
                        *G<u8>(fr + 4) = 2;
                        t95 = (u32)sub_2F26B0(*G<u32>(r8), 0x83, (t93 << 2) >> 0x16, fr + 4);
                        t96 = *G<u16>(r11 + 4);
                        t97 = *G<float>(r10 + 4);
                        t98 = (u64)(u32)(u16)ftou(((float)t96 / t97)) * (u64)0xf8475800;
                        *G<u32>(fr + 8) = (u32)t98;
                        *G<u32>(fr + 0xc) = ((u32)(u16)ftou(((float)t96 / t97)) * 0xd) + ((0 * 0xf8475800) + (u32)(t98 >> 32));
                        t99 = *G<u32>(r4);
                        t101 = (u32)sub_2FF48C(*G<u32>(r8), 0x84, (t99 << 2) >> 0x16, 0x510f40);
                        t103 = *G<u32>(r4);
                        t105 = (u32)sub_2FF48C(*G<u32>(r8), 0x86, (t103 << 2) >> 0x16, fr + 8);
                        t107 = *G<u32>(r4);
                        r1 = 0x2ff;
                        r0 = t107 << 2;
                        r5 = 2;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f1 = t97;
                        f0 = u2f(ftou(((float)t96 / t97)));
                        f2 = (float)t96 / t97;
                        r6 = (u32)(t98 >> 32);
                        if (0x2ff != ((t107 << 2) >> 0x16)) {
                            t109 = (u32)sub_2F2464(*G<u32>(r8), 0x82, r0 >> 0x16, fr + 0);
                            t110 = *G<u8>(fr + 0);
                            r2 = 0;
                            r0 = t110;
                            r3 = 0;
                            r1 = 0;
                            r14 = 0;
                            r6 = t110 + 0x73;
                            if ((t110 + 0x73) != 0) {
                                t112 = (u32)sub_3CBD50(*G<u32>(r8), r6);
                                t114 = (u32)sub_3CBFEC(0, r6);
                                r0 = t114;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    t115 = *G<u32>(r4);
    r0 = t115 << 2;
    r1 = 0x2ff;
    if (0x2ff != ((t115 << 2) >> 0x16)) {
        r1 = 0x3e;
        switch (r5) {
            case 0: goto L_26c214;
            case 1: goto L_26c21c;
            case 2: goto L_26c228;
            case 3: goto L_26c258;
            case 4: goto L_26c258;
        }
        goto L_26c25c;
    L_26c214:
        r0 = 0xff;
        goto L_26c220;
    L_26c21c:
        r0 = 0x3d;
    L_26c220:
        *G<u8>(r4 + 8) = r0;
        goto L_26c25c;
    L_26c228:
        t117 = (u32)sub_2F2464(*G<u32>(0x530640), 0x82, r0 >> 0x16, fr + 0);
        t118 = *G<u8>(fr + 0);
        if (t118 < 0x3d) { t119 = *G<u8>(0x4985b0 + t118); }
        r2 = 0;
        r0 = ((t118 >= 0x3d) ? 0 : ((t118 < 0x3d) ? t119 : t118));
        r3 = 0;
        r1 = 0x4985b0;
        r14 = 0;
        goto L_26c220;
    L_26c258:
        *G<u8>(r4 + 8) = r1;
    }
L_26c25c:
    return sub_26BA10(r4, r5, 0, 0, 0.0f, f1);
}

// 0x26c2b0: machine-generated draft
// not decompiled yet: sub_2E9824
GFUNC(0x26c2b0, u32, sub_26C2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t15{}, t3{}, t7{}, t9{};
    float t5{}, t6{};
    t1 = *G<u32>(r0 + 0x35c);
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x49a7a8, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = xr.s2;
    t6 = xr.s3;
    *G<u8>(t3 + 0xb4) = 0xff;
    t7 = *G<u32>(t1 + 4);
    *G<u8>(t7 + 0x1cf) = *G<u8>(t7 + 0x1cf) | 4;
    t9 = *G<u32>(r0 + 0x35c);
    t11 = (u32)sub_2E9824(*G<u32>(t9 + 4), 0x49a798, 0, 0, 0.0f, 0.0f, 0, 0, t5, t6);
    *G<u8>(t11 + 0xb4) = 0xff;
    t15 = *G<u32>(t9 + 4);
    *G<u8>(t15 + 0x1cf) = *G<u8>(t15 + 0x1cf) | 4;
    return t15;
}

// 0x26c314: machine-generated draft
// not decompiled yet: sub_2B60AC, sub_2D5C00, sub_2FC3B4
GFUNC(0x26c314, u32, sub_26C314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0xf);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2FC3B4();
        if (t3 == 0) { *G<u8>(r4 + 0x11) = 1; }
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 1;
        if (t3 != 0) {
            *G<u8>(r4 + 0x11) = 0;
            t5 = (u32)sub_2D5C00(*G<u32>(0x4e6488), 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t6 = *G<u32>(r4 + 8);
            if (t6 != 0) { *G<u8>(t6 + 0x28) = r5; }
            t7 = *G<u32>(r4);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 0) {
                return sub_2B60AC(r0, 1);
            }
        }
    }
    return r0;
}

// 0x26c390: machine-generated draft
// not decompiled yet: sub_2D484C, sub_2ED908, sub_2F5220, sub_2FD338, sub_3F0FF8, sub_406928
GFUNC(0x26c390, u32, sub_26C390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_406928(r0);
    t2 = (u32)sub_2FD338(0x21a5, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t4 = (u32)sub_3F0FF8(*G<u32>(0x4e7eb4), 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t7 = (u32)sub_2ED908(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2FD338(0x21a6, 0, 0, 0, 0.20000000298023224f, 0.0f);
    return sub_2D484C(1, 1);
}

// 0x26c42c: machine-generated draft
// not decompiled yet: sub_303084, sub_303094
GFUNC(0x26c42c, u32, sub_26C42C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(0x540a10);
    t2 = (u32)sub_303094(t1, 0xb);
    r0 = t2;
    r1 = t2;
    r4 = t1;
    r2 = 0;
    r14 = 0;
    if (t2 != 0) {
        return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x26c7c8: machine-generated draft
// not decompiled yet: sub_26C460, sub_31F940
GFUNC(0x26c7c8, u32, sub_26C7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_26c7f8{}, cnd_26c81c{}, cnd_26c858{}, cnd_26c978{}, cnd_26c9a8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u16>(t1);
    r6 = r0;
    r9 = 0;
    r4 = t1;
    r8 = 0;
    r7 = 0;
    r5 = 0;
    r0 = t2;
    if (t2 == 0) goto L_26c828;
L_26c7f8:
    cnd_26c7f8 = ((u32)(u16)r0 == 1) || ((u32)(u16)r0 == 2);
    r7 = ((((u32)(u16)r0 != 1) && ((u32)(u16)r0 != 2)) ? (r7 + 1) : r7);
    r4 = ((((u32)(u16)r0 != 1) && ((u32)(u16)r0 != 2)) ? (r4 + 2) : r4);
    r0 = (u32)(u16)r0;
    if (cnd_26c7f8) goto L_26c89c;
L_26c810:
    t3 = *G<u16>(r4);
    r0 = t3;
    if (t3 != 0) goto L_26c7f8;
    cnd_26c81c = r8 == 0;
    r8 = r7 + 1;
    if (cnd_26c81c) goto L_26c910;
L_26c828:
    if (r8 == 0) goto L_26c910;
    t4 = (u32)sub_31F940(r8 << 1, 0, 0, r3);
    *G<u32>(r6 + 8) = t4;
    t5 = *G<u32>(r6 + 0x10);
    t6 = *G<u16>(t5);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    r5 = t4;
    r7 = 0;
    if (t6 == 0) goto L_26c9d8;
L_26c858:
    cnd_26c858 = ((u32)(u16)r0 == 1) || ((u32)(u16)r0 == 2);
    r0 = (u32)(u16)r0;
    if (cnd_26c858) goto L_26c91c;
    *G<u16>(r5) = r0;
    r4 = r4 + 2;
    r5 = r5 + 2;
L_26c870:
    t7 = *G<u32>(r6 + 8);
    r0 = r5 - t7;
    if (r8 > (u32)((s32)(r5 - t7) >> 1)) goto L_26c9cc;
    t8 = *G<u32>(r6 + 8);
    *G<u16>(t8 + (0xfffffffe + (r8 << 1))) = r9;
    r0 = t8;
    r1 = 0xfffffffe + (r8 << 1);
L_26c890:
    return *G<u32>(r6 + 8);
L_26c89c:
    t10 = *G<u16>(r4 + 2);
    *G<u32>(fr + 8) = r9;
    t11 = *G<u16>(r4);
    if (t11 == 2) { t12 = *G<u32>(r4 + 4); }
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = ((t11 == 2) ? t12 : 0);
    t13 = (u32)sub_26C460(r6, t10, (r6 + (r5 << 2)) + 0x14, fr + 8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    t14 = *G<u32>(fr + 8);
    r1 = t14;
    r2 = 0;
    r4 = r4 + 2;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    r8 = ((t13 != 0) ? 1 : r8);
    r5 = r5 + t14;
    if (t13 == 0) goto L_26c8fc;
L_26c8e4:
    t15 = *G<u16>(r4 - 2);
    t16 = ((t15 != 1) ? (((t15 == 1) ? (r4 + 2) : r4) + 6) : ((t15 == 1) ? (r4 + 2) : r4));
    r1 = t15;
    r7 = r7 + r0;
    r4 = t16;
    goto L_26c810;
L_26c8fc:
    t17 = *G<u16>(r4);
    r0 = ((t17 != 1) ? 4 : ((t17 == 1) ? 2 : t17));
    goto L_26c8e4;
L_26c910:
    return *G<u32>(r6 + 0x10);
L_26c91c:
    *G<u32>(fr + 8) = r9;
    t19 = *G<u16>(r4);
    if (t19 == 2) { t20 = *G<u32>(r4 + 4); }
    t21 = *G<u16>(r4 + 2);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = ((t19 == 2) ? t20 : 0);
    t22 = (u32)sub_26C460(r6, t21, (r6 + (r7 << 2)) + 0x14, fr + 8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    t23 = *G<u32>(fr + 8);
    r1 = t23;
    r0 = t22;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r7 = r7 + t23;
    if (t22 != 0) {
        t24 = *G<u16>(r4);
        t25 = ((t24 != 1) ? (((t24 == 1) ? (r4 + 4) : r4) + 8) : ((t24 == 1) ? (r4 + 4) : r4));
        r1 = t24;
        r5 = r5 + (r0 << 1);
        r4 = t25;
        goto L_26c870;
    }
    t26 = *G<u16>(r4);
    cnd_26c978 = (((t26 == 1) ? 2 : ((t26 != 1) ? 4 : r3)) & 1) == 0;
    r0 = r4 - 2;
    r1 = r5 - 2;
    r3 = ((t26 == 1) ? 2 : ((t26 != 1) ? 4 : r3));
    if (!(cnd_26c978)) {
        t27 = *G<u16>(r0 + 2);
        *G<u16>(r1 + 2) = t27;
        r2 = t27;
        r0 = r0 + 2;
        r1 = r1 + 2;
    }
    r2 = (u32)((s32)r3 >> 1);
    if ((u32)((s32)r3 >> 1) != 0) {
    L_26c9a8:
        *G<u16>(r1 + 2) = *G<u16>(r0 + 2);
        t29 = *G<u16>(r0 + 4);
        *G<u16>(r1 + 4) = t29;
        cnd_26c9a8 = r2 != 1;
        r12 = t29;
        r2 = r2 - 1;
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_26c9a8) goto L_26c9a8;
    }
    r4 = r4 + (r3 << 1);
    r5 = r5 + (r3 << 1);
    goto L_26c870;
L_26c9cc:
    t30 = *G<u16>(r4);
    r0 = t30;
    if (t30 != 0) goto L_26c858;
L_26c9d8:
    *G<u16>(r5) = r9;
    goto L_26c890;
}

// 0x26c9e0: machine-generated draft
// not decompiled yet: sub_26CA3C, sub_26CB20
GFUNC(0x26c9e0, u32, sub_26C9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{};
    float t3{}, t4{};
    r4 = r0;
    f16 = f0;
    r5 = r1;
    r6 = r2;
    if (r3 != 2) {
        f0 = f16;
    } else {
        t1 = (u32)sub_26CA3C(r0, r1, r2, 0, f16, f1, 0, 0, f2, f3);
        f0 = f16;
        r3 = 1;
        r0 = r4;
        r1 = r5;
        r2 = r6;
        r14 = 0;
    }
    t2 = *G<u8>((r0 + (((r3 << 3) - r3) << 2)) + 5);
    r12 = r0 + (((r3 << 3) - r3) << 2);
    r4 = t2;
    if (t2 == r1) {
        t3 = *G<float>(r12 + 8);
        t4 = *G<float>(r12 + 0xc);
        r4 = r12 + 8;
        f1 = t3;
        f2 = t4;
        if (t3 >= t4) {
            t5 = (u32)(s32)*G<s8>(r12 + 1);
            r12 = t5;
            if (t5 == r2) goto L_26cab0;
            goto L_26cab8;
        }
        t6 = *G<u8>(r12);
        r4 = t6;
        if (t6 == 0) goto L_26cab8;
        t7 = (u32)(s32)*G<s8>(r12 + 1);
        f3 = f1 / f2;
        r0 = t7;
        if (t7 != r2) {
            *G<float>(r12 + 0xc) = f0;
            *G<u8>(r12 + 1) = r2;
            *G<u8>(r12 + 2) = r2;
            *G<float>(r12 + 8) = (1.0f - f3) * f0;
            f1 = 1.0f - f3;
            f0 = (1.0f - f3) * f0;
        }
    L_26cab0:
        return r0;
    }
L_26cab8:
    return sub_26CB20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x26ca3c: machine-generated draft
// not decompiled yet: sub_26CB20
GFUNC(0x26ca3c, u32, sub_26CA3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{};
    u32 t1{}, t4{}, t5{}, t6{};
    float t2{}, t3{};
    t1 = *G<u8>((r0 + (((r3 << 3) - r3) << 2)) + 5);
    r12 = r0 + (((r3 << 3) - r3) << 2);
    r4 = t1;
    if (t1 == r1) {
        t2 = *G<float>(r12 + 8);
        t3 = *G<float>(r12 + 0xc);
        r4 = r12 + 8;
        f1 = t2;
        f2 = t3;
        if (t2 >= t3) {
            t4 = (u32)(s32)*G<s8>(r12 + 1);
            r12 = t4;
            if (t4 == r2) goto L_26cab0;
            goto L_26cab8;
        }
        t5 = *G<u8>(r12);
        r4 = t5;
        if (t5 == 0) goto L_26cab8;
        t6 = (u32)(s32)*G<s8>(r12 + 1);
        f3 = f1 / f2;
        r0 = t6;
        if (t6 != r2) {
            *G<float>(r12 + 0xc) = f0;
            *G<u8>(r12 + 1) = r2;
            *G<u8>(r12 + 2) = r2;
            *G<float>(r12 + 8) = (1.0f - f3) * f0;
            f1 = 1.0f - f3;
            f0 = (1.0f - f3) * f0;
        }
    L_26cab0:
        return r0;
    }
L_26cab8:
    return sub_26CB20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x26cac4: machine-generated draft
// not decompiled yet: sub_26CB20
GFUNC(0x26cac4, u32, sub_26CAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{}, t7{};
    r4 = r0;
    f16 = f0;
    r5 = r1;
    r6 = r2;
    if (r3 != 2) {
        f0 = f16;
    } else {
        t1 = (u32)sub_26CB20(r0, r1, r2, 0, f16, f1, 0, 0, f2, f3);
        f0 = f16;
        r3 = 1;
        r0 = r4;
        r1 = r5;
        r2 = r6;
        r14 = 0;
    }
    t2 = *G<u8>(r0 + (((r3 << 3) - r3) << 2));
    r5 = r0;
    r7 = r3;
    r8 = r1;
    r4 = r0 + (((r3 << 3) - r3) << 2);
    f16 = f0;
    r6 = r2;
    r0 = t2;
    if (t2 != 0) {
        t4 = *G<u32>((r5 + (*G<u8>(r4 + 5) << 2)) + 0x38);
        t7 = vcallx(t4, 3, *G<u32>(*G<u32>(t4) + 0xc), r2, r3, f0);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4) = 1;
    *G<u8>(r4 + 6) = 0;
    *G<u8>(r4 + 3) = 0;
    *G<u8>(r4 + 5) = r8;
    *G<u8>(r4 + 1) = r6;
    *G<u8>(r4 + 2) = r6;
    *G<u8>(r4 + 4) = ((r6 == 0) ? 2 : 0);
    *G<float>(r4 + 8) = 0.0f;
    *G<float>(r4 + 0xc) = f16;
    *G<u8>(r4 + 7) = r7;
    return vcallx(*G<u32>((r5 + (r8 << 2)) + 0x38), 2, r4, 0, r3, 0.0f);
}

// 0x26cb20: machine-generated draft
GFUNC(0x26cb20, u32, sub_26CB20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t6{};
    t1 = *G<u8>(r0 + (((r3 << 3) - r3) << 2));
    r5 = r0;
    r7 = r3;
    r8 = r1;
    r4 = r0 + (((r3 << 3) - r3) << 2);
    f16 = f0;
    r6 = r2;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r5 + (*G<u8>(r4 + 5) << 2)) + 0x38);
        t6 = vcallx(t3, 3, *G<u32>(*G<u32>(t3) + 0xc), r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4) = 1;
    *G<u8>(r4 + 6) = 0;
    *G<u8>(r4 + 3) = 0;
    *G<u8>(r4 + 5) = r8;
    *G<u8>(r4 + 1) = r6;
    *G<u8>(r4 + 2) = r6;
    *G<u8>(r4 + 4) = ((r6 == 0) ? 2 : 0);
    *G<float>(r4 + 8) = 0.0f;
    *G<float>(r4 + 0xc) = f16;
    *G<u8>(r4 + 7) = r7;
    return vcallx(*G<u32>((r5 + (r8 << 2)) + 0x38), 2, r4, 0, r3, 0.0f);
}

// 0x26cbc8: machine-generated draft
// not decompiled yet: sub_2F4328
GFUNC(0x26cbc8, u32, sub_26CBC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    *G<u8>(0x51d4e0) = 0;
    return sub_2F4328(*G<u32>(0x540a10), 4, 1, 0, f0, f1);
}

// 0x26cbf0: machine-generated draft
GFUNC(0x26cbf0, u32, sub_26CBF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0 + 0x12) = 0;
    t1 = *G<u8>(r0 + 0x13);
    r1 = ((t1 == 3) ? 1 : t1);
    if (t1 != 3) {
        r1 = ((r1 == 4) ? 0x64 : ((r1 != 4) ? 0 : r1));
    }
    *G<u16>(r0 + 0x10) = r1;
    return r0;
}

// 0x26cc1c: machine-generated draft
// not decompiled yet: sub_2F7B60
EXTRA_RESULTS(0x26cc1c, 2)
GFUNC(0x26cc1c, u32, sub_26CC1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_2F7B60(r0);
    t2 = *G<u8>(r0 + 0x13);
    r4 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t2 == 3) ? 1 : t2);
    if (t2 != 3) {
        r0 = ((r0 == 4) ? 0x64 : ((r0 != 4) ? 0 : r0));
    }
    return (xr.r1 = r1, ((r1 == r0) ? 0 : ((r1 != r0) ? 1 : r0)));
}

// 0x26cc58: machine-generated draft
// not decompiled yet: sub_3F8D2C
GFUNC(0x26cc58, u32, sub_26CC58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t9{};
    float t2{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<float>(t1 + 0x28);
    *G<float>(fr + 0) = t2;
    t3 = *G<float>(t1 + 0x2c);
    *G<float>(fr + 4) = t3;
    t4 = *G<float>(t1 + 0x30);
    *G<float>(fr + 8) = t4;
    *G<float>(fr + 0) = *G<float>(r1) - t2;
    *G<float>(fr + 4) = *G<float>(r1 + 4) - t3;
    *G<float>(fr + 8) = *G<float>(r1 + 8) - t4;
    t9 = (u32)sub_3F8D2C(*G<u32>(r0), fr + 0, 0, 0, 1.0f);
    return t9;
}

// 0x26ccbc: machine-generated draft
GFUNC(0x26ccbc, u32, sub_26CCBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r1);
    r1 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = *G<u32>(r1 + 0x28);
        *G<u32>(r0 + 4) = *G<u32>(r1 + 0x2c);
        *G<u32>(r0 + 8) = *G<u32>(r1 + 0x30);
        return r0;
    }
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    return r0;
}

// 0x26ccfc: machine-generated draft
GFUNC(0x26ccfc, u32, sub_26CCFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t3{}, t6{}, t7{}, t8{};
    bool cnd_26cd0c{};
    r6 = r1;
    r7 = r0;
    r4 = 0;
L_26cd0c:
    t3 = *G<u32>(*G<u32>(*G<u32>(r7 + (r4 << 2)) + 0xc));
    t6 = vcall(t3, 3, r6, *G<u32>(*G<u32>(t3) + 0xc), r3);
    t7 = *G<u32>(t3 + 0xc);
    t8 = ((r6 == 0) ? (((r6 != 0) ? (t7 | 0x80) : t7) & 0xffffff7f) : ((r6 != 0) ? (t7 | 0x80) : t7));
    *G<u32>(t3 + 0xc) = t8;
    if ((s32)(r4 + 1) >= (s32)8) { *G<u8>(r7 + 0x24) = r6; }
    cnd_26cd0c = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r0 = t8;
    r5 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_26cd0c) goto L_26cd0c;
    return r0;
}

// 0x26cd54: machine-generated draft
// not decompiled yet: sub_212348
GFUNC(0x26cd54, u32, sub_26CD54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x1ac4);
    t2 = *G<u8>(0x30291 + t1);
    r0 = t1;
    r2 = t2;
    if (t2 != 0) {
        return sub_212348(r0 + 0x2d510, r1);
    }
    return r0;
}

// 0x26cd84: machine-generated draft
GFUNC(0x26cd84, u32, sub_26CD84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    *G<u8>(r0 + 0x25) = r1;
    t1 = *G<float>((r0 + (r1 << 5)) + 0x28);
    t2 = *G<float>((r0 + (r1 << 5)) + 0x2c);
    t3 = *G<float>((r0 + (r1 << 5)) + 0x30);
    t4 = *G<float>((r0 + (r1 << 5)) + 0x34);
    t5 = *G<float>((r0 + (r1 << 5)) + 0x38);
    t6 = *G<float>((r0 + (r1 << 5)) + 0x3c);
    t7 = *G<float>((r0 + (r1 << 5)) + 0x40);
    t8 = *G<float>((r0 + (r1 << 5)) + 0x44);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    return r0;
}

// 0x26cd9c: machine-generated draft
// not decompiled yet: sub_16E030, sub_16E0A0, sub_2DBAD4, sub_2DBAF0
GFUNC(0x26cd9c, u32, sub_26CD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t16{}, t17{}, t18{}, t19{};
    bool cnd_26ce64{};
    t1 = *G<u16>(r0 + 0x80);
    r6 = r0;
    r4 = 0;
    r9 = r1;
    r0 = t1;
    if (t1 > 0) {
    L_26cdb8:
        t2 = *G<u32>(r6 + (r4 << 2));
        t3 = *G<u32>(t2);
        r0 = t2;
        r5 = t3;
        if (t3 != 0) {
            if (r9 != 0) {
                t4 = *G<u8>(r5 + 0x5c);
                r0 = t4;
                r1 = t4 & 2;
                r8 = t4 & 1;
                r7 = (t4 & 2) >> 1;
            } else {
                t5 = (u32)sub_2DBAF0(r5);
                t6 = (u32)sub_2DBAD4(r5);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r8 = 0;
                r7 = 0;
            }
            t9 = vcall(r5, 3, r8, *G<u32>(*G<u32>(r5) + 0xc), r3);
            t19 = xr.s3;
            t18 = xr.s2;
            t17 = xr.s1;
            t16 = xr.s0;
            t10 = *G<u32>(r5 + 0xc);
            *G<u32>(r5 + 0xc) = ((r7 == 0) ? (t10 & 0xffffff7f) : (t10 | 0x80));
            t11 = *G<u32>(r5 + 0xa4);
            r0 = t11;
            r1 = ((r7 == 0) ? (t10 & 0xffffff7f) : (t10 | 0x80));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t16;
            f1 = t17;
            f2 = t18;
            f3 = t19;
            if (t11 != 0) {
                t12 = *G<u32>(r0 + 0xc);
                *G<u32>(r0 + 0xc) = t12 & 0xffffff7f;
                r1 = t12 & 0xffffff7f;
            }
            r0 = r5;
            if (r8 != 0) {
                t13 = (u32)sub_16E0A0(r0, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t14 = (u32)sub_16E030(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t15 = *G<u16>(r6 + 0x80);
        cnd_26ce64 = t15 > (r4 + 1);
        r0 = t15;
        r4 = r4 + 1;
        if (cnd_26ce64) goto L_26cdb8;
    }
    return r0;
}

// 0x26ce78: machine-generated draft
// not decompiled yet: sub_192764, sub_2ED908, sub_2EDFC8, sub_2EEFA0, sub_2F2ACC, sub_2F2B90, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9844, sub_306494, sub_30804C, sub_30845C, sub_308710
GFUNC(0x26ce78, u32, sub_26CE78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    t1 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0) = r2;
    *G<u32>(fr + 4) = r3;
    t2 = (u32)sub_192764(0, fr + 0x28, fr + 0x34, r1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t3 = (u32)sub_2F2B90(0);
    t4 = (u32)sub_2EEFA0(0, 0, fr + 0x34, r1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2EDFC8(fr + 0x28, r3, 1, 1, 100.0f);
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t7 = (u32)sub_306494();
    t8 = (u32)sub_30845C(fr + 0xc, t7, 0, 0, 0.0f);
    t9 = (u32)sub_2F2ACC(fr + 0xc);
    r5 = r3;
    r6 = r0;
    r4 = t1;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f0 = 1.0f;
    f1 = 0.0f;
    f16 = 1.0f;
    f17 = 0.0f;
    r3 = 0;
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_2F9844(fr + 0xc, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t11 = (u32)sub_2F9844(fr + 0xc, 3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0;
    t12 = (u32)sub_2F4C20(fr + 0xc, fr + 0x34, 0, 0, (float)(r4 + 1) * 1.600000023841858f, f17, *G<u32>(fr + 0));
    t13 = (u32)sub_2F4BA4(fr + 0xc);
    t14 = (u32)sub_308710(fr + 0xc, 0, 0, 0, 0.0f);
    t15 = (u32)sub_2ED908(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_30804C(fr + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t16;
}

// 0x26cfa4: machine-generated draft
GFUNC(0x26cfa4, float, sub_26CFA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    f0 = ((r0 == 0) ? 0.6499999761581421f : 1.0f);
    if (r0 != 0) {
        f0 = ((r0 == 1) ? 0.8999999761581421f : f0);
        if (r0 != 1) {
            f0 = ((r0 == 2) ? 1.2999999523162842f : f0);
        }
    }
    return f0;
}

// 0x26cfdc: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x26cfdc, float, sub_26CFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x170));
    if (t3 > r0) { *G<u32>(t1 + 0x178) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x180) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x16c, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x17c) = t4;
    return *G<float>(t4);
}

// 0x26d024: machine-generated draft
// not decompiled yet: sub_178A20, sub_2EBFF4, sub_2EC108, sub_2EC74C, sub_316E64, sub_31CE30, sub_31F1A0

// 0x26d234: machine-generated draft
// not decompiled yet: sub_26D308, sub_26D370, sub_26D3B4, sub_26D3F8, sub_2F1B9C
GFUNC(0x26d234, u32, sub_26D234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_26d24c{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x84);
    t2 = *G<u8>(r0 + 0x85);
    r6 = r1;
    r5 = r0 + 0x78;
    r7 = t1;
    r8 = t2;
    r4 = 0;
L_26d24c:
    t4 = (u32)sub_26D3F8(r6, r4 & 0xff, *G<u8>(r5 + r4));
    cnd_26d24c = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r2 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_26d24c) goto L_26d24c;
    t5 = (u32)sub_26D3B4(r6, r7);
    t6 = (u32)sub_26D370(r6, r8);
    t8 = (u32)sub_26D308(r6, r8, *G<u8>(r5 + 3));
    t9 = *G<u8>(r5);
    r1 = r8;
    r0 = r6;
    r2 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 == 0xf) goto L_26d2d8;
    *G<u8>(fr + 0x10) = 0xff;
    *G<u8>(fr + 0x11) = 0xff;
    *G<u8>(fr + 0x12) = 0xff;
    *G<u8>(fr + 0x13) = 0xff;
    r12 = 0xff;
L_26d2c4:
    t10 = (u32)sub_2F1B9C(r0, 0, fr + 0x10, 0);
    return t10;
L_26d2d8:
    t11 = *G<u32>(0x490450 + ((r1 + (r1 << 1)) << 2));
    t12 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 4);
    t13 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 8);
    *G<u8>(fr + 0x10) = t11;
    *G<u8>(fr + 0x11) = t12;
    *G<u8>(fr + 0x12) = t13;
    *G<u8>(fr + 0x13) = 0xff;
    r2 = t12;
    r1 = t11;
    r12 = 0xff;
    r3 = t13;
    goto L_26d2c4;
}

// 0x26d2a4: machine-generated draft
// not decompiled yet: sub_2F1B9C
GFUNC(0x26d2a4, u32, sub_26D2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    if (r2 == 0xf) goto L_26d2d8;
    *G<u8>(fr + 0) = 0xff;
    *G<u8>(fr + 1) = 0xff;
    *G<u8>(fr + 2) = 0xff;
    *G<u8>(fr + 3) = 0xff;
    r12 = 0xff;
L_26d2c4:
    t1 = (u32)sub_2F1B9C(r0, 0, fr + 0, 0);
    return t1;
L_26d2d8:
    t2 = *G<u32>(0x490450 + ((r1 + (r1 << 1)) << 2));
    t3 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 4);
    t4 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 8);
    *G<u8>(fr + 0) = t2;
    *G<u8>(fr + 1) = t3;
    *G<u8>(fr + 2) = t4;
    *G<u8>(fr + 3) = 0xff;
    r2 = t3;
    r1 = t2;
    r12 = 0xff;
    r3 = t4;
    goto L_26d2c4;
}

// 0x26d308: machine-generated draft
// not decompiled yet: sub_2F1B9C
GFUNC(0x26d308, u32, sub_26D308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_26d308{};
    const Frame fr(8);   // 8 bytes of locals
    cnd_26d308 = (r2 - 0x19) > 2;
    r2 = r2 - 0x19;
    if (!(cnd_26d308)) {
        t1 = *G<u32>(0x490450 + ((r1 + (r1 << 1)) << 2));
        t2 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 4);
        t3 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 8);
        *G<u8>(fr + 0) = t1;
        *G<u8>(fr + 1) = t2;
        *G<u8>(fr + 2) = t3;
        *G<u8>(fr + 3) = 0xff;
        r2 = t2;
        r1 = t1;
        r12 = 0xff;
        r3 = t3;
    } else {
        *G<u8>(fr + 0) = 0xff;
        *G<u8>(fr + 1) = 0xff;
        *G<u8>(fr + 2) = 0xff;
        *G<u8>(fr + 3) = 0xff;
        r1 = 0xff;
    }
    t4 = (u32)sub_2F1B9C(r0, 0, fr + 0, 5);
    return t4;
}

// 0x26d370: machine-generated draft
// not decompiled yet: sub_2F1B9C
GFUNC(0x26d370, u32, sub_26D370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x490450 + ((r1 + (r1 << 1)) << 2));
    t2 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 4);
    t3 = *G<u32>((0x490450 + ((r1 + (r1 << 1)) << 2)) + 8);
    *G<u8>(fr + 0) = t1;
    *G<u8>(fr + 1) = t2;
    *G<u8>(fr + 2) = t3;
    *G<u8>(fr + 3) = 0xff;
    t4 = (u32)sub_2F1B9C(r0, 0, fr + 0, 3);
    return t4;
}

// 0x26d3b4: machine-generated draft
// not decompiled yet: sub_2F1B9C
GFUNC(0x26d3b4, u32, sub_26D3B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x490408 + ((r1 + (r1 << 1)) << 2));
    t2 = *G<u32>((0x490408 + ((r1 + (r1 << 1)) << 2)) + 4);
    t3 = *G<u32>((0x490408 + ((r1 + (r1 << 1)) << 2)) + 8);
    *G<u8>(fr + 0) = t1;
    *G<u8>(fr + 1) = t2;
    *G<u8>(fr + 2) = t3;
    *G<u8>(fr + 3) = 0xff;
    t4 = (u32)sub_2F1B9C(r0, 0, fr + 0, 7);
    return t4;
}

// 0x26d3f8: machine-generated draft
// not decompiled yet: sub_2F1B04
GFUNC(0x26d3f8, u32, sub_26D3F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x5b2ca4 + (r1 << 2));
    *G<u32>(fr + 0) = *G<u32>(t1 + (r2 << 3));
    *G<u32>(fr + 4) = *G<u32>((t1 + (r2 << 3)) + 4);
    t5 = (u32)sub_2F1B04(r0, *G<u8>(0x4ec3e0 + r1), fr + 0, 0);
    return t5;
}

// 0x26d440: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x26d440, u32, sub_26D440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_26d4b8{};
    *G<u16>((r0 + (r1 << 1)) + 0x86) = r2;
    t1 = *G<u8>(r0 + 0xdc);
    r3 = r0 + (r1 << 1);
    r6 = r0;
    r8 = 1;
    r7 = 0;
    r9 = 0x4ec440;
    r5 = (((t1 & 2) != 0) ? 0 : r5);
    r0 = t1;
    if ((t1 & 2) != 0) {
    L_26d470:
        t2 = *G<u32>(r9);
        t3 = *G<u32>(t2 + 0x138);
        t4 = *G<u16>((r6 + (r5 << 1)) + 0x86);
        t5 = *G<u32>(t3);
        if (t5 > t4) { *G<u32>(t2 + 0x140) = t4; }
        if (t5 > t4) { *G<u8>(t2 + 0x148) = r8; }
        t6 = (u32)sub_309A20(t2 + 0x134, ((t5 <= t4) ? 0xffffffff : t4));
        *G<u32>(t2 + 0x144) = t6;
        t8 = *G<u8>(t6 + 0x2d);
        if (t8 != 0x18) { t9 = *G<u8>(t6 + 0x2e); }
        r0 = ((t8 != 0x18) ? t9 : t6);
        r1 = t8;
        r4 = t2 + 0x134;
        r2 = 0;
        r14 = 0;
        if ((t8 == 0x18) || (((t8 != 0x18) ? t9 : t6) == 0x18)) goto L_26d510;
        cnd_26d4b8 = (s32)(r5 + 1) < (s32)5;
        r5 = r5 + 1;
        if (cnd_26d4b8) goto L_26d470;
        goto L_26d514;
    }
    t10 = *G<u32>(r9);
    t11 = *G<u32>(t10 + 0x138);
    t12 = *G<u16>((r6 + (r1 << 1)) + 0x86);
    t13 = *G<u32>(t11);
    if (t13 > t12) { *G<u32>(t10 + 0x140) = t12; }
    if (t13 > t12) { *G<u8>(t10 + 0x148) = r8; }
    t14 = (u32)sub_309A20(t10 + 0x134, ((t13 <= t12) ? 0xffffffff : t12));
    *G<u32>(t10 + 0x144) = t14;
    t16 = *G<u8>(t14 + 0x2d);
    if (t16 != 0x18) { t17 = *G<u8>(t14 + 0x2e); }
    r0 = ((t16 != 0x18) ? t17 : t14);
    r1 = t16;
    r4 = t10 + 0x134;
    r2 = 0;
    r14 = 0;
    if ((t16 != 0x18) && (((t16 != 0x18) ? t17 : t14) != 0x18)) goto L_26d514;
L_26d510:
    r7 = 1;
L_26d514:
    t18 = *G<u8>(r6 + 0xdc);
    *G<u8>(r6 + 0xdc) = (t18 & 0xfffffffd) | (r7 << 1);
    return (t18 & 0xfffffffd) | (r7 << 1);
}

// 0x26d44c: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x26d44c, u32, sub_26D44C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_26d4b8{};
    t1 = *G<u8>(r0 + 0xdc);
    r6 = r0;
    r8 = 1;
    r7 = 0;
    r9 = 0x4ec440;
    r5 = (((t1 & 2) != 0) ? 0 : r5);
    r0 = t1;
    if ((t1 & 2) != 0) {
    L_26d470:
        t2 = *G<u32>(r9);
        t3 = *G<u32>(t2 + 0x138);
        t4 = *G<u16>((r6 + (r5 << 1)) + 0x86);
        t5 = *G<u32>(t3);
        if (t5 > t4) { *G<u32>(t2 + 0x140) = t4; }
        if (t5 > t4) { *G<u8>(t2 + 0x148) = r8; }
        t6 = (u32)sub_309A20(t2 + 0x134, ((t5 <= t4) ? 0xffffffff : t4));
        *G<u32>(t2 + 0x144) = t6;
        t8 = *G<u8>(t6 + 0x2d);
        if (t8 != 0x18) { t9 = *G<u8>(t6 + 0x2e); }
        r0 = ((t8 != 0x18) ? t9 : t6);
        r1 = t8;
        r4 = t2 + 0x134;
        r2 = 0;
        r14 = 0;
        if ((t8 == 0x18) || (((t8 != 0x18) ? t9 : t6) == 0x18)) goto L_26d510;
        cnd_26d4b8 = (s32)(r5 + 1) < (s32)5;
        r5 = r5 + 1;
        if (cnd_26d4b8) goto L_26d470;
        goto L_26d514;
    }
    t10 = *G<u32>(r9);
    t11 = *G<u32>(t10 + 0x138);
    t12 = *G<u16>((r6 + (r1 << 1)) + 0x86);
    t13 = *G<u32>(t11);
    if (t13 > t12) { *G<u32>(t10 + 0x140) = t12; }
    if (t13 > t12) { *G<u8>(t10 + 0x148) = r8; }
    t14 = (u32)sub_309A20(t10 + 0x134, ((t13 <= t12) ? 0xffffffff : t12));
    *G<u32>(t10 + 0x144) = t14;
    t16 = *G<u8>(t14 + 0x2d);
    if (t16 != 0x18) { t17 = *G<u8>(t14 + 0x2e); }
    r0 = ((t16 != 0x18) ? t17 : t14);
    r1 = t16;
    r4 = t10 + 0x134;
    r2 = 0;
    r14 = 0;
    if ((t16 != 0x18) && (((t16 != 0x18) ? t17 : t14) != 0x18)) goto L_26d514;
L_26d510:
    r7 = 1;
L_26d514:
    t18 = *G<u8>(r6 + 0xdc);
    *G<u8>(r6 + 0xdc) = (t18 & 0xfffffffd) | (r7 << 1);
    return (t18 & 0xfffffffd) | (r7 << 1);
}

// 0x26d52c: machine-generated draft
// not decompiled yet: sub_2E6444, sub_321AB0
GFUNC(0x26d52c, u32, sub_26D52C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2E6444(r0, 0, 0, r3, f0, f1);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0x70);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_321AB0(r0, 0, 0, r3);
        t5 = xr.r1;
        *G<u32>(r4 + 0x70) = 0;
        r0 = 0;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x26d544: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x26d544, u32, sub_26D544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x70);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r0, 0, 0, r3);
        t3 = xr.r1;
        *G<u32>(r4 + 0x70) = 0;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x26d568: machine-generated draft
// not decompiled yet: sub_12C770, sub_12C898, sub_2C8A4C, sub_2C8A6C, sub_2F2EF8, sub_314FE8, sub_3151A8, sub_31C880, sub_321408, sub_3FD530, sub_3FD6C4, sub_3FD868, sub_3FDA4C

// 0x26d92c: machine-generated draft
GFUNC(0x26d92c, u32, sub_26D92C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r1);
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u32>(r2);
    t5 = *G<u32>(t1);
    t6 = *G<u32>(t1 + 4);
    t7 = *G<u32>(t3 + (((t5 ^ t2) >> 0x18) << 2));
    t8 = *G<u32>(t3 + ((0x3fc & ((t5 ^ t2) >> 0xe)) + 0x400));
    t9 = *G<u32>(t3 + ((0x3fc & ((t5 ^ t2) >> 6)) + 0x800));
    t10 = *G<u32>(t3 + (0xc00 + (((t5 ^ t2) & 0xff) << 2)));
    t11 = (0x3fc & (((t4 ^ t6) ^ (((t7 + t8) ^ t9) + t10)) >> 0xe)) + 0x400;
    t12 = *G<u32>(t1 + 8);
    t13 = (0x3fc & (((t4 ^ t6) ^ (((t7 + t8) ^ t9) + t10)) >> 6)) + 0x800;
    t14 = *G<u32>(t3 + ((((t4 ^ t6) ^ (((t7 + t8) ^ t9) + t10)) >> 0x18) << 2));
    t15 = *G<u32>(t3 + t11);
    t16 = 0xc00 + ((((t4 ^ t6) ^ (((t7 + t8) ^ t9) + t10)) & 0xff) << 2);
    t17 = *G<u32>(t3 + t13);
    t18 = *G<u32>(t3 + t16);
    t19 = 0x3fc & ((((t5 ^ t2) ^ t12) ^ (((t14 + t15) ^ t17) + t18)) >> 0xe);
    t20 = 0x3fc & ((((t5 ^ t2) ^ t12) ^ (((t14 + t15) ^ t17) + t18)) >> 6);
    t21 = *G<u32>(t3 + (((((t5 ^ t2) ^ t12) ^ (((t14 + t15) ^ t17) + t18)) >> 0x18) << 2));
    t22 = *G<u32>(t3 + (t19 + 0x400));
    t23 = *G<u32>(t1 + 0xc);
    t24 = 0xc00 + (((((t5 ^ t2) ^ t12) ^ (((t14 + t15) ^ t17) + t18)) & 0xff) << 2);
    t25 = *G<u32>(t3 + (t20 + 0x800));
    t27 = (((t4 ^ t6) ^ (((t7 + t8) ^ t9) + t10)) ^ t23) ^ (((t21 + t22) ^ t25) + *G<u32>(t3 + t24));
    t28 = *G<u32>(t3 + ((t27 >> 0x18) << 2));
    t29 = *G<u32>(t3 + ((0x3fc & (t27 >> 0xe)) + 0x400));
    t30 = *G<u32>(t3 + ((0x3fc & (t27 >> 6)) + 0x800));
    t31 = *G<u32>(t1 + 0x10);
    t33 = ((((t5 ^ t2) ^ t12) ^ (((t14 + t15) ^ t17) + t18)) ^ t31) ^ (((t28 + t29) ^ t30) + *G<u32>(t3 + (0xc00 + ((t27 & 0xff) << 2))));
    t34 = *G<u32>(t1 + 0x14);
    t35 = *G<u32>(t3 + ((t33 >> 0x18) << 2));
    t36 = *G<u32>(t3 + ((0x3fc & (t33 >> 0xe)) + 0x400));
    t37 = *G<u32>(t3 + ((0x3fc & (t33 >> 6)) + 0x800));
    t38 = *G<u32>(t3 + (0xc00 + ((t33 & 0xff) << 2)));
    t39 = (0x3fc & (((t27 ^ t34) ^ (((t35 + t36) ^ t37) + t38)) >> 0xe)) + 0x400;
    t40 = *G<u32>(t1 + 0x18);
    t41 = (0x3fc & (((t27 ^ t34) ^ (((t35 + t36) ^ t37) + t38)) >> 6)) + 0x800;
    t42 = *G<u32>(t3 + ((((t27 ^ t34) ^ (((t35 + t36) ^ t37) + t38)) >> 0x18) << 2));
    t43 = *G<u32>(t3 + t39);
    t44 = 0xc00 + ((((t27 ^ t34) ^ (((t35 + t36) ^ t37) + t38)) & 0xff) << 2);
    t45 = *G<u32>(t3 + t41);
    t46 = *G<u32>(t3 + t44);
    t47 = (0x3fc & (((t33 ^ t40) ^ (((t42 + t43) ^ t45) + t46)) >> 0xe)) + 0x400;
    t48 = (0x3fc & (((t33 ^ t40) ^ (((t42 + t43) ^ t45) + t46)) >> 6)) + 0x800;
    t49 = *G<u32>(t3 + ((((t33 ^ t40) ^ (((t42 + t43) ^ t45) + t46)) >> 0x18) << 2));
    t50 = *G<u32>(t3 + t47);
    t51 = *G<u32>(t1 + 0x1c);
    t52 = 0xc00 + ((((t33 ^ t40) ^ (((t42 + t43) ^ t45) + t46)) & 0xff) << 2);
    t53 = *G<u32>(t3 + t48);
    t55 = (((t27 ^ t34) ^ (((t35 + t36) ^ t37) + t38)) ^ t51) ^ (((t49 + t50) ^ t53) + *G<u32>(t3 + t52));
    t56 = *G<u32>(t3 + ((t55 >> 0x18) << 2));
    t57 = *G<u32>(t3 + ((0x3fc & (t55 >> 0xe)) + 0x400));
    t58 = *G<u32>(t3 + ((0x3fc & (t55 >> 6)) + 0x800));
    t59 = *G<u32>(t1 + 0x20);
    t61 = (((t33 ^ t40) ^ (((t42 + t43) ^ t45) + t46)) ^ t59) ^ (((t56 + t57) ^ t58) + *G<u32>(t3 + (0xc00 + ((t55 & 0xff) << 2))));
    t62 = *G<u32>(t3 + ((t61 >> 0x18) << 2));
    t63 = *G<u32>(t1 + 0x24);
    t64 = *G<u32>(t3 + ((0x3fc & (t61 >> 0xe)) + 0x400));
    t65 = *G<u32>(t3 + ((0x3fc & (t61 >> 6)) + 0x800));
    t66 = *G<u32>(t3 + (0xc00 + ((t61 & 0xff) << 2)));
    t67 = (0x3fc & (((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) >> 0xe)) + 0x400;
    t68 = *G<u32>(t1 + 0x28);
    t69 = (0x3fc & (((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) >> 6)) + 0x800;
    t70 = *G<u32>(t3 + ((((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) >> 0x18) << 2));
    t71 = *G<u32>(t3 + t67);
    t72 = 0xc00 + ((((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) & 0xff) << 2);
    t73 = *G<u32>(t3 + t69);
    t74 = *G<u32>(t3 + t72);
    t75 = (0x3fc & (((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) >> 0xe)) + 0x400;
    t76 = *G<u32>(t1 + 0x2c);
    t77 = (0x3fc & (((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) >> 6)) + 0x800;
    t78 = *G<u32>(t3 + ((((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) >> 0x18) << 2));
    t79 = *G<u32>(t3 + t75);
    t80 = 0xc00 + ((((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) & 0xff) << 2);
    t81 = *G<u32>(t3 + t77);
    t83 = (((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) ^ t76) ^ (((t78 + t79) ^ t81) + *G<u32>(t3 + t80));
    t84 = *G<u32>(t3 + ((t83 >> 0x18) << 2));
    t85 = *G<u32>(t3 + ((0x3fc & (t83 >> 0xe)) + 0x400));
    t86 = *G<u32>(t3 + ((0x3fc & (t83 >> 6)) + 0x800));
    t87 = *G<u32>(t1 + 0x30);
    t89 = (((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) ^ t87) ^ (((t84 + t85) ^ t86) + *G<u32>(t3 + (0xc00 + ((t83 & 0xff) << 2))));
    t90 = *G<u32>(t3 + ((t89 >> 0x18) << 2));
    t91 = *G<u32>(t3 + ((0x3fc & (t89 >> 0xe)) + 0x400));
    t92 = *G<u32>(t3 + ((0x3fc & (t89 >> 6)) + 0x800));
    t93 = *G<u32>(t1 + 0x34);
    t94 = *G<u32>(t3 + (0xc00 + ((t89 & 0xff) << 2)));
    t95 = (0x3fc & (((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) >> 0xe)) + 0x400;
    t96 = (0x3fc & (((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) >> 6)) + 0x800;
    t97 = *G<u32>(t3 + ((((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) >> 0x18) << 2));
    t98 = *G<u32>(t3 + t95);
    t99 = 0xc00 + ((((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) & 0xff) << 2);
    t100 = *G<u32>(t3 + t96);
    t101 = *G<u32>(t1 + 0x38);
    t102 = *G<u32>(t3 + t99);
    t103 = (0x3fc & (((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) >> 0xe)) + 0x400;
    t104 = (0x3fc & (((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) >> 6)) + 0x800;
    t105 = *G<u32>(t3 + t103);
    t106 = 0xc00 + ((((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) & 0xff) << 2);
    t107 = *G<u32>(t3 + ((((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) >> 0x18) << 2));
    t108 = *G<u32>(t3 + t104);
    t109 = *G<u32>(t1 + 0x3c);
    t111 = (((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) ^ t109) ^ (*G<u32>(t3 + t106) + (t108 ^ (t105 + t107)));
    t112 = *G<u32>(t3 + ((t111 >> 0x18) << 2));
    t113 = *G<u32>(t3 + ((0x3fc & (t111 >> 0xe)) + 0x400));
    t114 = *G<u32>(t3 + ((0x3fc & (t111 >> 6)) + 0x800));
    t115 = *G<u32>(t3 + (0xc00 + ((t111 & 0xff) << 2)));
    t116 = *G<u32>(t1 + 0x40);
    t117 = *G<u32>(t1 + 0x44);
    t118 = (t115 + (t114 ^ (t112 + t113))) ^ (((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) ^ t116);
    *G<u32>(r2) = t118;
    *G<u32>(r1) = t111 ^ t117;
    return t118;
}

// 0x26dda8: machine-generated draft
GFUNC(0x26dda8, u32, sub_26DDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r1);
    t5 = *G<float>(r2 + 4);
    t6 = *G<float>(r2);
    t7 = (((((t1 * t2) - t3 * t4) + t4 * t5) - t2 * t6) + t6 * t3) - t5 * t1;
    f3 = t1;
    f5 = t2;
    f6 = t3;
    f4 = t4;
    f0 = fabsf(t7);
    f1 = t5;
    f2 = t6;
    r3 = 0x3727c5ac;
    r0 = f2u(fabsf(t7));
    if ((s32)f2u(fabsf(t7)) < (s32)0x3727c5ac) {
        f0 = fabsf((f3 - f4));
        r0 = f2u(fabsf((f3 - f4)));
        if ((s32)f2u(fabsf((f3 - f4))) <= (s32)r3) goto L_26de30;
        if (!((f3 <= f2) && ((f3 <= f2) && (f2 <= f4)))) {
            if (!(f3 >= f2) || (!(f3 >= f2) || !(f2 >= f4))) goto L_26de58;
        }
    L_26de28:
        return 1;
    L_26de30:
        if ((f6 <= f1) && ((f6 <= f1) && (f1 <= f5))) goto L_26de28;
        if ((f6 >= f1) && ((f6 >= f1) && (f1 >= f5))) goto L_26de28;
    }
L_26de58:
    return 0;
}

// 0x26de64: machine-generated draft
// not decompiled yet: sub_2F35F0
GFUNC(0x26de64, u32, sub_26DE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u8>(r0 + 0x41);
    if (t1 == 0) return r0;
    r1 = t1;
    t2 = *G<u8>(r0 + 6);
    t3 = *G<u32>(0x540af8);
    r1 = ((t2 != 0) ? 0x140 : t2);
    r0 = t3;
    if (t2 == 0) {
        t4 = *G<u8>(r0 + 0xcc);
        r1 = 0x190;
        r2 = t4;
        if (t4 == 0) goto L_26deb4;
    }
L_26de9c:
    *G<u32>(fr + 0) = r1;
    t5 = (u32)sub_2F35F0(r0, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t5;
L_26deb4:
    t6 = *G<u32>(r0 + 4);
    r2 = (t6 & 4) >> 2;
    if (((t6 & 4) >> 2) == 0) goto L_26de9c;
    *G<u32>(fr + 0) = r1;
    t7 = (u32)sub_2F35F0(r0, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t7;
}

// 0x26dee0: machine-generated draft
// not decompiled yet: sub_2F35F0
GFUNC(0x26dee0, u32, sub_26DEE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0x41);
    r2 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r2 + 6);
        t3 = *G<u32>(0x540af8);
        t4 = *G<u32>((t3 + 0xc) + (t2 << 2));
        t5 = *G<u16>((r2 + (((r1 != 2) ? 0 : ((r1 == 2) ? 1 : r3)) << 2)) + 0x46);
        t6 = *G<u16>((r2 + (((r1 != 2) ? 0 : ((r1 == 2) ? 1 : r3)) << 2)) + 0x44);
        t7 = (u32)(s32)*G<s16>((r2 + (((r1 != 2) ? 0 : ((r1 == 2) ? 1 : r3)) << 2)) + 0x4e);
        t8 = (u32)(s32)*G<s16>((r2 + (((r1 != 2) ? 0 : ((r1 == 2) ? 1 : r3)) << 2)) + 0x4c);
        if (t2 == 0) { t9 = *G<u8>(t3 + 0xcc); }
        r0 = t3;
        r1 = (u32)(s32)(s16)(((u32)((s32)t4 >> 0x10) - t5) - t7);
        r3 = t7;
        r12 = t8;
        r2 = (u32)(s32)(s16)((t4 - t6) - t8);
        r4 = ((t2 == 0) ? t9 : ((t4 - t6) - t8));
        r5 = t6;
        if (!((t2 != 0) || (((t2 == 0) ? t9 : ((t4 - t6) - t8)) != 0))) {
            t10 = *G<u32>(r0 + 4);
            r4 = (t10 & 4) >> 2;
            if (((t10 & 4) >> 2) != 0) {
                r1 = (u32)(s32)(s16)(r1 << 1);
                r3 = (u32)(s32)(s16)(r3 << 1);
            }
        }
        *G<u32>(fr + 0) = r12;
        t11 = (u32)sub_2F35F0(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x26df84: machine-generated draft
GFUNC(0x26df84, u32, sub_26DF84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 sv_26dfb0_r3{}, sv_26dff0_r3{}, sv_26e038_r1{}, t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_26df94{}, cnd_26dfd4{}, cnd_26e01c{};
    t1 = *G<u32>(r1);
    r3 = t1;
    r12 = t1 & 0x7fffffff;
    if ((t1 & 0x7fffffff) != 0) {
        t2 = (((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? (r3 >> 0x1f) : r3) << 0xf) : r4);
        cnd_26df94 = (s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0;
        r12 = ((r3 << 1) >> 0x18) - 0x70;
        r4 = t2;
        r3 = (((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? (r3 >> 0x1f) : r3);
        if (cnd_26df94) goto L_26dfc8;
    }
    r4 = (u32)(u16)((((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa)) | ((r3 >> 0x1f) << 0xf));
    sv_26dfb0_r3 = (((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa)) | ((r3 >> 0x1f) << 0xf);
    r12 = ((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa);
    r3 = sv_26dfb0_r3;
L_26dfc8:
    t3 = *G<u32>(r1 + 4);
    r3 = t3;
    r12 = t3 & 0x7fffffff;
    if ((t3 & 0x7fffffff) != 0) {
        t4 = (((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? (r3 >> 0x1f) : r3) << 0xf) : (((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? (r3 >> 0x1f) : r3));
        cnd_26dfd4 = (s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0;
        r12 = ((r3 << 1) >> 0x18) - 0x70;
        r3 = t4;
        if (cnd_26dfd4) goto L_26e008;
    }
    r5 = (r3 & 0xe07fffff) >> 0xd;
    sv_26dff0_r3 = (u32)(u16)((((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa)) | ((r3 >> 0x1f) << 0xf));
    r12 = ((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa);
    r3 = sv_26dff0_r3;
L_26e008:
    *G<u32>(r0 + 0x10) = r4 | (r3 << 0x10);
    t5 = *G<u32>(r1 + 8);
    r3 = t5 & 0x7fffffff;
    r1 = t5;
    if ((t5 & 0x7fffffff) != 0) {
        t6 = (((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? (r1 >> 0x1f) : r1) << 0xf) : (((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? (r1 >> 0x1f) : r1));
        cnd_26e01c = (s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0;
        r3 = ((r1 << 1) >> 0x18) - 0x70;
        r1 = t6;
        if (cnd_26e01c) goto L_26e050;
    }
    r12 = (r1 & 0xe07fffff) >> 0xd;
    sv_26e038_r1 = (u32)(u16)((((r1 & 0xe07fffff) >> 0xd) | (r3 << 0xa)) | ((r1 >> 0x1f) << 0xf));
    r3 = ((r1 & 0xe07fffff) >> 0xd) | (r3 << 0xa);
    r1 = sv_26e038_r1;
L_26e050:
    *G<u32>(r0 + 0x14) = r1;
    *G<u8>(r0 + 0x18) = r2;
    return r0;
}

// 0x26e060: machine-generated draft
// not decompiled yet: sub_2F2CDC, sub_311454
GFUNC(0x26e060, u32, sub_26E060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t3{}, t5{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u16>(r1);
    r5 = r0;
    r4 = r1;
    r0 = r1;
    r1 = t1;
    if ((t1 & 2) != 0) {
        *G<u16>(r0) = r1 & 0xfffffffd;
        t2 = (u32)sub_2F2CDC(r0);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<float>(r4 + 0x28);
    *G<float>(fr + 0) = t3 - *G<float>(r4 + 0x1c);
    t5 = *G<float>(r4 + 0x2c);
    *G<float>(fr + 4) = t5 - *G<float>(r4 + 0x20);
    t7 = *G<float>(r4 + 0x30);
    *G<float>(fr + 8) = t7 - *G<float>(r4 + 0x24);
    t9 = (u32)sub_311454(fr + 0);
    t10 = *G<float>(fr + 0);
    t11 = *G<float>(fr + 4);
    t12 = *G<float>(r4 + 0x38);
    t13 = *G<float>(r4 + 0x3c);
    t14 = *G<float>(r4 + 0x34);
    t15 = *G<float>(fr + 8);
    *G<float>(r5) = (t11 * t13) - t15 * t12;
    *G<float>(r5 + 4) = (t15 * t14) - t10 * t13;
    *G<float>(r5 + 8) = (t10 * t12) - t11 * t14;
    return t9;
}

// 0x26e0fc: machine-generated draft
GFUNC(0x26e0fc, u32, sub_26E0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t6{}, t7{}, t8{}, t9{};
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
    t18 = ((((t1 * t2) * t6) + (t5 * t4) * t12) + (t7 * t9) * t13) * t14;
    t19 = *G<float>(fr + 8);
    t20 = *G<float>(fr + 0);
    t21 = t18 + t15 * ((((t3 * t4) * t13) + (t5 * t8) * t6) + (t7 * t2) * t11);
    t22 = t21 + t16 * ((((t3 * t9) * t6) + (t1 * t4) * t11) + (t7 * t8) * t12);
    t23 = t22 + t10 * ((((t3 * t2) * t12) + (t1 * t8) * t13) + (t5 * t9) * t11);
    t24 = t23 - t14 * ((((t1 * t4) * t13) + (t5 * t9) * t6) + (t7 * t2) * t12);
    t25 = t24 - t15 * ((((t3 * t2) * t6) + (t5 * t4) * t11) + (t7 * t8) * t13);
    t26 = (t25 - t16 * (((t17 * t12) + t19 * t6) + (t7 * t9) * t11)) - t10 * ((((t3 * t9) * t13) + t20 * t11) + (t5 * t8) * t12);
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
    f29 = ((t17 * t12) + t19 * t6) + (t7 * t9) * t11;
    f1 = t11;
    f2 = t12;
    f3 = t13;
    f19 = t5 * t4;
    f24 = (((t3 * t4) * t13) + (t5 * t8) * t6) + (t7 * t2) * t11;
    f4 = t14;
    f5 = t15;
    f6 = t16;
    f15 = (((t3 * t2) * t6) + (t5 * t4) * t11) + (t7 * t8) * t13;
    f17 = t19;
    f20 = t7 * t9;
    f26 = (((t3 * t2) * t12) + (t1 * t8) * t13) + (t5 * t9) * t11;
    f21 = t5 * t8;
    f31 = (((t3 * t9) * t13) + t20 * t11) + (t5 * t8) * t12;
    f0 = t20;
    f16 = t7 * t8;
    f18 = t26;
    f28 = (((t1 * t4) * t13) + (t5 * t9) * t6) + (t7 * t2) * t12;
    f25 = (((t3 * t9) * t6) + (t1 * t4) * t11) + (t7 * t8) * t12;
    f27 = 0.0f;
    r0 = ((t26 == 0.0f) ? 0 : r0);
    if (t26 != 0.0f) {
        *G<float>(fr + 8) = (f11 * f2) - f10 * f23;
        *G<float>(fr + 0) = (f30 * f23) - f13 * f3;
        *G<float>(fr + 4) = (f12 * f23) - f13 * f2;
        t27 = *G<float>(fr + 4);
        t28 = ((f4 * ((f30 * f23) - f13 * f3)) - f6 * ((f14 * f23) - f13 * f1)) - f9 * ((f30 * f1) - f14 * f3);
        t29 = ((f10 * ((f30 * f23) - f13 * f3)) - f8 * ((f12 * f23) - f13 * f2)) - f11 * ((f30 * f2) - f12 * f3);
        t30 = ((f5 * ((f30 * f1) - f14 * f3)) - f6 * ((f12 * f1) - f14 * f2)) - f4 * ((f30 * f2) - f12 * f3);
        *G<float>(fr + 0x24) = t28;
        t31 = *G<float>(fr + 8);
        t33 = ((f5 * ((f14 * f23) - f13 * f1)) + f9 * ((f12 * f1) - f14 * f2)) - f4 * *G<float>(fr + 4);
        t34 = *G<float>(fr + 0xc);
        t35 = ((f6 * ((f7 * f23) - f11 * f1)) + f9 * ((f8 * f1) - f7 * f3)) - f4 * ((f8 * f23) - f11 * f3);
        t36 = ((f5 * ((f8 * f23) - f11 * f3)) + f6 * t31) + f9 * ((f10 * f3) - f8 * f2);
        t37 = *G<float>(fr + 0);
        t38 = -(f6 * ((f7 * f2) - f10 * f1)) - f4 * ((f10 * f3) - f8 * f2);
        t39 = ((f9 * ((f7 * f2) - f10 * f1)) - f4 * t31) - f5 * ((f7 * f23) - f11 * f1);
        t40 = ((f8 * ((f14 * f23) - f13 * f1)) + f11 * ((f30 * f1) - f14 * f3)) - f7 * t37;
        t41 = ((f7 * t27) - f10 * ((f14 * f23) - f13 * f1)) - f11 * ((f12 * f1) - f14 * f2);
        t42 = ((f7 * ((f30 * f2) - f12 * f3)) - f10 * ((f30 * f1) - f14 * f3)) + f8 * ((f12 * f1) - f14 * f2);
        t43 = *G<float>(fr + 0x18);
        t44 = *G<float>(fr + 0x24);
        t45 = ((f6 * ((f12 * f23) - f13 * f2)) + f9 * ((f30 * f2) - f12 * f3)) - f5 * t37;
        t46 = *G<float>(fr + 0x10);
        t47 = *G<float>(fr + 0x20);
        t48 = *G<float>(fr + 0x14);
        t49 = *G<float>(fr + 0x1c);
        *G<float>(r0 + 8) = t36 * (1.0f / f18);
        *G<float>(r0 + 0x14) = t44 * (1.0f / f18);
        *G<float>(r0 + 0x18) = t35 * (1.0f / f18);
        *G<float>(r0) = t29 * (1.0f / f18);
        *G<float>(r0 + 4) = t45 * (1.0f / f18);
        *G<float>(r0 + 0x10) = t40 * (1.0f / f18);
        *G<float>(r0 + 0x20) = t41 * (1.0f / f18);
        *G<float>(r0 + 0x38) = (t38 - f5 * ((f8 * f1) - f7 * f3)) * (1.0f / f18);
        t50 = ((f5 * (t46 - f8 * f13)) + f6 * (t48 - f11 * f12)) + f9 * (t34 - f10 * f30);
        t51 = ((f6 * (t43 - f7 * f13)) + f9 * (t49 - f8 * f14)) - f4 * (t46 - f8 * f13);
        t52 = ((f9 * (t47 - f7 * f12)) - f4 * (t48 - f11 * f12)) - f5 * (t43 - f7 * f13);
        t53 = (-(f6 * (t47 - f7 * f12)) - f4 * (t34 - f10 * f30)) - f5 * (t49 - f8 * f14);
        *G<float>(r0 + 0xc) = t50 * (1.0f / f18);
        *G<float>(r0 + 0x1c) = t51 * (1.0f / f18);
        *G<float>(r0 + 0x2c) = t52 * (1.0f / f18);
        *G<float>(r0 + 0x3c) = t53 * (1.0f / f18);
        *G<float>(r0 + 0x24) = t33 * (1.0f / f18);
        *G<float>(r0 + 0x28) = t39 * (1.0f / f18);
        *G<float>(r0 + 0x30) = t42 * (1.0f / f18);
        *G<float>(r0 + 0x34) = t30 * (1.0f / f18);
        f25 = t44 * (1.0f / f18);
        f24 = t30 * (1.0f / f18);
        f22 = t41 * (1.0f / f18);
        f27 = t33;
        f17 = t45 * (1.0f / f18);
        f19 = t39 * (1.0f / f18);
        f31 = (f30 * f2) - f12 * f3;
        f16 = t35 * (1.0f / f18);
        f21 = t40 * (1.0f / f18);
        f15 = t43 - f7 * f13;
        f23 = t42 * (1.0f / f18);
        f20 = t29 * (1.0f / f18);
        f0 = t53 * (1.0f / f18);
        f1 = t50 * (1.0f / f18);
        f28 = t42;
        f29 = t30;
        f26 = t41;
        f10 = t46 - f8 * f13;
        r1 = r0 + 0x24;
        f3 = t52 * (1.0f / f18);
        f2 = t51 * (1.0f / f18);
        f13 = t53;
        f7 = t48 - f11 * f12;
        r0 = 1;
        f11 = t49 - f8 * f14;
        f12 = t52;
        f14 = t36 * (1.0f / f18);
        f8 = t51;
        f18 = t33 * (1.0f / f18);
    }
    return r0;
}

// 0x26e460: machine-generated draft
GFUNC(0x26e460, u32, sub_26E460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 1.0f;
    *G<float>(r0 + 0x28) = 1.0f / (f5 - f4);
    *G<float>(r0) = (1.0f / (f1 - f0)) * 2.0f;
    *G<float>(r0 + 0xc) = -((f1 + f0) * (1.0f / (f1 - f0)));
    *G<float>(r0 + 0x14) = (1.0f / (f3 - f2)) * 2.0f;
    *G<float>(r0 + 0x1c) = -((f3 + f2) * (1.0f / (f3 - f2)));
    *G<float>(r0 + 0x2c) = f4 * (1.0f / (f5 - f4));
    return r0;
}

// 0x26e4f0: machine-generated draft
GFUNC(0x26e4f0, u32, sub_26E4F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    float t1{}, t2{};
    bool cnd_26e4f0{};
    t1 = subf_3139C8(0, 0, 0, 0, f0);
    t2 = subf_313B44(0, 0, 0, 0, f0);
    cnd_26e4f0 = r1 == 0;
    r4 = r0;
    r5 = r1;
    f17 = f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 0.0f;
    f2 = 1.0f;
    f16 = t1;
    r0 = 0;
    r1 = 0;
    f0 = t2;
    if (!(cnd_26e4f0)) {
        if (r5 == 1) goto L_26e564;
        if (r5 != 2) goto L_26e5b8;
        goto L_26e590;
    }
    *G<float>(r4 + 0x24) = f0;
    *G<float>(r4 + 0x14) = f16;
    *G<float>(r4 + 0x28) = f16;
    *G<float>(r4) = f2;
    *G<float>(r4 + 0x18) = -f0;
    *G<float>(r4 + 4) = f1;
    *G<float>(r4 + 8) = f1;
    *G<float>(r4 + 0x10) = f1;
    *G<float>(r4 + 0x20) = f1;
    f3 = -f0;
    goto L_26e5b8;
L_26e564:
    *G<float>(r4 + 8) = f0;
    *G<float>(r4) = f16;
    *G<float>(r4 + 0x28) = f16;
    *G<float>(r4 + 0x20) = -f0;
    *G<float>(r4 + 4) = f1;
    *G<float>(r4 + 0x10) = f1;
    *G<float>(r4 + 0x14) = f2;
    *G<float>(r4 + 0x18) = f1;
    *G<float>(r4 + 0x24) = f1;
    f3 = -f0;
    r0 = r4 + 0x10;
    goto L_26e5b8;
L_26e590:
    *G<float>(r4 + 0x10) = f0;
    *G<float>(r4) = f16;
    *G<float>(r4 + 0x14) = f16;
    *G<float>(r4 + 4) = -f0;
    *G<float>(r4 + 8) = f1;
    *G<float>(r4 + 0x18) = f1;
    *G<float>(r4 + 0x20) = f1;
    *G<float>(r4 + 0x24) = f1;
    *G<float>(r4 + 0x28) = f2;
    f3 = -f0;
    r0 = r4 + 0x24;
L_26e5b8:
    *G<float>(r4 + 0x2c) = f1;
    *G<float>(r4 + 0x38) = f1;
    *G<float>(r4 + 0x3c) = f2;
    *G<float>(r4 + 0x1c) = f1;
    *G<float>(r4 + 0xc) = f1;
    *G<float>(r4 + 0x34) = f1;
    *G<float>(r4 + 0x30) = f1;
    return r4;
}

// 0x26e5e8: machine-generated draft
// not decompiled yet: sub_31CA70
GFUNC(0x26e5e8, u32, sub_26E5E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    float t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_31CA70(fr + 0, fr + 4, 0, 0, (f0 * 0.5f) * 40.7436637878418f, 0.0f, 0, 0, f2);
    t2 = *G<float>(fr + 4);
    t3 = *G<float>(fr + 0);
    *G<float>(r0 + 0x38) = -1.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x14) = t2 / t3;
    *G<float>(r0) = (t2 / t3) / f1;
    *G<float>(r0 + 0x28) = f3 * (1.0f / (f3 - f2));
    *G<float>(r0 + 0x2c) = (f3 * f2) * (1.0f / (f3 - f2));
    return r0;
}

// 0x26e6b4: machine-generated draft
GFUNC(0x26e6b4, u32, sub_26E6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{};
    u32 t11{}, t12{};
    float t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0x10);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r1 + 0x18);
    t7 = *G<float>(r1 + 0x20);
    t8 = *G<float>(r1 + 0x24);
    t9 = *G<float>(r1 + 0x28);
    t10 = (((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9);
    t11 = (f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0x80000000) || (f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0);
    t12 = (f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0x80000000) || (f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0);
    if (t12 != 0) return ((t11 != 0) ? 0 : r0);
    f0 = t1;
    f1 = t2;
    f2 = t3;
    r1 = r1 + 0x20;
    f3 = t4;
    f4 = t5;
    f5 = t6;
    f6 = t7;
    f7 = t8;
    f8 = t9;
    f10 = t10 + (((t3 * t4) * t8) - (t1 * t8) * t6);
    f11 = ((t2 * t6) * t7) - (t4 * t2) * t9;
    f12 = ((t3 * t4) * t8) - (t1 * t8) * t6;
    f13 = t7 * t5;
    f14 = t4 * t2;
    f15 = 1.0f;
    r2 = f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6)));
    r0 = ((t11 != 0) ? 0 : r0);
    *G<float>(r0) = ((f4 * f8) - f7 * f5) * (f15 / f10);
    *G<float>(r0 + 4) = -(((f3 * f8) - f6 * f5) * (f15 / f10));
    *G<float>(r0 + 8) = ((f3 * f7) - f6 * f4) * (f15 / f10);
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = -(((f1 * f8) - f7 * f2) * (f15 / f10));
    *G<float>(r0 + 0x14) = ((f0 * f8) - f6 * f2) * (f15 / f10);
    *G<float>(r0 + 0x18) = -(((f0 * f7) - f6 * f1) * (f15 / f10));
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = ((f1 * f5) - f4 * f2) * (f15 / f10);
    *G<float>(r0 + 0x24) = -(((f0 * f5) - f3 * f2) * (f15 / f10));
    *G<float>(r0 + 0x28) = ((f0 * f4) - f3 * f1) * (f15 / f10);
    *G<float>(r0 + 0x2c) = 0.0f;
    return 1;
}

// 0x26e7b0: machine-generated draft
// not decompiled yet: sub_26EDF8, sub_2D8C1C, sub_309A20, sub_31F940
GFUNC(0x26e7b0, u32, sub_26E7B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t11{}, t111{}, t112{}, t114{}, t115{}, t116{}, t118{}, t119{}, t12{}, t120{}, t122{}, t123{}, t125{}, t127{}, t128{}, t129{}, t13{}, t130{}, t132{}, t133{}, t135{}, t14{}, t15{}, t16{}, t18{}, t19{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t61{}, t63{}, t64{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t76{}, t78{}, t79{}, t8{}, t81{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{};
    bool cnd_26e824{}, cnd_26ed6c{}, cnd_26ee74{}, cnd_26ee8c{};
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x10) = r2;
    t1 = (u32)sub_2D8C1C(r0 + 0x14, r1);
    t3 = (u32)sub_2D8C1C(r0 + 0x2c, *G<u32>(r0 + 0x10));
    *G<u32>(r0 + 4) = 0;
    t4 = *G<u32>(r0 + 0x18);
    if (t4 != 0) { t5 = *G<u32>(t4); }
    r4 = r0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = 0;
    r5 = 0;
    r9 = 1;
    r0 = ((t4 != 0) ? t5 : t4);
    if (!((t4 != 0) ? (((t4 != 0) ? t5 : t4) <= 0) : (t4 <= 0))) {
    L_26e7fc:
        r1 = r5;
        r6 = r4 + 0x14;
        if ((s32)r5 >= (s32)0) {
            t7 = *G<u32>(*G<u32>(r6 + 4));
            if (t7 > r1) { *G<u32>(r6 + 0xc) = r1; }
            if (t7 > r1) { *G<u8>(r6 + 0x14) = r9; }
            r0 = t7;
            if (t7 > r1) goto L_26e824;
        }
        r1 = 0xffffffff;
    L_26e824:
        t8 = (u32)sub_309A20(r6, r1);
        *G<u32>(r6 + 0x10) = t8;
        t10 = *G<u16>(t8 + 8);
        t11 = *G<u8>(t8 + 0xc);
        t12 = *G<u8>(t8 + 0xb);
        t13 = *G<u32>(r4 + 0x18);
        if (t13 != 0) { t14 = *G<u32>(t13); }
        cnd_26e824 = ((t13 != 0) ? t14 : t13) > (r5 + 1);
        r0 = ((t13 != 0) ? t14 : t13);
        r1 = t12 >> 2;
        r2 = t11;
        r14 = 0;
        r5 = r5 + 1;
        r7 = ((t12 >> 2) * (t10 * t11)) + r7;
        if (cnd_26e824) goto L_26e7fc;
    }
    *G<u32>(r4 + 4) = ((r7 + 7) >> 3) + 0x10;
    r0 = ((r7 + 7) >> 3) + 0x10;
    if (((((r7 + 7) >> 3) + 0x10) & 3) != 0) {
        *G<u32>(r4 + 4) = r0 + (4 - (r0 & 3));
        r1 = 4 - (r0 & 3);
        r0 = r0 + (4 - (r0 & 3));
    }
    t15 = (u32)sub_31F940(r0, 0, 0, r3);
    t16 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 8) = t15;
    t18 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t18 > 0) { *G<u32>(r4 + 0x38) = 0; }
    if (t18 > 0) { *G<u8>(r4 + 0x40) = r9; }
    t19 = (u32)sub_309A20(r4 + 0x2c, ((t18 <= 0) ? 0xffffffff : 0));
    *G<u32>(r4 + 0x3c) = t19;
    *G<u32>(t19) = t15;
    t22 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t22 > 0) { *G<u32>(r4 + 0x38) = 0; }
    if (t22 > 0) { *G<u8>(r4 + 0x40) = r9; }
    t23 = (u32)sub_309A20(r4 + 0x2c, ((t22 <= 0) ? 0xffffffff : 0));
    t24 = xr.r1;
    *G<u32>(r4 + 0x3c) = t23;
    t25 = ((0xffffffff >= ((t16 - 4) >> 2)) ? 0 : 1);
    *G<u32>(t23 + 4) = ((((s64)(s32)0 - (s32)0 - t25) < 0) ? 0xffffffff : ((t16 - 4) >> 2));
    t27 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t27 > 1) { *G<u8>(r4 + 0x40) = r9; }
    if (t27 > 1) { *G<u32>(r4 + 0x38) = r9; }
    t28 = (u32)sub_309A20(r4 + 0x2c, ((t27 > 1) ? r9 : ((t27 <= 1) ? 0xffffffff : t24)));
    t29 = xr.r1;
    *G<u32>(r4 + 0x3c) = t28;
    *G<u32>(t28) = t16 + (t15 - 4);
    t31 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t31 > 1) { *G<u8>(r4 + 0x40) = r9; }
    if (t31 > 1) { *G<u32>(r4 + 0x38) = r9; }
    t32 = (u32)sub_309A20(r4 + 0x2c, ((t31 > 1) ? r9 : ((t31 <= 1) ? 0xffffffff : t29)));
    t34 = ((0xffffffff >= 1) ? 0 : 1);
    *G<u32>(r4 + 0x3c) = t32;
    *G<u32>(t32 + 4) = ((((s64)(s32)0 - (s32)0 - t34) < 0) ? 0xffffffff : 1);
    t35 = *G<u32>(r4 + 0x18);
    if (t35 != 0) { t36 = *G<u32>(t35); }
    r1 = (0 - 0) - t34;
    r0 = ((t35 != 0) ? t36 : t35);
    r2 = 0;
    r3 = 0xffffffff - ((t16 - 4) >> 2);
    r14 = 0;
    r6 = ((((s64)(s32)0 - (s32)0 - t34) < 0) ? 0xffffffff : 1);
    r8 = t16 + (t15 - 4);
    r5 = 0;
    r7 = ((((s64)(s32)0 - (s32)0 - t25) < 0) ? 0xffffffff : ((t16 - 4) >> 2));
    r10 = 0;
    r11 = 0;
    if (!((t35 != 0) ? (((t35 != 0) ? t36 : t35) <= 0) : (t35 <= 0))) {
    L_26e9c0:
        t38 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t38 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t38 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t39 = (u32)sub_309A20(r4 + 0x14, ((t38 <= r5) ? 0xffffffff : r5));
        t40 = xr.r1;
        *G<u32>(r4 + 0x24) = t39;
        t41 = *G<u8>(t39 + 0xb);
        r0 = t41;
        r1 = t40;
        r6 = r4 + 0x14;
        r2 = 0;
        r14 = 0;
        r7 = t41 >> 2;
        if ((t41 >> 2) > 0x20) {
            t43 = *G<u32>(*G<u32>(r4 + 0x18));
            if (t43 > r5) { *G<u32>(r4 + 0x20) = r5; }
            if (t43 > r5) { *G<u8>(r4 + 0x28) = r9; }
            t44 = (u32)sub_309A20(r4 + 0x14, ((t43 <= r5) ? 0xffffffff : r5));
            *G<u32>(r4 + 0x24) = t44;
            t46 = *G<u8>(t44 + 0xb);
            *G<u8>(t44 + 0xb) = (t46 & 0xffffff03) | 0x80;
            r0 = t44;
            r1 = (t46 & 0xffffff03) | 0x80;
            r6 = r4 + 0x14;
            r2 = 0;
            r14 = 0;
            r7 = 0x20;
        } else {
            if (r7 == 0) {
                t48 = *G<u32>(*G<u32>(r4 + 0x18));
                if (t48 > r5) { *G<u32>(r4 + 0x20) = r5; }
                if (t48 > r5) { *G<u8>(r4 + 0x28) = r9; }
                t49 = (u32)sub_309A20(r4 + 0x14, ((t48 <= r5) ? 0xffffffff : r5));
                *G<u32>(r4 + 0x24) = t49;
                t51 = *G<u8>(t49 + 0xb);
                *G<u8>(t49 + 0xb) = (t51 & 0xffffff03) | 4;
                r0 = t49;
                r1 = (t51 & 0xffffff03) | 4;
                r6 = r4 + 0x14;
                r2 = 0;
                r14 = 0;
                r7 = 1;
            }
        }
        t53 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t53 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t53 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t54 = (u32)sub_309A20(r4 + 0x14, ((t53 <= r5) ? 0xffffffff : r5));
        t55 = xr.r1;
        *G<u32>(r4 + 0x24) = t54;
        t56 = *G<u8>(t54 + 0xb);
        r0 = t56 & 3;
        r1 = t55;
        r6 = r4 + 0x14;
        r2 = 0;
        r14 = 0;
        if ((t56 & 3) != 0) {
            if (r0 != 1) goto L_26ec34;
        } else {
            t58 = *G<u32>(*G<u32>(r4 + 0x18));
            if (t58 > r5) { *G<u32>(r4 + 0x20) = r5; }
            if (t58 > r5) { *G<u8>(r4 + 0x28) = r9; }
            t59 = (u32)sub_309A20(r4 + 0x14, ((t58 <= r5) ? 0xffffffff : r5));
            t61 = ((0xffffffff >= r10) ? 0 : 1);
            *G<u32>(r4 + 0x24) = t59;
            *G<u32>(t59 + 4) = ((((s64)(s32)0 - (s32)0 - t61) < 0) ? 0xffffffff : r10);
            t63 = *G<u32>(*G<u32>(r4 + 0x18));
            if (t63 > r5) { *G<u32>(r4 + 0x20) = r5; }
            if (t63 > r5) { *G<u8>(r4 + 0x28) = r9; }
            t64 = (u32)sub_309A20(r4 + 0x14, ((t63 <= r5) ? 0xffffffff : r5));
            *G<u32>(r4 + 0x24) = t64;
            t66 = *G<u8>(t64 + 0xc);
            t68 = *G<u32>(*G<u32>(r4 + 0x18));
            if (t68 > r5) { *G<u32>(r4 + 0x20) = r5; }
            if (t68 > r5) { *G<u8>(r4 + 0x28) = r9; }
            t69 = (u32)sub_309A20(r4 + 0x14, ((t68 <= r5) ? 0xffffffff : r5));
            t70 = xr.r1;
            *G<u32>(r4 + 0x24) = t69;
            t71 = *G<u16>(t69 + 8);
            r0 = t71;
            r6 = r4 + 0x14;
            r1 = t70;
            r2 = 0;
            r14 = 0;
            r12 = 0xffffffff - r10;
            r3 = 0;
            r10 = ((t66 * r7) * t71) + r10;
            r7 = t66 * r7;
            goto L_26ec34;
        }
        t73 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t73 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t73 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t74 = (u32)sub_309A20(r4 + 0x14, ((t73 <= r5) ? 0xffffffff : r5));
        *G<u32>(r4 + 0x24) = t74;
        t76 = ((0xffffffff >= r11) ? 0 : 1);
        *G<u32>(t74 + 4) = ((((s64)(s32)0 - (s32)0 - t76) < 0) ? 0xffffffff : r11);
        t78 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t78 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t78 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t79 = (u32)sub_309A20(r4 + 0x14, ((t78 <= r5) ? 0xffffffff : r5));
        *G<u32>(r4 + 0x24) = t79;
        t81 = *G<u8>(t79 + 0xc);
        t83 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t83 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t83 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t84 = (u32)sub_309A20(r4 + 0x14, ((t83 <= r5) ? 0xffffffff : r5));
        t85 = xr.r1;
        *G<u32>(r4 + 0x24) = t84;
        t86 = *G<u16>(t84 + 8);
        r0 = t86;
        r1 = t85;
        r6 = r4 + 0x14;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r11 = ((t81 * r7) * t86) + r11;
        r7 = t81 * r7;
    L_26ec34:
        t88 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t88 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t88 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t89 = (u32)sub_309A20(r4 + 0x14, ((t88 <= r5) ? 0xffffffff : r5));
        *G<u32>(r4 + 0x24) = t89;
        t91 = *G<u8>(t89 + 0xb);
        t92 = (u32)((s32)(lslr(r9, (t91 >> 2)) - 1) >> 0x1f);
        t93 = ((0xffffffff >= (lslr(r9, (t91 >> 2)) - 1)) ? 0 : 1);
        t95 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t95 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t95 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t96 = (u32)sub_309A20(r4 + 0x14, ((t95 <= r5) ? 0xffffffff : r5));
        t97 = xr.r1;
        *G<u32>(r4 + 0x24) = t96;
        t98 = *G<u32>(t96);
        r0 = t98;
        r1 = t97;
        r6 = r4 + 0x14;
        r2 = 0;
        r14 = 0;
        r7 = (!((u64)0 >= (u64)t92 + t93) ? 0xffffffff : (lslr(r9, (t91 >> 2)) - 1));
        r8 = (!((u64)0 >= (u64)t92 + t93) ? 0 : (u32)((s32)(lslr(r9, (t91 >> 2)) - 1) >> 0x1f));
        if (t98 != 0) {
            t100 = *G<u32>(*G<u32>(r4 + 0x18));
            if (t100 > r5) { *G<u32>(r4 + 0x20) = r5; }
            if (t100 > r5) { *G<u8>(r4 + 0x28) = r9; }
            t101 = (u32)sub_309A20(r4 + 0x14, ((t100 <= r5) ? 0xffffffff : r5));
            t102 = xr.r1;
            *G<u32>(r4 + 0x24) = t101;
            t103 = *G<u32>(t101);
            t104 = r8;
            t105 = ((r7 >= t103) ? 0 : 1);
            r0 = (t104 - 0) - t105;
            r1 = t102;
            r6 = r4 + 0x14;
            r2 = 0;
            r14 = 0;
            if (((u64)t104 >= (u64)0 + t105)) goto L_26ed6c;
        }
        t107 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t107 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t107 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t108 = (u32)sub_309A20(r4 + 0x14, ((t107 <= r5) ? 0xffffffff : r5));
        *G<u32>(r4 + 0x24) = t108;
        t111 = *G<u32>(*G<u32>(r4 + 0x18));
        if (t111 > r5) { *G<u32>(r4 + 0x20) = r5; }
        if (t111 > r5) { *G<u8>(r4 + 0x28) = r9; }
        t112 = (u32)sub_309A20(r4 + 0x14, ((t111 <= r5) ? 0xffffffff : r5));
        t114 = ((0xffffffff >= r7) ? 0 : 1);
        *G<u32>(r4 + 0x24) = t112;
        *G<u32>(t112) = ((((s64)(s32)0 - (s32)0 - t114) < 0) ? 0xffffffff : r7);
        r0 = t112;
        r1 = (0 - 0) - t114;
        r6 = r4 + 0x14;
        r2 = 0xffffffff - r7;
        r14 = 0;
        r3 = 0;
        r7 = ((((s64)(s32)0 - (s32)0 - t114) < 0) ? 0xffffffff : r7);
    L_26ed6c:
        t115 = *G<u32>(r4 + 0x18);
        if (t115 != 0) { t116 = *G<u32>(t115); }
        cnd_26ed6c = ((t115 != 0) ? t116 : t115) > (r5 + 1);
        r0 = ((t115 != 0) ? t116 : t115);
        r5 = r5 + 1;
        if (cnd_26ed6c) goto L_26e9c0;
    }
    t118 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t118 > 0) { *G<u32>(r4 + 0x38) = 0; }
    if (t118 > 0) { *G<u8>(r4 + 0x40) = r9; }
    t119 = (u32)sub_309A20(r4 + 0x2c, ((t118 <= 0) ? 0xffffffff : 0));
    t120 = xr.r1;
    *G<u32>(r4 + 0x3c) = t119;
    t122 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t122 > 1) { *G<u8>(r4 + 0x40) = r9; }
    if (t122 > 1) { *G<u32>(r4 + 0x38) = r9; }
    t123 = (u32)sub_309A20(r4 + 0x2c, ((t122 > 1) ? r9 : ((t122 <= 1) ? 0xffffffff : t120)));
    *G<u32>(r4 + 0x3c) = t123;
    t125 = (u32)sub_26EDF8(r4, 0);
    t127 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t127 > 1) { *G<u32>(r4 + 0x38) = 1; }
    if (t127 > 1) { *G<u8>(r4 + 0x40) = 1; }
    t128 = (u32)sub_309A20(r4 + 0x2c, ((t127 <= 1) ? 0xffffffff : 1));
    t129 = xr.r1;
    *G<u32>(r4 + 0x3c) = t128;
    t130 = *G<u32>(t128);
    r0 = t128;
    r1 = t129;
    r5 = t130;
    r2 = 0;
    r14 = 0;
    r7 = r4;
    r6 = 1;
    r8 = 1;
    r4 = r4 + 0x2c;
    if (t130 != 0) {
        t132 = *G<u32>(*G<u32>(r7 + 0x30));
        if (t132 > r6) { *G<u32>(r7 + 0x38) = r6; }
        if (t132 > r6) { *G<u8>(r7 + 0x40) = r8; }
        t133 = (u32)sub_309A20(r7 + 0x2c, ((t132 <= r6) ? 0xffffffff : r6));
        *G<u32>(r7 + 0x3c) = t133;
        t135 = *G<u32>(t133 + 4);
        r0 = t133;
        r1 = t135;
        r4 = r7 + 0x2c;
        r2 = 0;
        r14 = 0;
        if (t135 != 0) {
            if ((r1 & 1) != 0) { *G<u32>(r5) = 0; }
            cnd_26ee74 = (r1 >> 1) == 0;
            r0 = (((r1 & 1) != 0) ? r5 : (r5 - 4));
            r2 = 0;
            r1 = r1 >> 1;
            if (!(cnd_26ee74)) {
            L_26ee8c:
                *G<u32>(r0 + 4) = r2;
                *G<u32>(r0 + 8) = r2;
                cnd_26ee8c = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 + 8;
                if (cnd_26ee8c) goto L_26ee8c;
            }
        }
    }
    return r0;
}

// 0x26edf8: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x26edf8, u32, sub_26EDF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_26ee74{}, cnd_26ee8c{};
    t2 = *G<u32>(*G<u32>(r0 + 0x30));
    if (t2 > r1) { *G<u32>(r0 + 0x38) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x40) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x2c, ((t2 <= r1) ? 0xffffffff : r1));
    t4 = xr.r1;
    *G<u32>(r0 + 0x3c) = t3;
    t5 = *G<u32>(t3);
    r4 = r0 + 0x2c;
    r7 = r0;
    r6 = r1;
    r8 = 1;
    r2 = 0;
    r14 = 0;
    r5 = t5;
    r0 = t3;
    r1 = t4;
    if (t5 != 0) {
        t7 = *G<u32>(*G<u32>(r7 + 0x30));
        if (t7 > r6) { *G<u32>(r7 + 0x38) = r6; }
        if (t7 > r6) { *G<u8>(r7 + 0x40) = r8; }
        t8 = (u32)sub_309A20(r7 + 0x2c, ((t7 <= r6) ? 0xffffffff : r6));
        *G<u32>(r7 + 0x3c) = t8;
        t10 = *G<u32>(t8 + 4);
        r0 = t8;
        r1 = t10;
        r4 = r7 + 0x2c;
        r2 = 0;
        r14 = 0;
        if (t10 != 0) {
            if ((r1 & 1) != 0) { *G<u32>(r5) = 0; }
            cnd_26ee74 = (r1 >> 1) == 0;
            r0 = (((r1 & 1) != 0) ? r5 : (r5 - 4));
            r2 = 0;
            r1 = r1 >> 1;
            if (!(cnd_26ee74)) {
            L_26ee8c:
                *G<u32>(r0 + 4) = r2;
                *G<u32>(r0 + 8) = r2;
                cnd_26ee8c = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 + 8;
                if (cnd_26ee8c) goto L_26ee8c;
            }
        }
    }
    return r0;
}

// 0x26eea0: machine-generated draft
// not decompiled yet: sub_309A20, sub_3227A0
EXTRA_RESULTS(0x26eea0, 2)
GFUNC(0x26eea0, u32, sub_26EEA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t5{}, t7{}, t8{};
    bool cnd_26eea0{}, cnd_26f03c{};
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = ((t2 > r1) ? 1 : t2); }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u32>(t3 + 4);
    t7 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t7 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t7 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t8 = (u32)sub_309A20(r0 + 0x14, ((t7 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t8;
    t10 = *G<u8>(t8 + 0xb);
    t12 = *G<u32>(*G<u32>(r0 + 0x30));
    if (t12 > (t10 & 3)) { *G<u32>(r0 + 0x38) = t10 & 3; }
    if (t12 > (t10 & 3)) { *G<u8>(r0 + 0x40) = 1; }
    t13 = (u32)sub_309A20(r0 + 0x2c, ((t12 <= (t10 & 3)) ? 0xffffffff : (t10 & 3)));
    *G<u32>(r0 + 0x3c) = t13;
    t15 = *G<u32>(t13);
    t17 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t17 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t17 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t18 = (u32)sub_309A20(r0 + 0x14, ((t17 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t18;
    t20 = *G<u8>(t18 + 0xb);
    t22 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t22 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t22 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t23 = (u32)sub_309A20(r0 + 0x14, ((t22 <= r1) ? 0xffffffff : r1));
    t24 = xr.r1;
    *G<u32>(r0 + 0x24) = t23;
    t25 = *G<u32>(t23);
    cnd_26eea0 = r2 <= t25;
    r6 = r0;
    r4 = t15;
    r5 = r2;
    r7 = t25;
    r14 = 0;
    r3 = t5;
    r9 = r1;
    r11 = 1;
    r10 = t5;
    r8 = t20 >> 2;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    if (!(cnd_26eea0)) {
        t27 = *G<u32>(*G<u32>(r6 + 0x18));
        if (t27 > r9) { *G<u32>(r6 + 0x20) = r9; }
        if (t27 > r9) { *G<u8>(r6 + 0x28) = r11; }
        t28 = (u32)sub_309A20(r6 + 0x14, ((t27 <= r9) ? 0xffffffff : r9));
        t29 = xr.r1;
        *G<u32>(r6 + 0x24) = t28;
        t30 = *G<u8>(t28 + 0xa);
        r6 = r6 + 0x14;
        r1 = t29;
        r0 = t30;
        r2 = 0;
        r14 = 0;
        r5 = ((t30 == 0) ? 0 : r5);
        if (t30 != 0) {
            r5 = ((r0 == 1) ? r7 : r5);
            if (r0 != 1) {
                t31 = (u32)sub_3227A0(r5, r7 + 1);
                t32 = xr.r1;
                r1 = t32;
                r0 = t31;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t32;
            }
        }
    }
    r0 = r10 >> 5;
    r1 = r10 & 0x1f;
    if (r8 > 1) {
        t33 = *G<u32>(r4 + (r0 << 2));
        t34 = *G<u32>(0x533438 + (r8 << 2));
        *G<u32>(r4 + (r0 << 2)) = (t33 & ~lslr(t34, r1)) | lslr(r5, r1);
        cnd_26f03c = (r8 + r1) < 0x20;
        r2 = 0x533438;
        r12 = lslr(r5, r1);
        r6 = t33;
        r7 = t34;
        r3 = r8 + r1;
        r1 = (t33 & ~lslr(t34, r1)) | lslr(r5, r1);
        if (!(cnd_26f03c)) {
            t35 = *G<u32>(r2 + ((r3 - 0x20) << 2));
            t36 = *G<u32>((r4 + (r0 << 2)) + 4);
            *G<u32>((r4 + (r0 << 2)) + 4) = lsrr(r5, (r8 - (r3 - 0x20))) | (t36 & ~t35);
            r1 = lsrr(r5, (r8 - (r3 - 0x20))) | (t36 & ~t35);
            r0 = r4 + (r0 << 2);
            r2 = t36 & ~t35;
            r3 = t35;
        }
        return (xr.r1 = r1, r0);
    }
    t37 = *G<u32>(r4 + (r0 << 2));
    t38 = ((r5 == 0) ? (t37 & ~((r5 != 0) ? (lslr(1, (r10 & 0x1f)) | t37) : lslr(1, (r10 & 0x1f)))) : ((r5 != 0) ? (lslr(1, (r10 & 0x1f)) | t37) : lslr(1, (r10 & 0x1f))));
    *G<u32>(r4 + (r0 << 2)) = t38;
    return (xr.r1 = t38, r0);
}

// 0x26eef4: machine-generated draft
// not decompiled yet: sub_309A20, sub_3227A0
EXTRA_RESULTS(0x26eef4, 2)
GFUNC(0x26eef4, u32, sub_26EEF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t5{}, t7{}, t8{};
    bool cnd_26eef4{}, cnd_26f03c{};
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u8>(t3 + 0xb);
    t7 = *G<u32>(*G<u32>(r0 + 0x30));
    if (t7 > (t5 & 3)) { *G<u32>(r0 + 0x38) = t5 & 3; }
    if (t7 > (t5 & 3)) { *G<u8>(r0 + 0x40) = 1; }
    t8 = (u32)sub_309A20(r0 + 0x2c, ((t7 <= (t5 & 3)) ? 0xffffffff : (t5 & 3)));
    *G<u32>(r0 + 0x3c) = t8;
    t10 = *G<u32>(t8);
    t12 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t12 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t12 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t13 = (u32)sub_309A20(r0 + 0x14, ((t12 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t13;
    t15 = *G<u8>(t13 + 0xb);
    t17 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t17 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t17 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t18 = (u32)sub_309A20(r0 + 0x14, ((t17 <= r1) ? 0xffffffff : r1));
    t19 = xr.r1;
    *G<u32>(r0 + 0x24) = t18;
    t20 = *G<u32>(t18);
    cnd_26eef4 = r2 <= t20;
    r6 = r0;
    r4 = t10;
    r9 = r1;
    r11 = 1;
    r5 = r2;
    r10 = r3;
    r14 = 0;
    r7 = t20;
    r8 = t15 >> 2;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    if (!(cnd_26eef4)) {
        t22 = *G<u32>(*G<u32>(r6 + 0x18));
        if (t22 > r9) { *G<u32>(r6 + 0x20) = r9; }
        if (t22 > r9) { *G<u8>(r6 + 0x28) = r11; }
        t23 = (u32)sub_309A20(r6 + 0x14, ((t22 <= r9) ? 0xffffffff : r9));
        t24 = xr.r1;
        *G<u32>(r6 + 0x24) = t23;
        t25 = *G<u8>(t23 + 0xa);
        r6 = r6 + 0x14;
        r1 = t24;
        r0 = t25;
        r2 = 0;
        r14 = 0;
        r5 = ((t25 == 0) ? 0 : r5);
        if (t25 != 0) {
            r5 = ((r0 == 1) ? r7 : r5);
            if (r0 != 1) {
                t26 = (u32)sub_3227A0(r5, r7 + 1);
                t27 = xr.r1;
                r1 = t27;
                r0 = t26;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t27;
            }
        }
    }
    r0 = r10 >> 5;
    r1 = r10 & 0x1f;
    if (r8 > 1) {
        t28 = *G<u32>(r4 + (r0 << 2));
        t29 = *G<u32>(0x533438 + (r8 << 2));
        *G<u32>(r4 + (r0 << 2)) = (t28 & ~lslr(t29, r1)) | lslr(r5, r1);
        cnd_26f03c = (r8 + r1) < 0x20;
        r2 = 0x533438;
        r12 = lslr(r5, r1);
        r6 = t28;
        r7 = t29;
        r3 = r8 + r1;
        r1 = (t28 & ~lslr(t29, r1)) | lslr(r5, r1);
        if (!(cnd_26f03c)) {
            t30 = *G<u32>(r2 + ((r3 - 0x20) << 2));
            t31 = *G<u32>((r4 + (r0 << 2)) + 4);
            *G<u32>((r4 + (r0 << 2)) + 4) = lsrr(r5, (r8 - (r3 - 0x20))) | (t31 & ~t30);
            r1 = lsrr(r5, (r8 - (r3 - 0x20))) | (t31 & ~t30);
            r0 = r4 + (r0 << 2);
            r2 = t31 & ~t30;
            r3 = t30;
        }
        return (xr.r1 = r1, r0);
    }
    t32 = *G<u32>(r4 + (r0 << 2));
    t33 = ((r5 == 0) ? (t32 & ~((r5 != 0) ? (lslr(1, (r10 & 0x1f)) | t32) : lslr(1, (r10 & 0x1f)))) : ((r5 != 0) ? (lslr(1, (r10 & 0x1f)) | t32) : lslr(1, (r10 & 0x1f))));
    *G<u32>(r4 + (r0 << 2)) = t33;
    return (xr.r1 = t33, r0);
}

// 0x26f0b4: machine-generated draft
// not decompiled yet: sub_309A20
EXTRA_RESULTS(0x26f0b4, 2)
GFUNC(0x26f0b4, u32, sub_26F0B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t3{}, t5{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = ((t2 > r1) ? 1 : t2); }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u32>(t3 + 4);
    t7 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t7 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t7 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t8 = (u32)sub_309A20(r0 + 0x14, ((t7 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t8;
    t10 = *G<u8>(t8 + 0xb);
    t12 = *G<u32>(*G<u32>(r0 + 0x30));
    if (t12 > (t10 & 3)) { *G<u32>(r0 + 0x38) = t10 & 3; }
    if (t12 > (t10 & 3)) { *G<u8>(r0 + 0x40) = 1; }
    t13 = (u32)sub_309A20(r0 + 0x2c, ((t12 <= (t10 & 3)) ? 0xffffffff : (t10 & 3)));
    *G<u32>(r0 + 0x3c) = t13;
    t15 = *G<u32>(t13);
    t17 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t17 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t17 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t18 = (u32)sub_309A20(r0 + 0x14, ((t17 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t18;
    t20 = *G<u8>(t18 + 0xb);
    r6 = r0;
    r4 = r0 + 0x14;
    r5 = t15;
    r2 = t20 >> 2;
    r14 = 0;
    r7 = r1;
    r9 = 1;
    r8 = t5;
    r0 = t5 & 0x1f;
    r1 = t5 >> 5;
    if ((t20 >> 2) > 1) {
        t21 = *G<u32>(r5 + (r1 << 2));
        t22 = *G<u32>(0x533438 + (r2 << 2));
        return (xr.r1 = t21, (lslr(*G<u32>((r5 + (r1 << 2)) + 4), (0x20 - r0)) | lsrr(t21, r0)) & t22);
    }
    t24 = *G<u32>(r5 + (r1 << 2));
    return (xr.r1 = t24, lsrr(t24, r0) & 1);
}

// 0x26f100: machine-generated draft
// not decompiled yet: sub_309A20
EXTRA_RESULTS(0x26f100, 2)
GFUNC(0x26f100, u32, sub_26F100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t3{}, t5{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u8>(t3 + 0xb);
    t7 = *G<u32>(*G<u32>(r0 + 0x30));
    if (t7 > (t5 & 3)) { *G<u32>(r0 + 0x38) = t5 & 3; }
    if (t7 > (t5 & 3)) { *G<u8>(r0 + 0x40) = 1; }
    t8 = (u32)sub_309A20(r0 + 0x2c, ((t7 <= (t5 & 3)) ? 0xffffffff : (t5 & 3)));
    *G<u32>(r0 + 0x3c) = t8;
    t10 = *G<u32>(t8);
    t12 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t12 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t12 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t13 = (u32)sub_309A20(r0 + 0x14, ((t12 <= r1) ? 0xffffffff : r1));
    *G<u32>(r0 + 0x24) = t13;
    t15 = *G<u8>(t13 + 0xb);
    r6 = r0;
    r4 = r0 + 0x14;
    r7 = r1;
    r9 = 1;
    r8 = r2;
    r14 = 0;
    r5 = t10;
    r0 = r2 & 0x1f;
    r1 = r2 >> 5;
    r2 = t15 >> 2;
    if ((t15 >> 2) > 1) {
        t16 = *G<u32>(r5 + (r1 << 2));
        t17 = *G<u32>(0x533438 + (r2 << 2));
        return (xr.r1 = t16, (lslr(*G<u32>((r5 + (r1 << 2)) + 4), (0x20 - r0)) | lsrr(t16, r0)) & t17);
    }
    t19 = *G<u32>(r5 + (r1 << 2));
    return (xr.r1 = t19, lsrr(t19, r0) & 1);
}

// 0x26f1f0: machine-generated draft
// not decompiled yet: sub_48EE3C
GFUNC(0x26f1f0, u32, sub_26F1F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r1 + 0x14);
    r5 = r1;
    r7 = t2;
    r6 = t1;
    r8 = t3;
    r4 = r1 + 4;
    if ((t1 & 1) != 0) {
        if ((r6 & 4) == 0) {
            if ((r6 & 2) != 0) {
                if (r2 == 0) goto L_26f290;
                t4 = *G<u8>(r0 + 0x78);
                r0 = t4;
                switch (t4) {
                    case 0: goto L_26f234;
                    case 1: goto L_26f250;
                    case 2: goto L_26f25c;
                    case 3: goto L_26f280;
                    case 4: goto L_26f268;
                    case 5: goto L_26f274;
                }
            }
        }
    }
L_26f234:
    return r0;
L_26f250:
    r0 = (r6 & 0x20) >> 5;
    goto L_26f288;
L_26f25c:
    r0 = (r6 & 0x40) >> 6;
    goto L_26f288;
L_26f268:
    r0 = (r6 & 0x80) >> 7;
    goto L_26f288;
L_26f274:
    r0 = (r6 & 0x200) >> 9;
    goto L_26f288;
L_26f280:
    r0 = (r6 & 0x100) >> 8;
L_26f288:
    if (r0 == 0) goto L_26f234;
L_26f290:
    t5 = (u32)sub_48EE3C(f2u((f0 * 1000000000.0f)), r1, 0, 0, f0 * 1000000000.0f, 1000000000.0f, 0, 0, f2, f3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r6 & 0x10) != 0) {
        t7 = *G<u32>(r5 + 8);
        t8 = *G<u32>(r5 + 0xc);
        t9 = (r1 + r8) + (((r0 + r7) < r0) ? 1 : 0);
        t10 = t8;
        t11 = (((r0 + r7) >= t7) ? 0 : 1);
        r2 = (t9 - t10) - t11;
        r3 = t8;
        r1 = (r1 + r8) + (((r0 + r7) < r0) ? 1 : 0);
        r0 = r0 + r7;
        if ((((s64)(s32)t9 - (s32)t10 - t11) < 0)) goto L_26f30c;
        t12 = *G<u32>(r4);
        t13 = *G<u32>(r5 + 8);
        *G<u32>(r4) = t12 | 4;
        r2 = t12 | 4;
        r0 = t13;
        r1 = r3;
    } else {
        t14 = r8;
        t15 = r1;
        t16 = ((r7 >= r0) ? 0 : 1);
        t17 = (t14 - t15) - t16;
        t18 = ((0 >= (r7 - r0)) ? 0 : 1);
        r0 = r7 - r0;
        r2 = (0 - t17) - t18;
        r1 = (t14 - t15) - t16;
        r3 = 0;
        if (!(((s64)(s32)0 - (s32)t17 - t18) < 0)) {
            t19 = *G<u32>(r4);
            *G<u32>(r4) = t19 | 4;
            r2 = t19 | 4;
            r0 = 0;
            r1 = 0;
        }
    }
L_26f30c:
    *G<u32>(r5 + 0x10) = r0;
    *G<u32>(r5 + 0x14) = r1;
    return r0;
}

// 0x26f318: machine-generated draft
GFUNC(0x26f318, u32, sub_26F318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    r2 = t1;
    if (t1 != r1) {
        t2 = *G<u32>(r0 + 0x18);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x18) : r0);
        if (t2 != r1) {
            t3 = *G<u32>(r0 + 0x30);
            r2 = t3;
            r0 = ((t3 == r1) ? (r0 + 0x30) : r0);
            if (t3 != r1) {
                t4 = *G<u32>(r0 + 0x48);
                r2 = t4;
                r0 = ((t4 == r1) ? (r0 + 0x48) : r0);
                if (t4 != r1) {
                    t5 = *G<u32>(r0 + 0x60);
                    r2 = t5;
                    r0 = ((t5 != r1) ? 0 : ((t5 == r1) ? (r0 + 0x60) : r0));
                }
            }
        }
    }
    return r0;
}

// 0x26f368: machine-generated draft
// not decompiled yet: sub_38B4E0, sub_38B5B0
GFUNC(0x26f368, u32, sub_26F368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26f3d4{}, cnd_26f41c{}, cnd_26f488{};
    const Frame fr(1056);   // 1056 bytes of locals
    r4 = r0;
    if (r1 != 0) {
        *G<u32>(0x5cbac8) = 0;
        *G<u32>(0x5cbacc) = 0;
        *G<u32>(0x5cbad0) = 0;
        *G<u32>(0x5cbad4) = 0;
        *G<u32>(0x5cbad8) = 0;
        *G<u32>(0x5cbadc) = 0;
        *G<u32>(0x5cbae0) = 0;
        *G<u32>(0x5cbae4) = 0;
        *G<u32>(0x5cbae8) = 0;
        *G<u32>(0x5cbaec) = 0;
        *G<u32>(0x5cbaf0) = 0;
        *G<u32>(0x5cbaf4) = 0;
        *G<u32>(0x5cbaf8) = 0;
        *G<u32>(0x5cbafc) = 0;
        *G<u32>(0x5cbb00) = 0;
        *G<u32>(0x5cbb04) = 0;
        r3 = 0x5cbac8;
        r0 = 0;
    L_26f3c4:
        t1 = *G<u16>(r1 + (r0 << 1));
        r2 = t1;
        if (t1 != 0) {
            cnd_26f3d4 = (s32)(r0 + 1) < (s32)0x40;
            r0 = r0 + 1;
            if (cnd_26f3d4) goto L_26f3c4;
        }
        if ((s32)(r0 + 1) > (s32)0) {
        L_26f3e8:
            t2 = *G<u16>(r1 + (r0 << 1));
            t3 = ((t2 != 0x2f) ? ((s32)(((t2 != 0x2f) ? (r0 - 1) : r0) + 1) > (s32)0) : ((s32)t2 > (s32)0x2f));
            r2 = t2;
            r0 = ((t2 != 0x2f) ? (r0 - 1) : r0);
            if (t3 != 0) goto L_26f3e8;
        }
        r12 = r0 + 1;
        r0 = 0;
    L_26f408:
        t4 = *G<u16>(r1 + ((r12 + r0) << 1));
        r2 = t4;
        if (t4 != 0) {
            *G<u8>(r3 + r0) = r2;
            cnd_26f41c = (s32)(r0 + 1) < (s32)0x40;
            r0 = r0 + 1;
            if (cnd_26f41c) goto L_26f408;
        }
        t5 = (u32)sub_38B5B0(fr + 0, 0, r2);
        t6 = (u32)sub_38B4E0(0x5cbac8, 0x40, 0xffffffff);
        t7 = *G<u32>(r4 + 4);
        if (t7 > 0) { t8 = *G<u32>(r4); }
        r5 = ((t7 > 0) ? 0x151c : 0x5cbac8);
        r0 = 0;
        r1 = t6;
        r2 = t8;
        r3 = t7;
        r14 = 0;
        if (t7 > 0) {
        L_26f464:
            t9 = *G<u8>(r2 + ((r0 * 0xa9) << 5));
            r12 = r0 * 0xa9;
            r4 = t9;
            if (t9 == 1) {
                t10 = *G<u32>(r2 + (r5 + (r12 << 5)));
                r12 = t10;
                if (t10 == r1) goto L_26f498;
            }
            cnd_26f488 = r3 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_26f488) goto L_26f464;
        }
    }
    r0 = 0xffffffff;
L_26f498:
    return r0;
}

// 0x26f4a8: machine-generated draft
// not decompiled yet: sub_21A784, sub_21AD78, sub_38B4E0, sub_38B5B0
GFUNC(0x26f4a8, u32, sub_26F4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26f520{}, cnd_26f5f0{}, cnd_26f63c{};
    const Frame fr(1056);   // 1056 bytes of locals
    t1 = (u32)sub_21AD78(0, r1, 0x5cbb48, 0, f0, f1);
    r5 = r2;
    r4 = r0;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r0 = t1;
    r1 = 0;
    if ((t1 + 1) != 0) {
        r3 = 1;
        if ((s32)r5 >= (s32)0) {
            t2 = *G<u32>(r4 + 4);
            r0 = t2;
            if (t2 > r5) {
                t3 = *G<u32>(r4);
                *G<u8>(t3 + ((r5 * 0xa9) << 5)) = r3;
                r1 = r5 * 0xa9;
                r0 = t3;
                goto L_26f540;
            }
        }
        t4 = *G<u32>(r4 + 4);
        if (t4 > 0) { t5 = *G<u32>(r4); }
        r2 = t4;
        r5 = 0;
        r0 = ((t4 > 0) ? t5 : r0);
        if (t4 > 0) {
        L_26f50c:
            t6 = *G<u8>(r0 + ((r5 * 0xa9) << 5));
            r1 = t6;
            if (t6 == 0) goto L_26f534;
            cnd_26f520 = r2 > (r5 + 1);
            r5 = r5 + 1;
            if (cnd_26f520) goto L_26f50c;
        }
        r5 = 0xffffffff;
        goto L_26f688;
    L_26f534:
        *G<u8>(r0 + ((r5 * 0xa9) << 5)) = r3;
        r1 = r5 * 0xa9;
    L_26f540:
        if ((s32)r5 >= (s32)0) {
            t7 = *G<u32>(r4 + 4);
            r1 = t7;
            if (t7 <= r5) goto L_26f694;
            t8 = *G<u32>(r4);
            t9 = *G<u8>(t8 + ((r5 * 0xa9) << 5));
            r1 = 0xa9;
            r2 = t8 + ((r5 * 0xa9) << 5);
            r0 = t9;
            if (t9 != 1) goto L_26f694;
            if (r2 == 0) goto L_26f694;
            t10 = (u32)sub_21A784(r4, 0x5cbb48, r2);
            t11 = *G<u32>(r4 + 4);
            r1 = t11;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 > r5) {
                if (r6 != 0) {
                    *G<u32>(0x5cbb08) = 0;
                    *G<u32>(0x5cbb0c) = 0;
                    *G<u32>(0x5cbb10) = 0;
                    *G<u32>(0x5cbb14) = 0;
                    *G<u32>(0x5cbb18) = 0;
                    *G<u32>(0x5cbb1c) = 0;
                    *G<u32>(0x5cbb20) = 0;
                    *G<u32>(0x5cbb24) = 0;
                    *G<u32>(0x5cbb28) = 0;
                    *G<u32>(0x5cbb2c) = 0;
                    *G<u32>(0x5cbb30) = 0;
                    *G<u32>(0x5cbb34) = 0;
                    *G<u32>(0x5cbb38) = 0;
                    *G<u32>(0x5cbb3c) = 0;
                    *G<u32>(0x5cbb40) = 0;
                    *G<u32>(0x5cbb44) = 0;
                    r0 = 0;
                    r1 = 0;
                L_26f5e0:
                    t12 = *G<u16>(r6 + (r0 << 1));
                    r1 = t12;
                    if (t12 != 0) {
                        cnd_26f5f0 = (s32)(r0 + 1) < (s32)0x40;
                        r0 = r0 + 1;
                        if (cnd_26f5f0) goto L_26f5e0;
                    }
                    if ((s32)(r0 + 1) > (s32)0) {
                    L_26f604:
                        t13 = *G<u16>(r6 + (r0 << 1));
                        t14 = ((t13 != 0x2f) ? ((s32)(((t13 != 0x2f) ? (r0 - 1) : r0) + 1) > (s32)0) : ((s32)t13 > (s32)0x2f));
                        r1 = t13;
                        r0 = ((t13 != 0x2f) ? (r0 - 1) : r0);
                        if (t14 != 0) goto L_26f604;
                    }
                    r3 = 0x5cbb08;
                    r2 = r0 + 1;
                    r0 = 0;
                L_26f628:
                    t15 = *G<u16>(r6 + ((r2 + r0) << 1));
                    r1 = t15;
                    if (t15 != 0) {
                        *G<u8>(r3 + r0) = r1;
                        cnd_26f63c = (s32)(r0 + 1) < (s32)0x40;
                        r0 = r0 + 1;
                        if (cnd_26f63c) goto L_26f628;
                    }
                    t16 = (u32)sub_38B5B0(fr + 0, 0, r2);
                    t17 = (u32)sub_38B4E0(0x5cbb08, 0x40, 0xffffffff);
                    t18 = *G<u32>(r4);
                    t19 = *G<u8>(t18 + ((r5 * 0xa9) << 5));
                    r0 = t17;
                    r1 = r5 * 0xa9;
                    r2 = t18;
                    r3 = t19;
                    r14 = 0;
                    if (t19 == 1) {
                        *G<u32>(r2 + (0x151c + (r1 << 5))) = r0;
                        r3 = 0x151c;
                        r1 = 0x151c + (r1 << 5);
                    }
                }
            }
        }
    L_26f688:
        r0 = r5;
    }
    return r0;
L_26f694:
    return 0xffffffff;
}

// 0x26f6b0: machine-generated draft
// not decompiled yet: sub_31C310, sub_46DFFC
GFUNC(0x26f6b0, u32, sub_26F6B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(r0 + 0x48);
    r4 = r0;
    r5 = r1;
    r8 = r3;
    r6 = 3;
    r2 = t1;
    r12 = 0x8d62;
    r7 = t1 - 0x8051;
    r1 = 0x8056;
    r3 = 0x8056 | (u32)((s32)0x8056 >> 0xf);
    if ((t1 - 0x8000) != 0x51) {
        t2 = (((r2 != r1) && (r2 != r3)) ? (r2 == r12) : ((r2 == r1) || (r2 == r3)));
        r6 = ((t2 != 0) ? 2 : r6);
    }
    t3 = *G<u32>(r0 + 0x44);
    r2 = t3;
    r7 = 0x190;
    if (!((t3 == 0x400) || (t3 == 0x410))) {
        r9 = r2 - 0x401;
        r7 = (((r2 - 0x400) == 1) ? 0x140 : r7);
    }
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r0 + 0x10);
    t6 = *G<u32>(r0 + 0x2c);
    t7 = *G<u32>(r0 + 0x34);
    t8 = *G<u32>(r0 + 0x30);
    t9 = *G<u32>((r4 + (t7 << 2)) + 0x38);
    t10 = *G<u8>(r5 + 4);
    r10 = t4;
    r0 = t10;
    r9 = (r6 * ((t5 * ((t4 - r7) - t6)) + t8)) + t9;
    r14 = t6;
    r2 = (t5 * ((t4 - r7) - t6)) + t8;
    r11 = t8;
    r6 = ((t10 == 2) ? r3 : 0x8058);
    if (t10 != 2) {
        r6 = ((r0 == 3) ? r12 : r6);
        if (r0 != 3) {
            r6 = ((r0 == 4) ? r1 : r6);
        }
    }
    t11 = *G<u8>(r5 + 5);
    if (*G<u32>(fr + 0x24) != 0) { t13 = (u32)sub_31C310(); }
    t14 = *G<u8>(r4 + 0x15);
    t15 = *G<u32>(r4 + 0x48);
    *G<u32>(fr + 0x14) = t14;
    *G<u32>(fr + 0x18) = ((t11 == 1) ? 0x20 : 8);
    *G<u32>(fr + 0xc) = t15;
    *G<u32>(fr + 0x10) = ((r8 == 0) ? 0x500 : ((r8 != 0) ? 0x501 : r2));
    t16 = *G<u32>(r4 + 0xc);
    t17 = *G<u32>(r4 + 0x10);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 8) = t16;
    *G<u32>(fr + 4) = t17;
    t18 = *G<u32>(r5);
    t19 = *G<u32>(r5 + 8);
    t21 = (u32)sub_46DFFC(t18, t19, *G<u32>(r5 + 0xc), r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(r4 + 0x4c) = r8;
    return t21;
}

// 0x26f7e4: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x26f7e4, u32, sub_26F7E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t2 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x43, 0, fr + 8);
    return t2;
}

// 0x26f80c: machine-generated draft
// not decompiled yet: sub_27C360, sub_2A83C8
GFUNC(0x26f80c, u32, sub_26F80C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{};
    t2 = (u32)sub_27C360(*G<u32>(r0 + 0x10));
    r4 = r0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        return sub_2A83C8(*G<u32>(r4 + 0x10), 0, 0, r3);
    }
    return r0;
}

// 0x26f834: machine-generated draft
// not decompiled yet: sub_27C360, sub_332D4C
EXTRA_RESULTS(0x26f834, 2)
GFUNC(0x26f834, u32, sub_26F834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t6{};
    bool cnd_26f870{};
    t2 = (u32)sub_27C360(*G<u32>(r0 + 0x10));
    r4 = r0;
    r14 = 0;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r4 + 4);
        t4 = *G<u32>(r4 + 0x10);
        t6 = (u32)sub_332D4C(t4, t3, *G<u32>(0x540dc8), r3);
        r2 = 0;
        r1 = t6 & 0x80000000;
        r4 = r4 + 4;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        if (((s32)(t6 & 0x80000000) < 0)) goto L_26f870;
    }
    r0 = 0;
L_26f86c:
    return (xr.r1 = r1, r0);
L_26f870:
    cnd_26f870 = r0 == 0xc8810bef;
    r1 = 0xc8810bef;
    r0 = ((r0 == 0xc8810bef) ? 2 : r0);
    if (cnd_26f870) goto L_26f86c;
    return (xr.r1 = 0xc8a10bf0, ((r0 != 0xc8a10bf0) ? 6 : ((r0 == 0xc8a10bf0) ? 3 : r0)));
}

// 0x26f8a0: machine-generated draft
// not decompiled yet: sub_2F2EF8, sub_303FB4
GFUNC(0x26f8a0, u32, sub_26F8A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f4{}, f5{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t37{}, t4{}, t49{}, t5{}, t50{}, t59{}, t6{}, t8{};
    float sv_26fc40_f0{}, t17{}, t19{}, t20{}, t21{}, t32{}, t33{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{};
    bool cnd_26fac0{}, cnd_26fc98{};
    t1 = *G<u32>(r0);
    r4 = r0;
    f18 = f0;
    f17 = f1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x378);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r0 + 8);
            r1 = t3;
            if (t3 != 0) {
                t4 = *G<u16>(r1 + 4);
                *G<u16>(r1 + 4) = t4 | 1;
                r2 = t4 | 1;
            }
            t5 = *G<u32>(r0 + 0xc);
            r0 = t5;
            if (t5 != 0) {
                t6 = *G<u16>(r0 + 4);
                *G<u16>(r0 + 4) = t6 | 1;
                r1 = t6 | 1;
            }
        }
        r1 = 0x3dcccccd;
        r0 = f2u(f17);
        if ((s32)0x3dcccccd > (s32)f2u(f17)) {
            t8 = *G<u32>(*G<u32>(r4) + 0x37c);
            r0 = t8;
            if (t8 == 0) goto L_26fd1c;
            return vcallx(r0, 7, 0x64, 0, r3, f0, f1, 0, 0, f2, f3);
        }
        t11 = *G<u32>(r4 + 0x1c);
        r0 = t11;
        f16 = 0.0f;
        if (t11 != 0) {
            t12 = *G<u32>(r0 + 0x10);
            t13 = *G<u32>(r4);
            t14 = *G<u32>(t12 + 0x10);
            t15 = *G<u32>(t13 + 0x380);
            r5 = t12;
            r1 = t13;
            r0 = t14;
            r6 = t15;
            if ((t14 & 8) != 0) {
                t16 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
                r1 = 0;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t17 = *G<float>(r4 + 0x20);
            t19 = (((float)(s32)(u32)(s32)(s16)ftos(((*G<float>(r5 + 0x30) * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) - (((float)(s32)(u32)(s32)(s16)ftos(((t17 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f);
            f1 = ((float)(s32)(u32)(s32)(s16)ftos(((t17 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f;
            f3 = f16;
            f0 = (!(t19 > f16) ? -t19 : t19);
            f5 = 0.15915493667125702f;
            f4 = 6.2831854820251465f;
            f2 = t19;
            r1 = 0x40490fdb;
            r0 = f2u((!(t19 > f16) ? -t19 : t19));
            if ((s32)f2u((!(t19 > f16) ? -t19 : t19)) > (s32)0x40490fdb) {
                t20 = f2 + (float)(s32)(!(-f2 >= f3) ? 0xffffffff : ((-f2 >= f3) ? 1 : r0)) * f4;
                f0 = (float)(s32)(!(-f2 >= f3) ? 0xffffffff : ((-f2 >= f3) ? 1 : r0));
                r0 = (!(-f2 >= f3) ? 0xffffffff : ((-f2 >= f3) ? 1 : r0));
                f2 = t20;
            }
            t21 = *G<float>(r4 + 0x20);
            *G<float>(r4 + 0x20) = t21 + f2 * 0.5f;
            t22 = *G<u32>(r6 + 0xc);
            *G<float>(t22 + 0x34) = f3;
            *G<float>(t22 + 0x38) = f3;
            *G<float>(t22 + 0x3c) = (t21 + f2 * 0.5f) * 57.2957763671875f - 180.0f;
            *G<u8>(t22 + 0xb7) = *G<u8>(t22 + 0xb7) & 0xcf;
            t25 = *G<u32>(*G<u32>(r6 + 8) + 4);
            t26 = *G<u8>(t25 + 0x1cf);
            *G<u8>(t25 + 0x1cf) = t26 | 4;
            f1 = t21 + f2 * 0.5f;
            f0 = (t21 + f2 * 0.5f) * 57.2957763671875f - 180.0f;
            r0 = t25;
            r1 = t26 | 4;
            f2 = 57.2957763671875f;
        }
        r2 = 0x48afc080;
        r1 = f2u(f17);
        r0 = 4;
        if ((s32)f2u(f17) > (s32)0x48afc080) {
            *G<float>(r4 + 4) = f16;
            *G<float>(r4 + 0x18) = f16;
            *G<float>(r4 + 0x10) = f16;
            *G<float>(r4 + 0x14) = f16;
            r0 = 0;
        } else {
            r2 = 0x41300000;
            r1 = f2u(f17);
            r0 = (((s32)f2u(f17) > (s32)0x41300000) ? 1 : r0);
            if ((s32)f2u(f17) <= (s32)0x41300000) {
                r2 = 0x40800000;
                r1 = f2u(f17);
                r0 = (((s32)f2u(f17) > (s32)0x40800000) ? 2 : r0);
                if ((s32)f2u(f17) <= (s32)0x40800000) {
                    r2 = 0x3e99999a;
                    r1 = f2u(f17);
                    r0 = (((s32)f2u(f17) > (s32)0x3e99999a) ? 3 : r0);
                }
            }
        }
        t27 = *G<u8>(r4 + 0x28);
        if (t27 != 0) { t28 = *G<u32>(r4 + 0x24); }
        cnd_26fac0 = (t27 == 0) || (((t27 != 0) ? t28 : r0) == (r0 - 1));
        r1 = t27;
        r5 = r0 - 1;
        r6 = 0x4d1710;
        r0 = ((t27 != 0) ? t28 : r0);
        if (!(cnd_26fac0)) {
            t29 = *G<u32>((r6 + (((r5 << 3) - r5) << 2)) + 0x18);
            if (t29 != 0) { t30 = (u32)sub_303FB4(((t29 != 0) ? (u32)(u16)t29 : t29), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
            if (t29 != 0) { t31 = xr.r1; }
            r0 = ((t29 != 0) ? t30 : ((t29 != 0) ? (u32)(u16)t29 : t29));
            r1 = ((t29 != 0) ? t31 : r1);
        }
        *G<u32>(r4 + 0x24) = r5;
        t32 = *G<float>((r6 + (((r5 << 3) - r5) << 2)) + 0x10);
        t33 = *G<float>((r6 + (((r5 << 3) - r5) << 2)) + 0x14);
        r0 = r6 + (((r5 << 3) - r5) << 2);
        r1 = 0x3727c5ac;
        f1 = t32 - f17;
        f0 = t33;
        r2 = 0xb727c5ac;
        if (t33 > (t32 - f17)) {
            *G<float>(r4 + 4) = f16;
            *G<float>(r4 + 0x18) = f16;
            *G<float>(r4 + 0x10) = f16;
            *G<float>(r4 + 0x14) = f16;
            if ((s32)r5 > (s32)0) {
                *G<u32>(r4 + 4) = *G<u32>(r0 - 0x1c);
                *G<u32>(r4 + 0x18) = *G<u32>(r0 - 0x18);
                *G<u32>(r4 + 0x10) = *G<u32>(r0 - 0x14);
                t37 = *G<u32>(r0 - 0x10);
                *G<u32>(r4 + 0x14) = t37;
                r3 = t37;
            }
            r3 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r1) {
                r3 = f2u(f1);
                if (f2u(f1) < r2) goto L_26fbec;
            }
            t38 = *G<float>(r0 + 0x14);
            t39 = *G<float>(r0);
            t40 = *G<float>(r4 + 4);
            *G<float>(r4 + 4) = t40 + (t39 - t40) * (f1 / t38);
            t41 = *G<float>(r0 + 4);
            t42 = *G<float>(r4 + 0x18);
            *G<float>(r4 + 0x18) = t42 + (t41 - t42) * (f1 / t38);
            t43 = *G<float>(r0 + 8);
            t44 = *G<float>(r4 + 0x10);
            *G<float>(r4 + 0x10) = t44 + (t43 - t44) * (f1 / t38);
            t45 = *G<float>(r0 + 0xc);
            t46 = *G<float>(r4 + 0x14);
            *G<float>(r4 + 0x14) = t46 + (t45 - t46) * (f1 / t38);
            f3 = t38;
            f2 = t45 - t46;
            f0 = f1 / t38;
            f1 = t46 + (t45 - t46) * (f1 / t38);
        } else {
            *G<u32>(r4 + 4) = *G<u32>(r0);
            *G<u32>(r4 + 0x18) = *G<u32>(r0 + 4);
            t49 = *G<u32>(r0 + 8);
            *G<u32>(r4 + 0x10) = t49;
            t50 = *G<u32>(r0 + 0xc);
            *G<u32>(r4 + 0x14) = t50;
            r3 = t49;
            r0 = t50;
        }
    L_26fbec:
        t51 = *G<float>(r4 + 0xc);
        t52 = *G<float>(r4 + 0x10);
        t53 = *G<float>(r4 + 0x14);
        *G<float>(r4 + 0xc) = t51 + f18;
        t54 = (((t51 + f18) > (t52 + t53)) ? ((t51 + f18) - (t52 + t53)) : (t51 + f18));
        if ((t51 + f18) > (t52 + t53)) { *G<float>(r4 + 0xc) = t54; }
        f0 = t54;
        f2 = t52;
        f4 = t53;
        f1 = -1.5707963705062866f;
        r0 = f2u(t54);
        if ((s32)f2u(t54) < (s32)r1) {
            r0 = f2u(f0);
            if (f2u(f0) < r2) goto L_26fcc4;
        }
        f3 = 3.1415927410125732f;
        if (f0 < f2) {
            f1 = ((f0 * f3) / f2) + f1;
            sv_26fc40_f0 = f0 * f3;
            f3 = (f0 * f3) / f2;
            f0 = sv_26fc40_f0;
        } else {
            cnd_26fc98 = (s32)f2u((f0 - f2)) >= (s32)r1;
            f1 = 1.5707963705062866f;
            r0 = f2u((f0 - f2));
            f0 = f0 - f2;
            if (!(cnd_26fc98)) {
                r0 = f2u(f0);
                if (f2u(f0) < r2) goto L_26fcc4;
            }
            f2 = (f0 * f3) / f4;
            f1 = ((f0 * f3) / f4) + f1;
            f0 = f0 * f3;
        }
    L_26fcc4:
        t55 = subf_31ECA0(0, 0, 0, 0, f1 * 40.7436637878418f, 0.0f, 0, 0, f2);
        t56 = *G<float>(r4 + 0x18);
        *G<float>(r4 + 8) = t56 * t55;
        t57 = *G<float>(r4 + 4);
        t59 = *G<u32>(*G<u32>(r4) + 0x37c);
        f0 = fselect(((t57 + (t56 * t55)) < f16), f16, (t57 + (t56 * t55)));
        r0 = t59;
        r1 = 0;
        r14 = 0;
        f1 = t57;
        if (t59 != 0) {
            return vcallx(r0, 7, ftos(f0), 0, r3, u2f(ftos(f0)), f1);
        }
    }
L_26fd1c:
    return r0;
}

// 0x26fd2c: machine-generated draft
// not decompiled yet: sub_2CB410, sub_2D5AB8, sub_2D5AE4, sub_2D5B10, sub_2D5BE0, sub_2D5C00
GFUNC(0x26fd2c, u32, sub_26FD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_26fd2c{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2CB410(*G<u32>(0x4e6488), 6);
    cnd_26fd2c = t2 == r1;
    r4 = r1;
    r5 = 0x4e6488;
    r0 = t2;
    r2 = 0;
    r14 = 0;
    r1 = 6;
    if (!(cnd_26fd2c)) {
        if (r4 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 1;
            t3 = *G<u32>(r5);
            t4 = (((0x14424 + 0x338) + (((0x38714800 + 0xd765e000) < 0x38714800) ? 1 : 0)) + 0xd) + (((0xfd72800 + 0xbcac8e00) < 0xfd72800) ? 1 : 0);
            t5 = (u32)sub_2D5B10(t3, 6, 0xcc83b600, t4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t7 = (u32)sub_2D5AB8(*G<u32>(r5), 6, 1);
            t9 = (u32)sub_2D5AE4(*G<u32>(r5), 6, 1);
            return sub_2D5C00(*G<u32>(r5), 6, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        }
        return sub_2D5BE0(*G<u32>(r5), 6);
    }
    return r0;
}

// 0x26fdf4: machine-generated draft
// not decompiled yet: sub_219234, sub_2EC96C, sub_320C24
GFUNC(0x26fdf4, u32, sub_26FDF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2EC96C(*G<u32>(0x540c78), r1, fr + 0, r3);
    t3 = (u32)sub_320C24(8, 0, 0, 0);
    t4 = xr.r1;
    r4 = r0;
    r5 = r2;
    r1 = t4;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r0 = t3;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r0 + 4) = 0;
        t5 = *G<u32>(r4 + 0x14);
        if (t5 == 0) { *G<u32>(r0) = 0; }
        r3 = 0;
        r1 = t5;
        if (t5 != 0) {
            if (r1 == r0) goto L_26fe80;
            t6 = *G<u32>(r1);
            r2 = t6;
            if (t6 != 0) {
            L_26fe54:
                if (r2 == r0) goto L_26fe80;
                t7 = *G<u32>(r2);
                r1 = r2;
                r2 = t7;
                if (t7 != 0) goto L_26fe54;
            }
            *G<u32>(r0) = r3;
            if (r1 != 0) { *G<u32>(r1) = r0; }
            if (r1 != 0) goto L_26fe80;
        }
        *G<u32>(r4 + 0x14) = r0;
    }
L_26fe80:
    t9 = (u32)sub_219234(r0, r6, 0, r5);
    return t9;
}

// 0x26fe98: machine-generated draft
// not decompiled yet: sub_219624
GFUNC(0x26fe98, u32, sub_26FE98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_219624(0, 0, r2);
}

// 0x26fea4: machine-generated draft
// not decompiled yet: sub_2F9E4C, sub_3154A4, sub_31B9F4
GFUNC(0x26fea4, u32, sub_26FEA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t14{}, t15{}, t19{}, t2{}, t4{}, t7{}, t8{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r1 + 0x4c);
    t2 = *G<u16>(r1 + 0x112);
    r4 = r1;
    r6 = r0;
    r5 = r1 + 0x100;
    r0 = t1;
    r1 = t2;
    if (t1 != 0) {
        t4 = (u32)sub_2F9E4C(*G<u32>(r0 + 0x10), r1, fr + 0x38, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x3c);
        t7 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0x1c) = t7;
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x4c);
    t9 = *G<u16>(r5 + 0x10);
    r0 = t8;
    r1 = t9;
    if (t8 != 0) {
        t11 = (u32)sub_2F9E4C(*G<u32>(r0 + 0x10), r1, fr + 0x38, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x30) = *G<u32>(fr + 0x3c);
        t14 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0x34) = t14;
        r0 = t14;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = (u32)sub_3154A4(fr + 0x14, fr + 0x2c, fr + 8);
    *G<float>(fr + 0x20) = *G<float>(fr + 8) * 3.0f;
    *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * 3.0f;
    *G<float>(fr + 0x28) = *G<float>(fr + 0x10) * 3.0f;
    t19 = (u32)sub_31B9F4(fr + 0x2c, fr + 0x20, r6);
    return t19;
}

// 0x26ff74: machine-generated draft
GFUNC(0x26ff74, float, sub_26FF74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{}, f3{}, f4{}, f5{};
    u32 sv_26fffc_r0{};
    float t1{}, t2{};
    t1 = (((float)(s32)(u32)(s32)(s16)ftos(((f1 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) - (((float)(s32)(u32)(s32)(s16)ftos(((f0 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f);
    f4 = 65536.0f;
    f5 = 0.15915493667125702f;
    f2 = 6.2831854820251465f;
    f0 = t1;
    f3 = 1.52587890625e-05f;
    r0 = ((t1 > 0.0f) ? f2u(t1) : (u32)(s32)(s16)ftos(((f1 * 65536.0f) * 0.15915493667125702f)));
    f1 = 0.0f;
    if (!(t1 > 0.0f)) {
        f3 = -f0;
        r0 = f2u(-f0);
    }
    r1 = 0x40490fdb;
    if ((s32)r0 > (s32)0x40490fdb) {
        t2 = f0 + (float)(s32)(!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0)) * f2;
        f3 = -f0;
        sv_26fffc_r0 = (!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0));
        f1 = (float)(s32)(!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0));
        f0 = t2;
        r0 = sv_26fffc_r0;
    }
    return f0;
}

// 0x270038: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x270038, u32, sub_270038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t11{}, t9{};
    bool cnd_270054{}, cnd_270070{}, cnd_2700f8{};
    r5 = r1;
    r6 = r0;
    r4 = 0;
    r1 = r0 - 1;
    if ((s32)(r0 - 1) > (s32)0) {
        if ((r6 & 1) == 0) { t1 = *G<u32>(r5 + 4); }
        t2 = *G<u32>((((r6 & 1) == 0) ? (r5 + 4) : (r5 - 4)) + 8);
        cnd_270054 = (u32)((s32)r1 >> 1) == 0;
        r0 = (((r6 & 1) == 0) ? (r5 + 4) : (r5 - 4));
        r4 = (((r6 & 1) == 0) ? t1 : r4);
        r1 = (u32)((s32)r1 >> 1);
        r3 = t2;
        r2 = 0;
        if (!(cnd_270054)) {
        L_270070:
            t3 = *G<u32>(r0 + 0x10);
            t4 = *G<u32>(r0 + 0x18);
            cnd_270070 = r1 != 1;
            r12 = t3;
            r0 = r0 + 0x10;
            r4 = r4 + r3;
            r1 = r1 - 1;
            r2 = r2 + t3;
            r3 = t4;
            if (cnd_270070) goto L_270070;
        }
        r4 = r4 + r2;
    }
    r0 = r6 - 1;
    if (!((s32)(r6 - 1) < 0)) {
        t5 = *G<u32>((r5 + (r0 << 3)) + 4);
        r0 = t5;
        r4 = r4 + t5;
    }
    t6 = (u32)sub_30A1DC();
    t7 = *G<u32>(t6);
    t8 = *G<u32>(t6 + 4);
    t9 = (u64)t7 * (u64)0x6c078965;
    t10 = (((t7 * 0x5d588b65) + ((t8 * 0x6c078965) + (u32)(t9 >> 32))) + 0) + (((0x269ec3 + (u32)t9) < 0x269ec3) ? 1 : 0);
    *G<u32>(t6) = 0x269ec3 + (u32)t9;
    *G<u32>(t6 + 4) = t10;
    t11 = (u64)t10 * (u64)r4;
    r0 = 0;
    r14 = (u32)t9;
    r1 = (u32)(t11 >> 32);
    r2 = t10;
    r3 = t8;
    r12 = 0x5d588b65;
    r7 = (u32)(t9 >> 32);
    if ((s32)r6 > (s32)0) {
    L_2700e0:
        t12 = *G<u32>((r5 + (r0 << 3)) + 4);
        r2 = t12;
        if (t12 > r1) {
            return *G<u32>(r5 + (r0 << 3));
        }
        cnd_2700f8 = (s32)(r0 + 1) < (s32)r6;
        r0 = r0 + 1;
        r1 = r1 - r2;
        if (cnd_2700f8) goto L_2700e0;
    }
    return *G<u32>((r5 + (r6 << 3)) - 8);
}

// 0x270120: machine-generated draft
// not decompiled yet: sub_2705D0, sub_2AAC20, sub_311BA0, sub_3154A4
GFUNC(0x270120, u32, sub_270120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{};
    u32 t17{}, t28{}, t46{}, t48{}, t5{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{};
    bool cnd_270120{}, cnd_27020c{};
    const Frame fr(144);   // 144 bytes of locals
    cnd_270120 = f2u(f0) > 0xbf860a92;
    r4 = r0;
    r1 = 0xbf860a92;
    f18 = f2;
    f16 = f3;
    r0 = f2u(f0);
    f0 = ((f2u(f0) > 0xbf860a92) ? -1.0471975803375244f : f0);
    if (!(cnd_270120)) {
        r1 = 0x3f860a92;
        r0 = f2u(f0);
        f0 = (((s32)f2u(f0) > (s32)0x3f860a92) ? 1.0471975803375244f : f0);
    }
    *G<u32>(fr + 0x20) = *G<u32>(r4 + 0x30);
    *G<u32>(fr + 0x24) = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x50) = *G<u32>(r4 + 0x44);
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 8) = -f0;
    *G<float>(fr + 0xc) = -f1;
    t5 = (u32)sub_311BA0(fr + 0x58, fr + 8);
    *G<u32>(fr + 0x14) = *G<u32>(0x5b8c2c);
    *G<u32>(fr + 0x18) = *G<u32>(0x5b8c30);
    *G<u32>(fr + 0x1c) = *G<u32>(0x5b8c34);
    t9 = (u32)sub_2AAC20(fr + 0x14, fr + 0x58);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 0x1c);
    *G<float>(fr + 0x54) = (((s32)f2u(f18) < (s32)0x43960000) ? 300.0f : f18);
    r1 = fr + 0x58;
    r0 = 0;
    f17 = 0.0f;
    r2 = fr + 0x50;
    r5 = fr + 0x58;
    f18 = (((s32)f2u(f18) < (s32)0x43960000) ? 300.0f : f18);
    r7 = fr + 0x20;
    r6 = fr + 0x14;
    r14 = 0;
    r3 = fr + 0x38;
L_27020c:
    t13 = *G<float>(r2 + (r0 << 2));
    t14 = *G<float>(r7 + ((r0 + (r0 << 1)) << 2));
    t15 = *G<float>((r7 + ((r0 + (r0 << 1)) << 2)) + 4);
    t16 = *G<float>((r7 + ((r0 + (r0 << 1)) << 2)) + 8);
    *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 8) = t16 * t13;
    *G<float>(r3 + ((r0 + (r0 << 1)) << 2)) = t14 * t13;
    *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 4) = t15 * t13;
    cnd_27020c = (s32)(r0 + 1) < (s32)2;
    r12 = r0 + (r0 << 1);
    r5 = r2 + (r0 << 2);
    r1 = r3 + ((r0 + (r0 << 1)) << 2);
    f0 = t16 * t13;
    f1 = t14 * t13;
    f2 = t15 * t13;
    f3 = t16;
    r0 = r0 + 1;
    if (cnd_27020c) goto L_27020c;
    t17 = (u32)sub_3154A4(r3, r3 + 0xc, fr + 0x14);
    t18 = *G<float>(fr + 0x14);
    t19 = *G<float>(fr + 0x18);
    t20 = *G<float>(fr + 0x1c);
    *G<float>(r4) = f17;
    *G<float>(r4 + 4) = sqrtf((((t18 * t18) + t19 * t19) + t20 * t20)) / f16;
    t21 = *G<float>(fr + 0x24);
    t22 = *G<float>(fr + 0x34);
    t23 = *G<float>(fr + 0x30);
    t24 = *G<float>(fr + 0x20);
    t25 = *G<float>(fr + 0x28);
    t26 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0x14) = (t21 * t22) - t25 * t23;
    *G<float>(fr + 0x18) = (t25 * t26) - t24 * t22;
    *G<float>(fr + 0x1c) = (t24 * t23) - t21 * t26;
    *G<float>(r4 + 8) = (t21 * t22) - t25 * t23;
    *G<u32>(r4 + 0xc) = *G<u32>(fr + 0x18);
    t28 = *G<u32>(fr + 0x1c);
    *G<u32>(r4 + 0x10) = t28;
    t29 = *G<float>(fr + 0x20);
    t30 = *G<float>(fr + 0x2c);
    t31 = *G<float>(fr + 0x24);
    t32 = *G<float>(fr + 0x30);
    t33 = *G<float>(fr + 0x28);
    t34 = *G<float>(fr + 0x34);
    t35 = (((s32)f2u((((t29 * t30) + t31 * t32) + t33 * t34)) >= (s32)0x3f800000) ? f17 : (((t29 * t30) + t31 * t32) + t33 * t34));
    r0 = f2u((((t29 * t30) + t31 * t32) + t33 * t34));
    r2 = fr + 0x14;
    r1 = t28;
    r14 = 0;
    f0 = t35;
    f1 = t33;
    f2 = t34;
    f6 = t24;
    f8 = t25;
    f7 = t26;
    f5 = t30;
    f4 = t32;
    f3 = t31;
    if ((s32)f2u((((t29 * t30) + t31 * t32) + t33 * t34)) < (s32)0x3f800000) {
        if (f2u(f0) < 0xbf800000) { t36 = subf_30EA54(0, 0, r2, r3, ((f2u(f0) >= 0xbf800000) ? 3.1415927410125732f : f0), 0.0f, 0, 0, f2, f3); }
        r1 = 0xbf800000;
        r0 = f2u(f0);
        f0 = ((f2u(f0) < 0xbf800000) ? t36 : ((f2u(f0) >= 0xbf800000) ? 3.1415927410125732f : f0));
    }
    *G<float>(r4 + 0x14) = f0;
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 0x28);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 0x2c);
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 0x34);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 0x28);
    t46 = *G<u32>(fr + 0x50);
    *G<u32>(r4 + 0x3c) = t46;
    *G<u32>(r4 + 0x40) = *G<u32>(fr + 0x54);
    *G<u32>(r4 + 0x44) = t46;
    *G<u8>(r4 + 0x48) = 1;
    t48 = (u32)sub_2705D0(r4, 0, 0, 0, f17, f1);
    return t48;
}

// 0x2703c0: machine-generated draft
// not decompiled yet: sub_305444
GFUNC(0x2703c0, u32, sub_2703C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    float t5{};
    t1 = *G<u32>(r0 + 0x104);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != r1) {
        t3 = (u32)sub_305444(*G<u32>(r5 + 0x4c), (u32)(u16)r4, ((r2 != 0) ? 2 : ((r2 == 0) ? 1 : r2)), r3, f0, 0.0f, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r5 + 0x104) = r4;
        r1 = t4;
        r0 = t3;
        f1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x270400: machine-generated draft
// not decompiled yet: sub_2705D0, sub_2AAC20, sub_311BA0
GFUNC(0x270400, u32, sub_270400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{};
    float f17{};
    u32 t1{}, t18{}, t5{};
    bool cnd_270400{};
    const Frame fr(64);   // 64 bytes of locals
    cnd_270400 = f2u(f0) > 0xbf860a92;
    r4 = r0;
    r1 = 0xbf860a92;
    f17 = f2;
    r0 = f2u(f0);
    f0 = ((f2u(f0) > 0xbf860a92) ? -1.0471975803375244f : f0);
    if (!(cnd_270400)) {
        r1 = 0x3f860a92;
        r0 = f2u(f0);
        f0 = (((s32)f2u(f0) > (s32)0x3f860a92) ? 1.0471975803375244f : f0);
    }
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0xc) = -f0;
    *G<float>(fr + 0x10) = -f1;
    t1 = (u32)sub_311BA0(fr + 0x18, fr + 0xc);
    *G<u32>(fr + 0) = *G<u32>(0x5b8c2c);
    *G<u32>(fr + 4) = *G<u32>(0x5b8c30);
    *G<u32>(fr + 8) = *G<u32>(0x5b8c34);
    t5 = (u32)sub_2AAC20(fr + 0, fr + 0x18);
    *G<float>(r4) = 1.0f;
    *G<float>(r4 + 4) = 0.0f;
    *G<u32>(r4 + 8) = *G<u32>(0x5b8c38);
    *G<u32>(r4 + 0xc) = *G<u32>(0x5b8c3c);
    *G<u32>(r4 + 0x10) = *G<u32>(0x5b8c40);
    *G<float>(r4 + 0x14) = 0.0f;
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 8);
    *G<float>(r4 + 0x3c) = (((s32)f2u(f17) < (s32)0x43960000) ? 300.0f : f17);
    *G<float>(r4 + 0x40) = (((s32)f2u(f17) < (s32)0x43960000) ? 300.0f : f17);
    *G<float>(r4 + 0x44) = (((s32)f2u(f17) < (s32)0x43960000) ? 300.0f : f17);
    *G<u8>(r4 + 0x48) = 1;
    t18 = (u32)sub_2705D0(r4, 0, 0, 0, 0.0f, 0.0f);
    return t18;
}

// 0x270564: machine-generated draft
GFUNC(0x270564, u32, sub_270564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x4e4d40);
    r2 = t1;
    r4 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r2);
        r3 = t2;
        r12 = r0;
        if (t2 != 0) {
            if (r3 != r12) { t3 = *G<u32>(r2 + 4); }
            if ((r3 != r12) && (((r3 != r12) ? t3 : r5) != r12)) { t4 = *G<u32>(r2 + 8); }
            t5 = (((r3 != r12) && (((r3 != r12) ? t3 : r5) != r12)) ? ((((r3 != r12) && (((r3 != r12) ? t3 : r5) != r12)) ? t4 : r2) == r0) : ((r3 == r12) || (((r3 != r12) ? t3 : r5) == r12)));
            r2 = (((r3 != r12) && (((r3 != r12) ? t3 : r5) != r12)) ? t4 : r2);
            r5 = ((r3 != r12) ? t3 : r5);
            if (t5 != 0) goto L_2705a8;
        }
        r3 = r4;
    L_2705a8:
        r1 = (((r3 == r0) && (r1 == 5)) ? 2 : r1);
    }
    t6 = *G<u8>(r0 + 0x11f);
    *G<u8>(r0 + 0x11f) = r1;
    *G<u8>(r0 + 0x120) = t6;
    *G<u8>(r0 + 0x122) = r4;
    return r0;
}

// 0x2705d0: machine-generated draft
// not decompiled yet: sub_2F2EF8, sub_307DD8, sub_311454, sub_3150D4, sub_3154A4, sub_31C77C, sub_3EEC18, sub_3EF054, sub_3EF268
GFUNC(0x2705d0, u32, sub_2705D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{};
    u32 sv_2708b4_r0{}, t1{}, t12{}, t14{}, t15{}, t20{}, t21{}, t25{}, t3{}, t33{}, t40{}, t42{}, t43{}, t44{}, t48{}, t49{}, t50{}, t60{}, t65{}, t67{}, t69{}, t7{}, t8{};
    float t10{}, t11{}, t16{}, t17{}, t18{}, t22{}, t23{}, t27{}, t29{}, t31{}, t39{}, t45{}, t46{}, t52{}, t54{}, t56{}, t57{}, t58{}, t9{};
    bool cnd_270898{}, cnd_27091c{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u8>(r0 + 0x119);
    r4 = r0;
    r5 = r0 + 0x100;
    f16 = f0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t3 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t3 + 0x14);
        *G<u32>(fr + 0x14) = *G<u32>(t3 + 0x18);
        *G<u32>(fr + 0x18) = *G<u32>(t3 + 0x1c);
        t7 = (u32)sub_3EF268(r4, fr + 0x10, 0, 0, f16, f1);
        t8 = *G<u8>(r5 + 0x18);
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x3727c5ac;
        f19 = 6.2831854820251465f;
        r7 = t7 ^ 1;
        r9 = 0xb727c5ac;
        if (t8 != 0) {
            t9 = *G<float>(r4 + 0xf4);
            *G<float>(r4 + 0xf4) = t9 + f16;
            f0 = t9 + f16;
            r0 = f2u((t9 + f16));
            if ((s32)f2u((t9 + f16)) < (s32)r8) {
                r0 = f2u(f0);
                if (f2u(f0) < r9) goto L_2706b8;
            }
            r1 = 0x3fa66666;
            f1 = 0.7692307829856873f;
            r0 = f2u(f0);
            f2 = f0 * 0.7692307829856873f;
            if ((s32)f2u(f0) > (s32)0x3fa66666) {
                *G<float>(r4 + 0xf4) = f0 - (float)(s32)ftos(f2) * 1.2999999523162842f;
                f3 = 1.2999999523162842f;
                f1 = (float)(s32)ftos(f2);
                f0 = f0 - (float)(s32)ftos(f2) * 1.2999999523162842f;
            }
            t10 = subf_31ECA0(0, 0, 0, 0, (f2 * f19) * 40.7436637878418f, 0.0f, 0, 0, f2);
            t11 = *G<float>(fr + 0x14);
            *G<float>(fr + 0x14) = t11 + (t10 * 20.0f);
            f0 = t11 + (t10 * 20.0f);
            f1 = t11;
            r0 = 0;
            r1 = 0;
            r14 = 0;
            f2 = 20.0f;
        }
    L_2706b8:
        t12 = *G<u8>(r4 + 0x121);
        r0 = t12;
        if (t12 != 0) {
            if (r0 == 1) goto L_270744;
            if (r0 != 2) goto L_270814;
            t14 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
            t15 = (u32)sub_3154A4(fr + 0x10, t14 + 0x14, fr + 0x50);
            t16 = *G<float>(fr + 0x50);
            t17 = *G<float>(fr + 0x54);
            t18 = *G<float>(fr + 0x58);
            r1 = t14 + 0x14;
            r2 = fr + 0x50;
            r0 = f2u(sqrtf((((t16 * t16) + t17 * t17) + t18 * t18)));
            r14 = 0;
            f0 = ((t16 * t16) + t17 * t17) + t18 * t18;
            f1 = t16;
            f2 = sqrtf((((t16 * t16) + t17 * t17) + t18 * t18));
            f3 = t18;
            if ((s32)f2u(sqrtf((((t16 * t16) + t17 * t17) + t18 * t18))) > (s32)r8) {
                *G<float>(r4 + 0xd8) = f1;
                *G<u32>(r4 + 0xdc) = *G<u32>(fr + 0x54);
                t20 = *G<u32>(fr + 0x58);
                *G<u32>(r4 + 0xe0) = t20;
                r1 = t20;
            }
            t21 = (u32)sub_3EF054(fr + 0x44, r4, fr + 0x50, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = fr + 0x44;
            r14 = 0;
        L_27073c:
            t22 = *G<float>(r0);
            t23 = *G<float>(r0 + 4);
            f17 = t22;
            f18 = t23;
            goto L_270814;
        L_270744:
            t25 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
            t27 = *G<float>(t25 + 0x28);
            *G<float>(fr + 0x34) = t27 - *G<float>(t25 + 0x1c);
            t29 = *G<float>(t25 + 0x2c);
            *G<float>(fr + 0x38) = t29 - *G<float>(t25 + 0x20);
            t31 = *G<float>(t25 + 0x30);
            *G<float>(fr + 0x3c) = t31 - *G<float>(t25 + 0x24);
            t33 = (u32)sub_311454(fr + 0x34);
            *G<u32>(r4 + 0xd8) = *G<u32>(fr + 0x34);
            *G<u32>(r4 + 0xdc) = *G<u32>(fr + 0x38);
            *G<u32>(r4 + 0xe0) = *G<u32>(fr + 0x3c);
            *G<float>(r4 + 0xd8) = *G<float>(r4 + 0xd8) * -1.0f;
            *G<float>(r4 + 0xdc) = *G<float>(r4 + 0xdc) * -1.0f;
            t39 = *G<float>(r4 + 0xe0);
            *G<float>(r4 + 0xe0) = t39 * -1.0f;
            t40 = (u32)sub_3EEC18(fr + 0x34, r4, 0, r3, t39 * -1.0f, t39, 0, 0, 0.0f, 0.0f);
            r0 = fr + 0x34;
            r5 = r4 + 0xd8;
            r6 = fr + 0x34;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            goto L_27073c;
        }
        t42 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        t43 = *G<u32>(t42 + 0x10);
        r0 = t43;
        r5 = t42;
        if ((t43 & 8) != 0) {
            t44 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
            r1 = 0;
            r0 = t44;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t45 = *G<float>(r5 + 0x2c);
        t46 = *G<float>(r5 + 0x30);
        r5 = r5 + 0x2c;
        f17 = t45;
        f18 = t46;
    L_270814:
        t48 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        t49 = *G<u32>(t48 + 0x10);
        r0 = t49;
        r5 = t48;
        if ((t49 & 8) != 0) {
            t50 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
            r1 = 0;
            r0 = t50;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x1c) = *G<u32>(r5 + 0x2c);
        t52 = *G<float>(r5 + 0x30);
        *G<float>(fr + 0x20) = t52;
        *G<u32>(fr + 0x24) = *G<u32>(r5 + 0x34);
        t54 = subf_26FF74(0, 0, 0, 0, t52, f18);
        t56 = subf_26FF74(0, 0, 0, 0, *G<float>(fr + 0x1c), f17);
        r0 = f2u(t54);
        r5 = r5 + 0x2c;
        f0 = t54;
        r1 = 0;
        r14 = 0;
        f2 = t56;
        f3 = 0.0f;
        f4 = f16 * f19;
        f5 = 1.52587890625e-05f;
        f18 = t54;
        f7 = 65536.0f;
        f6 = 0.15915493667125702f;
        if ((s32)f2u(t54) < (s32)r8) {
            r0 = f2u(f0);
            if (f2u(f0) < r9) goto L_270900;
        }
        cnd_270898 = !((!(f0 > f3) ? -f0 : ((f0 > f3) ? f0 : f1)) > f4);
        f1 = (!(f0 > f3) ? -f0 : ((f0 > f3) ? f0 : f1));
        if (!(cnd_270898)) {
            f18 = (float)(s32)(!(f0 >= f3) ? 0xffffffff : ((f0 >= f3) ? 1 : r0)) * f4;
            sv_2708b4_r0 = (!(f0 >= f3) ? 0xffffffff : ((f0 >= f3) ? 1 : r0));
            f0 = (float)(s32)(!(f0 >= f3) ? 0xffffffff : ((f0 >= f3) ? 1 : r0));
            r0 = sv_2708b4_r0;
        }
        t57 = *G<float>(fr + 0x20);
        *G<float>(fr + 0x20) = ((float)(s32)(u32)(s32)(s16)ftos((((t57 + f18) * f7) * f6)) * f19) * f5;
        f0 = ((float)(s32)(u32)(s32)(s16)ftos((((t57 + f18) * f7) * f6)) * f19) * f5;
        r0 = (u32)(s32)(s16)ftos((((t57 + f18) * f7) * f6));
    L_270900:
        f1 = f2;
        r0 = f2u(f2);
        if ((s32)f2u(f2) < (s32)r8) {
            r0 = f2u(f1);
            if (f2u(f1) < r9) goto L_270984;
        }
        cnd_27091c = !((!(f1 > f3) ? -f1 : ((f1 > f3) ? f1 : f0)) > f4);
        f0 = (!(f1 > f3) ? -f1 : ((f1 > f3) ? f1 : f0));
        if (!(cnd_27091c)) {
            f0 = (float)(s32)(!(f1 >= f3) ? 0xffffffff : ((f1 >= f3) ? 1 : r0));
            f2 = (float)(s32)(!(f1 >= f3) ? 0xffffffff : ((f1 >= f3) ? 1 : r0)) * f4;
            r0 = (!(f1 >= f3) ? 0xffffffff : ((f1 >= f3) ? 1 : r0));
        }
        t58 = *G<float>(fr + 0x1c);
        *G<float>(fr + 0x1c) = ((float)(s32)(u32)(s32)(s16)ftos((((t58 + f2) * f7) * f6)) * f19) * f5;
        f0 = ((float)(s32)(u32)(s32)(s16)ftos((((t58 + f2) * f7) * f6)) * f19) * f5;
        r0 = (u32)(s32)(s16)ftos((((t58 + f2) * f7) * f6));
    L_270984:
        t60 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        *G<u32>(fr + 0x28) = *G<u32>(t60 + 0x14);
        *G<u32>(fr + 0x2c) = *G<u32>(t60 + 0x18);
        *G<u32>(fr + 0x30) = *G<u32>(t60 + 0x1c);
        t65 = (u32)sub_3150D4(*G<u32>(r4 + 0x4c), fr + 0x1c, r2, r3);
        t67 = (u32)sub_307DD8(*G<u32>(r4 + 0x4c), fr + 0x10);
        t69 = (u32)sub_3154A4(fr + 0x10, fr + 0x28, fr + 4);
        r0 = t69;
        r1 = fr + 0x28;
        r2 = fr + 4;
        r3 = 0;
        r14 = 0;
        goto L_270a0c;
    L_270a0c:
        *G<u32>(r4 + 0xe4) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0xe8) = *G<u32>(fr + 8);
        *G<u32>(r4 + 0xec) = *G<u32>(fr + 0xc);
        r0 = r7;
    }
    return r0;
}

// 0x270a34: machine-generated draft
GFUNC(0x270a34, u32, sub_270A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x4e4cb8);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x46); }
    t3 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : ((t1 != 0) ? t2 : t1));
    return (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? 1 : t3);
}

// 0x270a58: machine-generated draft
GFUNC(0x270a58, u32, sub_270A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x3ec);
    t2 = *G<u32>(r0 + 0x3ec);
    t3 = *G<u32>(t1 + 4);
    t4 = ((r1 == 0) ? (((r1 != 0) ? (t3 & 0xfffffff7) : t3) | 8) : ((r1 != 0) ? (t3 & 0xfffffff7) : t3));
    *G<u32>(t2 + 4) = t4;
    t5 = *G<u32>(r0 + 0x3f0);
    t6 = *G<u32>(t5 + 4);
    t7 = ((r1 == 0) ? (((r1 != 0) ? (t6 & 0xfffffff7) : t6) | 8) : ((r1 != 0) ? (t6 & 0xfffffff7) : t6));
    *G<u32>(t5 + 4) = t7;
    return t5;
}

// 0x270a8c: machine-generated draft
GFUNC(0x270a8c, u32, sub_270A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_270aa8{};
    t1 = *G<u32>(r0 + 0x40);
    if ((s32)t1 > (s32)0) { t2 = *G<u32>(r0 + 0x3c); }
    r3 = (((s32)t1 > (s32)0) ? t2 : r0);
    r1 = t1;
    r2 = (((s32)t1 > (s32)0) ? 0 : r2);
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_270aa8:
        t3 = *G<u32>(r3 + (r2 << 2));
        cnd_270aa8 = r1 != 1;
        r12 = t3;
        r2 = r2 + 1;
        r0 = ((t3 != 0) ? (r0 + 1) : r0);
        r1 = r1 - 1;
        if (cnd_270aa8) goto L_270aa8;
    }
    return r0;
}

// 0x270ac4: machine-generated draft
// not decompiled yet: sub_2F9E4C
GFUNC(0x270ac4, u32, sub_270AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1 + 0x4c);
    r4 = r0;
    r3 = r2;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2F9E4C(*G<u32>(r0 + 0x10), r3, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4) = *G<u32>(fr + 0);
        *G<u32>(r4 + 4) = *G<u32>(fr + 4);
        t6 = *G<u32>(fr + 8);
        *G<u32>(r4 + 8) = t6;
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x270b10: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_270A34, sub_2F2200, sub_2FD500, sub_305994, sub_309A44, sub_40CD80
GFUNC(0x270b10, u32, sub_270B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t3{}, t4{}, t6{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_40CD80(*G<u32>(0x4e64a0));
        r6 = 0x4e64a0;
        r0 = t3;
        r14 = 0;
        if (t3 == 0) {
            t4 = (u32)sub_270A34();
            r0 = t4;
            r14 = 0;
            if (t4 == 0) {
                *G<u8>(fr + 4) = 0;
                *G<u8>(fr + 5) = 0;
                *G<u8>(fr + 6) = 0;
                *G<u8>(fr + 8) = 0;
                *G<u8>(fr + 7) = 0;
                *G<u8>(fr + 9) = 2;
                *G<u8>(fr + 0xa) = 5;
                *G<u32>(fr + 0) = 0xffffffff;
                *G<u8>(fr + 0xb) = 1;
                t6 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
                t8 = (u32)sub_2F2200(fr + 0, (u32)(u16)t6, r5 & 0xff, 0, f0, f1, 0, 0, f2, f3);
                t10 = (u32)sub_2FD500(*G<u32>(0x52a818), fr + 0, fr + 0x10);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 != 0) {
                    t12 = (u32)sub_305994(*G<u32>(r6), 0x64, 0, 0, f0);
                    t13 = *G<u16>(fr + 0x12);
                    t15 = (u32)sub_309A44(*G<u32>(r6), t13, 0);
                    r0 = t15;
                    r1 = 0;
                    r14 = 0;
                    r2 = 0;
                    r3 = 0;
                }
            }
        }
    }
    *G<float>(r4) = 10.0f;
    return r0;
}

// 0x270bfc: machine-generated draft
GFUNC(0x270bfc, u32, sub_270BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 0xfe8) + 0x378);
    t3 = *G<u32>(t2 + 0x24);
    *G<u8>(t2 + 0x30) = 0;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r1 + 0xc);
        t5 = *G<u8>(t4 + 0xb7);
        *G<u8>(t4 + 0xb7) = t5 & 0xfe;
        t7 = *G<u32>(*G<u32>(r1 + 8) + 4);
        t8 = *G<u8>(t7 + 0x1cf);
        *G<u8>(t7 + 0x1cf) = t8 | 4;
        r0 = t7;
        r2 = t5 & 0xfe;
        r1 = t8 | 4;
    }
    return r0;
}

// 0x270c08: machine-generated draft
GFUNC(0x270c08, u32, sub_270C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x24);
    *G<u8>(r0 + 0x30) = 0;
    r1 = t1;
    r2 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0xc);
        t3 = *G<u8>(t2 + 0xb7);
        *G<u8>(t2 + 0xb7) = t3 & 0xfe;
        t5 = *G<u32>(*G<u32>(r1 + 8) + 4);
        t6 = *G<u8>(t5 + 0x1cf);
        *G<u8>(t5 + 0x1cf) = t6 | 4;
        r0 = t5;
        r2 = t3 & 0xfe;
        r1 = t6 | 4;
    }
    return r0;
}

// 0x270c44: machine-generated draft
GFUNC(0x270c44, u32, sub_270C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<float>(r1);
    t3 = *G<float>(r1 + 4);
    t4 = *G<float>(r1 + 8);
    t5 = *G<float>(r1 + 0xc);
    *G<float>((r0 + (t1 << 4)) + 0x20) = t2;
    *G<float>((r0 + (t1 << 4)) + 0x24) = t3;
    *G<float>((r0 + (t1 << 4)) + 0x28) = t4;
    *G<float>((r0 + (t1 << 4)) + 0x2c) = t5;
    *G<u32>(r0 + 0x60) = *G<u32>(r0 + 0x60) + 1;
    return r0;
}

// 0x270c68: machine-generated draft
// not decompiled yet: sub_2BE92C
GFUNC(0x270c68, u32, sub_270C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2BE92C(r0, r1, 0, r3);
    *G<u32>(t1 + 0x60) = 0;
    *G<u32>(t1) = 0x4cc7f0;
    *G<u32>(t1 + 0x64) = 0;
    return t1;
}

// 0x270c8c: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x270c8c, u32, sub_270C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{};
    float t1{}, t2{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<float>(fr + 0x18);
    t2 = *G<float>(fr + 0x1c);
    t3 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t3) = 0x4c8338;
    *G<u8>(t3 + 0x364) = r2;
    *G<u8>(t3 + 0x365) = 0;
    *G<u32>(t3 + 0x368) = r3;
    *G<float>(t3 + 0x36c) = t1;
    *G<float>(t3 + 0x370) = t2;
    *G<u16>(t3 + 0x378) = 0;
    *G<u16>(t3 + 0x37a) = 0;
    *G<float>(t3 + 0x37c) = 0.0f;
    *G<float>(t3 + 0x380) = 0.0f;
    *G<float>(t3 + 0x384) = 0.0f;
    return t3;
}

// 0x270cf4: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31D9B0, sub_38C080, sub_38C230
GFUNC(0x270cf4, u32, sub_270CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    t1 = (u32)sub_38C230(0x406, 0, r2);
    t2 = ((t1 >> 0x1f) != 0) && (t1 != (((t1 >> 0x1f) != 0) ? 0xc8a0cffc : (t1 >> 0x1f)));
    if (t2 != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t7 = (u32)sub_38C080(0x406, r1, 0xf80, *G<u32>(0x54d010));
    t8 = *G<u32>(0x5411e0);
    t9 = *G<u32>(0x5411e4);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = t8;
    *G<u32>(fr + 0xc) = t9;
    t10 = (u32)sub_31D9B0(fr + 0x10, r1, 0xf80, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<u8>(r0) = t10;
    return t10;
}

// 0x270d84: machine-generated draft
// not decompiled yet: sub_2F7B1C, sub_31F33C, sub_322234
GFUNC(0x270d84, u32, sub_270D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u16>(r0 + 0xa) = 0;
    t1 = (u32)sub_322234(r0 + 0xc, 0xed8);
    *G<u8>(r0 + 0xee4) = 1;
    *G<u8>(r0 + 0xee5) = 0;
    *G<u8>(r0 + 0xee6) = 0;
    t3 = (u32)sub_31F33C(r0 + 0xee7, 0x89);
    *G<u32>(r0 + 0xf70) = 0xffffffff;
    *G<u16>(0xf74 + r0) = 0;
    return sub_2F7B1C(r0 + 0xf76);
}

// 0x270df4: machine-generated draft
GFUNC(0x270df4, u32, sub_270DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t19{}, t2{}, t3{}, t4{}, t6{}, t8{};
    bool cnd_270e04{}, cnd_270e24{};
    t1 = *G<u32>(r0 + 0x24);
    r2 = t1;
    r3 = r0 + 0x14;
    if (t1 != 0) {
        cnd_270e04 = ((r2 != r3) ? 0 : ((r2 == r3) ? 1 : r2)) == r1;
        r2 = ((r2 != r3) ? 0 : ((r2 == r3) ? 1 : r2));
        if (cnd_270e04) goto L_270e84;
    }
    t2 = *G<u8>(r0 + 0x30);
    r2 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r0 + 0x20);
        t4 = *G<u8>(t3 + 0xb7);
        cnd_270e24 = r1 == 0;
        r1 = t3;
        r12 = 1;
        r2 = t4 & 0xfe;
        if (cnd_270e24) goto L_270e88;
        *G<u8>(r1 + 0xb7) = r2 | 1;
        t6 = *G<u32>(*G<u32>(r0 + 0x1c) + 4);
        *G<u8>(t6 + 0x1cf) = *G<u8>(t6 + 0x1cf) | 4;
        t8 = *G<u32>(r0 + 0x10);
        *G<u8>(t8 + 0xb7) = *G<u8>(t8 + 0xb7) & 0xfe;
        t11 = *G<u32>(*G<u32>(r0 + 0xc) + 4);
        t12 = *G<u8>(t11 + 0x1cf);
        *G<u8>(t11 + 0x1cf) = t12 | 4;
        *G<u32>(r0 + 0x24) = r3;
        *G<u8>(r0 + 0x31) = r12;
        r2 = t12 | 4;
        r1 = t11;
    }
L_270e84:
    return r0;
L_270e88:
    *G<u8>(r1 + 0xb7) = r2;
    t14 = *G<u32>(*G<u32>(r0 + 0x1c) + 4);
    *G<u8>(t14 + 0x1cf) = *G<u8>(t14 + 0x1cf) | 4;
    t16 = *G<u32>(r0 + 0x10);
    *G<u8>(t16 + 0xb7) = (*G<u8>(t16 + 0xb7) & 0xfe) | 1;
    t19 = *G<u32>(*G<u32>(r0 + 0xc) + 4);
    *G<u8>(t19 + 0x1cf) = *G<u8>(t19 + 0x1cf) | 4;
    *G<u32>(r0 + 0x24) = r0 + 4;
    return r0;
}
