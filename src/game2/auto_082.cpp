// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3633f8: machine-generated draft
// not decompiled yet: sub_29A358, sub_2A332C, sub_2A3D9C, sub_2A4764, sub_2A7838, sub_2C55F4, sub_2CD2FC, sub_2CD318, sub_2CD348, sub_2FF77C
EXTRA_RESULTS(0x3633f8, 2)
GFUNC(0x3633f8, u32, sub_3633F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t1{}, t2{};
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
    t3 = *G<u32>(fr + 0x60);
    t4 = *G<u32>(fr + 0x64);
    t5 = (u32)sub_2A3D9C(r0, fr + 0x24);
    *G<u32>(t5) = 0x4cf380;
    t6 = (u32)sub_2CD348(t5 + 0x38, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_2CD348(t6 + 0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2A332C(t8 + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t10 + 0x58) = r1;
    *G<u32>(t10 + 0x60) = 0;
    *G<u32>(t10 + 0x64) = 0;
    *G<u32>(t10 + 0x68) = 0;
    *G<u32>(t10 + 0x6c) = 0;
    *G<u32>(t10 + 0x70) = 0;
    *G<u32>(t10 + 0x74) = 0;
    t11 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2FF77C(0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t11 + 8) = t12;
    *G<u32>(t11) = *G<u32>(t10 + 0x60);
    *G<u32>(t11 + 4) = 1;
    *G<u32>(t10 + 0x60) = t11;
    t14 = *G<u32>(t11 + 8);
    *G<u32>(t10 + 0x68) = t14;
    *G<u32>(t10 + 0x6c) = t14 + 0x78;
    *G<u32>(t10 + 0x70) = t14;
    *G<u32>(t10 + 0x68) = t14 + 0x78;
    *G<u32>(t14) = t14;
    t15 = *G<u32>(t10 + 0x70);
    *G<u32>(t15 + 4) = t15;
    t16 = (u32)sub_2A4764(t10 + 0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2CD318(t16 + 0x68);
    t18 = (u32)sub_29A358(t17 + 0xc, r2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(t18 + 0x68) = t1;
    *G<float>(t18 + 0x6c) = t2;
    *G<u32>(t18 + 0x70) = *G<u32>(t3);
    *G<u32>(t18 + 0x74) = 0;
    *G<u32>(t18 + 0x78) = 0;
    *G<u8>(t18 - 0x1e1) = 0;
    t20 = (u32)sub_2C55F4(fr + 0x10, t4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = *G<u32>(fr + 0x10);
    t22 = *G<u32>(fr + 0x14);
    *G<u32>(t18 + 0x74) = t21;
    *G<u32>(t18 + 0x78) = t22;
    *G<u32>(fr + 0xc) = 0x10001;
    t23 = (u32)sub_2A7838(fr + 0x18, fr + 0xc);
    t24 = (u32)sub_2CD2FC(t18 - 0xc, t23);
    t25 = xr.r1;
    *G<u32>(t18 - 0x16c) = 0;
    *G<u32>(t18 - 0x168) = 0;
    *G<u32>(t18 - 0x164) = 0;
    *G<u32>(t18 + 0x7c) = 0;
    *G<u32>(t18 + 0x80) = 0;
    *G<u32>(t18 - 0x90) = 0;
    *G<u8>(t18 - 0x1e4) = 1;
    return (xr.r1 = t25, t18 - 0x214);
}

// 0x363560: machine-generated draft
// not decompiled yet: sub_305CCC, sub_363570
GFUNC(0x363560, u32, sub_363560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_363570(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x363570: machine-generated draft
// not decompiled yet: sub_2A3D8C, sub_2A4550, sub_2A527C, sub_2CD1D0, sub_303398, sub_3033BC, sub_305CD0, sub_343090
GFUNC(0x363570, u32, sub_363570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t17{}, t18{}, t2{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t7{}, t8{}, t9{};
    float t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{};
    bool cnd_3635d8{}, cnd_36367c{};
    *G<u32>(r0) = 0x4cf380;
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    t6 = *G<u8>(t5 + 0x2c);
    r4 = r0;
    r8 = 0;
    r6 = (r1 & 0xffffff00) | 1;
    r5 = t5;
    r7 = 0x5410cc;
    r0 = t5;
    r1 = t6;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_3635ec;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_3635ec;
        t9 = *G<u32>(r7);
        cnd_3635d8 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_3635d8) goto L_3635ec;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3635ec:
    t12 = *G<u32>(r4 + 0xa8);
    r1 = t12;
    if (t12 != 0) {
        t17 = (u32)sub_343090(*G<u32>(*G<u32>(*G<u32>(*G<u32>(r4 + 0x180) + 4) + 0x18) + 0x38), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xa8) = r8;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r4 + 0xac);
    r0 = t18;
    if (t18 != 0) {
        t21 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t64 = xr.s3;
        t63 = xr.s2;
        t62 = xr.s1;
        t61 = xr.s0;
        *G<u32>(r4 + 0xac) = r8;
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t61;
        f1 = t62;
        f2 = t63;
        f3 = t64;
    }
    t22 = *G<u32>(r4 + 0xb0);
    r0 = t22;
    if (t22 != 0) {
        t25 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t68 = xr.s3;
        t67 = xr.s2;
        t66 = xr.s1;
        t65 = xr.s0;
        *G<u32>(r4 + 0xb0) = r8;
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t65;
        f1 = t66;
        f2 = t67;
        f3 = t68;
    }
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t26 = *G<u8>(r5 + 0x2c);
        r1 = t26;
        r0 = r5;
        if (t26 != 2) {
            t27 = *G<u8>(r0 + 0x2c);
            r1 = t27;
            if (t27 != 1) goto L_363690;
            t28 = *G<u32>(r0 + 0x28);
            r1 = t28;
            if (t28 == 0) goto L_363690;
            t29 = *G<u32>(r7);
            cnd_36367c = (r1 & ~t29) != 0;
            r2 = t29;
            r1 = r1 & ~t29;
            if (cnd_36367c) goto L_363690;
        }
        t30 = (u32)sub_303398(r0);
        t31 = xr.r1;
        r0 = t30;
        r1 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_363690:
    t32 = (u32)sub_2A4550(r4 + 0x214, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t34 = (u32)sub_2A4550(t32 - 0x74, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = xr.r1;
    t36 = *G<u32>(t34 - 8);
    if (t36 != 0) { t37 = *G<u32>(t36); }
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t36;
    r4 = t34 - 0x18;
    r6 = ((t36 != 0) ? t37 : r6);
    if (t36 != 0) {
    L_3636b8:
        if (r6 != r5) {
            t38 = *G<u32>(r4 + 0x10);
            r7 = t38;
            if (r6 != t38) {
                t39 = *G<u32>(r6 + 4);
                t40 = *G<u32>(r6);
                *G<u32>(t39) = t40;
                t41 = *G<u32>(r6);
                t42 = *G<u32>(r6 + 4);
                *G<u32>(t41 + 4) = t42;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t46 = vcall(r6 + 8, 0, *G<u32>(*G<u32>(r6 + 8)), t42, r3);
                t72 = xr.s3;
                t71 = xr.s2;
                t70 = xr.s1;
                t69 = xr.s0;
                t47 = *G<u32>(r4 + 4);
                *G<u32>(r6) = t47;
                *G<u32>(r4 + 4) = r6;
                r2 = 0;
                r7 = t40;
                r0 = t47;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t69;
                f1 = t70;
                f2 = t71;
                f3 = t72;
            }
            r6 = r7;
            goto L_3636b8;
        }
        t48 = *G<u32>(r4 + 0x10);
        t49 = *G<u32>(r4 + 4);
        *G<u32>(t48) = t49;
        *G<u32>(r4 + 4) = t48;
        t50 = *G<u32>(r4);
        r0 = t50;
        r1 = t49;
        if (t50 != 0) {
        L_36372c:
            *G<u32>(r4) = *G<u32>(r0);
            t53 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t55 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t56 = xr.r1;
            t57 = *G<u32>(r4);
            r5 = r0;
            r1 = t56;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t57;
            if (t57 != 0) goto L_36372c;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4 + 8) = r8;
        *G<u32>(r4 + 0xc) = r8;
    }
    t58 = (u32)sub_2A527C(r4 - 0x60, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t59 = (u32)sub_2CD1D0(t58 - 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t60 = (u32)sub_2CD1D0(t59 - 0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_2A3D8C(t60 - 0x38);
}

// 0x36379c: machine-generated draft
// not decompiled yet: sub_298CE8, sub_298D30, sub_2A32EC, sub_2FF778, sub_2FF77C, sub_303398, sub_3033BC, sub_3216CC, sub_36AE88
GFUNC(0x36379c, u32, sub_36379C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12, u32 a13)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t7{};
    float t10{}, t11{}, t12{}, t6{}, t8{}, t9{};
    bool cnd_36381c{}, cnd_36391c{};
    const Frame fr(152, 40);   // 112 bytes of locals, 10 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 120) = a6;
    *G<u32>(fr + 124) = a7;
    *G<u32>(fr + 128) = a8;
    *G<u32>(fr + 132) = a9;
    *G<u32>(fr + 136) = a10;
    *G<u32>(fr + 140) = a11;
    *G<u32>(fr + 144) = a12;
    *G<u32>(fr + 148) = a13;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t1 = *G<u32>(0x5d4c54);
    t2 = *G<u32>(fr + 0x70);
    t3 = *G<u32>(fr + 0x78);
    if (t1 != 0) { t4 = *G<u32>(t1 + 0xc); }
    t5 = *G<u32>(fr + 0x90);
    t6 = *G<float>(fr + 0x74);
    if ((t1 != 0) && (((t1 != 0) ? t4 : t1) != 0)) { t7 = *G<u32>(((t1 != 0) ? t4 : t1) + 8); }
    t8 = *G<float>(fr + 0x7c);
    t9 = *G<float>(fr + 0x80);
    t10 = *G<float>(fr + 0x84);
    t11 = *G<float>(fr + 0x88);
    t12 = *G<float>(fr + 0x8c);
    t13 = (((t1 != 0) && (((t1 != 0) ? t4 : t1) != 0)) ? t7 : 0) + 0x58;
    t14 = *G<u8>(t13 + 0x2c);
    r0 = t13;
    r4 = r1;
    r10 = 1;
    r2 = ((t1 != 0) ? t4 : t1);
    r6 = t2;
    r9 = t3;
    r7 = t5;
    f16 = t6;
    f17 = t8;
    f18 = t9;
    f19 = t10;
    f20 = t11;
    f21 = t12;
    r8 = (r1 & 0xffffff00) | 1;
    r5 = t13;
    r11 = 0x5410cc;
    r1 = t14;
    if (t14 != 2) {
        t15 = *G<u8>(r0 + 0x2c);
        r1 = t15;
        if (t15 != 1) goto L_363830;
        t16 = *G<u32>(r0 + 0x28);
        r1 = t16;
        if (t16 == 0) goto L_363830;
        t17 = *G<u32>(r11);
        cnd_36381c = (r1 & ~t17) != 0;
        r12 = t17;
        r1 = r1 & ~t17;
        if (cnd_36381c) goto L_363830;
    }
    t18 = (u32)sub_3033BC(r0, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_363830:
    t20 = *G<u32>(fr + 0x44);
    *G<u32>(r4 + 0x60) = t20;
    t21 = *G<u32>(fr + 0x48);
    *G<u32>(r4 + 0x64) = t21;
    t22 = (u32)sub_2FF778(4, 0, t20, t21, f0, f1, 0, 0, f2, f3);
    if (t22 != 0) { t23 = (u32)sub_298D30(t22); }
    *G<u32>(r4 + 0x68) = ((t22 != 0) ? t23 : t22);
    *G<float>(r4 + 0x80) = f20;
    t24 = (u32)sub_36AE88(r4 + 0xf8, r6);
    *G<float>(r4 + 0x74) = f16;
    *G<u8>(r4 + 0x6c) = r9;
    *G<float>(r4 + 0x70) = f17;
    *G<float>(r4 + 0x84) = f21;
    *G<float>(r4 + 0x78) = f18;
    *G<float>(r4 + 0x7c) = f19;
    r2 = 0;
    r0 = t24;
    r3 = 0;
    r1 = r4 + 0x78;
    r14 = 0;
    if (r7 != 0) {
        t25 = *G<u32>(fr + 0x94);
        if (t25 == 0) { *G<u32>(r4 + 0x13c) = r7; }
        r0 = t25;
        if (t25 != 0) {
            t27 = (u32)sub_2FF77C(*G<u32>(r6 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x138) = t27;
            t29 = (u32)sub_3216CC(t27, r7, *G<u32>(r6 + 8), 0);
            t30 = xr.r1;
            r0 = t29;
            r1 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t31 = *G<u32>(0x4a4528);
    t32 = *G<u32>(0x4a452c);
    *G<u32>(fr + 0x10) = 0x4ce5bc;
    *G<u32>(fr + 0x14) = t31;
    *G<u32>(fr + 0x18) = t32;
    *G<u32>(fr + 0x1c) = 0x36395c;
    t33 = (u32)sub_2A32EC(r4, fr + 0x10, t32, 0x36395c, f0, f1, 0, 0, f2, f3);
    *G<u8>(fr + 0xc) = r10;
    t35 = (u32)sub_298CE8(fr + 0, fr + 0xc, 0, 0);
    r2 = 0;
    r6 = fr + 0x14;
    r3 = 0;
    r0 = (u32)(s32)(s8)r8;
    r1 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r8 != 0) {
        t36 = *G<u8>(r5 + 0x2c);
        r1 = t36;
        r0 = r5;
        if (t36 != 2) {
            t37 = *G<u8>(r0 + 0x2c);
            r1 = t37;
            if (t37 != 1) goto L_363930;
            t38 = *G<u32>(r0 + 0x28);
            r1 = t38;
            if (t38 == 0) goto L_363930;
            t39 = *G<u32>(r11);
            cnd_36391c = (r1 & ~t39) != 0;
            r2 = t39;
            r1 = r1 & ~t39;
            if (cnd_36391c) goto L_363930;
        }
        t40 = (u32)sub_303398(r0);
        t41 = xr.r1;
        r0 = t40;
        r1 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_363930:
    t42 = *G<u32>(fr + 0x3c);
    t43 = *G<u32>(fr + 0);
    t44 = *G<u32>(fr + 4);
    t45 = *G<u32>(fr + 8);
    *G<u32>(t42) = t43;
    *G<u32>(t42 + 4) = t44;
    *G<u32>(t42 + 8) = t45;
    return t42;
}

// 0x363960: machine-generated draft
// not decompiled yet: sub_295890, sub_298960, sub_298A9C, sub_298B58, sub_2999C0, sub_2A5628, sub_2A70BC, sub_2A74F4, sub_2A7838, sub_2C55F4, sub_2C5810, sub_2FF778, sub_301278, sub_3227A0, sub_33780C, sub_364C94, sub_3698CC
GFUNC(0x363960, u32, sub_363960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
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
        if (t6 == 2) goto L_363a08;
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
        t13 = (u32)sub_295890(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t14 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t15 = (u32)sub_295890(r4, t14, 0, 0, f0, f1, 0, 0, f2, f3);
    return t15;
L_363a08:
    t16 = (u32)sub_2C5810(r4 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_2FF778(0x4c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t17;
    r14 = 0;
    if (t17 != 0) {
        t18 = *G<u32>(r4 + 0x138);
        t19 = *G<u32>(r4 + 0x80);
        t20 = *G<u32>(r4 + 0x70);
        t21 = *G<u32>(r4 + 0x100);
        if (t18 == 0) { t22 = *G<u32>(r4 + 0x13c); }
        *G<u32>(fr + 8) = t20;
        *G<u32>(fr + 0x14) = t19;
        *G<u32>(fr + 0xc) = ((t18 == 0) ? t22 : t18);
        *G<u32>(fr + 0x10) = t21;
        t23 = *G<u32>(r4 + 0x74);
        *G<u32>(fr + 0) = r4 + 0x12c;
        *G<u32>(fr + 4) = t23;
        t24 = *G<u32>(r4 + 0x60);
        t25 = (u32)sub_3698CC(r12, t24, r4 + 0x114, r4 + 0x120, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t25;
        r1 = t24;
        r3 = r4 + 0x120;
        r2 = r4 + 0x114;
        r14 = 0;
        r5 = r4 + 0x12c;
    }
    *G<u32>(r4 + 0x14c) = r0;
    t26 = (u32)sub_298B58(r4 + 0x10c, 0x363c68, r2, r3);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 != 0) {
        t27 = (u32)sub_298B58(r4 + 0x10c, 0x363c78, r2, r3);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 != 0) {
            t28 = *G<u8>(r4 + 0x6c);
            t29 = (u32)sub_298A9C(fr + 0x28, ((t28 != 0) ? 0x363c78 : ((t28 == 0) ? 0x363c68 : r1)), r4 + 0x10c, r3);
            r0 = t29;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_363adc;
        }
    }
    t30 = (u32)sub_2A70BC(fr + 0x28, r4 + 0x10c, r2, r3);
    r1 = 0;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_363adc:
    t31 = *G<u32>(r4 + 0x100);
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
    t40 = *G<u32>(r4 + 0x14c);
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
            t56 = *G<u32>(0x4a4538);
            t57 = *G<u32>(0x4a453c);
            *G<u32>(r0 + 0xc) = 0x363c88;
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t56;
            *G<u32>(r0 + 8) = t57;
            r2 = 0x363c88;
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
    t61 = (u32)sub_295890(r4, t60, 0, 0, f0, f1, 0, 0, f2, f3);
    t62 = (u32)sub_2A74F4(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t62;
}

// 0x363c98: machine-generated draft
// not decompiled yet: sub_295890, sub_298960, sub_2999C0, sub_2A5628, sub_2A7838, sub_2C5810, sub_2FF778, sub_33780C
GFUNC(0x363c98, u32, sub_363C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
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
        t10 = vcall(*G<u32>(r4 + 0x64), 5, r4 + 0x88, r4 + 0xf8, r4 + 0x104);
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
        if (t10 == 0) goto L_363d8c;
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
            t19 = *G<u32>(0x4a4530);
            t20 = *G<u32>(0x4a4534);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t19;
            *G<u32>(r0 + 8) = t20;
            *G<u32>(r0 + 0xc) = 0x363dc0;
            r2 = t20;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r3 = 0x363dc0;
            r1 = t19;
        }
        return sub_33780C(r4, r4 + 0x88, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t21 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t22 = (u32)sub_295890(r4, t21, 0, 0, f0, f1, 0, 0, f2, f3);
    return t22;
L_363d8c:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t23 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t24 = (u32)sub_295890(r4, t23, 0, 0, f0, f1, 0, 0, f2, f3);
    return t24;
}

// 0x363dcc: machine-generated draft
// not decompiled yet: sub_295890, sub_298960, sub_2999C0, sub_2A5628, sub_2A7838, sub_2C5810, sub_2CD2FC, sub_2FF778, sub_301278, sub_33780C
GFUNC(0x363dcc, u32, sub_363DCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t35{}, t36{}, t37{}, t38{};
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
            t10 = (u32)sub_2CD2FC(r4 + 0x140, fr + 0xc);
            t11 = xr.r1;
            r0 = t10;
            r3 = fr + 0xc;
            r1 = t11;
            r2 = 0;
            r14 = 0;
        }
        t12 = (u32)sub_2C5810(r4 + 0x88, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0x4cf6dc;
        *G<u16>(fr + 8) = *G<u16>(0x108 + r4);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0xfc);
        t15 = (u32)sub_301278(r4 + 0x140);
        *G<u8>(fr + 0xa) = t15;
        t16 = *G<u32>(r4 + 0x64);
        t19 = vcallx(t16, 6, r4 + 0x88, fr + 0, *G<u32>(*G<u32>(t16) + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t38 = xr.s3;
        t37 = xr.s2;
        t36 = xr.s1;
        t35 = xr.s0;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t35;
        f1 = t36;
        f2 = t37;
        f3 = t38;
        if (t19 == 0) goto L_363f20;
        t20 = *G<u32>(r6 + 0x14);
        t21 = *G<u32>(r4 + 0x60);
        t22 = *G<u32>(r4 + 0xc8);
        if (t20 != 0) { t23 = *G<u32>(t20 + 0xc); }
        t25 = (u32)sub_298960(*G<u32>(((t20 != 0) ? t23 : r5) + 0xc), t21, t22, 0, f0, f1, 0, 0, f2, f3);
        t26 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r5 = ((t20 != 0) ? t23 : r5);
        r3 = 0;
        r14 = 0;
        if (t27 != 0) {
            t28 = *G<u32>(0x4a4540);
            t29 = *G<u32>(0x4a4544);
            *G<u32>(r0 + 4) = t28;
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 8) = t29;
            *G<u32>(r0 + 0xc) = 0x363f58;
            r1 = t29;
            r12 = 0x4ce5bc;
            r5 = r0 + 8;
            r3 = 0x363f58;
            r2 = t28;
        }
        t30 = (u32)sub_33780C(r4, r4 + 0x88, r0, r3, f0, f1, 0, 0, f2, f3);
        return t30;
    }
    *G<u32>(fr + 0x18) = 0x80010004;
    t31 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
    t32 = (u32)sub_295890(r4, t31, 0, 0, f0, f1, 0, 0, f2, f3);
    return t32;
L_363f20:
    *G<u32>(fr + 0x18) = 0x8001000d;
    t33 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
    t34 = (u32)sub_295890(r4, t33, 0, 0, f0, f1, 0, 0, f2, f3);
    return t34;
}

// 0x363f64: machine-generated draft
// not decompiled yet: sub_295890, sub_2A5628, sub_2A7838, sub_301278
GFUNC(0x363f64, u32, sub_363F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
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
        t6 = *G<u8>(r4 + 0x94);
        r0 = t6;
        if (t6 == 2) goto L_363fec;
        t7 = *G<u32>(r4 + 0xbc);
        t8 = *G<u32>(r4 + 0xc0);
        t9 = *G<u32>(r4 + 0xc4);
        *G<u32>(fr + 0x10) = t7;
        *G<u32>(fr + 0x14) = t8;
        *G<u32>(fr + 0x18) = t9;
        t10 = (u32)sub_295890(r4, fr + 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
        return t10;
    }
    *G<u32>(fr + 0x1c) = 0x80010004;
    t11 = (u32)sub_2A7838(fr + 0x10, fr + 0x1c);
    t12 = (u32)sub_295890(r4, t11, 0, 0, f0, f1, 0, 0, f2, f3);
    return t12;
L_363fec:
    t13 = (u32)sub_301278(r4 + 0x140);
    r0 = t13;
    r14 = 0;
    if (t13 != 0) {
        *G<u32>(fr + 0xc) = 0x10001;
        t14 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t15 = (u32)sub_295890(r4, t14, 0, 0, f0, f1, 0, 0, f2, f3);
        return t15;
    }
    t16 = (u32)sub_295890(r4, r4 + 0x140, 0, 0, f0, f1, 0, 0, f2, f3);
    return t16;
}

// 0x364048: machine-generated draft
// not decompiled yet: sub_2A3428, sub_2A51B4, sub_2A7838, sub_2CD348
GFUNC(0x364048, u32, sub_364048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 4);
    *G<u32>(t1) = 0x4cf3b4;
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
    *G<u32>(t2 + 0x70) = 0x4cf678;
    *G<u32>(t2 + 0x74) = 0;
    *G<u32>(t2 + 0x78) = 0;
    *G<u32>(t2 + 0x7c) = 0x4cf6cc;
    t4 = (u32)sub_2A51B4(t2 + 0x84, 0x4cf6cc, 0x4cf678, 0);
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u32>(t4 + 0x10) = 0;
    *G<u32>(t4 + 0x14) = 0;
    *G<u32>(t4 + 0x18) = 0;
    *G<u32>(t4 + 0x1c) = 0;
    *G<u32>(t4 + 0x20) = 0;
    *G<u32>(t4 + 0x24) = 0;
    *G<u32>(t4 + 0x28) = 0;
    *G<u32>(t4 - 8) = 0x4ceedc;
    *G<u32>(t4 + 0x2c) = 0;
    *G<u32>(t4 + 0x30) = 0;
    *G<u32>(fr + 0) = 0x10001;
    t5 = (u32)sub_2A7838(t4 + 0x34, fr + 0);
    *G<u32>(t5 + 0xc) = 0;
    return t5 - 0x140;
}

// 0x36412c: machine-generated draft
// not decompiled yet: sub_305CCC, sub_36413C
GFUNC(0x36412c, u32, sub_36412C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_36413C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36413c: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A74F4, sub_2CD1D0, sub_305CD0
GFUNC(0x36413c, u32, sub_36413C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t19{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t31{}, t32{}, t4{}, t5{}, t8{}, t9{};
    float t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{};
    bool cnd_3641a8{}, cnd_3641dc{};
    t1 = *G<u32>(r0 + 0x14c);
    *G<u32>(r0) = 0x4cf3b4;
    r5 = r0;
    r1 = 0x4cf3b4;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t36 = xr.s3;
        t35 = xr.s2;
        t34 = xr.s1;
        t33 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t33;
        f1 = t34;
        f2 = t35;
        f3 = t36;
    }
    t5 = *G<u32>(r5 + 0x68);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t40 = xr.s3;
        t39 = xr.s2;
        t38 = xr.s1;
        t37 = xr.s0;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t37;
        f1 = t38;
        f2 = t39;
        f3 = t40;
    }
    t9 = *G<u32>(r5 + 0x138);
    if (t9 != 0) { t10 = (u32)sub_305CD0(t9, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r5 + 0x104) = 0x4cf6cc;
    t13 = (u32)sub_305CD0(*G<u32>(r5 + 0x12c), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t14 = xr.r1;
    t15 = *G<u32>(r5 + 0x120);
    t16 = *G<u32>(r5 + 0x124);
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r5 + 0x120;
    r4 = t15;
    r5 = t16;
    if (t15 != t16) {
    L_3641a8:
        t19 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t44 = xr.s3;
        t43 = xr.s2;
        t42 = xr.s1;
        t41 = xr.s0;
        cnd_3641a8 = (r4 + 0x14) != r5;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t41;
        f1 = t42;
        f2 = t43;
        f3 = t44;
        r4 = r4 + 0x14;
        if (cnd_3641a8) goto L_3641a8;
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
    L_3641dc:
        t27 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t48 = xr.s3;
        t47 = xr.s2;
        t46 = xr.s1;
        t45 = xr.s0;
        cnd_3641dc = (r4 + 0x14) != r5;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t45;
        f1 = t46;
        f2 = t47;
        f3 = t48;
        r4 = r4 + 0x14;
        if (cnd_3641dc) goto L_3641dc;
    }
    t29 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t31 = (u32)sub_2A74F4(r6 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2CD1D0(t31 - 0x84, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_2A32DC(t32 - 0x88);
}

// 0x36422c: machine-generated draft
GFUNC(0x36422c, u32, sub_36422C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t6{}, t7{};
    bool cnd_3642b0{};
    t1 = *G<u32>(r0 + 0x58);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x4c); }
    if (t1 == 0) { t3 = *G<u32>(((t1 == 0) ? t2 : t1) + 8); }
    r5 = r0;
    r6 = r1;
    r4 = ((t1 == 0) ? t3 : r4);
    r0 = ((t1 == 0) ? t2 : t1);
    if (t1 != 0) {
        return vcallx(r0, 21, r6, 0, r3, f0, f1, 0, 0, f2, f3);
    }
L_364260:
    t6 = *G<u32>(r5 + 0x4c);
    r0 = t6;
    if (r4 != t6) {
        t7 = *G<u32>(r4 + 0x10);
        t10 = vcall(t7, 2, r6, *G<u32>(*G<u32>(t7) + 8), r3);
        t11 = *G<u32>(r4 + 0xc);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
        L_36428c:
            t12 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t12;
            if (t12 != 0) goto L_36428c;
            goto L_364260;
        }
        t13 = *G<u32>(r4 + 4);
        t14 = *G<u32>(t13 + 0xc);
        r0 = t13;
        r2 = t14;
        if (r4 == t14) {
        L_3642b0:
            t15 = *G<u32>(r0 + 4);
            t16 = *G<u32>(t15 + 0xc);
            cnd_3642b0 = r0 == t16;
            r4 = r0;
            r1 = t16;
            r0 = t15;
            if (cnd_3642b0) goto L_3642b0;
        }
        t17 = *G<u32>(r4 + 0xc);
        r1 = t17;
        r4 = ((t17 != r0) ? r0 : r4);
        goto L_364260;
    }
    return r0;
}

// 0x3642d8: machine-generated draft
// not decompiled yet: sub_297AEC, sub_2A74F4, sub_2A759C, sub_2FF77C, sub_34A154, sub_3721D0
GFUNC(0x3642d8, u32, sub_3642D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_297AEC(r0, 1, r2, r3);
    *G<u32>(t1) = 0x4cf3ec;
    *G<u32>(t1 + 0x3c) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u32>(t1 + 0x50) = 0;
    *G<u8>(t1 + 0x54) = 0;
    *G<u8>(t1 + 0x55) = 0x4cf3ec;
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x44) = 0;
    *G<u32>(t1 + 0x40) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2FF77C(0x280, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(t1 + 0x3c);
    *G<u32>(t2 + 4) = 0x20;
    *G<u32>(t1 + 0x3c) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(t1 + 0x44) = t5;
    *G<u32>(t1 + 0x48) = t5 + 0x280;
    *G<u32>(t1 + 0x44) = t5 + 0x14;
    *G<u32>(t5 + 8) = 0;
    *G<u32>(t5 + 0xc) = 0;
    *G<u8>(t5) = 0;
    *G<u32>(t1 + 0x4c) = t5;
    *G<u32>(t5 + 4) = 0;
    t6 = *G<u32>(t1 + 0x4c);
    *G<u32>(t6 + 8) = t6;
    t7 = *G<u32>(t1 + 0x4c);
    *G<u32>(t7 + 0xc) = t7;
    *G<u32>(t1 + 0x58) = r1;
    t8 = (u32)sub_3721D0(t1, 8);
    t9 = (u32)sub_2A759C(fr + 0x10, 0x4b8b38, 0, 0);
    t10 = (u32)sub_34A154(t1, t9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2A74F4(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t1;
}

// 0x3643c4: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_305CCC, sub_305CD0, sub_4848F8
GFUNC(0x3643c4, u32, sub_3643C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t17{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4cf3ec;
    t1 = *G<u32>(r0 + 0x4c);
    t2 = *G<float>(t1 + 8);
    *G<u32>(fr + 4) = t1;
    *G<float>(fr + 0) = t2;
    t3 = (u32)sub_4848F8(fr + 8, r0 + 0x3c, fr + 0, fr + 4);
    t4 = *G<u32>(r0 + 0x4c);
    r4 = r0 + 0x3c;
    r1 = t4;
    r3 = 0;
    r2 = 0;
    f0 = t2;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r1 + 8);
        t6 = (u32)sub_4848F8(fr + 8, r4, fr + 0, fr + 4);
        t7 = *G<u32>(r4 + 0x10);
        t8 = *G<u32>(r4 + 4);
        *G<u32>(t7 + 0xc) = t8;
        *G<u32>(r4 + 4) = t7;
        t9 = *G<u32>(r4);
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r1 = t8;
        r14 = 0;
        if (t9 != 0) {
        L_364448:
            *G<u32>(r4) = *G<u32>(r0);
            t12 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t14 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t15 = xr.r1;
            t16 = *G<u32>(r4);
            r5 = r0;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t16;
            if (t16 != 0) goto L_364448;
        }
    }
    t17 = (u32)sub_29D6E8(r4 - 0x3c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t17, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36448c: machine-generated draft
GFUNC(0x36448c, u32, sub_36448C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cf44c;
    return r0;
}

// 0x36449c: machine-generated draft
GFUNC(0x36449c, u32, sub_36449C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3644a0: machine-generated draft
// not decompiled yet: sub_2A79F0, sub_2FF77C, sub_305CD0
GFUNC(0x3644a0, u32, sub_3644A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 sv_3644cc_r1{}, t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_36452c{}, cnd_364580{}, cnd_364588{}, cnd_3645dc{}, cnd_364630{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 1, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r1 + 8);
    t3 = *G<u32>(r1 + 0xc);
    r4 = r1 + 8;
    r6 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t2;
    r0 = t3;
    if (t2 != t3) {
        *G<u32>(r4 + 4) = r0 - ((r0 - r1) & 0xfffffffc);
        sv_3644cc_r1 = (r0 - r1) & 0xfffffffc;
        r0 = r0 - ((r0 - r1) & 0xfffffffc);
        r1 = sv_3644cc_r1;
    }
    t4 = (u32)sub_2A79F0(r6, fr + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    goto L_364678;
L_3644f8:
    t5 = (u32)sub_2A79F0(r6, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    t6 = *G<u32>(r4 + 4);
    t7 = *G<u32>(r4 + 8);
    r2 = 0;
    r1 = t7;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    if (t6 != t7) {
        *G<u32>(r4 + 4) = r0 + 4;
        if (r0 != 0) { t8 = *G<u32>(fr + 0); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t8 : (r0 + 4)); }
        r1 = ((r0 != 0) ? t8 : (r0 + 4));
    } else {
        t9 = *G<u32>(r4);
        cnd_36452c = (u32)((s32)(r0 - t9) >> 2) >= (u32)((s32)(r1 - t9) >> 2);
        r2 = (u32)((s32)(r0 - t9) >> 2);
        r7 = r0;
        r3 = r1 - t9;
        r1 = r0 - t9;
        if (!(cnd_36452c)) {
            *G<u32>(r4 + 4) = r0 + 4;
            if (r0 != 0) { t10 = *G<u32>(r0 - 4); }
            if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t10 : (r0 + 4)); }
            r2 = (r0 - 4) - r7;
            r1 = r0 - 4;
            r3 = (u32)((s32)((r0 - 4) - r7) >> 2);
            if ((s32)(u32)((s32)((r0 - 4) - r7) >> 2) > (s32)0) {
                r3 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t11 = *G<u32>(r1 - 4);
                    *G<u32>(r0 - 4) = t11;
                    r3 = t11;
                    r1 = r1 - 4;
                    r0 = r0 - 4;
                }
                cnd_364580 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_364580)) {
                L_364588:
                    *G<u32>(r0 - 4) = *G<u32>(r1 - 4);
                    t13 = *G<u32>(r1 - 8);
                    *G<u32>(r0 - 8) = t13;
                    cnd_364588 = r2 != 1;
                    r3 = t13;
                    r2 = r2 - 1;
                    r1 = r1 - 8;
                    r0 = r0 - 8;
                    if (cnd_364588) goto L_364588;
                }
            }
            t14 = *G<u32>(fr + 0);
            *G<u32>(r7) = t14;
            r0 = t14;
        } else {
            t15 = ((u32)((s32)r1 >> 2) + 0x20) > (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3));
            t16 = ((t15 != 0) ? ((u32)((s32)r1 >> 2) + 0x20) : (((u32)((s32)r1 >> 2) + ((u32)((s32)r1 >> 2) >> 1)) + ((u32)((s32)r1 >> 2) >> 3)));
            t17 = (u32)sub_2FF77C(t16 << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t18 = *G<u32>(r4);
            r0 = t17;
            r1 = t18;
            r9 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t17;
            if (t18 != r7) {
            L_3645dc:
                if (r0 != 0) { t19 = *G<u32>(r1); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t19 : r3); }
                cnd_3645dc = (r1 + 4) != r7;
                r3 = ((r0 != 0) ? t19 : r3);
                r1 = r1 + 4;
                r0 = r0 + 4;
                if (cnd_3645dc) goto L_3645dc;
            }
            t20 = *G<u32>(r4);
            if ((((r7 - t20) & 0xfffffffc) + r8) != 0) { t21 = *G<u32>(fr + 0); }
            if ((((r7 - t20) & 0xfffffffc) + r8) != 0) { *G<u32>(((r7 - t20) & 0xfffffffc) + r8) = (((((r7 - t20) & 0xfffffffc) + r8) != 0) ? t21 : r1); }
            t22 = *G<u32>(r4);
            t23 = *G<u32>(r4 + 4);
            r0 = (((r7 - t22) & 0xfffffffc) + r8) + 4;
            r1 = t23;
            r2 = r7 - t22;
            if (r7 != t23) {
            L_364630:
                if (r0 != 0) { t24 = *G<u32>(r7); }
                if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t24 : r3); }
                cnd_364630 = (r7 + 4) != r1;
                r3 = ((r0 != 0) ? t24 : r3);
                r7 = r7 + 4;
                r0 = r0 + 4;
                if (cnd_364630) goto L_364630;
            }
            t25 = *G<u32>(r4);
            t26 = *G<u32>(r4 + 4);
            t27 = (u32)sub_305CD0(t25, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 8) = r8 + (r9 << 2);
            *G<u32>(r4 + 4) = (r8 + ((u32)((s32)(t26 - t25) >> 2) << 2)) + 4;
            *G<u32>(r4) = r8;
            r0 = r8 + ((u32)((s32)(t26 - t25) >> 2) << 2);
            r1 = r8 + (r9 << 2);
            r7 = (u32)((s32)(t26 - t25) >> 2);
            r2 = (r8 + ((u32)((s32)(t26 - t25) >> 2) << 2)) + 4;
            r3 = 0;
            r14 = 0;
        }
    }
    r5 = r5 + 1;
L_364678:
    t29 = *G<u32>(fr + 4);
    r0 = t29;
    if (r5 < t29) {
        t30 = *G<u8>(r6 + 4);
        r0 = t30;
        if (t30 == 0) goto L_3644f8;
    }
    return r0;
}

// 0x364698: machine-generated draft
// not decompiled yet: sub_2A79F0
GFUNC(0x364698, u32, sub_364698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 1, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A79F0(r0, r1 + 0x10, 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A79F0(r0, r1 + 0x18, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_2A79F0(r0, r1 + 0x20, 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3646fc: machine-generated draft
GFUNC(0x3646fc, u32, sub_3646FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 8) = t1;
    *G<u32>(r0 + 0xc) = t2;
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 0x10);
    t4 = *G<u32>(r1 + 0x1c);
    *G<u32>(r0 + 0x18) = *G<u32>(r1 + 0x18);
    *G<u32>(r0 + 0x1c) = t4;
    return r0;
}

// 0x364720: machine-generated draft
// not decompiled yet: sub_295864, sub_29A0E8, sub_29A10C, sub_2A51B4, sub_2A70BC, sub_2A74F4, sub_2A79F0, sub_2FF77C, sub_305CD0
GFUNC(0x364720, u32, sub_364720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_364ad8_r1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t53{}, t55{}, t57{}, t59{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{};
    u64 t10{}, t21{}, t22{}, t35{}, t43{}, t50{};
    float t100{}, t101{}, t102{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_36475c{}, cnd_3648a4{}, cnd_36493c{}, cnd_364994{}, cnd_3649f4{}, cnd_364a24{}, cnd_364b34{}, cnd_364b80{}, cnd_364b88{}, cnd_364bd8{}, cnd_364c24{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    t2 = (u32)sub_29A10C(r0, *G<u32>(fr + 0x28) + 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u32>(t3 + 0xc);
    t5 = *G<u32>(t3 + 0x10);
    r11 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x66666667;
    r9 = t3 + 0xc;
    r6 = t4;
    r7 = t5;
    r4 = ((t4 != t5) ? t4 : r4);
    r5 = ((t4 != t5) ? t5 : r5);
    r0 = t3;
    if (t4 != t5) {
    L_36475c:
        t8 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t98 = xr.s3;
        t97 = xr.s2;
        t96 = xr.s1;
        t95 = xr.s0;
        cnd_36475c = (r4 + 0x14) != r5;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t95;
        f1 = t96;
        f2 = t97;
        f3 = t98;
        r4 = r4 + 0x14;
        if (cnd_36475c) goto L_36475c;
        t9 = *G<u32>(r9 + 4);
        t10 = (u64)(s64)(s32)r8 * (s64)(s32)(r7 - r6);
        t11 = (0 - ((u32)((s32)(u32)(t10 >> 32) >> 3) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t10 >> 32) >> 3) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f))) << 2);
        *G<u32>(r9 + 4) = t9 + (t11 << 2);
        r0 = t9 + (t11 << 2);
        r2 = t9;
        r1 = (u32)((s32)(u32)(t10 >> 32) >> 3);
    }
    t12 = (u32)sub_2A79F0(r11, fr + 0x14, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t12;
    r3 = 0;
    r14 = 0;
    r7 = 0x4ce894;
    r6 = 0x4cf010;
    r10 = 0;
    goto L_364a90;
L_3647bc:
    *G<u32>(fr + 0) = r6;
    t13 = (u32)sub_2A51B4(fr + 4, r1, r2, r3);
    t14 = (u32)sub_2A51B4(t13 + 8, 0, 0, 0);
    *G<u32>(t14 - 0xc) = r7;
    t15 = (u32)sub_29A0E8(r11, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = *G<u32>(r9 + 4);
    t17 = *G<u32>(r9 + 8);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = t17;
    r14 = 0;
    if (t16 != t17) {
        *G<u32>(r9 + 4) = r0 + 0x14;
        r1 = r0 + 0x14;
        if (r0 == 0) goto L_364a74;
        *G<u32>(r0) = r6;
        t18 = (u32)sub_2A70BC(r0 + 4, fr + 4, r2, r3);
        t19 = (u32)sub_2A70BC(t18 + 8, fr + 0xc, 0, 0);
        *G<u32>(t19 - 0xc) = r7;
        r4 = fr + 0;
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0x1c) = fr + 0;
        t20 = *G<u32>(r9);
        t21 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r3 - t20);
        t22 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r0 - t20);
        t23 = ((u32)((s32)(u32)(t21 >> 32) >> 3) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t22 >> 32) >> 3) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f));
        r2 = (u32)((s32)(u32)(t22 >> 32) >> 3) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f);
        r1 = 0x66666667;
        r8 = r0;
        r3 = (u32)((s32)(u32)(t21 >> 32) >> 3) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f);
        r12 = (u32)((s32)(u32)(t22 >> 32) >> 3);
        if (t23 == 0) {
            *G<u32>(r9 + 4) = r0 + 0x14;
            r1 = r0 + 0x14;
            r5 = r0;
            if (r0 != 0) {
                *G<u32>(r0) = r6;
                t24 = (u32)sub_2A70BC(r5 + 4, r5 - 0x10, r2, r3);
                t25 = (u32)sub_2A70BC(t24 + 8, r5 - 8, 0, 0);
                *G<u32>(t25 - 0xc) = r7;
                r4 = r5 - 0x14;
                r1 = 0;
                r0 = t25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r4 = r5 - 0x14;
            if (r8 != (r5 - 0x14)) {
            L_3648a4:
                t26 = (u32)sub_295864(r5 - 0x14, r4 - 0x14, r2, r3, f0, f1, 0, 0, f2, f3);
                cnd_3648a4 = r8 != (r4 - 0x14);
                r0 = t26;
                r1 = 0;
                r5 = r5 - 0x14;
                r4 = r4 - 0x14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_3648a4) goto L_3648a4;
            }
            t28 = (u32)sub_295864(r8, *G<u32>(fr + 0x1c), r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t29 = ((((r2 + (r2 >> 1)) + (r2 >> 3)) < (r2 + 0x20)) ? (r2 + 0x20) : ((r2 + (r2 >> 1)) + (r2 >> 3)));
            *G<u32>(fr + 0x20) = t29;
            t30 = (u32)sub_2FF77C((t29 + (t29 << 2)) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x18) = t30;
            t31 = *G<u32>(r9);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t31;
            r5 = t30;
            if (t31 != r8) {
            L_364914:
                r0 = r5;
                if (r5 != 0) {
                    *G<u32>(r0) = r6;
                    t32 = (u32)sub_2A70BC(r5 + 4, r4 + 4, r2, r3);
                    t33 = (u32)sub_2A70BC(t32 + 8, r4 + 0xc, 0, 0);
                    *G<u32>(t33 - 0xc) = r7;
                    r1 = 0;
                    r0 = t33;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_36493c = (r4 + 0x14) != r8;
                r4 = r4 + 0x14;
                r5 = r5 + 0x14;
                if (cnd_36493c) goto L_364914;
            }
            t35 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r8 - *G<u32>(r9));
            t36 = *G<u32>(fr + 0x18);
            t37 = ((u32)((s32)(u32)(t35 >> 32) >> 3) - (u32)((s32)(u32)(t35 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t35 >> 32) >> 3) - (u32)((s32)(u32)(t35 >> 32) >> 0x1f)) << 2);
            r0 = t36 + (t37 << 2);
            r4 = 0x66666667;
            r1 = t36;
            if ((t36 + (t37 << 2)) != 0) {
                t38 = *G<u32>(fr + 0x1c);
                *G<u32>(r0) = r6;
                t39 = (u32)sub_2A70BC(r0 + 4, t38 + 4, r2, r3);
                t40 = (u32)sub_2A70BC(t39 + 8, t38 + 0xc, 0, 0);
                *G<u32>(t40 - 0xc) = r7;
                r5 = t38;
                r0 = t40;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t41 = *G<u32>(r9);
            t42 = *G<u32>(r9 + 4);
            t43 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r8 - t41);
            t44 = ((u32)((s32)(u32)(t43 >> 32) >> 3) - (u32)((s32)(u32)(t43 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t43 >> 32) >> 3) - (u32)((s32)(u32)(t43 >> 32) >> 0x1f)) << 2);
            t45 = *G<u32>(fr + 0x18);
            cnd_364994 = r8 == t42;
            r1 = t44;
            r0 = t45 + (t44 << 2);
            r4 = r8;
            r2 = r8 - t41;
            r5 = (t45 + (t44 << 2)) + 0x14;
            r8 = t42;
            if (!(cnd_364994)) {
            L_3649cc:
                r0 = r5;
                if (r5 != 0) {
                    *G<u32>(r0) = r6;
                    t46 = (u32)sub_2A70BC(r5 + 4, r4 + 4, r2, r3);
                    t47 = (u32)sub_2A70BC(t46 + 8, r4 + 0xc, 0, 0);
                    *G<u32>(t47 - 0xc) = r7;
                    r1 = 0;
                    r0 = t47;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_3649f4 = (r4 + 0x14) != r8;
                r4 = r4 + 0x14;
                r5 = r5 + 0x14;
                if (cnd_3649f4) goto L_3649cc;
            }
            t48 = *G<u32>(r9);
            t49 = *G<u32>(r9 + 4);
            t50 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t49 - t48);
            r4 = t48;
            r5 = t49;
            r0 = (u32)(t50 >> 32);
            r1 = (u32)((s32)(u32)(t50 >> 32) >> 3);
            r8 = (u32)((s32)(u32)(t50 >> 32) >> 3) - (u32)((s32)(u32)(t50 >> 32) >> 0x1f);
            if (t48 != t49) {
            L_364a24:
                t53 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t102 = xr.s3;
                t101 = xr.s2;
                t100 = xr.s1;
                t99 = xr.s0;
                cnd_364a24 = (r4 + 0x14) != r5;
                r0 = t53;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t99;
                f1 = t100;
                f2 = t101;
                f3 = t102;
                r4 = r4 + 0x14;
                if (cnd_364a24) goto L_364a24;
            }
            t55 = (u32)sub_305CD0(*G<u32>(r9), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t57 = *G<u32>(fr + 0x20);
            *G<u32>(r9) = *G<u32>(fr + 0x18);
            t59 = *G<u32>(fr + 0x18);
            *G<u32>(r9 + 4) = (t59 + ((r8 + (r8 << 2)) << 2)) + 0x14;
            *G<u32>(r9 + 8) = t59 + ((t57 + (t57 << 2)) << 2);
            r0 = r9 + 4;
            r1 = (t59 + ((r8 + (r8 << 2)) << 2)) + 0x14;
            r2 = t59 + ((t57 + (t57 << 2)) << 2);
            r3 = t57 + (t57 << 2);
            r14 = 0;
        }
    }
L_364a74:
    *G<u32>(fr + 0) = r6;
    t60 = (u32)sub_2A74F4(fr + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t61 = (u32)sub_2A74F4(t60 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r10 + 1;
L_364a90:
    t62 = *G<u32>(fr + 0x14);
    r0 = t62;
    if (r10 < t62) {
        t63 = *G<u8>(r11 + 4);
        r0 = t63;
        if (t63 == 0) goto L_3647bc;
    }
    t65 = (u32)sub_2A79F0(r11, *G<u32>(fr + 0x28) + 0x18, 4, 0, f0, f1, 0, 0, f2, f3);
    t66 = *G<u32>(fr + 0x28);
    t67 = *G<u32>(t66 + 0x20);
    t68 = *G<u32>(t66 + 0x1c);
    r0 = t67;
    r2 = 0;
    r1 = t68;
    r3 = 0;
    r14 = 0;
    r6 = r11;
    r4 = t66 + 0x1c;
    if (t68 != t67) {
        *G<u32>(r4 + 4) = r0 - (r0 - r1);
        sv_364ad8_r1 = r0 - r1;
        r0 = r0 - (r0 - r1);
        r1 = sv_364ad8_r1;
    }
    t69 = (u32)sub_2A79F0(r11, fr + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t69;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    goto L_364c68;
L_364b00:
    t70 = (u32)sub_2A79F0(r6, fr + 0, 1, 0, f0, f1, 0, 0, f2, f3);
    t71 = *G<u32>(r4 + 4);
    t72 = *G<u32>(r4 + 8);
    r2 = 0;
    r1 = t72;
    r0 = t71;
    r3 = 0;
    r14 = 0;
    if (t71 != t72) {
        *G<u32>(r4 + 4) = r0 + 1;
        if (r0 != 0) { t73 = *G<u8>(fr + 0); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t73 : (r0 + 1)); }
        r1 = ((r0 != 0) ? t73 : (r0 + 1));
    } else {
        t74 = *G<u32>(r4);
        cnd_364b34 = (r1 - t74) <= (r0 - t74);
        r2 = t74;
        r7 = r0;
        r3 = r1 - t74;
        r1 = r0 - t74;
        if (!(cnd_364b34)) {
            *G<u32>(r4 + 4) = r0 + 1;
            if (r0 != 0) { t75 = *G<u8>(r0 - 1); }
            if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t75 : (r0 + 1)); }
            r2 = (r0 - 1) - r7;
            r1 = r0 - 1;
            if ((s32)((r0 - 1) - r7) > (s32)0) {
                if ((r2 & 1) != 0) {
                    t76 = *G<u8>(r1 - 1);
                    *G<u8>(r0 - 1) = t76;
                    r3 = t76;
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                }
                cnd_364b80 = (u32)((s32)r2 >> 1) == 0;
                r2 = (u32)((s32)r2 >> 1);
                if (!(cnd_364b80)) {
                L_364b88:
                    *G<u8>(r0 - 1) = *G<u8>(r1 - 1);
                    t78 = *G<u8>(r1 - 2);
                    *G<u8>(r0 - 2) = t78;
                    cnd_364b88 = r2 != 1;
                    r3 = t78;
                    r2 = r2 - 1;
                    r1 = r1 - 2;
                    r0 = r0 - 2;
                    if (cnd_364b88) goto L_364b88;
                }
            }
            t79 = *G<u8>(fr + 0);
            *G<u8>(r7) = t79;
            r0 = t79;
        } else {
            t80 = (((r1 + 0x20) <= ((r1 + (r1 >> 1)) + (r1 >> 3))) ? ((r1 + (r1 >> 1)) + (r1 >> 3)) : (r1 + 0x20));
            t81 = (u32)sub_2FF77C(t80, 0, (r1 + (r1 >> 1)) + (r1 >> 3), r3, f0, f1, 0, 0, f2, f3);
            t82 = *G<u32>(r4);
            r0 = t81;
            r2 = 0;
            r9 = t80;
            r1 = t82;
            r3 = 0;
            r14 = 0;
            r8 = t81;
            if (t82 != r7) {
            L_364bd8:
                if (r0 != 0) { t83 = *G<u8>(r1); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t83 : r3); }
                cnd_364bd8 = (r1 + 1) != r7;
                r3 = ((r0 != 0) ? t83 : r3);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_364bd8) goto L_364bd8;
            }
            t84 = *G<u32>(r4);
            if (((r7 - t84) + r8) != 0) { t85 = *G<u8>(fr + 0); }
            if (((r7 - t84) + r8) != 0) { *G<u8>((r7 - t84) + r8) = ((((r7 - t84) + r8) != 0) ? t85 : r1); }
            t86 = *G<u32>(r4);
            t87 = *G<u32>(r4 + 4);
            r0 = ((r7 - t86) + r8) + 1;
            r1 = t87;
            r2 = t86;
            if (r7 != t87) {
            L_364c24:
                if (r0 != 0) { t88 = *G<u8>(r7); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t88 : r3); }
                cnd_364c24 = (r7 + 1) != r1;
                r3 = ((r0 != 0) ? t88 : r3);
                r7 = r7 + 1;
                r0 = r0 + 1;
                if (cnd_364c24) goto L_364c24;
            }
            t89 = *G<u32>(r4);
            t90 = *G<u32>(r4 + 4);
            t91 = (u32)sub_305CD0(t89, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4) = r8;
            *G<u32>(r4 + 4) = (r8 + (t90 - t89)) + 1;
            *G<u32>(r4 + 8) = r8 + r9;
            r0 = r4 + 4;
            r1 = (r8 + (t90 - t89)) + 1;
            r7 = t90 - t89;
            r2 = r8 + r9;
            r3 = 0;
            r14 = 0;
        }
    }
    r5 = r5 + 1;
L_364c68:
    t93 = *G<u32>(fr + 4);
    r0 = t93;
    if (r5 < t93) {
        t94 = *G<u8>(r6 + 4);
        r0 = t94;
        if (t94 == 0) goto L_364b00;
    }
    return r0;
}

// 0x364c94: machine-generated draft
// not decompiled yet: sub_364CC0
GFUNC(0x364c94, u32, sub_364C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{};
    float t1{}, t2{};
    const Frame fr(48, 32);   // 16 bytes of locals, 8 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 20) = a5;
    *G<u32>(fr + 24) = a6;
    *G<u32>(fr + 28) = a7;
    *G<u32>(fr + 32) = a8;
    *G<u32>(fr + 36) = a9;
    *G<u32>(fr + 40) = a10;
    *G<u32>(fr + 44) = a11;
    t1 = *G<float>(fr + 0x10);
    t2 = *G<float>(fr + 0x14);
    *G<float>(fr + 0) = t1;
    *G<u32>(fr + 4) = 2;
    *G<float>(fr + 8) = t2;
    t3 = (u32)sub_364CC0(r0, 0, r2, r3, t1, t2, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t3;
}

// 0x364cc0: machine-generated draft
// not decompiled yet: sub_2A7838, sub_2A786C, sub_2A78DC, sub_2FF778, sub_301278, sub_303398, sub_3033BC, sub_35CB6C
GFUNC(0x364cc0, u32, sub_364CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{}, t8{};
    float t1{}, t2{}, t3{};
    bool cnd_364df4{}, cnd_364e58{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<float>(fr + 0x48);
    t2 = *G<float>(fr + 0x4c);
    t3 = *G<float>(fr + 0x50);
    t4 = (u32)sub_2A78DC(r2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r5 = r2;
    r8 = r0;
    r6 = r3;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r1 = 0;
    r14 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2FF778(0x128, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t5 == 0) ? 0 : r4);
        if (t5 != 0) {
            t6 = (u32)sub_35CB6C(r0);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t6;
        }
        *G<float>(fr + 0) = f17;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f18;
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r5 + 0x40);
        t10 = fcallx(*G<u32>(t7 + 0x2c), fr + 0xc, r4, t8, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t11 = (u32)sub_301278(fr + 0xc);
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t11 == 0) goto L_364dac;
        t12 = *G<u32>(0x5d4c54);
        if (t12 != 0) { t13 = *G<u32>(t12 + 0xc); }
        if ((t12 != 0) && (((t12 != 0) ? t13 : t12) != 0)) { t14 = *G<u32>(((t12 != 0) ? t13 : t12) + 8); }
        t15 = (u32)sub_2A786C((((t12 != 0) && (((t12 != 0) ? t13 : t12) != 0)) ? t14 : r0), r4, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x18) = 0x10001;
        t17 = (u32)sub_2A7838(r8, fr + 0x18);
        return t17;
    }
    *G<u32>(fr + 0) = 0x8001000d;
    t18 = (u32)sub_2A7838(r8, fr + 0);
    return t18;
L_364dac:
    t19 = *G<u8>(0x54cc54);
    r0 = t19;
    if (t19 != 0) {
        t20 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r7 = (r2 & 0xffffff00) | 1;
        r5 = 0x5fb3dc;
        r1 = t20;
        r9 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t20 != 2) {
            t21 = *G<u8>(r0 + 0x2c);
            r1 = t21;
            if (t21 != 1) goto L_364e08;
            t22 = *G<u32>(r0 + 0x28);
            r1 = t22;
            if (t22 == 0) goto L_364e08;
            t23 = *G<u32>(r9);
            cnd_364df4 = (r1 & ~t23) != 0;
            r2 = t23;
            r1 = r1 & ~t23;
            if (cnd_364df4) goto L_364e08;
        }
        t24 = (u32)sub_3033BC(r0, 0, 0, r3);
        t25 = xr.r1;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_364e08:
        t26 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t26 - 1) << 0x10) >> 0x10;
        t27 = (((((t26 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t26 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
        r0 = (u32)(s32)(s8)r7;
        r6 = t27;
        if ((u32)(s32)(s8)r7 != 0) {
            t28 = *G<u8>(r5 + 0x2c);
            r1 = t28;
            r0 = r5;
            if (t28 != 2) {
                t29 = *G<u8>(r0 + 0x2c);
                r1 = t29;
                if (t29 != 1) goto L_364e6c;
                t30 = *G<u32>(r0 + 0x28);
                r1 = t30;
                if (t30 == 0) goto L_364e6c;
                t31 = *G<u32>(r9);
                cnd_364e58 = (r1 & ~t31) != 0;
                r2 = t31;
                r1 = r1 & ~t31;
                if (cnd_364e58) goto L_364e6c;
            }
            t32 = (u32)sub_303398(r0);
            t33 = xr.r1;
            r0 = t32;
            r1 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_364e6c:
        if (r6 != 0) goto L_364e90;
        goto L_364eac;
    }
    t34 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t34 - 1) << 0x10) >> 0x10;
    r0 = ((t34 - 1) << 0x10) >> 0x10;
    if ((((t34 - 1) << 0x10) >> 0x10) != 0) goto L_364eac;
L_364e90:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t38 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_364eac:
    t39 = *G<u32>(fr + 0xc);
    t40 = *G<u32>(fr + 0x10);
    t41 = *G<u32>(fr + 0x14);
    *G<u32>(r8) = t39;
    *G<u32>(r8 + 4) = t40;
    *G<u32>(r8 + 8) = t41;
    return t39;
}

// 0x364edc: machine-generated draft
// not decompiled yet: sub_364CC0
GFUNC(0x364edc, u32, sub_364EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{};
    float t1{}, t2{};
    const Frame fr(48, 32);   // 16 bytes of locals, 8 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 20) = a5;
    *G<u32>(fr + 24) = a6;
    *G<u32>(fr + 28) = a7;
    *G<u32>(fr + 32) = a8;
    *G<u32>(fr + 36) = a9;
    *G<u32>(fr + 40) = a10;
    *G<u32>(fr + 44) = a11;
    t1 = *G<float>(fr + 0x10);
    t2 = *G<float>(fr + 0x14);
    *G<float>(fr + 0) = t1;
    *G<u32>(fr + 4) = 0;
    *G<float>(fr + 8) = t2;
    t3 = (u32)sub_364CC0(r0, 0, r2, r3, t1, t2, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t3;
}

// 0x364f0c: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A3E24, sub_35946C
GFUNC(0x364f0c, u32, sub_364F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x7c);
    t2 = *G<u32>(r0 + 0x34);
    t4 = (u32)sub_35946C(t2, r0 + 0x50, *G<u32>(r0 + 0x38), t1);
    t5 = *G<u8>(r0 + 0x64);
    r4 = r0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        return sub_2A3E24(r4, *G<u32>(r4 + 0x6c), 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x364f50: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_361C54, sub_366A1C
GFUNC(0x364f50, u32, sub_364F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_364fc0{}, cnd_365014{};
    t1 = (u32)sub_361C54(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4cf4d0;
    t2 = (u32)sub_366A1C(t1 + 0x50);
    t3 = xr.r1;
    *G<u32>(t2 + 0x2c) = r3;
    t4 = *G<u8>(0x54cc54);
    r4 = r3;
    r0 = t4;
    r1 = t3;
    r2 = 0;
    r14 = 0;
    r6 = t2 - 0x50;
    r8 = 1;
    r3 = 0;
    if (t4 != 0) {
        t5 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r7 = (r1 & 0xffffff00) | r8;
        r5 = 0x5fb3dc;
        r9 = 0x5410cc;
        r1 = t5;
        if (t5 != 2) {
            t6 = *G<u8>(r0 + 0x2c);
            r1 = t6;
            if (t6 != 1) goto L_364fd4;
            t7 = *G<u32>(r0 + 0x28);
            r1 = t7;
            if (t7 == 0) goto L_364fd4;
            t8 = *G<u32>(r9);
            cnd_364fc0 = (r1 & ~t8) != 0;
            r2 = t8;
            r1 = r1 & ~t8;
            if (cnd_364fc0) goto L_364fd4;
        }
        t9 = (u32)sub_3033BC(r0, 0, 0, r3);
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_364fd4:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        r0 = (u32)(s32)(s8)r7;
        if ((u32)(s32)(s8)r7 == 0) goto L_365040;
        t12 = *G<u8>(r5 + 0x2c);
        r1 = t12;
        r0 = r5;
        if (t12 != 2) {
            t13 = *G<u8>(r0 + 0x2c);
            r1 = t13;
            if (t13 != 1) goto L_365040;
            t14 = *G<u32>(r0 + 0x28);
            r1 = t14;
            if (t14 == 0) goto L_365040;
            t15 = *G<u32>(r9);
            cnd_365014 = (r1 & ~t15) != 0;
            r2 = t15;
            r1 = r1 & ~t15;
            if (cnd_365014) goto L_365040;
        }
        t16 = (u32)sub_303398(r0);
        t17 = xr.r1;
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t18 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = t18 + 1;
        r0 = t18 + 1;
    }
L_365040:
    *G<u8>(r6 + 0x30) = r8;
    return r6;
}

// 0x365088: machine-generated draft
// not decompiled yet: sub_305CCC, sub_365098
GFUNC(0x365088, u32, sub_365088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_365098(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x365098: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_361CE0, sub_366A58
GFUNC(0x365098, u32, sub_365098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t23{}, t24{}, t25{}, t26{};
    bool cnd_3650f4{}, cnd_365158{};
    *G<u32>(r0) = 0x4cf4d0;
    t1 = *G<u32>(r0 + 0x7c);
    t2 = *G<u8>(0x54cc54);
    r5 = r0;
    r4 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r8 = (r2 & 0xffffff00) | 1;
        r6 = 0x5fb3dc;
        r1 = t3;
        r9 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t3 != 2) {
            t4 = *G<u8>(r0 + 0x2c);
            r1 = t4;
            if (t4 != 1) goto L_365108;
            t5 = *G<u32>(r0 + 0x28);
            r1 = t5;
            if (t5 == 0) goto L_365108;
            t6 = *G<u32>(r9);
            cnd_3650f4 = (r1 & ~t6) != 0;
            r2 = t6;
            r1 = r1 & ~t6;
            if (cnd_3650f4) goto L_365108;
        }
        t7 = (u32)sub_3033BC(r0, 0, 0, r3);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_365108:
        t9 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t9 - 1) << 0x10) >> 0x10;
        t10 = (((((t9 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t9 - 1) << 0x10) >> 0x10) == 0) ? 1 : r7));
        r0 = (u32)(s32)(s8)r8;
        r7 = t10;
        if ((u32)(s32)(s8)r8 != 0) {
            t11 = *G<u8>(r6 + 0x2c);
            r1 = t11;
            r0 = r6;
            if (t11 != 2) {
                t12 = *G<u8>(r0 + 0x2c);
                r1 = t12;
                if (t12 != 1) goto L_36516c;
                t13 = *G<u32>(r0 + 0x28);
                r1 = t13;
                if (t13 == 0) goto L_36516c;
                t14 = *G<u32>(r9);
                cnd_365158 = (r1 & ~t14) != 0;
                r2 = t14;
                r1 = r1 & ~t14;
                if (cnd_365158) goto L_36516c;
            }
            t15 = (u32)sub_303398(r0);
            t16 = xr.r1;
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_36516c:
        if (r7 != 0) goto L_365190;
        goto L_3651ac;
    }
    t17 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t17 - 1) << 0x10) >> 0x10;
    r0 = ((t17 - 1) << 0x10) >> 0x10;
    if ((((t17 - 1) << 0x10) >> 0x10) != 0) goto L_3651ac;
L_365190:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t21 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
    t26 = xr.s3;
    t25 = xr.s2;
    t24 = xr.s1;
    t23 = xr.s0;
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t23;
    f1 = t24;
    f2 = t25;
    f3 = t26;
L_3651ac:
    t22 = (u32)sub_366A58(r5 + 0x50);
    return sub_361CE0(t22 - 0x50, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3651d0: machine-generated draft
// not decompiled yet: sub_2952E0, sub_29A10C, sub_2A79F0, sub_2FF77C, sub_305CD0
GFUNC(0x3651d0, u32, sub_3651D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 sv_365220_r1{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_36527c{}, cnd_3652c8{}, cnd_3652d0{}, cnd_365320{}, cnd_36536c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_29A10C(r0, r1 + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2952E0(r0, r1 + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2952E0(r0, r1 + 0x1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r1 + 0x28);
    t6 = *G<u32>(r1 + 0x2c);
    r4 = r1 + 0x28;
    r6 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t5;
    r0 = t6;
    if (t5 != t6) {
        *G<u32>(r4 + 4) = r0 - (r0 - r1);
        sv_365220_r1 = r0 - r1;
        r0 = r0 - (r0 - r1);
        r1 = sv_365220_r1;
    }
    t7 = (u32)sub_2A79F0(r6, fr + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    goto L_3653b0;
L_365248:
    t8 = (u32)sub_2A79F0(r6, fr + 0, 1, 0, f0, f1, 0, 0, f2, f3);
    t9 = *G<u32>(r4 + 4);
    t10 = *G<u32>(r4 + 8);
    r2 = 0;
    r1 = t10;
    r0 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 != t10) {
        *G<u32>(r4 + 4) = r0 + 1;
        if (r0 != 0) { t11 = *G<u8>(fr + 0); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t11 : (r0 + 1)); }
        r1 = ((r0 != 0) ? t11 : (r0 + 1));
    } else {
        t12 = *G<u32>(r4);
        cnd_36527c = (r1 - t12) <= (r0 - t12);
        r2 = t12;
        r7 = r0;
        r3 = r1 - t12;
        r1 = r0 - t12;
        if (!(cnd_36527c)) {
            *G<u32>(r4 + 4) = r0 + 1;
            if (r0 != 0) { t13 = *G<u8>(r0 - 1); }
            if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t13 : (r0 + 1)); }
            r2 = (r0 - 1) - r7;
            r1 = r0 - 1;
            if ((s32)((r0 - 1) - r7) > (s32)0) {
                if ((r2 & 1) != 0) {
                    t14 = *G<u8>(r1 - 1);
                    *G<u8>(r0 - 1) = t14;
                    r3 = t14;
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                }
                cnd_3652c8 = (u32)((s32)r2 >> 1) == 0;
                r2 = (u32)((s32)r2 >> 1);
                if (!(cnd_3652c8)) {
                L_3652d0:
                    *G<u8>(r0 - 1) = *G<u8>(r1 - 1);
                    t16 = *G<u8>(r1 - 2);
                    *G<u8>(r0 - 2) = t16;
                    cnd_3652d0 = r2 != 1;
                    r3 = t16;
                    r2 = r2 - 1;
                    r1 = r1 - 2;
                    r0 = r0 - 2;
                    if (cnd_3652d0) goto L_3652d0;
                }
            }
            t17 = *G<u8>(fr + 0);
            *G<u8>(r7) = t17;
            r0 = t17;
        } else {
            t18 = ((((r1 + (r1 >> 1)) + (r1 >> 3)) < (r1 + 0x20)) ? (r1 + 0x20) : ((r1 + (r1 >> 1)) + (r1 >> 3)));
            t19 = (u32)sub_2FF77C(t18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = *G<u32>(r4);
            r0 = t19;
            r1 = t20;
            r9 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t19;
            if (t20 != r7) {
            L_365320:
                if (r0 != 0) { t21 = *G<u8>(r1); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t21 : r3); }
                cnd_365320 = (r1 + 1) != r7;
                r3 = ((r0 != 0) ? t21 : r3);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_365320) goto L_365320;
            }
            t22 = *G<u32>(r4);
            if (((r7 - t22) + r8) != 0) { t23 = *G<u8>(fr + 0); }
            if (((r7 - t22) + r8) != 0) { *G<u8>((r7 - t22) + r8) = ((((r7 - t22) + r8) != 0) ? t23 : r1); }
            t24 = *G<u32>(r4);
            t25 = *G<u32>(r4 + 4);
            r0 = ((r7 - t24) + r8) + 1;
            r1 = t25;
            r2 = t24;
            if (r7 != t25) {
            L_36536c:
                if (r0 != 0) { t26 = *G<u8>(r7); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t26 : r3); }
                cnd_36536c = (r7 + 1) != r1;
                r3 = ((r0 != 0) ? t26 : r3);
                r7 = r7 + 1;
                r0 = r0 + 1;
                if (cnd_36536c) goto L_36536c;
            }
            t27 = *G<u32>(r4);
            t28 = *G<u32>(r4 + 4);
            t29 = (u32)sub_305CD0(t27, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4) = r8;
            *G<u32>(r4 + 4) = (r8 + (t28 - t27)) + 1;
            *G<u32>(r4 + 8) = r8 + r9;
            r0 = r4 + 4;
            r1 = (r8 + (t28 - t27)) + 1;
            r7 = t28 - t27;
            r2 = r8 + r9;
            r3 = 0;
            r14 = 0;
        }
    }
    r5 = r5 + 1;
L_3653b0:
    t31 = *G<u32>(fr + 4);
    r0 = t31;
    if (r5 < t31) {
        t32 = *G<u8>(r6 + 4);
        r0 = t32;
        if (t32 == 0) goto L_365248;
    }
    return r0;
}

// 0x3653d0: machine-generated draft
// not decompiled yet: sub_29F678, sub_29F818
GFUNC(0x3653d0, u32, sub_3653D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_29F818(r0, r1, r2, r3, f0, f1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_29F678(r4, r4 + 0x34, r2, r3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u8>(r4 + 0x30) = 1;
            r0 = 1;
        }
    }
    return r0;
}

// 0x365404: machine-generated draft
// not decompiled yet: sub_29F4CC, sub_29F584
GFUNC(0x365404, u32, sub_365404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_29F584(r0, r1, r2, r3, f0, f1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_29F4CC(r4, 0, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u8>(r4 + 0x30) = 0;
            r0 = 1;
        }
    }
    return r0;
}

// 0x365438: machine-generated draft
// not decompiled yet: sub_35F38C
GFUNC(0x365438, u32, sub_365438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{};
    float t1{}, t2{};
    const Frame fr(48, 32);   // 16 bytes of locals, 8 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 20) = a5;
    *G<u32>(fr + 24) = a6;
    *G<u32>(fr + 28) = a7;
    *G<u32>(fr + 32) = a8;
    *G<u32>(fr + 36) = a9;
    *G<u32>(fr + 40) = a10;
    *G<u32>(fr + 44) = a11;
    t1 = *G<float>(fr + 0x10);
    t2 = *G<float>(fr + 0x14);
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    t3 = (u32)sub_35F38C(r0 + 0x34, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x36545c: machine-generated draft
// not decompiled yet: sub_29F3AC, sub_29F430
GFUNC(0x36545c, u32, sub_36545C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_29F430(r0, 0x73, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4cf534;
    *G<u32>(t1 + 0x2c) = 0x4cf5cc;
    t2 = (u32)sub_29F3AC(t1 + 0x34, 1, 0x4cf5cc, 0);
    *G<u32>(t2) = 0x4cf1ac;
    *G<u8>(t2 + 0x1c) = 0x73;
    *G<u8>(t2 - 4) = 0;
    return t2 - 0x34;
}

// 0x3654b0: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_29F2CC, sub_29F4CC, sub_29F584
GFUNC(0x3654b0, u32, sub_3654B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0x30);
    *G<u32>(r0) = 0x4cf534;
    *G<u32>(r0 + 0x2c) = 0x4cf5cc;
    r2 = t1;
    r4 = r0;
    r1 = 0x4cf5cc;
    r0 = 0x4cf534;
    if (t1 != 0) {
        t2 = (u32)sub_29F584(r4, r1, r2, r3, f0, f1);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_29F4CC(r4, 0, r2, r3);
            if (t3 != 0) { *G<u8>(r4 + 0x30) = 0; }
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t4 = (u32)sub_29D6E8(r4 + 0x34, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_29F2CC(t4 - 0x34, 0, 0, 0, 0.0f, 0.0f);
}

// 0x365510: machine-generated draft
GFUNC(0x365510, u32, sub_365510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r1);
    t4 = vcallx(t1, 2, *G<u32>(*G<u32>(t1) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = t1;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return vcall(r4, 1, 0, r2, r3);
    }
    return r0;
}

// 0x365548: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_36CBB0
GFUNC(0x365548, u32, sub_365548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t8{}, t9{};
    u64 t22{}, t26{};
    float t23{}, t24{}, t25{};
    bool cnd_365588{}, cnd_3655ac{}, cnd_3655fc{}, cnd_365694{}, cnd_365704{}, cnd_365754{}, cnd_365790{}, cnd_3657b0{}, cnd_3657d8{}, cnd_365810{}, cnd_365878{}, cnd_3658c8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u8>(r0 + 0x34);
    r1 = t1;
    r4 = r0;
    r7 = r0 + 8;
    r11 = (r0 & 0xffffff00) | 1;
    r10 = 0x5410cc;
    r0 = r0 + 8;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_36559c;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_36559c;
        t4 = *G<u32>(r10);
        cnd_365588 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_365588) goto L_36559c;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36559c:
    t7 = *G<u32>(r4 + 0x44);
    t8 = *G<u32>(r4 + 0x40);
    t9 = *G<u16>(fr + 4);
    r1 = t7;
    r6 = t8;
    r5 = t9;
    r0 = t7;
L_3655ac:
    if (r6 != r0) { t10 = *G<u16>(r6); }
    t11 = (((r6 != r0) && (((r6 != r0) ? t10 : r2) != r5)) ? (r6 + 0xc) : r6);
    cnd_3655ac = (r6 != r0) && (((r6 != r0) ? t10 : r2) != r5);
    r2 = ((r6 != r0) ? t10 : r2);
    r6 = t11;
    if (cnd_3655ac) goto L_3655ac;
    if (r1 != r6) goto L_365610;
    r0 = (u32)(s32)(s8)r11;
    if ((u32)(s32)(s8)r11 != 0) {
        t12 = *G<u8>(r7 + 0x2c);
        r1 = t12;
        r0 = r7;
        if (t12 == 2) goto L_3658d4;
        t13 = *G<u8>(r0 + 0x2c);
        r1 = t13;
        if (t13 == 1) {
            t14 = *G<u32>(r0 + 0x28);
            r1 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r10);
                cnd_3655fc = (r1 & ~t15) == 0;
                r2 = t15;
                r1 = r1 & ~t15;
                if (cnd_3655fc) goto L_3658d4;
            }
        }
    }
L_365608:
    return r0;
L_365610:
    t16 = *G<u32>(r6 + 4);
    *G<u8>((r4 + t16) + 0x3a) = 1;
    *G<u32>(r4 + 0x3c) = r5;
    t18 = (u32)sub_36CBB0(*G<u32>(r6 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t19 = *G<u32>(r4 + 0x44);
    t20 = *G<u32>(r4 + 0x40);
    r8 = t16;
    r0 = t19;
    r9 = r4 + t16;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 != t19) {
        t21 = ((r0 != (r6 + 0xc)) ? ((s32)((r0 != (r6 + 0xc)) ? (r0 - (r6 + 0xc)) : r2) <= (s32)0xb) : ((s32)r0 <= (s32)(r6 + 0xc)));
        r1 = r6 + 0xc;
        r2 = ((r0 != (r6 + 0xc)) ? (r0 - (r6 + 0xc)) : r2);
        if (t21 == 0) {
            t22 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)r2;
            r3 = 0x2aaaaaab;
            r0 = r1 - 0xc;
            r12 = (u32)((s32)(u32)(t22 >> 32) >> 1) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f);
            r1 = r6 - 0xc;
            r6 = (u32)((s32)(u32)(t22 >> 32) >> 1);
            if ((((u32)((s32)(u32)(t22 >> 32) >> 1) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f)) & 1) != 0) {
                t23 = *G<float>(r0 + 0xc);
                t24 = *G<float>(r0 + 0x10);
                t25 = *G<float>(r0 + 0x14);
                *G<float>(r1 + 0xc) = t23;
                *G<float>(r1 + 0x10) = t24;
                *G<float>(r1 + 0x14) = t25;
                r0 = r0 + 0xc;
                r1 = r1 + 0xc;
                f0 = t23;
                f1 = t24;
                f2 = t25;
            }
            t26 = (u64)(s64)(s32)r3 * (s64)(s32)r2;
            r3 = (u32)((s32)(u32)(t26 >> 32) >> 1);
            r2 = (u32)((s32)((u32)((s32)(u32)(t26 >> 32) >> 1) - (u32)((s32)(u32)(t26 >> 32) >> 0x1f)) >> 1);
            if ((u32)((s32)((u32)((s32)(u32)(t26 >> 32) >> 1) - (u32)((s32)(u32)(t26 >> 32) >> 0x1f)) >> 1) != 0) {
            L_365694:
                t27 = *G<u32>(r0 + 0xc);
                t28 = *G<u32>(r0 + 0x10);
                t29 = *G<u32>(r0 + 0x14);
                *G<u32>(r1 + 0xc) = t27;
                *G<u32>(r1 + 0x10) = t28;
                *G<u32>(r1 + 0x14) = t29;
                t30 = *G<u32>(r0 + 0x18);
                t31 = *G<u32>(r0 + 0x1c);
                t32 = *G<u32>(r0 + 0x20);
                *G<u32>(r1 + 0x18) = t30;
                *G<u32>(r1 + 0x1c) = t31;
                *G<u32>(r1 + 0x20) = t32;
                cnd_365694 = r2 != 1;
                r3 = t30;
                r14 = r1 + 0xc;
                r6 = t31;
                r12 = t32;
                r0 = r0 + 0x18;
                r2 = r2 - 1;
                r1 = r1 + 0x18;
                if (cnd_365694) goto L_365694;
            }
        }
        t33 = *G<u32>(r4 + 0x44);
        *G<u32>(r4 + 0x44) = t33 - 0xc;
        r0 = t33 - 0xc;
    }
    *G<u8>(r9 + 0x38) = 0;
    *G<u8>(r4 + 5) = 1;
    t34 = *G<u32>((r4 + (r8 << 2)) + 0x4c);
    t35 = *G<u8>(t34 + 0x2c);
    r0 = t34;
    r1 = t35;
    r6 = r4 + (r8 << 2);
    if (t35 != 2) {
        t36 = *G<u8>(r0 + 0x2c);
        r1 = t36;
        if (t36 != 1) goto L_365718;
        t37 = *G<u32>(r0 + 0x28);
        r1 = t37;
        if (t37 == 0) goto L_365718;
        t38 = *G<u32>(r10);
        cnd_365704 = (r1 & ~t38) != 0;
        r2 = t38;
        r1 = r1 & ~t38;
        if (cnd_365704) goto L_365718;
    }
    t39 = (u32)sub_3033BC(r0, 0, 0, r3);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_365718:
    *G<u16>((r4 + (r8 << 3)) + 0x54) = 0;
    *G<u32>((r4 + (r8 << 3)) + 0x58) = 0;
    *G<u8>(r9 + 0x3a) = 0;
    t41 = *G<u32>(r6 + 0x4c);
    t42 = *G<u8>(t41 + 0x2c);
    r1 = t42;
    r0 = t41;
    if (t42 != 2) {
        t43 = *G<u8>(r0 + 0x2c);
        r1 = t43;
        if (t43 != 1) goto L_365768;
        t44 = *G<u32>(r0 + 0x28);
        r1 = t44;
        if (t44 == 0) goto L_365768;
        t45 = *G<u32>(r10);
        cnd_365754 = (r1 & ~t45) != 0;
        r2 = t45;
        r1 = r1 & ~t45;
        if (cnd_365754) goto L_365768;
    }
    t46 = (u32)sub_303398(r0);
    t47 = xr.r1;
    r0 = t46;
    r1 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_365768:
    t48 = *G<u8>(r4 + 0x9c);
    r1 = t48;
    r0 = r4 + 0x70;
    if (t48 != 2) {
        t49 = *G<u8>(r0 + 0x2c);
        r1 = t49;
        if (t49 != 1) goto L_3657a4;
        t50 = *G<u32>(r0 + 0x28);
        r1 = t50;
        if (t50 == 0) goto L_3657a4;
        t51 = *G<u32>(r10);
        cnd_365790 = (r1 & ~t51) != 0;
        r2 = t51;
        r1 = r1 & ~t51;
        if (cnd_365790) goto L_3657a4;
    }
    t52 = (u32)sub_3033BC(r0, 0, 0, r3);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3657a4:
    t54 = *G<u32>(r4 + 0x64);
    t55 = *G<u32>(r4 + 0x68);
    r2 = t54;
    r1 = t55;
    r0 = t54;
L_3657b0:
    if (r0 != r1) { t56 = *G<u16>(r0); }
    t57 = (((r0 != r1) && (((r0 != r1) ? t56 : r3) != r5)) ? (r0 + 8) : r0);
    cnd_3657b0 = (r0 != r1) && (((r0 != r1) ? t56 : r3) != r5);
    r3 = ((r0 != r1) ? t56 : r3);
    r0 = t57;
    if (cnd_3657b0) goto L_3657b0;
    if (r2 != r1) {
        r2 = r0 + 8;
        if (r1 != (r0 + 8)) {
            cnd_3657d8 = (s32)(u32)((s32)(r1 - r2) >> 3) <= (s32)0;
            r3 = r1 - r2;
            r1 = (u32)((s32)(r1 - r2) >> 3);
            if (!(cnd_3657d8)) {
                r1 = r2 - 8;
                r12 = r3 << 0x1c;
                r2 = r0 - 8;
                if (((s32)(r3 << 0x1c) < 0)) {
                    t58 = *G<u32>(r1 + 8);
                    t59 = *G<u32>(r1 + 0xc);
                    *G<u32>(r2 + 8) = t58;
                    *G<u32>(r2 + 0xc) = t59;
                    r1 = r1 + 8;
                    r2 = r2 + 8;
                    r0 = t58;
                    r12 = t59;
                }
                r0 = (u32)((s32)r3 >> 4);
                if ((u32)((s32)r3 >> 4) != 0) {
                L_365810:
                    t60 = *G<u32>(r1 + 8);
                    t61 = *G<u32>(r1 + 0xc);
                    *G<u32>(r2 + 8) = t60;
                    *G<u32>(r2 + 0xc) = t61;
                    t62 = *G<u32>(r1 + 0x10);
                    t63 = *G<u32>(r1 + 0x14);
                    *G<u32>(r2 + 0x10) = t62;
                    *G<u32>(r2 + 0x14) = t63;
                    cnd_365810 = r0 != 1;
                    r5 = t60;
                    r3 = t62;
                    r12 = t63;
                    r1 = r1 + 0x10;
                    r2 = r2 + 0x10;
                    r0 = r0 - 1;
                    if (cnd_365810) goto L_365810;
                }
            }
        }
        t64 = *G<u32>(r4 + 0x68);
        *G<u32>(r4 + 0x68) = t64 - 8;
        r0 = t64 - 8;
    }
    *G<u32>(r4 + 0x3c) = 0xffffffff;
    t65 = *G<u8>(r4 + 0x9c);
    r0 = r4 + 0x70;
    r1 = t65;
    if (t65 != 2) {
        t66 = *G<u8>(r0 + 0x2c);
        r1 = t66;
        if (t66 != 1) goto L_36588c;
        t67 = *G<u32>(r0 + 0x28);
        r1 = t67;
        if (t67 == 0) goto L_36588c;
        t68 = *G<u32>(r10);
        cnd_365878 = (r1 & ~t68) != 0;
        r2 = t68;
        r1 = r1 & ~t68;
        if (cnd_365878) goto L_36588c;
    }
    t69 = (u32)sub_303398(r0);
    t70 = xr.r1;
    r0 = t69;
    r1 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36588c:
    *G<u8>(r4 + 5) = 0;
    r0 = (u32)(s32)(s8)r11;
    if ((u32)(s32)(s8)r11 == 0) goto L_365608;
    t71 = *G<u8>(r7 + 0x2c);
    r1 = t71;
    r0 = r7;
    if (t71 != 2) {
        t72 = *G<u8>(r0 + 0x2c);
        r1 = t72;
        if (t72 != 1) goto L_365608;
        t73 = *G<u32>(r0 + 0x28);
        r1 = t73;
        if (t73 == 0) goto L_365608;
        t74 = *G<u32>(r10);
        cnd_3658c8 = (r1 & ~t74) != 0;
        r2 = t74;
        r1 = r1 & ~t74;
        if (cnd_3658c8) goto L_365608;
    }
L_3658d4:
    return sub_303398(r0);
}

// 0x3658e8: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_303398, sub_3033BC, sub_305CD0
GFUNC(0x3658e8, u32, sub_3658E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t36{}, t37{}, t38{}, t4{}, t44{}, t45{}, t46{}, t48{}, t5{}, t52{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    u64 t20{}, t21{}, t26{}, t43{}, t47{}, t54{};
    float t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t39{}, t40{}, t41{}, t49{}, t50{}, t51{};
    bool cnd_365930{}, cnd_365a98{}, cnd_365aa0{}, cnd_365b1c{}, cnd_365b98{}, cnd_365c24{}, cnd_365c74{}, cnd_365cb4{}, cnd_365d0c{}, cnd_365d74{}, cnd_365d7c{}, cnd_365dfc{}, cnd_365e68{}, cnd_365ec8{}, cnd_365f20{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    *G<u32>(fr + 8) = (r0 & 0xffffff00) | 1;
    t1 = *G<u8>(r0 + 0x34);
    r4 = r0;
    r9 = r0 + 8;
    r10 = r2;
    r1 = t1;
    r2 = r0 & 0xffffff00;
    r0 = r0 + 8;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_365948;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_365948;
        t4 = *G<u32>(0x5410cc);
        cnd_365930 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_365930) goto L_365948;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_365948:
    t7 = *G<u8>(r4 + 0x38);
    t8 = *G<u8>(r4 + 0x39);
    r0 = t8;
    r6 = ((t8 == 0) ? 1 : ((t7 == 0) ? 0 : 0xffffffff));
    if (t8 != 0) {
        if ((r6 + 1) == 0) goto L_3659b4;
    }
    t9 = *G<u16>(fr + 0x1c);
    *G<u32>(fr + 0x10) = t9;
    t10 = *G<u32>(r4 + 0x48);
    t11 = *G<u32>(r4 + 0x44);
    r0 = t9;
    r1 = (r7 >> 0x10) << 0x10;
    r5 = r4 + 0x40;
    r2 = t10;
    r11 = ((r7 >> 0x10) << 0x10) | t9;
    r7 = t11;
    if (t11 == t10) goto L_365a10;
    *G<u32>(r5 + 4) = r7 + 0xc;
    r0 = r7;
    if (r7 == 0) goto L_365be8;
    *G<u32>(r0) = r11;
    *G<u32>(r0 + 4) = r6;
    *G<u32>(r0 + 8) = r10;
    r0 = r0 + 4;
    goto L_365be8;
L_3659b4:
    t12 = *G<u32>(fr + 8);
    r0 = (u32)(s32)(s8)t12;
    if ((u32)(s32)(s8)t12 != 0) {
        t13 = *G<u8>(r9 + 0x2c);
        r1 = t13;
        r0 = r9;
        if (t13 != 2) {
            t14 = *G<u8>(r0 + 0x2c);
            r1 = t14;
            if (t14 != 1) goto L_365a04;
            t15 = *G<u32>(r0 + 0x28);
            r2 = t15;
            if (t15 == 0) goto L_365a04;
            t16 = *G<u32>(0x5410cc);
            r1 = r2 & ~t16;
            if ((r2 & ~t16) != 0) goto L_365a04;
        }
        t17 = (u32)sub_303398(r0);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_365a04:
    return 0;
L_365a10:
    t19 = *G<u32>(r5);
    t20 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r2 - t19);
    t21 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r7 - t19);
    t22 = ((u32)((s32)(u32)(t20 >> 32) >> 1) - (u32)((s32)(u32)(t20 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t21 >> 32) >> 1) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f));
    r1 = (u32)((s32)(u32)(t21 >> 32) >> 1) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f);
    r0 = 0x2aaaaaab;
    r2 = (u32)((s32)(u32)(t20 >> 32) >> 1) - (u32)((s32)(u32)(t20 >> 32) >> 0x1f);
    r3 = (u32)((s32)(u32)(t21 >> 32) >> 1);
    if (t22 == 0) {
        *G<u32>(r5 + 4) = r7 + 0xc;
        r1 = r7 + 0xc;
        r2 = r7;
        if (r7 != 0) {
            t23 = *G<u32>(r2 - 4);
            t24 = *G<u32>(r2 - 0xc);
            t25 = *G<u32>(r2 - 8);
            *G<u32>(r2) = t24;
            *G<u32>(r2 + 4) = t25;
            *G<u32>(r2 + 8) = t23;
            r3 = t24;
            r5 = t23;
            r12 = t25;
        }
        r1 = r2 - 0xc;
        r3 = (r2 - 0xc) - r7;
        if ((s32)((r2 - 0xc) - r7) > (s32)0xb) {
            t26 = (u64)(s64)(s32)r0 * (s64)(s32)r3;
            r3 = (u32)((s32)(u32)(t26 >> 32) >> 1);
            r0 = (u32)((s32)(u32)(t26 >> 32) >> 1) - (u32)((s32)(u32)(t26 >> 32) >> 0x1f);
            if ((((u32)((s32)(u32)(t26 >> 32) >> 1) - (u32)((s32)(u32)(t26 >> 32) >> 0x1f)) & 1) != 0) {
                t27 = *G<u32>(r1 - 0xc);
                t28 = *G<u32>(r1 - 8);
                t29 = *G<u32>(r1 - 4);
                *G<u32>(r2 - 0xc) = t27;
                *G<u32>(r2 - 8) = t28;
                *G<u32>(r2 - 4) = t29;
                r1 = r1 - 0xc;
                r2 = r2 - 0xc;
                r3 = t27;
                r5 = t28;
                r12 = t29;
            }
            cnd_365a98 = (u32)((s32)r0 >> 1) == 0;
            r0 = (u32)((s32)r0 >> 1);
            if (!(cnd_365a98)) {
            L_365aa0:
                t30 = *G<float>(r1 - 0xc);
                t31 = *G<float>(r1 - 8);
                t32 = *G<float>(r1 - 4);
                *G<float>(r2 - 0xc) = t30;
                *G<float>(r2 - 8) = t31;
                *G<float>(r2 - 4) = t32;
                t33 = *G<float>(r1 - 0x18);
                t34 = *G<float>(r1 - 0x14);
                t35 = *G<float>(r1 - 0x10);
                *G<float>(r2 - 0x18) = t33;
                *G<float>(r2 - 0x14) = t34;
                *G<float>(r2 - 0x10) = t35;
                cnd_365aa0 = r0 != 1;
                r3 = r2 - 0xc;
                r1 = r1 - 0x18;
                f0 = t33;
                f1 = t34;
                f2 = t35;
                r0 = r0 - 1;
                r2 = r2 - 0x18;
                if (cnd_365aa0) goto L_365aa0;
            }
        }
        *G<u32>(r7) = r11;
        *G<u32>(r7 + 4) = r6;
        *G<u32>(r7 + 8) = r10;
        r7 = r7 + 4;
    } else {
        t36 = ((((r1 + (r1 >> 1)) + (r1 >> 3)) < (r1 + 0x20)) ? (r1 + 0x20) : ((r1 + (r1 >> 1)) + (r1 >> 3)));
        *G<u32>(fr + 0xc) = t36;
        t37 = (u32)sub_2FF77C((t36 + (t36 << 1)) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t38 = *G<u32>(r5);
        r0 = t37;
        r1 = t38;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t37;
        if (t38 != r7) {
        L_365b08:
            if (r0 != 0) {
                t39 = *G<float>(r1);
                t40 = *G<float>(r1 + 4);
                t41 = *G<float>(r1 + 8);
                *G<float>(r0) = t39;
                *G<float>(r0 + 4) = t40;
                *G<float>(r0 + 8) = t41;
                f0 = t39;
                f1 = t40;
                f2 = t41;
            }
            cnd_365b1c = (r1 + 0xc) != r7;
            r1 = r1 + 0xc;
            r0 = r0 + 0xc;
            if (cnd_365b1c) goto L_365b08;
        }
        t43 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r7 - *G<u32>(r5));
        t44 = ((u32)((s32)(u32)(t43 >> 32) >> 1) - (u32)((s32)(u32)(t43 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t43 >> 32) >> 1) - (u32)((s32)(u32)(t43 >> 32) >> 0x1f)) << 1);
        r1 = r8 + (t44 << 2);
        r0 = 0x2aaaaaab;
        r2 = (u32)((s32)(u32)(t43 >> 32) >> 1);
        if ((r8 + (t44 << 2)) != 0) {
            *G<u32>(r1) = r11;
            *G<u32>(r1 + 4) = r6;
            *G<u32>(r1 + 8) = r10;
            r1 = r1 + 4;
        }
        t45 = *G<u32>(r5);
        t46 = *G<u32>(r5 + 4);
        t47 = (u64)(s64)(s32)r0 * (s64)(s32)(r7 - t45);
        t48 = ((u32)((s32)(u32)(t47 >> 32) >> 1) - (u32)((s32)(u32)(t47 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t47 >> 32) >> 1) - (u32)((s32)(u32)(t47 >> 32) >> 0x1f)) << 1);
        r1 = (r8 + (t48 << 2)) + 0xc;
        r2 = t46;
        r3 = (u32)((s32)(u32)(t47 >> 32) >> 1);
        if (r7 != t46) {
        L_365b84:
            if (r1 != 0) {
                t49 = *G<float>(r7);
                t50 = *G<float>(r7 + 4);
                t51 = *G<float>(r7 + 8);
                *G<float>(r1) = t49;
                *G<float>(r1 + 4) = t50;
                *G<float>(r1 + 8) = t51;
                f0 = t49;
                f1 = t50;
                f2 = t51;
            }
            cnd_365b98 = (r7 + 0xc) != r2;
            r7 = r7 + 0xc;
            r1 = r1 + 0xc;
            if (cnd_365b98) goto L_365b84;
        }
        t52 = *G<u32>(r5);
        t54 = (u64)(s64)(s32)r0 * (s64)(s32)(*G<u32>(r5 + 4) - t52);
        t55 = (u32)sub_305CD0(t52, 0, (u32)((s32)(u32)(t54 >> 32) >> 1), r3, f0, f1, 0, 0, f2, f3);
        t57 = *G<u32>(fr + 0xc);
        t58 = ((u32)((s32)(u32)(t54 >> 32) >> 1) - (u32)((s32)(u32)(t54 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t54 >> 32) >> 1) - (u32)((s32)(u32)(t54 >> 32) >> 0x1f)) << 1);
        *G<u32>(r5) = r8;
        *G<u32>(r5 + 4) = (r8 + (t58 << 2)) + 0xc;
        *G<u32>(r5 + 8) = r8 + ((t57 + (t57 << 1)) << 2);
        r1 = (r8 + (t58 << 2)) + 0xc;
        r2 = 0;
        r0 = r8 + ((t57 + (t57 << 1)) << 2);
        r7 = (u32)((s32)(u32)(t54 >> 32) >> 1) - (u32)((s32)(u32)(t54 >> 32) >> 0x1f);
        r3 = 0;
        r14 = 0;
        r5 = r5 + 4;
    }
L_365be8:
    *G<u8>((r4 + r6) + 0x38) = 1;
    *G<u8>(r4 + 5) = 1;
    t59 = *G<u32>((r4 + (r6 << 2)) + 0x4c);
    t60 = *G<u8>(t59 + 0x2c);
    r1 = t60;
    r0 = t59;
    r5 = r4 + (r6 << 2);
    if (t60 != 2) {
        t61 = *G<u8>(r0 + 0x2c);
        r1 = t61;
        if (t61 != 1) goto L_365c3c;
        t62 = *G<u32>(r0 + 0x28);
        r1 = t62;
        if (t62 == 0) goto L_365c3c;
        t63 = *G<u32>(0x5410cc);
        cnd_365c24 = (r1 & ~t63) != 0;
        r2 = t63;
        r1 = r1 & ~t63;
        if (cnd_365c24) goto L_365c3c;
    }
    t64 = (u32)sub_3033BC(r0, 0, 0, r3);
    t65 = xr.r1;
    r0 = t64;
    r1 = t65;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_365c3c:
    *G<u16>((r4 + (r6 << 3)) + 0x54) = *G<u32>(fr + 0x10);
    *G<u32>((r4 + (r6 << 3)) + 0x58) = r10;
    t67 = *G<u32>(r5 + 0x4c);
    t68 = *G<u8>(t67 + 0x2c);
    r1 = t68;
    r0 = t67;
    if (t68 != 2) {
        t69 = *G<u8>(r0 + 0x2c);
        r1 = t69;
        if (t69 != 1) goto L_365c8c;
        t70 = *G<u32>(r0 + 0x28);
        r1 = t70;
        if (t70 == 0) goto L_365c8c;
        t71 = *G<u32>(0x5410cc);
        cnd_365c74 = (r1 & ~t71) != 0;
        r2 = t71;
        r1 = r1 & ~t71;
        if (cnd_365c74) goto L_365c8c;
    }
    t72 = (u32)sub_303398(r0);
    t73 = xr.r1;
    r0 = t72;
    r1 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_365c8c:
    t74 = *G<u8>(r4 + 0x9c);
    r1 = t74;
    r0 = r4 + 0x70;
    if (t74 != 2) {
        t75 = *G<u8>(r0 + 0x2c);
        r1 = t75;
        if (t75 != 1) goto L_365ccc;
        t76 = *G<u32>(r0 + 0x28);
        r1 = t76;
        if (t76 == 0) goto L_365ccc;
        t77 = *G<u32>(0x5410cc);
        cnd_365cb4 = (r1 & ~t77) != 0;
        r2 = t77;
        r1 = r1 & ~t77;
        if (cnd_365cb4) goto L_365ccc;
    }
    t78 = (u32)sub_3033BC(r0, 0, 0, r3);
    t79 = xr.r1;
    r0 = t78;
    r1 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_365ccc:
    t80 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 4) = r10;
    *G<u16>(fr + 0) = t80;
    t81 = *G<u32>(r4 + 0x68);
    t82 = *G<u32>(r4 + 0x6c);
    r1 = t80;
    r0 = t81;
    r2 = t82;
    r8 = fr + 0;
    if (t81 != t82) {
        *G<u32>(r4 + 0x68) = r0 + 8;
        r2 = r0 + 8;
        if (r0 == 0) goto L_365ea0;
        *G<u16>(r0) = r1;
        t83 = *G<u32>(fr + 4);
        *G<u32>(r0 + 4) = t83;
        r1 = t83;
    } else {
        t84 = *G<u32>(r4 + 0x64);
        cnd_365d0c = (u32)((s32)(r2 - t84) >> 3) <= (u32)((s32)(r0 - t84) >> 3);
        r1 = r0 - t84;
        r5 = r0;
        r2 = (u32)((s32)(r2 - t84) >> 3);
        if (!(cnd_365d0c)) {
            *G<u32>(r4 + 0x68) = r0 + 8;
            r1 = r0 + 8;
            if (r0 != 0) {
                *G<u16>(r0) = *G<u16>(r0 - 8);
                t86 = *G<u32>(r0 - 4);
                *G<u32>(r0 + 4) = t86;
                r2 = t86;
            }
            r1 = r0 - 8;
            r2 = (r0 - 8) - r5;
            r3 = (u32)((s32)((r0 - 8) - r5) >> 3);
            if ((s32)(u32)((s32)((r0 - 8) - r5) >> 3) > (s32)0) {
                r3 = r2 << 0x1c;
                if (((s32)(r2 << 0x1c) < 0)) {
                    t87 = *G<u32>(r1 - 8);
                    t88 = *G<u32>(r1 - 4);
                    *G<u32>(r0 - 8) = t87;
                    *G<u32>(r0 - 4) = t88;
                    r1 = r1 - 8;
                    r0 = r0 - 8;
                    r3 = t87;
                    r12 = t88;
                }
                cnd_365d74 = (u32)((s32)r2 >> 4) == 0;
                r2 = (u32)((s32)r2 >> 4);
                if (!(cnd_365d74)) {
                L_365d7c:
                    t89 = *G<u32>(r1 - 8);
                    t90 = *G<u32>(r1 - 4);
                    *G<u32>(r0 - 8) = t89;
                    *G<u32>(r0 - 4) = t90;
                    t91 = *G<u32>(r1 - 0x10);
                    t92 = *G<u32>(r1 - 0xc);
                    *G<u32>(r0 - 0x10) = t91;
                    *G<u32>(r0 - 0xc) = t92;
                    cnd_365d7c = r2 != 1;
                    r6 = t89;
                    r3 = t91;
                    r12 = t92;
                    r1 = r1 - 0x10;
                    r0 = r0 - 0x10;
                    r2 = r2 - 1;
                    if (cnd_365d7c) goto L_365d7c;
                }
            }
            t93 = *G<u32>(fr + 0);
            t94 = *G<u32>(fr + 4);
            *G<u32>(r5) = t93;
            *G<u32>(r5 + 4) = t94;
            r0 = t93;
            r1 = t94;
        } else {
            t95 = ((u32)((s32)r1 >> 3) + 0x20) <= (((u32)((s32)r1 >> 3) + ((u32)((s32)r1 >> 3) >> 1)) + ((u32)((s32)r1 >> 3) >> 3));
            t96 = ((t95 != 0) ? (((u32)((s32)r1 >> 3) + ((u32)((s32)r1 >> 3) >> 1)) + ((u32)((s32)r1 >> 3) >> 3)) : ((u32)((s32)r1 >> 3) + 0x20));
            t97 = (u32)sub_2FF77C(t96 << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t98 = *G<u32>(r4 + 0x64);
            r0 = t97;
            r7 = t96;
            r1 = t98;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t97;
            if (t98 != r5) {
            L_365de4:
                if (r0 != 0) {
                    *G<u16>(r0) = *G<u16>(r1);
                    t100 = *G<u32>(r1 + 4);
                    *G<u32>(r0 + 4) = t100;
                    r3 = t100;
                }
                cnd_365dfc = (r1 + 8) != r5;
                r1 = r1 + 8;
                r0 = r0 + 8;
                if (cnd_365dfc) goto L_365de4;
            }
            t101 = *G<u32>(r4 + 0x64);
            r0 = ((r5 - t101) & 0xfffffff8) + r6;
            if ((((r5 - t101) & 0xfffffff8) + r6) != 0) {
                *G<u16>(r0) = *G<u16>(r8);
                t103 = *G<u32>(fr + 4);
                *G<u32>(r0 + 4) = t103;
                r1 = t103;
            }
            t104 = *G<u32>(r4 + 0x64);
            t105 = *G<u32>(r4 + 0x68);
            r0 = (((r5 - t104) & 0xfffffff8) + r6) + 8;
            r1 = t105;
            if (r5 != t105) {
            L_365e50:
                if (r0 != 0) {
                    *G<u16>(r0) = *G<u16>(r5);
                    t107 = *G<u32>(r5 + 4);
                    *G<u32>(r0 + 4) = t107;
                    r3 = t107;
                }
                cnd_365e68 = (r5 + 8) != r1;
                r5 = r5 + 8;
                r0 = r0 + 8;
                if (cnd_365e68) goto L_365e50;
            }
            t108 = *G<u32>(r4 + 0x64);
            t109 = *G<u32>(r4 + 0x68);
            t110 = (u32)sub_305CD0(t108, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x6c) = r6 + (r7 << 3);
            *G<u32>(r4 + 0x68) = (r6 + ((u32)((s32)(t109 - t108) >> 3) << 3)) + 8;
            *G<u32>(r4 + 0x64) = r6;
            r0 = r6 + (r7 << 3);
            r1 = (r6 + ((u32)((s32)(t109 - t108) >> 3) << 3)) + 8;
            r5 = (u32)((s32)(t109 - t108) >> 3);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_365ea0:
    t112 = *G<u8>(r4 + 0x9c);
    r1 = t112;
    r0 = r4 + 0x70;
    if (t112 != 2) {
        t113 = *G<u8>(r0 + 0x2c);
        r1 = t113;
        if (t113 != 1) goto L_365ee0;
        t114 = *G<u32>(r0 + 0x28);
        r1 = t114;
        if (t114 == 0) goto L_365ee0;
        t115 = *G<u32>(0x5410cc);
        cnd_365ec8 = (r1 & ~t115) != 0;
        r2 = t115;
        r1 = r1 & ~t115;
        if (cnd_365ec8) goto L_365ee0;
    }
    t116 = (u32)sub_303398(r0);
    t117 = xr.r1;
    r0 = t116;
    r1 = t117;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_365ee0:
    *G<u8>(r4 + 5) = 0;
    t118 = *G<u32>(fr + 8);
    r0 = (u32)(s32)(s8)t118;
    if ((u32)(s32)(s8)t118 != 0) {
        t119 = *G<u8>(r9 + 0x2c);
        r1 = t119;
        r0 = r9;
        if (t119 != 2) {
            t120 = *G<u8>(r0 + 0x2c);
            r1 = t120;
            if (t120 != 1) goto L_365f38;
            t121 = *G<u32>(r0 + 0x28);
            r1 = t121;
            if (t121 == 0) goto L_365f38;
            t122 = *G<u32>(0x5410cc);
            cnd_365f20 = (r1 & ~t122) != 0;
            r2 = t122;
            r1 = r1 & ~t122;
            if (cnd_365f20) goto L_365f38;
        }
        t123 = (u32)sub_303398(r0);
        t124 = xr.r1;
        r0 = t123;
        r1 = t124;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_365f38:
    return 1;
}

// 0x365f4c: machine-generated draft
// not decompiled yet: sub_29BB18, sub_303398, sub_3033BC, sub_36738C
GFUNC(0x365f4c, u32, sub_365F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_366038{}, cnd_366054{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) goto L_366028;
    r9 = 0x5410cc;
    r7 = r4 + r1;
    r8 = r4 + (r1 << 3);
    r6 = r4 + (r1 << 2);
L_365f70:
    t2 = *G<u8>(r7 + 0x3a);
    r0 = t2;
    r5 = 0;
    if (t2 != 0) goto L_366064;
    t3 = *G<u32>(r6 + 0x4c);
    t4 = *G<u8>(t3 + 0x2c);
    r0 = t3;
    r1 = ((t4 == 2) ? 1 : t4);
    if (t4 != 2) {
        t5 = *G<u8>(r0 + 0x2c);
        r1 = ((t5 != 1) ? 0 : t5);
        if (t5 == 1) goto L_36602c;
    }
    if (r1 == 0) goto L_365fb4;
L_365fac:
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_365fb4:
    t8 = *G<u32>(r8 + 0x58);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_36738C(r0, 0, 0, 0, f0, f1);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t9;
    }
    t10 = *G<u32>(r6 + 0x4c);
    t11 = *G<u8>(t10 + 0x2c);
    r0 = t10;
    r1 = ((t11 == 2) ? 1 : t11);
    if (t11 != 2) {
        t12 = *G<u8>(r0 + 0x2c);
        r1 = ((t12 != 1) ? 0 : t12);
        if (t12 == 1) goto L_366048;
    }
    if (r1 == 0) goto L_366000;
L_365ff8:
    t13 = (u32)sub_303398(r0);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_366000:
    if (r5 == 0) goto L_366064;
    t15 = *G<u8>(r4 + 5);
    r0 = ((t15 != 0) ? 2 : t15);
    if (t15 == 0) goto L_36601c;
L_366018:
    t16 = (u32)sub_29BB18(r0, 0, r2, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36601c:
    t18 = *G<u8>(r4 + 4);
    r0 = t18;
    if (t18 == 0) goto L_365f70;
L_366028:
    return r0;
L_36602c:
    t19 = *G<u32>(r0 + 0x28);
    r1 = t19;
    if (t19 == 0) goto L_365fb4;
    t20 = *G<u32>(r9);
    cnd_366038 = (r1 & ~t20) == 0;
    r2 = t20;
    r1 = r1 & ~t20;
    if (cnd_366038) goto L_365fac;
    goto L_365fb4;
L_366048:
    t21 = *G<u32>(r0 + 0x28);
    r1 = t21;
    if (t21 == 0) goto L_366000;
    t22 = *G<u32>(r9);
    cnd_366054 = (r1 & ~t22) == 0;
    r2 = t22;
    r1 = r1 & ~t22;
    if (cnd_366054) goto L_365ff8;
    goto L_366000;
L_366064:
    r0 = 0x64;
    goto L_366018;
}

// 0x366070: machine-generated draft
// not decompiled yet: sub_29BB18, sub_303398, sub_3033BC, sub_36756C, sub_372308
GFUNC(0x366070, u32, sub_366070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3660d0{}, cnd_3660f4{}, cnd_366164{}, cnd_366180{}, cnd_366224{}, cnd_366240{};
    t1 = *G<u8>(r0 + 4);
    r5 = r0;
    r7 = ((t1 == 0) ? 0x5410cc : r7);
    r0 = t1;
    if (t1 != 0) goto L_366214;
L_366088:
    t2 = *G<u8>(r5 + 0x9c);
    r1 = ((t2 == 2) ? 1 : t2);
    r0 = r5 + 0x70;
    r6 = 0;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = ((t3 != 1) ? 0 : t3);
        if (t3 == 1) goto L_366158;
    }
    if (r1 == 0) goto L_3660c0;
L_3660b8:
    t4 = (u32)sub_3033BC(r0, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3660c0:
    t6 = *G<u32>(r5 + 0x68);
    t7 = *G<u32>(r5 + 0x64);
    r1 = t6;
    r4 = t7;
    if (t6 != t7) {
    L_3660d0:
        t8 = *G<u32>(r4 + 4);
        t9 = *G<u16>(r4);
        if (t8 != 0) { t10 = *G<u32>(r5 + 0x3c); }
        cnd_3660d0 = (t8 == 0) || (((t8 != 0) ? t10 : r2) == t9);
        r0 = t8;
        r1 = t9;
        r2 = ((t8 != 0) ? t10 : r2);
        if (!(cnd_3660d0)) {
            t11 = (u32)sub_36756C(r0, 0, 0, r3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t11 != 0) ? (r6 + 1) : r6);
        }
        t12 = *G<u32>(r5 + 0x68);
        cnd_3660f4 = t12 != (r4 + 8);
        r0 = t12;
        r4 = r4 + 8;
        if (cnd_3660f4) goto L_3660d0;
    }
    t13 = *G<u8>(r5 + 0x9c);
    r1 = ((t13 == 2) ? 1 : t13);
    r0 = r5 + 0x70;
    if (t13 != 2) {
        t14 = *G<u8>(r0 + 0x2c);
        r1 = ((t14 != 1) ? 0 : t14);
        if (t14 == 1) goto L_366174;
    }
    if (r1 == 0) goto L_366138;
L_366130:
    t15 = (u32)sub_303398(r0);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_366138:
    t17 = *G<u8>(r5 + 5);
    if (t17 != 0) { t18 = (u32)sub_29BB18(((t17 != 0) ? 2 : t17), 0, r2, r3); }
    if (t17 != 0) { t19 = xr.r1; }
    r0 = ((t17 != 0) ? t18 : ((t17 != 0) ? 2 : t17));
    r1 = ((t17 != 0) ? t19 : r1);
    if (r6 == 0) goto L_366190;
    goto L_366208;
L_366158:
    t20 = *G<u32>(r0 + 0x28);
    r1 = t20;
    if (t20 == 0) goto L_3660c0;
    t21 = *G<u32>(r7);
    cnd_366164 = (r1 & ~t21) == 0;
    r2 = t21;
    r1 = r1 & ~t21;
    if (cnd_366164) goto L_3660b8;
    goto L_3660c0;
L_366174:
    t22 = *G<u32>(r0 + 0x28);
    r1 = t22;
    if (t22 == 0) goto L_366138;
    t23 = *G<u32>(r7);
    cnd_366180 = (r1 & ~t23) == 0;
    r2 = t23;
    r1 = r1 & ~t23;
    if (cnd_366180) goto L_366130;
    goto L_366138;
L_366190:
    t24 = *G<u8>(r5 + 0x110);
    r1 = ((t24 == 2) ? 1 : t24);
    r0 = r5 + 0xe4;
    if (t24 != 2) {
        t25 = *G<u8>(r0 + 0x2c);
        r1 = ((t25 != 1) ? 0 : t25);
        if (t25 == 1) goto L_366218;
    }
    if (r1 == 0) goto L_3661c4;
L_3661bc:
    t26 = (u32)sub_3033BC(r0, 0, 0, r3);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3661c4:
    t28 = (u32)sub_372308(r5 + 0xa8, r5 + 0xe4, 0xffffffff, r3);
    t29 = *G<u8>(r5 + 0x110);
    r2 = 0;
    r1 = ((t29 == 2) ? 1 : t29);
    r0 = r5 + 0xe4;
    r3 = 0;
    r14 = 0;
    if (t29 != 2) {
        t30 = *G<u8>(r0 + 0x2c);
        r1 = ((t30 != 1) ? 0 : t30);
        if (t30 == 1) goto L_366234;
    }
    if (r1 == 0) goto L_366208;
L_366200:
    t31 = (u32)sub_303398(r0);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_366208:
    t33 = *G<u8>(r5 + 4);
    r0 = t33;
    if (t33 == 0) goto L_366088;
L_366214:
    return r0;
L_366218:
    t34 = *G<u32>(r0 + 0x28);
    r1 = t34;
    if (t34 == 0) goto L_3661c4;
    t35 = *G<u32>(r7);
    cnd_366224 = (r1 & ~t35) == 0;
    r2 = t35;
    r1 = r1 & ~t35;
    if (cnd_366224) goto L_3661bc;
    goto L_3661c4;
L_366234:
    t36 = *G<u32>(r0 + 0x28);
    r1 = t36;
    if (t36 == 0) goto L_366208;
    t37 = *G<u32>(r7);
    cnd_366240 = (r1 & ~t37) == 0;
    r2 = t37;
    r1 = r1 & ~t37;
    if (cnd_366240) goto L_366200;
    goto L_366208;
}

// 0x366254: machine-generated draft
// not decompiled yet: sub_2952D8, sub_29DAFC
GFUNC(0x366254, u32, sub_366254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t3{};
    bool cnd_366294{}, cnd_3662c0{}, cnd_366304{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x40);
    t2 = *G<u32>(r0 + 0x44);
    *G<u8>(r0 + 4) = 1;
    t3 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(t2 - t1);
    if ((s32)((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) > (s32)0) { t4 = *G<u32>(r0 + 0x40); }
    t5 = (((s32)((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) > (s32)0) ? t4 : (u32)((s32)(u32)(t3 >> 32) >> 1));
    r5 = r0;
    r3 = t1;
    r1 = t5;
    r2 = t2 - t1;
    r7 = fr + 0;
    r6 = (u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f);
    r0 = 0;
    if ((s32)((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) > (s32)0) {
    L_366294:
        t6 = *G<u16>(r1 + ((r0 + (r0 << 1)) << 2));
        *G<u16>(r7 + (r0 << 1)) = t6;
        cnd_366294 = (s32)r6 > (s32)(r0 + 1);
        r2 = t6;
        r3 = r7 + (r0 << 1);
        r0 = r0 + 1;
        if (cnd_366294) goto L_366294;
    }
    r4 = 0;
    if ((s32)r6 > (s32)0) {
    L_3662c0:
        t7 = *G<u32>(r5);
        t8 = *G<u16>(r7 + (r4 << 1));
        t10 = vcall(r5, 5, t8, *G<u32>(t7 + 0x14), r3);
        cnd_3662c0 = (s32)r6 > (s32)(r4 + 1);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3662c0) goto L_3662c0;
    }
    t11 = (u32)sub_2952D8(r5 + 0xa8, 0, 0, r3);
    t12 = *G<u32>(r5 + 0x114);
    t13 = *G<u8>(t12 + 0x1c);
    if (t13 != 0) { t14 = (u32)sub_29DAFC(t12, ((t13 != 0) ? 0xffffffff : t13), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    r0 = ((t13 != 0) ? t14 : t12);
    r1 = ((t13 != 0) ? 0xffffffff : t13);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_366304:
    t15 = *G<u32>((r5 + (r4 << 2)) + 0xa0);
    t16 = *G<u8>(t15 + 0x1c);
    if (t16 != 0) { t17 = (u32)sub_29DAFC(t15, ((t16 != 0) ? 0xffffffff : t16), 0, 0, f0, f1, 0, 0, f2, f3); }
    cnd_366304 = (s32)(r4 + 1) < (s32)2;
    r0 = ((t16 != 0) ? t17 : t15);
    r1 = ((t16 != 0) ? 0xffffffff : t16);
    r4 = r4 + 1;
    if (cnd_366304) goto L_366304;
    *G<u8>(0x5b1b10) = 0;
    return 0;
}

// 0x366340: machine-generated draft
// not decompiled yet: sub_29DA44
GFUNC(0x366340, u32, sub_366340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t4{}, t5{}, t6{}, t7{};
    float t1{}, t3{};
    bool cnd_366350{};
    r5 = r0;
    r6 = 0x4c4354;
    r4 = 0;
L_366350:
    t1 = *G<float>(r6);
    t2 = *G<u32>((r5 + (r4 << 2)) + 0xa0);
    t3 = *G<float>(r6 + 4);
    *G<u32>(t2 + 0x2c) = r5;
    *G<float>(t2 + 0x24) = t1;
    *G<float>(t2 + 0x28) = t3;
    *G<u32>(t2 + 0x30) = r4;
    t4 = (u32)sub_29DA44(t2, 0, t2 + 0x24, r3, t1, t3, 0, 0, f2, f3);
    cnd_366350 = (s32)(r4 + 1) < (s32)2;
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_366350) goto L_366350;
    t5 = *G<u32>(r5 + 0x114);
    t6 = *G<u32>(r6 + 8);
    t7 = *G<u32>(r6 + 0xc);
    *G<u32>(t5 + 0x24) = t6;
    *G<u32>(t5 + 0x28) = t7;
    *G<u32>(t5 + 0x2c) = r5;
    *G<u32>(t5 + 0x30) = 0;
    return sub_29DA44(t5, 0, t6, t7, f0, f1, 0, 0, f2, f3);
}

// 0x3663a8: machine-generated draft
// not decompiled yet: sub_29AE4C, sub_2A3E98, sub_2A74F4, sub_2A759C, sub_2FF778, sub_2FF77C, sub_305CD0, sub_31F1A0, sub_3724BC
GFUNC(0x3663a8, u32, sub_3663A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t7{}, t8{};
    u64 t10{}, t12{}, t28{};
    float t20{}, t21{}, t22{};
    bool cnd_366510{}, cnd_3665cc{}, cnd_3666a0{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(r0) = 0x4cf630;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    t1 = (u32)sub_2A3E98(r0 + 8, 0x8000, 0, r3);
    *G<u32>(t1) = 0x4cecd4;
    *G<u8>(t1 + 0x2c) = 2;
    *G<u32>(t1 + 0x34) = 0xffffffff;
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    *G<u32>(t1 + 0x40) = 0;
    t2 = (u32)sub_2FF77C(0x180, 0, 0xffffffff, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 0x38) = t2;
    *G<u32>(t1 + 0x3c) = t2;
    *G<u32>(t1 + 0x40) = t2 + 0x180;
    t3 = (u32)sub_31F1A0(t1 + 0x4c, 0x48cac4, 8, 2);
    *G<u32>(t3 + 0x10) = 0;
    *G<u32>(t3 + 0x14) = 0;
    *G<u32>(t3 + 0x18) = 0;
    t4 = (u32)sub_2FF77C(0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 + 0x10) = t4;
    *G<u32>(t3 + 0x14) = t4;
    *G<u32>(t3 + 0x18) = t4 + 0x100;
    t5 = (u32)sub_2A3E98(t3 + 0x1c, 0x10000, 0, 0);
    *G<u32>(t5) = 0x4cecd4;
    *G<u8>(t5 + 0x2c) = 2;
    t6 = (u32)sub_3724BC(t5 + 0x38, 0x10000, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2A3E98(t6 + 0x3c, 0x10000, 0, 0);
    *G<u32>(t7) = 0x4cecd4;
    *G<u8>(t7 + 0x2c) = 2;
    t8 = *G<u32>(t7 - 0xa4);
    t10 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(*G<u32>(t7 - 0x9c) - t8);
    r9 = 0;
    r1 = 2;
    r0 = t8;
    r2 = (u32)((s32)(u32)(t10 >> 32) >> 1) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f);
    r3 = (u32)((s32)(u32)(t10 >> 32) >> 1);
    r14 = 0;
    r6 = 0x4cecd4;
    r10 = 2;
    r4 = t7 - 0xa4;
    r5 = t7 - 0xe4;
    r11 = 0x2aaaaaab;
    if (((u32)((s32)(u32)(t10 >> 32) >> 1) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) < 2) {
        t12 = (u64)(s64)(s32)r11 * (s64)(s32)(*G<u32>(r4 + 4) - r0);
        t13 = ((u32)((s32)(u32)(t12 >> 32) >> 1) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t12 >> 32) >> 1) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) >> 1);
        t14 = (((u32)((s32)(u32)(t12 >> 32) >> 1) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) + 0x20) > (t13 + (((u32)((s32)(u32)(t12 >> 32) >> 1) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) >> 3));
        t15 = ((t14 != 0) ? (((u32)((s32)(u32)(t12 >> 32) >> 1) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) + 0x20) : (t13 + (((u32)((s32)(u32)(t12 >> 32) >> 1) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) >> 3)));
        t16 = (((t15 <= 2) ? r1 : t15) + (((t15 <= 2) ? r1 : t15) << 1)) << 2;
        t17 = (u32)sub_2FF77C(t16, 0, t13, r3, f0, f1, 0, 0, f2, f3);
        t18 = *G<u32>(r4);
        t19 = *G<u32>(r4 + 4);
        r2 = t19;
        r0 = t17;
        r7 = ((t15 <= 2) ? r1 : t15);
        r3 = 0;
        r14 = 0;
        r8 = t17;
        r1 = t18;
        if (t18 != t19) {
        L_3664fc:
            if (r0 != 0) {
                t20 = *G<float>(r1);
                t21 = *G<float>(r1 + 4);
                t22 = *G<float>(r1 + 8);
                *G<float>(r0) = t20;
                *G<float>(r0 + 4) = t21;
                *G<float>(r0 + 8) = t22;
                f0 = t20;
                f1 = t21;
                f2 = t22;
            }
            cnd_366510 = (r1 + 0xc) != r2;
            r1 = r1 + 0xc;
            r0 = r0 + 0xc;
            if (cnd_366510) goto L_3664fc;
        }
        t24 = (u32)sub_305CD0(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t26 = *G<u32>(r4 + 4);
        t27 = *G<u32>(r4);
        *G<u32>(r4) = r8;
        t28 = (u64)(s64)(s32)r11 * (s64)(s32)(t26 - t27);
        t29 = ((u32)((s32)(u32)(t28 >> 32) >> 1) - (u32)((s32)(u32)(t28 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t28 >> 32) >> 1) - (u32)((s32)(u32)(t28 >> 32) >> 0x1f)) << 1);
        *G<u32>(r4 + 4) = r8 + (t29 << 2);
        *G<u32>(r4 + 8) = r8 + ((r7 + (r7 << 1)) << 2);
        r0 = r8 + (t29 << 2);
        r1 = r8 + ((r7 + (r7 << 1)) << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t30 = *G<u32>(r5 + 0x64);
    t31 = *G<u32>(r5 + 0x6c);
    r0 = t30;
    r2 = t31 - t30;
    r1 = 2;
    if (2 > (u32)((s32)(t31 - t30) >> 3)) {
        t32 = *G<u32>(r5 + 0x68);
        t33 = ((u32)((s32)(t32 - r0) >> 3) + ((u32)((s32)(t32 - r0) >> 3) >> 1)) + ((u32)((s32)(t32 - r0) >> 3) >> 3);
        t34 = ((((u32)((s32)(t32 - r0) >> 3) + 0x20) > t33) ? ((u32)((s32)(t32 - r0) >> 3) + 0x20) : t33);
        t35 = (u32)sub_2FF77C(((t34 <= 2) ? r1 : t34) << 3, 0, (u32)((s32)(t32 - r0) >> 3) + ((u32)((s32)(t32 - r0) >> 3) >> 1), r3, f0, f1, 0, 0, f2, f3);
        t36 = *G<u32>(r5 + 0x64);
        t37 = *G<u32>(r5 + 0x68);
        r2 = 0;
        r0 = t35;
        r4 = ((t34 <= 2) ? r1 : t34);
        r3 = t37;
        r14 = 0;
        r7 = t35;
        r1 = t36;
        if (t36 != t37) {
        L_3665b4:
            if (r0 != 0) {
                *G<u16>(r0) = *G<u16>(r1);
                t39 = *G<u32>(r1 + 4);
                *G<u32>(r0 + 4) = t39;
                r12 = t39;
            }
            cnd_3665cc = (r1 + 8) != r3;
            r1 = r1 + 8;
            r0 = r0 + 8;
            if (cnd_3665cc) goto L_3665b4;
        }
        t41 = (u32)sub_305CD0(*G<u32>(r5 + 0x64), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t43 = *G<u32>(r5 + 0x64);
        t44 = *G<u32>(r5 + 0x68);
        *G<u32>(r5 + 0x64) = r7;
        *G<u32>(r5 + 0x68) = ((t44 - t43) & 0xfffffff8) + r7;
        *G<u32>(r5 + 0x6c) = r7 + (r4 << 3);
        r0 = ((t44 - t43) & 0xfffffff8) + r7;
        r1 = r5 + 0x68;
        r2 = r7 + (r4 << 3);
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
    r11 = 0x4c4354;
    r10 = 0x59eb20;
    r7 = 0x4cdf08;
L_366614:
    t45 = (u32)sub_2FF778(0x34, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t45 == 0) { *G<u32>((r5 + (r4 << 2)) + 0xa0) = t45; }
    r0 = t45;
    r1 = r5 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t45 != 0) {
        t46 = (u32)sub_2A759C(fr + 8, 0x366770, r2, r3);
        t48 = (u32)sub_29AE4C(r0, fr + 8, *G<u32>(0x59eb10), 0);
        *G<u32>(t48) = r7;
        *G<u32>(t48 + 0x2c) = r9;
        t49 = *G<u32>(r11 + 0x10);
        t50 = *G<u32>(r11 + 0x14);
        *G<u32>(t48 + 0x24) = t49;
        *G<u32>(t48 + 0x28) = t50;
        *G<u32>((r5 + (r4 << 2)) + 0xa0) = t48;
        t51 = (u32)sub_2A74F4(fr + 8, 0, t50, t48 + 0x24, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r8 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t51;
    }
    t52 = (u32)sub_2FF778(0x30, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 != 0) {
        t53 = (u32)sub_2A3E98(r0, 0x10000, 0, r3);
        *G<u32>(t53) = r6;
        *G<u8>(t53 + 0x2c) = 2;
        r1 = 2;
        r0 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>((r5 + (r4 << 2)) + 0x4c) = r0;
    *G<u8>((r5 + r4) + 0x38) = r9;
    *G<u8>((r5 + r4) + 0x3a) = r9;
    *G<u16>((r5 + (r4 << 3)) + 0x54) = r9;
    *G<u32>((r5 + (r4 << 3)) + 0x58) = r9;
    t54 = *G<u32>(r10);
    if (t54 != 0x80000000) { t55 = *G<u32>((r5 + (r4 << 2)) + 0xa0); }
    if (t54 != 0x80000000) { *G<u32>(((t54 != 0x80000000) ? t55 : (r5 + (r4 << 3))) + 0x20) = t54; }
    cnd_3666a0 = (s32)(r4 + 1) < (s32)2;
    r3 = r5 + (r4 << 2);
    r2 = r5 + r4;
    r1 = ((t54 != 0x80000000) ? t55 : (r5 + (r4 << 3)));
    r0 = t54;
    r4 = r4 + 1;
    if (cnd_3666a0) goto L_366614;
    t56 = (u32)sub_2FF778(0x34, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t56 == 0) { *G<u32>(r5 + 0x114) = t56; }
    r0 = t56;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t56 != 0) {
        t57 = (u32)sub_2A759C(fr + 0, 0x3667b4, r2, r3);
        t59 = (u32)sub_29AE4C(r0, fr + 0, *G<u32>(0x59eb14), 0);
        *G<u32>(t59) = r7;
        *G<u32>(t59 + 0x2c) = r9;
        t60 = *G<u32>(r11 + 0x10);
        t61 = *G<u32>(r11 + 0x14);
        *G<u32>(t59 + 0x24) = t60;
        *G<u32>(t59 + 0x28) = t61;
        *G<u32>(r5 + 0x114) = t59;
        t62 = (u32)sub_2A74F4(fr + 0, 0, t61, t59 + 0x24, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r11 = r11 + 0x10;
        r0 = t62;
    }
    t63 = *G<u32>(r10);
    if (t63 != 0x80000000) { t64 = *G<u32>(r5 + 0x114); }
    if (t63 != 0x80000000) { *G<u32>(((t63 != 0x80000000) ? t64 : r0) + 0x20) = t63; }
    return r5;
}

// 0x3667f8: machine-generated draft
// not decompiled yet: sub_305CCC, sub_366808
GFUNC(0x3667f8, u32, sub_3667F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_366808(r0, 0, 0, r3, f0, f1);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x366808: machine-generated draft
// not decompiled yet: sub_2952D8, sub_29DAFC, sub_2A5ADC, sub_305CD0, sub_37252C
GFUNC(0x366808, u32, sub_366808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t21{}, t22{}, t25{}, t26{}, t29{}, t30{}, t31{}, t32{}, t34{}, t37{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t3{};
    float t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{};
    bool cnd_366850{}, cnd_36687c{}, cnd_3668c0{}, cnd_366928{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4cf630;
    *G<u8>(r0 + 4) = 1;
    t1 = *G<u32>(r0 + 0x40);
    t3 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(*G<u32>(r0 + 0x44) - t1);
    if ((s32)((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) > (s32)0) { t4 = *G<u32>(r0 + 0x40); }
    t5 = (((s32)((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) > (s32)0) ? t4 : (u32)((s32)(u32)(t3 >> 32) >> 1));
    r7 = r0;
    r5 = r0;
    r2 = 0x2aaaaaab;
    r1 = t5;
    r8 = fr + 0;
    r6 = (u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f);
    r0 = 0;
    if ((s32)((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) > (s32)0) {
    L_366850:
        t6 = *G<u16>(r1 + ((r0 + (r0 << 1)) << 2));
        *G<u16>(r8 + (r0 << 1)) = t6;
        cnd_366850 = (s32)r6 > (s32)(r0 + 1);
        r2 = t6;
        r3 = r8 + (r0 << 1);
        r0 = r0 + 1;
        if (cnd_366850) goto L_366850;
    }
    r4 = 0;
    if ((s32)r6 > (s32)0) {
    L_36687c:
        t7 = *G<u32>(r5);
        t8 = *G<u16>(r8 + (r4 << 1));
        t10 = vcall(r5, 5, t8, *G<u32>(t7 + 0x14), r3);
        cnd_36687c = (s32)r6 > (s32)(r4 + 1);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_36687c) goto L_36687c;
    }
    t11 = (u32)sub_2952D8(r5 + 0xa8, 0, 0, r3);
    t12 = *G<u32>(r5 + 0x114);
    t13 = *G<u8>(t12 + 0x1c);
    if (t13 != 0) { t14 = (u32)sub_29DAFC(t12, ((t13 != 0) ? 0xffffffff : t13), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    r0 = ((t13 != 0) ? t14 : t12);
    r1 = ((t13 != 0) ? 0xffffffff : t13);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_3668c0:
    t15 = *G<u32>((r5 + (r4 << 2)) + 0xa0);
    t16 = *G<u8>(t15 + 0x1c);
    if (t16 != 0) { t17 = (u32)sub_29DAFC(t15, ((t16 != 0) ? 0xffffffff : t16), 0, 0, f0, f1, 0, 0, f2, f3); }
    cnd_3668c0 = (s32)(r4 + 1) < (s32)2;
    r0 = ((t16 != 0) ? t17 : t15);
    r1 = ((t16 != 0) ? 0xffffffff : t16);
    r4 = r4 + 1;
    if (cnd_3668c0) goto L_3668c0;
    *G<u8>(0x5b1b10) = 0;
    r1 = 0x5b1b10;
    r0 = 0;
    r4 = 0;
L_3668f4:
    t18 = *G<u32>((r7 + (r4 << 2)) + 0xa0);
    r5 = r7 + (r4 << 2);
    r0 = t18;
    if (t18 != 0) {
        t21 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t43 = xr.s3;
        t42 = xr.s2;
        t41 = xr.s1;
        t40 = xr.s0;
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t40;
        f1 = t41;
        f2 = t42;
        f3 = t43;
    }
    t22 = *G<u32>(r5 + 0x4c);
    r0 = t22;
    if (t22 != 0) {
        t25 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t47 = xr.s3;
        t46 = xr.s2;
        t45 = xr.s1;
        t44 = xr.s0;
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t44;
        f1 = t45;
        f2 = t46;
        f3 = t47;
    }
    cnd_366928 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_366928) goto L_3668f4;
    t26 = *G<u32>(r7 + 0x114);
    r0 = t26;
    if (t26 != 0) {
        t29 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t51 = xr.s3;
        t50 = xr.s2;
        t49 = xr.s1;
        t48 = xr.s0;
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t48;
        f1 = t49;
        f2 = t50;
        f3 = t51;
    }
    t30 = (u32)sub_2A5ADC(r7 + 0xe4);
    t31 = (u32)sub_37252C(t30 - 0x3c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t32 = (u32)sub_2A5ADC(t31 - 0x38);
    t34 = (u32)sub_305CD0(*G<u32>(t32 - 0xc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_305CD0(*G<u32>(t32 - 0x30), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_2A5ADC(t32 - 0x68);
    return t39 - 8;
}

// 0x3669a4: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x3669a4, u32, sub_3669A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A2110(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    return sub_2A2110(r0, r1 + 8, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3669d0: machine-generated draft
// not decompiled yet: sub_2A7838, sub_2CD2FC
GFUNC(0x3669d0, u32, sub_3669D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    *G<u8>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = t1 + 1;
    *G<u32>(fr + 0xc) = 0x10001;
    t2 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t3 = (u32)sub_2CD2FC(r0 + 0x20, t2);
    return t3;
}

// 0x366a1c: machine-generated draft
// not decompiled yet: sub_2CD318, sub_372E88
EXTRA_RESULTS(0x366a1c, 2)
GFUNC(0x366a1c, u32, sub_366A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_372E88(r0, 0);
    *G<u32>(t1) = 0x4cf658;
    *G<u32>(t1 + 0x18) = 0;
    t2 = (u32)sub_2CD318(t1 + 0x20);
    *G<u32>(t2 - 0x10) = 0;
    *G<u8>(t2 - 0xc) = 0;
    *G<u32>(t2 - 4) = 0;
    return (xr.r1 = 0, t2 - 0x20);
}

// 0x366a58: machine-generated draft
GFUNC(0x366a58, u32, sub_366A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cfd24;
    return r0;
}

// 0x366a68: machine-generated draft
GFUNC(0x366a68, u32, sub_366A68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cf924;
    return r0;
}

// 0x366a78: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A5628, sub_2A580C, sub_301278
GFUNC(0x366a78, u32, sub_366A78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x9c);
    t2 = *G<u32>(r0 + 0xa0);
    t3 = *G<u32>(r0 + 0xa4);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = t2;
    *G<u32>(fr + 0x10) = t3;
    t4 = (u32)sub_301278(fr + 8);
    t5 = *G<u32>(r0 + 0x9c);
    t6 = *G<u32>(r0 + 0xa0);
    t7 = *G<u32>(r0 + 0xa4);
    t8 = *G<u8>(r0 + 0x74);
    *G<u32>(fr + 8) = t5;
    *G<u32>(fr + 0xc) = t6;
    *G<u32>(fr + 0x10) = t7;
    t9 = *G<u32>(r0 + 0x64);
    t10 = *G<u32>(0x5d4c54);
    if (t10 != 0) { t11 = *G<u32>(t10 + 0xc); }
    t13 = (u32)sub_2A5628(*G<u32>(((t10 != 0) ? t11 : t10) + 0xc), t9);
    r4 = r0;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t8;
    r0 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(fr + 0x10);
        t15 = *G<u32>(fr + 8);
        t16 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t14;
        *G<u32>(fr + 4) = 1;
        t17 = (u32)sub_2A580C(r0, r5, t15, t16, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t17;
        r14 = 0;
    }
    t18 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t18;
}

// 0x366b00: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A3E24, sub_410014, sub_410030
GFUNC(0x366b00, u32, sub_366B00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_410014(*G<u32>(r0 + 0x60));
    r4 = r0;
    r14 = 0;
    r0 = t2;
    if (t2 == 0) {
        t4 = (u32)sub_410030(*G<u32>(r4 + 0x60));
        r0 = t4;
        r14 = 0;
        if (t4 == 0) goto L_366b40;
    }
    return sub_2A3E24(r4, 0x64, 0, r3, f0, f1, 0, 0, f2, f3);
L_366b40:
    t5 = *G<u32>(0x4b8a70);
    t6 = *G<u32>(0x4b8a74);
    *G<u32>(fr + 0xc) = 0x366b74;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t5;
    *G<u32>(fr + 8) = t6;
    t7 = (u32)sub_2A32EC(r4, fr + 0, t5, t6, f0, f1, 0, 0, f2, f3);
    return t7;
}

// 0x366b7c: machine-generated draft
// not decompiled yet: sub_2999C0, sub_29C488, sub_2A3E1C, sub_2A5628, sub_2A580C, sub_2A7838, sub_2FF778, sub_33780C
GFUNC(0x366b7c, u32, sub_366B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(t1 + 0x70);
    r4 = r0;
    r2 = t2;
    r0 = t1;
    if (t2 != 0) {
        t3 = (u32)sub_29C488(r0, r4 + 0x68, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t5 = (u32)sub_2FF778(0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = *G<u32>(0x4b8a78);
            t7 = *G<u32>(0x4b8a7c);
            *G<u32>(r0) = 0x4ce5bc;
            *G<u32>(r0 + 4) = t6;
            *G<u32>(r0 + 8) = t7;
            *G<u32>(r0 + 0xc) = 0x366c60;
            r2 = t7;
            r12 = 0x4ce5bc;
            r5 = r0 + 4;
            r3 = 0x366c60;
            r1 = t6;
        }
        return sub_33780C(r4, r4 + 0x68, r0, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0x14) = 0x10001;
    t8 = (u32)sub_2A7838(fr + 8, fr + 0x14);
    t9 = *G<u32>(r4 + 0x64);
    t10 = *G<u32>(0x5d4c54);
    if (t10 != 0) { t11 = *G<u32>(t10 + 0xc); }
    t13 = (u32)sub_2A5628(*G<u32>(((t10 != 0) ? t11 : t10) + 0xc), t9);
    r0 = t13;
    r6 = 2;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t8;
    if (t13 != 0) {
        t14 = *G<u32>(r5 + 8);
        t15 = *G<u32>(r5);
        t16 = *G<u32>(r5 + 4);
        *G<u32>(fr + 0) = t14;
        *G<u32>(fr + 4) = 1;
        t17 = (u32)sub_2A580C(r0, r6, t15, t16, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t17;
        r14 = 0;
    }
    t18 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t18;
}

// 0x366c6c: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A332C, sub_2A3428
GFUNC(0x366c6c, u32, sub_366C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0x10);
    *G<u32>(t1) = 0x4cf698;
    t2 = (u32)sub_2A332C(t1 + 0x68, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t2 - 0x10) = 0x1000;
    *G<u32>(t2 - 0xc) = 0;
    *G<u32>(t2 - 8) = r2;
    *G<u32>(t2 - 4) = r1;
    t3 = *G<u32>(0x4b8a68);
    t4 = *G<u32>(0x4b8a6c);
    *G<u32>(fr + 0xc) = 0x366ce0;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    t5 = (u32)sub_2A32EC(t2 - 0x68, fr + 0, t3, t4, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2 - 0x68;
}

// 0x366ce8: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A527C, sub_305CCC
GFUNC(0x366ce8, u32, sub_366CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cf698;
    t1 = (u32)sub_2A527C(r0 + 0x68, 0x4cf698, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A32DC(t1 - 0x68);
    return sub_305CCC(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x366d0c: machine-generated draft
GFUNC(0x366d0c, u32, sub_366D0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    *G<u32>(fr + 0) = r1;
    *G<u16>(fr + 4) = *G<u16>(fr + 0x10);
    t2 = *G<u32>(r0);
    t5 = vcallx(t2, 4, fr + 0, 6, *G<u32>(*G<u32>(t2) + 0x10), f0, 0.0f, *G<u32>(fr + 0));
    return t5;
}

// 0x366d40: machine-generated draft
// not decompiled yet: sub_29400C, sub_2996F0, sub_29D420, sub_2A2260, sub_2A2394, sub_2A3480, sub_2A3664, sub_2A3E40, sub_2A4FF0, sub_2A7B84, sub_2FF778
GFUNC(0x366d40, u32, sub_366D40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t18{}, t2{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t6{}, t7{}, t8{}, t9{};
    float t20{}, t21{}, t22{}, t23{}, t31{}, t32{}, t33{}, t34{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(r0) = 0;
    t1 = (u32)sub_2FF778(0xac, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 == 0) ? 0 : r5);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2996F0(r0);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r5 = t2;
    }
    t3 = *G<u32>(r4);
    r0 = t3;
    if (t3 != 0) {
        t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t34 = xr.s3;
        t33 = xr.s2;
        t32 = xr.s1;
        t31 = xr.s0;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t31;
        f1 = t32;
        f2 = t33;
        f3 = t34;
    }
    *G<u32>(r4) = r5;
    t7 = (u32)sub_2A7B84(fr + 0x1c, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_2A2394(fr + 0x48, fr + 0x1c, 0, 0);
    t9 = (u32)sub_2A3E40(fr + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = *G<u32>(fr + 0x40);
    t11 = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x38) = t10;
    *G<u32>(fr + 0x3c) = t11;
    t12 = (u32)sub_29400C(fr + 0x48, fr + 0x38, 8, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_2A7B84(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = vcall(*G<u32>(r4), 2, fr + 0x1c, fr + 0);
    t23 = xr.s3;
    t22 = xr.s2;
    t21 = xr.s1;
    t20 = xr.s0;
    t18 = *G<u32>(fr + 8);
    t24 = (u32)sub_2A3480(fr + 0x60, t18, *G<u32>(fr + 0xc), fr + 8, t20, t21, 0, 0, t22, t23);
    t26 = (u32)sub_29D420(*G<u32>(r4), fr + 0x60, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_2A3664(fr + 0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_2A2260(fr + 0x48, 0, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_2A4FF0(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r4;
}

// 0x366e48: machine-generated draft
GFUNC(0x366e48, u32, sub_366E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x366e70: machine-generated draft
// not decompiled yet: sub_2952E0, sub_29A10C, sub_2A79F0, sub_2FF77C, sub_305CD0
GFUNC(0x366e70, u32, sub_366E70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 sv_366ec0_r1{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_366f1c{}, cnd_366f68{}, cnd_366f70{}, cnd_366fc0{}, cnd_36700c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_29A10C(r0, r1 + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2952E0(r0, r1 + 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2952E0(r0, r1 + 0x1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r1 + 0x28);
    t6 = *G<u32>(r1 + 0x2c);
    r4 = r1 + 0x28;
    r6 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t5;
    r0 = t6;
    if (t5 != t6) {
        *G<u32>(r4 + 4) = r0 - (r0 - r1);
        sv_366ec0_r1 = r0 - r1;
        r0 = r0 - (r0 - r1);
        r1 = sv_366ec0_r1;
    }
    t7 = (u32)sub_2A79F0(r6, fr + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    goto L_367050;
L_366ee8:
    t8 = (u32)sub_2A79F0(r6, fr + 0, 1, 0, f0, f1, 0, 0, f2, f3);
    t9 = *G<u32>(r4 + 4);
    t10 = *G<u32>(r4 + 8);
    r2 = 0;
    r1 = t10;
    r0 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 != t10) {
        *G<u32>(r4 + 4) = r0 + 1;
        if (r0 != 0) { t11 = *G<u8>(fr + 0); }
        if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t11 : (r0 + 1)); }
        r1 = ((r0 != 0) ? t11 : (r0 + 1));
    } else {
        t12 = *G<u32>(r4);
        cnd_366f1c = (r1 - t12) <= (r0 - t12);
        r2 = t12;
        r7 = r0;
        r3 = r1 - t12;
        r1 = r0 - t12;
        if (!(cnd_366f1c)) {
            *G<u32>(r4 + 4) = r0 + 1;
            if (r0 != 0) { t13 = *G<u8>(r0 - 1); }
            if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t13 : (r0 + 1)); }
            r2 = (r0 - 1) - r7;
            r1 = r0 - 1;
            if ((s32)((r0 - 1) - r7) > (s32)0) {
                if ((r2 & 1) != 0) {
                    t14 = *G<u8>(r1 - 1);
                    *G<u8>(r0 - 1) = t14;
                    r3 = t14;
                    r1 = r1 - 1;
                    r0 = r0 - 1;
                }
                cnd_366f68 = (u32)((s32)r2 >> 1) == 0;
                r2 = (u32)((s32)r2 >> 1);
                if (!(cnd_366f68)) {
                L_366f70:
                    *G<u8>(r0 - 1) = *G<u8>(r1 - 1);
                    t16 = *G<u8>(r1 - 2);
                    *G<u8>(r0 - 2) = t16;
                    cnd_366f70 = r2 != 1;
                    r3 = t16;
                    r2 = r2 - 1;
                    r1 = r1 - 2;
                    r0 = r0 - 2;
                    if (cnd_366f70) goto L_366f70;
                }
            }
            t17 = *G<u8>(fr + 0);
            *G<u8>(r7) = t17;
            r0 = t17;
        } else {
            t18 = ((((r1 + (r1 >> 1)) + (r1 >> 3)) < (r1 + 0x20)) ? (r1 + 0x20) : ((r1 + (r1 >> 1)) + (r1 >> 3)));
            t19 = (u32)sub_2FF77C(t18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = *G<u32>(r4);
            r0 = t19;
            r1 = t20;
            r9 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t19;
            if (t20 != r7) {
            L_366fc0:
                if (r0 != 0) { t21 = *G<u8>(r1); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t21 : r3); }
                cnd_366fc0 = (r1 + 1) != r7;
                r3 = ((r0 != 0) ? t21 : r3);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_366fc0) goto L_366fc0;
            }
            t22 = *G<u32>(r4);
            if (((r7 - t22) + r8) != 0) { t23 = *G<u8>(fr + 0); }
            if (((r7 - t22) + r8) != 0) { *G<u8>((r7 - t22) + r8) = ((((r7 - t22) + r8) != 0) ? t23 : r1); }
            t24 = *G<u32>(r4);
            t25 = *G<u32>(r4 + 4);
            r0 = ((r7 - t24) + r8) + 1;
            r1 = t25;
            r2 = t24;
            if (r7 != t25) {
            L_36700c:
                if (r0 != 0) { t26 = *G<u8>(r7); }
                if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t26 : r3); }
                cnd_36700c = (r7 + 1) != r1;
                r3 = ((r0 != 0) ? t26 : r3);
                r7 = r7 + 1;
                r0 = r0 + 1;
                if (cnd_36700c) goto L_36700c;
            }
            t27 = *G<u32>(r4);
            t28 = *G<u32>(r4 + 4);
            t29 = (u32)sub_305CD0(t27, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4) = r8;
            *G<u32>(r4 + 4) = (r8 + (t28 - t27)) + 1;
            *G<u32>(r4 + 8) = r8 + r9;
            r0 = r4 + 4;
            r1 = (r8 + (t28 - t27)) + 1;
            r7 = t28 - t27;
            r2 = r8 + r9;
            r3 = 0;
            r14 = 0;
        }
    }
    r5 = r5 + 1;
L_367050:
    t31 = *G<u32>(fr + 4);
    r0 = t31;
    if (r5 < t31) {
        t32 = *G<u8>(r6 + 4);
        r0 = t32;
        if (t32 == 0) goto L_366ee8;
    }
    return r0;
}

// 0x367070: machine-generated draft
// not decompiled yet: sub_295234, sub_2952D8, sub_2A35D8, sub_2A3E40, sub_2A6FD8, sub_303398, sub_3033BC, sub_353538
GFUNC(0x367070, u32, sub_367070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_367070{}, cnd_3670cc{}, cnd_367174{}, cnd_3671c8{}, cnd_367288{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    if (r1 != 0) { t1 = *G<u32>(r1 + 0xc); }
    cnd_367070 = (r1 == 0) || (((r1 != 0) ? t1 : r0) == 0);
    r5 = r1;
    r4 = r0;
    r8 = 0;
    r0 = ((r1 != 0) ? t1 : r0);
    if (!(cnd_367070)) {
        t2 = *G<u8>(r4 + 0x240);
        r11 = 1;
        r1 = t2;
        r10 = (r0 & 0xffffff00) | 1;
        r7 = r4 + 0x214;
        r9 = 0x5410cc;
        r0 = r4 + 0x214;
        if (t2 != 2) {
            t3 = *G<u8>(r0 + 0x2c);
            r1 = t3;
            if (t3 != 1) goto L_3670e0;
            t4 = *G<u32>(r0 + 0x28);
            r1 = t4;
            if (t4 == 0) goto L_3670e0;
            t5 = *G<u32>(r9);
            cnd_3670cc = (r1 & ~t5) != 0;
            r2 = t5;
            r1 = r1 & ~t5;
            if (cnd_3670cc) goto L_3670e0;
        }
        t6 = (u32)sub_3033BC(r0, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3670e0:
        t8 = (u32)sub_295234(r4 + 0x1c8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t8 != 0) { t9 = *G<u32>(t8); }
        r0 = ((t8 != 0) ? t9 : t8);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t8;
        if (!((t8 == 0) || (((t8 != 0) ? t9 : t8) == 0))) {
            t10 = (u32)sub_2A35D8(r0, r5, r2, r3, f0, f1, 0, 0, f2, f3);
            t12 = (u32)sub_2A6FD8(r6 + 4, *G<u32>(fr + 0x10));
            t13 = (u32)sub_2A3E40(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t14 = *G<u32>(fr + 0);
            t15 = *G<u32>(fr + 4);
            *G<u32>(r6 + 0x28) = t14;
            *G<u32>(r6 + 0x2c) = t15;
            t16 = (u32)sub_353538(r4 + 0x1c8, r6 + 0x28);
            t17 = xr.r1;
            *G<u8>(r4 + 0x50) = r11;
            t18 = *G<u8>(0x54cc54);
            r1 = t17;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = r6 + 0x28;
            if (t18 != 0) {
                t19 = *G<u8>(0x5fb408);
                r0 = 0x5fb3dc;
                r8 = (r1 & 0xffffff00) | r11;
                r6 = 0x5fb3dc;
                r1 = t19;
                if (t19 != 2) {
                    t20 = *G<u8>(r0 + 0x2c);
                    r1 = t20;
                    if (t20 != 1) goto L_367188;
                    t21 = *G<u32>(r0 + 0x28);
                    r1 = t21;
                    if (t21 == 0) goto L_367188;
                    t22 = *G<u32>(r9);
                    cnd_367174 = (r1 & ~t22) != 0;
                    r2 = t22;
                    r1 = r1 & ~t22;
                    if (cnd_367174) goto L_367188;
                }
                t23 = (u32)sub_3033BC(r0, 0, 0, r3);
                t24 = xr.r1;
                r0 = t23;
                r1 = t24;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_367188:
                *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
                r0 = (u32)(s32)(s8)r8;
                if ((u32)(s32)(s8)r8 == 0) goto L_3671f4;
                t26 = *G<u8>(r6 + 0x2c);
                r1 = t26;
                r0 = r6;
                if (t26 != 2) {
                    t27 = *G<u8>(r0 + 0x2c);
                    r1 = t27;
                    if (t27 != 1) goto L_3671f4;
                    t28 = *G<u32>(r0 + 0x28);
                    r1 = t28;
                    if (t28 == 0) goto L_3671f4;
                    t29 = *G<u32>(r9);
                    cnd_3671c8 = (r1 & ~t29) != 0;
                    r2 = t29;
                    r1 = r1 & ~t29;
                    if (cnd_3671c8) goto L_3671f4;
                }
                t30 = (u32)sub_303398(r0);
                t31 = xr.r1;
                r0 = t30;
                r1 = t31;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t32 = *G<u16>(r5 + 4);
                *G<u16>(r5 + 4) = t32 + 1;
                r0 = t32 + 1;
            }
        L_3671f4:
            *G<u32>(*G<u32>(r4 + 0x48) + 0x1c) = r4;
            *G<u8>(*G<u32>(r4 + 0x48) + 0x15) = 2;
            t35 = *G<u32>(r4 + 0x48);
            t36 = *G<u32>(r5 + 8);
            t37 = *G<u32>(r5 + 0xc);
            *G<u32>(t35) = t36;
            *G<u32>(t35 + 4) = t37;
            t38 = *G<u32>(r4 + 0x48);
            t39 = *G<u32>(fr + 0x10);
            *G<u32>(t38 + 0x10) = t39;
            *G<u32>(*G<u32>(r4 + 0x48) + 0xc) = 0;
            t41 = *G<u32>(r4 + 0x48);
            *G<u8>(t41 + 0x14) = 2;
            *G<u8>(t41 + 0x15) = 0;
            *G<u32>(*G<u32>(r4 + 0x48) + 0x18) = r5;
            t43 = *G<u32>(r4 + 0x258);
            if (t43 != 0) { t44 = (u32)sub_2952D8(t43, 0, 0, t39); }
            r0 = ((t43 != 0) ? t44 : t43);
            r2 = 2;
            r3 = t39;
            r1 = 0;
            r8 = 1;
            r12 = t37;
        }
        r0 = (u32)(s32)(s8)r10;
        if ((u32)(s32)(s8)r10 != 0) {
            t45 = *G<u8>(r7 + 0x2c);
            r1 = t45;
            r0 = r7;
            if (t45 != 2) {
                t46 = *G<u8>(r0 + 0x2c);
                r1 = t46;
                if (t46 != 1) goto L_36729c;
                t47 = *G<u32>(r0 + 0x28);
                r1 = t47;
                if (t47 == 0) goto L_36729c;
                t48 = *G<u32>(r9);
                cnd_367288 = (r1 & ~t48) != 0;
                r2 = t48;
                r1 = r1 & ~t48;
                if (cnd_367288) goto L_36729c;
            }
            t49 = (u32)sub_303398(r0);
            t50 = xr.r1;
            r0 = t49;
            r1 = t50;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_36729c:
    return r8;
}

// 0x3672b4: machine-generated draft
// not decompiled yet: sub_295234, sub_2A35D8, sub_2A6FD8, sub_303398, sub_3033BC
GFUNC(0x3672b4, u32, sub_3672B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3672fc{}, cnd_367370{};
    t1 = *G<u8>(r0 + 0x1b4);
    r4 = r0 + 0x188;
    r8 = r1;
    r7 = r2;
    r5 = r0;
    r6 = (r0 & 0xffffff00) | 1;
    r9 = 0x5410cc;
    r1 = t1;
    r2 = r0 & 0xffffff00;
    r0 = r0 + 0x188;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_367310;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_367310;
        t4 = *G<u32>(r9);
        cnd_3672fc = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_3672fc) goto L_367310;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_367310:
    t7 = (u32)sub_295234(r5 + 0x13c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t7 != 0) { t8 = *G<u32>(t7); }
    r0 = ((t7 != 0) ? t8 : t7);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    if (!((t7 == 0) || (((t7 != 0) ? t8 : t7) == 0))) {
        t9 = (u32)sub_2A35D8(r0, r8, r2, r3, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_2A6FD8(r5 + 4, r7);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t11 = *G<u8>(r4 + 0x2c);
        r1 = t11;
        r0 = r4;
        if (t11 != 2) {
            t12 = *G<u8>(r0 + 0x2c);
            r1 = t12;
            if (t12 != 1) goto L_367384;
            t13 = *G<u32>(r0 + 0x28);
            r1 = t13;
            if (t13 == 0) goto L_367384;
            t14 = *G<u32>(r9);
            cnd_367370 = (r1 & ~t14) != 0;
            r2 = t14;
            r1 = r1 & ~t14;
            if (cnd_367370) goto L_367384;
        }
        return sub_303398(r0);
    }
L_367384:
    return r0;
}

// 0x36738c: machine-generated draft
// not decompiled yet: sub_29FD28, sub_2A5B00, sub_3672B4
GFUNC(0x36738c, u32, sub_36738C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t17{}, t2{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x13d);
    r4 = r0;
    r5 = r1;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_2A5B00(fr + 8);
        *G<u32>(*G<u32>(r4 + 0x1c4) + 0xc) = 0;
        *G<u32>(*G<u32>(r4 + 0x180) + 8) = 0;
        t5 = *G<u32>(r4 + 0x180);
        *G<u32>(t5 + 0x18) = *G<u32>(r4 + 0x1c4);
        t7 = *G<u32>(r4 + 0x1c4);
        t8 = *G<u32>(r4 + 0x180);
        *G<u32>(fr + 4) = ((r5 != 0) ? 1 : 0);
        *G<u32>(fr + 0) = t8;
        t9 = *G<u32>(t7 + 0x10);
        t11 = (u32)sub_29FD28(r4, *G<u32>(t7 + 8), t9, fr + 8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t11 == 0) {
            t12 = *G<u32>(r4 + 0x180);
            t13 = *G<u8>(t12 + 0x14);
            r0 = t12;
            r1 = t13;
            if (t13 == 2) goto L_36742c;
        }
        r0 = 0;
    }
    return r0;
L_36742c:
    t14 = *G<u32>(r4 + 0x1c4);
    *G<u32>(t14 + 0xc) = *G<u32>(r0 + 8);
    t17 = (u32)sub_3672B4(r4, *G<u32>(r4 + 0x1c4), fr + 8, r3, f0, f1, 0, 0, f2, f3);
    return 1;
}

// 0x367460: machine-generated draft
// not decompiled yet: sub_295040, sub_295128, sub_29AE3C, sub_2A02DC
GFUNC(0x367460, u32, sub_367460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3674a0{}, cnd_367548{}, cnd_367554{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x1c8);
    r4 = r0;
    r11 = r0 + 0x100;
    r0 = ((t1 != 1) ? 0 : t1);
    if (t1 == 1) {
        t2 = *G<u32>(r4 + 0x254);
        r0 = t2;
        r10 = 0;
        if (t2 > 0) {
        L_36748c:
            t3 = *G<u8>(r11 + 0xc8);
            r0 = t3;
            r8 = ((t3 == 1) ? 1 : r8);
            r7 = ((t3 == 1) ? 0 : r7);
            if (t3 == 1) {
            L_3674a0:
                t4 = (u32)sub_295128(r4 + 0x1c8, 0, 0, r3);
                if (t4 != 0) { t5 = *G<u32>(t4); }
                cnd_3674a0 = (t4 == 0) || (((t4 != 0) ? t5 : r6) == 0);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t4;
                r6 = ((t4 != 0) ? t5 : r6);
                if (!(cnd_3674a0)) {
                    t6 = *G<u8>(r6 + 0x14);
                    r0 = t6;
                    if ((t6 & 2) != 0) {
                        t7 = (u32)sub_295040(r4 + 0x1c8, r5, 0, r3, f0, f1, 0, 0, f2, f3);
                        r1 = 0;
                        r0 = t7;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r8 = r8 + 1;
                    } else {
                        t8 = *G<u8>(r6 + 0x18);
                        r9 = t8;
                        if (t8 != 0) {
                            t9 = (u32)sub_29AE3C(r4, r9, 0, r3, f0, f1, 0, 0, f2, f3);
                            r1 = 0;
                            r0 = t9;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        *G<u32>(*G<u32>(r4 + 0x20c) + 0x18) = r6;
                        *G<u32>(fr + 0) = *G<u32>(r4 + 0x20c);
                        t12 = *G<u32>(r6 + 8);
                        t14 = (u32)sub_2A02DC(r4, t12, *G<u32>(r6 + 0xc), r5 + 4, f0, f1, *G<u32>(fr + 0));
                        r0 = t14;
                        r3 = 0;
                        r6 = t14;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        if (r9 != 0) {
                            t15 = (u32)sub_29AE3C(r4, 0x80, 0, r3, f0, f1, 0, 0, f2, f3);
                            r1 = 0;
                            r0 = t15;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        t16 = (u32)sub_295040(r4 + 0x1c8, r5, 0, r3, f0, f1, 0, 0, f2, f3);
                        r1 = 0;
                        r0 = t16;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (r6 != 0) goto L_367554;
                    }
                    cnd_367548 = (r7 + 1) < r8;
                    r7 = r7 + 1;
                    if (cnd_367548) goto L_3674a0;
                }
            L_367554:
                t17 = *G<u32>(r4 + 0x254);
                cnd_367554 = t17 > (r10 + 1);
                r0 = t17;
                r10 = r10 + 1;
                if (cnd_367554) goto L_36748c;
            }
        }
        r0 = 1;
    }
    return r0;
}

// 0x36756c: machine-generated draft
// not decompiled yet: sub_295040, sub_295128, sub_29AE3C, sub_2A02DC
GFUNC(0x36756c, u32, sub_36756C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_36758c{}, cnd_367634{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x1c8);
    r4 = r0;
    r8 = ((t1 == 1) ? 1 : r8);
    r7 = ((t1 == 1) ? 0 : r7);
    r0 = ((t1 != 1) ? 0 : t1);
    if (t1 == 1) {
    L_36758c:
        t2 = (u32)sub_295128(r4 + 0x1c8, 0, 0, r3);
        if (t2 != 0) { t3 = *G<u32>(t2); }
        cnd_36758c = (t2 == 0) || (((t2 != 0) ? t3 : r6) == 0);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2;
        r6 = ((t2 != 0) ? t3 : r6);
        if (!(cnd_36758c)) {
            t4 = *G<u8>(r6 + 0x14);
            r0 = t4;
            if ((t4 & 2) != 0) {
                t5 = (u32)sub_295040(r4 + 0x1c8, r5, 0, r3, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = r8 + 1;
            } else {
                t6 = *G<u8>(r6 + 0x18);
                r9 = t6;
                if (t6 != 0) {
                    t7 = (u32)sub_29AE3C(r4, r9, 0, r3, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(*G<u32>(r4 + 0x20c) + 0x18) = r6;
                *G<u32>(fr + 0) = *G<u32>(r4 + 0x20c);
                t10 = *G<u32>(r6 + 8);
                t12 = (u32)sub_2A02DC(r4, t10, *G<u32>(r6 + 0xc), r5 + 4, f0, f1, *G<u32>(fr + 0));
                r0 = t12;
                r3 = 0;
                r6 = t12;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (r9 != 0) {
                    t13 = (u32)sub_29AE3C(r4, 0x80, 0, r3, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t14 = (u32)sub_295040(r4 + 0x1c8, r5, 0, r3, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (r6 != 0) goto L_367640;
            }
            cnd_367634 = (r7 + 1) < r8;
            r7 = r7 + 1;
            if (cnd_367634) goto L_36758c;
        }
    L_367640:
        r0 = 1;
    }
    return r0;
}

// 0x367648: machine-generated draft
// not decompiled yet: sub_295040, sub_295128, sub_2A6FD8
GFUNC(0x367648, u32, sub_367648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0x51);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u8>(r4 + 0x51) = 1;
        t2 = (u32)sub_295128(r4 + 0x13c, 0, 0, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2;
        r7 = 2;
        r6 = 0;
        if (t2 != 0) {
            t3 = *G<u32>(r5);
            r0 = t3;
            if (t3 != 0) {
                *G<u32>(*G<u32>(r4 + 0x44) + 0x18) = r0;
                t5 = *G<u32>(r4 + 0x44);
                t6 = *G<u32>(r0 + 8);
                t7 = *G<u32>(r0 + 0x10);
                *G<u32>(t5) = t6;
                *G<u32>(t5 + 4) = t7;
                *G<u32>(r5) = r6;
                t8 = *G<u32>(r0 + 0xc);
                *G<u32>(*G<u32>(r4 + 0x44) + 8) = t8;
                t10 = (u32)sub_2A6FD8(r4 + 0x54, r5 + 4);
                *G<u32>(*G<u32>(r4 + 0x44) + 0x10) = r4 + 0x54;
                t12 = *G<u32>(r4 + 0x44);
                *G<u32>(t12 + 0xc) = r6;
                *G<u8>(t12 + 0x14) = r7;
                *G<u8>(t12 + 0x15) = r6;
                return sub_295040(r4 + 0x13c, r5, 0, t7, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            }
        }
        t13 = *G<u32>(r4 + 0x44);
        *G<u32>(t13 + 0xc) = 0xffffffff;
        *G<u8>(t13 + 0x14) = r7;
        *G<u8>(t13 + 0x15) = r6;
        r0 = t13;
        r1 = 0xffffffff;
    }
    return r0;
}

// 0x367700: machine-generated draft
// not decompiled yet: sub_295234, sub_29FD28, sub_2A35D8, sub_2A5B00, sub_2A6FD8, sub_303398, sub_3033BC
GFUNC(0x367700, u32, sub_367700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t6{}, t8{};
    bool cnd_3677ec{}, cnd_367864{}, cnd_36787c{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x13d);
    r4 = r0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_2A5B00(fr + 0x10);
        t3 = *G<u32>(r4 + 0x250);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = 0;
        r5 = 0;
        r10 = ((t3 > 0) ? 1 : r10);
        r11 = ((t3 > 0) ? 0 : r11);
        if (t3 > 0) {
        L_367740:
            *G<u32>(*G<u32>(r4 + 0x1c4) + 0xc) = r11;
            *G<u32>(*G<u32>(r4 + 0x180) + 8) = r11;
            t6 = *G<u32>(r4 + 0x180);
            *G<u32>(t6 + 0x18) = *G<u32>(r4 + 0x1c4);
            t8 = *G<u32>(r4 + 0x1c4);
            *G<u32>(fr + 0) = *G<u32>(r4 + 0x180);
            *G<u32>(fr + 4) = r10;
            t10 = *G<u32>(t8 + 8);
            t12 = (u32)sub_29FD28(r4, t10, *G<u32>(t8 + 0x10), fr + 0x10, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t12;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t12 == 0) {
                t13 = *G<u32>(r4 + 0x180);
                t14 = *G<u8>(t13 + 0x14);
                r0 = t13;
                r1 = t14;
                if (t14 == 2) {
                    t15 = *G<u32>(r0 + 8);
                    *G<u32>(*G<u32>(r4 + 0x1c4) + 0xc) = t15;
                    *G<u32>(fr + 0) = fr + 0x10;
                    t17 = *G<u32>(r4 + 0x1c4);
                    *G<u32>(fr + 8) = t17;
                    t18 = *G<u8>(r4 + 0x1b4);
                    r1 = t18;
                    r0 = r4 + 0x188;
                    r6 = r4 + 0x188;
                    r7 = 1;
                    r2 = t17 & 0xffffff00;
                    r8 = (t17 & 0xffffff00) | r10;
                    if (t18 != 2) {
                        t19 = *G<u8>(r0 + 0x2c);
                        r1 = t19;
                        if (t19 != 1) goto L_367804;
                        t20 = *G<u32>(r0 + 0x28);
                        r1 = t20;
                        if (t20 == 0) goto L_367804;
                        t21 = *G<u32>(0x5410cc);
                        cnd_3677ec = (r1 & ~t21) != 0;
                        r2 = t21;
                        r1 = r1 & ~t21;
                        if (cnd_3677ec) goto L_367804;
                    }
                    t22 = (u32)sub_3033BC(r0, 0, 0, r3);
                    t23 = xr.r1;
                    r0 = t22;
                    r1 = t23;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                L_367804:
                    t24 = (u32)sub_295234(r4 + 0x13c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    if (t24 != 0) { t25 = *G<u32>(t24); }
                    r0 = ((t24 != 0) ? t25 : t24);
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r9 = t24;
                    if (!((t24 == 0) || (((t24 != 0) ? t25 : t24) == 0))) {
                        t27 = (u32)sub_2A35D8(r0, *G<u32>(fr + 8), r2, r3, f0, f1, 0, 0, f2, f3);
                        t29 = (u32)sub_2A6FD8(r9 + 4, *G<u32>(fr + 0));
                        r1 = 0;
                        r0 = t29;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    r0 = (u32)(s32)(s8)r8;
                    if ((u32)(s32)(s8)r8 != 0) {
                        t30 = *G<u8>(r6 + 0x2c);
                        r1 = t30;
                        r0 = r6;
                        if (t30 != 2) {
                            t31 = *G<u8>(r0 + 0x2c);
                            r1 = t31;
                            if (t31 != 1) goto L_36787c;
                            t32 = *G<u32>(r0 + 0x28);
                            r1 = t32;
                            if (t32 == 0) goto L_36787c;
                            t33 = *G<u32>(0x5410cc);
                            cnd_367864 = (r1 & ~t33) != 0;
                            r2 = t33;
                            r1 = r1 & ~t33;
                            if (cnd_367864) goto L_36787c;
                        }
                        t34 = (u32)sub_303398(r0);
                        t35 = xr.r1;
                        r0 = t34;
                        r1 = t35;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                L_36787c:
                    t36 = *G<u32>(r4 + 0x250);
                    cnd_36787c = t36 > (r5 + 1);
                    r0 = t36;
                    r5 = r5 + 1;
                    if (cnd_36787c) goto L_367740;
                }
            }
        }
        r0 = r7;
    }
    return r0;
}

// 0x3678a4: machine-generated draft
// not decompiled yet: sub_2A5030, sub_2FF778, sub_33FB18, sub_353644, sub_35742C
GFUNC(0x3678a4, u32, sub_3678A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 t12{}, t15{}, t16{}, t17{}, t18{}, t5{}, t7{}, t9{};
    float t1{}, t10{}, t14{}, t2{}, t3{}, t4{};
    const Frame fr(48, 16);   // 32 bytes of locals, 4 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    t1 = *G<float>(fr + 0x28);
    t2 = *G<float>(fr + 0x20);
    t3 = *G<float>(fr + 0x24);
    t4 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0) = t1;
    t5 = (u32)sub_33FB18(r0, r1, r2, r3, t1, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t5) = 0x4cf6ec;
    t7 = (u32)sub_353644(t5 + 0x13c, *G<u32>(0x59eb08), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_353644(t7 + 0x8c, *G<u32>(0x59eb08), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(t9 + 0x88) = t2;
    *G<float>(t9 + 0x8c) = t3;
    *G<float>(t9 + 0x90) = t4;
    t10 = *G<float>(t9 - 0x194);
    t12 = (u32)sub_35742C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(t9 - 0x44) = t10;
    *G<u32>(t9 - 0x48) = t12;
    t14 = *G<float>(t9 - 0x194);
    t15 = (u32)sub_35742C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(t9 + 0x48) = t14;
    *G<u32>(t9 + 0x44) = t15;
    t16 = (u32)sub_2FF778(0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t16 != 0) { t17 = *G<u32>(t9 - 0x194); }
    if (t16 != 0) { t18 = (u32)sub_2A5030(t16, t17, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t9 - 4) = ((t16 != 0) ? t18 : t16);
    *G<u32>(t9 + 0x80) = *G<u32>(0x59eaec);
    return t9 - 0x1c8;
}

// 0x36795c: machine-generated draft
// not decompiled yet: sub_305CCC, sub_33FBEC, sub_3534AC, sub_3537F0, sub_35744C
GFUNC(0x36795c, u32, sub_36795C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{};
    *G<u32>(r0) = 0x4cf6ec;
    t1 = *G<u32>(r0 + 0x180);
    t3 = (u32)sub_35744C(*G<u32>(r0 + 0x4c), t1, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(r0 + 0x4c);
    t6 = (u32)sub_35744C(t4, *G<u32>(r0 + 0x20c), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_3534AC(r0 + 0x13c, r0 + 0x140, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_3534AC(r0 + 0x1c8, r0 + 0x1cc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = *G<u32>(r0 + 0x1c4);
    r1 = 0;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t9;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t19 = xr.s3;
        t18 = xr.s2;
        t17 = xr.s1;
        t16 = xr.s0;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t16;
        f1 = t17;
        f2 = t18;
        f3 = t19;
    }
    t13 = (u32)sub_3537F0(r4 + 0x1c8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_3537F0(t13 - 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_33FBEC(t14 - 0x13c, 0, 0, 0, 0.0f, 0.0f);
    return sub_305CCC(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3679e4: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2110, sub_301214, sub_301288
GFUNC(0x3679e4, u32, sub_3679E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(112, 8);   // 104 bytes of locals, 2 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x6c);
    t3 = *G<u32>(0x5d4c54);
    if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
    if ((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) { t5 = *G<u32>(((t3 != 0) ? t4 : t3) + 8); }
    t6 = (((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) ? t5 : 0) + 0x58;
    t7 = (u32)sub_301288(fr + 0x38, t6, 0, r3);
    t8 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r1;
    r5 = r0;
    r8 = t1;
    r9 = t2;
    r10 = r2;
    r11 = r3;
    r14 = 0;
    r7 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_29864C(r7, 5, 0, 0, f0, f1, 0, 0, f2, f3);
        t13 = (u32)sub_2A2110(r7, r10, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2A2110(r7, r11, 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 != 0) {
            t15 = (u32)sub_2984B8(r6, r8, 0, 0, f0, f1, 0, 0, f2, f3);
            t16 = (u32)sub_2984B8(r6, r9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x5fb4dc) = 0x367bc0;
        t17 = *G<u8>(r5 + 0x30);
        r1 = 0x5fb4cc;
        r0 = t17;
        if (t17 != 0) {
            t18 = (u32)sub_29D558(r5, 0x10);
            if (t18 != 0) { t19 = (u32)sub_301214(((t18 != 0) ? (fr + 0x38) : t18)); }
            if (t18 != 0) { t20 = xr.r1; }
            r1 = ((t18 != 0) ? t20 : 0x10);
            r0 = ((t18 != 0) ? t19 : ((t18 != 0) ? (fr + 0x38) : t18));
            r14 = 0;
        }
        t21 = (u32)sub_298118(r5, r6, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t22 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t23 = (u32)sub_301214(fr + 0x38);
        return t21;
    }
    t25 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t26 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x367b3c: machine-generated draft
// not decompiled yet: sub_297B04, sub_2A7838, sub_371F3C
GFUNC(0x367b3c, u32, sub_367B3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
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
        if (r0 <= 5) goto L_367b90;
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
L_367b88:
    return r0;
L_367b90:
    t7 = *G<u32>((0x5fb4cc + (r0 << 2)) - 4);
    r1 = 0x5fb4cc;
    r0 = 0x5fb4cc + (r0 << 2);
    r2 = t7;
    if (t7 == 0) goto L_367b88;
    return fcall(r2, r4, r5, 0, r3);
}

// 0x367bc0: machine-generated draft
// not decompiled yet: sub_295010, sub_29810C, sub_2A79F0
GFUNC(0x367bc0, u32, sub_367BC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r5 = r1;
    r6 = r0;
    r4 = 1;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A79F0(r6, r0, 4, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t2;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_2A79F0(r6, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_29810C(r5, r4);
    r1 = r4;
    r0 = t4;
    r14 = 0;
    if (t4 != 0) {
        return sub_295010(r6, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    t5 = (u32)sub_295010(r6, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t5;
}

// 0x367c40: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_305CCC
GFUNC(0x367c40, u32, sub_367C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_29D6E8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x367c50: machine-generated draft
// not decompiled yet: sub_294F10, sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288
GFUNC(0x367c50, u32, sub_367C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t40{}, t41{}, t42{}, t43{};
    const Frame fr(152, 32);   // 120 bytes of locals, 8 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x78);
    t2 = *G<u32>(fr + 0x7c);
    t3 = *G<u32>(fr + 0x80);
    t4 = *G<u32>(fr + 0x88);
    t5 = *G<u32>(0x5d4c54);
    if (t5 != 0) { t6 = *G<u32>(t5 + 0xc); }
    if ((t5 != 0) && (((t5 != 0) ? t6 : t5) != 0)) { t7 = *G<u32>(((t5 != 0) ? t6 : t5) + 8); }
    t8 = (((t5 != 0) && (((t5 != 0) ? t6 : t5) != 0)) ? t7 : 0) + 0x58;
    t9 = (u32)sub_301288(fr + 0x38, t8, 0, r3);
    t10 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r8 = r1;
    r9 = t1;
    r10 = t2;
    r11 = t3;
    r7 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t13;
    r1 = 0;
    if (t13 != 0) {
        t14 = (u32)sub_29864C(r6, 2, 0, 0, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_294F10(r6, *G<u32>(fr + 0x50), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = *G<u32>(r7 + 4);
        t21 = vcall(*G<u32>(0x5b1d1c), 2, r6, t17);
        t43 = xr.s3;
        t42 = xr.s2;
        t41 = xr.s1;
        t40 = xr.s0;
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t40;
        f1 = t41;
        f2 = t42;
        f3 = t43;
        if (r8 != 0) {
            t23 = (u32)sub_2984B8(r8, *G<u32>(fr + 0x4c), 0, 0, f0, f1, 0, 0, f2, f3);
            t24 = (u32)sub_2984B8(r8, r9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t25 = (u32)sub_2984B8(r8, r10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t26 = (u32)sub_2984B8(r8, r11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t28 = (u32)sub_2984B8(r8, *G<u32>(fr + 0x84), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x60ab34) = 0x3680c0;
        t29 = *G<u8>(r5 + 0x30);
        r1 = 0x60ab30;
        r0 = t29;
        if (t29 != 0) {
            t30 = (u32)sub_29D558(r5, 0x10);
            if (t30 != 0) { t31 = (u32)sub_301214(((t30 != 0) ? (fr + 0x38) : t30)); }
            if (t30 != 0) { t32 = xr.r1; }
            r1 = ((t30 != 0) ? t32 : 0x10);
            r0 = ((t30 != 0) ? t31 : ((t30 != 0) ? (fr + 0x38) : t30));
            r14 = 0;
        }
        t33 = (u32)sub_298118(r5, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t34 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t35 = (u32)sub_301214(fr + 0x38);
        return t33;
    }
    t37 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t38 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x367dd8: machine-generated draft
// not decompiled yet: sub_2962BC, sub_29810C, sub_298F9C, sub_29A10C, sub_29D9E4, sub_2A79F0, sub_2A7BD4, sub_31F1A0, sub_322B24
GFUNC(0x367dd8, u32, sub_367DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(272);   // 272 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r8 = r1;
    r5 = 1;
    r14 = 0;
    r9 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 == 0) goto L_367e48;
    t2 = (u32)sub_2962BC(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_367e10:
    t3 = (u32)sub_29810C(r8, r5);
    r1 = r5;
    r6 = 2;
    r0 = t3;
    r14 = 0;
    if (t3 == 0) goto L_367e74;
    t4 = (u32)sub_2A79F0(r4, r0, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    goto L_367e84;
L_367e48:
    t5 = (u32)sub_31F1A0(fr + 0, 0x2cd318, 0xc, 1);
    t6 = (u32)sub_2962BC(r4, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t6;
    r14 = 0;
    goto L_367e10;
L_367e74:
    t7 = (u32)sub_2A79F0(r4, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
L_367e84:
    t8 = (u32)sub_29810C(r8, r6);
    r1 = r6;
    r7 = 3;
    r0 = t8;
    r14 = 0;
    r6 = 1;
    if (t8 != 0) {
        *G<u32>(fr + 0xec) = r9;
        t9 = (u32)sub_2A79F0(r4, fr + 0xec, 4, 0, f0, f1, 0, 0, f2, f3);
        r5 = r0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t9;
        if (t9 == 0) goto L_367fd4;
        t10 = *G<u32>(fr + 0xec);
        t11 = *G<u32>(r4 + 8);
        t12 = *G<u32>(r4 + 0xc);
        t13 = *G<u32>(t11 + 0xc);
        if (t10 > (t13 - t12)) { *G<u8>(r4 + 4) = r6; }
        r1 = t13 - t12;
        r2 = t10;
        r3 = t12;
        r0 = r4;
        if (t10 > (t13 - t12)) goto L_367fd4;
        t14 = (u32)sub_29D9E4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t15 = *G<u32>(t14 + 8);
        t16 = *G<u32>(r4 + 0xc);
        t18 = (u32)sub_2A7BD4(r5, t15 + t16, *G<u32>(fr + 0xec), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = *G<u32>(r4 + 8);
        t20 = *G<u32>(r4 + 0xc);
        t21 = *G<u32>(t19 + 0xc);
        t22 = *G<u32>(fr + 0xec);
        if (t21 >= (t22 + t20)) { *G<u32>(r4 + 0xc) = t22 + t20; }
        r0 = r4 + 8;
        r1 = t22 + t20;
        r2 = t21;
        r3 = t20;
        r14 = 0;
    } else {
        t23 = (u32)sub_31F1A0(fr + 0, 0x2a7b84, 0x1c, 1);
        *G<u32>(fr + 0xf0) = r9;
        t24 = (u32)sub_2A79F0(r4, fr + 0xf0, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t24;
        r14 = 0;
        r5 = fr + 0;
        if (t24 != 0) {
            t25 = *G<u32>(fr + 0xf0);
            t26 = *G<u32>(r4 + 8);
            t27 = *G<u32>(r4 + 0xc);
            t28 = *G<u32>(t26 + 0xc);
            if (t25 > (t28 - t27)) { *G<u8>(r4 + 4) = r6; }
            r1 = t28 - t27;
            r2 = t25;
            r3 = t27;
            r0 = r4;
            if (t25 <= (t28 - t27)) {
                t29 = (u32)sub_29D9E4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                t30 = *G<u32>(t29 + 8);
                t31 = *G<u32>(r4 + 0xc);
                t33 = (u32)sub_2A7BD4(r5, t30 + t31, *G<u32>(fr + 0xf0), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t34 = *G<u32>(r4 + 8);
                t35 = *G<u32>(r4 + 0xc);
                t36 = *G<u32>(t34 + 0xc);
                t37 = *G<u32>(fr + 0xf0);
                if (t36 >= (t37 + t35)) { *G<u32>(r4 + 0xc) = t37 + t35; }
                r0 = r4 + 8;
                r1 = t37 + t35;
                r2 = t36;
                r3 = t35;
                r14 = 0;
            }
        }
        t38 = (u32)sub_322B24(fr + 0, 0x2a4ff0, 0x1c, 1);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t38;
        r14 = 0;
    }
L_367fd4:
    t39 = (u32)sub_29810C(r8, r7);
    r1 = r7;
    r5 = 4;
    r0 = t39;
    r14 = 0;
    if (t39 == 0) goto L_368028;
    t40 = (u32)sub_298F9C(r4, r0, r2, r3);
    r1 = 0;
    r0 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_367ffc:
    t41 = (u32)sub_29810C(r8, r5);
    r1 = r5;
    r0 = t41;
    r14 = 0;
    if (t41 == 0) goto L_368068;
    t42 = (u32)sub_29A10C(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t42;
L_368028:
    t43 = (u32)sub_31F1A0(fr + 0, 0x34b68c, 0xec, 1);
    t44 = (u32)sub_298F9C(r4, fr + 0, 0, 0);
    t45 = (u32)sub_322B24(fr + 0, 0x34b728, 0xec, 1);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t45;
    r14 = 0;
    goto L_367ffc;
L_368068:
    t46 = (u32)sub_31F1A0(fr + 0, 0x2a51b4, 8, 1);
    t47 = (u32)sub_29A10C(r4, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_322B24(fr + 0, 0x2a74f4, 8, 1);
    return t48;
}

// 0x3680c0: machine-generated draft
// not decompiled yet: sub_2962BC, sub_29810C, sub_298F9C, sub_29A10C, sub_29D9E4, sub_2A79F0, sub_2A7BD4, sub_31F1A0, sub_322B24
GFUNC(0x3680c0, u32, sub_3680C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(272);   // 272 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r8 = r1;
    r5 = 1;
    r14 = 0;
    r9 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 == 0) goto L_368130;
    t2 = (u32)sub_2962BC(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3680f8:
    t3 = (u32)sub_29810C(r8, r5);
    r1 = r5;
    r6 = 2;
    r0 = t3;
    r14 = 0;
    if (t3 == 0) goto L_36815c;
    t4 = (u32)sub_2A79F0(r4, r0, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    goto L_36816c;
L_368130:
    t5 = (u32)sub_31F1A0(fr + 0, 0x2cd318, 0xc, 1);
    t6 = (u32)sub_2962BC(r4, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t6;
    r14 = 0;
    goto L_3680f8;
L_36815c:
    t7 = (u32)sub_2A79F0(r4, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
L_36816c:
    t8 = (u32)sub_29810C(r8, r6);
    r1 = r6;
    r7 = 3;
    r0 = t8;
    r14 = 0;
    r6 = 1;
    if (t8 != 0) {
        *G<u32>(fr + 0xec) = r9;
        t9 = (u32)sub_2A79F0(r4, fr + 0xec, 4, 0, f0, f1, 0, 0, f2, f3);
        r5 = r0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t9;
        if (t9 == 0) goto L_3682bc;
        t10 = *G<u32>(fr + 0xec);
        t11 = *G<u32>(r4 + 8);
        t12 = *G<u32>(r4 + 0xc);
        t13 = *G<u32>(t11 + 0xc);
        if (t10 > (t13 - t12)) { *G<u8>(r4 + 4) = r6; }
        r1 = t13 - t12;
        r2 = t10;
        r3 = t12;
        r0 = r4;
        if (t10 > (t13 - t12)) goto L_3682bc;
        t14 = (u32)sub_29D9E4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t15 = *G<u32>(t14 + 8);
        t16 = *G<u32>(r4 + 0xc);
        t18 = (u32)sub_2A7BD4(r5, t15 + t16, *G<u32>(fr + 0xec), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = *G<u32>(r4 + 8);
        t20 = *G<u32>(r4 + 0xc);
        t21 = *G<u32>(t19 + 0xc);
        t22 = *G<u32>(fr + 0xec);
        if (t21 >= (t22 + t20)) { *G<u32>(r4 + 0xc) = t22 + t20; }
        r0 = r4 + 8;
        r1 = t22 + t20;
        r2 = t21;
        r3 = t20;
        r14 = 0;
    } else {
        t23 = (u32)sub_31F1A0(fr + 0, 0x2a7b84, 0x1c, 1);
        *G<u32>(fr + 0xf0) = r9;
        t24 = (u32)sub_2A79F0(r4, fr + 0xf0, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t24;
        r14 = 0;
        r5 = fr + 0;
        if (t24 != 0) {
            t25 = *G<u32>(fr + 0xf0);
            t26 = *G<u32>(r4 + 8);
            t27 = *G<u32>(r4 + 0xc);
            t28 = *G<u32>(t26 + 0xc);
            if (t25 > (t28 - t27)) { *G<u8>(r4 + 4) = r6; }
            r1 = t28 - t27;
            r2 = t25;
            r3 = t27;
            r0 = r4;
            if (t25 <= (t28 - t27)) {
                t29 = (u32)sub_29D9E4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                t30 = *G<u32>(t29 + 8);
                t31 = *G<u32>(r4 + 0xc);
                t33 = (u32)sub_2A7BD4(r5, t30 + t31, *G<u32>(fr + 0xf0), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t34 = *G<u32>(r4 + 8);
                t35 = *G<u32>(r4 + 0xc);
                t36 = *G<u32>(t34 + 0xc);
                t37 = *G<u32>(fr + 0xf0);
                if (t36 >= (t37 + t35)) { *G<u32>(r4 + 0xc) = t37 + t35; }
                r0 = r4 + 8;
                r1 = t37 + t35;
                r2 = t36;
                r3 = t35;
                r14 = 0;
            }
        }
        t38 = (u32)sub_322B24(fr + 0, 0x2a4ff0, 0x1c, 1);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t38;
        r14 = 0;
    }
L_3682bc:
    t39 = (u32)sub_29810C(r8, r7);
    r1 = r7;
    r5 = 4;
    r0 = t39;
    r14 = 0;
    if (t39 == 0) goto L_368310;
    t40 = (u32)sub_298F9C(r4, r0, r2, r3);
    r1 = 0;
    r0 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3682e4:
    t41 = (u32)sub_29810C(r8, r5);
    r1 = r5;
    r0 = t41;
    r14 = 0;
    if (t41 == 0) goto L_368350;
    t42 = (u32)sub_29A10C(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t42;
L_368310:
    t43 = (u32)sub_31F1A0(fr + 0, 0x34b68c, 0xec, 1);
    t44 = (u32)sub_298F9C(r4, fr + 0, 0, 0);
    t45 = (u32)sub_322B24(fr + 0, 0x34b728, 0xec, 1);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t45;
    r14 = 0;
    goto L_3682e4;
L_368350:
    t46 = (u32)sub_31F1A0(fr + 0, 0x2a51b4, 8, 1);
    t47 = (u32)sub_29A10C(r4, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_322B24(fr + 0, 0x2a74f4, 8, 1);
    return t48;
}

// 0x3683a8: machine-generated draft
// not decompiled yet: sub_2962BC, sub_29810C, sub_29D9E4, sub_2A79F0, sub_2A7BD4, sub_31F1A0, sub_322B24
GFUNC(0x3683a8, u32, sub_3683A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r6 = r1;
    r4 = r0;
    r5 = 1;
    r14 = 0;
    r7 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 == 0) goto L_368484;
    t2 = (u32)sub_2962BC(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3683e0:
    t3 = (u32)sub_29810C(r6, r5);
    r1 = r5;
    r0 = t3;
    r14 = 0;
    r6 = 1;
    if (t3 == 0) goto L_3684b0;
    *G<u32>(fr + 0) = r7;
    t4 = (u32)sub_2A79F0(r4, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(fr + 0);
        t6 = *G<u32>(r4 + 8);
        t7 = *G<u32>(r4 + 0xc);
        t8 = *G<u32>(t6 + 0xc);
        if (t5 > (t8 - t7)) { *G<u8>(r4 + 4) = r6; }
        r0 = t8 - t7;
        r1 = t5;
        r2 = t7;
        if (t5 <= (t8 - t7)) {
            t9 = (u32)sub_29D9E4(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t10 = *G<u32>(t9 + 8);
            t11 = *G<u32>(r4 + 0xc);
            t13 = (u32)sub_2A7BD4(r5, t11 + t10, *G<u32>(fr + 0), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t14 = *G<u32>(r4 + 8);
            t15 = *G<u32>(r4 + 0xc);
            t16 = *G<u32>(t14 + 0xc);
            t17 = *G<u32>(fr + 0);
            if (t16 >= (t17 + t15)) { *G<u32>(r4 + 0xc) = t17 + t15; }
            r0 = t17 + t15;
            r1 = t16;
            r2 = t15;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
L_368484:
    t18 = (u32)sub_31F1A0(fr + 8, 0x2cd318, 0xc, 1);
    t19 = (u32)sub_2962BC(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t19;
    r14 = 0;
    goto L_3683e0;
L_3684b0:
    t20 = (u32)sub_31F1A0(fr + 8, 0x2a7b84, 0x1c, 1);
    *G<u32>(fr + 4) = r7;
    t21 = (u32)sub_2A79F0(r4, fr + 4, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t21;
    r14 = 0;
    r5 = fr + 8;
    if (t21 != 0) {
        t22 = *G<u32>(fr + 4);
        t23 = *G<u32>(r4 + 8);
        t24 = *G<u32>(r4 + 0xc);
        t25 = *G<u32>(t23 + 0xc);
        if (t22 > (t25 - t24)) { *G<u8>(r4 + 4) = r6; }
        r0 = t25 - t24;
        r1 = t22;
        r2 = t24;
        if (t22 <= (t25 - t24)) {
            t26 = (u32)sub_29D9E4(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t27 = *G<u32>(t26 + 8);
            t28 = *G<u32>(r4 + 0xc);
            t30 = (u32)sub_2A7BD4(r5, t28 + t27, *G<u32>(fr + 4), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = *G<u32>(r4 + 8);
            t32 = *G<u32>(r4 + 0xc);
            t33 = *G<u32>(t31 + 0xc);
            t34 = *G<u32>(fr + 4);
            if (t33 >= (t34 + t32)) { *G<u32>(r4 + 0xc) = t34 + t32; }
            r0 = t34 + t32;
            r1 = t33;
            r2 = t32;
            r3 = 0;
            r14 = 0;
        }
    }
    t35 = (u32)sub_322B24(fr + 8, 0x2a4ff0, 0x1c, 1);
    return t35;
}

// 0x368570: machine-generated draft
// not decompiled yet: sub_297B04, sub_2A7838, sub_371F3C
GFUNC(0x368570, u32, sub_368570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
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
        if (r0 <= 5) goto L_3685c4;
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
L_3685bc:
    return r0;
L_3685c4:
    t7 = *G<u32>((0x60ab30 + (r0 << 2)) - 4);
    r1 = 0x60ab30;
    r0 = 0x60ab30 + (r0 << 2);
    r2 = t7;
    if (t7 == 0) goto L_3685bc;
    return fcall(r2, r4, r5, 0, r3);
}

// 0x3685f4: machine-generated draft
// not decompiled yet: sub_2984B8, sub_29864C, sub_298664, sub_2A2110, sub_301214, sub_301288
GFUNC(0x3685f4, u32, sub_3685F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56, 8);   // 48 bytes of locals, 2 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(0x5d4c54);
    if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
    if ((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) { t5 = *G<u32>(((t3 != 0) ? t4 : t3) + 8); }
    t6 = (((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) ? t5 : 0) + 0x58;
    t7 = (u32)sub_301288(fr + 0, t6, 0, r3);
    t8 = (u32)sub_298664(r1, r0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r8 = r1;
    r5 = r0;
    r6 = t1;
    r7 = t2;
    r10 = r2;
    r9 = r3;
    r14 = 0;
    r4 = 0x4cfcb4;
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_29864C(r8, 3, 0, 0, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_2A2110(r8, r9, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2A2110(r8, r6, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            t12 = (u32)sub_2984B8(r5, r10, 0, 0, f0, f1, 0, 0, f2, f3);
            t13 = (u32)sub_2984B8(r5, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x60ab38) = 0x3683a8;
        *G<u32>(fr + 0) = r4;
        t14 = (u32)sub_301214(fr + 0);
        return 1;
    }
    *G<u32>(fr + 0) = r4;
    t16 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x3686e8: machine-generated draft
// not decompiled yet: sub_294F10, sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_301214, sub_301288
GFUNC(0x3686e8, u32, sub_3686E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(152, 32);   // 120 bytes of locals, 8 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x78);
    t2 = *G<u32>(fr + 0x7c);
    t3 = *G<u32>(fr + 0x80);
    t4 = *G<u32>(fr + 0x84);
    t5 = *G<u32>(0x5d4c54);
    if (t5 != 0) { t6 = *G<u32>(t5 + 0xc); }
    if ((t5 != 0) && (((t5 != 0) ? t6 : t5) != 0)) { t7 = *G<u32>(((t5 != 0) ? t6 : t5) + 8); }
    t8 = (((t5 != 0) && (((t5 != 0) ? t6 : t5) != 0)) ? t7 : 0) + 0x58;
    t9 = (u32)sub_301288(fr + 0x38, t8, 0, r3);
    t10 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r1;
    r5 = r0;
    r8 = t1;
    r9 = t2;
    r10 = t3;
    r11 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t13;
    r1 = 0;
    if (t13 != 0) {
        t14 = (u32)sub_29864C(r7, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_294F10(r7, *G<u32>(fr + 0x50), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 != 0) {
            t18 = (u32)sub_2984B8(r6, *G<u32>(fr + 0x4c), 0, 0, f0, f1, 0, 0, f2, f3);
            t19 = (u32)sub_2984B8(r6, r8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t20 = (u32)sub_2984B8(r6, r9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t21 = (u32)sub_2984B8(r6, r10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_2984B8(r6, r11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x60ab30) = 0x367dd8;
        t23 = *G<u8>(r5 + 0x30);
        r1 = 0x60ab30;
        r0 = t23;
        if (t23 != 0) {
            t24 = (u32)sub_29D558(r5, 0x10);
            if (t24 != 0) { t25 = (u32)sub_301214(((t24 != 0) ? (fr + 0x38) : t24)); }
            if (t24 != 0) { t26 = xr.r1; }
            r1 = ((t24 != 0) ? t26 : 0x10);
            r0 = ((t24 != 0) ? t25 : ((t24 != 0) ? (fr + 0x38) : t24));
            r14 = 0;
        }
        t27 = (u32)sub_298118(r5, r6, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t28 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t29 = (u32)sub_301214(fr + 0x38);
        return t27;
    }
    t31 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t32 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x36884c: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_305CCC
GFUNC(0x36884c, u32, sub_36884C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_29D6E8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36885c: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A5628, sub_2A580C, sub_2A7838
GFUNC(0x36885c, u32, sub_36885C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2A3E1C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x60);
    t3 = *G<u32>(0x5d4c54);
    if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
    t6 = (u32)sub_2A5628(*G<u32>(((t3 != 0) ? t4 : t3) + 0xc), t2);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        *G<u32>(fr + 0x14) = 0x10001;
        t7 = (u32)sub_2A7838(fr + 8, fr + 0x14);
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 0) = *G<u32>(t7 + 8);
        t9 = *G<u32>(t7);
        t11 = (u32)sub_2A580C(r0, 2, t9, *G<u32>(t7 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t11;
    }
    return r0;
}

// 0x3688d8: machine-generated draft
// not decompiled yet: sub_2986A0, sub_29878C, sub_2999C0, sub_29D794, sub_29D9E4, sub_29E990, sub_2A32EC, sub_2A3E1C, sub_2A5628, sub_2A580C, sub_2A7838, sub_2C56A0, sub_301278, sub_303398, sub_3033BC, sub_337800, sub_342D38, sub_3685F4
GFUNC(0x3688d8, u32, sub_3688D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t3{}, t30{}, t32{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t47{}, t49{}, t5{}, t50{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t74{}, t8{}, t9{};
    float t75{}, t76{}, t77{}, t78{};
    bool cnd_368958{}, cnd_3689ac{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u32>(r0 + 0x6c);
    t3 = (u32)sub_342D38(*G<u32>(r0 + 0x64), t1);
    r4 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x5d4c40;
    r9 = 1;
    r8 = 0;
    r0 = t3;
    if (t3 == 0) goto L_368a40;
    t4 = *G<u32>(r4 + 0x70);
    *G<u32>(t4) = r0;
    t5 = *G<u8>(0x54cc54);
    r1 = t4;
    r5 = r0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r7 = (r1 & 0xffffff00) | r9;
        r6 = 0x5fb3dc;
        r11 = 0x5410cc;
        r1 = t6;
        if (t6 != 2) {
            t7 = *G<u8>(r0 + 0x2c);
            r1 = t7;
            if (t7 != 1) goto L_36896c;
            t8 = *G<u32>(r0 + 0x28);
            r1 = t8;
            if (t8 == 0) goto L_36896c;
            t9 = *G<u32>(r11);
            cnd_368958 = (r1 & ~t9) != 0;
            r2 = t9;
            r1 = r1 & ~t9;
            if (cnd_368958) goto L_36896c;
        }
        t10 = (u32)sub_3033BC(r0, 0, 0, r3);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_36896c:
        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
        r0 = (u32)(s32)(s8)r7;
        if ((u32)(s32)(s8)r7 == 0) goto L_3689d8;
        t13 = *G<u8>(r6 + 0x2c);
        r1 = t13;
        r0 = r6;
        if (t13 != 2) {
            t14 = *G<u8>(r0 + 0x2c);
            r1 = t14;
            if (t14 != 1) goto L_3689d8;
            t15 = *G<u32>(r0 + 0x28);
            r1 = t15;
            if (t15 == 0) goto L_3689d8;
            t16 = *G<u32>(r11);
            cnd_3689ac = (r1 & ~t16) != 0;
            r2 = t16;
            r1 = r1 & ~t16;
            if (cnd_3689ac) goto L_3689d8;
        }
        t17 = (u32)sub_303398(r0);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t19 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = t19 + 1;
        r0 = t19 + 1;
    }
L_3689d8:
    t20 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t21 = *G<u32>(r10 + 0x14);
    t22 = *G<u32>(r4 + 0x60);
    if (t21 != 0) { t23 = *G<u32>(t21 + 0xc); }
    t25 = (u32)sub_2A5628(*G<u32>(((t21 != 0) ? t23 : r8) + 0xc), t22);
    r0 = t25;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((t21 != 0) ? t23 : r8);
    if (t25 != 0) {
        *G<u32>(fr + 0x18) = 0x10001;
        t26 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 0) = *G<u32>(t26 + 8);
        t28 = *G<u32>(t26);
        t30 = (u32)sub_2A580C(r0, 2, t28, *G<u32>(t26 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t30;
    }
L_368a38:
    return r0;
L_368a40:
    t32 = *G<u32>(*G<u32>(r4 + 0x64) + 0x20);
    t35 = vcallx(t32, 2, *G<u32>(*G<u32>(t32) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t78 = xr.s3;
    t77 = xr.s2;
    t76 = xr.s1;
    t75 = xr.s0;
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t75;
    f1 = t76;
    f2 = t77;
    f3 = t78;
    if (t35 != 0) {
        t36 = (u32)sub_29878C(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t37 = (u32)sub_2986A0(fr + 8, 0xa, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t39 = *G<u32>(*G<u32>(r4 + 0x64) + 0x20);
        t40 = *G<u32>(t39 + 0x40);
        t41 = *G<u32>(t39 + 0x44);
        *G<u32>(r4 + 0xc8) = t40;
        *G<u32>(r4 + 0xcc) = t41;
        *G<u32>(fr + 0) = r4 + 0x6c;
        *G<u32>(fr + 4) = r4 + 0xe8;
        t42 = (u32)sub_3685F4(r4 + 0x78, fr + 8, r4 + 0x104, r4 + 0x68, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(fr + 0x50) = r4;
        t43 = (u32)sub_2C56A0(r4 + 0x78, 0x29a7ec, fr + 0x50, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_29E990(*G<u32>(*G<u32>(*G<u32>(r4 + 0x64) + 0x20) + 0xc), 0xa);
        t49 = (u32)sub_337800(r4 + 0x78, t47, *G<u32>(t47 + 0x78));
        t50 = (u32)sub_29D9E4(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = fcallx(*G<u32>(*G<u32>(t47) + 0x54), fr + 0x60, t47, t50, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t54 = *G<u32>(fr + 0x60);
        t55 = *G<u32>(fr + 0x64);
        t56 = *G<u32>(fr + 0x68);
        *G<u32>(fr + 0x54) = t54;
        *G<u32>(fr + 0x58) = t55;
        *G<u32>(fr + 0x5c) = t56;
        t57 = (u32)sub_301278(fr + 0x54);
        t58 = *G<u32>(0x4c4344);
        t59 = *G<u32>(0x4c4348);
        *G<u32>(fr + 0x4c) = 0x368bf0;
        *G<u32>(fr + 0x40) = 0x4ce5bc;
        *G<u32>(fr + 0x44) = t58;
        *G<u32>(fr + 0x48) = t59;
        t60 = (u32)sub_2A32EC(r4, fr + 0x40, t58, t59, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t62 = (u32)sub_2999C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t63 = (u32)sub_29D794(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t63;
    }
    t64 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t65 = *G<u32>(r10 + 0x14);
    t66 = *G<u32>(r4 + 0x60);
    if (t65 != 0) { t67 = *G<u32>(t65 + 0xc); }
    t69 = (u32)sub_2A5628(*G<u32>(((t65 != 0) ? t67 : r8) + 0xc), t66);
    r0 = t69;
    r1 = t66;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((t65 != 0) ? t67 : r8);
    if (t69 == 0) goto L_368a38;
    *G<u32>(fr + 0x70) = 0x10001;
    t70 = (u32)sub_2A7838(fr + 0x64, fr + 0x70);
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0) = *G<u32>(t70 + 8);
    t72 = *G<u32>(t70);
    t74 = (u32)sub_2A580C(r0, 2, t72, *G<u32>(t70 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    return t74;
}

// 0x368bf8: machine-generated draft
// not decompiled yet: sub_294D70, sub_294D7C, sub_29747C, sub_2988F0, sub_2A2260, sub_2A2394, sub_2A3664, sub_2A3854, sub_2A3E1C, sub_2A3E40, sub_2A4FF0, sub_2A5628, sub_2A580C, sub_2A7838, sub_2A7B84, sub_2FF778, sub_303398, sub_3033BC, sub_342D98, sub_36885C, sub_36B1E0, sub_36CE50
GFUNC(0x368bf8, u32, sub_368BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_368dac{}, cnd_368e00{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = *G<u8>(r0 + 0x84);
    r4 = r0;
    r0 = t1;
    if (t1 == 2) {
        t2 = (u32)sub_2A7B84(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_2988F0(*G<u32>(*G<u32>(*G<u32>(r4 + 0x64) + 0x20) + 0x34), r4 + 0xe8, fr + 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r7 = 1;
        if (t6 != 0) {
            t7 = (u32)sub_2A3854(fr + 0x5c);
            t8 = (u32)sub_2A7B84(fr + 0x40, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t9 = (u32)sub_2A2394(fr + 0x28, fr + 8, 0, 0);
            t10 = (u32)sub_36B1E0(fr + 0x5c, 0x20, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = (u32)sub_294D7C(fr + 0x28, t10, 0x100, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t12 = (u32)sub_294D70(fr + 0x28, fr + 0x24, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t13 = (u32)sub_29747C(fr + 0x28, fr + 0x40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t14 = (u32)sub_2FF778(0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = t14;
            if (t14 != 0) {
                t15 = (u32)sub_2A3E40(fr + 0x70, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                *G<u32>(fr + 0) = fr + 0x5c;
                *G<u32>(fr + 4) = fr + 0x70;
                t16 = *G<u32>(r4 + 0x68);
                t18 = (u32)sub_36CE50(r5, fr + 0x40, t16, *G<u32>(fr + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t18;
            }
            t19 = *G<u32>(r4 + 0x64);
            t21 = (u32)sub_342D98(t19, *G<u32>(fr + 0x24), r5, 0, f0, f1, 0, 0, f2, f3);
            t22 = xr.r1;
            *G<u32>(*G<u32>(r4 + 0x70)) = r5;
            t24 = *G<u8>(0x54cc54);
            r0 = t24;
            r1 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t24 == 0) goto L_368e20;
            t25 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r7 = r7 | (r1 & 0xffffff00);
            r6 = 0x5fb3dc;
            r8 = 0x5410cc;
            r1 = t25;
            if (t25 == 2) goto L_368db8;
            t26 = *G<u8>(r0 + 0x2c);
            r1 = t26;
            if (t26 == 1) goto L_368da0;
            goto L_368dc0;
        }
        t27 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t28 = *G<u32>(r4 + 0x60);
        t29 = *G<u32>(0x5d4c54);
        if (t29 != 0) { t30 = *G<u32>(t29 + 0xc); }
        t32 = (u32)sub_2A5628(*G<u32>(((t29 != 0) ? t30 : r5) + 0xc), t28);
        r0 = t32;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t29 != 0) ? t30 : r5);
        if (t32 != 0) {
            *G<u32>(fr + 0x84) = 0x10001;
            t33 = (u32)sub_2A7838(fr + 0x78, fr + 0x84);
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 0) = *G<u32>(t33 + 8);
            t35 = *G<u32>(t33);
            t37 = (u32)sub_2A580C(r0, 2, t35, *G<u32>(t33 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
            r4 = r0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t37;
        }
        t38 = (u32)sub_2A4FF0(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        return t38;
    L_368da0:
        t39 = *G<u32>(r0 + 0x28);
        r1 = t39;
        if (t39 == 0) goto L_368dc0;
        t40 = *G<u32>(r8);
        cnd_368dac = (r1 & ~t40) != 0;
        r2 = t40;
        r1 = r1 & ~t40;
        if (cnd_368dac) goto L_368dc0;
    L_368db8:
        t41 = (u32)sub_3033BC(r0, 0, 0, r3);
        t42 = xr.r1;
        r0 = t41;
        r1 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_368dc0:
        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
        r0 = (u32)(s32)(s8)r7;
        if ((u32)(s32)(s8)r7 == 0) goto L_368e2c;
        t44 = *G<u8>(r6 + 0x2c);
        r1 = t44;
        r0 = r6;
        if (t44 != 2) {
            t45 = *G<u8>(r0 + 0x2c);
            r1 = t45;
            if (t45 != 1) goto L_368e2c;
            t46 = *G<u32>(r0 + 0x28);
            r1 = t46;
            if (t46 == 0) goto L_368e2c;
            t47 = *G<u32>(r8);
            cnd_368e00 = (r1 & ~t47) != 0;
            r2 = t47;
            r1 = r1 & ~t47;
            if (cnd_368e00) goto L_368e2c;
        }
        t48 = (u32)sub_303398(r0);
        t49 = xr.r1;
        r0 = t48;
        r1 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_368e2c;
    L_368e20:
        t50 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = t50 + 1;
        r0 = t50 + 1;
    L_368e2c:
        t51 = (u32)sub_2A2260(fr + 0x28, 0, r2, r3, f0, f1);
        t52 = (u32)sub_2A4FF0(fr + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_2A3664(fr + 0x5c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t54 = (u32)sub_2A4FF0(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_36885C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x368e80: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A3428, sub_2A7B84, sub_2CD318, sub_2CD348
GFUNC(0x368e80, u32, sub_368E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t2{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    t1 = *G<u32>(fr + 0x3c);
    t2 = *G<float>(fr + 0x38);
    t3 = (u32)sub_2A3428(r0, fr + 0x10);
    *G<u32>(t3) = 0x4cf7c4;
    t4 = (u32)sub_2CD348(t3 + 0x78, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_2A7B84(t4 + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2CD318(t6 + 0x1c);
    *G<u32>(t7 - 0xac) = 0x4000;
    *G<u32>(t7 - 0xa8) = 0;
    *G<u32>(t7 - 0xa4) = r1;
    *G<u32>(t7 - 0xa0) = r2;
    *G<u32>(t7 - 0x9c) = r3;
    *G<float>(t7 - 0x98) = t2;
    *G<u32>(t7 - 0x94) = t1;
    *G<u32>(t1) = 0;
    t8 = *G<u32>(0x4c433c);
    t9 = *G<u32>(0x4c4340);
    *G<u32>(fr + 0xc) = 0x368f30;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t8;
    *G<u32>(fr + 8) = t9;
    t10 = (u32)sub_2A32EC(t7 - 0x104, fr + 0, t8, t9, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t7 - 0xd4) = 1;
    return t7 - 0x104;
}

// 0x368f38: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A4FF0, sub_2CD1D0, sub_305CCC
GFUNC(0x368f38, u32, sub_368F38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4cf7c4;
    t1 = (u32)sub_2A4FF0(r0 + 0xe8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2CD1D0(t1 - 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A32DC(t2 - 0x78);
    return sub_305CCC(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x368f64: machine-generated draft
// not decompiled yet: sub_294D04, sub_294F10, sub_2A2110, sub_343CE8
GFUNC(0x368f64, u32, sub_368F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_369000{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A2110(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A2110(r0, r1 + 8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_294F10(r0, r1 + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_294D04(r0, r1 + 0x14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_294D04(r0, r1 + 0x28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2A2110(r0, r1 + 0x3c, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_343CE8(r0, r1 + 0x40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = *G<u32>(r1 + 0x60);
    *G<u32>(fr + 0) = (u32)((s32)(t8 - *G<u32>(r1 + 0x5c)) >> 3);
    t10 = (u32)sub_2A2110(r0, fr + 0, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = *G<u32>(r1 + 0x5c);
    t12 = *G<u32>(r1 + 0x60);
    r4 = t11;
    r5 = t12;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0;
    r0 = t10;
    if (t11 != t12) {
    L_369000:
        t13 = (u32)sub_294F10(r6, r4, r2, r3, f0, f1, 0, 0, f2, f3);
        cnd_369000 = (r4 + 8) != r5;
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 8;
        if (cnd_369000) goto L_369000;
    }
    return r0;
}

// 0x36901c: machine-generated draft
// not decompiled yet: sub_2969F4, sub_2A74F4, sub_305CD0
GFUNC(0x36901c, u32, sub_36901C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t14{}, t16{}, t2{}, t5{}, t7{}, t9{};
    float t17{}, t18{}, t19{}, t20{};
    bool cnd_369038{};
    *G<u32>(r0) = 0x4cf7f8;
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(r0 + 0x60);
    r1 = 0x4cf7f8;
    r6 = r0 + 0x5c;
    r4 = t1;
    r5 = t2;
    r0 = r0 + 0x5c;
    if (t1 != t2) {
    L_369038:
        t5 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t20 = xr.s3;
        t19 = xr.s2;
        t18 = xr.s1;
        t17 = xr.s0;
        cnd_369038 = (r4 + 8) != r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t17;
        f1 = t18;
        f2 = t19;
        f3 = t20;
        r4 = r4 + 8;
        if (cnd_369038) goto L_369038;
    }
    t7 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t9 = (u32)sub_2969F4(r6 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t9 - 0x18) = 0x4cf480;
    t11 = (u32)sub_305CD0(*G<u32>(t9 - 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t9 - 0x2c) = 0x4cf480;
    t14 = (u32)sub_305CD0(*G<u32>(t9 - 0x24), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2A74F4(t9 - 0x34, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t16 - 0xc;
}

// 0x3690a4: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x3690a4, u32, sub_3690A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A2110(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    return sub_2A2110(r0, r1 + 8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3690d0: machine-generated draft
GFUNC(0x3690d0, u32, sub_3690D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    return r0;
}

// 0x3690e4: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x3690e4, u32, sub_3690E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_2A2110(r0, r1 + 4, 1, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A2110(r0, r1 + 0xc, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A2110(r0, r1 + 0xd, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2A2110(r0, r1 + 0xe, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2A2110(r0, r1 + 0x10, 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2A2110(r0, r1 + 0x18, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2A2110(r0, r1 + 0x1c, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2A2110(r0, r1 + 0x20, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_2A2110(r0, r1 + 0x22, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x369198: machine-generated draft
GFUNC(0x369198, u32, sub_369198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{}, t5{};
    *G<u8>(r0 + 4) = *G<u8>(r1 + 4);
    *G<u8>(r0 + 5) = *G<u8>(r1 + 5);
    *G<u8>(r0 + 6) = *G<u8>(r1 + 6);
    t4 = *G<u32>(r1 + 8);
    t5 = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 8) = t4;
    *G<u32>(r0 + 0xc) = t5;
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 0x10);
    *G<u32>(r0 + 0x14) = *G<u32>(r1 + 0x14);
    *G<u8>(r0 + 0x18) = *G<u8>(r1 + 0x18);
    *G<u16>(r0 + 0x1a) = *G<u16>(r1 + 0x1a);
    return r0;
}

// 0x3691dc: machine-generated draft
// not decompiled yet: sub_294A74, sub_299FC8, sub_29D498, sub_29D4AC, sub_29F024, sub_29F150, sub_29F158, sub_29F1F4, sub_2A5158, sub_2A5628, sub_2A74F4, sub_2A759C, sub_3218EC
GFUNC(0x3691dc, u32, sub_3691DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t57{}, t58{}, t60{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t82{}, t84{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t99{};
    float t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t22{}, t23{}, t24{}, t25{};
    bool cnd_369244{}, cnd_3692d4{};
    const Frame fr(592);   // 592 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    t3 = *G<u32>(r0 + 4);
    t5 = (u32)sub_2A5628(*G<u32>(((t1 != 0) ? t2 : 0) + 0xc), t3);
    r5 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = t3;
    if (t5 != 0) {
        *G<u32>(r7 + 8) = *G<u32>(r5 + 0x14);
        t7 = *G<u32>(r7);
        t8 = *G<u32>(r5 + 0x18);
        t10 = vcall(r7, 22, t8, *G<u32>(t7 + 0x58), r3);
        t122 = xr.s3;
        t121 = xr.s2;
        t120 = xr.s1;
        t119 = xr.s0;
        t11 = *G<u32>(r5 + 8);
        t12 = *G<u32>(t11);
        t13 = *G<u32>(t11 + 4);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t119;
        f1 = t120;
        f2 = t121;
        f3 = t122;
        r4 = t12;
        if (t13 != t12) {
        L_369244:
            t14 = (u32)sub_29D4AC(r4 + 4, fr + 0, r2, r3);
            t15 = (u32)sub_29D4AC(r4 + 0xc, fr + 4, 0, 0);
            t17 = *G<u32>(*G<u32>(r7) + 0xc);
            t18 = *G<u32>(fr + 0);
            t20 = fcall(t17, fr + 8, r7, t18, *G<u32>(fr + 4));
            t25 = xr.s3;
            t24 = xr.s2;
            t23 = xr.s1;
            t22 = xr.s0;
            t26 = (u32)sub_29D498(*G<u32>(fr + 0), 0, 0, 0, t22, t23, 0, 0, t24, t25);
            t28 = (u32)sub_29D498(*G<u32>(fr + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t30 = *G<u32>(*G<u32>(r5 + 8) + 4);
            cnd_369244 = t30 != (r4 + 0x14);
            r1 = 0;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 0x14;
            if (cnd_369244) goto L_369244;
        }
        t31 = *G<u32>(r5 + 0x10);
        t32 = *G<u32>(t31);
        t33 = *G<u32>(t31 + 4);
        r0 = t31;
        r1 = t32;
        r2 = t33;
        if (t32 != t33) {
            t36 = vcall(r7, 21, r1, r2 - r1);
            t126 = xr.s3;
            t125 = xr.s2;
            t124 = xr.s1;
            t123 = xr.s0;
            r3 = 0;
            r0 = t36;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            f0 = t123;
            f1 = t124;
            f2 = t125;
            f3 = t126;
        }
        t37 = *G<u32>(r5 + 0xc);
        t38 = *G<u32>(t37);
        t39 = *G<u32>(t37 + 4);
        r0 = t39;
        r4 = t38;
        if (t39 != t38) {
        L_3692d4:
            t40 = (u32)sub_299FC8(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t41 = (u32)sub_2A5158(fr + 0x228, t40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t42 = (u32)sub_29F1F4(fr + 0);
            t43 = (u32)sub_29F158(fr + 0, 0x3695d0, 0, 0);
            t44 = (u32)sub_29F150(t43, t41, 0, 0);
            t45 = (u32)sub_29F158(t44, 0x4b6b80, 0, 0);
            t46 = (u32)sub_29F158(t45, 0x4b6be0, 0, 0);
            t47 = (u32)sub_29F150(t46, r4 + 4, 0, 0);
            t48 = (u32)sub_29F158(t47, 0x3695e0, 0, 0);
            t49 = (u32)sub_29F158(t48, 0x4b6b80, 0, 0);
            t50 = (u32)sub_29F158(t49, 0x4b6b80, 0, 0);
            t51 = (u32)sub_29F150(t50, r4 + 0xc, 0, 0);
            t52 = (u32)sub_29F158(t51, 0x4b6b80, 0, 0);
            t54 = (u32)sub_2A759C(fr + 0x220, *G<u32>(fr + 4), 0, 0);
            t55 = (u32)sub_29D4AC(fr + 0x220, fr + 0x214, 0, 0);
            t57 = (u32)sub_3218EC(*G<u32>(fr + 0x214), 0, 0);
            t58 = *G<u32>(fr + 0x214);
            t60 = (u32)sub_294A74(r5 + 0x2c, *G<u32>(r5 + 0x30), t58, t57 + t58, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t62 = (u32)sub_29D498(*G<u32>(fr + 0x214), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t63 = (u32)sub_2A74F4(fr + 0x220, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t64 = (u32)sub_29F024(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t65 = (u32)sub_2A74F4(fr + 0x228, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t67 = *G<u32>(*G<u32>(r5 + 0xc) + 4);
            cnd_3692d4 = t67 != (r4 + 0x14);
            r6 = r5 + 0x2c;
            r0 = t67;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t41;
            r9 = r4 + 4;
            r10 = r4 + 0xc;
            r4 = r4 + 0x14;
            if (cnd_3692d4) goto L_3692d4;
        }
        t68 = (u32)sub_299FC8(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t69 = (u32)sub_2A5158(fr + 0x218, t68, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t70 = (u32)sub_29F1F4(fr + 0);
        t71 = (u32)sub_29F158(fr + 0, 0x3695d0, 0, 0);
        t72 = (u32)sub_29F150(t71, t69, 0, 0);
        t73 = (u32)sub_29F158(t72, 0x4b6b80, 0, 0);
        t74 = (u32)sub_29F158(t73, 0x4b6b88, 0, 0);
        t75 = (u32)sub_29F158(t74, 0x4b6b80, 0, 0);
        t76 = (u32)sub_29F158(t75, 0x4b6b80, 0, 0);
        t78 = (u32)sub_2A759C(fr + 0x220, *G<u32>(fr + 4), 0, 0);
        t79 = (u32)sub_29D4AC(fr + 0x220, fr + 0x214, 0, 0);
        t81 = (u32)sub_3218EC(*G<u32>(fr + 0x214), 0, 0);
        t82 = *G<u32>(fr + 0x214);
        t84 = (u32)sub_294A74(r5 + 0x2c, *G<u32>(r5 + 0x30), t82, t81 + t82, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t86 = (u32)sub_29D498(*G<u32>(fr + 0x214), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t87 = (u32)sub_2A74F4(fr + 0x220, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t88 = (u32)sub_29F024(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t89 = (u32)sub_2A74F4(fr + 0x218, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t90 = (u32)sub_299FC8(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t91 = (u32)sub_2A5158(fr + 0x218, t90, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t92 = (u32)sub_29F1F4(fr + 0);
        t93 = (u32)sub_29F158(fr + 0, 0x4b6b80, 0, 0);
        t94 = (u32)sub_29F158(t93, 0x3695d0, 0, 0);
        t95 = (u32)sub_29F150(t94, t91, 0, 0);
        t96 = (u32)sub_29F158(t95, 0x3695d0, 0, 0);
        t97 = (u32)sub_29F158(t96, 0x4b6b80, 0, 0);
        t99 = (u32)sub_2A759C(fr + 0x220, *G<u32>(fr + 4), 0, 0);
        t100 = (u32)sub_29D4AC(fr + 0x220, fr + 0x214, 0, 0);
        t102 = (u32)sub_3218EC(*G<u32>(fr + 0x214), 0, 0);
        t103 = *G<u32>(fr + 0x214);
        t105 = (u32)sub_294A74(r5 + 0x38, *G<u32>(r5 + 0x3c), t103, t102 + t103, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t107 = (u32)sub_29D498(*G<u32>(fr + 0x214), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t108 = (u32)sub_2A74F4(fr + 0x220, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t109 = (u32)sub_29F024(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t110 = (u32)sub_2A74F4(fr + 0x218, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t111 = *G<u32>(r5 + 0x30);
        t112 = *G<u32>(r5 + 0x2c);
        t113 = *G<u32>(r5 + 0x38);
        t114 = *G<u32>(r5 + 0x3c);
        t115 = *G<u32>(r7);
        t116 = *G<u32>(r5 + 0x20);
        t118 = vcall(r7, 5, ((t111 - t112) + (t114 - t113)) + t116, *G<u32>(t115 + 0x14), t116);
        r4 = r5 + 0x38;
        r0 = t118;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t91;
    }
    return r0;
}

// 0x3695e8: machine-generated draft
// not decompiled yet: sub_2A5484, sub_2A5628, sub_3216CC
GFUNC(0x3695e8, u32, sub_3695E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t50{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    float t58{}, t59{}, t60{}, t61{};
    bool cnd_36967c{}, cnd_369684{}, cnd_3696d4{}, cnd_3696dc{}, cnd_369780{}, cnd_369788{}, cnd_3697d8{}, cnd_3697e0{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(0x5d4c54);
    if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
    t6 = (u32)sub_2A5628(*G<u32>(((t3 != 0) ? t4 : t3) + 0xc), t2);
    r4 = r0;
    r6 = r2;
    r5 = t1;
    r1 = t2;
    r3 = 0;
    r14 = 0;
    r7 = t6;
    r0 = t6;
    r2 = 0;
    if (t6 != 0) {
        t7 = *G<u8>(r4 + 0x44);
        r0 = t7;
        r8 = 1;
        if (t7 != 0) {
            t8 = *G<u32>(r4 + 0x38);
            t9 = *G<u32>(r4 + 0x3c);
            t10 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0) = t9 - t8;
            t11 = *G<u32>((((t9 - t8) > t10) ? (fr + 0x10) : (fr + 0)));
            r0 = t8;
            r1 = t8 + t11;
            r12 = t10;
            r3 = t11;
            r2 = (t8 + t11) - t8;
            if ((s32)((t8 + t11) - t8) > (s32)0) {
                r0 = r0 - 1;
                r1 = r6 - 1;
                if ((r2 & 1) != 0) {
                    t12 = *G<u8>(r0 + 1);
                    *G<u8>(r1 + 1) = t12;
                    r12 = t12;
                    r0 = r0 + 1;
                    r1 = r1 + 1;
                }
                cnd_36967c = (u32)((s32)r2 >> 1) == 0;
                r2 = (u32)((s32)r2 >> 1);
                if (!(cnd_36967c)) {
                L_369684:
                    *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                    t14 = *G<u8>(r0 + 2);
                    *G<u8>(r1 + 2) = t14;
                    cnd_369684 = r2 != 1;
                    r12 = t14;
                    r2 = r2 - 1;
                    r0 = r0 + 2;
                    r1 = r1 + 2;
                    if (cnd_369684) goto L_369684;
                }
            }
            t15 = *G<u32>(r4 + 0x38);
            t16 = *G<u32>(r4 + 0x3c);
            r12 = t15;
            r0 = t16;
            r6 = t15 + r3;
            if (t15 != t16) {
                r2 = r0 - r6;
                if ((s32)(r0 - r6) > (s32)0) {
                    r0 = r6 - 1;
                    r1 = r12 - 1;
                    if ((r2 & 1) != 0) {
                        t17 = *G<u8>(r0 + 1);
                        *G<u8>(r1 + 1) = t17;
                        r9 = t17;
                        r0 = r0 + 1;
                        r1 = r1 + 1;
                    }
                    cnd_3696d4 = (u32)((s32)r2 >> 1) == 0;
                    r2 = (u32)((s32)r2 >> 1);
                    if (!(cnd_3696d4)) {
                    L_3696dc:
                        *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                        t19 = *G<u8>(r0 + 2);
                        *G<u8>(r1 + 2) = t19;
                        cnd_3696dc = r2 != 1;
                        r9 = t19;
                        r2 = r2 - 1;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                        if (cnd_3696dc) goto L_3696dc;
                    }
                }
                t20 = *G<u32>(r4 + 0x3c);
                *G<u32>(r4 + 0x3c) = t20 - (r6 - r12);
                r0 = t20 - (r6 - r12);
                r1 = r6 - r12;
            }
            t21 = *G<u32>(r4 + 0x38);
            t22 = *G<u32>(r4 + 0x3c);
            r0 = t21;
            r1 = t22;
            if (t21 != t22) goto L_369808;
            t23 = *G<u32>(r4 + 0x20);
            t24 = *G<u32>(r4 + 0x28);
            if (t24 == t23) { *G<u8>(r5) = r8; }
            r1 = t23;
            r4 = r4 + 0x20;
            r0 = t24;
            if (t24 != t23) goto L_3698b0;
        } else {
            t25 = *G<u32>(r4 + 0x2c);
            t26 = *G<u32>(r4 + 0x30);
            r0 = t25;
            r1 = t26;
            if (t25 == t26) goto L_369814;
            t27 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0) = r1 - r0;
            t28 = *G<u32>(((t27 < (r1 - r0)) ? (fr + 0x10) : (fr + 0)));
            t29 = *G<u32>(r4 + 0x2c);
            r3 = t28;
            r1 = t29 + t28;
            r0 = t29;
            r2 = (t29 + t28) - t29;
            if ((s32)((t29 + t28) - t29) > (s32)0) {
                r0 = r0 - 1;
                r1 = r6 - 1;
                if ((r2 & 1) != 0) {
                    t30 = *G<u8>(r0 + 1);
                    *G<u8>(r1 + 1) = t30;
                    r12 = t30;
                    r0 = r0 + 1;
                    r1 = r1 + 1;
                }
                cnd_369780 = (u32)((s32)r2 >> 1) == 0;
                r2 = (u32)((s32)r2 >> 1);
                if (!(cnd_369780)) {
                L_369788:
                    *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                    t32 = *G<u8>(r0 + 2);
                    *G<u8>(r1 + 2) = t32;
                    cnd_369788 = r2 != 1;
                    r12 = t32;
                    r2 = r2 - 1;
                    r0 = r0 + 2;
                    r1 = r1 + 2;
                    if (cnd_369788) goto L_369788;
                }
            }
            t33 = *G<u32>(r4 + 0x2c);
            t34 = *G<u32>(r4 + 0x30);
            r12 = t33;
            r0 = t34;
            r5 = t33 + r3;
            if (t33 != t34) {
                r2 = r0 - r5;
                if ((s32)(r0 - r5) > (s32)0) {
                    r0 = r5 - 1;
                    r1 = r12 - 1;
                    if ((r2 & 1) != 0) {
                        t35 = *G<u8>(r0 + 1);
                        *G<u8>(r1 + 1) = t35;
                        r6 = t35;
                        r0 = r0 + 1;
                        r1 = r1 + 1;
                    }
                    cnd_3697d8 = (u32)((s32)r2 >> 1) == 0;
                    r2 = (u32)((s32)r2 >> 1);
                    if (!(cnd_3697d8)) {
                    L_3697e0:
                        *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                        t37 = *G<u8>(r0 + 2);
                        *G<u8>(r1 + 2) = t37;
                        cnd_3697e0 = r2 != 1;
                        r6 = t37;
                        r2 = r2 - 1;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                        if (cnd_3697e0) goto L_3697e0;
                    }
                }
                t38 = *G<u32>(r4 + 0x30);
                *G<u32>(r4 + 0x30) = t38 - (r5 - r12);
                r0 = t38 - (r5 - r12);
                r1 = r5 - r12;
            }
        }
    L_369808:
        r0 = r3;
    }
L_36980c:
    return r0;
L_369814:
    t39 = *G<u32>(r4 + 0x1c);
    r0 = t39;
    if (t39 != 0) {
        t40 = *G<u32>(r4 + 0x20);
        t41 = *G<u32>(r4 + 0x28);
        t42 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0) = t40 - t41;
        t43 = *G<u32>(r4 + 0x28);
        t44 = *G<u32>((((t40 - t41) > t42) ? (fr + 0x10) : (fr + 0)));
        t46 = (u32)sub_3216CC(r6, t43 + *G<u32>(r4 + 0x1c), t44, r3);
        t48 = *G<u32>(r4 + 0x28);
        t49 = *G<u32>(r4 + 0x20);
        if ((t48 + t44) == t49) { *G<u8>(r4 + 0x44) = r8; }
        r1 = t49;
        r2 = 0;
        r0 = t48 + t44;
        r5 = t44;
        r3 = 0;
        r14 = 0;
    } else {
        t50 = *G<u32>(r4 + 0x24);
        t54 = vcallx(t50, 2, r6, *G<u32>(fr + 0x10), r4 + 0x44, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t61 = xr.s3;
        t60 = xr.s2;
        t59 = xr.s1;
        t58 = xr.s0;
        r0 = t54;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        f0 = t58;
        f1 = t59;
        f2 = t60;
        f3 = t61;
        r5 = t54;
    }
    t55 = *G<u32>(r4 + 0x28);
    t56 = *G<u32>(r4 + 0x20);
    *G<u32>(r4 + 0x28) = t55 + r5;
    r0 = (((t55 + r5) <= t56) ? r5 : (t55 + r5));
    r1 = t56;
    if ((t55 + r5) <= t56) goto L_36980c;
L_3698b0:
    t57 = (u32)sub_2A5484(r7, 4, 0, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x3698cc: machine-generated draft
GFUNC(0x3698cc, u32, sub_3698CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(36, 32);   // 4 bytes of locals, 8 stack arguments
    *G<u32>(fr + 4) = a4;
    *G<u32>(fr + 8) = a5;
    *G<u32>(fr + 12) = a6;
    *G<u32>(fr + 16) = a7;
    *G<u32>(fr + 20) = a8;
    *G<u32>(fr + 24) = a9;
    *G<u32>(fr + 28) = a10;
    *G<u32>(fr + 32) = a11;
    t1 = *G<float>(fr + 4);
    t2 = *G<float>(fr + 8);
    t3 = *G<float>(fr + 0xc);
    t4 = *G<float>(fr + 0x10);
    t5 = *G<float>(fr + 0x14);
    t6 = *G<float>(fr + 0x18);
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0) = 0x4cf818;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0 + 0xc) = r3;
    *G<float>(r0 + 0x10) = t1;
    *G<float>(r0 + 0x14) = t2;
    *G<float>(r0 + 0x18) = t3;
    *G<float>(r0 + 0x1c) = t4;
    *G<float>(r0 + 0x20) = t5;
    *G<float>(r0 + 0x24) = t6;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u8>(r0 + 0x44) = 0;
    return r0;
}

// 0x369920: machine-generated draft
// not decompiled yet: sub_305CCC, sub_305CD0
GFUNC(0x369920, u32, sub_369920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t5{};
    *G<u32>(r0) = 0x4cf818;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 0x38), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_305CD0(*G<u32>(r0 + 0x2c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_305CCC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x369950: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2110, sub_301214, sub_301288, sub_34C318
GFUNC(0x369950, u32, sub_369950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(136, 8);   // 128 bytes of locals, 2 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 132) = a5;
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    *G<u32>(fr + 88) = r3;
    t1 = *G<u32>(fr + 0x80);
    t2 = *G<u32>(fr + 0x84);
    t3 = *G<u32>(0x5d4c54);
    if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
    if ((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) { t5 = *G<u32>(((t3 != 0) ? t4 : t3) + 8); }
    t6 = (((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) ? t5 : 0) + 0x58;
    t7 = (u32)sub_301288(fr + 0x38, t6, 0, r3);
    t8 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r3;
    r7 = r0;
    r8 = r1;
    r10 = t1;
    r11 = t2;
    r2 = 0;
    r14 = 0;
    r5 = fr + 0;
    r6 = 0x4cfcb4;
    r1 = 0;
    r0 = t11;
    r3 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_29864C(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x44) = *G<u32>(r4 + 0x14);
        t14 = (u32)sub_2A2110(r5, fr + 0x44, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = *G<u32>(r4 + 0x10);
        t16 = *G<u32>(t15);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = r5;
        r4 = t16;
        r5 = t15;
        if (t16 != t15) {
        L_3699fc:
            t17 = (u32)sub_34C318(r9, r4 + 8, r2, r3, f0, f1, 0, 0, f2, f3);
            t18 = *G<u32>(r4);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t18;
            if (t18 != r5) goto L_3699fc;
        }
        if (r8 != 0) {
            t20 = (u32)sub_2984B8(r8, *G<u32>(fr + 0x54), 0, 0, f0, f1, 0, 0, f2, f3);
            t21 = (u32)sub_2984B8(r8, r10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_2984B8(r8, r11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x608514) = 0x369c78;
        t23 = *G<u8>(r7 + 0x30);
        r1 = 0x608514;
        r0 = t23;
        if (t23 != 0) {
            t24 = (u32)sub_29D558(r7, 0x10);
            if (t24 != 0) { t25 = (u32)sub_301214(((t24 != 0) ? (fr + 0x38) : t24)); }
            if (t24 != 0) { t26 = xr.r1; }
            r1 = ((t24 != 0) ? t26 : 0x10);
            r0 = ((t24 != 0) ? t25 : ((t24 != 0) ? (fr + 0x38) : t24));
            r14 = 0;
        }
        t27 = (u32)sub_298118(r7, r8, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t28 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r6;
        t29 = (u32)sub_301214(fr + 0x38);
        return t27;
    }
    t31 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r6;
    t32 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x369ad4: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2110, sub_301214, sub_301288, sub_34C318
GFUNC(0x369ad4, u32, sub_369AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t40{}, t41{}, t42{}, t43{};
    const Frame fr(140, 12);   // 128 bytes of locals, 3 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 132) = a5;
    *G<u32>(fr + 136) = a6;
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    *G<u32>(fr + 88) = r3;
    t1 = *G<u32>(fr + 0x88);
    t2 = *G<u32>(fr + 0x80);
    t3 = *G<u32>(0x5d4c54);
    if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
    if ((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) { t5 = *G<u32>(((t3 != 0) ? t4 : t3) + 8); }
    t6 = (((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) ? t5 : 0) + 0x58;
    t7 = (u32)sub_301288(fr + 0x38, t6, 0, r3);
    t8 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r3;
    r8 = r0;
    r10 = r1;
    r9 = t1;
    r11 = t2;
    r2 = 0;
    r14 = 0;
    r6 = fr + 0;
    r7 = 0x4cfcb4;
    r1 = 0;
    r0 = t11;
    r3 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_29864C(r6, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x44) = *G<u32>(r4 + 0x14);
        t14 = (u32)sub_2A2110(r6, fr + 0x44, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = *G<u32>(r4 + 0x10);
        t16 = *G<u32>(t15);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t15;
        r4 = t16;
        if (t16 != t15) {
        L_369b80:
            t17 = (u32)sub_34C318(r6, r4 + 8, r2, r3, f0, f1, 0, 0, f2, f3);
            t18 = *G<u32>(r4);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t18;
            if (t18 != r5) goto L_369b80;
        }
        t19 = *G<u32>(r9 + 4);
        t23 = vcall(*G<u32>(0x5b1d1c), 2, r6, t19);
        t43 = xr.s3;
        t42 = xr.s2;
        t41 = xr.s1;
        t40 = xr.s0;
        r0 = t23;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t40;
        f1 = t41;
        f2 = t42;
        f3 = t43;
        if (r10 != 0) {
            t25 = (u32)sub_2984B8(r10, *G<u32>(fr + 0x54), 0, 0, f0, f1, 0, 0, f2, f3);
            t26 = (u32)sub_2984B8(r10, r11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t28 = (u32)sub_2984B8(r10, *G<u32>(fr + 0x84), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x608520) = 0x369d94;
        t29 = *G<u8>(r8 + 0x30);
        r1 = 0x608514;
        r0 = t29;
        if (t29 != 0) {
            t30 = (u32)sub_29D558(r8, 0x10);
            if (t30 != 0) { t31 = (u32)sub_301214(((t30 != 0) ? (fr + 0x38) : t30)); }
            if (t30 != 0) { t32 = xr.r1; }
            r1 = ((t30 != 0) ? t32 : 0x10);
            r0 = ((t30 != 0) ? t31 : ((t30 != 0) ? (fr + 0x38) : t30));
            r14 = 0;
        }
        t33 = (u32)sub_298118(r8, r10, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t34 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r7;
        t35 = (u32)sub_301214(fr + 0x38);
        return t33;
    }
    t37 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r7;
    t38 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x369c78: machine-generated draft
// not decompiled yet: sub_2962BC, sub_29810C, sub_299130, sub_2A79F0, sub_31F1A0, sub_322B24
GFUNC(0x369c78, u32, sub_369C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r6 = r1;
    r7 = r0;
    r4 = 1;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 == 0) goto L_369ce4;
    t2 = (u32)sub_2962BC(r7, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_369cac:
    t3 = (u32)sub_29810C(r6, r4);
    r1 = r4;
    r5 = 2;
    r0 = t3;
    r14 = 0;
    if (t3 == 0) goto L_369d10;
    t4 = (u32)sub_2A79F0(r7, r0, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    goto L_369d20;
L_369ce4:
    t5 = (u32)sub_31F1A0(fr + 0, 0x2cd318, 0xc, 1);
    t6 = (u32)sub_2962BC(r7, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t6;
    r14 = 0;
    goto L_369cac;
L_369d10:
    t7 = (u32)sub_2A79F0(r7, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
L_369d20:
    t8 = (u32)sub_29810C(r6, r5);
    r1 = r5;
    r0 = t8;
    r14 = 0;
    if (t8 != 0) {
        return sub_299130(r7, r0, r2, r3);
    }
    t9 = (u32)sub_31F1A0(fr + 0, 0x2a4764, 0x68, 1);
    t10 = (u32)sub_299130(r7, fr + 0, 0, 0);
    t11 = (u32)sub_322B24(fr + 0, 0x2a4550, 0x68, 1);
    return t11;
}

// 0x369d94: machine-generated draft
// not decompiled yet: sub_2962BC, sub_29810C, sub_299130, sub_2A79F0, sub_31F1A0, sub_322B24
GFUNC(0x369d94, u32, sub_369D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r6 = r1;
    r7 = r0;
    r4 = 1;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 == 0) goto L_369e00;
    t2 = (u32)sub_2962BC(r7, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_369dc8:
    t3 = (u32)sub_29810C(r6, r4);
    r1 = r4;
    r5 = 2;
    r0 = t3;
    r14 = 0;
    if (t3 == 0) goto L_369e2c;
    t4 = (u32)sub_2A79F0(r7, r0, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    goto L_369e3c;
L_369e00:
    t5 = (u32)sub_31F1A0(fr + 0, 0x2cd318, 0xc, 1);
    t6 = (u32)sub_2962BC(r7, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t6;
    r14 = 0;
    goto L_369dc8;
L_369e2c:
    t7 = (u32)sub_2A79F0(r7, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
L_369e3c:
    t8 = (u32)sub_29810C(r6, r5);
    r1 = r5;
    r0 = t8;
    r14 = 0;
    if (t8 != 0) {
        return sub_299130(r7, r0, r2, r3);
    }
    t9 = (u32)sub_31F1A0(fr + 0, 0x2a4764, 0x68, 1);
    t10 = (u32)sub_299130(r7, fr + 0, 0, 0);
    t11 = (u32)sub_322B24(fr + 0, 0x2a4550, 0x68, 1);
    return t11;
}

// 0x369eb0: machine-generated draft
// not decompiled yet: sub_298118, sub_2984B8, sub_29864C, sub_298664, sub_2986A0, sub_29878C, sub_29D558, sub_29D794, sub_2A2110, sub_301214, sub_301288
GFUNC(0x369eb0, u32, sub_369EB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(112, 8);   // 104 bytes of locals, 2 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x6c);
    t3 = *G<u32>(0x5d4c54);
    if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
    if ((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) { t5 = *G<u32>(((t3 != 0) ? t4 : t3) + 8); }
    t6 = (((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) ? t5 : 0) + 0x58;
    t7 = (u32)sub_301288(fr + 0x38, t6, 0, r3);
    t8 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2986A0(fr + 0, *G<u8>(r0 + 0x1c), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_298664(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r1;
    r5 = r0;
    r8 = t1;
    r9 = t2;
    r10 = r2;
    r11 = r3;
    r14 = 0;
    r7 = fr + 0;
    r4 = 0x4cfcb4;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_29864C(r7, 2, 0, 0, f0, f1, 0, 0, f2, f3);
        t13 = (u32)sub_2A2110(r7, r11, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2A2110(r7, r8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 != 0) {
            t15 = (u32)sub_2984B8(r6, r10, 0, 0, f0, f1, 0, 0, f2, f3);
            t16 = (u32)sub_2984B8(r6, r9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x608518) = 0x36a08c;
        t17 = *G<u8>(r5 + 0x30);
        r1 = 0x608514;
        r0 = t17;
        if (t17 != 0) {
            t18 = (u32)sub_29D558(r5, 0x10);
            if (t18 != 0) { t19 = (u32)sub_301214(((t18 != 0) ? (fr + 0x38) : t18)); }
            if (t18 != 0) { t20 = xr.r1; }
            r1 = ((t18 != 0) ? t20 : 0x10);
            r0 = ((t18 != 0) ? t19 : ((t18 != 0) ? (fr + 0x38) : t18));
            r14 = 0;
        }
        t21 = (u32)sub_298118(r5, r6, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t22 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x38) = r4;
        t23 = (u32)sub_301214(fr + 0x38);
        return t21;
    }
    t25 = (u32)sub_29D794(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = r4;
    t26 = (u32)sub_301214(fr + 0x38);
    return 0;
}

// 0x36a008: machine-generated draft
// not decompiled yet: sub_297B04, sub_2A7838, sub_371F3C
GFUNC(0x36a008, u32, sub_36A008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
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
        if (r0 <= 5) goto L_36a05c;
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
L_36a054:
    return r0;
L_36a05c:
    t7 = *G<u32>((0x608514 + (r0 << 2)) - 4);
    r1 = 0x608514;
    r0 = 0x608514 + (r0 << 2);
    r2 = t7;
    if (t7 == 0) goto L_36a054;
    return fcall(r2, r4, r5, 0, r3);
}

// 0x36a08c: machine-generated draft
// not decompiled yet: sub_295010, sub_29810C, sub_29A358, sub_2A4550, sub_2A4764, sub_2A79C8, sub_2A79F0, sub_2FF77C, sub_31F1A0, sub_322B24
GFUNC(0x36a08c, u32, sub_36A08C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t9{};
    float t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{};
    bool cnd_36a24c{}, cnd_36a404{};
    const Frame fr(296);   // 296 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r6 = r1;
    r4 = r0;
    r5 = 1;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_295010(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_295010(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_29810C(r6, r5);
    r1 = r5;
    r0 = t4;
    r14 = 0;
    r8 = 0x4ce2e4;
    r6 = 0x4ceae0;
    r11 = 0;
    r5 = t4;
    if (t4 != 0) {
        *G<u32>(fr + 0) = r4;
        t5 = *G<u32>(r5 + 0x10);
        t6 = *G<u32>(t5);
        r7 = t5;
        r4 = t6;
        if (t6 != t5) {
        L_36a104:
            t7 = *G<u32>(r5 + 0x10);
            r9 = t7;
            if (r4 != t7) {
                t8 = *G<u32>(r4 + 4);
                t9 = *G<u32>(r4);
                *G<u32>(t8) = t9;
                t10 = *G<u32>(r4);
                t11 = *G<u32>(r4 + 4);
                *G<u32>(t10 + 4) = t11;
                *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
                t15 = vcallx(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t11, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t85 = xr.s3;
                t84 = xr.s2;
                t83 = xr.s1;
                t82 = xr.s0;
                t16 = *G<u32>(r5 + 4);
                *G<u32>(r4) = t16;
                *G<u32>(r5 + 4) = r4;
                r1 = 0;
                r9 = t9;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t82;
                f1 = t83;
                f2 = t84;
                f3 = t85;
            }
            r4 = r9;
            if (r9 != r7) goto L_36a104;
        }
        t17 = *G<u32>(fr + 0);
        *G<u32>(fr + 0xfc) = r11;
        t18 = (u32)sub_2A79F0(t17, fr + 0xfc, 4, 0, f0, f1, 0, 0, f2, f3);
        t19 = *G<u32>(fr + 0xfc);
        r0 = t19;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        if (t19 > 0) {
        L_36a17c:
            *G<u32>(fr + 0x88) = r6;
            t20 = (u32)sub_2A4764(fr + 0x8c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(t20 - 4) = r8;
            t22 = (u32)sub_2A79C8(*G<u32>(fr + 0), fr + 0x88, 0, 0);
            t23 = *G<u32>(r5 + 4);
            t24 = *G<u32>(r5 + 0x10);
            if (t23 != 0) { t25 = *G<u32>(t23); }
            if (t23 != 0) { *G<u32>(r5 + 4) = t25; }
            r0 = t22;
            r1 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t23;
            r7 = t24;
            if (t23 == 0) {
                t26 = *G<u32>(r5 + 8);
                t27 = *G<u32>(r5 + 0xc);
                r0 = t26;
                r1 = t27;
                if (t26 == t27) {
                    t28 = *G<u32>(r5);
                    r0 = t28;
                    r4 = ((t28 == 0) ? 0x20 : r4);
                    if (t28 != 0) {
                        t29 = *G<u32>(r0 + 4);
                        t30 = (((t29 + 0x20) > ((t29 + (t29 >> 1)) + (t29 >> 3))) ? (t29 + 0x20) : ((t29 + (t29 >> 1)) + (t29 >> 3)));
                        r0 = t29 + 0x20;
                        r1 = t29 + (t29 >> 1);
                        r4 = t30;
                    }
                    t31 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    t32 = (u32)sub_2FF77C(((r4 << 4) - r4) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    *G<u32>(t31 + 8) = t32;
                    *G<u32>(t31) = *G<u32>(r5);
                    *G<u32>(t31 + 4) = r4;
                    *G<u32>(r5) = t31;
                    t34 = *G<u32>(t31 + 8);
                    *G<u32>(r5 + 8) = t34;
                    *G<u32>(r5 + 0xc) = t34 + (((r4 << 4) - r4) << 3);
                    r0 = r5 + 8;
                    r1 = t34;
                    r2 = t34 + (((r4 << 4) - r4) << 3);
                    r3 = 0;
                    r14 = 0;
                    r10 = t31;
                }
                t35 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = t35 + 0x78;
                r4 = t35;
                r1 = t35 + 0x78;
            }
            r0 = r4 + 8;
            if ((r4 + 8) != 0) {
                *G<u32>(r0) = r6;
                t36 = (u32)sub_29A358(r0 + 4, fr + 0x8c, r2, r3, f0, f1, 0, 0, f2, f3);
                t37 = *G<u32>(fr + 0xf4);
                *G<u32>(t36 + 0x68) = t37;
                *G<u32>(t36 - 4) = r8;
                r1 = t37;
                r0 = t36;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4) = r7;
            *G<u32>(r4 + 4) = *G<u32>(r7 + 4);
            *G<u32>(*G<u32>(r7 + 4)) = r4;
            *G<u32>(r7 + 4) = r4;
            *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) + 1;
            *G<u32>(fr + 0x88) = r6;
            t41 = (u32)sub_2A4550(fr + 0x8c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t42 = xr.r1;
            t43 = *G<u32>(fr + 0xfc);
            cnd_36a24c = (r9 + 1) < t43;
            r0 = t43;
            r1 = t42;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = r9 + 1;
            if (cnd_36a24c) goto L_36a17c;
        }
        return r0;
    }
    t44 = (u32)sub_31F1A0(fr + 0, 0x36bd6c, 0x18, 1);
    t45 = *G<u32>(fr + 0x10);
    t46 = *G<u32>(t45);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t45;
    r14 = 0;
    r10 = r4;
    r5 = t45;
    r4 = t46;
    if (t46 != t45) {
    L_36a2c0:
        t47 = *G<u32>(fr + 0x10);
        r7 = t47;
        if (r4 != t47) {
            t48 = *G<u32>(r4 + 4);
            t49 = *G<u32>(r4);
            *G<u32>(t48) = t49;
            t50 = *G<u32>(r4);
            t51 = *G<u32>(r4 + 4);
            *G<u32>(t50 + 4) = t51;
            *G<u32>(fr + 0x14) = *G<u32>(fr + 0x14) - 1;
            t55 = vcallx(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t51, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t89 = xr.s3;
            t88 = xr.s2;
            t87 = xr.s1;
            t86 = xr.s0;
            t56 = *G<u32>(fr + 4);
            *G<u32>(r4) = t56;
            *G<u32>(fr + 4) = r4;
            r2 = 0;
            r7 = t49;
            r0 = t56;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t86;
            f1 = t87;
            f2 = t88;
            f3 = t89;
        }
        r4 = r7;
        if (r7 != r5) goto L_36a2c0;
    }
    *G<u32>(fr + 0xf8) = r11;
    t57 = (u32)sub_2A79F0(r10, fr + 0xf8, 4, 0, f0, f1, 0, 0, f2, f3);
    t58 = *G<u32>(fr + 0xf8);
    r2 = 0;
    r1 = 0;
    r0 = t58;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    if (t58 > 0) {
    L_36a338:
        *G<u32>(fr + 0x18) = r6;
        t59 = (u32)sub_2A4764(fr + 0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(t59 - 4) = r8;
        t60 = (u32)sub_2A79C8(r10, fr + 0x18, 0, 0);
        t61 = *G<u32>(fr + 4);
        t62 = *G<u32>(fr + 0x10);
        if (t61 != 0) { t63 = *G<u32>(t61); }
        if (t61 != 0) { *G<u32>(fr + 4) = ((t61 != 0) ? t63 : t60); }
        r0 = ((t61 != 0) ? t63 : t60);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t61;
        r5 = t62;
        if (t61 == 0) {
            t64 = *G<u32>(fr + 8);
            t65 = *G<u32>(fr + 0xc);
            r0 = t64;
            r1 = t65;
            if (t64 == t65) {
                t66 = *G<u32>(fr + 0);
                r0 = t66;
                r4 = ((t66 == 0) ? 0x20 : r4);
                if (t66 != 0) {
                    t67 = *G<u32>(r0 + 4);
                    t68 = (((t67 + 0x20) > ((t67 + (t67 >> 1)) + (t67 >> 3))) ? (t67 + 0x20) : ((t67 + (t67 >> 1)) + (t67 >> 3)));
                    r0 = t67 + 0x20;
                    r1 = t67 + (t67 >> 1);
                    r4 = t68;
                }
                t69 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t70 = (u32)sub_2FF77C(((r4 << 4) - r4) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t69 + 8) = t70;
                *G<u32>(t69) = *G<u32>(fr + 0);
                *G<u32>(t69 + 4) = r4;
                *G<u32>(fr + 0) = t69;
                t72 = *G<u32>(t69 + 8);
                *G<u32>(fr + 8) = t72;
                *G<u32>(fr + 0xc) = t72 + (((r4 << 4) - r4) << 3);
                r0 = t72;
                r1 = t72 + (((r4 << 4) - r4) << 3);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = t69;
            }
            *G<u32>(fr + 8) = r0 + 0x78;
            r4 = r0;
            r0 = r0 + 0x78;
        }
        r0 = r4 + 8;
        if ((r4 + 8) != 0) {
            *G<u32>(r0) = r6;
            t73 = (u32)sub_29A358(r0 + 4, fr + 0x1c, r2, r3, f0, f1, 0, 0, f2, f3);
            t74 = *G<u32>(fr + 0x84);
            *G<u32>(t73 + 0x68) = t74;
            *G<u32>(t73 - 4) = r8;
            r1 = t74;
            r0 = t73;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4) = r5;
        *G<u32>(r4 + 4) = *G<u32>(r5 + 4);
        *G<u32>(*G<u32>(r5 + 4)) = r4;
        *G<u32>(r5 + 4) = r4;
        t77 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x18) = r6;
        *G<u32>(fr + 0x14) = t77 + 1;
        t78 = (u32)sub_2A4550(fr + 0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t79 = xr.r1;
        t80 = *G<u32>(fr + 0xf8);
        cnd_36a404 = (r7 + 1) < t80;
        r0 = t80;
        r1 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r7 + 1;
        if (cnd_36a404) goto L_36a338;
    }
    t81 = (u32)sub_322B24(fr + 0, 0x36bde4, 0x18, 1);
    return t81;
}

// 0x36a470: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_305CCC
GFUNC(0x36a470, u32, sub_36A470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_29D6E8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36a480: machine-generated draft
// not decompiled yet: sub_294D04, sub_294F10, sub_2A2110, sub_343CE8, sub_3690E4
GFUNC(0x36a480, u32, sub_36A480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t18{};
    bool cnd_36a53c{}, cnd_36a594{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A2110(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_294F10(r0, r1 + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A2110(r0, r1 + 0x10, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_343CE8(r0, r1 + 0x14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_294D04(r0, r1 + 0x30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_294D04(r0, r1 + 0x44, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2A2110(r0, r1 + 0x58, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2A2110(r0, r1 + 0x5c, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A2110(r0, r1 + 0x60, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = *G<u32>(r1 + 0x68);
    *G<u32>(fr + 0) = (u32)((s32)(t10 - *G<u32>(r1 + 0x64)) >> 3);
    t12 = (u32)sub_2A2110(r0, fr + 0, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = *G<u32>(r1 + 0x64);
    t14 = *G<u32>(r1 + 0x68);
    r5 = r1;
    r7 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t13;
    r6 = t14;
    r1 = 0;
    r0 = t12;
    if (t13 != t14) {
    L_36a53c:
        t15 = (u32)sub_294F10(r7, r4, r2, r3, f0, f1, 0, 0, f2, f3);
        cnd_36a53c = (r4 + 8) != r6;
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 8;
        if (cnd_36a53c) goto L_36a53c;
    }
    t16 = *G<u32>(r5 + 0x74);
    t18 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t16 - *G<u32>(r5 + 0x70));
    *G<u32>(fr + 0) = (u32)((s32)(u32)(t18 >> 32) >> 4) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f);
    t19 = (u32)sub_2A2110(r7, fr + 0, 4, 0, f0, f1, 0, 0, f2, f3);
    t20 = *G<u32>(r5 + 0x70);
    t21 = *G<u32>(r5 + 0x74);
    r0 = t19;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 0x70;
    r4 = t20;
    r6 = t21;
    if (t20 != t21) {
    L_36a594:
        t22 = (u32)sub_3690E4(r7, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_36a594 = (r4 + 0x28) != r6;
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x28;
        if (cnd_36a594) goto L_36a594;
    }
    return r0;
}

// 0x36a5b4: machine-generated draft
// not decompiled yet: sub_297644, sub_2A70BC, sub_2A7440, sub_2FF77C, sub_305CD0, sub_36B058, sub_36FD58
GFUNC(0x36a5b4, u32, sub_36A5B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t116{}, t117{}, t12{}, t123{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t69{}, t70{}, t75{}, t76{}, t77{}, t78{}, t81{}, t83{}, t85{}, t86{}, t89{}, t9{}, t92{}, t93{}, t96{}, t97{}, t98{};
    u64 t105{}, t51{}, t53{}, t57{}, t88{}, t91{}, t99{};
    float t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{};
    bool cnd_36a5b4{}, cnd_36a690{}, cnd_36a6b8{}, cnd_36a720{}, cnd_36a74c{}, cnd_36a79c{}, cnd_36a7e8{}, cnd_36a930{}, cnd_36a94c{}, cnd_36a9d8{}, cnd_36aa04{}, cnd_36aa68{}, cnd_36ab40{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    t2 = (u32)sub_2A7440(r0 + 8, r1 + 8, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u16>(r0 + 0x10) = *G<u16>(r1 + 0x10);
    t4 = (u32)sub_36FD58(r0 + 0x14, r1 + 0x14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_297644(r0 + 0x30, r1 + 0x30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_297644(r0 + 0x44, r1 + 0x44, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x58) = *G<u32>(r1 + 0x58);
    *G<u16>(r0 + 0x5c) = *G<u16>(r1 + 0x5c);
    t9 = *G<u32>(r1 + 0x60);
    *G<u32>(r0 + 0x60) = t9;
    cnd_36a5b4 = (r1 + 0x64) == (r0 + 0x64);
    r8 = r1;
    r9 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0 + 0x64;
    r7 = r1 + 0x64;
    r0 = t9;
    r1 = 0;
    if (!(cnd_36a5b4)) {
        t10 = *G<u32>(r7);
        t11 = *G<u32>(r7 + 4);
        t12 = *G<u32>(r6 + 8);
        t13 = *G<u32>(r6);
        r4 = t10;
        r10 = t11;
        r1 = (u32)((s32)(t11 - t10) >> 3);
        r5 = t13;
        r0 = t11 - t10;
        r2 = t12 - t13;
        if ((u32)((s32)(t11 - t10) >> 3) > (u32)((s32)(t12 - t13) >> 3)) {
            t14 = *G<u32>(r6 + 4);
            t15 = ((u32)((s32)(t14 - r5) >> 3) + ((u32)((s32)(t14 - r5) >> 3) >> 1)) + ((u32)((s32)(t14 - r5) >> 3) >> 3);
            t16 = ((((u32)((s32)(t14 - r5) >> 3) + 0x20) <= t15) ? t15 : ((u32)((s32)(t14 - r5) >> 3) + 0x20));
            t17 = (u32)sub_2FF77C(((r1 >= t16) ? r1 : t16) << 3, 0, t15, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = t17;
            t18 = *G<u32>(r7);
            t19 = *G<u32>(r7 + 4);
            r0 = t17;
            r11 = ((r1 >= t16) ? r1 : t16);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t18;
            r10 = t19;
            r5 = t17;
            r1 = 0;
            if (t18 != t19) {
            L_36a690:
                if (r5 != 0) { t20 = (u32)sub_2A70BC(r5, ((r5 != 0) ? r4 : r1), r2, r3); }
                cnd_36a690 = (r4 + 8) != r10;
                r0 = ((r5 != 0) ? t20 : r5);
                r1 = ((r5 != 0) ? r4 : r1);
                r4 = r4 + 8;
                r5 = r5 + 8;
                if (cnd_36a690) goto L_36a690;
            }
            t21 = *G<u32>(r6);
            t22 = *G<u32>(r6 + 4);
            r4 = t21;
            r5 = t22;
            if (t21 != t22) {
            L_36a6b8:
                t25 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t127 = xr.s3;
                t126 = xr.s2;
                t125 = xr.s1;
                t124 = xr.s0;
                cnd_36a6b8 = (r4 + 8) != r5;
                r0 = t25;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t124;
                f1 = t125;
                f2 = t126;
                f3 = t127;
                r4 = r4 + 8;
                if (cnd_36a6b8) goto L_36a6b8;
            }
            t27 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t29 = *G<u32>(fr + 0);
            *G<u32>(r6) = t29;
            t30 = *G<u32>(r7 + 4);
            t31 = *G<u32>(r7);
            *G<u32>(r6 + 4) = t29 + ((t30 - t31) & 0xfffffff8);
            *G<u32>(r6 + 8) = t29 + (r11 << 3);
            r0 = t29 + ((t30 - t31) & 0xfffffff8);
            r1 = t29 + (r11 << 3);
            r2 = (t30 - t31) & 0xfffffff8;
            r3 = t31;
            r14 = 0;
        } else {
            t32 = *G<u32>(r6 + 4);
            r2 = (u32)((s32)(t32 - r5) >> 3);
            r1 = t32 - r5;
            if ((u32)((s32)(t32 - r5) >> 3) >= (u32)((s32)r0 >> 3)) {
                if (r4 != r10) {
                L_36a720:
                    t33 = (u32)sub_2A7440(r5, r4, r2, r3, f0, f1, 0, 0, f2, f3);
                    cnd_36a720 = (r4 + 8) != r10;
                    r1 = 0;
                    r0 = t33;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 8;
                    r5 = r5 + 8;
                    if (cnd_36a720) goto L_36a720;
                }
                t34 = *G<u32>(r6 + 4);
                r10 = t34;
                r4 = r5;
                if (r5 != t34) {
                L_36a74c:
                    t37 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t131 = xr.s3;
                    t130 = xr.s2;
                    t129 = xr.s1;
                    t128 = xr.s0;
                    cnd_36a74c = (r4 + 8) != r10;
                    r0 = t37;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t128;
                    f1 = t129;
                    f2 = t130;
                    f3 = t131;
                    r4 = r4 + 8;
                    if (cnd_36a74c) goto L_36a74c;
                }
                t38 = *G<u32>(r7 + 4);
                t39 = *G<u32>(r7);
                t40 = *G<u32>(r6);
                *G<u32>(r6 + 4) = ((t38 - t39) & 0xfffffff8) + t40;
                *G<u32>(r6 + 8) = ((t38 - t39) & 0xfffffff8) + t40;
                r0 = ((t38 - t39) & 0xfffffff8) + t40;
                r1 = t39;
                r2 = t40;
            } else {
                r11 = (u32)((s32)r1 >> 3);
                r10 = r4 + ((u32)((s32)r1 >> 3) << 3);
                if (r4 != (r4 + ((u32)((s32)r1 >> 3) << 3))) {
                L_36a79c:
                    t41 = (u32)sub_2A7440(r5, r4, r2, r3, f0, f1, 0, 0, f2, f3);
                    cnd_36a79c = (r4 + 8) != r10;
                    r1 = 0;
                    r0 = t41;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 8;
                    r5 = r5 + 8;
                    if (cnd_36a79c) goto L_36a79c;
                }
                t42 = *G<u32>(r7 + 4);
                t43 = *G<u32>(r7);
                t44 = *G<u32>(r6);
                *G<u32>(r6 + 4) = ((t42 - t43) & 0xfffffff8) + t44;
                t45 = *G<u32>(r7);
                t46 = *G<u32>(r7 + 4);
                r1 = t45;
                r2 = t43;
                r0 = t44;
                r6 = t46;
                r5 = t44 + (r11 << 3);
                r4 = t45 + (r11 << 3);
                if ((t45 + (r11 << 3)) != t46) {
                L_36a7e8:
                    if (r5 != 0) { t47 = (u32)sub_2A70BC(r5, ((r5 != 0) ? r4 : r1), r2, r3); }
                    cnd_36a7e8 = (r4 + 8) != r6;
                    r0 = ((r5 != 0) ? t47 : r5);
                    r1 = ((r5 != 0) ? r4 : r1);
                    r4 = r4 + 8;
                    r5 = r5 + 8;
                    if (cnd_36a7e8) goto L_36a7e8;
                }
            }
        }
    }
    r5 = r9 + 0x70;
    r7 = r8 + 0x70;
    if ((r8 + 0x70) != (r9 + 0x70)) {
        t48 = *G<u32>(r7 + 4);
        t49 = *G<u32>(r7);
        t50 = *G<u32>(r5);
        t51 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t48 - t49);
        t53 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(*G<u32>(r5 + 8) - t50);
        *G<u32>(fr + 0) = 0x4cf33c;
        *G<u32>(fr + 4) = 0x4cf8b4;
        t54 = ((u32)((s32)(u32)(t51 >> 32) >> 4) - (u32)((s32)(u32)(t51 >> 32) >> 0x1f)) <= ((u32)((s32)(u32)(t53 >> 32) >> 4) - (u32)((s32)(u32)(t53 >> 32) >> 0x1f));
        r0 = t48;
        r4 = t49;
        r1 = 0x66666667;
        r6 = t50;
        r2 = 0x4cf8b4;
        r10 = 0x4cf934;
        r3 = (u32)((s32)(u32)(t53 >> 32) >> 4);
        r11 = 0x4cf808;
        r8 = (u32)((s32)(u32)(t51 >> 32) >> 4) - (u32)((s32)(u32)(t51 >> 32) >> 0x1f);
        if (t54 == 0) {
            t55 = *G<u32>(r5 + 4);
            t56 = *G<u32>(r5);
            t57 = (u64)(s64)(s32)r1 * (s64)(s32)(t55 - t56);
            t58 = ((u32)((s32)(u32)(t57 >> 32) >> 4) - (u32)((s32)(u32)(t57 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t57 >> 32) >> 4) - (u32)((s32)(u32)(t57 >> 32) >> 0x1f)) >> 1);
            t59 = (((u32)((s32)(u32)(t57 >> 32) >> 4) - (u32)((s32)(u32)(t57 >> 32) >> 0x1f)) + 0x20) <= (t58 + (((u32)((s32)(u32)(t57 >> 32) >> 4) - (u32)((s32)(u32)(t57 >> 32) >> 0x1f)) >> 3));
            t60 = ((t59 != 0) ? (t58 + (((u32)((s32)(u32)(t57 >> 32) >> 4) - (u32)((s32)(u32)(t57 >> 32) >> 0x1f)) >> 3)) : (((u32)((s32)(u32)(t57 >> 32) >> 4) - (u32)((s32)(u32)(t57 >> 32) >> 0x1f)) + 0x20));
            t61 = (((r8 < t60) ? t60 : r8) + (((r8 < t60) ? t60 : r8) << 2)) << 3;
            t62 = (u32)sub_2FF77C(t61, 0, t56, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 8) = t62;
            t63 = *G<u32>(r7);
            t64 = *G<u32>(r7 + 4);
            r0 = t62;
            r1 = t63;
            r2 = 0;
            r8 = ((r8 < t60) ? t60 : r8);
            r3 = 0;
            r12 = t64;
            r14 = 0;
            if (t63 != t64) {
            L_36a8bc:
                r2 = r0;
                if (r0 != 0) {
                    *G<u32>(r2) = r10;
                    *G<u8>(r2 + 4) = *G<u8>(r1 + 4);
                    *G<u32>(r0 + 8) = r11;
                    *G<u8>(r0 + 0xc) = *G<u8>(r1 + 0xc);
                    *G<u8>(r0 + 0xd) = *G<u8>(r1 + 0xd);
                    *G<u8>(r0 + 0xe) = *G<u8>(r1 + 0xe);
                    t69 = *G<u32>(r1 + 0x10);
                    t70 = *G<u32>(r1 + 0x14);
                    *G<u32>(r0 + 0x10) = t69;
                    *G<u32>(r0 + 0x14) = t70;
                    *G<u32>(r0 + 0x18) = *G<u32>(r1 + 0x18);
                    *G<u32>(r0 + 0x1c) = *G<u32>(r1 + 0x1c);
                    *G<u8>(r0 + 0x20) = *G<u8>(r1 + 0x20);
                    *G<u16>(r0 + 0x22) = *G<u16>(r1 + 0x22);
                    t75 = *G<u32>(fr + 0);
                    *G<u32>(r0 + 8) = t75;
                    t76 = *G<u32>(fr + 4);
                    *G<u32>(r2) = t76;
                    r3 = t76;
                    r14 = r0 + 0x10;
                    r4 = t75;
                    r6 = t70;
                }
                cnd_36a930 = (r1 + 0x28) != r12;
                r1 = r1 + 0x28;
                r0 = r0 + 0x28;
                if (cnd_36a930) goto L_36a8bc;
            }
            t77 = *G<u32>(r5);
            t78 = *G<u32>(r5 + 4);
            r4 = t77;
            r6 = t78;
            if (t77 != t78) {
            L_36a94c:
                t81 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t135 = xr.s3;
                t134 = xr.s2;
                t133 = xr.s1;
                t132 = xr.s0;
                cnd_36a94c = (r4 + 0x28) != r6;
                r0 = t81;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t132;
                f1 = t133;
                f2 = t134;
                f3 = t135;
                r4 = r4 + 0x28;
                if (cnd_36a94c) goto L_36a94c;
            }
            t83 = (u32)sub_305CD0(*G<u32>(r5), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t85 = *G<u32>(fr + 8);
            *G<u32>(r5) = t85;
            t86 = *G<u32>(r7 + 4);
            t88 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t86 - *G<u32>(r7));
            t89 = ((u32)((s32)(u32)(t88 >> 32) >> 4) - (u32)((s32)(u32)(t88 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t88 >> 32) >> 4) - (u32)((s32)(u32)(t88 >> 32) >> 0x1f)) << 2);
            *G<u32>(r5 + 4) = t85 + (t89 << 3);
            *G<u32>(r5 + 8) = t85 + ((r8 + (r8 << 2)) << 3);
            r4 = 0x66666667;
            r0 = t85 + (t89 << 3);
            r1 = t85 + ((r8 + (r8 << 2)) << 3);
            r2 = t89;
            r3 = r8 + (r8 << 2);
            r14 = 0;
        } else {
            t91 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(*G<u32>(r5 + 4) - r6);
            r2 = (u32)((s32)(u32)(t91 >> 32) >> 4);
            r1 = (u32)((s32)(u32)(t91 >> 32) >> 4) - (u32)((s32)(u32)(t91 >> 32) >> 0x1f);
            if (((u32)((s32)(u32)(t91 >> 32) >> 4) - (u32)((s32)(u32)(t91 >> 32) >> 0x1f)) >= r8) {
                r8 = r0;
                if (r4 != r0) {
                L_36a9d8:
                    t92 = (u32)sub_36B058(r6, r4);
                    cnd_36a9d8 = (r4 + 0x28) != r8;
                    r1 = 0;
                    r0 = t92;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 0x28;
                    r6 = r6 + 0x28;
                    if (cnd_36a9d8) goto L_36a9d8;
                }
                t93 = *G<u32>(r5 + 4);
                r8 = t93;
                r4 = r6;
                if (r6 != t93) {
                L_36aa04:
                    t96 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    cnd_36aa04 = (r4 + 0x28) != r8;
                    r0 = t96;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 0x28;
                    if (cnd_36aa04) goto L_36aa04;
                }
                t97 = *G<u32>(r7 + 4);
                t98 = *G<u32>(r7);
                t99 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t97 - t98);
                t100 = *G<u32>(r5);
                t101 = ((u32)((s32)(u32)(t99 >> 32) >> 4) - (u32)((s32)(u32)(t99 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t99 >> 32) >> 4) - (u32)((s32)(u32)(t99 >> 32) >> 0x1f)) << 2);
                *G<u32>(r5 + 4) = t100 + (t101 << 3);
                *G<u32>(r5 + 8) = t100 + (t101 << 3);
                r1 = t100;
                r2 = t98;
                r0 = t100 + (t101 << 3);
            } else {
                *G<u32>(fr + 8) = r1 + (r1 << 2);
                r0 = r1 + (r1 << 2);
                r8 = r4 + ((r1 + (r1 << 2)) << 3);
                if (r4 != (r4 + ((r1 + (r1 << 2)) << 3))) {
                L_36aa68:
                    t102 = (u32)sub_36B058(r6, r4);
                    cnd_36aa68 = (r4 + 0x28) != r8;
                    r1 = 0;
                    r0 = t102;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 0x28;
                    r6 = r6 + 0x28;
                    if (cnd_36aa68) goto L_36aa68;
                }
                t103 = *G<u32>(r7 + 4);
                t105 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t103 - *G<u32>(r7));
                t106 = *G<u32>(r5);
                t107 = ((u32)((s32)(u32)(t105 >> 32) >> 4) - (u32)((s32)(u32)(t105 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t105 >> 32) >> 4) - (u32)((s32)(u32)(t105 >> 32) >> 0x1f)) << 2);
                *G<u32>(r5 + 4) = t106 + (t107 << 3);
                t108 = *G<u32>(fr + 8);
                t109 = *G<u32>(r7);
                t110 = *G<u32>(r7 + 4);
                t111 = *G<u32>(fr + 8);
                r1 = t109;
                r2 = t106 + (t108 << 3);
                r0 = t109 + (t111 << 3);
                r3 = t110;
                if ((t109 + (t111 << 3)) != t110) {
                L_36aad0:
                    r1 = r2;
                    if (r2 != 0) {
                        *G<u32>(r1) = r10;
                        *G<u8>(r1 + 4) = *G<u8>(r0 + 4);
                        *G<u32>(r2 + 8) = r11;
                        *G<u8>(r2 + 0xc) = *G<u8>(r0 + 0xc);
                        *G<u8>(r2 + 0xd) = *G<u8>(r0 + 0xd);
                        *G<u8>(r2 + 0xe) = *G<u8>(r0 + 0xe);
                        t116 = *G<u32>(r0 + 0x10);
                        t117 = *G<u32>(r0 + 0x14);
                        *G<u32>(r2 + 0x10) = t116;
                        *G<u32>(r2 + 0x14) = t117;
                        *G<u32>(r2 + 0x18) = *G<u32>(r0 + 0x18);
                        *G<u32>(r2 + 0x1c) = *G<u32>(r0 + 0x1c);
                        *G<u8>(r2 + 0x20) = *G<u8>(r0 + 0x20);
                        *G<u16>(r2 + 0x22) = *G<u16>(r0 + 0x22);
                        *G<u32>(r2 + 8) = *G<u32>(fr + 0);
                        t123 = *G<u32>(fr + 4);
                        *G<u32>(r2) = t123;
                        r4 = t123;
                        r12 = r2;
                        r1 = r2 + 8;
                        r5 = t117;
                    }
                    cnd_36ab40 = (r0 + 0x28) != r3;
                    r0 = r0 + 0x28;
                    r2 = r2 + 0x28;
                    if (cnd_36ab40) goto L_36aad0;
                }
            }
        }
    }
    return r9;
}

// 0x36ab70: machine-generated draft
// not decompiled yet: sub_2A79F0
GFUNC(0x36ab70, u32, sub_36AB70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t2{}, t6{}, t7{};
    float t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A79F0(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A79F0(r0, r1 + 8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = vcall(*G<u32>(0x5b1d1c), 3, r0, fr + 0);
    t7 = *G<u32>(r1 + 0x10);
    t8 = *G<float>(fr + 0);
    r4 = r1 + 0x10;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t8;
    r1 = 0;
    r0 = t7;
    if (t7 != 0) {
        t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(r4) = f16;
    return r0;
}

// 0x36abec: machine-generated draft
GFUNC(0x36abec, u32, sub_36ABEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cf934;
    return r0;
}

// 0x36abfc: machine-generated draft
GFUNC(0x36abfc, u32, sub_36ABFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t6{}, t7{};
    bool cnd_36ac80{};
    t1 = *G<u32>(r0 + 0x58);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x4c); }
    if (t1 == 0) { t3 = *G<u32>(((t1 == 0) ? t2 : t1) + 8); }
    r5 = r0;
    r6 = r1;
    r4 = ((t1 == 0) ? t3 : r4);
    r0 = ((t1 == 0) ? t2 : t1);
    if (t1 != 0) {
        return vcallx(r0, 21, r6, 0, r3, f0, f1, 0, 0, f2, f3);
    }
L_36ac30:
    t6 = *G<u32>(r5 + 0x4c);
    r0 = t6;
    if (r4 != t6) {
        t7 = *G<u32>(r4 + 0x10);
        t10 = vcall(t7, 2, r6, *G<u32>(*G<u32>(t7) + 8), r3);
        t11 = *G<u32>(r4 + 0xc);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
        L_36ac5c:
            t12 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t12;
            if (t12 != 0) goto L_36ac5c;
            goto L_36ac30;
        }
        t13 = *G<u32>(r4 + 4);
        t14 = *G<u32>(t13 + 0xc);
        r0 = t13;
        r2 = t14;
        if (r4 == t14) {
        L_36ac80:
            t15 = *G<u32>(r0 + 4);
            t16 = *G<u32>(t15 + 0xc);
            cnd_36ac80 = r0 == t16;
            r4 = r0;
            r1 = t16;
            r0 = t15;
            if (cnd_36ac80) goto L_36ac80;
        }
        t17 = *G<u32>(r4 + 0xc);
        r1 = t17;
        r4 = ((t17 != r0) ? r0 : r4);
        goto L_36ac30;
    }
    return r0;
}

// 0x36aca8: machine-generated draft
// not decompiled yet: sub_297AEC, sub_2A74F4, sub_2A759C, sub_2FF77C, sub_34A154, sub_3721D0
GFUNC(0x36aca8, u32, sub_36ACA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_297AEC(r0, 1, r2, r3);
    *G<u32>(t1) = 0x4cf8c4;
    *G<u32>(t1 + 0x3c) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u32>(t1 + 0x50) = 0;
    *G<u8>(t1 + 0x54) = 0;
    *G<u8>(t1 + 0x55) = 0x4cf8c4;
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x44) = 0;
    *G<u32>(t1 + 0x40) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2FF77C(0x280, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(t1 + 0x3c);
    *G<u32>(t2 + 4) = 0x20;
    *G<u32>(t1 + 0x3c) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(t1 + 0x44) = t5;
    *G<u32>(t1 + 0x48) = t5 + 0x280;
    *G<u32>(t1 + 0x44) = t5 + 0x14;
    *G<u32>(t5 + 8) = 0;
    *G<u32>(t5 + 0xc) = 0;
    *G<u8>(t5) = 0;
    *G<u32>(t1 + 0x4c) = t5;
    *G<u32>(t5 + 4) = 0;
    t6 = *G<u32>(t1 + 0x4c);
    *G<u32>(t6 + 8) = t6;
    t7 = *G<u32>(t1 + 0x4c);
    *G<u32>(t7 + 0xc) = t7;
    *G<u32>(t1 + 0x58) = r1;
    t8 = (u32)sub_3721D0(t1, 8);
    t9 = (u32)sub_2A759C(fr + 0x10, 0x4b8b6c, 0, 0);
    t10 = (u32)sub_34A154(t1, t9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2A74F4(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t1;
}

// 0x36ad94: machine-generated draft
// not decompiled yet: sub_29D6E8, sub_305CCC, sub_305CD0, sub_4850E4
GFUNC(0x36ad94, u32, sub_36AD94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t17{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4cf8c4;
    t1 = *G<u32>(r0 + 0x4c);
    t2 = *G<float>(t1 + 8);
    *G<u32>(fr + 4) = t1;
    *G<float>(fr + 0) = t2;
    t3 = (u32)sub_4850E4(fr + 8, r0 + 0x3c, fr + 0, fr + 4);
    t4 = *G<u32>(r0 + 0x4c);
    r4 = r0 + 0x3c;
    r1 = t4;
    r3 = 0;
    r2 = 0;
    f0 = t2;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r1 + 8);
        t6 = (u32)sub_4850E4(fr + 8, r4, fr + 0, fr + 4);
        t7 = *G<u32>(r4 + 0x10);
        t8 = *G<u32>(r4 + 4);
        *G<u32>(t7 + 0xc) = t8;
        *G<u32>(r4 + 4) = t7;
        t9 = *G<u32>(r4);
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r1 = t8;
        r14 = 0;
        if (t9 != 0) {
        L_36ae18:
            *G<u32>(r4) = *G<u32>(r0);
            t12 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t14 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t15 = xr.r1;
            t16 = *G<u32>(r4);
            r5 = r0;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t16;
            if (t16 != 0) goto L_36ae18;
        }
    }
    t17 = (u32)sub_29D6E8(r4 - 0x3c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t17, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36ae5c: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x36ae5c, u32, sub_36AE5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A2110(r0, r1 + 4, 4, 0, f0, f1, 0, 0, f2, f3);
    return sub_2A2110(r0, r1 + 8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36ae88: machine-generated draft
GFUNC(0x36ae88, u32, sub_36AE88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    return r0;
}
