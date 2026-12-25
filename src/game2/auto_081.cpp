// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x35ce54: machine-generated draft
// not decompiled yet: sub_2978E0, sub_298960, sub_298A9C, sub_298B58, sub_2999C0, sub_2A5628, sub_2A70BC, sub_2A74F4, sub_2A7838, sub_2C55F4, sub_2C5810, sub_2FF778, sub_301278, sub_3227A0, sub_33780C, sub_364C94, sub_3698CC
GFUNC(0x35ce54, u32, sub_35CE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0;
    r7 = 0x5d4c40;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0x94);
        r0 = t6;
        if (t6 == 2) goto L_35cefc;
        t7 = *G<u32>(r4 + 0xbc);
        t8 = *G<u32>(r4 + 0xc0);
        t9 = *G<u32>(r4 + 0xc4);
        *G<u32>(fr + 0) = t7;
        *G<u32>(fr + 4) = t8;
        *G<u32>(fr + 8) = t9;
        t10 = *G<u32>(r4 + 0xbc);
        t11 = *G<u32>(r4 + 0xc0);
        t12 = *G<u32>(r4 + 0xc4);
        *G<u32>(fr + 0) = t10;
        *G<u32>(fr + 4) = t11;
        *G<u32>(fr + 8) = t12;
        t13 = (u32)sub_2978E0(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t14 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t15 = (u32)sub_2978E0(r4, t14, 0, 0, f0, f1, 0, 0, f2, f3);
    return t15;
L_35cefc:
    t16 = (u32)sub_2C5810(r4 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_2FF778(0x4c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t17;
    r14 = 0;
    if (t17 != 0) {
        t18 = *G<u32>(r4 + 0x1ac);
        t19 = *G<u32>(r4 + 0x80);
        t20 = *G<u32>(r4 + 0x70);
        t21 = *G<u32>(r4 + 0xfc);
        if (t18 == 0) { t22 = *G<u32>(r4 + 0x1b0); }
        *G<u32>(fr + 8) = t20;
        *G<u32>(fr + 0x14) = t19;
        *G<u32>(fr + 0xc) = ((t18 == 0) ? t22 : t18);
        *G<u32>(fr + 0x10) = t21;
        t23 = *G<u32>(r4 + 0x74);
        *G<u32>(fr + 0) = r4 + 0x1a0;
        *G<u32>(fr + 4) = t23;
        t24 = *G<u32>(r4 + 0x60);
        t25 = (u32)sub_3698CC(r12, t24, r4 + 0x188, r4 + 0x194, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t25;
        r1 = t24;
        r3 = r4 + 0x194;
        r2 = r4 + 0x188;
        r14 = 0;
        r5 = r4 + 0x1a0;
    }
    *G<u32>(r4 + 0x1c0) = r0;
    t26 = (u32)sub_298B58(r4 + 0x180, 0x35d15c, r2, r3);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 != 0) {
        t27 = (u32)sub_298B58(r4 + 0x180, 0x35d16c, r2, r3);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 != 0) {
            t28 = *G<u8>(r4 + 0x6c);
            t29 = (u32)sub_298A9C(fr + 0x28, ((t28 != 0) ? 0x35d16c : ((t28 == 0) ? 0x35d15c : r1)), r4 + 0x180, r3);
            r0 = t29;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_35cfd0;
        }
    }
    t30 = (u32)sub_2A70BC(fr + 0x28, r4 + 0x180, r2, r3);
    r1 = 0;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35cfd0:
    t31 = *G<u32>(r4 + 0xfc);
    t32 = *G<u32>(r4 + 0x78);
    t33 = *G<u32>(r4 + 0x7c);
    *G<u32>(fr + 4) = t33;
    r1 = ((t32 == 0) ? 0x7fffffff : t32);
    r0 = t31;
    r5 = t33;
    if (t32 != 0) {
        t34 = (u32)sub_3227A0(r0, r1);
        *G<u32>(fr + 8) = t34 * 0x3e8;
        t36 = *G<u32>((((s32)(t34 * 0x3e8) < (s32)r5) ? (fr + 4) : (fr + 8)));
        r0 = t34 * 0x3e8;
        r1 = t36;
        r2 = 0x3e8;
        r3 = 0;
        r14 = 0;
    }
    t37 = (u32)sub_2C55F4(fr + 0x30, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t38 = *G<u32>(fr + 0x30);
    t39 = *G<u32>(fr + 0x34);
    *G<u32>(r4 + 0xd8) = t38;
    *G<u32>(r4 + 0xdc) = t39;
    t40 = *G<u32>(r4 + 0x1c0);
    t41 = *G<u32>(r4 + 0x84);
    *G<u32>(fr + 0) = t40;
    *G<u32>(fr + 4) = t41;
    t43 = (u32)sub_364C94(fr + 8, 0, r4 + 0x88, fr + 0x28, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = *G<u32>(fr + 8);
    t45 = *G<u32>(fr + 0xc);
    t46 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x1c) = t44;
    *G<u32>(fr + 0x20) = t45;
    *G<u32>(fr + 0x24) = t46;
    t47 = (u32)sub_301278(fr + 0x1c);
    r0 = t47;
    r1 = t45;
    r2 = t46;
    r3 = fr + 0x1c;
    r14 = 0;
    if (t47 != 0) {
        t48 = *G<u32>(r7 + 0x14);
        t49 = *G<u32>(r4 + 0x60);
        t50 = *G<u32>(r4 + 0xc8);
        if (t48 != 0) { t51 = *G<u32>(t48 + 0xc); }
        t53 = (u32)sub_298960(*G<u32>(((t48 != 0) ? t51 : r6) + 0xc), t49, t50, 0, f0, f1, 0, 0, f2, f3);
        t54 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r6 = ((t48 != 0) ? t51 : r6);
        r3 = 0;
        r14 = 0;
        if (t55 != 0) {
            t56 = *G<u32>(0x4a4518);
            t57 = *G<u32>(0x4a451c);
            *G<u32>(r0 + 0xc) = 0x35d17c;
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t56;
            *G<u32>(r0 + 8) = t57;
            r2 = 0x35d17c;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r1 = t56;
            r3 = t57;
        }
        t58 = (u32)sub_33780C(r4, r4 + 0x88, r0, r3, f0, f1, 0, 0, f2, f3);
        t59 = (u32)sub_2A74F4(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t59;
    }
    *G<u32>(fr + 0xc) = 0x8001000d;
    t60 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t61 = (u32)sub_2978E0(r4, t60, 0, 0, f0, f1, 0, 0, f2, f3);
    t62 = (u32)sub_2A74F4(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t62;
}

// 0x35d18c: machine-generated draft
// not decompiled yet: sub_2978E0, sub_298960, sub_2999C0, sub_2A5628, sub_2A7838, sub_2C5810, sub_2FF778, sub_33780C
GFUNC(0x35d18c, u32, sub_35D18C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t5{}, t6{};
    float t25{}, t26{}, t27{}, t28{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0x5d4c40;
    r5 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_2C5810(r4 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t10 = vcall(*G<u32>(r4 + 0x64), 3, r4 + 0x88, r4 + 0xf8, r4 + 0x178);
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        if (t10 == 0) goto L_35d280;
        t11 = *G<u32>(r6 + 0x14);
        t12 = *G<u32>(r4 + 0x60);
        t13 = *G<u32>(r4 + 0xc8);
        if (t11 != 0) { t14 = *G<u32>(t11 + 0xc); }
        t16 = (u32)sub_298960(*G<u32>(((t11 != 0) ? t14 : r5) + 0xc), t12, t13, 0, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r5 = ((t11 != 0) ? t14 : r5);
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(0x4a4510);
            t20 = *G<u32>(0x4a4514);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t19;
            *G<u32>(r0 + 8) = t20;
            *G<u32>(r0 + 0xc) = 0x35d2b4;
            r2 = t20;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r3 = 0x35d2b4;
            r1 = t19;
        }
        return sub_33780C(r4, r4 + 0x88, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t21 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t22 = (u32)sub_2978E0(r4, t21, 0, 0, f0, f1, 0, 0, f2, f3);
    return t22;
L_35d280:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t23 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t24 = (u32)sub_2978E0(r4, t23, 0, 0, f0, f1, 0, 0, f2, f3);
    return t24;
}

// 0x35d2c0: machine-generated draft
// not decompiled yet: sub_2978E0, sub_298960, sub_2999C0, sub_2A5628, sub_2A7838, sub_2C5810, sub_2CD2FC, sub_2FF778, sub_301278, sub_33780C
GFUNC(0x35d2c0, u32, sub_35D2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t34{}, t35{}, t36{}, t37{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0x5d4c40;
    r5 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0x94);
        r0 = t6;
        if (t6 != 2) {
            t7 = *G<u32>(r4 + 0xbc);
            t8 = *G<u32>(r4 + 0xc0);
            t9 = *G<u32>(r4 + 0xc4);
            *G<u32>(fr + 0xc) = t7;
            *G<u32>(fr + 0x10) = t8;
            *G<u32>(fr + 0x14) = t9;
            t10 = (u32)sub_2CD2FC(r4 + 0x1b4, fr + 0xc);
            t11 = xr.r1;
            r0 = t10;
            r3 = fr + 0xc;
            r1 = t11;
            r2 = 0;
            r14 = 0;
        }
        t12 = (u32)sub_2C5810(r4 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0x4cf524;
        *G<u32>(fr + 4) = *G<u32>(r4 + 0x17c);
        t14 = (u32)sub_301278(r4 + 0x1b4);
        *G<u8>(fr + 8) = t14;
        t15 = *G<u32>(r4 + 0x64);
        t18 = vcallx(t15, 4, r4 + 0x88, fr + 0, *G<u32>(*G<u32>(t15) + 0x10), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t37 = xr.s3;
        t36 = xr.s2;
        t35 = xr.s1;
        t34 = xr.s0;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t34;
        f1 = t35;
        f2 = t36;
        f3 = t37;
        if (t18 == 0) goto L_35d400;
        t19 = *G<u32>(r6 + 0x14);
        t20 = *G<u32>(r4 + 0x60);
        t21 = *G<u32>(r4 + 0xc8);
        if (t19 != 0) { t22 = *G<u32>(t19 + 0xc); }
        t24 = (u32)sub_298960(*G<u32>(((t19 != 0) ? t22 : r5) + 0xc), t20, t21, 0, f0, f1, 0, 0, f2, f3);
        t25 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r5 = ((t19 != 0) ? t22 : r5);
        r3 = 0;
        r14 = 0;
        if (t26 != 0) {
            t27 = *G<u32>(0x4a4520);
            t28 = *G<u32>(0x4a4524);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t27;
            *G<u32>(r0 + 8) = t28;
            *G<u32>(r0 + 0xc) = 0x35d438;
            r2 = t28;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r3 = 0x35d438;
            r1 = t27;
        }
        t29 = (u32)sub_33780C(r4, r4 + 0x88, r0, r3, f0, f1, 0, 0, f2, f3);
        return t29;
    }
    *G<u32>(fr + 0x18) = 0x80010004;
    t30 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
    t31 = (u32)sub_2978E0(r4, t30, 0, 0, f0, f1, 0, 0, f2, f3);
    return t31;
L_35d400:
    *G<u32>(fr + 0x18) = 0x8001000d;
    t32 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
    t33 = (u32)sub_2978E0(r4, t32, 0, 0, f0, f1, 0, 0, f2, f3);
    return t33;
}

// 0x35d444: machine-generated draft
// not decompiled yet: sub_2978E0, sub_2A5628, sub_2A7838, sub_301278
GFUNC(0x35d444, u32, sub_35D444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r4 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_301278(r4 + 0x1b4);
        r0 = t6;
        r14 = 0;
        if (t6 == 0) goto L_35d4dc;
        t7 = *G<u8>(r4 + 0x94);
        r0 = t7;
        if (t7 == 2) goto L_35d4f0;
        t8 = *G<u32>(r4 + 0xbc);
        t9 = *G<u32>(r4 + 0xc0);
        t10 = *G<u32>(r4 + 0xc4);
        *G<u32>(fr + 0x10) = t8;
        *G<u32>(fr + 0x14) = t9;
        *G<u32>(fr + 0x18) = t10;
        t11 = (u32)sub_2978E0(r4, fr + 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
        return t11;
    }
    *G<u32>(fr + 0x1c) = 0x80010004;
    t12 = (u32)sub_2A7838(fr + 0x10, fr + 0x1c);
    t13 = (u32)sub_2978E0(r4, t12, 0, 0, f0, f1, 0, 0, f2, f3);
    return t13;
L_35d4dc:
    t14 = (u32)sub_2978E0(r4, r4 + 0x1b4, 0, 0, f0, f1, 0, 0, f2, f3);
    return t14;
L_35d4f0:
    *G<u32>(fr + 0xc) = 0x10001;
    t15 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t16 = (u32)sub_2978E0(r4, t15, 0, 0, f0, f1, 0, 0, f2, f3);
    return t16;
}

// 0x35d524: machine-generated draft
// not decompiled yet: sub_297644, sub_297834, sub_297870, sub_29DA2C, sub_2A3428, sub_2A5158, sub_2A51B4, sub_2A7440, sub_2A74F4, sub_2A7838, sub_2CD348, sub_305CD0
GFUNC(0x35d524, u32, sub_35D524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t25{}, t26{}, t27{}, t28{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t6{}, t8{};
    float t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{};
    bool cnd_35d6e4{}, cnd_35d730{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0x60);
    *G<u32>(t1) = 0x4cef54;
    *G<u32>(t1 + 0x60) = 0;
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1 + 0x68) = 0;
    *G<u8>(t1 + 0x6c) = 1;
    *G<u32>(t1 + 0x70) = 0;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u32>(t1 + 0x84) = 0;
    t2 = (u32)sub_2CD348(t1 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t2 + 0x70) = 0x4cf894;
    t4 = (u32)sub_2A51B4(t2 + 0x78, 0x4cf894, 0, 0);
    t5 = (u32)sub_297870(t4 + 0xc, 0x400, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x50) = 0;
    t6 = (u32)sub_297834(t5 + 0x1c, 0, fr + 0x48, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_305CD0(*G<u32>(fr + 0x48), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x54) = 0;
    *G<u32>(fr + 0x58) = 0;
    *G<u32>(fr + 0x5c) = 0;
    t10 = (u32)sub_297834(t6 + 0x14, 0, fr + 0x54, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_305CD0(*G<u32>(fr + 0x54), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t10 + 0x20) = 0;
    *G<u32>(t10 + 0x24) = 0;
    *G<u32>(t10 + 0x28) = 0;
    *G<u32>(t10 + 0x2c) = 0;
    *G<u32>(t10 + 0x30) = 0;
    *G<u32>(t10 + 0x34) = 0;
    *G<u32>(t10 - 0x44) = 0x4cf4c0;
    *G<u32>(t10 - 0x40) = 0;
    t14 = (u32)sub_2A5158(fr + 0x40, 0x35d7dc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2A7440(t10 - 0x3c, t14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2A74F4(fr + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u16>(t10 - 0x34) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    t17 = (u32)sub_297834(fr + 0xc, 3, fr + 0x24, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_297644(t10 - 0x14, t17, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xc) = 0x4cf480;
    t20 = (u32)sub_305CD0(t19, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_305CD0(*G<u32>(fr + 0x24), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    t25 = (u32)sub_297834(fr + 0xc, 3, fr + 0x24, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_297644(t10, t25, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xc) = 0x4cf480;
    t28 = (u32)sub_305CD0(t27, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_305CD0(*G<u32>(fr + 0x24), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = xr.r1;
    *G<u32>(t10 + 0x14) = 0;
    *G<u16>(t10 + 0x18) = 0x5a;
    *G<u32>(t10 + 0x1c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x38) = 0;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = fr + 0x30;
    r8 = 0;
    r4 = 0x4cf480;
    r5 = t10 - 0x44;
    r7 = t10 + 0x20;
    if ((fr + 0x30) != (t10 + 0x20)) {
        t33 = *G<u32>(r7);
        t34 = *G<u32>(r7 + 4);
        r4 = t33;
        r6 = t34;
        if (t33 != t34) {
        L_35d6e4:
            t37 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t55 = xr.s3;
            t54 = xr.s2;
            t53 = xr.s1;
            t52 = xr.s0;
            cnd_35d6e4 = (r4 + 8) != r6;
            r0 = t37;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t52;
            f1 = t53;
            f2 = t54;
            f3 = t55;
            r4 = r4 + 8;
            if (cnd_35d6e4) goto L_35d6e4;
        }
        t38 = *G<u32>(fr + 0x34);
        t39 = *G<u32>(fr + 0x30);
        t40 = *G<u32>(r7);
        *G<u32>(r7 + 4) = ((t38 - t39) & 0xfffffff8) + t40;
        *G<u32>(r7 + 8) = ((t38 - t39) & 0xfffffff8) + t40;
        r0 = ((t38 - t39) & 0xfffffff8) + t40;
        r1 = t39;
        r2 = t40;
    }
    t41 = *G<u32>(fr + 0x30);
    t42 = *G<u32>(fr + 0x34);
    r0 = fr + 0x30;
    r4 = t41;
    r6 = t42;
    if (t41 != t42) {
    L_35d730:
        t45 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t59 = xr.s3;
        t58 = xr.s2;
        t57 = xr.s1;
        t56 = xr.s0;
        cnd_35d730 = (r4 + 8) != r6;
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t56;
        f1 = t57;
        f2 = t58;
        f3 = t59;
        r4 = r4 + 8;
        if (cnd_35d730) goto L_35d730;
    }
    t47 = (u32)sub_305CD0(*G<u32>(fr + 0x30), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t49 = (u32)sub_29DA2C(r5 + 0x14);
    *G<u32>(r5 + 0x80) = 0x4cf514;
    *G<u32>(r5 + 0x7c) = r8;
    t50 = (u32)sub_2A51B4(r5 + 0x88, 0x4cf514, 0, 0);
    *G<u32>(t50 + 8) = r8;
    *G<u32>(t50 + 0xc) = r8;
    *G<u32>(t50 + 0x10) = r8;
    *G<u32>(t50 + 0x14) = r8;
    *G<u32>(t50 + 0x18) = r8;
    *G<u32>(t50 + 0x1c) = r8;
    *G<u32>(t50 + 0x20) = r8;
    *G<u32>(t50 + 0x24) = r8;
    *G<u32>(t50 + 0x28) = r8;
    *G<u32>(t50 - 8) = 0x4ceb84;
    *G<u32>(t50 + 0x2c) = r8;
    *G<u32>(t50 + 0x30) = r8;
    *G<u32>(fr + 0x3c) = 0x10001;
    t51 = (u32)sub_2A7838(t50 + 0x34, fr + 0x3c);
    *G<u32>(t51 + 0xc) = r8;
    return t51 - 0x1b4;
}

// 0x35d7f0: machine-generated draft
// not decompiled yet: sub_305CCC, sub_35D800
GFUNC(0x35d7f0, u32, sub_35D7F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_35D800(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x35d800: machine-generated draft
// not decompiled yet: sub_297588, sub_2A32DC, sub_2A74F4, sub_2CD1D0, sub_305CD0
GFUNC(0x35d800, u32, sub_35D800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t19{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t31{}, t32{}, t33{}, t4{}, t5{}, t8{}, t9{};
    float t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{};
    bool cnd_35d86c{}, cnd_35d8a0{};
    t1 = *G<u32>(r0 + 0x1c0);
    *G<u32>(r0) = 0x4cef54;
    r5 = r0;
    r1 = 0x4cef54;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t37 = xr.s3;
        t36 = xr.s2;
        t35 = xr.s1;
        t34 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t34;
        f1 = t35;
        f2 = t36;
        f3 = t37;
    }
    t5 = *G<u32>(r5 + 0x68);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t41 = xr.s3;
        t40 = xr.s2;
        t39 = xr.s1;
        t38 = xr.s0;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t38;
        f1 = t39;
        f2 = t40;
        f3 = t41;
    }
    t9 = *G<u32>(r5 + 0x1ac);
    if (t9 != 0) { t10 = (u32)sub_305CD0(t9, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r5 + 0x178) = 0x4cf514;
    t13 = (u32)sub_305CD0(*G<u32>(r5 + 0x1a0), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t14 = xr.r1;
    t15 = *G<u32>(r5 + 0x194);
    t16 = *G<u32>(r5 + 0x198);
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r5 + 0x194;
    r4 = t15;
    r5 = t16;
    if (t15 != t16) {
    L_35d86c:
        t19 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t45 = xr.s3;
        t44 = xr.s2;
        t43 = xr.s1;
        t42 = xr.s0;
        cnd_35d86c = (r4 + 0x14) != r5;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t42;
        f1 = t43;
        f2 = t44;
        f3 = t45;
        r4 = r4 + 0x14;
        if (cnd_35d86c) goto L_35d86c;
    }
    t21 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t22 = xr.r1;
    t23 = *G<u32>(r6 - 0xc);
    t24 = *G<u32>(r6 - 8);
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 - 0xc;
    r4 = t23;
    r5 = t24;
    if (t23 != t24) {
    L_35d8a0:
        t27 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t49 = xr.s3;
        t48 = xr.s2;
        t47 = xr.s1;
        t46 = xr.s0;
        cnd_35d8a0 = (r4 + 0x14) != r5;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t46;
        f1 = t47;
        f2 = t48;
        f3 = t49;
        r4 = r4 + 0x14;
        if (cnd_35d8a0) goto L_35d8a0;
    }
    t29 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t31 = (u32)sub_2A74F4(r6 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_297588(t31 - 0x88, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_2CD1D0(t32 - 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_2A32DC(t33 - 0x88);
}

// 0x35d8fc: machine-generated draft
// not decompiled yet: sub_29400C, sub_2974FC, sub_297544, sub_29F278, sub_2A2260, sub_2A4FF0, sub_2A7B84, sub_352248, sub_410FE0
GFUNC(0x35d8fc, u32, sub_35D8FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r1 + 0xc);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    *G<u32>(fr + 0x34) = ((t1 != 0) ? t2 : t1);
    t3 = (u32)sub_29F278(0xffffffff);
    *G<u32>(r3) = t3;
    t4 = (u32)sub_297544(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x38) = *G<u32>(r1 + 0x3c);
    t6 = (u32)sub_29400C(fr + 0, fr + 0x38, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_29400C(fr + 0, fr + 0x34, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_29400C(fr + 0, r3, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A7B84(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_352248(0, *G<u32>(fr + 8), fr + 0x18, r2 + 0x30, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_2974FC(r0, r2 + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2974FC(r0, fr + 0x18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_410FE0(r2, 0, 0x4000, 0);
    t16 = (u32)sub_2A4FF0(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2A2260(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    return t17;
}

// 0x35d9d8: machine-generated draft
// not decompiled yet: sub_29400C, sub_294D70, sub_29747C, sub_2974FC, sub_297544, sub_2A2260, sub_2A2394, sub_2A3E40, sub_2A4FF0, sub_2A7B84, sub_2FF778, sub_352160, sub_36CD4C, sub_36CDF8
GFUNC(0x35d9d8, u32, sub_35D9D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t9{};
    float t79{}, t80{}, t81{}, t82{};
    const Frame fr(244, 4);   // 240 bytes of locals, 1 stack arguments
    *G<u32>(fr + 240) = a4;
    *G<u32>(fr + 188) = r0;
    *G<u32>(fr + 192) = r1;
    *G<u32>(fr + 196) = r2;
    *G<u32>(fr + 200) = r3;
    t1 = *G<u32>(fr + 0xf0);
    t2 = (u32)sub_2A7B84(fr + 0x38, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_29747C(r0, fr + 0x38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u8>(r0 + 4);
    r6 = r0;
    r5 = r2;
    r10 = r3;
    r9 = t1;
    r1 = 0;
    r14 = 0;
    r11 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_297544(fr + 0x98, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r11;
        t6 = (u32)sub_29400C(fr + 0x98, fr + 0, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = *G<u32>(fr + 0xc0);
        t9 = (u32)sub_2974FC(t7, *G<u32>(fr + 0xa0), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_2A2260(fr + 0x98, 0, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2A4FF0(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return 0;
    }
    t12 = (u32)sub_2FF778(0x50, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t12 == 0) ? 0 : r4);
    if (t12 != 0) {
        t14 = (u32)sub_36CDF8(r0, fr + 0x38, *G<u32>(r5 + 0x3c), r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
        r4 = t14;
    }
    t16 = (u32)sub_36CD4C(r4, *G<u32>(r5 + 0x34), r2, r3, f0, f1, 0, 0, f2, f3);
    t17 = *G<u32>(r4 + 0x48);
    t18 = *G<u32>(r4 + 0x4c);
    t19 = (u32)sub_2A3E40(fr + 0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = *G<u32>(fr + 0x90);
    t21 = *G<u32>(fr + 0x94);
    t22 = t18;
    t23 = t21;
    t24 = ((t17 >= t20) ? 0 : 1);
    r1 = t21;
    r0 = (t22 - t23) - t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t17;
    r8 = t18;
    if (!((u64)t22 >= (u64)t23 + t24)) {
        if (r4 == 0) goto L_35db64;
    } else {
        t25 = (u32)(s32)*G<s8>(r4 + 8);
        r0 = t25;
        if (t25 == 0) goto L_35db5c;
        t26 = (u32)sub_2A7B84(fr + 0x54, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t27 = (u32)sub_29747C(r6, fr + 0x54, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = *G<u8>(r6 + 4);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 == 0) goto L_35dbb4;
        t29 = (u32)sub_297544(fr + 0x98, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r11;
        t30 = (u32)sub_29400C(fr + 0x98, fr + 0, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t31 = *G<u32>(fr + 0xc0);
        t33 = (u32)sub_2974FC(t31, *G<u32>(fr + 0xa0), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_2A2260(fr + 0x98, 0, 0, 0, 0.0f, 0.0f);
        t35 = (u32)sub_2A4FF0(fr + 0x54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t36 = (u32)sub_2A4FF0(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return 0;
    }
L_35db48:
    t39 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t82 = xr.s3;
    t81 = xr.s2;
    t80 = xr.s1;
    t79 = xr.s0;
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t79;
    f1 = t80;
    f2 = t81;
    f3 = t82;
    goto L_35db64;
L_35db5c:
    if (r4 != 0) goto L_35db48;
L_35db64:
    t40 = (u32)sub_297544(fr + 0x98, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 4) = r11;
    t41 = (u32)sub_29400C(fr + 0x98, fr + 4, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = *G<u32>(fr + 0xc0);
    t44 = (u32)sub_2974FC(t42, *G<u32>(fr + 0xa0), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_2A2260(fr + 0x98, 0, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_2A4FF0(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 0;
L_35dbb4:
    t47 = (u32)sub_2A7B84(fr + 0x70, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t49 = (u32)sub_352160(0, fr + 0x54, fr + 0x70, r4 + 0x30, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_2A2394(fr + 8, fr + 0x70, 0, 0);
    t51 = (u32)sub_294D70(fr + 8, fr + 0x8c, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_294D70(fr + 8, fr + 0xb0, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t53 = (u32)sub_294D70(fr + 8, fr + 0xb4, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t54 = *G<u8>(fr + 0xc);
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t54 == 0) {
        t55 = *G<u32>(r4 + 0x28);
        t56 = *G<u32>(fr + 0x8c);
        r0 = t55;
        r1 = t56;
        if (t55 == t56) goto L_35dca8;
    }
    t57 = (u32)sub_297544(fr + 0x98, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r11;
    t58 = (u32)sub_29400C(fr + 0x98, fr + 0, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = *G<u32>(fr + 0xc0);
    t61 = (u32)sub_2974FC(t59, *G<u32>(fr + 0xa0), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_2A2260(fr + 0x98, 0, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_2A2260(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_2A4FF0(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = (u32)sub_2A4FF0(fr + 0x54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t66 = (u32)sub_2A4FF0(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 0;
L_35dca8:
    t67 = (u32)sub_297544(fr + 0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xb8) = *G<u32>(fr + 0xb4) + 1;
    t69 = (u32)sub_29400C(fr + 0x20, fr + 0xb8, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t70 = *G<u32>(fr + 0xc0);
    t72 = (u32)sub_2974FC(t70, *G<u32>(fr + 0x28), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r10) = *G<u32>(fr + 0xb0);
    *G<u32>(r9) = r4;
    t74 = (u32)sub_2A2260(fr + 0x20, 0, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_2A2260(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    t76 = (u32)sub_2A4FF0(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_2A4FF0(fr + 0x54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_2A4FF0(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x35dd2c: machine-generated draft
// not decompiled yet: sub_294D70, sub_297544, sub_2A2260, sub_372274
GFUNC(0x35dd2c, u32, sub_35DD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_297544(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_372274(r0, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = *G<u8>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 == 0) {
        t4 = (u32)sub_294D70(fr + 0, fr + 0x18, 4, 1, f0, f1, 0, 0, f2, f3);
        t5 = *G<u8>(fr + 4);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
        if (t5 == 0) {
            t6 = *G<u32>(fr + 0x18);
            r0 = t6;
            r1 = r5 + 1;
            if (t6 == (r5 + 1)) {
                t7 = (u32)sub_2A2260(fr + 0, 0, r2, r3, f0, f1);
                return 1;
            }
        }
    }
    t8 = (u32)sub_2A2260(fr + 0, 0, r2, r3, f0, f1);
    return 0;
}

// 0x35ddb4: machine-generated draft
GFUNC(0x35ddb4, u32, sub_35DDB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x35ddb8: machine-generated draft
// not decompiled yet: sub_2A3854, sub_34DE28
GFUNC(0x35ddb8, u32, sub_35DDB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_34DE28(r0);
    *G<u32>(t1) = 0x4cef8c;
    t2 = (u32)sub_2A3854(t1 + 0xc);
    *G<u32>(t2 + 0x14) = r1;
    *G<u32>(t2 + 0x18) = r2;
    return t2 - 0xc;
}

// 0x35dde4: machine-generated draft
// not decompiled yet: sub_2A3664, sub_305CCC
GFUNC(0x35dde4, u32, sub_35DDE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cef8c;
    t1 = (u32)sub_2A3664(r0 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x35de08: machine-generated draft
// not decompiled yet: sub_2973BC, sub_2973EC, sub_29741C, sub_29744C, sub_299828, sub_299BD4, sub_29A358, sub_29F000, sub_29F234, sub_2A4550, sub_2A4700, sub_2A4730, sub_2A4764, sub_2A4DE8, sub_2A70B4, sub_2A74F4, sub_2A7644, sub_2FF77C, sub_337258, sub_337604, sub_339DF4, sub_36DD10, sub_40F5E8, sub_40F62C, sub_40F654, sub_40F678, sub_40FB8C, sub_40FB98, sub_410FF8
GFUNC(0x35de08, u32, sub_35DE08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t8{}, t80{}, t81{}, t9{};
    const Frame fr(264);   // 264 bytes of locals
    t1 = *G<u32>(0x5d4c4c);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    t3 = (u32)sub_410FF8(((t1 != 0) ? t2 : 0), r1, 0, r3);
    t6 = (u32)sub_339DF4(*G<u32>(*G<u32>(r0 + 8) + 0x14) + 0x54, 0x35e188, 0, 0, 0.0f);
    t7 = (u32)sub_299BD4();
    t8 = (u32)sub_299828(fr + 0x68, t7, 0, 0);
    t9 = *G<u16>(fr + 0x80);
    t10 = (u32)sub_299BD4();
    t11 = (u32)sub_299828(fr + 0x94, t10, 0, 0);
    t12 = (u32)sub_2A70B4(fr + 0xb8, fr + 0x94, 0, 0);
    t14 = (u32)sub_29F234(fr + 0xc0, *G<u32>(fr + 0xbc), t9, 0);
    t15 = (u32)sub_2A74F4(fr + 0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_29F000(fr + 0x94, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_29F000(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2A4764(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2A4730(fr + 0, fr + 0xc0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_299BD4();
    t21 = (u32)sub_299828(fr + 0x68, t20, 0, 0);
    t23 = (u32)sub_29744C(fr + 0, *G<u8>(fr + 0x82), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_29F000(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_299BD4();
    t26 = (u32)sub_299828(fr + 0x68, t25, 0, 0);
    t28 = (u32)sub_29741C(fr + 0, *G<u8>(fr + 0x83), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_29F000(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_299BD4();
    t31 = (u32)sub_40FB98(fr + 0xe8, t30);
    t32 = (u32)(s32)*G<s8>(fr + 0xec);
    t33 = (u32)sub_2973EC(fr + 0, t32, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_299BD4();
    t35 = (u32)sub_40FB8C(t34);
    t36 = (u32)sub_2973BC(fr + 0, t35, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_337604(fr + 0, 3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_2A4700(fr + 0, *G<u8>(t6 + 0x10), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = *G<u32>(r1 + 0x10);
    r4 = *G<u32>(t40);
    r2 = 0;
    r0 = t40;
    r5 = r1;
    r3 = 0;
    r14 = 0;
    r6 = t6;
    r8 = 0x5d4c40;
    r7 = 0;
    r1 = 0;
L_35df80:
    t42 = *G<u32>(r5 + 0x10);
    r0 = t42;
    if (r4 != t42) {
        t44 = (u32)sub_2A4700(r4 + 8, *G<u8>(r6 + 0x10), r2, 0, f0, f1, 0, 0, f2, f3);
        t45 = (u32)sub_337258(r4 + 8, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t45 == 0) goto L_35e034;
        t46 = (u32)sub_40F5E8(fr + 0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t47 = (u32)sub_29744C(r4 + 8, t46, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t48 = (u32)sub_40F654(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t49 = (u32)sub_29741C(r4 + 8, t48, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_40F62C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t51 = (u32)sub_2973EC(r4 + 8, t50, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_40F678(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_2973BC(r4 + 8, t52, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t54 = (u32)sub_337604(r4 + 8, 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r7 = 1;
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_35e064;
    }
    if (r7 != 0) goto L_35e168;
    goto L_35e084;
L_35e034:
    t55 = (u32)sub_29744C(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t56 = (u32)sub_29741C(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_2973EC(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t58 = (u32)sub_2973BC(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35e064:
    t59 = *G<u32>(r8 + 0xc);
    if (t59 != 0) { t60 = *G<u32>(t59 + 0xc); }
    t61 = (u32)sub_36DD10(((t59 != 0) ? t60 : t59), r4 + 8, 0, r3);
    t62 = *G<u32>(r4);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t62;
    goto L_35df80;
L_35e084:
    t63 = (u32)sub_2A4DE8(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t64 = (u32)sub_2A7644(t63);
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t64 != 0) {
        t65 = *G<u32>(r5 + 4);
        t66 = *G<u32>(r5 + 0x10);
        if (t65 != 0) { t67 = *G<u32>(t65); }
        if (t65 != 0) { *G<u32>(r5 + 4) = ((t65 != 0) ? t67 : r0); }
        r4 = t65;
        r7 = t66;
        r8 = fr + 0;
        r0 = ((t65 != 0) ? t67 : r0);
        if (t65 == 0) {
            t68 = *G<u32>(r5 + 8);
            t69 = *G<u32>(r5 + 0xc);
            r0 = t68;
            r1 = t69;
            if (t68 == t69) {
                t70 = *G<u32>(r5);
                r0 = t70;
                r4 = ((t70 == 0) ? 0x20 : r4);
                if (t70 != 0) {
                    t71 = *G<u32>(r0 + 4);
                    t72 = (((t71 + 0x20) > ((t71 + (t71 >> 1)) + (t71 >> 3))) ? (t71 + 0x20) : ((t71 + (t71 >> 1)) + (t71 >> 3)));
                    r0 = t71 + 0x20;
                    r1 = t71 + (t71 >> 1);
                    r4 = t72;
                }
                t73 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t74 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t73 + 8) = t74;
                *G<u32>(t73) = *G<u32>(r5);
                *G<u32>(t73 + 4) = r4;
                *G<u32>(r5) = t73;
                t76 = *G<u32>(t73 + 8);
                *G<u32>(r5 + 8) = t76;
                *G<u32>(r5 + 0xc) = t76 + (((r4 << 3) - r4) << 4);
                r0 = t76;
                r1 = t76 + (((r4 << 3) - r4) << 4);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t73;
            }
            *G<u32>(r5 + 8) = r0 + 0x70;
            r4 = r0;
            r0 = r0 + 0x70;
        }
        if ((r4 + 8) != 0) { t77 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r8 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4) = r7;
        *G<u32>(r4 + 4) = *G<u32>(r7 + 4);
        *G<u32>(*G<u32>(r7 + 4)) = r4;
        *G<u32>(r7 + 4) = r4;
        t80 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t80 + 1;
        r0 = t80 + 1;
        r1 = (((r4 + 8) != 0) ? r8 : r1);
    }
L_35e168:
    t81 = (u32)sub_2A4550(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return fr + 0xc0;
}

// 0x35e198: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0, sub_35DE08, sub_369950, sub_369AD4
GFUNC(0x35e198, u32, sub_35E198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t35{}, t36{}, t37{}, t38{}, t39{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t52{}, t54{}, t55{}, t56{}, t6{}, t7{}, t8{}, t9{};
    float t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    t1 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2FF77C(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(fr + 0x10);
    *G<u32>(t2 + 4) = 1;
    *G<u32>(fr + 0x10) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(fr + 0x18) = t5;
    t6 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x1c) = t5 + 0x70;
    *G<u32>(fr + 0x18) = t5 + 0x70;
    *G<u32>(fr + 0x20) = t6;
    *G<u32>(t6) = t6;
    t7 = *G<u32>(fr + 0x20);
    *G<u32>(t7 + 4) = t7;
    t8 = (u32)sub_35DE08(r0, fr + 0x10, 0, 0);
    t9 = *G<u32>(t1 + 4);
    t10 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r9 = 0;
    r10 = r1;
    r6 = t1;
    r11 = r2;
    r7 = r3;
    r8 = 1;
    r14 = 0;
    r5 = t2;
    r0 = t10 + 0xc;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r7;
        t11 = (u32)sub_369AD4(r4 + 0x2c, r10, r11, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t12 = *G<u32>(fr + 0x20);
        if (t12 != 0) { t13 = *G<u32>(t12); }
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r14 = 0;
        r7 = t11;
        r5 = ((t12 != 0) ? t13 : r5);
        r4 = ((t12 != 0) ? t12 : r4);
        if (t12 == 0) goto L_35e3a8;
    L_35e274:
        if (r5 == r4) goto L_35e3b4;
        t14 = *G<u32>(fr + 0x20);
        r6 = t14;
        if (r5 != t14) {
            t15 = *G<u32>(r5 + 4);
            t16 = *G<u32>(r5);
            *G<u32>(t15) = t16;
            t17 = *G<u32>(r5);
            t18 = *G<u32>(r5 + 4);
            *G<u32>(t17 + 4) = t18;
            *G<u32>(fr + 0x24) = *G<u32>(fr + 0x24) - 1;
            t22 = vcallx(r5 + 8, 0, *G<u32>(*G<u32>(r5 + 8)), t18, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t60 = xr.s3;
            t59 = xr.s2;
            t58 = xr.s1;
            t57 = xr.s0;
            t23 = *G<u32>(fr + 0x14);
            *G<u32>(r5) = t23;
            *G<u32>(fr + 0x14) = r5;
            r2 = 0;
            r6 = t16;
            r0 = t23;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t57;
            f1 = t58;
            f2 = t59;
            f3 = t60;
        }
        r5 = r6;
        goto L_35e274;
    }
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r7;
    t24 = (u32)sub_369950(r4 + 0x2c, r10, r11, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t25 = *G<u32>(fr + 0x20);
    if (t25 != 0) { t26 = *G<u32>(t25); }
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t25;
    r14 = 0;
    r7 = t24;
    r5 = ((t25 != 0) ? t26 : r5);
    r4 = ((t25 != 0) ? t25 : r4);
    if (t25 == 0) goto L_35e3a8;
L_35e2fc:
    if (r5 != r4) {
        t27 = *G<u32>(fr + 0x20);
        r6 = t27;
        if (r5 != t27) {
            t28 = *G<u32>(r5 + 4);
            t29 = *G<u32>(r5);
            *G<u32>(t28) = t29;
            t30 = *G<u32>(r5);
            t31 = *G<u32>(r5 + 4);
            *G<u32>(t30 + 4) = t31;
            *G<u32>(fr + 0x24) = *G<u32>(fr + 0x24) - 1;
            t35 = vcallx(r5 + 8, 0, *G<u32>(*G<u32>(r5 + 8)), t31, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t64 = xr.s3;
            t63 = xr.s2;
            t62 = xr.s1;
            t61 = xr.s0;
            t36 = *G<u32>(fr + 0x14);
            *G<u32>(r5) = t36;
            *G<u32>(fr + 0x14) = r5;
            r2 = 0;
            r6 = t29;
            r0 = t36;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t61;
            f1 = t62;
            f2 = t63;
            f3 = t64;
        }
        r5 = r6;
        goto L_35e2fc;
    }
    t37 = *G<u32>(fr + 0x20);
    t38 = *G<u32>(fr + 0x14);
    *G<u32>(t37) = t38;
    *G<u32>(fr + 0x14) = t37;
    t39 = *G<u32>(fr + 0x10);
    r0 = t39;
    r1 = t38;
    if (t39 != 0) {
    L_35e370:
        *G<u32>(fr + 0x10) = *G<u32>(r0);
        t42 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t44 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t45 = xr.r1;
        t46 = *G<u32>(fr + 0x10);
        r4 = r0;
        r1 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t46;
        if (t46 != 0) goto L_35e370;
    }
L_35e39c:
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x18) = r9;
    *G<u32>(fr + 0x1c) = r9;
L_35e3a8:
    return r7;
L_35e3b4:
    t47 = *G<u32>(fr + 0x20);
    t48 = *G<u32>(fr + 0x14);
    *G<u32>(t47) = t48;
    *G<u32>(fr + 0x14) = t47;
    t49 = *G<u32>(fr + 0x10);
    r0 = t49;
    r1 = t48;
    if (t49 == 0) goto L_35e39c;
L_35e3d0:
    *G<u32>(fr + 0x10) = *G<u32>(r0);
    t52 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t54 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t55 = xr.r1;
    t56 = *G<u32>(fr + 0x10);
    r4 = r0;
    r1 = t55;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t56;
    if (t56 != 0) goto L_35e3d0;
    goto L_35e39c;
}

// 0x35e400: machine-generated draft
// not decompiled yet: sub_369EB0
GFUNC(0x35e400, u32, sub_35E400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = fr + 0x18;
    *G<u32>(fr + 4) = t1;
    t2 = (u32)sub_369EB0(r0 + 0x2c, r1, 0, fr + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x35e42c: machine-generated draft
// not decompiled yet: sub_29F3AC, sub_29F430, sub_344050
GFUNC(0x35e42c, u32, sub_35E42C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_29F430(r0, 2, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4cefb4;
    t2 = (u32)sub_29F3AC(t1 + 0x2c, 1, 0, 0);
    *G<u32>(t2) = 0x4cf838;
    t3 = (u32)sub_344050(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t2 + 0x1c) = 0xb;
    return t2 - 0x2c;
}

// 0x35e474: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_29F2CC, sub_29F4CC, sub_305CCC, sub_343DC4
GFUNC(0x35e474, u32, sub_35E474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x4cefb4;
    t1 = (u32)sub_29F4CC(r0, 0, r2, r3);
    t2 = (u32)sub_343DC4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_29D6E8(r0 + 0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_29F2CC(t3 - 0x2c, 0, 0, 0, 0.0f, 0.0f);
    return sub_305CCC(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x35e4ac: machine-generated draft
// not decompiled yet: sub_297228
GFUNC(0x35e4ac, u32, sub_35E4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x5d4c54);
    r0 = t1;
    r4 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0xc);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0x14); }
        r0 = t2;
        r4 = ((t2 != 0) ? t3 : r4);
        if (t2 == 0) goto L_35e508;
    }
    if (r4 != 0) {
        t4 = (u32)sub_297228(r4 + 4, 0, 0, r3);
        t5 = *G<u32>(t4 + 0x14);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = (u32)sub_297228(r4 + 4, 0, 0, r3);
            r0 = *G<u32>(*G<u32>(*G<u32>(t6 + 0x10)) + 0x10);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
L_35e508:
    return 0;
}

// 0x35e514: machine-generated draft
// not decompiled yet: sub_297228
GFUNC(0x35e514, u32, sub_35E514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x5d4c54);
    r0 = t1;
    r4 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0xc);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0x14); }
        r0 = t2;
        r4 = ((t2 != 0) ? t3 : r4);
        if (t2 == 0) goto L_35e570;
    }
    if (r4 != 0) {
        t4 = (u32)sub_297228(r4 + 4, 0, 0, r3);
        t5 = *G<u32>(t4 + 0x14);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = (u32)sub_297228(r4 + 4, 0, 0, r3);
            r0 = *G<u32>(*G<u32>(*G<u32>(t6 + 0x10)) + 0xc);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
L_35e570:
    return 0;
}

// 0x35e57c: machine-generated draft
// not decompiled yet: sub_296C4C, sub_296D20, sub_296ED0, sub_2970A0, sub_299538, sub_29C1EC, sub_2A3E98, sub_2FF77C
GFUNC(0x35e57c, u32, sub_35E57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(r0) = 0x4cefd8;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(fr + 0x10);
    *G<u32>(t1 + 4) = 1;
    *G<u32>(fr + 0x10) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(fr + 0x18) = t4;
    t5 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x1c) = t4 + 0x14;
    *G<u32>(fr + 0x18) = t4 + 0x14;
    *G<u32>(fr + 0x20) = t5;
    *G<u32>(t5) = t5;
    t6 = *G<u32>(fr + 0x20);
    *G<u32>(t6 + 4) = t6;
    t7 = (u32)sub_29C1EC(r0 + 4, t5, 0, 0);
    *G<u32>(t7) = 0x4ce458;
    t8 = (u32)sub_2970A0(t7 + 0xc, fr + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A3E98(t8 + 0x18, 1, 0, 0);
    *G<u32>(t9 + 0x30) = 0;
    *G<u32>(t9 + 0x40) = 0;
    *G<u32>(t9 + 0x44) = 0;
    *G<u8>(t9 + 0x48) = 0;
    *G<u8>(t9 + 0x49) = t9;
    *G<u32>(t9 + 0x3c) = 0;
    *G<u32>(t9 + 0x38) = 0;
    *G<u32>(t9 + 0x34) = 0;
    t10 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2FF77C(0x580, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t10 + 8) = t11;
    *G<u32>(t10) = *G<u32>(t9 + 0x30);
    *G<u32>(t10 + 4) = 0x20;
    *G<u32>(t9 + 0x30) = t10;
    t13 = *G<u32>(t10 + 8);
    *G<u32>(t9 + 0x3c) = t13 + 0x580;
    *G<u32>(t9 + 0x38) = t13 + 0x2c;
    *G<u32>(t13 + 8) = 0;
    *G<u32>(t13 + 0xc) = 0;
    *G<u8>(t13) = 0;
    *G<u32>(t9 + 0x40) = t13;
    *G<u32>(t13 + 4) = 0;
    t14 = *G<u32>(t9 + 0x40);
    *G<u32>(t14 + 8) = t14;
    t15 = *G<u32>(t9 + 0x40);
    *G<u32>(t15 + 0xc) = t15;
    t16 = (u32)sub_299538(t15);
    *G<u32>(fr + 0x30) = t16;
    t17 = (u32)sub_296ED0(t9 + 0x30, fr + 0x30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_296D20(t17, fr + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_296C4C(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t9 - 0x28;
}

// 0x35e6e8: machine-generated draft
// not decompiled yet: sub_305CCC, sub_478C68
GFUNC(0x35e6e8, u32, sub_35E6E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cefd8;
    t1 = (u32)sub_478C68(r0 + 4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1 - 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x35e708: machine-generated draft
GFUNC(0x35e708, u32, sub_35E708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 1) { *G<u32>(r0 + 8) = ((t1 == 1) ? 0 : r2); }
    *G<u32>(r0 + 4) = t1 - 1;
    return r0;
}

// 0x35e724: machine-generated draft
// not decompiled yet: sub_29953C
GFUNC(0x35e724, u32, sub_35E724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_29953C();
        *G<u32>(r4 + 8) = t2;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t3 + 1;
    return t3 + 1;
}

// 0x35e750: machine-generated draft
GFUNC(0x35e750, u32, sub_35E750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4cefe8;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 1;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x35e778: machine-generated draft
// not decompiled yet: sub_29A884, sub_29AA50, sub_2A4550, sub_2A4730, sub_2A4764, sub_2A4BA0, sub_2A4DE8, sub_2A6FD8, sub_301214, sub_3033BC
GFUNC(0x35e778, u32, sub_35E778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t13{}, t14{}, t15{}, t48{}, t49{}, t50{}, t51{};
    bool cnd_35e8ec{}, cnd_35e908{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u8>(r1 + 0x21);
    t2 = *G<u16>(r1 + 0x7c);
    *G<u32>(fr + 0x68) = t1;
    t3 = (u32)sub_29A884(r0, fr + 0x68, 0, r3);
    t4 = xr.r1;
    r5 = r0;
    r8 = t2;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t3;
    r0 = t3;
    r1 = t4;
    if (t3 != 0) {
        t5 = *G<u32>(r5 + 0x14);
        t6 = *G<u32>(t5 + 0xbc);
        r0 = t5;
        r6 = t6;
        if (t6 == 0) goto L_35e81c;
        t7 = (u32)sub_2A4764(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_2A4730(fr + 0, r4 + 0x40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = vcall(r6, 3, fr + 0, r8);
        t15 = xr.s3;
        t14 = xr.s2;
        t13 = xr.s1;
        t12 = xr.s0;
        t16 = (u32)sub_2A4DE8(fr + 0, 0, 0, 0, t12, t13, 0, 0, t14, t15);
        t17 = (u32)sub_2A6FD8(r4 + 0x40, t16);
        t18 = (u32)sub_2A4550(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = xr.r1;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t11;
        if (t11 == 0) goto L_35e81c;
        t20 = (u32)sub_2A4BA0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_35e814:
        return r0;
    L_35e81c:
        t24 = vcall(r7, 2, r8, *G<u8>(r4 + 0x20) & 0xf, r4);
        t51 = xr.s3;
        t50 = xr.s2;
        t49 = xr.s1;
        t48 = xr.s0;
        r3 = 0;
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r14 = 0;
        f0 = t48;
        f1 = t49;
        f2 = t50;
        f3 = t51;
        if (t24 != 0) goto L_35e814;
        t25 = *G<u32>(r4 + 0x3c);
        t27 = (u32)sub_29AA50(*G<u32>(r5 + 0x14), t25, r4 + 0x40, r3, f0, f1, 0, 0, f2, f3);
        t29 = (u32)sub_2A4BA0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t29;
    }
    t30 = *G<u8>(0x54cc6b);
    t31 = *G<u32>(0x5d4c54);
    r2 = t30;
    r1 = t31;
    r0 = 0;
    if (t30 != 0) {
        if (r1 != 0) { t32 = *G<u32>(r1 + 0xc); }
        if ((r1 != 0) && (((r1 != 0) ? t32 : r1) != 0)) { t33 = *G<u32>(((r1 != 0) ? t32 : r1) + 8); }
        t34 = (((r1 != 0) && (((r1 != 0) ? t32 : r1) != 0)) ? t33 : r0) + 0x88;
        r1 = ((r1 != 0) ? t32 : r1);
        r0 = t34;
    } else {
        if (r1 != 0) {
            t35 = *G<u32>(r1 + 0xc);
            if (t35 != 0) { t36 = *G<u32>(t35 + 8); }
            r1 = t35;
            r0 = ((t35 != 0) ? t36 : r0);
        }
        r0 = r0 + 0x58;
    }
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0x4cfcb4;
    *G<u32>(fr + 8) = r0;
    t37 = *G<u8>(r0 + 0x2c);
    r6 = 0x4cfcb4;
    r1 = t37;
    if (t37 != 2) {
        t38 = *G<u8>(r0 + 0x2c);
        r1 = t38;
        if (t38 != 1) goto L_35e904;
        t39 = *G<u32>(r0 + 0x28);
        r1 = t39;
        if (t39 == 0) goto L_35e904;
        t40 = *G<u32>(0x5410cc);
        cnd_35e8ec = (r1 & ~t40) != 0;
        r2 = t40;
        r1 = r1 & ~t40;
        if (cnd_35e8ec) goto L_35e904;
    }
    t41 = (u32)sub_3033BC(r0, 0, 0, r3);
    t42 = xr.r1;
    r0 = t41;
    r1 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35e904:
    t43 = *G<u32>(r5 + 8);
    t44 = *G<u32>(r5 + 0xc);
    r0 = t43;
    r1 = t44;
L_35e908:
    cnd_35e908 = r1 != r0;
    r0 = ((r1 != r0) ? (r0 + 8) : r0);
    if (cnd_35e908) goto L_35e908;
    t45 = (u32)sub_2A4BA0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r6;
    t46 = (u32)sub_301214(fr + 0);
    return t46;
}

// 0x35e940: machine-generated draft
// not decompiled yet: sub_301214, sub_303398, sub_3033BC
GFUNC(0x35e940, u32, sub_35E940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_35e9ec{}, cnd_35ea80{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r4 = r1;
    r6 = r0;
    r7 = 0;
    r1 = t1;
    r0 = t2;
    if (t1 != 0) {
        if (r0 != 0) { t3 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) { t4 = *G<u32>(((r0 != 0) ? t3 : r0) + 8); }
        t5 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : ((r0 != 0) ? t3 : r0));
        t6 = (((r0 == 0) || (((r0 != 0) ? t3 : r0) == 0)) ? r7 : t5) + 0x88;
        r0 = t6;
        goto L_35e9a4;
    }
    if (r0 == 0) goto L_35e9d8;
    t7 = *G<u32>(r0 + 0xc);
    if (t7 != 0) { t8 = *G<u32>(t7 + 8); }
    r0 = ((t7 != 0) ? t8 : t7);
    if (t7 == 0) goto L_35e9d8;
L_35e9a0:
    r0 = r0 + 0x58;
L_35e9a4:
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0x4cfcb4;
    *G<u32>(fr + 8) = r0;
    t9 = *G<u8>(r0 + 0x2c);
    r5 = 0x4cfcb4;
    r1 = t9;
    r8 = 0x5410cc;
    if (t9 == 2) goto L_35e9f8;
    t10 = *G<u8>(r0 + 0x2c);
    r1 = t10;
    if (t10 == 1) goto L_35e9e0;
    goto L_35ea00;
L_35e9d8:
    r0 = r7;
    goto L_35e9a0;
L_35e9e0:
    t11 = *G<u32>(r0 + 0x28);
    r1 = t11;
    if (t11 == 0) goto L_35ea00;
    t12 = *G<u32>(r8);
    cnd_35e9ec = (r1 & ~t12) != 0;
    r2 = t12;
    r1 = r1 & ~t12;
    if (cnd_35e9ec) goto L_35ea00;
L_35e9f8:
    t13 = (u32)sub_3033BC(r0, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_35ea00:
    t15 = *G<u32>(r6 + 8);
    t16 = *G<u32>(r6 + 0xc);
    r0 = t15;
    r1 = t16;
L_35ea04:
    if (r1 != r0) {
        t18 = *G<u8>(*G<u32>(r0 + 4) + 4);
        r2 = t18;
        r0 = ((t18 != r4) ? (r0 + 8) : r0);
        if (t18 != r4) goto L_35ea04;
        t19 = *G<u8>(fr + 4);
        *G<u32>(fr + 0) = r5;
        r0 = t19;
        if (t19 == 0) goto L_35ea68;
        t20 = *G<u32>(fr + 8);
        t21 = *G<u8>(t20 + 0x2c);
        r0 = t20;
        r1 = ((t21 == 2) ? 1 : t21);
        if (t21 != 2) {
            t22 = *G<u8>(r0 + 0x2c);
            r1 = ((t22 != 1) ? 0 : t22);
            if (t22 == 1) goto L_35ea74;
        }
        if (r1 == 0) goto L_35ea64;
    L_35ea5c:
        t23 = (u32)sub_303398(r0);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_35ea64:
        *G<u8>(fr + 4) = r7;
    L_35ea68:
        return 1;
    L_35ea74:
        t25 = *G<u32>(r0 + 0x28);
        r1 = t25;
        if (t25 == 0) goto L_35ea64;
        t26 = *G<u32>(r8);
        cnd_35ea80 = (r1 & ~t26) == 0;
        r2 = t26;
        r1 = r1 & ~t26;
        if (cnd_35ea80) goto L_35ea5c;
        goto L_35ea64;
    }
    *G<u32>(fr + 0) = r5;
    t27 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x35eab8: machine-generated draft
// not decompiled yet: sub_29A884
GFUNC(0x35eab8, u32, sub_35EAB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = *G<u8>(r1 + 0x21);
    t2 = (u32)sub_29A884(r0, fr + 0, 0, r3);
    t3 = xr.r1;
    r4 = r1;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t3;
    if (t2 != 0) {
        t6 = vcallx(r0, 4, r4, *G<u32>(*G<u32>(r0) + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x35eaec: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_305CD0
GFUNC(0x35eaec, u32, sub_35EAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_35eb44{};
    *G<u32>(r0) = 0x4cf000;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_2FF77C(0x100, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0xc);
    r1 = t2;
    r6 = 0x20;
    r4 = r0 + 4;
    r2 = 0;
    r3 = t3;
    r14 = 0;
    r5 = t1;
    r0 = t1;
    if (t2 != t3) {
    L_35eb2c:
        if (r0 != 0) {
            *G<u8>(r0) = *G<u8>(r1);
            t5 = *G<u32>(r1 + 4);
            *G<u32>(r0 + 4) = t5;
            r12 = t5;
        }
        cnd_35eb44 = (r1 + 8) != r3;
        r1 = r1 + 8;
        r0 = r0 + 8;
        if (cnd_35eb44) goto L_35eb2c;
    }
    t7 = (u32)sub_305CD0(*G<u32>(r4 + 4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t9 = *G<u32>(r4 + 8);
    t10 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = r5;
    *G<u32>(r4 + 8) = ((t9 - t10) & 0xfffffff8) + r5;
    *G<u32>(r4 + 0xc) = r5 + (r6 << 3);
    return r4 - 4;
}

// 0x35eb8c: machine-generated draft
// not decompiled yet: sub_296A4C, sub_305CD0
GFUNC(0x35eb8c, u32, sub_35EB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    *G<u32>(r0) = 0x4cf000;
    r4 = r0;
    r0 = 0x4cf000;
L_35eb9c:
    t1 = *G<u32>(r4 + 8);
    t2 = *G<u32>(r4 + 0xc);
    r0 = t1;
    r1 = t2;
    if (t1 == t2) {
        t4 = (u32)sub_305CD0(*G<u32>(r4 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        return r4;
    }
    t6 = *G<u32>(r0);
    t7 = (u32)sub_296A4C(r4, (t6 & 0xff) >> 4, (t6 & 0xff) & 0xf, r3);
    r0 = t7;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_35eb9c;
}

// 0x35ebe0: machine-generated draft
// not decompiled yet: sub_296A1C, sub_296A40, sub_29A10C, sub_2A51B4, sub_2A70BC, sub_2A7440, sub_2A74F4, sub_2A79F0, sub_2FF77C, sub_305CD0, sub_343D30, sub_3644A0, sub_364698
GFUNC(0x35ebe0, u32, sub_35EBE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t107{}, t108{}, t11{}, t111{}, t112{}, t114{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t127{}, t128{}, t13{}, t132{}, t134{}, t136{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t67{}, t68{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t86{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t106{}, t118{}, t129{}, t69{}, t84{}, t85{};
    float t100{}, t101{}, t103{}, t104{}, t122{}, t123{}, t125{}, t126{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{};
    bool cnd_35ed04{}, cnd_35ed70{}, cnd_35ed98{}, cnd_35edb8{}, cnd_35edd8{}, cnd_35ee48{}, cnd_35eea8{}, cnd_35eed8{}, cnd_35ef5c{}, cnd_35f0b8{}, cnd_35f174{}, cnd_35f26c{}, cnd_35f298{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A79F0(r0, r1 + 8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A79F0(r0, r1 + 0xc, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_29A10C(r0, r1 + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2A79F0(r0, r1 + 0x18, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_343D30(r0, r1 + 0x1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_3644A0(r0, r1 + 0x38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_3644A0(r0, r1 + 0x4c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A79F0(r0, fr + 0x78, 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = *G<u32>(fr + 0x78);
    t11 = *G<u32>(fr + 0x7c);
    *G<u32>(fr + 0x70) = t10;
    *G<u32>(fr + 0x74) = t11;
    t12 = (u32)sub_296A40(r1 + 0x60, fr + 0x70);
    t13 = (u32)sub_2A79F0(r0, fr + 0x68, 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = *G<u32>(fr + 0x68);
    t15 = *G<u32>(fr + 0x6c);
    *G<u32>(fr + 0x80) = t14;
    *G<u32>(fr + 0x84) = t15;
    t16 = (u32)sub_296A40(r1 + 0x68, fr + 0x80);
    t17 = (u32)sub_2A79F0(r0, r1 + 0x70, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2A79F0(r0, r1 + 0x72, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2A79F0(r0, r1 + 0x74, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2A79F0(r0, r1 + 0x78, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = *G<u32>(r1 + 0x7c);
    t22 = *G<u32>(r1 + 0x80);
    r8 = r1;
    r2 = 0;
    r11 = r0;
    r3 = 0;
    r14 = 0;
    r9 = r1 + 0x7c;
    r6 = t21;
    r7 = t22;
    r4 = ((t21 != t22) ? t21 : r4);
    r5 = ((t21 != t22) ? t22 : r5);
    r1 = 0;
    r0 = t20;
    if (t21 != t22) {
    L_35ed04:
        t25 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t147 = xr.s3;
        t146 = xr.s2;
        t145 = xr.s1;
        t144 = xr.s0;
        cnd_35ed04 = (r4 + 8) != r5;
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t144;
        f1 = t145;
        f2 = t146;
        f3 = t147;
        r4 = r4 + 8;
        if (cnd_35ed04) goto L_35ed04;
        t26 = *G<u32>(r9 + 4);
        *G<u32>(r9 + 4) = t26 - ((r7 - r6) & 0xfffffff8);
        r0 = t26 - ((r7 - r6) & 0xfffffff8);
        r1 = (r7 - r6) & 0xfffffff8;
    }
    t27 = (u32)sub_2A79F0(r11, fr + 0x1c, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t27;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    goto L_35ef20;
L_35ed50:
    t28 = (u32)sub_2A51B4(fr + 0x30, r1, r2, r3);
    t29 = (u32)sub_29A10C(r11, fr + 0x30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = *G<u32>(r9 + 4);
    t31 = *G<u32>(r9 + 8);
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != t31) {
        *G<u32>(r9 + 4) = r0 + 8;
        cnd_35ed70 = (r0 + 8) == 8;
        r2 = r0;
        r0 = r0 + 8;
        if (cnd_35ed70) goto L_35ef14;
        t32 = (u32)sub_2A70BC(r2, fr + 0x30, r2, r3);
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t33 = *G<u32>(r9);
        cnd_35ed98 = (u32)((s32)(r1 - t33) >> 3) <= (u32)((s32)(r0 - t33) >> 3);
        r2 = r0 - t33;
        r7 = fr + 0x30;
        r6 = r0;
        r1 = (u32)((s32)(r1 - t33) >> 3);
        if (!(cnd_35ed98)) {
            *G<u32>(r9 + 4) = r0 + 8;
            if (r0 != 0) { t34 = (u32)sub_2A70BC(r0, ((r0 != 0) ? (r0 - 8) : (r0 + 8)), r2, r3); }
            cnd_35edb8 = r6 == (r0 - 8);
            r1 = ((r0 != 0) ? (r0 - 8) : (r0 + 8));
            r5 = r0;
            r4 = r0 - 8;
            r0 = ((r0 != 0) ? t34 : r0);
            if (!(cnd_35edb8)) {
            L_35edd8:
                t35 = (u32)sub_2A7440(r5 - 8, r4 - 8, r2, r3, f0, f1, 0, 0, f2, f3);
                cnd_35edd8 = r6 != (r4 - 8);
                r0 = t35;
                r1 = 0;
                r5 = r5 - 8;
                r4 = r4 - 8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_35edd8) goto L_35edd8;
            }
            t36 = (u32)sub_2A7440(r6, r7, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t36;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t37 = (((u32)((s32)r2 >> 3) + ((u32)((s32)r2 >> 3) >> 1)) + ((u32)((s32)r2 >> 3) >> 3)) < ((u32)((s32)r2 >> 3) + 0x20);
            t38 = ((t37 != 0) ? ((u32)((s32)r2 >> 3) + 0x20) : (((u32)((s32)r2 >> 3) + ((u32)((s32)r2 >> 3) >> 1)) + ((u32)((s32)r2 >> 3) >> 3)));
            *G<u32>(fr + 0x18) = t38;
            t39 = (u32)sub_2FF77C(t38 << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = t39;
            t40 = *G<u32>(r9);
            r1 = 0;
            r0 = t39;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t40;
            r5 = t39;
            if (t40 != r6) {
            L_35ee48:
                if (r5 != 0) { t41 = (u32)sub_2A70BC(r5, ((r5 != 0) ? r4 : r1), r2, r3); }
                cnd_35ee48 = (r4 + 8) != r6;
                r0 = ((r5 != 0) ? t41 : r5);
                r1 = ((r5 != 0) ? r4 : r1);
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_35ee48) goto L_35ee48;
            }
            t42 = *G<u32>(r9);
            t43 = *G<u32>(fr + 0);
            if ((t43 + ((r6 - t42) & 0xfffffff8)) != 0) { t44 = (u32)sub_2A70BC(t43 + ((r6 - t42) & 0xfffffff8), (((t43 + ((r6 - t42) & 0xfffffff8)) != 0) ? r7 : ((r6 - t42) & 0xfffffff8)), r2, r3); }
            t45 = (((t43 + ((r6 - t42) & 0xfffffff8)) != 0) ? t44 : (t43 + ((r6 - t42) & 0xfffffff8)));
            t46 = *G<u32>(r9);
            t47 = *G<u32>(r9 + 4);
            t48 = *G<u32>(fr + 0);
            r0 = t48 + ((r6 - t46) & 0xfffffff8);
            r1 = (r6 - t46) & 0xfffffff8;
            r7 = t47;
            r4 = r6;
            r5 = (t48 + ((r6 - t46) & 0xfffffff8)) + 8;
            if (r6 != t47) {
            L_35eea8:
                if (r5 != 0) { t49 = (u32)sub_2A70BC(r5, ((r5 != 0) ? r4 : r1), r2, r3); }
                cnd_35eea8 = (r4 + 8) != r7;
                r0 = ((r5 != 0) ? t49 : r5);
                r1 = ((r5 != 0) ? r4 : r1);
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_35eea8) goto L_35eea8;
            }
            t50 = *G<u32>(r9);
            t51 = *G<u32>(r9 + 4);
            r4 = t50;
            r5 = t51;
            r0 = t51 - t50;
            r6 = (u32)((s32)(t51 - t50) >> 3);
            if (t50 != t51) {
            L_35eed8:
                t54 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t151 = xr.s3;
                t150 = xr.s2;
                t149 = xr.s1;
                t148 = xr.s0;
                cnd_35eed8 = (r4 + 8) != r5;
                r0 = t54;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t148;
                f1 = t149;
                f2 = t150;
                f3 = t151;
                r4 = r4 + 8;
                if (cnd_35eed8) goto L_35eed8;
            }
            t56 = (u32)sub_305CD0(*G<u32>(r9), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t58 = *G<u32>(fr + 0);
            t59 = *G<u32>(fr + 0x18);
            *G<u32>(r9) = t58;
            *G<u32>(r9 + 4) = (t58 + (r6 << 3)) + 8;
            *G<u32>(r9 + 8) = t58 + (t59 << 3);
            r0 = t58;
            r1 = (t58 + (r6 << 3)) + 8;
            r2 = t58 + (r6 << 3);
            r3 = t58 + (t59 << 3);
            r14 = 0;
        }
    }
L_35ef14:
    t60 = (u32)sub_2A74F4(fr + 0x30, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t60;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r10 + 1;
L_35ef20:
    t61 = *G<u32>(fr + 0x1c);
    r0 = t61;
    if (r10 < t61) {
        t62 = *G<u8>(r11 + 4);
        r0 = t62;
        if (t62 == 0) goto L_35ed50;
    }
    *G<u32>(fr + 0x88) = r11;
    t63 = *G<u32>(r8 + 0x88);
    t64 = *G<u32>(r8 + 0x8c);
    r11 = r8 + 0x88;
    r6 = t63;
    r10 = 0x66666667;
    r5 = t64;
    r7 = t64;
    r4 = ((t63 != t64) ? t63 : r4);
    r8 = r8 + 0x88;
    if (t63 != t64) {
    L_35ef5c:
        t67 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t155 = xr.s3;
        t154 = xr.s2;
        t153 = xr.s1;
        t152 = xr.s0;
        cnd_35ef5c = (r4 + 0x28) != r5;
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t152;
        f1 = t153;
        f2 = t154;
        f3 = t155;
        r4 = r4 + 0x28;
        if (cnd_35ef5c) goto L_35ef5c;
        t68 = *G<u32>(r11 + 4);
        t69 = (u64)(s64)(s32)r10 * (s64)(s32)(r7 - r6);
        t70 = (0 - ((u32)((s32)(u32)(t69 >> 32) >> 4) - (u32)((s32)(u32)(t69 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t69 >> 32) >> 4) - (u32)((s32)(u32)(t69 >> 32) >> 0x1f))) << 2);
        *G<u32>(r11 + 4) = t68 + (t70 << 3);
        r0 = t68 + (t70 << 3);
        r1 = t68;
        r2 = (u32)((s32)(u32)(t69 >> 32) >> 4);
    }
    t72 = (u32)sub_2A79F0(*G<u32>(fr + 0x88), fr + 0x34, 4, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x2c) = 0;
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4cea7c;
    r7 = 0x4cf688;
    r9 = 0x4cf490;
    r8 = 0x4cf924;
    goto L_35f2f8;
L_35efc8:
    t73 = *G<u32>(fr + 0x88);
    *G<u32>(fr + 0x48) = r6;
    *G<u32>(fr + 0x40) = r7;
    t74 = (u32)sub_364698(t73, fr + 0x40, 0, 0, f0, f1, 0, 0, f2, f3);
    t75 = *G<u32>(r11 + 8);
    t76 = *G<u32>(r11 + 4);
    r0 = t74;
    r1 = 0;
    r2 = t75;
    r3 = 0;
    r14 = 0;
    r5 = t76;
    if (t76 != t75) {
        *G<u32>(r11 + 4) = r5 + 0x28;
        r1 = r5 + 0x28;
        r0 = r5;
        if (r5 == 0) goto L_35f2e8;
        *G<u32>(r0) = r8;
        *G<u8>(r0 + 4) = *G<u8>(fr + 0x44);
        *G<u32>(r0 + 8) = r9;
        t78 = *G<u32>(fr + 0x50);
        t79 = *G<u32>(fr + 0x54);
        *G<u32>(r0 + 0x10) = t78;
        *G<u32>(r0 + 0x14) = t79;
        *G<u32>(r0 + 0x18) = *G<u32>(fr + 0x58);
        t81 = *G<u32>(fr + 0x60);
        t82 = *G<u32>(fr + 0x64);
        *G<u32>(r0 + 8) = r6;
        *G<u32>(r0 + 0x20) = t81;
        *G<u32>(r0 + 0x24) = t82;
        *G<u32>(r0) = r7;
        r1 = r0 + 8;
        r2 = t81;
        r3 = t82;
    } else {
        *G<u32>(fr + 0x24) = fr + 0x40;
        t83 = *G<u32>(r11);
        t84 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r2 - t83);
        t85 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r5 - t83);
        t86 = ((u32)((s32)(u32)(t84 >> 32) >> 4) - (u32)((s32)(u32)(t84 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t85 >> 32) >> 4) - (u32)((s32)(u32)(t85 >> 32) >> 0x1f));
        r0 = 0x66666667;
        r1 = (u32)((s32)(u32)(t85 >> 32) >> 4) - (u32)((s32)(u32)(t85 >> 32) >> 0x1f);
        r10 = r5;
        r2 = (u32)((s32)(u32)(t84 >> 32) >> 4) - (u32)((s32)(u32)(t84 >> 32) >> 0x1f);
        r3 = (u32)((s32)(u32)(t85 >> 32) >> 4);
        if (t86 == 0) {
            *G<u32>(r11 + 4) = r5 + 0x28;
            r0 = r5 + 0x28;
            if (r5 != 0) {
                *G<u8>(r5 + 4) = *G<u8>(r5 - 0x24);
                t88 = *G<u32>(r5 - 0x18);
                t89 = *G<u32>(r5 - 0x14);
                *G<u32>(r5 + 0x10) = t88;
                *G<u32>(r5 + 0x14) = t89;
                *G<u32>(r5 + 0x18) = *G<u32>(r5 - 0x10);
                t91 = *G<u32>(r5 - 8);
                t92 = *G<u32>(r5 - 4);
                *G<u32>(r5 + 8) = r6;
                *G<u32>(r5 + 0x20) = t91;
                *G<u32>(r5 + 0x24) = t92;
                *G<u32>(r5) = r7;
                r1 = r5 + 8;
                r2 = t91;
                r3 = t92;
            }
            r4 = r5 - 0x28;
            if (r10 != (r5 - 0x28)) {
            L_35f0b8:
                t93 = (u32)sub_296A1C(r5 - 0x28, r4 - 0x28);
                cnd_35f0b8 = r10 != (r4 - 0x28);
                r0 = t93;
                r1 = 0;
                r5 = r5 - 0x28;
                r4 = r4 - 0x28;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_35f0b8) goto L_35f0b8;
            }
            t95 = (u32)sub_296A1C(r10, *G<u32>(fr + 0x24));
            r1 = 0;
            r0 = t95;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t96 = ((((r1 + (r1 >> 1)) + (r1 >> 3)) < (r1 + 0x20)) ? (r1 + 0x20) : ((r1 + (r1 >> 1)) + (r1 >> 3)));
            *G<u32>(fr + 0x8c) = t96;
            t97 = (u32)sub_2FF77C((t96 + (t96 << 2)) << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x18) = t97;
            t98 = *G<u32>(r11);
            r4 = r0;
            r1 = 0;
            r2 = 0;
            r3 = t98;
            r12 = r10;
            r14 = 0;
            r0 = t97;
            if (t98 != r10) {
            L_35f12c:
                r2 = r0;
                if (r0 != 0) {
                    *G<u32>(r2) = r8;
                    t99 = *G<u8>(r3 + 4);
                    *G<u8>(r2 + 4) = t99;
                    *G<u32>(r2 + 8) = r9;
                    t100 = *G<float>(r3 + 0x10);
                    t101 = *G<float>(r3 + 0x14);
                    *G<float>(r2 + 0x10) = t100;
                    *G<float>(r2 + 0x14) = t101;
                    *G<float>(r2 + 0x18) = *G<float>(r3 + 0x18);
                    t103 = *G<float>(r3 + 0x20);
                    t104 = *G<float>(r3 + 0x24);
                    *G<float>(r2 + 0x20) = t103;
                    *G<float>(r2 + 0x24) = t104;
                    *G<u32>(r2 + 8) = r6;
                    *G<u32>(r0) = r7;
                    r1 = t99;
                    r5 = r2 + 0x20;
                    f0 = t103;
                    f1 = t104;
                }
                cnd_35f174 = (r3 + 0x28) != r12;
                r3 = r3 + 0x28;
                r0 = r2 + 0x28;
                if (cnd_35f174) goto L_35f12c;
            }
            t106 = (u64)(s64)(s32)r4 * (s64)(s32)(r10 - *G<u32>(r11));
            t107 = *G<u32>(fr + 0x18);
            t108 = ((u32)((s32)(u32)(t106 >> 32) >> 4) - (u32)((s32)(u32)(t106 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t106 >> 32) >> 4) - (u32)((s32)(u32)(t106 >> 32) >> 0x1f)) << 2);
            r1 = t107 + (t108 << 3);
            r2 = t107;
            if ((t107 + (t108 << 3)) != 0) {
                *G<u32>(r1) = r8;
                *G<u8>(r1 + 4) = *G<u8>(*G<u32>(fr + 0x24) + 4);
                *G<u32>(r1 + 8) = r9;
                t111 = *G<u32>(fr + 0x50);
                t112 = *G<u32>(fr + 0x54);
                *G<u32>(r1 + 0x10) = t111;
                *G<u32>(r1 + 0x14) = t112;
                *G<u32>(r1 + 0x18) = *G<u32>(fr + 0x58);
                t114 = *G<u32>(fr + 0x60);
                t115 = *G<u32>(fr + 0x64);
                *G<u32>(r1 + 8) = r6;
                *G<u32>(r1 + 0x20) = t114;
                *G<u32>(r1 + 0x24) = t115;
                *G<u32>(r1) = r7;
                r2 = t114;
                r0 = fr + 0x60;
                r3 = r1 + 0x20;
                r12 = t115;
            }
            t116 = *G<u32>(r11);
            t117 = *G<u32>(r11 + 4);
            t118 = (u64)(s64)(s32)r4 * (s64)(s32)(r10 - t116);
            t119 = *G<u32>(fr + 0x18);
            t120 = ((u32)((s32)(u32)(t118 >> 32) >> 4) - (u32)((s32)(u32)(t118 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t118 >> 32) >> 4) - (u32)((s32)(u32)(t118 >> 32) >> 0x1f)) << 2);
            r1 = t119;
            r14 = r4;
            r12 = t117;
            r3 = r10;
            r2 = (u32)((s32)(u32)(t118 >> 32) >> 4);
            r0 = (t119 + (t120 << 3)) + 0x28;
            if (r10 != t117) {
            L_35f224:
                r1 = r0;
                if (r0 != 0) {
                    *G<u32>(r1) = r8;
                    t121 = *G<u8>(r3 + 4);
                    *G<u8>(r1 + 4) = t121;
                    *G<u32>(r1 + 8) = r9;
                    t122 = *G<float>(r3 + 0x10);
                    t123 = *G<float>(r3 + 0x14);
                    *G<float>(r1 + 0x10) = t122;
                    *G<float>(r1 + 0x14) = t123;
                    *G<u32>(r1 + 0x18) = *G<u32>(r3 + 0x18);
                    t125 = *G<float>(r3 + 0x20);
                    t126 = *G<float>(r3 + 0x24);
                    *G<float>(r1 + 0x20) = t125;
                    *G<float>(r1 + 0x24) = t126;
                    *G<u32>(r1 + 8) = r6;
                    *G<u32>(r0) = r7;
                    r2 = t121;
                    r4 = r1 + 0x20;
                    f0 = t125;
                    f1 = t126;
                }
                cnd_35f26c = (r3 + 0x28) != r12;
                r3 = r3 + 0x28;
                r0 = r1 + 0x28;
                if (cnd_35f26c) goto L_35f224;
            }
            t127 = *G<u32>(r11);
            t128 = *G<u32>(r11 + 4);
            t129 = (u64)(s64)(s32)r14 * (s64)(s32)(t128 - t127);
            r4 = t127;
            r5 = t128;
            r0 = (u32)(t129 >> 32);
            r1 = (u32)((s32)(u32)(t129 >> 32) >> 4);
            r10 = (u32)((s32)(u32)(t129 >> 32) >> 4) - (u32)((s32)(u32)(t129 >> 32) >> 0x1f);
            if (t127 != t128) {
            L_35f298:
                t132 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t159 = xr.s3;
                t158 = xr.s2;
                t157 = xr.s1;
                t156 = xr.s0;
                cnd_35f298 = (r4 + 0x28) != r5;
                r0 = t132;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t156;
                f1 = t157;
                f2 = t158;
                f3 = t159;
                r4 = r4 + 0x28;
                if (cnd_35f298) goto L_35f298;
            }
            t134 = (u32)sub_305CD0(*G<u32>(r11), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t136 = *G<u32>(fr + 0x8c);
            *G<u32>(r11) = *G<u32>(fr + 0x18);
            t138 = *G<u32>(fr + 0x18);
            *G<u32>(r11 + 4) = (t138 + ((r10 + (r10 << 2)) << 3)) + 0x28;
            *G<u32>(r11 + 8) = t138 + ((t136 + (t136 << 2)) << 3);
            r0 = r11 + 4;
            r1 = (t138 + ((r10 + (r10 << 2)) << 3)) + 0x28;
            r2 = t138 + ((t136 + (t136 << 2)) << 3);
            r3 = t136 + (t136 << 2);
            r14 = 0;
        }
    }
L_35f2e8:
    *G<u32>(fr + 0x40) = r8;
    t139 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x2c) = t139 + 1;
    r0 = t139 + 1;
L_35f2f8:
    t140 = *G<u32>(fr + 0x34);
    t141 = *G<u32>(fr + 0x2c);
    r0 = t140;
    r1 = t141;
    if (t141 < t140) {
        t143 = *G<u8>(*G<u32>(fr + 0x88) + 4);
        r0 = t143;
        if (t143 == 0) goto L_35efc8;
    }
    return r0;
}

// 0x35f334: machine-generated draft
// not decompiled yet: sub_29A10C, sub_2A79F0
GFUNC(0x35f334, u32, sub_35F334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A79F0(r0, r1 + 8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A79F0(r0, r1 + 0xc, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2A79F0(r0, r1 + 0x10, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_29A10C(r0, r1 + 0x14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x35f38c: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2110, sub_301214, sub_301288, sub_3669A4
GFUNC(0x35f38c, u32, sub_35F38C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_35f440{};
    const Frame fr(120, 8);   // 112 bytes of locals, 2 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    t1 = *G<u32>(fr + 0x70);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
    t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0) + 0x58;
    t6 = (u32)sub_301288(fr + 0x38, t5, 0, r3);
    t7 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r8 = r0;
    r10 = r1;
    r11 = t1;
    r4 = r2;
    r9 = r3;
    r14 = 0;
    r6 = fr + 0;
    r7 = 0x4cfcb4;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t10 != 0) {
        t11 = (u32)sub_29864C(r6, 9, 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x44) = (u32)((s32)(t12 - *G<u32>(r4)) >> 2);
        t14 = (u32)sub_2A2110(r6, fr + 0x44, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = *G<u32>(r4);
        t16 = *G<u32>(r4 + 4);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t15;
        r5 = t16;
        if (t15 != t16) {
        L_35f440:
            t17 = (u32)sub_2A2110(r6, r4, 4, 0, f0, f1, 0, 0, f2, f3);
            cnd_35f440 = (r4 + 4) != r5;
            r2 = 0;
            r1 = 0;
            r0 = t17;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_35f440) goto L_35f440;
        }
        t18 = (u32)sub_3669A4(r6, r9, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r10 != 0) {
            t19 = (u32)sub_2984B8(r10, r11, 0, 0, f0, f1, 0, 0, f2, f3);
            t21 = (u32)sub_2984B8(r10, *G<u32>(fr + 0x74), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600db0) = 0x35f8bc;
        t22 = *G<u8>(r8 + 0x30);
        r1 = 0x600d90;
        r0 = t22;
        if (t22 != 0) {
            t23 = (u32)sub_29D558(r8, 0x10);
            if (t23 != 0) { t24 = (u32)sub_301214(((t23 != 0) ? (fr + 0x38) : t23)); }
            if (t23 != 0) { t25 = xr.r1; }
            r1 = ((t23 != 0) ? t25 : 0x10);
            r0 = ((t23 != 0) ? t24 : ((t23 != 0) ? (fr + 0x38) : t23));
            r14 = 0;
        }
        t26 = (u32)sub_298118(r8, r10, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t27 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r7;
        t28 = (u32)sub_301214(fr + 0x38);
        return t26;
    }
    t30 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r7;
    t31 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35f520: machine-generated draft
// not decompiled yet: sub_298118, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288, sub_368F64
GFUNC(0x35f520, u32, sub_35F520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x50), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 0x34;
    r8 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 6, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_368F64(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(0x600da4) = 0x360438;
        t12 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = (u32)sub_29D558(r5, 0x10);
            if (t13 != 0) { t14 = (u32)sub_301214(((t13 != 0) ? (fr + 0x38) : t13)); }
            if (t13 != 0) { t15 = xr.r1; }
            r1 = ((t13 != 0) ? t15 : 0x10);
            r0 = ((t13 != 0) ? t14 : ((t13 != 0) ? (fr + 0x38) : t13));
            r14 = 0;
        }
        t16 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t18 = (u32)sub_301214(fr + 0x38);
        return t16;
    }
    t20 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t21 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35f644: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288, sub_36A480
GFUNC(0x35f644, u32, sub_35F644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x50), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 0x34;
    r8 = r1;
    r7 = r2;
    r9 = r3;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 0x15, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_36A480(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r8 != 0) {
            t12 = (u32)sub_2984B8(r8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600de0) = 0x360720;
        t13 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t13;
        if (t13 != 0) {
            t14 = (u32)sub_29D558(r5, 0x10);
            if (t14 != 0) { t15 = (u32)sub_301214(((t14 != 0) ? (fr + 0x38) : t14)); }
            if (t14 != 0) { t16 = xr.r1; }
            r1 = ((t14 != 0) ? t16 : 0x10);
            r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? (fr + 0x38) : t14));
            r14 = 0;
        }
        t17 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t18 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t19 = (u32)sub_301214(fr + 0x38);
        return t17;
    }
    t21 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t22 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35f780: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288, sub_3690A4
GFUNC(0x35f780, u32, sub_35F780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x24), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 8;
    r8 = r1;
    r7 = r2;
    r9 = r3;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_3690A4(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r8 != 0) {
            t12 = (u32)sub_2984B8(r8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600d90) = 0x360764;
        t13 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t13;
        if (t13 != 0) {
            t14 = (u32)sub_29D558(r5, 0x10);
            if (t14 != 0) { t15 = (u32)sub_301214(((t14 != 0) ? (fr + 0x38) : t14)); }
            if (t14 != 0) { t16 = xr.r1; }
            r1 = ((t14 != 0) ? t16 : 0x10);
            r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? (fr + 0x38) : t14));
            r14 = 0;
        }
        t17 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t18 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t19 = (u32)sub_301214(fr + 0x38);
        return t17;
    }
    t21 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t22 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x35f8bc: machine-generated draft
// not decompiled yet: sub_2962BC, sub_2962F4, sub_296890, sub_2969E4, sub_297834, sub_297870, sub_29810C, sub_2999C8, sub_2A51B4, sub_2A79F0, sub_2CD318, sub_2FF77C, sub_305CD0, sub_31F1A0, sub_322B24, sub_35EBE0, sub_48CAD4
GFUNC(0x35f8bc, u32, sub_35F8BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t119{}, t12{}, t121{}, t122{}, t123{}, t124{}, t128{}, t13{}, t130{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t60{}, t62{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t76{}, t78{}, t79{}, t80{}, t81{}, t82{}, t84{}, t86{}, t88{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{};
    u64 t109{}, t118{}, t125{}, t145{}, t161{}, t29{}, t30{}, t41{}, t50{}, t57{}, t77{}, t8{}, t98{}, t99{};
    float t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{};
    bool cnd_35f90c{}, cnd_35fa8c{}, cnd_35faac{}, cnd_35fb1c{}, cnd_35fba0{}, cnd_35fbdc{}, cnd_35fc94{}, cnd_35fe10{}, cnd_35fe30{}, cnd_35fea0{}, cnd_35ff28{}, cnd_35ff64{}, cnd_360158{};
    const Frame fr(456);   // 456 bytes of locals
    *G<u32>(fr + 412) = r0;
    *G<u32>(fr + 416) = r1;
    *G<u32>(fr + 0x18c) = 1;
    t2 = (u32)sub_29810C(*G<u32>(fr + 0x1a0), 0);
    *G<u32>(fr + 4) = 0x4ce8a4;
    r1 = 0;
    r10 = r0;
    r14 = 0;
    r8 = t2;
    r7 = 0x6bca1af3;
    r11 = 0x4cf020;
    r0 = 0x4ce8a4;
    if (t2 != 0) {
        t3 = *G<u32>(r8 + 4);
        t4 = *G<u32>(r8);
        r5 = t3;
        r6 = t4;
        r9 = t3;
        r4 = ((t4 != t3) ? t4 : r4);
        if (t4 != t3) {
        L_35f90c:
            t7 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t178 = xr.s3;
            t177 = xr.s2;
            t176 = xr.s1;
            t175 = xr.s0;
            cnd_35f90c = (r4 + 0x98) != r5;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t175;
            f1 = t176;
            f2 = t177;
            f3 = t178;
            r4 = r4 + 0x98;
            if (cnd_35f90c) goto L_35f90c;
            t8 = (u64)(s64)(s32)r7 * (s64)(s32)(r9 - r6);
            t9 = *G<u32>(r8 + 4);
            *G<u32>(r8 + 4) = t9 + ((((u32)((s32)(u32)(t8 >> 32) >> 6) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) * 0xffffffed) << 3);
            r1 = t9 + ((((u32)((s32)(u32)(t8 >> 32) >> 6) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) * 0xffffffed) << 3);
            r2 = 0xffffffed;
            r0 = ((u32)((s32)(u32)(t8 >> 32) >> 6) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) * 0xffffffed;
            r3 = t9;
        }
        t10 = (u32)sub_2A79F0(r10, fr + 0x180, 4, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t10;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        goto L_35fc44;
    L_35f968:
        *G<u32>(fr + 0xe8) = r11;
        t11 = (u32)sub_2A51B4(fr + 0xf8, r1, r2, r3);
        t12 = (u32)sub_297870(t11 + 0xc, 0x400, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = 0;
        t13 = (u32)sub_297834(t12 + 0x1c, 0, fr + 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_305CD0(*G<u32>(fr + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x190) = 0;
        *G<u32>(fr + 0x194) = 0;
        *G<u32>(fr + 0x198) = 0;
        t17 = (u32)sub_297834(t13 + 0x14, 0, fr + 0x190, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_305CD0(*G<u32>(fr + 0x190), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = (u32)sub_2969E4(t17 + 0x14);
        t22 = (u32)sub_2969E4(t21 + 8);
        *G<u32>(t22 + 0x14) = 0;
        *G<u32>(t22 + 0x18) = 0;
        *G<u32>(t22 + 0x1c) = 0;
        *G<u32>(t22 + 0x20) = 0;
        *G<u32>(t22 + 0x24) = 0;
        *G<u32>(t22 + 0x28) = 0;
        *G<u32>(t22 - 0x68) = *G<u32>(fr + 4);
        t24 = (u32)sub_35EBE0(r10, fr + 0xe8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = *G<u32>(r8 + 4);
        t26 = *G<u32>(r8 + 8);
        r0 = t25;
        r1 = 0;
        r2 = t26;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r4 = t17 - 0x4c;
        if (t25 != t26) {
            *G<u32>(r8 + 4) = r0 + 0x98;
            if (r0 != 0) { t27 = (u32)sub_296890(r0, ((r0 != 0) ? (fr + 0xe8) : (r0 + 0x98)), r2, r3); }
            r1 = ((r0 != 0) ? (fr + 0xe8) : (r0 + 0x98));
            r0 = ((r0 != 0) ? t27 : r0);
        } else {
            *G<u32>(fr + 0x10) = fr + 0xe8;
            t28 = *G<u32>(r8);
            t29 = (u64)(s64)(s32)0x6bca1af3 * (s64)(s32)(r2 - t28);
            t30 = (u64)(s64)(s32)0x6bca1af3 * (s64)(s32)(r0 - t28);
            t31 = ((u32)((s32)(u32)(t29 >> 32) >> 6) - (u32)((s32)(u32)(t29 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t30 >> 32) >> 6) - (u32)((s32)(u32)(t30 >> 32) >> 0x1f));
            r1 = (u32)((s32)(u32)(t30 >> 32) >> 6) - (u32)((s32)(u32)(t30 >> 32) >> 0x1f);
            r7 = 0x6bca1af3;
            r6 = r0;
            r2 = (u32)((s32)(u32)(t29 >> 32) >> 6) - (u32)((s32)(u32)(t29 >> 32) >> 0x1f);
            r3 = (u32)((s32)(u32)(t30 >> 32) >> 6);
            if (t31 == 0) {
                *G<u32>(r8 + 4) = r0 + 0x98;
                if (r0 != 0) { t32 = (u32)sub_296890(r0, ((r0 != 0) ? (r0 - 0x98) : (r0 + 0x98)), r2, r3); }
                cnd_35fa8c = r6 == (r0 - 0x98);
                r1 = ((r0 != 0) ? (r0 - 0x98) : (r0 + 0x98));
                r5 = r0;
                r4 = r0 - 0x98;
                r0 = ((r0 != 0) ? t32 : r0);
                if (!(cnd_35fa8c)) {
                L_35faac:
                    t33 = (u32)sub_2962F4(r5 - 0x98, r4 - 0x98, r2, r3, f0, f1, 0, 0, f2, f3);
                    cnd_35faac = r6 != (r4 - 0x98);
                    r0 = t33;
                    r1 = 0;
                    r5 = r5 - 0x98;
                    r4 = r4 - 0x98;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (cnd_35faac) goto L_35faac;
                }
                t35 = (u32)sub_2962F4(r6, *G<u32>(fr + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t35;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t36 = ((((r1 + (r1 >> 1)) + (r1 >> 3)) < (r1 + 0x20)) ? (r1 + 0x20) : ((r1 + (r1 >> 1)) + (r1 >> 3)));
                *G<u32>(fr + 0x188) = t36;
                t37 = (u32)sub_2FF77C(t36 * 0x98, 0, 0x98, r3, f0, f1, 0, 0, f2, f3);
                *G<u32>(fr + 0x14) = t37;
                t38 = *G<u32>(r8);
                r0 = t37;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t38;
                r5 = t37;
                if (t38 != r6) {
                L_35fb1c:
                    if (r5 != 0) { t39 = (u32)sub_296890(r5, ((r5 != 0) ? r4 : r1), r2, r3); }
                    cnd_35fb1c = (r4 + 0x98) != r6;
                    r0 = ((r5 != 0) ? t39 : r5);
                    r1 = ((r5 != 0) ? r4 : r1);
                    r4 = r4 + 0x98;
                    r5 = r5 + 0x98;
                    if (cnd_35fb1c) goto L_35fb1c;
                }
                t41 = (u64)(s64)(s32)r7 * (s64)(s32)(r6 - *G<u32>(r8));
                t42 = ((u32)((s32)(u32)(t41 >> 32) >> 6) - (u32)((s32)(u32)(t41 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t41 >> 32) >> 6) - (u32)((s32)(u32)(t41 >> 32) >> 0x1f)) << 1);
                t43 = *G<u32>(fr + 0x14);
                t44 = t43 + ((t42 + (((u32)((s32)(u32)(t41 >> 32) >> 6) - (u32)((s32)(u32)(t41 >> 32) >> 0x1f)) << 4)) << 3);
                t45 = (t43 + ((t42 + (((u32)((s32)(u32)(t41 >> 32) >> 6) - (u32)((s32)(u32)(t41 >> 32) >> 0x1f)) << 4)) << 3)) != 0;
                if (t45 != 0) { t46 = *G<u32>(fr + 0x10); }
                if (t45 != 0) { t47 = (u32)sub_296890(t44, ((t45 != 0) ? t46 : t43), r2, r3); }
                t48 = *G<u32>(r8);
                t49 = *G<u32>(r8 + 4);
                t50 = (u64)(s64)(s32)0x6bca1af3 * (s64)(s32)(r6 - t48);
                t51 = ((u32)((s32)(u32)(t50 >> 32) >> 6) - (u32)((s32)(u32)(t50 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t50 >> 32) >> 6) - (u32)((s32)(u32)(t50 >> 32) >> 0x1f)) << 1);
                t52 = *G<u32>(fr + 0x14);
                t53 = t52 + ((t51 + (((u32)((s32)(u32)(t50 >> 32) >> 6) - (u32)((s32)(u32)(t50 >> 32) >> 0x1f)) << 4)) << 3);
                r0 = t53;
                r1 = t52;
                r7 = t49;
                r4 = r6;
                r5 = t53 + 0x98;
                if (r6 != t49) {
                L_35fba0:
                    if (r5 != 0) { t54 = (u32)sub_296890(r5, ((r5 != 0) ? r4 : r1), r2, r3); }
                    cnd_35fba0 = (r4 + 0x98) != r7;
                    r0 = ((r5 != 0) ? t54 : r5);
                    r1 = ((r5 != 0) ? r4 : r1);
                    r4 = r4 + 0x98;
                    r5 = r5 + 0x98;
                    if (cnd_35fba0) goto L_35fba0;
                }
                t55 = *G<u32>(r8);
                t56 = *G<u32>(r8 + 4);
                t57 = (u64)(s64)(s32)0x6bca1af3 * (s64)(s32)(t56 - t55);
                r4 = t55;
                r5 = t56;
                r0 = (u32)(t57 >> 32);
                r1 = (u32)((s32)(u32)(t57 >> 32) >> 6);
                r6 = (u32)((s32)(u32)(t57 >> 32) >> 6) - (u32)((s32)(u32)(t57 >> 32) >> 0x1f);
                if (t55 != t56) {
                L_35fbdc:
                    t60 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
                    t182 = xr.s3;
                    t181 = xr.s2;
                    t180 = xr.s1;
                    t179 = xr.s0;
                    cnd_35fbdc = (r4 + 0x98) != r5;
                    r0 = t60;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t179;
                    f1 = t180;
                    f2 = t181;
                    f3 = t182;
                    r4 = r4 + 0x98;
                    if (cnd_35fbdc) goto L_35fbdc;
                }
                t62 = (u32)sub_305CD0(*G<u32>(r8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t64 = *G<u32>(fr + 0x188);
                *G<u32>(r8) = *G<u32>(fr + 0x14);
                t66 = *G<u32>(fr + 0x14);
                t67 = *G<u32>(fr + 0x14);
                *G<u32>(r8 + 4) = (t66 + (((r6 + (r6 << 1)) + (r6 << 4)) << 3)) + 0x98;
                *G<u32>(r8 + 8) = t67 + (((t64 + (t64 << 1)) + (t64 << 4)) << 3);
                r0 = (t66 + (((r6 + (r6 << 1)) + (r6 << 4)) << 3)) + 0x98;
                r1 = t67;
                r2 = t67 + (((t64 + (t64 << 1)) + (t64 << 4)) << 3);
                r3 = t64 + (t64 << 1);
                r12 = r8;
                r14 = 0;
            }
        }
        t68 = (u32)sub_2999C8(fr + 0xe8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t68;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = r9 + 1;
    L_35fc44:
        t69 = *G<u32>(fr + 0x180);
        r0 = t69;
        if (r9 >= t69) goto L_35fff8;
        t70 = *G<u8>(r10 + 4);
        r0 = t70;
        if (t70 != 0) goto L_35fff8;
        goto L_35f968;
    }
    t71 = (u32)sub_31F1A0(fr + 0x40, 0x47a408, 0xc, 1);
    t72 = *G<u32>(fr + 0x40);
    t73 = *G<u32>(fr + 0x44);
    r1 = t73;
    r3 = 0;
    r2 = 0;
    r0 = t72;
    r14 = 0;
    r9 = r10;
    r6 = t72;
    r8 = t73;
    r4 = ((t72 != t73) ? t72 : r4);
    r5 = ((t72 != t73) ? t73 : r5);
    if (t72 != t73) {
    L_35fc94:
        t76 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t186 = xr.s3;
        t185 = xr.s2;
        t184 = xr.s1;
        t183 = xr.s0;
        cnd_35fc94 = (r4 + 0x98) != r5;
        r0 = t76;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t183;
        f1 = t184;
        f2 = t185;
        f3 = t186;
        r4 = r4 + 0x98;
        if (cnd_35fc94) goto L_35fc94;
        t77 = (u64)(s64)(s32)r7 * (s64)(s32)(r8 - r6);
        t78 = *G<u32>(fr + 0x44);
        *G<u32>(fr + 0x44) = t78 + ((((u32)((s32)(u32)(t77 >> 32) >> 6) - (u32)((s32)(u32)(t77 >> 32) >> 0x1f)) * 0xffffffed) << 3);
        r0 = t78 + ((((u32)((s32)(u32)(t77 >> 32) >> 6) - (u32)((s32)(u32)(t77 >> 32) >> 0x1f)) * 0xffffffed) << 3);
        r3 = 0xffffffed;
        r1 = (u32)((s32)(u32)(t77 >> 32) >> 6);
        r2 = t78;
    }
    t79 = (u32)sub_2A79F0(r9, fr + 0x30, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t79;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    goto L_35ffcc;
L_35fcf0:
    *G<u32>(fr + 0x50) = r11;
    t80 = (u32)sub_2A51B4(fr + 0x60, r1, r2, r3);
    t81 = (u32)sub_297870(t80 + 0xc, 0x400, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    t82 = (u32)sub_297834(t81 + 0x1c, 0, fr + 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t84 = (u32)sub_305CD0(*G<u32>(fr + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x190) = 0;
    *G<u32>(fr + 0x194) = 0;
    *G<u32>(fr + 0x198) = 0;
    t86 = (u32)sub_297834(t82 + 0x14, 0, fr + 0x190, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t88 = (u32)sub_305CD0(*G<u32>(fr + 0x190), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t90 = (u32)sub_2969E4(t86 + 0x14);
    t91 = (u32)sub_2969E4(t90 + 8);
    *G<u32>(t91 + 0x14) = 0;
    *G<u32>(t91 + 0x18) = 0;
    *G<u32>(t91 + 0x1c) = 0;
    *G<u32>(t91 + 0x20) = 0;
    *G<u32>(t91 + 0x24) = 0;
    *G<u32>(t91 + 0x28) = 0;
    *G<u32>(t91 - 0x68) = *G<u32>(fr + 4);
    t93 = (u32)sub_35EBE0(r9, fr + 0x50, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t94 = *G<u32>(fr + 0x44);
    t95 = *G<u32>(fr + 0x48);
    r0 = t94;
    r1 = fr + 0x44;
    r2 = 0;
    r3 = t95;
    r14 = 0;
    r5 = 0;
    r4 = t86 - 0x4c;
    if (t94 != t95) {
        *G<u32>(fr + 0x44) = r0 + 0x98;
        if (r0 != 0) { t96 = (u32)sub_296890(r0, ((r0 != 0) ? (fr + 0x50) : (r0 + 0x98)), r2, r3); }
        r1 = ((r0 != 0) ? (fr + 0x50) : (r0 + 0x98));
        r0 = ((r0 != 0) ? t96 : r0);
    } else {
        t97 = *G<u32>(fr + 0x40);
        t98 = (u64)(s64)(s32)0x6bca1af3 * (s64)(s32)(r3 - t97);
        t99 = (u64)(s64)(s32)0x6bca1af3 * (s64)(s32)(r0 - t97);
        t100 = ((u32)((s32)(u32)(t98 >> 32) >> 6) - (u32)((s32)(u32)(t98 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t99 >> 32) >> 6) - (u32)((s32)(u32)(t99 >> 32) >> 0x1f));
        r2 = (u32)((s32)(u32)(t99 >> 32) >> 6) - (u32)((s32)(u32)(t99 >> 32) >> 0x1f);
        r1 = 0x6bca1af3;
        r7 = fr + 0x50;
        r3 = (u32)((s32)(u32)(t98 >> 32) >> 6) - (u32)((s32)(u32)(t98 >> 32) >> 0x1f);
        r12 = (u32)((s32)(u32)(t99 >> 32) >> 6);
        r6 = r0;
        if (t100 == 0) {
            *G<u32>(fr + 0x44) = r0 + 0x98;
            if (r0 != 0) { t101 = (u32)sub_296890(r0, ((r0 != 0) ? (r0 - 0x98) : (r0 + 0x98)), r2, r3); }
            cnd_35fe10 = r6 == (r0 - 0x98);
            r1 = ((r0 != 0) ? (r0 - 0x98) : (r0 + 0x98));
            r5 = r0;
            r4 = r0 - 0x98;
            r0 = ((r0 != 0) ? t101 : r0);
            if (!(cnd_35fe10)) {
            L_35fe30:
                t102 = (u32)sub_2962F4(r5 - 0x98, r4 - 0x98, r2, r3, f0, f1, 0, 0, f2, f3);
                cnd_35fe30 = r6 != (r4 - 0x98);
                r0 = t102;
                r1 = 0;
                r5 = r5 - 0x98;
                r4 = r4 - 0x98;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_35fe30) goto L_35fe30;
            }
            t103 = (u32)sub_2962F4(r6, r7, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t103;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t104 = ((((r2 + (r2 >> 1)) + (r2 >> 3)) < (r2 + 0x20)) ? (r2 + 0x20) : ((r2 + (r2 >> 1)) + (r2 >> 3)));
            *G<u32>(fr + 0x190) = t104;
            t105 = (u32)sub_2FF77C(t104 * 0x98, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x2c) = t105;
            t106 = *G<u32>(fr + 0x40);
            r0 = t105;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t106;
            r5 = t105;
            if (t106 != r6) {
            L_35fea0:
                if (r5 != 0) { t107 = (u32)sub_296890(r5, ((r5 != 0) ? r4 : r1), r2, r3); }
                cnd_35fea0 = (r4 + 0x98) != r6;
                r0 = ((r5 != 0) ? t107 : r5);
                r1 = ((r5 != 0) ? r4 : r1);
                r4 = r4 + 0x98;
                r5 = r5 + 0x98;
                if (cnd_35fea0) goto L_35fea0;
            }
            t109 = (u64)(s64)(s32)0x6bca1af3 * (s64)(s32)(r6 - *G<u32>(fr + 0x40));
            t110 = ((u32)((s32)(u32)(t109 >> 32) >> 6) - (u32)((s32)(u32)(t109 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t109 >> 32) >> 6) - (u32)((s32)(u32)(t109 >> 32) >> 0x1f)) << 1);
            t111 = *G<u32>(fr + 0x2c);
            t112 = t111 + ((t110 + (((u32)((s32)(u32)(t109 >> 32) >> 6) - (u32)((s32)(u32)(t109 >> 32) >> 0x1f)) << 4)) << 3);
            t113 = (t111 + ((t110 + (((u32)((s32)(u32)(t109 >> 32) >> 6) - (u32)((s32)(u32)(t109 >> 32) >> 0x1f)) << 4)) << 3)) != 0;
            t114 = ((t113 != 0) ? r7 : (t110 + (((u32)((s32)(u32)(t109 >> 32) >> 6) - (u32)((s32)(u32)(t109 >> 32) >> 0x1f)) << 4)));
            if (t113 != 0) { t115 = (u32)sub_296890(t112, t114, r2, r3); }
            t116 = *G<u32>(fr + 0x40);
            t117 = *G<u32>(fr + 0x44);
            t118 = (u64)(s64)(s32)0x6bca1af3 * (s64)(s32)(r6 - t116);
            t119 = ((u32)((s32)(u32)(t118 >> 32) >> 6) - (u32)((s32)(u32)(t118 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t118 >> 32) >> 6) - (u32)((s32)(u32)(t118 >> 32) >> 0x1f)) << 1);
            t121 = *G<u32>(fr + 0x2c) + ((t119 + (((u32)((s32)(u32)(t118 >> 32) >> 6) - (u32)((s32)(u32)(t118 >> 32) >> 0x1f)) << 4)) << 3);
            r0 = t121;
            r4 = r6;
            r1 = t119 + (((u32)((s32)(u32)(t118 >> 32) >> 6) - (u32)((s32)(u32)(t118 >> 32) >> 0x1f)) << 4);
            r7 = t117;
            r5 = t121 + 0x98;
            if (r6 != t117) {
            L_35ff28:
                if (r5 != 0) { t122 = (u32)sub_296890(r5, ((r5 != 0) ? r4 : r1), r2, r3); }
                cnd_35ff28 = (r4 + 0x98) != r7;
                r0 = ((r5 != 0) ? t122 : r5);
                r1 = ((r5 != 0) ? r4 : r1);
                r4 = r4 + 0x98;
                r5 = r5 + 0x98;
                if (cnd_35ff28) goto L_35ff28;
            }
            t123 = *G<u32>(fr + 0x40);
            t124 = *G<u32>(fr + 0x44);
            t125 = (u64)(s64)(s32)0x6bca1af3 * (s64)(s32)(t124 - t123);
            r4 = t123;
            r5 = t124;
            r0 = (u32)(t125 >> 32);
            r1 = (u32)((s32)(u32)(t125 >> 32) >> 6);
            r6 = (u32)((s32)(u32)(t125 >> 32) >> 6) - (u32)((s32)(u32)(t125 >> 32) >> 0x1f);
            if (t123 != t124) {
            L_35ff64:
                t128 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
                t190 = xr.s3;
                t189 = xr.s2;
                t188 = xr.s1;
                t187 = xr.s0;
                cnd_35ff64 = (r4 + 0x98) != r5;
                r0 = t128;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t187;
                f1 = t188;
                f2 = t189;
                f3 = t190;
                r4 = r4 + 0x98;
                if (cnd_35ff64) goto L_35ff64;
            }
            t130 = (u32)sub_305CD0(*G<u32>(fr + 0x40), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t132 = *G<u32>(fr + 0x2c);
            t133 = *G<u32>(fr + 0x190);
            *G<u32>(fr + 0x40) = t132;
            t134 = *G<u32>(fr + 0x2c);
            t135 = *G<u32>(fr + 0x2c);
            *G<u32>(fr + 0x44) = (t134 + (((r6 + (r6 << 1)) + (r6 << 4)) << 3)) + 0x98;
            *G<u32>(fr + 0x48) = t135 + (((t133 + (t133 << 1)) + (t133 << 4)) << 3);
            r0 = t135 + (((t133 + (t133 << 1)) + (t133 << 4)) << 3);
            r1 = t135;
            r2 = (t134 + (((r6 + (r6 << 1)) + (r6 << 4)) << 3)) + 0x98;
            r3 = (r6 + (r6 << 1)) + (r6 << 4);
            r14 = 0;
        }
    }
    t136 = (u32)sub_2999C8(fr + 0x50, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t136;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = r8 + 1;
L_35ffcc:
    t137 = *G<u32>(fr + 0x30);
    r0 = t137;
    if (r8 < t137) {
        t138 = *G<u8>(r9 + 4);
        r0 = t138;
        if (t138 == 0) goto L_35fcf0;
    }
    t139 = (u32)sub_322B24(fr + 0x40, 0x36fe24, 0xc, 1);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t139;
    r14 = 0;
L_35fff8:
    t140 = *G<u32>(fr + 0x1a0);
    t141 = *G<u32>(fr + 0x18c);
    t142 = (u32)sub_29810C(t140, t141);
    r0 = t142;
    r1 = t141;
    r14 = 0;
    r4 = 0x2aaaaaab;
    if (t142 != 0) {
        t143 = *G<u32>(r0 + 4);
        t144 = *G<u32>(r0);
        r1 = t143;
        r2 = t144;
        r5 = r0;
        r6 = r10;
        if (t144 != t143) {
            t145 = (u64)(s64)(s32)r4 * (s64)(s32)(r1 - r2);
            t146 = ((u32)((s32)(u32)(t145 >> 32) >> 1) - (u32)((s32)(u32)(t145 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t145 >> 32) >> 1) - (u32)((s32)(u32)(t145 >> 32) >> 0x1f)) << 2);
            *G<u32>(r5 + 4) = r1 + (t146 << 2);
            r2 = t146;
            r3 = (u32)((s32)(u32)(t145 >> 32) >> 1);
            r1 = r1 + (t146 << 2);
        }
        t147 = (u32)sub_2A79F0(r10, fr + 0x28, 4, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t147;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        goto L_3600b4;
    L_360060:
        t148 = (u32)sub_2CD318(fr + 0x18);
        t149 = (u32)sub_2962BC(r6, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
        t150 = *G<u32>(r5 + 4);
        t151 = *G<u32>(r5 + 8);
        r0 = r5;
        r1 = t150;
        r2 = t151;
        r3 = 0;
        r14 = 0;
        if (t150 != t151) {
            *G<u32>(r5 + 4) = r1 + 0xc;
            r2 = r1 + 0xc;
            if (r1 == 0) goto L_3600b0;
            t152 = *G<u32>(fr + 0x18);
            t153 = *G<u32>(fr + 0x1c);
            t154 = *G<u32>(fr + 0x20);
            *G<u32>(r1) = t152;
            *G<u32>(r1 + 4) = t153;
            *G<u32>(r1 + 8) = t154;
            r7 = fr + 0x18;
            r0 = t152;
            r2 = t153;
            r3 = t154;
        } else {
            t155 = (u32)sub_48CAD4(r0, r1, fr + 0x18, r3, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r0 = t155;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_3600b0:
        r4 = r4 + 1;
    L_3600b4:
        t156 = *G<u32>(fr + 0x28);
        r0 = t156;
        if (r4 >= t156) goto L_3601b0;
        t157 = *G<u8>(r6 + 4);
        r0 = t157;
        if (t157 != 0) goto L_3601b0;
        goto L_360060;
    }
    t158 = (u32)sub_31F1A0(fr + 8, 0x47a41c, 0xc, 1);
    t159 = *G<u32>(fr + 8);
    t160 = *G<u32>(fr + 0xc);
    r1 = 0;
    r3 = t160;
    r2 = t159;
    r0 = t158;
    r14 = 0;
    r6 = fr + 8;
    r5 = r10;
    if (t159 != t160) {
        t161 = (u64)(s64)(s32)r4 * (s64)(s32)(r3 - r2);
        t162 = ((u32)((s32)(u32)(t161 >> 32) >> 1) - (u32)((s32)(u32)(t161 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t161 >> 32) >> 1) - (u32)((s32)(u32)(t161 >> 32) >> 0x1f)) << 2);
        *G<u32>(fr + 0xc) = r3 + (t162 << 2);
        r0 = r3 + (t162 << 2);
        r1 = (u32)t161;
        r2 = (u32)((s32)(u32)(t161 >> 32) >> 1);
    }
    t163 = (u32)sub_2A79F0(r10, fr + 0x4c, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t163;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    goto L_360184;
L_360130:
    t164 = (u32)sub_2CD318(fr + 0x34);
    t165 = (u32)sub_2962BC(r5, fr + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
    t166 = *G<u32>(fr + 0xc);
    t167 = *G<u32>(fr + 0x10);
    r0 = r6;
    r1 = t166;
    r2 = t167;
    r3 = fr + 0xc;
    r14 = 0;
    if (t166 != t167) {
        *G<u32>(fr + 0xc) = r1 + 0xc;
        cnd_360158 = (r1 + 0xc) == 0xc;
        r0 = r1;
        r1 = r1 + 0xc;
        if (cnd_360158) goto L_360180;
        t168 = *G<u32>(fr + 0x34);
        t169 = *G<u32>(fr + 0x38);
        t170 = *G<u32>(fr + 0x3c);
        *G<u32>(r0) = t168;
        *G<u32>(r0 + 4) = t169;
        *G<u32>(r0 + 8) = t170;
        r7 = fr + 0x34;
        r1 = t168;
        r2 = t169;
        r3 = t170;
    } else {
        t171 = (u32)sub_48CAD4(r0, r1, fr + 0x34, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t171;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
L_360180:
    r4 = r4 + 1;
L_360184:
    t172 = *G<u32>(fr + 0x4c);
    r0 = t172;
    if (r4 < t172) {
        t173 = *G<u8>(r5 + 4);
        r0 = t173;
        if (t173 == 0) goto L_360130;
    }
    t174 = (u32)sub_322B24(fr + 8, 0x36ff7c, 0xc, 1);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t174;
    r14 = 0;
L_3601b0:
    return r0;
}

// 0x3601d8: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288, sub_36A480
GFUNC(0x3601d8, u32, sub_3601D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x24), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 8;
    r8 = r1;
    r7 = r2;
    r9 = r3;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 2, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_36A480(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r8 != 0) {
            t12 = (u32)sub_2984B8(r8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600d94) = 0x3607dc;
        t13 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t13;
        if (t13 != 0) {
            t14 = (u32)sub_29D558(r5, 0x10);
            if (t14 != 0) { t15 = (u32)sub_301214(((t14 != 0) ? (fr + 0x38) : t14)); }
            if (t14 != 0) { t16 = xr.r1; }
            r1 = ((t14 != 0) ? t16 : 0x10);
            r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? (fr + 0x38) : t14));
            r14 = 0;
        }
        t17 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t18 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t19 = (u32)sub_301214(fr + 0x38);
        return t17;
    }
    t21 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t22 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x360314: machine-generated draft
// not decompiled yet: sub_297B1C, sub_298118, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288
GFUNC(0x360314, u32, sub_360314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x24), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 8;
    r8 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 3, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_297B1C(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(0x600d98) = 0x360854;
        t12 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = (u32)sub_29D558(r5, 0x10);
            if (t13 != 0) { t14 = (u32)sub_301214(((t13 != 0) ? (fr + 0x38) : t13)); }
            if (t13 != 0) { t15 = xr.r1; }
            r1 = ((t13 != 0) ? t15 : 0x10);
            r0 = ((t13 != 0) ? t14 : ((t13 != 0) ? (fr + 0x38) : t13));
            r14 = 0;
        }
        t16 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t18 = (u32)sub_301214(fr + 0x38);
        return t16;
    }
    t20 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t21 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x360438: machine-generated draft
GFUNC(0x360438, u32, sub_360438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x36043c: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288, sub_36AE5C
GFUNC(0x36043c, u32, sub_36043C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x24), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 8;
    r8 = r1;
    r7 = r2;
    r9 = r3;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 0xa, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_36AE5C(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r8 != 0) {
            t12 = (u32)sub_2984B8(r8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600db4) = 0x360858;
        t13 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t13;
        if (t13 != 0) {
            t14 = (u32)sub_29D558(r5, 0x10);
            if (t14 != 0) { t15 = (u32)sub_301214(((t14 != 0) ? (fr + 0x38) : t14)); }
            if (t14 != 0) { t16 = xr.r1; }
            r1 = ((t14 != 0) ? t16 : 0x10);
            r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? (fr + 0x38) : t14));
            r14 = 0;
        }
        t17 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t18 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t19 = (u32)sub_301214(fr + 0x38);
        return t17;
    }
    t21 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t22 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x360578: machine-generated draft
// not decompiled yet: sub_298118, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288, sub_36AE9C
GFUNC(0x360578, u32, sub_360578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0x38, t4, 0, r3);
    t6 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x24), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0 + 8;
    r8 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_29864C(r6, 0xb, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_36AE9C(r6, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(0x600db8) = 0x3608d0;
        t12 = *G<u8>(r5 + 0x30);
        r1 = 0x600d90;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = (u32)sub_29D558(r5, 0x10);
            if (t13 != 0) { t14 = (u32)sub_301214(((t13 != 0) ? (fr + 0x38) : t13)); }
            if (t13 != 0) { t15 = xr.r1; }
            r1 = ((t13 != 0) ? t15 : 0x10);
            r0 = ((t13 != 0) ? t14 : ((t13 != 0) ? (fr + 0x38) : t13));
            r14 = 0;
        }
        t16 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t18 = (u32)sub_301214(fr + 0x38);
        return t16;
    }
    t20 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t21 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x36069c: machine-generated draft
// not decompiled yet: sub_297B04, sub_2A7838, sub_371F3C
GFUNC(0x36069c, u32, sub_36069C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_297B04(r1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r1;
    r5 = r2;
    r0 = (t1 << 0x11) >> 0x11;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    if (((t1 << 0x11) >> 0x11) != 0) {
        if (r0 <= 0x16) goto L_3606f0;
    }
    *G<u32>(fr + 0xc) = 0x80010002;
    t2 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t3 = *G<u32>(t2);
    t4 = *G<u32>(t2 + 4);
    t5 = *G<u32>(t2 + 8);
    t6 = (u32)sub_371F3C(t3);
    r0 = t6;
    r1 = t4;
    r2 = t5;
    r3 = 0;
    r14 = 0;
L_3606e8:
    return r0;
L_3606f0:
    t7 = *G<u32>((0x600d90 + (r0 << 2)) - 4);
    r1 = 0x600d90;
    r0 = 0x600d90 + (r0 << 2);
    r2 = t7;
    if (t7 == 0) goto L_3606e8;
    return fcall(r2, r4, r5, 0, r3);
}

// 0x360720: machine-generated draft
// not decompiled yet: sub_29810C, sub_2A79F0
GFUNC(0x360720, u32, sub_360720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_2A79F0(r4, r0, 4, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_2A79F0(r4, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    return t2;
}

// 0x360764: machine-generated draft
// not decompiled yet: sub_29810C, sub_31F1A0, sub_322B24, sub_364720
GFUNC(0x360764, u32, sub_360764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_364720(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_31F1A0(fr + 0, 0x3550dc, 0x28, 1);
    t3 = (u32)sub_364720(r4, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_322B24(fr + 0, 0x355120, 0x28, 1);
    return t4;
}

// 0x3607dc: machine-generated draft
// not decompiled yet: sub_29810C, sub_31F1A0, sub_322B24, sub_3651D0
GFUNC(0x3607dc, u32, sub_3607DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_3651D0(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_31F1A0(fr + 0, 0x357074, 0x34, 1);
    t3 = (u32)sub_3651D0(r4, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_322B24(fr + 0, 0x3570c4, 0x34, 1);
    return t4;
}

// 0x360854: machine-generated draft
GFUNC(0x360854, u32, sub_360854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x360858: machine-generated draft
// not decompiled yet: sub_29810C, sub_31F1A0, sub_322B24, sub_366E70
GFUNC(0x360858, u32, sub_360858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_366E70(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_31F1A0(fr + 0, 0x35bf50, 0x34, 1);
    t3 = (u32)sub_366E70(r4, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_322B24(fr + 0, 0x35bfa0, 0x34, 1);
    return t4;
}

// 0x3608d0: machine-generated draft
GFUNC(0x3608d0, u32, sub_3608D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3608d4: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_305CCC
GFUNC(0x3608d4, u32, sub_3608D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_29D6E8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3608e4: machine-generated draft
GFUNC(0x3608e4, u32, sub_3608E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t5{};
    t1 = *G<u8>(r0 + 0xc);
    t2 = *G<u32>(r1);
    r0 = t1;
    r4 = t2;
    if (t1 == 2) {
        t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r4 != 0) {
        return vcall(r4, 1, 0, r2, r3);
    }
    return r0;
}

// 0x360928: machine-generated draft
// not decompiled yet: sub_29612C, sub_296168, sub_2999C0, sub_2A7838, sub_2FF778, sub_33780C, sub_355F48, sub_40FFF8
GFUNC(0x360928, u32, sub_360928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t8{};
    float t34{}, t35{}, t36{}, t37{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_40FFF8(*G<u32>(r0 + 0x24c));
    t3 = *G<u32>(t2 + 0x20);
    r4 = r0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(fr + 0xc) = 0x80030001;
        t4 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t5 = *G<u32>(t4);
        t6 = *G<u32>(t4 + 4);
        t8 = (u32)sub_296168(r4, t5, t6, *G<u32>(t4 + 8), f0, f1, 0, 0, f2, f3);
        return t8;
    }
    t10 = (u32)sub_29612C(*G<u32>(r4 + 0x24c));
    t13 = vcall(t10, 2, *G<u32>(*G<u32>(t10) + 8), r2, r3);
    t37 = xr.s3;
    t36 = xr.s2;
    t35 = xr.s1;
    t34 = xr.s0;
    r0 = t13;
    r14 = 0;
    r5 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t34;
    f1 = t35;
    f2 = t36;
    f3 = t37;
    if (t13 != 0) {
        t14 = *G<u32>(r4 + 0x3c0);
        t15 = *G<u32>(r4 + 0x3c4);
        *G<u32>(r4 + 0x1f8) = t14;
        *G<u32>(r4 + 0x1fc) = t15;
        t16 = *G<u32>(r4 + 0x6c);
        t17 = *G<u32>(r4 + 0x3a8);
        t18 = *G<u32>(r4 + 0x3ac);
        *G<u32>(fr + 0) = t16;
        *G<u32>(fr + 4) = r4 + 0x2b8;
        *G<u32>(fr + 8) = t17;
        *G<u32>(fr + 0xc) = t18;
        t19 = (u32)sub_355F48(r5, r4 + 0x1a8, r4 + 0x218, r4 + 0x64, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t19;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 == 0) goto L_360a54;
        t20 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t21 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 != 0) {
            t22 = *G<u32>(0x4b87e4);
            t23 = *G<u32>(0x4b87e8);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t22;
            *G<u32>(r0 + 8) = t23;
            *G<u32>(r0 + 0xc) = 0x360a88;
            r2 = t23;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r3 = 0x360a88;
            r1 = t22;
        }
        return sub_33780C(r4, r4 + 0x1a8, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0xc) = 0x80030002;
    t24 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t25 = *G<u32>(t24);
    t26 = *G<u32>(t24 + 4);
    t28 = (u32)sub_296168(r4, t25, t26, *G<u32>(t24 + 8), f0, f1, 0, 0, f2, f3);
    return t28;
L_360a54:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t29 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t30 = *G<u32>(t29);
    t31 = *G<u32>(t29 + 4);
    t33 = (u32)sub_296168(r4, t30, t31, *G<u32>(t29 + 8), f0, f1, 0, 0, f2, f3);
    return t33;
}

// 0x360a94: machine-generated draft
// not decompiled yet: sub_2960FC, sub_296168, sub_2999C0, sub_2A7838, sub_2C5810, sub_2FF778, sub_33780C, sub_35E198
GFUNC(0x360a94, u32, sub_360A94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2C5810(r0 + 0x1a8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x3c0);
    t3 = *G<u32>(r0 + 0x3c4);
    *G<u32>(r0 + 0x1f8) = t2;
    *G<u32>(r0 + 0x1fc) = t3;
    t5 = (u32)sub_2960FC(*G<u32>(r0 + 0x24c));
    *G<u32>(fr + 0) = 0x59ea58;
    t6 = (u32)sub_35E198(t5, r0 + 0x1a8, r0 + 0x218, r0 + 0x250, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u32>(0x4b87f4);
            t10 = *G<u32>(0x4b87f8);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t9;
            *G<u32>(r0 + 8) = t10;
            *G<u32>(r0 + 0xc) = 0x360b60;
            r2 = t10;
            r12 = 0x4ce5bc;
            r14 = r0 + 4;
            r3 = 0x360b60;
            r1 = t9;
        }
        return sub_33780C(r4, r4 + 0x1a8, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0xc) = 0x8001000d;
    t11 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t12 = *G<u32>(t11);
    t13 = *G<u32>(t11 + 4);
    t15 = (u32)sub_296168(r4, t12, t13, *G<u32>(t11 + 8), f0, f1, 0, 0, f2, f3);
    return t15;
}

// 0x360b68: machine-generated draft
// not decompiled yet: sub_29612C, sub_296168, sub_2A32EC, sub_2A5EF4, sub_33732C, sub_345FA4, sub_36D9C4, sub_36DD10
GFUNC(0x360b68, u32, sub_360B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_29612C(*G<u32>(r0 + 0x24c));
    t3 = *G<u32>(t2 + 0x3c);
    t4 = *G<u32>(0x5aec18);
    r4 = r0;
    r14 = 0;
    r1 = t4;
    r5 = 0;
    r0 = t3;
    if (t3 != t4) {
        t5 = *G<u8>(r4 + 0x1b4);
        r0 = t5;
        if (t5 != 2) {
            t6 = *G<u32>(r4 + 0x1dc);
            t7 = *G<u32>(r4 + 0x1e0);
            t9 = (u32)sub_296168(r4, t6, t7, *G<u32>(r4 + 0x1e4), f0, f1, 0, 0, f2, f3);
            return t9;
        }
        *G<u8>(fr + 0) = r5;
        t10 = (u32)sub_2A5EF4(r4 + 0x218, fr + 0);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r14 = 0;
        if (t10 != 0) {
            t11 = *G<u32>(r4 + 0x218);
            t12 = *G<u32>(r4 + 0x21c);
            t14 = (u32)sub_296168(r4, t11, t12, *G<u32>(r4 + 0x220), f0, f1, 0, 0, f2, f3);
            return t14;
        }
    }
    t18 = (u32)sub_33732C(r4 + 0x250, *G<u32>(*G<u32>(*G<u32>(r4 + 0x24c) + 0x70) + 0xc), r2, 0, f0, f1, 0, 0, f2, f3);
    t19 = *G<u32>(0x5d4c4c);
    if (t19 != 0) { t20 = *G<u32>(t19 + 0xc); }
    t21 = (u32)sub_36DD10(((t19 == 0) ? r5 : ((t19 != 0) ? t20 : t19)), r4 + 0x250, 0, 0);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) {
        t22 = *G<u32>(0x5d4c4c);
        if (t22 != 0) { t23 = *G<u32>(t22 + 0xc); }
        t24 = (u32)sub_36D9C4(((t22 == 0) ? r5 : ((t22 != 0) ? t23 : t22)), r4 + 0x250, 0, r3);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = (u32)sub_345FA4(*G<u32>(r4 + 0x24c), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t27 = *G<u32>(0x4b881c);
    t28 = *G<u32>(0x4b8820);
    *G<u32>(fr + 0x14) = 0x360c94;
    *G<u32>(fr + 0x10) = t28;
    *G<u32>(fr + 0xc) = t27;
    *G<u32>(fr + 8) = 0x4ce5bc;
    t29 = (u32)sub_2A32EC(r4, fr + 8, t28, t27, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t29;
}

// 0x360c98: machine-generated draft
// not decompiled yet: sub_296168, sub_2A2128, sub_2A32EC, sub_2A7838
GFUNC(0x360c98, u32, sub_360C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A2128(r0 + 0x64, r1, r2, r3);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x6c); }
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = 0x8001000a;
    if (!((t1 == 0) || (t2 == 0))) {
        t3 = *G<u32>(0x4b87bc);
        t4 = *G<u32>(0x4b87c0);
        *G<u32>(fr + 0xc) = 0x360d1c;
        *G<u32>(fr + 0) = 0x4ce5bc;
        *G<u32>(fr + 4) = t3;
        *G<u32>(fr + 8) = t4;
        t5 = (u32)sub_2A32EC(r4, fr + 0, t3, t4, f0, f1, 0, 0, f2, f3);
        return t5;
    }
    *G<u32>(fr + 0x1c) = r0;
    t7 = (u32)sub_2A7838(fr + 0x10, fr + 0x1c);
    t8 = *G<u32>(t7);
    t9 = *G<u32>(t7 + 4);
    t11 = (u32)sub_296168(r4, t8, t9, *G<u32>(t7 + 8), f0, f1, 0, 0, f2, f3);
    return t11;
}

// 0x360d24: machine-generated draft
// not decompiled yet: sub_2999C0, sub_299BD4, sub_29C3B8, sub_29F234, sub_2A32EC, sub_2C5810, sub_2FF778, sub_33780C, sub_340294, sub_3402C0, sub_340408, sub_344440, sub_3445C8, sub_40FBBC, sub_40FBC8
GFUNC(0x360d24, u32, sub_360D24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_299BD4();
    t2 = (u32)sub_40FBBC(t1);
    r4 = r0;
    r14 = 0;
    r7 = 0x4b87b4;
    r5 = 0x4ce5bc;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_299BD4();
        t4 = (u32)sub_40FBC8(t3, r1, r2, r3);
        r0 = t4;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t4 == 0) {
            t5 = (u32)sub_299BD4();
            t7 = (u32)sub_3402C0(t5, *G<u32>(0x5aec1c), 0x2729, 0x278d);
            t8 = (u32)sub_299BD4();
            t10 = (u32)sub_340408(t8, *G<u32>(0x5aec20), 0x2729, 0x278d);
            r0 = t10;
            r14 = 0;
            r8 = 0x278d;
            r6 = 0x5aec18;
            r9 = 0x2729;
            r3 = 0;
            r1 = 0;
            r2 = 0;
        }
        t11 = (u32)sub_29C3B8();
        t12 = (u32)sub_340294();
        t13 = (u32)sub_29F234(fr + 0, t12, t11, r3);
        t14 = (u32)sub_2FF778(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        if (t14 != 0) { t15 = (u32)sub_3445C8(t14, fr + 0); }
        *G<u32>(r4 + 0x3cc) = ((t14 != 0) ? t15 : t14);
        t16 = (u32)sub_2C5810(r4 + 0x150, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t18;
        r14 = 0;
        r6 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(r7 + 0x10);
            t20 = *G<u32>(r7 + 0x14);
            *G<u32>(r0) = r5;
            *G<u32>(r0 + 4) = t19;
            *G<u32>(r0 + 8) = t20;
            *G<u32>(r0 + 0xc) = 0x360e80;
            r7 = r7 + 0x10;
            r6 = r0 + 4;
            r1 = t19;
            r2 = t20;
            r3 = 0x360e80;
        }
        t21 = (u32)sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
        t23 = (u32)sub_344440(*G<u32>(r4 + 0x3cc), r4 + 0x150, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return fr + 0;
    }
    t24 = *G<u32>(r7 + 0x18);
    t25 = *G<u32>(r7 + 0x1c);
    *G<u32>(fr + 0xc) = 0x360e80;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t24;
    *G<u32>(fr + 8) = t25;
    t26 = (u32)sub_2A32EC(r4, fr + 0, 0x360e80, t25, f0, f1, 0, 0, f2, f3);
    return t26;
}

// 0x360e84: machine-generated draft
// not decompiled yet: sub_296168, sub_29D6D4, sub_2A32EC, sub_337974
GFUNC(0x360e84, u32, sub_360E84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x15c);
    t2 = *G<u32>(r0 + 0x3b8);
    r4 = r0;
    r1 = t1;
    r5 = 0;
    r0 = t2;
    if (t1 != 2) {
        if (r0 != 0) {
            t3 = (u32)sub_29D6D4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x3b8) = r5;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = *G<u32>(r4 + 0x184);
        t5 = *G<u32>(r4 + 0x188);
        return sub_296168(r4, t4, t5, *G<u32>(r4 + 0x18c), f0, f1, 0, 0, f2, f3);
    }
    t8 = *G<u32>(*G<u32>(r4 + 0x24c) + 0x70);
    *G<u32>(t8 + 0x2c) = r0;
    t11 = (u32)sub_337974(*G<u32>(*G<u32>(r4 + 0x24c) + 0x70), r4 + 0x324, t8, r3, f0, f1, 0, 0, f2, f3);
    t12 = *G<u32>(0x4b880c);
    t13 = *G<u32>(0x4b8810);
    *G<u32>(fr + 0xc) = 0x360f24;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t12;
    *G<u32>(fr + 8) = t13;
    t14 = (u32)sub_2A32EC(r4, fr + 0, t12, t13, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t14;
}

// 0x360f2c: machine-generated draft
// not decompiled yet: sub_295E80, sub_2960EC, sub_296168, sub_2999C0, sub_29A3C4, sub_2A32EC, sub_2A355C, sub_2A4550, sub_2A7838, sub_2C5810, sub_2FF778, sub_33780C, sub_40F6FC
GFUNC(0x360f2c, u32, sub_360F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_29A3C4(fr + 8, 0x361064, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_40F6FC(r0 + 0x33c, t1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A4550(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = xr.r1;
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r5 = 0x4ce5bc;
    r7 = 0x4b87b4;
    r8 = 0;
    r0 = t3;
    if (t2 != 0) {
        t5 = *G<u32>(r7 + 0x58);
        t6 = *G<u32>(r7 + 0x5c);
        *G<u32>(fr + 0x7c) = 0x361064;
        *G<u32>(fr + 0x70) = r5;
        *G<u32>(fr + 0x74) = t5;
        *G<u32>(fr + 0x78) = t6;
        t7 = (u32)sub_2A32EC(r4, fr + 0x70, 0x361064, t6, f0, f1, 0, 0, f2, f3);
        return t7;
    }
    t9 = (u32)sub_2C5810(r4 + 0x150, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t10 = *G<u32>(r4 + 0x3c0);
    t11 = *G<u32>(r4 + 0x3c4);
    *G<u32>(fr + 0x70) = t10;
    *G<u32>(fr + 0x74) = t11;
    t12 = (u32)sub_2A355C(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2960EC(*G<u32>(r4 + 0x24c));
    *G<u32>(fr + 0) = t12;
    *G<u32>(fr + 4) = r8;
    t16 = (u32)sub_295E80(*G<u32>(t14 + 0x14), r4 + 0x150, r4 + 0x33c, r4 + 0x3b8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t12;
    if (t16 != 0) {
        t17 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t18 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(r7 + 0x60);
            t20 = *G<u32>(r7 + 0x64);
            *G<u32>(r0) = r5;
            *G<u32>(r0 + 4) = t19;
            *G<u32>(r0 + 8) = t20;
            *G<u32>(r0 + 0xc) = 0x361064;
            r7 = r7 + 0x60;
            r6 = r0 + 4;
            r1 = t19;
            r2 = t20;
            r3 = 0x361064;
        }
        t21 = (u32)sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
        return t21;
    }
    *G<u32>(fr + 0) = 0x8001000d;
    t22 = (u32)sub_2A7838(fr + 0x78, fr + 0);
    t23 = *G<u32>(t22);
    t24 = *G<u32>(t22 + 4);
    t26 = (u32)sub_296168(r4, t23, t24, *G<u32>(t22 + 8), f0, f1, 0, 0, f2, f3);
    return t26;
}

// 0x361074: machine-generated draft
// not decompiled yet: sub_29612C, sub_296168, sub_29D6D4, sub_29F818, sub_2A32EC
GFUNC(0x361074, u32, sub_361074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x15c);
    t2 = *G<u32>(r0 + 0x3b0);
    r4 = r0;
    r1 = t1;
    r5 = 0;
    r0 = t2;
    if (t1 != 2) {
        if (r0 != 0) {
            t3 = (u32)sub_29D6D4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x3b0) = r5;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = *G<u32>(r4 + 0x184);
        t5 = *G<u32>(r4 + 0x188);
        return sub_296168(r4, t4, t5, *G<u32>(r4 + 0x18c), f0, f1, 0, 0, f2, f3);
    }
    t8 = *G<u32>(*G<u32>(r4 + 0x24c) + 0x70);
    *G<u32>(t8 + 0x24) = r0;
    t10 = (u32)sub_29612C(*G<u32>(r4 + 0x24c));
    t13 = (u32)sub_29F818(t10, *G<u32>(*G<u32>(r4 + 0x24c) + 0x70), t8, r3, f0, f1);
    t14 = *G<u32>(0x4b87dc);
    t15 = *G<u32>(0x4b87e0);
    *G<u32>(fr + 0xc) = 0x36111c;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t14;
    *G<u32>(fr + 8) = t15;
    t16 = (u32)sub_2A32EC(r4, fr + 0, t14, t15, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t16;
}

// 0x361124: machine-generated draft
// not decompiled yet: sub_29612C, sub_296168, sub_2A32EC, sub_2A5EF4, sub_40FFF8
GFUNC(0x361124, u32, sub_361124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x1b4);
    r4 = r0;
    r0 = t1;
    if (t1 == 2) {
        *G<u8>(fr + 0x10) = 1;
        t2 = (u32)sub_2A5EF4(r4 + 0x218, fr + 0x10);
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_29612C(*G<u32>(r4 + 0x24c));
            t5 = *G<u32>(r4 + 0x24c);
            t6 = *G<u32>(t4 + 0x3c);
            *G<u32>(*G<u32>(t5 + 0x70) + 8) = t6;
            t9 = (u32)sub_40FFF8(*G<u32>(r4 + 0x24c));
            *G<u32>(t9 + 0x20) = *G<u32>(*G<u32>(r4 + 0x24c) + 0x70);
            t12 = *G<u32>(0x4b87ec);
            t13 = *G<u32>(0x4b87f0);
            *G<u32>(fr + 0xc) = 0x3611d0;
            *G<u32>(fr + 0) = 0x4ce5bc;
            *G<u32>(fr + 4) = t12;
            *G<u32>(fr + 8) = t13;
            t14 = (u32)sub_2A32EC(r4, fr + 0, t12, t13, f0, f1, 0, 0, f2, f3);
            return t14;
        }
    }
    t16 = *G<u32>(r4 + 0x218);
    t17 = *G<u32>(r4 + 0x21c);
    return sub_296168(r4, t16, t17, *G<u32>(r4 + 0x220), f0, f1, 0, 0, f2, f3);
}

// 0x3611d8: machine-generated draft
// not decompiled yet: sub_295E80, sub_2960EC, sub_296168, sub_2999C0, sub_29F024, sub_29F0C0, sub_29F150, sub_29F158, sub_29F1F4, sub_2A355C, sub_2A5158, sub_2A7440, sub_2A74F4, sub_2A7838, sub_2C5810, sub_2FF778, sub_3376A0, sub_33780C, sub_33BFFC, sub_342794, sub_3429E8, sub_346180, sub_34E2CC, sub_354F94
GFUNC(0x3611d8, u32, sub_3611D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t8{}, t9{};
    float t73{}, t74{}, t75{}, t76{};
    const Frame fr(592);   // 592 bytes of locals
    t1 = (u32)sub_29F1F4(fr + 8);
    t2 = (u32)sub_29F158(fr + 8, 0x3614b0, 0, 0);
    t3 = (u32)sub_29F150(t2, r0 + 0x70, 0, 0);
    t4 = (u32)sub_29F158(t3, 0x3614d0, 0, 0);
    t6 = (u32)sub_29F0C0(t4, *G<u16>(r0 + 0x78), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_29F158(t6, 0x3614e0, 0, 0);
    t8 = (u32)sub_29F0C0(t7, 0xa, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_29F158(t8, 0x3614f4, 0, 0);
    t10 = (u32)sub_29F0C0(t9, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_29F158(t10, 0x361500, 0, 0);
    t12 = (u32)sub_29F0C0(t11, 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_3376A0(r0 + 0x7c, *G<u32>(fr + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = *G<u32>(r0 + 0x3c8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t15;
    if (t15 == 0) goto L_3612e4;
    t16 = fcall(r0, r0, r1, r2, r3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36125c:
    r5 = r0;
L_361260:
    t18 = *G<u32>(*G<u32>(r4 + 0x24c) + 0x78);
    t20 = *G<u8>(*G<u32>(r4 + 0x24c) + 0x76);
    t23 = (u32)sub_342794(r5, *G<u16>(*G<u32>(r4 + 0x24c) + 0x74), t20, t18);
    r0 = t23;
    r7 = 0x8001000d;
    r6 = t20;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t23 == 0) goto L_36130c;
    t24 = (u32)sub_2FF778(0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t24 == 0) ? 0 : r6);
    if (t24 != 0) {
        t25 = (u32)sub_33BFFC(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t25;
    }
    *G<u32>(r6 + 0x14) = *G<u32>(r5 + 8);
    t27 = (u32)sub_3429E8(r5, r6, 0x33bdf4, 0, f0);
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_361318;
L_3612e4:
    t28 = (u32)sub_2FF778(0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t28 == 0) ? 0 : r5);
    if (t28 == 0) goto L_361260;
    t29 = (u32)sub_354F94(r0, 0xa, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_36125c;
L_36130c:
    t30 = *G<u32>(r4 + 0x3c8);
    r0 = t30;
    if (t30 == 0) goto L_361434;
L_361318:
    r1 = r5;
    if (r5 == 0) goto L_361458;
    *G<u32>(*G<u32>(*G<u32>(r4 + 0x24c) + 0x70) + 0x20) = r1;
    t33 = *G<u32>(r4 + 0x24c);
    t34 = *G<u32>(r4 + 0x6c);
    t35 = *G<u32>(t33 + 0x70);
    t36 = (u32)sub_2A5158(fr + 0x228, t34, r2, 0, f0, f1, 0, 0, f2, f3);
    t37 = (u32)sub_2A7440(t35 + 0x18, t36, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2A74F4(fr + 0x228, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_2A7440(*G<u32>(*G<u32>(r4 + 0x24c) + 0x70) + 0x10, r4 + 0x64, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_346180(*G<u32>(r4 + 0x24c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_2C5810(r4 + 0x150, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = *G<u32>(r4 + 0x3c0);
    t46 = *G<u32>(r4 + 0x3c4);
    *G<u32>(fr + 0x220) = t45;
    *G<u32>(fr + 0x224) = t46;
    t47 = (u32)sub_2A355C(fr + 0x220, 0, fr + 0x220, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_2960EC(*G<u32>(r4 + 0x24c));
    *G<u32>(fr + 0) = t47;
    *G<u32>(fr + 4) = 0;
    t51 = (u32)sub_295E80(*G<u32>(t49 + 0x14), r4 + 0x150, r4 + 0x7c, r4 + 0x3b0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t51;
    r1 = 0;
    r5 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t51 == 0) goto L_361488;
    t52 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t53 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 != 0) {
        t54 = *G<u32>(0x4b87d4);
        t55 = *G<u32>(0x4b87d8);
        *G<u32>(r0 + 4) = t54;
        *G<u32>(r0) = 0x4ce5bc;
        *G<u32>(r0 + 8) = t55;
        *G<u32>(r0 + 0xc) = 0x3614dc;
        r1 = t55;
        r12 = 0x4ce5bc;
        r5 = r0 + 8;
        r2 = 0x3614dc;
        r3 = t54;
    }
    t56 = (u32)sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t56;
    r3 = 0;
    r14 = 0;
L_361424:
    t57 = (u32)sub_29F024(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t57;
L_361434:
    t58 = (u32)sub_34E2CC(r5, 0, r2, r3, f0, f1);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t61 = vcallx(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t76 = xr.s3;
        t75 = xr.s2;
        t74 = xr.s1;
        t73 = xr.s0;
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t73;
        f1 = t74;
        f2 = t75;
        f3 = t76;
    }
L_361458:
    *G<u32>(fr + 0) = r7;
    t62 = (u32)sub_2A7838(fr + 0x230, fr + 0);
    t63 = *G<u32>(t62);
    t64 = *G<u32>(t62 + 4);
    t66 = (u32)sub_296168(r4, t63, t64, *G<u32>(t62 + 8), f0, f1, 0, 0, f2, f3);
    t67 = (u32)sub_29F024(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t67;
L_361488:
    *G<u32>(fr + 0) = r7;
    t68 = (u32)sub_2A7838(fr + 0x230, fr + 0);
    t69 = *G<u32>(t68);
    t70 = *G<u32>(t68 + 4);
    t72 = (u32)sub_296168(r4, t69, t70, *G<u32>(t68 + 8), f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_361424;
}

// 0x361520: machine-generated draft
// not decompiled yet: sub_29612C, sub_296168, sub_29F7CC, sub_2A7838
GFUNC(0x361520, u32, sub_361520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t6{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x15c);
    r4 = r0;
    r0 = t1;
    if (t1 == 2) {
        t2 = *G<u32>(r4 + 0x24c);
        t3 = *G<u32>(r4 + 0x3b4);
        *G<u32>(*G<u32>(t2 + 0x70) + 0x24) = t3;
        t6 = (u32)sub_29612C(*G<u32>(r4 + 0x24c));
        t9 = (u32)sub_29F7CC(t6, *G<u32>(*G<u32>(r4 + 0x24c) + 0x70), r2, r3, f0, f1);
        r0 = t9;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(fr + 0xc) = 0x10001;
    t10 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t11 = *G<u32>(t10);
    t12 = *G<u32>(t10 + 4);
    t14 = (u32)sub_296168(r4, t11, t12, *G<u32>(t10 + 8), f0, f1, 0, 0, f2, f3);
    return t14;
}

// 0x361588: machine-generated draft
// not decompiled yet: sub_2960FC, sub_296168, sub_29D6D4, sub_29F818, sub_2A32EC
GFUNC(0x361588, u32, sub_361588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x15c);
    t2 = *G<u32>(r0 + 0x3b4);
    r4 = r0;
    r1 = t1;
    r5 = 0;
    r0 = t2;
    if (t1 != 2) {
        if (r0 != 0) {
            t3 = (u32)sub_29D6D4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x3b4) = r5;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = *G<u32>(r4 + 0x184);
        t5 = *G<u32>(r4 + 0x188);
        return sub_296168(r4, t4, t5, *G<u32>(r4 + 0x18c), f0, f1, 0, 0, f2, f3);
    }
    t8 = *G<u32>(*G<u32>(r4 + 0x24c) + 0x70);
    *G<u32>(t8 + 0x28) = r0;
    t10 = (u32)sub_2960FC(*G<u32>(r4 + 0x24c));
    t13 = (u32)sub_29F818(t10, *G<u32>(*G<u32>(r4 + 0x24c) + 0x70), t8, r3, f0, f1);
    t14 = *G<u32>(0x4b8804);
    t15 = *G<u32>(0x4b8808);
    *G<u32>(fr + 0xc) = 0x361630;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t14;
    *G<u32>(fr + 8) = t15;
    t16 = (u32)sub_2A32EC(r4, fr + 0, t14, t15, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t16;
}

// 0x361638: machine-generated draft
// not decompiled yet: sub_295E80, sub_2960EC, sub_29612C, sub_296168, sub_2999C0, sub_29A29C, sub_29A3C4, sub_29DE9C, sub_2A32EC, sub_2A355C, sub_2A4550, sub_2A51B4, sub_2A74F4, sub_2A7838, sub_2C5810, sub_2FF778, sub_3376B4, sub_33780C, sub_40F74C
GFUNC(0x361638, u32, sub_361638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t7{}, t8{}, t9{};
    const Frame fr(176);   // 176 bytes of locals
    t2 = (u32)sub_29612C(*G<u32>(r0 + 0x24c));
    t3 = *G<u32>(t2 + 0x3c);
    t4 = *G<u32>(0x5aec18);
    r4 = r0;
    r14 = 0;
    r8 = 0x5aec18;
    r9 = 0x4b87b4;
    r6 = 0x4ce5bc;
    r1 = t4;
    r11 = 1;
    r10 = 0;
    r0 = t3;
    if (t3 == t4) {
        *G<u32>(*G<u32>(*G<u32>(r4 + 0x24c) + 0x70) + 0xc) = r11;
        t7 = *G<u32>(r9 + 0x40);
        t8 = *G<u32>(r9 + 0x44);
        *G<u32>(fr + 0xc) = 0x36183c;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = t7;
        *G<u32>(fr + 8) = t8;
        t9 = (u32)sub_2A32EC(r4, fr + 0, 0x36183c, t8, f0, f1, 0, 0, f2, f3);
        return t9;
    }
    t11 = (u32)sub_2A51B4(fr + 0x78, r1, r2, r3);
    t12 = *G<u32>(r8);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t12 == 2) ? 1 : 0);
    if (t12 != 2) {
        r5 = ((r0 == 3) ? 2 : r5);
    }
    t13 = (u32)sub_29A3C4(fr + 0x10, 0x36183c, r2, r3, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_40F74C(r4 + 0x2bc, t13, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2A4550(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = xr.r1;
    r1 = t16;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t14;
    if (t14 != 0) {
        t17 = (u32)sub_29A29C(r4 + 0xe4, r4 + 0x2bc, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t18 = *G<u32>(r8);
        *G<u32>(fr + 0xc) = 2;
        *G<u32>(fr + 8) = t18;
        *G<u32>(fr + 0) = 0xa;
        *G<u32>(fr + 4) = r11;
        t19 = *G<u16>(r4 + 0x78);
        t21 = (u32)sub_29DE9C(fr + 0x78, 0x4b88e0, *G<u32>(r4 + 0x74), t19 + r5);
        t22 = (u32)sub_3376B4(r4 + 0xe4, fr + 0x78, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = (u32)sub_2C5810(r4 + 0x150, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t24 = *G<u32>(r4 + 0x3c0);
    t25 = *G<u32>(r4 + 0x3c4);
    *G<u32>(fr + 0x80) = t24;
    *G<u32>(fr + 0x84) = t25;
    t26 = (u32)sub_2A355C(fr + 0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2960EC(*G<u32>(r4 + 0x24c));
    *G<u32>(fr + 0) = t26;
    *G<u32>(fr + 4) = r10;
    t30 = (u32)sub_295E80(*G<u32>(t28 + 0x14), r4 + 0x150, r4 + 0xe4, r4 + 0x3b4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t26;
    if (t30 != 0) {
        t31 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t32 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t32 != 0) {
            t33 = *G<u32>(r9 + 0x48);
            t34 = *G<u32>(r9 + 0x4c);
            *G<u32>(r0) = r6;
            *G<u32>(r0 + 4) = t33;
            *G<u32>(r0 + 8) = t34;
            *G<u32>(r0 + 0xc) = 0x36183c;
            r9 = r9 + 0x48;
            r5 = r0 + 4;
            r1 = t33;
            r2 = t34;
            r3 = 0x36183c;
        }
        t35 = (u32)sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
        t36 = (u32)sub_2A74F4(fr + 0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t36;
    }
    *G<u32>(fr + 0xc) = 0x8001000d;
    t37 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t38 = *G<u32>(t37);
    t39 = *G<u32>(t37 + 4);
    t41 = (u32)sub_296168(r4, t38, t39, *G<u32>(t37 + 8), f0, f1, 0, 0, f2, f3);
    t42 = (u32)sub_2A74F4(fr + 0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t42;
}

// 0x361848: machine-generated draft
// not decompiled yet: sub_295CEC, sub_2960EC, sub_296168, sub_2999C0, sub_2A7838, sub_2C5810, sub_2FF778, sub_33780C
GFUNC(0x361848, u32, sub_361848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t3{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2C5810(r0 + 0x150, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x3c0);
    t3 = *G<u32>(r0 + 0x3c4);
    *G<u32>(r0 + 0x1a0) = t2;
    *G<u32>(r0 + 0x1a4) = t3;
    t5 = (u32)sub_2960EC(*G<u32>(r0 + 0x24c));
    t10 = (u32)sub_295CEC(0, r0 + 0x150, *G<u32>(*G<u32>(*G<u32>(r0 + 0x24c) + 0x70) + 0x24), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t10;
    if (t10 != 0) {
        t11 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t12 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = *G<u32>(0x4b8824);
            t14 = *G<u32>(0x4b8828);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t13;
            *G<u32>(r0 + 8) = t14;
            *G<u32>(r0 + 0xc) = 0x361910;
            r2 = t14;
            r12 = 0x4ce5bc;
            r14 = r0 + 4;
            r3 = 0x361910;
            r1 = t13;
        }
        return sub_33780C(r4, r4 + 0x150, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0xc) = 0x10001;
    t15 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t16 = *G<u32>(t15);
    t17 = *G<u32>(t15 + 4);
    t19 = (u32)sub_296168(r4, t16, t17, *G<u32>(t15 + 8), f0, f1, 0, 0, f2, f3);
    return t19;
}

// 0x361918: machine-generated draft
// not decompiled yet: sub_2A32EC
GFUNC(0x361918, u32, sub_361918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x4b87cc);
    t2 = *G<u32>(0x4b87d0);
    *G<u32>(fr + 0xc) = 0x361954;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = t2;
    t3 = (u32)sub_2A32EC(r0, fr + 0, fr + 4, t1, f0, f1, 0, 0, f2, f3);
    return t3;
}

// 0x36195c: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A332C, sub_2A3428, sub_2A4764, sub_2A70BC, sub_2A759C, sub_2A7B84, sub_2C55F4, sub_2CD318, sub_2CD348, sub_2FF77C, sub_321858, sub_3218EC
GFUNC(0x36195c, u32, sub_36195C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    const Frame fr(108, 36);   // 72 bytes of locals, 9 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    *G<u32>(fr + 104) = a12;
    t1 = *G<u32>(fr + 0x54);
    t2 = *G<u32>(fr + 0x48);
    t3 = *G<u32>(fr + 0x4c);
    t4 = *G<u32>(fr + 0x50);
    t5 = *G<u32>(fr + 0x64);
    t6 = *G<float>(fr + 0x58);
    t7 = *G<float>(fr + 0x68);
    t8 = *G<float>(fr + 0x5c);
    t9 = *G<float>(fr + 0x60);
    t10 = (u32)sub_2A3428(r0, fr + 0x10);
    *G<u32>(t10) = 0x4cf208;
    *G<u32>(t10 + 0x60) = r1;
    t11 = (u32)sub_2A70BC(t10 + 0x64, t2, 0, 0);
    t12 = (u32)sub_2A759C(t11 + 0xc, t4, 0, 0);
    *G<u16>(t12 + 8) = t1;
    t13 = (u32)sub_2A4764(t12 + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2A4764(t13 + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(t14 + 0x68) = t6;
    t15 = (u32)sub_2A332C(t14 + 0x6c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2CD348(t15 + 0x58, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2CD318(t16 + 0x70);
    t19 = (u32)sub_2CD318(t18 + 0xc);
    t20 = (u32)sub_2A7B84(t19 + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t20 + 0x1c) = r2;
    t21 = (u32)sub_2A4764(t20 + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t21 + 0x68) = 0x4ceecc;
    t22 = (u32)sub_2A4764(t21 + 0x6c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t22 + 0x68) = 0;
    *G<u32>(t22 + 0x6c) = 0;
    *G<u32>(t22 + 0x70) = 0;
    *G<u32>(t22 + 0x74) = 0;
    *G<u32>(t22 + 0x78) = 0;
    *G<u32>(t22 + 0x7c) = 0;
    t23 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t23 + 8) = t24;
    *G<u32>(t23) = *G<u32>(t22 + 0x68);
    *G<u32>(t23 + 4) = 1;
    *G<u32>(t22 + 0x68) = t23;
    t26 = *G<u32>(t23 + 8);
    *G<u32>(t22 + 0x70) = t26;
    *G<u32>(t22 + 0x74) = t26 + 0xc;
    *G<u32>(t22 + 0x78) = t26;
    *G<u32>(t22 + 0x70) = t26 + 0xc;
    *G<u32>(t26) = t26;
    t27 = *G<u32>(t22 + 0x78);
    *G<u32>(t27 + 4) = t27;
    t28 = (u32)sub_2A4764(t22 + 0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x68) = r3;
    *G<u32>(t28 - 0x84) = 0x4ce730;
    *G<float>(t28 + 0x6c) = t8;
    *G<float>(t28 + 0x70) = t9;
    *G<u32>(t28 + 0x74) = 0;
    *G<u32>(t28 + 0x78) = 0;
    *G<u32>(t28 + 0x7c) = 0;
    t29 = (u32)sub_2C55F4(t28 + 0x84, t5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(t28 + 0x8c) = t7;
    *G<u32>(t28 - 0x2e0) = 0;
    *G<u32>(t28 - 0x2e4) = 4;
    *G<u32>(t28 + 0x90) = 0;
    *G<u32>(t28 - 0x2d0) = 0;
    r5 = t23;
    r6 = t22 - 4;
    r9 = r3;
    r1 = 4;
    r4 = t28 - 0x33c;
    r7 = 1;
    r8 = t3;
    r10 = 0;
    r11 = t5;
    f19 = t6;
    f18 = t7;
    f16 = t8;
    f17 = t9;
    r2 = 0;
    r14 = 0;
    r0 = 0;
    r3 = 0;
    if (t3 != 0) {
        t30 = (u32)sub_3218EC(r8, 0, r2);
        t31 = (u32)sub_2FF77C(t30 + 5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(t31) = t30 + 1;
        *G<u32>(r4 + 0x6c) = t31 + 4;
        t32 = (u32)sub_3218EC(r8, 0, 0);
        t33 = *G<u32>(r4 + 0x6c);
        if (t32 == 0) { *G<u8>(t33) = r10; }
        if (t32 != 0) { t34 = (u32)sub_321858(t33, r8); }
        r0 = ((t32 != 0) ? t34 : t33);
        r1 = r8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t30 + 1;
    }
    *G<u32>(*G<u32>(r4 + 0x14c)) = r10;
    t36 = *G<u32>(0x4b87b4);
    t37 = *G<u32>(0x4b87b8);
    *G<u32>(fr + 0xc) = 0x361b8c;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t36;
    *G<u32>(fr + 8) = t37;
    t38 = (u32)sub_2A32EC(r4, fr + 0, 0x361b8c, t37, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x30) = 1;
    return r4;
}

// 0x361b94: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A4550, sub_2A4FF0, sub_2A527C, sub_2A74F4, sub_2CD1D0, sub_305CCC, sub_305CD0, sub_3445EC, sub_35BE70
GFUNC(0x361b94, u32, sub_361B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x6c);
    *G<u32>(r0) = 0x4cf208;
    if (t1 != 0) { t2 = (u32)sub_305CD0(((t1 != 0) ? (t1 - 4) : r0), 0, 0x4cf208, r3, f0, f1, 0, 0, f2, f3); }
    if (t1 != 0) { t3 = xr.r1; }
    t4 = *G<u32>(r0 + 0x3cc);
    r2 = 0x4cf208;
    r1 = ((t1 != 0) ? t3 : t1);
    r4 = r0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_3445EC(r0);
        t6 = (u32)sub_305CCC(t5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x3cc) = 0;
        r0 = 0;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t7 = (u32)sub_35BE70(r4 + 0x2b8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_2A4550(t7 - 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2A4FF0(t8 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2CD1D0(t10 - 0x88, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2A527C(t11 - 0x58, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_2A4550(t12 - 0x6c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2A4550(t13 - 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2A74F4(t15 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2A74F4(t17 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2A32DC(t18 - 0x64);
    return sub_305CCC(t19, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x361c54: machine-generated draft
// not decompiled yet: sub_2A3D9C, sub_3552B0, sub_37011C
GFUNC(0x361c54, u32, sub_361C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A3D9C(r0, fr + 0);
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1) = 0x4cf23c;
    *G<u32>(t1 + 0x38) = r2;
    *G<u32>(t1 + 0x34) = r1;
    *G<u32>(t1 + 0x4c) = 0;
    t2 = (u32)sub_37011C(r2, 0, 0, 0x4cf23c, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_3552B0(t2);
    t4 = xr.r1;
    *G<u32>(t1 + 0x44) = t4;
    *G<u32>(t1 + 0x40) = t3;
    *G<u8>(t1 + 0x30) = 1;
    return t1;
}

// 0x361cb4: machine-generated draft
// not decompiled yet: sub_29D6D4, sub_2A3D8C, sub_305CCC
GFUNC(0x361cb4, u32, sub_361CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{};
    *G<u32>(r0) = 0x4cf23c;
    t2 = (u32)sub_29D6D4(*G<u32>(r0 + 0x38), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2A3D8C(r0);
    return sub_305CCC(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x361ce0: machine-generated draft
// not decompiled yet: sub_29D6D4, sub_2A3D8C
GFUNC(0x361ce0, u32, sub_361CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u32>(r0) = 0x4cf23c;
    t2 = (u32)sub_29D6D4(*G<u32>(r0 + 0x38), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A3D8C(r0);
}

// 0x361d08: machine-generated draft
// not decompiled yet: sub_29FEF4
GFUNC(0x361d08, u32, sub_361D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r5 = r0;
    r4 = r0 + 0xc;
    r0 = t1;
L_361d1c:
    t2 = *G<u32>(r4);
    r1 = t2;
    if (r0 != t2) {
        *G<u32>(fr + 0) = r0;
        t3 = (u32)sub_29FEF4(fr + 4, r5, fr + 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(fr + 4);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        goto L_361d1c;
    }
    return r0;
}

// 0x361d50: machine-generated draft
// not decompiled yet: sub_29A10C, sub_2A79F0
GFUNC(0x361d50, u32, sub_361D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_29A10C(r1, r0 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_2A79F0(r1, r0 + 0xc, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x361d88: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_305CCC
GFUNC(0x361d88, u32, sub_361D88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cf270;
    t1 = (u32)sub_2A74F4(r0 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1 - 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x361dac: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x361dac, u32, sub_361DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x10001;
    t1 = (u32)sub_2A7838(r0, fr + 0);
    return t1;
}

// 0x361dc8: machine-generated draft
// not decompiled yet: sub_296A4C
GFUNC(0x361dc8, u32, sub_361DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u8>(r0 + 4);
    t4 = (u32)sub_296A4C(t1 + 0xa4, t2, *G<u8>(r0 + 0x10), r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        *G<u8>(r4 + 0x10) = 0;
        r0 = 1;
    }
    return r0;
}

// 0x361dfc: machine-generated draft
// not decompiled yet: sub_295910
GFUNC(0x361dfc, u32, sub_361DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{};
    t2 = (u32)sub_295910(*G<u32>(r0 + 0xc) + 0xa4, r0, r1, r0 + 0x10);
    r4 = r0;
    r5 = r2;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        if (r5 != 0) { t3 = *G<u8>(r4 + 0x10); }
        if (r5 != 0) { *G<u8>(r5) = ((r5 != 0) ? t3 : r0); }
        r0 = 1;
    }
    return r0;
}

// 0x361e3c: machine-generated draft
GFUNC(0x361e3c, u32, sub_361E3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x361e40: machine-generated draft
GFUNC(0x361e40, u32, sub_361E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x361e48: machine-generated draft
GFUNC(0x361e48, u32, sub_361E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x361e4c: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x361e4c, u32, sub_361E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r1 + 8);
    if (t1 == 0) { *G<u32>(r1 + 8) = r2; }
    if (t1 == 0) { *G<u32>(fr + 4) = ((t1 == 0) ? 0x10001 : r1); }
    t2 = ((t1 == 0) ? (fr + 4) : ((t1 != 0) ? 0x8001000e : ((t1 == 0) ? 0x10001 : r1)));
    if (t1 != 0) { *G<u32>(fr + 0) = t2; }
    t3 = (u32)sub_2A7838(r0, ((t1 != 0) ? (fr + 0) : t2));
    return t3;
}

// 0x361e8c: machine-generated draft
GFUNC(0x361e8c, u32, sub_361E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x361e90: machine-generated draft
GFUNC(0x361e90, u32, sub_361E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x361e94: machine-generated draft
GFUNC(0x361e94, u32, sub_361E94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x361e9c: machine-generated draft
GFUNC(0x361e9c, u32, sub_361E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x361ea4: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x361ea4, u32, sub_361EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x10001;
    t1 = (u32)sub_2A7838(r0, fr + 0);
    return t1;
}

// 0x361ea8: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x361ea8, u32, sub_361EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x10001;
    t1 = (u32)sub_2A7838(r0, fr + 0);
    return t1;
}

// 0x361ec4: machine-generated draft
// not decompiled yet: sub_29DF18, sub_36CD34
GFUNC(0x361ec4, u32, sub_361EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_36CD34(r0, r1);
    *G<u32>(t1) = 0x4cf298;
    t2 = (u32)sub_29DF18(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = r2;
    *G<u8>(t1 + 0x10) = 0;
    return t1;
}

// 0x361efc: machine-generated draft
// not decompiled yet: sub_29DDEC, sub_305CCC
GFUNC(0x361efc, u32, sub_361EFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cf298;
    t1 = (u32)sub_29DDEC(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x361f24: machine-generated draft
// not decompiled yet: sub_29DDEC, sub_36CD48
GFUNC(0x361f24, u32, sub_361F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cf298;
    t1 = (u32)sub_29DDEC(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_36CD48(r0);
}

// 0x361f48: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A5628, sub_2A580C, sub_2A7838
GFUNC(0x361f48, u32, sub_361F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t19{}, t4{}, t9{};
    float t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x64);
    t4 = vcallx(t1, 2, *G<u32>(*G<u32>(t1) + 8), r2, r3, f0, f1);
    t8 = xr.s3;
    t7 = xr.s2;
    t6 = xr.s1;
    t5 = xr.s0;
    t9 = (u32)sub_2A3E1C(r0, 0, 0, 0, t5, t6, 0, 0, t7, t8);
    t10 = *G<u32>(r0 + 0x60);
    t11 = *G<u32>(0x5d4c54);
    if (t11 != 0) { t12 = *G<u32>(t11 + 0xc); }
    t14 = (u32)sub_2A5628(*G<u32>(((t11 != 0) ? t12 : t11) + 0xc), t10);
    r4 = r0;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    if (t14 != 0) {
        *G<u32>(fr + 0x14) = 0x10001;
        t15 = (u32)sub_2A7838(fr + 8, fr + 0x14);
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 0) = *G<u32>(t15 + 8);
        t17 = *G<u32>(t15);
        t19 = (u32)sub_2A580C(r0, 2, t17, *G<u32>(t15 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t19;
    }
    return r0;
}

// 0x361fd8: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A5628, sub_2A580C, sub_2A7838, sub_3460EC
GFUNC(0x361fd8, u32, sub_361FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_3460EC(*G<u32>(r0 + 0x64), 0, 0, r3);
    t6 = vcall(*G<u32>(r0 + 0x64), 2);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    t11 = (u32)sub_2A3E1C(r0, 0, 0, 0, t7, t8, 0, 0, t9, t10);
    t12 = *G<u32>(r0 + 0x60);
    t13 = *G<u32>(0x5d4c54);
    if (t13 != 0) { t14 = *G<u32>(t13 + 0xc); }
    t16 = (u32)sub_2A5628(*G<u32>(((t13 == 0) ? 0 : ((t13 != 0) ? t14 : t13)) + 0xc), t12);
    r4 = r0;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t16;
    if (t16 != 0) {
        *G<u32>(fr + 0x14) = 0x80010001;
        t17 = (u32)sub_2A7838(fr + 8, fr + 0x14);
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = *G<u32>(t17 + 8);
        t19 = *G<u32>(t17);
        t21 = (u32)sub_2A580C(r0, 3, t19, *G<u32>(t17 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t21;
    }
    return r0;
}

// 0x362074: machine-generated draft
// not decompiled yet: sub_2A213C, sub_2A32EC, sub_303398, sub_3033BC, sub_337960
GFUNC(0x362074, u32, sub_362074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t39{}, t40{}, t41{}, t42{};
    bool cnd_3620e4{}, cnd_3621a8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x68);
    t2 = *G<u32>(t1 + 0xc);
    r7 = r0;
    r1 = t1;
    r6 = t2;
    r0 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(0x5d4c4c);
        if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
        t5 = *G<u8>(((t3 != 0) ? t4 : r0) + 0x80);
        r1 = t5;
        r5 = ((t3 != 0) ? t4 : r0) + 0x50;
        r2 = r4 & 0xffffff00;
        r8 = ((t3 != 0) ? t4 : r0) + 0x54;
        r9 = (r4 & 0xffffff00) | 1;
        r10 = 0x5410cc;
        r0 = ((t3 != 0) ? t4 : r0) + 0x54;
        if (t5 != 2) {
            t6 = *G<u8>(r0 + 0x2c);
            r1 = t6;
            if (t6 != 1) goto L_3620f8;
            t7 = *G<u32>(r0 + 0x28);
            r1 = t7;
            if (t7 == 0) goto L_3620f8;
            t8 = *G<u32>(r10);
            cnd_3620e4 = (r1 & ~t8) != 0;
            r2 = t8;
            r1 = r1 & ~t8;
            if (cnd_3620e4) goto L_3620f8;
        }
        t9 = (u32)sub_3033BC(r0, 0, 0, r3);
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3620f8:
        t11 = *G<u32>(r5 + 0x44);
        t12 = *G<u32>(t11);
        r0 = t11;
        r4 = t12;
        if (t12 != t11) {
        L_362108:
            t13 = (u32)sub_2A213C(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == r6) {
                t14 = *G<u32>(r5 + 0x44);
                r0 = t14;
                if (r4 == t14) goto L_362174;
                t15 = *G<u32>(r4);
                *G<u32>(*G<u32>(r4 + 4)) = t15;
                t17 = *G<u32>(r4);
                t18 = *G<u32>(r4 + 4);
                *G<u32>(t17 + 4) = t18;
                *G<u32>(r5 + 0x48) = *G<u32>(r5 + 0x48) - 1;
                t22 = vcall(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t18, r3);
                t42 = xr.s3;
                t41 = xr.s2;
                t40 = xr.s1;
                t39 = xr.s0;
                t23 = *G<u32>(r5 + 0x38);
                *G<u32>(r4) = t23;
                *G<u32>(r5 + 0x38) = r4;
                r1 = 0;
                r2 = 0;
                r0 = t23;
                r3 = 0;
                r14 = 0;
                f0 = t39;
                f1 = t40;
                f2 = t41;
                f3 = t42;
            } else {
                t24 = *G<u32>(r4);
                t25 = *G<u32>(r5 + 0x44);
                r4 = t24;
                r0 = t25;
                if (t24 != t25) goto L_362108;
            }
        }
    L_362174:
        r0 = (u32)(s32)(s8)r9;
        if ((u32)(s32)(s8)r9 != 0) {
            t26 = *G<u8>(r8 + 0x2c);
            r1 = t26;
            r0 = r8;
            if (t26 != 2) {
                t27 = *G<u8>(r0 + 0x2c);
                r1 = t27;
                if (t27 != 1) goto L_3621bc;
                t28 = *G<u32>(r0 + 0x28);
                r1 = t28;
                if (t28 == 0) goto L_3621bc;
                t29 = *G<u32>(r10);
                cnd_3621a8 = (r1 & ~t29) != 0;
                r2 = t29;
                r1 = r1 & ~t29;
                if (cnd_3621a8) goto L_3621bc;
            }
            t30 = (u32)sub_303398(r0);
            t31 = xr.r1;
            r0 = t30;
            r1 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_3621bc:
    t32 = *G<u32>(r7 + 0x68);
    t33 = *G<u32>(t32 + 0x20);
    r0 = t32;
    r1 = t33;
    if (t33 != 0) {
        t34 = (u32)sub_337960(r0);
        *G<u32>(r7 + 0x6c) = t34;
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t35 = *G<u32>(0x4b89a4);
    t36 = *G<u32>(0x4b89a8);
    *G<u32>(fr + 0xc) = 0x362210;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t35;
    *G<u32>(fr + 8) = t36;
    t37 = (u32)sub_2A32EC(r7, fr + 0, t35, t36, f0, f1, 0, 0, f2, f3);
    return t37;
}

// 0x362218: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_34E2CC
GFUNC(0x362218, u32, sub_362218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x6c);
    r5 = r0;
    r6 = 0x4b8964;
    r4 = 0x4ce5bc;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_34E2CC(r0, 0, r2, r3, f0, f1);
        t3 = *G<u32>(r6 + 0x48);
        t4 = *G<u32>(r6 + 0x4c);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = t3;
        *G<u32>(fr + 8) = t4;
        *G<u32>(fr + 0xc) = 0x36229c;
        t5 = (u32)sub_2A32EC(r5, fr + 0, t4, 0x36229c, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t5;
    }
    t7 = *G<u32>(r6 + 0x50);
    t8 = *G<u32>(r6 + 0x54);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = t7;
    *G<u32>(fr + 8) = t8;
    *G<u32>(fr + 0xc) = 0x36229c;
    t9 = (u32)sub_2A32EC(r5, fr + 0, t8, 0x36229c, f0, f1, 0, 0, f2, f3);
    return t9;
}

// 0x3622a0: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_3460EC
GFUNC(0x3622a0, u32, sub_3622A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_3460EC(*G<u32>(r0 + 0x64), 0, 0, r3);
    t3 = *G<u32>(0x4b897c);
    t4 = *G<u32>(0x4b8980);
    *G<u32>(fr + 0xc) = 0x3622f4;
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 0) = 0x4ce5bc;
    t5 = (u32)sub_2A32EC(r0, fr + 0, t4, t3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t5;
}

// 0x3622f8: machine-generated draft
// not decompiled yet: sub_29612C, sub_29F584, sub_2A32EC, sub_2C5810, sub_355FC8
GFUNC(0x3622f8, u32, sub_3622F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t2{}, t3{}, t4{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x7c);
    r4 = r0;
    r6 = 0x4b8964;
    r5 = 0x4ce5bc;
    r0 = t1;
    if (t1 == 2) goto L_362350;
    t2 = *G<u32>(r6 + 8);
    t3 = *G<u32>(r6 + 0xc);
    *G<u32>(fr + 0xc) = 0x3623b4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    r6 = r6 + 8;
    r2 = 0x3623b4;
    r0 = r4;
    r3 = t3;
    r12 = fr + 4;
    r1 = fr + 0;
L_36233c:
    t4 = (u32)sub_2A32EC(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2C5810(r4 + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
L_362350:
    t7 = (u32)sub_29612C(*G<u32>(r4 + 0x64));
    t8 = (u32)sub_355FC8(t7);
    t10 = (u32)sub_29612C(*G<u32>(r4 + 0x64));
    t11 = (u32)sub_29F584(t10, 0, r2, r3, f0, f1);
    *G<u32>(*G<u32>(*G<u32>(r4 + 0x64) + 0x70) + 0x24) = 0;
    t14 = *G<u32>(r6);
    t15 = *G<u32>(r6 + 4);
    *G<u32>(fr + 0xc) = 0x3623b4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t14;
    *G<u32>(fr + 8) = t15;
    r0 = r4;
    r14 = 0;
    r1 = fr + 0;
    r2 = t14;
    r3 = t15;
    goto L_36233c;
}

// 0x3623b8: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A3E24, sub_41044C
GFUNC(0x3623b8, u32, sub_3623B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t11{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t15{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_41044C(*G<u32>(r0 + 0x6c));
    r4 = r0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x6c);
        r0 = t3;
        if (t3 != 0) {
            t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t15 = xr.s3;
            t14 = xr.s2;
            t13 = xr.s1;
            t12 = xr.s0;
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t12;
            f1 = t13;
            f2 = t14;
            f3 = t15;
        }
        *G<u32>(r4 + 0x6c) = 0;
        t7 = *G<u32>(0x4b89b4);
        t8 = *G<u32>(0x4b89b8);
        *G<u32>(fr + 0xc) = 0x36243c;
        *G<u32>(fr + 0) = 0x4ce5bc;
        *G<u32>(fr + 4) = t7;
        *G<u32>(fr + 8) = t8;
        t9 = (u32)sub_2A32EC(r4, fr + 0, t7, t8, f0, f1, 0, 0, f2, f3);
        return t9;
    }
    t11 = (u32)sub_2A3E24(r4, 0x32, 0, r3, f0, f1, 0, 0, f2, f3);
    return t11;
}

// 0x362444: machine-generated draft
// not decompiled yet: sub_2960FC, sub_29F584, sub_2A32EC, sub_346174
GFUNC(0x362444, u32, sub_362444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t10{}, t2{}, t3{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2960FC(*G<u32>(r0 + 0x64));
    t3 = (u32)sub_29F584(t2, r1, r2, r3, f0, f1);
    *G<u32>(*G<u32>(*G<u32>(r0 + 0x64) + 0x70) + 0x28) = 0;
    t7 = (u32)sub_346174(*G<u32>(r0 + 0x64), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = *G<u32>(0x4b8984);
    t9 = *G<u32>(0x4b8988);
    *G<u32>(fr + 0xc) = 0x3624a8;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t8;
    *G<u32>(fr + 8) = t9;
    t10 = (u32)sub_2A32EC(r0, fr + 0, t8, t9, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t10;
}

// 0x3624b0: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2C5810
GFUNC(0x3624b0, u32, sub_3624B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{};
    float t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x7c);
    r4 = r0;
    r6 = 0x4b8964;
    r5 = 0x4ce5bc;
    r0 = t1;
    if (t1 == 2) goto L_362504;
    t2 = *G<u32>(r6 + 8);
    t3 = *G<u32>(r6 + 0xc);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = 0x362550;
    t4 = (u32)sub_2A32EC(r4, fr + 0, t3, 0x362550, f0, f1, 0, 0, f2, f3);
    t5 = xr.r1;
    r6 = r6 + 8;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r1 = t5;
    r14 = 0;
L_3624f4:
    return sub_2C5810(r4 + 0x70, 0, 0, 0, f0, f1, 0, 0, f2, f3);
L_362504:
    *G<u32>(*G<u32>(*G<u32>(r4 + 0x64) + 0x70) + 0x2c) = 0;
    t8 = *G<float>(r6 + 0x30);
    t9 = *G<float>(r6 + 0x34);
    *G<u32>(fr + 0) = r5;
    *G<float>(fr + 4) = t8;
    *G<float>(fr + 8) = t9;
    *G<u32>(fr + 0xc) = 0x362550;
    t10 = (u32)sub_2A32EC(r4, fr + 0, fr + 4, r3, t8, t9, 0, 0, f2, f3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r6 = r6 + 0x30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3624f4;
}

// 0x362554: machine-generated draft
// not decompiled yet: sub_295CEC, sub_2960EC, sub_2960FC, sub_2999C0, sub_2A32EC, sub_2FF778, sub_33780C
GFUNC(0x362554, u32, sub_362554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t10{}, t14{}, t16{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t4{}, t7{}, t8{}, t9{};
    float t34{}, t35{}, t36{}, t37{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2960FC(*G<u32>(r0 + 0x64));
    r4 = r0;
    r14 = 0;
    r6 = 0x4b8964;
    r5 = 0x4ce5bc;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_2960FC(*G<u32>(r4 + 0x64));
        t7 = vcall(t4, 2, *G<u32>(*G<u32>(t4) + 8), r2, r3);
        t37 = xr.s3;
        t36 = xr.s2;
        t35 = xr.s1;
        t34 = xr.s0;
        r0 = t7;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        f0 = t34;
        f1 = t35;
        f2 = t36;
        f3 = t37;
        if (t7 == 0) goto L_3625c8;
        goto L_3625dc;
    }
    t8 = *G<u32>(r6 + 0x18);
    t9 = *G<u32>(r6 + 0x1c);
    *G<u32>(fr + 0xc) = 0x3626c0;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t8;
    *G<u32>(fr + 8) = t9;
    t10 = (u32)sub_2A32EC(r4, fr + 0, 0x3626c0, t9, f0, f1, 0, 0, f2, f3);
    return t10;
L_3625c8:
    t14 = *G<u32>(*G<u32>(*G<u32>(r4 + 0x64) + 0x70) + 0x28);
    r0 = t14;
    if (t14 == 0) goto L_362658;
L_3625dc:
    t16 = (u32)sub_2960EC(*G<u32>(r4 + 0x64));
    t21 = (u32)sub_295CEC(0, r4 + 0x70, *G<u32>(*G<u32>(*G<u32>(r4 + 0x64) + 0x70) + 0x28), r3, f0, f1, 0, 0, f2, f3);
    r0 = t21;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t21 == 0) goto L_362688;
    t22 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t23 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) {
        t24 = *G<u32>(r6 + 0x38);
        t25 = *G<u32>(r6 + 0x3c);
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = t24;
        *G<u32>(r0 + 8) = t25;
        *G<u32>(r0 + 0xc) = 0x3626c0;
        r6 = r6 + 0x38;
        r12 = r0 + 4;
        r1 = t24;
        r2 = t25;
        r3 = 0x3626c0;
    }
    return sub_33780C(r4, r4 + 0x70, r0, r3, f0, f1, 0, 0, f2, f3);
L_362658:
    t26 = *G<u32>(r6 + 0x20);
    t27 = *G<u32>(r6 + 0x24);
    *G<u32>(fr + 0xc) = 0x3626c0;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t26;
    *G<u32>(fr + 8) = t27;
    t28 = (u32)sub_2A32EC(r4, fr + 0, 0x3626c0, t27, f0, f1, 0, 0, f2, f3);
    return t28;
L_362688:
    t30 = *G<u32>(r6 + 0x38);
    t31 = *G<u32>(r6 + 0x3c);
    *G<u32>(fr + 0xc) = 0x3626c0;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t30;
    *G<u32>(fr + 8) = t31;
    t32 = (u32)sub_2A32EC(r4, fr + 0, 0x3626c0, t31, f0, f1, 0, 0, f2, f3);
    return t32;
}

// 0x3626c4: machine-generated draft
// not decompiled yet: sub_295CEC, sub_2960EC, sub_2960FC, sub_2999C0, sub_29D674, sub_2A32EC, sub_2FF778, sub_33780C
GFUNC(0x3626c4, u32, sub_3626C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t25{}, t3{}, t30{}, t32{}, t35{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t6{}, t7{};
    float t26{}, t27{}, t28{}, t29{}, t36{}, t37{}, t38{}, t39{}, t49{}, t50{}, t51{}, t52{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_2960FC(*G<u32>(r0 + 0x64));
    r4 = r0;
    r14 = 0;
    r8 = 0x4b8964;
    r5 = 0x4ce5bc;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x64);
        t4 = *G<u32>(t3 + 0x70);
        t5 = *G<u32>(t4 + 0x28);
        t6 = *G<u32>(t4 + 0x2c);
        t7 = (u32)sub_2960FC(t3);
        t10 = vcall(t7, 2, *G<u32>(*G<u32>(t7) + 8), r2, r3);
        t52 = xr.s3;
        t51 = xr.s2;
        t50 = xr.s1;
        t49 = xr.s0;
        r0 = t10;
        r1 = 0;
        r7 = t5;
        r6 = t6;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        f0 = t49;
        f1 = t50;
        f2 = t51;
        f3 = t52;
        if (t10 == 0) goto L_3627a8;
        if ((r6 == 0) || (r6 == r7)) goto L_362848;
        t12 = (u32)sub_2960EC(*G<u32>(r4 + 0x64));
        t14 = (u32)sub_295CEC(0, r4 + 0x70, r6, r3, f0, f1, 0, 0, f2, f3);
        r0 = t14;
        r14 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        if (t14 == 0) goto L_362824;
        t15 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 != 0) {
            t17 = *G<u32>(r8 + 0x28);
            t18 = *G<u32>(r8 + 0x2c);
            *G<u32>(r0) = r5;
            *G<u32>(r0 + 4) = t17;
            *G<u32>(r0 + 8) = t18;
            *G<u32>(r0 + 0xc) = 0x362870;
            r8 = r8 + 0x28;
            r6 = r0 + 4;
            r1 = t17;
            r2 = t18;
            r3 = 0x362870;
        }
        return sub_33780C(r4, r4 + 0x70, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    t19 = *G<u32>(r8 + 0x18);
    t20 = *G<u32>(r8 + 0x1c);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t19;
    *G<u32>(fr + 8) = t20;
    *G<u32>(fr + 0xc) = 0x362870;
    r8 = r8 + 0x18;
    r6 = fr + 4;
    r0 = r4;
    r2 = t20;
    r3 = 0x362870;
    r1 = fr + 0;
    goto L_362818;
L_3627a8:
    if (r7 != 0) {
        t22 = (u32)sub_2960FC(*G<u32>(r4 + 0x64));
        t25 = vcallx(t22, 5, *G<u32>(*G<u32>(t22) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t29 = xr.s3;
        t28 = xr.s2;
        t27 = xr.s1;
        t26 = xr.s0;
        if (t25 != 0) { t30 = (u32)sub_29D674(((t25 != 0) ? r7 : t25), 0, 0, 0, t26, t27, 0, 0, t28, t29); }
        r0 = ((t25 != 0) ? t30 : ((t25 != 0) ? r7 : t25));
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    if (!((r6 == 0) || (r6 == r7))) {
        t32 = (u32)sub_2960FC(*G<u32>(r4 + 0x64));
        t35 = vcallx(t32, 5, *G<u32>(*G<u32>(t32) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t39 = xr.s3;
        t38 = xr.s2;
        t37 = xr.s1;
        t36 = xr.s0;
        if (t35 != 0) { t40 = (u32)sub_29D674(((t35 != 0) ? r6 : t35), 0, 0, 0, t36, t37, 0, 0, t38, t39); }
        r0 = ((t35 != 0) ? t40 : ((t35 != 0) ? r6 : t35));
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t41 = *G<u32>(r8 + 0x20);
    t42 = *G<u32>(r8 + 0x24);
    *G<u32>(fr + 0xc) = 0x362870;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t41;
    *G<u32>(fr + 8) = t42;
    r2 = t41;
    r3 = t42;
    r0 = r4;
    r1 = fr + 0;
L_362818:
    t43 = (u32)sub_2A32EC(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return t43;
L_362824:
    t45 = *G<u32>(r8 + 8);
    t46 = *G<u32>(r8 + 0xc);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t45;
    *G<u32>(fr + 8) = t46;
    *G<u32>(fr + 0xc) = 0x362870;
    r8 = r8 + 8;
    r6 = fr + 4;
    r0 = r4;
    r2 = t46;
    r3 = 0x362870;
    r1 = fr + 0;
    goto L_362818;
L_362848:
    t47 = *G<u32>(r8 + 0x30);
    t48 = *G<u32>(r8 + 0x34);
    *G<u32>(fr + 0xc) = 0x362870;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = t47;
    *G<u32>(fr + 8) = t48;
    r2 = t47;
    r3 = t48;
    r0 = r4;
    r1 = fr + 0;
    goto L_362818;
}

// 0x362874: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A332C, sub_2A3428
GFUNC(0x362874, u32, sub_362874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0x10);
    *G<u32>(t1) = 0x4cf34c;
    t2 = (u32)sub_2A332C(t1 + 0x70, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t2 - 4) = 0;
    *G<u32>(t2 - 0x18) = 0x1000;
    *G<u32>(t2 - 0x14) = 0;
    *G<u32>(t2 - 0x10) = r1;
    *G<u32>(t2 - 0xc) = r2;
    *G<u32>(t2 - 8) = r3;
    t3 = *G<u32>(0x4b8964);
    t4 = *G<u32>(0x4b8968);
    *G<u32>(fr + 0xc) = 0x3628f0;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    t5 = (u32)sub_2A32EC(t2 - 0x70, fr + 0, t3, t4, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2 - 0x70;
}

// 0x3628f8: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A527C, sub_305CCC
GFUNC(0x3628f8, u32, sub_3628F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cf34c;
    t1 = (u32)sub_2A527C(r0 + 0x70, 0x4cf34c, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A32DC(t1 - 0x70);
    return sub_305CCC(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36291c: machine-generated draft
// not decompiled yet: sub_29A358, sub_2A4550, sub_2FF77C, sub_337228
GFUNC(0x36291c, u32, sub_36291C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r0 + 0x198);
    t2 = *G<u32>(t1);
    r8 = r0;
    r5 = r1;
    r6 = t2;
    r0 = t1;
L_362934:
    t3 = *G<u32>(r8 + 0x198);
    r0 = t3;
    if (r6 != t3) {
        t4 = (u32)sub_29A358(fr + 0, r6 + 0xc, r2, r3, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_337228(fr + 0, *G<u32>(r6 + 0x74), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = *G<u32>(r5 + 4);
        t8 = *G<u32>(r5 + 0x10);
        if (t7 != 0) { t9 = *G<u32>(t7); }
        if (t7 != 0) { *G<u32>(r5 + 4) = t9; }
        r1 = t9;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t7;
        r7 = t8;
        if (t7 == 0) {
            t10 = *G<u32>(r5 + 8);
            t11 = *G<u32>(r5 + 0xc);
            r0 = t10;
            r1 = t11;
            if (t10 == t11) {
                t12 = *G<u32>(r5);
                r0 = t12;
                r4 = ((t12 == 0) ? 0x20 : r4);
                if (t12 != 0) {
                    t13 = *G<u32>(r0 + 4);
                    t14 = (((t13 + 0x20) > ((t13 + (t13 >> 1)) + (t13 >> 3))) ? (t13 + 0x20) : ((t13 + (t13 >> 1)) + (t13 >> 3)));
                    r0 = t13 + 0x20;
                    r1 = t13 + (t13 >> 1);
                    r4 = t14;
                }
                t15 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t16 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t15 + 8) = t16;
                *G<u32>(t15) = *G<u32>(r5);
                *G<u32>(t15 + 4) = r4;
                *G<u32>(r5) = t15;
                t18 = *G<u32>(t15 + 8);
                *G<u32>(r5 + 8) = t18;
                *G<u32>(r5 + 0xc) = t18 + (((r4 << 3) - r4) << 4);
                r0 = t18;
                r1 = (r4 << 3) - r4;
                r2 = t18 + (((r4 << 3) - r4) << 4);
                r3 = 0;
                r14 = 0;
                r9 = t15;
            }
            t19 = *G<u32>(r5 + 8);
            *G<u32>(r5 + 8) = t19 + 0x70;
            r4 = t19;
            r1 = t19 + 0x70;
        }
        if ((r4 + 8) != 0) { t20 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? (fr + 0) : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4) = r7;
        *G<u32>(r4 + 4) = *G<u32>(r7 + 4);
        *G<u32>(*G<u32>(r7 + 4)) = r4;
        *G<u32>(r7 + 4) = r4;
        *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) + 1;
        t24 = *G<u32>(r6);
        t25 = (u32)sub_2A4550(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t24;
        goto L_362934;
    }
    return r0;
}

// 0x362a3c: machine-generated draft
// not decompiled yet: sub_294A18, sub_297544, sub_2999C0, sub_2A355C, sub_2A3E1C, sub_2A7838, sub_2C56A0, sub_2CD2FC, sub_2FF778, sub_2FF77C, sub_305CD0, sub_34DE50, sub_35D8FC, sub_36291C
GFUNC(0x362a3c, u32, sub_362A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t49{}, t50{}, t51{}, t52{}, t53{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t7{};
    float t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x19c);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) goto L_362ca0;
    t3 = *G<u32>(*G<u32>(r4 + 0x180) + 4);
    t6 = *G<u32>(*G<u32>(*G<u32>(t3 + 0x20) + 0x20) + 0x14);
    t7 = *G<u32>(r4 + 0xac);
    r0 = t7;
    r5 = t3;
    r6 = t6;
    if (t7 != 0) {
        t10 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t72 = xr.s3;
        t71 = xr.s2;
        t70 = xr.s1;
        t69 = xr.s0;
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t69;
        f1 = t70;
        f2 = t71;
        f3 = t72;
    }
    t11 = (u32)sub_2FF778(0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t11 != 0) { t12 = (u32)sub_297544(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0xac) = ((t11 != 0) ? t12 : t11);
    t13 = *G<u32>(r5 + 0x18);
    t15 = (u32)sub_35D8FC(((t11 != 0) ? t12 : t11), t13, *G<u32>(r4 + 0xa8), r4 + 0xb4);
    t16 = *G<u32>(r4 + 0xb0);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t19 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t76 = xr.s3;
        t75 = xr.s2;
        t74 = xr.s1;
        t73 = xr.s0;
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t73;
        f1 = t74;
        f2 = t75;
        f3 = t76;
    }
    t20 = (u32)sub_2FF778(0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t20 != 0) { t21 = (u32)sub_297544(t20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0xb0) = ((t20 != 0) ? t21 : t20);
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    t22 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2FF77C(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t22 + 8) = t23;
    *G<u32>(t22) = *G<u32>(fr + 0x18);
    *G<u32>(t22 + 4) = 1;
    *G<u32>(fr + 0x18) = t22;
    t25 = *G<u32>(t22 + 8);
    *G<u32>(fr + 0x20) = t25;
    t26 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x24) = t25 + 0x70;
    *G<u32>(fr + 0x20) = t25 + 0x70;
    *G<u32>(fr + 0x28) = t26;
    *G<u32>(t26) = t26;
    t27 = *G<u32>(fr + 0x28);
    *G<u32>(t27 + 4) = t27;
    t28 = (u32)sub_36291C(r4, fr + 0x18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x14) = r4;
    t29 = (u32)sub_2C56A0(r4 + 0x128, 0x362d1c, fr + 0x14, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = *G<u32>(r4 + 0xb0);
    t31 = *G<u32>(r4 + 0xac);
    t32 = *G<u32>(r4 + 0x288);
    t33 = *G<u32>(r4 + 0x28c);
    t34 = *G<u32>(t30 + 8);
    t35 = *G<u32>(t31 + 8);
    *G<u32>(fr + 0x30) = t32;
    *G<u32>(fr + 0x34) = t33;
    t36 = (u32)sub_2A355C(fr + 0x30, 0, t32, t33, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 4) = r4 + 0x184;
    *G<u32>(fr + 8) = t36;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = fr + 0x18;
    *G<u32>(fr + 0x10) = 0;
    t37 = (u32)sub_34DE50(r6, r4 + 0x128, t35, t34, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r7 = t35;
    r5 = 4;
    if (t37 == 0) goto L_362cd8;
    *G<u8>(r4 + 0x33) = r5;
    t38 = (u32)sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_362bd4:
    t39 = *G<u32>(fr + 0x28);
    r0 = t39;
    if (t39 != 0) {
        t40 = *G<u32>(r0);
        r4 = t40;
        r5 = r0;
        if (t40 != r0) {
        L_362bf0:
            t41 = *G<u32>(fr + 0x28);
            r6 = t41;
            if (r4 != t41) {
                t42 = *G<u32>(r4 + 4);
                t43 = *G<u32>(r4);
                *G<u32>(t42) = t43;
                t44 = *G<u32>(r4);
                t45 = *G<u32>(r4 + 4);
                *G<u32>(t44 + 4) = t45;
                *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x2c) - 1;
                t49 = vcallx(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t45, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t80 = xr.s3;
                t79 = xr.s2;
                t78 = xr.s1;
                t77 = xr.s0;
                t50 = *G<u32>(fr + 0x1c);
                *G<u32>(r4) = t50;
                *G<u32>(fr + 0x1c) = r4;
                r2 = 0;
                r6 = t43;
                r0 = t50;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t77;
                f1 = t78;
                f2 = t79;
                f3 = t80;
            }
            r4 = r6;
            if (r6 != r5) goto L_362bf0;
        }
        t51 = *G<u32>(fr + 0x28);
        t52 = *G<u32>(fr + 0x1c);
        *G<u32>(t51) = t52;
        *G<u32>(fr + 0x1c) = t51;
        t53 = *G<u32>(fr + 0x18);
        r0 = t53;
        r1 = t52;
        if (t53 != 0) {
        L_362c60:
            *G<u32>(fr + 0x18) = *G<u32>(r0);
            t56 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t58 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t59 = xr.r1;
            t60 = *G<u32>(fr + 0x18);
            r4 = r0;
            r1 = t59;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t60;
            if (t60 != 0) goto L_362c60;
        }
        *G<u32>(fr + 0x1c) = r8;
        *G<u32>(fr + 0x20) = r8;
        *G<u32>(fr + 0x24) = r8;
    }
    return r0;
L_362ca0:
    *G<u32>(fr + 0xc) = 0x80050003;
    t61 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t62 = (u32)sub_2CD2FC(r4 + 0x208, t61);
    *G<u8>(r4 + 0x33) = 5;
    t64 = (u32)sub_2A3E1C(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t64;
L_362cd8:
    *G<u32>(fr + 0) = 0x8001000d;
    t65 = (u32)sub_2A7838(fr + 4, fr + 0);
    t66 = (u32)sub_2CD2FC(r4 + 0x208, t65);
    *G<u8>(r4 + 0x33) = r5;
    t68 = (u32)sub_294A18(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t68;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_362bd4;
}

// 0x362d1c: machine-generated draft
// not decompiled yet: sub_2A4C64, sub_2A4CC0, sub_2A7838, sub_2CD2FC, sub_303398, sub_3033BC, sub_344A04, sub_36B1BC
GFUNC(0x362d1c, u32, sub_362D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_362d90{}, cnd_362e0c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r1);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
    t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0) + 0x58;
    t6 = *G<u8>((((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0) + 0x84);
    r2 = r0 & 0xffffff00;
    r1 = t6;
    r4 = t1;
    r7 = r0;
    r6 = (r0 & 0xffffff00) | 1;
    r5 = t5;
    r8 = 0x5410cc;
    r0 = t5;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_362da4;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_362da4;
        t9 = *G<u32>(r8);
        cnd_362d90 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_362d90) goto L_362da4;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_362da4:
    t12 = *G<u8>(r7 + 0xc);
    r0 = t12;
    if (t12 == 2) goto L_362e24;
    *G<u32>(fr + 0xc) = 0x80050001;
    t13 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t14 = (u32)sub_2CD2FC(r4 + 0x208, t13);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_362dd0:
    t16 = (u32)sub_36B1BC(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = (u32)(s32)(s8)r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r6 == 0) goto L_362e64;
    t17 = *G<u8>(r5 + 0x2c);
    r1 = t17;
    r0 = r5;
    if (t17 != 2) {
        t18 = *G<u8>(r0 + 0x2c);
        r1 = t18;
        if (t18 != 1) goto L_362e64;
        t19 = *G<u32>(r0 + 0x28);
        r1 = t19;
        if (t19 == 0) goto L_362e64;
        t20 = *G<u32>(r8);
        cnd_362e0c = (r1 & ~t20) != 0;
        r2 = t20;
        r1 = r1 & ~t20;
        if (cnd_362e0c) goto L_362e64;
    }
    return sub_303398(r0);
L_362e24:
    t21 = *G<u32>(r4 + 0x180);
    t23 = (u32)sub_344A04(t21, *G<u32>(r4 + 0x184), 0, 0, f0, f1);
    t24 = *G<u32>(r4 + 0x184);
    t26 = (u32)sub_2A4C64(t24, *G<u32>(r4 + 0x290), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = *G<u32>(r4 + 0x180);
    t29 = (u32)sub_2A4C64(t27, *G<u32>(r4 + 0x290), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = *G<u32>(*G<u32>(r4 + 0x184) + 0x78);
    t33 = (u32)sub_2A4CC0(*G<u32>(r4 + 0x180), t31, 0, 0, 0.0f);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_362dd0;
L_362e64:
    return r0;
}

// 0x362e78: machine-generated draft
// not decompiled yet: sub_2999C0, sub_2A3E1C, sub_2A7838, sub_2C56A0, sub_2CD2FC, sub_342EE0, sub_35E400
GFUNC(0x362e78, u32, sub_362E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x180) + 4);
    t4 = *G<u32>(*G<u32>(t2 + 0x20) + 8);
    t5 = *G<u32>(r0 + 0x290);
    r4 = r0;
    r2 = 0x4000;
    r3 = 0;
    r5 = t2;
    r6 = t4;
    r7 = 0x8001000d;
    r8 = 5;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0xa8);
        r0 = t6;
        if (t6 == 0) {
            t7 = *G<u8>(r4 + 0x44);
            r0 = t7;
            if (t7 == 0) {
                *G<u32>(fr + 4) = r4;
                t8 = (u32)sub_2C56A0(r4 + 0x38, 0x160380, fr + 4, 1, f0, f1, 0, 0, f2, f3);
                t9 = *G<u32>(r5 + 0x18);
                *G<u32>(fr + 0) = r4 + 0xa8;
                t10 = *G<u32>(r4 + 0x290);
                t12 = (u32)sub_342EE0(*G<u32>(t9 + 0x38), r4 + 0x38, r6, t10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = t12;
                r14 = 0;
                if (t12 == 0) goto L_362fa4;
            }
        }
    }
    t13 = *G<u32>(r4 + 0x19c);
    if (t13 == 0) { t14 = *G<u8>(r4 + 0xc4); }
    r0 = ((t13 == 0) ? t14 : t13);
    if (!((t13 != 0) || (((t13 == 0) ? t14 : t13) != 0))) {
        *G<u32>(fr + 4) = r4;
        t15 = (u32)sub_2C56A0(r4 + 0xb8, 0x160380, fr + 4, 1, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r4 + 0x188;
        t16 = *G<u32>(r4 + 0x294);
        t17 = *G<u32>(r4 + 0x290);
        t19 = (u32)sub_35E400(*G<u32>(r5 + 0x1c), r4 + 0xb8, t16, t17, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t19;
        r14 = 0;
        if (t19 == 0) goto L_362fa4;
    }
    t20 = *G<u8>(r4 + 0x44);
    if (t20 != 1) { t21 = *G<u8>(r4 + 0xc4); }
    r0 = ((t20 != 1) ? t21 : t20);
    if ((t20 == 1) || (((t20 != 1) ? t21 : t20) == 1)) goto L_362fd4;
    *G<u32>(fr + 0xc) = r7;
    t22 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t23 = (u32)sub_2CD2FC(r4 + 0x208, t22);
    *G<u8>(r4 + 0x33) = r8;
    t25 = (u32)sub_2A3E1C(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t25;
L_362fa4:
    *G<u32>(fr + 0) = r7;
    t26 = (u32)sub_2A7838(fr + 8, fr + 0);
    t27 = (u32)sub_2CD2FC(r4 + 0x208, t26);
    *G<u8>(r4 + 0x33) = r8;
    t29 = (u32)sub_2A3E1C(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t29;
L_362fd4:
    *G<u8>(r4 + 0x33) = 2;
    return sub_2999C0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x362ff4: machine-generated draft
// not decompiled yet: sub_410FE0
GFUNC(0x362ff4, u32, sub_362FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x33);
    r1 = t1;
    if (t1 != 2) {
        if (r1 == 4) {
            t2 = *G<u32>(r0 + 0xa8);
            r0 = t2;
            if (t2 != 0) {
                return sub_410FE0(r0, 0, r2, r3);
            }
        }
    }
    return r0;
}

// 0x36301c: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A5EF4, sub_2A7838, sub_2CD2FC, sub_35DD2C, sub_362A3C, sub_362E78, sub_3631C8, sub_372250
GFUNC(0x36301c, u32, sub_36301C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{};
    bool cnd_36318c{};
    const Frame fr(56);   // 56 bytes of locals
    t3 = vcallx(r0, 10, *G<u32>(*G<u32>(r0) + 0x28), 0x4000, 0, f0, f1);
    t39 = xr.s3;
    t38 = xr.s2;
    t37 = xr.s1;
    t36 = xr.s0;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    f0 = t36;
    f1 = t37;
    f2 = t38;
    f3 = t39;
    r9 = 0x8005000a;
    r7 = 2;
    r10 = 3;
    r6 = 1;
    r8 = 5;
    r0 = t3;
L_363054:
    t4 = *G<u8>(r4 + 0x33);
    r0 = t4;
    switch (t4) {
        case 0: goto L_363078;
        case 1: goto L_3630b8;
        case 2: goto L_36308c;
        case 3: goto L_3630cc;
        case 4: goto L_3630e0;
    }
    goto L_363168;
L_363078:
    t5 = (u32)sub_3631C8(r4, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x33) = r7;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_363168;
L_36308c:
    t6 = *G<u32>(r4 + 0x290);
    if (t6 != 0) { t7 = *G<u32>(r4 + 0x19c); }
    r0 = ((t6 != 0) ? t7 : t6);
    if (!((t6 == 0) || (((t6 != 0) ? t7 : t6) == 0))) {
        t8 = *G<u32>(r4 + 0xa8);
        if (t8 != 0) { *G<u8>(r4 + 0x33) = r10; }
        r0 = t8;
        if (t8 != 0) goto L_363168;
    }
    *G<u8>(r4 + 0x33) = r6;
    goto L_363168;
L_3630b8:
    t9 = (u32)sub_362E78(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_363168;
L_3630cc:
    t10 = (u32)sub_362A3C(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_363168;
L_3630e0:
    *G<u8>(fr + 8) = r6;
    t11 = (u32)sub_2A5EF4(r4 + 0x208, fr + 8);
    r5 = r4;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_372250(*G<u32>(r5 + 0xb0));
        t14 = *G<u32>(r5 + 0xb0);
        t16 = (u32)sub_35DD2C(t14, *G<u32>(r5 + 0xb4), r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t16 == 0) {
            *G<u32>(fr + 4) = r9;
            t17 = (u32)sub_2A7838(fr + 0xc, fr + 4);
            t18 = (u32)sub_2CD2FC(r5 + 0x208, t17);
            t19 = xr.r1;
            r1 = t19;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t20 = *G<u32>(r5 + 0x180);
        r0 = t20;
        if (t20 != 0) {
            t21 = *G<u32>(r0);
            t22 = *G<u32>(r5 + 0xa8);
            t24 = vcall(r0, 25, t22 + 0x30, *G<u32>(t21 + 0x64), r3);
            t43 = xr.s3;
            t42 = xr.s2;
            t41 = xr.s1;
            t40 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t24;
            r3 = 0;
            r14 = 0;
            f0 = t40;
            f1 = t41;
            f2 = t42;
            f3 = t43;
        }
    }
    *G<u8>(r5 + 0x33) = r8;
    t25 = (u32)sub_2A3E1C(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_363168:
    t28 = vcall(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), 0x4000, 0);
    t47 = xr.s3;
    t46 = xr.s2;
    t45 = xr.s1;
    t44 = xr.s0;
    t29 = *G<u8>(r4 + 0x1d);
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    f0 = t44;
    f1 = t45;
    f2 = t46;
    f3 = t47;
    if (t29 == 4) goto L_363054;
    cnd_36318c = (r0 & 0xff) != 5;
    r0 = r0 & 0xff;
    if (!(cnd_36318c)) {
        t30 = *G<u32>(r4 + 0x280);
        r12 = t30;
        if (t30 != 0) {
            *G<u32>(fr + 0) = r4 + 0x284;
            t31 = *G<u32>(r4 + 0x180);
            t32 = *G<u32>(r4 + 0x208);
            t33 = *G<u32>(r4 + 0x20c);
            t35 = fcallx(r12, t31, t32, t33, *G<u32>(r4 + 0x210), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t35;
            r4 = r4 + 0x208;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x3631c8: machine-generated draft
// not decompiled yet: sub_269058, sub_29A29C, sub_29A358, sub_2A2128, sub_2A215C, sub_2A3E1C, sub_2A4550, sub_2A4700, sub_2A4730, sub_2A4764, sub_2A4DE8, sub_2A4E04, sub_2A74F4, sub_2A7520, sub_2A7838, sub_2CD2FC, sub_2FF77C, sub_40F60C
GFUNC(0x3631c8, u32, sub_3631C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = (u32)sub_269058(r0 + 0x214, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x294) = t1;
    t2 = (u32)sub_40F60C(r0 + 0x214, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x290) = t2;
    t3 = (u32)sub_2A215C(fr + 0xf0, r0 + 0x214, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2A2128(fr + 0xf0, 0, 0, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_2A7520(r4 + 0x214, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = (u32)sub_2A4E04(r4 + 0x214, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t6 != 0) ? 1 : r5);
            if (t6 != 0) goto L_363230;
        }
    }
    r5 = 0;
L_363230:
    t7 = (u32)sub_2A74F4(fr + 0xf0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t8 = (u32)sub_2A4764(fr + 0x78, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = (u32)sub_2A4DE8(r4 + 0x214, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_2A4730(fr + 0x78, t9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2A4E04(r4 + 0x214, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_2A4700(fr + 0x78, t11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 8) = 0x4ceae0;
        t13 = (u32)sub_2A4764(fr + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t13 - 4) = 0x4ce2e4;
        t14 = (u32)sub_29A29C(fr + 0xc, fr + 0x78, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = *G<u32>(r4 + 0x294);
        *G<u32>(fr + 0x74) = t15;
        t16 = *G<u32>(r4 + 0x18c);
        t17 = *G<u32>(r4 + 0x198);
        if (t16 != 0) { t18 = *G<u32>(t16); }
        if (t16 != 0) { *G<u32>(r4 + 0x18c) = ((t16 != 0) ? t18 : t15); }
        r0 = ((t16 != 0) ? t18 : t15);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x4ceae0;
        r10 = 0x4ce2e4;
        r9 = fr + 8;
        r5 = t16;
        r7 = t17;
        if (t16 == 0) {
            t19 = *G<u32>(r4 + 0x190);
            t20 = *G<u32>(r4 + 0x194);
            r0 = t19;
            r1 = t20;
            if (t19 == t20) {
                t21 = *G<u32>(r4 + 0x188);
                r0 = t21;
                r5 = ((t21 == 0) ? 0x20 : r5);
                if (t21 != 0) {
                    t22 = *G<u32>(r0 + 4);
                    t23 = (((t22 + 0x20) > ((t22 + (t22 >> 1)) + (t22 >> 3))) ? (t22 + 0x20) : ((t22 + (t22 >> 1)) + (t22 >> 3)));
                    r0 = t22 + 0x20;
                    r1 = t22 + (t22 >> 1);
                    r5 = t23;
                }
                t24 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t25 = (u32)sub_2FF77C(((r5 << 4) - r5) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t24 + 8) = t25;
                *G<u32>(t24) = *G<u32>(r4 + 0x188);
                *G<u32>(t24 + 4) = r5;
                *G<u32>(r4 + 0x188) = t24;
                t27 = *G<u32>(t24 + 8);
                *G<u32>(r4 + 0x190) = t27;
                *G<u32>(r4 + 0x194) = t27 + (((r5 << 4) - r5) << 3);
                r0 = t27;
                r1 = t27 + (((r5 << 4) - r5) << 3);
                r2 = r4 + 0x190;
                r3 = 0;
                r14 = 0;
                r6 = t24;
            }
            *G<u32>(r4 + 0x190) = r0 + 0x78;
            r5 = r0;
            r0 = r0 + 0x78;
        }
        r0 = r5 + 8;
        if ((r5 + 8) != 0) {
            *G<u32>(r0) = r8;
            t28 = (u32)sub_29A358(r0 + 4, r9 + 4, r2, r3, f0, f1, 0, 0, f2, f3);
            t29 = *G<u32>(fr + 0x74);
            *G<u32>(t28 + 0x68) = t29;
            *G<u32>(t28 - 4) = r10;
            r1 = t29;
            r0 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r5) = r7;
        *G<u32>(r5 + 4) = *G<u32>(r7 + 4);
        *G<u32>(*G<u32>(r7 + 4)) = r5;
        *G<u32>(r7 + 4) = r5;
        *G<u32>(r4 + 0x19c) = *G<u32>(r4 + 0x19c) + 1;
        *G<u32>(fr + 8) = r8;
        t33 = (u32)sub_2A4550(fr + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t35 = (u32)sub_2A4550(fr + 0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t36 = xr.r1;
        r0 = t35;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t37 = *G<u32>(r4 + 0x290);
    if (t37 == 0) { t38 = *G<u32>(r4 + 0x294); }
    r0 = ((t37 == 0) ? t38 : t37);
    if (!((t37 != 0) || (((t37 == 0) ? t38 : t37) != 0))) {
        *G<u32>(fr + 0xc) = 0x80050003;
        t39 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t40 = (u32)sub_2CD2FC(r4 + 0x208, t39);
        *G<u8>(r4 + 0x33) = 5;
        t42 = (u32)sub_2A3E1C(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}
