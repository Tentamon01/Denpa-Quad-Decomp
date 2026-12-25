// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x329e14: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x329e14, u32, sub_329E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t6{}, t7{};
    t1 = *G<u32>(r0 + 0x35c);
    *G<u32>(r0) = 0x4cca5c;
    r2 = 0x4cca5c;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        t7 = xr.s1;
        t6 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        f1 = t7;
    }
    t5 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x329e58: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_317FC8, sub_320C24, sub_321854
GFUNC(0x329e58, u32, sub_329E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t7{}, t8{};
    bool cnd_32a008{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 0xc) = 0x5e5b3800;
    *G<u32>(fr + 0x10) = 0x32a0ec;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    *G<u8>(fr + 0x1b) = 6;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 0x5e5b3800);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r1 = t2;
    r4 = 0;
    r7 = 0x32a0ec;
    r3 = 0;
    r8 = 0;
    r6 = r0;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r0 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    *G<u32>(fr + 0) = 1;
    t7 = (u32)sub_2D9914(*G<u32>(r6 + 0x35c), 0x32a0fc, 0x32a0f8, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t8 = (u32)sub_317FC8(t7 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t10 = (u32)sub_2D97B8(t7 + 0x18, *G<u32>(t7 + 0x14), 0x2975, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t11 = *G<u8>(t7 + 0x11c);
    r10 = 1;
    r0 = t11;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t7;
    r5 = 0x2975;
    r9 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = (u32)sub_2D9480(r4, 1);
    t15 = (u32)sub_2D8698(r4, 1);
    *G<u8>(r4 + 0x44) = 2;
    t17 = (u32)sub_2D95BC(r4, 3);
    t18 = *G<u32>(0x49bb20);
    t19 = *G<u32>(0x49bb24);
    t20 = *G<u32>(0x49bb28);
    *G<u32>(fr + 0x20) = t18;
    *G<u32>(fr + 0x24) = t19;
    *G<u32>(fr + 0x28) = t20;
    t21 = *G<u32>(0x49bb34);
    t22 = *G<u32>(0x49bb2c);
    t23 = *G<u32>(0x49bb30);
    *G<u32>(fr + 0x34) = t21;
    *G<u32>(fr + 0x2c) = t22;
    *G<u32>(fr + 0x30) = t23;
    r1 = t22;
    r0 = fr + 0x2c;
    r2 = t23;
    r3 = t20;
    r14 = 0;
    r5 = fr + 0x20;
    r7 = 3;
    r4 = 0;
    r11 = fr + 0x20;
L_329fa0:
    *G<u32>(fr + 0) = r10;
    t24 = *G<u32>(r6 + 0x35c);
    t26 = (u32)sub_2D9914(t24, *G<u32>((fr + 0x2c) + (r4 << 2)), 0x32a0f8, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t27 = *G<u32>(r11 + (r4 << 2));
    t28 = (u32)sub_317FC8(t26 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t30 = (u32)sub_2D97B8(t26 + 0x18, *G<u32>(t26 + 0x14), t27, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t31 = *G<u8>(t26 + 0x11c);
    r1 = 0;
    r0 = t31;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t26;
    r8 = t27;
    if (t31 != 0) {
        t33 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r9;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = (u32)sub_2D9480(r5, 1);
    t35 = (u32)sub_2D8698(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t37 = (u32)sub_2D95BC(r5, 0x13);
    cnd_32a008 = r7 > (r4 + 1);
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_32a008) goto L_329fa0;
    t38 = (u32)sub_320C24(0x70, 0, 0, r3);
    t39 = xr.r1;
    r1 = ((t38 == 0) ? 0 : t39);
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4cbd0c;
    if (t38 != 0) {
        t40 = *G<u32>(r6 + 0x35c);
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 0xc) = r9;
        *G<u32>(r0 + 4) = t40;
        *G<u32>(r0 + 8) = r9;
        t41 = (u32)sub_321854(r0 + 0x10, 0x32a110);
        t42 = (u32)sub_321854(r0 + 0x50, 0x49bb38);
        r2 = 0;
        r4 = r0;
        r3 = 0;
        r1 = r0;
        r14 = 0;
        r0 = t42;
    }
    t43 = (u32)sub_2E8678(r6, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t44 = (u32)sub_320C24(0x70, 0, 0, 0);
    t45 = xr.r1;
    r2 = 0;
    r0 = t44;
    r1 = t45;
    r3 = 0;
    r14 = 0;
    r4 = t44;
    if (t44 != 0) {
        t46 = *G<u32>(r6 + 0x35c);
        *G<u32>(r4) = r5;
        *G<u32>(r4 + 0xc) = r9;
        *G<u32>(r4 + 4) = t46;
        *G<u32>(r4 + 8) = r9;
        t47 = (u32)sub_321854(r4 + 0x10, 0x32a11c);
        t48 = (u32)sub_321854(r4 + 0x50, 0x49bb38);
        r0 = t48;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6 + 0x320) = r4;
    return r0;
}

// 0x32a124: machine-generated draft
GFUNC(0x32a124, u32, sub_32A124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(t1 + 8);
    r1 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t3 | 1;
        r2 = t3 | 1;
    }
    t4 = *G<u32>(r1 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 | 1;
        r1 = t5 | 1;
    }
    return r0;
}

// 0x32a15c: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x32a15c, u32, sub_32A15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cca80;
    return t1;
}

// 0x32a174: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x32a174, u32, sub_32A174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x32a184: machine-generated draft
GFUNC(0x32a184, u32, sub_32A184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x30) = 0;
    return r0;
}

// 0x32a190: machine-generated draft
// not decompiled yet: sub_2AAA34, sub_2EBF2C, sub_30C61C, sub_31B9F4, sub_31BA28, sub_3F8B34
GFUNC(0x32a190, u32, sub_32A190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t13{}, t14{}, t17{}, t2{}, t25{}, t28{}, t33{}, t40{}, t41{}, t42{}, t43{}, t46{}, t56{}, t57{}, t59{}, t9{};
    float t15{}, t16{}, t18{}, t38{}, t39{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t7{};
    bool cnd_32a24c{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 8) + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t2 + 0x14);
    *G<u32>(fr + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(fr + 8) = *G<u32>(t2 + 0x1c);
    if (*G<u8>(r0 + 0x28) != 0) { *G<float>(fr + 4) = 0.0f; }
    t7 = *G<float>(r0 + 0x24);
    *G<float>(fr + 4) = *G<float>(fr + 4) + t7;
    t9 = (u32)sub_3F8B34(r1);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 4);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 8);
    t13 = (u32)sub_30C61C(r1 + 0x80, fr + 0xc, fr + 0xc);
    t14 = (u32)sub_2EBF2C(r1 + 0x40, fr + 0xc);
    t15 = *G<float>(fr + 0xc);
    t16 = *G<float>(fr + 0x10);
    t17 = !(fabsf(t15) < 0.10000000149011612f) || (!(fabsf(t15) < 0.10000000149011612f) || !(fabsf(t16) < 0.10000000149011612f));
    r5 = r0;
    r4 = r1;
    f16 = 0.0f;
    f18 = 1.0f;
    f19 = 0.10000000149011612f;
    f1 = fabsf(t15);
    f0 = fabsf(t16);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    r1 = fr + 0xc;
    if (t17 == 0) {
        t18 = (!(f16 >= ((f1 * f1) + f0 * f0)) ? sqrtf(((f1 * f1) + f0 * f0)) : f17);
        cnd_32a24c = !(((f16 >= ((f1 * f1) + f0 * f0)) ? f16 : t18) < f19);
        f17 = ((f16 >= ((f1 * f1) + f0 * f0)) ? f16 : t18);
        f1 = (f1 * f1) + f0 * f0;
        if (!(cnd_32a24c)) {
            f1 = f17 / f19;
            f0 = (f17 / f19) * f18;
            r0 = f2u(((f17 / f19) * f18));
            if ((s32)f2u(((f17 / f19) * f18)) < (s32)0x3f800000) {
                *G<float>(fr + 0x18) = *G<float>(fr + 0) * f0;
                *G<float>(fr + 0x1c) = *G<float>(fr + 4) * f0;
                *G<float>(fr + 0x20) = *G<float>(fr + 8) * f0;
                *G<float>(fr + 0x24) = *G<float>(r4 + 0x28) * (f18 - f0);
                *G<float>(fr + 0x28) = *G<float>(r4 + 0x2c) * (f18 - f0);
                *G<float>(fr + 0x2c) = *G<float>(r4 + 0x30) * (f18 - f0);
                t25 = (u32)sub_31B9F4(fr + 0x18, fr + 0x24, fr + 0xc);
                *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
                *G<u32>(fr + 4) = *G<u32>(fr + 0x10);
                t28 = *G<u32>(fr + 0x14);
                *G<u32>(fr + 8) = t28;
                r2 = fr + 0xc;
                r0 = t28;
                r1 = fr + 0x24;
                r14 = 0;
            }
        }
    }
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 8);
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t33 = (u32)sub_31B9F4(fr + 0, r5 + 0xc, fr + 0);
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 8);
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t38 = *G<float>(r5 + 0xc);
    r1 = f2u(fabsf(t38));
    r2 = fr + 0;
    r0 = 0x3a83126f;
    r14 = 0;
    f0 = fabsf(t38);
    if ((s32)f2u(fabsf(t38)) < (s32)0x3a83126f) {
        t39 = *G<float>(r5 + 0x14);
        f0 = fabsf(t39);
        r1 = f2u(fabsf(t39));
        if ((s32)f2u(fabsf(t39)) < (s32)r0) {
            *G<float>(r4 + 0x34) = f16;
            *G<float>(r4 + 0x38) = f16;
            *G<float>(r4 + 0x3c) = -1.0f;
            t40 = *G<u16>(r4);
            *G<u16>(r4) = t40 | 2;
            f0 = -1.0f;
            r0 = t40 | 2;
            goto L_32a3b8;
        }
    }
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x38) = f18;
    *G<float>(r4 + 0x3c) = f16;
    t41 = *G<u16>(r4);
    *G<u16>(r4) = t41 | 2;
    r0 = t41 | 2;
L_32a3b8:
    t42 = *G<u32>(r5 + 0x30);
    r0 = t42;
    if (t42 != 0) {
        t43 = *G<u8>(r5 + 0x29);
        r0 = t43;
        if (t43 == 0) {
            t46 = (u32)sub_31BA28(r5 + 0x2c, 0, 0, 0, *G<float>(*G<u32>(0x540af8) + 0xc4));
            r0 = t46;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t47 = *G<float>(r4 + 0x20);
        t48 = *G<float>(r4 + 0x1c);
        *G<float>(fr + 4) = t47;
        t49 = *G<float>(r4 + 0x24);
        *G<float>(fr + 8) = t49;
        t50 = *G<float>(r5 + 0x18);
        t51 = *G<float>(r5 + 0x50);
        *G<float>(fr + 0) = t48 + t50 * t51;
        t52 = *G<float>(r5 + 0x1c);
        *G<float>(fr + 4) = t47 + t52 * t51;
        t53 = *G<float>(r5 + 0x20);
        t54 = *G<float>(r5 + 0x50);
        *G<float>(fr + 8) = t49 + t53 * t54;
        *G<float>(r4 + 0x1c) = t48 + t50 * t51;
        *G<u32>(r4 + 0x20) = *G<u32>(fr + 4);
        t56 = *G<u32>(fr + 8);
        *G<u32>(r4 + 0x24) = t56;
        t57 = *G<u16>(r4);
        *G<u16>(r4) = t57 | 3;
        f0 = t53;
        f1 = t48 + t50 * t51;
        f2 = t49 + t53 * t54;
        f4 = t52;
        f3 = t54;
        r1 = t56;
        r0 = t57 | 3;
    }
    t59 = (u32)sub_2AAA34(*G<u32>(0x540ce8), r4 + 0x28);
    return t59;
}

// 0x32a47c: machine-generated draft
GFUNC(0x32a47c, u32, sub_32A47C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0) = 0x4ccabc;
    *G<u32>(r0 + 0xc) = *G<u32>(r2);
    *G<u32>(r0 + 0x10) = *G<u32>(r2 + 4);
    *G<u32>(r0 + 0x14) = *G<u32>(r2 + 8);
    *G<u32>(r0 + 0x18) = *G<u32>(r3);
    *G<u32>(r0 + 0x1c) = *G<u32>(r3 + 4);
    *G<u32>(r0 + 0x20) = *G<u32>(r3 + 8);
    *G<float>(r0 + 0x24) = f0;
    *G<u8>(r0 + 0x28) = 0;
    *G<u8>(r0 + 0x29) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x2c) = 0x4c92d8;
    return r0;
}

