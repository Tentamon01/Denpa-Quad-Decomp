// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x224dd4: machine-generated draft
// not decompiled yet: sub_2D9F20
GFUNC(0x224dd4, u32, sub_224DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0 + 0x330) + 0x78);
    *G<u8>(r0 + 0x3e0) = 0;
    return sub_2D9F20(r0 + 0x228, *G<u32>((r0 + (t2 << 2)) + 0x3a0), 1, 0, f0, f1, 0, 0, f2, f3);
}

// 0x224df8: machine-generated draft
// not decompiled yet: sub_2D9F20
GFUNC(0x224df8, u32, sub_224DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    t3 = *G<u32>(*G<u32>(*G<u32>(r0 + 0x3ec) + 0xe0));
    r1 = t3;
    if (t3 != 0) {
        return sub_2D9F20(r0 + 0x228, r1, 1, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x224e1c: machine-generated draft
// not decompiled yet: sub_2D5454, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x224e1c, u32, sub_224E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t3{}, t31{}, t35{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t7{};
    float t10{}, t11{}, t12{}, t27{}, t28{}, t29{}, t30{}, t37{}, t38{}, t39{}, t40{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x10c);
    t2 = *G<u32>(r0 + 0x110);
    t3 = *G<u32>(t2 + (r1 << 3));
    t4 = *G<u32>(t3 + 0x14);
    t7 = vcallx(t4, 4, *G<u32>(*G<u32>(t4) + 0x10), (4 + (((r2 << 3) - r2) << 2)) + t1, t1, f0, f1);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 0x10) = *G<u32>(((4 + (((r2 << 3) - r2) << 2)) + t1) + 0x14);
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t13 = (u32)sub_317FC8(t3 + 0x18, 0, 0, 0, t9, t10, 0, 0, t11, t12);
    t15 = (u32)sub_2D5454(t3 + 0x18, *G<u32>(t3 + 0x14), 0xbb, fr + 0x10, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = *G<u8>(t3 + 0x11c);
    r3 = 0;
    r0 = t16;
    r6 = t2 + (r1 << 3);
    r5 = (4 + (((r2 << 3) - r2) << 2)) + t1;
    r4 = t3;
    r14 = 0;
    r7 = fr + 0x10;
    r8 = 0xbb;
    r9 = 0;
    r2 = 0;
    r1 = 0;
    if (t16 != 0) {
        t18 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x44) = 3;
    t19 = (u32)sub_2D95BC(r4, 0x13);
    t20 = (u32)sub_2D9480(r4, 1);
    t21 = *G<u32>(r6 + 4);
    t25 = vcall(*G<u32>(t21 + 0x14), 4);
    t30 = xr.s3;
    t29 = xr.s2;
    t28 = xr.s1;
    t27 = xr.s0;
    t26 = *G<u32>(r5 + 4);
    t31 = (u32)sub_317FC8(t21 + 0x18, 0, 0, 0, t27, t28, 0, 0, t29, t30);
    t35 = vcall(*G<u32>(t21 + 0x14), 4);
    t40 = xr.s3;
    t39 = xr.s2;
    t38 = xr.s1;
    t37 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t41 = (u32)sub_2D97B8(t21 + 0x18, *G<u32>(t21 + 0x14), 0xa, t26, t37, t38, *G<u32>(fr + 0), *G<u32>(fr + 4), t39, t40, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t42 = *G<u8>(t21 + 0x11c);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t21;
    r6 = 0;
    r5 = t26;
    r10 = 0xa;
    r7 = 0;
    r8 = 0;
    if (t42 != 0) {
        t44 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x44) = 3;
    t45 = (u32)sub_2D95BC(r4, 0x13);
    t46 = (u32)sub_2D9480(r4, 1);
    return t46;
}

// 0x224f70: machine-generated draft
// not decompiled yet: sub_2B7300, sub_2D7314, sub_2EE220, sub_2EE344, sub_2F5220, sub_2FE548, sub_303084, sub_303094, sub_303E90, sub_304378, sub_304448, sub_304688, sub_305C8C, sub_307B84, sub_3095D4, sub_309828, sub_320AB0, sub_320DD4
GFUNC(0x224f70, u32, sub_224F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t7{}, t9{};
    float t31{};
    bool cnd_224f70{};
    const Frame fr(224);   // 224 bytes of locals
    t2 = (u32)sub_320AB0(*G<u32>(0x540af8));
    cnd_224f70 = ((t2 != 0x3c) ? 0 : ((t2 == 0x3c) ? 1 : r7)) != 0;
    r4 = r0;
    r9 = 0x540af8;
    r1 = 0;
    r14 = 0;
    r7 = ((t2 != 0x3c) ? 0 : ((t2 == 0x3c) ? 1 : r7));
    r0 = t2;
    if (!(cnd_224f70)) {
        t4 = (u32)sub_305C8C(*G<u32>(r9), 0x3c);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_307B84(fr + 0xc, 0, 1);
    t6 = (u32)sub_304448(fr + 0xc);
    *G<float>(fr + 0xb0) = 0.0f;
    *G<float>(fr + 0xa8) = 168.0f;
    *G<float>(fr + 0xac) = 35.0f;
    *G<float>(fr + 0) = 168.0f;
    *G<float>(fr + 4) = 35.0f;
    *G<float>(fr + 8) = 1000.0f;
    t7 = (u32)sub_304378(fr + 0xc, fr + 0, fr + 0xa8, 0x5b8c20);
    t9 = (u32)sub_309828(r4);
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t11 = *G<u32>(r4 + 0x3dc);
    t12 = *G<u8>(r4 + 0x22c);
    t13 = *G<u32>((r4 + (t11 << 2)) + 0x3a0);
    r2 = t12;
    r1 = t13;
    r0 = r4 + 0x228;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    if (t12 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t14 = *G<u32>(r0);
        *G<u32>(r0) = (t14 & 0xfffffff9) | 1;
        r1 = (t14 & 0xfffffff9) | 1;
    }
    t16 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t17 = *G<u32>(r4 + 0x368);
    t18 = *G<u32>(t17 + 8);
    r5 = 0x5408e8;
    r0 = t18;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t19 | 1;
        r2 = t19 | 1;
    }
    t20 = *G<u32>(r1 + 0xc);
    r0 = t20;
    if (t20 != 0) {
        t21 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t21 | 1;
        r1 = t21 | 1;
    }
    t22 = *G<u32>(r4 + 0x3f8);
    if (t22 != 0) { t23 = (u32)sub_2B7300(t22, ((t22 != 0) ? 1 : r1), 0, r3, f0, f1, 0, 0, f2, f3); }
    r0 = ((t22 != 0) ? t23 : t22);
    r1 = ((t22 != 0) ? 1 : r1);
    r10 = 0x540a10;
    r8 = 0x5b1d60;
    r11 = 0x540948;
L_22509c:
    t24 = *G<u8>(r4 + 0x3d4);
    r0 = t24;
    if (t24 == 0) goto L_225138;
    t25 = (u32)sub_2F5220(0, 0, 0, 0, 0.10000000149011612f);
    t26 = *G<u32>(r10);
    t27 = (u32)sub_303094(t26, 9);
    if (t27 != 0) { t28 = (u32)sub_303084(0, t27, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if (t27 != 0) { t29 = xr.r1; }
    t30 = *G<u32>(r4 + 0x3f4);
    r0 = ((t27 != 0) ? t28 : ((t27 != 0) ? t26 : t27));
    r1 = ((t27 != 0) ? t29 : t27);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t26;
    r4 = t30;
    if (t30 != 0) {
        t31 = subf_2E658C(r4, 0, 0, 0, f0);
        t33 = (u32)sub_2FE548(*G<u32>(r4 + 0x30), 2, 0, 0, t31, f16, 0, 0, 0.5f, f16);
        t34 = xr.r1;
        r0 = t33;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r1 = t34;
    }
    t35 = (u32)sub_2EE344(fr + 0xc);
    t36 = (u32)sub_2EE220(fr + 0xc, 0, 0, 0, 0.0f, 0.0f);
    r0 = (u32)(s32)(s8)r7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r7 != 0) goto L_22512c;
L_225120:
    t38 = (u32)sub_305C8C(*G<u32>(r9), 0x1e);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_22512c:
    return r0;
L_225138:
    t39 = *G<u32>(r4 + 0x3e4);
    r5 = t39;
    if (t39 != 0) {
        t41 = (u32)sub_303094(*G<u32>(r10), 9);
        r0 = t41;
        r1 = 9;
        r2 = 0;
        r14 = 0;
        r6 = t41;
        if (t41 != 0) goto L_2251d4;
    } else {
        t42 = *G<u32>(r8);
        r0 = t42;
        if (t42 == 0) goto L_225210;
        *G<u32>(r8) = 0;
        t43 = *G<u32>(r10);
        t44 = (u32)sub_303094(t43, 9);
        if (t44 != 0) { t45 = (u32)sub_303084(0, t44, 0, r3, f0, f1, 0, 0, f2, f3); }
        if (t44 != 0) { t46 = xr.r1; }
        r0 = ((t44 != 0) ? t45 : ((t44 != 0) ? t43 : t44));
        r5 = t43;
        r1 = ((t44 != 0) ? t46 : t44);
        r2 = 0;
        r14 = 0;
        goto L_225210;
    }
    t48 = (u32)sub_303E90(*G<u32>(r10), 9);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t50 = (u32)sub_304688(*G<u32>(r10), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r8) = 0;
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t50;
L_2251d4:
    t52 = *G<u32>(r8);
    r0 = t52;
    if (t52 != r5) {
        *G<u32>(r8) = r5;
        t53 = (u32)sub_2D7314(r6, 0, r2, r3, f0, f1);
        *G<u8>(r6 + 0x399) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t54 = (u32)sub_3095D4(r6, r5, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t55 = xr.r1;
        r0 = t54;
        r1 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_225210:
    t56 = *G<u32>(r4 + 0x14);
    r0 = t56;
    if (t56 == 0) {
        t57 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t57 | 1;
        r0 = t57;
        r1 = t57 | 1;
    }
    t59 = *G<u32>(*G<u32>(r11) + 0x18);
    r0 = t59;
    if ((t59 + 1) != 0) {
        t60 = (u32)sub_2EE220(fr + 0xc, 0, r2, r3, f0, f1);
        r0 = (u32)(s32)(s8)r7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((u32)(s32)(s8)r7 != 0) goto L_22512c;
        goto L_225120;
    }
    t62 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_22509c;
}

// 0x225298: machine-generated draft
// not decompiled yet: sub_2D71D8, sub_2E804C, sub_320C24
GFUNC(0x225298, u32, sub_225298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u8>(t1 + 0x3d4) = 0;
    *G<u32>(t1) = 0x4caff0;
    *G<u32>(t1 + 0x3d8) = 7;
    *G<u32>(t1 + 0x3dc) = 5;
    *G<u8>(t1 + 0x3e0) = 0;
    *G<u32>(t1 + 0x3e4) = 0;
    *G<u32>(t1 + 0x3e8) = 0;
    *G<u32>(t1 + 0x3f0) = 0xffffffff;
    *G<u32>(t1 + 0x3f4) = 0;
    t2 = (u32)sub_320C24(0x30, 0, 0, 0xffffffff);
    t3 = xr.r1;
    if (t2 != 0) { t4 = (u32)sub_2D71D8(t2, ((t2 != 0) ? 2 : t3)); }
    *G<u32>(t1 + 0x3f8) = ((t2 != 0) ? t4 : t2);
    *G<u32>(0x540a80) = 0;
    *G<float>(((t2 != 0) ? t4 : t2) + 0x20) = 0.0f;
    *G<float>(((t2 != 0) ? t4 : t2) + 0x24) = 0.0f;
    *G<float>(((t2 != 0) ? t4 : t2) + 0x28) = 0.0f;
    *G<float>(((t2 != 0) ? t4 : t2) + 0x2c) = 1.0f;
    return t1;
}

// 0x225330: machine-generated draft
// not decompiled yet: sub_2D71A4, sub_2E7E9C, sub_2FF170, sub_321AB0, sub_322B4C
GFUNC(0x225330, u32, sub_225330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t14{};
    t1 = *G<u32>(r0 + 0x3f8);
    *G<u32>(r0) = 0x4caff0;
    r4 = r0;
    r2 = 0x4caff0;
    r1 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2D71A4(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t3 = (u32)sub_321AB0(t2, 0, 0, 0);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_322B4C(*G<u32>(r4 + 0x3c0), 0, 0, r3);
    t7 = *G<u32>(r4 + 0x3e8);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_321AB0(r0, 0, 0, r3);
        t9 = xr.r1;
        *G<u32>(r4 + 0x3e8) = r5;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 + 0x3f4);
    r1 = t10;
    if (t10 != 0) {
        t12 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t13 = xr.r1;
        t14 = xr.s1;
        *G<u32>(r4 + 0x3f4) = r5;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t14;
    }
    *G<u32>(0x540a80) = 0x34;
    t15 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t15, 0, 0, 0);
}

// 0x2253c0: machine-generated draft
// not decompiled yet: sub_21200C, sub_2B614C, sub_2B6980, sub_2C18BC, sub_2D9914, sub_2E8178, sub_2E88E0, sub_2E9824, sub_2EF634, sub_303094, sub_31E708, sub_31F1A0, sub_320C24, sub_321854, sub_3CD230, sub_40E29C
GFUNC(0x2253c0, u32, sub_2253C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t52{}, t53{}, t54{}, t55{}, t57{}, t6{}, t63{}, t64{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t8{}, t9{};
    float t34{}, t35{}, t48{}, t49{}, t61{}, t62{};
    bool cnd_22543c{}, cnd_225654{}, cnd_225704{}, cnd_225948{};
    const Frame fr(136);   // 136 bytes of locals
    r4 = 0;
    r5 = r0;
    r9 = 0;
    r11 = 0x530640;
    r8 = 0x540ad8;
L_2253e0:
    *G<u8>((r5 + ((r4 + (r4 << 5)) << 2)) + 0x444) = r9;
    r0 = r4 + (r4 << 5);
    r6 = r5 + ((r4 + (r4 << 5)) << 2);
    if (r4 == 0) goto L_22559c;
    t2 = (u32)sub_2EF634(*G<u32>(r11), 3, (r4 - 1) & 0xff);
    r0 = t2;
    r2 = (r4 - 1) & 0xff;
    r1 = 3;
    r3 = 0;
    r14 = 0;
L_225408:
    if (r0 != 0) {
        t4 = (u32)sub_3CD230(*G<u32>(r0 + 0x3dc), r6 + 0x3c4);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_40E29C(*G<u32>(r8), 4, r6 + 0x3c4, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(r6 + 0x444) = t6;
            r0 = t6;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_22543c = (s32)(r4 + 1) < (s32)0xb;
    r4 = r4 + 1;
    if (cnd_22543c) goto L_2253e0;
    *G<u32>(fr + 4) = 0x91cae000;
    *G<u32>(fr + 8) = 0x225804;
    *G<u32>(fr + 0xc) = 0xd800;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 0;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 3;
    *G<u8>(fr + 0x15) = 1;
    t7 = (u32)sub_2E88E0(r5, fr + 4, 0, 1);
    *G<u32>(r5 + 0x35c) = t7;
    t8 = (u32)sub_320C24(0x60, 0, 0, 0);
    t9 = xr.r1;
    r6 = 0x4c8048;
    r1 = t9;
    r8 = 0xff;
    r10 = 0xd800;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t8 == 0) ? 0 : r4);
    if (t8 != 0) {
        t10 = *G<u8>(r0 + 8);
        t11 = *G<u32>(r5 + 0x35c);
        *G<u8>(r0 + 8) = t10 & 0xfffffffc;
        *G<u32>(r0) = 0x4c7b38;
        *G<u32>(r0 + 0xc) = t11;
        *G<u32>(r0 + 0x3c) = 0x4c92f4;
        *G<u32>(r0 + 0x40) = r9;
        *G<u8>(r0 + 0x5c) = r9;
        *G<u8>(r0 + 0x5d) = r9;
        *G<u8>(r0 + 0x5e) = 1;
        *G<u8>(r0 + 0x5f) = r8;
        t13 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
        if (t13 != 0) { t14 = *G<u32>(t13 + 0x368); }
        if (t13 != 0) { *G<u32>(r0 + 0x10) = ((t13 != 0) ? t14 : t13); }
        *G<u32>(r0 + 0x34) = r9;
        *G<u32>(r0 + 0x38) = r9;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0 + 0x18) = r9;
        *G<u32>(r0 + 0x1c) = r9;
        *G<u32>(r0 + 0x20) = r9;
        *G<u32>(r0 + 0x24) = r9;
        *G<u32>(r0 + 0x28) = r9;
        *G<u32>(r0 + 0x2c) = r9;
        *G<u32>(r0 + 0x30) = r9;
        r1 = 0x26;
        r2 = 0;
        r4 = r0;
        r10 = r9;
        r14 = 0;
        r0 = ((t13 != 0) ? t14 : t13);
    }
    *G<u32>(r5 + 0x970) = r4;
    *G<u8>(r4 + 8) = *G<u8>(r4 + 8) | 1;
    t16 = *G<u32>(r5 + 0x970);
    r1 = t16;
    if (t16 == 0) goto L_2255bc;
    t17 = *G<u32>(r5 + 0x318);
    if (t17 == 0) { *G<u32>(r1 + 4) = r9; }
    r2 = t17;
    if (t17 == 0) goto L_2255b8;
    if (r2 == r1) goto L_2255bc;
    t18 = *G<u32>(r2 + 4);
    r0 = t18;
    if (t18 != 0) {
    L_225570:
        if (r0 == r1) goto L_2255bc;
        t19 = *G<u32>(r0 + 4);
        r2 = r0;
        r0 = t19;
        if (t19 != 0) goto L_225570;
    }
    *G<u32>(r1 + 4) = r9;
    if (r2 != 0) { *G<u32>(r2 + 4) = r1; }
    if (r2 != 0) goto L_2255bc;
    goto L_2255b8;
L_22559c:
    t21 = (u32)sub_2EF634(*G<u32>(r11), 0, 0);
    r2 = 0;
    r0 = t21;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_225408;
L_2255b8:
    *G<u32>(r5 + 0x318) = r1;
L_2255bc:
    t22 = (u32)sub_320C24(0xe4, 0, 0, r3);
    t23 = xr.r1;
    r1 = t23;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = ((t22 == 0) ? 0 : r7);
    if (t22 != 0) {
        t24 = *G<u8>(r0 + 8);
        t25 = *G<u32>(r5 + 0x35c);
        *G<u8>(r0 + 8) = t24 & 0xfffffffc;
        *G<u32>(r0) = 0x4c80b4;
        *G<u32>(r0 + 0xc) = t25;
        t26 = (u32)sub_31F1A0(r0 + 0x14, 0x17766c, 0x10);
        *G<u32>(t26 + 0xa0) = 0x4c92d8;
        *G<u32>(t26 + 0xa4) = r9;
        *G<float>(t26 + 0xc4) = 0.0f;
        *G<u8>(t26 + 0xc8) = r9;
        *G<u8>(t26 + 0xc9) = r9;
        *G<u8>(t26 + 0xca) = r8;
        *G<u8>(t26 + 0xcb) = r9;
        *G<u8>(t26 + 0xcc) = r9;
        *G<u8>(t26 + 0xcd) = r8;
        t27 = (u32)sub_2E8178(t25, 0x225844, 0x225834, 0xa, f0, f1, 0, 0, f2, f3);
        t28 = xr.r1;
        *G<u32>(t26 - 4) = t27;
        t29 = (u32)sub_31E708(t27, 0, 0, 0, 0.0f);
        r1 = t28;
        r10 = t25;
        r3 = 0;
        r2 = 0;
        r0 = t29;
        r14 = 0;
        r7 = t26 - 0x14;
        f16 = 0.0f;
        f0 = 0.0f;
        r4 = 0;
    L_225654:
        t30 = *G<u32>(0x524c34 + (r4 << 2));
        *G<u32>((r7 + (r4 << 4)) + 0x1c) = r10;
        t32 = (u32)sub_2E9824(*G<u32>(r10 + 4), t30, 0, 0, f0, f1, 0, 0, f2, f3);
        t34 = xr.s2;
        t35 = xr.s3;
        *G<u32>((r7 + (r4 << 4)) + 0x20) = t32;
        t36 = *G<u8>(t32 + 0xb7);
        *G<u8>(t32 + 0xb7) = t36 & 0xfe;
        t38 = *G<u32>(*G<u32>((r7 + (r4 << 4)) + 0x1c) + 4);
        t39 = *G<u8>(t38 + 0x1cf);
        *G<u8>(t38 + 0x1cf) = t39 | 4;
        cnd_225654 = (s32)(r4 + 1) < (s32)0xa;
        r0 = t38;
        r8 = r7 + (r4 << 4);
        r6 = (r7 + (r4 << 4)) + 0x14;
        r1 = t39 | 4;
        r2 = t36 & 0xfe;
        r3 = 0;
        r14 = 0;
        f2 = t34;
        f3 = t35;
        r4 = r4 + 1;
        if (cnd_225654) goto L_225654;
    }
    *G<u32>(r5 + 0x974) = r7;
    if (r7 != 0) {
        t40 = *G<u32>(r5 + 0x318);
        if (t40 == 0) { *G<u32>(r7 + 4) = r9; }
        r0 = t40;
        if (t40 != 0) {
            if (r0 == r7) goto L_2256fc;
            t41 = *G<u32>(r0 + 4);
            r1 = t41;
            if (t41 != 0) {
            L_2256d0:
                if (r1 == r7) goto L_2256fc;
                t42 = *G<u32>(r1 + 4);
                r0 = r1;
                r1 = t42;
                if (t42 != 0) goto L_2256d0;
            }
            *G<u32>(r7 + 4) = r9;
            if (r0 != 0) { *G<u32>(r0 + 4) = r7; }
            if (r0 != 0) goto L_2256fc;
        }
        *G<u32>(r5 + 0x318) = r7;
    }
L_2256fc:
    r8 = 0x49bfe0;
    r4 = 0;
L_225704:
    t43 = *G<u32>(r5 + 0x35c);
    t44 = *G<u32>(r8 + (r4 << 3));
    t46 = (u32)sub_2E9824(*G<u32>(t43 + 4), t44, 0, 0, f0, f1, 0, 0, f2, f3);
    t48 = xr.s2;
    t49 = xr.s3;
    *G<u32>(t46 + 0x30) = *G<u32>((r8 + (r4 << 3)) + 4);
    *G<u8>(t46 + 0xb7) = *G<u8>(t46 + 0xb7) & 0xcf;
    t52 = *G<u32>(t43 + 4);
    t53 = *G<u8>(t52 + 0x1cf);
    *G<u8>(t52 + 0x1cf) = t53 | 4;
    cnd_225704 = (s32)(r4 + 1) < (s32)6;
    r6 = t43;
    r7 = r8 + (r4 << 3);
    r1 = t53 | 4;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t48;
    f3 = t49;
    r4 = r4 + 1;
    if (cnd_225704) goto L_225704;
    t54 = *G<u32>(r5 + 0x35c);
    t55 = *G<u32>(0x524be8);
    t57 = (u32)sub_2E9824(*G<u32>(t54 + 4), t55, 0, 0, f0, f1, 0, 0, f2, f3);
    t61 = *G<float>(t57 + 0x48);
    t62 = *G<float>(t57 + 0x4c);
    *G<u32>(fr + 0) = 1;
    t63 = (u32)sub_21200C(4, 0x13, (u32)(u16)ftos(t61) | (ftos(t62) << 0x10), 0x118, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(r5 + 0x97c) = t63;
    r1 = 0;
    r0 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 1;
    r7 = 0x524c00;
    r4 = 0;
L_2257a0:
    *G<u32>(fr + 0) = r6;
    t64 = *G<u32>(r7 + (r4 << 2));
    t66 = (u32)sub_2D9914(*G<u32>(r5 + 0x35c), t64, 0x22585c, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r1 = 0;
    r0 = t66;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    switch (r4) {
        case 0: goto L_225860;
        case 1: goto L_225870;
        case 2: goto L_22588c;
        case 3: goto L_22589c;
        case 4: goto L_2258ac;
        case 5: goto L_2258bc;
        case 6: goto L_2258cc;
        case 7: goto L_2258dc;
        case 8: goto L_2258ec;
        case 9: goto L_2258fc;
        case 10: goto L_22590c;
        case 11: goto L_22591c;
        case 12: goto L_22592c;
    }
    goto L_225940;
L_225860:
    r3 = 0;
    r1 = 0x2a92;
    r2 = 0;
    goto L_225938;
L_225870:
    t67 = (u32)sub_2B6980(r0, 0x2aea, 0, 0, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t67;
    r14 = 0;
    goto L_2259ac;
L_22588c:
    r3 = 0;
    r1 = 0x2aeb;
    r2 = 0;
    goto L_225938;
L_22589c:
    r3 = 0;
    r1 = 0x2aec;
    r2 = 0;
    goto L_225938;
L_2258ac:
    r3 = 0;
    r1 = 0x2aed;
    r2 = 0;
    goto L_225938;
L_2258bc:
    r3 = 0;
    r1 = 0x2aee;
    r2 = 0;
    goto L_225938;
L_2258cc:
    r3 = 0;
    r1 = 0x2aef;
    r2 = 0;
    goto L_225938;
L_2258dc:
    r3 = 0;
    r1 = 0x2af0;
    r2 = 0;
    goto L_225938;
L_2258ec:
    r3 = 0;
    r1 = 0x2af1;
    r2 = 0;
    goto L_225938;
L_2258fc:
    r3 = 0;
    r1 = 0x2a95;
    r2 = 0;
    goto L_225938;
L_22590c:
    r3 = 0;
    r1 = 0x2a96;
    r2 = 0;
    goto L_225938;
L_22591c:
    r3 = 0;
    r1 = 0x2a97;
    r2 = 0;
    goto L_225938;
L_22592c:
    r3 = 0;
    r1 = 0x2a9a;
    r2 = 0;
L_225938:
    t68 = (u32)sub_2B6980(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t68;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_225948;
L_225940:
    if (r4 == 1) goto L_2259ac;
L_225948:
    t70 = (u32)sub_321854(fr + 0x18, *G<u32>(r7 + (r4 << 2)));
    t71 = *G<u8>(fr + 0x1f);
    *G<u32>(fr + 0) = r6;
    *G<u8>(fr + 0x1f) = t71 + 1;
    t73 = (u32)sub_2D9914(*G<u32>(r5 + 0x35c), fr + 0x18, 0x22585c, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>((r5 + (r4 << 2)) + 0x360) = t73;
    cnd_225948 = (s32)(r4 + 1) < (s32)0xd;
    r1 = r5 + (r4 << 2);
    r0 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_225948) goto L_2257a0;
    t75 = (u32)sub_2C18BC(*G<u32>(r11));
    t76 = (u32)sub_2B614C(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t76;
L_2259ac:
    *G<u32>(r5 + 0x364) = r9;
    r4 = 2;
    goto L_2257a0;
}

// 0x2259ec: machine-generated draft
// not decompiled yet: sub_211F58
GFUNC(0x2259ec, u32, sub_2259EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x35c);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r3 + 8);
        r2 = t2;
        if (t2 != 0) {
            t3 = *G<u16>(r2 + 4);
            t4 = ((r1 == 0) ? (((r1 != 0) ? (t3 | 1) : t3) & 0xfffffffe) : ((r1 != 0) ? (t3 | 1) : t3));
            *G<u16>(r2 + 4) = t4;
            r12 = t4;
        }
        t5 = *G<u32>(r3 + 0xc);
        r2 = t5;
        if (t5 != 0) {
            t6 = *G<u16>(r2 + 4);
            t7 = ((r1 == 0) ? (((r1 != 0) ? (t6 | 1) : t6) & 0xfffffffe) : ((r1 != 0) ? (t6 | 1) : t6));
            *G<u16>(r2 + 4) = t7;
            r3 = t7;
        }
    }
    t8 = *G<u32>(r0 + 0x97c);
    r0 = t8;
    if (t8 != 0) {
        return sub_211F58(r0, r1);
    }
    return r0;
}

// 0x225a4c: machine-generated draft
GFUNC(0x225a4c, u32, sub_225A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_225a4c{};
    cnd_225a4c = r0 >= 0xb;
    r0 = ((r0 >= 0xb) ? 0 : r0);
    if (!(cnd_225a4c)) {
        r1 = 0x5b8734;
        r0 = 0x5b8734 + (((r0 + (r0 << 1)) + (r0 << 3)) << 1);
    }
    return r0;
}

// 0x225a70: machine-generated draft
// not decompiled yet: sub_2EF634, sub_3014AC, sub_31F33C
GFUNC(0x225a70, u32, sub_225A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t3{}, t9{};
    bool cnd_225af8{};
    t1 = (u32)sub_31F33C(0x5b8734, 0xf2);
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x530640;
    r7 = 0x5b8734;
    r4 = 0;
    r6 = 0;
L_225a90:
    if (r4 == 0) goto L_225b08;
    t3 = (u32)sub_2EF634(*G<u32>(r5), 3, (r4 - 1) & 0xff);
    r0 = t3;
    r2 = (r4 - 1) & 0xff;
    r1 = 3;
    r3 = 0;
    r14 = 0;
L_225aac:
    if (r0 != 0) {
        *G<u16>((r7 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1)) + 0x14) = r6;
        *G<u32>(r7 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1)) = *G<u32>(r0 + 0x3c8);
        *G<u32>((r7 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1)) + 4) = *G<u32>(r0 + 0x3cc);
        *G<u32>((r7 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1)) + 8) = *G<u32>(r0 + 0x3d0);
        *G<u32>((r7 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1)) + 0xc) = *G<u32>(r0 + 0x3d4);
        *G<u32>((r7 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1)) + 0x10) = *G<u32>(r0 + 0x3d8);
        t9 = (u32)sub_3014AC(r7 + (((r4 + (r4 << 1)) + (r4 << 3)) << 1), 0);
        r1 = 0;
        r2 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    cnd_225af8 = (s32)(r4 + 1) < (s32)0xb;
    r4 = r4 + 1;
    if (cnd_225af8) goto L_225a90;
    return r0;
L_225b08:
    t11 = (u32)sub_2EF634(*G<u32>(r5), 0, 0);
    r2 = 0;
    r0 = t11;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_225aac;
}

// 0x225b2c: machine-generated draft
// not decompiled yet: sub_320DD4, sub_40CC40
GFUNC(0x225b2c, u32, sub_225B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    r5 = r1;
    r6 = ((r1 != 0) ? 0x5408e8 : r6);
    r4 = r0;
    if (r1 != 0) {
    L_225b40:
        t1 = *G<u32>(r4 + 0x970);
        t2 = *G<u8>(t1 + 0x5d);
        r0 = t1;
        r1 = t2;
        if (t2 == 0) {
            t4 = (u32)sub_40CC40(*G<u32>(r0 + 0x10));
            r0 = t4;
            r1 = 0;
            r14 = 0;
            if (t4 == 0) goto L_225b78;
        }
        t6 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_225b40;
    }
L_225b78:
    t7 = *G<u32>(r4 + 0x970);
    *G<u8>(t7 + 0x5e) = r5 ^ 1;
    return t7;
}

// 0x225b8c: machine-generated draft
// not decompiled yet: sub_303084
GFUNC(0x225b8c, u32, sub_225B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x97c);
    r5 = r0 + 0x97c;
    r1 = t1;
    r4 = r0;
    r6 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        *G<u32>(r5) = r6;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x970);
    r2 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0x318);
        r0 = t6;
        r1 = 0;
        if (t6 != 0) {
        L_225bd8:
            if (r0 != r2) {
                t7 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t7;
                if (t7 != 0) goto L_225bd8;
            } else {
                if (r0 != 0) {
                    t8 = *G<u32>(r0 + 4);
                    if (r1 == 0) { *G<u32>(r4 + 0x318) = t8; }
                    if (r1 != 0) { *G<u32>(r1 + 4) = t8; }
                    *G<u32>(r0 + 4) = r6;
                    r2 = t8;
                }
            }
            t9 = *G<u32>(r4 + 0x970);
            r0 = t9;
            if (t9 == 0) goto L_225c2c;
        }
        t10 = *G<u32>(r4 + 0x970);
        t13 = vcall(t10, 1, *G<u32>(*G<u32>(t10) + 4), r2, r3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_225c2c:
        *G<u32>(r4 + 0x970) = r6;
    }
    t14 = *G<u32>(r4 + 0x974);
    r2 = t14;
    if (t14 != 0) {
        t15 = *G<u32>(r4 + 0x318);
        r0 = t15;
        r1 = 0;
        if (t15 != 0) {
        L_225c4c:
            if (r0 != r2) {
                t16 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t16;
                if (t16 != 0) goto L_225c4c;
            } else {
                if (r0 != 0) {
                    t17 = *G<u32>(r0 + 4);
                    if (r1 == 0) { *G<u32>(r4 + 0x318) = t17; }
                    if (r1 != 0) { *G<u32>(r1 + 4) = t17; }
                    *G<u32>(r0 + 4) = r6;
                    r2 = t17;
                }
            }
            t18 = *G<u32>(r4 + 0x974);
            r0 = t18;
            if (t18 == 0) goto L_225ca0;
        }
        t19 = *G<u32>(r4 + 0x974);
        t22 = vcall(t19, 1, *G<u32>(*G<u32>(t19) + 4), r2, r3);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_225ca0:
        *G<u32>(r4 + 0x974) = r6;
    }
    return r0;
}

// 0x225cac: machine-generated draft
// not decompiled yet: sub_2D8C1C, sub_2E804C, sub_2EF674
GFUNC(0x225cac, u32, sub_225CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cb014;
    *G<u32>(t1 + 0x3a0) = 0;
    *G<u32>(t1 + 0x398) = 0x4c7618;
    *G<u32>(t1 + 0x3a4) = 0;
    t2 = (u32)sub_2EF674(t1 + 0x3a8);
    *G<u32>(t2 + 0x18) = 0x9997a000;
    t3 = (u32)sub_2D8C1C(t2, 0x9997a000);
    return t2 - 0x3a8;
}

// 0x225cfc: machine-generated draft
// not decompiled yet: sub_2D7178, sub_2DA6F8, sub_2E7E9C, sub_321AB0
GFUNC(0x225cfc, u32, sub_225CFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x4cb014;
    t2 = (u32)sub_2D7178(r0 + 0x3a8, *G<u32>(r0 + 0x3c0), r2, r3);
    *G<u32>(r0 + 0x3c0) = 0;
    t3 = (u32)sub_2D7178(r0 + 0x3a8, 0, 0, 0);
    *G<u32>(r0 + 0x3c0) = 0;
    t4 = (u32)sub_2DA6F8(r0 + 0x3a8);
    t6 = (u32)sub_2E7E9C(t4 - 0x3a8, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x225d54: machine-generated draft
// not decompiled yet: sub_180BBC, sub_180D1C, sub_2D7570, sub_2D8598, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_2FBC4C, sub_2FC3A0, sub_304688, sub_317FC8, sub_318364, sub_320C24, sub_3295C4, sub_3297FC, sub_329854, sub_329874, sub_329894, sub_32996C
GFUNC(0x225d54, u32, sub_225D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t113{}, t115{}, t116{}, t117{}, t12{}, t121{}, t126{}, t127{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t137{}, t138{}, t14{}, t142{}, t144{}, t148{}, t149{}, t150{}, t151{}, t152{}, t154{}, t156{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t167{}, t168{}, t169{}, t171{}, t172{}, t173{}, t175{}, t176{}, t177{}, t178{}, t18{}, t180{}, t181{}, t183{}, t184{}, t185{}, t188{}, t189{}, t191{}, t193{}, t194{}, t195{}, t196{}, t199{}, t2{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{}, t23{}, t24{}, t26{}, t3{}, t30{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t45{}, t5{}, t50{}, t51{}, t52{}, t54{}, t58{}, t59{}, t6{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t77{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t88{}, t89{}, t9{}, t91{}, t92{}, t94{}, t95{}, t97{}, t98{};
    u64 t186{}, t187{}, t190{}, t192{};
    float t122{}, t123{}, t124{}, t125{}, t146{}, t147{}, t158{}, t159{}, t17{}, t214{}, t215{}, t216{}, t217{}, t32{}, t57{}, t73{}, t74{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(r0 + 0x368) = 0;
    *G<u32>(r0 + 0x390) = 0xffffffff;
    *G<u32>(fr + 0) = 0x91cae000;
    *G<u32>(fr + 4) = 0x226114;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 6);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r8 = 0;
    r1 = t2;
    r5 = 0x91cae000;
    r6 = fr + 4;
    r2 = 0;
    r3 = 0;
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
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = 0x226124;
    *G<u32>(fr + 8) = 0x8000;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0x11) = 1;
    *G<u8>(fr + 0xf) = 6;
    t6 = (u32)sub_2E88E0(r4, fr + 0, 0, r3);
    *G<u32>(r4 + 0x360) = t6;
    t7 = *G<u32>(t6 + 8);
    r7 = 0x226124;
    r9 = 0x8000;
    r6 = 0;
    r0 = t6;
    r2 = 0;
    r1 = t7;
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
    t11 = *G<u32>(r4 + 0x360);
    t12 = *G<u32>(0x524d08);
    *G<u32>(fr + 0x30) = 0x4c7618;
    *G<u32>(fr + 0x38) = t11;
    *G<u32>(fr + 0x3c) = r8;
    t14 = (u32)sub_2E9824(*G<u32>(t11 + 4), t12, 0, 0, f0, f1, 0, 0, f2, f3);
    t17 = xr.s3;
    *G<u32>(fr + 0x3c) = t14;
    t18 = (u32)sub_2E9750(fr + 0x20, fr + 0x30);
    *G<u32>(r4 + 0x380) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x384) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x388) = *G<u32>(fr + 0x28);
    t23 = *G<u32>(r4 + 0x360);
    t24 = *G<u32>(0x524d0c);
    *G<u32>(fr + 0x30) = 0x4c7618;
    *G<u32>(fr + 0x38) = t23;
    *G<u32>(fr + 0x3c) = r8;
    t26 = (u32)sub_2E9824(*G<u32>(t23 + 4), t24, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t17);
    *G<u32>(fr + 0x3c) = t26;
    t30 = (u32)sub_2E9750(fr + 0x20, fr + 0x30);
    t32 = *G<float>(r4 + 0x384);
    *G<float>(r4 + 0x38c) = *G<float>(fr + 0x24) - t32;
    t34 = *G<u32>(0x22613c);
    t35 = *G<u32>(0x226140);
    *G<u32>(fr + 0x14) = t34;
    *G<u32>(fr + 0x18) = t35;
    t36 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t37 = xr.r1;
    r9 = 0x524d08;
    r6 = 0x4c7618;
    r0 = t36;
    r2 = 0;
    r1 = t37;
    r5 = fr + 0x30;
    r7 = fr + 0x30;
    r3 = 0;
    r14 = 0;
    if (t36 != 0) {
        t38 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t38;
        if (t38 != 0) {
            t39 = *G<u32>(r4 + 0x224);
            if (t39 == 0) { *G<u32>(r0) = r8; }
            r2 = t39;
            if (t39 != 0) {
                if (r2 == r0) goto L_225f60;
                t40 = *G<u32>(r2);
                r1 = t40;
                if (t40 != 0) {
                L_225f34:
                    if (r1 == r0) goto L_225f60;
                    t41 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t41;
                    if (t41 != 0) goto L_225f34;
                }
                *G<u32>(r0) = r8;
                if (r2 != 0) { *G<u32>(r2) = r0; }
                if (r2 != 0) goto L_225f60;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_225f60:
    *G<u32>(r4 + 0x378) = r0;
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r0 + 8) = 0x226a10;
    *G<u32>(r0 + 0xc) = r4;
    t43 = *G<u32>(r4 + 0x35c);
    *G<u32>(r0 + 0x20) = t43;
    t45 = (u32)sub_2E9824(*G<u32>(t43 + 4), fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t45;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t50 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t51 = xr.r1;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r5 = ((t50 == 0) ? 0 : t50);
    r14 = 0;
    r9 = r0;
    r10 = 0x4c92d8;
    r0 = t50;
    if (t50 != 0) {
        t52 = *G<u32>(r4 + 0x35c);
        *G<u32>(r5) = 0x4cc7cc;
        *G<u32>(r5 + 0xc) = r8;
        *G<u32>(r5 + 8) = r10;
        *G<u8>(r5 + 0x2c) = r8;
        *G<u32>(r5 + 0x38) = t52;
        *G<u32>(r5 + 0x3c) = r8;
        *G<u32>(r5 + 0x30) = r6;
        t54 = (u32)sub_2E9824(*G<u32>(t52 + 4), fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
        t57 = xr.s3;
        *G<u32>(r5 + 0x3c) = t54;
        t58 = (u32)sub_2E9750(fr + 0x20, r5 + 0x30);
        t59 = xr.r1;
        *G<u32>(r5 + 0x40) = *G<u32>(fr + 0x20);
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0x24);
        t62 = *G<u32>(fr + 0x28);
        *G<u32>(r5 + 0x48) = t62;
        r2 = 0;
        r0 = t62;
        r1 = t59;
        r3 = 0;
        r14 = 0;
        f3 = t57;
        r7 = r5 + 0x40;
    }
    *G<u32>(r9 + 0x70) = 0x36;
    *G<u32>(r9 + 0x74) = r5;
    t63 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t64 = xr.r1;
    r9 = r9 + 0x70;
    r0 = t63;
    r1 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t63 == 0) ? 0 : r5);
    if (t63 != 0) {
        t65 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t65;
        r5 = t65;
        if (t65 != 0) {
            t66 = *G<u32>(r4 + 0x224);
            if (t66 == 0) { *G<u32>(r5) = r8; }
            r1 = t66;
            if (t66 != 0) {
                if (r1 == r5) goto L_2260a8;
                t67 = *G<u32>(r1);
                r0 = t67;
                if (t67 != 0) {
                L_22607c:
                    if (r0 == r5) goto L_2260a8;
                    t68 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t68;
                    if (t68 != 0) goto L_22607c;
                }
                *G<u32>(r5) = r8;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_2260a8;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_2260a8:
    *G<u32>(r4 + 0x374) = r5;
    t69 = *G<u32>(r4 + 0x35c);
    *G<u32>(r5 + 0x20) = t69;
    t71 = (u32)sub_2E9824(*G<u32>(t69 + 4), 0x226154, 0, 0, f0, f1, 0, 0, f2, f3);
    t73 = xr.s2;
    t74 = xr.s3;
    *G<u32>(r5 + 0x24) = t71;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 8) = 0x226a04;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 1;
    *G<u32>(r5 + 0x70) = 0x34;
    t77 = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = t77 | 2;
    *G<u32>(fr + 0) = 1;
    r0 = t77 | 2;
    r1 = 0x226154;
    r2 = 0x226160;
    r3 = 1;
    r14 = 0;
    f2 = t73;
    f3 = t74;
    r7 = 1;
    goto L_226164;
L_226164:
    t79 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t80 = (u32)sub_317FC8(t79 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t82 = (u32)sub_2D97B8(t79 + 0x18, *G<u32>(t79 + 0x14), 0x2af3, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t83 = *G<u8>(t79 + 0x11c);
    r0 = t83;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t79;
    r9 = 0x2af3;
    if (t83 != 0) {
        t85 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r8;
        r0 = t85;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t86 = (u32)sub_2D8698(r5, 1);
    t88 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t89 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r7;
    t91 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x226598, 0x226160, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t92 = (u32)sub_317FC8(t91 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t94 = (u32)sub_2D97B8(t91 + 0x18, *G<u32>(t91 + 0x14), 0x2af4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t95 = *G<u8>(t91 + 0x11c);
    r1 = 0;
    r0 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t91;
    r7 = 0x2af4;
    if (t95 != 0) {
        t97 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r8;
        r0 = t97;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t98 = (u32)sub_2D8698(r5, 1);
    t100 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t101 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0x20) = 0x21b08c00;
    *G<u32>(fr + 0x24) = 0x2265ac;
    *G<u32>(fr + 0x28) = 0;
    *G<u16>(fr + 0x2c) = 0;
    *G<u8>(fr + 0x2e) = 1;
    *G<u8>(fr + 0x30) = 0;
    *G<u8>(fr + 0x31) = 1;
    *G<u8>(fr + 0x2f) = 6;
    t102 = (u32)sub_2E88E0(r4, fr + 0x20, 0, 0);
    *G<u32>(r4 + 0x364) = t102;
    t103 = *G<u32>(t102 + 8);
    r1 = t103;
    r0 = t102;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x21b08c00;
    r5 = 0;
    r9 = 0x2265ac;
    r11 = 0;
    if (t103 != 0) {
        t104 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t104 & 0xfffffffe;
        r2 = t104 & 0xfffffffe;
    }
    t105 = *G<u32>(r0 + 0xc);
    r0 = t105;
    if (t105 != 0) {
        t106 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t106 & 0xfffffffe;
        r1 = t106 & 0xfffffffe;
    }
    t107 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0) = 0x2265c4;
    t108 = (u32)sub_2D8598(r4 + 0x228, r4, t107, 0x2265b8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x30c) = 0x2268ec;
    *G<u32>(r4 + 0x310) = r4;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t110 = (u32)sub_304688(*G<u32>(0x540a10), 0x55, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r4 + 0x36c) = t110;
    t113 = (u32)sub_180BBC();
    r2 = 0;
    r0 = t113;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r5 = 0x4c8048;
    r7 = t113;
    if (t113 != 0) {
        *G<u32>(fr + 0x64) = r4 + 0x395;
        t115 = (u32)sub_180D1C(0, r4 + 0x395, 0, 0, f0, f1, 0, 0, f2, f3);
        t116 = (u32)sub_320C24(0x11c, 0, 0, 0);
        t117 = xr.r1;
        r0 = t116;
        r1 = t117;
        r7 = ((r7 > 8) ? 8 : r7);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t116 != 0) {
            *G<u32>(r0) = r5;
            *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
            *G<u32>(r0) = 0x4c805c;
            *G<u8>(r0 + 0x14) = *G<u8>(r0 + 0x14) & 0xfffffffc;
            *G<u32>(r0 + 0xc) = 0x4c7b24;
            *G<u32>(r0 + 0x18) = r8;
            *G<u8>(r0 + 0x24) = *G<u8>(r0 + 0x24) & 0xfffffffc;
            *G<u32>(r0 + 0x1c) = 0x4c8024;
            *G<u32>(r0 + 0x28) = r6;
            *G<u32>(r0 + 0x30) = r8;
            *G<u32>(r0 + 0x38) = r6;
            *G<u32>(r0 + 0x34) = r8;
            *G<u32>(r0 + 0x40) = r8;
            *G<u32>(r0 + 0x44) = r8;
            *G<u32>(r0 + 0x8c) = r8;
            *G<u32>(r0 + 0x88) = r10;
            *G<u32>(r0 + 0xb0) = r8;
            *G<u32>(r0 + 0xac) = r8;
            *G<u32>(r0 + 0xb8) = r8;
            *G<u16>(r0 + 0xd2) = r8;
            *G<u16>(r0 + 0xd4) = r8;
            *G<u32>(r0 + 0xe0) = r8;
            *G<u32>(r0 + 0xe4) = r8;
            *G<u32>(r0 + 0xf8) = r8;
            *G<u32>(r0 + 0x100) = r8;
            *G<u32>(r0 + 0xdc) = r8;
            *G<u32>(r0) = 0x4cbeac;
            *G<u32>(r0 + 0xd8) = r8;
            *G<u32>(r0 + 0x110) = r8;
            *G<u32>(r0 + 0x118) = r8;
            r3 = r0;
            r1 = 0x4c7b24;
            r2 = 0x4c8024;
            r0 = 0x4cbeac;
        }
        *G<u32>(r4 + 0x368) = r3;
        t121 = *G<u32>(r4 + 0x360);
        t122 = *G<float>(r4 + 0x380);
        t123 = *G<float>(r4 + 0x384);
        t124 = *G<float>(r4 + 0x388);
        t125 = *G<float>(r4 + 0x38c);
        *G<u32>(fr + 0x20) = r4;
        *G<u32>(fr + 0x24) = t121;
        *G<u32>(fr + 0x28) = r4 + 0x228;
        *G<u16>(fr + 0x2c) = r7;
        *G<u16>(fr + 0x2e) = 9;
        *G<float>(fr + 0x38) = t124;
        *G<float>(fr + 0x3c) = t125;
        *G<float>(fr + 0x30) = t122;
        *G<float>(fr + 0x34) = t123;
        *G<u32>(fr + 0x40) = 0x2265f0;
        *G<u32>(fr + 0x44) = 0x2265fc;
        *G<u32>(fr + 0x48) = 0x2265fc;
        *G<u32>(fr + 0x4c) = 0x226608;
        *G<u32>(fr + 0x50) = 0x226614;
        *G<u32>(fr + 0x54) = 0x524d08;
        *G<u8>(fr + 0x58) = 1;
        *G<u8>(fr + 0x59) = 1;
        t126 = *G<u32>(r4 + 0x368);
        t127 = *G<u32>(fr + 0x64);
        t130 = vcallx(t126, 5, fr + 0x20, t127, *G<u32>(*G<u32>(t126) + 0x14), t122, t123, *G<u32>(fr + 0), *G<u32>(fr + 4), t125, t124, *G<u32>(fr + 8));
        t217 = xr.s3;
        t216 = xr.s2;
        t215 = xr.s1;
        t214 = xr.s0;
        t131 = *G<u32>(r4 + 0x368);
        *G<u32>(t131 + 0xe4) = 0x226a1c;
        *G<u32>(t131 + 0xe8) = r4;
        t132 = *G<u32>(r4 + 0x368);
        r0 = t132;
        r10 = 1;
        r11 = fr + 0x20;
        f0 = t214;
        f1 = t215;
        r2 = 0;
        f3 = t217;
        f2 = t216;
        r14 = 0;
        r1 = 0x226a1c;
        r3 = 0;
        r9 = 0x524d08;
        r6 = 0x226614;
        if (t132 != 0) {
            t133 = *G<u32>(r4 + 0x318);
            if (t133 == 0) { *G<u32>(r0 + 4) = r8; }
            r1 = t133;
            if (t133 != 0) {
                if (r1 == r0) goto L_22652c;
                t134 = *G<u32>(r1 + 4);
                r2 = t134;
                if (t134 != 0) {
                L_226500:
                    if (r2 == r0) goto L_22652c;
                    t135 = *G<u32>(r2 + 4);
                    r1 = r2;
                    r2 = t135;
                    if (t135 != 0) goto L_226500;
                }
                *G<u32>(r0 + 4) = r8;
                if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
                if (r1 != 0) goto L_22652c;
            }
            *G<u32>(r4 + 0x318) = r0;
        }
    L_22652c:
        t137 = (u32)sub_2D7570(*G<u32>(r4 + 0x368), 0);
        t138 = *G<u32>(r4 + 0x368);
        *G<u32>(t138 + 0xf8) = 0x2268e0;
        *G<u32>(t138 + 0xfc) = r4;
        *G<u8>(*G<u32>(*G<u32>(*G<u32>(r4 + 0x368) + 0xe0)) + 0x28) = r8;
        t142 = *G<u32>(r4 + 0x360);
        t144 = (u32)sub_2E9824(*G<u32>(t142 + 4), 0x226628, 0, 0, f0, f1, 0, 0, f2, f3);
        t146 = xr.s2;
        t147 = xr.s3;
        t148 = *G<u32>(r4 + 0x368);
        t149 = *G<u16>(t148 + 0xc0);
        t150 = *G<u16>(t148 + 0xc2);
        t151 = *G<u8>(t144 + 0xb7);
        *G<u8>(t144 + 0xb7) = ((t149 > t150) ? 0 : ((t149 <= t150) ? 1 : t150)) | (t151 & 0xfe);
        r0 = t144;
        r1 = ((t149 > t150) ? 0 : ((t149 <= t150) ? 1 : t150)) | (t151 & 0xfe);
        r2 = t151 & 0xfe;
        r3 = 0;
        r14 = 0;
        r6 = t142;
        f2 = t146;
        f3 = t147;
        goto L_226634;
    L_226634:
        t152 = *G<u32>(r6 + 4);
        *G<u8>(t152 + 0x1cf) = *G<u8>(t152 + 0x1cf) | 4;
        t154 = *G<u32>(r4 + 0x360);
        t156 = (u32)sub_2E9824(*G<u32>(t154 + 4), 0x2265f0, 0, 0, f0, f1, 0, 0, f2, f3);
        t158 = xr.s2;
        t159 = xr.s3;
        t160 = *G<u32>(r4 + 0x368);
        t161 = *G<u16>(t160 + 0xc0);
        t162 = *G<u16>(t160 + 0xc2);
        t163 = *G<u8>(t156 + 0xb7);
        *G<u8>(t156 + 0xb7) = ((t161 > t162) ? 0 : ((t161 <= t162) ? 1 : t162)) | (t163 & 0xfe);
        t164 = *G<u32>(t154 + 4);
        t165 = *G<u8>(t164 + 0x1cf);
        *G<u8>(t164 + 0x1cf) = t165 | 4;
        r0 = t164;
        r1 = t165 | 4;
        r6 = t154;
        r2 = t163 & 0xfe;
        r3 = 0;
        r14 = 0;
        f2 = t158;
        f3 = t159;
    }
    t167 = *G<u8>(*G<u32>(0x4e7eb4) + 0xf);
    r0 = t167;
    if (t167 == 0) goto L_226754;
    t168 = (u32)sub_32996C(1);
    *G<u32>(r4 + 0x370) = t168;
    r0 = t168;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2266b0:
    t169 = (u32)sub_3295C4(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t171 = (u32)sub_329894(*G<u32>(r4 + 0x370));
    t172 = (u32)sub_320C24(0xc, 0, 0, 0);
    t173 = xr.r1;
    r0 = t172;
    r1 = t173;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t172 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x4cc93c;
        r1 = 0x4cc93c;
    }
    t175 = *G<u8>(r0 + 8);
    *G<u8>(r0 + 8) = t175 | 1;
    r1 = t175 | 1;
    if (r0 == 0) goto L_22684c;
    t176 = *G<u32>(r4 + 0x318);
    if (t176 == 0) { *G<u32>(r0 + 4) = r8; }
    r2 = t176;
    if (t176 == 0) goto L_226848;
    if (r2 == r0) goto L_22684c;
    t177 = *G<u32>(r2 + 4);
    r1 = t177;
    if (t177 != 0) {
    L_226728:
        if (r1 == r0) goto L_22684c;
        t178 = *G<u32>(r1 + 4);
        r2 = r1;
        r1 = t178;
        if (t178 != 0) goto L_226728;
    }
    *G<u32>(r0 + 4) = r8;
    if (r2 != 0) { *G<u32>(r2 + 4) = r0; }
    if (r2 != 0) goto L_22684c;
    goto L_226848;
L_226754:
    t180 = (u32)sub_2FC3A0();
    t181 = (u32)sub_3297FC(t180);
    *G<u32>(r4 + 0x370) = t181;
    t183 = (u32)sub_2FBC4C(fr + 0x10);
    t184 = *G<u32>(fr + 0x10);
    t185 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0x112e0be8;
    t186 = (u64)t184 * (u64)0x26d694b3;
    t187 = (u64)t185 * (u64)0x26d694b3;
    t188 = *G<u32>(fr + 0xc);
    t189 = *G<u32>(fr + 0x10);
    t190 = (u64)t184 * (u64)t189;
    t191 = (((t185 * 0) + (((u32)((s32)t185 >> 0x1f) * 0x26d694b3) + (u32)(t187 >> 32))) + 0) + ((((u32)t187 + ((t184 * 0) + ((0 * 0x26d694b3) + (u32)(t186 >> 32)))) < (u32)t187) ? 1 : 0);
    t192 = (u64)t185 * (u64)t189;
    t193 = (((t184 * t188) + ((0 * t189) + (u32)(t190 >> 32))) + 0) + ((((u32)t190 + ((u32)t187 + ((t184 * 0) + ((0 * 0x26d694b3) + (u32)(t186 >> 32))))) < (u32)t190) ? 1 : 0);
    t194 = ((((u32)((s32)t193 >> 0x1f) + (u32)((s32)t191 >> 0x1f)) + (((t193 + t191) < t193) ? 1 : 0)) + ((t185 * t188) + (((u32)((s32)t185 >> 0x1f) * t189) + (u32)(t192 >> 32)))) + ((((t193 + t191) + (u32)t192) < (t193 + t191)) ? 1 : 0);
    t195 = ((u32)((s32)t194 >> 0x1a) + 0) + (((((((t193 + t191) + (u32)t192) >> 0x1a) | (t194 << 6)) + (t185 >> 0x1f)) < ((((t193 + t191) + (u32)t192) >> 0x1a) | (t194 << 6))) ? 1 : 0);
    t196 = (u32)sub_318364(((((t193 + t191) + (u32)t192) >> 0x1a) | (t194 << 6)) + (t185 >> 0x1f), t195);
    t199 = (u32)sub_329874(*G<u32>(r4 + 0x370), 0, 0, 0, u2f(t196), 0.0f, 0, 0, 0.0f, 0.0f);
    t201 = (u32)sub_329854(*G<u32>(r4 + 0x370));
    t202 = *G<u32>(r4 + 0x370);
    r6 = 0;
    r0 = t202;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t189;
    r9 = t188;
    r11 = (u32)((s32)t185 >> 0x1f);
    r7 = (t185 * t188) + (((u32)((s32)t185 >> 0x1f) * t189) + (u32)(t192 >> 32));
    goto L_2266b0;
L_226848:
    *G<u32>(r4 + 0x318) = r0;
L_22684c:
    t203 = *G<u32>(r4 + 0x35c);
    t204 = *G<u32>(t203 + 8);
    r1 = t203;
    r0 = t204;
    if (t204 != 0) {
        t205 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t205 | 1;
        r2 = t205 | 1;
    }
    t206 = *G<u32>(r1 + 0xc);
    r0 = t206;
    if (t206 != 0) {
        t207 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t207 | 1;
        r1 = t207 | 1;
    }
    t208 = *G<u32>(r4 + 0x368);
    r0 = t208;
    if (t208 != 0) {
        t209 = *G<u32>(r4 + 0x360);
        t210 = *G<u32>(t209 + 8);
        r1 = t209;
        r0 = t210;
        if (t210 != 0) {
            t211 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t211 | 1;
            r2 = t211 | 1;
        }
        t212 = *G<u32>(r1 + 0xc);
        r0 = t212;
        if (t212 != 0) {
            t213 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t213 | 1;
            r1 = t213 | 1;
        }
    }
    *G<u8>(r4 + 0x394) = r8;
    *G<u8>(r4 + 0x37c) = r8;
    return r0;
}

// 0x2268e0: machine-generated draft
GFUNC(0x2268e0, u32, sub_2268E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x37c) = 4;
    return r0;
}

// 0x2268ec: machine-generated draft
// not decompiled yet: sub_2B614C, sub_2D72E0, sub_2D7570, sub_329894, sub_3298FC
GFUNC(0x2268ec, u32, sub_2268EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_226910{}, cnd_226934{};
    t1 = *G<u8>(r0 + 0x394);
    t2 = *G<u32>(r0 + 0x378);
    t3 = *G<u32>(r0 + 0x2cc);
    r4 = r0;
    r2 = t1;
    r1 = t2;
    r6 = 1;
    r5 = 0;
    r0 = t3;
    if (t1 != 0) {
        if (r1 != r0) { t4 = *G<u32>(r4 + 0x374); }
        cnd_226910 = (r1 != r0) && (((r1 != r0) ? t4 : r1) != r0);
        r1 = ((r1 != r0) ? t4 : r1);
        if (cnd_226910) goto L_226954;
        t6 = (u32)sub_2D7570(*G<u32>(r4 + 0x368), 0);
        *G<u8>(r4 + 0x394) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2269bc;
    }
    if (r1 != r0) { t7 = *G<u32>(r4 + 0x374); }
    cnd_226934 = (r1 == r0) || (((r1 != r0) ? t7 : r1) == r0);
    r1 = ((r1 != r0) ? t7 : r1);
    if (cnd_226934) goto L_2269bc;
    t9 = (u32)sub_2D7570(*G<u32>(r4 + 0x368), 1);
    *G<u8>(r4 + 0x394) = r6;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_226954:
    t10 = *G<u32>(r4 + 0x368);
    t11 = *G<u16>(t10 + 0xc0);
    t12 = *G<u16>(t10 + 0xc2);
    r0 = t10;
    r1 = t11;
    r2 = t12;
    if (t11 <= t12) {
        t13 = (u32)sub_2D72E0(r0);
        t14 = *G<u8>((t13 + r4) + 0x395);
        t16 = (u32)sub_2B614C(*G<u32>(r4 + 0x36c), t14 + 1, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t19 = *G<u8>((*G<u32>(*G<u32>(r4 + 0x2cc) + 0x78) + r4) + 0x394);
        t21 = (u32)sub_2B614C(*G<u32>(r4 + 0x36c), t19 + 1, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = (u32)sub_3298FC(*G<u32>(r4 + 0x370));
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2269e4;
L_2269bc:
    t24 = *G<u32>(r4 + 0x2cc);
    t25 = *G<u32>(r4 + 0x374);
    r0 = t24;
    r1 = t25;
    if (t24 == t25) {
        t27 = (u32)sub_2B614C(*G<u32>(r4 + 0x36c), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t29 = (u32)sub_329894(*G<u32>(r4 + 0x370));
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2269e4:
    *G<u8>(r4 + 0x37c) = r5;
    t30 = *G<u32>(r4 + 0x14);
    r0 = t30;
    if (t30 == 0) {
        t31 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t31 | 1;
        r0 = t31 | 1;
    }
    return r0;
}

// 0x226a04: machine-generated draft
GFUNC(0x226a04, u32, sub_226A04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x37c) = 1;
    return r0;
}

// 0x226a10: machine-generated draft
GFUNC(0x226a10, u32, sub_226A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x37c) = 2;
    return r0;
}

// 0x226a1c: machine-generated draft
GFUNC(0x226a1c, u32, sub_226A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x37c) = 3;
    return r0;
}

// 0x226a28: machine-generated draft
// not decompiled yet: sub_2259EC, sub_225B2C, sub_23A430, sub_243908, sub_24395C, sub_26CAC4, sub_2B60AC, sub_2D73D0, sub_2D9F20, sub_2DA458, sub_2E9750, sub_2E9824, sub_2FBC4C, sub_304050, sub_309828, sub_30985C, sub_318364, sub_320DD4, sub_329854, sub_329864, sub_329874, sub_329954
GFUNC(0x226a28, u32, sub_226A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 ix_226bf8{}, t1{}, t100{}, t101{}, t103{}, t105{}, t106{}, t107{}, t109{}, t11{}, t111{}, t113{}, t114{}, t115{}, t116{}, t117{}, t119{}, t121{}, t122{}, t123{}, t13{}, t15{}, t19{}, t2{}, t21{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t51{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t63{}, t65{}, t66{}, t68{}, t70{}, t72{}, t73{}, t75{}, t76{}, t78{}, t80{}, t82{}, t84{}, t86{}, t88{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t98{};
    u64 t52{}, t53{}, t54{}, t56{};
    float t18{}, t22{}, t23{}, t24{}, t25{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_309828(r0);
    t2 = *G<u32>(r0 + 0x368);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x360);
        t4 = *G<u32>(0x524d28);
        t6 = (u32)sub_2E9824(*G<u32>(t3 + 4), t4, 0, 0, f0, f1, 0, 0, f2, f3);
        t8 = xr.s2;
        t9 = xr.s3;
        *G<u8>(t6 + 0xb7) = (*G<u8>(t6 + 0xb7) & 0xfe) | 1;
        t11 = *G<u32>(t3 + 4);
        *G<u8>(t11 + 0x1cf) = *G<u8>(t11 + 0x1cf) | 4;
        t13 = *G<u32>(r4 + 0x360);
        *G<u32>(fr + 0x10) = 0x4c7618;
        *G<u32>(fr + 0x18) = t13;
        *G<u32>(fr + 0x1c) = r8;
        t15 = (u32)sub_2E9824(*G<u32>(t13 + 4), 0x226d68, 0, 0, 0.0f, 0.0f, 0, 0, t8, t9);
        t18 = xr.s3;
        *G<u32>(fr + 0x1c) = t15;
        t19 = (u32)sub_2E9750(fr + 0, fr + 0x10);
        t21 = *G<u32>(fr + 0x1c);
        t22 = *G<float>(t21 + 0x48);
        t23 = *G<float>(t21 + 0x4c);
        t24 = *G<float>(fr + 0);
        t25 = *G<float>(fr + 4);
        t27 = *G<u32>(*G<u32>(r4 + 0x360) + 4);
        t28 = *G<u8>(t27 + 0x1ce);
        r0 = t27;
        r5 = (u32)(u16)ftou(t25);
        r6 = 0;
        r1 = (u32)(u16)((u32)(u16)ftos(t22) | (ftos(t23) << 0x10));
        r2 = ((u32)(u16)ftos(t22) | (ftos(t23) << 0x10)) >> 0x10;
        r3 = 0;
        r12 = (u32)(u16)ftou(t24);
        r14 = 0;
        f0 = u2f(ftou(t24));
        f1 = u2f(ftou(t25));
        f3 = t18;
        r7 = 1;
        r9 = 0x190;
        r10 = t28;
        if (t28 == 1) {
            r9 = 0x140;
            r3 = 0x28;
            r6 = 0xf0;
        }
        *G<u32>(r0 + 0xcc) = r7;
        *G<u16>(r0 + 0xd0) = (r6 + (0xf0 - r2)) - r5;
        *G<u16>(r0 + 0xd2) = (u32)(u16)(((r9 - r1) + r3) - r12);
        *G<u16>(r0 + 0xd4) = r2;
        *G<u16>(r0 + 0xd6) = r1;
        if ((u32)(u16)(((r9 - r1) + r3) - r12) > 0xf0) { *G<u16>(r0 + 0xd2) = r8; }
        r10 = 0xf0 - r2;
        r12 = (u32)(u16)(((r9 - r1) + r3) - r12);
        r0 = r0 + 0xcc;
        r9 = (r9 - r1) + r3;
        r3 = (r6 + (0xf0 - r2)) - r5;
        r6 = r6 + (0xf0 - r2);
    }
    t30 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r7 = 0x540948;
    r0 = t30;
    if ((t30 + 1) != 0) goto L_226d54;
    t32 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t33 = *G<u8>(r4 + 0x22c);
    t34 = *G<u32>(r4 + 0x374);
    r5 = 0x5408e8;
    r0 = r4 + 0x228;
    r1 = t34;
    r2 = t33;
    r3 = 0;
    r14 = 0;
    if (t33 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t35 = *G<u32>(r0);
        *G<u32>(r0) = (t35 & 0xfffffff9) | 1;
        r1 = (t35 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t37 = *G<u32>(r4 + 0x364);
    t38 = *G<u32>(t37 + 8);
    r0 = t38;
    r1 = t37;
    if (t38 != 0) {
        t39 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t39 | 1;
        r2 = t39 | 1;
    }
    t40 = *G<u32>(r1 + 0xc);
    r0 = t40;
    if (t40 != 0) {
        t41 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t41 | 1;
        r1 = t41 | 1;
    }
    t42 = *G<u8>(r4 + 0x37c);
    r0 = t42;
    f16 = ((t42 != 5) ? 0.20000000298023224f : f16);
    if (t42 == 5) goto L_226d54;
L_226bf8:
    ix_226bf8 = r0 & 0xff;
    r0 = r0 & 0xff;
    switch (ix_226bf8) {
        case 0: goto L_226c1c;
        case 1: goto L_226d8c;
        case 2: goto L_226d4c;
        case 3: goto L_226d8c;
        case 4: goto L_226f58;
    }
    goto L_226f94;
L_226c1c:
    t44 = *G<u8>(*G<u32>(0x4e7eb4) + 0xf);
    r0 = t44;
    if (t44 == 0) goto L_226c40;
L_226c30:
    t45 = *G<u32>(r4 + 0x14);
    r0 = t45;
    if (t45 != 0) goto L_226d24;
    goto L_226d18;
L_226c40:
    t47 = (u32)sub_2FBC4C(fr + 0);
    t48 = *G<u32>(fr + 4);
    t49 = *G<u32>(fr + 0);
    t51 = (u32)sub_329864(*G<u32>(r4 + 0x370));
    t52 = (u64)t49 * (u64)0x26d694b3;
    t53 = (u64)t48 * (u64)0x26d694b3;
    t54 = (u64)t49 * (u64)0x112e0be8;
    t55 = (((t48 * 0) + (((u32)((s32)t48 >> 0x1f) * 0x26d694b3) + (u32)(t53 >> 32))) + 0) + ((((u32)t53 + ((t49 * 0) + ((0 * 0x26d694b3) + (u32)(t52 >> 32)))) < (u32)t53) ? 1 : 0);
    *G<u32>(fr + 0) = 0;
    t56 = (u64)t48 * (u64)0x112e0be8;
    t57 = (((t49 * 0) + ((0 * 0x112e0be8) + (u32)(t54 >> 32))) + 0) + (((((u32)t53 + ((t49 * 0) + ((0 * 0x26d694b3) + (u32)(t52 >> 32)))) + (u32)t54) < ((u32)t53 + ((t49 * 0) + ((0 * 0x26d694b3) + (u32)(t52 >> 32))))) ? 1 : 0);
    t58 = (((t48 * 0) + (((u32)((s32)t48 >> 0x1f) * 0x112e0be8) + (u32)(t56 >> 32))) + (((u32)((s32)t57 >> 0x1f) + (u32)((s32)t55 >> 0x1f)) + (((t57 + t55) < t57) ? 1 : 0))) + ((((t57 + t55) + (u32)t56) < (t57 + t55)) ? 1 : 0);
    t59 = ((u32)((s32)t58 >> 0x1a) + 0) + (((((((t57 + t55) + (u32)t56) >> 0x1a) | (t58 << 6)) + (t48 >> 0x1f)) < ((((t57 + t55) + (u32)t56) >> 0x1a) | (t58 << 6))) ? 1 : 0);
    t60 = (u32)sub_318364(((((t57 + t55) + (u32)t56) >> 0x1a) | (t58 << 6)) + (t48 >> 0x1f), t59);
    t63 = (u32)sub_329874(*G<u32>(r4 + 0x370), 0, 0, 0, u2f(t60), f1, 0, 0, f2, f3);
    t65 = (u32)sub_329854(*G<u32>(r4 + 0x370));
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t48;
    r6 = (u32)t56;
    r10 = (u32)((s32)t48 >> 0x1f);
    r9 = ((u32)((s32)t48 >> 0x1f) * 0x112e0be8) + (u32)(t56 >> 32);
    r8 = (t48 * 0) + (((u32)((s32)t48 >> 0x1f) * 0x112e0be8) + (u32)(t56 >> 32));
    r11 = 0x112e0be8;
    goto L_226c30;
L_226d18:
    t66 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t66 | 1;
    r0 = t66 | 1;
L_226d24:
    t68 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t68;
    if ((t68 + 1) != 0) goto L_226d54;
    t70 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_226f94;
L_226d4c:
    *G<u8>(r4 + 0x37c) = 5;
    r0 = 5;
L_226d54:
    return r0;
L_226d8c:
    t72 = *G<u32>(*G<u32>(0x540914));
    t73 = (u32)sub_26CAC4(t72, 0, 1, 0, f16, f1, 0, 0, f2, f3);
    t75 = (u32)sub_225B2C(*G<u32>(r4 + 0x36c), 1);
    r0 = t75;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r5 = t72;
    r14 = 0;
    r8 = 0x5408e8;
L_226dc0:
    t76 = (u32)sub_2DA458(r5, 0);
    t78 = *G<u32>(*G<u32>(r7) + 0x18);
    r1 = 0;
    r0 = t78;
    r14 = 0;
    if (t76 == 0) goto L_226f08;
    if ((r0 + 1) != 0) goto L_226d54;
    t80 = (u32)sub_320DD4(*G<u32>(r8));
    t82 = (u32)sub_24395C(*G<u32>(0x524d40));
    t84 = (u32)sub_2259EC(*G<u32>(r4 + 0x36c), 0);
    t86 = (u32)sub_329954(*G<u32>(r4 + 0x370));
    *G<u32>(fr + 8) = t86;
    t88 = (u32)sub_2B60AC(*G<u32>(r4 + 0x370), 0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t90 = (u32)sub_30985C(*G<u32>(0x540a10), 0x57, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t91 = (u32)sub_26CAC4(r5, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t92 = (u32)sub_23A430(t90);
    t94 = (u32)sub_304050(*G<u32>(0x540a10), t90, 1, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x37c) = 0;
    t95 = (u32)sub_26CAC4(r5, 0, 1, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t95;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x524d40;
    r9 = 0;
    r10 = 0x540a10;
    r6 = t90;
L_226e98:
    t96 = (u32)sub_2DA458(r5, 0);
    r1 = 0;
    r0 = t96;
    r14 = 0;
    if (t96 == 0) goto L_226f24;
    t98 = (u32)sub_225B2C(*G<u32>(r4 + 0x36c), 0);
    t100 = (u32)sub_2259EC(*G<u32>(r4 + 0x36c), 1);
    t101 = *G<u32>(r4 + 0x370);
    t103 = (u32)sub_2B60AC(t101, *G<u32>(fr + 8));
    t105 = (u32)sub_243908(*G<u32>(r11));
    t106 = (u32)sub_26CAC4(r5, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t107 = *G<u32>(r4 + 0x14);
    r0 = t107;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t107 != 0) goto L_226f94;
    goto L_226f48;
L_226f08:
    if ((r0 + 1) != 0) goto L_226d54;
    t109 = (u32)sub_320DD4(*G<u32>(r8));
    r0 = t109;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_226dc0;
L_226f24:
    t111 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t111;
    if ((t111 + 1) != 0) goto L_226d54;
    t113 = (u32)sub_320DD4(*G<u32>(r8));
    r0 = t113;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_226e98;
L_226f48:
    t114 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t114 | 1;
    r0 = t114 | 1;
    goto L_226f94;
L_226f58:
    *G<u8>(r4 + 0x37c) = 0;
    t115 = *G<u32>(r4 + 0x14);
    r0 = t115;
    if (t115 == 0) {
        t116 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t116 | 1;
        r0 = t116 | 1;
    }
    t117 = *G<u32>(r4 + 0x368);
    t119 = (u32)sub_2D73D0(t117, *G<u32>(r4 + 0x360), 0, r3, f0, f1, 0, 0, f2, f3);
    t121 = (u32)sub_2D9F20(r4 + 0x228, *G<u32>(r4 + 0x374), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t122 = xr.r1;
    r0 = t121;
    r1 = t122;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_226f94:
    t123 = *G<u8>(r4 + 0x37c);
    r0 = t123;
    if (t123 != 5) goto L_226bf8;
    return r0;
}

// 0x226fb8: machine-generated draft
// not decompiled yet: sub_225B8C, sub_303084
GFUNC(0x226fb8, u32, sub_226FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t4{}, t7{};
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t2 & 0xfffffffe;
        r0 = t2 & 0xfffffffe;
    }
    t4 = (u32)sub_225B8C(*G<u32>(r4 + 0x36c), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_303084(0, *G<u32>(r4 + 0x36c), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_303084(0, *G<u32>(r4 + 0x370), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x227004: machine-generated draft
// not decompiled yet: sub_30985C
GFUNC(0x227004, u32, sub_227004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_30985C(*G<u32>(0x540a10), 0x54, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x22703c: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x22703c, u32, sub_22703C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1 + 0x368) = 0;
    *G<u32>(t1) = 0x4cb038;
    return t1;
}

// 0x22705c: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x22705c, u32, sub_22705C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x22706c: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_307F4C, sub_30A6B4
GFUNC(0x22706c, u32, sub_22706C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    float t2{}, t3{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<float>(fr + 0x28);
    t3 = *G<float>(fr + 0x2c);
    t4 = (u32)sub_307B40(r0, r1);
    *G<u32>(t4) = 0x4cd43c;
    t5 = (u32)sub_30A6B4(t4 + 0x10, 0);
    *G<u32>(t5 + 0x18) = 0;
    *G<u32>(t5 + 0x1c) = 0;
    *G<u32>(t5 + 0x20) = 0;
    t6 = (u32)sub_307B84(t5 + 0x24, 0, 1);
    t7 = (u32)sub_307F4C(t6 - 0x24, r2);
    *G<u8>(t6 + 0x9c) = t1;
    *G<float>(t6 + 0xa0) = 0.0f;
    *G<u32>(t6 - 0x34) = 0x4cb05c;
    *G<u16>(t6 + 0xa4) = r3;
    *G<float>(t6 + 0xa8) = t2;
    *G<float>(t6 + 0xac) = t3;
    return t6 - 0x34;
}

// 0x22710c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x22710c, u32, sub_22710C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x227134: machine-generated draft
// not decompiled yet: sub_2CFFB4, sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x227134, u32, sub_227134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t13{}, t15{}, t19{}, t2{}, t24{}, t26{}, t3{}, t30{}, t35{}, t37{}, t4{}, t41{}, t46{}, t48{}, t52{}, t57{}, t61{}, t62{}, t66{}, t67{}, t71{}, t72{}, t76{}, t77{}, t79{}, t8{}, t9{};
    float t18{}, t29{}, t40{}, t51{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u8>(r0 + 0x3c);
    t2 = *G<u32>(r0 + 0x38);
    t3 = *G<u32>(t2 + 0x18);
    r5 = r0;
    r4 = t2;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t3;
    if (t1 != 0) {
        r7 = 0;
        if (r0 == 0) {
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = 440.0f;
            *G<float>(fr + 0x28) = f16;
            t4 = (u32)sub_31B9F4(r4 + 0xe4, fr + 0x20, fr + 0x14);
            *G<u32>(r4 + 0xd8) = *G<u32>(fr + 0x14);
            *G<u32>(r4 + 0xdc) = *G<u32>(fr + 0x18);
            *G<u32>(r4 + 0xe0) = *G<u32>(fr + 0x1c);
            *G<float>(fr + 0x2c) = f16;
            *G<float>(fr + 0x30) = f17;
            t8 = (u32)sub_2CFFB4(r4 + 0x10, fr + 0x2c, fr + 0x30, 2, 5.099999904632568f);
            t9 = *G<u32>(r4 + 0x164);
            t12 = vcall(t9, 2, *G<u32>(*G<u32>(t9) + 8), fr + 0x30, 2);
            r6 = r4 + 0xd8;
            r2 = 0;
            r0 = t12;
            r1 = 0;
            r14 = 0;
            r3 = 0;
        }
        *G<u8>(r4 + 0x155) = r7;
        *G<u8>(r4 + 0x151) = 1;
        *G<u8>(r4 + 0x150) = 1;
        r0 = 1;
    } else {
        if (r0 == 0) {
            t13 = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x18) = 0x4c7618;
            *G<u32>(fr + 0x20) = t13;
            *G<u32>(fr + 0x24) = 0;
            t15 = (u32)sub_2E9824(*G<u32>(t13 + 4), 0x2274e0, 0, 0, f0, f1, 0, 0, f2, f3);
            t18 = xr.s3;
            *G<u32>(fr + 0x24) = t15;
            t19 = (u32)sub_2E9750(fr + 0, fr + 0x18);
            *G<u32>(r4 + 0xfc) = *G<u32>(fr + 0);
            *G<u32>(r4 + 0x100) = *G<u32>(fr + 4);
            *G<u32>(r4 + 0x104) = *G<u32>(fr + 8);
            t24 = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x18) = 0x4c7618;
            *G<u32>(fr + 0x20) = t24;
            *G<u32>(fr + 0x24) = 0;
            t26 = (u32)sub_2E9824(*G<u32>(t24 + 4), 0x2274f4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t18);
            t29 = xr.s3;
            *G<u32>(fr + 0x24) = t26;
            t30 = (u32)sub_2E9750(fr + 0, fr + 0x18);
            *G<u32>(r4 + 0x114) = *G<u32>(fr + 0);
            *G<u32>(r4 + 0x118) = *G<u32>(fr + 4);
            *G<u32>(r4 + 0x11c) = *G<u32>(fr + 8);
            t35 = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x18) = 0x4c7618;
            *G<u32>(fr + 0x20) = t35;
            *G<u32>(fr + 0x24) = 0;
            t37 = (u32)sub_2E9824(*G<u32>(t35 + 4), 0x227504, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t29);
            t40 = xr.s3;
            *G<u32>(fr + 0x24) = t37;
            t41 = (u32)sub_2E9750(fr + 0, fr + 0x18);
            *G<u32>(r4 + 0x144) = *G<u32>(fr + 0);
            *G<u32>(r4 + 0x148) = *G<u32>(fr + 4);
            *G<u32>(r4 + 0x14c) = *G<u32>(fr + 8);
            t46 = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x18) = 0x4c7618;
            *G<u32>(fr + 0x20) = t46;
            *G<u32>(fr + 0x24) = 0;
            t48 = (u32)sub_2E9824(*G<u32>(t46 + 4), 0x227514, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t40);
            t51 = xr.s3;
            *G<u32>(fr + 0x24) = t48;
            t52 = (u32)sub_2E9750(fr + 0, fr + 0x18);
            *G<u32>(r4 + 0x12c) = *G<u32>(fr + 0);
            *G<u32>(r4 + 0x130) = *G<u32>(fr + 4);
            *G<u32>(r4 + 0x134) = *G<u32>(fr + 8);
            *G<float>(fr + 0xc) = f16;
            *G<float>(fr + 0x10) = -425.0f;
            *G<float>(fr + 0x14) = f16;
            t57 = (u32)sub_31B9F4(r4 + 0xfc, fr + 0xc, fr + 0);
            *G<u32>(r4 + 0xf0) = *G<u32>(fr + 0);
            *G<u32>(r4 + 0xf4) = *G<u32>(fr + 4);
            *G<u32>(r4 + 0xf8) = *G<u32>(fr + 8);
            *G<float>(fr + 0x44) = f17;
            *G<float>(fr + 0x48) = f16;
            t61 = (u32)sub_2CFFB4(r4 + 0x38, fr + 0x44, fr + 0x48, 1, 0.800000011920929f);
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = -369.0f;
            *G<float>(fr + 8) = f16;
            t62 = (u32)sub_31B9F4(r4 + 0x144, fr + 0, fr + 0xc);
            *G<u32>(r4 + 0x138) = *G<u32>(fr + 0xc);
            *G<u32>(r4 + 0x13c) = *G<u32>(fr + 0x10);
            *G<u32>(r4 + 0x140) = *G<u32>(fr + 0x14);
            *G<float>(fr + 0x44) = f16;
            *G<float>(fr + 0x48) = f17;
            t66 = (u32)sub_2CFFB4(r4 + 0xb0, fr + 0x48, fr + 0x44, 1, 0.800000011920929f);
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = -300.0f;
            *G<float>(fr + 8) = f16;
            t67 = (u32)sub_31B9F4(r4 + 0x114, fr + 0, fr + 0xc);
            *G<u32>(r4 + 0x108) = *G<u32>(fr + 0xc);
            *G<u32>(r4 + 0x10c) = *G<u32>(fr + 0x10);
            *G<u32>(r4 + 0x110) = *G<u32>(fr + 0x14);
            *G<float>(fr + 0x44) = f16;
            *G<float>(fr + 0x48) = f17;
            t71 = (u32)sub_2CFFB4(r4 + 0x60, fr + 0x48, fr + 0x44, 1, 0.800000011920929f);
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = -200.0f;
            *G<float>(fr + 8) = f16;
            t72 = (u32)sub_31B9F4(r4 + 0x12c, fr + 0, fr + 0xc);
            *G<u32>(r4 + 0x120) = *G<u32>(fr + 0xc);
            *G<u32>(r4 + 0x124) = *G<u32>(fr + 0x10);
            *G<u32>(r4 + 0x128) = *G<u32>(fr + 0x14);
            *G<float>(fr + 0x44) = f16;
            *G<float>(fr + 0x48) = f17;
            t76 = (u32)sub_2CFFB4(r4 + 0x88, fr + 0x48, fr + 0x44, 1, 0.800000011920929f);
            *G<u8>(r4 + 0x151) = 0;
            r7 = 0x4c7618;
            r0 = t76;
            r2 = fr + 0x44;
            r8 = 0;
            r6 = fr + 0x44;
            r9 = fr + 0x18;
            r1 = 0;
            r3 = 1;
            r14 = 0;
            f0 = 0.800000011920929f;
            f3 = t51;
            f18 = 0.800000011920929f;
        }
    }
    *G<float>(fr + 0x3c) = f16;
    *G<float>(fr + 0x40) = f17;
    t77 = *G<u8>(r5 + 8);
    t79 = (u32)sub_2CFFB4(r5 + 0xc, fr + 0x3c, fr + 0x40, t77, *G<float>(r5 + 4));
    return t79;
}

// 0x22753c: machine-generated draft
GFUNC(0x22753c, u32, sub_22753C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x227540: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x227540, u32, sub_227540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x227544: machine-generated draft
GFUNC(0x227544, u32, sub_227544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x48f3e0 + ((((s32)r0 > (s32)0x1b) ? 0 : r0) << 2));
}

// 0x22755c: machine-generated draft
// not decompiled yet: sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2BDDFC, sub_2C8500, sub_2D4DAC, sub_2E0A5C, sub_309A20, sub_31C77C
GFUNC(0x22755c, u32, sub_22755C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t70{}, t72{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(0x4e676c);
    *G<u32>(fr + 4) = r0 + 0x2d6;
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = t3 + 0xb3;
    *G<u32>(fr + 8) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0) = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    *G<u32>(fr + 0x14) = (t4 << 9) >> 0x15;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t2 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r5 = r0;
    r4 = r0 + 0x2d2;
    r7 = r0 + 0x2d4;
    r11 = r0 + 0x2d8;
    r8 = t1;
    r6 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : t2));
    r1 = t8;
    r12 = (u32)((s32)(t4 << 5) >> 0x1c);
    r3 = t4 << 0x1c;
    r2 = 0;
    r14 = 0;
    r9 = 0x4e6768;
    f17 = 0.0f;
    f16 = 0.5f;
    r10 = 1;
    r0 = t9;
    switch (t9) {
        case 0: goto L_227624;
        case 1: goto L_2276e0;
        case 2: goto L_227718;
        case 3: goto L_227988;
        case 4: goto L_2279fc;
    }
    goto L_2279d8;
L_227624:
    t10 = *G<u32>(fr + 8);
    t12 = (u32)sub_2BD698(*G<u32>(r9), 1, t10, 0, f17, f1, 0, 0, f2);
    t14 = (u32)sub_2BDDFC(*G<u32>(r9), 0, 0, 0);
    t17 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t18 = *G<u32>(fr + 0x14);
    t19 = *G<u32>(0x4ec440);
    t21 = *G<u32>(*G<u32>(t19 + 0xe4));
    if (t21 > t18) { *G<u32>(t19 + 0xec) = t18; }
    if (t21 > t18) { *G<u8>(t19 + 0xf4) = r10; }
    t22 = (u32)sub_309A20(t19 + 0xe0, ((t21 <= t18) ? 0xffffffff : t18));
    *G<u32>(t19 + 0xf0) = t22;
    t24 = *G<u32>(t22 + 4);
    r2 = 0;
    r0 = t22;
    r1 = t24;
    r3 = 0;
    r14 = 0;
    r5 = t19 + 0xe0;
    if (t24 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t25 = *G<u16>(r0 + 0x14);
        t26 = *G<u32>(fr + 8);
        t28 = (u32)sub_2C8500(*G<u32>(r9), r1, t26, t25, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t29 = xr.r1;
        r2 = 0;
        r3 = 0;
        r0 = t28;
        r1 = t29;
        r14 = 0;
    }
    t31 = *G<u8>(*G<u32>(fr + 0xc));
    *G<u16>(r7) = ftou(((float)(s32)t31 * f16));
    t32 = *G<u16>(r4);
    *G<u16>(r4) = t32 + 1;
    r0 = t32 + 1;
    f0 = u2f(ftou(((float)(s32)t31 * f16)));
    goto L_2279d8;
L_2276e0:
    t33 = *G<u16>(r7);
    r0 = t33;
    if (t33 == 0) goto L_2276f8;
L_2276ec:
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_2279d8;
L_2276f8:
    t34 = (u32)sub_2BDD98(r5);
    r0 = t34;
    r14 = 0;
    if (t34 != 0) goto L_2279d8;
    t35 = *G<u16>(r4);
    *G<u16>(r4) = t35 + 1;
    r0 = t35 + 1;
L_227718:
    t36 = *G<u32>(fr + 0);
    t38 = (u32)sub_2E0A5C(*G<u32>(r9), r6, t36);
    *G<u32>(fr + 0x10) = t38;
    t39 = *G<u32>(fr + 0);
    t41 = *G<u32>(*G<u32>(fr + 0x10) + 0x2f0);
    t42 = (r8 + (((r6 << 3) - r6) << 5)) + (((t39 << 3) - t39) << 2);
    t43 = *G<u32>(fr + 0x10);
    t44 = *G<u16>(t41);
    t45 = *G<u32>(fr + 0);
    t47 = (u32)sub_2BD698(*G<u32>(r9), 1, t45, 0, f17, f1, 0, 0, f2);
    t49 = (u32)sub_2D4DAC(*G<u32>(r9), r8);
    t50 = *G<u32>(fr + 4);
    *G<u16>(t50) = 0;
    *G<u16>(t43 + 0x2d6) = 0;
    t51 = *G<u32>(t42 + 4);
    r2 = t50;
    r0 = 0;
    r1 = t51;
    r5 = t49;
    r3 = 0;
    r14 = 0;
    r6 = t42 + 4;
    r10 = t44;
    r9 = t43 + 0x2d6;
    if (t51 != 0) {
        t52 = *G<u32>(fr + 0x14);
        t53 = *G<u32>(0x4ec440);
        t55 = *G<u32>(*G<u32>(t53 + 0xe4));
        if (t55 > t52) { *G<u32>(t53 + 0xec) = t52; }
        if (t55 > t52) { *G<u8>(t53 + 0xf4) = ((t55 > t52) ? 1 : t55); }
        t56 = (u32)sub_309A20(t53 + 0xe0, ((t55 <= t52) ? 0xffffffff : t52));
        *G<u32>(t53 + 0xf0) = t56;
        t58 = *G<u32>(r6);
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 4) = t58;
        t59 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0) = r10;
        t60 = (u32)sub_2BDAAC(t59, r6, r5, 0x1800, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u16>(r9) = 1;
        t62 = *G<u8>(*G<u32>(fr + 0xc));
        r0 = 1;
        r1 = t62;
        r8 = t53 + 0xe0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = r5 + t62;
    }
    t63 = *G<u8>(r6 + 4);
    r1 = t63;
    if (t63 != 0) {
        t64 = *G<u32>(0x4ec440);
        t66 = *G<u32>(*G<u32>(t64 + 0x1e0));
        if (t66 > r1) { *G<u32>(t64 + 0x1e8) = r1; }
        if (t66 > r1) { *G<u8>(t64 + 0x1f0) = ((t66 > r1) ? 1 : t66); }
        t67 = (u32)sub_309A20(t64 + 0x1dc, ((t66 <= r1) ? 0xffffffff : r1));
        *G<u32>(t64 + 0x1ec) = t67;
        t69 = *G<u32>(r6);
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t70 = *G<u16>(t67 + 0x2c);
        r0 = t67;
        r8 = t64 + 0x1dc;
        r1 = 0;
        r2 = r5;
        r14 = 0;
        r3 = t70;
        if (t69 != 0) {
            t72 = (u32)sub_2BD908(*G<u32>(fr + 0x10), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t72;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t74 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r6, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t74;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t76 = *G<u8>(*G<u32>(fr + 0xc));
        *G<u16>(r9) = 1;
        r0 = 1;
        r1 = t76;
        r5 = r5 + t76;
        goto L_227900;
    }
    if (r0 != 0) goto L_227900;
    t77 = *G<u32>(r6 + 0x14);
    if ((t77 & 0x80000) == 0) { t78 = *G<u32>(fr + 0x14); }
    r0 = (((t77 & 0x80000) == 0) ? t78 : t77);
    if (((t77 & 0x80000) == 0) && ((((t77 & 0x80000) == 0) ? t78 : t77) == 0xcc)) goto L_227950;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t80 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r5, 0x17dc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t80;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
L_2278f4:
    t82 = *G<u8>(*G<u32>(fr + 0xc));
    r0 = t82;
    r5 = r5 + t82;
L_227900:
    *G<u16>(r7) = ftou(((float)(s32)r5 * f16));
    *G<u16>(r11) = 0x1e;
    t83 = *G<u16>(r4);
    *G<u16>(r4) = t83 + 1;
    f0 = u2f(ftou(((float)(s32)r5 * f16)));
    r1 = 0x1e;
    r0 = t83 + 1;
    goto L_2279d8;
L_227950:
    *G<u8>(r6 + 4) = 0x21;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t84 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = r10;
    t85 = (u32)sub_2BDAAC(t84, r6, r5, 0x1837, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u16>(r9) = 1;
    r1 = 0;
    r0 = 1;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_2278f4;
L_227988:
    t86 = *G<u16>(r7);
    r0 = t86;
    if (t86 != 0) goto L_2276ec;
    t87 = *G<u16>(r11);
    r0 = t87;
    if (t87 == 0) goto L_2279f0;
    *G<u16>(r11) = r0 - 1;
    t88 = *G<u32>(fr + 0);
    t90 = (u32)sub_2E0A5C(*G<u32>(r9), r6, t88);
    t91 = *G<u16>(0x2d6 + t90);
    r0 = t90;
    r2 = t88;
    r1 = t91;
    r3 = 0;
    r14 = 0;
    if (t91 != 1) goto L_2279e8;
    t92 = (u32)sub_2BDD98(r0);
    r0 = t92;
    r14 = 0;
    if (t92 == 0) goto L_2279e8;
L_2279d8:
    return 0;
L_2279e8:
    *G<u16>(r11) = 0;
    r0 = 0;
L_2279f0:
    t93 = *G<u16>(r4);
    *G<u16>(r4) = t93 + 1;
    r0 = t93 + 1;
L_2279fc:
    return 1;
}

// 0x227a14: machine-generated draft
// not decompiled yet: sub_2B5F7C, sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2BDDFC, sub_2C8500, sub_2E0A5C, sub_309A20, sub_31C77C, sub_3227A0
GFUNC(0x227a14, u32, sub_227A14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t102{}, t104{}, t105{}, t107{}, t108{}, t11{}, t110{}, t111{}, t113{}, t115{}, t117{}, t118{}, t120{}, t122{}, t123{}, t124{}, t126{}, t127{}, t128{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t50{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t66{}, t67{}, t69{}, t70{}, t71{}, t73{}, t74{}, t76{}, t77{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t92{}, t94{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_227cc8{}, cnd_228040{};
    u32 fl_227d04a{}, fl_227d04b{}, fl_227e34a{}, fl_227e34b{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(0x4e676c);
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0x38) = t3 + 0xb3;
    *G<u32>(fr + 0x18) = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    *G<u32>(fr + 0x4c) = (t4 << 9) >> 0x15;
    *G<u32>(fr + 0x3c) = r0 + 0x2d4;
    *G<u32>(fr + 0x40) = r0 + 0x2d8;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t2 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r4 = r0;
    r7 = r0 + 0x2d2;
    r11 = t1;
    r5 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : t2));
    r1 = t8;
    r2 = 0;
    r12 = t4 << 0x1c;
    r3 = t4 << 9;
    r8 = (t4 << 0x1c) >> 0x1d;
    r14 = 0;
    r6 = 0x4e6768;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_227ad0;
        case 1: goto L_227b94;
        case 2: goto L_227bd4;
        case 3: goto L_227fb4;
        case 4: goto L_228078;
    }
    goto L_228030;
L_227ad0:
    t11 = (u32)sub_2BD698(*G<u32>(r6), 1, r8, 0, f17, f1, 0, 0, f2);
    t13 = (u32)sub_2BDDFC(*G<u32>(r6), 0, 0, 0);
    t16 = vcall(r4, 5);
    t17 = *G<u32>(fr + 0x4c);
    t18 = *G<u32>(0x4ec440);
    t20 = *G<u32>(*G<u32>(t18 + 0xe4));
    if (t20 > t17) { *G<u32>(t18 + 0xec) = t17; }
    if (t20 > t17) { *G<u8>(t18 + 0xf4) = ((t20 > t17) ? 1 : t20); }
    t21 = (u32)sub_309A20(t18 + 0xe0, ((t20 <= t17) ? 0xffffffff : t17));
    *G<u32>(t18 + 0xf0) = t21;
    t23 = *G<u32>(t21 + 4);
    r0 = t21;
    r2 = 0;
    r1 = t23;
    r3 = 0;
    r14 = 0;
    r4 = t18 + 0xe0;
    if (t23 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t24 = *G<u16>(r0 + 0x14);
        t26 = (u32)sub_2C8500(*G<u32>(r6), r1, r8, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = xr.r1;
        r2 = 0;
        r3 = 0;
        r0 = t26;
        r1 = t27;
        r14 = 0;
    }
    t28 = *G<u32>(fr + 0x38);
    t29 = *G<u32>(fr + 0x3c);
    t30 = *G<u8>(t28);
    *G<u16>(t29) = ftou(((float)(s32)t30 * f16));
    t31 = *G<u16>(r7);
    *G<u16>(r7) = t31 + 1;
    r0 = t31 + 1;
    r1 = t29;
    f0 = u2f(ftou(((float)(s32)t30 * f16)));
    goto L_228030;
L_227b94:
    t33 = *G<u16>(*G<u32>(fr + 0x3c));
    r0 = t33;
    if (t33 == 0) goto L_227bb4;
L_227ba4:
    t34 = *G<u32>(fr + 0x3c);
    *G<u16>(t34) = r0 - 1;
    r1 = t34;
    r0 = r0 - 1;
    goto L_228030;
L_227bb4:
    t35 = (u32)sub_2BDD98(r4);
    r0 = t35;
    r14 = 0;
    if (t35 != 0) goto L_228030;
    t36 = *G<u16>(r7);
    *G<u16>(r7) = t36 + 1;
    r0 = t36 + 1;
L_227bd4:
    t38 = (u32)sub_2B5F7C(*G<u32>(0x4e6768), 1, 0, 0, f17, f1, 0, 0, f2);
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t40 = *G<u8>((*G<u32>(0x4e6768) + r5) + 0xbdac);
    r4 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t40;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r8 = 0;
    r9 = 0;
    r10 = 0;
    if ((s32)t40 > (s32)0) {
        *G<u32>(fr + 0x50) = r11 + (((r5 << 3) - r5) << 5);
        r1 = (r5 << 3) - r5;
        r0 = r11 + (((r5 << 3) - r5) << 5);
    L_227c34:
        t42 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, r4);
        *G<u32>(fr + 0x28) = t42;
        t43 = *G<u32>(fr + 0x28);
        t44 = *G<u32>(fr + 0x50);
        *G<u16>(t43 + 0x2d6) = 0;
        t45 = *G<u32>((t44 + (((r4 << 3) - r4) << 2)) + 4);
        r11 = 0x4e6768;
        r2 = t43 + 0x2d6;
        r1 = (t44 + (((r4 << 3) - r4) << 2)) + 4;
        r0 = 0;
        r3 = 1;
        r14 = t45;
        if (t45 != 0) {
            *G<u16>(r2) = r3;
            *G<u32>(fr + 0x20) = (u32)(u16)r4;
            t46 = *G<u32>(r1);
            r12 = t46;
            r9 = (u32)(u16)(r9 + 1);
            r8 = (u32)(u16)(r8 + t46);
        }
        t47 = *G<u8>(r1 + 4);
        r14 = t47;
        if (t47 != 0) {
            *G<u16>(r2) = r3;
            *G<u32>(fr + 0x1c) = r4 & 0xff;
            t48 = *G<u8>(r1 + 4);
            *G<u32>(fr + 0x44) = t48;
            r2 = r4 & 0xff;
            r3 = t48;
            r10 = (r10 + 1) & 0xff;
        }
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 8) = r0;
        t50 = (u32)sub_2BDAAC(*G<u32>(fr + 0x28), r1, r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t52 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_227cc8 = (s32)t52 > (s32)(r4 + 1);
        r0 = t52;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_227cc8) goto L_227c34;
    }
    t53 = *G<u32>(fr + 0x20);
    t55 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t53);
    *G<u32>(fr + 0x20) = t55;
    t56 = *G<u32>(t55 + 0x2f0);
    t57 = *G<u16>(t56);
    fl_227d04a = r9;
    fl_227d04b = 1;
    r0 = t56;
    r2 = t53;
    r4 = 0;
    r1 = r5;
    r3 = 0;
    r14 = 0;
    r11 = t57;
    if (r9 != 1) {
        if (fl_227d04a < fl_227d04b) goto L_227e34;
        t58 = *G<u32>(fr + 0x4c);
        t59 = *G<u32>(0x4ec440);
        t61 = *G<u32>(*G<u32>(t59 + 0xe4));
        if (t61 > t58) { *G<u32>(t59 + 0xec) = t58; }
        if (t61 > t58) { *G<u8>(t59 + 0xf4) = ((t61 > t58) ? 1 : t61); }
        t62 = (u32)sub_309A20(t59 + 0xe0, ((t61 <= t58) ? 0xffffffff : t58));
        *G<u32>(t59 + 0xf0) = t62;
        t64 = (u32)sub_3227A0(r8, r9);
        *G<u32>(fr + 0) = t64;
        *G<u32>(fr + 4) = 0;
        t66 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 8) = 0;
        t67 = (u32)sub_2BD908(t66, 0, r6, 0x1802, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t69 = *G<u8>(*G<u32>(fr + 0x38));
        r0 = t69;
        r1 = 0;
        r4 = 1;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = r6 + t69;
    } else {
        t70 = *G<u32>(fr + 0x4c);
        t71 = *G<u32>(0x4ec440);
        t73 = *G<u32>(*G<u32>(t71 + 0xe4));
        if (t73 > t70) { *G<u32>(t71 + 0xec) = t70; }
        if (t73 > t70) { *G<u8>(t71 + 0xf4) = ((t73 > t70) ? 1 : t73); }
        t74 = (u32)sub_309A20(t71 + 0xe0, ((t73 <= t70) ? 0xffffffff : t70));
        *G<u32>(t71 + 0xf0) = t74;
        *G<u32>(fr + 8) = 0;
        t76 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = r11;
        t77 = (u32)sub_2BD908(t76, 0, r6, 0x1800, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t79 = *G<u8>(*G<u32>(fr + 0x38));
        r0 = t79;
        r1 = 0;
        r4 = 1;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = r6 + t79;
    }
L_227e34:
    t80 = *G<u32>(fr + 0x1c);
    t82 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t80);
    t83 = *G<u32>(t82 + 0x2f0);
    t84 = *G<u16>(t83);
    fl_227e34a = r10;
    fl_227e34b = 1;
    r9 = 0x4e6768;
    r2 = t80;
    r1 = 1;
    r0 = t83;
    r3 = 0;
    r14 = 0;
    r11 = t82;
    r8 = t84;
    if (r10 != 1) {
        if (fl_227e34a < fl_227e34b) goto L_227f38;
        t85 = *G<u32>(fr + 0x44);
        t86 = *G<u32>(0x4ec440);
        t88 = *G<u32>(*G<u32>(t86 + 0x1e0));
        if (t88 > t85) { *G<u32>(t86 + 0x1e8) = t85; }
        if (t88 > t85) { *G<u8>(t86 + 0x1f0) = r1; }
        t89 = (u32)sub_309A20(t86 + 0x1dc, ((t88 <= t85) ? 0xffffffff : t85));
        *G<u32>(t86 + 0x1ec) = t89;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t92 = (u32)sub_2BD908(r11, 0, r6, *G<u16>(t89 + 0x30), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t94 = *G<u8>(*G<u32>(fr + 0x38));
        r2 = 0;
        r0 = t94;
        r4 = 1;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r6 = r6 + t94;
    } else {
        t95 = *G<u32>(fr + 0x44);
        t96 = *G<u32>(0x4ec440);
        t98 = *G<u32>(*G<u32>(t96 + 0x1e0));
        if (t98 > t95) { *G<u32>(t96 + 0x1e8) = t95; }
        if (t98 > t95) { *G<u8>(t96 + 0x1f0) = r1; }
        t99 = (u32)sub_309A20(t96 + 0x1dc, ((t98 <= t95) ? 0xffffffff : t95));
        *G<u32>(t96 + 0x1ec) = t99;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 8) = 0;
        t102 = (u32)sub_2BD908(r11, 0, r6, *G<u16>(t99 + 0x2c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t104 = *G<u8>(*G<u32>(fr + 0x38));
        r2 = 0;
        r0 = t104;
        r4 = 1;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r6 = r6 + t104;
    }
L_227f38:
    t105 = *G<u32>(fr + 0x18);
    t107 = (u32)sub_2E0A5C(*G<u32>(r9), r5, t105);
    r2 = t105;
    r0 = t107;
    r1 = r5;
    r3 = 0;
    r14 = 0;
    if (r4 == 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t108 = (u32)sub_2BD908(r0, 0, r6, 0x17dc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t110 = *G<u8>(*G<u32>(fr + 0x38));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t110;
        r14 = 0;
        r6 = r6 + t110;
    }
    t111 = *G<u32>(fr + 0x3c);
    *G<u16>(t111) = ftou(((float)(s32)r6 * f16));
    *G<u16>(*G<u32>(fr + 0x40)) = 0x1e;
    t113 = *G<u16>(r7);
    *G<u16>(r7) = t113 + 1;
    f0 = u2f(ftou(((float)(s32)r6 * f16)));
    r1 = t111;
    r2 = 0x1e;
    r0 = t113 + 1;
    goto L_228030;
L_227fb4:
    t115 = *G<u16>(*G<u32>(fr + 0x3c));
    r0 = t115;
    if (t115 != 0) goto L_227ba4;
    t117 = *G<u16>(*G<u32>(fr + 0x40));
    r0 = t117;
    if (t117 == 0) goto L_22806c;
    t118 = *G<u32>(fr + 0x40);
    *G<u16>(t118) = r0 - 1;
    t120 = *G<u8>((*G<u32>(r6) + r5) + 0xbdac);
    r1 = t118;
    r0 = t120;
    r4 = 0;
    if ((s32)t120 <= (s32)0) goto L_228060;
L_228000:
    t122 = (u32)sub_2E0A5C(*G<u32>(r6), r5, r4);
    t123 = *G<u16>(0x2d6 + t122);
    r0 = t122;
    r2 = r4;
    r1 = t123;
    r3 = 0;
    r14 = 0;
    if (t123 != 1) goto L_228040;
    t124 = (u32)sub_2BDD98(r0);
    r0 = t124;
    r14 = 0;
    if (t124 == 0) goto L_228040;
L_228030:
    return 0;
L_228040:
    t126 = *G<u8>((*G<u32>(r6) + r5) + 0xbdac);
    cnd_228040 = (s32)t126 > (s32)(r4 + 1);
    r0 = t126;
    r4 = r4 + 1;
    if (cnd_228040) goto L_228000;
L_228060:
    t127 = *G<u32>(fr + 0x40);
    *G<u16>(t127) = 0;
    r1 = t127;
    r0 = 0;
L_22806c:
    t128 = *G<u16>(r7);
    *G<u16>(r7) = t128 + 1;
    r0 = t128 + 1;
L_228078:
    return 1;
}

// 0x228090: machine-generated draft
// not decompiled yet: sub_2B5E6C, sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2C8500, sub_2D4DAC, sub_2E0A5C, sub_309A20, sub_31C77C
GFUNC(0x228090, u32, sub_228090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t43{}, t45{}, t46{}, t47{}, t48{}, t50{}, t51{}, t53{}, t56{}, t59{}, t6{}, t62{}, t63{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(0x4e676c);
    *G<u32>(fr + 0x30) = r0 + 0x2d6;
    t4 = *G<u32>(t1);
    *G<u32>(fr + 8) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0x10) = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    *G<u32>(fr + 0x24) = r0 + 0x2d8;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t2 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r5 = r0;
    r4 = r0 + 0x2d2;
    r6 = r0 + 0x2d4;
    r9 = t1;
    r10 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : t2));
    r1 = t8;
    r7 = t3 + 0xb3;
    r12 = (u32)((s32)(t4 << 5) >> 0x1c);
    r3 = t4 << 0x1c;
    r2 = 0;
    r8 = (t4 << 9) >> 0x15;
    r14 = 0;
    r11 = 0x4e6768;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_228150;
        case 1: goto L_228200;
        case 2: goto L_228238;
        case 3: goto L_2283a0;
        case 4: goto L_2283b4;
    }
    goto L_228390;
L_228150:
    t10 = *G<u32>(fr + 8);
    t12 = (u32)sub_2B5E6C(*G<u32>(r11), r10, t10, 0, f17, f1, 0, 0, f2);
    t15 = vcall(r5, 5);
    t16 = *G<u32>(0x4ec440);
    t18 = *G<u32>(*G<u32>(t16 + 0xe4));
    if (t18 > r8) { *G<u32>(t16 + 0xec) = r8; }
    if (t18 > r8) { *G<u8>(t16 + 0xf4) = ((t18 > r8) ? 1 : t18); }
    t19 = (u32)sub_309A20(t16 + 0xe0, ((t18 <= r8) ? 0xffffffff : r8));
    *G<u32>(t16 + 0xf0) = t19;
    t21 = *G<u32>(t19 + 4);
    r2 = 0;
    r0 = t19;
    r1 = t21;
    r3 = 0;
    r14 = 0;
    r5 = t16 + 0xe0;
    if (t21 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = *G<u16>(r0 + 0x14);
        t23 = *G<u32>(fr + 8);
        t25 = (u32)sub_2C8500(*G<u32>(r11), r1, t23, t22, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t26 = xr.r1;
        r2 = 0;
        r3 = 0;
        r0 = t25;
        r1 = t26;
        r14 = 0;
    }
    t27 = *G<u8>(r7);
    *G<u16>(r6) = ftou(((float)(s32)t27 * f16));
    t28 = *G<u16>(r4);
    *G<u16>(r4) = t28 + 1;
    r0 = t28 + 1;
    f0 = u2f(ftou(((float)(s32)t27 * f16)));
    goto L_228390;
L_228200:
    t29 = *G<u16>(r6);
    r0 = t29;
    if (t29 == 0) goto L_228218;
L_22820c:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_228390;
L_228218:
    t30 = (u32)sub_2BDD98(r5);
    r0 = t30;
    r14 = 0;
    if (t30 != 0) goto L_228390;
    t31 = *G<u16>(r4);
    *G<u16>(r4) = t31 + 1;
    r0 = t31 + 1;
L_228238:
    t32 = *G<u32>(fr + 0x10);
    t34 = (u32)sub_2E0A5C(*G<u32>(r11), r10, t32);
    *G<u32>(fr + 0xc) = t34;
    t35 = *G<u32>(fr + 0x10);
    t37 = *G<u32>(*G<u32>(fr + 0xc) + 0x2f0);
    t38 = (r9 + (((r10 << 3) - r10) << 5)) + (((t35 << 3) - t35) << 2);
    t39 = *G<u32>(fr + 0xc);
    t40 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 8) = *G<u16>(t37);
    t43 = (u32)sub_2BD698(*G<u32>(r11), 1, t40, 0, f17, f1, 0, 0, f2);
    t45 = (u32)sub_2D4DAC(*G<u32>(r11), r9);
    t46 = *G<u32>(fr + 0x30);
    *G<u16>(t46) = 0;
    *G<u16>(t39 + 0x2d6) = 0;
    t47 = *G<u32>(t38 + 4);
    r2 = 0;
    r0 = t47;
    r1 = t46;
    r5 = r11;
    r3 = 0;
    r14 = 0;
    r10 = t38 + 4;
    r9 = t45;
    r11 = t39 + 0x2d6;
    if (t47 != 0) {
        t48 = *G<u32>(0x4ec440);
        t50 = *G<u32>(*G<u32>(t48 + 0xe4));
        if (t50 > r8) { *G<u32>(t48 + 0xec) = r8; }
        if (t50 > r8) { *G<u8>(t48 + 0xf4) = ((t50 > r8) ? 1 : t50); }
        t51 = (u32)sub_309A20(t48 + 0xe0, ((t50 <= r8) ? 0xffffffff : r8));
        *G<u32>(t48 + 0xf0) = t51;
        t53 = *G<u32>(r10);
        *G<u32>(fr + 0) = *G<u32>(fr + 8);
        *G<u32>(fr + 4) = t53;
        *G<u32>(fr + 8) = 0;
        t56 = (u32)sub_2BDAAC(*G<u32>(fr + 0xc), r10, r9, 0x1803, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u16>(r11) = 1;
        r0 = *G<u8>(r7) + r9;
        r1 = 0;
        r5 = t48 + 0xe0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    } else {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t59 = (u32)sub_2BD908(*G<u32>(fr + 0xc), 0, r9, 0x17dc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = *G<u8>(r7) + r9;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u16>(r6) = ftou(((float)(s32)r0 * f16));
    *G<u16>(*G<u32>(fr + 0x24)) = 0x1e;
    t62 = *G<u16>(r4);
    *G<u16>(r4) = t62 + 1;
    f0 = u2f(ftou(((float)(s32)r0 * f16)));
    r1 = 0x1e;
    r0 = t62 + 1;
L_228390:
    return 0;
L_2283a0:
    t63 = *G<u16>(r6);
    if (t63 == 0) { *G<u16>(r4) = ((t63 == 0) ? 4 : t63); }
    r0 = ((t63 == 0) ? 4 : t63);
    if (t63 != 0) goto L_22820c;
L_2283b4:
    return 1;
}

// 0x22820c: machine-generated draft
GFUNC(0x22820c, u32, sub_22820C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r6{};
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_228390;
L_228390:
    return 0;
}

// 0x2283a0: machine-generated draft
// not decompiled yet: sub_22820C
GFUNC(0x2283a0, u32, sub_2283A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{};
    u32 t1{};
    t1 = *G<u16>(r6);
    if (t1 == 0) { *G<u16>(r4) = ((t1 == 0) ? 4 : t1); }
    if (t1 != 0) return sub_22820C(((t1 == 0) ? 4 : t1));
    r0 = ((t1 == 0) ? 4 : t1);
    return 1;
}

// 0x2283e8: machine-generated draft
// not decompiled yet: sub_2B5F7C, sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2BDDFC, sub_2C8500, sub_2E0A5C, sub_309A20, sub_31C77C
GFUNC(0x2283e8, u32, sub_2283E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t13{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t48{}, t49{}, t51{}, t53{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t67{}, t68{}, t69{}, t71{}, t73{}, t74{}, t76{}, t77{}, t79{}, t8{}, t80{}, t82{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{};
    bool cnd_228644{}, cnd_228828{};
    u32 fl_228664a{}, fl_228664b{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(0x4e676c);
    t3 = *G<u32>(r0 + 0x2f0);
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0x2c) = t2 + 0xb3;
    *G<u32>(fr + 0x30) = r0 + 0x2d8;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t3 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r4 = r0;
    r6 = r0 + 0x2d2;
    r9 = r0 + 0x2d4;
    r8 = t1;
    r2 = 0;
    r5 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : t3));
    r1 = t8;
    r10 = (t4 << 0x1c) >> 0x1d;
    r7 = (t4 << 9) >> 0x15;
    r14 = 0;
    r11 = 0x4e6768;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_22848c;
        case 1: goto L_22854c;
        case 2: goto L_228584;
        case 3: goto L_2287a0;
        case 4: goto L_228860;
    }
    goto L_228818;
L_22848c:
    t11 = (u32)sub_2BD698(*G<u32>(r11), 1, r10, 0, f17, f1, 0, 0, f2);
    t13 = (u32)sub_2BDDFC(*G<u32>(r11), 0, 0, 0);
    t16 = vcall(r4, 5);
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0xe4));
    if (t19 > r7) { *G<u32>(t17 + 0xec) = r7; }
    if (t19 > r7) { *G<u8>(t17 + 0xf4) = ((t19 > r7) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0xe0, ((t19 <= r7) ? 0xffffffff : r7));
    *G<u32>(t17 + 0xf0) = t20;
    t22 = *G<u32>(t20 + 4);
    r0 = t20;
    r2 = 0;
    r1 = t22;
    r3 = 0;
    r14 = 0;
    r4 = t17 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t23 = *G<u16>(r0 + 0x14);
        t25 = (u32)sub_2C8500(*G<u32>(r11), r1, r10, t23, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t26 = xr.r1;
        r2 = 0;
        r3 = 0;
        r0 = t25;
        r1 = t26;
        r14 = 0;
    }
    t28 = *G<u8>(*G<u32>(fr + 0x2c));
    *G<u16>(r9) = ftou(((float)(s32)t28 * f16));
    t29 = *G<u16>(r6);
    *G<u16>(r6) = t29 + 1;
    r0 = t29 + 1;
    f0 = u2f(ftou(((float)(s32)t28 * f16)));
    goto L_228818;
L_22854c:
    t30 = *G<u16>(r9);
    r0 = t30;
    if (t30 == 0) goto L_228564;
L_228558:
    *G<u16>(r9) = r0 - 1;
    r0 = r0 - 1;
    goto L_228818;
L_228564:
    t31 = (u32)sub_2BDD98(r4);
    r0 = t31;
    r14 = 0;
    if (t31 != 0) goto L_228818;
    t32 = *G<u16>(r6);
    *G<u16>(r6) = t32 + 1;
    r0 = t32 + 1;
L_228584:
    t34 = (u32)sub_2B5F7C(*G<u32>(r11), 1, 0, 0, f17, f1, 0, 0, f2);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x20) = 0;
    t36 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    t37 = (((s32)t36 > (s32)0) ? (r8 + ((((s32)t36 > (s32)0) ? ((r5 << 3) - r5) : t36) << 5)) : r8);
    r0 = (((s32)t36 > (s32)0) ? ((r5 << 3) - r5) : t36);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r7 = 0;
    r4 = 0;
    r8 = t37;
    if ((s32)t36 > (s32)0) {
    L_2285d4:
        t39 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
        *G<u16>(t39 + 0x2d6) = 0;
        t40 = *G<u16>((r8 + (((r4 << 3) - r4) << 2)) + 0xa);
        r0 = t39;
        r2 = t39 + 0x2d6;
        r1 = 0;
        r3 = 1;
        r14 = t40;
        r12 = (r8 + (((r4 << 3) - r4) << 2)) + 4;
        if (t40 != 0) {
            *G<u16>(r2) = r3;
            *G<u32>(fr + 0x20) = r4 & 0xff;
            t41 = *G<u8>(r12 + 4);
            *G<u32>(fr + 0) = r1;
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t43 = (u32)sub_2BDAAC(r0, r12, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r7 = (r7 + 1) & 0xff;
            r10 = t41;
            r3 = 0;
            r1 = 0;
            r0 = t43;
            r14 = 0;
        }
        t45 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_228644 = (s32)t45 > (s32)(r4 + 1);
        r0 = t45;
        r4 = r4 + 1;
        if (cnd_228644) goto L_2285d4;
    }
    t46 = *G<u32>(0x4ec440);
    t48 = *G<u32>(*G<u32>(t46 + 0x1e0));
    if (t48 > r10) { *G<u32>(t46 + 0x1e8) = r10; }
    if (t48 > r10) { *G<u8>(t46 + 0x1f0) = ((t48 > r10) ? 1 : t48); }
    t49 = (u32)sub_309A20(t46 + 0x1dc, ((t48 <= r10) ? 0xffffffff : r10));
    *G<u32>(t46 + 0x1ec) = t49;
    t51 = *G<u32>(fr + 0x20);
    t53 = (u32)sub_2E0A5C(*G<u32>(r11), r5, t51);
    t55 = *G<u16>(*G<u32>(t53 + 0x2f0));
    fl_228664a = r7;
    fl_228664b = 1;
    r0 = t53;
    r1 = t55;
    r4 = t46 + 0x1dc;
    r2 = t51;
    r14 = 0;
    r8 = t49;
    r3 = 0;
    if (r7 != 1) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r1 = 0;
        if (fl_228664a <= fl_228664b) goto L_22874c;
        t56 = *G<u16>(r8 + 0x20);
        t58 = (u32)sub_2BD908(r0, r1, *G<u32>(fr + 0xc), t56, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t60 = *G<u8>(*G<u32>(fr + 0x2c));
        t61 = *G<u32>(fr + 0xc);
        r3 = 0;
        r2 = 0;
        r0 = t61 + t60;
        r1 = t60;
        r14 = 0;
        goto L_22876c;
    }
    t62 = ((r5 == 0) ? (((r5 == 0) ? (r1 + 0xf000) : r1) + 0xff0) : ((r5 == 0) ? (r1 + 0xf000) : r1));
    *G<u32>(fr + 0) = t62;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t63 = *G<u16>(r8 + 0x1c);
    t65 = (u32)sub_2BD908(r0, 0, *G<u32>(fr + 0xc), t63, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t67 = *G<u8>(*G<u32>(fr + 0x2c));
    t68 = *G<u32>(fr + 0xc);
    r1 = t67;
    r2 = 0;
    r3 = 0;
    r0 = t68 + t67;
    r14 = 0;
    goto L_22876c;
L_22874c:
    t69 = *G<u16>(r8 + 0x18);
    t71 = (u32)sub_2BD908(r0, 0, *G<u32>(fr + 0xc), t69, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t73 = *G<u8>(*G<u32>(fr + 0x2c));
    t74 = *G<u32>(fr + 0xc);
    r3 = 0;
    r2 = 0;
    r1 = t73;
    r0 = t74 + t73;
    r14 = 0;
L_22876c:
    *G<u16>(r9) = ftou(((float)(s32)r0 * f16));
    *G<u16>(*G<u32>(fr + 0x30)) = 0x1e;
    t76 = *G<u16>(r6);
    *G<u16>(r6) = t76 + 1;
    f0 = u2f(ftou(((float)(s32)r0 * f16)));
    r1 = 0x1e;
    r0 = t76 + 1;
    goto L_228818;
L_2287a0:
    t77 = *G<u16>(r9);
    r0 = t77;
    if (t77 != 0) goto L_228558;
    t79 = *G<u16>(*G<u32>(fr + 0x30));
    r0 = t79;
    if (t79 == 0) goto L_228854;
    t80 = *G<u32>(fr + 0x30);
    *G<u16>(t80) = r0 - 1;
    t82 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    r1 = t80;
    r0 = t82;
    r4 = 0;
    if ((s32)t82 <= (s32)0) goto L_228848;
L_2287e8:
    t84 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
    t85 = *G<u16>(0x2d6 + t84);
    r0 = t84;
    r2 = r4;
    r1 = t85;
    r3 = 0;
    r14 = 0;
    if (t85 != 1) goto L_228828;
    t86 = (u32)sub_2BDD98(r0);
    r0 = t86;
    r14 = 0;
    if (t86 == 0) goto L_228828;
L_228818:
    return 0;
L_228828:
    t88 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    cnd_228828 = (s32)t88 > (s32)(r4 + 1);
    r0 = t88;
    r4 = r4 + 1;
    if (cnd_228828) goto L_2287e8;
L_228848:
    t89 = *G<u32>(fr + 0x30);
    *G<u16>(t89) = 0;
    r1 = t89;
    r0 = 0;
L_228854:
    t90 = *G<u16>(r6);
    *G<u16>(r6) = t90 + 1;
    r0 = t90 + 1;
L_228860:
    return 1;
}

// 0x228874: machine-generated draft
// not decompiled yet: sub_1E10E4, sub_2B5D9C, sub_2BD698, sub_2BD770, sub_2BDD98, sub_2BDDFC, sub_2C8500, sub_2E0A5C, sub_303FB4, sub_309A20, sub_31B9F4, sub_31C77C
GFUNC(0x228874, u32, sub_228874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t13{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t48{}, t50{}, t52{}, t53{}, t54{}, t55{}, t57{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t8{}, t9{};
    bool cnd_228ae8{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(0x4e676c);
    t2 = *G<u32>(r0 + 0x190);
    t3 = *G<u32>(r0 + 0x2f0);
    t4 = *G<u32>(t2);
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t3 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r4 = r0;
    r6 = r0 + 0x2d2;
    r7 = r0 + 0x2d4;
    r2 = 0;
    r8 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : t3));
    r9 = t1 + 0xb3;
    r1 = t8;
    r10 = (t4 << 0x1c) >> 0x1d;
    r5 = (t4 << 9) >> 0x15;
    r14 = 0;
    r0 = t9;
    switch (t9) {
        case 0: goto L_228920;
        case 1: goto L_2289e4;
        case 2: goto L_228a1c;
        case 3: goto L_228b40;
        case 4: goto L_228bfc;
        case 5: goto L_228bd8;
        case 6: goto L_228bd8;
        case 7: goto L_228bd8;
        case 8: goto L_228bd8;
        case 9: goto L_228bd8;
        case 10: goto L_228b7c;
        case 11: goto L_228be8;
        case 12: goto L_228bfc;
    }
    goto L_228bd8;
L_228920:
    t11 = (u32)sub_2BD698(*G<u32>(0x4e6768), 1, r10, 0, 0.0f, f1, 0, 0, f2);
    t13 = (u32)sub_2BDDFC(*G<u32>(0x4e6768), 0, 0, 0);
    t16 = vcall(r4, 5);
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0xe4));
    if (t19 > r5) { *G<u32>(t17 + 0xec) = r5; }
    if (t19 > r5) { *G<u8>(t17 + 0xf4) = ((t19 > r5) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0xe0, ((t19 <= r5) ? 0xffffffff : r5));
    *G<u32>(t17 + 0xf0) = t20;
    t22 = *G<u32>(t20 + 4);
    r8 = 0x4e6768;
    r2 = 0;
    r1 = t22;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    r4 = t17 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t23 = *G<u16>(r0 + 0x14);
        t25 = (u32)sub_2C8500(*G<u32>(r8), r1, r10, t23, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t26 = xr.r1;
        r2 = 0;
        r3 = 0;
        r0 = t25;
        r1 = t26;
        r14 = 0;
    }
    t27 = *G<u8>(r9);
    *G<u16>(r7) = ftou(((float)(s32)t27 * 0.5f));
    r0 = *G<u16>(r6) + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t27 * 0.5f)));
L_2289dc:
    *G<u16>(r6) = r0;
    goto L_228bd8;
L_2289e4:
    t29 = *G<u16>(r7);
    r0 = t29;
    if (t29 == 0) goto L_2289fc;
L_2289f0:
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_228bd8;
L_2289fc:
    t30 = (u32)sub_2BDD98(r4);
    r0 = t30;
    r14 = 0;
    if (t30 != 0) goto L_228bd8;
    t31 = *G<u16>(r6);
    *G<u16>(r6) = t31 + 1;
    r0 = t31 + 1;
L_228a1c:
    t33 = (u32)sub_2B5D9C(*G<u32>(0x4e6768), 0, 0, 0, 0.0f, f1, 0, 0, f2);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t35 = (u32)sub_2C8500(*G<u32>(0x4e6768), 0x1829, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t36 = xr.r1;
    t38 = *G<u8>((*G<u32>(0x4e6768) + r8) + 0xbdac);
    f16 = 0.0f;
    r10 = 0x4e6768;
    r0 = t38;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if ((s32)t38 > (s32)0) {
        r11 = 0x4e676c;
        f17 = 2000.0f;
        f18 = 2.0f;
    L_228a7c:
        t40 = (u32)sub_2E0A5C(*G<u32>(r10), r8, r4);
        t41 = *G<u32>(t40 + 4);
        t43 = (u32)(s32)*G<s16>(*G<u32>(t40 + 0x2f0) + 0x5c);
        r0 = t43;
        r2 = t41;
        r1 = r8;
        r3 = 0;
        r14 = 0;
        r5 = t40;
        if ((s32)t43 > (s32)0) {
            t44 = *G<u32>(r2 + 0x10);
            *G<float>(fr + 0) = f17;
            *G<float>(fr + 4) = f16;
            *G<float>(fr + 8) = f16;
            t45 = (u32)sub_31B9F4(t44 + 0x14, fr + 0, fr + 0xc);
            t48 = (u32)sub_1E10E4(r5, fr + 0xc, 2, 0, *G<float>(*G<u32>(r11) + 0xa0) * f18);
            r0 = t48;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t50 = *G<u8>((*G<u32>(r10) + r8) + 0xbdac);
        cnd_228ae8 = (s32)t50 > (s32)(r4 + 1);
        r0 = t50;
        r4 = r4 + 1;
        if (cnd_228ae8) goto L_228a7c;
    }
    *G<u16>(r7) = ftou(((float)(s32)*G<u8>(r9) * 0.5f));
    t52 = (u32)sub_303FB4(0x88, 0, 0, 0, 0.0f, 0.5f, 0, 0, f2, f3);
    t53 = xr.r1;
    t54 = *G<u16>(r6);
    *G<u16>(r6) = t54 + 1;
    r0 = t54 + 1;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_228bd8;
L_228b40:
    t55 = *G<u16>(r7);
    r0 = t55;
    if (t55 != 0) goto L_2289f0;
    t57 = *G<u8>(*G<u32>(0x4e6768) + 0x41);
    if (t57 == 1) { *G<u16>(r6) = ((t57 == 1) ? 4 : t57); }
    r0 = ((t57 == 1) ? 1 : ((t57 != 1) ? 0xa : ((t57 == 1) ? 4 : t57)));
    if (t57 != 1) goto L_2289dc;
    return r0;
L_228b7c:
    t59 = (u32)sub_2BD770(*G<u32>(0x4e6768), 0, 0, 0, 0.0f, f1, 0, 0, f2);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t61 = (u32)sub_2C8500(*G<u32>(0x4e6768), 0x182a, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t62 = xr.r1;
    t63 = *G<u8>(r9);
    *G<u16>(r7) = ftou(((float)(s32)t63 * 0.5f));
    t64 = *G<u16>(r6);
    *G<u16>(r6) = t64 + 1;
    r4 = 0x4e6768;
    f0 = u2f(ftou(((float)(s32)t63 * 0.5f)));
    r0 = t64 + 1;
    r1 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 0.5f;
L_228bd8:
    return 0;
L_228be8:
    t65 = *G<u16>(r7);
    if (t65 == 0) { *G<u16>(r6) = ((t65 == 0) ? 0xc : t65); }
    r0 = ((t65 == 0) ? 0xc : t65);
    if (t65 != 0) goto L_2289f0;
L_228bfc:
    return 1;
}

// 0x2289f0: machine-generated draft
GFUNC(0x2289f0, u32, sub_2289F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r7{};
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_228bd8;
L_228bd8:
    return 0;
}

// 0x228be8: machine-generated draft
// not decompiled yet: sub_2289F0
GFUNC(0x228be8, u32, sub_228BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r6{}, r7{};
    u32 t1{};
    t1 = *G<u16>(r7);
    if (t1 == 0) { *G<u16>(r6) = ((t1 == 0) ? 0xc : t1); }
    if (t1 != 0) return sub_2289F0(((t1 == 0) ? 0xc : t1));
    r0 = ((t1 == 0) ? 0xc : t1);
    return 1;
}

// 0x228c38: machine-generated draft
// not decompiled yet: sub_2BD698, sub_2BDAAC, sub_2BDD98, sub_2BDDFC, sub_2C8500, sub_2D4DAC, sub_2E0778, sub_2E0A5C, sub_2F9A7C, sub_309A20, sub_31C77C
GFUNC(0x228c38, u32, sub_228C38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t49{}, t50{}, t51{}, t53{}, t54{}, t6{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(0x4e676c);
    *G<u32>(fr + 0) = r0 + 0x2d6;
    t4 = *G<u32>(t1);
    *G<u32>(fr + 8) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0xc) = r0 + 0x2d8;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t2 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r5 = r0;
    r4 = r0 + 0x2d2;
    r6 = r0 + 0x2d4;
    r7 = t1;
    r10 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : t2));
    r1 = t8;
    r8 = t3 + 0xb3;
    r3 = t4 << 0x1c;
    r12 = (u32)((s32)(t4 << 5) >> 0x1c);
    r2 = 0;
    r11 = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    r9 = (t4 << 9) >> 0x15;
    r14 = 0;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_228cf0;
        case 1: goto L_228de0;
        case 2: goto L_228e18;
        case 3: goto L_228f00;
        case 4: goto L_228f14;
    }
    goto L_228ef0;
L_228cf0:
    t10 = *G<u32>(fr + 8);
    t12 = (u32)sub_2BD698(*G<u32>(0x4e6768), 1, t10, 0, f17, f1, 0, 0, f2);
    t14 = (u32)sub_2BDDFC(*G<u32>(0x4e6768), 0, 0, 0);
    t16 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r10, r11);
    t18 = (u32)sub_2F9A7C(*G<u32>(t16 + 4), 0, r11, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2E0778(t16, 0xe, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t23 = *G<u32>(0x4ec440);
    t25 = *G<u32>(*G<u32>(t23 + 0xe4));
    if (t25 > r9) { *G<u32>(t23 + 0xec) = r9; }
    if (t25 > r9) { *G<u8>(t23 + 0xf4) = 1; }
    t26 = (u32)sub_309A20(t23 + 0xe0, ((t25 <= r9) ? 0xffffffff : r9));
    *G<u32>(t23 + 0xf0) = t26;
    t28 = *G<u32>(t26 + 4);
    r7 = 0x4e6768;
    r2 = 0;
    r1 = t28;
    r0 = t26;
    r3 = 0;
    r14 = 0;
    r11 = t16;
    r10 = 1;
    r5 = t23 + 0xe0;
    if (t28 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t29 = *G<u16>(r0 + 0x14);
        t30 = *G<u32>(fr + 8);
        t32 = (u32)sub_2C8500(*G<u32>(r7), r1, t30, t29, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t33 = xr.r1;
        r2 = 0;
        r3 = 0;
        r0 = t32;
        r1 = t33;
        r14 = 0;
    }
    t34 = *G<u8>(r8);
    *G<u16>(r6) = ftou(((float)(s32)t34 * f16));
    t35 = *G<u16>(r4);
    *G<u16>(r4) = t35 + 1;
    r0 = t35 + 1;
    f0 = u2f(ftou(((float)(s32)t34 * f16)));
    goto L_228ef0;
L_228de0:
    t36 = *G<u16>(r6);
    r0 = t36;
    if (t36 == 0) goto L_228df8;
L_228dec:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_228ef0;
L_228df8:
    t37 = (u32)sub_2BDD98(r5);
    r0 = t37;
    r14 = 0;
    if (t37 != 0) goto L_228ef0;
    t38 = *G<u16>(r4);
    *G<u16>(r4) = t38 + 1;
    r0 = t38 + 1;
L_228e18:
    t40 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r10, r11);
    t41 = *G<u32>(t40 + 0x2f0);
    t42 = (r7 + (((r10 << 3) - r10) << 5)) + (((r11 << 3) - r11) << 2);
    *G<u32>(fr + 0x10) = t42 + 4;
    t43 = *G<u16>(t41);
    t45 = (u32)sub_2BD698(*G<u32>(0x4e6768), 1, r11, 0, f17, f1, 0, 0, f2);
    t47 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r7);
    *G<u16>(*G<u32>(fr + 0)) = 0;
    *G<u16>(t40 + 0x2d6) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t49 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = t43;
    t50 = (u32)sub_2BDAAC(t40, t49, t47, 0x183b, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u16>(t40 + 0x2d6) = 1;
    t51 = *G<u8>(r8);
    *G<u16>(r6) = ftou(((float)(s32)(t51 + t47) * f16));
    *G<u16>(*G<u32>(fr + 0xc)) = 0x1e;
    t53 = *G<u16>(r4);
    *G<u16>(r4) = t53 + 1;
    r0 = t53 + 1;
    r2 = 0;
    r1 = 0x1e;
    r3 = 0;
    r14 = 0;
    r9 = t40;
    r11 = 0x4e6768;
    f0 = u2f(ftou(((float)(s32)(t51 + t47) * f16)));
    r10 = t43;
    r5 = t40 + 0x2d6;
    r7 = t47;
L_228ef0:
    return 0;
L_228f00:
    t54 = *G<u16>(r6);
    if (t54 == 0) { *G<u16>(r4) = ((t54 == 0) ? 4 : t54); }
    r0 = ((t54 == 0) ? 4 : t54);
    if (t54 != 0) goto L_228dec;
L_228f14:
    return 1;
}

// 0x228dec: machine-generated draft
GFUNC(0x228dec, u32, sub_228DEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r6{};
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_228ef0;
L_228ef0:
    return 0;
}

// 0x228f00: machine-generated draft
// not decompiled yet: sub_228DEC
GFUNC(0x228f00, u32, sub_228F00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{};
    u32 t1{};
    t1 = *G<u16>(r6);
    if (t1 == 0) { *G<u16>(r4) = ((t1 == 0) ? 4 : t1); }
    if (t1 != 0) return sub_228DEC(((t1 == 0) ? 4 : t1));
    r0 = ((t1 == 0) ? 4 : t1);
    return 1;
}

// 0x228f44: machine-generated draft
// not decompiled yet: sub_2B5F7C, sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2BDDFC, sub_2C8500, sub_2E0778, sub_2E0A5C, sub_2F9A7C, sub_309A20, sub_31C77C
GFUNC(0x228f44, u32, sub_228F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t67{}, t68{}, t70{}, t71{}, t73{}, t74{}, t76{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t9{};
    bool cnd_229080{}, cnd_22922c{}, cnd_2293a0{};
    u32 fl_22924ca{}, fl_22924cb{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(0x4e676c);
    t3 = *G<u32>(r0 + 0x2f0);
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = t2 + 0xb3;
    *G<u32>(fr + 8) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0) = (t4 << 9) >> 0x15;
    *G<u32>(fr + 0x10) = r0 + 0x2d8;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t3 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r9 = r0;
    r6 = r0 + 0x2d2;
    r8 = t1;
    r1 = t8;
    r4 = t3;
    r10 = r0 + 0x2d4;
    r2 = 0;
    r14 = 0;
    r11 = 0x4e6768;
    f17 = 0.0f;
    r5 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : r5));
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_228ff0;
        case 1: goto L_229140;
        case 2: goto L_229178;
        case 3: goto L_229318;
        case 4: goto L_2293d8;
    }
    goto L_229390;
L_228ff0:
    t10 = *G<u32>(fr + 8);
    t12 = (u32)sub_2BD698(*G<u32>(r11), 1, t10, 0, f17, f1, 0, 0, f2);
    t14 = (u32)sub_2BDDFC(*G<u32>(r11), 0, 0, 0);
    t16 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    t17 = (((s32)t16 > (s32)0) ? (r8 + ((((s32)t16 > (s32)0) ? ((r5 << 3) - r5) : t16) << 5)) : r7);
    r2 = 0;
    r0 = (((s32)t16 > (s32)0) ? ((r5 << 3) - r5) : t16);
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r7 = t17;
    if ((s32)t16 > (s32)0) {
    L_229038:
        t19 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
        t20 = *G<u32>(t19 + 4);
        t21 = *G<u32>((r7 + (((r4 << 3) - r4) << 2)) + 0x18);
        r0 = t21;
        r2 = r4;
        r1 = t20;
        r3 = 0;
        r14 = 0;
        r8 = t19;
        if ((t21 & 0x80000000) != 0) {
            t22 = (u32)sub_2F9A7C(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t23 = (u32)sub_2E0778(r8, 0xe, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t25 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_229080 = (s32)t25 > (s32)(r4 + 1);
        r0 = t25;
        r4 = r4 + 1;
        if (cnd_229080) goto L_229038;
    }
    t28 = vcallx(r9, 5, *G<u32>(*G<u32>(r9) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t29 = *G<u32>(fr + 0);
    t30 = *G<u32>(0x4ec440);
    t32 = *G<u32>(*G<u32>(t30 + 0xe4));
    if (t32 > t29) { *G<u32>(t30 + 0xec) = t29; }
    if (t32 > t29) { *G<u8>(t30 + 0xf4) = ((t32 > t29) ? 1 : t32); }
    t33 = (u32)sub_309A20(t30 + 0xe0, ((t32 <= t29) ? 0xffffffff : t29));
    *G<u32>(t30 + 0xf0) = t33;
    t35 = *G<u32>(t33 + 4);
    r0 = t33;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t30 + 0xe0;
    if (t35 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t36 = *G<u16>(r0 + 0x14);
        t37 = *G<u32>(fr + 8);
        t39 = (u32)sub_2C8500(*G<u32>(r11), r1, t37, t36, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t40 = xr.r1;
        r2 = 0;
        r3 = 0;
        r0 = t39;
        r1 = t40;
        r14 = 0;
    }
    t42 = *G<u8>(*G<u32>(fr + 0xc));
    *G<u16>(r10) = ftou(((float)(s32)t42 * f16));
    t43 = *G<u16>(r6);
    *G<u16>(r6) = t43 + 1;
    r0 = t43 + 1;
    f0 = u2f(ftou(((float)(s32)t42 * f16)));
    goto L_229390;
L_229140:
    t44 = *G<u16>(r10);
    r0 = t44;
    if (t44 == 0) goto L_229158;
L_22914c:
    *G<u16>(r10) = r0 - 1;
    r0 = r0 - 1;
    goto L_229390;
L_229158:
    t45 = (u32)sub_2BDD98(r9);
    r0 = t45;
    r14 = 0;
    if (t45 != 0) goto L_229390;
    t46 = *G<u16>(r6);
    *G<u16>(r6) = t46 + 1;
    r0 = t46 + 1;
L_229178:
    t48 = (u32)sub_2B5F7C(*G<u32>(r11), 1, 0, 0, f17, f1, 0, 0, f2);
    *G<u32>(fr + 0x14) = 0;
    t50 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    t51 = (((s32)t50 > (s32)0) ? (r8 + ((((s32)t50 > (s32)0) ? ((r5 << 3) - r5) : t50) << 5)) : r8);
    r0 = (((s32)t50 > (s32)0) ? ((r5 << 3) - r5) : t50);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r7 = 0;
    r4 = 0;
    r8 = t51;
    if ((s32)t50 > (s32)0) {
    L_2291c0:
        t53 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
        *G<u16>(t53 + 0x2d6) = 0;
        t54 = *G<u32>((r8 + (((r4 << 3) - r4) << 2)) + 0x18);
        r0 = t53;
        r2 = t54;
        r1 = 0;
        r3 = t53 + 0x2d6;
        r14 = 1;
        r12 = (r8 + (((r4 << 3) - r4) << 2)) + 4;
        if ((t54 & 0x80000000) != 0) {
            *G<u16>(r3) = r14;
            *G<u32>(fr + 0) = r1;
            *G<u32>(fr + 0x14) = (u32)(u16)r4;
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t55 = (u32)sub_2BDAAC(r0, r12, r9, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r7 = (u32)(u16)(r7 + 1);
            r3 = 0;
            r1 = 0;
            r0 = t55;
            r14 = 0;
        }
        t57 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_22922c = (s32)t57 > (s32)(r4 + 1);
        r0 = t57;
        r4 = r4 + 1;
        if (cnd_22922c) goto L_2291c0;
    }
    t58 = *G<u32>(fr + 0x14);
    t60 = (u32)sub_2E0A5C(*G<u32>(r11), r5, t58);
    t61 = *G<u32>(t60 + 0x2f0);
    t62 = *G<u16>(t61);
    fl_22924ca = r7;
    fl_22924cb = 1;
    r2 = t62;
    r0 = t60;
    r1 = t61;
    r3 = 0;
    r14 = 0;
    if (r7 == 1) goto L_2292ec;
    if (fl_22924ca > fl_22924cb) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t63 = (u32)sub_2BD908(r0, 0, r9, 0x183c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t65 = *G<u8>(*G<u32>(fr + 0xc));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t65;
        r14 = 0;
        r9 = r9 + t65;
    }
L_229298:
    *G<u16>(r10) = ftou(((float)(s32)r9 * f16));
    *G<u16>(*G<u32>(fr + 0x10)) = 0x1e;
    t67 = *G<u16>(r6);
    *G<u16>(r6) = t67 + 1;
    f0 = u2f(ftou(((float)(s32)r9 * f16)));
    r1 = 0x1e;
    r0 = t67 + 1;
    goto L_229390;
L_2292ec:
    *G<u32>(fr + 0) = r2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t68 = (u32)sub_2BD908(r0, 0, r9, 0x183b, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t70 = *G<u8>(*G<u32>(fr + 0xc));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t70;
    r14 = 0;
    r9 = r9 + t70;
    goto L_229298;
L_229318:
    t71 = *G<u16>(r10);
    r0 = t71;
    if (t71 != 0) goto L_22914c;
    t73 = *G<u16>(*G<u32>(fr + 0x10));
    r0 = t73;
    if (t73 == 0) goto L_2293cc;
    t74 = *G<u32>(fr + 0x10);
    *G<u16>(t74) = r0 - 1;
    t76 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    r1 = t74;
    r0 = t76;
    r4 = 0;
    if ((s32)t76 <= (s32)0) goto L_2293c0;
L_229360:
    t78 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
    t79 = *G<u16>(0x2d6 + t78);
    r0 = t78;
    r2 = r4;
    r1 = t79;
    r3 = 0;
    r14 = 0;
    if (t79 != 1) goto L_2293a0;
    t80 = (u32)sub_2BDD98(r0);
    r0 = t80;
    r14 = 0;
    if (t80 == 0) goto L_2293a0;
L_229390:
    return 0;
L_2293a0:
    t82 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    cnd_2293a0 = (s32)t82 > (s32)(r4 + 1);
    r0 = t82;
    r4 = r4 + 1;
    if (cnd_2293a0) goto L_229360;
L_2293c0:
    t83 = *G<u32>(fr + 0x10);
    *G<u16>(t83) = 0;
    r1 = t83;
    r0 = 0;
L_2293cc:
    t84 = *G<u16>(r6);
    *G<u16>(r6) = t84 + 1;
    r0 = t84 + 1;
L_2293d8:
    return 1;
}

// 0x2293f0: machine-generated draft
GFUNC(0x2293f0, u32, sub_2293F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x2293f8: machine-generated draft
// not decompiled yet: sub_2B5D38, sub_2B5D4C, sub_2BD698, sub_2BDD98, sub_2BDDFC, sub_2C8500, sub_309A20, sub_31C77C
GFUNC(0x2293f8, u32, sub_2293F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t13{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t6{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x2f0);
    t2 = *G<u32>(0x4e676c);
    t4 = *G<u32>(*G<u32>(r0 + 0x190));
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t1 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r4 = r0;
    r5 = r0 + 0x2d2;
    r8 = t1;
    r7 = r0 + 0x2d4;
    r2 = 0;
    r11 = t2 + 0xb3;
    r1 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : t8));
    r10 = (t4 << 0x1c) >> 0x1d;
    r6 = (t4 << 9) >> 0x15;
    r14 = 0;
    r0 = t9;
    if (t9 != 0) {
        if (r0 == 1) goto L_2295e8;
        if (r0 != 2) goto L_229610;
        goto L_229628;
    }
    t11 = (u32)sub_2BD698(*G<u32>(0x4e6768), r1, r10, 0, 0.0f, f1, 0, 0, f2);
    t13 = (u32)sub_2BDDFC(*G<u32>(0x4e6768), 0, 0, 0);
    t16 = vcall(r4, 5);
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0xe4));
    if (t19 > r6) { *G<u32>(t17 + 0xec) = r6; }
    if (t19 > r6) { *G<u8>(t17 + 0xf4) = ((t19 > r6) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0xe0, ((t19 <= r6) ? 0xffffffff : r6));
    *G<u32>(t17 + 0xf0) = t20;
    t22 = *G<u32>(t20 + 4);
    r9 = 0x4e6768;
    r2 = 0;
    r0 = t20;
    r1 = t22;
    r3 = 0;
    r14 = 0;
    r4 = t17 + 0xe0;
    r6 = t20;
    if (t22 != 0) {
        r0 = r1 - 0x17dd;
        r4 = 0;
        if ((r1 - 0x1700) != 0xdd) {
            if (r0 != 1) {
                t23 = *G<u16>(r8 + 2);
                *G<u32>(fr + 0) = r4;
                *G<u32>(fr + 4) = r4;
                r2 = t23;
                r3 = 0;
                r0 = t23 - 0xffff;
                if ((t23 - 0xff00) != 0xff) goto L_2295a8;
                t25 = (u32)sub_2C8500(*G<u32>(r9), r1, r10, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t26 = xr.r1;
                r0 = t25;
                r2 = 0;
                r1 = t26;
                r3 = 0;
                r14 = 0;
                goto L_2295b8;
            }
            t27 = (u32)sub_2B5D4C(r8, 4);
            t29 = *G<u16>(t27 + 0x14);
            *G<u32>(fr + 0) = r4;
            *G<u32>(fr + 4) = r4;
            t30 = *G<u32>(r6 + 4);
            t32 = (u32)sub_2C8500(*G<u32>(r9), t30, t29, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t33 = xr.r1;
            r1 = t33;
            r0 = t32;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            goto L_2295b8;
        }
        t34 = (u32)sub_2B5D38(r8, 3);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r4;
        t35 = *G<u32>(r6 + 4);
        t37 = (u32)sub_2C8500(*G<u32>(r9), t35, t34, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t38 = xr.r1;
        r1 = t38;
        r0 = t37;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        goto L_2295b8;
    L_2295a8:
        t40 = (u32)sub_2C8500(*G<u32>(r9), r1, r10 + 0xfff0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t41 = xr.r1;
        r2 = 0;
        r0 = t40;
        r1 = t41;
        r3 = 0;
        r14 = 0;
    }
L_2295b8:
    t42 = *G<u8>(r11);
    *G<u16>(r7) = ftou(((float)(s32)t42 * 0.5f));
    t43 = *G<u16>(r5);
    *G<u16>(r5) = t43 + 1;
    r0 = t43 + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t42 * 0.5f)));
    goto L_229610;
L_2295e8:
    t44 = *G<u16>(r7);
    if (t44 != 0) { *G<u16>(r7) = ((t44 != 0) ? (t44 - 1) : t44); }
    r0 = ((t44 != 0) ? (t44 - 1) : t44);
    if (t44 == 0) {
        t45 = (u32)sub_2BDD98(r4);
        r0 = t45;
        r14 = 0;
        if (t45 == 0) goto L_22961c;
    }
L_229610:
    return 0;
L_22961c:
    t46 = *G<u16>(r5);
    *G<u16>(r5) = t46 + 1;
    r0 = t46 + 1;
L_229628:
    return 1;
}

// 0x229650: machine-generated draft
// not decompiled yet: sub_234C98, sub_2B5E6C, sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2C8500, sub_2D4DAC, sub_2E0A5C, sub_309A20, sub_31C77C
GFUNC(0x229650, u32, sub_229650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t70{}, t72{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(0x4e676c);
    *G<u32>(fr + 0x14) = r0 + 0x2d6;
    t4 = *G<u32>(t1);
    *G<u32>(fr + 8) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 4) = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t2 + 2);
    *G<u32>(fr + 0) = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : 0xffff));
    t9 = *G<u16>(r0 + 0x2d2);
    r5 = r0;
    r4 = r0 + 0x2d2;
    r6 = r0 + 0x2d4;
    r10 = r0 + 0x2d8;
    r7 = t1;
    r9 = 0x4e6768;
    r1 = t8;
    r11 = t3 + 0xb3;
    r12 = (u32)((s32)(t4 << 5) >> 0x1c);
    r3 = t4 << 0x1c;
    r2 = 0;
    r8 = (t4 << 9) >> 0x15;
    r14 = 0;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_229710;
        case 1: goto L_2297c0;
        case 2: goto L_2297f8;
        case 3: goto L_229a44;
        case 4: goto L_229ab4;
    }
    goto L_229a90;
L_229710:
    t10 = *G<u32>(fr + 0);
    t11 = *G<u32>(fr + 8);
    t13 = (u32)sub_2B5E6C(*G<u32>(r9), t10, t11, 0, f17, f1, 0, 0, f2);
    t16 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0xe4));
    if (t19 > r8) { *G<u32>(t17 + 0xec) = r8; }
    if (t19 > r8) { *G<u8>(t17 + 0xf4) = ((t19 > r8) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0xe0, ((t19 <= r8) ? 0xffffffff : r8));
    *G<u32>(t17 + 0xf0) = t20;
    t22 = *G<u32>(t20 + 4);
    r1 = t22;
    r2 = 0;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    r5 = t17 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t24 = (u32)sub_2C8500(*G<u32>(r9), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t25 = xr.r1;
        r0 = t24;
        r3 = 0;
        r2 = 0;
        r1 = t25;
        r14 = 0;
    }
    t26 = *G<u8>(r11);
    *G<u16>(r6) = ftou(((float)(s32)t26 * f16));
    t27 = *G<u16>(r4);
    *G<u16>(r4) = t27 + 1;
    r0 = t27 + 1;
    f0 = u2f(ftou(((float)(s32)t26 * f16)));
    goto L_229a90;
L_2297c0:
    t28 = *G<u16>(r6);
    r0 = t28;
    if (t28 == 0) goto L_2297d8;
L_2297cc:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_229a90;
L_2297d8:
    t29 = (u32)sub_2BDD98(r5);
    r0 = t29;
    r14 = 0;
    if (t29 != 0) goto L_229a90;
    t30 = *G<u16>(r4);
    *G<u16>(r4) = t30 + 1;
    r0 = t30 + 1;
L_2297f8:
    t31 = *G<u32>(fr + 0);
    t32 = *G<u32>(fr + 4);
    t34 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), t31, t32);
    *G<u32>(fr + 0xc) = t34;
    t35 = *G<u32>(fr + 0);
    t36 = *G<u32>(fr + 4);
    t37 = *G<u32>(t34 + 0x2f0);
    t38 = (r7 + (((t35 << 3) - t35) << 5)) + (((t36 << 3) - t36) << 2);
    *G<u32>(fr + 0x10) = t34 + 0x2d6;
    *G<u32>(fr + 8) = *G<u16>(t37);
    t40 = *G<u32>(fr + 0);
    t41 = *G<u32>(fr + 4);
    t43 = (u32)sub_2BD698(*G<u32>(0x4e6768), t40, t41, 0, f17, f1, 0, 0, f2);
    t44 = (u32)sub_234C98(r5, 0, 0, 0, 0.0f);
    t46 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r7);
    t47 = *G<u32>(fr + 0);
    t48 = *G<u32>(fr + 0x14);
    t49 = *G<u32>(fr + 8);
    *G<u16>(t48) = 0;
    t50 = *G<u32>(fr + 0x10);
    t51 = ((t47 == 0) ? (((t47 == 0) ? (t49 + 0xf000) : t49) + 0xff0) : ((t47 == 0) ? (t49 + 0xf000) : t49));
    *G<u16>(t50) = 0;
    t52 = *G<u32>(t38 + 4);
    r0 = 0;
    r1 = t52;
    r2 = t50;
    r3 = 0;
    r14 = 0;
    r9 = t38 + 4;
    r5 = t46;
    r7 = t51;
    if (t52 != 0) {
        t53 = *G<u32>(0x4ec440);
        t55 = *G<u32>(*G<u32>(t53 + 0xe4));
        if (t55 > r8) { *G<u32>(t53 + 0xec) = r8; }
        if (t55 > r8) { *G<u8>(t53 + 0xf4) = ((t55 > r8) ? 1 : t55); }
        t56 = (u32)sub_309A20(t53 + 0xe0, ((t55 <= r8) ? 0xffffffff : r8));
        *G<u32>(t53 + 0xf0) = t56;
        t58 = *G<u32>(r9);
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 4) = t58;
        t59 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = r7;
        t60 = (u32)sub_2BDAAC(t59, r9, r5, 0x1800, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t61 = *G<u32>(fr + 0x10);
        *G<u16>(t61) = 1;
        t62 = *G<u8>(r11);
        r0 = 1;
        r1 = t62;
        r8 = t53 + 0xe0;
        r2 = t61;
        r14 = 0;
        r3 = 0;
        r5 = r5 + t62;
    }
    t63 = *G<u8>(r9 + 4);
    r1 = t63;
    if (t63 != 0) {
        t64 = *G<u32>(0x4ec440);
        t66 = *G<u32>(*G<u32>(t64 + 0x1e0));
        if (t66 > r1) { *G<u32>(t64 + 0x1e8) = r1; }
        if (t66 > r1) { *G<u8>(t64 + 0x1f0) = ((t66 > r1) ? 1 : t66); }
        t67 = (u32)sub_309A20(t64 + 0x1dc, ((t66 <= r1) ? 0xffffffff : r1));
        *G<u32>(t64 + 0x1ec) = t67;
        t69 = *G<u32>(r9);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t70 = *G<u16>(t67 + 0x2c);
        r0 = t67;
        r8 = t64 + 0x1dc;
        r1 = 0;
        r2 = r5;
        r14 = 0;
        r3 = t70;
        if (t69 != 0) {
            t72 = (u32)sub_2BD908(*G<u32>(fr + 0xc), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t72;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t74 = (u32)sub_2BDAAC(*G<u32>(fr + 0xc), r9, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t74;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t75 = *G<u32>(fr + 0x10);
        t76 = *G<u8>(r11);
        *G<u16>(t75) = 1;
        r1 = t75;
        r2 = t76;
        r0 = 1;
        r5 = r5 + t76;
    } else {
        if (r0 == 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t78 = (u32)sub_2BD908(*G<u32>(fr + 0xc), 0, r5, 0x17dc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t79 = *G<u8>(r11);
            r0 = t79;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + t79;
        }
    }
    *G<u16>(r6) = ftou(((float)(s32)r5 * f16));
    *G<u16>(r10) = 0x1e;
    t80 = *G<u16>(r4);
    *G<u16>(r4) = t80 + 1;
    f0 = u2f(ftou(((float)(s32)r5 * f16)));
    r1 = 0x1e;
    r0 = t80 + 1;
    goto L_229a90;
L_229a44:
    t81 = *G<u16>(r6);
    r0 = t81;
    if (t81 != 0) goto L_2297cc;
    t82 = *G<u16>(r10);
    r0 = t82;
    if (t82 == 0) goto L_229aa8;
    *G<u16>(r10) = r0 - 1;
    t83 = *G<u32>(fr + 0);
    t84 = *G<u32>(fr + 4);
    t86 = (u32)sub_2E0A5C(*G<u32>(r9), t83, t84);
    t87 = *G<u16>(0x2d6 + t86);
    r0 = t86;
    r1 = t87;
    r2 = t84;
    r3 = 0;
    r14 = 0;
    if (t87 != 1) goto L_229aa0;
    t88 = (u32)sub_2BDD98(r0);
    r0 = t88;
    r14 = 0;
    if (t88 == 0) goto L_229aa0;
L_229a90:
    return 0;
L_229aa0:
    *G<u16>(r10) = 0;
    r0 = 0;
L_229aa8:
    t89 = *G<u16>(r4);
    *G<u16>(r4) = t89 + 1;
    r0 = t89 + 1;
L_229ab4:
    return 1;
}

// 0x229acc: machine-generated draft
// not decompiled yet: sub_2B5E6C, sub_2B5F7C, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2C8500, sub_2E0A5C, sub_309A20, sub_31C77C, sub_3227A0
GFUNC(0x229acc, u32, sub_229ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t101{}, t103{}, t104{}, t106{}, t107{}, t109{}, t11{}, t110{}, t112{}, t114{}, t116{}, t117{}, t119{}, t121{}, t122{}, t123{}, t125{}, t126{}, t127{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t64{}, t65{}, t67{}, t68{}, t69{}, t71{}, t72{}, t74{}, t75{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t9{}, t91{}, t93{}, t94{}, t95{}, t97{}, t98{};
    bool cnd_229d74{}, cnd_22a104{};
    u32 fl_229db0a{}, fl_229db0b{}, fl_229eeca{}, fl_229eecb{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(0x4e676c);
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0x38) = t3 + 0xb3;
    *G<u32>(fr + 0x20) = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    *G<u32>(fr + 0x4c) = (t4 << 9) >> 0x15;
    *G<u32>(fr + 0x3c) = r0 + 0x2d4;
    *G<u32>(fr + 0x40) = r0 + 0x2d8;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t2 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r4 = r0;
    r7 = r0 + 0x2d2;
    r11 = t1;
    r5 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : t2));
    r1 = t8;
    r2 = 0;
    r12 = t4 << 0x1c;
    r3 = t4 << 9;
    r8 = (t4 << 0x1c) >> 0x1d;
    r14 = 0;
    r6 = 0x4e6768;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_229b88;
        case 1: goto L_229c40;
        case 2: goto L_229c80;
        case 3: goto L_22a078;
        case 4: goto L_22a13c;
    }
    goto L_22a0f4;
L_229b88:
    t11 = (u32)sub_2B5E6C(*G<u32>(r6), r5, r8, 0, f17, f1, 0, 0, f2);
    t14 = vcall(r4, 5);
    t15 = *G<u32>(fr + 0x4c);
    t16 = *G<u32>(0x4ec440);
    t18 = *G<u32>(*G<u32>(t16 + 0xe4));
    if (t18 > t15) { *G<u32>(t16 + 0xec) = t15; }
    if (t18 > t15) { *G<u8>(t16 + 0xf4) = ((t18 > t15) ? 1 : t18); }
    t19 = (u32)sub_309A20(t16 + 0xe0, ((t18 <= t15) ? 0xffffffff : t15));
    *G<u32>(t16 + 0xf0) = t19;
    t21 = *G<u32>(t19 + 4);
    r0 = t19;
    r2 = 0;
    r1 = t21;
    r3 = 0;
    r14 = 0;
    r4 = t16 + 0xe0;
    if (t21 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t23 = (u32)sub_2C8500(*G<u32>(r6), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t24 = xr.r1;
        r0 = t23;
        r3 = 0;
        r2 = 0;
        r1 = t24;
        r14 = 0;
    }
    t25 = *G<u32>(fr + 0x38);
    t26 = *G<u32>(fr + 0x3c);
    t27 = *G<u8>(t25);
    *G<u16>(t26) = ftou(((float)(s32)t27 * f16));
    t28 = *G<u16>(r7);
    *G<u16>(r7) = t28 + 1;
    r0 = t28 + 1;
    r1 = t26;
    f0 = u2f(ftou(((float)(s32)t27 * f16)));
    goto L_22a0f4;
L_229c40:
    t30 = *G<u16>(*G<u32>(fr + 0x3c));
    r0 = t30;
    if (t30 == 0) goto L_229c60;
L_229c50:
    t31 = *G<u32>(fr + 0x3c);
    *G<u16>(t31) = r0 - 1;
    r1 = t31;
    r0 = r0 - 1;
    goto L_22a0f4;
L_229c60:
    t32 = (u32)sub_2BDD98(r4);
    r0 = t32;
    r14 = 0;
    if (t32 != 0) goto L_22a0f4;
    t33 = *G<u16>(r7);
    *G<u16>(r7) = t33 + 1;
    r0 = t33 + 1;
L_229c80:
    t35 = (u32)sub_2B5F7C(*G<u32>(0x4e6768), r5, 0, 0, f17, f1, 0, 0, f2);
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x24) = 0;
    t37 = *G<u8>((*G<u32>(0x4e6768) + r5) + 0xbdac);
    r4 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t37;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r8 = 0;
    r9 = 0;
    r10 = 0;
    if ((s32)t37 > (s32)0) {
        *G<u32>(fr + 0x50) = r11 + (((r5 << 3) - r5) << 5);
        r1 = (r5 << 3) - r5;
        r0 = r11 + (((r5 << 3) - r5) << 5);
    L_229ce0:
        t39 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, r4);
        *G<u32>(fr + 0x18) = t39;
        t40 = *G<u32>(fr + 0x18);
        t41 = *G<u32>(fr + 0x50);
        *G<u16>(t40 + 0x2d6) = 0;
        t42 = *G<u32>((t41 + (((r4 << 3) - r4) << 2)) + 4);
        r11 = 0x4e6768;
        r2 = t40 + 0x2d6;
        r1 = (t41 + (((r4 << 3) - r4) << 2)) + 4;
        r0 = 0;
        r3 = 1;
        r14 = t42;
        if (t42 != 0) {
            *G<u16>(r2) = r3;
            *G<u32>(fr + 0x30) = (u32)(u16)r4;
            t43 = *G<u32>(r1);
            r12 = t43;
            r9 = (u32)(u16)(r9 + 1);
            r8 = (u32)(u16)(r8 + t43);
        }
        t44 = *G<u8>(r1 + 4);
        r14 = t44;
        if (t44 != 0) {
            *G<u16>(r2) = r3;
            *G<u32>(fr + 0x24) = r4 & 0xff;
            t45 = *G<u8>(r1 + 4);
            *G<u32>(fr + 0x44) = t45;
            r2 = r4 & 0xff;
            r3 = t45;
            r10 = (r10 + 1) & 0xff;
        }
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 8) = r0;
        t47 = (u32)sub_2BDAAC(*G<u32>(fr + 0x18), r1, r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t49 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_229d74 = (s32)t49 > (s32)(r4 + 1);
        r0 = t49;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_229d74) goto L_229ce0;
    }
    t50 = *G<u32>(fr + 0x30);
    t52 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t50);
    *G<u32>(fr + 0x14) = t52;
    t53 = *G<u32>(t52 + 0x2f0);
    t54 = *G<u16>(t53);
    t55 = ((r5 == 0) ? (((r5 == 0) ? (t54 + 0xf000) : t54) + 0xff0) : ((r5 == 0) ? (t54 + 0xf000) : t54));
    fl_229db0a = r9;
    fl_229db0b = 1;
    r0 = t53;
    r2 = t50;
    r4 = 0;
    r1 = r5;
    r3 = 0;
    r14 = 0;
    r11 = t55;
    if (r9 != 1) {
        if (fl_229db0a < fl_229db0b) goto L_229eec;
        t56 = *G<u32>(fr + 0x4c);
        t57 = *G<u32>(0x4ec440);
        t59 = *G<u32>(*G<u32>(t57 + 0xe4));
        if (t59 > t56) { *G<u32>(t57 + 0xec) = t56; }
        if (t59 > t56) { *G<u8>(t57 + 0xf4) = ((t59 > t56) ? 1 : t59); }
        t60 = (u32)sub_309A20(t57 + 0xe0, ((t59 <= t56) ? 0xffffffff : t56));
        *G<u32>(t57 + 0xf0) = t60;
        t62 = (u32)sub_3227A0(r8, r9);
        *G<u32>(fr + 0) = t62;
        *G<u32>(fr + 4) = 0;
        t64 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 8) = 0;
        t65 = (u32)sub_2BD908(t64, 0, r6, 0x1802, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t67 = *G<u8>(*G<u32>(fr + 0x38));
        r0 = t67;
        r1 = 0;
        r4 = 1;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = r6 + t67;
    } else {
        t68 = *G<u32>(fr + 0x4c);
        t69 = *G<u32>(0x4ec440);
        t71 = *G<u32>(*G<u32>(t69 + 0xe4));
        if (t71 > t68) { *G<u32>(t69 + 0xec) = t68; }
        if (t71 > t68) { *G<u8>(t69 + 0xf4) = ((t71 > t68) ? 1 : t71); }
        t72 = (u32)sub_309A20(t69 + 0xe0, ((t71 <= t68) ? 0xffffffff : t68));
        *G<u32>(t69 + 0xf0) = t72;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = r11;
        t74 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 4) = r8;
        t75 = (u32)sub_2BD908(t74, 0, r6, 0x1800, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t77 = *G<u8>(*G<u32>(fr + 0x38));
        r0 = t77;
        r1 = 0;
        r4 = 1;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = r6 + t77;
    }
L_229eec:
    t78 = *G<u32>(fr + 0x24);
    t80 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t78);
    t81 = *G<u32>(t80 + 0x2f0);
    t82 = *G<u16>(t81);
    t83 = ((r5 == 0) ? (((r5 == 0) ? (t82 + 0xf000) : t82) + 0xff0) : ((r5 == 0) ? (t82 + 0xf000) : t82));
    fl_229eeca = r10;
    fl_229eecb = 1;
    r9 = 0x4e6768;
    r2 = t78;
    r1 = 1;
    r0 = t81;
    r3 = 0;
    r14 = 0;
    r11 = t80;
    r8 = t83;
    if (r10 != 1) {
        if (fl_229eeca < fl_229eecb) goto L_229ffc;
        t84 = *G<u32>(fr + 0x44);
        t85 = *G<u32>(0x4ec440);
        t87 = *G<u32>(*G<u32>(t85 + 0x1e0));
        if (t87 > t84) { *G<u32>(t85 + 0x1e8) = t84; }
        if (t87 > t84) { *G<u8>(t85 + 0x1f0) = r1; }
        t88 = (u32)sub_309A20(t85 + 0x1dc, ((t87 <= t84) ? 0xffffffff : t84));
        *G<u32>(t85 + 0x1ec) = t88;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t91 = (u32)sub_2BD908(r11, 0, r6, *G<u16>(t88 + 0x30), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t93 = *G<u8>(*G<u32>(fr + 0x38));
        r2 = 0;
        r0 = t93;
        r4 = 1;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r6 = r6 + t93;
    } else {
        t94 = *G<u32>(fr + 0x44);
        t95 = *G<u32>(0x4ec440);
        t97 = *G<u32>(*G<u32>(t95 + 0x1e0));
        if (t97 > t94) { *G<u32>(t95 + 0x1e8) = t94; }
        if (t97 > t94) { *G<u8>(t95 + 0x1f0) = r1; }
        t98 = (u32)sub_309A20(t95 + 0x1dc, ((t97 <= t94) ? 0xffffffff : t94));
        *G<u32>(t95 + 0x1ec) = t98;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 8) = 0;
        t101 = (u32)sub_2BD908(r11, 0, r6, *G<u16>(t98 + 0x2c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t103 = *G<u8>(*G<u32>(fr + 0x38));
        r2 = 0;
        r0 = t103;
        r4 = 1;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r6 = r6 + t103;
    }
L_229ffc:
    t104 = *G<u32>(fr + 0x20);
    t106 = (u32)sub_2E0A5C(*G<u32>(r9), r5, t104);
    r2 = t104;
    r0 = t106;
    r1 = r5;
    r3 = 0;
    r14 = 0;
    if (r4 == 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t107 = (u32)sub_2BD908(r0, 0, r6, 0x17dc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t109 = *G<u8>(*G<u32>(fr + 0x38));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t109;
        r14 = 0;
        r6 = r6 + t109;
    }
    t110 = *G<u32>(fr + 0x3c);
    *G<u16>(t110) = ftou(((float)(s32)r6 * f16));
    *G<u16>(*G<u32>(fr + 0x40)) = 0x1e;
    t112 = *G<u16>(r7);
    *G<u16>(r7) = t112 + 1;
    f0 = u2f(ftou(((float)(s32)r6 * f16)));
    r1 = t110;
    r2 = 0x1e;
    r0 = t112 + 1;
    goto L_22a0f4;
L_22a078:
    t114 = *G<u16>(*G<u32>(fr + 0x3c));
    r0 = t114;
    if (t114 != 0) goto L_229c50;
    t116 = *G<u16>(*G<u32>(fr + 0x40));
    r0 = t116;
    if (t116 == 0) goto L_22a130;
    t117 = *G<u32>(fr + 0x40);
    *G<u16>(t117) = r0 - 1;
    t119 = *G<u8>((*G<u32>(r6) + r5) + 0xbdac);
    r1 = t117;
    r0 = t119;
    r4 = 0;
    if ((s32)t119 <= (s32)0) goto L_22a124;
L_22a0c4:
    t121 = (u32)sub_2E0A5C(*G<u32>(r6), r5, r4);
    t122 = *G<u16>(0x2d6 + t121);
    r0 = t121;
    r2 = r4;
    r1 = t122;
    r3 = 0;
    r14 = 0;
    if (t122 != 1) goto L_22a104;
    t123 = (u32)sub_2BDD98(r0);
    r0 = t123;
    r14 = 0;
    if (t123 == 0) goto L_22a104;
L_22a0f4:
    return 0;
L_22a104:
    t125 = *G<u8>((*G<u32>(r6) + r5) + 0xbdac);
    cnd_22a104 = (s32)t125 > (s32)(r4 + 1);
    r0 = t125;
    r4 = r4 + 1;
    if (cnd_22a104) goto L_22a0c4;
L_22a124:
    t126 = *G<u32>(fr + 0x40);
    *G<u16>(t126) = 0;
    r1 = t126;
    r0 = 0;
L_22a130:
    t127 = *G<u16>(r7);
    *G<u16>(r7) = t127 + 1;
    r0 = t127 + 1;
L_22a13c:
    return 1;
}

// 0x22a154: machine-generated draft
// not decompiled yet: sub_234C98, sub_2B5E6C, sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2C8500, sub_2D4DAC, sub_2E0A5C, sub_309A20, sub_31C77C
GFUNC(0x22a154, u32, sub_22A154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t38{}, t4{}, t40{}, t41{}, t43{}, t46{}, t47{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(0x4e676c);
    *G<u32>(fr + 0x2c) = r0 + 0x2d6;
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 8) = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t2 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r5 = r0;
    r4 = r0 + 0x2d2;
    r6 = r0 + 0x2d4;
    r7 = r0 + 0x2d8;
    r10 = t1;
    r11 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : t2));
    r1 = t8;
    r9 = t3 + 0xb3;
    r12 = (u32)((s32)(t4 << 5) >> 0x1c);
    r3 = t4 << 0x1c;
    r2 = 0;
    r8 = (t4 << 9) >> 0x15;
    r14 = 0;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_22a20c;
        case 1: goto L_22a2c0;
        case 2: goto L_22a2f8;
        case 3: goto L_22a4a4;
        case 4: goto L_22a53c;
    }
    goto L_22a4f8;
L_22a20c:
    t10 = *G<u32>(fr + 0xc);
    t12 = (u32)sub_2B5E6C(*G<u32>(0x4e6768), r11, t10, 0, f17, f1, 0, 0, f2);
    t15 = vcall(r5, 5);
    t16 = *G<u32>(0x4ec440);
    t18 = *G<u32>(*G<u32>(t16 + 0xe4));
    if (t18 > r8) { *G<u32>(t16 + 0xec) = r8; }
    if (t18 > r8) { *G<u8>(t16 + 0xf4) = ((t18 > r8) ? 1 : t18); }
    t19 = (u32)sub_309A20(t16 + 0xe0, ((t18 <= r8) ? 0xffffffff : r8));
    *G<u32>(t16 + 0xf0) = t19;
    t21 = *G<u32>(t19 + 4);
    r7 = 0x4e6768;
    r2 = 0;
    r1 = t21;
    r0 = t19;
    r3 = 0;
    r14 = 0;
    r5 = t16 + 0xe0;
    if (t21 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t23 = (u32)sub_2C8500(*G<u32>(r7), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t24 = xr.r1;
        r0 = t23;
        r3 = 0;
        r2 = 0;
        r1 = t24;
        r14 = 0;
    }
    t25 = *G<u8>(r9);
    *G<u16>(r6) = ftou(((float)(s32)t25 * f16));
    t26 = *G<u16>(r4);
    *G<u16>(r4) = t26 + 1;
    r0 = t26 + 1;
    f0 = u2f(ftou(((float)(s32)t25 * f16)));
    goto L_22a4f8;
L_22a2c0:
    t27 = *G<u16>(r6);
    r0 = t27;
    if (t27 == 0) goto L_22a2d8;
L_22a2cc:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_22a4f8;
L_22a2d8:
    t28 = (u32)sub_2BDD98(r5);
    r0 = t28;
    r14 = 0;
    if (t28 != 0) goto L_22a4f8;
    t29 = *G<u16>(r4);
    *G<u16>(r4) = t29 + 1;
    r0 = t29 + 1;
L_22a2f8:
    t30 = *G<u32>(fr + 8);
    t32 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r11, t30);
    *G<u32>(fr + 0x10) = t32;
    t33 = *G<u32>(fr + 8);
    t34 = *G<u32>(t32 + 0x2f0);
    t35 = (r10 + (((r11 << 3) - r11) << 5)) + (((t33 << 3) - t33) << 2);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x10) + 0x2d6;
    *G<u32>(fr + 0x30) = *G<u16>(t34);
    t38 = *G<u32>(fr + 8);
    t40 = (u32)sub_2BD698(*G<u32>(0x4e6768), r11, t38, 0, f17, f1, 0, 0, f2);
    t41 = (u32)sub_234C98(r5, 0, 0, 0, 0.0f);
    t43 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r10);
    *G<u32>(fr + 0xc) = t43;
    *G<u16>(*G<u32>(fr + 0x2c)) = 0;
    *G<u16>(*G<u32>(fr + 0x28)) = 0;
    t46 = *G<u8>(t35 + 8);
    t47 = *G<u32>(0x4ec440);
    t49 = *G<u32>(*G<u32>(t47 + 0x1e0));
    if (t49 > t46) { *G<u32>(t47 + 0x1e8) = t46; }
    if (t49 > t46) { *G<u8>(t47 + 0x1f0) = ((t49 > t46) ? 1 : t49); }
    t50 = (u32)sub_309A20(t47 + 0x1dc, ((t49 <= t46) ? 0xffffffff : t46));
    *G<u32>(t47 + 0x1ec) = t50;
    t52 = *G<u16>(t35 + 0xa);
    r0 = t50;
    r2 = 0;
    r1 = t52;
    r3 = 0;
    r14 = 0;
    r8 = t35 + 4;
    r10 = 0;
    r5 = t47 + 0x1dc;
    if (t52 != 0) {
        t53 = *G<u32>(fr + 0x30);
        t54 = *G<u32>(r8);
        t55 = ((r11 == 0) ? (((r11 == 0) ? (t53 + 0xf000) : t53) + 0xff0) : ((r11 == 0) ? (t53 + 0xf000) : t53));
        *G<u32>(fr + 0) = t55;
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r10;
        t56 = *G<u16>(r0 + 0x1c);
        t57 = *G<u32>(fr + 0xc);
        r1 = t55;
        r2 = t57;
        r3 = t56;
        if (t54 != 0) {
            t59 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t59;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t61 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r8, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t61;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t62 = *G<u32>(fr + 0x28);
        t63 = *G<u8>(r9);
        *G<u16>(t62) = 1;
        t64 = *G<u32>(fr + 0xc);
        r1 = t62;
        r2 = t63;
        r0 = t64 + t63;
    } else {
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r10;
        t65 = *G<u16>(r0 + 0x18);
        t66 = *G<u32>(fr + 0x10);
        t68 = (u32)sub_2BD908(t66, 0, *G<u32>(fr + 0xc), t65, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t69 = *G<u8>(r9);
        t70 = *G<u32>(fr + 0xc);
        r3 = 0;
        r0 = t70 + t69;
        r2 = 0;
        r1 = t69;
        r14 = 0;
    }
    *G<u16>(r6) = ftou(((float)(s32)r0 * f16));
    *G<u16>(r7) = 0x1e;
    t71 = *G<u16>(r4);
    *G<u16>(r4) = t71 + 1;
    f0 = u2f(ftou(((float)(s32)r0 * f16)));
    r1 = 0x1e;
    r0 = t71 + 1;
    goto L_22a4f8;
L_22a4a4:
    t72 = *G<u16>(r6);
    r0 = t72;
    if (t72 != 0) goto L_22a2cc;
    t73 = *G<u16>(r7);
    r0 = t73;
    if (t73 == 0) goto L_22a530;
    *G<u16>(r7) = r0 - 1;
    t74 = *G<u32>(fr + 8);
    t76 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r11, t74);
    t77 = *G<u16>(0x2d6 + t76);
    r0 = t76;
    r2 = t74;
    r1 = t77;
    r3 = 0;
    r14 = 0;
    if (t77 != 1) goto L_22a528;
    t78 = (u32)sub_2BDD98(r0);
    r0 = t78;
    r14 = 0;
    if (t78 == 0) goto L_22a528;
L_22a4f8:
    return 0;
L_22a528:
    *G<u16>(r7) = 0;
    r0 = 0;
L_22a530:
    t79 = *G<u16>(r4);
    *G<u16>(r4) = t79 + 1;
    r0 = t79 + 1;
L_22a53c:
    return 1;
}

// 0x22a54c: machine-generated draft
// not decompiled yet: sub_2B5E6C, sub_2B5F7C, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2C8500, sub_2E0A5C, sub_309A20, sub_31C77C
GFUNC(0x22a54c, u32, sub_22A54C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t48{}, t50{}, t52{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t64{}, t66{}, t68{}, t70{}, t71{}, t73{}, t74{}, t76{}, t77{}, t79{}, t8{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t9{};
    bool cnd_22a79c{}, cnd_22a990{};
    u32 fl_22a7c0a{}, fl_22a7c0b{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(0x4e676c);
    t3 = *G<u32>(r0 + 0x2f0);
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0x2c) = t2 + 0xb3;
    *G<u32>(fr + 0x30) = r0 + 0x2d8;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t3 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r4 = r0;
    r7 = r0 + 0x2d2;
    r10 = r0 + 0x2d4;
    r5 = t1;
    r2 = 0;
    r6 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : t3));
    r1 = t8;
    r9 = (t4 << 0x1c) >> 0x1d;
    r8 = (t4 << 9) >> 0x15;
    r14 = 0;
    r11 = 0x4e6768;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_22a5f0;
        case 1: goto L_22a6a4;
        case 2: goto L_22a6dc;
        case 3: goto L_22a908;
        case 4: goto L_22a9c8;
    }
    goto L_22a980;
L_22a5f0:
    t11 = (u32)sub_2B5E6C(*G<u32>(r11), r6, r9, 0, f17, f1, 0, 0, f2);
    t14 = vcall(r4, 5);
    t15 = *G<u32>(0x4ec440);
    t17 = *G<u32>(*G<u32>(t15 + 0xe4));
    if (t17 > r8) { *G<u32>(t15 + 0xec) = r8; }
    if (t17 > r8) { *G<u8>(t15 + 0xf4) = ((t17 > r8) ? 1 : t17); }
    t18 = (u32)sub_309A20(t15 + 0xe0, ((t17 <= r8) ? 0xffffffff : r8));
    *G<u32>(t15 + 0xf0) = t18;
    t20 = *G<u32>(t18 + 4);
    r0 = t18;
    r2 = 0;
    r1 = t20;
    r3 = 0;
    r14 = 0;
    r4 = t15 + 0xe0;
    if (t20 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = (u32)sub_2C8500(*G<u32>(r11), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = xr.r1;
        r0 = t22;
        r3 = 0;
        r2 = 0;
        r1 = t23;
        r14 = 0;
    }
    t25 = *G<u8>(*G<u32>(fr + 0x2c));
    *G<u16>(r10) = ftou(((float)(s32)t25 * f16));
    t26 = *G<u16>(r7);
    *G<u16>(r7) = t26 + 1;
    r0 = t26 + 1;
    f0 = u2f(ftou(((float)(s32)t25 * f16)));
    goto L_22a980;
L_22a6a4:
    t27 = *G<u16>(r10);
    r0 = t27;
    if (t27 == 0) goto L_22a6bc;
L_22a6b0:
    *G<u16>(r10) = r0 - 1;
    r0 = r0 - 1;
    goto L_22a980;
L_22a6bc:
    t28 = (u32)sub_2BDD98(r4);
    r0 = t28;
    r14 = 0;
    if (t28 != 0) goto L_22a980;
    t29 = *G<u16>(r7);
    *G<u16>(r7) = t29 + 1;
    r0 = t29 + 1;
L_22a6dc:
    t31 = (u32)sub_2B5F7C(*G<u32>(r11), r6, 0, 0, f17, f1, 0, 0, f2);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x20) = 0;
    t33 = *G<u8>((*G<u32>(r11) + r6) + 0xbdac);
    t34 = (((s32)t33 > (s32)0) ? (r5 + ((((s32)t33 > (s32)0) ? ((r6 << 3) - r6) : t33) << 5)) : r9);
    r0 = (((s32)t33 > (s32)0) ? ((r6 << 3) - r6) : t33);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r4 = 0;
    r9 = t34;
    if ((s32)t33 > (s32)0) {
    L_22a72c:
        t36 = (u32)sub_2E0A5C(*G<u32>(r11), r6, r4);
        *G<u16>(t36 + 0x2d6) = 0;
        t37 = *G<u16>((r9 + (((r4 << 3) - r4) << 2)) + 0xa);
        r0 = t36;
        r2 = r4;
        r1 = 0;
        r3 = t36 + 0x2d6;
        r14 = t37;
        r5 = (r9 + (((r4 << 3) - r4) << 2)) + 4;
        r12 = 1;
        if (t37 != 0) {
            *G<u16>(r3) = r12;
            *G<u32>(fr + 0) = r1;
            *G<u32>(fr + 0x20) = r4 & 0xff;
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t39 = (u32)sub_2BDAAC(r0, r5, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r8 = (r8 + 1) & 0xff;
            r3 = 0;
            r1 = 0;
            r0 = t39;
            r14 = 0;
        }
        t40 = *G<u32>(r11);
        t41 = *G<u8>(r5 + 4);
        t42 = *G<u8>((t40 + r6) + 0xbdac);
        cnd_22a79c = (s32)t42 > (s32)(r4 + 1);
        r0 = t42;
        r1 = t41;
        r4 = r4 + 1;
        if (cnd_22a79c) goto L_22a72c;
    }
    t43 = *G<u32>(0x4ec440);
    t45 = *G<u32>(*G<u32>(t43 + 0x1e0));
    if (t45 > r1) { *G<u32>(t43 + 0x1e8) = r1; }
    if (t45 > r1) { *G<u8>(t43 + 0x1f0) = ((t45 > r1) ? 1 : t45); }
    t46 = (u32)sub_309A20(t43 + 0x1dc, ((t45 <= r1) ? 0xffffffff : r1));
    *G<u32>(t43 + 0x1ec) = t46;
    t48 = *G<u32>(fr + 0x20);
    t50 = (u32)sub_2E0A5C(*G<u32>(r11), r6, t48);
    t52 = *G<u16>(*G<u32>(t50 + 0x2f0));
    fl_22a7c0a = r8;
    fl_22a7c0b = 1;
    r0 = t52;
    r4 = t43 + 0x1dc;
    r1 = r6;
    r2 = t48;
    r14 = 0;
    r5 = t46;
    r3 = 0;
    r12 = t50;
    if (r8 != 1) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r0 = 0;
        if (fl_22a7c0a <= fl_22a7c0b) goto L_22a8b0;
        t53 = *G<u16>(r5 + 0x20);
        t55 = (u32)sub_2BD908(r12, 0, *G<u32>(fr + 0xc), t53, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t57 = *G<u8>(*G<u32>(fr + 0x2c));
        t58 = *G<u32>(fr + 0xc);
        r3 = 0;
        r2 = 0;
        r1 = t57;
        r0 = t58 + t57;
        r14 = 0;
        goto L_22a8d4;
    }
    t59 = ((r6 == 0) ? (((r6 == 0) ? (r0 + 0xf000) : r0) + 0xff0) : ((r6 == 0) ? (r0 + 0xf000) : r0));
    *G<u32>(fr + 0) = t59;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t60 = *G<u16>(r5 + 0x1c);
    t62 = (u32)sub_2BD908(r12, 0, *G<u32>(fr + 0xc), t60, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t64 = *G<u8>(*G<u32>(fr + 0x2c));
    r0 = *G<u32>(fr + 0xc) + t64;
    r1 = t64;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_22a8d4;
L_22a8b0:
    t66 = *G<u16>(r5 + 0x18);
    t68 = (u32)sub_2BD908(r12, 0, *G<u32>(fr + 0xc), t66, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t70 = *G<u8>(*G<u32>(fr + 0x2c));
    t71 = *G<u32>(fr + 0xc);
    r3 = 0;
    r2 = 0;
    r1 = t70;
    r0 = t71 + t70;
    r14 = 0;
L_22a8d4:
    *G<u16>(r10) = ftou(((float)(s32)r0 * f16));
    *G<u16>(*G<u32>(fr + 0x30)) = 0x1e;
    t73 = *G<u16>(r7);
    *G<u16>(r7) = t73 + 1;
    f0 = u2f(ftou(((float)(s32)r0 * f16)));
    r1 = 0x1e;
    r0 = t73 + 1;
    goto L_22a980;
L_22a908:
    t74 = *G<u16>(r10);
    r0 = t74;
    if (t74 != 0) goto L_22a6b0;
    t76 = *G<u16>(*G<u32>(fr + 0x30));
    r0 = t76;
    if (t76 == 0) goto L_22a9bc;
    t77 = *G<u32>(fr + 0x30);
    *G<u16>(t77) = r0 - 1;
    t79 = *G<u8>((*G<u32>(r11) + r6) + 0xbdac);
    r1 = t77;
    r0 = t79;
    r4 = 0;
    if ((s32)t79 <= (s32)0) goto L_22a9b0;
L_22a950:
    t81 = (u32)sub_2E0A5C(*G<u32>(r11), r6, r4);
    t82 = *G<u16>(0x2d6 + t81);
    r0 = t81;
    r2 = r4;
    r1 = t82;
    r3 = 0;
    r14 = 0;
    if (t82 != 1) goto L_22a990;
    t83 = (u32)sub_2BDD98(r0);
    r0 = t83;
    r14 = 0;
    if (t83 == 0) goto L_22a990;
L_22a980:
    return 0;
L_22a990:
    t85 = *G<u8>((*G<u32>(r11) + r6) + 0xbdac);
    cnd_22a990 = (s32)t85 > (s32)(r4 + 1);
    r0 = t85;
    r4 = r4 + 1;
    if (cnd_22a990) goto L_22a950;
L_22a9b0:
    t86 = *G<u32>(fr + 0x30);
    *G<u16>(t86) = 0;
    r1 = t86;
    r0 = 0;
L_22a9bc:
    t87 = *G<u16>(r7);
    *G<u16>(r7) = t87 + 1;
    r0 = t87 + 1;
L_22a9c8:
    return 1;
}

// 0x22a9dc: machine-generated draft
GFUNC(0x22a9dc, u32, sub_22A9DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x22a9e4: machine-generated draft
GFUNC(0x22a9e4, u32, sub_22A9E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x22a9ec: machine-generated draft
// not decompiled yet: sub_234C98, sub_2B5C14, sub_2B5E6C, sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2BDDFC, sub_2BDEB8, sub_2C8500, sub_2D4DAC, sub_2E03E8, sub_2E06C8, sub_2E0A5C, sub_2FCA24, sub_2FCA80, sub_309A20, sub_31C77C
GFUNC(0x22a9ec, u32, sub_22A9EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t120{}, t121{}, t122{}, t125{}, t126{}, t127{}, t129{}, t131{}, t133{}, t135{}, t136{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t144{}, t146{}, t147{}, t148{}, t149{}, t150{}, t152{}, t153{}, t154{}, t155{}, t157{}, t158{}, t159{}, t160{}, t161{}, t163{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t170{}, t172{}, t173{}, t174{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t185{}, t186{}, t187{}, t188{}, t19{}, t190{}, t191{}, t192{}, t193{}, t195{}, t197{}, t198{}, t199{}, t2{}, t201{}, t202{}, t204{}, t206{}, t207{}, t208{}, t21{}, t210{}, t211{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t222{}, t223{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t4{}, t40{}, t41{}, t42{}, t47{}, t48{}, t50{}, t51{}, t53{}, t54{}, t56{}, t57{}, t59{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t97{}, t99{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(0x4e676c);
    *G<u32>(fr + 0x40) = r0 + 0x2d6;
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0x10) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0x18) = (t4 << 9) >> 0x15;
    *G<u32>(fr + 0x14) = *G<u16>(t2);
    t7 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t9 = *G<u16>(t2 + 2);
    *G<u32>(fr + 0) = ((t9 != 0xffff) ? 0 : ((t9 == 0xffff) ? 1 : 0xffff));
    t10 = *G<u16>(r0 + 0x2d2);
    *G<u32>(fr + 0x28) = ((t9 == 0xffff) ? 0 : ((t9 != 0xffff) ? 1 : t9));
    r7 = r0;
    r4 = r0 + 0x2d2;
    r10 = t1;
    r8 = t2;
    r5 = r0 + 0x2d4;
    r6 = r0 + 0x2d8;
    r1 = ((t9 == 0xffff) ? 0 : ((t9 != 0xffff) ? 1 : t9));
    r9 = t3 + 0xb3;
    r3 = t4 << 0x1c;
    r12 = (u32)((s32)(t4 << 5) >> 0x1c);
    r2 = 0;
    r11 = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    r14 = 0;
    r0 = t10;
    switch (t10) {
        case 0: goto L_22aaf8;
        case 1: goto L_22abac;
        case 2: goto L_22abe4;
        case 3: goto L_22aeb0;
        case 4: goto L_22af54;
        case 5: goto L_22b3c4;
        case 6: goto L_22b3c4;
        case 7: goto L_22b3c4;
        case 8: goto L_22b3c4;
        case 9: goto L_22b3c4;
        case 10: goto L_22af60;
        case 11: goto L_22af74;
        case 12: goto L_22b198;
        case 13: goto L_22af54;
        case 14: goto L_22b3c4;
        case 15: goto L_22b3c4;
        case 16: goto L_22b3c4;
        case 17: goto L_22b3c4;
        case 18: goto L_22b3c4;
        case 19: goto L_22b3c4;
        case 20: goto L_22b1f8;
        case 21: goto L_22b390;
        case 22: goto L_22af54;
    }
    goto L_22b3c4;
L_22aaf8:
    t11 = *G<u32>(fr + 0);
    t12 = *G<u32>(fr + 0x10);
    t14 = (u32)sub_2B5E6C(*G<u32>(0x4e6768), t11, t12, 0, 0.0f, f1, 0, 0, f2);
    t17 = vcallx(r7, 5, *G<u32>(*G<u32>(r7) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t18 = *G<u32>(fr + 0x18);
    t19 = *G<u32>(0x4ec440);
    t21 = *G<u32>(*G<u32>(t19 + 0xe4));
    if (t21 > t18) { *G<u32>(t19 + 0xec) = t18; }
    if (t21 > t18) { *G<u8>(t19 + 0xf4) = ((t21 > t18) ? 1 : t21); }
    t22 = (u32)sub_309A20(t19 + 0xe0, ((t21 <= t18) ? 0xffffffff : t18));
    *G<u32>(t19 + 0xf0) = t22;
    t24 = *G<u32>(t22 + 4);
    r8 = 0x4e6768;
    r1 = t24;
    r2 = 0;
    r0 = t22;
    r3 = 0;
    r14 = 0;
    r6 = t19 + 0xe0;
    if (t24 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t26 = (u32)sub_2C8500(*G<u32>(r8), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = xr.r1;
        r0 = t26;
        r3 = 0;
        r2 = 0;
        r1 = t27;
        r14 = 0;
    }
    t28 = *G<u8>(r9);
    *G<u16>(r5) = ftou(((float)(s32)t28 * 0.5f));
    r0 = *G<u16>(r4) + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t28 * 0.5f)));
    goto L_22aef8;
L_22abac:
    t30 = *G<u16>(r5);
    r0 = t30;
    if (t30 == 0) goto L_22abc4;
L_22abb8:
    *G<u16>(r5) = r0 - 1;
    r0 = r0 - 1;
    goto L_22b3c4;
L_22abc4:
    t31 = (u32)sub_2BDD98(r7);
    r0 = t31;
    r14 = 0;
    if (t31 != 0) goto L_22b3c4;
    t32 = *G<u16>(r4);
    *G<u16>(r4) = t32 + 1;
    r0 = t32 + 1;
L_22abe4:
    t33 = *G<u32>(fr + 0x28);
    t35 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), t33, r11);
    *G<u32>(fr + 0x10) = t35;
    t36 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x10) + 0x2d6;
    *G<u32>(fr + 0x1c) = *G<u32>(*G<u32>(fr + 0x10) + 0x2f0);
    t40 = (r10 + (((t36 << 3) - t36) << 5)) + (((r11 << 3) - r11) << 2);
    t41 = *G<u32>(fr + 0x1c);
    t42 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x2c) = *G<u16>(t41);
    *G<u32>(fr + 0x34) = *G<u16>(*G<u32>(fr + 0x1c) + 6);
    t47 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), t42, r11, 0, 0.0f, f1, 0, 0, f2);
    t48 = (u32)sub_234C98(r7, 0, 0, 0, 0.0f);
    t50 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r10);
    t51 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0xc) = t50;
    *G<u16>(t51) = 0;
    *G<u16>(*G<u32>(fr + 0x24)) = 0;
    t53 = *G<u32>(0x4ec440);
    t54 = *G<u8>(t40 + 8);
    t56 = *G<u32>(*G<u32>(t53 + 0x1e0));
    if (t56 > t54) { *G<u32>(t53 + 0x1e8) = t54; }
    if (t56 > t54) { *G<u8>(t53 + 0x1f0) = ((t56 > t54) ? 1 : t56); }
    t57 = (u32)sub_309A20(t53 + 0x1dc, ((t56 <= t54) ? 0xffffffff : t54));
    *G<u32>(t53 + 0x1ec) = t57;
    t59 = *G<u16>(t40 + 0xa);
    r0 = t57;
    r1 = t59;
    r2 = 0;
    r3 = ((t56 > t54) ? 1 : t56);
    r14 = 0;
    r8 = t40 + 4;
    r11 = 0;
    r7 = t53 + 0x1dc;
    r10 = t57;
    if (t59 != 0) {
        t61 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        r0 = t61;
        if (t61 != 0) {
            t62 = *G<u32>(fr + 0x28);
            t63 = *G<u32>(fr + 0x2c);
            t64 = *G<u8>(r8 + 5);
            t65 = ((t62 == 0) ? (((t62 == 0) ? (t63 + 0xf000) : t63) + 0xff0) : ((t62 == 0) ? (t63 + 0xf000) : t63));
            *G<u32>(fr + 0) = t65;
            *G<u32>(fr + 4) = t64;
            *G<u32>(fr + 8) = r11;
            t66 = *G<u16>(r10 + 0x1c);
            t67 = *G<u32>(fr + 0x10);
            t69 = (u32)sub_2BDAAC(t67, r8, *G<u32>(fr + 0xc), t66, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r0 = t69;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        } else {
            t70 = *G<u8>(r8 + 5);
            t71 = *G<u32>(fr + 0x2c);
            t72 = *G<u32>(fr + 0x34);
            *G<u32>(fr + 0) = t71;
            *G<u32>(fr + 4) = t72;
            *G<u32>(fr + 8) = t70;
            t73 = *G<u16>(r10 + 0x1a);
            t74 = *G<u32>(fr + 0x10);
            t76 = (u32)sub_2BDAAC(t74, r8, *G<u32>(fr + 0xc), t73, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r0 = t76;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t77 = *G<u32>(fr + 0x24);
        t78 = *G<u8>(r9);
        *G<u16>(t77) = 1;
        r0 = *G<u32>(fr + 0xc) + t78;
        r1 = t78;
        r2 = 1;
    } else {
        t80 = *G<u32>(r8 + 0x14);
        r0 = t80;
        if ((t80 & 0x400000) != 0) {
            t82 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
            r0 = t82;
            if (t82 != 0) {
                t83 = *G<u32>(fr + 0);
                r0 = t83;
                if (t83 == 0) goto L_22adf0;
            }
            t84 = *G<u32>(fr + 0x10);
            t85 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            t86 = (u32)sub_2BDAAC(t84, r8, t85, 0x1935, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r3 = 0;
            r0 = t86;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        L_22adc0:
            *G<u16>(r4) = 9;
            r0 = 9;
            goto L_22ae70;
        L_22adf0:
            t87 = *G<u32>(fr + 0x10);
            t88 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            t89 = (u32)sub_2BDAAC(t87, r8, t88, 0x1932, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r3 = 0;
            r0 = t89;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_22adc0;
        }
        t90 = *G<u8>(r8 + 4);
        t92 = (u32)sub_2FCA24(*G<u32>(fr + 0x1c), t90);
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        *G<u32>(fr + 8) = r11;
        r1 = 0;
        r0 = t92;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t92 != 0) {
            t93 = *G<u32>(fr + 0x10);
            t95 = (u32)sub_2BD908(t93, 0, *G<u32>(fr + 0xc), 0x17df, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r3 = 0;
            r0 = t95;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        } else {
            t96 = *G<u16>(r10 + 0x18);
            t97 = *G<u32>(fr + 0x10);
            t99 = (u32)sub_2BD908(t97, 0, *G<u32>(fr + 0xc), t96, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r3 = 0;
            r0 = t99;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    L_22ae70:
        t100 = *G<u8>(r9);
        t101 = *G<u32>(fr + 0xc);
        r1 = t100;
        r0 = t101 + t100;
    }
L_22ae7c:
    *G<u16>(r5) = ftou(((float)(s32)r0 * 0.5f));
    *G<u16>(r6) = 0x1e;
    f0 = u2f(ftou(((float)(s32)r0 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = ftou(((float)(s32)r0 * 0.5f));
L_22aea0:
    t102 = *G<u16>(r4);
    *G<u16>(r4) = t102 + 1;
    r0 = t102 + 1;
    goto L_22b3c4;
L_22aeb0:
    t103 = *G<u16>(r5);
    r0 = t103;
    if (t103 != 0) goto L_22abb8;
    t105 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r1, r11);
    t106 = *G<u32>(fr + 0x28);
    t107 = (r10 + (((t106 << 3) - t106) << 5)) + (((r11 << 3) - r11) << 2);
    t108 = *G<u8>(t107 + 0x1e);
    r7 = 0x4e6768;
    r2 = r11;
    r0 = t108;
    r3 = 0;
    r14 = 0;
    r1 = (r11 << 3) - r11;
    if ((t108 & 2) == 0) goto L_22af00;
    *G<u16>(r5) = 0xf;
    r1 = 0xf;
    r0 = 0x14;
L_22aef8:
    *G<u16>(r4) = r0;
    goto L_22b3c4;
L_22af00:
    t109 = *G<u16>(r6);
    r0 = t109;
    if (t109 != 0) {
        *G<u16>(r6) = r0 - 1;
        t110 = *G<u32>(fr + 0x28);
        t112 = (u32)sub_2E0A5C(*G<u32>(r7), t110, r11);
        t113 = *G<u16>(0x2d6 + t112);
        r0 = t112;
        r1 = t113;
        r2 = r11;
        r3 = 0;
        r14 = 0;
        if (t113 != 1) goto L_22b1ec;
        t114 = (u32)sub_2BDD98(r0);
        r0 = t114;
        r14 = 0;
        if (t114 != 0) goto L_22b3c4;
        goto L_22b1ec;
    }
L_22af48:
    t115 = *G<u16>(r4);
    *G<u16>(r4) = t115 + 1;
    r0 = t115 + 1;
L_22af54:
    return 1;
L_22af60:
    t116 = *G<u16>(r5);
    if (t116 == 0) { *G<u16>(r4) = ((t116 == 0) ? 0xb : t116); }
    r0 = ((t116 == 0) ? 0xb : t116);
    if (t116 != 0) goto L_22abb8;
L_22af74:
    t117 = *G<u32>(fr + 0);
    t118 = *G<u32>(fr + 0x10);
    t120 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), t117, t118);
    *G<u32>(fr + 0x14) = t120;
    t121 = *G<u32>(fr + 0);
    t122 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x18) = *G<u32>(*G<u32>(fr + 0x14) + 0x2f0);
    t125 = (r10 + (((t121 << 3) - t121) << 5)) + (((t122 << 3) - t122) << 2);
    t126 = *G<u32>(fr + 0x14);
    t127 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x1c) = t126 + 0x2d6;
    t129 = *G<u16>(*G<u32>(fr + 0x18));
    t131 = (u32)sub_2BD698(*G<u32>(0x4e6768), t127, t129 & 0xff, 0, 0.0f, f1, 0, 0, f2);
    t133 = (u32)sub_2B5C14(*G<u32>(0x4e6768), 0, 0, 0, 0.0f);
    t135 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r10);
    *G<u32>(fr + 0xc) = t135;
    t136 = *G<u32>(fr + 0);
    *G<u16>(*G<u32>(fr + 0x40)) = 0;
    t138 = *G<u32>(fr + 0x1c);
    t139 = ((t136 == 0) ? (((t136 == 0) ? (t129 + 0xf000) : t129) + 0xff0) : ((t136 == 0) ? (t129 + 0xf000) : t129));
    *G<u16>(t138) = 0;
    t140 = *G<u8>(t125 + 8);
    t141 = *G<u32>(0x4ec440);
    t143 = *G<u32>(*G<u32>(t141 + 0x1e0));
    if (t143 > t140) { *G<u32>(t141 + 0x1e8) = t140; }
    if (t143 > t140) { *G<u8>(t141 + 0x1f0) = ((t143 > t140) ? 1 : t143); }
    t144 = (u32)sub_309A20(t141 + 0x1dc, ((t143 <= t140) ? 0xffffffff : t140));
    *G<u32>(t141 + 0x1ec) = t144;
    t146 = *G<u16>(t125 + 0xa);
    r8 = t144;
    r1 = t146;
    r2 = 0;
    r0 = t144;
    r3 = 0;
    r14 = 0;
    r7 = t125 + 4;
    r11 = t139;
    r10 = t141 + 0x1dc;
    if (t146 != 0) {
        t147 = *G<u32>(r7);
        r0 = t147;
        if (t147 != 0) {
            t148 = *G<u8>(r7 + 5);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = t148;
            *G<u32>(fr + 8) = 0;
            t149 = *G<u16>(r8 + 0x1c);
            t150 = *G<u32>(fr + 0x14);
            t152 = (u32)sub_2BD908(t150, 0, *G<u32>(fr + 0xc), t149, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t152;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        } else {
            t153 = *G<u8>(r7 + 5);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 4) = t153;
            *G<u32>(fr + 0) = r11;
            t154 = *G<u16>(r8 + 0x1c);
            t155 = *G<u32>(fr + 0x14);
            t157 = (u32)sub_2BDAAC(t155, r7, *G<u32>(fr + 0xc), t154, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r0 = t157;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
        t158 = *G<u32>(fr + 0x1c);
        t159 = *G<u8>(r9);
        *G<u16>(t158) = 1;
        t160 = *G<u32>(fr + 0xc);
        r1 = t158;
        r2 = t159;
        r0 = t160 + t159;
        goto L_22ae7c;
    }
    t161 = *G<u8>(r7 + 4);
    t163 = (u32)sub_2FCA80(*G<u32>(fr + 0x18), t161);
    t164 = xr.r1;
    r1 = t164;
    r0 = t163;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t163 == 0) {
        t165 = *G<u8>(r8 + 0x32);
        r1 = t165 << 0x19;
        r0 = 1;
        if (1 != ((t165 << 0x19) >> 0x1d)) goto L_22b158;
        t166 = *G<u8>(r8 + 0x39);
        t168 = (u32)sub_2FCA80(*G<u32>(fr + 0x18), t166);
        t169 = xr.r1;
        r1 = t169;
        r0 = t168;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t168 == 0) goto L_22b158;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t170 = *G<u32>(fr + 0x14);
    t172 = (u32)sub_2BD908(t170, 0, *G<u32>(fr + 0xc), 0x17df, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t172;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_22b17c;
L_22b158:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t173 = *G<u16>(r8 + 0x18);
    t174 = *G<u32>(fr + 0x14);
    t176 = (u32)sub_2BD908(t174, 0, *G<u32>(fr + 0xc), t173, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t176;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
L_22b17c:
    t177 = *G<u32>(fr + 0x1c);
    t178 = *G<u8>(r9);
    *G<u16>(t177) = 0;
    t179 = *G<u32>(fr + 0xc);
    r1 = t177;
    r2 = t178;
    r0 = t179 + t178;
    goto L_22ae7c;
L_22b198:
    t180 = *G<u16>(r5);
    r0 = t180;
    if (t180 != 0) goto L_22abb8;
    t181 = *G<u16>(r6);
    r0 = t181;
    if (t181 == 0) goto L_22af48;
    *G<u16>(r6) = r0 - 1;
    t182 = *G<u32>(fr + 0);
    t183 = *G<u32>(fr + 0x10);
    t185 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), t182, t183);
    t186 = *G<u16>(0x2d6 + t185);
    r0 = t185;
    r1 = t186;
    r2 = t183;
    r3 = 0;
    r14 = 0;
    if (t186 == 1) {
        t187 = (u32)sub_2BDD98(r0);
        r0 = t187;
        r14 = 0;
        if (t187 != 0) goto L_22b3c4;
    }
L_22b1ec:
    *G<u16>(r6) = 0;
    r0 = 0;
    goto L_22af48;
L_22b1f8:
    t188 = *G<u16>(r5);
    r0 = t188;
    if (t188 != 0) goto L_22abb8;
    t190 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r1, r11);
    t191 = *G<u32>(t190 + 0x2f0);
    t192 = *G<u32>(fr + 0x28);
    t193 = *G<u16>(t191);
    t195 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), t192, r11, 0, 0.0f, f1, 0, 0, f2);
    t197 = (u32)sub_2BDDFC(*G<u32>(0x4e6768), 0, 0, 0);
    t198 = (u32)sub_2E06C8(t190, 0, 1, 0);
    t199 = *G<u32>(0x4ec440);
    t201 = *G<u32>(*G<u32>(t199 + 0x950));
    if (t201 > t193) { *G<u32>(t199 + 0x958) = t193; }
    if (t201 > t193) { *G<u8>(t199 + 0x960) = ((t201 > t193) ? 1 : t201); }
    t202 = (u32)sub_309A20(t199 + 0x94c, ((t201 <= t193) ? 0xffffffff : t193));
    *G<u32>(t199 + 0x95c) = t202;
    t204 = *G<u16>(t202 + 0x38);
    r10 = 0x4e6768;
    r2 = 0;
    r0 = t202;
    r3 = 0;
    r14 = 0;
    r6 = t190;
    r1 = t204;
    r8 = t193;
    r7 = t199 + 0x94c;
    if (t204 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t206 = (u32)sub_2C8500(*G<u32>(r10), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t207 = xr.r1;
        r0 = t206;
        r3 = 0;
        r2 = 0;
        r1 = t207;
        r14 = 0;
    }
    t208 = *G<u8>(r9);
    *G<u16>(r5) = ftou(((float)(s32)t208 * 0.5f));
    t210 = (u32)sub_2E03E8(*G<u32>(r10), r11);
    *G<u8>(t210 + 0x2f4) = 5;
    t211 = *G<u32>(0x4ec440);
    t213 = *G<u32>(*G<u32>(t211 + 0x950));
    if (t213 > r11) { *G<u32>(t211 + 0x958) = r11; }
    if (t213 > r11) { *G<u8>(t211 + 0x960) = ((t213 > r11) ? 1 : t213); }
    t214 = (u32)sub_309A20(t211 + 0x94c, ((t213 <= r11) ? 0xffffffff : r11));
    t215 = xr.r1;
    *G<u32>(t211 + 0x95c) = t214;
    t216 = *G<u16>(t214 + 0x4a);
    r0 = t216;
    f1 = 0.5f;
    r1 = t215;
    f0 = u2f(ftou(((float)(s32)t208 * 0.5f)));
    r2 = 0;
    r14 = 0;
    r5 = t211 + 0x94c;
    if ((t216 & 8) != 0) {
        *G<u8>(r6 + 0x1d7) = 0x42;
        *G<u8>(r6 + 0x1da) = 0;
        *G<u8>(r6 + 0x18f) = 6;
        r2 = 0x42;
        r1 = 0;
        r0 = 6;
    } else {
        *G<u8>(r6 + 0x1d7) = 0x41;
        *G<u8>(r6 + 0x1da) = 0;
        *G<u8>(r6 + 0x18f) = 6;
        r2 = 0x41;
        r1 = 0;
        r0 = 6;
    }
    t217 = *G<u32>(fr + 0x14);
    *G<u8>(r6 + 0x1af) = 0;
    t218 = (((t217 != 0x15) && (t217 != 0x55)) ? (t217 == 0xb5) : ((t217 == 0x15) || (t217 == 0x55)));
    t219 = (((t217 != 0x15) && (t217 != 0x55)) ? (t217 == 0xb5) : ((t217 == 0x15) || (t217 == 0x55)));
    if (t219 != 0) { *G<u8>(r6 + 0x1af) = ((t218 != 0) ? 1 : t217); }
    r0 = ((t218 != 0) ? 1 : t217);
    r1 = 0;
    goto L_22aea0;
L_22b390:
    t220 = *G<u16>(r5);
    r0 = t220;
    if (t220 != 0) goto L_22abb8;
    t222 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r1, r11);
    t223 = (u32)sub_2BDD98(t222);
    r0 = t223;
    r2 = r11;
    r3 = 0;
    r14 = 0;
    if (t223 == 0) goto L_22af48;
L_22b3c4:
    return 0;
}

// 0x22b3e4: machine-generated draft
// not decompiled yet: sub_234C98, sub_2B5B14, sub_2B5C14, sub_2B5E6C, sub_2BD4A0, sub_2BD4D8, sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2BDDFC, sub_2BDEB8, sub_2C8500, sub_2D4DAC, sub_2E03E8, sub_2E06C8, sub_2E0A5C, sub_2FCA24, sub_2FCA80, sub_309A20, sub_31C77C
GFUNC(0x22b3e4, u32, sub_22B3E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t116{}, t118{}, t119{}, t12{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t129{}, t130{}, t132{}, t133{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t146{}, t147{}, t150{}, t151{}, t152{}, t154{}, t156{}, t158{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t171{}, t172{}, t173{}, t175{}, t177{}, t179{}, t18{}, t181{}, t183{}, t184{}, t185{}, t186{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t196{}, t198{}, t2{}, t20{}, t200{}, t201{}, t202{}, t204{}, t206{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t215{}, t216{}, t217{}, t218{}, t220{}, t222{}, t223{}, t224{}, t226{}, t227{}, t229{}, t23{}, t231{}, t232{}, t234{}, t235{}, t237{}, t238{}, t239{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t25{}, t250{}, t251{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t63{}, t64{}, t65{}, t67{}, t68{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t90{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t125{};
    bool cnd_22b7c4{}, cnd_22bb2c{};
    u32 fl_22b7e4a{}, fl_22b7e4b{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(t1);
    t4 = *G<u32>(0x4e676c);
    *G<u32>(fr + 8) = r0 + 0x2d6;
    *G<u32>(fr + 0x4c) = t4 + 0xb3;
    t5 = *G<u16>(t2);
    *G<u32>(fr + 0x14) = (u32)((s32)(t3 << 5) >> 0x1c) & 0xff;
    t6 = (((t3 & 0x78000000) == 0) ? 0 : (((t3 & 0x78000000) != 0) ? 1 : ((u32)((s32)(t3 << 5) >> 0x1c) & 0xff)));
    *G<u32>(fr + 0x44) = t6;
    *G<u32>(fr + 0x28) = r0 + 0x2d8;
    t8 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t10 = *G<u16>(t2 + 2);
    *G<u32>(fr + 0x24) = ((t10 != 0xffff) ? 0 : ((t10 == 0xffff) ? 1 : 0xffff));
    t11 = *G<u16>(r0 + 0x2d2);
    r4 = r0;
    r5 = r0 + 0x2d2;
    r8 = t1;
    r6 = ((t10 == 0xffff) ? 0 : ((t10 != 0xffff) ? 1 : t2));
    r7 = r0 + 0x2d4;
    r1 = t10;
    r2 = 0;
    r11 = t5;
    r3 = t3 << 0x1c;
    r10 = (t3 << 0x1c) >> 0x1d;
    r9 = (t3 << 9) >> 0x15;
    r14 = 0;
    r0 = t11;
    switch (t11) {
        case 0: goto L_22b4fc;
        case 1: goto L_22b5b4;
        case 2: goto L_22b5ec;
        case 3: goto L_22ba98;
        case 4: goto L_22bb8c;
        case 5: goto L_22c00c;
        case 6: goto L_22c00c;
        case 7: goto L_22c00c;
        case 8: goto L_22c00c;
        case 9: goto L_22c00c;
        case 10: goto L_22bb98;
        case 11: goto L_22bbac;
        case 12: goto L_22bdd0;
        case 13: goto L_22bb8c;
        case 14: goto L_22c00c;
        case 15: goto L_22c00c;
        case 16: goto L_22c00c;
        case 17: goto L_22c00c;
        case 18: goto L_22c00c;
        case 19: goto L_22c00c;
        case 20: goto L_22be3c;
        case 21: goto L_22bfd4;
        case 22: goto L_22bb8c;
    }
    goto L_22c00c;
L_22b4fc:
    t12 = *G<u32>(fr + 0x24);
    t14 = (u32)sub_2B5E6C(*G<u32>(0x4e6768), t12, r10, 0, 0.0f, f1, 0, 0, f2);
    t17 = vcall(r4, 5);
    t18 = *G<u32>(0x4ec440);
    t20 = *G<u32>(*G<u32>(t18 + 0xe4));
    if (t20 > r9) { *G<u32>(t18 + 0xec) = r9; }
    if (t20 > r9) { *G<u8>(t18 + 0xf4) = ((t20 > r9) ? 1 : t20); }
    t21 = (u32)sub_309A20(t18 + 0xe0, ((t20 <= r9) ? 0xffffffff : r9));
    *G<u32>(t18 + 0xf0) = t21;
    t23 = *G<u32>(t21 + 4);
    r6 = 0x4e6768;
    r1 = t23;
    r2 = 0;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    r4 = t18 + 0xe0;
    if (t23 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t25 = (u32)sub_2C8500(*G<u32>(r6), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t26 = xr.r1;
        r0 = t25;
        r3 = 0;
        r2 = 0;
        r1 = t26;
        r14 = 0;
    }
    t28 = *G<u8>(*G<u32>(fr + 0x4c));
    *G<u16>(r7) = ftou(((float)(s32)t28 * 0.5f));
    r0 = *G<u16>(r5) + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t28 * 0.5f)));
    goto L_22bb78;
L_22b5b4:
    t30 = *G<u16>(r7);
    r0 = t30;
    if (t30 == 0) goto L_22b5cc;
L_22b5c0:
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_22c00c;
L_22b5cc:
    t31 = (u32)sub_2BDD98(r4);
    r0 = t31;
    r14 = 0;
    if (t31 != 0) goto L_22c00c;
    t32 = *G<u16>(r5);
    *G<u16>(r5) = t32 + 1;
    r0 = t32 + 1;
L_22b5ec:
    t34 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r0 = t34;
    f0 = 0.0f;
    if (t34 != 0) {
        t36 = (u32)sub_2BD4D8(*G<u32>(0x4e6768), r6, 0, 0, f0, f1, 0, 0, f2);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t38 = (u32)sub_2B5B14(*G<u32>(0x4e6768), 0, 0, 0, f0, f1, 0, 0, f2);
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t39 = (u32)sub_234C98(r4, 0, 0, 0, f0);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x50) = 1;
    t40 = *G<u32>(fr + 0x14);
    t42 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r6, t40);
    t43 = (u32)sub_2E06C8(t42, 2, 1, 0);
    t44 = (u32)sub_2BD4A0(t42, 2);
    *G<u32>(fr + 0xc) = t44;
    if ((s32)t44 < (s32)0) { *G<u32>(fr + 0xc) = (((s32)t44 < (s32)0) ? 0 : t44); }
    *G<u32>(fr + 0) = 0xa;
    t45 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = *G<u32>((((s32)t45 > (s32)0xa) ? (fr + 0xc) : (fr + 0)));
    t48 = *G<u8>((*G<u32>(0x4e6768) + r6) + 0xbdac);
    r2 = 0;
    r1 = t45;
    r0 = t48;
    r3 = 0;
    r14 = 0;
    r9 = 0x4e6768;
    r11 = 0;
    r4 = 0;
    r8 = r8 + (((r6 << 3) - r6) << 5);
    r10 = (((s32)t48 > (s32)0) ? 0 : r10);
    if ((s32)t48 > (s32)0) {
    L_22b6ec:
        t50 = (u32)sub_2E0A5C(*G<u32>(r9), r6, r4);
        t51 = *G<u32>(t50 + 0x2f0);
        *G<u16>(t50 + 0x2d6) = r10;
        t52 = (u32)(s32)*G<s16>(t51 + 0x5c);
        r0 = t50;
        r2 = t50 + 0x2d6;
        r1 = (r8 + (((r4 << 3) - r4) << 2)) + 4;
        r3 = 0;
        r14 = t52;
        r12 = t51;
        if ((s32)t52 > (s32)0) {
            t53 = *G<u16>(r1 + 6);
            t54 = *G<u8>(r1 + 4);
            *G<u32>(fr + 0x30) = t54;
            r14 = t53;
            r3 = t54;
            if (t53 != 0) {
                *G<u16>(r2) = 1;
                *G<u32>(fr + 0x2c) = r4 & 0xff;
                t55 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = r10;
                *G<u32>(fr + 8) = r10;
                t56 = (u32)sub_2BDAAC(r0, r1, t55, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r2 = 0;
                r11 = (r11 + 1) & 0xff;
                r0 = t56;
                r1 = 0;
                r14 = 0;
            } else {
                t57 = *G<u32>(r1 + 0x14);
                r3 = t57;
                if ((t57 & 0x400000) != 0) {
                    t58 = *G<u32>(fr + 0xc);
                    *G<u32>(fr + 0) = r10;
                    *G<u32>(fr + 4) = r10;
                    *G<u32>(fr + 8) = r10;
                    t59 = (u32)sub_2BDAAC(r0, r1, t58, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    *G<u32>(fr + 0x50) = 0;
                    *G<u32>(fr + 0x38) = r4 & 0xff;
                    r2 = r4 & 0xff;
                    r3 = 0;
                    r0 = 0;
                    r1 = 0;
                    r14 = 0;
                } else {
                    t61 = (u32)sub_2FCA24(r12, *G<u32>(fr + 0x30));
                    if (t61 == 0) { *G<u32>(fr + 0x50) = ((t61 == 0) ? 0 : t61); }
                    r1 = 0;
                    r0 = ((t61 == 0) ? 0 : t61);
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t63 = *G<u8>((*G<u32>(r9) + r6) + 0xbdac);
        cnd_22b7c4 = (s32)t63 > (s32)(r4 + 1);
        r0 = t63;
        r4 = r4 + 1;
        if (cnd_22b7c4) goto L_22b6ec;
    }
    t64 = *G<u32>(fr + 0x30);
    t65 = *G<u32>(0x4ec440);
    t67 = *G<u32>(*G<u32>(t65 + 0x1e0));
    if (t67 > t64) { *G<u32>(t65 + 0x1e8) = t64; }
    if (t67 > t64) { *G<u8>(t65 + 0x1f0) = ((t67 > t64) ? 1 : t67); }
    t68 = (u32)sub_309A20(t65 + 0x1dc, ((t67 <= t64) ? 0xffffffff : t64));
    *G<u32>(t65 + 0x1ec) = t68;
    t70 = *G<u32>(fr + 0x2c);
    t72 = (u32)sub_2E0A5C(*G<u32>(r9), r6, t70);
    t73 = *G<u32>(fr + 0x2c);
    t74 = *G<u32>(t72 + 0x2f0);
    t75 = *G<u16>(t74);
    t76 = *G<u16>(t74 + 6);
    fl_22b7e4a = r11;
    fl_22b7e4b = 1;
    r0 = t72;
    r1 = t76;
    r10 = 0;
    r2 = t75;
    r14 = 0;
    r4 = t68;
    r3 = (r8 + (((t73 << 3) - t73) << 2)) + 4;
    if (r11 != 1) {
        if (fl_22b7e4a < fl_22b7e4b) goto L_22b954;
        t78 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r1 = 0;
        if (t78 == 0) goto L_22b92c;
        t79 = *G<u16>(r4 + 0x20);
        t81 = (u32)sub_2BD908(r0, r1, *G<u32>(fr + 0xc), t79, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r0 = t81;
        r1 = 0;
        r14 = 0;
        goto L_22b93c;
    }
    t83 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r12 = t83;
    if (t83 != 0) {
        t84 = *G<u8>(r3 + 5);
        t85 = ((r6 == 0) ? (((r6 == 0) ? (r2 + 0xf000) : r2) + 0xff0) : ((r6 == 0) ? (r2 + 0xf000) : r2));
        *G<u32>(fr + 0) = t85;
        *G<u32>(fr + 4) = t84;
        *G<u32>(fr + 8) = 0;
        t86 = *G<u16>(r4 + 0x1c);
        t88 = (u32)sub_2BD908(r0, 0, *G<u32>(fr + 0xc), t86, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t88;
        r14 = 0;
        goto L_22b93c;
    }
    t89 = *G<u8>(r3 + 5);
    *G<u32>(fr + 0) = r2;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = t89;
    t90 = *G<u16>(r4 + 0x1a);
    t92 = (u32)sub_2BD908(r0, 0, *G<u32>(fr + 0xc), t90, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r8 = fr + 4;
    r1 = 0;
    r2 = 0;
    r0 = t92;
    r14 = 0;
    goto L_22b93c;
L_22b92c:
    t93 = *G<u16>(r4 + 0x1e);
    t95 = (u32)sub_2BD908(r0, 0, *G<u32>(fr + 0xc), t93, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t95;
    r14 = 0;
L_22b93c:
    t96 = *G<u32>(fr + 0x4c);
    t97 = *G<u32>(fr + 0xc);
    t98 = *G<u8>(t96);
    *G<u32>(fr + 0xc) = t98 + t97;
    r0 = t98 + t97;
    r1 = t97;
    r10 = 1;
L_22b954:
    t99 = *G<u32>(fr + 0x44);
    r0 = t99;
    if (t99 == 0) goto L_22b9cc;
    t100 = *G<u32>(fr + 0x38);
    t102 = (u32)sub_2E0A5C(*G<u32>(r9), r6, t100);
    t104 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r2 = t100;
    r0 = t102;
    r1 = t104;
    r3 = 0;
    r14 = 0;
    if (t104 != 0) {
        t105 = *G<u32>(fr + 0x24);
        r1 = t105;
        if (t105 == 0) goto L_22b9ec;
    }
    t106 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t107 = (u32)sub_2BD908(r0, 0, t106, 0x1935, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t107;
    r14 = 0;
L_22b9ac:
    *G<u16>(r5) = 9;
    t108 = *G<u32>(fr + 0x4c);
    t109 = *G<u32>(fr + 0xc);
    t110 = *G<u8>(t108);
    *G<u32>(fr + 0xc) = t110 + t109;
    r0 = t110 + t109;
    r1 = t109;
    r10 = 1;
L_22b9cc:
    t111 = *G<u32>(fr + 0x14);
    t113 = (u32)sub_2E0A5C(*G<u32>(r9), r6, t111);
    r2 = t111;
    r0 = t113;
    r1 = r6;
    r3 = 0;
    r14 = 0;
    if (r10 == 0) goto L_22ba14;
    goto L_22ba6c;
L_22b9ec:
    t114 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t115 = (u32)sub_2BD908(r0, 0, t114, 0x1932, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t115;
    r14 = 0;
    goto L_22b9ac;
L_22ba14:
    t116 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    r1 = 0;
    if (t116 != 0) {
        t118 = (u32)sub_2BD908(r0, r1, *G<u32>(fr + 0xc), 0x17df, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r0 = t118;
        r1 = 0;
        r14 = 0;
    } else {
        t119 = *G<u16>(r4 + 0x18);
        t121 = (u32)sub_2BD908(r0, 0, *G<u32>(fr + 0xc), t119, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t121;
        r14 = 0;
    }
    t122 = *G<u32>(fr + 0x4c);
    t123 = *G<u32>(fr + 0xc);
    t124 = *G<u8>(t122);
    *G<u32>(fr + 0xc) = t124 + t123;
    r0 = t124 + t123;
    r1 = t123;
L_22ba6c:
    t125 = *G<float>(fr + 0xc);
    *G<u16>(r7) = ftou(((float)(s32)f2u(t125) * 0.5f));
    t126 = *G<u32>(fr + 0x28);
    *G<u16>(t126) = 0x1e;
    f0 = u2f(ftou(((float)(s32)f2u(t125) * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t126;
    goto L_22bdc0;
L_22ba98:
    t127 = *G<u16>(r7);
    r0 = t127;
    if (t127 != 0) goto L_22b5c0;
    t129 = *G<u16>(*G<u32>(fr + 0x28));
    r0 = t129;
    if (t129 == 0) goto L_22bb80;
    t130 = *G<u32>(fr + 0x28);
    *G<u16>(t130) = r0 - 1;
    t132 = *G<u8>((*G<u32>(0x4e6768) + r6) + 0xbdac);
    t133 = (((s32)t132 > (s32)0) ? (r8 + ((((s32)t132 > (s32)0) ? ((r6 << 3) - r6) : t132) << 5)) : r9);
    r1 = t130;
    r10 = 0x4e6768;
    r0 = (((s32)t132 > (s32)0) ? ((r6 << 3) - r6) : t132);
    r11 = 0;
    r4 = 0;
    r9 = t133;
    if ((s32)t132 > (s32)0) {
    L_22baf0:
        t135 = (u32)sub_2E0A5C(*G<u32>(r10), r6, r4);
        t136 = *G<u16>(0x2d6 + t135);
        r0 = t135;
        r2 = r9 + (((r4 << 3) - r4) << 2);
        r1 = t136;
        r3 = 0;
        r14 = 0;
        r8 = (r9 + (((r4 << 3) - r4) << 2)) + 4;
        if (t136 == 1) {
            t137 = (u32)sub_2BDD98(r0);
            r0 = t137;
            r14 = 0;
            if (t137 != 0) goto L_22c00c;
        }
        t138 = *G<u8>(r8 + 0x1a);
        t140 = *G<u8>((*G<u32>(r10) + r6) + 0xbdac);
        cnd_22bb2c = (s32)t140 > (s32)(r4 + 1);
        r0 = t140;
        r4 = r4 + 1;
        r11 = (((t138 & 2) != 0) ? 1 : r11);
        if (cnd_22bb2c) goto L_22baf0;
    }
    t141 = *G<u32>(fr + 0x28);
    *G<u16>(t141) = 0;
    r0 = t141;
    r1 = 0;
    if (r11 == 0) goto L_22bb80;
    *G<u16>(r7) = 0xf;
    r1 = 0xf;
    r0 = 0x14;
L_22bb78:
    *G<u16>(r5) = r0;
    goto L_22c00c;
L_22bb80:
    t142 = *G<u16>(r5);
    *G<u16>(r5) = t142 + 1;
    r0 = t142 + 1;
L_22bb8c:
    return 1;
L_22bb98:
    t143 = *G<u16>(r7);
    if (t143 == 0) { *G<u16>(r5) = ((t143 == 0) ? 0xb : t143); }
    r0 = ((t143 == 0) ? 0xb : t143);
    if (t143 != 0) goto L_22b5c0;
L_22bbac:
    t144 = *G<u32>(fr + 0x24);
    t146 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), t144, r10);
    *G<u32>(fr + 0x14) = t146;
    t147 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0) = *G<u32>(*G<u32>(fr + 0x14) + 0x2f0);
    t150 = (r8 + (((t147 << 3) - t147) << 5)) + (((r10 << 3) - r10) << 2);
    t151 = *G<u32>(fr + 0x14);
    t152 = *G<u32>(fr + 0x24);
    t154 = *G<u16>(*G<u32>(fr + 0));
    t156 = (u32)sub_2BD698(*G<u32>(0x4e6768), t152, t154 & 0xff, 0, 0.0f, f1, 0, 0, f2);
    t158 = (u32)sub_2B5C14(*G<u32>(0x4e6768), 0, 0, 0, 0.0f);
    t160 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r8);
    *G<u32>(fr + 0xc) = t160;
    t161 = *G<u32>(fr + 0x24);
    t162 = *G<u32>(fr + 8);
    t163 = ((t161 == 0) ? (((t161 == 0) ? (t154 + 0xf000) : t154) + 0xff0) : ((t161 == 0) ? (t154 + 0xf000) : t154));
    *G<u16>(t162) = 0;
    *G<u16>(t151 + 0x2d6) = 0;
    t164 = *G<u16>(t150 + 0xa);
    t165 = *G<u8>(t150 + 8);
    t166 = *G<u32>(0x4ec440);
    t168 = *G<u32>(*G<u32>(t166 + 0x1e0));
    r6 = t166 + 0x1dc;
    r1 = t165;
    r2 = 0;
    r0 = t168;
    r3 = 0;
    r14 = 0;
    r4 = t150 + 4;
    r10 = t151 + 0x2d6;
    r9 = t163;
    r11 = 0;
    if (t164 != 0) {
        if (r0 > r1) { *G<u32>(r6 + 0xc) = r1; }
        if (r0 > r1) { *G<u8>(r6 + 0x14) = ((r0 > r1) ? 1 : r0); }
        t169 = (u32)sub_309A20(r6, ((r0 <= r1) ? 0xffffffff : r1));
        *G<u32>(r6 + 0x10) = t169;
        t171 = *G<u8>(r4 + 5);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = t171;
        *G<u32>(fr + 8) = r11;
        t172 = *G<u16>(t169 + 0x1c);
        t173 = *G<u32>(fr + 0x14);
        t175 = (u32)sub_2BDAAC(t173, r4, *G<u32>(fr + 0xc), t172, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t177 = *G<u8>(*G<u32>(fr + 0x4c));
        *G<u16>(r10) = 1;
        r0 = *G<u32>(fr + 0xc) + t177;
        r1 = t177;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    } else {
        if (r0 > r1) { *G<u32>(r6 + 0xc) = r1; }
        if (r0 > r1) { *G<u8>(r6 + 0x14) = ((r0 > r1) ? 1 : r0); }
        t179 = (u32)sub_309A20(r6, ((r0 <= r1) ? 0xffffffff : r1));
        *G<u32>(r6 + 0x10) = t179;
        t181 = *G<u8>(r4 + 4);
        t183 = (u32)sub_2FCA80(*G<u32>(fr + 0), t181);
        t184 = xr.r1;
        r0 = t183;
        r1 = t184;
        r2 = 0;
        r14 = 0;
        r8 = t179;
        r3 = 0;
        if (t183 == 0) {
            t185 = *G<u8>(r8 + 0x32);
            r1 = t185 << 0x19;
            r0 = 1;
            if (1 != ((t185 << 0x19) >> 0x1d)) goto L_22bd64;
            t186 = *G<u8>(r8 + 0x39);
            t188 = (u32)sub_2FCA80(*G<u32>(fr + 0), t186);
            t189 = xr.r1;
            r1 = t189;
            r0 = t188;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t188 == 0) goto L_22bd64;
        }
        *G<u32>(fr + 0) = r11;
        t190 = *G<u32>(fr + 0x14);
        t191 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 4) = r11;
        *G<u32>(fr + 8) = r11;
        t192 = (u32)sub_2BD908(t190, 0, t191, 0x17df, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t192;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_22bd84;
    L_22bd64:
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        *G<u32>(fr + 8) = r11;
        t193 = *G<u16>(r8 + 0x18);
        t194 = *G<u32>(fr + 0x14);
        t196 = (u32)sub_2BD908(t194, 0, *G<u32>(fr + 0xc), t193, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t196;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    L_22bd84:
        t198 = *G<u8>(*G<u32>(fr + 0x4c));
        *G<u16>(r10) = r11;
        r0 = *G<u32>(fr + 0xc) + t198;
        r1 = t198;
    }
    *G<u16>(r7) = ftou(((float)(s32)r0 * 0.5f));
    t200 = *G<u32>(fr + 0x28);
    *G<u16>(t200) = 0x1e;
    f0 = u2f(ftou(((float)(s32)r0 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t200;
L_22bdc0:
    t201 = *G<u16>(r5);
    *G<u16>(r5) = t201 + 1;
    r0 = t201 + 1;
    goto L_22c00c;
L_22bdd0:
    t202 = *G<u16>(r7);
    r0 = t202;
    if (t202 != 0) goto L_22b5c0;
    t204 = *G<u16>(*G<u32>(fr + 0x28));
    r0 = t204;
    if (t204 == 0) goto L_22bb80;
    *G<u16>(*G<u32>(fr + 0x28)) = r0 - 1;
    t206 = *G<u32>(fr + 0x24);
    t208 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), t206, r10);
    t209 = *G<u16>(0x2d6 + t208);
    r1 = t209;
    r0 = t208;
    r2 = r10;
    r3 = 0;
    r14 = 0;
    if (t209 == 1) {
        t210 = (u32)sub_2BDD98(r0);
        r0 = t210;
        r14 = 0;
        if (t210 != 0) goto L_22c00c;
    }
    t211 = *G<u32>(fr + 0x28);
    *G<u16>(t211) = 0;
    r0 = t211;
    r1 = 0;
    goto L_22bb80;
L_22be3c:
    t212 = *G<u16>(r7);
    r0 = t212;
    if (t212 != 0) goto L_22b5c0;
    t213 = *G<u32>(fr + 0x14);
    t215 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r6, t213);
    t216 = *G<u32>(t215 + 0x2f0);
    t217 = *G<u32>(fr + 0x14);
    t218 = *G<u16>(t216);
    t220 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), r6, t217, 0, 0.0f, f1, 0, 0, f2);
    t222 = (u32)sub_2BDDFC(*G<u32>(0x4e6768), 0, 0, 0);
    t223 = (u32)sub_2E06C8(t215, 0, 1, 0);
    t224 = *G<u32>(0x4ec440);
    t226 = *G<u32>(*G<u32>(t224 + 0x950));
    if (t226 > t218) { *G<u32>(t224 + 0x958) = t218; }
    if (t226 > t218) { *G<u8>(t224 + 0x960) = ((t226 > t218) ? 1 : t226); }
    t227 = (u32)sub_309A20(t224 + 0x94c, ((t226 <= t218) ? 0xffffffff : t218));
    *G<u32>(t224 + 0x95c) = t227;
    t229 = *G<u16>(t227 + 0x38);
    r9 = 0x4e6768;
    r2 = 0;
    r1 = t229;
    r0 = t227;
    r3 = 0;
    r14 = 0;
    r4 = t215;
    r8 = t218;
    r10 = 0x4ec440;
    r6 = t224 + 0x94c;
    if (t229 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t231 = (u32)sub_2C8500(*G<u32>(r9), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t232 = xr.r1;
        r0 = t231;
        r3 = 0;
        r2 = 0;
        r1 = t232;
        r14 = 0;
    }
    t234 = *G<u8>(*G<u32>(fr + 0x4c));
    *G<u16>(r7) = ftou(((float)(s32)t234 * 0.5f));
    t235 = *G<u32>(fr + 0x14);
    t237 = (u32)sub_2E03E8(*G<u32>(r9), t235);
    *G<u8>(t237 + 0x2f4) = 5;
    t238 = *G<u32>(r10);
    t239 = *G<u32>(fr + 0x14);
    t241 = *G<u32>(*G<u32>(t238 + 0x950));
    if (t241 > t239) { *G<u32>(t238 + 0x958) = t239; }
    if (t241 > t239) { *G<u8>(t238 + 0x960) = ((t241 > t239) ? 1 : t241); }
    t242 = (u32)sub_309A20(t238 + 0x94c, ((t241 <= t239) ? 0xffffffff : t239));
    t243 = xr.r1;
    *G<u32>(t238 + 0x95c) = t242;
    t244 = *G<u16>(t242 + 0x4a);
    r0 = t244;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t234 * 0.5f)));
    r1 = t243;
    r2 = 0;
    r14 = 0;
    r6 = t238 + 0x94c;
    if ((t244 & 8) != 0) {
        *G<u8>(r4 + 0x1d7) = 0x42;
        *G<u8>(r4 + 0x1da) = 0;
        *G<u8>(r4 + 0x18f) = 6;
        r2 = 0x42;
        r1 = 0;
        r0 = 6;
    } else {
        *G<u8>(r4 + 0x1d7) = 0x41;
        *G<u8>(r4 + 0x1da) = 0;
        *G<u8>(r4 + 0x18f) = 6;
        r2 = 0x41;
        r1 = 0;
        r0 = 6;
    }
    *G<u8>(r4 + 0x1af) = 0;
    t245 = (((r11 != 0x15) && (r11 != 0x55)) ? (r11 == 0xb5) : ((r11 == 0x15) || (r11 == 0x55)));
    t246 = (((r11 != 0x15) && (r11 != 0x55)) ? (r11 == 0xb5) : ((r11 == 0x15) || (r11 == 0x55)));
    if (t246 != 0) { *G<u8>(r4 + 0x1af) = ((t245 != 0) ? 1 : 0); }
    r0 = ((t245 != 0) ? 1 : 0);
    goto L_22bdc0;
L_22bfd4:
    t247 = *G<u16>(r7);
    r0 = t247;
    if (t247 != 0) goto L_22b5c0;
    t248 = *G<u32>(fr + 0x14);
    t250 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r6, t248);
    t251 = (u32)sub_2BDD98(t250);
    r0 = t251;
    r2 = t248;
    r1 = r6;
    r3 = 0;
    r14 = 0;
    if (t251 == 0) goto L_22bb80;
L_22c00c:
    return 0;
}

// 0x22c030: machine-generated draft
// not decompiled yet: sub_234C98, sub_2B5C14, sub_2B5E6C, sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2BDDFC, sub_2BDEB8, sub_2C82BC, sub_2C8500, sub_2D4DAC, sub_2E03E8, sub_2E06C8, sub_2E0A5C, sub_2FCA80, sub_309A20, sub_31C77C
GFUNC(0x22c030, u32, sub_22C030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t113{}, t115{}, t119{}, t12{}, t120{}, t121{}, t122{}, t124{}, t125{}, t126{}, t127{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t135{}, t136{}, t138{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t151{}, t153{}, t154{}, t156{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t165{}, t166{}, t167{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t178{}, t18{}, t180{}, t181{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t192{}, t193{}, t194{}, t195{}, t197{}, t198{}, t2{}, t200{}, t201{}, t202{}, t204{}, t205{}, t206{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t214{}, t215{}, t217{}, t219{}, t22{}, t220{}, t221{}, t222{}, t224{}, t225{}, t227{}, t228{}, t230{}, t232{}, t233{}, t234{}, t236{}, t237{}, t238{}, t239{}, t24{}, t241{}, t242{}, t243{}, t245{}, t246{}, t248{}, t249{}, t250{}, t251{}, t253{}, t255{}, t256{}, t257{}, t259{}, t26{}, t260{}, t262{}, t264{}, t265{}, t266{}, t267{}, t269{}, t27{}, t270{}, t271{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t280{}, t281{}, t283{}, t284{}, t285{}, t286{}, t287{}, t288{}, t290{}, t291{}, t293{}, t294{}, t295{}, t296{}, t297{}, t298{}, t299{}, t3{}, t30{}, t300{}, t301{}, t302{}, t304{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t46{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t70{}, t72{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t89{}, t91{}, t93{}, t97{}, t98{}, t99{};
    u32 fl_22cda0a{}, fl_22cda0b{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x2f0);
    t2 = *G<u32>(0x4e676c);
    t3 = *G<u32>(r0 + 0x190);
    *G<u32>(fr + 8) = t3;
    t4 = *G<u32>(t3);
    *G<u32>(fr + 4) = r0 + 0x2d6;
    *G<u32>(fr + 0x10) = *G<u16>(t1);
    *G<u32>(fr + 0x20) = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    t6 = (((t4 & 0x78000000) == 0) ? 0 : (((t4 & 0x78000000) != 0) ? 1 : ((u32)((s32)(t4 << 5) >> 0x1c) & 0xff)));
    *G<u32>(fr + 0x1c) = t6;
    *G<u32>(fr + 0) = (t4 << 0x1c) >> 0x1d;
    t8 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t10 = *G<u16>(t1 + 2);
    *G<u32>(fr + 0xc) = ((t10 != 0xffff) ? 0 : ((t10 == 0xffff) ? 1 : 0xffff));
    t11 = *G<u16>(r0 + 0x2d2);
    r6 = r0;
    r4 = r0 + 0x2d2;
    r8 = t1;
    r5 = r0 + 0x2d4;
    r10 = r0 + 0x2d8;
    r2 = 0;
    r7 = t2 + 0xb3;
    r1 = t10;
    r12 = t4 << 0x1c;
    r9 = (t4 << 9) >> 0x15;
    r14 = 0;
    r11 = ((t10 == 0xffff) ? 0 : ((t10 != 0xffff) ? 1 : r11));
    r0 = t11;
    switch (t11) {
        case 0: goto L_22c158;
        case 1: goto L_22c20c;
        case 2: goto L_22c244;
        case 3: goto L_22c77c;
        case 4: goto L_22cbc0;
        case 5: goto L_22ce64;
        case 6: goto L_22ce64;
        case 7: goto L_22ce64;
        case 8: goto L_22ce64;
        case 9: goto L_22ce64;
        case 10: goto L_22c810;
        case 11: goto L_22c824;
        case 12: goto L_22cb38;
        case 13: goto L_22cbc0;
        case 14: goto L_22ce64;
        case 15: goto L_22ce64;
        case 16: goto L_22ce64;
        case 17: goto L_22ce64;
        case 18: goto L_22ce64;
        case 19: goto L_22ce64;
        case 20: goto L_22cbcc;
        case 21: goto L_22cd64;
        case 22: goto L_22cbc0;
        case 23: goto L_22ce64;
        case 24: goto L_22ce64;
        case 25: goto L_22ce88;
    }
    goto L_22ce64;
L_22c158:
    t12 = *G<u32>(fr + 0xc);
    t13 = *G<u32>(fr + 0);
    t15 = (u32)sub_2B5E6C(*G<u32>(0x4e6768), t12, t13, 0, 0.0f, f1, 0, 0, f2);
    t18 = vcallx(r6, 5, *G<u32>(*G<u32>(r6) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t19 = *G<u32>(0x4ec440);
    t21 = *G<u32>(*G<u32>(t19 + 0xe4));
    if (t21 > r9) { *G<u32>(t19 + 0xec) = r9; }
    if (t21 > r9) { *G<u8>(t19 + 0xf4) = ((t21 > r9) ? 1 : t21); }
    t22 = (u32)sub_309A20(t19 + 0xe0, ((t21 <= r9) ? 0xffffffff : r9));
    *G<u32>(t19 + 0xf0) = t22;
    t24 = *G<u32>(t22 + 4);
    r8 = 0x4e6768;
    r1 = t24;
    r2 = 0;
    r0 = t22;
    r3 = 0;
    r14 = 0;
    r6 = t19 + 0xe0;
    if (t24 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t26 = (u32)sub_2C8500(*G<u32>(r8), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = xr.r1;
        r0 = t26;
        r3 = 0;
        r2 = 0;
        r1 = t27;
        r14 = 0;
    }
    t28 = *G<u8>(r7);
    *G<u16>(r5) = ftou(((float)(s32)t28 * 0.5f));
    r0 = *G<u16>(r4) + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t28 * 0.5f)));
    goto L_22ce60;
L_22c20c:
    t30 = *G<u16>(r5);
    r0 = t30;
    if (t30 == 0) goto L_22c224;
L_22c218:
    *G<u16>(r5) = r0 - 1;
    r0 = r0 - 1;
    goto L_22ce64;
L_22c224:
    t31 = (u32)sub_2BDD98(r6);
    r0 = t31;
    r14 = 0;
    if (t31 != 0) goto L_22ce64;
    t32 = *G<u16>(r4);
    *G<u16>(r4) = t32 + 1;
    r0 = t32 + 1;
L_22c244:
    t33 = *G<u32>(fr + 0x20);
    t35 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r11, t33);
    t36 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x10) = t35;
    t37 = *G<u32>(fr + 8);
    t38 = *G<u32>(fr + 0x10);
    t39 = (t37 + (((r11 << 3) - r11) << 5)) + (((t36 << 3) - t36) << 2);
    t40 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x14) = t38 + 0x2d6;
    t42 = *G<u32>(*G<u32>(fr + 0x10) + 0x2f0);
    t43 = *G<u16>(t42);
    *G<u32>(fr + 0x18) = *G<u16>(t42 + 6);
    t46 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), r11, t40, 0, 0.0f, f1, 0, 0, f2);
    t47 = (u32)sub_234C98(r6, 0, 0, 0, 0.0f);
    t48 = *G<u32>(fr + 8);
    t50 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), t48);
    t51 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x20) = 0;
    *G<u16>(t51) = 0;
    t52 = *G<u32>(fr + 0x14);
    *G<u16>(t52) = 0;
    t53 = *G<u32>(t39 + 4);
    r0 = 0;
    r2 = 0;
    r1 = t52;
    r3 = 0;
    r14 = 0;
    r8 = t39 + 4;
    r9 = t43;
    r12 = t53;
    r6 = t50;
    if (t53 != 0) {
        t54 = *G<u32>(r8 + 0x14);
        t56 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        r1 = t56;
        r0 = (((t54 & 0x8000000) != 0) ? 3 : (((t54 & 0x4000000) != 0) ? 2 : r0));
        if (t56 != 0) {
            *G<u32>(fr + 8) = 0;
            t57 = ((r11 == 0) ? (((r11 == 0) ? (r9 + 0xf000) : r9) + 0xff0) : ((r11 == 0) ? (r9 + 0xf000) : r9));
            *G<u32>(fr + 0) = t57;
            *G<u32>(fr + 4) = r12;
            t59 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r8, r6, ((r11 == 0) ? 0x17e8 : 0x17e0) + r0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t59;
            r14 = 0;
        } else {
            t60 = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = t60;
            *G<u32>(fr + 8) = r12;
            t62 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r8, r6, r0 + 0x17f0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r14 = 0;
            r3 = 0;
            r0 = t62;
            r2 = 0;
        }
        t63 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x20) = 1;
        *G<u16>(t63) = 1;
        t64 = *G<u32>(r8 + 0x14);
        t65 = *G<u8>(r7);
        r1 = t64;
        r0 = t65;
        r6 = r6 + t65;
        if ((t64 & 0x8000) != 0) {
            t66 = *G<u32>(0x4ec440);
            *G<u32>(fr + 0) = t66 + 0x1dc;
            t68 = *G<u32>(*G<u32>(t66 + 0x1e0));
            r0 = t68;
            r2 = ((t68 <= 9) ? 0xffffffff : 9);
            if (t68 > 9) {
                *G<u32>(*G<u32>(fr + 0) + 0xc) = r2;
                t70 = *G<u32>(fr + 0);
                *G<u8>(t70 + 0x14) = 1;
                r1 = t70;
                r0 = 1;
            }
            t72 = (u32)sub_309A20(*G<u32>(fr + 0), r2);
            *G<u32>(*G<u32>(fr + 0) + 0x10) = t72;
            t76 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
            r0 = t72;
            r1 = t76;
            r2 = 0;
            r14 = 0;
            if (t76 != 0) {
                t77 = ((r11 == 0) ? (((r11 == 0) ? (r9 + 0xf000) : r9) + 0xff0) : ((r11 == 0) ? (r9 + 0xf000) : r9));
                *G<u32>(fr + 0) = t77;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t78 = *G<u16>(r0 + 0x2c);
                t80 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r6, t78, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = t80;
                r14 = 0;
            } else {
                t81 = *G<u32>(fr + 0x18);
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 4) = t81;
                *G<u32>(fr + 0) = r9;
                t82 = *G<u16>(r0 + 0x2a);
                t84 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r6, t82, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r0 = t84;
                r14 = 0;
            }
            t85 = *G<u8>(r7);
            r0 = t85;
            r6 = r6 + t85;
        }
        t86 = *G<u32>(r8 + 0x14);
        r0 = t86;
        if ((t86 & 0x10000) != 0) {
            t87 = *G<u32>(0x4ec440);
            *G<u32>(fr + 0) = t87 + 0x1dc;
            t89 = *G<u32>(*G<u32>(t87 + 0x1e0));
            r0 = t89;
            r2 = ((t89 <= 7) ? 0xffffffff : 7);
            if (t89 > 7) {
                *G<u32>(*G<u32>(fr + 0) + 0xc) = r2;
                t91 = *G<u32>(fr + 0);
                *G<u8>(t91 + 0x14) = 1;
                r1 = t91;
                r0 = 1;
            }
            t93 = (u32)sub_309A20(*G<u32>(fr + 0), r2);
            *G<u32>(*G<u32>(fr + 0) + 0x10) = t93;
            t97 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
            r0 = t93;
            r1 = t97;
            r2 = 0;
            r14 = 0;
            if (t97 != 0) {
                t98 = ((r11 == 0) ? (((r11 == 0) ? (r9 + 0xf000) : r9) + 0xff0) : ((r11 == 0) ? (r9 + 0xf000) : r9));
                *G<u32>(fr + 0) = t98;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t99 = *G<u16>(r0 + 0x2c);
                t101 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r6, t99, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = t101;
                r14 = 0;
            } else {
                t102 = *G<u32>(fr + 0x18);
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 4) = t102;
                *G<u32>(fr + 0) = r9;
                t103 = *G<u16>(r0 + 0x2a);
                t105 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r6, t103, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r0 = t105;
                r14 = 0;
            }
            t106 = *G<u8>(r7);
            r0 = t106;
            r6 = r6 + t106;
        }
    }
    t107 = *G<u16>(r8 + 6);
    r0 = t107;
    if (t107 != 0) {
        t108 = *G<u8>(r8 + 4);
        t109 = *G<u32>(0x4ec440);
        *G<u32>(fr + 0) = t109 + 0x1dc;
        t111 = *G<u32>(*G<u32>(t109 + 0x1e0));
        r0 = t111;
        r1 = ((t111 <= t108) ? 0xffffffff : t108);
        if (t111 > t108) {
            *G<u32>(*G<u32>(fr + 0) + 0xc) = r1;
            t113 = *G<u32>(fr + 0);
            *G<u8>(t113 + 0x14) = 1;
            r2 = t113;
            r0 = 1;
        }
        t115 = (u32)sub_309A20(*G<u32>(fr + 0), r1);
        *G<u32>(*G<u32>(fr + 0) + 0x10) = t115;
        t119 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        r0 = t115;
        r1 = t119;
        r2 = 0;
        r14 = 0;
        if (t119 != 0) {
            t120 = *G<u8>(r8 + 5);
            t121 = ((r11 == 0) ? (((r11 == 0) ? (r9 + 0xf000) : r9) + 0xff0) : ((r11 == 0) ? (r9 + 0xf000) : r9));
            *G<u32>(fr + 4) = t120;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0) = t121;
            t122 = *G<u16>(r0 + 0x1c);
            t124 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r6, t122, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r9 = t121;
            r1 = 0;
            r3 = 0;
            r0 = t124;
            r14 = 0;
        } else {
            t125 = *G<u8>(r8 + 5);
            t126 = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 8) = t125;
            *G<u32>(fr + 4) = t126;
            t127 = *G<u16>(r0 + 0x1a);
            t129 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r6, t127, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t129;
            r14 = 0;
        }
        t130 = *G<u32>(fr + 0x14);
        t131 = *G<u8>(r7);
        *G<u16>(t130) = 1;
        r0 = t130;
        r1 = t131;
        r2 = 1;
        r6 = r6 + t131;
    } else {
        t132 = *G<u32>(fr + 0x20);
        r0 = t132;
        if (t132 == 0) {
            t133 = *G<u32>(fr + 0x1c);
            r0 = t133;
            if (t133 != 0) {
                t135 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
                r0 = t135;
                if (t135 != 0) {
                    t136 = *G<u32>(fr + 0xc);
                    r0 = t136;
                    if (t136 == 0) goto L_22c6cc;
                }
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t138 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r8, r6, 0x1935, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t138;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            L_22c6c0:
                *G<u16>(r4) = 9;
                r0 = 9;
                goto L_22c74c;
            L_22c6cc:
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t140 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r8, r6, 0x1932, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t140;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                goto L_22c6c0;
            }
            t141 = *G<u32>(r8 + 0x14);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            r0 = 0;
            if ((t141 & 0x8000000) != 0) {
                t143 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r6, 0x17fd, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r0 = t143;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            } else {
                t145 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r6, 0x17f9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r0 = t145;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
        L_22c74c:
            t146 = *G<u8>(r7);
            r0 = t146;
            r6 = r6 + t146;
        }
    }
    *G<u16>(r5) = ftou(((float)(s32)r6 * 0.5f));
    *G<u16>(r10) = 0x1e;
    f0 = u2f(ftou(((float)(s32)r6 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = ftou(((float)(s32)r6 * 0.5f));
    goto L_22cb2c;
L_22c77c:
    t147 = *G<u16>(r5);
    r0 = t147;
    if (t147 != 0) goto L_22c218;
    t148 = *G<u32>(fr + 0x20);
    t150 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r11, t148);
    t151 = *G<u32>(fr + 0x20);
    t153 = (*G<u32>(fr + 8) + (((r11 << 3) - r11) << 5)) + (((t151 << 3) - t151) << 2);
    t154 = *G<u8>(t153 + 0x1e);
    r6 = 0x4e6768;
    r2 = (t151 << 3) - t151;
    r1 = (((t154 & 2) != 0) ? 0xf : ((r11 << 3) - r11));
    r0 = (((t154 & 2) != 0) ? 0x14 : t154);
    r3 = 0;
    r14 = 0;
    if ((t154 & 2) != 0) goto L_22ce5c;
    *G<u16>(r10) = *G<u16>(r10) - 1;
    t156 = *G<u32>(fr + 0x20);
    t158 = (u32)sub_2E0A5C(*G<u32>(r6), r11, t156);
    t159 = *G<u16>(0x2d6 + t158);
    r0 = t158;
    r1 = t159;
    r2 = t156;
    r3 = 0;
    r14 = 0;
    if (t159 == 1) {
        t160 = (u32)sub_2BDD98(r0);
        r0 = t160;
        r14 = 0;
        if (t160 != 0) goto L_22ce64;
    }
L_22c804:
    *G<u16>(r10) = 0;
    r0 = 0;
    goto L_22cbb4;
L_22c810:
    t161 = *G<u16>(r5);
    if (t161 == 0) { *G<u16>(r4) = ((t161 == 0) ? 0xb : t161); }
    r0 = ((t161 == 0) ? 0xb : t161);
    if (t161 != 0) goto L_22c218;
L_22c824:
    t162 = *G<u32>(fr + 0xc);
    t163 = *G<u32>(fr + 0);
    t165 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), t162, t163);
    *G<u32>(fr + 0x10) = t165;
    t166 = *G<u32>(fr + 0xc);
    t167 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x18) = *G<u32>(*G<u32>(fr + 0x10) + 0x2f0);
    t171 = (*G<u32>(fr + 8) + (((t166 << 3) - t166) << 5)) + (((t167 << 3) - t167) << 2);
    t172 = *G<u32>(fr + 0x10);
    t173 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = t172 + 0x2d6;
    t174 = *G<u32>(fr + 0x18);
    t175 = *G<u32>(fr + 0);
    t176 = *G<u16>(t174);
    t178 = (u32)sub_2BD698(*G<u32>(0x4e6768), t173, t175, 0, 0.0f, f1, 0, 0, f2);
    t180 = (u32)sub_2B5C14(*G<u32>(0x4e6768), 0, 0, 0, 0.0f);
    t181 = *G<u32>(fr + 8);
    t183 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), t181);
    t184 = *G<u32>(fr + 4);
    t185 = *G<u32>(fr + 0xc);
    *G<u16>(t184) = 0;
    t186 = *G<u32>(fr + 0x14);
    *G<u16>(t186) = 0;
    t187 = *G<u32>(t171 + 4);
    t188 = ((t185 == 0) ? (((t185 == 0) ? (t176 + 0xf000) : t176) + 0xff0) : ((t185 == 0) ? (t176 + 0xf000) : t176));
    r8 = t183;
    r1 = t187;
    r2 = t186;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t171 + 4;
    r9 = t188;
    if (t187 != 0) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 4) = r1;
        t189 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0) = r9;
        t190 = (u32)sub_2BDAAC(t189, r6, r8, 0x17e0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u16>(*G<u32>(fr + 0x14)) = 1;
        t192 = *G<u8>(r7);
        r0 = 1;
        r3 = 0;
        r2 = 0;
        r1 = t192;
        r14 = 0;
        r8 = r8 + t192;
    }
    t193 = *G<u16>(r6 + 6);
    r1 = t193;
    if (t193 != 0) {
        t194 = *G<u8>(r6 + 4);
        t195 = *G<u32>(0x4ec440);
        t197 = *G<u32>(*G<u32>(t195 + 0x1e0));
        if (t197 > t194) { *G<u32>(t195 + 0x1e8) = t194; }
        if (t197 > t194) { *G<u8>(t195 + 0x1f0) = ((t197 > t194) ? 1 : t197); }
        t198 = (u32)sub_309A20(t195 + 0x1dc, ((t197 <= t194) ? 0xffffffff : t194));
        *G<u32>(t195 + 0x1ec) = t198;
        t200 = *G<u32>(r6);
        r0 = t198;
        r1 = t200;
        r11 = t195 + 0x1dc;
        r2 = 0;
        r14 = 0;
        if (t200 != 0) {
            t201 = *G<u8>(r6 + 5);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = t201;
            *G<u32>(fr + 8) = 0;
            t202 = *G<u16>(r0 + 0x1c);
            t204 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r8, t202, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t204;
            r14 = 0;
        } else {
            t205 = *G<u8>(r6 + 5);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 4) = t205;
            *G<u32>(fr + 0) = r9;
            t206 = *G<u16>(r0 + 0x1c);
            t208 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r6, r8, t206, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t208;
            r14 = 0;
        }
        t209 = *G<u32>(fr + 0x14);
        t210 = *G<u8>(r7);
        *G<u16>(t209) = 1;
        r1 = t209;
        r2 = t210;
        r0 = 1;
        r8 = r8 + t210;
    } else {
        if (r0 == 0) {
            t211 = *G<u8>(r6 + 4);
            r1 = t211;
            if (t211 != 0) {
                t212 = *G<u32>(0x4ec440);
                t214 = *G<u32>(*G<u32>(t212 + 0x1e0));
                if (t214 > r1) { *G<u32>(t212 + 0x1e8) = r1; }
                if (t214 > r1) { *G<u8>(t212 + 0x1f0) = ((t214 > r1) ? 1 : t214); }
                t215 = (u32)sub_309A20(t212 + 0x1dc, ((t214 <= r1) ? 0xffffffff : r1));
                *G<u32>(t212 + 0x1ec) = t215;
                t217 = *G<u8>(r6 + 4);
                t219 = (u32)sub_2FCA80(*G<u32>(fr + 0x18), t217);
                t220 = xr.r1;
                r0 = t219;
                r9 = t212 + 0x1dc;
                r1 = t220;
                r2 = 0;
                r14 = 0;
                r11 = t215;
                r3 = 0;
                if (t219 == 0) {
                    t221 = *G<u8>(r11 + 0x32);
                    r1 = t221 << 0x19;
                    r0 = 1;
                    if (1 != ((t221 << 0x19) >> 0x1d)) goto L_22caa0;
                    t222 = *G<u8>(r11 + 0x39);
                    t224 = (u32)sub_2FCA80(*G<u32>(fr + 0x18), t222);
                    t225 = xr.r1;
                    r1 = t225;
                    r0 = t224;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t224 == 0) goto L_22caa0;
                }
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t227 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r8, 0x17df, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t227;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                goto L_22caf4;
            L_22caa0:
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t228 = *G<u16>(r11 + 0x18);
                t230 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r8, t228, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t230;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t232 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r8, 0x17f8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t232;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        L_22caf4:
            t233 = *G<u32>(fr + 0x14);
            t234 = *G<u8>(r7);
            *G<u16>(t233) = 0;
            r1 = t233;
            r2 = t234;
            r0 = 0;
            r8 = r8 + t234;
        }
    }
    *G<u16>(r5) = ftou(((float)(s32)r8 * 0.5f));
    *G<u16>(r10) = 0x1e;
    f0 = u2f(ftou(((float)(s32)r8 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = ftou(((float)(s32)r8 * 0.5f));
L_22cb2c:
    r0 = *G<u16>(r4) + 1;
    goto L_22ce60;
L_22cb38:
    t236 = *G<u16>(r5);
    r0 = t236;
    if (t236 != 0) goto L_22c218;
    t237 = *G<u16>(r10);
    r0 = t237;
    if (t237 != 0) {
        *G<u16>(r10) = r0 - 1;
        t238 = *G<u32>(fr + 0xc);
        t239 = *G<u32>(fr + 0);
        t241 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), t238, t239);
        t242 = *G<u16>(0x2d6 + t241);
        r0 = t241;
        r1 = t242;
        r2 = t239;
        r3 = 0;
        r14 = 0;
        if (t242 != 1) goto L_22c804;
        t243 = (u32)sub_2BDD98(r0);
        r0 = t243;
        r14 = 0;
        if (t243 != 0) goto L_22ce64;
        goto L_22c804;
    }
L_22cbb4:
    r0 = *G<u16>(r4) + 1;
L_22cbbc:
    *G<u16>(r4) = r0;
L_22cbc0:
    return 1;
L_22cbcc:
    t245 = *G<u16>(r5);
    r0 = t245;
    if (t245 != 0) goto L_22c218;
    t246 = *G<u32>(fr + 0x20);
    t248 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r11, t246);
    t249 = *G<u32>(t248 + 0x2f0);
    t250 = *G<u32>(fr + 0x20);
    t251 = *G<u16>(t249);
    t253 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), r11, t250, 0, 0.0f, f1, 0, 0, f2);
    t255 = (u32)sub_2BDDFC(*G<u32>(0x4e6768), 0, 0, 0);
    t256 = (u32)sub_2E06C8(t248, 0, 1, 0);
    t257 = *G<u32>(0x4ec440);
    t259 = *G<u32>(*G<u32>(t257 + 0x950));
    if (t259 > t251) { *G<u32>(t257 + 0x958) = t251; }
    if (t259 > t251) { *G<u8>(t257 + 0x960) = ((t259 > t251) ? 1 : t259); }
    t260 = (u32)sub_309A20(t257 + 0x94c, ((t259 <= t251) ? 0xffffffff : t251));
    *G<u32>(t257 + 0x95c) = t260;
    t262 = *G<u16>(t260 + 0x38);
    r10 = 0x4e6768;
    r2 = 0;
    r1 = t262;
    r0 = t260;
    r3 = 0;
    r14 = 0;
    r6 = t248;
    r9 = t251;
    r11 = 0x4ec440;
    r8 = t257 + 0x94c;
    if (t262 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t264 = (u32)sub_2C8500(*G<u32>(r10), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t265 = xr.r1;
        r0 = t264;
        r3 = 0;
        r2 = 0;
        r1 = t265;
        r14 = 0;
    }
    t266 = *G<u8>(r7);
    *G<u16>(r5) = ftou(((float)(s32)t266 * 0.5f));
    t267 = *G<u32>(fr + 0x20);
    t269 = (u32)sub_2E03E8(*G<u32>(r10), t267);
    *G<u8>(t269 + 0x2f4) = 5;
    t270 = *G<u32>(r11);
    t271 = *G<u32>(fr + 0x20);
    t273 = *G<u32>(*G<u32>(t270 + 0x950));
    if (t273 > t271) { *G<u32>(t270 + 0x958) = t271; }
    if (t273 > t271) { *G<u8>(t270 + 0x960) = ((t273 > t271) ? 1 : t273); }
    t274 = (u32)sub_309A20(t270 + 0x94c, ((t273 <= t271) ? 0xffffffff : t271));
    t275 = xr.r1;
    *G<u32>(t270 + 0x95c) = t274;
    t276 = *G<u16>(t274 + 0x4a);
    r0 = t276;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t266 * 0.5f)));
    r1 = t275;
    r2 = 0;
    r14 = 0;
    r5 = t270 + 0x94c;
    if ((t276 & 8) != 0) {
        *G<u8>(r6 + 0x1d7) = 0x42;
        *G<u8>(r6 + 0x1da) = 0;
        *G<u8>(r6 + 0x18f) = 6;
        r2 = 0x42;
        r1 = 0;
        r0 = 6;
    } else {
        *G<u8>(r6 + 0x1d7) = 0x41;
        *G<u8>(r6 + 0x1da) = 0;
        *G<u8>(r6 + 0x18f) = 6;
        r2 = 0x41;
        r1 = 0;
        r0 = 6;
    }
    t277 = *G<u32>(fr + 0x10);
    *G<u8>(r6 + 0x1af) = 0;
    t278 = (((t277 != 0x15) && (t277 != 0x55)) ? (t277 == 0xb5) : ((t277 == 0x15) || (t277 == 0x55)));
    t279 = (((t277 != 0x15) && (t277 != 0x55)) ? (t277 == 0xb5) : ((t277 == 0x15) || (t277 == 0x55)));
    if (t279 != 0) { *G<u8>(r6 + 0x1af) = ((t278 != 0) ? 1 : t277); }
    r0 = ((t278 != 0) ? 1 : t277);
    r1 = 0;
    goto L_22cb2c;
L_22cd64:
    t280 = *G<u16>(r5);
    r0 = t280;
    if (t280 != 0) goto L_22c218;
    t281 = *G<u32>(fr + 0x20);
    t283 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r11, t281);
    t284 = *G<u32>(t283 + 0x2f0);
    t285 = *G<u32>(t283 + 4);
    t286 = *G<u16>(t284);
    t287 = (u32)sub_2BDD98(t283);
    r0 = t287;
    r2 = t281;
    r1 = t284;
    r3 = 0;
    r14 = 0;
    r7 = t285;
    r8 = t286;
    if (t287 != 0) goto L_22ce64;
    t288 = *G<u32>(0x4ec440);
    t290 = *G<u32>(*G<u32>(t288 + 0x950));
    if (t290 > r8) { *G<u32>(t288 + 0x958) = r8; }
    if (t290 > r8) { *G<u8>(t288 + 0x960) = ((t290 > r8) ? 1 : t290); }
    t291 = (u32)sub_309A20(t288 + 0x94c, ((t290 <= r8) ? 0xffffffff : r8));
    *G<u32>(t288 + 0x95c) = t291;
    t293 = *G<u8>(t291 + 0x4d);
    t294 = *G<u8>(t291 + 0x4e);
    t295 = *G<u8>(t291 + 0x4f);
    fl_22cda0a = t293 + t294;
    fl_22cda0b = t295;
    r0 = (t293 + t294) + t295;
    r1 = t294;
    r6 = t288 + 0x94c;
    r2 = 0;
    r14 = 0;
    r12 = t293;
    r3 = t295;
    if (((t293 + t294) + t295) == 0) goto L_22ce70;
    t296 = *G<u32>(r7 + 0x10);
    t297 = *G<u8>(t296 + 0xc8);
    t298 = *G<u8>(t296 + 0xc9);
    t299 = *G<u8>(t296 + 0xca);
    t300 = *G<u8>(t296 + 0xcb);
    t301 = *G<u32>(r7 + 0x30);
    *G<u8>(fr + 0xc) = r12;
    *G<u8>(fr + 0xd) = r1;
    *G<u8>(fr + 0xe) = r3;
    *G<u8>(fr + 8) = t297;
    *G<u8>(fr + 9) = t298;
    *G<u8>(fr + 0xa) = t299;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u8>(fr + 0xf) = 0xff;
    *G<u8>(fr + 0xb) = t300;
    t302 = (u32)sub_2C82BC(t301, fr + 8, fr + 0xc, 1, 0.9166666865348816f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = 0x19;
    r10 = 0xff;
    r2 = 0;
    r6 = t297;
    r8 = t298;
    r9 = t299;
    r11 = t300;
    r3 = 0;
    r1 = 0x1b;
    r14 = 0;
L_22ce5c:
    *G<u16>(r5) = r1;
L_22ce60:
    *G<u16>(r4) = r0;
L_22ce64:
    return 0;
L_22ce70:
    *G<u16>(r4) = *G<u16>(r4) + 1;
    return 1;
L_22ce88:
    t304 = *G<u16>(r5);
    r0 = ((t304 == 0) ? 0x16 : t304);
    if (t304 != 0) goto L_22c218;
    goto L_22cbbc;
}

// 0x22c218: machine-generated draft
GFUNC(0x22c218, u32, sub_22C218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    *G<u16>(r5) = r0 - 1;
    r0 = r0 - 1;
    goto L_22ce64;
L_22ce64:
    return 0;
}

// 0x22cbbc: machine-generated draft
GFUNC(0x22cbbc, u32, sub_22CBBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u16>(r4) = r0;
    return 1;
}

// 0x22ce88: machine-generated draft
// not decompiled yet: sub_22C218, sub_22CBBC
GFUNC(0x22ce88, u32, sub_22CE88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{};
    t1 = *G<u16>(r5);
    if (t1 != 0) return sub_22C218(((t1 == 0) ? 0x16 : t1));
    r0 = ((t1 == 0) ? 0x16 : t1);
    return sub_22CBBC(r0);
}

// 0x22cea0: machine-generated draft
// not decompiled yet: sub_234C98, sub_2B5B14, sub_2B5C14, sub_2B5E6C, sub_2BD4A0, sub_2BD4D8, sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2BDDFC, sub_2BDEB8, sub_2C82BC, sub_2C8500, sub_2D4DAC, sub_2E03E8, sub_2E06C8, sub_2E0A5C, sub_2FCA80, sub_309A20, sub_31C77C, sub_3227A0
GFUNC(0x22cea0, u32, sub_22CEA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t11{}, t110{}, t113{}, t114{}, t115{}, t117{}, t118{}, t120{}, t121{}, t124{}, t125{}, t126{}, t127{}, t129{}, t13{}, t130{}, t131{}, t133{}, t134{}, t135{}, t137{}, t138{}, t139{}, t140{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t149{}, t150{}, t153{}, t154{}, t155{}, t157{}, t158{}, t16{}, t160{}, t161{}, t164{}, t165{}, t166{}, t167{}, t169{}, t17{}, t170{}, t171{}, t173{}, t174{}, t175{}, t177{}, t178{}, t179{}, t180{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t19{}, t190{}, t191{}, t193{}, t195{}, t196{}, t197{}, t199{}, t2{}, t20{}, t201{}, t202{}, t203{}, t204{}, t205{}, t207{}, t208{}, t209{}, t210{}, t211{}, t213{}, t214{}, t215{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t223{}, t225{}, t226{}, t227{}, t228{}, t229{}, t230{}, t231{}, t233{}, t234{}, t235{}, t236{}, t237{}, t239{}, t24{}, t241{}, t242{}, t243{}, t245{}, t246{}, t248{}, t249{}, t25{}, t251{}, t252{}, t254{}, t255{}, t256{}, t257{}, t259{}, t26{}, t260{}, t261{}, t263{}, t264{}, t266{}, t267{}, t270{}, t271{}, t272{}, t274{}, t276{}, t278{}, t28{}, t280{}, t281{}, t282{}, t283{}, t284{}, t285{}, t288{}, t289{}, t29{}, t290{}, t291{}, t292{}, t294{}, t295{}, t297{}, t298{}, t299{}, t3{}, t30{}, t301{}, t303{}, t304{}, t305{}, t306{}, t308{}, t309{}, t311{}, t313{}, t314{}, t315{}, t316{}, t318{}, t319{}, t32{}, t321{}, t322{}, t324{}, t326{}, t327{}, t328{}, t330{}, t332{}, t334{}, t336{}, t337{}, t338{}, t339{}, t34{}, t340{}, t341{}, t343{}, t344{}, t345{}, t346{}, t348{}, t350{}, t351{}, t352{}, t354{}, t355{}, t357{}, t359{}, t36{}, t360{}, t361{}, t362{}, t364{}, t365{}, t366{}, t368{}, t369{}, t37{}, t370{}, t371{}, t372{}, t373{}, t374{}, t375{}, t376{}, t378{}, t379{}, t38{}, t380{}, t381{}, t382{}, t383{}, t385{}, t386{}, t388{}, t389{}, t390{}, t391{}, t392{}, t393{}, t394{}, t395{}, t396{}, t397{}, t399{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t75{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t88{}, t89{}, t91{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t244{};
    bool cnd_22d2b4{}, cnd_22db20{};
    u32 fl_22d308a{}, fl_22d308b{}, fl_22d4a4a{}, fl_22d4a4b{}, fl_22d638a{}, fl_22d638b{}, fl_22d7d0a{}, fl_22d7d0b{}, fl_22e104a{}, fl_22e104b{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(t1);
    t4 = *G<u32>(0x4e676c);
    *G<u32>(fr + 8) = r0 + 0x2d6;
    *G<u32>(fr + 0xc) = *G<u16>(t2);
    *G<u32>(fr + 0x20) = (u32)((s32)(t3 << 5) >> 0x1c) & 0xff;
    *G<u32>(fr + 0x3c) = r0 + 0x2d8;
    t6 = (((t3 & 0x78000000) == 0) ? 0 : (((t3 & 0x78000000) != 0) ? 1 : (t3 << 9)));
    *G<u32>(fr + 0x34) = t6;
    *G<u32>(fr + 0x60) = (t3 << 1) >> 0x1c;
    t8 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t10 = *G<u16>(t2 + 2);
    *G<u32>(fr + 0x28) = ((t10 != 0xffff) ? 0 : ((t10 == 0xffff) ? 1 : t8));
    t11 = *G<u16>(r0 + 0x2d2);
    r4 = r0;
    r6 = r0 + 0x2d2;
    r10 = t1;
    r5 = ((t10 == 0xffff) ? 0 : ((t10 != 0xffff) ? 1 : t2));
    r7 = r0 + 0x2d4;
    r2 = t10;
    r1 = t11;
    r8 = t4 + 0xb3;
    r12 = t3 << 0x1c;
    r9 = (t3 << 9) >> 0x15;
    r11 = (t3 << 0x1c) >> 0x1d;
    r14 = 0;
    r0 = ((t10 != 0xffff) ? 0 : ((t10 == 0xffff) ? 1 : t8));
    switch (t11) {
        case 0: goto L_22cfd0;
        case 1: goto L_22d084;
        case 2: goto L_22d0bc;
        case 3: goto L_22da90;
        case 4: goto L_22db7c;
        case 5: goto L_22e1c8;
        case 6: goto L_22e1c8;
        case 7: goto L_22e1c8;
        case 8: goto L_22e1c8;
        case 9: goto L_22e1c8;
        case 10: goto L_22db88;
        case 11: goto L_22db9c;
        case 12: goto L_22dec4;
        case 13: goto L_22db7c;
        case 14: goto L_22e1c8;
        case 15: goto L_22e1c8;
        case 16: goto L_22e1c8;
        case 17: goto L_22e1c8;
        case 18: goto L_22e1c8;
        case 19: goto L_22e1c8;
        case 20: goto L_22df30;
        case 21: goto L_22e0c8;
        case 22: goto L_22db7c;
        case 23: goto L_22e1c8;
        case 24: goto L_22e1c8;
        case 25: goto L_22e1ec;
    }
    goto L_22e1c8;
L_22cfd0:
    t13 = (u32)sub_2B5E6C(*G<u32>(0x4e6768), r0, r11, 0, 0.0f, f1, 0, 0, f2);
    t16 = vcall(r4, 5);
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0xe4));
    if (t19 > r9) { *G<u32>(t17 + 0xec) = r9; }
    if (t19 > r9) { *G<u8>(t17 + 0xf4) = ((t19 > r9) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0xe0, ((t19 <= r9) ? 0xffffffff : r9));
    *G<u32>(t17 + 0xf0) = t20;
    t22 = *G<u32>(t20 + 4);
    r5 = 0x4e6768;
    r1 = t22;
    r2 = 0;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    r4 = t17 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t24 = (u32)sub_2C8500(*G<u32>(r5), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t25 = xr.r1;
        r0 = t24;
        r3 = 0;
        r2 = 0;
        r1 = t25;
        r14 = 0;
    }
    t26 = *G<u8>(r8);
    *G<u16>(r7) = ftou(((float)(s32)t26 * 0.5f));
    r0 = *G<u16>(r6) + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t26 * 0.5f)));
    goto L_22e1c4;
L_22d084:
    t28 = *G<u16>(r7);
    r0 = t28;
    if (t28 == 0) goto L_22d09c;
L_22d090:
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_22e1c8;
L_22d09c:
    t29 = (u32)sub_2BDD98(r4);
    r0 = t29;
    r14 = 0;
    if (t29 != 0) goto L_22e1c8;
    t30 = *G<u16>(r6);
    *G<u16>(r6) = t30 + 1;
    r0 = t30 + 1;
L_22d0bc:
    t32 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r0 = t32;
    f0 = 0.0f;
    if (t32 != 0) {
        t34 = (u32)sub_2BD4D8(*G<u32>(0x4e6768), r5, 0, 0, f0, f1, 0, 0, f2);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t36 = (u32)sub_2B5B14(*G<u32>(0x4e6768), 0, 0, 0, f0, f1, 0, 0, f2);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t37 = (u32)sub_234C98(r4, 0, 0, 0, f0);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x70) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x6c) = 0;
    *G<u32>(fr + 0x68) = 0;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x74) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x40) = 0;
    t38 = *G<u32>(fr + 0x20);
    t40 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t38);
    t41 = *G<u32>(fr + 0x20);
    t42 = (r10 + (((r5 << 3) - r5) << 5)) + (((t41 << 3) - t41) << 2);
    *G<u32>(fr + 0x64) = t42;
    t43 = (u32)sub_2E06C8(t40, 2, 1, 0);
    t44 = (u32)sub_2BD4A0(t40, 2);
    *G<u32>(fr + 0xc) = t44;
    if ((s32)t44 < (s32)0) { *G<u32>(fr + 0xc) = 0; }
    *G<u32>(fr + 8) = 0xa;
    t45 = *G<u32>(fr + 0xc);
    t46 = *G<u32>((((s32)t45 > (s32)0xa) ? (fr + 0xc) : (fr + 8)));
    *G<u32>(fr + 0xc) = t46;
    t48 = *G<u8>((*G<u32>(0x4e6768) + r5) + 0xbdac);
    r2 = 0;
    r1 = t48;
    r0 = t46;
    r3 = t45;
    r14 = 0;
    r11 = 0x4e6768;
    r9 = 0;
    r4 = 0;
    r10 = r10 + (((r5 << 3) - r5) << 5);
    if ((s32)t48 > (s32)0) {
    L_22d1e0:
        t50 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
        *G<u32>(fr + 0x1c) = t50;
        *G<u16>(t50 + 0x2d6) = 0;
        t51 = *G<u32>((r10 + (((r4 << 3) - r4) << 2)) + 4);
        r0 = t50 + 0x2d6;
        r2 = r4;
        r1 = (r10 + (((r4 << 3) - r4) << 2)) + 4;
        r3 = 0;
        r14 = 0;
        r12 = t51;
        if (t51 != 0) {
            t52 = *G<u32>(fr + 0x4c);
            *G<u16>(r0) = 1;
            *G<u32>(fr + 0x2c) = (u32)(u16)r4;
            t53 = *G<u32>(r1);
            *G<u32>(fr + 0x4c) = (u32)(u16)(t52 + 1);
            r14 = (u32)(u16)(t52 + 1);
            r12 = t53 + r9;
            r2 = (u32)(u16)r4;
            r9 = (u32)(u16)(t53 + r9);
        }
        t54 = *G<u32>(r1 + 0x14);
        r12 = t54;
        if ((t54 & 0x8000) != 0) {
            t55 = *G<u32>(fr + 0x74);
            *G<u32>(fr + 0x14) = r4 & 0xff;
            *G<u32>(fr + 0x74) = (t55 + 1) & 0xff;
            r14 = (t55 + 1) & 0xff;
            r2 = r4 & 0xff;
        }
        if ((r12 & 0x10000) != 0) {
            t56 = *G<u32>(fr + 0x70);
            *G<u32>(fr + 0x48) = r4 & 0xff;
            *G<u32>(fr + 0x70) = (t56 + 1) & 0xff;
            r12 = (t56 + 1) & 0xff;
            r2 = r4 & 0xff;
        }
        t57 = *G<u16>(r1 + 6);
        r12 = t57;
        if (t57 != 0) {
            t58 = *G<u32>(fr + 0x68);
            *G<u16>(r0) = 1;
            *G<u32>(fr + 0x44) = r4 & 0xff;
            *G<u32>(fr + 0x68) = (t58 + 1) & 0xff;
            r2 = r4 & 0xff;
            r12 = (t58 + 1) & 0xff;
            r14 = t58 + 1;
        }
        t59 = *G<u32>(fr + 0x34);
        t60 = *G<u8>(r1 + 4);
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 0x6c) = t60;
        if (t59 != 0) { *G<u32>(fr + 0x40) = ((t59 != 0) ? (r4 & 0xff) : r2); }
        *G<u32>(fr + 8) = r3;
        *G<u32>(fr + 4) = r3;
        t61 = *G<u32>(fr + 0x1c);
        t63 = (u32)sub_2BDAAC(t61, r1, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t65 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_22d2b4 = (s32)t65 > (s32)(r4 + 1);
        r0 = t63;
        r2 = 0;
        r3 = 0;
        r1 = t65;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_22d2b4) goto L_22d1e0;
    }
    t66 = *G<u32>(fr + 0x2c);
    t68 = (u32)sub_2E0A5C(*G<u32>(r11), r5, t66);
    *G<u32>(fr + 0x24) = t68;
    t69 = *G<u32>(t68 + 0x2f0);
    t70 = *G<u32>(fr + 0x2c);
    t71 = *G<u32>(fr + 0x4c);
    t72 = *G<u16>(t69);
    t73 = *G<u16>(t69 + 6);
    fl_22d308a = t71;
    fl_22d308b = 1;
    r2 = t70;
    r0 = (t70 << 3) - t70;
    r4 = 0;
    r1 = (r10 + (((t70 << 3) - t70) << 2)) + 4;
    r3 = t73;
    r14 = t72;
    if (t71 != 1) {
        if (fl_22d308a <= fl_22d308b) goto L_22d4a4;
        t75 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        r1 = t75;
        if (t75 == 0) goto L_22d468;
        r4 = ((r5 == 0) ? (0x17e7 | (u32)((s32)0x17e7 >> 7)) : 0x17e7);
        r0 = r9;
        goto L_22d398;
    L_22d398:
        t77 = (u32)sub_3227A0(r0, *G<u32>(fr + 0x4c));
        *G<u32>(fr + 0) = t77;
        *G<u32>(fr + 4) = 0;
        t79 = *G<u32>(fr + 0x24);
        t80 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 8) = 0;
        t81 = (u32)sub_2BD908(t79, 0, t80, r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r0 = t81;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_22d490;
    }
    t82 = *G<u32>(r1 + 0x14);
    t84 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r12 = t84;
    r1 = (((t82 & 0x8000000) != 0) ? 3 : (((t82 & 0x4000000) != 0) ? 2 : 0));
    if (t84 != 0) {
        t85 = ((r5 == 0) ? (((r5 == 0) ? (r14 + 0xf000) : r14) + 0xff0) : ((r5 == 0) ? (r14 + 0xf000) : r14));
        *G<u32>(fr + 0) = t85;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = 0;
        t86 = *G<u32>(fr + 0x24);
        t88 = (u32)sub_2BD908(t86, 0, *G<u32>(fr + 0xc), ((r5 == 0) ? 0x17e8 : 0x17e0) + r1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r14 = 0;
        r3 = 0;
        r0 = t88;
        r2 = 0;
        r1 = 0;
        goto L_22d490;
    }
    *G<u32>(fr + 0) = r14;
    *G<u32>(fr + 4) = r3;
    *G<u32>(fr + 8) = r9;
    t89 = *G<u32>(fr + 0x24);
    t91 = (u32)sub_2BD908(t89, 0, *G<u32>(fr + 0xc), r1 + 0x17f0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t91;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_22d490;
L_22d468:
    t93 = (u32)sub_3227A0(r9, *G<u32>(fr + 0x4c));
    *G<u32>(fr + 0) = t93;
    *G<u32>(fr + 4) = 0;
    t95 = *G<u32>(fr + 0x24);
    t96 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 8) = 0;
    t97 = (u32)sub_2BD908(t95, 0, t96, 0x17f7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = t97;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_22d490:
    t98 = *G<u8>(r8);
    t99 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t98 + t99;
    r1 = t98 + t99;
    r3 = t99;
    r4 = 1;
L_22d4a4:
    t100 = *G<u32>(fr + 0x14);
    t102 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t100);
    *G<u32>(fr + 0x1c) = t102;
    t103 = *G<u32>(t102 + 0x2f0);
    t104 = *G<u32>(fr + 0x74);
    t105 = *G<u16>(t103);
    t106 = *G<u16>(t103 + 6);
    fl_22d4a4a = t104;
    fl_22d4a4b = 1;
    r3 = t104;
    r2 = t100;
    r1 = t103;
    r0 = t102;
    r14 = 0;
    r9 = t105;
    r11 = t106;
    if (t104 != 1) {
        if (fl_22d4a4a < fl_22d4a4b) goto L_22d638;
        t107 = *G<u32>(0x4ec440);
        t109 = *G<u32>(*G<u32>(t107 + 0x1e0));
        if (t109 > 9) { *G<u32>(t107 + 0x1e8) = 9; }
        if (t109 > 9) { *G<u8>(t107 + 0x1f0) = ((t109 > 9) ? 1 : t109); }
        t110 = (u32)sub_309A20(t107 + 0x1dc, ((t109 <= 9) ? 0xffffffff : 9));
        *G<u32>(t107 + 0x1ec) = t110;
        t113 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r1 = t110;
        r3 = ((t109 > 9) ? 1 : t109);
        r4 = t107 + 0x1dc;
        r0 = t110;
        r2 = 0;
        r14 = 0;
        if (t113 == 0) goto L_22d610;
        t114 = *G<u16>(r1 + 0x30);
        t115 = *G<u32>(fr + 0x1c);
        t117 = (u32)sub_2BD908(t115, 0, *G<u32>(fr + 0xc), t114, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t117;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_22d624;
    }
    t118 = *G<u32>(0x4ec440);
    t120 = *G<u32>(*G<u32>(t118 + 0x1e0));
    if (t120 > 9) { *G<u32>(t118 + 0x1e8) = 9; }
    if (t120 > 9) { *G<u8>(t118 + 0x1f0) = ((t120 > 9) ? 1 : t120); }
    t121 = (u32)sub_309A20(t118 + 0x1dc, ((t120 <= 9) ? 0xffffffff : 9));
    *G<u32>(t118 + 0x1ec) = t121;
    t124 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r1 = t121;
    r3 = ((t120 > 9) ? 1 : t120);
    r4 = t118 + 0x1dc;
    r0 = t121;
    r2 = t124;
    r14 = 0;
    if (t124 != 0) {
        *G<u32>(fr + 8) = 0;
        t125 = ((r5 == 0) ? (((r5 == 0) ? (r9 + 0xf000) : r9) + 0xff0) : ((r5 == 0) ? (r9 + 0xf000) : r9));
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t125;
        t126 = *G<u16>(r1 + 0x2c);
        t127 = *G<u32>(fr + 0x1c);
        t129 = (u32)sub_2BD908(t127, 0, *G<u32>(fr + 0xc), t126, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r9 = t125;
        r3 = 0;
        r0 = t129;
        r1 = 0;
        r14 = 0;
        goto L_22d624;
    }
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r11;
    t130 = *G<u16>(r1 + 0x2a);
    t131 = *G<u32>(fr + 0x1c);
    t133 = (u32)sub_2BD908(t131, 0, *G<u32>(fr + 0xc), t130, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r3 = 0;
    r0 = t133;
    r1 = 0;
    r14 = 0;
    goto L_22d624;
L_22d610:
    t134 = *G<u16>(r1 + 0x2e);
    t135 = *G<u32>(fr + 0x1c);
    t137 = (u32)sub_2BD908(t135, 0, *G<u32>(fr + 0xc), t134, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r0 = t137;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_22d624:
    t138 = *G<u8>(r8);
    t139 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t138 + t139;
    r1 = t138 + t139;
    r3 = t139;
    r4 = 1;
L_22d638:
    t140 = *G<u32>(fr + 0x48);
    t142 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t140);
    *G<u32>(fr + 0x1c) = t142;
    t143 = *G<u32>(t142 + 0x2f0);
    t144 = *G<u32>(fr + 0x70);
    t145 = *G<u16>(t143);
    t146 = *G<u16>(t143 + 6);
    fl_22d638a = t144;
    fl_22d638b = 1;
    r3 = 0;
    r2 = t144;
    r1 = t143;
    r0 = t142;
    r14 = 0;
    r11 = t145;
    r9 = t146;
    if (t144 != 1) {
        if (fl_22d638a < fl_22d638b) goto L_22d7d0;
        t147 = *G<u32>(0x4ec440);
        t149 = *G<u32>(*G<u32>(t147 + 0x1e0));
        if (t149 > 7) { *G<u32>(t147 + 0x1e8) = 7; }
        if (t149 > 7) { *G<u8>(t147 + 0x1f0) = ((t149 > 7) ? 1 : t149); }
        t150 = (u32)sub_309A20(t147 + 0x1dc, ((t149 <= 7) ? 0xffffffff : 7));
        *G<u32>(t147 + 0x1ec) = t150;
        t153 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r1 = t150;
        r2 = 0;
        r4 = t147 + 0x1dc;
        r0 = t150;
        r14 = 0;
        if (t153 == 0) goto L_22d7a8;
        t154 = *G<u16>(r1 + 0x30);
        t155 = *G<u32>(fr + 0x1c);
        t157 = (u32)sub_2BD908(t155, 0, *G<u32>(fr + 0xc), t154, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t157;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_22d7bc;
    }
    t158 = *G<u32>(0x4ec440);
    t160 = *G<u32>(*G<u32>(t158 + 0x1e0));
    if (t160 > 7) { *G<u32>(t158 + 0x1e8) = 7; }
    if (t160 > 7) { *G<u8>(t158 + 0x1f0) = ((t160 > 7) ? 1 : t160); }
    t161 = (u32)sub_309A20(t158 + 0x1dc, ((t160 <= 7) ? 0xffffffff : 7));
    *G<u32>(t158 + 0x1ec) = t161;
    t164 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r1 = t161;
    r2 = t164;
    r4 = t158 + 0x1dc;
    r0 = t161;
    r14 = 0;
    if (t164 != 0) {
        *G<u32>(fr + 8) = 0;
        t165 = ((r5 == 0) ? (((r5 == 0) ? (r11 + 0xf000) : r11) + 0xff0) : ((r5 == 0) ? (r11 + 0xf000) : r11));
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t165;
        t166 = *G<u16>(r1 + 0x2c);
        t167 = *G<u32>(fr + 0x1c);
        t169 = (u32)sub_2BD908(t167, 0, *G<u32>(fr + 0xc), t166, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r11 = t165;
        r3 = 0;
        r0 = t169;
        r1 = 0;
        r14 = 0;
        goto L_22d7bc;
    }
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0) = r11;
    t170 = *G<u16>(r1 + 0x2a);
    t171 = *G<u32>(fr + 0x1c);
    t173 = (u32)sub_2BD908(t171, 0, *G<u32>(fr + 0xc), t170, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r3 = 0;
    r0 = t173;
    r1 = 0;
    r14 = 0;
    goto L_22d7bc;
L_22d7a8:
    t174 = *G<u16>(r1 + 0x2e);
    t175 = *G<u32>(fr + 0x1c);
    t177 = (u32)sub_2BD908(t175, 0, *G<u32>(fr + 0xc), t174, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r0 = t177;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_22d7bc:
    t178 = *G<u8>(r8);
    t179 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t178 + t179;
    r1 = t178 + t179;
    r2 = t179;
    r4 = 1;
L_22d7d0:
    t180 = *G<u32>(fr + 0x44);
    t182 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t180);
    *G<u32>(fr + 0x1c) = t182;
    t183 = *G<u32>(fr + 0x44);
    t184 = *G<u32>(t182 + 0x2f0);
    t185 = *G<u16>(t184 + 6);
    t186 = *G<u16>(t184);
    *G<u32>(fr + 0x14) = t185;
    t187 = *G<u32>(fr + 0x6c);
    t188 = *G<u32>(0x4ec440);
    t190 = *G<u32>(*G<u32>(t188 + 0x1e0));
    if (t187 < t190) { *G<u32>(t188 + 0x1e8) = t187; }
    if (t187 < t190) { *G<u8>(t188 + 0x1f0) = ((t187 < t190) ? 1 : t190); }
    t191 = (u32)sub_309A20(t188 + 0x1dc, ((t187 >= t190) ? 0xffffffff : t187));
    *G<u32>(t188 + 0x1ec) = t191;
    t193 = *G<u32>(fr + 0x68);
    fl_22d7d0a = t193;
    fl_22d7d0b = 1;
    r3 = 0;
    r2 = t193;
    r1 = t191;
    r0 = t191;
    r14 = 0;
    r11 = (r10 + (((t183 << 3) - t183) << 2)) + 4;
    r9 = t188 + 0x1dc;
    r10 = t186;
    if (t193 != 1) {
        if (fl_22d7d0a < fl_22d7d0b) goto L_22d948;
        t195 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r0 = 0;
        if (t195 == 0) goto L_22d920;
        t196 = *G<u16>(r1 + 0x20);
        t197 = *G<u32>(fr + 0x1c);
        t199 = (u32)sub_2BD908(t197, 0, *G<u32>(fr + 0xc), t196, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t199;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_22d934;
    }
    t201 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r2 = t201;
    if (t201 != 0) {
        t202 = *G<u8>(r11 + 5);
        t203 = ((r5 == 0) ? (((r5 == 0) ? (r10 + 0xf000) : r10) + 0xff0) : ((r5 == 0) ? (r10 + 0xf000) : r10));
        *G<u32>(fr + 4) = t202;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = t203;
        t204 = *G<u16>(r1 + 0x1c);
        t205 = *G<u32>(fr + 0x1c);
        t207 = (u32)sub_2BD908(t205, 0, *G<u32>(fr + 0xc), t204, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r10 = t203;
        r0 = t207;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        goto L_22d934;
    }
    t208 = *G<u8>(r11 + 5);
    t209 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 8) = t208;
    *G<u32>(fr + 4) = t209;
    t210 = *G<u16>(r1 + 0x1a);
    t211 = *G<u32>(fr + 0x1c);
    t213 = (u32)sub_2BD908(t211, 0, *G<u32>(fr + 0xc), t210, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t213;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_22d934;
L_22d920:
    t214 = *G<u16>(r1 + 0x1e);
    t215 = *G<u32>(fr + 0x1c);
    t217 = (u32)sub_2BD908(t215, 0, *G<u32>(fr + 0xc), t214, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r0 = t217;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_22d934:
    t218 = *G<u8>(r8);
    t219 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t218 + t219;
    r0 = t218 + t219;
    r1 = t219;
    r4 = 1;
L_22d948:
    t220 = *G<u32>(fr + 0x60);
    r0 = t220;
    if (t220 == 0) goto L_22d9c0;
    t221 = *G<u32>(fr + 0x40);
    t223 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t221);
    t225 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r0 = t223;
    r2 = t221;
    r1 = t225;
    r3 = 0;
    r14 = 0;
    if (t225 != 0) {
        t226 = *G<u32>(fr + 0x28);
        r1 = t226;
        if (t226 == 0) goto L_22d9e8;
    }
    t227 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t228 = (u32)sub_2BD908(r0, 0, t227, 0x1935, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t228;
    r14 = 0;
L_22d9a4:
    *G<u16>(r6) = 9;
    t229 = *G<u8>(r8);
    t230 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t229 + t230;
    r0 = t229 + t230;
    r1 = t230;
    r4 = 1;
L_22d9c0:
    t231 = *G<u32>(fr + 0x20);
    t233 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t231);
    t234 = *G<u32>(fr + 0x64);
    r0 = t233;
    r2 = t231;
    r1 = t234 + 4;
    r3 = 0;
    r14 = 0;
    if (r4 == 0) goto L_22da10;
    goto L_22da64;
L_22d9e8:
    t235 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t236 = (u32)sub_2BD908(r0, 0, t235, 0x1932, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t236;
    r14 = 0;
    goto L_22d9a4;
L_22da10:
    t237 = *G<u32>(r1 + 0x14);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    r1 = 0;
    if ((t237 & 0x8000000) != 0) {
        t239 = (u32)sub_2BD908(r0, r1, *G<u32>(fr + 0xc), 0x17fd, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r0 = t239;
        r1 = 0;
        r14 = 0;
    } else {
        t241 = (u32)sub_2BD908(r0, 0, *G<u32>(fr + 0xc), 0x17f9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t241;
        r14 = 0;
    }
    t242 = *G<u8>(r8);
    t243 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t242 + t243;
    r0 = t242 + t243;
    r1 = t243;
L_22da64:
    t244 = *G<float>(fr + 0xc);
    *G<u16>(r7) = ftou(((float)(s32)f2u(t244) * 0.5f));
    t245 = *G<u32>(fr + 0x3c);
    *G<u16>(t245) = 0x1e;
    f0 = u2f(ftou(((float)(s32)f2u(t244) * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t245;
    goto L_22deb8;
L_22da90:
    t246 = *G<u16>(r7);
    r0 = t246;
    if (t246 != 0) goto L_22d090;
    t248 = *G<u16>(*G<u32>(fr + 0x3c));
    *G<u32>(fr + 4) = 0;
    t249 = *G<u32>(fr + 0x3c);
    *G<u16>(t249) = t248 - 1;
    t251 = *G<u8>((*G<u32>(0x4e6768) + r5) + 0xbdac);
    t252 = (((s32)t251 > (s32)0) ? (r10 + ((((s32)t251 > (s32)0) ? ((r5 << 3) - r5) : t251) << 5)) : r9);
    r0 = (((s32)t251 > (s32)0) ? ((r5 << 3) - r5) : t251);
    r1 = t249;
    r11 = 0x4e6768;
    r4 = 0;
    r9 = t252;
    if ((s32)t251 > (s32)0) {
    L_22dae4:
        t254 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
        t255 = *G<u16>(0x2d6 + t254);
        r0 = t254;
        r2 = r9 + (((r4 << 3) - r4) << 2);
        r1 = t255;
        r3 = 0;
        r14 = 0;
        r8 = (r9 + (((r4 << 3) - r4) << 2)) + 4;
        if (t255 == 1) {
            t256 = (u32)sub_2BDD98(r0);
            r0 = t256;
            r14 = 0;
            if (t256 != 0) goto L_22e1c8;
        }
        t257 = *G<u8>(r8 + 0x1a);
        if ((t257 & 2) != 0) { *G<u32>(fr + 4) = (((t257 & 2) != 0) ? 1 : t257); }
        t259 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_22db20 = (s32)t259 > (s32)(r4 + 1);
        r0 = t259;
        r4 = r4 + 1;
        if (cnd_22db20) goto L_22dae4;
    }
    t260 = *G<u32>(fr + 4);
    t261 = *G<u32>(fr + 0x3c);
    *G<u16>(t261) = 0;
    r0 = ((t260 != 0) ? 0x14 : t261);
    r1 = ((t260 != 0) ? 0xf : 0);
    if (t260 != 0) goto L_22e1c0;
L_22db70:
    r0 = *G<u16>(r6) + 1;
L_22db78:
    *G<u16>(r6) = r0;
L_22db7c:
    return 1;
L_22db88:
    t263 = *G<u16>(r7);
    if (t263 == 0) { *G<u16>(r6) = ((t263 == 0) ? 0xb : t263); }
    r0 = ((t263 == 0) ? 0xb : t263);
    if (t263 != 0) goto L_22d090;
L_22db9c:
    t264 = *G<u32>(fr + 0x28);
    t266 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), t264, r11);
    *G<u32>(fr + 0x20) = t266;
    t267 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x18) = *G<u32>(*G<u32>(fr + 0x20) + 0x2f0);
    t270 = (r10 + (((t267 << 3) - t267) << 5)) + (((r11 << 3) - r11) << 2);
    t271 = *G<u32>(fr + 0x20);
    t272 = *G<u32>(fr + 0x28);
    t274 = *G<u16>(*G<u32>(fr + 0x18));
    t276 = (u32)sub_2BD698(*G<u32>(0x4e6768), t272, t274 & 0xff, 0, 0.0f, f1, 0, 0, f2);
    t278 = (u32)sub_2B5C14(*G<u32>(0x4e6768), 0, 0, 0, 0.0f);
    t280 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r10);
    t281 = *G<u32>(fr + 0x28);
    t282 = *G<u32>(fr + 8);
    t283 = ((t281 == 0) ? (((t281 == 0) ? (t274 + 0xf000) : t274) + 0xff0) : ((t281 == 0) ? (t274 + 0xf000) : t274));
    *G<u16>(t282) = 0;
    *G<u16>(t271 + 0x2d6) = 0;
    t284 = *G<u32>(t270 + 4);
    r5 = t280;
    r1 = 0;
    r2 = 0;
    r0 = t284;
    r3 = 0;
    r14 = 0;
    r4 = t270 + 4;
    r11 = t271 + 0x2d6;
    r9 = t283;
    if (t284 != 0) {
        t285 = *G<u32>(fr + 0x60);
        r1 = *G<u32>(fr + 0x28);
        if (t285 > 1) {
            r3 = ((r1 == 0) ? 0x17ee : 0x17e6);
        } else {
            r3 = ((r1 == 0) ? 0x17e8 : 0x17e0);
        }
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 8) = 0;
        t288 = (u32)sub_2BDAAC(*G<u32>(fr + 0x20), r4, r5, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u16>(r11) = 1;
        t289 = *G<u8>(r8);
        r1 = 1;
        r0 = t289;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + t289;
    }
    t290 = *G<u16>(r4 + 6);
    r0 = t290;
    if (t290 != 0) {
        t291 = *G<u8>(r4 + 4);
        t292 = *G<u32>(0x4ec440);
        t294 = *G<u32>(*G<u32>(t292 + 0x1e0));
        if (t294 > t291) { *G<u32>(t292 + 0x1e8) = t291; }
        if (t294 > t291) { *G<u8>(t292 + 0x1f0) = ((t294 > t291) ? 1 : t294); }
        t295 = (u32)sub_309A20(t292 + 0x1dc, ((t294 <= t291) ? 0xffffffff : t291));
        *G<u32>(t292 + 0x1ec) = t295;
        t297 = *G<u32>(r4);
        t298 = *G<u8>(r4 + 5);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 4) = t298;
        t299 = *G<u16>(t295 + 0x1c);
        r0 = t295;
        r1 = 0;
        r10 = t292 + 0x1dc;
        r2 = r5;
        r14 = 0;
        r3 = t299;
        if (t297 != 0) {
            t301 = (u32)sub_2BD908(*G<u32>(fr + 0x20), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t301;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t303 = (u32)sub_2BDAAC(*G<u32>(fr + 0x20), r4, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t303;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t304 = *G<u8>(r8);
        *G<u16>(r11) = 1;
        r1 = t304;
        r0 = 1;
        r5 = r5 + t304;
    } else {
        if (r1 == 0) {
            t305 = *G<u8>(r4 + 4);
            r1 = t305;
            if (t305 != 0) {
                t306 = *G<u32>(0x4ec440);
                t308 = *G<u32>(*G<u32>(t306 + 0x1e0));
                if (t308 > r1) { *G<u32>(t306 + 0x1e8) = r1; }
                if (t308 > r1) { *G<u8>(t306 + 0x1f0) = ((t308 > r1) ? 1 : t308); }
                t309 = (u32)sub_309A20(t306 + 0x1dc, ((t308 <= r1) ? 0xffffffff : r1));
                *G<u32>(t306 + 0x1ec) = t309;
                t311 = *G<u8>(r4 + 4);
                t313 = (u32)sub_2FCA80(*G<u32>(fr + 0x18), t311);
                t314 = xr.r1;
                r0 = t313;
                r9 = t306 + 0x1dc;
                r1 = t314;
                r2 = 0;
                r14 = 0;
                r10 = t309;
                r3 = 0;
                if (t313 == 0) {
                    t315 = *G<u8>(r10 + 0x32);
                    r1 = t315 << 0x19;
                    r0 = 1;
                    if (1 != ((t315 << 0x19) >> 0x1d)) goto L_22de2c;
                    t316 = *G<u8>(r10 + 0x39);
                    t318 = (u32)sub_2FCA80(*G<u32>(fr + 0x18), t316);
                    t319 = xr.r1;
                    r1 = t319;
                    r0 = t318;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t318 == 0) goto L_22de2c;
                }
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t321 = (u32)sub_2BD908(*G<u32>(fr + 0x20), 0, r5, 0x17df, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t321;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                goto L_22de80;
            L_22de2c:
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t322 = *G<u16>(r10 + 0x18);
                t324 = (u32)sub_2BD908(*G<u32>(fr + 0x20), 0, r5, t322, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t324;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t326 = (u32)sub_2BD908(*G<u32>(fr + 0x20), 0, r5, 0x17f8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t326;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        L_22de80:
            t327 = *G<u8>(r8);
            *G<u16>(r11) = 0;
            r1 = t327;
            r0 = 0;
            r5 = r5 + t327;
        }
    }
    *G<u16>(r7) = ftou(((float)(s32)r5 * 0.5f));
    t328 = *G<u32>(fr + 0x3c);
    *G<u16>(t328) = 0x1e;
    f0 = u2f(ftou(((float)(s32)r5 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t328;
L_22deb8:
    r0 = *G<u16>(r6) + 1;
    goto L_22e1c4;
L_22dec4:
    t330 = *G<u16>(r7);
    r0 = t330;
    if (t330 != 0) goto L_22d090;
    t332 = *G<u16>(*G<u32>(fr + 0x3c));
    r0 = t332;
    if (t332 == 0) goto L_22db70;
    *G<u16>(*G<u32>(fr + 0x3c)) = r0 - 1;
    t334 = *G<u32>(fr + 0x28);
    t336 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), t334, r11);
    t337 = *G<u16>(0x2d6 + t336);
    r1 = t337;
    r0 = t336;
    r2 = r11;
    r3 = 0;
    r14 = 0;
    if (t337 == 1) {
        t338 = (u32)sub_2BDD98(r0);
        r0 = t338;
        r14 = 0;
        if (t338 != 0) goto L_22e1c8;
    }
    t339 = *G<u32>(fr + 0x3c);
    *G<u16>(t339) = 0;
    r0 = t339;
    r1 = 0;
    goto L_22db70;
L_22df30:
    t340 = *G<u16>(r7);
    r0 = t340;
    if (t340 != 0) goto L_22d090;
    t341 = *G<u32>(fr + 0x20);
    t343 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t341);
    t344 = *G<u32>(t343 + 0x2f0);
    t345 = *G<u32>(fr + 0x20);
    t346 = *G<u16>(t344);
    t348 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), r5, t345, 0, 0.0f, f1, 0, 0, f2);
    t350 = (u32)sub_2BDDFC(*G<u32>(0x4e6768), 0, 0, 0);
    t351 = (u32)sub_2E06C8(t343, 0, 1, 0);
    t352 = *G<u32>(0x4ec440);
    t354 = *G<u32>(*G<u32>(t352 + 0x950));
    if (t354 > t346) { *G<u32>(t352 + 0x958) = t346; }
    if (t354 > t346) { *G<u8>(t352 + 0x960) = ((t354 > t346) ? 1 : t354); }
    t355 = (u32)sub_309A20(t352 + 0x94c, ((t354 <= t346) ? 0xffffffff : t346));
    *G<u32>(t352 + 0x95c) = t355;
    t357 = *G<u16>(t355 + 0x38);
    r10 = 0x4e6768;
    r2 = 0;
    r1 = t357;
    r0 = t355;
    r3 = 0;
    r14 = 0;
    r4 = t343;
    r9 = t346;
    r11 = 0x4ec440;
    r5 = t352 + 0x94c;
    if (t357 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t359 = (u32)sub_2C8500(*G<u32>(r10), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t360 = xr.r1;
        r0 = t359;
        r3 = 0;
        r2 = 0;
        r1 = t360;
        r14 = 0;
    }
    t361 = *G<u8>(r8);
    *G<u16>(r7) = ftou(((float)(s32)t361 * 0.5f));
    t362 = *G<u32>(fr + 0x20);
    t364 = (u32)sub_2E03E8(*G<u32>(r10), t362);
    *G<u8>(t364 + 0x2f4) = 5;
    t365 = *G<u32>(r11);
    t366 = *G<u32>(fr + 0x20);
    t368 = *G<u32>(*G<u32>(t365 + 0x950));
    if (t368 > t366) { *G<u32>(t365 + 0x958) = t366; }
    if (t368 > t366) { *G<u8>(t365 + 0x960) = ((t368 > t366) ? 1 : t368); }
    t369 = (u32)sub_309A20(t365 + 0x94c, ((t368 <= t366) ? 0xffffffff : t366));
    t370 = xr.r1;
    *G<u32>(t365 + 0x95c) = t369;
    t371 = *G<u16>(t369 + 0x4a);
    r0 = t371;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t361 * 0.5f)));
    r1 = t370;
    r2 = 0;
    r14 = 0;
    r5 = t365 + 0x94c;
    if ((t371 & 8) != 0) {
        *G<u8>(r4 + 0x1d7) = 0x42;
        *G<u8>(r4 + 0x1da) = 0;
        *G<u8>(r4 + 0x18f) = 6;
        r2 = 0x42;
        r1 = 0;
        r0 = 6;
    } else {
        *G<u8>(r4 + 0x1d7) = 0x41;
        *G<u8>(r4 + 0x1da) = 0;
        *G<u8>(r4 + 0x18f) = 6;
        r2 = 0x41;
        r1 = 0;
        r0 = 6;
    }
    t372 = *G<u32>(fr + 0xc);
    *G<u8>(r4 + 0x1af) = 0;
    t373 = (((t372 != 0x15) && (t372 != 0x55)) ? (t372 == 0xb5) : ((t372 == 0x15) || (t372 == 0x55)));
    t374 = (((t372 != 0x15) && (t372 != 0x55)) ? (t372 == 0xb5) : ((t372 == 0x15) || (t372 == 0x55)));
    if (t374 != 0) { *G<u8>(r4 + 0x1af) = ((t373 != 0) ? 1 : t372); }
    r0 = ((t373 != 0) ? 1 : t372);
    r1 = 0;
    goto L_22deb8;
L_22e0c8:
    t375 = *G<u16>(r7);
    r0 = t375;
    if (t375 != 0) goto L_22d090;
    t376 = *G<u32>(fr + 0x20);
    t378 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t376);
    t379 = *G<u32>(t378 + 0x2f0);
    t380 = *G<u32>(t378 + 4);
    t381 = *G<u16>(t379);
    t382 = (u32)sub_2BDD98(t378);
    r0 = t382;
    r2 = t376;
    r1 = t379;
    r3 = 0;
    r14 = 0;
    r5 = t380;
    r8 = t381;
    if (t382 != 0) goto L_22e1c8;
    t383 = *G<u32>(0x4ec440);
    t385 = *G<u32>(*G<u32>(t383 + 0x950));
    if (t385 > r8) { *G<u32>(t383 + 0x958) = r8; }
    if (t385 > r8) { *G<u8>(t383 + 0x960) = ((t385 > r8) ? 1 : t385); }
    t386 = (u32)sub_309A20(t383 + 0x94c, ((t385 <= r8) ? 0xffffffff : r8));
    *G<u32>(t383 + 0x95c) = t386;
    t388 = *G<u8>(t386 + 0x4d);
    t389 = *G<u8>(t386 + 0x4e);
    t390 = *G<u8>(t386 + 0x4f);
    fl_22e104a = t388 + t389;
    fl_22e104b = t390;
    r0 = (t388 + t389) + t390;
    r1 = t390;
    r4 = t383 + 0x94c;
    r2 = 0;
    r14 = 0;
    r3 = t388;
    r10 = t389;
    if (((t388 + t389) + t390) == 0) goto L_22e1d4;
    t391 = *G<u32>(r5 + 0x10);
    t392 = *G<u8>(t391 + 0xc8);
    t393 = *G<u8>(t391 + 0xc9);
    t394 = *G<u8>(t391 + 0xca);
    t395 = *G<u8>(t391 + 0xcb);
    t396 = *G<u32>(r5 + 0x30);
    *G<u8>(fr + 0x10) = r3;
    *G<u8>(fr + 0x14) = t392;
    *G<u8>(fr + 0x15) = t393;
    *G<u8>(fr + 0x11) = r10;
    *G<u8>(fr + 0x16) = t394;
    *G<u8>(fr + 0x12) = r1;
    *G<u8>(fr + 0x17) = t395;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u8>(fr + 0x13) = 0xff;
    t397 = (u32)sub_2C82BC(t396, fr + 0x14, fr + 0x10, 1, 0.9166666865348816f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = 0x19;
    r11 = 0xff;
    r2 = 0;
    r4 = t393;
    r8 = t394;
    r9 = t395;
    r3 = 0;
    r1 = 0x1b;
    r14 = 0;
L_22e1c0:
    *G<u16>(r7) = r1;
L_22e1c4:
    *G<u16>(r6) = r0;
L_22e1c8:
    return 0;
L_22e1d4:
    *G<u16>(r6) = *G<u16>(r6) + 1;
    return 1;
L_22e1ec:
    t399 = *G<u16>(r7);
    r0 = ((t399 == 0) ? 0x16 : t399);
    if (t399 != 0) goto L_22d090;
    goto L_22db78;
}

// 0x22d090: machine-generated draft
GFUNC(0x22d090, u32, sub_22D090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r7{};
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_22e1c8;
L_22e1c8:
    return 0;
}

// 0x22db78: machine-generated draft
GFUNC(0x22db78, u32, sub_22DB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r6{};
    *G<u16>(r6) = r0;
    return 1;
}

// 0x22e1ec: machine-generated draft
// not decompiled yet: sub_22D090, sub_22DB78
GFUNC(0x22e1ec, u32, sub_22E1EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r7{};
    u32 t1{};
    t1 = *G<u16>(r7);
    if (t1 != 0) return sub_22D090(((t1 == 0) ? 0x16 : t1));
    r0 = ((t1 == 0) ? 0x16 : t1);
    return sub_22DB78(r0);
}

// 0x22e210: machine-generated draft
// not decompiled yet: sub_234C98, sub_2B5E6C, sub_2BD698, sub_2BDAAC, sub_2BDD98, sub_2C8500, sub_2D4DAC, sub_2E0778, sub_2E0A5C, sub_2F9A7C, sub_309A20, sub_31C77C
GFUNC(0x22e210, u32, sub_22E210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t21{}, t22{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(0x4e676c);
    *G<u32>(fr + 4) = r0 + 0x2d6;
    t4 = *G<u32>(t1);
    *G<u32>(fr + 8) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0) = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t2 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r5 = r0;
    r4 = r0 + 0x2d2;
    r6 = r0 + 0x2d4;
    r7 = r0 + 0x2d8;
    r8 = t1;
    r9 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : t2));
    r1 = t8;
    r11 = t3 + 0xb3;
    r12 = (u32)((s32)(t4 << 5) >> 0x1c);
    r3 = t4 << 0x1c;
    r2 = 0;
    r10 = (t4 << 9) >> 0x15;
    r14 = 0;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_22e2c8;
        case 1: goto L_22e3ac;
        case 2: goto L_22e3e4;
        case 3: goto L_22e4ec;
        case 4: goto L_22e564;
    }
    goto L_22e540;
L_22e2c8:
    t10 = *G<u32>(fr + 8);
    t12 = (u32)sub_2B5E6C(*G<u32>(0x4e6768), r9, t10, 0, f17, f1, 0, 0, f2);
    t13 = *G<u32>(fr + 0);
    t15 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r9, t13);
    t17 = (u32)sub_2F9A7C(*G<u32>(t15 + 4), 0, t13, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2E0778(t15, 0xe, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t22 = *G<u32>(0x4ec440);
    t24 = *G<u32>(*G<u32>(t22 + 0xe4));
    if (t24 > r10) { *G<u32>(t22 + 0xec) = r10; }
    if (t24 > r10) { *G<u8>(t22 + 0xf4) = 1; }
    t25 = (u32)sub_309A20(t22 + 0xe0, ((t24 <= r10) ? 0xffffffff : r10));
    *G<u32>(t22 + 0xf0) = t25;
    t27 = *G<u32>(t25 + 4);
    r7 = 0x4e6768;
    r2 = 0;
    r1 = t27;
    r0 = t25;
    r3 = 0;
    r14 = 0;
    r9 = t15;
    r8 = 1;
    r5 = t22 + 0xe0;
    if (t27 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t29 = (u32)sub_2C8500(*G<u32>(r7), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t30 = xr.r1;
        r0 = t29;
        r3 = 0;
        r2 = 0;
        r1 = t30;
        r14 = 0;
    }
    t31 = *G<u8>(r11);
    *G<u16>(r6) = ftou(((float)(s32)t31 * f16));
    t32 = *G<u16>(r4);
    *G<u16>(r4) = t32 + 1;
    r0 = t32 + 1;
    f0 = u2f(ftou(((float)(s32)t31 * f16)));
    goto L_22e540;
L_22e3ac:
    t33 = *G<u16>(r6);
    r0 = t33;
    if (t33 == 0) goto L_22e3c4;
L_22e3b8:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_22e540;
L_22e3c4:
    t34 = (u32)sub_2BDD98(r5);
    r0 = t34;
    r14 = 0;
    if (t34 != 0) goto L_22e540;
    t35 = *G<u16>(r4);
    *G<u16>(r4) = t35 + 1;
    r0 = t35 + 1;
L_22e3e4:
    t36 = *G<u32>(fr + 0);
    t38 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r9, t36);
    *G<u32>(fr + 0xc) = t38;
    t39 = *G<u32>(fr + 0);
    t40 = *G<u32>(t38 + 0x2f0);
    t41 = (r8 + (((r9 << 3) - r9) << 5)) + (((t39 << 3) - t39) << 2);
    *G<u32>(fr + 0x10) = t41 + 4;
    t42 = *G<u16>(t40);
    t43 = *G<u32>(fr + 0xc);
    t44 = *G<u32>(fr + 0);
    *G<u32>(fr + 8) = t42;
    t46 = (u32)sub_2BD698(*G<u32>(0x4e6768), r9, t44, 0, f17, f1, 0, 0, f2);
    t47 = (u32)sub_234C98(r5, 0, 0, 0, 0.0f);
    t49 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r8);
    t50 = *G<u32>(fr + 4);
    t51 = *G<u32>(fr + 8);
    *G<u16>(t50) = 0;
    *G<u16>(t43 + 0x2d6) = 0;
    t52 = ((r9 == 0) ? (((r9 == 0) ? (t51 + 0xf000) : t51) + 0xff0) : ((r9 == 0) ? (t51 + 0xf000) : t51));
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t52;
    *G<u32>(fr + 8) = 0;
    t53 = *G<u32>(fr + 0xc);
    t55 = (u32)sub_2BDAAC(t53, *G<u32>(fr + 0x10), t49, 0x183b, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u16>(t43 + 0x2d6) = 1;
    t56 = *G<u8>(r11);
    *G<u16>(r6) = ftou(((float)(s32)(t56 + t49) * f16));
    *G<u16>(r7) = 0x1e;
    t57 = *G<u16>(r4);
    *G<u16>(r4) = t57 + 1;
    r0 = t57 + 1;
    r2 = 0;
    r1 = 0x1e;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou(((float)(s32)(t56 + t49) * f16)));
    r10 = t43 + 0x2d6;
    r5 = t49;
    goto L_22e540;
L_22e4ec:
    t58 = *G<u16>(r6);
    r0 = t58;
    if (t58 != 0) goto L_22e3b8;
    t59 = *G<u16>(r7);
    r0 = t59;
    if (t59 == 0) goto L_22e558;
    *G<u16>(r7) = r0 - 1;
    t60 = *G<u32>(fr + 0);
    t62 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r9, t60);
    t63 = *G<u16>(0x2d6 + t62);
    r0 = t62;
    r2 = t60;
    r1 = t63;
    r3 = 0;
    r14 = 0;
    if (t63 != 1) goto L_22e550;
    t64 = (u32)sub_2BDD98(r0);
    r0 = t64;
    r14 = 0;
    if (t64 == 0) goto L_22e550;
L_22e540:
    return 0;
L_22e550:
    *G<u16>(r7) = 0;
    r0 = 0;
L_22e558:
    t65 = *G<u16>(r4);
    *G<u16>(r4) = t65 + 1;
    r0 = t65 + 1;
L_22e564:
    return 1;
}

// 0x22e598: machine-generated draft
// not decompiled yet: sub_2B5E6C, sub_2B5F7C, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2C8500, sub_2E0778, sub_2E0A5C, sub_2F9A7C, sub_309A20, sub_31C77C
GFUNC(0x22e598, u32, sub_22E598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f3{}, f16{}, f17{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t48{}, t49{}, t50{}, t52{}, t53{}, t55{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t70{}, t72{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t9{};
    bool cnd_22e6c4{}, cnd_22e870{}, cnd_22e9f0{};
    u32 fl_22e890a{}, fl_22e890b{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(0x4e676c);
    t3 = *G<u32>(r0 + 0x2f0);
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = t2 + 0xb3;
    *G<u32>(fr + 0) = (t4 << 9) >> 0x15;
    *G<u32>(fr + 0x10) = r0 + 0x2d8;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t3 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r9 = r0;
    r6 = r0 + 0x2d2;
    r8 = t1;
    r2 = 0;
    r4 = t3;
    r10 = r0 + 0x2d4;
    r1 = t8;
    r7 = (t4 << 0x1c) >> 0x1d;
    r14 = 0;
    r11 = 0x4e6768;
    f17 = 0.0f;
    r5 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : r5));
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_22e640;
        case 1: goto L_22e784;
        case 2: goto L_22e7bc;
        case 3: goto L_22e968;
        case 4: goto L_22ea28;
    }
    goto L_22e9e0;
L_22e640:
    t11 = (u32)sub_2B5E6C(*G<u32>(r11), r5, r7, 0, f17, f1, 0, 0, f2);
    t13 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    t14 = (((s32)t13 > (s32)0) ? (r8 + ((((s32)t13 > (s32)0) ? ((r5 << 3) - r5) : t13) << 5)) : r7);
    r0 = (((s32)t13 > (s32)0) ? ((r5 << 3) - r5) : t13);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r7 = t14;
    if ((s32)t13 > (s32)0) {
    L_22e67c:
        t16 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
        t17 = *G<u32>(t16 + 4);
        t18 = *G<u32>((r7 + (((r4 << 3) - r4) << 2)) + 0x18);
        r0 = t18;
        r2 = r4;
        r1 = t17;
        r3 = 0;
        r14 = 0;
        r8 = t16;
        if ((t18 & 0x80000000) != 0) {
            t19 = (u32)sub_2F9A7C(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = (u32)sub_2E0778(r8, 0xe, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t22 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_22e6c4 = (s32)t22 > (s32)(r4 + 1);
        r0 = t22;
        r4 = r4 + 1;
        if (cnd_22e6c4) goto L_22e67c;
    }
    t25 = vcallx(r9, 5, *G<u32>(*G<u32>(r9) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t26 = *G<u32>(fr + 0);
    t27 = *G<u32>(0x4ec440);
    t29 = *G<u32>(*G<u32>(t27 + 0xe4));
    if (t29 > t26) { *G<u32>(t27 + 0xec) = t26; }
    if (t29 > t26) { *G<u8>(t27 + 0xf4) = ((t29 > t26) ? 1 : t29); }
    t30 = (u32)sub_309A20(t27 + 0xe0, ((t29 <= t26) ? 0xffffffff : t26));
    *G<u32>(t27 + 0xf0) = t30;
    t32 = *G<u32>(t30 + 4);
    r0 = t30;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t27 + 0xe0;
    if (t32 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t34 = (u32)sub_2C8500(*G<u32>(r11), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t35 = xr.r1;
        r0 = t34;
        r3 = 0;
        r2 = 0;
        r1 = t35;
        r14 = 0;
    }
    t37 = *G<u8>(*G<u32>(fr + 0xc));
    *G<u16>(r10) = ftou(((float)(s32)t37 * f16));
    t38 = *G<u16>(r6);
    *G<u16>(r6) = t38 + 1;
    r0 = t38 + 1;
    f0 = u2f(ftou(((float)(s32)t37 * f16)));
    goto L_22e9e0;
L_22e784:
    t39 = *G<u16>(r10);
    r0 = t39;
    if (t39 == 0) goto L_22e79c;
L_22e790:
    *G<u16>(r10) = r0 - 1;
    r0 = r0 - 1;
    goto L_22e9e0;
L_22e79c:
    t40 = (u32)sub_2BDD98(r9);
    r0 = t40;
    r14 = 0;
    if (t40 != 0) goto L_22e9e0;
    t41 = *G<u16>(r6);
    *G<u16>(r6) = t41 + 1;
    r0 = t41 + 1;
L_22e7bc:
    t43 = (u32)sub_2B5F7C(*G<u32>(r11), r5, 0, 0, f17, f1, 0, 0, f2);
    *G<u32>(fr + 0x14) = 0;
    t45 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    t46 = (((s32)t45 > (s32)0) ? (r8 + ((((s32)t45 > (s32)0) ? ((r5 << 3) - r5) : t45) << 5)) : r8);
    r0 = (((s32)t45 > (s32)0) ? ((r5 << 3) - r5) : t45);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r7 = 0;
    r4 = 0;
    r8 = t46;
    if ((s32)t45 > (s32)0) {
    L_22e804:
        t48 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
        *G<u16>(t48 + 0x2d6) = 0;
        t49 = *G<u32>((r8 + (((r4 << 3) - r4) << 2)) + 0x18);
        r0 = t48;
        r2 = t49;
        r1 = 0;
        r3 = t48 + 0x2d6;
        r14 = 1;
        r12 = (r8 + (((r4 << 3) - r4) << 2)) + 4;
        if ((t49 & 0x80000000) != 0) {
            *G<u16>(r3) = r14;
            *G<u32>(fr + 0) = r1;
            *G<u32>(fr + 0x14) = (u32)(u16)r4;
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t50 = (u32)sub_2BDAAC(r0, r12, r9, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r7 = (u32)(u16)(r7 + 1);
            r3 = 0;
            r1 = 0;
            r0 = t50;
            r14 = 0;
        }
        t52 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_22e870 = (s32)t52 > (s32)(r4 + 1);
        r0 = t52;
        r4 = r4 + 1;
        if (cnd_22e870) goto L_22e804;
    }
    t53 = *G<u32>(fr + 0x14);
    t55 = (u32)sub_2E0A5C(*G<u32>(r11), r5, t53);
    t57 = *G<u16>(*G<u32>(t55 + 0x2f0));
    fl_22e890a = r7;
    fl_22e890b = 1;
    r2 = t53;
    r0 = t55;
    r1 = t57;
    r3 = 0;
    r14 = 0;
    if (r7 == 1) goto L_22e930;
    if (fl_22e890a > fl_22e890b) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t58 = (u32)sub_2BD908(r0, 0, r9, 0x183c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t60 = *G<u8>(*G<u32>(fr + 0xc));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t60;
        r14 = 0;
        r9 = r9 + t60;
    }
L_22e8dc:
    *G<u16>(r10) = ftou(((float)(s32)r9 * f16));
    *G<u16>(*G<u32>(fr + 0x10)) = 0x1e;
    t62 = *G<u16>(r6);
    *G<u16>(r6) = t62 + 1;
    f0 = u2f(ftou(((float)(s32)r9 * f16)));
    r1 = 0x1e;
    r0 = t62 + 1;
    goto L_22e9e0;
L_22e930:
    t63 = ((r5 == 0) ? (((r5 == 0) ? (r1 + 0xf000) : r1) + 0xff0) : ((r5 == 0) ? (r1 + 0xf000) : r1));
    *G<u32>(fr + 0) = t63;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t64 = (u32)sub_2BD908(r0, 0, r9, 0x183b, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t66 = *G<u8>(*G<u32>(fr + 0xc));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t66;
    r14 = 0;
    r9 = r9 + t66;
    goto L_22e8dc;
L_22e968:
    t67 = *G<u16>(r10);
    r0 = t67;
    if (t67 != 0) goto L_22e790;
    t69 = *G<u16>(*G<u32>(fr + 0x10));
    r0 = t69;
    if (t69 == 0) goto L_22ea1c;
    t70 = *G<u32>(fr + 0x10);
    *G<u16>(t70) = r0 - 1;
    t72 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    r1 = t70;
    r0 = t72;
    r4 = 0;
    if ((s32)t72 <= (s32)0) goto L_22ea10;
L_22e9b0:
    t74 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
    t75 = *G<u16>(0x2d6 + t74);
    r0 = t74;
    r2 = r4;
    r1 = t75;
    r3 = 0;
    r14 = 0;
    if (t75 != 1) goto L_22e9f0;
    t76 = (u32)sub_2BDD98(r0);
    r0 = t76;
    r14 = 0;
    if (t76 == 0) goto L_22e9f0;
L_22e9e0:
    return 0;
L_22e9f0:
    t78 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    cnd_22e9f0 = (s32)t78 > (s32)(r4 + 1);
    r0 = t78;
    r4 = r4 + 1;
    if (cnd_22e9f0) goto L_22e9b0;
L_22ea10:
    t79 = *G<u32>(fr + 0x10);
    *G<u16>(t79) = 0;
    r1 = t79;
    r0 = 0;
L_22ea1c:
    t80 = *G<u16>(r6);
    *G<u16>(r6) = t80 + 1;
    r0 = t80 + 1;
L_22ea28:
    return 1;
}

// 0x22ea40: machine-generated draft
// not decompiled yet: sub_2B5E6C, sub_2B5F7C, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2C8500, sub_2E0A5C, sub_309A20, sub_31C77C
GFUNC(0x22ea40, u32, sub_22EA40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t36{}, t38{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t51{}, t52{}, t54{}, t55{}, t57{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t69{}, t70{}, t71{}, t73{}, t74{}, t8{}, t9{};
    bool cnd_22ec74{}, cnd_22ee00{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(0x4e676c);
    t3 = *G<u32>(r0 + 0x2f0);
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = t2 + 0xb3;
    *G<u32>(fr + 0) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0x14) = (t4 << 9) >> 0x15;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t3 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r8 = r0;
    r6 = r0 + 0x2d2;
    r9 = r0 + 0x2d4;
    r7 = t1;
    r1 = t8;
    r4 = t3;
    r10 = r0 + 0x2d8;
    r2 = 0;
    r14 = 0;
    r11 = 0x4e6768;
    f17 = 0.0f;
    r5 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : r5));
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_22eae8;
        case 1: goto L_22eb9c;
        case 2: goto L_22ebd4;
        case 3: goto L_22ed60;
        case 4: goto L_22ee34;
    }
    goto L_22edd0;
L_22eae8:
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_2B5E6C(*G<u32>(r11), r5, t10, 0, f17, f1, 0, 0, f2);
    t15 = vcallx(r8, 5, *G<u32>(*G<u32>(r8) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u32>(fr + 0x14);
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0xe4));
    if (t19 > t16) { *G<u32>(t17 + 0xec) = t16; }
    if (t19 > t16) { *G<u8>(t17 + 0xf4) = ((t19 > t16) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0xe0, ((t19 <= t16) ? 0xffffffff : t16));
    *G<u32>(t17 + 0xf0) = t20;
    t22 = *G<u32>(t20 + 4);
    r2 = 0;
    r0 = t20;
    r1 = t22;
    r3 = 0;
    r14 = 0;
    r4 = t17 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t24 = (u32)sub_2C8500(*G<u32>(r11), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t25 = xr.r1;
        r0 = t24;
        r3 = 0;
        r2 = 0;
        r1 = t25;
        r14 = 0;
    }
    t27 = *G<u8>(*G<u32>(fr + 0xc));
    *G<u16>(r9) = ftou(((float)(s32)t27 * f16));
    t28 = *G<u16>(r6);
    *G<u16>(r6) = t28 + 1;
    r0 = t28 + 1;
    f0 = u2f(ftou(((float)(s32)t27 * f16)));
    goto L_22edd0;
L_22eb9c:
    t29 = *G<u16>(r9);
    r0 = t29;
    if (t29 == 0) goto L_22ebb4;
L_22eba8:
    *G<u16>(r9) = r0 - 1;
    r0 = r0 - 1;
    goto L_22edd0;
L_22ebb4:
    t30 = (u32)sub_2BDD98(r8);
    r0 = t30;
    r14 = 0;
    if (t30 != 0) goto L_22edd0;
    t31 = *G<u16>(r6);
    *G<u16>(r6) = t31 + 1;
    r0 = t31 + 1;
L_22ebd4:
    t33 = (u32)sub_2B5F7C(*G<u32>(r11), r5, 0, 0, f17, f1, 0, 0, f2);
    *G<u32>(fr + 0x10) = 0;
    t35 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    t36 = (((s32)t35 > (s32)0) ? (r7 + ((((s32)t35 > (s32)0) ? ((r5 << 3) - r5) : t35) << 5)) : r7);
    r0 = (((s32)t35 > (s32)0) ? ((r5 << 3) - r5) : t35);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r7 = t36;
    if ((s32)t35 > (s32)0) {
    L_22ec18:
        t38 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
        t40 = (u32)(s32)*G<s16>(*G<u32>(t38 + 0x2f0) + 0x5c);
        r0 = t38;
        r2 = t38 + 0x2d6;
        r1 = t40;
        r3 = 1;
        r14 = 0;
        r12 = (r7 + (((r4 << 3) - r4) << 2)) + 4;
        if ((s32)t40 > (s32)0) {
            *G<u16>(r2) = r3;
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t42 = (u32)sub_2BDAAC(r0, r12, *G<u32>(fr + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t42;
            r14 = 0;
        }
        t44 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_22ec74 = (s32)t44 > (s32)(r4 + 1);
        r0 = t44;
        r4 = r4 + 1;
        if (cnd_22ec74) goto L_22ec18;
    }
    t45 = *G<u32>(fr + 0x14);
    t46 = *G<u32>(0x4ec440);
    t48 = *G<u32>(*G<u32>(t46 + 0xe4));
    if (t48 > t45) { *G<u32>(t46 + 0xec) = t45; }
    if (t48 > t45) { *G<u8>(t46 + 0xf4) = ((t48 > t45) ? 1 : t48); }
    t49 = (u32)sub_309A20(t46 + 0xe0, ((t48 <= t45) ? 0xffffffff : t45));
    *G<u32>(t46 + 0xf0) = t49;
    t51 = *G<u32>(0x4ec440);
    t52 = *G<u8>(t49 + 0x32);
    t54 = *G<u32>(*G<u32>(t51 + 0x1e0));
    if (t54 > t52) { *G<u32>(t51 + 0x1e8) = t52; }
    if (t54 > t52) { *G<u8>(t51 + 0x1f0) = ((t54 > t52) ? 1 : t54); }
    t55 = (u32)sub_309A20(t51 + 0x1dc, ((t54 <= t52) ? 0xffffffff : t52));
    *G<u32>(t51 + 0x1ec) = t55;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t57 = *G<u16>(t55 + 0x20);
    t59 = (u32)sub_2BD908(r8, 0, *G<u32>(fr + 0x10), t57, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t61 = *G<u8>(*G<u32>(fr + 0xc));
    t62 = *G<u32>(fr + 0x10);
    *G<u16>(r9) = ftou(((float)(s32)(t62 + t61) * f16));
    *G<u16>(r10) = 0x1e;
    t63 = *G<u16>(r6);
    *G<u16>(r6) = t63 + 1;
    r5 = 0x4ec440;
    r1 = 0x1e;
    r0 = t63 + 1;
    r4 = t51 + 0x1dc;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f0 = u2f(ftou(((float)(s32)(t62 + t61) * f16)));
    goto L_22edd0;
L_22ed60:
    t64 = *G<u16>(r9);
    r0 = t64;
    if (t64 != 0) goto L_22eba8;
    t65 = *G<u16>(r10);
    r0 = t65;
    if (t65 == 0) goto L_22ee28;
    *G<u16>(r10) = r0 - 1;
    t67 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    r0 = t67;
    r4 = 0;
    if ((s32)t67 <= (s32)0) goto L_22ee20;
L_22eda0:
    t69 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
    t70 = *G<u16>(0x2d6 + t69);
    r0 = t69;
    r2 = r4;
    r1 = t70;
    r3 = 0;
    r14 = 0;
    if (t70 != 1) goto L_22ee00;
    t71 = (u32)sub_2BDD98(r0);
    r0 = t71;
    r14 = 0;
    if (t71 == 0) goto L_22ee00;
L_22edd0:
    return 0;
L_22ee00:
    t73 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    cnd_22ee00 = (s32)t73 > (s32)(r4 + 1);
    r0 = t73;
    r4 = r4 + 1;
    if (cnd_22ee00) goto L_22eda0;
L_22ee20:
    *G<u16>(r10) = 0;
    r0 = 0;
L_22ee28:
    t74 = *G<u16>(r6);
    *G<u16>(r6) = t74 + 1;
    r0 = t74 + 1;
L_22ee34:
    return 1;
}

// 0x22ee44: machine-generated draft
// not decompiled yet: sub_2B5E6C, sub_2B5F7C, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2C8500, sub_2E0A5C, sub_309A20, sub_31C77C
GFUNC(0x22ee44, u32, sub_22EE44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t36{}, t38{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t51{}, t52{}, t54{}, t55{}, t57{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t69{}, t70{}, t71{}, t73{}, t74{}, t8{}, t9{};
    bool cnd_22f078{}, cnd_22f204{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(0x4e676c);
    t3 = *G<u32>(r0 + 0x2f0);
    t4 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = t2 + 0xb3;
    *G<u32>(fr + 0) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0x14) = (t4 << 9) >> 0x15;
    t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t8 = *G<u16>(t3 + 2);
    t9 = *G<u16>(r0 + 0x2d2);
    r8 = r0;
    r6 = r0 + 0x2d2;
    r9 = r0 + 0x2d4;
    r7 = t1;
    r1 = t8;
    r4 = t3;
    r10 = r0 + 0x2d8;
    r2 = 0;
    r14 = 0;
    r11 = 0x4e6768;
    f17 = 0.0f;
    r5 = ((t8 != 0xffff) ? 0 : ((t8 == 0xffff) ? 1 : r5));
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_22eeec;
        case 1: goto L_22efa0;
        case 2: goto L_22efd8;
        case 3: goto L_22f164;
        case 4: goto L_22f238;
    }
    goto L_22f1d4;
L_22eeec:
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_2B5E6C(*G<u32>(r11), r5, t10, 0, f17, f1, 0, 0, f2);
    t15 = vcallx(r8, 5, *G<u32>(*G<u32>(r8) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u32>(fr + 0x14);
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0xe4));
    if (t19 > t16) { *G<u32>(t17 + 0xec) = t16; }
    if (t19 > t16) { *G<u8>(t17 + 0xf4) = ((t19 > t16) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0xe0, ((t19 <= t16) ? 0xffffffff : t16));
    *G<u32>(t17 + 0xf0) = t20;
    t22 = *G<u32>(t20 + 4);
    r2 = 0;
    r0 = t20;
    r1 = t22;
    r3 = 0;
    r14 = 0;
    r4 = t17 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t24 = (u32)sub_2C8500(*G<u32>(r11), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t25 = xr.r1;
        r0 = t24;
        r3 = 0;
        r2 = 0;
        r1 = t25;
        r14 = 0;
    }
    t27 = *G<u8>(*G<u32>(fr + 0xc));
    *G<u16>(r9) = ftou(((float)(s32)t27 * f16));
    t28 = *G<u16>(r6);
    *G<u16>(r6) = t28 + 1;
    r0 = t28 + 1;
    f0 = u2f(ftou(((float)(s32)t27 * f16)));
    goto L_22f1d4;
L_22efa0:
    t29 = *G<u16>(r9);
    r0 = t29;
    if (t29 == 0) goto L_22efb8;
L_22efac:
    *G<u16>(r9) = r0 - 1;
    r0 = r0 - 1;
    goto L_22f1d4;
L_22efb8:
    t30 = (u32)sub_2BDD98(r8);
    r0 = t30;
    r14 = 0;
    if (t30 != 0) goto L_22f1d4;
    t31 = *G<u16>(r6);
    *G<u16>(r6) = t31 + 1;
    r0 = t31 + 1;
L_22efd8:
    t33 = (u32)sub_2B5F7C(*G<u32>(r11), r5, 0, 0, f17, f1, 0, 0, f2);
    *G<u32>(fr + 0x10) = 0;
    t35 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    t36 = (((s32)t35 > (s32)0) ? (r7 + ((((s32)t35 > (s32)0) ? ((r5 << 3) - r5) : t35) << 5)) : r7);
    r0 = (((s32)t35 > (s32)0) ? ((r5 << 3) - r5) : t35);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r7 = t36;
    if ((s32)t35 > (s32)0) {
    L_22f01c:
        t38 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
        t40 = (u32)(s32)*G<s16>(*G<u32>(t38 + 0x2f0) + 0x5c);
        r0 = t38;
        r2 = t38 + 0x2d6;
        r1 = t40;
        r3 = 1;
        r14 = 0;
        r12 = (r7 + (((r4 << 3) - r4) << 2)) + 4;
        if ((s32)t40 > (s32)0) {
            *G<u16>(r2) = r3;
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t42 = (u32)sub_2BDAAC(r0, r12, *G<u32>(fr + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t42;
            r14 = 0;
        }
        t44 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_22f078 = (s32)t44 > (s32)(r4 + 1);
        r0 = t44;
        r4 = r4 + 1;
        if (cnd_22f078) goto L_22f01c;
    }
    t45 = *G<u32>(fr + 0x14);
    t46 = *G<u32>(0x4ec440);
    t48 = *G<u32>(*G<u32>(t46 + 0xe4));
    if (t48 > t45) { *G<u32>(t46 + 0xec) = t45; }
    if (t48 > t45) { *G<u8>(t46 + 0xf4) = ((t48 > t45) ? 1 : t48); }
    t49 = (u32)sub_309A20(t46 + 0xe0, ((t48 <= t45) ? 0xffffffff : t45));
    *G<u32>(t46 + 0xf0) = t49;
    t51 = *G<u32>(0x4ec440);
    t52 = *G<u8>(t49 + 0x32);
    t54 = *G<u32>(*G<u32>(t51 + 0x1e0));
    if (t54 > t52) { *G<u32>(t51 + 0x1e8) = t52; }
    if (t54 > t52) { *G<u8>(t51 + 0x1f0) = ((t54 > t52) ? 1 : t54); }
    t55 = (u32)sub_309A20(t51 + 0x1dc, ((t54 <= t52) ? 0xffffffff : t52));
    *G<u32>(t51 + 0x1ec) = t55;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t57 = *G<u16>(t55 + 0x20);
    t59 = (u32)sub_2BD908(r8, 0, *G<u32>(fr + 0x10), t57, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t61 = *G<u8>(*G<u32>(fr + 0xc));
    t62 = *G<u32>(fr + 0x10);
    *G<u16>(r9) = ftou(((float)(s32)(t62 + t61) * f16));
    *G<u16>(r10) = 0x1e;
    t63 = *G<u16>(r6);
    *G<u16>(r6) = t63 + 1;
    r5 = 0x4ec440;
    r1 = 0x1e;
    r0 = t63 + 1;
    r4 = t51 + 0x1dc;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f0 = u2f(ftou(((float)(s32)(t62 + t61) * f16)));
    goto L_22f1d4;
L_22f164:
    t64 = *G<u16>(r9);
    r0 = t64;
    if (t64 != 0) goto L_22efac;
    t65 = *G<u16>(r10);
    r0 = t65;
    if (t65 == 0) goto L_22f22c;
    *G<u16>(r10) = r0 - 1;
    t67 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    r0 = t67;
    r4 = 0;
    if ((s32)t67 <= (s32)0) goto L_22f224;
L_22f1a4:
    t69 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
    t70 = *G<u16>(0x2d6 + t69);
    r0 = t69;
    r2 = r4;
    r1 = t70;
    r3 = 0;
    r14 = 0;
    if (t70 != 1) goto L_22f204;
    t71 = (u32)sub_2BDD98(r0);
    r0 = t71;
    r14 = 0;
    if (t71 == 0) goto L_22f204;
L_22f1d4:
    return 0;
L_22f204:
    t73 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
    cnd_22f204 = (s32)t73 > (s32)(r4 + 1);
    r0 = t73;
    r4 = r4 + 1;
    if (cnd_22f204) goto L_22f1a4;
L_22f224:
    *G<u16>(r10) = 0;
    r0 = 0;
L_22f22c:
    t74 = *G<u16>(r6);
    *G<u16>(r6) = t74 + 1;
    r0 = t74 + 1;
L_22f238:
    return 1;
}

// 0x22f248: machine-generated draft
// not decompiled yet: sub_2B5A28, sub_2B5A68, sub_2B5AE0, sub_2BCDE0, sub_2BCEA4, sub_2BCF74, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2BDDFC, sub_2BDEB8, sub_2C82BC, sub_2C8500, sub_2D4CF4, sub_2D4D78, sub_2DEA84, sub_2E03E8, sub_2E06C8, sub_2E0A5C, sub_2E65A4, sub_303FB4, sub_307DD8, sub_309A20, sub_3154A4, sub_31B9F4, sub_31C77C
GFUNC(0x22f248, u32, sub_22F248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t127{}, t129{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t139{}, t14{}, t140{}, t142{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t159{}, t16{}, t161{}, t163{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t172{}, t173{}, t174{}, t175{}, t176{}, t178{}, t179{}, t18{}, t180{}, t182{}, t184{}, t186{}, t187{}, t189{}, t19{}, t190{}, t193{}, t194{}, t195{}, t196{}, t197{}, t199{}, t2{}, t200{}, t201{}, t202{}, t204{}, t206{}, t208{}, t209{}, t21{}, t211{}, t212{}, t215{}, t216{}, t217{}, t218{}, t219{}, t221{}, t222{}, t223{}, t224{}, t226{}, t228{}, t23{}, t230{}, t232{}, t233{}, t235{}, t236{}, t239{}, t240{}, t241{}, t242{}, t243{}, t245{}, t246{}, t247{}, t248{}, t250{}, t252{}, t253{}, t254{}, t255{}, t257{}, t258{}, t259{}, t26{}, t260{}, t261{}, t264{}, t266{}, t267{}, t268{}, t270{}, t271{}, t273{}, t275{}, t276{}, t278{}, t28{}, t280{}, t281{}, t284{}, t285{}, t286{}, t287{}, t288{}, t289{}, t290{}, t292{}, t293{}, t294{}, t295{}, t296{}, t297{}, t299{}, t3{}, t30{}, t300{}, t301{}, t302{}, t304{}, t305{}, t307{}, t308{}, t310{}, t311{}, t312{}, t313{}, t315{}, t317{}, t318{}, t319{}, t32{}, t321{}, t322{}, t324{}, t326{}, t327{}, t328{}, t329{}, t33{}, t330{}, t333{}, t334{}, t335{}, t336{}, t338{}, t339{}, t34{}, t340{}, t341{}, t342{}, t343{}, t344{}, t345{}, t346{}, t348{}, t35{}, t350{}, t351{}, t353{}, t354{}, t355{}, t356{}, t357{}, t358{}, t360{}, t361{}, t362{}, t363{}, t365{}, t367{}, t369{}, t37{}, t370{}, t371{}, t373{}, t374{}, t376{}, t378{}, t379{}, t38{}, t380{}, t381{}, t382{}, t384{}, t385{}, t387{}, t388{}, t389{}, t39{}, t390{}, t391{}, t392{}, t393{}, t395{}, t397{}, t398{}, t399{}, t4{}, t40{}, t400{}, t401{}, t402{}, t404{}, t405{}, t407{}, t408{}, t409{}, t41{}, t410{}, t411{}, t412{}, t413{}, t414{}, t415{}, t416{}, t418{}, t419{}, t42{}, t420{}, t423{}, t425{}, t426{}, t428{}, t430{}, t431{}, t432{}, t433{}, t434{}, t435{}, t436{}, t437{}, t439{}, t441{}, t443{}, t444{}, t446{}, t447{}, t449{}, t45{}, t451{}, t452{}, t454{}, t455{}, t457{}, t458{}, t459{}, t460{}, t464{}, t466{}, t467{}, t468{}, t469{}, t47{}, t470{}, t474{}, t475{}, t476{}, t479{}, t480{}, t482{}, t483{}, t486{}, t487{}, t49{}, t52{}, t54{}, t55{}, t57{}, t58{}, t60{}, t61{}, t62{}, t64{}, t65{}, t70{}, t71{}, t72{}, t73{}, t74{}, t79{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t99{};
    float t5{};
    bool cnd_22f4dc{}, cnd_22f860{}, cnd_22fe64{}, cnd_23010c{}, cnd_230208{}, cnd_23026c{}, fc_22fa10_ne{};
    u32 fl_22f248a{}, fl_22f248b{}, fl_22f32ca{}, fl_22f32cb{}, fl_22f368a{}, fl_22f368b{}, fl_230520a{}, fl_230520b{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(0x4e676c);
    *G<u32>(fr + 0x90) = t2;
    t4 = *G<u32>(t1);
    t5 = *G<float>(r0 + 4);
    *G<u32>(fr + 0x74) = t3 + 0xb3;
    *G<u32>(fr + 0x1c) = *G<u16>(*G<u32>(fr + 0x90));
    *G<u32>(fr + 0x70) = r0 + 0x2d2;
    *G<u32>(fr + 0x4c) = r0 + 0x2d4;
    *G<u32>(fr + 0x78) = r0 + 0x2d8;
    *G<u32>(fr + 0x84) = r0 + 0x2da;
    *G<u32>(fr + 0x88) = r0 + 0x2dc;
    *G<u32>(fr + 0x8c) = r0 + 0x2de;
    t9 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t12 = *G<u16>(*G<u32>(fr + 0x90) + 2);
    t14 = *G<u16>(*G<u32>(fr + 0x70));
    *G<u32>(fr + 0x3c) = ((t12 == 0xffff) ? 0 : ((t12 != 0xffff) ? 1 : t12));
    fl_22f248a = t14;
    fl_22f248b = 0xb;
    r4 = r0;
    r8 = 0x4e676c;
    r11 = t1;
    r1 = ((t12 == 0xffff) ? 0 : ((t12 != 0xffff) ? 1 : t12));
    f16 = t5;
    r2 = 0;
    r3 = t4 << 0x1c;
    r9 = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    r5 = (t4 << 0x1c) >> 0x1d;
    r14 = 0;
    r6 = 0x4e6768;
    f17 = 0.0f;
    r7 = 0;
    r10 = ((t12 != 0xffff) ? 0 : ((t12 == 0xffff) ? 1 : r10));
    r0 = t14;
    if (t14 != 0xb) {
        if ((s32)fl_22f248a < (s32)fl_22f248b) {
            fl_22f32ca = r0;
            fl_22f32cb = 2;
            f19 = 0.5f;
            f18 = 2.0f;
            if (r0 == 2) goto L_23005c;
            if ((s32)fl_22f32ca < (s32)fl_22f32cb) {
                if (r0 == 0) goto L_22f39c;
                if (r0 != 1) goto L_23053c;
                goto L_22f5b8;
            }
            if (r0 == 3) goto L_2307e8;
            if (r0 != 0xa) goto L_23053c;
            goto L_230288;
        }
        fl_22f368a = r0;
        fl_22f368b = 0x14;
        if (r0 == 0x14) goto L_23055c;
        if ((s32)fl_22f368a <= (s32)fl_22f368b) {
            if (r0 == 0xc) goto L_2307e8;
            if (r0 != 0xf) goto L_23053c;
            goto L_230520;
        }
        if (r0 == 0x15) goto L_2307c8;
        if (r0 != 0x16) goto L_23053c;
        goto L_2307e8;
    L_22f39c:
        t16 = (u32)sub_2E0A5C(*G<u32>(r6), r1, r9);
        t17 = *G<u32>(fr + 0x90);
        t18 = *G<u32>(t16 + 4);
        t19 = *G<u16>(t17 + 2);
        *G<float>(fr + 0) = f16;
        r0 = t16;
        r2 = t19;
        r3 = t18;
        r14 = 0;
        r1 = t19 - 0xffff;
        if ((t19 - 0xff00) == 0xff) {
            t21 = (u32)sub_2BCF74(*G<u32>(r6), r10, r9, r3, f0, f1, *G<u32>(fr + 0), 0, f2);
            r0 = t21;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t23 = (u32)sub_2BCF74(*G<u32>(r6), r10, r5, r3, f0, f1, *G<u32>(fr + 0), 0, f2);
            r0 = t23;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t26 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u16>(*G<u32>(fr + 0x84)) = 0;
        t28 = *G<u32>(fr + 0x88);
        *G<u16>(t28) = 0;
        t30 = *G<u8>((*G<u32>(r6) + r10) + 0xbdac);
        r0 = t30;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if ((s32)t30 > (s32)0) {
            r8 = 1;
            r7 = (r10 << 3) - r10;
            r9 = (r5 << 3) - r5;
        L_22f440:
            t32 = (u32)sub_2E0A5C(*G<u32>(r6), r10, r4);
            t33 = *G<u32>(r11);
            r0 = t32;
            r2 = lslr(r8, r4);
            r1 = t33 << 0x14;
            r3 = 0;
            r14 = 0;
            r5 = t32 + 0x2d6;
            if ((lslr(r8, r4) & ((t33 << 0x14) >> 0x18)) != 0) {
                t34 = *G<u32>(fr + 0x84);
                t35 = *G<u32>(fr + 0x84);
                *G<u16>(t35) = *G<u16>(t34) + 1;
                t37 = *G<u32>(r6);
                t38 = ((t37 + (r7 << 8)) + (r9 << 5)) + ((((r4 & 0xff) << 3) - (r4 & 0xff)) << 2);
                t39 = *G<u32>(t38 + 0x2d10);
                r1 = (t39 << 0x10) >> 0x10;
                r3 = t35;
                r2 = (t37 + (r7 << 8)) + (r9 << 5);
                if (((t39 << 0x10) >> 0x10) != 0) {
                    t40 = *G<u32>(fr + 0x88);
                    t41 = *G<u32>(fr + 0x88);
                    t42 = *G<u16>(t40);
                    *G<u16>(t41) = t42 + 1;
                    r1 = t42 + 1;
                    r2 = t41;
                }
                t45 = vcallx(r0, 6, 1, 0, *G<u32>(*G<u32>(r0) + 0x18), f17, 0.0f, *G<u32>(fr + 0));
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = t45;
                r14 = 0;
            }
            *G<u16>(r5) = 0;
            t47 = *G<u8>((*G<u32>(r6) + r10) + 0xbdac);
            cnd_22f4dc = (s32)t47 > (s32)(r4 + 1);
            r0 = t47;
            r4 = r4 + 1;
            if (cnd_22f4dc) goto L_22f440;
        }
        t49 = *G<u16>(*G<u32>(fr + 0x88));
        *G<u16>(*G<u32>(fr + 0x8c)) = t49;
        t52 = *G<u16>(*G<u32>(fr + 0x84));
        r0 = t52;
        r1 = t49;
        if (t52 > 1) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t54 = (u32)sub_2C8500(*G<u32>(r6), 0x1826, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t55 = xr.r1;
            r0 = t54;
            r3 = 0;
            r2 = 0;
            r1 = t55;
            r14 = 0;
        } else {
            t57 = *G<u16>(*G<u32>(fr + 0x90) + 2);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            r0 = 0;
            r1 = 0x1827;
            r2 = t57;
            r3 = 0;
            if ((t57 - 0xff00) == 0xff) {
                t58 = *G<u32>(fr + 0x1c);
                t60 = (u32)sub_2C8500(*G<u32>(r6), r1, t58, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t61 = xr.r1;
                r2 = 0;
                r0 = t60;
                r1 = t61;
                r3 = 0;
                r14 = 0;
            } else {
                t62 = *G<u32>(fr + 0x1c);
                t64 = (u32)sub_2C8500(*G<u32>(r6), r1, t62 + 0xfff0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t65 = xr.r1;
                r0 = t64;
                r2 = 0;
                r1 = t65;
                r3 = 0;
                r14 = 0;
            }
        }
    L_22f5a4:
        r0 = *G<u16>(*G<u32>(fr + 0x70)) + 1;
    L_22f5b0:
        r1 = *G<u32>(fr + 0x70);
        goto L_230538;
    L_22f5b8:
        t70 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r1, r9);
        *G<u32>(fr + 0x38) = t70;
        t71 = *G<u32>(fr + 0x3c);
        t72 = *G<u32>(fr + 0x38);
        t73 = (r11 + (((t71 << 3) - t71) << 5)) + (((r9 << 3) - r9) << 2);
        t74 = *G<u32>(t72 + 0x2f0);
        *G<u32>(fr + 0x80) = t72 + 0x2d6;
        *G<u32>(fr + 0x34) = t73 + 4;
        *G<u32>(fr + 0x20) = 0;
        *G<u32>(fr + 0x24) = 0;
        *G<u32>(fr + 0x44) = *G<u16>(t74);
        *G<u32>(fr + 0x50) = *G<u16>(t74 + 6);
        *G<u16>(*G<u32>(fr + 0x80)) = 0;
        t79 = *G<u8>((*G<u32>(0x4e6768) + r10) + 0xbdac);
        r4 = 0x4e6768;
        r2 = t74;
        r0 = t79;
        r3 = t73;
        r14 = 0;
        r1 = 0;
        r6 = 0x11;
        r12 = r11 + (((t71 << 3) - t71) << 5);
        r9 = 0;
        if ((s32)t79 > (s32)0) {
            *G<u32>(fr + 0x94) = *G<u32>(fr + 0x44) + 0xfff0;
            *G<u32>(fr + 0x14) = (r10 << 3) - r10;
            *G<u32>(fr + 0x98) = (r5 << 3) - r5;
            r0 = (r5 << 3) - r5;
        L_22f664:
            t82 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r10, r9);
            t83 = *G<u32>(r11);
            r0 = lslr(1, r9);
            r2 = t83 << 0x14;
            r1 = 1;
            r3 = 0;
            r14 = 0;
            r4 = t82 + 0x2d6;
            r5 = t82;
            if ((lslr(1, r9) & ((t83 << 0x14) >> 0x18)) != 0) {
                t84 = *G<u16>(r4);
                r0 = t84;
                if (t84 != 0) {
                    if (r0 != 1) goto L_22fe64;
                } else {
                    t85 = *G<u32>(r5 + 0x1c0);
                    if ((s32)t85 > (s32)0x3727c5ac) { *G<u32>(fr + 0x20) = (((s32)t85 > (s32)0x3727c5ac) ? 1 : t85); }
                    r0 = (((s32)t85 > (s32)0x3727c5ac) ? 1 : t85);
                    r2 = 0x3727c5ac;
                    if ((s32)t85 > (s32)0x3727c5ac) goto L_22fe64;
                    t86 = *G<u32>(fr + 0x1c);
                    *G<u16>(r4) = 1;
                    r0 = 1;
                    if (r9 == t86) {
                        t88 = *G<u16>(*G<u32>(fr + 0x90) + 2);
                        r0 = t88 - 0xfff0;
                        if ((t88 - 0xfff0) < 8) {
                            t90 = (u32)sub_2BCEA4(*G<u32>(0x4e6768), 0, 0, r3, f0, f1, 0, 0, f2);
                            r0 = t90;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                    t91 = *G<u32>(fr + 0x14);
                    t92 = *G<u32>(0x4e6768);
                    t94 = ((t92 + (t91 << 8)) + (*G<u32>(fr + 0x98) << 5)) + ((((r9 & 0xff) << 3) - (r9 & 0xff)) << 2);
                    t95 = *G<u32>(fr + 0x84);
                    t96 = *G<u32>(fr + 0x84);
                    *G<u16>(t96) = *G<u16>(t95) - 1;
                    t99 = *G<u16>(*G<u32>(fr + 0x8c));
                    r1 = t96;
                    r2 = ((r9 & 0xff) << 3) - (r9 & 0xff);
                    r0 = t99;
                    r5 = t94 + 0x2d10;
                    if (t99 != 0) {
                        if (r0 < 8) {
                            t101 = *G<u16>(*G<u32>(fr + 0x88));
                            r0 = t101;
                            if (t101 > 1) {
                                t102 = *G<u8>(r5 + 0x1a);
                                *G<u8>(r5 + 0x1a) = t102 | 4;
                                r0 = t102 | 4;
                            }
                            t103 = *G<u32>(r5 + 0x14);
                            r0 = t103;
                            if ((t103 & 7) == 0) goto L_22f8d0;
                            t104 = *G<u32>(r5);
                            t105 = *G<u32>(r5 + 4);
                            t106 = *G<u32>(r5 + 8);
                            t107 = *G<u32>(r5 + 0xc);
                            t108 = *G<u32>(r5 + 0x10);
                            t109 = *G<u32>(r5 + 0x18);
                            *G<u32>(fr + 0x54) = t104;
                            *G<u32>(fr + 0x68) = r0;
                            *G<u32>(fr + 0x6c) = t109;
                            *G<u32>(fr + 0x58) = t105;
                            *G<u32>(fr + 0x5c) = t106;
                            *G<u32>(fr + 0x60) = t107;
                            *G<u32>(fr + 0x64) = t108;
                            *G<u8>(fr + 0x6e) = *G<u8>(fr + 0x6e) | 4;
                            t111 = *G<u32>(fr + 0x68);
                            *G<u32>(fr + 0x68) = t111 & 0x7fffffff;
                            r1 = t111;
                            r7 = r6;
                            r2 = t106;
                            r3 = t107;
                            r12 = t108;
                            r8 = t111 >> 0x1f;
                            r4 = 0;
                            r0 = t111 & 0x7fffffff;
                            r6 = 0;
                        L_22f7f8:
                            t112 = *G<u16>((r5 + (r4 << 1)) + 8);
                            *G<u32>(fr + 0x54) = t112;
                            t113 = *G<u32>(fr + 0x68);
                            t114 = ((t112 != 0) ? (((t112 == 0) ? (t113 | 0x80000) : t113) & 0xfff7ffff) : ((t112 == 0) ? (t113 | 0x80000) : t113));
                            *G<u32>(fr + 0x68) = t114;
                            t115 = *G<u32>(fr + 0x68);
                            t116 = (((lslr(1, r4) & ((t114 << 0x17) >> 0x1a)) == 0) ? ((((lslr(1, r4) & ((t114 << 0x17) >> 0x1a)) != 0) ? (t115 | 0x2000000) : t115) & 0xfdffffff) : (((lslr(1, r4) & ((t114 << 0x17) >> 0x1a)) != 0) ? (t115 | 0x2000000) : t115));
                            *G<u32>(fr + 0x68) = t116;
                            r0 = t116;
                            r1 = t114 << 0x17;
                            if (r8 != 0) {
                                t117 = *G<u32>(r5 + 0x14);
                                r0 = t117 & 7;
                                if ((t117 & 7) == r4) {
                                    t118 = *G<u32>(fr + 0x68);
                                    *G<u32>(fr + 0x68) = t118 | 0x80000000;
                                    r0 = t118 | 0x80000000;
                                }
                            }
                            *G<u32>(fr + 0) = 0;
                            *G<u32>(fr + 4) = 0;
                            *G<u32>(fr + 8) = 0;
                            t120 = (u32)sub_2BDAAC(*G<u32>(fr + 0x38), fr + 0x54, r6 + r7, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            t121 = *G<u32>(r5 + 0x14);
                            cnd_22f860 = (s32)(t121 & 7) >= (s32)(r4 + 1);
                            r0 = t121 & 7;
                            r6 = r6 + r7;
                            r3 = 0;
                            r2 = 0;
                            r1 = 0;
                            r14 = 0;
                            r4 = r4 + 1;
                            if (cnd_22f860) goto L_22f7f8;
                        }
                    }
                L_22f89c:
                    t122 = *G<u32>(r5);
                    r0 = t122;
                    if (t122 != 0) {
                        t123 = *G<u32>(fr + 0x8c);
                        t124 = *G<u32>(fr + 0x8c);
                        t125 = *G<u16>(t123);
                        *G<u16>(t124) = t125 - 1;
                        r0 = t125 - 1;
                        r1 = t124;
                    }
                    t127 = *G<u16>(*G<u32>(fr + 0x8c));
                    r0 = t127;
                    if (t127 == 0) goto L_22f900;
                    goto L_22fe64;
                L_22f8d0:
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = 0;
                    *G<u32>(fr + 8) = 0;
                    t129 = (u32)sub_2BDAAC(*G<u32>(fr + 0x38), r5, r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    r0 = t129;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                    goto L_22f89c;
                L_22f900:
                    t131 = *G<u16>(*G<u32>(fr + 0x84));
                    r0 = t131;
                    if (t131 != 0) {
                        t132 = *G<u32>(r5 + 0x14);
                        r0 = t132;
                        if ((t132 & 0x80000000) == 0) {
                            t134 = *G<u8>(*G<u32>(fr + 0x34) + 0x1a);
                            r0 = t134;
                            if ((t134 & 1) == 0) goto L_22fe64;
                        }
                    }
                    t135 = *G<u32>(fr + 0x8c);
                    *G<u16>(t135) = 0xff;
                    t137 = *G<u16>(*G<u32>(fr + 0x88));
                    fc_22fa10_ne = t137 != 1;
                    r1 = t135;
                    r0 = t137;
                    if (t137 > 1) {
                        t138 = *G<u32>(fr + 0x34);
                        t139 = *G<u32>(fr + 0x34);
                        t140 = *G<u8>(t138 + 0x1a);
                        t142 = *G<u8>(*G<u32>(fr + 0x74));
                        *G<u8>(t139 + 0x1a) = t140 | 8;
                        t144 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
                        r0 = t144;
                        r3 = t139;
                        r2 = 0xab;
                        r1 = (u32)((s32)(s16)((t142 << 1)) * (s32)(s16)(0xab));
                        r4 = r6 + ((u32)((s32)(s16)((t142 << 1)) * (s32)(s16)(0xab)) >> 9);
                        if (t144 != 0) {
                            t145 = *G<u32>(fr + 0x3c);
                            t146 = *G<u32>(fr + 0x44);
                            t147 = *G<u32>(fr + 0x34);
                            if (t145 == 0) { t148 = *G<u32>(fr + 0x94); }
                            t149 = *G<u32>(t147);
                            *G<u32>(fr + 8) = 0;
                            *G<u32>(fr + 0) = ((t145 == 0) ? t148 : t146);
                            *G<u32>(fr + 4) = t149;
                            t150 = *G<u32>(fr + 0x38);
                            t152 = (u32)sub_2BDAAC(t150, *G<u32>(fr + 0x34), r4, ((t145 == 0) ? (0x17e6 | (u32)((s32)r2 >> 2)) : 0x17e6), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            r0 = t152;
                            r3 = 0;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                        } else {
                            t153 = *G<u32>(fr + 0x34);
                            t154 = *G<u32>(fr + 0x44);
                            t155 = *G<u32>(t153);
                            t156 = *G<u32>(fr + 0x50);
                            *G<u32>(fr + 0) = t154;
                            *G<u32>(fr + 4) = t156;
                            *G<u32>(fr + 8) = t155;
                            t157 = *G<u32>(fr + 0x38);
                            t159 = (u32)sub_2BDAAC(t157, *G<u32>(fr + 0x34), r4, 0x17f6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            r0 = t159;
                            r1 = 0;
                            r5 = fr + 4;
                            r3 = 0;
                            r2 = 0;
                            r14 = 0;
                        }
                        t161 = *G<u8>(*G<u32>(fr + 0x74));
                        r0 = t161;
                        r6 = t161 + r4;
                    } else {
                        if (!fc_22fa10_ne) {
                            t163 = *G<u32>(*G<u32>(fr + 0x34) + 0x14);
                            r0 = (((t163 & 0x2000000) != 0) ? 1 : 0);
                            r1 = t163;
                            if ((t163 & 0x2000000) == 0) {
                                r0 = (((r1 & 0x4000000) != 0) ? 2 : r0);
                                if ((r1 & 0x4000000) == 0) {
                                    r0 = (((r1 & 0x8000000) != 0) ? 3 : r0);
                                    if ((r1 & 0x8000000) == 0) {
                                        r0 = (((r1 & 0x10000000) != 0) ? 4 : r0);
                                        if ((r1 & 0x10000000) == 0) {
                                            r0 = (((r1 & 0x20000000) != 0) ? 5 : r0);
                                        }
                                    }
                                }
                            }
                            t165 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
                            r1 = t165;
                            if (t165 != 0) {
                                t166 = *G<u32>(fr + 0x3c);
                                t167 = *G<u32>(fr + 0x34);
                                t168 = *G<u32>(fr + 0x44);
                                t169 = *G<u32>(t167);
                                if (t166 == 0) { t170 = *G<u32>(fr + 0x94); }
                                *G<u32>(fr + 8) = 0;
                                *G<u32>(fr + 0) = ((t166 == 0) ? t170 : t168);
                                *G<u32>(fr + 4) = t169;
                                t172 = (u32)sub_2BD908(*G<u32>(fr + 0x38), 0, r6, ((t166 == 0) ? 0x17e8 : 0x17e0) + r0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r0 = t172;
                                r14 = 0;
                                goto L_22fb2c;
                            }
                            t173 = *G<u32>(fr + 0x34);
                            t174 = *G<u32>(fr + 0x44);
                            t175 = *G<u32>(t173);
                            t176 = *G<u32>(fr + 0x50);
                            *G<u32>(fr + 0) = t174;
                            *G<u32>(fr + 4) = t176;
                            *G<u32>(fr + 8) = t175;
                            t178 = (u32)sub_2BD908(*G<u32>(fr + 0x38), 0, r6, r0 + 0x17f0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            r1 = 0;
                            r2 = 0;
                            r4 = fr + 4;
                            r3 = 0;
                            r0 = t178;
                            r14 = 0;
                        } else {
                            t179 = *G<u32>(fr + 0x3c);
                            t180 = *G<u32>(fr + 0x34);
                            *G<u32>(fr + 0) = 0;
                            *G<u32>(fr + 4) = 0;
                            *G<u32>(fr + 8) = 0;
                            t182 = (u32)sub_2BDAAC(*G<u32>(fr + 0x38), t180, r6, ((t179 == 1) ? 0x17f8 : ((t179 != 1) ? 0x17f9 : r3)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            r0 = t182;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                L_22fb2c:
                    t184 = *G<u32>(*G<u32>(fr + 0x34) + 0x14);
                    r0 = t184;
                    if ((t184 & 0x20000) != 0) {
                        t186 = *G<u8>(*G<u32>(fr + 0x74));
                        t187 = *G<u32>(0x4ec440);
                        t189 = *G<u32>(*G<u32>(t187 + 0x1e0));
                        if (t189 > 0xb) { *G<u32>(t187 + 0x1e8) = 0xb; }
                        if (t189 > 0xb) { *G<u8>(t187 + 0x1f0) = ((t189 > 0xb) ? 1 : r2); }
                        t190 = (u32)sub_309A20(t187 + 0x1dc, ((t189 <= 0xb) ? 0xffffffff : 0xb));
                        *G<u32>(t187 + 0x1ec) = t190;
                        t193 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
                        r0 = t190;
                        r1 = t193;
                        r6 = r6 + t186;
                        r4 = t187 + 0x1dc;
                        r2 = 0;
                        r14 = 0;
                        if (t193 != 0) {
                            t194 = *G<u32>(fr + 0x3c);
                            t195 = *G<u32>(fr + 0x44);
                            if (t194 == 0) { t196 = *G<u32>(fr + 0x94); }
                            *G<u32>(fr + 4) = 0;
                            *G<u32>(fr + 0) = ((t194 == 0) ? t196 : t195);
                            *G<u32>(fr + 8) = 0;
                            t197 = *G<u16>(r0 + 0x2c);
                            t199 = (u32)sub_2BD908(*G<u32>(fr + 0x38), 0, r6, t197, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r0 = t199;
                            r14 = 0;
                        } else {
                            t200 = *G<u32>(fr + 0x44);
                            t201 = *G<u32>(fr + 0x50);
                            *G<u32>(fr + 0) = t200;
                            *G<u32>(fr + 4) = t201;
                            *G<u32>(fr + 8) = 0;
                            t202 = *G<u16>(r0 + 0x2a);
                            t204 = (u32)sub_2BD908(*G<u32>(fr + 0x38), 0, r6, t202, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r0 = t204;
                            r14 = 0;
                        }
                    }
                    t206 = *G<u32>(*G<u32>(fr + 0x34) + 0x14);
                    r0 = t206;
                    if ((t206 & 0x8000) != 0) {
                        t208 = *G<u8>(*G<u32>(fr + 0x74));
                        t209 = *G<u32>(0x4ec440);
                        t211 = *G<u32>(*G<u32>(t209 + 0x1e0));
                        if (t211 > 9) { *G<u32>(t209 + 0x1e8) = 9; }
                        if (t211 > 9) { *G<u8>(t209 + 0x1f0) = ((t211 > 9) ? 1 : r2); }
                        t212 = (u32)sub_309A20(t209 + 0x1dc, ((t211 <= 9) ? 0xffffffff : 9));
                        *G<u32>(t209 + 0x1ec) = t212;
                        t215 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
                        r0 = t212;
                        r1 = t215;
                        r5 = t208 + r6;
                        r4 = t209 + 0x1dc;
                        r2 = 0;
                        r14 = 0;
                        if (t215 != 0) {
                            t216 = *G<u32>(fr + 0x3c);
                            t217 = *G<u32>(fr + 0x44);
                            if (t216 == 0) { t218 = *G<u32>(fr + 0x94); }
                            *G<u32>(fr + 4) = 0;
                            *G<u32>(fr + 0) = ((t216 == 0) ? t218 : t217);
                            *G<u32>(fr + 8) = 0;
                            t219 = *G<u16>(r0 + 0x2c);
                            t221 = (u32)sub_2BD908(*G<u32>(fr + 0x38), 0, r5, t219, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r0 = t221;
                            r14 = 0;
                        } else {
                            t222 = *G<u32>(fr + 0x44);
                            t223 = *G<u32>(fr + 0x50);
                            *G<u32>(fr + 0) = t222;
                            *G<u32>(fr + 4) = t223;
                            *G<u32>(fr + 8) = 0;
                            t224 = *G<u16>(r0 + 0x2a);
                            t226 = (u32)sub_2BD908(*G<u32>(fr + 0x38), 0, r5, t224, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r0 = t226;
                            r14 = 0;
                        }
                        t228 = *G<u8>(*G<u32>(fr + 0x74));
                        r0 = t228;
                        r6 = t228 + r5;
                    }
                    t230 = *G<u32>(*G<u32>(fr + 0x34) + 0x14);
                    r0 = t230;
                    if ((t230 & 0x10000) != 0) {
                        t232 = *G<u8>(*G<u32>(fr + 0x74));
                        t233 = *G<u32>(0x4ec440);
                        t235 = *G<u32>(*G<u32>(t233 + 0x1e0));
                        if (t235 > 7) { *G<u32>(t233 + 0x1e8) = 7; }
                        if (t235 > 7) { *G<u8>(t233 + 0x1f0) = ((t235 > 7) ? 1 : r2); }
                        t236 = (u32)sub_309A20(t233 + 0x1dc, ((t235 <= 7) ? 0xffffffff : 7));
                        *G<u32>(t233 + 0x1ec) = t236;
                        t239 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
                        r0 = t236;
                        r1 = t239;
                        r5 = t232 + r6;
                        r4 = t233 + 0x1dc;
                        r2 = 0;
                        r14 = 0;
                        if (t239 != 0) {
                            t240 = *G<u32>(fr + 0x3c);
                            t241 = *G<u32>(fr + 0x44);
                            if (t240 == 0) { t242 = *G<u32>(fr + 0x94); }
                            *G<u32>(fr + 4) = 0;
                            *G<u32>(fr + 0) = ((t240 == 0) ? t242 : t241);
                            *G<u32>(fr + 8) = 0;
                            t243 = *G<u16>(r0 + 0x2c);
                            t245 = (u32)sub_2BD908(*G<u32>(fr + 0x38), 0, r5, t243, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r0 = t245;
                            r14 = 0;
                        } else {
                            t246 = *G<u32>(fr + 0x44);
                            t247 = *G<u32>(fr + 0x50);
                            *G<u32>(fr + 0) = t246;
                            *G<u32>(fr + 4) = t247;
                            *G<u32>(fr + 8) = 0;
                            t248 = *G<u16>(r0 + 0x2a);
                            t250 = (u32)sub_2BD908(*G<u32>(fr + 0x38), 0, r5, t248, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r0 = t250;
                            r14 = 0;
                        }
                        t252 = *G<u8>(*G<u32>(fr + 0x74));
                        r0 = t252;
                        r6 = t252 + r5;
                    }
                    *G<u32>(fr + 0x24) = 1;
                    r0 = 1;
                    goto L_22fe64;
                }
                t253 = (u32)sub_2BDD98(r5);
                r0 = t253;
                r14 = 0;
                if (t253 != 0) {
                    t254 = *G<u32>(fr + 0x14);
                    t255 = *G<u32>(0x4e6768);
                    t257 = ((t255 + (t254 << 8)) + (*G<u32>(fr + 0x98) << 5)) + ((((r9 & 0xff) << 3) - (r9 & 0xff)) << 2);
                    t258 = *G<u32>(t257 + 0x2d24);
                    r0 = t258;
                    r2 = ((r9 & 0xff) << 3) - (r9 & 0xff);
                    r1 = t255 + (t254 << 8);
                    r4 = t257 + 0x2d10;
                    if ((t258 & 7) == 0) goto L_22fe64;
                    t259 = (u32)sub_2B5AE0(r5, 0);
                    r1 = 0;
                    r0 = t259;
                    r14 = 0;
                    if (t259 <= 0x22) goto L_22fe64;
                    t260 = (u32)sub_2E06C8(r5, 0, 1, 0);
                    t261 = *G<u32>(r4 + 0x14);
                    *G<u32>(r4 + 0x14) = ror32((0xe0000000 + ror32(t261, 3)), 0x1d);
                    r3 = 0;
                    r2 = 0;
                    r1 = t261;
                    r0 = ror32((0xe0000000 + ror32(t261, 3)), 0x1d);
                    r14 = 0;
                } else {
                    *G<u16>(r4) = 2;
                    t264 = (u32)sub_2BCDE0(r5, 3, 1, 0, *G<float>(*G<u32>(0x4e676c) + 0x9c) * f18);
                    r0 = t264;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        L_22fe64:
            t266 = *G<u8>((*G<u32>(0x4e6768) + r10) + 0xbdac);
            cnd_22fe64 = (s32)t266 > (s32)(r9 + 1);
            r0 = t266;
            r9 = r9 + 1;
            if (cnd_22fe64) goto L_22f664;
        }
        t267 = *G<u32>(fr + 0x20);
        t268 = *G<u32>(fr + 0x24);
        r0 = t267 & ~t268;
        r1 = t268;
        if ((t267 & ~t268) != 0) goto L_23053c;
        t270 = *G<u32>(*G<u32>(fr + 0x34));
        r0 = t270;
        if (t270 != 0) {
            t271 = *G<u32>(fr + 0x80);
            *G<u16>(t271) = 1;
            r1 = t271;
            r0 = 1;
        }
        t273 = *G<u8>(*G<u32>(fr + 0x74));
        t275 = *G<u16>(*G<u32>(fr + 0x34) + 6);
        r0 = t275;
        r1 = t273;
        r4 = t273 + r6;
        if (t275 != 0) {
            t276 = *G<u32>(0x4ec440);
            t278 = *G<u8>(*G<u32>(fr + 0x34) + 4);
            t280 = *G<u32>(*G<u32>(t276 + 0x1e0));
            if (t280 > t278) { *G<u32>(t276 + 0x1e8) = t278; }
            if (t280 > t278) { *G<u8>(t276 + 0x1f0) = ((t280 > t278) ? 1 : t280); }
            t281 = (u32)sub_309A20(t276 + 0x1dc, ((t280 <= t278) ? 0xffffffff : t278));
            *G<u32>(t276 + 0x1ec) = t281;
            t284 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
            r0 = t281;
            r2 = 0;
            r5 = t276 + 0x1dc;
            r1 = t284;
            r14 = 0;
            if (t284 != 0) {
                t285 = *G<u32>(fr + 0x3c);
                t286 = *G<u32>(fr + 0x44);
                t287 = *G<u32>(fr + 0x34);
                t288 = ((t285 == 0) ? (((t285 == 0) ? (t286 + 0xf000) : t286) + 0xff0) : ((t285 == 0) ? (t286 + 0xf000) : t286));
                t289 = *G<u8>(t287 + 5);
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 0) = t288;
                *G<u32>(fr + 4) = t289;
                t290 = *G<u16>(r0 + 0x1c);
                t292 = (u32)sub_2BD908(*G<u32>(fr + 0x38), 0, r4, t290, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r0 = t292;
                r14 = 0;
            } else {
                t293 = *G<u32>(fr + 0x34);
                t294 = *G<u32>(fr + 0x44);
                t295 = *G<u32>(fr + 0x50);
                t296 = *G<u8>(t293 + 5);
                *G<u32>(fr + 0) = t294;
                *G<u32>(fr + 4) = t295;
                *G<u32>(fr + 8) = t296;
                t297 = *G<u16>(r0 + 0x1a);
                t299 = (u32)sub_2BD908(*G<u32>(fr + 0x38), 0, r4, t297, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r0 = t299;
                r14 = 0;
            }
            t300 = *G<u32>(fr + 0x74);
            t301 = *G<u32>(fr + 0x80);
            t302 = *G<u8>(t300);
            *G<u16>(t301) = 1;
            r0 = 1;
            r1 = t301;
            r2 = t302;
            r4 = r4 + t302;
        }
        t304 = *G<u32>(*G<u32>(fr + 0x34) + 0x14);
        r0 = t304;
        if ((t304 & 0x1000000) != 0) {
            t305 = *G<u32>(0x4ec440);
            t307 = *G<u32>(*G<u32>(t305 + 0x1e0));
            if (t307 > 0x22) { *G<u32>(t305 + 0x1e8) = 0x22; }
            if (t307 > 0x22) { *G<u8>(t305 + 0x1f0) = ((t307 > 0x22) ? 1 : t307); }
            t308 = (u32)sub_309A20(t305 + 0x1dc, ((t307 <= 0x22) ? 0xffffffff : 0x22));
            *G<u32>(t305 + 0x1ec) = t308;
            t310 = *G<u32>(fr + 0x3c);
            t311 = *G<u32>(fr + 0x44);
            t312 = ((t310 == 0) ? (((t310 == 0) ? (t311 + 0xf000) : t311) + 0xff0) : ((t310 == 0) ? (t311 + 0xf000) : t311));
            *G<u32>(fr + 0) = t312;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t313 = *G<u16>(t308 + 0x1c);
            t315 = (u32)sub_2BD908(*G<u32>(fr + 0x38), 0, r4, t313, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t317 = *G<u8>(*G<u32>(fr + 0x74));
            r0 = t317;
            r1 = 0;
            r5 = t305 + 0x1dc;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r4 = r4 + t317;
        }
        t318 = *G<u32>(fr + 0x4c);
        *G<u16>(t318) = ftou(((float)(s32)r4 * f19));
        t319 = *G<u32>(fr + 0x78);
        *G<u16>(t319) = 0x1e;
        f0 = u2f(ftou(((float)(s32)r4 * f19)));
        f1 = f19;
        r1 = t318;
        r2 = 0x1e;
        r0 = t319;
        goto L_22f5a4;
    L_23005c:
        t321 = *G<u16>(*G<u32>(fr + 0x4c));
        r0 = t321;
        if (t321 != 0) {
            t322 = *G<u32>(fr + 0x4c);
            *G<u16>(t322) = r0 - 1;
            r1 = t322;
            r0 = r0 - 1;
        }
        t324 = *G<u8>((*G<u32>(r6) + r10) + 0xbdac);
        r0 = t324;
        r4 = 0;
        if ((s32)t324 > (s32)0) {
            *G<u32>(fr + 8) = (r10 << 3) - r10;
            *G<u32>(fr + 0x10) = (r5 << 3) - r5;
            r0 = (r5 << 3) - r5;
            r7 = 1;
        L_2300ac:
            t326 = (u32)sub_2E0A5C(*G<u32>(r6), r10, r4);
            t327 = *G<u32>(r11);
            r0 = t326;
            r2 = lslr(r7, r4);
            r1 = t327 << 0x14;
            r3 = 0;
            r14 = 0;
            r5 = t326 + 0x2d6;
            r8 = t326;
            if ((lslr(r7, r4) & ((t327 << 0x14) >> 0x18)) != 0) {
                t328 = *G<u16>(r5);
                if (t328 == 0) { *G<u16>(r5) = ((t328 == 0) ? 0xa : t328); }
                r1 = ((t328 == 0) ? 0xa : t328);
                r0 = 0;
                if (t328 != 0) {
                    if (r1 == 1) goto L_23015c;
                    if (r1 == 2) goto L_230208;
                    if (r1 == 0x19) goto L_230130;
                }
                t329 = *G<u32>(r8 + 0x1c0);
                t330 = *G<u16>(r5);
                *G<u16>(r5) = t330 + 1;
                cnd_23010c = (((s32)t329 <= (s32)0x3727c5ac) ? 1 : r0) == 0;
                r1 = t330 + 1;
                r2 = 0x3727c5ac;
                r0 = (((s32)t329 <= (s32)0x3727c5ac) ? 1 : r0);
                if (cnd_23010c) goto L_2301ec;
            L_230130:
                t333 = (u32)sub_2BCDE0(r8, 3, 1, 0, *G<float>(*G<u32>(0x4e676c) + 0x9c) * f18);
                *G<u16>(r5) = 2;
                r1 = 2;
                r2 = 0;
                r0 = t333;
                r3 = 0;
                r14 = 0;
                goto L_230208;
            L_23015c:
                t334 = (u32)sub_2BDD98(r8);
                r0 = t334;
                r14 = 0;
                if (t334 == 0) goto L_230130;
                t335 = *G<u32>(fr + 8);
                t336 = *G<u32>(r6);
                t338 = ((t336 + (t335 << 8)) + (*G<u32>(fr + 0x10) << 5)) + ((((r4 & 0xff) << 3) - (r4 & 0xff)) << 2);
                *G<u32>(fr + 0xc) = t338 + 0x2d10;
                t339 = *G<u32>(t338 + 0x2d24);
                r0 = t338 + 0x2d10;
                r1 = t339;
                r2 = ((r4 & 0xff) << 3) - (r4 & 0xff);
                if ((t339 & 7) != 0) {
                    t340 = (u32)sub_2B5AE0(r8, 0);
                    r1 = 0;
                    r0 = t340;
                    r14 = 0;
                    if (t340 > 0x22) {
                        t341 = (u32)sub_2E06C8(r8, 0, 1, 0);
                        t342 = *G<u32>(fr + 0xc);
                        t343 = *G<u32>(t342 + 0x14);
                        *G<u32>(t342 + 0x14) = ror32((0xe0000000 + ror32(t343, 3)), 0x1d);
                        r3 = 0;
                        r2 = t343;
                        r1 = ror32((0xe0000000 + ror32(t343, 3)), 0x1d);
                        r0 = t342;
                        r14 = 0;
                    }
                }
            L_2301ec:
                t344 = *G<u16>(r5);
                r1 = t344;
                if (t344 != 2) {
                    t345 = *G<u32>(fr + 0x4c);
                    t346 = *G<u16>(t345);
                    if (t346 == 0) { *G<u16>(t345) = r7; }
                    r0 = t345;
                    r1 = t346;
                }
            }
        L_230208:
            t348 = *G<u8>((*G<u32>(r6) + r10) + 0xbdac);
            cnd_230208 = (s32)t348 > (s32)(r4 + 1);
            r0 = t348;
            r4 = r4 + 1;
            if (cnd_230208) goto L_2300ac;
        }
        t350 = *G<u16>(*G<u32>(fr + 0x4c));
        r0 = t350;
        if (t350 != 0) goto L_23053c;
        t351 = *G<u32>(fr + 0x3c);
        t353 = (u32)sub_2E0A5C(*G<u32>(r6), t351, r9);
        t354 = *G<u32>(fr + 0x3c);
        t355 = (r11 + (((t354 << 3) - t354) << 5)) + (((r9 << 3) - r9) << 2);
        t356 = *G<u8>(t355 + 0x1e);
        r1 = (r9 << 3) - r9;
        r0 = (((t356 & 2) != 0) ? 0xa : t356);
        r2 = r9;
        r3 = 0;
        r14 = 0;
        if ((t356 & 2) != 0) goto L_22f5b0;
        t357 = *G<u32>(fr + 0x70);
        if ((r0 & 1) != 0) { *G<u16>(t357) = (((r0 & 1) != 0) ? 0x14 : r1); }
        if ((r0 & 1) == 0) { t358 = *G<u16>(t357); }
        cnd_23026c = (r0 & 1) != 0;
        r1 = (((r0 & 1) != 0) ? 0x14 : r1);
        r0 = (((r0 & 1) == 0) ? t358 : t357);
        if (cnd_23026c) goto L_23053c;
        goto L_2307dc;
    L_230288:
        t360 = (u32)sub_2E0A5C(*G<u32>(r6), r1, r9);
        t361 = *G<u32>(t360 + 0x2f0);
        t362 = *G<u32>(fr + 0x3c);
        t363 = *G<u16>(t361);
        t365 = (u32)sub_2BDEB8(*G<u32>(r6), t362, r9, 0, f17, f1, 0, 0, f2);
        t367 = (u32)sub_2BDDFC(*G<u32>(r6), 0, 0, 0);
        t369 = (u32)sub_2B5A68(*G<u32>(r6), 0, 0, 0, 0.0f);
        t370 = (u32)sub_2E06C8(t360, 0, 1, 0);
        t371 = *G<u32>(0x4ec440);
        t373 = *G<u32>(*G<u32>(t371 + 0x950));
        if (t373 > t363) { *G<u32>(t371 + 0x958) = t363; }
        if (t373 > t363) { *G<u8>(t371 + 0x960) = ((t373 > t363) ? 1 : t373); }
        t374 = (u32)sub_309A20(t371 + 0x94c, ((t373 <= t363) ? 0xffffffff : t363));
        *G<u32>(t371 + 0x95c) = t374;
        t376 = *G<u16>(t374 + 0x38);
        r0 = t374;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t360;
        r1 = t376;
        r8 = t363;
        r10 = 0x4ec440;
        r5 = t371 + 0x94c;
        if (t376 != 0) {
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            t378 = (u32)sub_2C8500(*G<u32>(r6), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t379 = xr.r1;
            r3 = 0;
            r0 = t378;
            r2 = 0;
            r1 = t379;
            r14 = 0;
        }
        t380 = *G<u32>(fr + 0x74);
        t381 = *G<u32>(fr + 0x4c);
        t382 = *G<u8>(t380);
        *G<u16>(t381) = ftou(((float)(s32)t382 * f19));
        t384 = (u32)sub_2E03E8(*G<u32>(r6), r9);
        *G<u8>(t384 + 0x2f4) = 5;
        t385 = *G<u32>(r10);
        t387 = *G<u32>(*G<u32>(t385 + 0x950));
        if (t387 > r9) { *G<u32>(t385 + 0x958) = r9; }
        if (t387 > r9) { *G<u8>(t385 + 0x960) = ((t387 > r9) ? 1 : t387); }
        t388 = (u32)sub_309A20(t385 + 0x94c, ((t387 <= r9) ? 0xffffffff : r9));
        t389 = xr.r1;
        *G<u32>(t385 + 0x95c) = t388;
        t390 = *G<u16>(t388 + 0x4a);
        *G<u8>(r4 + 0x1d7) = (((t390 & 8) == 0) ? 0x41 : (((t390 & 8) != 0) ? 0x42 : t389));
        *G<u8>(r4 + 0x1da) = r7;
        *G<u8>(r4 + 0x18f) = 6;
        t391 = *G<u32>(fr + 0x1c);
        *G<u8>(r4 + 0x1af) = r7;
        t392 = (((t391 != 0x15) && (t391 != 0x55)) ? (t391 == 0xb5) : ((t391 == 0x15) || (t391 == 0x55)));
        t393 = (((t391 != 0x15) && (t391 != 0x55)) ? (t391 == 0xb5) : ((t391 == 0x15) || (t391 == 0x55)));
        if (t393 != 0) { *G<u8>(r4 + 0x1af) = ((t392 != 0) ? 1 : t391); }
        r0 = ((t392 != 0) ? 1 : t391);
        f1 = f19;
        r1 = (((t390 & 8) == 0) ? 0x41 : (((t390 & 8) != 0) ? 0x42 : t389));
        f0 = u2f(ftou(((float)(s32)t382 * f19)));
        r2 = 0;
        r14 = 0;
        r5 = t385 + 0x94c;
        goto L_22f5a4;
    }
    t395 = *G<u16>(*G<u32>(fr + 0x4c));
    r0 = t395;
    if (t395 != 0) goto L_230530;
    t397 = (u32)sub_2E0A5C(*G<u32>(r6), r1, r9);
    t398 = *G<u32>(t397 + 0x2f0);
    t399 = *G<u32>(t397 + 4);
    t400 = *G<u16>(t398);
    t401 = (u32)sub_2BDD98(t397);
    r0 = t401;
    r2 = r9;
    r3 = 0;
    r14 = 0;
    r1 = t398;
    r5 = t399;
    r6 = t400;
    if (t401 != 0) goto L_23053c;
    t402 = *G<u32>(0x4ec440);
    t404 = *G<u32>(*G<u32>(t402 + 0x950));
    if (t404 > r6) { *G<u32>(t402 + 0x958) = r6; }
    if (t404 > r6) { *G<u8>(t402 + 0x960) = ((t404 > r6) ? 1 : t404); }
    t405 = (u32)sub_309A20(t402 + 0x94c, ((t404 <= r6) ? 0xffffffff : r6));
    *G<u32>(t402 + 0x95c) = t405;
    t407 = *G<u8>(t405 + 0x4d);
    t408 = *G<u8>(t405 + 0x4e);
    t409 = *G<u8>(t405 + 0x4f);
    r0 = (t407 + t408) + t409;
    r1 = t407;
    r4 = t402 + 0x94c;
    r2 = 0;
    r14 = 0;
    r3 = t408;
    r12 = t409;
    if (((t407 + t408) + t409) != 0) {
        t410 = *G<u32>(r5 + 0x10);
        t411 = *G<u8>(t410 + 0xc8);
        t412 = *G<u8>(t410 + 0xc9);
        t413 = *G<u8>(t410 + 0xca);
        t414 = *G<u8>(t410 + 0xcb);
        t415 = *G<u32>(r5 + 0x30);
        *G<u8>(fr + 0x14) = r1;
        *G<u8>(fr + 0x15) = r3;
        *G<u8>(fr + 0xc) = t411;
        *G<u8>(fr + 0x16) = r12;
        *G<u8>(fr + 0xd) = t412;
        *G<u8>(fr + 0x17) = 0xff;
        *G<u8>(fr + 0xe) = t413;
        *G<u8>(fr + 0xf) = t414;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t416 = (u32)sub_2C82BC(t415, fr + 0xc, fr + 0x14, 1, 0.9166666865348816f, f17, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u16>(*G<u32>(fr + 0x4c)) = 0x1b;
        t418 = *G<u32>(fr + 0x70);
        *G<u16>(t418) = 0xf;
        r0 = t418;
        r9 = 0xff;
        r2 = 0x1b;
        r4 = t411;
        r6 = t412;
        r8 = t413;
        r10 = t414;
        r1 = 0xf;
        r3 = 0;
        r14 = 0;
        goto L_23053c;
    }
    t419 = *G<u32>(fr + 0x70);
    t420 = *G<u32>(fr + 0x70);
    *G<u16>(t420) = *G<u16>(t419) + 1;
    return 1;
L_230520:
    t423 = *G<u16>(*G<u32>(fr + 0x4c));
    fl_230520a = t423;
    fl_230520b = 0;
    r0 = t423;
    if (t423 == 0) goto L_23054c;
L_230530:
    r0 = r0 - 1;
L_230534:
    r1 = *G<u32>(fr + 0x4c);
L_230538:
    *G<u16>(r1) = r0;
L_23053c:
    return 0;
L_23054c:
    t425 = *G<u32>(fr + 0x70);
    *G<u16>(t425) = 0xc;
    r0 = t425;
    r1 = 0xc;
    goto L_2307e8;
L_23055c:
    t426 = (u32)sub_303FB4(0x182, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t428 = *G<u32>(fr + 0x3c);
    t430 = (u32)sub_2E0A5C(*G<u32>(r6), t428, r9);
    t431 = *G<u32>(fr + 0x3c);
    t432 = *G<u32>(t430 + 4);
    t433 = *G<u32>(t430 + 0x2f0);
    t434 = (r11 + (((t431 << 3) - t431) << 5)) + (((r9 << 3) - r9) << 2);
    t435 = *G<u16>(t433 + 6);
    t436 = *G<u16>(t433);
    t437 = *G<u32>(fr + 0x3c);
    t439 = (u32)sub_2BDEB8(*G<u32>(r6), t437, r9, 0, f17, 0.0f, 0, 0, 0.0f);
    t441 = (u32)sub_2BDDFC(*G<u32>(r6), 0, 0, 0);
    t443 = (u32)sub_2B5A68(*G<u32>(r6), 0, 0, 0, 0.0f);
    t444 = *G<u32>(0x4ec440);
    t446 = *G<u32>(*G<u32>(t444 + 0x950));
    if (t446 > t436) { *G<u32>(t444 + 0x958) = t436; }
    if (t446 > t436) { *G<u8>(t444 + 0x960) = ((t446 > t436) ? 1 : t446); }
    t447 = (u32)sub_309A20(t444 + 0x94c, ((t446 <= t436) ? 0xffffffff : t436));
    *G<u32>(t444 + 0x95c) = t447;
    t449 = *G<u16>(t447 + 0x38);
    r0 = t447;
    r1 = t449;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t432;
    r10 = t434 + 4;
    r11 = t435;
    r8 = t436;
    r4 = t444 + 0x94c;
    if (t449 != 0) {
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t451 = (u32)sub_2C8500(*G<u32>(r6), r1, r8, r11, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t452 = xr.r1;
        r0 = t451;
        r3 = 0;
        r2 = 0;
        r1 = t452;
        r14 = 0;
    }
    *G<u16>(*G<u32>(fr + 0x4c)) = 0x2d;
    t454 = *G<u8>(r10 + 0x18);
    t455 = *G<u32>(fr + 0x3c);
    t457 = (u32)sub_2E0A5C(*G<u32>(r6), t455, t454);
    t458 = *G<u32>(t457 + 4);
    *G<u8>(t457 + 0x1ac) = r7;
    t459 = (u32)sub_2B5A28(t457, 1);
    t460 = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 8) = *G<u32>(t460 + 0x14);
    *G<u32>(fr + 0xc) = *G<u32>(t460 + 0x18);
    *G<u32>(fr + 0x10) = *G<u32>(t460 + 0x1c);
    t464 = (u32)sub_307DD8(t458, fr + 8);
    t466 = (u32)sub_2D4D78(t458);
    t467 = (u32)sub_2DEA84(t458, 0, 0, 0, f17);
    r0 = t458;
    r1 = 7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t458;
    f0 = 1.0f;
    f1 = 0.800000011920929f;
    f2 = f17;
    goto L_2306e8;
L_2306e8:
    t468 = (u32)sub_2D4CF4(r0, r1, r2, r3, f0, f1, 0, 0, f2);
    t469 = *G<u32>(r4 + 0x30);
    *G<float>(fr + 0x14) = 80.0f;
    *G<float>(fr + 0x18) = f17;
    *G<float>(fr + 0x1c) = f17;
    t470 = (u32)sub_31B9F4(fr + 8, fr + 0x14, fr + 0x40);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 8);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t474 = (u32)sub_2E65A4(t469, fr + 0x28, fr + 0x40, 4, 1.5f, f17, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t475 = *G<u32>(r5 + 0x30);
    *G<float>(fr + 0x28) = 80.0f;
    *G<float>(fr + 0x2c) = f17;
    *G<float>(fr + 0x30) = f17;
    t476 = (u32)sub_3154A4(fr + 8, fr + 0x28, fr + 0x40);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 8);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0xc);
    t479 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0x1c) = t479;
    *G<u32>(fr + 4) = r7;
    t480 = (u32)sub_2E65A4(t475, fr + 0x14, fr + 0x40, 4, 1.5f, f17, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u8>(*G<u32>(r6) + 0x10613) = 1;
    t482 = *G<u32>(fr + 0x70);
    t483 = *G<u32>(fr + 0x70);
    r0 = *G<u16>(t482) + 1;
    r1 = t483;
    r2 = 0x10613;
    r3 = 0;
    r14 = 0;
    r4 = t475;
    f16 = 80.0f;
    f18 = 1.5f;
    goto L_230538;
L_2307c8:
    t486 = *G<u16>(*G<u32>(fr + 0x4c));
    r1 = t486;
    r0 = ((t486 != 0) ? (t486 - 1) : r0);
    if (t486 != 0) goto L_230534;
L_2307dc:
    t487 = *G<u32>(fr + 0x70);
    *G<u16>(t487) = r0 + 1;
    r1 = t487;
    r0 = r0 + 1;
L_2307e8:
    return 1;
}

// 0x230804: machine-generated draft
// not decompiled yet: sub_2B5D9C, sub_2BD770, sub_2C8500, sub_303FB4, sub_31C77C
GFUNC(0x230804, u32, sub_230804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t15{}, t20{}, t21{}, t23{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t7{}, t9{};
    float t17{}, t18{}, t19{};
    u32 fl_230804a{}, fl_230804b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x4e676c);
    t3 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t4 = xr.r1;
    t5 = *G<u16>(r0 + 0x2d2);
    fl_230804a = t5;
    fl_230804b = 0xa;
    r6 = r0;
    r4 = r0 + 0x2d2;
    r5 = r0 + 0x2d4;
    r1 = t4;
    r7 = t1 + 0xb3;
    r2 = 0;
    r14 = 0;
    r9 = 0x4e6768;
    f0 = 0.0f;
    f16 = 0.5f;
    r8 = 0;
    r0 = t5;
    if (t5 == 0xa) goto L_23095c;
    if ((s32)fl_230804a <= (s32)fl_230804b) {
        if (r0 == 0) goto L_23088c;
        if (r0 == 1) goto L_230918;
        if (r0 != 2) goto L_2309a8;
        goto L_2308a0;
    }
    if (r0 == 0xb) goto L_2309b8;
    if (r0 != 0xc) goto L_2309a8;
    goto L_2308a0;
L_23088c:
    t7 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r0 = t7;
    if (t7 == 0) goto L_2308b0;
L_2308a0:
    return 1;
L_2308b0:
    t9 = (u32)sub_2B5D9C(*G<u32>(r9), 0, 0, 0, f0, f1, 0, 0, f2);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t11 = (u32)sub_2C8500(*G<u32>(r9), 0x1829, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t15 = vcallx(r6, 5, *G<u32>(*G<u32>(r6) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    *G<u16>(r5) = ftou(((float)(s32)*G<u8>(r7) * f16));
    t20 = (u32)sub_303FB4(0x88, 0, 0, 0, 0.0f, t17, 0, 0, t18, t19);
    t21 = xr.r1;
    r0 = *G<u16>(r4) + 1;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_230910:
    *G<u16>(r4) = r0;
    goto L_2309a8;
L_230918:
    t23 = *G<u16>(r5);
    r1 = t23;
    if (t23 == 0) goto L_230930;
L_230924:
    *G<u16>(r5) = r1 - 1;
    r0 = r1 - 1;
    goto L_2309a8;
L_230930:
    t25 = *G<u8>(*G<u32>(r9) + 0x41);
    if (t25 == 1) { *G<u16>(r4) = ((t25 == 1) ? (r0 + 1) : r0); }
    t26 = ((t25 == 1) ? 1 : ((t25 != 1) ? 0xa : ((t25 == 1) ? (r0 + 1) : r0)));
    r1 = t25;
    r0 = t26;
    if (t25 != 1) goto L_230910;
    return r0;
L_23095c:
    t28 = (u32)sub_2BD770(*G<u32>(r9), 0, 0, 0, f0, f1, 0, 0, f2);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t30 = (u32)sub_2C8500(*G<u32>(r9), 0x182a, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t31 = xr.r1;
    t32 = *G<u8>(r7);
    *G<u16>(r5) = ftou(((float)(s32)t32 * f16));
    t33 = *G<u16>(r4);
    *G<u16>(r4) = t33 + 1;
    r0 = t33 + 1;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou(((float)(s32)t32 * f16)));
L_2309a8:
    return 0;
L_2309b8:
    t34 = *G<u16>(r5);
    if (t34 == 0) { *G<u16>(r4) = ((t34 == 0) ? (r0 + 1) : r0); }
    r1 = t34;
    r0 = ((t34 == 0) ? (r0 + 1) : r0);
    if (t34 != 0) goto L_230924;
    goto L_2308a0;
}

// 0x2309f0: machine-generated draft
GFUNC(0x2309f0, u32, sub_2309F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x2309f8: machine-generated draft
GFUNC(0x2309f8, u32, sub_2309F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x230a00: machine-generated draft
// not decompiled yet: sub_2E9340, sub_2E9824
GFUNC(0x230a00, u32, sub_230A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t18{}, t3{};
    float t10{}, t11{}, t12{}, t14{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t3 = (u32)sub_2E9824(*G<u32>(*G<u32>(r0) + 4), 0x49a360, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = *G<float>(r3);
    t8 = *G<float>(r2);
    t9 = *G<float>(t3 + 0x48);
    t10 = *G<float>(t3 + 0x4c);
    t11 = t8 + ((t7 - (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t9) | (ftos(t10) << 0x10))) * 0.5f) * 0.001953125f;
    *G<float>(r2) = t11;
    t12 = *G<float>(r3 + 4);
    t14 = *G<float>(r2 + 4) + (((t12 - (float)(s32)(u32)((s32)((u32)(u16)ftos(t9) | (ftos(t10) << 0x10)) >> 0x10)) + 16.0f) * 0.5f) * 0.001953125f;
    *G<float>(r2 + 4) = t14;
    *G<float>(fr + 0x10) = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t9) | (ftos(t10) << 0x10));
    *G<float>(fr + 0x14) = (float)(s32)(u32)((s32)((u32)(u16)ftos(t9) | (ftos(t10) << 0x10)) >> 0x10);
    *G<u32>(fr + 8) = *G<u32>(r2);
    *G<u32>(fr + 0xc) = *G<u32>(r2 + 4);
    *G<u32>(fr + 0) = 0x49a35c;
    *G<u32>(fr + 4) = 0x49a360;
    t18 = (u32)sub_2E9340(*G<u32>(r0), r1, fr + 8, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r0 + 4) = t18;
    return t18;
}

// 0x230b00: machine-generated draft
// not decompiled yet: sub_2B5914, sub_2D5454, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2FBC90, sub_2FCA80, sub_317FC8, sub_31C1A4
EXTRA_RESULTS(0x230b00, 2)
GFUNC(0x230b00, u32, sub_230B00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{}, t16{}, t17{}, t18{};
    bool cnd_230c00{};
    const Frame fr(240);   // 240 bytes of locals
    *G<u32>(fr + 0xc8) = 0;
    *G<u32>(fr + 0xcc) = 0;
    *G<u32>(fr + 0xd0) = 0;
    *G<u32>(fr + 0xd4) = 0;
    t1 = (u32)(s32)*G<s16>(r1 + 0x5c);
    if ((s32)t1 <= (s32)0) { t2 = *G<u32>(r0 + 0x24); }
    r8 = 0;
    r5 = r0;
    r7 = r1;
    r6 = (((s32)t1 <= (s32)0) ? 0x29be : r6);
    r4 = (((s32)t1 <= (s32)0) ? t2 : r4);
    r0 = t1;
    if ((s32)t1 <= (s32)0) goto L_230b88;
    t3 = (u32)sub_31C1A4(fr + 0, 0x49a238, 0xc8, r3);
    r1 = 0;
    r2 = 0;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = fr + 0;
L_230b50:
    t5 = (u32)sub_2FCA80(r7, *G<u32>(r6 + (r4 << 3)));
    t6 = xr.r1;
    r1 = t6;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_230c00;
    t7 = *G<u32>(r6 + (r4 << 3));
    t8 = *G<u32>((r6 + (r4 << 3)) + 4);
    t9 = (u32)sub_2FBC90(r7, t7);
    *G<u32>(fr + 0xc8) = t9;
    t10 = *G<u32>(r5 + 0x24);
    r0 = t9;
    r1 = 0;
    r6 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t10;
    if (t8 == 0) goto L_230c0c;
L_230b88:
    t11 = *G<u32>(r4 + 0x14);
    t14 = vcall(t11, 4, *G<u32>(*G<u32>(t11) + 0x10), r2, r3);
    t18 = xr.s3;
    t17 = xr.s2;
    t16 = xr.s1;
    t15 = xr.s0;
    t19 = (u32)sub_317FC8(r4 + 0x18, 0, 0, 0, t15, t16, 0, 0, t17, t18);
    t21 = (u32)sub_2D5454(r4 + 0x18, *G<u32>(r4 + 0x14), r6, fr + 0xc8, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = *G<u8>(r4 + 0x11c);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = fr + 0xc8;
    if (t22 != 0) {
        t24 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r8;
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x44) = 3;
    t25 = (u32)sub_2D95BC(r4, 0x13);
    t26 = (u32)sub_2D9480(r4, 1);
    r0 = *G<u8>(r5 + 0x39) | 2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_230c14;
L_230c00:
    cnd_230c00 = (r4 + 1) < 0x19;
    r4 = r4 + 1;
    if (cnd_230c00) goto L_230b50;
L_230c0c:
    r0 = *G<u8>(r5 + 0x39) & 0xfffffffd;
L_230c14:
    *G<u8>(r5 + 0x39) = r0;
    t29 = (u32)sub_2B5914(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t30 = xr.r1;
    return (xr.r1 = t30, t29);
}

// 0x230c30: machine-generated draft
// not decompiled yet: sub_2B55DC, sub_2B5914, sub_2D9914, sub_2E8178, sub_2E88E0, sub_2E9824, sub_3175E4, sub_320C24
GFUNC(0x230c30, u32, sub_230C30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t19{}, t21{}, t23{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t60{}, t62{}, t64{}, t65{}, t67{}, t68{};
    float t17{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    *G<u8>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x28) = 0x4c7618;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x38) = 1;
    *G<u8>(r0 + 0x39) = 0;
    *G<u32>(r0 + 0x3c) = 0xffffffff;
    *G<u32>(r0 + 0x40) = 0xffffffff;
    *G<u32>(r0 + 0x44) = 0xffffffff;
    *G<u32>(r0 + 0x48) = 0xffffffff;
    *G<u32>(r0 + 0x4c) = 0xffffffff;
    *G<u32>(fr + 4) = 0xb206d800;
    *G<u32>(fr + 8) = 0x230fb8;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 1;
    t1 = (u32)sub_2E88E0(r1, fr + 4, 0, fr + 8);
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x230fc4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s2;
    t6 = xr.s3;
    t7 = *G<float>(r2);
    t8 = *G<float>(r2 + 4);
    t9 = *G<float>(r2 + 8);
    t11 = (u32)sub_3175E4(0, 0);
    t13 = *G<u8>(*G<u32>(t1 + 4) + 0x1ce);
    r4 = r0;
    r6 = (u32)((s32)(u32)(s32)(s16)t11 >> 1);
    r10 = 0;
    r11 = 1;
    r2 = t11;
    r1 = (u32)((s32)(u32)((s32)t11 >> 0x10) >> 1);
    r3 = 0;
    r14 = 0;
    f2 = t5;
    f3 = t6;
    r5 = t1;
    r9 = 0x540af8;
    r7 = t3;
    f16 = t7;
    f17 = t8;
    f18 = t9;
    r8 = (u32)((s32)t11 >> 0x10);
    r0 = t13;
    if (t13 == 0) goto L_231028;
    t15 = (u32)sub_3175E4(0, 1);
    t16 = *G<u32>(r5 + 4);
    t17 = *G<float>(t16 + 0xdc);
    r0 = r8 + (u32)((s32)t15 >> 0x11);
    r1 = t16;
    r2 = 0;
    r14 = 0;
    f2 = (float)(s32)(r8 + (u32)((s32)t15 >> 0x11));
    f0 = f16 - (float)(s32)r6;
    f1 = (-f17 + (float)(s32)(r8 + (u32)((s32)t15 >> 0x11))) + t17;
    f3 = t17;
L_230d4c:
    *G<float>(r7 + 0x30) = f18;
    *G<float>(r7 + 0x28) = f0;
    *G<float>(r7 + 0x2c) = f1;
    *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
    t19 = *G<u32>(r5 + 4);
    *G<u8>(t19 + 0x1cf) = *G<u8>(t19 + 0x1cf) | 4;
    t21 = *G<u32>(r4);
    *G<u32>(r4 + 0x30) = t21;
    t23 = (u32)sub_2E9824(*G<u32>(t21 + 4), 0x230fd4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x34) = t23;
    t27 = *G<u32>(0x49a208);
    t28 = *G<u32>(0x49a20c);
    *G<u32>(fr + 0x20) = *G<u32>(0x49a210);
    *G<u32>(fr + 0x18) = t27;
    *G<u32>(fr + 0x1c) = t28;
    t30 = (u32)sub_320C24(0x48, 0, 0, fr + 0x18);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x4c7e0c;
    r5 = ((t30 == 0) ? 0 : r5);
    if (t30 != 0) {
        t32 = *G<u32>(r4);
        t33 = (u32)sub_2B55DC(r0, t32, 3, fr + 0x18);
        *G<u32>(t33 + 0x40) = 0;
        *G<u32>(t33) = r7;
        t34 = (u32)sub_320C24(4, 0, 0, 0);
        t35 = xr.r1;
        r8 = t32;
        r3 = 0;
        r2 = 0;
        r9 = 0x230fe4;
        r10 = 0x230ff0;
        r1 = t35;
        r0 = t34;
        r14 = 0;
        r5 = t33;
        if (t34 != 0) {
            t36 = (u32)sub_2E8178(r8, r10, r9, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r0) = t36;
            r6 = r0;
            r2 = 0;
            r1 = t36;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0x44) = r0;
    }
    *G<u32>(r4 + 8) = r5;
    t38 = *G<u32>(0x49a214);
    t39 = *G<u32>(0x49a218);
    t40 = *G<u32>(0x49a21c);
    *G<u32>(fr + 0x24) = t38;
    *G<u32>(fr + 0x28) = t39;
    *G<u32>(fr + 0x2c) = t40;
    t41 = (u32)sub_320C24(0x40, 0, 0, fr + 0x24);
    t42 = xr.r1;
    r5 = 0x49a214;
    r3 = 0;
    r0 = t41;
    r1 = t42;
    r2 = 0;
    r14 = 0;
    if (t41 != 0) {
        t44 = (u32)sub_2B55DC(r0, *G<u32>(r4), 3, fr + 0x24);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t44;
        r14 = 0;
    }
    *G<u32>(r4 + 0xc) = r0;
    t45 = *G<u32>(0x49a228);
    t46 = *G<u32>(0x49a220);
    t47 = *G<u32>(0x49a224);
    *G<u32>(fr + 0x38) = t45;
    *G<u32>(fr + 0x30) = t46;
    *G<u32>(fr + 0x34) = t47;
    t48 = (u32)sub_320C24(0x48, 0, 0, fr + 0x30);
    t49 = xr.r1;
    r0 = t48;
    r3 = 0;
    r1 = t49;
    r2 = 0;
    r14 = 0;
    r5 = ((t48 == 0) ? 0 : r5);
    if (t48 != 0) {
        t50 = *G<u32>(r4);
        t51 = (u32)sub_2B55DC(r0, t50, 3, fr + 0x30);
        *G<u32>(t51 + 0x40) = 0;
        *G<u32>(t51) = r7;
        t52 = (u32)sub_320C24(4, 0, 0, 0);
        t53 = xr.r1;
        r8 = t50;
        r3 = 0;
        r2 = 0;
        r9 = 0x231000;
        r10 = 0x23100c;
        r1 = t53;
        r0 = t52;
        r14 = 0;
        r5 = t51;
        if (t52 != 0) {
            t54 = (u32)sub_2E8178(r8, r10, r9, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r0) = t54;
            r6 = r0;
            r2 = 0;
            r1 = t54;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0x44) = r0;
    }
    *G<u32>(r4 + 0x10) = r5;
    t56 = *G<u32>(0x49a234);
    t57 = *G<u32>(0x49a22c);
    t58 = *G<u32>(0x49a230);
    *G<u32>(fr + 0x44) = t56;
    *G<u32>(fr + 0x3c) = t57;
    *G<u32>(fr + 0x40) = t58;
    t59 = (u32)sub_320C24(0x40, 0, 0, fr + 0x3c);
    t60 = xr.r1;
    r0 = t59;
    r3 = 0;
    r1 = t60;
    r2 = 0;
    r14 = 0;
    if (t59 != 0) {
        t62 = (u32)sub_2B55DC(r0, *G<u32>(r4), 3, fr + 0x3c);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t62;
        r14 = 0;
    }
    *G<u32>(r4 + 0x14) = r0;
    *G<u32>(fr + 0) = r11;
    t64 = (u32)sub_2D9914(*G<u32>(r4), 0x231018, 0x230fc0, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t65 = *G<u32>(fr + 0x68);
    *G<u32>(r4 + 0x24) = t64;
    r0 = t64;
    r3 = 0;
    r2 = 0;
    r1 = t65;
    r14 = 0;
    if (t65 != 0) {
        *G<u32>(fr + 0) = r11;
        t67 = (u32)sub_2D9914(*G<u32>(r4), 0x231020, 0x230fc0, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(r4 + 0x20) = t67;
        r0 = t67;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t68 = (u32)sub_2B5914(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return r4;
L_231028:
    f0 = f16 - (float)(s32)r6;
    f2 = (float)(s32)r1;
    f1 = -f17 + (float)(s32)r1;
    goto L_230d4c;
}

// 0x231048: machine-generated draft
// not decompiled yet: sub_3085D8
GFUNC(0x231048, u32, sub_231048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x5b8c38;
    t1 = (u32)sub_3085D8(r0 + 0x10, 2, 1, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t1;
}

// 0x231078: machine-generated draft
// not decompiled yet: sub_1A600C, sub_2C5598, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2EDFAC, sub_2F5220, sub_2F5278, sub_2F58AC, sub_2F97E8, sub_2FD050, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FDFAC, sub_303F0C, sub_303F58, sub_303FB4, sub_305B7C, sub_305B98, sub_305D18, sub_306590, sub_307ADC, sub_3085D8, sub_30921C, sub_30A154
GFUNC(0x231078, u32, sub_231078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t40{}, t41{}, t43{}, t45{}, t47{}, t49{}, t50{}, t51{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t73{}, t75{}, t77{}, t78{}, t79{}, t8{}, t9{};
    float t5{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_306590(2);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f19 = 1.0f;
    r6 = 0x530640;
    f22 = 0.20000000298023224f;
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_2FD338(0x1d14, 0, 0, 0, f22, f1);
        t8 = *G<u32>(r6);
        t9 = (u32)sub_305B98();
        *G<u32>(t8 + 0xa3c) = t9;
        t10 = (u32)sub_305D18(2, 0);
        return sub_2EDFAC(9, 1);
    }
    t11 = (u32)sub_307ADC(2);
    t12 = xr.r1;
    r0 = 0;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x12a;
    r8 = 0xa2094e51;
    r11 = 0x1d05;
    f17 = 160.0f;
    f18 = 0.699999988079071f;
    f20 = 0.30000001192092896f;
    f21 = 0.5f;
    r5 = 0;
    r10 = 0x1b1;
    r7 = 0x12f;
    if (t11 != 0) {
        t13 = (u32)sub_306590(r0);
        t14 = (u32)sub_2FD338(((t13 == 0) ? (r11 + (r8 >> 0x1d)) : ((t13 != 0) ? 0x1d0b : t13)), 0, 0, 0, f22, f1);
        *G<u32>(fr + 0) = r5;
        t15 = (u32)sub_2F5278(r11, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = 0x66;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == 0) goto L_2314d8;
        t16 = (u32)sub_303FB4(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f16;
        *G<u32>(fr + 0) = fr + 4;
        t18 = (u32)sub_3085D8(r4 + 0x10, 2, 3, 1, f18, 0.0f, *G<u32>(fr + 0));
        t20 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        t21 = (u32)sub_2FD338(0x1d0f, 0, 0, 0, f22, 0.0f);
        *G<u32>(fr + 0) = r5;
        t23 = (u32)sub_2FDFAC(0, r9, 1, fr + 0);
        t25 = (u32)sub_303FB4(0x23, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_2F97E8(r10, r9, 0, 0, f22, 0.0f);
        t29 = (u32)sub_2C5598(0, r9);
        t30 = (u32)sub_305B7C(r7, 1);
        t31 = (u32)sub_305B7C(r7, 1);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 5 - t30;
        if (t31 >= 5) goto L_2313a8;
    } else {
        t32 = (u32)sub_2FDF24(r0, 0, 0, 0, 0.0f, f1);
        t33 = (u32)sub_2FDE20(0x1d06, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_2FDDF0(0x1d07, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r5;
        t35 = (u32)sub_2F5278(r11, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = 0x66;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t35 == 0) goto L_231484;
        t36 = (u32)sub_303FB4(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f16;
        *G<u32>(fr + 0) = fr + 4;
        t38 = (u32)sub_3085D8(r4 + 0x10, 2, 3, 1, f18, 0.0f, *G<u32>(fr + 0));
        t40 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        t41 = (u32)sub_2FD338(0x1d08, 0, 0, 0, f22, 0.0f);
        *G<u32>(fr + 0) = r5;
        t43 = (u32)sub_2FDFAC(0, r9, 1, fr + 0);
        t45 = (u32)sub_303FB4(0x23, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_2F97E8(r10, r9, 0, 0, f22, 0.0f);
        t49 = (u32)sub_2C5598(0, r9);
        t50 = (u32)sub_305B7C(r7, 1);
        t51 = (u32)sub_305B7C(r7, 1);
        r0 = t51;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 5 - t50;
        if (t51 >= 5) goto L_2313a8;
    }
    t52 = (u32)sub_303FB4(0x23, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t54 = (u32)sub_2FD050(r7, r5, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2313a8:
    t56 = (u32)sub_1A600C(0, r7);
    t57 = (u32)sub_305D18(0, 1);
    t58 = (u32)sub_305D18(1, 1);
    t59 = (u32)sub_30A154(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t60 = (u32)sub_303F58(2, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t61 = (u32)sub_303F0C();
    t62 = (u32)sub_303FB4(0x57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_2F5220(0, 0, 0, 0, f21);
    t66 = (u32)sub_2F58AC(*G<u32>(r6) + 0x404, 0xb993b3ff, r8, 0);
    t67 = (u32)sub_2EDFAC(4, 0);
    r0 = t67;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23152c;
L_231484:
    t68 = (u32)sub_303FB4(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    *G<float>(fr + 0xc) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t70 = (u32)sub_3085D8(r4 + 0x10, 2, 4, 1, f18, 0.0f, *G<u32>(fr + 0));
    t72 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    r0 = 0x1d09;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f22;
    goto L_231528;
L_2314d8:
    t73 = (u32)sub_303FB4(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    *G<float>(fr + 0xc) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t75 = (u32)sub_3085D8(r4 + 0x10, 2, 4, 1, f18, 0.0f, *G<u32>(fr + 0));
    t77 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    r0 = 0x1d10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f22;
L_231528:
    t78 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t78;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_23152c:
    t79 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, r3, f19, f16, 0, 0, f2, f3);
    return sub_2D4670(r4);
}

// 0x231560: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x231560, u32, sub_231560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x4cb0a4;
    t2 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x1d37838b, 0, r3);
    *G<u32>(r0) = 0x4cd43c;
    t3 = (u32)sub_2EE220(r0 + 0x34, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t3 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x2315b4: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2EDFAC, sub_2FD338, sub_305B98, sub_30921C
GFUNC(0x2315b4, u32, sub_2315B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_2FD338(0x1d14, 0, 0, 0, 0.20000000298023224f, t5);
    t7 = *G<u32>(0x530640);
    t8 = (u32)sub_305B98();
    *G<u32>(t7 + 0xa3c) = t8;
    return sub_2EDFAC(9, 1);
}

// 0x231634: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x231634, u32, sub_231634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23165c: machine-generated draft
// not decompiled yet: sub_2D2F18, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2E66CC, sub_2E66E4, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EDFBC, sub_2EE7A0, sub_2EE83C, sub_2EEEC4, sub_2F4BA4, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD050, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303FB4, sub_3041C8, sub_3041FC, sub_306494, sub_3064A4, sub_30788C, sub_3078A0, sub_307ADC, sub_307C54, sub_307DD0, sub_30804C, sub_30845C, sub_308C28, sub_308CEC, sub_308D84, sub_308EA4, sub_309330, sub_30A218, sub_31B9F4
GFUNC(0x23165c, u32, sub_23165C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_307ADC(0xd);
    t6 = (u32)sub_2FDE20(((t4 != 0) ? 0x1e14 : ((t4 == 0) ? 0x1e13 : t4)), 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_307C54(0x11b);
    t8 = xr.r1;
    r4 = r0;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.20000000298023224f;
    r0 = t7;
    if (t7 != 0) {
        t9 = (u32)sub_2FDDF0(0x1e15, 0, 0, 0, f17, f1, 0, 0, f2, f3);
        t10 = (u32)sub_306494();
        t11 = (u32)sub_30845C(fr + 4, t10, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 1;
        t12 = (u32)sub_3064A4(fr + 4, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
        t13 = (u32)sub_2F4BA4(fr + 4);
        t14 = (u32)sub_309330(fr + 4);
        *G<float>(fr + 0x20) = 0.0f;
        *G<float>(fr + 0x24) = 250.0f;
        *G<float>(fr + 0x28) = 0.0f;
        t15 = (u32)sub_31B9F4(t14, fr + 0x20, fr + 0x2c);
        t16 = (u32)sub_307DD0(r4 + 0xf0, fr + 0x2c);
        t17 = (u32)sub_2EDB7C(r4 + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_309330(r4 + 0xf0);
        *G<float>(fr + 0x2c) = 0.0f;
        *G<float>(fr + 0x30) = -30.0f;
        *G<float>(fr + 0x34) = 0.0f;
        t19 = (u32)sub_31B9F4(t18, fr + 0x2c, fr + 0x20);
        t20 = (u32)sub_3078A0(r4 + 0x128, fr + 0x20);
        t22 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_2EE83C(fr + 4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
        *G<u8>(fr + 0x1c) = 0;
        t24 = (u32)sub_2E66CC(fr + 4);
        t25 = (u32)sub_2F9844(fr + 4, 0x25, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
        t27 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = (u32)sub_2EDB7C(r4 + 0xf0, 0, 0, 0, 8.0f, 0.0f);
        t30 = (u32)sub_3041C8(r4 + 0xf0, 0, 0, 0, 1.0f, 0.0f);
        t31 = (u32)sub_2D2F18(r4 + 0x128, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_2FD050(0x11c, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        t33 = (u32)sub_2EDB04(r4 + 0xf0, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t34 = (u32)sub_2EDB04(r4 + 0x128, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        t35 = (u32)sub_2F4BA4(r4 + 0xf0);
        t36 = (u32)sub_308C28(r4 + 0xf0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t38 = (u32)sub_308C28(r4 + 0x128, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t40 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t41 = (u32)sub_2EE83C(fr + 4, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t42 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
        t44 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        t45 = (u32)sub_2EE7A0(fr + 4, r4 + 0xd8, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t46 = (u32)sub_2EE7A0(r4 + 0xd8, fr + 4, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        t47 = (u32)sub_2F4BA4(r4 + 0xd8);
        t48 = (u32)sub_2FD338(0x1e16, 0, 0, 0, f17, 0.0f);
        t49 = (u32)sub_309330(r4 + 0xd8);
        t50 = (u32)sub_3078A0(r4 + 0x108, t49);
        t51 = (u32)sub_3041FC(r4 + 0x108, 0, 0, 0, 2.0f);
        t52 = (u32)sub_2E66E4(r4 + 0x108, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_30788C(r4 + 0x108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        t54 = (u32)sub_2EEEC4(r4 + 0xd8, 0x5b8c38, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        t55 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t57 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
        t58 = (u32)sub_308C28(r4 + 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t60 = (u32)sub_308CEC(r4 + 0xd8, 0);
        t61 = (u32)sub_2EDFBC(r4 + 0xd8, 0);
        t62 = (u32)sub_2F9778(r4 + 0x108, 0x3e);
        t63 = (u32)sub_308D84(0xd, 0, 0, 0, 0.0f);
        t64 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t65 = xr.r1;
        r3 = 0;
        r0 = t64;
        r2 = 0;
        r1 = t65;
        r14 = 0;
        f18 = 0.5f;
        f16 = 0.0f;
        r5 = 0;
        r6 = 0x49f580;
        f19 = 1.0f;
        f20 = 0.30000001192092896f;
    } else {
        t66 = (u32)sub_307C54(0x11d);
        t67 = xr.r1;
        r0 = t66;
        r1 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t66 != 0) {
            t68 = (u32)sub_2FDDF0(0x1e17, 0, 0, 0, f17, f1, 0, 0, f2, f3);
            r3 = 0;
            r0 = t68;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        } else {
            t69 = (u32)sub_30A218(0xb);
            r0 = t69;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t69 != 2) {
                t70 = (u32)sub_30A218(0xa);
                r0 = t70;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t70 == 2) goto L_231aa4;
                t71 = (u32)sub_308EA4(0x1d, 2);
                r1 = 0;
                r0 = ((t71 != 0) ? 0x1e1a : ((t71 == 0) ? 0x1e1b : t71));
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = f17;
                goto L_231ab8;
            }
            f0 = f17;
            r3 = 0;
            r0 = 0x1e18;
            r2 = 0;
            r1 = 0;
            goto L_231ab8;
        L_231aa4:
            f0 = f17;
            r3 = 0;
            r0 = 0x1e19;
            r2 = 0;
            r1 = 0;
        L_231ab8:
            t73 = (u32)sub_2FDDF0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t73;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return sub_2D4670(r4);
}

// 0x231ae8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x231ae8, u32, sub_231AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t3{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4cb0e4;
    t1 = (u32)sub_309284(r0 + 0x128, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t3 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t7 - 0xd8) = 0x4cd43c;
    t9 = (u32)sub_2EE220(t7 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_309284(t9 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t10 - 0x10, 0, 0, 0);
}

// 0x231b3c: machine-generated draft
// not decompiled yet: sub_132A44, sub_2B5328, sub_2BFE28, sub_2F132C, sub_2F97E8, sub_2FD338
GFUNC(0x231b3c, u32, sub_231B3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{};
    float t9{};
    t1 = *G<u32>(0x530640);
    t2 = *G<u16>(0x400 + t1);
    r1 = t2;
    r5 = 0x530640;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u8>(r0 + 0x3fb);
        r0 = t3;
        f16 = 0.20000000298023224f;
        r4 = ((t3 == 0) ? 7 : r4);
        if (t3 == 0) goto L_231ba8;
        t4 = (u32)sub_2FD338(0x1f8d, 0, 0, 0, f16, f1);
        r3 = 0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    L_231b88:
        t5 = *G<u32>(r5);
        *G<u16>(0x400 + t5) = 0;
        return sub_2BFE28(t5 + 0x54);
    L_231ba8:
        t7 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, 1.0f, f1, 0, 0, f2, f3);
        t9 = xr.s1;
        t10 = (u32)sub_2F97E8(0x2aa9, r4, 0, 0, f16, t9);
        t11 = (u32)sub_2FD338(0x1f8c, 0, 0, 0, f16, 0.0f);
        t12 = (u32)sub_2F132C(0x1e, 0, 1);
        r0 = t12;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_231b88;
    }
    return sub_2B5328(0, 0, 0, 0, f0, f1);
}

// 0x231c34: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x231c34, u32, sub_231C34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x231c38: machine-generated draft
// not decompiled yet: sub_2D484C, sub_2FD338, sub_306500
GFUNC(0x231c38, u32, sub_231C38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2FD338(0x21a8, 0, 0, 0, 0.20000000298023224f, f1);
    t2 = (u32)sub_2D484C(2, 1);
    return sub_306500(0);
}

// 0x231c74: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x231c74, u32, sub_231C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x231c78: machine-generated draft
// not decompiled yet: sub_31F1A0

// 0x231cac: machine-generated draft
// not decompiled yet: sub_2C4ADC, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F5220, sub_303CA0, sub_303FB4, sub_304448, sub_3058D0, sub_307454, sub_307B84, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x231cac, u32, sub_231CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{};
    const Frame fr(232);   // 232 bytes of locals
    t1 = (u32)sub_3058D0(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t3 = (u32)sub_307454(9);
        t4 = (u32)sub_309358(9);
        t5 = (u32)sub_309340(fr + 0xb0, t4);
        t6 = (u32)sub_307B84(fr + 0, 0, 1);
        t7 = (u32)sub_304448(fr + 0);
        t8 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
        *G<float>(fr + 0xc8) = 7250.0f;
        *G<float>(fr + 0xcc) = 50.0f;
        *G<float>(fr + 0xd0) = 7550.0f;
        *G<float>(fr + 0xa0) = 7250.0f;
        *G<float>(fr + 0xa4) = 1187.5f;
        *G<float>(fr + 0xa8) = 8800.0f;
        t9 = (u32)sub_303CA0(fr + 0, fr + 0xa0, fr + 0xc8, 3, 1.0f, 1187.5f, 0, 0, 8800.0f, 0.0f);
        t10 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_30921C(fr + 0xb0, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = xr.s1;
        t14 = (u32)sub_303FB4(0x6f, 0, 0, 0, 0.0f, t13, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
        t18 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 1.0f);
        t22 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2EE344(fr + 0);
        t26 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_309284(fr + 0xb0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = xr.r1;
        r0 = t27;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 1.0f;
        r4 = 0x49f580;
    }
    return r0;
}

// 0x231dfc: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x231dfc, u32, sub_231DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x231e1c: machine-generated draft
// not decompiled yet: sub_2B5180, sub_2C4F9C, sub_2E66CC, sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE418, sub_303CA0, sub_303FB4, sub_304448, sub_305688, sub_3058D0, sub_305D18, sub_306494, sub_306590, sub_307454, sub_307B84, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_318C50, sub_31B9F4
GFUNC(0x231e1c, u32, sub_231E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t100{}, t102{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t60{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t84{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t97{}, t99{};
    float t48{}, t54{}, t81{};
    bool cnd_232150{};
    const Frame fr(400);   // 400 bytes of locals
    t1 = (u32)sub_2C4F9C(r0);
    r7 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_306590(1);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_305D18(1, 1);
            t4 = (u32)sub_3058D0(r7);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 0) {
                t5 = (u32)sub_2EEFB4(0);
                t7 = (u32)sub_3084E0();
                t8 = (u32)sub_306494();
                t9 = (u32)sub_30845C(fr + 0x9c, t8, 0, 0, f0);
                t10 = (u32)sub_2E6794(fr + 0x9c, 1, 0, 0, 0.0f);
                t11 = (u32)sub_2EEFC8(3, 0, 0, 1, 1.0f, 0.0f, 0, 0, f2, f3);
                t12 = (u32)sub_309358(0x24);
                t13 = (u32)sub_309340(fr + 0xd0, t12);
                t14 = (u32)sub_309330(fr + 0xd0);
                *G<float>(fr + 0xc0) = 0.0f;
                *G<float>(fr + 0xc4) = 50.0f;
                *G<float>(fr + 0xc8) = 0.0f;
                t15 = (u32)sub_31B9F4(t14, fr + 0xc0, fr + 0x100);
                t16 = *G<u32>((0x5715b0 + (t7 << 2)) - 4);
                t17 = fcall(t16, fr + 0x100, t16, fr + 0x100);
                t18 = (u32)sub_307B84(fr + 0, 0, 1);
                t19 = (u32)sub_304448(fr + 0);
                r0 = t19;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                r5 = t7;
                f17 = 0.0f;
                f19 = 1.0f;
                r4 = fr + 0x100;
                f18 = 50.0f;
                if (t7 >= 6) goto L_232040;
                t20 = (u32)sub_2EEA3C(fr + 0, 0, 0, r3);
                t21 = (u32)sub_2EE8C4(fr + 0, 2, 0, 0, 900.0f, f19);
                t22 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
                t23 = (u32)sub_2EE83C(fr + 0x9c, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
                *G<u8>(fr + 0xb4) = 0;
                t24 = (u32)sub_2F9844(fr + 0x9c, 0x1f, 1, 0, f19, f17, 0, 0, 0.0f, 0.0f);
                t25 = (u32)sub_2E66CC(fr + 0x9c);
                t26 = (u32)sub_2E6794(fr + 0x9c, 1, 0, 0, 0.0f);
                t27 = (u32)sub_2FD338(0x1c77, 0, 0, 0, 0.20000000298023224f, 0.0f);
                t28 = (u32)sub_2EE500(fr + 0, 0, 0, 0, f19);
                t29 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
                t30 = (u32)sub_2EE344(fr + 0);
                t31 = (u32)sub_2EE83C(fr + 0x9c, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
                t32 = (u32)sub_2FE418(fr + 0x9c, 6, 0, 0, f17);
                t33 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
                t34 = (u32)sub_2EEFB4(1);
                t36 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
                t37 = (u32)sub_309284(fr + 0xd0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t39 = (u32)sub_30804C(fr + 0x9c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t40 = xr.r1;
                r0 = t39;
                r1 = t40;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f16 = 0.30000001192092896f;
            }
        }
        return r0;
    }
    t41 = (u32)sub_305D18(1, 0);
    return t41;
L_232040:
    t42 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t43 = (u32)sub_306494();
    t44 = (u32)sub_30845C(fr + 0x13c, t43, 0, 0, 0.0f);
    t45 = (u32)sub_2F9844(fr + 0x13c, 1, 0, 0, f19, f17, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_30921C(r7 + 0x10, 0x56, 0, 0, f19, f17, 0, 0, 0.0f, 0.0f);
    t48 = xr.s1;
    t49 = (u32)sub_303FB4(0x70, 0, 0, 0, 0.0f, t48, 0, 0, 0.0f, 0.0f);
    t50 = xr.r1;
    t51 = *G<u32>(r7 + 0x14);
    t52 = *G<u32>(t51 + 0x10);
    r0 = t51;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = 5.0f;
    r8 = t52;
    f20 = 45.0f;
    r6 = t51;
L_2320b4:
    t53 = (u32)sub_318C50(r7 + 0x10, 0x3e);
    r1 = 0;
    r0 = t53;
    r14 = 0;
    if (t53 != 0) {
        t54 = subf_2B52C4(r8, 0, 0, 0, f0);
        r0 = 0;
        r1 = 0;
        r14 = 0;
        f0 = t54;
        f16 = f18 - t54 * f20;
        r4 = 0;
        if ((s32)r5 <= (s32)0) goto L_23215c;
    L_2320e8:
        t55 = (u32)sub_2F086C(r4);
        t56 = (u32)sub_30845C(fr + 0x10c, t55, 0, 0, f0);
        t57 = *G<u32>(r6 + 0x3c);
        r0 = t57;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t57 == 0) goto L_23219c;
        t58 = (u32)sub_305688(r0, 0, 0, 0, f16);
        t60 = (u32)sub_309330(fr + 0x10c);
        *G<u32>(fr + 0x128) = *G<u32>(t60);
        *G<u32>(fr + 0x12c) = *G<u32>(t60 + 4);
        *G<u32>(fr + 0x130) = *G<u32>(t60 + 8);
        *G<float>(fr + 0x12c) = f16;
        t64 = (u32)sub_307DD0(fr + 0x10c, fr + 0x128);
        t65 = (u32)sub_30804C(fr + 0x10c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t66 = xr.r1;
        r0 = t65;
        r1 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_232150:
        cnd_232150 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_232150) goto L_2320e8;
    L_23215c:
        t67 = (u32)sub_2F4CF8();
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2320b4;
    L_23219c:
        t68 = (u32)sub_30804C(fr + 0x10c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t69 = xr.r1;
        r0 = t68;
        r1 = t69;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_232150;
    }
    t70 = (u32)sub_2B5180(r7, 0, 0, 0, f21);
    *G<u8>(r6 + 0x80) = 1;
    t71 = (u32)sub_30804C(fr + 0x13c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_307454(0x20);
    t74 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
    *G<float>(fr + 0x100) = 9750.0f;
    *G<float>(fr + 0x104) = f18;
    *G<float>(fr + 0x108) = 7500.0f;
    *G<float>(fr + 0xc0) = 9750.0f;
    *G<float>(fr + 0xc4) = 1187.5f;
    *G<float>(fr + 0xc8) = 8750.0f;
    t75 = (u32)sub_303CA0(fr + 0, fr + 0xc0, fr + 0x100, 3, f19, 1187.5f, 0, 0, 8750.0f, 0.0f);
    t76 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_309358(0x20);
    t78 = (u32)sub_309340(fr + 0xe8, t77);
    t79 = (u32)sub_30921C(fr + 0xe8, 0x53, 0, 0, f19, f17, 0, 0, 0.0f, 0.0f);
    t81 = xr.s1;
    t82 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t81, 0, 0, 0.0f, 0.0f);
    t84 = (u32)sub_2F9778(fr + 0xe8, 0x3e);
    t86 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t87 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t89 = (u32)sub_2EE500(fr + 0, 3, 0, 0, f19);
    t90 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t91 = (u32)sub_2EE344(fr + 0);
    t93 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t94 = (u32)sub_2E66CC(fr + 0x9c);
    t95 = (u32)sub_2EEFB4(1);
    t97 = (u32)sub_309284(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t99 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t100 = (u32)sub_309284(fr + 0xd0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t102 = (u32)sub_30804C(fr + 0x9c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t102;
}

// 0x23232c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23232c, u32, sub_23232C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23234c: machine-generated draft
// not decompiled yet: sub_2B5180, sub_2C4F9C, sub_2E66CC, sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE418, sub_303CA0, sub_303FB4, sub_304448, sub_305688, sub_3058D0, sub_305D18, sub_306494, sub_306590, sub_307454, sub_307B84, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_318C50, sub_31B9F4
GFUNC(0x23234c, u32, sub_23234C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t100{}, t102{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t60{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t84{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t97{}, t99{};
    float t48{}, t54{}, t81{};
    bool cnd_232680{};
    const Frame fr(400);   // 400 bytes of locals
    t1 = (u32)sub_2C4F9C(r0);
    r7 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_306590(2);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_305D18(2, 1);
            t4 = (u32)sub_3058D0(r7);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 0) {
                t5 = (u32)sub_2EEFB4(0);
                t7 = (u32)sub_3084E0();
                t8 = (u32)sub_306494();
                t9 = (u32)sub_30845C(fr + 0x9c, t8, 0, 0, f0);
                t10 = (u32)sub_2E6794(fr + 0x9c, 1, 0, 0, 0.0f);
                t11 = (u32)sub_2EEFC8(3, 0, 0, 1, 1.0f, 0.0f, 0, 0, f2, f3);
                t12 = (u32)sub_309358(0x25);
                t13 = (u32)sub_309340(fr + 0xd0, t12);
                t14 = (u32)sub_309330(fr + 0xd0);
                *G<float>(fr + 0xc0) = 0.0f;
                *G<float>(fr + 0xc4) = 50.0f;
                *G<float>(fr + 0xc8) = 0.0f;
                t15 = (u32)sub_31B9F4(t14, fr + 0xc0, fr + 0x100);
                t16 = *G<u32>((0x5715b0 + (t7 << 2)) - 4);
                t17 = fcall(t16, fr + 0x100, t16, fr + 0x100);
                t18 = (u32)sub_307B84(fr + 0, 0, 1);
                t19 = (u32)sub_304448(fr + 0);
                r0 = t19;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                r5 = t7;
                f17 = 0.0f;
                f19 = 1.0f;
                r4 = fr + 0x100;
                f18 = 50.0f;
                if (t7 >= 8) goto L_232570;
                t20 = (u32)sub_2EEA3C(fr + 0, 0, 0, r3);
                t21 = (u32)sub_2EE8C4(fr + 0, 2, 0, 0, 900.0f, f19);
                t22 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
                t23 = (u32)sub_2EE83C(fr + 0x9c, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
                *G<u8>(fr + 0xb4) = 0;
                t24 = (u32)sub_2F9844(fr + 0x9c, 0x1f, 1, 0, f19, f17, 0, 0, 0.0f, 0.0f);
                t25 = (u32)sub_2E66CC(fr + 0x9c);
                t26 = (u32)sub_2E6794(fr + 0x9c, 1, 0, 0, 0.0f);
                t27 = (u32)sub_2FD338(0x1c77, 0, 0, 0, 0.20000000298023224f, 0.0f);
                t28 = (u32)sub_2EE500(fr + 0, 0, 0, 0, f19);
                t29 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
                t30 = (u32)sub_2EE344(fr + 0);
                t31 = (u32)sub_2EE83C(fr + 0x9c, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
                t32 = (u32)sub_2FE418(fr + 0x9c, 6, 0, 0, f17);
                t33 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
                t34 = (u32)sub_2EEFB4(1);
                t36 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
                t37 = (u32)sub_309284(fr + 0xd0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t39 = (u32)sub_30804C(fr + 0x9c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t40 = xr.r1;
                r0 = t39;
                r1 = t40;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f16 = 0.30000001192092896f;
            }
        }
        return r0;
    }
    t41 = (u32)sub_305D18(2, 0);
    return t41;
L_232570:
    t42 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t43 = (u32)sub_306494();
    t44 = (u32)sub_30845C(fr + 0x13c, t43, 0, 0, 0.0f);
    t45 = (u32)sub_2F9844(fr + 0x13c, 1, 0, 0, f19, f17, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_30921C(r7 + 0x10, 0x56, 0, 0, f19, f17, 0, 0, 0.0f, 0.0f);
    t48 = xr.s1;
    t49 = (u32)sub_303FB4(0x70, 0, 0, 0, 0.0f, t48, 0, 0, 0.0f, 0.0f);
    t50 = xr.r1;
    t51 = *G<u32>(r7 + 0x14);
    t52 = *G<u32>(t51 + 0x10);
    r0 = t51;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = 5.0f;
    r8 = t52;
    f20 = 45.0f;
    r6 = t51;
L_2325e4:
    t53 = (u32)sub_318C50(r7 + 0x10, 0x3e);
    r1 = 0;
    r0 = t53;
    r14 = 0;
    if (t53 != 0) {
        t54 = subf_2B52C4(r8, 0, 0, 0, f0);
        r0 = 0;
        r1 = 0;
        r14 = 0;
        f0 = t54;
        f16 = f18 - t54 * f20;
        r4 = 0;
        if ((s32)r5 <= (s32)0) goto L_23268c;
    L_232618:
        t55 = (u32)sub_2F086C(r4);
        t56 = (u32)sub_30845C(fr + 0x10c, t55, 0, 0, f0);
        t57 = *G<u32>(r6 + 0x3c);
        r0 = t57;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t57 == 0) goto L_2326cc;
        t58 = (u32)sub_305688(r0, 0, 0, 0, f16);
        t60 = (u32)sub_309330(fr + 0x10c);
        *G<u32>(fr + 0x128) = *G<u32>(t60);
        *G<u32>(fr + 0x12c) = *G<u32>(t60 + 4);
        *G<u32>(fr + 0x130) = *G<u32>(t60 + 8);
        *G<float>(fr + 0x12c) = f16;
        t64 = (u32)sub_307DD0(fr + 0x10c, fr + 0x128);
        t65 = (u32)sub_30804C(fr + 0x10c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t66 = xr.r1;
        r0 = t65;
        r1 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_232680:
        cnd_232680 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_232680) goto L_232618;
    L_23268c:
        t67 = (u32)sub_2F4CF8();
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2325e4;
    L_2326cc:
        t68 = (u32)sub_30804C(fr + 0x10c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t69 = xr.r1;
        r0 = t68;
        r1 = t69;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_232680;
    }
    t70 = (u32)sub_2B5180(r7, 0, 0, 0, f21);
    *G<u8>(r6 + 0x80) = 1;
    t71 = (u32)sub_30804C(fr + 0x13c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_307454(0x21);
    t74 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
    *G<float>(fr + 0x100) = 9750.0f;
    *G<float>(fr + 0x104) = f18;
    *G<float>(fr + 0x108) = 6000.0f;
    *G<float>(fr + 0xc0) = 9750.0f;
    *G<float>(fr + 0xc4) = 1187.5f;
    *G<float>(fr + 0xc8) = 7250.0f;
    t75 = (u32)sub_303CA0(fr + 0, fr + 0xc0, fr + 0x100, 3, f19, 1187.5f, 0, 0, 7250.0f, 0.0f);
    t76 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_309358(0x21);
    t78 = (u32)sub_309340(fr + 0xe8, t77);
    t79 = (u32)sub_30921C(fr + 0xe8, 0x53, 0, 0, f19, f17, 0, 0, 0.0f, 0.0f);
    t81 = xr.s1;
    t82 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t81, 0, 0, 0.0f, 0.0f);
    t84 = (u32)sub_2F9778(fr + 0xe8, 0x3e);
    t86 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t87 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t89 = (u32)sub_2EE500(fr + 0, 3, 0, 0, f19);
    t90 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t91 = (u32)sub_2EE344(fr + 0);
    t92 = (u32)sub_2E66CC(fr + 0x9c);
    t94 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t95 = (u32)sub_2EEFB4(1);
    t97 = (u32)sub_309284(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t99 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t100 = (u32)sub_309284(fr + 0xd0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t102 = (u32)sub_30804C(fr + 0x9c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t102;
}

// 0x23285c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23285c, u32, sub_23285C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23287c: machine-generated draft
// not decompiled yet: sub_2C4ADC, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F5220, sub_303CA0, sub_303FB4, sub_304448, sub_3058D0, sub_307454, sub_307B84, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_31B9F4
GFUNC(0x23287c, u32, sub_23287C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t17{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_3058D0(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t3 = (u32)sub_307454(0x23);
        t4 = (u32)sub_309358(0x23);
        t5 = (u32)sub_309340(fr + 0xb8, t4);
        t6 = (u32)sub_307B84(fr + 0, 0, 1);
        t7 = (u32)sub_304448(fr + 0);
        t8 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
        t9 = (u32)sub_309330(fr + 0xb8);
        *G<float>(fr + 0xa8) = 0.0f;
        *G<float>(fr + 0xac) = 50.0f;
        *G<float>(fr + 0xb0) = 0.0f;
        t10 = (u32)sub_31B9F4(t9, fr + 0xa8, fr + 0xe0);
        t11 = (u32)sub_309330(fr + 0xb8);
        *G<float>(fr + 0x9c) = 0.0f;
        *G<float>(fr + 0xa0) = 1187.5f;
        *G<float>(fr + 0xa4) = 1300.0f;
        t12 = (u32)sub_31B9F4(t11, fr + 0x9c, fr + 0xd4);
        t13 = (u32)sub_303CA0(fr + 0, fr + 0xd4, fr + 0xe0, 3, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_30921C(fr + 0xb8, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = xr.s1;
        t18 = (u32)sub_303FB4(0x6f, 0, 0, 0, 0.0f, t17, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
        t22 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 1.5f);
        t26 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = (u32)sub_2EE344(fr + 0);
        t30 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t31 = (u32)sub_309284(fr + 0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = xr.r1;
        r0 = t31;
        r1 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x49f580;
        f16 = 1.0f;
        f17 = 1.5f;
    }
    return r0;
}

// 0x232a00: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x232a00, u32, sub_232A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x232a20: machine-generated draft
// not decompiled yet: sub_2B4C70, sub_2B4F28, sub_2B50C0, sub_2C442C, sub_305D18, sub_307ADC
GFUNC(0x232a20, u32, sub_232A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_307ADC(0x3e);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B50C0(r4, 0x28);
        t8 = (u32)sub_2B4F28(r4, 1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            *G<float>(fr + 0xc) = 8750.0f;
            *G<float>(fr + 0x10) = 50.0f;
            *G<float>(fr + 0x14) = 4950.0f;
            *G<float>(fr + 0) = 8750.0f;
            *G<float>(fr + 4) = 1187.0f;
            *G<float>(fr + 8) = 6200.0f;
            t9 = (u32)sub_2B4C70(0, 0x3e, fr + 0, fr + 0xc, 1.0f);
            t10 = (u32)sub_305D18(2, 1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r14 = 0;
        }
    }
    return r0;
}

// 0x232ad4: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x232ad4, u32, sub_232AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x232ae4: machine-generated draft
// not decompiled yet: sub_2B4C70, sub_2B4F28, sub_2B50C0, sub_2C442C, sub_305D18, sub_307ADC
GFUNC(0x232ae4, u32, sub_232AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_307ADC(0x3e);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B50C0(r4, 0x29);
        t8 = (u32)sub_2B4F28(r4, 1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            *G<float>(fr + 0xc) = 8750.0f;
            *G<float>(fr + 0x10) = 50.0f;
            *G<float>(fr + 0x14) = 4950.0f;
            *G<float>(fr + 0) = 8750.0f;
            *G<float>(fr + 4) = 1187.0f;
            *G<float>(fr + 8) = 6200.0f;
            t9 = (u32)sub_2B4C70(0, 0x3e, fr + 0, fr + 0xc, 1.0f);
            t10 = (u32)sub_305D18(2, 1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r14 = 0;
        }
    }
    return r0;
}

// 0x232b98: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x232b98, u32, sub_232B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x232ba8: machine-generated draft
// not decompiled yet: sub_2B4C70, sub_2B4F28, sub_2B50C0, sub_2C442C, sub_305D18, sub_307ADC
GFUNC(0x232ba8, u32, sub_232BA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_307ADC(0x3e);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B50C0(r4, 0x2a);
        t8 = (u32)sub_2B4F28(r4, 1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            *G<float>(fr + 0xc) = 8750.0f;
            *G<float>(fr + 0x10) = 50.0f;
            *G<float>(fr + 0x14) = 4950.0f;
            *G<float>(fr + 0) = 8750.0f;
            *G<float>(fr + 4) = 1187.0f;
            *G<float>(fr + 8) = 6200.0f;
            t9 = (u32)sub_2B4C70(0, 0x3e, fr + 0, fr + 0xc, 1.0f);
            t10 = (u32)sub_305D18(2, 1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r14 = 0;
        }
    }
    return r0;
}

// 0x232c5c: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x232c5c, u32, sub_232C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x232c6c: machine-generated draft
// not decompiled yet: sub_2B4C70, sub_2B4F28, sub_2B50C0, sub_2C442C, sub_305D18, sub_307ADC
GFUNC(0x232c6c, u32, sub_232C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_307ADC(0x3e);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C442C(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B50C0(r4, 0x2b);
        t8 = (u32)sub_2B4F28(r4, 1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            *G<float>(fr + 0xc) = 8750.0f;
            *G<float>(fr + 0x10) = 50.0f;
            *G<float>(fr + 0x14) = 4950.0f;
            *G<float>(fr + 0) = 8750.0f;
            *G<float>(fr + 4) = 1187.0f;
            *G<float>(fr + 8) = 6200.0f;
            t9 = (u32)sub_2B4C70(0, 0x3e, fr + 0, fr + 0xc, 1.0f);
            t10 = (u32)sub_305D18(2, 1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r14 = 0;
        }
    }
    return r0;
}

// 0x232d20: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x232d20, u32, sub_232D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x232d30: machine-generated draft
// not decompiled yet: sub_2B4C70, sub_2B4F28, sub_2C4C20, sub_307ADC
GFUNC(0x232d30, u32, sub_232D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_307ADC(0x3c);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4C20(r4, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B4F28(r4, 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            *G<float>(fr + 0xc) = 8250.0f;
            *G<float>(fr + 0x10) = 50.0f;
            *G<float>(fr + 0x14) = 6000.0f;
            *G<float>(fr + 0) = 8250.0f;
            *G<float>(fr + 4) = 1187.0f;
            *G<float>(fr + 8) = 7250.0f;
            t8 = (u32)sub_2B4C70(0, 0x3c, fr + 0, fr + 0xc, 1.0f);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r14 = 0;
        }
    }
    return r0;
}

// 0x232dcc: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x232dcc, u32, sub_232DCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x232ddc: machine-generated draft
// not decompiled yet: sub_2B4C70, sub_2B4F28, sub_2C4C20, sub_307ADC
GFUNC(0x232ddc, u32, sub_232DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_307ADC(0x3c);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4C20(r4, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B4F28(r4, 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            *G<float>(fr + 0xc) = 8250.0f;
            *G<float>(fr + 0x10) = 50.0f;
            *G<float>(fr + 0x14) = 6000.0f;
            *G<float>(fr + 0) = 8250.0f;
            *G<float>(fr + 4) = 1187.0f;
            *G<float>(fr + 8) = 7250.0f;
            t8 = (u32)sub_2B4C70(0, 0x3c, fr + 0, fr + 0xc, 1.0f);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r14 = 0;
        }
    }
    return r0;
}

// 0x232e78: machine-generated draft
// not decompiled yet: sub_2B4C34, sub_321AB0
GFUNC(0x232e78, u32, sub_232E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2B4C34(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}