// 0x32a4e8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x32a4e8, u32, sub_32A4E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x32a4ec: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E88E0, sub_2E9824, sub_317FC8
GFUNC(0x32a4ec, u32, sub_32A4EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t11{}, t16{}, t19{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t70{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t88{}, t89{}, t90{}, t91{};
    float t13{}, t14{}, t21{}, t22{}, t5{}, t6{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 0x10) = 0x32a8e8;
    *G<u32>(fr + 0xc) = 0x95c8f000;
    *G<u32>(fr + 0x14) = 0x5000;
    *G<u32>(fr + 0x18) = (((0 | (r0 & 0xff0000)) & 0xff00ffff) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x1c) = ((r1 & 0xffffff00) & 0xffff00ff) | 0x100;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 0x95c8f000);
    *G<u32>(r0 + 0x35c) = t1;
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x32a8fc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s2;
    t6 = xr.s3;
    *G<float>(t3 + 0x30) = -0.4350000023841858f;
    *G<u8>(t3 + 0xb7) = *G<u8>(t3 + 0xb7) & 0xcf;
    t8 = *G<u32>(t1 + 4);
    *G<u8>(t8 + 0x1cf) = *G<u8>(t8 + 0x1cf) | 4;
    t11 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x32a908, 0, 0, 0.0f, 0.0f, 0, 0, t5, t6);
    t13 = xr.s2;
    t14 = xr.s3;
    *G<float>(t11 + 0x30) = -0.4350000023841858f;
    *G<u8>(t11 + 0xb7) = *G<u8>(t11 + 0xb7) & 0xcf;
    t16 = *G<u32>(t1 + 4);
    *G<u8>(t16 + 0x1cf) = *G<u8>(t16 + 0x1cf) | 4;
    t19 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x32a914, 0, 0, 0.0f, 0.0f, 0, 0, t13, t14);
    t21 = xr.s2;
    t22 = xr.s3;
    *G<float>(t19 + 0x30) = -0.4350000023841858f;
    *G<u8>(t19 + 0xb7) = *G<u8>(t19 + 0xb7) & 0xcf;
    t24 = *G<u32>(t1 + 4);
    *G<u8>(t24 + 0x1cf) = *G<u8>(t24 + 0x1cf) | 4;
    t26 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t27 = (u32)sub_2D9914(t26, 0x32a920, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, t21, t22);
    t28 = (u32)sub_317FC8(t27 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t30 = (u32)sub_2D97B8(t27 + 0x18, *G<u32>(t27 + 0x14), 0x2a92, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t31 = *G<u8>(t27 + 0x11c);
    r1 = 0;
    r2 = 0;
    r4 = r0;
    r3 = 0;
    r5 = t27;
    r6 = 0;
    r7 = 1;
    r14 = 0;
    f16 = -0.4350000023841858f;
    r8 = t26;
    r9 = 0x2a92;
    r0 = t31;
    if (t31 != 0) {
        t33 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = (u32)sub_2D8698(r5, 1);
    t36 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t37 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r7;
    t38 = (u32)sub_2D9914(r8, 0x32a930, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x360) = t38;
    t39 = *G<u32>(r4 + 0x35c);
    *G<u32>(fr + 0) = r7;
    t40 = (u32)sub_2D9914(t39, 0x32a938, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t41 = (u32)sub_317FC8(t40 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t43 = (u32)sub_2D97B8(t40 + 0x18, *G<u32>(t40 + 0x14), 0x2a95, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = *G<u8>(t40 + 0x11c);
    r1 = 0;
    r0 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t39;
    r5 = t40;
    r9 = 0x2a95;
    if (t44 != 0) {
        t46 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t47 = (u32)sub_2D8698(r5, 1);
    t49 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t50 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r7;
    t51 = (u32)sub_2D9914(r8, 0x32a948, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x364) = t51;
    t52 = *G<u32>(r4 + 0x35c);
    *G<u32>(fr + 0) = r7;
    t53 = (u32)sub_2D9914(t52, 0x32a954, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t54 = (u32)sub_317FC8(t53 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t56 = (u32)sub_2D97B8(t53 + 0x18, *G<u32>(t53 + 0x14), 0x2a96, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t57 = *G<u8>(t53 + 0x11c);
    r1 = 0;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t52;
    r5 = t53;
    r9 = 0x2a96;
    if (t57 != 0) {
        t59 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t59;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t60 = (u32)sub_2D8698(r5, 1);
    t62 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t63 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r7;
    t64 = (u32)sub_2D9914(r8, 0x32a964, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x368) = t64;
    t65 = *G<u32>(r4 + 0x35c);
    *G<u32>(fr + 0) = r7;
    t66 = (u32)sub_2D9914(t65, 0x32a970, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t67 = (u32)sub_317FC8(t66 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t69 = (u32)sub_2D97B8(t66 + 0x18, *G<u32>(t66 + 0x14), 0x2aa0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t70 = *G<u8>(t66 + 0x11c);
    r1 = 0;
    r0 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t65;
    r5 = t66;
    r9 = 0x2aa0;
    if (t70 != 0) {
        t72 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t73 = (u32)sub_2D8698(r5, 1);
    t75 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t76 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r7;
    t77 = (u32)sub_2D9914(r8, 0x32a984, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x374) = t77;
    t78 = *G<u32>(r4 + 0x35c);
    r1 = 0x32a994;
    r0 = t78;
    r2 = 0x32a904;
    r3 = 1;
    r14 = 0;
    r8 = t78;
    goto L_32a99c;
L_32a99c:
    *G<u32>(fr + 0) = r7;
    t79 = (u32)sub_2D9914(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t80 = (u32)sub_317FC8(t79 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t82 = (u32)sub_2D97B8(t79 + 0x18, *G<u32>(t79 + 0x14), 0x2a97, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t83 = *G<u8>(t79 + 0x11c);
    r0 = t83;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t79;
    r9 = 0x2a97;
    if (t83 != 0) {
        t85 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t85;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t86 = (u32)sub_2D8698(r5, 1);
    t88 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t89 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r7;
    t90 = (u32)sub_2D9914(r8, 0x32aa68, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t91 = (u32)sub_2D9914(r8, 0x32aa70, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x36c) = t90;
    *G<u32>(r4 + 0x370) = t91;
    return t91;
}

// 0x32aa78: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x32aa78, u32, sub_32AA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4ccad0;
    return t1;
}

// 0x32aa90: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x32aa90, u32, sub_32AA90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x32aaa0: machine-generated draft
GFUNC(0x32aaa0, u32, sub_32AAA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 5;
    return r0;
}

// 0x32aaac: machine-generated draft
// not decompiled yet: sub_2AA408, sub_2BAA7C, sub_2D8698, sub_2D8FB8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_2F2464, sub_2F7DC4, sub_2F7DE4, sub_304688, sub_317FC8, sub_31F1A0, sub_320C24, sub_41DAA4
GFUNC(0x32aaac, u32, sub_32AAAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t10{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t113{}, t114{}, t116{}, t117{}, t119{}, t120{}, t122{}, t123{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t132{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t151{}, t152{}, t156{}, t157{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t173{}, t174{}, t177{}, t179{}, t18{}, t180{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t83{}, t85{}, t86{}, t87{}, t9{}, t90{}, t91{}, t92{}, t98{}, t99{};
    float t134{}, t135{}, t153{}, t154{}, t158{}, t159{}, t170{}, t171{}, t175{}, t176{}, t27{}, t28{}, t94{}, t95{}, t96{}, t97{};
    bool cnd_32aea8{}, cnd_32afc0{}, cnd_32b2a8{}, cnd_32b2c8{}, cnd_32b418{}, cnd_32b4f8{};
    const Frame fr(160);   // 160 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x36c));
    r5 = r0;
    r4 = 0;
    r1 = 0x2ff;
    r0 = t2 << 2;
    if (0x2ff != ((t2 << 2) >> 0x16)) {
        t4 = (u32)sub_2F2464(*G<u32>(0x530640), 0x83, r0 >> 0x16, fr + 0);
        t5 = *G<u8>(fr + 0);
        *G<u32>(fr + 0x1c) = t5;
        r7 = 0x530640;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
        if (t5 != 0) {
            *G<u32>(fr + 4) = 0xeff69800;
            *G<u32>(fr + 8) = 0x32adf8;
            *G<u32>(fr + 0xc) = 0;
            *G<u16>(fr + 0x10) = 0;
            *G<u8>(fr + 0x12) = 1;
            *G<u8>(fr + 0x14) = 0;
            *G<u8>(fr + 0x15) = 1;
            *G<u8>(fr + 0x13) = 6;
            t6 = (u32)sub_2E88E0(r5, fr + 4, 0, r3);
            *G<u32>(r5 + 0x35c) = t6;
            t7 = *G<u32>(t6 + 8);
            r8 = 0xeff69800;
            r1 = t7;
            r6 = 0;
            r9 = 0x32adf8;
            r10 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 0) {
                t8 = *G<u16>(r1 + 4);
                *G<u16>(r1 + 4) = t8 & 0xfffffffe;
                r2 = t8 & 0xfffffffe;
            }
            t9 = *G<u32>(r0 + 0xc);
            r0 = t9;
            if (t9 != 0) {
                t10 = *G<u16>(r0 + 4);
                *G<u16>(r0 + 4) = t10 & 0xfffffffe;
                r1 = t10 & 0xfffffffe;
            }
            *G<u32>(r5 + 0x364) = r4;
            r6 = 0;
            r8 = 0;
        L_32ab7c:
            t11 = *G<u32>(fr + 0x1c);
            r0 = t11;
            if (!((t11 == 3) || (t11 == 4))) {
                switch (r8) {
                    case 0: goto L_32abf4;
                    case 1: goto L_32abf4;
                    case 2: goto L_32abbc;
                    case 3: goto L_32abc8;
                    case 4: goto L_32abec;
                }
                goto L_32abf4;
            }
            if ((r8 == 1) || (r8 == 5)) goto L_32abf4;
            goto L_32b2a8;
        L_32abbc:
            if (r0 == 1) goto L_32b2a8;
            goto L_32abf4;
        L_32abc8:
            t13 = (u32)sub_41DAA4(*G<u32>(r5 + 0x36c));
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 0) goto L_32b2a8;
            t14 = *G<u32>(fr + 0x1c);
            r0 = t14;
            if (t14 == 2) goto L_32abf4;
            goto L_32b2a8;
        L_32abec:
            if (r0 != 1) goto L_32b2a8;
        L_32abf4:
            t15 = (u32)sub_320C24(0x7c, 0, 0, r3);
            t16 = xr.r1;
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t15 == 0) ? 0 : r4);
            if (t15 != 0) {
                t17 = (u32)sub_2E970C(r0);
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t17;
                r4 = t17;
                if (t17 != 0) {
                    t18 = *G<u32>(r5 + 0x224);
                    if (t18 == 0) { *G<u32>(r0) = ((t18 == 0) ? 0 : r2); }
                    r1 = t18;
                    r2 = ((t18 == 0) ? 0 : r2);
                    if (t18 != 0) {
                        if (r1 == r0) goto L_32ac70;
                        t19 = *G<u32>(r1);
                        r2 = t19;
                        if (t19 != 0) {
                        L_32ac40:
                            if (r2 == r0) goto L_32ac70;
                            t20 = *G<u32>(r2);
                            r1 = r2;
                            r2 = t20;
                            if (t20 != 0) goto L_32ac40;
                        }
                        *G<u32>(r0) = 0;
                        if (r1 != 0) { *G<u32>(r1) = r4; }
                        r2 = 0;
                        if (r1 != 0) goto L_32ac70;
                    }
                    *G<u32>(r5 + 0x224) = r4;
                }
            }
        L_32ac70:
            *G<u32>(r4 + 4) = (*G<u32>(r4 + 4) | 1) | 2;
            t22 = *G<u32>(r5 + 0x35c);
            t23 = *G<u32>(0x51eca8 + (r6 << 2));
            *G<u32>(r4 + 0x20) = t22;
            t25 = (u32)sub_2E9824(*G<u32>(t22 + 4), t23, 0, 0, f0, f1, 0, 0, f2, f3);
            t27 = xr.s2;
            t28 = xr.s3;
            *G<u32>(r4 + 0x24) = t25;
            *G<u32>(r4 + 4) = *G<u32>(r4 + 4) | 2;
            *G<u32>(r4 + 0x70) = 0x34;
            *G<u32>(r4 + 0x78) = r8;
            *G<u32>(fr + 0) = 1;
            t30 = *G<u32>(r5 + 0x35c);
            t32 = (u32)sub_2D9914(t30, *G<u32>(0x51ecd0 + (r6 << 2)), 0x32ae10, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, t27, t28);
            r0 = t32;
            r1 = 0;
            r7 = r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = 1;
            r9 = t32;
            r4 = r4 + 0x70;
            switch (r8) {
                case 0: goto L_32ad00;
                case 1: goto L_32ad4c;
                case 2: goto L_32ae28;
                case 3: goto L_32af28;
                case 4: goto L_32b040;
                case 5: goto L_32b19c;
            }
            goto L_32b278;
        L_32ad00:
            *G<u32>(r7 + 8) = 0x32bd14;
            *G<u32>(r7 + 0xc) = r5;
            t33 = (u32)sub_317FC8(r9 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t35 = (u32)sub_2D97B8(r9 + 0x18, *G<u32>(r9 + 0x14), 0x29e0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t36 = *G<u8>(r9 + 0x11c);
            r0 = t36;
            r1 = 0;
            r10 = 0x29e0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            if (t36 == 0) goto L_32b278;
            goto L_32b268;
        L_32ad4c:
            t37 = *G<u32>(fr + 0x1c);
            *G<u32>(r7 + 8) = 0x32bd08;
            *G<u32>(r7 + 0xc) = r5;
            if (t37 != 3) { t38 = *G<u32>(fr + 0x1c); }
            r0 = ((t37 != 3) ? t38 : 0x32bd08);
            r1 = r7 + 8;
            if (!((t37 == 3) || (((t37 != 3) ? t38 : 0x32bd08) == 4))) {
                t39 = (u32)sub_317FC8(r9 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t41 = (u32)sub_2D97B8(r9 + 0x18, *G<u32>(r9 + 0x14), 0x29e1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t42 = *G<u8>(r9 + 0x11c);
                r10 = 0x29e1;
                r0 = t42;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = 0;
                if (t42 == 0) goto L_32b278;
                goto L_32b268;
            }
            t43 = (u32)sub_317FC8(r9 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t45 = (u32)sub_2D97B8(r9 + 0x18, *G<u32>(r9 + 0x14), 0x29e5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t46 = *G<u8>(r9 + 0x11c);
            r10 = 0x29e5;
            r0 = t46;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            if (t46 == 0) goto L_32b278;
            goto L_32b268;
        L_32ae28:
            *G<u8>(r5 + 0x371) = r10;
            t48 = (u32)sub_2BAA7C(*G<u32>(r5 + 0x36c));
            r0 = t48;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t48 == 0) {
                *G<u32>(fr + 0) = 3;
                r11 = 0x530640;
                r0 = 3;
                r10 = 0;
                r4 = 0;
            L_32ae54:
                t50 = (u32)sub_2F7DC4(0, r4, 1);
                t51 = xr.r1;
                r0 = t50;
                r2 = 0;
                r1 = t51;
                r3 = 0;
                r14 = 0;
                if (t50 != 0) {
                    t53 = (u32)sub_2F7DE4(0, r4, fr + 0x14, fr + 4);
                    t54 = xr.r1;
                    t55 = *G<u8>(fr + 0x14);
                    r0 = t55;
                    r3 = fr + 4;
                    r2 = 0;
                    r1 = t54;
                    r14 = 0;
                    if (t55 == 1) {
                        t56 = *G<u8>(fr + 4);
                        t57 = *G<u32>(fr + 0);
                        r1 = t56;
                        r0 = t57;
                        r10 = ((t56 == t57) ? (r10 + 1) : r10);
                    }
                }
                cnd_32aea8 = (u32)(u16)(r4 + 1) <= 0x2c8;
                r0 = r4 + 1;
                r4 = (u32)(u16)(r4 + 1);
                if (cnd_32aea8) goto L_32ae54;
                if (r10 != 0) goto L_32aedc;
            }
            t58 = (u32)sub_2D8FB8(r9, 0x80, 0, r3, f0, f1);
            *G<u32>(r7 + 0x70) = 0x35;
            *G<u8>(r5 + 0x371) = 0;
            r1 = 0x35;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_32aedc:
            *G<u32>(r7 + 8) = 0x32b5e0;
            *G<u32>(r7 + 0xc) = r5;
            t59 = (u32)sub_317FC8(r9 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t61 = (u32)sub_2D97B8(r9 + 0x18, *G<u32>(r9 + 0x14), 0x29e2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t62 = *G<u8>(r9 + 0x11c);
            r0 = t62;
            r1 = 0;
            r10 = 0x29e2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            if (t62 == 0) goto L_32b278;
            goto L_32b268;
        L_32af28:
            *G<u8>(r5 + 0x373) = r10;
            t63 = *G<u32>(r5 + 0x36c);
            *G<u32>(fr + 4) = t63;
            r0 = t63;
            r10 = 0x530640;
            r11 = 0;
            r4 = 0;
        L_32af40:
            t65 = (u32)sub_2F7DC4(0, r4, 1);
            t66 = xr.r1;
            r0 = t65;
            r2 = 0;
            r1 = t66;
            r3 = 0;
            r14 = 0;
            if (t65 != 0) {
                t68 = (u32)sub_2F7DE4(0, r4, fr + 0x14, fr + 0x20);
                t69 = xr.r1;
                t70 = *G<u8>(fr + 0x14);
                r0 = t70;
                r3 = fr + 0x20;
                r2 = 0;
                r1 = t69;
                r14 = 0;
                if (t70 == 1) {
                    t71 = *G<u8>(fr + 0x20);
                    r0 = t71;
                    if (t71 == 4) {
                        *G<u8>(fr + 0x10) = 0;
                        t73 = (u32)sub_2AA408(*G<u32>(fr + 4), r4, fr + 0x10);
                        r0 = t73;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t73 != 0) {
                            t74 = *G<u8>(fr + 0x10);
                            r0 = t74;
                            r11 = ((t74 == 0) ? (r11 + 1) : r11);
                        }
                    }
                }
            }
            cnd_32afc0 = (u32)(u16)(r4 + 1) <= 0x2c8;
            r0 = r4 + 1;
            r4 = (u32)(u16)(r4 + 1);
            if (cnd_32afc0) goto L_32af40;
            if (r11 == 0) {
                t75 = (u32)sub_2D8FB8(r9, 0x80, 0, r3, f0, f1);
                *G<u32>(r7 + 0x70) = 0x35;
                *G<u8>(r5 + 0x373) = 0;
                r1 = 0x35;
                r0 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r7 + 8) = 0x32b5ec;
            *G<u32>(r7 + 0xc) = r5;
            t76 = (u32)sub_317FC8(r9 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t78 = (u32)sub_2D97B8(r9 + 0x18, *G<u32>(r9 + 0x14), 0x29e3, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t79 = *G<u8>(r9 + 0x11c);
            r0 = t79;
            r1 = 0;
            r10 = 0x29e3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            if (t79 == 0) goto L_32b278;
            goto L_32b268;
        L_32b040:
            t81 = (u32)sub_2F7DC4(0, 0x72, 1);
            *G<u32>(fr + 0) = 1;
            t83 = *G<u32>(r5 + 0x35c);
            t85 = (u32)sub_2D9914(t83, *G<u32>(0x51ec90), 0x32ae10, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0x20) = 0;
            t86 = (u32)sub_317FC8(t85 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t87 = *G<u32>(t85 + 0x14);
            t90 = vcallx(t87, 4, *G<u32>(*G<u32>(t87) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t97 = xr.s3;
            t96 = xr.s2;
            t95 = xr.s1;
            t94 = xr.s0;
            t91 = *G<u32>(fr + 0x20);
            t92 = *G<u32>(fr + 8);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 8) = t91;
            *G<u32>(fr + 4) = t92;
            t98 = (u32)sub_2D97B8(t85 + 0x18, *G<u32>(t85 + 0x14), 0x2988, t81, t94, t95, *G<u32>(fr + 0), *G<u32>(fr + 4), t96, t97, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t99 = *G<u8>(t85 + 0x11c);
            r0 = t99;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r11 = t81;
            r10 = 0;
            r4 = t85;
            if (t99 != 0) {
                t101 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
                *G<u8>(r4 + 0x11c) = 0;
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t102 = (u32)sub_2D8698(r4, 2);
            t104 = (u32)sub_2D9480(r4, 1);
            *G<u8>(r4 + 0x44) = 3;
            t105 = (u32)sub_2D95BC(r4, 0x13);
            *G<u8>(r5 + 0x372) = 1;
            r1 = 0;
            r0 = 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r11 <= (s32)0) {
                t106 = (u32)sub_2D8FB8(r9, 0x80, 0, r3, f0, f1);
                t107 = (u32)sub_2D8FB8(r4, 0x80, 0, 0, 0.0f, 0.0f);
                *G<u32>(r7 + 0x70) = 0x35;
                *G<u8>(r5 + 0x372) = 0;
                r1 = 0x35;
                r0 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r7 + 8) = 0x32aaa0;
            *G<u32>(r7 + 0xc) = r5;
            t108 = (u32)sub_317FC8(r9 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t110 = (u32)sub_2D97B8(r9 + 0x18, *G<u32>(r9 + 0x14), 0x29e4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t111 = *G<u8>(r9 + 0x11c);
            r0 = t111;
            r1 = 0;
            r10 = 0x29e4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            if (t111 == 0) goto L_32b278;
            goto L_32b268;
        L_32b19c:
            *G<u32>(r7 + 8) = 0x32b604;
            *G<u32>(r7 + 0xc) = r5;
            *G<u32>(r7 + 0x6c) = *G<u32>(0x5409ec);
            t113 = *G<u8>(r7 + 0x28);
            t114 = *G<u32>(r5 + 0x364);
            r0 = r7 + 0x28;
            r1 = t114;
            r2 = 0x80;
            r3 = t113;
            if (t113 < 8) {
                if (r1 != 0) {
                    *G<u32>((r0 + (r3 << 3)) + 4) = r2;
                    *G<u32>((r0 + ((u32)*G<u8>(r0) << 3)) + 8) = r1;
                    t116 = *G<u8>(r0);
                    *G<u8>(r0) = t116 + 1;
                    r12 = r0 + (r3 << 3);
                    r2 = t116 + 1;
                }
            }
            if (r1 != 0) {
                t117 = *G<u8>(r1 + 0x28);
                r2 = t117;
                r1 = r1 + 0x28;
                r0 = 0x40;
                if (t117 < 8) {
                    *G<u32>((r1 + (r2 << 3)) + 4) = r0;
                    *G<u32>((r1 + ((u32)*G<u8>(r1) << 3)) + 8) = r7;
                    t119 = *G<u8>(r1);
                    *G<u8>(r1) = t119 + 1;
                    r2 = r1 + (r2 << 3);
                    r0 = t119 + 1;
                }
            }
            t120 = (u32)sub_317FC8(r9 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t122 = (u32)sub_2D97B8(r9 + 0x18, *G<u32>(r9 + 0x14), 0x2986, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t123 = *G<u8>(r9 + 0x11c);
            r10 = 0x2986;
            r0 = t123;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            if (t123 == 0) goto L_32b278;
        L_32b268:
            t125 = (u32)sub_2D96CC(*G<u32>(r9 + 8), r9);
            *G<u8>(r9 + 0x11c) = r4;
            r0 = t125;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_32b278:
            t126 = (u32)sub_2D9480(r9, 1);
            *G<u8>(r9 + 0x44) = 3;
            t127 = (u32)sub_2D95BC(r9, 0x13);
            t128 = *G<u32>(r5 + 0x364);
            if (t128 == 0) { *G<u32>(r5 + 0x364) = r7; }
            r1 = 0;
            r0 = t128;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = r6 + 1;
        L_32b2a8:
            cnd_32b2a8 = (s32)(r8 + 1) < (s32)6;
            r8 = r8 + 1;
            if (cnd_32b2a8) goto L_32ab7c;
            *G<u32>(fr + 0x14) = 0x4c7618;
            r0 = 0x4c7618;
            r7 = ((r6 < 0xa) ? 0x51eca8 : r7);
            if (r6 < 0xa) {
            L_32b2c8:
                t129 = *G<u32>(r5 + 0x35c);
                t130 = *G<u32>(r7 + (r6 << 2));
                t132 = (u32)sub_2E9824(*G<u32>(t129 + 4), t130, 0, 0, f0, f1, 0, 0, f2, f3);
                t134 = xr.s2;
                t135 = xr.s3;
                *G<u8>(t132 + 0xb7) = *G<u8>(t132 + 0xb7) & 0xfe;
                t137 = *G<u32>(t129 + 4);
                t138 = *G<u8>(t137 + 0x1cf);
                *G<u8>(t137 + 0x1cf) = t138 | 4;
                cnd_32b2c8 = (r6 + 1) < 0xa;
                r4 = t129;
                r1 = t138 | 4;
                r0 = t137;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f2 = t134;
                f3 = t135;
                r6 = r6 + 1;
                if (cnd_32b2c8) goto L_32b2c8;
            }
            *G<u32>(fr + 0x18) = 0x21b08c00;
            *G<u32>(fr + 0x1c) = 0x32b5ac;
            *G<u32>(fr + 0x20) = 0;
            *G<u16>(fr + 0x24) = 0;
            *G<u8>(fr + 0x26) = 1;
            *G<u8>(fr + 0x28) = 0;
            *G<u8>(fr + 0x29) = 1;
            *G<u8>(fr + 0x27) = 6;
            t139 = (u32)sub_2E88E0(r5, fr + 0x18, 0, 0x21b08c00);
            *G<u32>(r5 + 0x360) = t139;
            t140 = *G<u32>(t139 + 8);
            r3 = 0;
            r1 = t140;
            r7 = 0;
            r4 = 0x32b5ac;
            r8 = 0;
            r0 = t139;
            r2 = 0;
            r14 = 0;
            if (t140 != 0) {
                t141 = *G<u16>(r1 + 4);
                *G<u16>(r1 + 4) = t141 & 0xfffffffe;
                r2 = t141 & 0xfffffffe;
            }
            t142 = *G<u32>(r0 + 0xc);
            r0 = t142;
            if (t142 != 0) {
                t143 = *G<u16>(r0 + 4);
                *G<u16>(r0 + 4) = t143 & 0xfffffffe;
                r1 = t143 & 0xfffffffe;
            }
            t144 = (u32)sub_320C24(0x178, 0, 0, r3);
            t145 = xr.r1;
            f16 = 120.0f;
            f17 = 280.0f;
            f18 = 0.0f;
            r1 = t145;
            r0 = t144;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = 0x4c92d8;
            r11 = 0x49ac3c;
            f25 = 0.20000000298023224f;
            r7 = ((t144 == 0) ? 0 : r7);
            if (t144 != 0) {
                t146 = *G<u32>(r5 + 0x35c);
                *G<float>(r0 + 4) = f25;
                *G<u8>(r0 + 8) = 2;
                *G<u32>(r0) = r11;
                *G<u32>(r0 + 0x10) = r10;
                *G<u32>(r0 + 0x14) = 0;
                t147 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 0xa);
                t148 = *G<u32>(fr + 0x14);
                *G<u32>(t147 + 0x118) = t148;
                *G<u32>(t147 + 0x120) = 0;
                *G<u32>(t147 + 0x124) = 0;
                *G<float>(t147 + 0x128) = f16;
                *G<float>(t147 + 0x12c) = f17;
                *G<float>(t147 + 0x130) = f18;
                *G<float>(t147 + 0x134) = f16;
                *G<float>(t147 + 0x138) = f17;
                *G<float>(t147 + 0x13c) = f18;
                *G<u8>(t147 + 0x140) = 1;
                r8 = t146;
                r1 = t148;
                r0 = t147 + 0x134;
                f19 = f16;
                f20 = f17;
                f21 = f18;
                f22 = f16;
                f23 = f17;
                f24 = f18;
                r4 = 0;
                r6 = 1;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                r7 = t147 - 0x34;
                r9 = 0x51eca8;
            L_32b418:
                t149 = *G<u32>(r9 + (r4 << 2));
                *G<u32>((r7 + (r4 << 4)) + 0x3c) = r8;
                t151 = (u32)sub_2E9824(*G<u32>(r8 + 4), t149, 0, 0, f0, f1, 0, 0, f2, f3);
                t152 = xr.r1;
                t153 = xr.s2;
                t154 = xr.s3;
                *G<u32>((r7 + (r4 << 4)) + 0x40) = t151;
                cnd_32b418 = (r4 + 1) < 0xa;
                r0 = t151;
                r1 = t152;
                r6 = (r7 + (r4 << 4)) + 0x34;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f2 = t153;
                f3 = t154;
                r4 = r4 + 1;
                if (cnd_32b418) goto L_32b418;
                *G<u32>(r7 + 0x154) = r8;
                t156 = (u32)sub_2E9824(*G<u32>(r8 + 4), 0x49ac28, 0, 0, f0, f1, 0, 0, f2, f3);
                t157 = xr.r1;
                t158 = xr.s2;
                t159 = xr.s3;
                *G<u32>(r7 + 0x158) = t156;
                r1 = t157;
                r0 = t156;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f2 = t158;
                f3 = t159;
            }
            t160 = (u32)sub_2E8678(r5, r7, 1, r3, f0, f1, 0, 0, f2, f3);
            t161 = (u32)sub_320C24(0x178, 0, 0, 0);
            t162 = xr.r1;
            r1 = t162;
            r2 = 0;
            r0 = t161;
            r3 = 0;
            r14 = 0;
            r7 = ((t161 == 0) ? 0 : r7);
            if (t161 != 0) {
                t163 = *G<u32>(r5 + 0x35c);
                *G<float>(r0 + 4) = f25;
                *G<u8>(r0 + 8) = 2;
                *G<u32>(r0) = r11;
                *G<u32>(r0 + 0x10) = r10;
                *G<u32>(r0 + 0x14) = 0;
                t164 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 0xa);
                t165 = *G<u32>(fr + 0x14);
                *G<u32>(t164 + 0x118) = t165;
                *G<u32>(t164 + 0x120) = 0;
                *G<u32>(t164 + 0x124) = 0;
                *G<float>(t164 + 0x128) = f16;
                *G<float>(t164 + 0x12c) = f17;
                *G<float>(t164 + 0x130) = f18;
                *G<float>(t164 + 0x134) = f16;
                *G<float>(t164 + 0x138) = f17;
                *G<float>(t164 + 0x13c) = f18;
                *G<u8>(t164 + 0x140) = 0;
                r8 = t163;
                r1 = t165;
                r0 = t164 + 0x134;
                f23 = f16;
                f22 = f17;
                f19 = f18;
                f21 = f17;
                f20 = f18;
                r4 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                r7 = t164 - 0x34;
                r9 = 0x51eca8;
            L_32b4f8:
                t166 = *G<u32>(r9 + (r4 << 2));
                *G<u32>((r7 + (r4 << 4)) + 0x3c) = r8;
                t168 = (u32)sub_2E9824(*G<u32>(r8 + 4), t166, 0, 0, f0, f1, 0, 0, f2, f3);
                t169 = xr.r1;
                t170 = xr.s2;
                t171 = xr.s3;
                *G<u32>((r7 + (r4 << 4)) + 0x40) = t168;
                cnd_32b4f8 = (r4 + 1) < 0xa;
                r0 = t168;
                r1 = t169;
                r6 = (r7 + (r4 << 4)) + 0x34;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f2 = t170;
                f3 = t171;
                r4 = r4 + 1;
                if (cnd_32b4f8) goto L_32b4f8;
                *G<u32>(r7 + 0x154) = r8;
                t173 = (u32)sub_2E9824(*G<u32>(r8 + 4), 0x49ac28, 0, 0, f0, f1, 0, 0, f2, f3);
                t174 = xr.r1;
                t175 = xr.s2;
                t176 = xr.s3;
                *G<u32>(r7 + 0x158) = t173;
                r1 = t174;
                r0 = t173;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f2 = t175;
                f3 = t176;
            }
            *G<u32>(r5 + 0x320) = r7;
            *G<u32>(r5 + 0x30c) = 0x32b5f8;
            *G<u32>(r5 + 0x310) = r5;
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t177 = *G<u32>(r5 + 0x36c);
            t179 = (u32)sub_304688(*G<u32>(0x540a10), 0x28, t177, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t180 = xr.r1;
            *G<u8>(r5 + 0x370) = 0;
            r0 = t179;
            r1 = t180;
            r4 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x32b5e0: machine-generated draft
GFUNC(0x32b5e0, u32, sub_32B5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 3;
    return r0;
}

// 0x32b5ec: machine-generated draft
GFUNC(0x32b5ec, u32, sub_32B5EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 4;
    return r0;
}

// 0x32b5f8: machine-generated draft
GFUNC(0x32b5f8, u32, sub_32B5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 6;
    return r0;
}

// 0x32b604: machine-generated draft
GFUNC(0x32b604, u32, sub_32B604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 7;
    return r0;
}

// 0x32b610: machine-generated draft
// not decompiled yet: sub_2AA288, sub_2AA408, sub_2BAB60, sub_2BABBC, sub_2D8598, sub_2F2464, sub_2F7DC4, sub_2F7DE4, sub_303084, sub_303094, sub_303DFC, sub_303E90, sub_304050, sub_309828, sub_30985C, sub_320DD4, sub_322234
GFUNC(0x32b610, u32, sub_32B610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t117{}, t118{}, t12{}, t120{}, t121{}, t122{}, t124{}, t125{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t42{}, t43{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t56{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{};
    float t135{}, t136{}, t137{}, t138{};
    bool cnd_32bb38{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    t2 = *G<u32>(*G<u32>(r1 + 0x36c));
    r5 = r1;
    r8 = 0;
    r6 = r0 & 0xffffff00;
    r0 = t2 << 2;
    r1 = 0x2ff;
    if (0x2ff != ((t2 << 2) >> 0x16)) {
        t4 = (u32)sub_2F2464(*G<u32>(0x530640), 0x83, r0 >> 0x16, fr + 0);
        t5 = *G<u8>(fr + 0);
        r11 = 0x530640;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
        r10 = t5;
        if (t5 != 0) {
            t6 = *G<u32>(r5 + 0x35c);
            t7 = *G<u32>(t6 + 8);
            r1 = t6;
            r0 = t7;
            if (t7 != 0) {
                t8 = *G<u16>(r0 + 4);
                *G<u16>(r0 + 4) = t8 | 1;
                r2 = t8 | 1;
            }
            t9 = *G<u32>(r1 + 0xc);
            r0 = t9;
            if (t9 != 0) {
                t10 = *G<u16>(r0 + 4);
                *G<u16>(r0 + 4) = t10 | 1;
                r1 = t10 | 1;
            }
            t11 = (u32)sub_309828(r5);
            t12 = *G<u32>(r5 + 0x360);
            *G<u32>(fr + 0) = 0x32b998;
            t13 = (u32)sub_2D8598(r5 + 0x228, r5, t12, 0x32b98c, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
            t14 = *G<u8>(r5 + 0x22c);
            t15 = *G<u32>(r5 + 0x364);
            r0 = r5 + 0x228;
            r1 = t15;
            r2 = t14;
            r3 = 0;
            r14 = 0;
            if (t14 != 1) goto L_32b700;
            goto L_32b6ec;
        }
    }
    t16 = *G<u32>(fr + 0x14);
    *G<u32>(t16) = (r6 & 0xffffff00) | r8;
    *G<u32>(t16 + 4) = r8;
    return (r6 & 0xffffff00) | r8;
L_32b6ec:
    *G<u32>(r0 + 0xa4) = r1;
    t17 = *G<u32>(r0);
    *G<u32>(r0) = (t17 & 0xfffffff9) | 1;
    r1 = (t17 & 0xfffffff9) | 1;
L_32b700:
    *G<u32>(r5 + 0x228) = *G<u32>(r5 + 0x228) | 8;
    t19 = *G<u32>(r5 + 0x360);
    t20 = *G<u32>(t19 + 8);
    r0 = t20;
    r1 = t19;
    if (t20 != 0) {
        t21 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t21 | 1;
        r2 = t21 | 1;
    }
    t22 = *G<u32>(r1 + 0xc);
    r0 = t22;
    if (t22 != 0) {
        t23 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t23 | 1;
        r1 = t23 | 1;
    }
    t24 = (u32)sub_2AA288(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t25 = *G<u8>(r5 + 0x370);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = ((t25 != 8) ? (r5 + 0x300) : r9);
    if (t25 == 8) goto L_32bc08;
L_32b758:
    t26 = *G<u8>(r5 + 0x370);
    r0 = t26;
    switch (t26) {
        case 0: goto L_32b788;
        case 1: goto L_32b804;
        case 2: goto L_32b818;
        case 3: goto L_32b8cc;
        case 4: goto L_32b9f4;
        case 5: goto L_32bc54;
        case 6: goto L_32b7d8;
        case 7: goto L_32b7cc;
    }
    goto L_32bbfc;
L_32b788:
    t27 = *G<u32>(r5 + 0x14);
    r0 = t27;
    if (t27 == 0) {
        t28 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t28 | 1;
        r0 = t28 | 1;
    }
    t30 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r0 = t30;
    if ((t30 + 1) != 0) goto L_32bc44;
    t32 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_32bbfc;
L_32b7cc:
    *G<u8>(r5 + 0x370) = 8;
    r0 = 8;
    goto L_32bc08;
L_32b7d8:
    t33 = (u32)sub_2AA288(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r5 + 0x370) = 0;
    t34 = *G<u32>(r5 + 0x14);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) goto L_32b758;
    t35 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t35 | 1;
    r0 = t35 | 1;
    goto L_32b758;
L_32b804:
    *G<u8>(r5 + 0x370) = 8;
    r0 = 8;
    r1 = 1;
    r2 = r6 & 0xffffff00;
    goto L_32bc74;
L_32b818:
    t36 = (((r10 != 2) && (r10 != 3)) ? (r10 == 4) : ((r10 == 2) || (r10 == 3)));
    if (t36 == 0) {
        t38 = (u32)sub_303094(*G<u32>(0x540a10), 9);
        if (t38 != 0) { t39 = (u32)sub_303084(0, t38, 0, r3, f0, f1, 0, 0, f2, f3); }
        t42 = (u32)sub_303E90(*G<u32>(0x540a10), 9);
        t43 = (u32)sub_303DFC(0, 0x29ec, 0, 0, 0.0f, 0.0f);
        t46 = vcallx(t43, 7, 0, 0, *G<u32>(*G<u32>(t43) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
        t138 = xr.s3;
        t137 = xr.s2;
        t136 = xr.s1;
        t135 = xr.s0;
        r7 = 0x540a10;
        r1 = 0;
        r4 = t43;
        r0 = t46;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        f0 = t135;
        f1 = t136;
        f2 = t137;
        f3 = t138;
        if (t46 == 0) goto L_32b898;
    }
    *G<u8>(r5 + 0x370) = 8;
    r1 = 8;
    r2 = r6 & 0xffffff00;
    r6 = (r6 & 0xffffff00) | 2;
    goto L_32bc08;
L_32b898:
    t48 = (u32)sub_304050(*G<u32>(r7), r4, 1, 0, f0, f1);
    t49 = *G<u32>(r4 + 8);
    t51 = (u32)sub_303E90(*G<u32>(r7), t49);
    t52 = (u32)sub_2AA288(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r5 + 0x370) = 0;
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_32b758;
L_32b8cc:
    t53 = *G<u8>(r9 + 0x71);
    r0 = t53;
    if (t53 != 0) {
        t55 = (u32)sub_303094(*G<u32>(0x540a10), 9);
        if (t55 != 0) { t56 = (u32)sub_303084(0, t55, 0, r3, f0, f1, 0, 0, f2, f3); }
        t59 = (u32)sub_303E90(*G<u32>(0x540a10), 9);
        t61 = (u32)sub_2BABBC(*G<u32>(r5 + 0x368), 1, 3);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t62 = *G<u32>(r5 + 0x368);
        t64 = (u32)sub_30985C(*G<u32>(0x540a10), 0x14, t62, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = t64;
        t65 = (u32)sub_2BAB60(t64, fr + 8, 0, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        t66 = *G<u32>(fr + 4);
        t68 = (u32)sub_304050(*G<u32>(0x540a10), t66, 1, 0, 0.0f, 0.0f);
        t69 = *G<u16>(fr + 8);
        r4 = 0x540a10;
        r1 = 0;
        r7 = 0;
        r0 = t69;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t69 == 0) goto L_32b9cc;
        *G<u8>(r5 + 0x370) = 8;
        r1 = 8;
        r3 = r6 & 0xffffff00;
        r8 = r0;
        r6 = (r6 & 0xffffff00) | 3;
        goto L_32bc08;
    }
    t70 = *G<u32>(r5 + 0x14);
    r0 = t70;
    if (t70 == 0) goto L_32bc88;
L_32b9c0:
    *G<u8>(r5 + 0x370) = 0;
    r0 = 0;
    goto L_32b758;
L_32b9cc:
    t71 = *G<u32>(r4);
    *G<u32>(fr + 0) = t71;
    t72 = (u32)sub_303094(t71, 9);
    if (t72 != 0) { t73 = *G<u32>(fr + 0); }
    if (t72 != 0) { t74 = (u32)sub_303084(0, t72, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t72 != 0) { t75 = xr.r1; }
    r0 = ((t72 != 0) ? t74 : ((t72 != 0) ? t73 : t72));
    r1 = ((t72 != 0) ? t75 : t72);
    r2 = 0;
    r14 = 0;
    goto L_32bbe4;
L_32b9f4:
    t76 = *G<u8>(r9 + 0x73);
    r0 = t76;
    if (t76 == 0) goto L_32baa8;
    t77 = *G<u32>(0x540a10);
    t78 = (u32)sub_303094(t77, 9);
    r4 = 0x540a10;
    r1 = 9;
    r7 = t77;
    r0 = t78;
    r2 = 0;
    r14 = 0;
    if (t78 != 0) {
        t79 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t80 = xr.r1;
        r1 = t80;
        r0 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t82 = (u32)sub_303E90(*G<u32>(0x540a10), 9);
    t83 = *G<u32>(r5 + 0x36c);
    t84 = *G<u32>(r5 + 0x368);
    *G<u32>(fr + 4) = t83;
    *G<u32>(t84 + 4) = 0;
    t85 = (u32)sub_322234(t84 + 8, 0x200);
    t86 = xr.r1;
    r0 = t85;
    r1 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t84;
    r4 = 0;
L_32ba60:
    t88 = (u32)sub_2F7DC4(0, r4, 1);
    t89 = xr.r1;
    r0 = t88;
    r2 = 0;
    r1 = t89;
    r3 = 0;
    r14 = 0;
    if (t88 == 0) goto L_32bb38;
    t91 = (u32)sub_2F7DE4(0, r4, fr + 0xc, fr + 0x10);
    t92 = xr.r1;
    t93 = *G<u8>(fr + 0xc);
    r0 = t93;
    r3 = fr + 0x10;
    r2 = 0;
    r1 = t92;
    r14 = 0;
    if (t93 == 1) goto L_32bab8;
    goto L_32bb38;
L_32baa8:
    t94 = *G<u32>(r5 + 0x14);
    r0 = t94;
    if (t94 != 0) goto L_32b9c0;
    goto L_32bc88;
L_32bab8:
    t95 = *G<u8>(fr + 0x10);
    r0 = t95;
    if (t95 == 4) {
        *G<u8>(fr + 0) = 0;
        t97 = (u32)sub_2AA408(*G<u32>(fr + 4), r4, fr + 0);
        r0 = t97;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t97 != 0) {
            t98 = *G<u8>(fr + 0);
            r0 = t98;
            if (t98 == 0) {
                *G<u16>((r7 + (*G<u32>(r7 + 4) << 2)) + 8) = r4;
                t101 = (u32)sub_2F7DC4(0, r4, 1);
                t103 = *G<u32>(r7 + 4);
                t104 = *G<u16>((r7 + (t103 << 2)) + 0xa);
                *G<u16>((r7 + (t103 << 2)) + 0xa) = t101 | (t104 & 0x8000);
                t105 = *G<u32>(r7 + 4);
                *G<u32>(r7 + 4) = t105 + 1;
                r0 = t105 + 1;
                r2 = t104 & 0x8000;
                r1 = r7 + (t103 << 2);
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_32bb38:
    cnd_32bb38 = (u32)(u16)(r4 + 1) <= 0x2c8;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_32bb38) goto L_32ba60;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t106 = *G<u32>(r5 + 0x368);
    t108 = (u32)sub_30985C(*G<u32>(0x540a10), 0x14, t106, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = t108;
    t109 = (u32)sub_2BAB60(t108, fr + 8, 0, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t110 = *G<u32>(fr + 4);
    t112 = (u32)sub_304050(*G<u32>(0x540a10), t110, 1, 0, 0.0f, 0.0f);
    t113 = *G<u16>(fr + 8);
    r7 = 0;
    r4 = 0x540a10;
    r2 = 0;
    r0 = t113;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    if (t113 != 0) {
        *G<u8>(r5 + 0x370) = 8;
        r1 = 8;
        r3 = r6 & 0xffffff00;
        r8 = r0;
        r6 = (r6 & 0xffffff00) | 4;
        goto L_32bc08;
    }
    t114 = *G<u32>(r4);
    *G<u32>(fr + 0) = t114;
    t115 = (u32)sub_303094(t114, 9);
    r0 = t115;
    r1 = 9;
    r2 = 0;
    r14 = 0;
    if (t115 != 0) {
        t117 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t118 = xr.r1;
        r1 = t118;
        r0 = t117;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_32bbe4:
    t120 = (u32)sub_303E90(*G<u32>(r4), 9);
    *G<u8>(r5 + 0x370) = r7;
    t121 = (u32)sub_2AA288(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t121;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_32bbfc:
    t122 = *G<u8>(r5 + 0x370);
    r0 = t122;
    if (t122 != 8) goto L_32b758;
L_32bc08:
    t124 = (u32)sub_303094(*G<u32>(0x540a10), 9);
    if (t124 != 0) { t125 = (u32)sub_303084(0, t124, 0, r3, f0, f1, 0, 0, f2, f3); }
    t127 = *G<u32>(0x540a10);
    t128 = (u32)sub_303094(t127, 0x28);
    if (t128 != 0) { t129 = (u32)sub_303084(0, t128, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t128 != 0) { t130 = xr.r1; }
    r5 = 0x540a10;
    r1 = ((t128 != 0) ? t130 : t128);
    r4 = t127;
    r0 = ((t128 != 0) ? t129 : ((t128 != 0) ? t127 : t128));
    r2 = 0;
    r14 = 0;
L_32bc44:
    t131 = *G<u32>(fr + 0x14);
    *G<u32>(t131) = r6;
    *G<u32>(t131 + 4) = r8;
    return t131;
L_32bc54:
    t132 = *G<u8>(r9 + 0x72);
    r0 = t132;
    if (t132 == 0) goto L_32bc7c;
    *G<u8>(r5 + 0x370) = 8;
    r0 = 8;
    r1 = 5;
    r2 = r6 & 0xffffff00;
    r8 = 0x72;
L_32bc74:
    r6 = r2 | r1;
    goto L_32bc08;
L_32bc7c:
    t133 = *G<u32>(r5 + 0x14);
    r0 = t133;
    if (t133 != 0) goto L_32b9c0;
L_32bc88:
    t134 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t134 | 1;
    r0 = t134 | 1;
    goto L_32b9c0;
}

// 0x32bc98: machine-generated draft
// not decompiled yet: sub_303E90, sub_304050, sub_30985C, sub_32B610
GFUNC(0x32bc98, u32, sub_32BC98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_30985C(*G<u32>(0x540a10), 0x25, r1, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t3 = (u32)sub_32B610(fr + 8, t2);
    t5 = (u32)sub_304050(*G<u32>(0x540a10), t2, 1, 0, 0.0f, 0.0f);
    t7 = (u32)sub_303E90(*G<u32>(0x540a10), 0x25);
    t8 = *G<u32>(fr + 8);
    t9 = *G<u32>(fr + 0xc);
    *G<u32>(r0) = t8;
    *G<u32>(r0 + 4) = t9;
    return t8;
}

// 0x32bd08: machine-generated draft
GFUNC(0x32bd08, u32, sub_32BD08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 2;
    return r0;
}

// 0x32bd14: machine-generated draft
GFUNC(0x32bd14, u32, sub_32BD14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 1;
    return r0;
}

// 0x32bd20: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24
GFUNC(0x32bd20, u32, sub_32BD20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4ccaf4;
    t2 = (u32)sub_320C24(0x208, 0, 0, 0);
    t3 = xr.r1;
    r5 = r2;
    r0 = t2;
    r1 = t3;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r2 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = 0x4c8b10;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x80);
        *G<u32>(t4 - 8) = 0x4caaa4;
        r1 = 0x4caaa4;
        r3 = 0;
        r2 = 0;
        r0 = t4 - 8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x368) = r0;
    *G<u8>(r4 + 0x371) = 0;
    *G<u8>(r4 + 0x372) = 0;
    *G<u8>(r4 + 0x373) = 0;
    *G<u32>(r4 + 0x36c) = r5;
    return r4;
}

// 0x32bd9c: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x32bd9c, u32, sub_32BD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t6{}, t7{};
    t1 = *G<u32>(r0 + 0x368);
    *G<u32>(r0) = 0x4ccaf4;
    r2 = 0x4ccaf4;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        t7 = xr.s1;
        t6 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        f1 = t7;
    }
    t5 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x32bde0: machine-generated draft
// not decompiled yet: sub_2E7D94
GFUNC(0x32bde0, u32, sub_32BDE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t2{}, t9{};
    float t12{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r1 + 0xa4);
    *G<u32>(r0 + 4) = t1;
    t2 = *G<u32>(t1 + 0x10);
    t3 = *G<float>(r0 + 8);
    t4 = *G<float>(t2 + 0x20);
    t5 = *G<float>(t2 + 0x24);
    t6 = *G<float>(t2 + 0x28);
    *G<float>(fr + 8) = t3;
    *G<float>(fr + 0xc) = *G<float>(r0 + 0xc);
    *G<float>(fr + 0x10) = *G<float>(r0 + 0x10);
    *G<float>(fr + 0x20) = t4;
    *G<float>(fr + 0x24) = t5;
    *G<float>(fr + 0x28) = t6;
    t9 = (u32)(s32)*G<s8>(r0 + 0x1a);
    t10 = (u32)(s32)*G<s8>(r0 + 0x19);
    t11 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0) = t10;
    *G<u32>(fr + 4) = t9;
    t12 = *G<float>(r0 + 0x14);
    t13 = *G<u32>(t11 + 0x30);
    t15 = (u32)sub_2E7D94(t13, fr + 0x20, fr + 8, *G<u8>(r0 + 0x18), t12, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t15;
}

// 0x32be54: machine-generated draft
GFUNC(0x32be54, u32, sub_32BE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x32be58: machine-generated draft
// not decompiled yet: sub_2E7D94
GFUNC(0x32be58, u32, sub_32BE58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t2{}, t9{};
    float t12{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r1 + 0x78);
    *G<u32>(r0 + 4) = t1;
    t2 = *G<u32>(t1 + 0x10);
    t3 = *G<float>(r0 + 8);
    t4 = *G<float>(t2 + 0x20);
    t5 = *G<float>(t2 + 0x24);
    t6 = *G<float>(t2 + 0x28);
    *G<float>(fr + 8) = t3;
    *G<float>(fr + 0xc) = *G<float>(r0 + 0xc);
    *G<float>(fr + 0x10) = *G<float>(r0 + 0x10);
    *G<float>(fr + 0x20) = t4;
    *G<float>(fr + 0x24) = t5;
    *G<float>(fr + 0x28) = t6;
    t9 = (u32)(s32)*G<s8>(r0 + 0x1a);
    t10 = (u32)(s32)*G<s8>(r0 + 0x19);
    t11 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0) = t10;
    *G<u32>(fr + 4) = t9;
    t12 = *G<float>(r0 + 0x14);
    t13 = *G<u32>(t11 + 0x30);
    t15 = (u32)sub_2E7D94(t13, fr + 0x20, fr + 8, *G<u8>(r0 + 0x18), t12, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t15;
}

// 0x32becc: machine-generated draft
GFUNC(0x32becc, u32, sub_32BECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x32bed0: machine-generated draft
// not decompiled yet: sub_2E7D94
GFUNC(0x32bed0, u32, sub_32BED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t2{}, t9{};
    float t12{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r1 + 0xcc);
    *G<u32>(r0 + 4) = t1;
    t2 = *G<u32>(t1 + 0x10);
    t3 = *G<float>(r0 + 8);
    t4 = *G<float>(t2 + 0x20);
    t5 = *G<float>(t2 + 0x24);
    t6 = *G<float>(t2 + 0x28);
    *G<float>(fr + 8) = t3;
    *G<float>(fr + 0xc) = *G<float>(r0 + 0xc);
    *G<float>(fr + 0x10) = *G<float>(r0 + 0x10);
    *G<float>(fr + 0x20) = t4;
    *G<float>(fr + 0x24) = t5;
    *G<float>(fr + 0x28) = t6;
    t9 = (u32)(s32)*G<s8>(r0 + 0x1a);
    t10 = (u32)(s32)*G<s8>(r0 + 0x19);
    t11 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0) = t10;
    *G<u32>(fr + 4) = t9;
    t12 = *G<float>(r0 + 0x14);
    t13 = *G<u32>(t11 + 0x30);
    t15 = (u32)sub_2E7D94(t13, fr + 0x20, fr + 8, *G<u8>(r0 + 0x18), t12, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t15;
}

// 0x32bf44: machine-generated draft
GFUNC(0x32bf44, u32, sub_32BF44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x32bf48: machine-generated draft
GFUNC(0x32bf48, u32, sub_32BF48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x32bf4c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x32bf4c, u32, sub_32BF4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x32bf6c: machine-generated draft
// not decompiled yet: sub_2A9D94, sub_2A9F14, sub_2A9F60, sub_2A9F70, sub_2A9F8C, sub_2A9F9C, sub_2AA8EC, sub_2BFFC8, sub_2BFFE4, sub_2C0230, sub_2C135C, sub_2D0C58, sub_2D8598, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_304730, sub_307DD8, sub_317A5C, sub_317FC8, sub_320C24, sub_32CF6C
GFUNC(0x32bf6c, u32, sub_32BF6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t104{}, t105{}, t107{}, t109{}, t11{}, t110{}, t113{}, t114{}, t115{}, t12{}, t121{}, t122{}, t124{}, t125{}, t126{}, t129{}, t13{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t139{}, t14{}, t141{}, t143{}, t145{}, t146{}, t149{}, t151{}, t152{}, t155{}, t16{}, t161{}, t162{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t172{}, t174{}, t175{}, t178{}, t18{}, t184{}, t185{}, t187{}, t188{}, t189{}, t19{}, t191{}, t192{}, t193{}, t195{}, t197{}, t198{}, t2{}, t20{}, t201{}, t207{}, t208{}, t21{}, t210{}, t211{}, t212{}, t214{}, t215{}, t216{}, t217{}, t219{}, t22{}, t220{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t23{}, t231{}, t233{}, t239{}, t24{}, t240{}, t241{}, t243{}, t247{}, t248{}, t25{}, t252{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t26{}, t260{}, t261{}, t263{}, t264{}, t266{}, t267{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t28{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t65{}, t67{}, t7{}, t74{}, t75{}, t77{}, t78{}, t80{}, t81{}, t83{}, t84{}, t85{}, t87{}, t88{}, t9{}, t90{}, t92{}, t93{}, t96{}, t97{}, t98{};
    float t100{}, t101{}, t102{}, t103{}, t117{}, t118{}, t119{}, t120{}, t157{}, t158{}, t159{}, t160{}, t180{}, t181{}, t182{}, t183{}, t194{}, t203{}, t204{}, t205{}, t206{}, t246{}, t69{}, t70{};
    bool cnd_32c124{}, cnd_32c584{}, cnd_32c5c8{}, cnd_32c878{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_32CF6C(r0, 0, 0, r3);
    t2 = *G<u32>(r0 + 0x3ac);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 1;
    r9 = 0;
    r0 = t2;
    if (t2 == 0) {
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0) = 2;
        *G<u32>(fr + 4) = r9;
        t4 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xc7bcac00, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r6 + 0x3ac) = t4;
        t7 = vcallx(t4, 3, 1, *G<u32>(*G<u32>(t4) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<float>(fr + 0x20) = 0.0f;
        *G<float>(fr + 0x24) = 1000.0f;
        *G<float>(fr + 0x28) = 0.0f;
        t9 = (u32)sub_307DD8(*G<u32>(r6 + 0x3ac), fr + 0x20);
        t10 = xr.r1;
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r1 = t10;
        r14 = 0;
    }
    t11 = *G<u32>(r6 + 0x3a8);
    t12 = *G<u32>(r6 + 0x370);
    t13 = *G<u32>(t11 + (t12 << 2));
    r0 = t13;
    r4 = t12;
    if ((t13 + 1) != 0) {
        t14 = (u32)sub_2A9F9C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_2AA8EC(*G<u32>(0x530640), 2, r4 & 0xff, t14);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0xc) = 0x95c8f000;
    *G<u32>(fr + 0x10) = 0x32c3a0;
    *G<u32>(fr + 0x14) = 0x4800;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    *G<u8>(fr + 0x1b) = 6;
    t17 = (u32)sub_2E88E0(r6, fr + 0xc, 0, r3);
    *G<u32>(r6 + 0x35c) = t17;
    t18 = *G<u32>(t17 + 8);
    r7 = 0x95c8f000;
    r1 = t18;
    r8 = 0x32c3a0;
    r10 = 0x4800;
    r4 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t19 & 0xfffffffe;
        r2 = t19 & 0xfffffffe;
    }
    t20 = *G<u32>(r0 + 0xc);
    r0 = t20;
    if (t20 != 0) {
        t21 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t21 & 0xfffffffe;
        r1 = t21 & 0xfffffffe;
    }
    t22 = *G<u32>(0x499ee8);
    t23 = *G<u32>(0x499eec);
    t24 = *G<u32>(0x499ef0);
    *G<u32>(fr + 0x30) = t22;
    *G<u32>(fr + 0x34) = t23;
    *G<u32>(fr + 0x38) = t24;
    t25 = *G<u32>(0x499efc);
    t26 = *G<u32>(0x499ef4);
    t27 = *G<u32>(0x499ef8);
    *G<u32>(fr + 0x44) = t25;
    *G<u32>(fr + 0x3c) = t26;
    *G<u32>(fr + 0x40) = t27;
    r0 = fr + 0x3c;
    r4 = 0;
    r10 = fr + 0x30;
    r11 = fr + 0x3c;
    r1 = t26;
    r2 = t27;
    r3 = t24;
L_32c0bc:
    *G<u32>(fr + 0) = 1;
    t28 = *G<u32>(r6 + 0x35c);
    t30 = (u32)sub_2D9914(t28, *G<u32>(r11 + (r4 << 2)), 0x499f14, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t31 = *G<u32>(r10 + (r4 << 2));
    t32 = (u32)sub_317FC8(t30 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t34 = (u32)sub_2D97B8(t30 + 0x18, *G<u32>(t30 + 0x14), t31, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t35 = *G<u8>(t30 + 0x11c);
    r7 = 1;
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t30;
    r8 = t31;
    if (t35 != 0) {
        t37 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r9;
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r5 + 0x44) = 3;
    t38 = (u32)sub_2D9480(r5, 1);
    t39 = (u32)sub_2D95BC(r5, 0x13);
    t40 = (u32)sub_2D8698(r5, 1);
    t41 = xr.r1;
    cnd_32c124 = (s32)(r4 + 1) < (s32)3;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_32c124) goto L_32c0bc;
    t42 = (u32)sub_2A9F8C();
    *G<u32>(fr + 0x58) = t42 + 1;
    t43 = *G<u32>(r6 + 0x3a8);
    *G<u32>(fr + 0x3c) = (((t42 + 1) < 3) ? 0 : (((t42 + 1) >= 3) ? 1 : r1));
    t44 = *G<u32>(t43 + 0x5c);
    *G<u32>(fr + 0x38) = ((t44 >= 3) ? 3 : t44);
    *G<u32>(fr + 0x54) = *G<u32>(0x32c3b8);
    t46 = (u32)sub_2C0230();
    t47 = (u32)sub_2A9F70();
    *G<u32>(fr + 0x5c) = t47;
    t48 = (u32)sub_2BFFE4();
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(r6 + 0x364) = 0;
    t49 = *G<u32>(fr + 0x38);
    r0 = t49;
    r14 = 0;
    r1 = 0x32c3b8;
    f16 = 6.0f;
    r8 = 0;
    f17 = ((t49 > 0) ? 0.009999999776482582f : f17);
    if (t49 > 0) {
    L_32c1d8:
        t51 = *G<u32>(*G<u32>(r6 + 0x3a8) + (r8 << 2));
        t52 = *G<u32>(fr + 0x5c);
        *G<u32>((r6 + (r8 << 2)) + 0x378) = t52 + ((t51 + (t51 << 3)) << 5);
        t53 = *G<u32>((t52 + ((t51 + (t51 << 3)) << 5)) + 8);
        *G<u32>(fr + 0x64) = ((t53 >= 0x98967f) ? 0x98967f : t53);
        t54 = (u32)sub_2A9F9C(t51, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t57 = (u32)sub_2A9F60(*G<u32>((r6 + (*G<u32>(r6 + 0x370) << 2)) + 0x378));
        t58 = (u32)sub_320C24(0x7c, 0, 0, 0);
        t59 = xr.r1;
        r0 = t58;
        r9 = r6 + (r8 << 2);
        r7 = 0x98967f;
        r10 = 0;
        r2 = 0;
        r1 = t59;
        r3 = 0;
        r14 = 0;
        r4 = ((t58 == 0) ? 0 : r4);
        if (t58 != 0) {
            t60 = (u32)sub_2E970C(r0);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t60;
            r4 = t60;
            if (t60 != 0) {
                t61 = *G<u32>(r6 + 0x224);
                if (t61 == 0) { *G<u32>(r4) = r10; }
                r0 = t61;
                if (t61 != 0) {
                    if (r0 == r4) goto L_32c29c;
                    t62 = *G<u32>(r0);
                    r1 = t62;
                    if (t62 != 0) {
                    L_32c270:
                        if (r1 == r4) goto L_32c29c;
                        t63 = *G<u32>(r1);
                        r0 = r1;
                        r1 = t63;
                        if (t63 != 0) goto L_32c270;
                    }
                    *G<u32>(r4) = r10;
                    if (r0 != 0) { *G<u32>(r0) = r4; }
                    if (r0 != 0) goto L_32c29c;
                }
                *G<u32>(r6 + 0x224) = r4;
            }
        }
    L_32c29c:
        *G<u32>(r4 + 0x78) = r8;
        *G<u32>(r4 + 8) = 0x32d1ac;
        *G<u32>(r4 + 0xc) = r6;
        *G<u32>(r4 + 4) = *G<u32>(r4 + 4) | 1;
        t65 = *G<u32>(r6 + 0x35c);
        *G<u32>(r4 + 0x20) = t65;
        t67 = (u32)sub_2E9824(*G<u32>(t65 + 4), fr + 0x54, 0, 0, f0, f1, 0, 0, f2, f3);
        t69 = xr.s2;
        t70 = xr.s3;
        *G<u32>(r4 + 0x24) = t67;
        *G<u32>(r4 + 4) = *G<u32>(r4 + 4) | 2;
        *G<u8>(fr + 0x56) = *G<u8>(fr + 0x56) + 1;
        if (*G<u32>(r6 + 0x364) == 0) { *G<u32>(r6 + 0x364) = r4; }
        *G<u32>(fr + 0x24) = r4;
        t74 = *G<u32>(0x32c3cc);
        t75 = *G<u32>(0x32c3d0);
        *G<u32>(fr + 0x28) = t74;
        *G<u32>(fr + 0x2c) = t75;
        *G<u8>(fr + 0x2a) = *G<u8>(fr + 0x2a) + r8;
        t77 = (u32)sub_2BFFC8();
        t78 = (u32)sub_2C135C();
        t80 = *G<u32>(*G<u32>(r9 + 0x378) + 0x10);
        t81 = ((((t78 >= r7) ? r7 : t78) >= r7) ? r7 : ((t78 >= r7) ? r7 : t78)) + ((((t80 >= r7) ? r7 : t80) >= r7) ? r7 : ((t80 >= r7) ? r7 : t80));
        r0 = 1;
        r1 = f2u(((float)t81 * f17));
        r5 = r4;
        r2 = ((((t80 >= r7) ? r7 : t80) >= r7) ? r7 : ((t80 >= r7) ? r7 : t80));
        r3 = 0;
        r14 = 0;
        f0 = (float)t81 * f17;
        f2 = t69;
        f3 = t70;
        if ((s32)f2u(((float)t81 * f17)) >= (s32)0x3f800000) {
            r0 = ((ftou(f0) >= r7) ? r7 : ftou(f0));
            f0 = u2f(ftou(f0));
        }
        r4 = 0;
        goto L_32c3d4;
    L_32c3d4:
        *G<u32>(fr + 0x6c) = r0;
    L_32c3d8:
        *G<u32>(fr + 0) = 1;
        t83 = (u32)sub_2D9914(*G<u32>(r6 + 0x35c), fr + 0x28, 0x32c7c0, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t83;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = t83;
        if (r4 != 0) {
            if (r4 == 1) goto L_32c478;
            if (r4 != 2) goto L_32c584;
            goto L_32c4e8;
        }
        t84 = *G<u32>(r9 + 0x378);
        t85 = (u32)sub_317FC8(r5 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x40) = 0;
        *G<u32>(fr + 0x44) = 0;
        *G<u32>(fr + 0x48) = 0;
        *G<u32>(fr + 0x4c) = 0;
        t87 = (u32)sub_2D0C58(r5 + 0x18, *G<u32>(r5 + 0x14), t84 + 0x24, fr + 0x40, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t88 = *G<u8>(r5 + 0x11c);
        r0 = t88;
        r7 = r5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = 0;
        if (t88 == 0) goto L_32c584;
        t90 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r5);
        *G<u8>(r7 + 0x11c) = r10;
        r0 = t90;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_32c584;
    L_32c478:
        *G<u32>(fr + 0x44) = *G<u32>(fr + 0x64);
        *G<u32>(fr + 0x48) = 0x10;
        t92 = (u32)sub_317FC8(r5 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t93 = *G<u32>(r5 + 0x14);
        t96 = vcallx(t93, 4, *G<u32>(*G<u32>(t93) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        t103 = xr.s3;
        t102 = xr.s2;
        t101 = xr.s1;
        t100 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t97 = *G<u32>(r5 + 0x14);
        t98 = *G<u32>(fr + 0x48);
        t104 = (u32)sub_2D97B8(r5 + 0x18, t97, t98, *G<u32>(fr + 0x44), t100, t101, *G<u32>(fr + 0), *G<u32>(fr + 4), t102, t103, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t105 = *G<u8>(r5 + 0x11c);
        r0 = t105;
        r7 = 0;
        r10 = 0;
        r11 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t105 == 0) goto L_32c584;
        t107 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_32c584;
    L_32c4e8:
        *G<u32>(fr + 0x44) = *G<u32>(fr + 0x6c);
        *G<u32>(fr + 0x4c) = 0xf;
        t109 = (u32)sub_317FC8(r5 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t110 = *G<u32>(r5 + 0x14);
        t113 = vcallx(t110, 4, *G<u32>(*G<u32>(t110) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        t120 = xr.s3;
        t119 = xr.s2;
        t118 = xr.s1;
        t117 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t114 = *G<u32>(r5 + 0x14);
        t115 = *G<u32>(fr + 0x4c);
        t121 = (u32)sub_2D97B8(r5 + 0x18, t114, t115, *G<u32>(fr + 0x44), t117, t118, *G<u32>(fr + 0), *G<u32>(fr + 4), t119, t120, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t122 = *G<u8>(r5 + 0x11c);
        r0 = t122;
        r7 = 0;
        r10 = 0;
        r11 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t122 != 0) {
            t124 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
            *G<u8>(r5 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t125 = *G<u32>(fr + 0x3c);
        r0 = t125;
        if (t125 != 0) {
            t126 = (u32)sub_2E9750(fr + 0, r5);
            *G<float>(fr + 4) = *G<float>(fr + 4) - f16;
            t129 = (u32)sub_317A5C(r5, fr + 0);
            t130 = xr.r1;
            r1 = t130;
            r0 = t129;
            r2 = 0;
            r14 = 0;
        }
    L_32c584:
        *G<u8>(r5 + 0x44) = 3;
        t131 = (u32)sub_2D9480(r5, 1);
        t132 = (u32)sub_2D8698(r5, 1);
        t134 = (u32)sub_2D95BC(r5, 0x13);
        t135 = *G<u8>(fr + 0x2e);
        *G<u8>(fr + 0x2e) = t135 + 1;
        cnd_32c584 = (s32)(r4 + 1) < (s32)3;
        r0 = t135 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_32c584) goto L_32c3d8;
        t136 = *G<u32>(fr + 0x38);
        cnd_32c5c8 = (r8 + 1) < t136;
        r0 = t136;
        r8 = r8 + 1;
        if (cnd_32c5c8) goto L_32c1d8;
    }
    t137 = *G<u32>(fr + 0x3c);
    r0 = t137;
    if (t137 != 0) {
        t139 = (u32)sub_2A9F14(*G<u32>(fr + 0x58));
        *G<u32>(fr + 0) = 1;
        t141 = (u32)sub_2D9914(*G<u32>(r6 + 0x35c), 0x32c7c4, 0x32c7c0, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(fr + 0) = 1;
        t143 = (u32)sub_2D9914(*G<u32>(r6 + 0x35c), 0x32c7cc, 0x32c7c0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 1;
        t145 = (u32)sub_2D9914(*G<u32>(r6 + 0x35c), 0x32c7d4, 0x32c7c0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        t146 = (u32)sub_2E9750(fr + 0x3c, t141);
        *G<float>(fr + 0x40) = *G<float>(fr + 0x40) + f16;
        t149 = (u32)sub_317A5C(t141, fr + 0x3c);
        t151 = (u32)sub_317FC8(t141 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t152 = *G<u32>(t141 + 0x14);
        t155 = vcallx(t152, 4, *G<u32>(*G<u32>(t152) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        t160 = xr.s3;
        t159 = xr.s2;
        t158 = xr.s1;
        t157 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t161 = (u32)sub_2D97B8(t141 + 0x18, *G<u32>(t141 + 0x14), 0x2988, t139, t157, t158, *G<u32>(fr + 0), *G<u32>(fr + 4), t159, t160, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t162 = *G<u8>(t141 + 0x11c);
        r0 = t162;
        r14 = 0;
        r7 = t145;
        r8 = t139;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r4 = t141;
        r5 = t143;
        r9 = 0;
        r10 = 0;
        r11 = 0;
        if (t162 != 0) {
            t164 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
            *G<u8>(r4 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x44) = 3;
        t165 = (u32)sub_2D9480(r4, 1);
        t166 = (u32)sub_2D8698(r4, 1);
        t168 = (u32)sub_2D95BC(r4, 0x15);
        t169 = (u32)sub_2E9750(fr + 0x3c, r5);
        *G<float>(fr + 0x40) = *G<float>(fr + 0x40) + f16;
        t172 = (u32)sub_317A5C(r5, fr + 0x3c);
        t174 = (u32)sub_317FC8(r5 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t175 = *G<u32>(r5 + 0x14);
        t178 = vcallx(t175, 4, *G<u32>(*G<u32>(t175) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        t183 = xr.s3;
        t182 = xr.s2;
        t181 = xr.s1;
        t180 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t184 = (u32)sub_2D97B8(r5 + 0x18, *G<u32>(r5 + 0x14), 0x2988, r8, t180, t181, *G<u32>(fr + 0), *G<u32>(fr + 4), t182, t183, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t185 = *G<u8>(r5 + 0x11c);
        r0 = t185;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        r11 = 0x2988;
        r9 = 0;
        r10 = 0;
        if (t185 != 0) {
            t187 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
            *G<u8>(r5 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r5 + 0x44) = 3;
        t188 = (u32)sub_2D9480(r5, 1);
        t189 = (u32)sub_2D8698(r5, 1);
        t191 = (u32)sub_2D95BC(r5, 0x15);
        t192 = (u32)sub_2E9750(fr + 0x38, r7);
        t193 = xr.r1;
        t194 = *G<float>(fr + 0x3c);
        *G<float>(fr + 0x3c) = t194 + f16;
        r0 = t192;
        r1 = t193;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t194 + f16;
        goto L_32c7e0;
    L_32c7e0:
        t195 = (u32)sub_317A5C(r7, fr + 0x38);
        t197 = (u32)sub_317FC8(r7 + 0x18, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t198 = *G<u32>(r7 + 0x14);
        t201 = vcallx(t198, 4, *G<u32>(*G<u32>(t198) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        t206 = xr.s3;
        t205 = xr.s2;
        t204 = xr.s1;
        t203 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t207 = (u32)sub_2D97B8(r7 + 0x18, *G<u32>(r7 + 0x14), r11, r8, t203, t204, *G<u32>(fr + 0), *G<u32>(fr + 4), t205, t206, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t208 = *G<u8>(r7 + 0x11c);
        r1 = 0;
        r0 = t208;
        r2 = 0;
        r14 = 0;
        r4 = 0;
        r9 = r8;
        r5 = 0;
        r3 = 0;
        r8 = 0;
        if (t208 != 0) {
            t210 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r7);
            *G<u8>(r7 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r7 + 0x44) = 3;
        t211 = (u32)sub_2D9480(r7, 1);
        t212 = (u32)sub_2D8698(r7, 1);
        t214 = (u32)sub_2D95BC(r7, 0x15);
        r0 = t214;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t215 = *G<u32>(r6 + 0x364);
    if (t215 != 0) { t216 = *G<u32>(fr + 0x24); }
    cnd_32c878 = (t215 == 0) || (t215 == ((t215 != 0) ? t216 : r0));
    r2 = t215;
    r0 = ((t215 != 0) ? t216 : r0);
    if (!(cnd_32c878)) {
        t217 = *G<u8>(r2 + 0x28);
        r12 = t217;
        r1 = r0;
        r3 = 0x40;
        r0 = r2 + 0x28;
        if (t217 < 8) {
            if (r1 != 0) {
                *G<u32>((r0 + (r12 << 3)) + 4) = r3;
                *G<u32>((r0 + ((u32)*G<u8>(r0) << 3)) + 8) = r1;
                t219 = *G<u8>(r0);
                *G<u8>(r0) = t219 + 1;
                r4 = r0 + (r12 << 3);
                r3 = t219 + 1;
            }
        }
        if (r1 != 0) {
            t220 = *G<u8>(r1 + 0x28);
            r3 = t220;
            r1 = r1 + 0x28;
            r0 = 0x80;
            if (t220 < 8) {
                *G<u32>((r1 + (r3 << 3)) + 4) = r0;
                *G<u32>((r1 + ((u32)*G<u8>(r1) << 3)) + 8) = r2;
                t222 = *G<u8>(r1);
                *G<u8>(r1) = t222 + 1;
                r3 = r1 + (r3 << 3);
                r0 = t222 + 1;
            }
        }
    }
    t223 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t224 = xr.r1;
    r0 = t223;
    r1 = t224;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t223 == 0) ? 0 : r4);
    if (t223 != 0) {
        t225 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t225;
        r4 = t225;
        if (t225 != 0) {
            t226 = *G<u32>(r6 + 0x224);
            if (t226 == 0) { *G<u32>(r4) = ((t226 == 0) ? 0 : r0); }
            r1 = t226;
            r0 = ((t226 == 0) ? 0 : r0);
            if (t226 != 0) {
                if (r1 == r4) goto L_32c980;
                t227 = *G<u32>(r1);
                r0 = t227;
                if (t227 != 0) {
                L_32c950:
                    if (r0 == r4) goto L_32c980;
                    t228 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t228;
                    if (t228 != 0) goto L_32c950;
                }
                *G<u32>(r4) = 0;
                if (r1 != 0) { *G<u32>(r1) = r4; }
                r0 = 0;
                if (r1 != 0) goto L_32c980;
            }
            *G<u32>(r6 + 0x224) = r4;
        }
    }
L_32c980:
    *G<u32>(r4 + 8) = 0x32d1a0;
    *G<u32>(r4 + 0xc) = r6;
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) | 2;
    *G<u32>(r4 + 0x6c) = *G<u32>(0x5409ec);
    t231 = *G<u32>(r6 + 0x35c);
    *G<u32>(r4 + 0x20) = t231;
    t233 = (u32)sub_2E9824(*G<u32>(t231 + 4), 0x32cbc4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x24) = t233;
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) | 2;
    *G<u32>(r4 + 0x78) = 0xffffffff;
    t239 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t240 = xr.r1;
    r0 = t239;
    r1 = t240;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r4;
    if (t239 != 0) {
        t241 = *G<u32>(r6 + 0x35c);
        *G<u32>(r0) = 0x4cc7cc;
        *G<u32>(r0 + 8) = 0x4c92d8;
        *G<u32>(r0 + 0xc) = 0;
        *G<u8>(r0 + 0x2c) = 0;
        *G<u32>(r0 + 0x38) = t241;
        *G<u32>(r0 + 0x3c) = 0;
        *G<u32>(r0 + 0x30) = 0x4c7618;
        t243 = (u32)sub_2E9824(*G<u32>(t241 + 4), 0x32cbc4, 0, 0, f0, f1, 0, 0, f2, f3);
        t246 = xr.s3;
        *G<u32>(r0 + 0x3c) = t243;
        t247 = (u32)sub_2E9750(fr + 0x20, r0 + 0x30);
        t248 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x20);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x24);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x28);
        r3 = 0;
        r1 = t248;
        r4 = r0;
        r2 = 0;
        r14 = 0;
        f3 = t246;
        r5 = r0 + 0x40;
    }
    *G<u32>(r7 + 0x74) = r0;
    *G<u32>(r7 + 0x70) = 0x36;
    *G<u32>(fr + 0x20) = 0x21b08c00;
    *G<u32>(fr + 0x24) = 0x32cbdc;
    *G<u32>(fr + 0x28) = 0;
    *G<u16>(fr + 0x2c) = 0;
    *G<u8>(fr + 0x2e) = 1;
    *G<u8>(fr + 0x30) = 0;
    *G<u8>(fr + 0x2f) = 6;
    *G<u8>(fr + 0x31) = 1;
    t252 = (u32)sub_2E88E0(r6, fr + 0x20, 0, fr + 0x20);
    *G<u32>(r6 + 0x360) = t252;
    t253 = *G<u32>(t252 + 8);
    r1 = t253;
    r0 = t252;
    r3 = 0;
    r8 = 0;
    r2 = 0;
    r7 = 0;
    r4 = 6;
    r14 = 0;
    if (t253 != 0) {
        t254 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t254 & 0xfffffffe;
        r2 = t254 & 0xfffffffe;
    }
    t255 = *G<u32>(r0 + 0xc);
    r0 = t255;
    if (t255 != 0) {
        t256 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t256 & 0xfffffffe;
        r1 = t256 & 0xfffffffe;
    }
    t257 = *G<u32>(r6 + 0x360);
    *G<u32>(fr + 0) = 0x32cbf4;
    t258 = (u32)sub_2D8598(r6 + 0x228, r6, t257, 0x32cbe8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r6 + 0x30c) = 0x32cca0;
    *G<u32>(r6 + 0x310) = r6;
    t260 = (u32)sub_320C24(0x6c, 0, 0, 0);
    t261 = xr.r1;
    r2 = 0;
    r0 = t260;
    r3 = 0;
    r1 = t261;
    r14 = 0;
    f16 = 0.4000000059604645f;
    if (t260 != 0) {
        t263 = (u32)sub_2A9D94(r0, 1, *G<u32>(r6 + 0x35c), 2, f16, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t263;
        r14 = 0;
    }
    t264 = (u32)sub_2E8678(r6, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t266 = (u32)sub_320C24(0x6c, 0, 0, 0);
    t267 = xr.r1;
    r1 = t267;
    r2 = 0;
    r0 = t266;
    r3 = 0;
    r14 = 0;
    if (t266 != 0) {
        t269 = (u32)sub_2A9D94(r0, 0, *G<u32>(r6 + 0x35c), 1, f16, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t269;
        r14 = 0;
    }
    *G<u32>(r6 + 0x320) = r0;
    t270 = *G<u32>(r6 + 0x35c);
    t271 = *G<u32>(t270 + 8);
    r1 = t270;
    r0 = t271;
    if (t271 != 0) {
        t272 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t272 | 1;
        r2 = t272 | 1;
    }
    t273 = *G<u32>(r1 + 0xc);
    r0 = t273;
    if (t273 != 0) {
        t274 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t274 | 1;
        r1 = t274 | 1;
    }
    *G<u8>(r6 + 0x374) = 0;
    return 0;
}

// 0x32cc08: machine-generated draft
// not decompiled yet: sub_2A9B98, sub_2AC7C4, sub_31EC7C, sub_3204C0
GFUNC(0x32cc08, u32, sub_32CC08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t16{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2AC7C4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(r0 + 0x3b8);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t3;
    t4 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_3204C0(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t4 >> 0x1f) != 0) { t6 = xr.r1; }
    *G<u32>(r0 + 0x3b4) = *G<u32>(r0 + 0x3b4) + 1;
    t8 = *G<u32>(r0 + 0x3b0);
    r4 = r0;
    r1 = (((t4 >> 0x1f) != 0) ? t6 : (t4 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t8;
    if (t8 == 0x1e) {
        t9 = *G<u32>(r4 + 0x370);
        if ((s32)t9 >= (s32)0) { t10 = (u32)sub_2A9B98((((s32)t9 >= (s32)0) ? r4 : r0), t9, 0, r3, f0, f1, 0, 0, f2, f3); }
        r1 = t9;
        r0 = (((s32)t9 >= (s32)0) ? t10 : (((s32)t9 >= (s32)0) ? r4 : r0));
    }
    *G<u32>(r4 + 0x3b4) = *G<u32>(r4 + 0x3b4) - 1;
    t13 = os_unlock(*G<u32>(r4 + 0x3b8));
    if ((t13 >> 0x1f) != 0) { t14 = (u32)sub_3204C0(t13, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t16 = *G<u32>(r4 + 0x3b0);
    *G<u32>(r4 + 0x3b0) = t16 + 1;
    return t16 + 1;
}

// 0x32cca0: machine-generated draft
// not decompiled yet: sub_2A9F60, sub_2A9F9C, sub_2AA824, sub_2BF7C8, sub_2BF7D8, sub_2BF88C, sub_2BF958, sub_2BFA24, sub_2BFAEC, sub_2BFC9C, sub_2D5C84, sub_303084
GFUNC(0x32cca0, u32, sub_32CCA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t7{};
    u64 t25{}, t26{};
    float t10{}, t11{}, t12{}, t9{};
    bool cnd_32cd04{};
    *G<u32>(r0 + 0x3b0) = 0;
    t2 = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    *G<u32>(r0 + 0x370) = t2;
    t3 = *G<u32>(r0 + 0x384);
    r6 = r0;
    r7 = r0 + 0x384;
    r10 = 0;
    r9 = 0;
    r4 = 0;
    r8 = t3;
    r0 = t2;
    if (t3 > 0) {
    L_32ccd8:
        t4 = *G<u32>((r7 + (r4 << 2)) + 4);
        r5 = r7 + (r4 << 2);
        r0 = t4;
        if (t4 != 0) {
            t7 = vcall(r0, 3, r9, *G<u32>(*G<u32>(r0) + 0xc), r3);
            t12 = xr.s3;
            t11 = xr.s2;
            t10 = xr.s1;
            t9 = xr.s0;
            t13 = (u32)sub_2D5C84(*G<u32>(r5 + 4), 0, 0, 0, t9, t10, 0, 0, t11, t12);
            r1 = 0;
            r2 = 0;
            r0 = t13;
            r3 = 0;
            r14 = 0;
        }
        cnd_32cd04 = (r4 + 1) < r8;
        r4 = r4 + 1;
        if (cnd_32cd04) goto L_32ccd8;
    }
    t14 = *G<u32>(r6 + 0x370);
    r0 = t14;
    if ((s32)t14 >= (s32)0) {
        t16 = (u32)sub_2A9F60(*G<u32>((r6 + (r0 << 2)) + 0x378));
        t17 = *G<u32>(r6 + 0x36c);
        t18 = *G<u32>(r6 + 0x370);
        t21 = (u32)sub_2A9F9C(*G<u32>(*G<u32>(r6 + 0x3a8) + (t18 << 2)), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t22 = (u32)sub_2BF7C8();
        t23 = *G<u32>(t22 + 8);
        t24 = *G<u32>(t22 + 0x14);
        t25 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t24 * 0xa7c5ac47;
        t26 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t24 * 0xa7c5ac47;
        t27 = *G<u32>(t22 + 0x10);
        t28 = (((t24 + ((((u32)(t26 >> 32) >> 0x10) * 0xfffff3cb) << 5)) >= 0x270f) ? 0x270f : (t24 + ((((u32)(t26 >> 32) >> 0x10) * 0xfffff3cb) << 5)));
        t29 = (u32)sub_2BFAEC(t17, ((((u32)(t25 >> 32) >> 0x10) >= 0x270f) ? 0x270f : ((u32)(t25 >> 32) >> 0x10)));
        t30 = (u32)sub_2BFC9C(t17, t22 + 0x24, 0, 0, 0.0f);
        t31 = (u32)sub_2BFA24(t17, t27, 0, 0, 0.0f);
        t32 = (u32)sub_2AA824(t17, t23, 0, 0, 0.0f);
        t33 = (u32)sub_2BF958(t17, ((((u32)(t25 >> 32) >> 0x10) >= 0x270f) ? 0x270f : ((u32)(t25 >> 32) >> 0x10)), 0, 0, 0.0f);
        t34 = (u32)sub_2BF88C(t17, t28, 0, 0, 0.0f);
        return sub_2BF7D8(t17, (*G<u32>(t21 + 0x3ec) << 2) >> 0x1a, 0, 0, 0.0f);
    }
    t36 = *G<u32>(r6 + 0x36c);
    r1 = t36;
    if (t36 != 0) {
        t38 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t39 = xr.r1;
        *G<u32>(r6 + 0x36c) = r10;
        r0 = t38;
        r1 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x32ce38: machine-generated draft
// not decompiled yet: sub_2A9F9C, sub_2AA824, sub_2BF7C8, sub_2BF7D8, sub_2BF88C, sub_2BF958, sub_2BFA24, sub_2BFAEC, sub_2BFC9C, sub_304688
GFUNC(0x32ce38, u32, sub_32CE38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t9{};
    u64 t14{}, t15{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    r4 = r0;
    r1 = t1;
    r0 = 0;
    if (t1 == 0) {
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r0;
        t3 = (u32)sub_304688(*G<u32>(0x540a10), 0x45, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t4 = xr.r1;
        *G<u32>(r4 + 0x36c) = t3;
        r0 = t3;
        r3 = 0;
        r2 = 0;
        r1 = t4;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x36c);
    t6 = *G<u32>(r4 + 0x370);
    t9 = (u32)sub_2A9F9C(*G<u32>(*G<u32>(r4 + 0x3a8) + (t6 << 2)), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t10 = (u32)sub_2BF7C8();
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0x10);
    t13 = *G<u32>(t10 + 0x14);
    t14 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t13 * 0xa7c5ac47;
    t15 = (((u64)0 << 32) | 0xa7c5ac47) + (u64)t13 * 0xa7c5ac47;
    t16 = (((t13 + ((((u32)(t15 >> 32) >> 0x10) * 0xfffff3cb) << 5)) >= 0x270f) ? 0x270f : (t13 + ((((u32)(t15 >> 32) >> 0x10) * 0xfffff3cb) << 5)));
    t17 = (u32)sub_2BFAEC(t5, ((((u32)(t14 >> 32) >> 0x10) >= 0x270f) ? 0x270f : ((u32)(t14 >> 32) >> 0x10)));
    t18 = (u32)sub_2BFC9C(t5, t10 + 0x24, 0, 0, 0.0f);
    t19 = (u32)sub_2BFA24(t5, t12, 0, 0, 0.0f);
    t20 = (u32)sub_2AA824(t5, t11, 0, 0, 0.0f);
    t21 = (u32)sub_2BF958(t5, ((((u32)(t14 >> 32) >> 0x10) >= 0x270f) ? 0x270f : ((u32)(t14 >> 32) >> 0x10)), 0, 0, 0.0f);
    t22 = (u32)sub_2BF88C(t5, t16, 0, 0, 0.0f);
    return sub_2BF7D8(t5, (*G<u32>(t9 + 0x3ec) << 2) >> 0x1a, 0, 0, 0.0f);
}

// 0x32cf6c: machine-generated draft
// not decompiled yet: sub_2A9990, sub_2A9F70, sub_2BFFE4, sub_2C0230, sub_30A1DC, sub_31F940, sub_322B4C
GFUNC(0x32cf6c, u32, sub_32CF6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t24{};
    float t27{};
    bool cnd_32cfb8{}, cnd_32d078{}, cnd_32d0b0{}, cnd_32d0cc{}, cnd_32d10c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x3a8);
    t2 = (u32)sub_2C0230();
    t3 = (u32)sub_31F940(((t2 >= 0xb) ? 0xb : t2) << 2, 0, 0, r3);
    r5 = t1;
    r0 = t3;
    r14 = 0;
    r6 = ((t2 >= 0xb) ? 0xb : t2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r11 = t3;
    if (((t2 >= 0xb) ? 0xb : t2) != 0) {
        if ((r6 & 1) != 0) { *G<u32>(r11) = 0xffffffff; }
        r0 = (((r6 & 1) != 0) ? r11 : (r11 - 4));
        r2 = 0xffffffff;
        r1 = r6 >> 1;
        if ((r6 >> 1) != 0) {
        L_32cfb8:
            *G<u32>(r0 + 4) = r2;
            *G<u32>(r0 + 8) = r2;
            cnd_32cfb8 = r1 != 1;
            r1 = r1 - 1;
            r0 = r0 + 8;
            if (cnd_32cfb8) goto L_32cfb8;
        }
    }
    t4 = (u32)sub_2BFFE4();
    *G<u32>(fr + 4) = t4;
    t5 = (u32)sub_2A9F70();
    t6 = (u32)sub_2C0230();
    r0 = t6;
    r14 = 0;
    r10 = t5;
    r7 = 0;
    r9 = t6;
    r4 = 0;
    if (t6 > 0) {
        *G<u32>(fr + 0) = (r11 + (r6 << 2)) - r11;
        *G<u32>(fr + 8) = 1 + (u32)((s32)((r11 + (r6 << 2)) - r11) >> 2);
        r0 = 1 + (u32)((s32)((r11 + (r6 << 2)) - r11) >> 2);
        r1 = 1;
    L_32d010:
        if (r7 < r6) {
            t7 = (u32)sub_2A9990(r10 + ((r4 + (r4 << 3)) << 5));
            r0 = t7;
            r8 = r10 + ((r4 + (r4 << 3)) << 5);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 0) {
                t8 = *G<u32>(fr + 4);
                t9 = *G<u32>(r8);
                t10 = *G<u32>(t8);
                r0 = t10;
                r8 = t9;
                if (t10 != t9) {
                    t11 = *G<u32>(r5 + 0x2c);
                    r1 = ((t11 != r8) ? 1 : t11);
                    r0 = r8;
                    r12 = r5;
                    if (t11 != r8) {
                    L_32d060:
                        t12 = *G<u32>((r12 + (r1 << 2)) + 0x2c);
                        if (t12 != r0) { t13 = *G<u32>((r12 + (r1 << 2)) + 0x30); }
                        r2 = ((t12 != r0) ? t13 : (r12 + (r1 << 2)));
                        r3 = t12;
                        if (!((t12 == r0) || (((t12 != r0) ? t13 : (r12 + (r1 << 2))) == r0))) {
                            cnd_32d078 = (r1 + 2) < 0xb;
                            r1 = r1 + 2;
                            if (cnd_32d078) goto L_32d060;
                            t14 = *G<u32>(fr + 8);
                            t15 = *G<u32>(fr + 0);
                            r2 = 1;
                            r3 = (((s32)t14 > (s32)1) ? (1 + (u32)((s32)t15 >> 2)) : t15);
                            r12 = 1;
                            r1 = r11;
                            if ((s32)t14 > (s32)1) {
                            L_32d0a4:
                                t16 = *G<u32>(r1);
                                r12 = t16;
                                if (t16 == r0) goto L_32d0cc;
                                cnd_32d0b0 = (s32)r3 > (s32)(r2 + 1);
                                r2 = r2 + 1;
                                r1 = r1 + 4;
                                if (cnd_32d0b0) goto L_32d0a4;
                            }
                            *G<u32>(r11 + (r7 << 2)) = r0;
                            *G<u32>(r5 + (r7 << 2)) = r4;
                            r7 = r7 + 1;
                        }
                    }
                }
            }
        L_32d0cc:
            cnd_32d0cc = (r4 + 1) < r9;
            r4 = r4 + 1;
            if (cnd_32d0cc) goto L_32d010;
        }
    }
    t17 = (u32)sub_322B4C(r11, 0, 0, r3);
    *G<u32>(r5 + 0x5c) = r7;
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 > 1) {
        t18 = (r5 != (r5 + ((r7 - 1) << 2))) && (((r5 != (r5 + ((r7 - 1) << 2))) ? (r5 + 4) : r4) != (r5 + ((r7 - 1) << 2)));
        t19 = (r5 != (r5 + ((r7 - 1) << 2))) && (((r5 != (r5 + ((r7 - 1) << 2))) ? (r5 + 4) : r4) != (r5 + ((r7 - 1) << 2)));
        t20 = (r5 == (r5 + ((r7 - 1) << 2))) || (((r5 != (r5 + ((r7 - 1) << 2))) ? (r5 + 4) : r4) == (r5 + ((r7 - 1) << 2)));
        r0 = r7 - 1;
        r4 = ((r5 != (r5 + ((r7 - 1) << 2))) ? (r5 + 4) : r4);
        f16 = ((t18 != 0) ? 1.52587890625e-05f : f16);
        r8 = ((t19 != 0) ? 1 : r8);
        r7 = r5 + ((r7 - 1) << 2);
        if (t20 == 0) {
        L_32d10c:
            t21 = (u32)sub_30A1DC();
            t22 = *G<u32>(t21);
            t23 = *G<u32>(t21 + 4);
            t24 = (u64)t22 * (u64)0x6c078965;
            t25 = (((t22 * 0x5d588b65) + ((t23 * 0x6c078965) + (u32)(t24 >> 32))) + 0) + (((0x269ec3 + (u32)t24) < 0x269ec3) ? 1 : 0);
            *G<u32>(t21) = 0x269ec3 + (u32)t24;
            *G<u32>(t21 + 4) = t25;
            t26 = *G<u32>(r4);
            t27 = ((float)(t25 >> 0x10) * f16) * (float)((r8 + (u32)((s32)(r4 - r5) >> 2)) - 1);
            t28 = *G<u32>(r5 + (ftou(t27) << 2));
            *G<u32>(r4) = t28;
            *G<u32>(r5 + (ftou(t27) << 2)) = t26;
            cnd_32d10c = (r4 + 4) != r7;
            r0 = r5 + (ftou(t27) << 2);
            r6 = r8 + (u32)((s32)(r4 - r5) >> 2);
            r14 = 0;
            r12 = 0x6c078965;
            r2 = t28;
            r3 = (t23 * 0x6c078965) + (u32)(t24 >> 32);
            r1 = t26;
            r9 = (u32)t24;
            r10 = (u32)(t24 >> 32);
            f0 = u2f(ftou(t27));
            f1 = (float)((r8 + (u32)((s32)(r4 - r5) >> 2)) - 1);
            r4 = r4 + 4;
            if (cnd_32d10c) goto L_32d10c;
        }
    }
    return r0;
}

// 0x32d1a0: machine-generated draft
GFUNC(0x32d1a0, u32, sub_32D1A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 2;
    return r0;
}

// 0x32d1ac: machine-generated draft
// not decompiled yet: sub_2A9B98, sub_31EC7C, sub_3204C0
GFUNC(0x32d1ac, u32, sub_32D1AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u8>(r0 + 0x374) = 3;
    t1 = *G<u32>(r0 + 0x3b8);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
    *G<u32>(r0 + 0x3b4) = *G<u32>(r0 + 0x3b4) + 1;
    t6 = *G<u32>(r0 + 0x3b0);
    r1 = (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f));
    r2 = 0;
    r4 = r0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 < 0x1e) {
        t7 = *G<u32>(r4 + 0x370);
        if ((s32)t7 >= (s32)0) { t8 = (u32)sub_2A9B98((((s32)t7 >= (s32)0) ? r4 : r0), t7, 0, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4 + 0x3b0) = 0x1f;
        r1 = t7;
        r0 = 0x1f;
    }
    *G<u32>(r4 + 0x3b4) = *G<u32>(r4 + 0x3b4) - 1;
    t11 = os_unlock(*G<u32>(r4 + 0x3b8));
    r0 = t11;
    r1 = t11 >> 0x1f;
    if ((t11 >> 0x1f) != 0) {
        return sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x32d250: machine-generated draft
// not decompiled yet: sub_169F2C, sub_2019B4, sub_2A9F9C, sub_2AA8EC, sub_2D5C84, sub_2F0A10, sub_2F0AB0, sub_2F7DC4, sub_2FDFAC, sub_2FF170, sub_2FF2D8, sub_303084, sub_303DFC, sub_303E90, sub_303EEC, sub_303F0C, sub_303F58, sub_304050, sub_304378, sub_30454C, sub_309828, sub_316FD4, sub_31F33C, sub_320DD4, sub_32CE38
GFUNC(0x32d250, u32, sub_32D250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t11{}, t110{}, t111{}, t113{}, t115{}, t121{}, t122{}, t123{}, t125{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t55{}, t57{}, t59{}, t6{}, t61{}, t63{}, t65{}, t66{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t88{}, t9{}, t91{}, t93{}, t95{}, t96{}, t98{};
    float t109{}, t117{}, t118{}, t119{}, t120{}, t126{}, t127{}, t128{}, t129{}, t37{};
    bool cnd_32d734{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    t1 = (u32)sub_303EEC(0, 0, 0, 0, 0.20000000298023224f, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x1c) = 6.699999809265137f;
    *G<float>(fr + 0x20) = 49.099998474121094f;
    *G<float>(fr + 0x24) = 715.5999755859375f;
    *G<float>(fr + 0x10) = 3.200000047683716f;
    *G<float>(fr + 0x14) = 28.0f;
    *G<float>(fr + 0x18) = 1002.9000244140625f;
    t3 = (u32)sub_304378(*G<u32>(fr + 0x50), fr + 0x10, fr + 0x1c, 0x5b8c20);
    t5 = (u32)sub_30454C(4);
    t6 = (u32)sub_32CE38(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309828(r0);
    t8 = (u32)sub_303F0C();
    t9 = *G<u8>(r0 + 0x22c);
    t10 = *G<u32>(r0 + 0x364);
    r4 = r0;
    f16 = 0.20000000298023224f;
    r1 = t10;
    r2 = t9;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = r0 + 0x228;
    if (t9 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t11 = *G<u32>(r0);
        *G<u32>(r0) = (t11 & 0xfffffff9) | 1;
        r1 = (t11 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t13 = *G<u32>(r4 + 0x360);
    t14 = *G<u32>(t13 + 8);
    r0 = t14;
    r1 = t13;
    if (t14 != 0) {
        t15 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t15 | 1;
        r2 = t15 | 1;
    }
    t16 = *G<u32>(r1 + 0xc);
    r0 = t16;
    if (t16 != 0) {
        t17 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t17 | 1;
        r1 = t17 | 1;
    }
    t18 = *G<u8>(r4 + 0x374);
    r0 = t18;
    r9 = 0x540a10;
    r10 = 0;
    if (t18 == 1) goto L_32d3b0;
    r7 = 0x540898;
    r8 = 0x540948;
    r6 = 0x530640;
    r11 = 1;
L_32d350:
    t19 = *G<u8>(r4 + 0x374);
    r0 = t19;
    if (t19 != 0) {
        if (r0 == 2) goto L_32d3dc;
        if (r0 != 3) goto L_32d3a4;
        goto L_32d458;
    }
    t20 = *G<u32>(r4 + 0x14);
    r0 = t20;
    if (t20 == 0) {
        t21 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t21 | 1;
        r0 = t21 | 1;
    }
    t23 = *G<u32>(*G<u32>(r8) + 0x18);
    r0 = t23;
    if ((t23 + 1) != 0) goto L_32d3c8;
    t25 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_32d3a4:
    t26 = *G<u8>(r4 + 0x374);
    r0 = t26;
    if (t26 != 1) goto L_32d350;
L_32d3b0:
    t27 = *G<u32>(r4 + 0x36c);
    r1 = t27;
    if (t27 != 0) {
        t29 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t30 = xr.r1;
        *G<u32>(r4 + 0x36c) = r10;
        r0 = t29;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_32d3c8:
    return r5;
L_32d3dc:
    t31 = (u32)sub_303F58(0, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    t32 = (u32)sub_303F0C();
    t33 = *G<u32>(r4 + 0x3ac);
    r0 = t32;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 != 0) {
        t35 = (u32)sub_2FF170(*G<u32>(r7), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t36 = xr.r1;
        t37 = xr.s1;
        *G<u32>(r4 + 0x3ac) = r10;
        r0 = t35;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t37;
    }
    t38 = *G<u32>(fr + 0x50);
    *G<float>(fr + 0x34) = 3750.0f;
    *G<float>(fr + 0x38) = 60.0f;
    *G<float>(fr + 0x3c) = 2950.0f;
    *G<float>(fr + 0x28) = 3750.0f;
    *G<float>(fr + 0x2c) = 266.0f;
    *G<float>(fr + 0x30) = 3503.5f;
    t39 = (u32)sub_304378(t38, fr + 0x28, fr + 0x34, 0x5b8c20);
    t41 = (u32)sub_30454C(3);
    r0 = t41;
    r2 = 0;
    r6 = fr + 0x28;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_32d74c;
L_32d458:
    t43 = *G<u32>((r4 + (*G<u32>(r4 + 0x370) << 2)) + 0x378);
    *G<u32>(fr + 0) = t43 + 0x24;
    t44 = (u32)sub_316FD4(t43 + 0x24, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 < 0x7f) {
        t45 = (u32)sub_31F33C(0x5b2020, 0x80);
        t47 = (u32)sub_2FF2D8(0x5b2020, *G<u32>(fr + 0), 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t48 = (u32)sub_303DFC(0, 0x2aca, 0, 0, 0.0f, f1);
    *G<u32>(fr + 0) = t48;
    t50 = *G<u32>(*G<u32>(t48) + 0x1c);
    t52 = fcallx(t50, *G<u32>(fr + 0), 0, 0, t50, 0.0f, 0.0f, *G<u32>(fr + 0));
    t127 = xr.s1;
    t126 = xr.s0;
    r1 = 0;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t126;
    f1 = t127;
    if (t52 == 0) goto L_32d754;
    t53 = *G<u32>(fr + 0);
    t55 = (u32)sub_304050(*G<u32>(r9), t53, 0, 0, f0, f1);
    t57 = (u32)sub_303E90(*G<u32>(r9), 0);
    t59 = (u32)sub_2F7DC4(0, 0xf1, 1);
    *G<u32>(fr + 0x28) = t59 - 1;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    t61 = (u32)sub_2F0AB0(0, 0x2acb, fr + 0x28, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = t61;
    t63 = *G<u32>(*G<u32>(t61) + 0x1c);
    t65 = fcallx(t63, *G<u32>(fr + 0), 0, 0, t63, 0.0f, 0.0f, *G<u32>(fr + 0));
    t129 = xr.s1;
    t128 = xr.s0;
    r1 = 0;
    r0 = t65;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t128;
    f1 = t129;
    if (t65 == 0) goto L_32d754;
    t66 = *G<u32>(fr + 0);
    t68 = (u32)sub_304050(*G<u32>(r9), t66, 0, 0, f0, f1);
    t70 = (u32)sub_303E90(*G<u32>(r9), 0);
    t71 = *G<u32>(r4 + 0x3a8);
    t72 = *G<u32>(r4 + 0x370);
    t73 = *G<u32>(t71 + (t72 << 2));
    r1 = 0;
    r0 = t73;
    r2 = 0;
    r8 = r9;
    r3 = 0;
    r14 = 0;
    r5 = t72;
    if ((t73 + 1) != 0) {
        t74 = (u32)sub_2A9F9C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t76 = (u32)sub_2AA8EC(*G<u32>(r6), 2, r5 & 0xff, t74);
        r0 = t76;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t77 = *G<u32>(r4 + 0x370);
    t79 = (u32)sub_169F2C(*G<u32>(r6) + 0x54, t77 & 0xff);
    t80 = *G<u32>(r4 + 0x370);
    t81 = *G<u32>(r4 + 0x3a8);
    t82 = *G<u32>(t81 + 0x58);
    t84 = *G<u32>(*G<u32>((r4 + (t80 << 2)) + 0x378));
    if (t82 >= 0xb) { *G<u32>(t81 + 0x58) = r10; }
    *G<u32>((t81 + (*G<u32>(t81 + 0x58) << 2)) + 0x2c) = t84;
    *G<u32>(t81 + 0x58) = *G<u32>(t81 + 0x58) + 1;
    t88 = (u32)sub_2F7DC4(0, 0xf1, 1);
    t91 = (u32)sub_2FDFAC(0, 0xf1, 0xffffffff, 0);
    t93 = (u32)sub_303DFC(4, 0x23, 0, 0, 0.0f, f1);
    r0 = t93;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t93;
    goto L_32d674;
L_32d674:
    t95 = *G<u32>(*G<u32>(r0) + 0x1c);
    t96 = fcallx(t95, r5, 0, 0, t95, 0.0f, 0.0f, *G<u32>(fr + 0));
    t98 = (u32)sub_2F0A10(*G<u32>(0x5334bc), 0, 0x1000);
    t100 = (u32)sub_304050(*G<u32>(r8), r5, 1, 0, 0.0f, 0.0f);
    t102 = (u32)sub_303E90(*G<u32>(r8), 4);
    t103 = (u32)sub_303F58(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t104 = (u32)sub_303F0C();
    t105 = *G<u32>(r4 + 0x3ac);
    r0 = t104;
    r2 = 0;
    r1 = t105;
    r3 = 0;
    r14 = 0;
    if (t105 != 0) {
        t107 = (u32)sub_2FF170(*G<u32>(r7), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t108 = xr.r1;
        t109 = xr.s1;
        *G<u32>(r4 + 0x3ac) = r10;
        r0 = t107;
        r1 = t108;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t109;
    }
    *G<u32>(fr + 0xc) = 0;
    t110 = *G<u32>(r4 + 0x384);
    r0 = 0;
    r8 = t110;
    r7 = r4 + 0x384;
    r5 = 0;
    if (t110 > 0) {
    L_32d708:
        t111 = *G<u32>((r7 + (r5 << 2)) + 4);
        r6 = r7 + (r5 << 2);
        r0 = t111;
        if (t111 != 0) {
            t113 = *G<u32>(*G<u32>(r0) + 0xc);
            t115 = vcallx(r0, 3, *G<u32>(fr + 0xc), t113, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t120 = xr.s3;
            t119 = xr.s2;
            t118 = xr.s1;
            t117 = xr.s0;
            t121 = (u32)sub_2D5C84(*G<u32>(r6 + 4), 0, 0, 0, t117, t118, 0, 0, t119, t120);
            r1 = 0;
            r2 = 0;
            r0 = t121;
            r3 = 0;
            r14 = 0;
        }
        cnd_32d734 = (r5 + 1) < r8;
        r5 = r5 + 1;
        if (cnd_32d734) goto L_32d708;
    }
    t122 = (u32)sub_2019B4();
    r0 = t122;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = 1;
L_32d74c:
    *G<u8>(r4 + 0x374) = r11;
    goto L_32d3b0;
L_32d754:
    t123 = *G<u32>(fr + 0);
    t125 = (u32)sub_304050(*G<u32>(r9), t123, 1, 0, f0, f1);
    *G<u8>(r4 + 0x374) = r10;
    r1 = 0;
    r0 = t125;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_32d350;
}

// 0x32d774: machine-generated draft
// not decompiled yet: sub_2C024C, sub_2E804C, sub_31CCB0, sub_3204C0
GFUNC(0x32d774, u32, sub_32D774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4ccb64;
    *G<u32>(t1 + 0x368) = r2;
    *G<u32>(t1 + 0x36c) = 0;
    *G<u32>(t1 + 0x370) = 0;
    *G<u32>(t1 + 0x384) = 0;
    *G<u32>(t1 + 0x388) = 0;
    *G<u32>(t1 + 0x38c) = 0;
    *G<u32>(t1 + 0x390) = 0;
    *G<u32>(t1 + 0x394) = 0;
    *G<u32>(t1 + 0x398) = 0;
    *G<u32>(t1 + 0x39c) = 0;
    *G<u32>(t1 + 0x3a0) = 0;
    *G<u32>(t1 + 0x3a4) = 0;
    t2 = (u32)sub_2C024C();
    *G<u32>(t1 + 0x3a8) = t2;
    *G<u32>(t1 + 0x3ac) = 0;
    *G<u32>(t1 + 0x3b0) = 0;
    *G<u32>(t1 + 0x3b4) = 0;
    *G<u32>(t1 + 0x3b8) = 0;
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_31CCB0(fr + 0, 0, t1 + 0x3a8, 0);
    r6 = r2;
    r0 = t3;
    r1 = t3 >> 0x1f;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r7 = 0;
    r5 = t1 + 0x3b8;
    r2 = 0;
    if ((t3 >> 0x1f) == 0) {
        t4 = *G<u32>(fr + 0);
        *G<u32>(r5) = t4;
        r1 = t4;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    return r4;
}

// 0x32d814: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_2FF170, sub_31F65C, sub_321AB0
GFUNC(0x32d814, u32, sub_32D814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t6{};
    bool cnd_32d85c{};
    *G<u32>(r0) = 0x4ccb64;
    t1 = *G<u32>(r0 + 0x384);
    r7 = r0;
    r8 = 0;
    r5 = r0 + 0x384;
    r4 = 0;
    r9 = ((t1 > 0) ? 0x540898 : r9);
    r0 = t1;
    if (t1 > 0) {
    L_32d840:
        t2 = *G<u32>((r5 + (r4 << 2)) + 4);
        r6 = r5 + (r4 << 2);
        r1 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_2FF170(*G<u32>(r9), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t5 = xr.r1;
            t6 = xr.s1;
            *G<u32>(r6 + 4) = r8;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t6;
        }
        t7 = *G<u32>(r5);
        cnd_32d85c = t7 > (r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_32d85c) goto L_32d840;
    }
    *G<u32>(r5) = r8;
    t8 = (u32)sub_31F65C(r7 + 0x3b4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t9 = (u32)sub_2E7E9C(t8 - 0x3b4, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t9, 0, 0, 0);
}

// 0x32d898: machine-generated draft
// not decompiled yet: sub_2E9F64, sub_2ED7D4
GFUNC(0x32d898, u32, sub_32D898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{};
    t2 = (u32)sub_2E9F64(*G<u32>(0x540b78), 0, r2, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t3 = *G<u8>(r0 + 9);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 == 0) {
        return sub_2ED7D4(*G<u32>(0x51be00), 0, 0, r3, 0.0f, f1);
    }
    return r0;
}

// 0x32d8d4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x32d8d4, u32, sub_32D8D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x32d8d8: machine-generated draft
GFUNC(0x32d8d8, u32, sub_32D8D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(t1 + (r1 << 2));
    r12 = t1;
    r4 = t2;
    r5 = t3;
    if (t3 == 0) {
        *G<u32>(r12 + (r1 << 2)) = r2;
        t4 = *G<u32>(r0 + 0x10);
        *G<u16>(t4 + (r1 << 1)) = r3;
        t5 = *G<u32>(r0 + 0x14);
        *G<u16>(t5 + (r1 << 1)) = r4;
        r2 = t4 + (r1 << 1);
        r0 = t5 + (r1 << 1);
    }
    return r0;
}

// 0x32d914: machine-generated draft
// not decompiled yet: sub_2AAA34, sub_2AF8EC, sub_30BE54, sub_31C880
GFUNC(0x32d914, u32, sub_32D914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{};
    u32 t1{}, t100{}, t104{}, t105{}, t107{}, t111{}, t113{}, t118{}, t120{}, t125{}, t127{}, t130{}, t133{}, t136{}, t138{}, t145{}, t146{}, t16{}, t20{}, t21{}, t29{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t56{}, t59{}, t60{}, t61{}, t67{}, t71{}, t73{}, t78{}, t80{}, t84{}, t85{}, t87{}, t91{}, t93{}, t98{};
    float t10{}, t101{}, t102{}, t103{}, t108{}, t109{}, t11{}, t110{}, t114{}, t115{}, t116{}, t12{}, t121{}, t122{}, t123{}, t128{}, t13{}, t131{}, t134{}, t137{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t2{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t62{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t74{}, t75{}, t76{}, t8{}, t81{}, t82{}, t83{}, t88{}, t89{}, t9{}, t90{}, t94{}, t95{}, t96{};
    bool cnd_32dd40{};
    const Frame fr(944);   // 944 bytes of locals
    t1 = *G<u8>(r0 + 8);
    t2 = *G<float>(r1 + 0x1c);
    t3 = *G<float>(r1 + 0x20);
    t4 = *G<float>(r1 + 0x24);
    t5 = *G<float>(r1 + 0x28);
    t6 = *G<float>(r1 + 0x2c);
    t7 = *G<float>(r1 + 0x30);
    t8 = *G<float>(r1 + 4);
    t9 = *G<float>(r1 + 8);
    t10 = *G<float>(r1 + 0x14);
    t11 = *G<float>(r1 + 0x18);
    t12 = *G<float>(r1 + 0x34);
    t13 = *G<float>(r1 + 0x38);
    t14 = *G<float>(r1 + 0x3c);
    r6 = r0;
    r4 = r1;
    r5 = 0;
    f19 = t2;
    f21 = t3;
    f18 = t4;
    f17 = t5;
    f20 = t6;
    f16 = t7;
    r8 = ((t1 > 0) ? (fr + 0) : r8);
    f22 = t8;
    f23 = t9;
    r9 = ((t1 > 0) ? (r1 + 0x300) : r9);
    f24 = t10;
    f25 = t11;
    f26 = t12;
    f27 = t13;
    f28 = t14;
    r0 = r1 + 0x34;
    if (t1 > 0) {
    L_32d970:
        t16 = *G<u32>(*G<u32>(r6 + 0xc) + (r5 << 2));
        r0 = t16;
        if (t16 != 0) {
            *G<u16>(fr + 0) = *G<u16>(r4);
            *G<u8>(fr + 2) = *G<u8>(r4 + 2);
            *G<u8>(fr + 3) = *G<u8>(r4 + 3);
            t20 = *G<u32>(r4 + 4);
            t21 = *G<u32>(r4 + 8);
            *G<u32>(fr + 4) = t20;
            *G<u32>(fr + 8) = t21;
            t22 = *G<float>(r4 + 4);
            t23 = *G<float>(r4 + 8);
            t24 = *G<float>(r4 + 0xc);
            t25 = *G<float>(r4 + 0x10);
            *G<float>(fr + 4) = t22;
            *G<float>(fr + 8) = t23;
            *G<float>(fr + 0xc) = t24;
            *G<float>(fr + 0x10) = t25;
            *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x14);
            *G<float>(fr + 0x18) = *G<float>(r4 + 0x18);
            *G<float>(fr + 0x1c) = *G<float>(r4 + 0x1c);
            t29 = *G<u32>(r4 + 0x20);
            *G<u32>(fr + 0x20) = t29;
            *G<u32>(fr + 0x24) = *G<u32>(r4 + 0x24);
            *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x28);
            *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0x2c);
            *G<u32>(fr + 0x30) = *G<u32>(r4 + 0x30);
            *G<float>(fr + 0x34) = *G<float>(r4 + 0x34);
            *G<u32>(fr + 0x38) = *G<u32>(r4 + 0x38);
            *G<u32>(fr + 0x3c) = *G<u32>(r4 + 0x3c);
            t37 = (u32)sub_2AF8EC(r8 + 0x40, r4 + 0x40);
            t38 = (u32)sub_31C880(t37 + 0x40, r4 + 0x80);
            t39 = (u32)sub_31C880(t37 + 0x70, r4 + 0xb0);
            t40 = (u32)sub_31C880(t37 + 0xa0, r4 + 0xe0);
            t41 = (u32)sub_30BE54(t37 + 0xd0, r4 + 0x110);
            t42 = (u32)sub_30BE54(t37 + 0x110, r4 + 0x150);
            t43 = (u32)sub_30BE54(t37 + 0x150, r4 + 0x190);
            t44 = (u32)sub_30BE54(t37 + 0x190, r4 + 0x1d0);
            t45 = (u32)sub_2AF8EC(t37 + 0x1d0, r4 + 0x210);
            t46 = (u32)sub_2AF8EC(t45 + 0x40, r4 + 0x250);
            t47 = (u32)sub_31C880(t46 + 0x40, r4 + 0x290);
            t48 = (u32)sub_31C880(t46 + 0x70, r4 + 0x2c0);
            t49 = (u32)sub_31C880(t46 + 0xa0, r4 + 0x2f0);
            t50 = (u32)sub_31C880(t46 + 0xd0, r4 + 0x320);
            *G<u8>(t46 + 0x100) = *G<u8>(r4 + 0x350);
            *G<u8>(t46 + 0x101) = *G<u8>(r9 + 0x51);
            *G<u32>(t46 + 0x104) = *G<u32>(r4 + 0x354);
            *G<u32>(t46 + 0x108) = *G<u32>(r4 + 0x358);
            t56 = *G<u32>(*G<u32>(r6 + 0xc) + (r5 << 2));
            t59 = vcall(t56, 2, r8, *G<u32>(*G<u32>(t56) + 8), t29);
            t60 = *G<u32>(r6 + 0x10);
            t61 = *G<u16>(t60 + (r5 << 1));
            t62 = *G<float>(fr + 4);
            t63 = *G<float>(fr + 8);
            t64 = *G<float>(fr + 0x14);
            t65 = *G<float>(fr + 0x18);
            r3 = 0;
            r7 = t46 - 0x250;
            r0 = t60 + (r5 << 1);
            r1 = fr + 0x14;
            r2 = 0;
            f0 = t62;
            f1 = t63;
            f2 = t64;
            f3 = t65;
            r14 = 0;
            if ((t61 & 1) != 0) {
                t67 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t67 & 1) != 0) { t68 = *G<float>(fr + 0x1c); }
                if ((t67 & 1) == 0) { t69 = *G<float>(fr + 0x1c); }
                t70 = (((t67 & 1) != 0) ? ((((t67 & 1) == 0) ? t69 : f19) + (((t67 & 1) != 0) ? t68 : f4)) : (((t67 & 1) == 0) ? t69 : f19));
                r1 = t67;
                f4 = (((t67 & 1) != 0) ? t68 : f4);
                f19 = t70;
            }
            t71 = *G<u16>(r0);
            r0 = t71;
            if ((t71 & 2) != 0) {
                t73 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t73 & 2) != 0) { t74 = *G<float>(fr + 0x20); }
                t75 = (((t73 & 2) != 0) ? (f21 + (((t73 & 2) != 0) ? t74 : f4)) : f21);
                if ((t73 & 2) == 0) { t76 = *G<float>(fr + 0x20); }
                r0 = t73;
                f4 = (((t73 & 2) != 0) ? t74 : f4);
                f21 = (((t73 & 2) == 0) ? t76 : t75);
            }
            t78 = *G<u16>(*G<u32>(r6 + 0x10) + (r5 << 1));
            r0 = t78;
            if ((t78 & 4) != 0) {
                t80 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t80 & 4) != 0) { t81 = *G<float>(fr + 0x24); }
                t82 = (((t80 & 4) != 0) ? (f18 + (((t80 & 4) != 0) ? t81 : f4)) : f18);
                if ((t80 & 4) == 0) { t83 = *G<float>(fr + 0x24); }
                r0 = t80;
                f4 = (((t80 & 4) != 0) ? t81 : f4);
                f18 = (((t80 & 4) == 0) ? t83 : t82);
            }
            t84 = *G<u32>(r6 + 0x10);
            t85 = *G<u16>(t84 + (r5 << 1));
            r0 = t84 + (r5 << 1);
            r1 = t85;
            if ((t85 & 0x10) != 0) {
                t87 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t87 & 0x10) != 0) { t88 = *G<float>(fr + 0x28); }
                t89 = (((t87 & 0x10) != 0) ? (f17 + (((t87 & 0x10) != 0) ? t88 : f4)) : f17);
                if ((t87 & 0x10) == 0) { t90 = *G<float>(fr + 0x28); }
                r1 = t87;
                f4 = (((t87 & 0x10) != 0) ? t88 : f4);
                f17 = (((t87 & 0x10) == 0) ? t90 : t89);
            }
            t91 = *G<u16>(r0);
            r0 = t91;
            if ((t91 & 0x20) != 0) {
                t93 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t93 & 0x20) != 0) { t94 = *G<float>(fr + 0x2c); }
                t95 = (((t93 & 0x20) != 0) ? (f20 + (((t93 & 0x20) != 0) ? t94 : f4)) : f20);
                if ((t93 & 0x20) == 0) { t96 = *G<float>(fr + 0x2c); }
                r0 = t93;
                f4 = (((t93 & 0x20) != 0) ? t94 : f4);
                f20 = (((t93 & 0x20) == 0) ? t96 : t95);
            }
            t98 = *G<u16>(*G<u32>(r6 + 0x10) + (r5 << 1));
            r0 = t98;
            if ((t98 & 0x40) != 0) {
                t100 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t100 & 0x40) != 0) { t101 = *G<float>(fr + 0x30); }
                t102 = (((t100 & 0x40) != 0) ? (f16 + (((t100 & 0x40) != 0) ? t101 : f4)) : f16);
                if ((t100 & 0x40) == 0) { t103 = *G<float>(fr + 0x30); }
                r0 = t100;
                f4 = (((t100 & 0x40) != 0) ? t101 : f4);
                f16 = (((t100 & 0x40) == 0) ? t103 : t102);
            }
            t104 = *G<u32>(r6 + 0x10);
            t105 = *G<u16>(t104 + (r5 << 1));
            r0 = t104 + (r5 << 1);
            r1 = t105;
            if ((t105 & 0x100) != 0) {
                t107 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t107 & 0x100) != 0) { t108 = *G<float>(fr + 0x34); }
                t109 = (((t107 & 0x100) != 0) ? (f26 + (((t107 & 0x100) != 0) ? t108 : f4)) : f26);
                if ((t107 & 0x100) == 0) { t110 = *G<float>(fr + 0x34); }
                r1 = t107;
                f4 = (((t107 & 0x100) != 0) ? t108 : f4);
                f26 = (((t107 & 0x100) == 0) ? t110 : t109);
            }
            t111 = *G<u16>(r0);
            r0 = t111;
            if ((t111 & 0x200) != 0) {
                t113 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t113 & 0x200) != 0) { t114 = *G<float>(fr + 0x38); }
                t115 = (((t113 & 0x200) != 0) ? (f27 + (((t113 & 0x200) != 0) ? t114 : f4)) : f27);
                if ((t113 & 0x200) == 0) { t116 = *G<float>(fr + 0x38); }
                r0 = t113;
                f4 = (((t113 & 0x200) != 0) ? t114 : f4);
                f27 = (((t113 & 0x200) == 0) ? t116 : t115);
            }
            t118 = *G<u16>(*G<u32>(r6 + 0x10) + (r5 << 1));
            r0 = t118;
            if ((t118 & 0x400) != 0) {
                t120 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                if ((t120 & 0x400) != 0) { t121 = *G<float>(fr + 0x3c); }
                t122 = (((t120 & 0x400) != 0) ? (f28 + (((t120 & 0x400) != 0) ? t121 : f4)) : f28);
                if ((t120 & 0x400) == 0) { t123 = *G<float>(fr + 0x3c); }
                r0 = t120;
                f4 = (((t120 & 0x400) != 0) ? t121 : f4);
                f28 = (((t120 & 0x400) == 0) ? t123 : t122);
            }
            t125 = *G<u16>(*G<u32>(r6 + 0x10) + (r5 << 1));
            r0 = t125;
            if ((t125 & 0x1000) != 0) {
                t127 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                t128 = (((t127 & 0x1000) == 0) ? f0 : (((t127 & 0x1000) != 0) ? (f22 + f0) : f22));
                r1 = t127;
                f22 = t128;
            }
            if ((r0 & 0x2000) != 0) {
                t130 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                t131 = (((t130 & 0x2000) == 0) ? f1 : (((t130 & 0x2000) != 0) ? (f23 + f1) : f23));
                r1 = t130;
                f23 = t131;
            }
            if ((r0 & 0x4000) != 0) {
                t133 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                t134 = (((t133 & 0x4000) == 0) ? f2 : (((t133 & 0x4000) != 0) ? (f24 + f2) : f24));
                r1 = t133;
                f24 = t134;
            }
            if ((r0 & 0x8000) != 0) {
                t136 = *G<u16>(*G<u32>(r6 + 0x14) + (r5 << 1));
                t137 = (((t136 & 0x8000) == 0) ? f3 : (((t136 & 0x8000) != 0) ? (f25 + f3) : f25));
                r0 = t136;
                f25 = t137;
            }
        }
        t138 = *G<u8>(r6 + 8);
        cnd_32dd40 = t138 > ((r5 + 1) & 0xff);
        r0 = t138;
        r1 = r5 + 1;
        r5 = (r5 + 1) & 0xff;
        if (cnd_32dd40) goto L_32d970;
    }
    if (!((f19 != f17) || ((f19 != f17) || (f18 != f16)))) {
        t139 = *G<float>(r4 + 0x1c);
        t140 = *G<float>(r4 + 0x20);
        t141 = *G<float>(r4 + 0x24);
        t142 = *G<float>(r4 + 0x28);
        t143 = *G<float>(r4 + 0x2c);
        t144 = *G<float>(r4 + 0x30);
        f19 = t139;
        f21 = t140;
        f18 = t141;
        f17 = t142;
        f20 = t143;
        f16 = t144;
    }
    *G<float>(r4 + 0x1c) = f19;
    *G<float>(r4 + 0x20) = f21;
    *G<float>(r4 + 0x24) = f18;
    t145 = *G<u16>(r4);
    *G<float>(r4 + 0x28) = f17;
    *G<float>(r4 + 0x2c) = f20;
    *G<float>(r4 + 0x30) = f16;
    *G<u16>(r4) = (u32)(u16)(t145 | 3) | 3;
    *G<float>(r4 + 0x34) = f26;
    *G<float>(r4 + 0x38) = f27;
    *G<float>(r4 + 0x3c) = f28;
    t146 = *G<u16>(r4);
    *G<float>(r4 + 4) = f22;
    *G<float>(r4 + 8) = f23;
    *G<float>(r4 + 0x14) = f24;
    *G<float>(r4 + 0x18) = f25;
    *G<u16>(r4) = (u32)(u16)((u32)(u16)((u32)(u16)((u32)(u16)(t146 | 2) | 1) | 1) | 1) | 1;
    return sub_2AAA34(*G<u32>(0x540ce8), r4 + 0x28);
}

// 0x32de10: machine-generated draft
// not decompiled yet: sub_31F940
GFUNC(0x32de10, u32, sub_32DE10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t3{}, t5{}, t6{}, t9{};
    bool cnd_32de78{};
    *G<u32>(r0 + 4) = 0xa;
    *G<u32>(r0) = 0x4ccb9c;
    *G<u8>(r0 + 8) = r1;
    t1 = (u32)sub_31F940(r1 << 2, 0, 0, r3);
    *G<u32>(r0 + 0xc) = t1;
    t3 = (u32)sub_31F940((u32)*G<u8>(r0 + 8) << 1, 0, 0, 0);
    *G<u32>(r0 + 0x10) = t3;
    t5 = (u32)sub_31F940((u32)*G<u8>(r0 + 8) << 1, 0, 0, 0);
    *G<u32>(r0 + 0x14) = t5;
    t6 = *G<u8>(r0 + 8);
    r4 = r0;
    r1 = ((t6 > 0) ? 0 : t6);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = 0;
    if (t6 > 0) {
    L_32de78:
        *G<u32>(*G<u32>(r4 + 0xc) + (r0 << 2)) = r1;
        *G<u16>(*G<u32>(r4 + 0x10) + (r0 << 1)) = r1;
        t9 = *G<u32>(r4 + 0x14);
        *G<u16>(t9 + (r0 << 1)) = r1;
        t10 = *G<u8>(r4 + 8);
        cnd_32de78 = t10 > ((r0 + 1) & 0xff);
        r3 = t9 + (r0 << 1);
        r2 = t10;
        r0 = (r0 + 1) & 0xff;
        if (cnd_32de78) goto L_32de78;
    }
    return r4;
}

// 0x32deb8: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B4C
GFUNC(0x32deb8, u32, sub_32DEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t3{}, t6{}, t9{};
    bool cnd_32df18{};
    *G<u32>(r0) = 0x4ccb9c;
    t1 = *G<u8>(r0 + 8);
    r5 = r0;
    r4 = 0;
    r6 = ((t1 > 0) ? 0 : r6);
    r0 = t1;
    if (t1 > 0) {
    L_32dedc:
        t3 = *G<u32>(*G<u32>(r5 + 0xc) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            *G<u32>(*G<u32>(r5 + 0xc) + (r4 << 2)) = r6;
            *G<u16>(*G<u32>(r5 + 0x10) + (r4 << 1)) = r6;
            t9 = *G<u32>(r5 + 0x14);
            *G<u16>(t9 + (r4 << 1)) = r6;
            r1 = 0;
            r0 = t9 + (r4 << 1);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u8>(r5 + 8);
        cnd_32df18 = t10 > ((r4 + 1) & 0xff);
        r0 = t10;
        r1 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_32df18) goto L_32dedc;
    }
    t12 = (u32)sub_322B4C(*G<u32>(r5 + 0xc), 0, 0, r3);
    t14 = (u32)sub_322B4C(*G<u32>(r5 + 0x10), 0, 0, 0);
    t16 = (u32)sub_322B4C(*G<u32>(r5 + 0x14), 0, 0, 0);
    return sub_321AB0(r5, 0, 0, 0);
}

// 0x32df5c: machine-generated draft
// not decompiled yet: sub_2BB898, sub_2D6608, sub_307CFC
GFUNC(0x32df5c, u32, sub_32DF5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t8{}, t9{};
    t1 = (u32)sub_2BB898(r0 + 0x1c, 0, 0, 0, f0);
    t2 = (u32)sub_2BB898(r0 + 0x50, 0, 0, 0, f0);
    t3 = *G<u32>(r1 + 4);
    *G<u32>(t3 + 0x1c) = *G<u32>(r0 + 4);
    *G<u32>(t3 + 0x20) = *G<u32>(r0 + 8);
    *G<u32>(t3 + 0x24) = *G<u32>(r0 + 0xc);
    *G<u16>(t3) = *G<u16>(t3) | 3;
    t8 = *G<u8>(r1 + 0x24);
    if (t8 != 0) { t9 = (u32)sub_2D6608(((t8 != 0) ? r1 : t8)); }
    t11 = (u32)sub_307CFC(r1, r0 + 0x10);
    t12 = *G<u8>(r0 + 0x84);
    r4 = r0;
    r5 = r1;
    f16 = f0;
    r2 = 0;
    r14 = 0;
    r6 = t1 | t2;
    r3 = 0;
    r0 = t12;
    r1 = 0;
    if (t12 != 0) {
        t13 = *G<u32>(r5 + 4);
        *G<float>(t13 + 0x34) = 0.0f;
        *G<float>(t13 + 0x38) = 1.0f;
        *G<float>(t13 + 0x3c) = 0.0f;
        t14 = *G<u16>(t13);
        *G<u16>(t13) = t14 | 2;
        r1 = t13;
        f0 = 0.0f;
        f1 = 1.0f;
        r0 = t14 | 2;
    }
    return r6;
}

// 0x32e014: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x32e014, u32, sub_32E014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x32e018: machine-generated draft
// not decompiled yet: sub_322234
EXTRA_RESULTS(0x32e018, 2)
GFUNC(0x32e018, u32, sub_32E018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_32e018{};
    cnd_32e018 = (r1 == 0) || (r2 == 0);
    r4 = r1;
    r5 = r2;
    r0 = (((r1 == 0) || (r2 == 0)) ? 0 : 0);
    r1 = 0x4000047;
    if (!(cnd_32e018)) {
        *G<u32>(0x540e20) = 0;
        *G<u32>(0x540e24) = 0;
        *G<u32>(0x540e18) = r4;
        *G<u32>(0x540e1c) = r5;
        t1 = (u32)sub_322234(0x5d1c10, 0x3000);
        t2 = xr.r1;
        r0 = 1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x32e074: machine-generated draft
// not decompiled yet: sub_14A4BC, sub_14AE2C, sub_14B280, sub_31DFD0, sub_31F33C, sub_322234, sub_46CA2C, sub_46CAD0
EXTRA_RESULTS(0x32e074, 2)
GFUNC(0x32e074, u32, sub_32E074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t5{}, t52{}, t53{}, t54{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t65{}, t68{}, t7{}, t70{}, t72{}, t74{}, t75{}, t76{}, t8{}, t9{};
    float t33{}, t48{}, t49{}, t50{}, t51{}, t62{}, t63{};
    bool cnd_32e158{}, cnd_32e2f8{}, cnd_32e3c8{}, cnd_32e3d4{}, cnd_32e4d4{}, cnd_32e5a8{};
    const Frame fr(232);   // 232 bytes of locals
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x90) = 0;
    t1 = *G<u8>(0x540e17);
    r6 = r1;
    r7 = 0;
    r4 = r2;
    r5 = 0;
    r11 = 0x540e14;
    f17 = 0.0f;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r11 + 2);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r11 + 2) = r7;
            r0 = t3;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t5 = *G<u32>(r11 + 4);
    r8 = t5;
    r0 = ((t5 == 0) ? 6 : r0);
    if (t5 != 0) {
        if (!((r6 == 0) || (r4 == 0))) {
            t6 = *G<u32>(r4 + 8);
            if ((s32)t6 >= (s32)0) { t7 = *G<u32>(r4 + 0xc); }
            r0 = (((s32)t6 >= (s32)0) ? t7 : t6);
            if (!(((s32)t6 < (s32)0) || ((s32)(((s32)t6 >= (s32)0) ? t7 : t6) < (s32)0))) {
                t8 = *G<u32>(r4 + 0x10);
                if ((s32)t8 >= (s32)0) { t9 = *G<u32>(r4 + 0x14); }
                r0 = (((s32)t8 >= (s32)0) ? t9 : t8);
                if (((s32)t8 >= (s32)0) && ((s32)(((s32)t8 >= (s32)0) ? t9 : t8) >= (s32)0)) goto L_32e120;
            }
        }
        *G<u8>(r11 + 1) = 1;
        r0 = 1;
    }
L_32e114:
    return (xr.r1 = r1, r0);
L_32e120:
    t10 = *G<u16>(r4);
    t11 = *G<u16>(r4 + 2);
    r9 = t10;
    r10 = t11;
    r0 = (((t10 > 0x280) || (t11 > 0x1e0)) ? 0 : r0);
    if (!((t10 > 0x280) || (t11 > 0x1e0))) {
        t12 = ((r9 * r10) + ((r9 * r10) << 2)) + (u32)((s32)((r9 * r10) + ((u32)((s32)(r9 * r10) >> 0x1f) >> 0x1d)) >> 3);
        r0 = (t12 + 0x4001f) & 0xffffffe0;
        r1 = (u32)((s32)(r9 * r10) >> 0x1f);
        r2 = (r9 * r10) + ((r9 * r10) << 2);
    }
    t13 = *G<u32>(r11 + 8);
    cnd_32e158 = (r0 - 8) > t13;
    r1 = t13;
    r0 = r0 - 8;
    if (!(cnd_32e158)) {
        *G<u32>(r11 + 0x10) = r7;
        t14 = (u32)sub_322234(0x5d1c10, 0x3000);
        *G<u32>(r11 + 0x14) = r8;
        t16 = *G<u16>(r4);
        t17 = *G<u16>(r4 + 2);
        *G<u32>(r11 + 0x18) = r8 + (((r9 * r10) + 0x1f) & 0xffffffe0);
        t18 = (((r9 * r10) + 0x1f) & 0xffffffe0) + ((0x1f + ((t16 * t17) << 2)) & 0xffffffe0);
        t19 = *G<u16>(r4);
        t20 = *G<u16>(r4 + 2);
        t21 = (0x1f + (u32)((s32)((t19 * t20) + ((u32)((s32)(t19 * t20) >> 0x1f) >> 0x1d)) >> 3)) & 0xffffffe0;
        *G<u32>(r11 + 0xc) = t18 + t21;
        *G<u32>(r11 + 0x1c) = r8 + t18;
        *G<u32>(fr + 0x78) = r7;
        *G<u32>(fr + 0x7c) = r7;
        *G<u32>(fr + 0x80) = r7;
        *G<u32>(fr + 0x84) = r7;
        *G<u32>(fr + 0x88) = r7;
        *G<u32>(fr + 0x8c) = r7;
        *G<u32>(0x5d1c00) = r7;
        *G<u32>(0x5d1c04) = r7;
        *G<u32>(0x5d1c08) = r7;
        *G<u32>(0x5d1c0c) = r7;
        t22 = (u32)sub_322234(fr + 0x18, 0x58);
        *G<float>(0x5d1c00) = f17;
        *G<float>(0x5d1c04) = 0.02500000037252903f;
        *G<u16>(fr + 0x78) = *G<u16>(r4);
        *G<u16>(fr + 0x7a) = *G<u16>(r4 + 2);
        *G<u32>(fr + 0x7c) = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x80) = *G<u32>(r4 + 8);
        *G<u32>(fr + 0x84) = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0x88) = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0x8c) = *G<u32>(r4 + 0x14);
        t31 = (u32)sub_14AE2C(0, 0, 0, 0);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = 0x5d1c00;
        f18 = 0.02500000037252903f;
        r8 = 0x5d1c10;
        r9 = 1;
    L_32e25c:
        *G<u32>(fr + 0x90) = r7;
        *G<u32>(fr + 0) = fr + 0x98;
        *G<u32>(fr + 4) = fr + 0x18;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x98) = r9;
        t32 = (u32)sub_46CAD0(0x5d1c00, fr + 0x78, fr + 0x10, fr + 0x90, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u8>(r11 + 1) = t32;
        t33 = *G<float>(0x54cb68);
        r1 = 0;
        r0 = 0x54cb68;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f16 = t33;
        if (t32 == 0) {
            t34 = *G<u32>(r11 + 4);
            t35 = *G<u32>(fr + 0x10);
            r10 = t34;
            r14 = t35;
            if (t34 != 0) {
                t36 = *G<u32>(r11 + 0x10);
                r1 = t36;
                r2 = (r14 + 0x1f) & 0xffffffe0;
                r0 = 1;
                if (t36 > 1) {
                L_32e2c4:
                    t37 = *G<u8>((r8 + ((r0 + (r0 << 1)) << 2)) + 8);
                    r3 = r0 + (r0 << 1);
                    r12 = t37;
                    if (t37 == 0) {
                        t38 = *G<u32>(r8 + (r3 << 2));
                        r3 = t38;
                        if (t38 >= r2) {
                            t39 = *G<u32>((r8 + ((r0 + (r0 << 1)) << 2)) + 4);
                            *G<u8>((r8 + ((r0 + (r0 << 1)) << 2)) + 8) = r9;
                            r0 = r8 + ((r0 + (r0 << 1)) << 2);
                            r10 = t39;
                            goto L_32e340;
                        }
                    }
                    cnd_32e2f8 = (r0 + 1) < r1;
                    r0 = r0 + 1;
                    if (cnd_32e2f8) goto L_32e2c4;
                }
                t40 = *G<u32>(r11 + 0xc);
                t41 = *G<u32>(r11 + 8);
                r0 = t40;
                r3 = t41 - t40;
                if (((r2 <= (t41 - t40)) ? (r1 >= 0x400) : (r2 >= (t41 - t40)))) goto L_32e384;
                *G<u8>((r8 + ((r1 + (r1 << 1)) << 2)) + 8) = r9;
                *G<u32>(r8 + ((r1 + (r1 << 1)) << 2)) = r2;
                *G<u32>((r8 + ((r1 + (r1 << 1)) << 2)) + 4) = r10 + r0;
                *G<u32>(r11 + 0xc) = r0 + r2;
                *G<u32>(r11 + 0x10) = r1 + 1;
                r3 = r1 + (r1 << 1);
                r10 = r10 + r0;
                r12 = r8 + ((r1 + (r1 << 1)) << 2);
                r1 = r1 + 1;
                r0 = r0 + r2;
            L_32e340:
                if (r10 != 0) {
                    t42 = (u32)sub_46CA2C(r10, r14, fr + 0x90, r3);
                    *G<u8>(r11 + 1) = t42;
                    r2 = 0;
                    r1 = 0;
                    r0 = t42;
                    r3 = 0;
                    r14 = 0;
                    if (t42 == 0) goto L_32e39c;
                    goto L_32e498;
                }
            }
        L_32e384:
            *G<u8>(r11 + 1) = 2;
            return (xr.r1 = r1, 3);
        L_32e39c:
            *G<u32>(fr + 0x14) = r7;
            *G<u32>(fr + 0x70) = r7;
            *G<u32>(fr + 0x9c) = r7;
            t43 = *G<u8>(r10);
            if ((t43 >> 4) == 1) { *G<u8>(r11) = r7; }
            r0 = t43 >> 4;
            if ((t43 >> 4) != 1) {
                if (r0 == 2) { *G<u8>(r11) = r9; }
                if (r0 != 2) {
                    cnd_32e3c8 = r0 == 4;
                    r0 = ((r0 == 4) ? 3 : r0);
                    if (cnd_32e3c8) goto L_32e4cc;
                    if (r0 != 8) { *G<u8>(r11) = ((r0 != 8) ? 3 : r0); }
                    cnd_32e3d4 = r0 == 8;
                    r0 = ((r0 == 8) ? 2 : ((r0 != 8) ? 3 : r0));
                    if (cnd_32e3d4) goto L_32e4cc;
                }
            }
        L_32e3e8:
            *G<u32>(fr + 0xb0) = *G<u32>(fr + 0x90);
            *G<u32>(fr + 8) = fr + 0x9c;
            *G<u32>(fr + 4) = fr + 0x14;
            *G<u32>(fr + 0) = fr + 0x70;
            t46 = (u32)sub_14B280(r10, *G<u32>(fr + 0x10), fr + 0xb0, r6 + 0x25, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            if ((s32)t46 <= (s32)0) { *G<u8>(r11 + 1) = (((s32)t46 <= (s32)0) ? 2 : t46); }
            r0 = (((s32)t46 <= (s32)0) ? 2 : t46);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r12 = t46;
            r14 = 0;
            if ((s32)t46 > (s32)0) {
                t47 = *G<u32>(fr + 0x90);
                t48 = *G<float>(0x4a15b4);
                t49 = *G<float>(0x4a15b8);
                t50 = *G<float>(0x4a15bc);
                t51 = *G<float>(0x4a15c0);
                t52 = *G<u8>(0x5fa9d4);
                *G<float>(fr + 0xa0) = t48;
                *G<float>(fr + 0xa4) = t49;
                *G<float>(fr + 0xa8) = t50;
                *G<float>(fr + 0xac) = t51;
                t53 = *G<u32>((fr + 0xa0) + (t52 << 2));
                t54 = *G<u32>((0x540e34 + (t47 << 4)) + (t53 << 2));
                if ((s32)r12 > (s32)t54) { *G<u8>(r11 + 1) = r9; }
                r2 = fr + 0xa0;
                r0 = t54;
                r1 = t53;
                r3 = fr + 0xa0;
                f0 = t48;
                f1 = t49;
                f2 = t50;
                f3 = t51;
                if ((s32)r12 <= (s32)t54) {
                    *G<u32>(r6 + 0x14) = r12;
                    *G<u32>(r6 + 0x18) = *G<u32>(fr + 0x14);
                    *G<u32>(r6 + 0x1c) = *G<u32>(fr + 0x70);
                    *G<u32>(r6 + 0x20) = *G<u32>(fr + 0x9c);
                    t58 = (u32)sub_31F33C((r6 + r12) + 0x25, 0x1bb2 - r12);
                    r1 = 0;
                    r0 = t58;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        L_32e498:
            t59 = *G<u32>(r11 + 0x10);
            r1 = t59;
            r0 = 1;
            if (t59 <= 1) goto L_32e4e0;
        L_32e4a8:
            t60 = *G<u32>((r8 + ((r0 + (r0 << 1)) << 2)) + 4);
            r2 = t60;
            if (t60 != r10) goto L_32e4d4;
            *G<u8>((r8 + ((r0 + (r0 << 1)) << 2)) + 8) = r7;
            r0 = r8 + ((r0 + (r0 << 1)) << 2);
            goto L_32e4e0;
        L_32e4cc:
            *G<u8>(r11) = r0;
            goto L_32e3e8;
        L_32e4d4:
            cnd_32e4d4 = r1 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_32e4d4) goto L_32e4a8;
        L_32e4e0:
            t61 = *G<u8>(r11 + 1);
            r0 = t61;
            if (t61 == 0) goto L_32e5b4;
        }
        switch (r5) {
            case 0: goto L_32e50c;
            case 1: goto L_32e534;
            case 2: goto L_32e55c;
            case 3: goto L_32e57c;
            case 4: goto L_32e594;
        }
        goto L_32e5a8;
    L_32e50c:
        if (f16 != f17) {
            *G<float>(0x5d1c00) = f16 * 10.0f;
            r0 = 0x5d1c00;
            f0 = f16 * 10.0f;
        }
        *G<u32>(0x5d1c08) = r9;
        r0 = 0x5d1c00;
        goto L_32e5a8;
    L_32e534:
        if (f16 != f17) {
            *G<float>(0x5d1c00) = f16 * 10.0f;
            r0 = 0x5d1c00;
            f0 = f16 * 10.0f;
        }
        *G<float>(0x5d1c04) = f17;
        r0 = 0x5d1c00;
        goto L_32e5a8;
    L_32e55c:
        t62 = *G<float>(0x5d1c00);
        *G<float>(0x5d1c00) = t62 * 0.75f;
        *G<float>(0x5d1c04) = 0.15000000596046448f;
        r0 = 0x5d1c00;
        f1 = 0.75f;
        f2 = 0.15000000596046448f;
        f0 = t62 * 0.75f;
        goto L_32e5a8;
    L_32e57c:
        *G<float>(0x5d1c00) = f16 * 3.5f;
        *G<float>(0x5d1c04) = f18;
        f0 = f16 * 3.5f;
        r0 = 0x5d1c00;
        goto L_32e5a8;
    L_32e594:
        t63 = *G<float>(0x5d1c00);
        *G<float>(0x5d1c00) = t63 * 6.173099517822266f;
        r0 = 0x5d1c00;
        f1 = 6.173099517822266f;
        f0 = t63 * 6.173099517822266f;
    L_32e5a8:
        cnd_32e5a8 = (s32)(r5 + 1) < (s32)6;
        r5 = r5 + 1;
        if (cnd_32e5a8) goto L_32e25c;
    L_32e5b4:
        t64 = (u32)sub_14A4BC(0, 0, 0, r3);
        t65 = *G<u8>(r11 + 1);
        r0 = t65;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t65 != 0) {
            if (r0 == 2) goto L_32e660;
            if ((r0 != 6) && (r0 != 8)) goto L_32e650;
        } else {
            *G<u32>(r6 + 0x10) = *G<u32>(fr + 0x90);
            *G<u8>(r6 + 0x24) = *G<u8>(r11);
            t68 = *G<u32>(fr + 0x28);
            *G<u32>(r6) = t68 + *G<u32>(r4 + 8);
            t70 = *G<u32>(fr + 0x20);
            *G<u32>(r6 + 4) = t70 + *G<u32>(r4 + 0xc);
            t72 = *G<u32>(fr + 0x24);
            *G<u32>(r6 + 8) = t72 + *G<u32>(r4 + 0xc);
            t74 = *G<u32>(fr + 0x2c);
            t75 = *G<u32>(r4 + 8);
            *G<u32>(r6 + 0xc) = t74 + t75;
            return (xr.r1 = t75, 0);
        }
        t76 = *G<u32>(fr + 0x90);
        r0 = (((s32)t76 > (s32)0x28) ? 4 : t76);
        if ((s32)t76 > (s32)0x28) goto L_32e114;
    L_32e650:
        return (xr.r1 = r1, 2);
    }
L_32e660:
    return (xr.r1 = r1, 3);
}

// 0x32e694: machine-generated draft
GFUNC(0x32e694, u32, sub_32E694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_32e694{};
    cnd_32e694 = (r0 > 0x280) || (r1 > 0x1e0);
    r0 = (((r0 > 0x280) || (r1 > 0x1e0)) ? 0 : r0);
    if (!(cnd_32e694)) {
        t1 = ((r0 * r1) + ((r0 * r1) << 2)) + (u32)((s32)((r0 * r1) + ((u32)((s32)(r0 * r1) >> 0x1f) >> 0x1d)) >> 3);
        r2 = (u32)((s32)(r0 * r1) >> 0x1f);
        r1 = (r0 * r1) + ((r0 * r1) << 2);
        r0 = (t1 + 0x4001f) & 0xffffffe0;
    }
    return r0;
}

// 0x32e6c8: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x32e6c8, u32, sub_32E6C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540e18) = 0;
    *G<u32>(0x540e24) = 0;
    *G<u32>(0x540e20) = 0;
    *G<u32>(0x540e1c) = 0;
    return sub_322234(0x5d1c10, 0x3000);
}

// 0x32e6f4: machine-generated draft
GFUNC(0x32e6f4, u32, sub_32E6F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cd740;
    return r0;
}

// 0x32e704: machine-generated draft
// not decompiled yet: sub_32EAAC
GFUNC(0x32e704, u32, sub_32E704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_32e704{};
    if (r0 != 0) { t1 = *G<u32>(r0); }
    t2 = (((r0 == 0) || (((r0 != 0) ? t1 : r0) == 0)) ? 0xe0409fff : ((r0 != 0) ? t1 : r0));
    cnd_32e704 = (r0 == 0) || (((r0 != 0) ? t1 : r0) == 0);
    r0 = t2;
    if (!(cnd_32e704)) {
        return sub_32EAAC(r0);
    }
    return r0;
}

// 0x32e724: machine-generated draft
// not decompiled yet: sub_31D97C, sub_320240, sub_320294, sub_320F64, sub_3218EC, sub_32E988, sub_32ECC0
GFUNC(0x32e724, u32, sub_32E724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t20{}, t21{}, t3{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_32e754{};
    t1 = (u32)sub_320294(0x5d4e30, 0, 0, r3);
    t3 = (u32)sub_32E988(0, 0, 0, 0);
    r4 = 0x5d4e30;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_320240(r4);
        return 0xd8a09ff9;
    }
    t6 = (u32)sub_320294(0x5d4e30, 0, 0, r3);
    t8 = *G<u32>(0x541194);
    t9 = (u32)sub_320240(0x5d4e30);
    t10 = xr.r1;
    cnd_32e754 = ((t8 == 0) ? 0 : ((t8 != 0) ? 1 : r7)) == 0;
    r5 = 0x5d4e30;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x541190;
    r7 = ((t8 == 0) ? 0 : ((t8 != 0) ? 1 : r7));
    if (!(cnd_32e754)) {
        *G<u32>(r6 + 4) = *G<u32>(r6 + 4) + 1;
        t12 = (u32)sub_320240(r4);
        return 0x209ff9;
    }
    t14 = (u32)sub_320F64(0, 0, 0, r3);
    r0 = t14;
    r1 = t14 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t14 >> 0x1f) == 0) {
        t15 = (u32)sub_3218EC(0x4a1638, 0, r2);
        t16 = (u32)sub_31D97C(0x54cfec, 0x4a1638, t15, 0);
        r0 = t16;
        r1 = t16 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t16 >> 0x1f) == 0) goto L_32e7f8;
    }
    t17 = (u32)sub_320240(r4);
    return r0;
L_32e7f8:
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) + 1;
    t20 = (u32)sub_32ECC0(0x40203c8);
    t21 = (u32)sub_320240(r4);
    return 0;
}

// 0x32e83c: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_32E988, sub_32EAF4
GFUNC(0x32e83c, u32, sub_32E83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_32e83c{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_320294(0x5d4e30, 0, 0, r3);
    t3 = *G<u32>(0x541194);
    t4 = (u32)sub_320240(0x5d4e30);
    t5 = xr.r1;
    cnd_32e83c = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5)) != 0;
    r4 = 0x5d4e30;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5));
    if (!(cnd_32e83c)) {
        t6 = (u32)sub_32E988(0, 0, 0, r3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_32e890;
    }
    *G<u8>(fr + 0) = 0;
    t7 = (u32)sub_32EAF4(0, fr + 0);
    t8 = xr.r1;
    t9 = (u32)(s32)*G<s8>(fr + 0);
    r0 = t9;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_32e890:
    return r0;
}

// 0x32e89c: machine-generated draft
// not decompiled yet: sub_116E64, sub_2CD450, sub_320C98, sub_32E9C4
GFUNC(0x32e89c, u32, sub_32E89C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    if (r1 == 0) return ((r1 == 0) ? 0xe0409fff : r0);
    r0 = ((r1 == 0) ? 0xe0409fff : r0);
    t1 = (u32)sub_320C98(0, 0, 0, r3);
    t3 = (u32)sub_2CD450();
    t4 = (u32)sub_116E64(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r0 = ((t3 == 0) ? 0xc9209f84 : t4);
    r1 = 0;
    if (t3 != 0) {
        return sub_32E9C4(r6, r4);
    }
    return r0;
}

// 0x32e8ec: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x32e8ec, u32, sub_32E8EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_320294(0x5d4e30, 0, 0, r3);
    t3 = *G<u32>(0x541194);
    t4 = (u32)sub_320240(0x5d4e30);
    return ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5));
}

// 0x32e928: machine-generated draft
// not decompiled yet: sub_32EC84
GFUNC(0x32e928, u32, sub_32E928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_32e928{};
    cnd_32e928 = r0 == 0;
    r0 = ((r0 == 0) ? 0xe0409fff : r0);
    if (!(cnd_32e928)) {
        return sub_32EC84(r0);
    }
    return r0;
}

// 0x32e940: machine-generated draft
// not decompiled yet: sub_12FA08, sub_3171C4, sub_32ED00
GFUNC(0x32e940, u32, sub_32E940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(0x541190);
    r4 = 0x541190;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_12FA08(r0);
        *G<u8>(r4) = 0;
        t3 = (u32)sub_3171C4(0, 0, 0, 0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_32ED00();
}

// 0x32e970: machine-generated draft
// not decompiled yet: sub_32ED3C
GFUNC(0x32e970, u32, sub_32E970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_32e970{};
    cnd_32e970 = r0 == 0;
    r0 = ((r0 == 0) ? 0xe0409fff : r0);
    if (!(cnd_32e970)) {
        return sub_32ED3C(r0);
    }
    return r0;
}

// 0x32e988: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x32e988, u32, sub_32E988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_320294(0x5d4e30, 0, 0, r3);
    t3 = *G<u32>(0x54cff0);
    t4 = (u32)sub_320240(0x5d4e30);
    return ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5));
}

// 0x32e9c4: machine-generated draft
// not decompiled yet: sub_12F9C4, sub_3171C4, sub_320614, sub_32EB40, sub_32EB98, sub_32EC34, sub_32ED8C
EXTRA_RESULTS(0x32e9c4, 2)
GFUNC(0x32e9c4, u32, sub_32E9C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_32EC34(r0, fr + 0);
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t1 >> 0x1f;
    r0 = t1;
    if ((t1 >> 0x1f) != 0) goto L_32ea08;
    t3 = *G<u8>(fr + 0);
    r0 = ((t3 != 0) ? r5 : t3);
    r2 = ((t3 != 0) ? 0x40 : r2);
    if (t3 == 0) goto L_32ea0c;
    t4 = (u32)sub_32EB98(r0, r5, r2);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_32e9fc:
    t6 = (u32)sub_32EB40(r5, *G<u32>(r6));
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_32ea08:
    return (xr.r1 = r1, r0);
L_32ea0c:
    t7 = *G<u8>(0x541190);
    r7 = 0x541190;
    r4 = 0;
    r0 = t7;
    if (t7 == 0) goto L_32ea4c;
L_32ea20:
    r0 = r4;
L_32ea24:
    r1 = r0 >> 0x1f;
    if ((r0 >> 0x1f) != 0) goto L_32ea08;
    t8 = (u32)sub_32ED8C(r5, r5, 0, 0);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r14 = 0;
    goto L_32e9fc;
L_32ea4c:
    t9 = (u32)sub_320614(0, 0, 0, r3);
    r0 = t9;
    r1 = t9 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t9 >> 0x1f) != 0) goto L_32ea24;
    t10 = (u32)sub_12F9C4(1);
    if ((t10 >> 0x1f) == 0) { *G<u8>(r7) = (((t10 >> 0x1f) == 0) ? 1 : (t10 >> 0x1f)); }
    if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3171C4(0, 0, 0, 0); }
    t12 = (((t10 >> 0x1f) != 0) ? t11 : (((t10 >> 0x1f) == 0) ? 1 : (t10 >> 0x1f)));
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t10;
    goto L_32ea20;
}

// 0x32ea8c: machine-generated draft
// not decompiled yet: sub_32EDFC
GFUNC(0x32ea8c, u32, sub_32EA8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_32ea8c{};
    if (r0 != 0) { t1 = *G<u32>(r0); }
    t2 = (((r0 == 0) || (((r0 != 0) ? t1 : r0) == 0)) ? 0xe0409fff : ((r0 != 0) ? t1 : r0));
    cnd_32ea8c = (r0 == 0) || (((r0 != 0) ? t1 : r0) == 0);
    r0 = t2;
    if (!(cnd_32ea8c)) {
        return sub_32EDFC(r0);
    }
    return r0;
}

// 0x32ee44: machine-generated draft
// not decompiled yet: sub_12FA08, sub_3171C4, sub_320240, sub_320294
GFUNC(0x32ee44, u32, sub_32EE44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_32ee44{};
    t1 = (u32)sub_320294(0x5d4e30, 0, 0, r3);
    t3 = (u32)sub_320294(0x5d4e30, 0, 0, 0);
    t5 = *G<u32>(0x541194);
    t6 = (u32)sub_320240(0x5d4e30);
    t7 = xr.r1;
    cnd_32ee44 = ((t5 == 0) ? 0 : ((t5 != 0) ? 1 : r7)) == 0;
    r4 = 0x5d4e30;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x5d4e30;
    r6 = 0x541190;
    r7 = ((t5 == 0) ? 0 : ((t5 != 0) ? 1 : r7));
    if (!(cnd_32ee44)) {
        t8 = *G<u8>(r6);
        r0 = t8;
        if (t8 != 0) {
            t9 = (u32)sub_12FA08(r0);
            *G<u8>(r6) = 0;
            t10 = (u32)sub_3171C4(0, 0, 0, 0);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t11 = *G<u32>(r6 + 4);
        *G<u32>(r6 + 4) = t11 - 1;
        r0 = t11 - 1;
        if (t11 == 1) {
            t13 = os_close(*G<u32>(0x54cfec));
            r0 = t13;
            r1 = t13 >> 0x1f;
            if ((t13 >> 0x1f) != 0) {
                t14 = (u32)sub_320240(r4);
                return r0;
            }
        }
        t16 = (u32)sub_320240(r4);
        return 0;
    }
    t18 = (u32)sub_320240(r4);
    return 0x209ff8;
}

// 0x32ef14: machine-generated draft
GFUNC(0x32ef14, u32, sub_32EF14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(r0 + 3);
    r1 = r0;
    r2 = t2;
    r0 = ((t1 & 0xffffff) | (t2 << 0x18)) >> 8;
    if ((((t1 & 0xffffff) | (t2 << 0x18)) >> 8) == 0) {
        t3 = *G<u32>(r1 + 4);
        t4 = *G<u8>(r1 + 7);
        r0 = (t3 & 0xffffff) | (t4 << 0x18);
        r1 = t4;
    }
    return r0;
}

// 0x32ef44: machine-generated draft
GFUNC(0x32ef44, u32, sub_32EF44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x541224);
    return ((t1 != 0) ? 1 : t1);
}

// 0x32ef5c: machine-generated draft
// not decompiled yet: sub_2A97D0
EXTRA_RESULTS(0x32ef5c, 2)
GFUNC(0x32ef5c, u32, sub_32EF5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_2A97D0(r0, 2, r1, 0);
    r4 = r1;
    r6 = 0;
    r2 = 0;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r1 = t1 & 0x80000000;
    r0 = t1;
    if (((s32)(t1 & 0x80000000) < 0)) {
        t2 = (u32)sub_2A97D0(r5, 1, r4, r6);
        r3 = 0;
        r2 = 0;
        r1 = t2 & 0x80000000;
        r0 = (((s32)(t2 & 0x80000000) < (s32)0) ? 0xc8804464 : t2);
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x32efac: machine-generated draft
// not decompiled yet: sub_330DB0, sub_4785C4
GFUNC(0x32efac, u32, sub_32EFAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_4785C4(r0);
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        t3 = *G<u32>(r0 + 0xc);
        t4 = *G<u32>(0x541240);
        *G<u32>(fr + 0x10) = 1;
        *G<u32>(fr + 0x14) = t4;
        *G<u32>(fr + 8) = 1;
        *G<u32>(fr + 0xc) = fr + 0x1c;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = fr + 0x18;
        t5 = (u32)sub_330DB0(fr + 0x14, 0, t2, t3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r3 = 0;
        r0 = t5;
        r4 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x32f008: machine-generated draft
// not decompiled yet: sub_330E1C, sub_38B604
GFUNC(0x32f008, u32, sub_32F008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_38B604(r1);
    t2 = (u32)sub_38B604(r0);
    *G<u32>(fr + 0x1c) = 1;
    *G<u32>(fr + 0x20) = fr + 0x20;
    *G<u32>(fr + 0x24) = 1;
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x28) = *G<u32>(0x541240);
    *G<u32>(fr + 0x14) = t2;
    *G<u32>(fr + 0x18) = r2;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0x200;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 0xc) = r0;
    *G<u32>(fr + 0x10) = t1;
    t5 = (u32)sub_330E1C(fr + 0x28, 4, 1, t3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t5;
}

// 0x32f088: machine-generated draft
// not decompiled yet: sub_31AB44, sub_31FFF4, sub_330E74
GFUNC(0x32f088, u32, sub_32F088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31AB44(0, r1);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_330E74(fr + 0, fr + 4);
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_31FFF4(t2, 0x32f0b0); }
    t5 = (u32)(s32)*G<s8>(fr + 4);
    return t5;
}

// 0x32f08c: machine-generated draft
// not decompiled yet: sub_31AB44, sub_31FFF4, sub_330E74
GFUNC(0x32f08c, u32, sub_32F08C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31AB44(0, r1);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_330E74(fr + 0, fr + 4);
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_31FFF4(t2, 0x32f0b0); }
    t5 = (u32)(s32)*G<s8>(fr + 4);
    return t5;
}

// 0x32f0c0: machine-generated draft
// not decompiled yet: sub_31AB44, sub_31FFF4, sub_330EAC
GFUNC(0x32f0c0, u32, sub_32F0C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31AB44(0, r1);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_330EAC(fr + 0, fr + 4);
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_31FFF4(t2, 0x32f0e8); }
    t5 = (u32)(s32)*G<s8>(fr + 4);
    return t5;
}

// 0x32f0f8: machine-generated draft
// not decompiled yet: sub_31FEB0, sub_31FFF4
GFUNC(0x32f0f8, u32, sub_32F0F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_31FEB0(r0 + 4, fr + 0, r1, r2);
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_31FFF4(t1, 0x32f118); }
    return *G<u32>(fr + 0);
}

// 0x32f124: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31FE98
GFUNC(0x32f124, u32, sub_32F124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t6{};
    float t4{};
    t1 = *G<u32>(r0 + 4);
    r1 = t1 & 0xfffffffe;
    r4 = r0 + 4;
    r0 = t1;
    if ((t1 & 0xfffffffe) != 0) {
        if ((r0 & 1) != 0) { t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((r0 & 1) != 0) { t4 = xr.s0; }
        t6 = (u32)sub_31FE98(*G<u32>(r4) & 0xfffffffe, 0, r2, r3, (((r0 & 1) != 0) ? t4 : f0), f1, 0, 0, f2, f3);
        *G<u32>(r4) = 0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 4;
}

// 0x32f164: machine-generated draft
// not decompiled yet: sub_32F22C
GFUNC(0x32f164, u32, sub_32F164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_32F22C(r0, r1, 3);
}

// 0x32f16c: machine-generated draft
// not decompiled yet: sub_2A97D0
EXTRA_RESULTS(0x32f16c, 2)
GFUNC(0x32f16c, u32, sub_32F16C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_2A97D0(r0, 2, r1, r2);
    r5 = r2;
    r3 = 0;
    r4 = r1;
    r6 = r0;
    r14 = 0;
    r2 = 0;
    r1 = t1 & 0x80000000;
    r0 = t1;
    if (((s32)(t1 & 0x80000000) < 0)) {
        t2 = (u32)sub_2A97D0(r6, 1, r4, r5);
        r3 = 0;
        r2 = 0;
        r1 = t2 & 0x80000000;
        r0 = (((s32)(t2 & 0x80000000) < (s32)0) ? 0xc8804464 : t2);
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x32f1bc: machine-generated draft
// not decompiled yet: sub_2A98D4, sub_316E78
EXTRA_RESULTS(0x32f1bc, 2)
GFUNC(0x32f1bc, u32, sub_32F1BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t3{}, t4{}, t7{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A98D4(fr + 0, r1);
    r4 = r0;
    r1 = t1 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if ((t1 >> 0x1f) == 0) {
        t3 = (u32)sub_316E78(r4, *G<u32>(fr + 0), 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t3 >> 0x1f;
        r14 = 0;
        r4 = t3;
        if ((t3 >> 0x1f) != 0) {
            t4 = *G<u32>(fr + 0);
            t7 = vcall(t4, 12, *G<u32>(*G<u32>(t4) + 0x30), r2, r3);
            t8 = xr.r1;
            r0 = r4;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x32f20c: machine-generated draft
GFUNC(0x32f20c, u32, sub_32F20C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 2) = 0;
    *G<u8>(r0) = r1;
    *G<u8>(r0 + 1) = 0;
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 8) = r3;
    return r0;
}

// 0x32f224: machine-generated draft
// not decompiled yet: sub_330F88
EXTRA_RESULTS(0x32f224, 2)
GFUNC(0x32f224, u32, sub_32F224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{}, t7{};
    u64 t6{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r1) = 0;
    *G<u32>(r1 + 4) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(fr + 0) = *G<u32>(0x541240);
    t2 = (u32)sub_330F88(fr + 0, fr + 8, 2);
    r2 = 0;
    r3 = 0;
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t2;
    r1 = t2 >> 0x1f;
    if ((t2 >> 0x1f) == 0) {
        t4 = *G<u32>(fr + 0x14);
        t6 = (u64)t4 * (u64)*G<u32>(fr + 0xc);
        *G<u32>(r5 + 4) = (u32)(t6 >> 32);
        *G<u32>(r5) = (u32)t6;
        t7 = *G<u32>(fr + 0x10);
        t9 = (u64)t7 * (u64)*G<u32>(fr + 0xc);
        *G<u32>(r4 + 4) = (u32)(t9 >> 32);
        *G<u32>(r4) = (u32)t9;
        r0 = 0;
        r1 = (u32)t9;
    }
    return (xr.r1 = r1, r0);
}

// 0x32f22c: machine-generated draft
// not decompiled yet: sub_330F88
EXTRA_RESULTS(0x32f22c, 2)
GFUNC(0x32f22c, u32, sub_32F22C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{}, t7{};
    u64 t6{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r1) = 0;
    *G<u32>(r1 + 4) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(fr + 0) = *G<u32>(0x541240);
    t2 = (u32)sub_330F88(fr + 0, fr + 8, r2);
    r3 = 0;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t2;
    r1 = t2 >> 0x1f;
    if ((t2 >> 0x1f) == 0) {
        t4 = *G<u32>(fr + 0x14);
        t6 = (u64)t4 * (u64)*G<u32>(fr + 0xc);
        *G<u32>(r5 + 4) = (u32)(t6 >> 32);
        *G<u32>(r5) = (u32)t6;
        t7 = *G<u32>(fr + 0x10);
        t9 = (u64)t7 * (u64)*G<u32>(fr + 0xc);
        *G<u32>(r4 + 4) = (u32)(t9 >> 32);
        *G<u32>(r4) = (u32)t9;
        r0 = 0;
        r1 = (u32)t9;
    }
    return (xr.r1 = r1, r0);
}

// 0x32f2a8: machine-generated draft
// not decompiled yet: sub_316E78, sub_32F20C, sub_330BEC
EXTRA_RESULTS(0x32f2a8, 2)
GFUNC(0x32f2a8, u32, sub_32F2A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_32F20C(fr + 0, 0, r1, 0);
    t2 = (u32)sub_330BEC(fr + 0xc, fr + 0);
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r1 = t2 >> 0x1f;
    r14 = 0;
    r0 = t2;
    if ((t2 >> 0x1f) == 0) {
        t4 = (u32)sub_316E78(r4, *G<u32>(fr + 0xc), 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t4 >> 0x1f;
        r14 = 0;
        r4 = t4;
        if ((t4 >> 0x1f) != 0) {
            t5 = *G<u32>(fr + 0xc);
            t8 = vcall(t5, 12, *G<u32>(*G<u32>(t5) + 0x30), r2, r3);
            t9 = xr.r1;
            r0 = r4;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x32f318: machine-generated draft
// not decompiled yet: sub_31AB44, sub_330FD8
GFUNC(0x32f318, u32, sub_32F318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u16>(fr + 6) = 0;
    *G<u8>(fr + 4) = 0;
    *G<u8>(fr + 5) = 0;
    *G<u32>(fr + 0xc) = 0x48000;
    *G<u32>(fr + 8) = r3;
    t1 = (u32)sub_31AB44(0, 0);
    *G<u32>(fr + 0x10) = t1;
    *G<u32>(fr + 0) = fr + 4;
    t2 = (u32)sub_330FD8(fr + 0x10, r0, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t2;
}

// 0x32f374: machine-generated draft
// not decompiled yet: sub_2A9718, sub_2A9740, sub_2A9770, sub_3308C4
GFUNC(0x32f374, u32, sub_32F374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 8) = 0x4cda58;
    *G<u32>(fr + 0x28) = 1;
    *G<u32>(fr + 0x2c) = fr + 0x2c;
    *G<u32>(fr + 0x30) = 1;
    *G<u32>(fr + 0x4c) = *G<u32>(0x541240);
    *G<u32>(fr + 0) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 4) = 1;
    t3 = (u32)sub_2A9770(fr + 0x4c, fr + 0x20, 3, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r5 = r0;
    r7 = 0x4cda58;
    r6 = 0x541230;
    r4 = 0;
    r3 = 0;
    r1 = t3 >> 0x1f;
    r2 = 0;
    r14 = 0;
    r0 = t3;
    if ((t3 >> 0x1f) == 0) goto L_32f41c;
    *G<u32>(fr + 8) = r7;
    t5 = *G<u32>(fr + 0x10);
    t6 = *G<u32>(fr + 0x14);
    r6 = fr + 0x10;
    r1 = t5;
    r2 = t6;
    r5 = r0;
    r3 = fr + 8;
    r0 = t5 | t6;
    if ((t5 | t6) != 0) {
        t7 = (u32)sub_2A9718(r3, r1);
        *G<u32>(fr + 0x1c) = t7;
        t8 = *G<u32>(fr + 0x10);
        t10 = (u32)sub_2A9740(fr + 0x1c, 0, t8, *G<u32>(fr + 0x14));
        *G<u32>(fr + 0x10) = r4;
        *G<u32>(fr + 0x14) = r4;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_32f40c:
    *G<u32>(fr + 0xc) = r4;
    return r5;
L_32f41c:
    t11 = *G<u32>(r6 + 0x10);
    t12 = *G<u32>(fr + 0x20);
    t13 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0xc) = t11;
    *G<u32>(fr + 0x10) = t12;
    *G<u32>(fr + 0x14) = t13;
    *G<u32>(fr + 0x34) = 2;
    *G<u32>(fr + 0x38) = 0x6e6f6369;
    *G<u32>(fr + 0x3c) = r4;
    *G<u32>(fr + 0x4c) = 2;
    *G<u32>(fr + 0x50) = fr + 0x34;
    *G<u32>(fr + 0x54) = 0xc;
    t14 = (u32)sub_3308C4(fr + 8, fr + 0x18, fr + 0x4c, 1);
    r3 = 0;
    r0 = t14;
    r1 = t14 >> 0x1f;
    r2 = 0;
    r14 = 0;
    if ((t14 >> 0x1f) != 0) {
        *G<u32>(fr + 8) = r7;
        t15 = *G<u32>(fr + 0x10);
        t16 = *G<u32>(fr + 0x14);
        r6 = fr + 0x10;
        r1 = t15;
        r2 = t16;
        r5 = r0;
        r3 = fr + 8;
        r0 = t15 | t16;
        if ((t15 | t16) == 0) goto L_32f40c;
        t17 = (u32)sub_2A9718(r3, r1);
        *G<u32>(fr + 0x40) = t17;
        t18 = *G<u32>(fr + 0x10);
        t20 = (u32)sub_2A9740(fr + 0x40, 0, t18, *G<u32>(fr + 0x14));
        *G<u32>(fr + 0x10) = r4;
        *G<u32>(fr + 0x14) = r4;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_32f40c;
    }
    *G<u32>(fr + 4) = 0x36c0;
    t21 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = r5;
    t24 = vcallx(t21, 0, fr + 0x58, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t25 = *G<u32>(fr + 0x18);
    t27 = *G<u32>(*G<u32>(t25) + 0x2c);
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r1 = t27;
    r14 = 0;
    r5 = t24;
    if ((t24 >> 0x1f) != 0) {
        t28 = fcallx(r1, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        t29 = *G<u32>(fr + 0x10);
        t30 = *G<u32>(fr + 0x14);
        r0 = t29 | t30;
        r1 = t30;
        r2 = fr + 8;
        r3 = 0;
        r14 = 0;
        if ((t29 | t30) != 0) {
            t31 = (u32)sub_2A9718(r2, r1);
            *G<u32>(fr + 0x44) = t31;
            t32 = *G<u32>(fr + 0x10);
            t34 = (u32)sub_2A9740(fr + 0x44, 0, t32, *G<u32>(fr + 0x14));
            *G<u32>(fr + 0x10) = r4;
            *G<u32>(fr + 0x14) = r4;
            r0 = t34;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0xc) = r4;
        *G<u32>(fr + 8) = r7;
        t35 = *G<u32>(fr + 0x10);
        t36 = *G<u32>(fr + 0x14);
        r3 = fr + 0x10;
        r1 = t35 | t36;
        r2 = t36;
        r0 = fr + 8;
        if ((t35 | t36) == 0) goto L_32f40c;
        t37 = (u32)sub_2A9718(r0, r1);
        *G<u32>(fr + 0x48) = t37;
        t38 = *G<u32>(fr + 0x10);
        t40 = (u32)sub_2A9740(fr + 0x48, 0, t38, *G<u32>(fr + 0x14));
        *G<u32>(fr + 0x10) = r4;
        *G<u32>(fr + 0x14) = r4;
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_32f40c;
    }
    t41 = fcallx(r1, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t42 = *G<u32>(fr + 0x10);
    t43 = *G<u32>(fr + 0x14);
    r0 = fr + 8;
    r1 = t42 | t43;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t42;
    r6 = t43;
    if ((t42 | t43) != 0) {
        t44 = (u32)sub_2A9718(r0, r1);
        *G<u32>(fr + 0) = t44;
        t45 = (u32)sub_2A9740(fr + 0, 0, r5, r6);
        *G<u32>(fr + 0x10) = r4;
        *G<u32>(fr + 0x14) = r4;
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0xc) = r4;
    *G<u32>(fr + 8) = r7;
    t46 = *G<u32>(fr + 0x10);
    t47 = *G<u32>(fr + 0x14);
    r0 = fr + 8;
    r5 = t46;
    r6 = t47;
    r1 = t46 | t47;
    if ((t46 | t47) != 0) {
        t48 = (u32)sub_2A9718(r0, r1);
        *G<u32>(fr + 0) = t48;
        t49 = (u32)sub_2A9740(fr + 0, 0, r5, r6);
        *G<u32>(fr + 0x10) = r4;
        *G<u32>(fr + 0x14) = r4;
        r0 = t49;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0xc) = r4;
    return r4;
}

// 0x32f5f4: machine-generated draft
GFUNC(0x32f5f4, u32, sub_32F5F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xe0c046f8;
}

// 0x32f60c: machine-generated draft
// not decompiled yet: sub_2A9580, sub_3170C0, sub_48BD08
GFUNC(0x32f60c, u32, sub_32F60C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r2);
    if (t1 == 4) { t2 = *G<u32>(r2 + 4); }
    *G<u32>(fr + 4) = ((t1 != 4) ? 0 : ((t1 == 4) ? t2 : t1));
    *G<u32>(fr + 0) = 1;
    t3 = (u32)sub_48BD08(r0 + 0x20, fr + 0x24, fr + 0x30, fr + 0x18, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r4 = r0;
    r7 = r1;
    r8 = r0 + 0x20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = t3 & 0x80000000;
    if (!((s32)(t3 & 0x80000000) < 0)) {
        t5 = (u32)sub_2A9580(r8, fr + 0x14, fr + 0, fr + 0x18, f0, f1);
        r5 = 0xffffffff;
        r3 = 0;
        r0 = t5;
        r6 = 0xffffffff;
        r2 = 0;
        r1 = t5 & 0x80000000;
        r14 = 0;
        if (!((s32)(t5 & 0x80000000) < 0)) {
            t7 = *G<u32>(fr + 4);
            t8 = *G<u32>(fr + 8);
            r1 = fr + 4;
            r0 = 0;
            r5 = t7;
            r6 = t8;
        }
    }
    r1 = r0 >> 0x1f;
    if ((r0 >> 0x1f) == 0) {
        t9 = (u32)sub_3170C0(r4 + 0xf4, 0, 0, r3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            *G<u32>(r0) = 0x4cd988;
            *G<u32>(r0 + 4) = r4;
            *G<u32>(r0 + 8) = r5;
            *G<u32>(r0 + 0xc) = r6;
            t10 = *G<u32>(r4 + 4);
            *G<u32>(r0 + 0x14) = t10;
            r1 = t10;
        }
        *G<u32>(r7) = r0;
        r0 = ((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r0));
    }
    return r0;
}

// 0x32f6d4: machine-generated draft
GFUNC(0x32f6d4, u32, sub_32F6D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(r0 + 8), 8, r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x32f70c: machine-generated draft
EXTRA_RESULTS(0x32f70c, 2)
GFUNC(0x32f70c, u32, sub_32F70C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t18{}, t2{}, t5{}, t6{}, t7{}, t9{};
    bool fc_32f748_le{}, fc_32f81c_le{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 4);
    fc_32f748_le = (s32)r1 <= (s32)0;
    r4 = r1;
    r6 = r0;
    r5 = t1;
    r0 = ((r1 == 0) ? 2 : r0);
    if ((s32)r1 >= (s32)0) goto L_32f748;
    r0 = (((s32)(r1 + 8) < (s32)0) ? 0 : (((s32)(r1 + 8) >= (s32)0) ? 1 : r0));
L_32f734:
    t2 = *G<u32>((r5 + (r0 << 2)) + 0xc);
    r0 = t2;
    if (t2 == 0) goto L_32f760;
    goto L_32f804;
L_32f748:
    if (fc_32f748_le) goto L_32f734;
    r0 = (((s32)r1 > (s32)8) ? 4 : (((s32)r1 <= (s32)8) ? 3 : r0));
    goto L_32f734;
L_32f760:
    *G<u32>(fr + 4) = 0;
    t5 = vcallx(r5, 17, fr + 4, *G<u32>(*G<u32>(r5) + 0x44), r3, f0, f1);
    r7 = 0;
    r0 = t5;
    r1 = t5 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t5 >> 0x1f) != 0) goto L_32f808;
    *G<u32>(fr + 0) = r7;
    t6 = *G<u32>(r5);
    t7 = *G<u32>(fr + 4);
    t9 = vcallx(r5, 15, fr + 0, t7, *G<u32>(t6 + 0x3c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t9;
    r2 = 0;
    r1 = t9 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t9 >> 0x1f) != 0) goto L_32f808;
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
        goto L_32f808;
    }
    fc_32f81c_le = (s32)r4 <= (s32)0;
    r0 = ((r4 == 0) ? 2 : r0);
    if ((s32)r4 >= (s32)0) goto L_32f81c;
    r0 = (((s32)(r4 + 8) < (s32)0) ? 0 : (((s32)(r4 + 8) >= (s32)0) ? 1 : r0));
L_32f7f8:
    t18 = *G<u32>(fr + 0);
    *G<u32>((r5 + (r0 << 2)) + 0xc) = t18;
    r1 = t18;
    r0 = r5 + (r0 << 2);
L_32f804:
    r0 = 0;
L_32f808:
    if ((r0 >> 0x1f) == 0) { *G<u32>(r6 + 0x18) = r4; }
    return (xr.r1 = r0 >> 0x1f, (((r0 >> 0x1f) == 0) ? 0 : r0));
L_32f81c:
    if (fc_32f81c_le) goto L_32f7f8;
    r0 = (((s32)r4 > (s32)8) ? 4 : (((s32)r4 <= (s32)8) ? 3 : r0));
    goto L_32f7f8;
}

// 0x32f834: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x32f834, u32, sub_32F834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{}, t5{};
    t3 = vcallx(r0, 12, *G<u32>(*G<u32>(r0) + 0x30), r2, r3, f0, f1);
    t4 = *G<u32>(r0 + 4);
    t5 = (u32)sub_320294(t4 + 0xe8, 0, 0, 0);
    *G<u32>(r0) = *G<u32>(t4 + 0xdc);
    *G<u32>(t4 + 0xdc) = r0;
    *G<u32>(t4 + 0xe4) = *G<u32>(t4 + 0xe4) - 1;
    return sub_320240(t4 + 0xe8);
}

// 0x32f884: machine-generated draft
GFUNC(0x32f884, u32, sub_32F884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool fc_32f904_le{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = *G<u32>(r0 + 8);
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r0 + 0x10);
    t7 = *G<u32>(r0 + 0x14);
    t8 = t4;
    t9 = ((t5 >= t3) ? 0 : 1);
    t10 = (t7 - t8) - t9;
    t11 = (r3 + 0) + (((r2 + t2) < r2) ? 1 : 0);
    t12 = (((t5 - t3) >= (r2 + t2)) ? 0 : 1);
    t13 = *G<u32>(r0 + 4);
    t14 = *G<u32>(r0 + 0x18);
    fc_32f904_le = (s32)t14 <= (s32)0;
    r4 = t4;
    r7 = t1;
    r12 = ((((s64)(s32)t10 - (s32)t11 - t12) < 0) ? ((t5 - t3) - r2) : t2);
    r5 = t3;
    r6 = t14;
    r8 = t13;
    r10 = (t5 - t3) - (r2 + t2);
    r9 = (r3 + 0) + (((r2 + t2) < r2) ? 1 : 0);
    r0 = ((t14 == 0) ? 2 : (r0 + 4));
    if ((s32)t14 >= (s32)0) goto L_32f904;
    r0 = (((s32)(r6 + 8) < (s32)0) ? 0 : (((s32)(r6 + 8) >= (s32)0) ? 1 : r0));
L_32f8dc:
    t15 = *G<u32>((r8 + (r0 << 2)) + 0xc);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r12;
    t18 = vcallx(t15, 0, r1, r2 + r5, (r3 + r4) + (((r2 + r5) < r2) ? 1 : 0), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t18;
L_32f904:
    if (fc_32f904_le) goto L_32f8dc;
    r0 = (((s32)r6 > (s32)8) ? 4 : (((s32)r6 <= (s32)8) ? 3 : r0));
    goto L_32f8dc;
}

// 0x32f91c: machine-generated draft
GFUNC(0x32f91c, u32, sub_32F91C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xe0c046f8;
}

// 0x32f938: machine-generated draft
// not decompiled yet: sub_3170C0, sub_48BA24, sub_48BB90, sub_48BD08
GFUNC(0x32f938, u32, sub_32F938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t44{}, t45{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_32f9d8{}, cnd_32f9e4{}, cnd_32fa9c{}, cnd_32faa8{}, cnd_32fba8{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = *G<u32>(r2);
    if (t1 == 4) { t2 = *G<u32>(r2 + 4); }
    *G<u32>(fr + 4) = ((t1 != 4) ? 0 : ((t1 == 4) ? t2 : t1));
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_48BD08(r0 + 0x20, fr + 0x54, fr + 0x60, fr + 0x34, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r6 = r0;
    r7 = r1;
    r9 = r0 + 0x20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = t3 & 0x80000000;
    if (!((s32)(t3 & 0x80000000) < 0)) {
        *G<u32>(fr + 0x2c) = fr + 0x40;
        *G<u32>(fr + 0x14) = fr + 0x34;
        *G<u32>(fr + 0x18) = fr + 0x7c;
        t5 = *G<u32>(fr + 0x38);
        t6 = *G<u32>(fr + 0x3c);
        t7 = *G<u32>(fr + 0x34);
        r2 = 0xffffffff + (u32)((s32)((t6 + (t5 << 1)) - t6) >> 1);
        r0 = 0x75bcd15 ^ t7;
        r1 = t6 + (t5 << 1);
        r11 = fr + 0x38;
        r3 = t6;
        r10 = 0xffffffff;
        r14 = (t6 + (t5 << 1)) - t6;
        if ((s32)(0xffffffff + (u32)((s32)((t6 + (t5 << 1)) - t6) >> 1)) > (s32)0) {
            r12 = r14 << 0x1e;
            r1 = r3 - 2;
            if (!((s32)(r14 << 0x1e) < 0)) {
                t8 = *G<u16>(r1 + 2);
                r12 = t8;
                r1 = r1 + 2;
                r0 = t8 ^ ror32(r0, 5);
            }
            t9 = *G<u16>(r1 + 2);
            cnd_32f9d8 = (u32)((s32)r2 >> 1) == 0;
            r12 = t9;
            r2 = (u32)((s32)r2 >> 1);
            if (!(cnd_32f9d8)) {
            L_32f9e4:
                t10 = *G<u16>(r1 + 4);
                t11 = *G<u16>(r1 + 6);
                cnd_32f9e4 = r2 != 1;
                r11 = t10;
                r1 = r1 + 4;
                r0 = t10 ^ ror32((r12 ^ ror32(r0, 5)), 5);
                r2 = r2 - 1;
                r12 = t11;
                if (cnd_32f9e4) goto L_32f9e4;
            }
        }
        r1 = r10 + (u32)((s32)r14 >> 1);
        if (!((s32)(r10 + (u32)((s32)r14 >> 1)) < 0)) {
            t12 = *G<u16>(r3 + (r1 << 1));
            r1 = t12;
            r0 = t12 ^ ror32(r0, 5);
        }
        *G<u32>(fr + 8) = *G<u32>(fr + 0x38) << 1;
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r3;
        t14 = *G<u32>(fr + 0x18);
        t15 = *G<u32>(fr + 0x2c);
        t17 = (u32)sub_48BB90(r9 + 0x28, t14, t15, *G<u32>(fr + 0x14), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r1 = t17 & 0x80000000;
        r3 = 0;
        r0 = t17;
        r14 = 0;
        if (((s32)(t17 & 0x80000000) < 0)) {
            t19 = ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)) >> 0x16) : ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)));
            r1 = t19;
            if (!((((r0 & 0x3fc00) >> 0xa) != 0x11) || (t19 != 0x6f))) {
                t20 = *G<u32>(fr + 0x3c);
                t21 = *G<u32>(fr + 0x34);
                t22 = *G<u32>(fr + 0x38);
                r1 = t20 + (t22 << 1);
                r3 = t20;
                r12 = t21;
                r14 = t22;
                r2 = 0xffffffff + (u32)((s32)((t20 + (t22 << 1)) - t20) >> 1);
                r0 = 0x75bcd15 ^ t21;
                r11 = (t20 + (t22 << 1)) - t20;
                if ((s32)(0xffffffff + (u32)((s32)((t20 + (t22 << 1)) - t20) >> 1)) > (s32)0) {
                    r12 = r11 << 0x1e;
                    r1 = r3 - 2;
                    if (!((s32)(r11 << 0x1e) < 0)) {
                        t23 = *G<u16>(r1 + 2);
                        r12 = t23;
                        r1 = r1 + 2;
                        r0 = t23 ^ ror32(r0, 5);
                    }
                    t24 = *G<u16>(r1 + 2);
                    cnd_32fa9c = (u32)((s32)r2 >> 1) == 0;
                    r12 = t24;
                    r2 = (u32)((s32)r2 >> 1);
                    if (!(cnd_32fa9c)) {
                    L_32faa8:
                        t25 = *G<u16>(r1 + 4);
                        t26 = *G<u16>(r1 + 6);
                        cnd_32faa8 = r2 != 1;
                        r10 = t25;
                        r1 = r1 + 4;
                        r0 = t25 ^ ror32((r12 ^ ror32(r0, 5)), 5);
                        r2 = r2 - 1;
                        r12 = t26;
                        if (cnd_32faa8) goto L_32faa8;
                    }
                }
                r1 = 0xffffffff + (u32)((s32)r11 >> 1);
                if (!((s32)(0xffffffff + (u32)((s32)r11 >> 1)) < 0)) {
                    t27 = *G<u16>(r3 + (r1 << 1));
                    r1 = t27;
                    r0 = t27 ^ ror32(r0, 5);
                }
                *G<u32>(fr + 8) = r14 << 1;
                *G<u32>(fr + 0) = r0;
                *G<u32>(fr + 4) = r3;
                t29 = (u32)sub_48BA24(r9, fr + 0x80, fr + 0x6c, *G<u32>(fr + 0x14), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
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
            t32 = *G<u32>(fr + 0x50);
            t33 = *G<u32>(fr + 0x44);
            t34 = *G<u32>(fr + 0x48);
            t35 = *G<u32>(fr + 0x4c);
            *G<u32>(fr + 0x10) = t32;
            r1 = fr + 0x44;
            r0 = 0;
            r4 = t33;
            r5 = t34;
            r8 = t35;
        }
    }
    r1 = r0 >> 0x1f;
    if ((r0 >> 0x1f) == 0) {
        t36 = (u32)sub_3170C0(r6 + 0xb8, 0, 0, r3);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t36 != 0) {
            t37 = *G<u32>(r6 + 0xb0);
            t38 = *G<u32>(fr + 0x10);
            *G<u32>(r0) = 0x4cd948;
            t39 = (0 + ((r5 + t38) + (((r4 + r8) < r4) ? 1 : 0))) + (((t37 + (r4 + r8)) < t37) ? 1 : 0);
            *G<u32>(r0 + 0xc) = (0 + r5) + (((t37 + r4) < t37) ? 1 : 0);
            *G<u32>(r0 + 0x10) = t37 + (r4 + r8);
            *G<u32>(r0 + 0x14) = t39;
            *G<u32>(r0 + 4) = r6;
            *G<u32>(r0 + 8) = t37 + r4;
            t40 = *G<u32>(r6 + 4);
            *G<u32>(r0 + 0x18) = t40;
            r12 = t37 + r4;
            r1 = t40;
            r9 = r0 + 0x10;
            r3 = (0 + r5) + (((t37 + r4) < t37) ? 1 : 0);
            r2 = t39;
            r5 = (r5 + t38) + (((r4 + r8) < r4) ? 1 : 0);
            r4 = r4 + r8;
        }
        *G<u32>(r7) = r0;
        cnd_32fba8 = r0 == 0;
        r0 = ((r0 == 0) ? 0xd8604659 : r0);
        if (!(cnd_32fba8)) {
            t42 = *G<u32>(*G<u32>(r0) + 0x14);
            t44 = vcallx(r0, 5, *G<u32>(r6 + 4), t42, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r1 = 0;
            r2 = 0;
            r0 = t44 >> 0x1f;
            r3 = 0;
            r14 = 0;
            r4 = t44;
            if ((t44 >> 0x1f) != 0) {
                t45 = *G<u32>(r7);
                t48 = vcallx(t45, 11, *G<u32>(*G<u32>(t45) + 0x2c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                *G<u32>(r7) = 0;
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

// 0x32fc0c: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x32fc0c, u32, sub_32FC0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{}, t5{};
    t3 = vcallx(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3, f0, f1);
    t4 = *G<u32>(r0 + 4);
    t5 = (u32)sub_320294(t4 + 0x124, 0, 0, 0);
    *G<u32>(r0) = *G<u32>(t4 + 0x118);
    *G<u32>(t4 + 0x118) = r0;
    *G<u32>(t4 + 0x120) = *G<u32>(t4 + 0x120) - 1;
    return sub_320240(t4 + 0x124);
}

// 0x32fc5c: machine-generated draft
// not decompiled yet: sub_2A940C, sub_2A94C0
EXTRA_RESULTS(0x32fc5c, 2)
GFUNC(0x32fc5c, u32, sub_32FC5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t37{}, t39{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_32fcf8{}, cnd_32fd10{}, cnd_32fe28{}, cnd_32ff28{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    r5 = r0;
    r8 = r3;
    r7 = 0;
    r9 = r2;
    r10 = 0x4414;
    r4 = 0;
    r11 = (((s32)r3 > (s32)0) ? 1 : r11);
    if ((s32)r3 > (s32)0) {
    L_32fc84:
        t1 = *G<u32>(r5 + 4);
        t2 = *G<u32>(r5 + 8);
        r1 = t2;
        r0 = (((t2 + 1) == 0) ? r10 : (t1 + 0x20));
        r6 = r9 + (((r4 + (r4 << 2)) + (r4 << 6)) << 3);
        if ((t2 + 1) != 0) {
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 0) = fr + 0x20;
            t3 = (u32)sub_2A94C0(r0, fr + 0x24, fr + 0x10, r6, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r2 = 0;
            r3 = 0;
            r1 = t3 & 0x80000000;
            r0 = t3;
            r14 = 0;
            if (!((s32)(t3 & 0x80000000) < 0)) {
                t5 = *G<u32>(fr + 0x20);
                *G<u16>(r6 + (t5 & 0xfffffffe)) = r7;
                t6 = *G<u32>(fr + 0x10);
                *G<u32>(r5 + 8) = t6;
                r1 = t6;
                r0 = r7;
                r2 = t5 & 0xfffffffe;
            }
        }
        r1 = (r0 & 0x3fc00) >> 0xa;
        if (((r0 & 0x3fc00) >> 0xa) == 0x11) {
            cnd_32fcf8 = (s32)((r0 << 0x16) >> 0x16) < (s32)0x14;
            r0 = (r0 << 0x16) >> 0x16;
            if (!(cnd_32fcf8)) {
                if ((s32)r0 <= (s32)0x1d) goto L_32fd24;
            }
        }
        *G<u8>(r6 + 0x21c) = r11;
        *G<u8>(r6 + 0x21a) = r7;
        cnd_32fd10 = (s32)(r4 + 1) < (s32)r8;
        r4 = r4 + 1;
        if (cnd_32fd10) goto L_32fc84;
    }
L_32fd24:
    if ((s32)r4 < (s32)r8) {
    L_32fd2c:
        t7 = *G<u32>(r5 + 0xc);
        t8 = *G<u32>(r5 + 4);
        r6 = t7;
        r0 = (((t7 + 1) == 0) ? 0x4414 : ((r4 + (r4 << 2)) + (r4 << 6)));
        r1 = t8;
        r7 = r9 + (((r4 + (r4 << 2)) + (r4 << 6)) << 3);
        r11 = t8 + 0x20;
        if ((t7 + 1) != 0) {
            *G<u32>(fr + 0x2c) = 0;
            *G<u32>(fr + 0x24) = r7;
            t9 = *G<u32>(r11 + 0x38);
            t10 = *G<u32>(r11 + 0x3c);
            *G<u32>(fr + 0x20) = t9 + r6;
            *G<u32>(fr + 4) = 0x20;
            *G<u32>(fr + 0) = fr + 0x30;
            t11 = *G<u32>(fr + 0x20);
            t13 = (u32)sub_2A940C(*G<u32>(r11 + 0x44), 0, t11, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r1 = t13 & 0x80000000;
            r3 = 0;
            r2 = 0;
            r0 = t13;
            r10 = (t10 + 0) + (((t9 + r6) < t9) ? 1 : 0);
            r14 = 0;
            if (!((s32)(t13 & 0x80000000) < 0)) {
                t15 = *G<u32>(fr + 0x24);
                r0 = t15;
                if (t15 != 0) {
                    t16 = *G<u32>(fr + 0x4c);
                    *G<u32>(fr + 0x2c) = t16;
                    r1 = t16;
                    if (t16 != 0) {
                        *G<u32>(fr + 0) = *G<u32>(fr + 0x24);
                        *G<u32>(fr + 4) = r1;
                        t18 = *G<u32>(fr + 0x20);
                        t20 = (u32)sub_2A940C(*G<u32>(r11 + 0x44), 0, t18 + 0x20, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        r0 = t20;
                        r2 = 0;
                        r3 = 0;
                        r1 = t20 & 0x80000000;
                        r14 = 0;
                        if (((s32)(t20 & 0x80000000) < 0)) goto L_32fde4;
                    }
                }
                r0 = 0;
            }
        L_32fde4:
            r1 = r0 & 0x80000000;
            if (!((s32)(r0 & 0x80000000) < 0)) {
                *G<u32>(fr + 0x50) = *G<u32>(fr + 0x34);
                r0 = 0;
            }
            r1 = r0 & 0x80000000;
            if (!((s32)(r0 & 0x80000000) < 0)) {
                t23 = *G<u32>(fr + 0x2c);
                *G<u16>(r7 + (t23 & 0xfffffffe)) = 0;
                t24 = *G<u32>(fr + 0x50);
                *G<u32>(r5 + 0xc) = t24;
                r1 = t24;
                r0 = 0;
                r2 = t23 & 0xfffffffe;
            }
        }
        r1 = (r0 & 0x3fc00) >> 0xa;
        if (((r0 & 0x3fc00) >> 0xa) == 0x11) {
            cnd_32fe28 = (s32)((r0 << 0x16) >> 0x16) < (s32)0x14;
            r0 = (r0 << 0x16) >> 0x16;
            if (!(cnd_32fe28)) {
                if ((s32)r0 <= (s32)0x1d) goto L_32ff50;
            }
        }
        t25 = *G<u32>(r5 + 4);
        t26 = *G<u32>(t25 + 0x58);
        *G<u32>(fr + 0) = fr + 0x30;
        *G<u32>(fr + 4) = 0x20;
        t29 = (u32)sub_2A940C(*G<u32>(t25 + 0x64), 0, t26 + r6, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = (((s32)(t29 & 0x80000000) >= (s32)0) ? 0 : t29);
        r3 = 0;
        r10 = t25 + 0x20;
        r2 = 0;
        r1 = (((s32)(t29 & 0x80000000) >= (s32)0) ? 0 : t29) & 0x80000000;
        r14 = 0;
        if (!((s32)((((s32)(t29 & 0x80000000) >= (s32)0) ? 0 : t29) & 0x80000000) < 0)) {
            t31 = *G<u32>(fr + 0x30);
            t32 = *G<u32>(fr + 0x40);
            *G<u32>(fr + 0x1c) = t31;
            *G<u32>(fr + 0x24) = *G<u32>(fr + 0x44);
            r0 = 0;
            r11 = t32;
        }
        r1 = r0 & 0x80000000;
        if (((s32)(r0 & 0x80000000) < 0)) {
            t34 = ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)) >> 0x16) : ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)));
            r1 = t34;
            if (!((((r0 & 0x3fc00) >> 0xa) != 0x11) || (t34 != 0x6f))) {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = r6;
                t35 = (u32)sub_2A94C0(r10, fr + 0x1c, fr + 0x30, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = (((s32)(t35 & 0x80000000) >= (s32)0) ? 0xe0c04702 : t35);
                r3 = 0;
                r2 = 0;
                r1 = t35 & 0x80000000;
                r14 = 0;
                if ((s32)(t35 & 0x80000000) < (s32)0) {
                    t37 = ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)) >> 0x16) : ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)));
                    r1 = t37;
                    r0 = (((((r0 & 0x3fc00) >> 0xa) == 0x11) && (t37 == 0x6f)) ? 0xc8804470 : r0);
                }
            }
        }
        r1 = r0 & 0x80000000;
        if (!((s32)(r0 & 0x80000000) < 0)) {
            *G<u32>(fr + 0x10) = r11;
            *G<u32>(fr + 0xc) = *G<u32>(fr + 0x24);
            r0 = 0;
        }
        r1 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) goto L_32ff5c;
        t39 = *G<u32>(fr + 0xc);
        t40 = *G<u32>(fr + 0x10);
        *G<u32>(r7 + 0x224) = t39;
        *G<u32>(r7 + 0x220) = t40;
        *G<u8>(r7 + 0x21c) = 0;
        *G<u8>(r7 + 0x21a) = 0;
        cnd_32ff28 = (s32)(r4 + 1) < (s32)r8;
        r3 = fr + 0xc;
        r0 = 0;
        r1 = t39;
        r2 = t40;
        r4 = r4 + 1;
        if (cnd_32ff28) goto L_32fd2c;
    }
L_32ff50:
    *G<u32>(*G<u32>(fr + 0x60)) = r4;
    r0 = 0;
L_32ff5c:
    return (xr.r1 = r1, r0);
}

// 0x32ff70: machine-generated draft
GFUNC(0x32ff70, u32, sub_32FF70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x32ff74: machine-generated draft
// not decompiled yet: sub_3124EC
GFUNC(0x32ff74, u32, sub_32FF74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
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
    t4 = (((r0 != 0) && (r1 != 0)) ? (t1 == 0) : ((r0 == 0) || (r1 == 0)));
    t5 = (((r0 != 0) && (r1 != 0)) ? (t1 == 0) : ((r0 == 0) || (r1 == 0)));
    r5 = r0;
    r4 = r1;
    r8 = t1;
    r9 = t2;
    r10 = t3;
    r6 = r2;
    r7 = r3;
    r0 = ((t4 != 0) ? 0xe0e046bc : (fr + 0x30));
    if (t5 == 0) {
        t6 = (u32)sub_3124EC(0);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r10;
        t9 = vcallx(r4, 1, r5, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x32ffd8: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4
GFUNC(0x32ffd8, u32, sub_32FFD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_316FF4(r0);
    r4 = r0;
    r7 = r2;
    r8 = r3;
    r1 = 0;
    r14 = 0;
    r5 = ((t1 != 0) ? ((t1 == 0) ? 0xc8804465 : t1) : r5);
    r6 = ((t1 != 0) ? (fr + 0) : r6);
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
    L_330004:
        t2 = *G<u16>(r4);
        r0 = t2;
        r4 = r4 + 2;
        if (t2 != 0x3a) goto L_330004;
        *G<u32>(fr + 0) = 4;
        *G<u32>(fr + 4) = r4;
        t3 = (u32)sub_316FE0(r4, 4, r2, r3);
        *G<u32>(fr + 8) = (t3 + 1) << 1;
        t6 = vcallx(r5, 6, r6, r7, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x330054: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4
GFUNC(0x330054, u32, sub_330054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_316FF4(r0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 != 0) ? ((t1 == 0) ? 0xc8804465 : t1) : r5);
    r6 = ((t1 != 0) ? (fr + 0) : r6);
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    if (t1 != 0) {
    L_330078:
        t2 = *G<u16>(r4);
        r0 = t2;
        r4 = r4 + 2;
        if (t2 != 0x3a) goto L_330078;
        *G<u32>(fr + 0) = 4;
        *G<u32>(fr + 4) = r4;
        t3 = (u32)sub_316FE0(r4, 4, r2, r3);
        *G<u32>(fr + 8) = (t3 + 1) << 1;
        t6 = vcallx(r5, 2, r6, *G<u32>(*G<u32>(r5) + 8), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3300c0: machine-generated draft
// not decompiled yet: sub_3124EC
GFUNC(0x3300c0, u32, sub_3300C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if ((r0 == 0) || (r1 == 0)) return (((r0 == 0) || (r1 == 0)) ? 0xe0e046bc : r0);
    r0 = (((r0 == 0) || (r1 == 0)) ? 0xe0e046bc : r0);
    t1 = (u32)sub_3124EC(1);
    return vcall(r1, 0, r0, r2, r3);
}

// 0x330110: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4
GFUNC(0x330110, u32, sub_330110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_316FF4(r0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 != 0) ? ((t1 == 0) ? 0xc8804465 : t1) : r5);
    r6 = ((t1 != 0) ? (fr + 0) : r6);
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    if (t1 != 0) {
    L_330134:
        t2 = *G<u16>(r4);
        r0 = t2;
        r4 = r4 + 2;
        if (t2 != 0x3a) goto L_330134;
        *G<u32>(fr + 0) = 4;
        *G<u32>(fr + 4) = r4;
        t3 = (u32)sub_316FE0(r4, 4, r2, r3);
        *G<u32>(fr + 8) = (t3 + 1) << 1;
        t6 = vcallx(r5, 7, r6, *G<u32>(*G<u32>(r5) + 0x1c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x33017c: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4
GFUNC(0x33017c, u32, sub_33017C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_316FF4(r0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 != 0) ? ((t1 == 0) ? 0xc8804465 : t1) : r5);
    r6 = ((t1 != 0) ? (fr + 0) : r6);
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    if (t1 != 0) {
    L_3301a0:
        t2 = *G<u16>(r4);
        r0 = t2;
        r4 = r4 + 2;
        if (t2 != 0x3a) goto L_3301a0;
        *G<u32>(fr + 0) = 4;
        *G<u32>(fr + 4) = r4;
        t3 = (u32)sub_316FE0(r4, 4, r2, r3);
        *G<u32>(fr + 8) = (t3 + 1) << 1;
        t6 = vcallx(r5, 4, r6, *G<u32>(*G<u32>(r5) + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3301e8: machine-generated draft
GFUNC(0x3301e8, u32, sub_3301E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    bool cnd_3301e8{};
    cnd_3301e8 = r0 == 0;
    r0 = ((r0 == 0) ? 0xe0e046bc : r0);
    if (!(cnd_3301e8)) {
        return vcallx(r0, 5, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x330208: machine-generated draft
GFUNC(0x330208, u32, sub_330208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    *G<u32>(r0) = t1 & 0xfffffffe;
    r1 = t1 & 0xfffffffe;
    r0 = ((((t1 & 0xfffffffe) & 0xfffffffe) == 0) ? 0xe0e046bc : ((t1 & 0xfffffffe) & 0xfffffffe));
    if (((t1 & 0xfffffffe) & 0xfffffffe) != 0) {
        return vcallx(r0, 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x33023c: machine-generated draft
// not decompiled yet: sub_12EB40, sub_12EF28, sub_12F010, sub_3170C0, sub_317124, sub_322234
EXTRA_RESULTS(0x33023c, 2)
GFUNC(0x33023c, u32, sub_33023C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t23{}, t25{}, t28{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_3303a4{};
    const Frame fr(200, 32);   // 168 bytes of locals, 8 stack arguments
    *G<u32>(fr + 168) = a4;
    *G<u32>(fr + 172) = a5;
    *G<u32>(fr + 176) = a6;
    *G<u32>(fr + 180) = a7;
    *G<u32>(fr + 184) = a8;
    *G<u32>(fr + 188) = a9;
    *G<u32>(fr + 192) = a10;
    *G<u32>(fr + 196) = a11;
    *G<u32>(fr + 116) = r0;
    *G<u32>(fr + 120) = r1;
    *G<u32>(fr + 124) = r2;
    *G<u32>(fr + 128) = r3;
    t1 = *G<u32>(fr + 0xa8);
    t2 = *G<u32>(fr + 0xac);
    t3 = *G<u32>(fr + 0xb0);
    t4 = (u32)sub_12EF28(0, 0, 0, r3);
    r4 = 0;
    r6 = r2;
    r7 = r3;
    r11 = r1;
    r8 = t1;
    r9 = t2;
    r10 = t3;
    r0 = t4;
    r14 = 0;
    r5 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_322234(r0, 0x130);
        t7 = (u32)sub_12F010(r5);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t7;
        if (t7 != 0) {
            *G<u32>(fr + 0x40) = r4;
            *G<u32>(fr + 0x28) = r6;
            *G<u32>(fr + 0x24) = r7;
            t8 = *G<u32>(r11 + 8);
            t9 = *G<u32>(r11);
            t10 = *G<u32>(r11 + 4);
            *G<u32>(fr + 0x68) = (t8 & 0xff) | (r12 & 0xffffff00);
            *G<u32>(fr + 0x6c) = r6;
            *G<u32>(fr + 0x60) = t9;
            *G<u32>(fr + 0x64) = t10;
            t11 = *G<u32>(r11 + 0xc);
            *G<u32>(fr + 0x48) = r4;
            *G<u32>(fr + 0x4c) = t11;
            *G<u32>(fr + 0x50) = r4;
            *G<u32>(fr + 0x54) = r4;
            *G<u32>(fr + 0x58) = r4;
            t12 = *G<u32>(0x541240);
            *G<u32>(fr + 0xc) = 2;
            *G<u32>(fr + 0) = 2;
            *G<u32>(fr + 0x18) = 1;
            *G<u32>(fr + 0x10) = fr + 0x48;
            *G<u32>(fr + 0x14) = 0x14;
            *G<u32>(fr + 4) = fr + 0x60;
            *G<u32>(fr + 8) = 0x10;
            *G<u32>(fr + 0x1c) = r4;
            *G<u32>(fr + 0x20) = t12;
            t13 = (u32)sub_317124(fr + 0x20, fr + 0x40, r4, 0x2345678a, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t14 = xr.r1;
            r0 = t13 >> 0x1f;
            r14 = 0;
            r1 = t14;
            r3 = 0;
            r2 = 0;
            r6 = t13;
            r7 = 1;
            r11 = 0x14;
            if ((t13 >> 0x1f) == 0) goto L_330334;
            goto L_3303a4;
        }
    }
    r6 = 0xd8604659;
    goto L_3303c8;
L_330334:
    t15 = *G<u32>(fr + 0x40);
    t16 = (u32)sub_3170C0(0x5d4fc0, 0, 0, r3);
    r0 = t16;
    r6 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        *G<u32>(r0) = 0x4cd9f8;
        *G<u32>(r0 + 4) = r6;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r10;
        t17 = *G<u32>(fr + 0x28);
        t19 = (u32)sub_12EB40(r5, r0, t17, *G<u32>(fr + 0x24), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t20 = xr.r1;
        r1 = t20;
        r6 = (((t19 >> 0x1f) == 0) ? 0 : r0);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t19;
        r0 = t19 >> 0x1f;
        if ((t19 >> 0x1f) == 0) goto L_3303a4;
        t23 = vcallx(r6, 11, *G<u32>(*G<u32>(r6) + 0x2c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r7;
    } else {
        t25 = os_close(*G<u32>(fr + 0x40));
        r0 = t25;
        r6 = 0xd8604659;
    }
L_3303a4:
    cnd_3303a4 = (s32)(r6 & 0x80000000) >= (s32)0;
    r0 = r6 & 0x80000000;
    r4 = (((s32)(r6 & 0x80000000) >= (s32)0) ? r5 : r4);
    r6 = (((s32)(r6 & 0x80000000) >= (s32)0) ? 0 : r6);
    if (!(cnd_3303a4)) {
        t28 = vcallx(r5, 12, *G<u32>(*G<u32>(r5) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3303c8:
    r1 = r6 >> 0x1f;
    r0 = r6;
    if ((r6 >> 0x1f) == 0) {
        *G<u32>(*G<u32>(fr + 0x74)) = r4;
        r0 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x3303fc: machine-generated draft
GFUNC(0x3303fc, u32, sub_3303FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x330410: machine-generated draft
// not decompiled yet: sub_2A9718, sub_330CA0
GFUNC(0x330410, u32, sub_330410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r1 + 8);
    r7 = r2;
    r8 = r3;
    r4 = t1;
    r0 = ((t1 > 0x200) ? 0xe0e046bf : r0);
    if (t1 <= 0x200) {
        t2 = *G<u32>(r1);
        t3 = *G<u32>(r1 + 4);
        t4 = *G<u32>(r0 + 8);
        t5 = *G<u32>(r0 + 0xc);
        t6 = (u32)sub_2A9718(r0, r1);
        *G<u32>(fr + 0x18) = t6;
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x14) = r8;
        *G<u32>(fr + 0) = t2;
        *G<u32>(fr + 4) = t3;
        t7 = (u32)sub_330CA0(fr + 0x18, 0, t4, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r9 = t2;
        r10 = t3;
        r11 = 0;
        r2 = 0;
        r3 = 0;
        r5 = fr + 0x10;
        r6 = t5;
        r0 = t7;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x330480: machine-generated draft
// not decompiled yet: sub_2A9718, sub_330CFC
GFUNC(0x330480, u32, sub_330480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 8);
    r4 = t1;
    r0 = ((t1 > 0x200) ? 0xe0e046bf : r0);
    if (t1 <= 0x200) {
        t2 = *G<u32>(r1);
        t3 = *G<u32>(r1 + 4);
        t4 = *G<u32>(r0 + 8);
        t5 = *G<u32>(r0 + 0xc);
        t6 = (u32)sub_2A9718(r0, r1);
        *G<u32>(fr + 0xc) = t6;
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0) = t2;
        *G<u32>(fr + 4) = t3;
        t7 = (u32)sub_330CFC(fr + 0xc, 0, t4, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r5 = t2;
        r6 = t3;
        r8 = 0;
        r2 = 0;
        r3 = 0;
        r9 = t4;
        r7 = t5;
        r0 = t7;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3304dc: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x3304dc, u32, sub_3304DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{};
    t3 = vcallx(r0, 13, *G<u32>(*G<u32>(r0) + 0x34), r2, r3, f0, f1);
    t4 = (u32)sub_320294(0x5d4fb4, 0, 0, 0);
    *G<u32>(r0) = *G<u32>(0x5d4fa8);
    *G<u32>(0x5d4fa8) = r0;
    *G<u32>(0x5d4fb0) = *G<u32>(0x5d4fb0) - 1;
    return sub_320240(0x5d4fb4);
}
