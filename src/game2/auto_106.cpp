// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3f8cb4: machine-generated draft
// not decompiled yet: sub_3154A4, sub_31B9F4
GFUNC(0x3f8cb4, u32, sub_3F8CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t5{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_3154A4(r0 + 0x28, r0 + 0x1c, fr + 0xc);
    *G<u32>(r0 + 0x1c) = *G<u32>(r1);
    *G<u32>(r0 + 0x20) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x24) = *G<u32>(r1 + 8);
    t5 = (u32)sub_31B9F4(r1, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0x28) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x2c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x30) = *G<u32>(fr + 8);
    t9 = *G<u16>(r0);
    *G<u16>(r0) = t9 | 1;
    return t9 | 1;
}

// 0x3f8d2c: machine-generated draft
GFUNC(0x3f8d2c, u32, sub_3F8D2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r0 + 0x1c);
    t5 = *G<float>(r0 + 0x20);
    t6 = *G<float>(r0 + 0x24);
    *G<float>(r0 + 0x1c) = t4 + (t1 * f0);
    *G<float>(r0 + 0x20) = t5 + (t2 * f0);
    *G<float>(r0 + 0x24) = t6 + (t3 * f0);
    t7 = *G<float>(r0 + 0x28);
    t8 = *G<float>(r0 + 0x2c);
    *G<float>(r0 + 0x30) = *G<float>(r0 + 0x30) + (t3 * f0);
    *G<float>(r0 + 0x28) = t7 + (t1 * f0);
    *G<float>(r0 + 0x2c) = t8 + (t2 * f0);
    *G<u16>(r0) = *G<u16>(r0) | 1;
    return r0;
}

// 0x3f8d80: machine-generated draft
// not decompiled yet: sub_3F1924, sub_41D210
GFUNC(0x3f8d80, u32, sub_3F8D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_3F1924(fr + 0, r0 + 0x34, r0 + 0x28, 0, f0);
    t2 = (u32)sub_41D210(fr + 0, r0 + 0x1c);
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 1.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    t3 = *G<u16>(r0);
    *G<u16>(r0) = t3 | 1;
    return t3 | 1;
}

// 0x3f8dd8: machine-generated draft
// not decompiled yet: sub_12C770, sub_30C61C, sub_311454, sub_314FE8, sub_3154A4, sub_31B9F4, sub_31C880, sub_321408

// 0x3f8f90: machine-generated draft
GFUNC(0x3f8f90, u32, sub_3F8F90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_3f8f9c{};
    if (!(((s32)r1 < (s32)0) || ((s32)r2 < (s32)0))) {
        t1 = *G<u16>(r0 + 0xc);
        if ((s32)t1 > (s32)r1) { t2 = *G<u16>(r0 + 0xe); }
        t3 = ((((s32)t1 > (s32)r1) && ((s32)(((s32)t1 > (s32)r1) ? t2 : r0) > (s32)r2)) ? 0 : (((s32)t1 > (s32)r1) ? t2 : r0));
        cnd_3f8f9c = ((s32)t1 > (s32)r1) && ((s32)(((s32)t1 > (s32)r1) ? t2 : r0) > (s32)r2);
        r3 = t1;
        r0 = t3;
        if (cnd_3f8f9c) goto L_3f8fb8;
    }
    r0 = 1;
L_3f8fb8:
    return r0;
}

// 0x3f8fbc: machine-generated draft
GFUNC(0x3f8fbc, u32, sub_3F8FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xffffffff;
}

// 0x3f8fc4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3f8fc4, u32, sub_3F8FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cce64;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3f8fd4: machine-generated draft
GFUNC(0x3f8fd4, u32, sub_3F8FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t9{};
    bool cnd_3f9004{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 2);
    r3 = t1;
    r2 = t2;
    if (t2 != 0) {
        if ((r2 & 1) == 1) { t3 = *G<u32>(r3 + 4); }
        if ((r2 & 1) == 1) { *G<u16>((((r2 & 1) == 1) ? t3 : r3) + 0xa) = r1; }
        r3 = (((r2 & 1) == 1) ? t3 : r3);
        r2 = r2 & 1;
    }
    t5 = *G<u16>(*G<u32>(r0) + 2);
    r3 = t5;
    if ((s32)t5 > (s32)r2) {
    L_3f9004:
        *G<u16>(*G<u32>(*G<u32>(r0) + 4) + 0xa) = r1;
        t9 = *G<u16>(*G<u32>(r0) + 2);
        cnd_3f9004 = (s32)t9 > (s32)(r2 + 2);
        r3 = t9;
        r2 = r2 + 2;
        if (cnd_3f9004) goto L_3f9004;
    }
    return r0;
}

// 0x3f9028: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x3f9028, u32, sub_3F9028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 9) = 0;
    return sub_322234(r0 + 0x14, 0x6c);
}

// 0x3f903c: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F940, sub_320C24

// 0x3f9348: machine-generated draft
GFUNC(0x3f9348, u32, sub_3F9348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t5{}, t8{}, t9{};
    float t3{}, t6{};
    bool cnd_3f936c{};
    if ((s32)r1 <= (s32)0) return r0;
    r3 = 0;
    r4 = r0 + 0x7d8;
    r6 = 4;
    r5 = 8;
    r7 = 0xc;
L_3f936c:
    t1 = *G<u8>(r0 + 0x7d8);
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<float>(r2);
    *G<float>(*G<u32>((r0 + (t1 << 2)) + 0x7c8) + (((t2 + r3) << 2) << 2)) = t3;
    t5 = *G<u8>(r4);
    t6 = *G<float>(r2 + 4);
    *G<float>(*G<u32>((r0 + (t5 << 2)) + 0x7c8) + (r6 + (((t2 + r3) << 2) << 2))) = t6;
    t8 = *G<u8>(r4);
    t9 = *G<u32>(r2 + 8);
    *G<u32>(*G<u32>((r0 + (t8 << 2)) + 0x7c8) + (r5 + (((t2 + r3) << 2) << 2))) = t9;
    t11 = *G<u8>(r4);
    t12 = *G<u32>(r2 + 0xc);
    t13 = *G<u32>((r0 + (t11 << 2)) + 0x7c8);
    *G<u32>(t13 + (r7 + (((t2 + r3) << 2) << 2))) = t12;
    cnd_3f936c = (s32)(r3 + 1) < (s32)r1;
    r8 = t13;
    r12 = r7 + (((t2 + r3) << 2) << 2);
    f0 = t6;
    r9 = t12;
    r10 = r5 + (((t2 + r3) << 2) << 2);
    r3 = r3 + 1;
    if (cnd_3f936c) goto L_3f936c;
    return r0;
}

// 0x3f93f0: machine-generated draft
// not decompiled yet: sub_30BE54, sub_3106B8, sub_310704, sub_3107B4, sub_310954, sub_310CC4, sub_310FC8, sub_3127B4, sub_31298C, sub_321408, sub_41D2F8

// 0x3f988c: machine-generated draft
// not decompiled yet: sub_3F9348
GFUNC(0x3f988c, u32, sub_3F988C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t14{}, t15{}, t3{}, t7{};
    float t10{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x7d8);
    t2 = *G<float>(r2 + 4);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<float>(r1);
    t5 = *G<float>(r2);
    t6 = *G<float>(r1 + 4);
    t7 = *G<u32>((r0 + (t1 << 2)) + 0x7c0);
    t8 = *G<float>(r1);
    t9 = *G<float>(r2);
    t10 = *G<float>(r1);
    *G<float>(t7 + (t3 << 3)) = t10;
    *G<u32>((t7 + (t3 << 3)) + 4) = *G<u32>(r1 + 4);
    *G<float>((t7 + (t3 << 3)) + 8) = t4 + t5;
    *G<float>((t7 + (t3 << 3)) + 0xc) = t6;
    *G<float>((t7 + (t3 << 3)) + 0x10) = t8 + t9;
    *G<float>((t7 + (t3 << 3)) + 0x14) = t6 + t2;
    *G<u32>((t7 + (t3 << 3)) + 0x18) = *G<u32>(r1);
    *G<u32>((t7 + (t3 << 3)) + 0x1c) = *G<u32>(r1 + 4);
    *G<float>((t7 + (t3 << 3)) + 0x20) = t8 + t9;
    *G<float>((t7 + (t3 << 3)) + 0x24) = t6 + t2;
    *G<float>((t7 + (t3 << 3)) + 0x28) = t10;
    *G<float>((t7 + (t3 << 3)) + 0x2c) = t6 + t2;
    t14 = (u32)sub_3F9348(r0, 6, r3);
    t15 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x14) = t15 + 6;
    return t15 + 6;
}

// 0x3f9ba4: machine-generated draft
// not decompiled yet: sub_31C4B8
GFUNC(0x3f9ba4, u32, sub_3F9BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t4{}, t5{}, t7{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    *G<u8>(r0 + 0x10) = 1;
    *G<u32>(r0 + 0x18) = r1;
    *G<u8>(r0 + 0x14) = r2;
    *G<u8>(r0 + 0x11) = r3;
    *G<u32>(r0 + 0x1c) = t1;
    t4 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 8);
    t5 = (u32)sub_31C4B8(t4, 1);
    if (*G<u8>(t5 + 0xd) != 0) { *G<u8>(t5 + 0xd) = 0; }
    t7 = (u32)sub_31C4B8(t4, 2);
    if (*G<u8>(t7 + 0xd) != 0) { *G<u8>(t7 + 0xd) = 0; }
    return t7;
}

// 0x3f9c10: machine-generated draft
// not decompiled yet: sub_26DF84, sub_31067C, sub_3106B8, sub_310954, sub_310AA4, sub_310CC4, sub_310EC8, sub_310FC8, sub_316A9C, sub_31C1A4, sub_31C880, sub_321408, sub_322234, sub_40E744

// 0x3fa548: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3fa548, u32, sub_3FA548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3fa54c: machine-generated draft
// not decompiled yet: sub_20F07C, sub_21AF90, sub_21B2BC, sub_2F3740, sub_2F385C, sub_2F3C9C
GFUNC(0x3fa54c, u32, sub_3FA54C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t105{}, t106{}, t107{}, t108{}, t109{}, t118{}, t119{}, t120{}, t121{}, t124{}, t125{}, t127{}, t18{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    const Frame fr(304);   // 304 bytes of locals
    t3 = (u32)sub_20F07C(0, *G<u32>(r0), 0, r3, f0);
    t4 = *G<u32>(r0);
    t6 = (u32)sub_2F3C9C(*G<u32>(0x540ae0), t4, 0, 0, 0.0f);
    t7 = (u32)sub_2F385C(r2, r1, 0, 1);
    *G<u16>(r2) = *G<u16>(r2) | 1;
    t9 = *G<u32>(r0);
    t10 = *G<float>(r2 + 0x40);
    t11 = *G<float>(r2 + 0x44);
    t12 = *G<float>(r2 + 0x48);
    t13 = *G<float>(r2 + 0x4c);
    t14 = *G<float>(r2 + 0x50);
    t15 = *G<float>(r2 + 0x54);
    t16 = *G<float>(r2 + 0x58);
    t17 = *G<float>(r2 + 0x5c);
    t18 = *G<u32>(t9 + 0x24);
    *G<float>(t18 + 0x1a8) = t10;
    *G<float>(t18 + 0x1ac) = t11;
    *G<float>(t18 + 0x1b0) = t12;
    *G<float>(t18 + 0x1b4) = t13;
    *G<float>(t18 + 0x1b8) = t14;
    *G<float>(t18 + 0x1bc) = t15;
    *G<float>(t18 + 0x1c0) = t16;
    *G<float>(t18 + 0x1c4) = t17;
    t19 = *G<float>(r2 + 0x60);
    t20 = *G<float>(r2 + 0x64);
    t21 = *G<float>(r2 + 0x68);
    t22 = *G<float>(r2 + 0x6c);
    t23 = *G<float>(r2 + 0x70);
    t24 = *G<float>(r2 + 0x74);
    t25 = *G<float>(r2 + 0x78);
    t26 = *G<float>(r2 + 0x7c);
    *G<float>(t18 + 0x1c8) = t19;
    *G<float>(t18 + 0x1cc) = t20;
    *G<float>(t18 + 0x1d0) = t21;
    *G<float>(t18 + 0x1d4) = t22;
    *G<float>(t18 + 0x1d8) = t23;
    *G<float>(t18 + 0x1dc) = t24;
    *G<float>(t18 + 0x1e0) = t25;
    *G<float>(t18 + 0x1e4) = t26;
    t27 = *G<float>(r2 + 0x54);
    t28 = *G<float>(r2 + 0x68);
    t29 = *G<float>(r2 + 0x6c);
    t30 = *G<float>(r2 + 0x50);
    t31 = *G<float>(r2 + 0x64);
    t32 = *G<float>(r2 + 0x5c);
    t33 = *G<float>(r2 + 0x60);
    t34 = *G<float>(r2 + 0x58);
    t35 = *G<float>(r2 + 0x70);
    t36 = *G<float>(r2 + 0x74);
    t37 = *G<float>(r2 + 0x78);
    t38 = *G<float>(r2 + 0x7c);
    t39 = *G<float>(r2 + 0x40);
    t40 = *G<float>(r2 + 0x44);
    t41 = *G<float>(r2 + 0x48);
    t42 = *G<float>(r2 + 0x4c);
    *G<float>(fr + 0xb0) = t27 * t28;
    *G<float>(fr + 0x54) = t30 * t29;
    *G<float>(fr + 0xa8) = t30 * t28;
    *G<float>(fr + 0xa4) = t32 * t28;
    *G<float>(fr + 0x98) = t27 * t33;
    *G<float>(fr + 0xac) = t34 * t31;
    *G<float>(fr + 0x88) = t27 * t33;
    *G<float>(fr + 0x9c) = t27 * t29;
    *G<float>(fr + 0xa0) = t32 * t33;
    t43 = *G<float>(fr + 0x54);
    t44 = *G<float>(fr + 0x88);
    t45 = *G<float>(fr + 0xb0);
    t46 = ((((t27 * t28) * t38) + (t34 * t29) * t36) + (t32 * t31) * t37) * t39;
    t47 = t46 + t40 * ((((t30 * t29) * t37) + (t34 * t33) * t38) + (t32 * t28) * t35);
    t48 = t47 + t41 * ((((t30 * t31) * t38) + (t27 * t29) * t35) + (t32 * t33) * t36);
    t49 = t48 + t42 * ((((t30 * t28) * t36) + (t27 * t33) * t37) + (t34 * t31) * t35);
    t50 = t49 - t39 * ((((t27 * t29) * t37) + (t34 * t31) * t38) + (t32 * t28) * t36);
    t51 = t50 - t40 * ((((t30 * t28) * t38) + (t34 * t29) * t35) + (t32 * t33) * t37);
    t52 = (t51 - t41 * (((t43 * t36) + t44 * t38) + (t32 * t31) * t35)) - t42 * ((((t30 * t31) * t37) + t45 * t35) + (t34 * t33) * t36);
    r5 = t18;
    r4 = r0;
    r7 = 0x540ae0;
    r6 = r2;
    r1 = r2 + 0x40;
    r3 = 0;
    r14 = 0;
    f0 = t45;
    f1 = t35;
    f2 = t36;
    f3 = t37;
    f4 = t39;
    f5 = t40;
    f6 = t41;
    f7 = t30;
    f8 = t34;
    f9 = t42;
    f10 = t27;
    f11 = t32;
    f12 = t31;
    f13 = t29;
    f14 = t33;
    f15 = t28;
    f28 = 0.0f;
    f24 = (((t27 * t28) * t38) + (t34 * t29) * t36) + (t32 * t31) * t37;
    f30 = ((t43 * t36) + t44 * t38) + (t32 * t31) * t35;
    f31 = (((t30 * t31) * t37) + t45 * t35) + (t34 * t33) * t36;
    f25 = (((t30 * t29) * t37) + (t34 * t33) * t38) + (t32 * t28) * t35;
    f18 = t44;
    f23 = t38;
    f19 = t52;
    f16 = (((t30 * t28) * t38) + (t34 * t29) * t35) + (t32 * t33) * t37;
    f27 = (((t30 * t28) * t36) + (t27 * t33) * t37) + (t34 * t31) * t35;
    f17 = t32 * t33;
    f26 = (((t30 * t31) * t38) + (t27 * t29) * t35) + (t32 * t33) * t36;
    f20 = t34 * t29;
    f22 = t34 * t33;
    f29 = (((t27 * t29) * t37) + (t34 * t31) * t38) + (t32 * t28) * t36;
    f21 = t32 * t31;
    r2 = 0;
    r0 = fr + 0x9c;
    if (t52 != 0.0f) {
        *G<float>(fr + 0x48) = (f11 * f2) - f10 * f23;
        *G<float>(fr + 0x40) = (f15 * f23) - f13 * f3;
        t53 = *G<float>(fr + 0x40);
        *G<float>(fr + 0x2c) = (f12 * f23) - f13 * f2;
        t54 = *G<float>(fr + 0x2c);
        t55 = ((f4 * t53) - f6 * ((f14 * f23) - f13 * f1)) - f9 * ((f15 * f1) - f14 * f3);
        *G<float>(fr + 0x4c) = t55;
        t56 = *G<float>(fr + 0x48);
        t58 = ((f5 * ((f14 * f23) - f13 * f1)) + f9 * ((f12 * f1) - f14 * f2)) - f4 * *G<float>(fr + 0x2c);
        t59 = *G<float>(fr + 0xac);
        t60 = ((f6 * ((f7 * f23) - f11 * f1)) + f9 * ((f8 * f1) - f7 * f3)) - f4 * ((f8 * f23) - f11 * f3);
        t61 = ((f5 * ((f8 * f23) - f11 * f3)) + f6 * t56) + f9 * ((f10 * f3) - f8 * f2);
        t62 = -(f6 * ((f7 * f2) - f10 * f1)) - f4 * ((f10 * f3) - f8 * f2);
        t63 = ((f9 * ((f7 * f2) - f10 * f1)) - f4 * t56) - f5 * ((f7 * f23) - f11 * f1);
        t64 = *G<float>(fr + 0x40);
        t65 = *G<float>(fr + 0xa0);
        t66 = ((f10 * ((f15 * f23) - f13 * f3)) - f8 * ((f12 * f23) - f13 * f2)) - f11 * ((f15 * f2) - f12 * f3);
        t67 = ((f6 * ((f12 * f23) - f13 * f2)) + f9 * ((f15 * f2) - f12 * f3)) - f5 * t64;
        t68 = ((f8 * ((f14 * f23) - f13 * f1)) + f11 * ((f15 * f1) - f14 * f3)) - f7 * t64;
        t69 = *G<float>(fr + 0xa4);
        t70 = ((f7 * t54) - f10 * ((f14 * f23) - f13 * f1)) - f11 * ((f12 * f1) - f14 * f2);
        t71 = *G<float>(fr + 0x98);
        t72 = ((f7 * ((f15 * f2) - f12 * f3)) - f10 * ((f15 * f1) - f14 * f3)) + f8 * ((f12 * f1) - f14 * f2);
        t73 = *G<float>(fr + 0x9c);
        t74 = *G<float>(fr + 0x4c);
        t75 = *G<float>(fr + 0xa8);
        t76 = ((f5 * ((f15 * f1) - f14 * f3)) - f6 * ((f12 * f1) - f14 * f2)) - f4 * ((f15 * f2) - f12 * f3);
        *G<float>(fr + 0xb8) = t61 * (1.0f / f19);
        *G<float>(fr + 0x50) = t74 * (1.0f / f19);
        *G<float>(fr + 0xc0) = t60 * (1.0f / f19);
        *G<float>(fr + 0xc8) = t66 * (1.0f / f19);
        *G<float>(fr + 0x40) = t67 * (1.0f / f19);
        *G<float>(fr + 0xd0) = t68 * (1.0f / f19);
        t77 = ((f5 * (t69 - f8 * f13)) + f6 * (t73 - f11 * f12)) + f9 * (t59 - f10 * f15);
        t78 = ((f6 * (t65 - f7 * f13)) + f9 * (t75 - f8 * f14)) - f4 * (t69 - f8 * f13);
        t79 = ((f9 * (t71 - f7 * f12)) - f4 * (t73 - f11 * f12)) - f5 * (t65 - f7 * f13);
        t80 = (-(f6 * (t71 - f7 * f12)) - f4 * (t59 - f10 * f15)) - f5 * (t75 - f8 * f14);
        *G<float>(fr + 0xd8) = t70 * (1.0f / f19);
        *G<float>(fr + 0x70) = (t62 - f5 * ((f8 * f1) - f7 * f3)) * (1.0f / f19);
        *G<float>(fr + 0x48) = t77 * (1.0f / f19);
        *G<float>(fr + 0x58) = t78 * (1.0f / f19);
        *G<float>(fr + 0x64) = t79 * (1.0f / f19);
        *G<float>(fr + 0x74) = t80 * (1.0f / f19);
        *G<float>(fr + 0x5c) = t58 * (1.0f / f19);
        *G<float>(fr + 0x60) = t63 * (1.0f / f19);
        *G<float>(fr + 0x68) = t72 * (1.0f / f19);
        *G<float>(fr + 0x6c) = t76 * (1.0f / f19);
        f26 = t74;
        f25 = t76 * (1.0f / f19);
        f24 = t72 * (1.0f / f19);
        f28 = t58;
        f18 = t60 * (1.0f / f19);
        f20 = t63 * (1.0f / f19);
        f31 = (f15 * f2) - f12 * f3;
        f17 = t74 * (1.0f / f19);
        f22 = t68 * (1.0f / f19);
        f16 = t61 * (1.0f / f19);
        f23 = t70 * (1.0f / f19);
        f21 = t67 * (1.0f / f19);
        f0 = t80 * (1.0f / f19);
        f1 = t79 * (1.0f / f19);
        f29 = t72;
        f30 = t76;
        f27 = t70;
        f10 = t69 - f8 * f13;
        r0 = fr + 0x68;
        f3 = t78 * (1.0f / f19);
        f2 = t77 * (1.0f / f19);
        f15 = t65 - f7 * f13;
        f13 = t66 * (1.0f / f19);
        f7 = t73 - f11 * f12;
        f19 = t58 * (1.0f / f19);
        f11 = t75 - f8 * f14;
        f12 = t80;
        f14 = t77;
        f8 = t78;
    }
    t81 = *G<float>(fr + 0xc8);
    t82 = *G<float>(fr + 0x40);
    t83 = *G<float>(fr + 0xb8);
    t84 = *G<float>(fr + 0x48);
    t85 = *G<float>(fr + 0xd0);
    t86 = *G<float>(fr + 0x50);
    t87 = *G<float>(fr + 0xc0);
    t88 = *G<float>(fr + 0x74);
    t89 = *G<float>(fr + 0x58);
    t90 = *G<float>(fr + 0x5c);
    t91 = *G<float>(fr + 0x60);
    t92 = *G<float>(fr + 0x64);
    t93 = *G<float>(fr + 0x68);
    t94 = *G<float>(fr + 0x6c);
    t95 = *G<float>(fr + 0x70);
    *G<float>(r5 + 0x1e8) = t81;
    *G<float>(r5 + 0x1ec) = t82;
    *G<float>(r5 + 0x1f0) = t83;
    *G<float>(r5 + 0x1f4) = t84;
    *G<float>(r5 + 0x1f8) = t85;
    *G<float>(r5 + 0x1fc) = t86;
    *G<float>(r5 + 0x200) = t87;
    *G<float>(r5 + 0x204) = t89;
    *G<float>(r5 + 0x208) = *G<float>(fr + 0xd8);
    *G<float>(r5 + 0x224) = t88;
    *G<float>(r5 + 0x20c) = t90;
    *G<float>(r5 + 0x210) = t91;
    *G<float>(r5 + 0x214) = t92;
    *G<float>(r5 + 0x218) = t93;
    *G<float>(r5 + 0x21c) = t94;
    *G<float>(r5 + 0x220) = t95;
    t97 = *G<float>(r6 + 0x80);
    t98 = *G<float>(r6 + 0x84);
    t99 = *G<float>(r6 + 0x88);
    t100 = *G<float>(r6 + 0x8c);
    t101 = *G<float>(r6 + 0x90);
    t102 = *G<float>(r6 + 0x94);
    t103 = *G<float>(r6 + 0x98);
    t104 = *G<float>(r6 + 0x9c);
    *G<float>(r5 + 0x148) = t97;
    *G<float>(r5 + 0x14c) = t98;
    *G<float>(r5 + 0x150) = t99;
    *G<float>(r5 + 0x154) = t100;
    *G<float>(r5 + 0x158) = t101;
    *G<float>(r5 + 0x15c) = t102;
    *G<float>(r5 + 0x160) = t103;
    *G<float>(r5 + 0x164) = t104;
    t105 = *G<u32>(r6 + 0xa0);
    t106 = *G<u32>(r6 + 0xa4);
    t107 = *G<u32>(r6 + 0xa8);
    t108 = *G<u32>(r6 + 0xac);
    *G<u32>(r5 + 0x168) = t105;
    *G<u32>(r5 + 0x16c) = t106;
    *G<u32>(r5 + 0x170) = t107;
    *G<u32>(r5 + 0x174) = t108;
    t109 = (u32)sub_2F3740(fr + 0x28, r6 + 0x80);
    t110 = *G<float>(fr + 0x28);
    t111 = *G<float>(fr + 0x2c);
    t112 = *G<float>(fr + 0x30);
    t113 = *G<float>(fr + 0x34);
    t114 = *G<float>(fr + 0x38);
    t115 = *G<float>(fr + 0x3c);
    t116 = *G<float>(fr + 0x40);
    t117 = *G<float>(fr + 0x44);
    *G<float>(r5 + 0x178) = t110;
    *G<float>(r5 + 0x17c) = t111;
    *G<float>(r5 + 0x180) = t112;
    *G<float>(r5 + 0x184) = t113;
    *G<float>(r5 + 0x188) = t114;
    *G<float>(r5 + 0x18c) = t115;
    *G<float>(r5 + 0x190) = t116;
    *G<float>(r5 + 0x194) = t117;
    r0 = t109;
    f0 = t110;
    f1 = t111;
    f2 = t112;
    f3 = t113;
    f4 = t114;
    f5 = t115;
    r1 = r5 + 0x178;
    f6 = t116;
    f7 = t117;
    r14 = 0;
    r2 = 0;
    r3 = t107;
    r12 = fr + 0x48;
    goto L_3fa9ac;
L_3fa9ac:
    t118 = *G<u32>(r12);
    t119 = *G<u32>(r12 + 4);
    t120 = *G<u32>(r12 + 8);
    t121 = *G<u32>(r12 + 0xc);
    *G<u32>(r5 + 0x198) = t118;
    *G<u32>(r5 + 0x19c) = t119;
    *G<u32>(r5 + 0x1a0) = t120;
    *G<u32>(r5 + 0x1a4) = t121;
    t124 = (u32)sub_21B2BC(0, *G<u32>(r4), t120, t121, f0);
    t125 = *G<u32>(r4);
    t127 = *G<u32>(t125 + 0x1c);
    return sub_21AF90(t127, t125, *G<u32>(t125 + 0x24), 0, 0.0f);
}

// 0x3fa9ec: machine-generated draft
// not decompiled yet: sub_39B810
GFUNC(0x3fa9ec, u32, sub_3FA9EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_39B810(r1, *G<u32>(r1 + 0x20), 0, r3, f0);
}

// 0x3fa9f8: machine-generated draft
// not decompiled yet: sub_1E563C, sub_26DE64, sub_26DEE0, sub_2BAF10, sub_2BAF88, sub_2BB114, sub_2F35F0, sub_31C77C, sub_31ED1C, sub_31ED8C, sub_320AB0, sub_3F27F0
GFUNC(0x3fa9f8, u32, sub_3FA9F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t57{}, t58{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t80{}, t81{}, t82{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{};
    bool cnd_3fab20{}, cnd_3fac18{}, cnd_3fadbc{}, cnd_3fae24{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_3F27F0();
    t3 = *G<u32>(0x540af8);
    t4 = *G<u32>(t3 + 4);
    r5 = r0;
    r8 = 0x540af8;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if ((t4 & 4) == 0) goto L_3faa64;
    t5 = *G<u8>(r0 + 0xcc);
    r0 = t5;
    r6 = 0x190;
    if (t5 == 0) goto L_3fac44;
L_3faa2c:
    r4 = 0xf0;
L_3faa30:
    t7 = (u32)sub_31C77C(*G<u32>(0x540ce8), 2);
    t9 = (u32)sub_31ED8C(t7, r6, r4);
    t11 = (u32)sub_31C77C(*G<u32>(0x540ce8), 4);
    t13 = (u32)sub_31ED1C(t11, r6, r4);
    r7 = 0x540ce8;
    r1 = 0;
    r0 = t13;
    r2 = r4;
    r14 = 0;
    r3 = 0;
L_3faa64:
    t14 = *G<u32>(r8);
    t16 = (u32)sub_2BAF88(t14, 0, *G<u32>(r5 + 0x4c6c));
    t17 = *G<u32>(r8);
    t18 = *G<u8>(t17 + 0xcc);
    r7 = r5 + 0x4c6c;
    r0 = t17;
    r2 = 0;
    r1 = t18;
    r3 = 0;
    r14 = 0;
    r9 = 0x190;
    if (t18 == 0) goto L_3fac58;
L_3faa90:
    *G<u32>(fr + 0) = r9;
    t19 = (u32)sub_2BB114(r0, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t19;
    r14 = 0;
L_3faaa4:
    t20 = *G<u32>(r8);
    t21 = *G<u8>(t20 + 0xcc);
    r0 = t20;
    r1 = t21;
    if (t21 == 0) goto L_3fac88;
L_3faab4:
    *G<u32>(fr + 0) = r9;
    t22 = (u32)sub_2F35F0(r0, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t22;
    r14 = 0;
L_3faac8:
    t23 = *G<u32>(r8);
    *G<u8>(t23 + 0xd0) = 2;
    r0 = t23;
    r1 = 2;
    r4 = 0;
L_3faad8:
    t25 = *G<u32>(*G<u32>(r5) + (r4 << 2));
    t26 = *G<u8>(t25 + 0x40);
    if (t26 != 0) { t27 = *G<u16>(t25 + 0x12); }
    r0 = ((t26 != 0) ? t27 : t26);
    r6 = t25;
    if (!((t26 == 0) || (((t26 != 0) ? t27 : t26) == 0))) {
        t28 = (u32)sub_26DEE0(r6, 2, 0, r3);
        t31 = vcallx(r6, 9, 0, 2, *G<u32>(*G<u32>(r6) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0));
        t32 = (u32)sub_26DE64(r6);
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3fab20 = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_3fab20) goto L_3faad8;
    t33 = *G<u32>(r8);
    t34 = *G<u32>(t33 + 4);
    if ((t34 & 4) == 0) { t35 = (u32)sub_2BAF10(t33, (((t34 & 4) == 0) ? 4 : t34)); }
    t36 = *G<u32>(r8);
    t37 = *G<u8>(t36 + 0xcc);
    r0 = t36;
    r1 = t37;
    if (t37 == 0) goto L_3fac24;
    t38 = *G<u32>(r0 + 4);
    if ((t38 & 4) != 0) { t39 = (u32)sub_2BAF10(r0, (((t38 & 4) != 0) ? 4 : t38)); }
    t40 = *G<u32>(r7);
    t42 = (u32)sub_2BAF88(*G<u32>(r8), 0, t40);
    t43 = *G<u32>(r8);
    t44 = *G<u8>(t43 + 0xcc);
    r1 = 0;
    r0 = t44;
    r2 = 0;
    r3 = 0;
    r12 = t43;
    r14 = 0;
    if (t44 == 0) goto L_3facb8;
L_3fab80:
    *G<u32>(fr + 0) = r9;
    t45 = (u32)sub_2BB114(r12, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t45;
    r14 = 0;
L_3fab98:
    t46 = *G<u32>(r8);
    t47 = *G<u8>(t46 + 0xcc);
    r12 = t46;
    r0 = t47;
    if (t47 == 0) goto L_3facec;
L_3faba8:
    *G<u32>(fr + 0) = r9;
    t48 = (u32)sub_2F35F0(r12, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t48;
    r14 = 0;
L_3fabc0:
    t49 = *G<u32>(r8);
    *G<u8>(t49 + 0xd0) = 1;
    r0 = t49;
    r1 = 1;
    r4 = 0;
L_3fabd0:
    t51 = *G<u32>(*G<u32>(r5) + (r4 << 2));
    t52 = *G<u8>(t51 + 0x40);
    if (t52 != 0) { t53 = *G<u16>(t51 + 0x12); }
    r0 = ((t52 != 0) ? t53 : t52);
    r6 = t51;
    if (!((t52 == 0) || (((t52 != 0) ? t53 : t52) == 0))) {
        t54 = (u32)sub_26DEE0(r6, 1, 0, r3);
        t57 = vcallx(r6, 9, 0, 1, *G<u32>(*G<u32>(r6) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0));
        t58 = (u32)sub_26DE64(r6);
        r1 = 0;
        r0 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3fac18 = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_3fac18) goto L_3fabd0;
L_3fac24:
    t60 = (u32)sub_2BAF10(*G<u32>(r8), 1);
    t61 = *G<u8>(0x4d00 + r5);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 == 0) goto L_3fad20;
    goto L_3fadd4;
L_3fac44:
    r0 = (r1 & 4) >> 2;
    r4 = ((((r1 & 4) >> 2) != 0) ? 0x1e0 : r4);
    if (((r1 & 4) >> 2) != 0) goto L_3faa30;
    goto L_3faa2c;
L_3fac58:
    t62 = *G<u32>(r0 + 4);
    r1 = (t62 & 4) >> 2;
    if (((t62 & 4) >> 2) == 0) goto L_3faa90;
    *G<u32>(fr + 0) = r9;
    t63 = (u32)sub_2BB114(r0, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t63;
    r14 = 0;
    goto L_3faaa4;
L_3fac88:
    t64 = *G<u32>(r0 + 4);
    r1 = (t64 & 4) >> 2;
    if (((t64 & 4) >> 2) == 0) goto L_3faab4;
    *G<u32>(fr + 0) = r9;
    t65 = (u32)sub_2F35F0(r0, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t65;
    r14 = 0;
    goto L_3faac8;
L_3facb8:
    t66 = *G<u32>(r12 + 4);
    r0 = (t66 & 4) >> 2;
    if (((t66 & 4) >> 2) == 0) goto L_3fab80;
    *G<u32>(fr + 0) = r9;
    t67 = (u32)sub_2BB114(r12, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t67;
    r14 = 0;
    goto L_3fab98;
L_3facec:
    t68 = *G<u32>(r12 + 4);
    r0 = (t68 & 4) >> 2;
    if (((t68 & 4) >> 2) == 0) goto L_3faba8;
    *G<u32>(fr + 0) = r9;
    t69 = (u32)sub_2F35F0(r12, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t69;
    r14 = 0;
    goto L_3fabc0;
L_3fad20:
    t70 = *G<u32>(r7);
    t72 = (u32)sub_2BAF88(*G<u32>(r8), 1, t70);
    t73 = *G<u32>(r8);
    *G<u32>(fr + 0) = 0x140;
    t74 = (u32)sub_2BB114(t73, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t75 = *G<u32>(r8);
    *G<u32>(fr + 0) = 0x140;
    t76 = (u32)sub_2F35F0(t75, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t77 = *G<u32>(r8);
    *G<u8>(t77 + 0xd0) = 0;
    r2 = 0;
    r0 = t77;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_3fad74:
    t79 = *G<u32>(*G<u32>(r5 + 4) + (r4 << 2));
    t80 = *G<u8>(t79 + 0x40);
    if (t80 != 0) { t81 = *G<u16>(t79 + 0x12); }
    r0 = ((t80 != 0) ? t81 : t80);
    r6 = t79;
    if (!((t80 == 0) || (((t80 != 0) ? t81 : t80) == 0))) {
        t82 = (u32)sub_26DEE0(r6, 0, 0, r3);
        t85 = vcallx(r6, 9, 1, 0, *G<u32>(*G<u32>(r6) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0));
        t86 = (u32)sub_26DE64(r6);
        r1 = 0;
        r0 = t86;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3fadbc = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_3fadbc) goto L_3fad74;
    t88 = (u32)sub_2BAF10(*G<u32>(r8), 2);
    r0 = t88;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3fadd4:
    r6 = 0x540ae0;
    r4 = 0;
L_3faddc:
    t89 = *G<u32>(r6);
    t90 = *G<u32>(t89 + ((r4 & 0xff) << 2));
    t91 = *G<u32>(t90 + 8);
    r0 = t90;
    r1 = t89;
    r5 = t91;
    if (t91 != 0) {
        t92 = *G<u8>(r5 + 0x40);
        if (t92 != 0) { t93 = *G<u16>(r5 + 0x12); }
        r0 = ((t92 != 0) ? t93 : t92);
        if (!((t92 == 0) || (((t92 != 0) ? t93 : t92) == 0))) {
            t95 = (u32)sub_320AB0(*G<u32>(r8));
            r0 = t95;
            r1 = 0;
            r14 = 0;
            if (t95 == 0x3c) goto L_3fae24;
        }
        t96 = (u32)sub_1E563C(r5);
        r0 = t96;
        r1 = 0;
        r14 = 0;
    }
L_3fae24:
    cnd_3fae24 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_3fae24) goto L_3faddc;
    return r0;
}

// 0x3fae40: machine-generated draft
GFUNC(0x3fae40, u32, sub_3FAE40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3fae44: machine-generated draft
GFUNC(0x3fae44, u32, sub_3FAE44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3fae48: machine-generated draft
GFUNC(0x3fae48, u32, sub_3FAE48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3fae4c: machine-generated draft
GFUNC(0x3fae4c, u32, sub_3FAE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3fae50: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3fae50, u32, sub_3FAE50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x4cceb0;
    r1 = 0x4cceb0;
    r2 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r2, 5, r4, r2, *G<u32>(*G<u32>(r2) + 0x14), f0, f1);
        r0 = t4;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return sub_321AB0(r4, 0, 0, r3);
}

// 0x3fae90: machine-generated draft
// not decompiled yet: sub_320EC8, sub_38D430, sub_38D65C
GFUNC(0x3fae90, u32, sub_3FAE90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_38D65C(0x10000, 2);
    t3 = (u32)sub_320EC8(*G<u32>(0x540984), ((t1 + 0x1fff) >> 0xc) << 0xc, 0, r3);
    *G<u32>(0x540e10) = t3;
    return sub_38D430(((t3 + 0xfff) >> 0xc) << 0xc, ((t1 + 0x1fff) >> 0xc) << 0xc, 0x10000, 2);
}

// 0x3faef4: machine-generated draft
// not decompiled yet: sub_320F2C, sub_391CF4
GFUNC(0x3faef4, u32, sub_3FAEF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_391CF4(0, 0, 0, r3);
    t2 = *G<u32>(0x540e10);
    t4 = (u32)sub_320F2C(*G<u32>(0x540984), t2, 0, 0);
    *G<u32>(0x540e10) = 0;
    return 0;
}

// 0x3faf24: machine-generated draft
// not decompiled yet: sub_14996C
GFUNC(0x3faf24, u32, sub_3FAF24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 == 0) return r0;
    t1 = (u32)sub_14996C(r0 + 4, r1, 0x20);
    *G<u8>(r0 + 0x23) = 0;
    return 0;
}

// 0x3faf4c: machine-generated draft
GFUNC(0x3faf4c, u32, sub_3FAF4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{};
    float sv_3fafe4_f2{}, t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r1);
    t5 = *G<float>(r2 + 4);
    t6 = *G<float>(r2);
    t7 = (((((t1 * t2) - t3 * t4) + t4 * t5) - t2 * t6) + t6 * t3) - t5 * t1;
    f8 = t1;
    f7 = t2;
    f6 = t3;
    f9 = t4;
    f0 = (t1 * t2) - t3 * t4;
    f10 = t5;
    f11 = t6;
    r12 = 0x3727c5ac;
    f3 = t7;
    f1 = fabsf(t7);
    r0 = f2u(fabsf(t7));
    if ((s32)f2u(fabsf(t7)) >= (s32)0x3727c5ac) {
        t8 = *G<float>(r3);
        t9 = *G<float>(r3 + 4);
        t10 = (s32)f2u(fabsf(((((f0 + f9 * t9) - f7 * t8) + t8 * f6) - t9 * f8))) < (s32)r12;
        f4 = t8;
        f5 = t9;
        f1 = fabsf(((((f0 + f9 * t9) - f7 * t8) + t8 * f6) - t9 * f8));
        r0 = f2u(fabsf(((((f0 + f9 * t9) - f7 * t8) + t8 * f6) - t9 * f8)));
        f0 = (((f0 + f9 * t9) - f7 * t8) + t8 * f6) - t9 * f8;
        if (t10 == 0) {
            t11 = (((((f11 * f5) - f10 * f4) + f4 * f6) - f5 * f8) + f8 * f10) - f6 * f11;
            f1 = t11;
            f2 = (f11 * f5) - f10 * f4;
            f6 = fabsf(t11);
            r0 = f2u(fabsf(t11));
            if ((s32)f2u(fabsf(t11)) >= (s32)r12) {
                t12 = (s32)f2u(fabsf(((((f2 + f4 * f7) - f5 * f9) + f9 * f10) - f7 * f11))) < (s32)r12;
                r0 = f2u(fabsf(((((f2 + f4 * f7) - f5 * f9) + f9 * f10) - f7 * f11)));
                sv_3fafe4_f2 = (((f2 + f4 * f7) - f5 * f9) + f9 * f10) - f7 * f11;
                f4 = fabsf(((((f2 + f4 * f7) - f5 * f9) + f9 * f10) - f7 * f11));
                f2 = sv_3fafe4_f2;
                if (t12 == 0) {
                    t13 = (((s32)r12 >= (s32)f2u(f3)) ? 0 : (((s32)r12 < (s32)f2u(f3)) ? 1 : r1)) == (((s32)f2u(f0) <= (s32)r12) ? 0 : (((s32)f2u(f0) > (s32)r12) ? 1 : f2u(f0)));
                    r0 = (((s32)f2u(f0) <= (s32)r12) ? 0 : (((s32)f2u(f0) > (s32)r12) ? 1 : f2u(f0)));
                    r1 = (((s32)r12 >= (s32)f2u(f3)) ? 0 : (((s32)r12 < (s32)f2u(f3)) ? 1 : r1));
                    if (t13 == 0) {
                        t14 = (((s32)f2u(f1) <= (s32)r12) ? 0 : (((s32)f2u(f1) > (s32)r12) ? 1 : r1)) != (((s32)f2u(f2) <= (s32)r12) ? 0 : (((s32)f2u(f2) > (s32)r12) ? 1 : f2u(f2)));
                        t15 = ((t14 != 0) ? 1 : (((s32)f2u(f2) <= (s32)r12) ? 0 : (((s32)f2u(f2) > (s32)r12) ? 1 : f2u(f2))));
                        r0 = t15;
                        r1 = (((s32)f2u(f1) <= (s32)r12) ? 0 : (((s32)f2u(f1) > (s32)r12) ? 1 : r1));
                        if (t14 != 0) goto L_3fb05c;
                    }
                }
            }
        }
    }
    r0 = 0;
L_3fb05c:
    return r0;
}

// 0x3fb064: machine-generated draft
// not decompiled yet: sub_2DA62C, sub_2F1610, sub_2FF48C
GFUNC(0x3fb064, u32, sub_3FB064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(fr + 0) = 0;
    t1 = (u32)sub_2DA62C(r1, fr + 0, 0);
    t2 = xr.r1;
    r0 = t1;
    r5 = 0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t2;
    if (t1 != 0) {
        if (r4 != 0) {
            t3 = *G<u32>(0x530640);
            *G<u32>(fr + 4) = r5;
            t4 = (u32)sub_2F1610(t3, 0x27, r4, fr + 4);
            t5 = xr.r1;
            t6 = *G<u32>(fr + 4);
            r6 = 0x530640;
            r2 = 0;
            r1 = t5;
            r3 = 0;
            r0 = t6;
            r14 = 0;
            if (t6 == 0) goto L_3fb0e4;
            t7 = *G<u8>(fr + 0);
            *G<u8>(fr + 0) = (t7 + 1) & 0xff;
            r1 = t7;
            r5 = r0 - 1;
            r0 = (t7 + 1) & 0xff;
            if (((t7 + 1) & 0xff) <= 0x63) goto L_3fb0ec;
        }
        r0 = 0;
    }
L_3fb0e4:
    return r0;
L_3fb0ec:
    t8 = *G<u32>(r6);
    *G<u32>(fr + 8) = r0;
    t9 = (u32)sub_2FF48C(t8, 0x26, r4, fr + 8);
    t11 = *G<u32>(r6);
    *G<u32>(fr + 0xc) = r5;
    t12 = (u32)sub_2FF48C(t11, 0x27, r4, fr + 0xc);
    return 1;
}

// 0x3fb130: machine-generated draft
// not decompiled yet: sub_2DA62C, sub_2F1610, sub_2FF48C
GFUNC(0x3fb130, u32, sub_3FB130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(fr + 0) = 0;
    t1 = (u32)sub_2DA62C(r1, fr + 0, 0);
    t2 = xr.r1;
    r0 = t1;
    r5 = 0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t2;
    if (t1 != 0) {
        if (r4 != 0) {
            t3 = *G<u8>(fr + 0);
            r0 = t3;
            if (t3 == 0) goto L_3fb1b4;
            t4 = *G<u32>(0x530640);
            *G<u32>(fr + 0xc) = r5;
            t5 = (u32)sub_2F1610(t4, 0x27, r4, fr + 0xc);
            t7 = *G<u8>(fr + 0);
            t8 = *G<u32>(fr + 0xc);
            *G<u8>(fr + 0) = (t7 - 1) & 0xff;
            r6 = 0x530640;
            r2 = 0;
            r1 = (t7 - 1) & 0xff;
            r3 = 0;
            r0 = t8;
            r14 = 0;
            r5 = t8 + 1;
            if ((t8 + 1) <= 0x63) goto L_3fb1bc;
        }
        r0 = 0;
    }
L_3fb1b4:
    return r0;
L_3fb1bc:
    t9 = *G<u32>(r6);
    *G<u32>(fr + 4) = r1;
    t10 = (u32)sub_2FF48C(t9, 0x26, r4, fr + 4);
    t12 = *G<u32>(r6);
    *G<u32>(fr + 8) = r5;
    t13 = (u32)sub_2FF48C(t12, 0x27, r4, fr + 8);
    return 1;
}

// 0x3fb1fc: machine-generated draft
// not decompiled yet: sub_2DA62C, sub_2F1610, sub_2FF48C, sub_3CBD50
GFUNC(0x3fb1fc, u32, sub_3FB1FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_3fb234{}, cnd_3fb264{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(fr + 0xc) = 0;
    r8 = 0;
    r6 = r1;
    r4 = r0;
    if ((s32)r1 >= (s32)0) {
        t1 = (u32)sub_2DA62C(r0, fr + 0xc, 1);
        t2 = xr.r1;
        r2 = 0;
        r1 = t2;
        r0 = t1;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_2DA62C(r0, fr + 0xc, 0);
        t4 = xr.r1;
        r2 = 0;
        r1 = t4;
        r0 = t3;
        r3 = 0;
        r14 = 0;
    }
    cnd_3fb234 = (r0 == 0) || (r4 == 0);
    r0 = (((r0 == 0) || (r4 == 0)) ? r6 : r0);
    if (!(cnd_3fb234)) {
        t5 = *G<u8>(fr + 0xc);
        r0 = t5 + r6;
        r5 = (((s32)(t5 + r6) < (s32)0) ? (t5 + r6) : 0);
        if ((s32)(t5 + r6) >= (s32)0) {
            r5 = (((s32)r0 > (s32)0x63) ? (r0 - 0x63) : r5);
        }
        t6 = *G<u32>(0x530640);
        *G<u32>(fr + 0) = r8;
        t7 = (u32)sub_2F1610(t6, 0x26, r4, fr + 0);
        t9 = *G<u32>(fr + 0);
        t10 = *G<u32>(0x530640);
        *G<u32>(fr + 0x10) = t9 + (r6 - r5);
        t11 = (u32)sub_2FF48C(t10, 0x26, r4, fr + 0x10);
        t12 = xr.r1;
        cnd_3fb264 = (s32)(r6 - r5) <= (s32)0;
        r7 = 0x530640;
        r6 = r6 - r5;
        r2 = 0;
        r1 = t12;
        r0 = t11;
        r3 = 0;
        r14 = 0;
        if (!(cnd_3fb264)) {
            t14 = (u32)sub_3CBD50(*G<u32>(r7), (u32)(u16)r4);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r5;
    }
    return r0;
}

// 0x3fb2cc: machine-generated draft
GFUNC(0x3fb2cc, u32, sub_3FB2CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_3fb2ec{}, cnd_3fb2f8{};
    t1 = *G<u32>(r0 + 4);
    r3 = t1;
    r2 = 0;
    if ((s32)t1 > (s32)0) {
    L_3fb2dc:
        t2 = *G<u16>((r0 + (r2 << 2)) + 0xa);
        r12 = t2 << 0x11;
        if ((t2 << 0x11) != 0) {
            cnd_3fb2ec = r1 == 0;
            r1 = ((r1 != 0) ? (r1 - 1) : r1);
            if (cnd_3fb2ec) goto L_3fb30c;
        }
        cnd_3fb2f8 = (s32)r3 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_3fb2f8) goto L_3fb2dc;
    }
    return 0;
L_3fb30c:
    return (r0 + (r2 << 2)) + 8;
}

// 0x3fb318: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3fb318, u32, sub_3FB318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3fb31c: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E9824, sub_2FB70C, sub_3154A4, sub_3175E4, sub_317FC8, sub_320C24
GFUNC(0x3fb31c, u32, sub_3FB31C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t14{}, t2{}, t20{}, t21{}, t23{}, t26{}, t28{}, t3{}, t31{}, t32{}, t34{}, t42{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t55{}, t6{}, t60{}, t64{}, t65{}, t66{}, t67{}, t7{}, t75{}, t76{}, t9{};
    float t16{}, t17{}, t18{}, t19{}, t36{}, t37{}, t38{}, t39{}, t40{}, t48{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t62{}, t63{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t77{}, t78{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 0x28) = 0x21b08c00;
    *G<u32>(fr + 0x2c) = 0x3fb630;
    *G<u32>(fr + 0x30) = 0;
    *G<u16>(fr + 0x34) = 0;
    *G<u8>(fr + 0x36) = 1;
    *G<u8>(fr + 0x38) = 0;
    *G<u8>(fr + 0x39) = 1;
    *G<u8>(fr + 0x37) = 6;
    t1 = (u32)sub_2E88E0(r0, fr + 0x28, 0, r3);
    *G<u32>(r0 + 0x35c) = t1;
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_2D9914(t1, 0x3fb638, 0x3fb634, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x360) = t2;
    t3 = *G<u32>(t2 + 0x14);
    t6 = vcallx(t3, 4, *G<u32>(*G<u32>(t3) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t7 = *G<u32>(r0 + 0x360);
    t9 = (u32)sub_2FB70C();
    t10 = (u32)sub_317FC8(t7 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = *G<u32>(t7 + 0x14);
    t14 = vcallx(t11, 4, *G<u32>(*G<u32>(t11) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t20 = (u32)sub_2D97B8(t7 + 0x18, *G<u32>(t7 + 0x14), 0xe, t9, t16, t17, *G<u32>(fr + 0), *G<u32>(fr + 4), t18, t19, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t21 = *G<u8>(t7 + 0x11c);
    r6 = 0;
    r8 = 0;
    r5 = t7;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r10 = t9;
    r7 = 0;
    r0 = t21;
    if (t21 != 0) {
        t23 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r9;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r4 + 0x360) + 0x44) = 3;
    t26 = (u32)sub_2D9480(*G<u32>(r4 + 0x360), 1);
    t28 = (u32)sub_2D8698(*G<u32>(r4 + 0x360), 2);
    t31 = (u32)sub_2D95BC(*G<u32>(r4 + 0x360), 0x13);
    t32 = *G<u32>(r4 + 0x35c);
    t34 = (u32)sub_2E9824(*G<u32>(t32 + 4), 0x49a754, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = xr.s2;
    t37 = xr.s3;
    t38 = *G<float>(t34 + 0x28);
    t39 = *G<float>(t34 + 0x2c);
    t40 = *G<float>(t34 + 0x30);
    t42 = (u32)sub_3175E4(0, 0);
    t44 = *G<u8>(*G<u32>(t32 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t42 >> 0x10) >> 1);
    r1 = t44;
    r2 = (u32)(s32)(s16)t42;
    r3 = 0;
    r14 = 0;
    f2 = t36;
    f3 = t37;
    r5 = t32;
    r8 = 0x4c7618;
    r10 = 0x540af8;
    f16 = t38;
    f17 = t39;
    f18 = t40;
    r7 = (u32)((s32)t42 >> 0x10);
    r6 = (u32)((s32)(u32)(s32)(s16)t42 >> 1);
    if (t44 == 0) goto L_3fb664;
    t46 = (u32)sub_3175E4(0, 1);
    t47 = *G<u32>(r5 + 4);
    t48 = *G<float>(t47 + 0xdc);
    r0 = r7 + (u32)((s32)t46 >> 0x11);
    r1 = t47;
    r2 = 0;
    r14 = 0;
    f0 = f16 + (float)(s32)r6;
    f1 = (f17 - t48) - (float)(s32)(r7 + (u32)((s32)t46 >> 0x11));
    f2 = f17 - t48;
L_3fb4c0:
    *G<float>(fr + 0x50) = f18;
    *G<float>(fr + 0x48) = f0;
    *G<float>(fr + 0x4c) = -f1;
    *G<float>(fr + 0x54) = 250.0f;
    *G<float>(fr + 0x58) = 0.0f;
    *G<float>(fr + 0x5c) = 0.0f;
    t49 = (u32)sub_3154A4(fr + 0x48, fr + 0x54, fr + 0x60);
    t50 = (u32)sub_320C24(0x60, 0, 0, r3);
    t51 = xr.r1;
    r0 = t50;
    r2 = 0;
    r1 = ((t50 == 0) ? 0 : t51);
    r14 = 0;
    r3 = 0;
    r6 = 0x4c92d8;
    r7 = 0x49a768;
    f16 = 0.4000000059604645f;
    if (t50 != 0) {
        t52 = *G<float>(fr + 0x60);
        t53 = *G<float>(fr + 0x64);
        t54 = *G<float>(fr + 0x68);
        t55 = *G<u32>(r4 + 0x35c);
        t56 = *G<float>(fr + 0x48);
        t57 = *G<float>(fr + 0x4c);
        t58 = *G<float>(fr + 0x50);
        *G<float>(r0 + 4) = f16;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = r6;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r9;
        *G<float>(r0 + 0x44) = t52;
        *G<float>(r0 + 0x48) = t53;
        *G<float>(r0 + 0x4c) = t54;
        *G<float>(r0 + 0x50) = t56;
        *G<float>(r0 + 0x54) = t57;
        *G<float>(r0 + 0x58) = t58;
        *G<u8>(r0 + 0x5c) = 1;
        *G<u32>(r0 + 0x3c) = t55;
        t60 = (u32)sub_2E9824(*G<u32>(t55 + 4), 0x49a754, 0, 0, t52, t53, 0, 0, t54, t56);
        t62 = xr.s2;
        t63 = xr.s3;
        *G<u32>(r0 + 0x40) = t60;
        r3 = 0;
        f2 = t62;
        r1 = r0;
        r5 = r0;
        f3 = t63;
        r2 = 0;
        r14 = 0;
        r0 = t60;
    }
    t64 = (u32)sub_2E8678(r4, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t65 = (u32)sub_320C24(0x60, 0, 0, 0);
    t66 = xr.r1;
    r2 = 0;
    r0 = t65;
    r1 = t66;
    r3 = 0;
    r14 = 0;
    r5 = ((t65 == 0) ? 0 : r5);
    if (t65 != 0) {
        t67 = *G<u32>(r4 + 0x35c);
        t68 = *G<float>(fr + 0x60);
        t69 = *G<float>(fr + 0x48);
        t70 = *G<float>(fr + 0x4c);
        t71 = *G<float>(fr + 0x50);
        t72 = *G<float>(fr + 0x64);
        t73 = *G<float>(fr + 0x68);
        *G<float>(r0 + 4) = f16;
        *G<u8>(r0 + 8) = 1;
        *G<u32>(r0 + 0x10) = r6;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r9;
        *G<float>(r0 + 0x44) = t68;
        *G<float>(r0 + 0x48) = t72;
        *G<float>(r0 + 0x4c) = t73;
        *G<float>(r0 + 0x50) = t69;
        *G<float>(r0 + 0x54) = t70;
        *G<float>(r0 + 0x58) = t71;
        *G<u8>(r0 + 0x5c) = r9;
        *G<u32>(r0 + 0x3c) = t67;
        t75 = (u32)sub_2E9824(*G<u32>(t67 + 4), 0x49a754, 0, 0, t70, t71, 0, 0, t72, t73);
        t76 = xr.r1;
        t77 = xr.s2;
        t78 = xr.s3;
        *G<u32>(r0 + 0x40) = t75;
        r1 = t76;
        r2 = 0;
        r5 = r0;
        f2 = t77;
        f3 = t78;
        r3 = 0;
        r14 = 0;
        r0 = t75;
    }
    *G<u32>(r4 + 0x320) = r5;
    return r0;
L_3fb664:
    f0 = f16 + (float)(s32)r6;
    f1 = f17 - (float)(s32)r0;
    f2 = (float)(s32)r6;
    goto L_3fb4c0;
}

// 0x3fb680: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2FB70C, sub_317FC8
GFUNC(0x3fb680, u32, sub_3FB680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t13{}, t19{}, t2{}, t20{}, t22{}, t25{}, t27{}, t5{}, t6{}, t8{}, t9{};
    float t15{}, t16{}, t17{}, t18{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x360) + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t6 = *G<u32>(r0 + 0x360);
    t8 = (u32)sub_2FB70C();
    t9 = (u32)sub_317FC8(t6 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = vcall(*G<u32>(t6 + 0x14), 4);
    t18 = xr.s3;
    t17 = xr.s2;
    t16 = xr.s1;
    t15 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t19 = (u32)sub_2D97B8(t6 + 0x18, *G<u32>(t6 + 0x14), 0xe, t8, t15, t16, *G<u32>(fr + 0), *G<u32>(fr + 4), t17, t18, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = *G<u8>(t6 + 0x11c);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    r9 = 0xe;
    r6 = 0;
    r10 = t8;
    r7 = 0;
    r8 = 0;
    r0 = t20;
    if (t20 != 0) {
        t22 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r4 + 0x360) + 0x44) = 3;
    t25 = (u32)sub_2D9480(*G<u32>(r4 + 0x360), 1);
    t27 = (u32)sub_2D8698(*G<u32>(r4 + 0x360), 2);
    return sub_2D95BC(*G<u32>(r4 + 0x360), 0x13);
}

// 0x3fb754: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x3fb754, u32, sub_3FB754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3fb764: machine-generated draft
// not decompiled yet: sub_14D9D0, sub_14DC9C, sub_14E18C, sub_14E194, sub_14E288, sub_14E2EC, sub_14E3F4, sub_14E524, sub_14E584, sub_14E658, sub_14E774, sub_14E82C, sub_14E834, sub_14E83C, sub_14E9EC, sub_14EA84, sub_14EB1C, sub_14ECC4, sub_14F554, sub_14F914, sub_14FC98, sub_150118, sub_150568, sub_150668, sub_1506CC, sub_150788, sub_1508B0, sub_150A5C, sub_150BE4, sub_150F94, sub_15103C, sub_1510C8, sub_1514DC, sub_151504, sub_151588, sub_1DC8FC, sub_1EF054, sub_22706C, sub_2F82F4, sub_308BBC, sub_309370, sub_3093FC, sub_320C24
GFUNC(0x3fb764, u32, sub_3FB764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t101{}, t103{}, t105{}, t107{}, t109{}, t11{}, t111{}, t113{}, t117{}, t119{}, t12{}, t121{}, t123{}, t125{}, t127{}, t129{}, t13{}, t131{}, t133{}, t135{}, t137{}, t14{}, t143{}, t145{}, t147{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t75{}, t77{}, t78{}, t8{}, t81{}, t83{}, t85{}, t87{}, t89{}, t9{}, t91{}, t93{}, t95{}, t97{}, t99{};
    u32 fl_3fb764a{}, fl_3fb764b{}, fl_3fb7aca{}, fl_3fb7acb{};
    const Frame fr(40);   // 40 bytes of locals
    fl_3fb764a = r1;
    fl_3fb764b = 6;
    r4 = r0;
    r5 = r2;
    r6 = 0;
    r7 = 1;
    if (r1 == 6) goto L_3fb8fc;
    if ((s32)fl_3fb764a < (s32)fl_3fb764b) {
        switch (r1) {
            case 0: goto L_3fbe34;
            case 1: goto L_3fb7dc;
            case 2: goto L_3fb814;
            case 3: goto L_3fb84c;
            case 4: goto L_3fb884;
            case 5: goto L_3fb8c0;
        }
        goto L_3fbe34;
    }
    fl_3fb7aca = r1;
    fl_3fb7acb = 9;
    if (r1 == 9) goto L_3fb9a8;
    if ((s32)fl_3fb7aca < (s32)fl_3fb7acb) {
        if (r1 == 7) goto L_3fb938;
        if (r1 != 8) goto L_3fbe34;
        goto L_3fb970;
    }
    if ((r1 == 0xa) || (r1 == 0x24)) goto L_3fb9e0;
    goto L_3fbe34;
L_3fb7dc:
    t1 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(r5 + 4);
        t4 = *G<u32>(r5 + 8);
        *G<u32>(fr + 0) = t3;
        *G<u32>(fr + 4) = t4;
        *G<u32>(fr + 8) = r6;
        t5 = *G<u32>(r4 + 4);
        t6 = *G<u32>(r5);
        t8 = (u32)sub_309370(r0, t5, *G<u32>(r4 + 0x18), t6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r2 = 0;
        r4 = r4 + 4;
        r3 = 0;
        r0 = t8;
        r14 = 0;
    }
L_3fb80c:
    return r0;
L_3fb814:
    t9 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_3fb80c;
    t11 = *G<u32>(r5 + 4);
    t12 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0) = t11;
    *G<u32>(fr + 4) = t12;
    *G<u32>(fr + 8) = r7;
    t13 = *G<u32>(r4 + 4);
    t14 = *G<u32>(r5);
    t16 = (u32)sub_309370(r0, t13, *G<u32>(r4 + 0x18), t14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t16;
L_3fb84c:
    t17 = (u32)sub_320C24(0xd0, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_3fb80c;
    t19 = *G<u32>(r5 + 4);
    t20 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0) = t19;
    *G<u32>(fr + 4) = t20;
    t21 = *G<u32>(r4 + 4);
    t22 = *G<u32>(r5);
    t24 = (u32)sub_308BBC(r0, t21, *G<u32>(r4 + 0x18), t22, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t24;
L_3fb884:
    t25 = (u32)sub_320C24(0xe4, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_3fb80c;
    t27 = *G<u32>(r5 + 4);
    t28 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0) = t27;
    *G<u32>(fr + 4) = t28;
    *G<u32>(fr + 8) = r6;
    t29 = *G<u32>(r5);
    t30 = *G<u32>(r4 + 4);
    t32 = (u32)sub_22706C(r0, t30, *G<u32>(r4 + 0x18), (u32)(u16)t29, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t32;
L_3fb8c0:
    t33 = (u32)sub_320C24(0xe4, 0, 0, r3);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 == 0) goto L_3fb80c;
    t35 = *G<u32>(r5 + 4);
    t36 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0) = t35;
    *G<u32>(fr + 4) = t36;
    *G<u32>(fr + 8) = r7;
    t37 = *G<u32>(r5);
    t38 = *G<u32>(r4 + 4);
    t40 = (u32)sub_22706C(r0, t38, *G<u32>(r4 + 0x18), (u32)(u16)t37, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t40;
L_3fb8fc:
    t41 = (u32)sub_320C24(0xdc, 0, 0, r3);
    t42 = xr.r1;
    r0 = t41;
    r1 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 == 0) goto L_3fb80c;
    t43 = *G<u32>(r5 + 4);
    t44 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0) = t43;
    *G<u32>(fr + 4) = t44;
    t45 = *G<u32>(r5);
    t46 = *G<u32>(r4 + 4);
    t48 = (u32)sub_1DC8FC(r0, t46, *G<u32>(r4 + 0x18), (u32)(u16)t45, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t48;
L_3fb938:
    t49 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 == 0) goto L_3fb80c;
    t51 = *G<u32>(r5 + 4);
    t52 = *G<u32>(r5 + 8);
    t53 = *G<u32>(r5 + 0xc);
    *G<u32>(fr + 0) = t51;
    *G<u32>(fr + 4) = t52;
    *G<u32>(fr + 8) = t53;
    *G<u32>(fr + 0xc) = r6;
    t54 = *G<u32>(r4 + 4);
    t55 = *G<u32>(r5);
    t57 = (u32)sub_3093FC(r0, t54, *G<u32>(r4 + 0x18), t55, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t57;
L_3fb970:
    t58 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t59 = xr.r1;
    r0 = t58;
    r1 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t58 == 0) goto L_3fb80c;
    t60 = *G<u32>(r5 + 4);
    t61 = *G<u32>(r5 + 8);
    t62 = *G<u32>(r5 + 0xc);
    *G<u32>(fr + 0) = t60;
    *G<u32>(fr + 4) = t61;
    *G<u32>(fr + 8) = t62;
    *G<u32>(fr + 0xc) = r7;
    t63 = *G<u32>(r4 + 4);
    t64 = *G<u32>(r5);
    t66 = (u32)sub_3093FC(r0, t63, *G<u32>(r4 + 0x18), t64, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t66;
L_3fb9a8:
    t67 = (u32)sub_320C24(0xe0, 0, 0, r3);
    t68 = xr.r1;
    r0 = t67;
    r1 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 == 0) goto L_3fb80c;
    t69 = *G<u32>(r5 + 4);
    t70 = *G<u32>(r5 + 8);
    t71 = *G<u32>(r5 + 0xc);
    *G<u32>(fr + 0) = t69;
    *G<u32>(fr + 4) = t70;
    *G<u32>(fr + 8) = t71;
    t72 = *G<u32>(r4 + 4);
    t73 = *G<u32>(r5);
    t75 = (u32)sub_1EF054(r0, t72, *G<u32>(r4 + 0x18), t73, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t75;
L_3fb9e0:
    t77 = (u32)sub_2F82F4();
    t78 = xr.r1;
    r0 = t77 & 0xff;
    r1 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t77 & 0xff) {
        case 0: goto L_3fbe34;
        case 1: goto L_3fbc6c;
        case 2: goto L_3fbc84;
        case 3: goto L_3fbc9c;
        case 4: goto L_3fbcb4;
        case 5: goto L_3fbccc;
        case 6: goto L_3fbce4;
        case 7: goto L_3fbcfc;
        case 8: goto L_3fbd14;
        case 9: goto L_3fbd2c;
        case 10: goto L_3fbd44;
        case 11: goto L_3fbe34;
        case 12: goto L_3fbda4;
        case 13: goto L_3fbdbc;
        case 14: goto L_3fbdd4;
        case 15: goto L_3fbd5c;
        case 16: goto L_3fbd74;
        case 17: goto L_3fbd8c;
        case 18: goto L_3fbe34;
        case 19: goto L_3fbb04;
        case 20: goto L_3fbb1c;
        case 21: goto L_3fbb34;
        case 22: goto L_3fbb4c;
        case 23: goto L_3fbb64;
        case 24: goto L_3fbb7c;
        case 25: goto L_3fbb94;
        case 26: goto L_3fbbac;
        case 27: goto L_3fbbc4;
        case 28: goto L_3fbbdc;
        case 29: goto L_3fbbf4;
        case 30: goto L_3fbc0c;
        case 31: goto L_3fbc24;
        case 32: goto L_3fbc3c;
        case 33: goto L_3fbc54;
        case 34: goto L_3fbe34;
        case 35: goto L_3fbe34;
        case 36: goto L_3fbe34;
        case 37: goto L_3fbe34;
        case 38: goto L_3fbe34;
        case 39: goto L_3fbe34;
        case 40: goto L_3fbe34;
        case 41: goto L_3fbe34;
        case 42: goto L_3fbe34;
        case 43: goto L_3fbe34;
        case 44: goto L_3fbe34;
        case 45: goto L_3fbe34;
        case 46: goto L_3fbe34;
        case 47: goto L_3fbe34;
        case 48: goto L_3fbe34;
        case 49: goto L_3fbe34;
        case 50: goto L_3fbdec;
        case 51: goto L_3fbe34;
        case 52: goto L_3fbaec;
        case 53: goto L_3fbe34;
        case 54: goto L_3fbe34;
        case 55: goto L_3fbe34;
        case 56: goto L_3fbe04;
        case 57: goto L_3fbe1c;
    }
    goto L_3fbe34;
L_3fbaec:
    return sub_1514DC();
L_3fbb04:
    t81 = *G<u32>(r4 + 4);
    return sub_14ECC4(t81, *G<u32>(r4 + 0x18), 0, r3);
L_3fbb1c:
    t83 = *G<u32>(r4 + 4);
    return sub_14F554(t83, *G<u32>(r4 + 0x18), 0, r3);
L_3fbb34:
    t85 = *G<u32>(r4 + 4);
    return sub_14F914(t85, *G<u32>(r4 + 0x18), 0, r3);
L_3fbb4c:
    t87 = *G<u32>(r4 + 4);
    return sub_14FC98(t87, *G<u32>(r4 + 0x18), 0, r3);
L_3fbb64:
    t89 = *G<u32>(r4 + 4);
    return sub_150118(t89, *G<u32>(r4 + 0x18), 0, r3);
L_3fbb7c:
    t91 = *G<u32>(r4 + 4);
    return sub_150568(t91, *G<u32>(r4 + 0x18), 0, r3);
L_3fbb94:
    t93 = *G<u32>(r4 + 4);
    return sub_150668(t93, *G<u32>(r4 + 0x18), 0, r3);
L_3fbbac:
    t95 = *G<u32>(r4 + 4);
    return sub_1506CC(t95, *G<u32>(r4 + 0x18), 0, r3);
L_3fbbc4:
    t97 = *G<u32>(r4 + 4);
    return sub_150788(t97, *G<u32>(r4 + 0x18), 0, r3);
L_3fbbdc:
    t99 = *G<u32>(r4 + 4);
    return sub_1508B0(t99, *G<u32>(r4 + 0x18), 0, r3);
L_3fbbf4:
    t101 = *G<u32>(r4 + 4);
    return sub_150A5C(t101, *G<u32>(r4 + 0x18), 0, r3);
L_3fbc0c:
    t103 = *G<u32>(r4 + 4);
    return sub_150BE4(t103, *G<u32>(r4 + 0x18), 0, r3);
L_3fbc24:
    t105 = *G<u32>(r4 + 4);
    return sub_150F94(t105, *G<u32>(r4 + 0x18), 0, r3);
L_3fbc3c:
    t107 = *G<u32>(r4 + 4);
    return sub_15103C(t107, *G<u32>(r4 + 0x18), 0, r3);
L_3fbc54:
    t109 = *G<u32>(r4 + 4);
    return sub_1510C8(t109, *G<u32>(r4 + 0x18), 0, r3);
L_3fbc6c:
    t111 = *G<u32>(r4 + 4);
    return sub_14D9D0(t111, *G<u32>(r4 + 0x18), 0, r3);
L_3fbc84:
    t113 = *G<u32>(r4 + 4);
    return sub_14DC9C(t113, *G<u32>(r4 + 0x18), 0, r3);
L_3fbc9c:
    return sub_14E18C();
L_3fbcb4:
    t117 = *G<u32>(r4 + 4);
    return sub_14E194(t117, *G<u32>(r4 + 0x18), 0, r3);
L_3fbccc:
    t119 = *G<u32>(r4 + 4);
    return sub_14E288(t119, *G<u32>(r4 + 0x18), 0, r3);
L_3fbce4:
    t121 = *G<u32>(r4 + 4);
    return sub_14E2EC(t121, *G<u32>(r4 + 0x18), 0, r3);
L_3fbcfc:
    t123 = *G<u32>(r4 + 4);
    return sub_14E3F4(t123, *G<u32>(r4 + 0x18), 0, r3);
L_3fbd14:
    t125 = *G<u32>(r4 + 4);
    return sub_14E524(t125, *G<u32>(r4 + 0x18), 0, r3);
L_3fbd2c:
    t127 = *G<u32>(r4 + 4);
    return sub_14E584(t127, *G<u32>(r4 + 0x18), 0, r3);
L_3fbd44:
    t129 = *G<u32>(r4 + 4);
    return sub_14E658(t129, *G<u32>(r4 + 0x18), 0, r3);
L_3fbd5c:
    t131 = *G<u32>(r4 + 4);
    return sub_14E9EC(t131, *G<u32>(r4 + 0x18), 0, r3);
L_3fbd74:
    t133 = *G<u32>(r4 + 4);
    return sub_14EA84(t133, *G<u32>(r4 + 0x18), 0, r3);
L_3fbd8c:
    t135 = *G<u32>(r4 + 4);
    return sub_14EB1C(t135, *G<u32>(r4 + 0x18), 0, r3);
L_3fbda4:
    t137 = *G<u32>(r4 + 4);
    return sub_14E774(t137, *G<u32>(r4 + 0x18), 0, r3);
L_3fbdbc:
    return sub_14E82C();
L_3fbdd4:
    return sub_14E834();
L_3fbdec:
    t143 = *G<u32>(r4 + 4);
    return sub_14E83C(t143, *G<u32>(r4 + 0x18), 0, r3);
L_3fbe04:
    t145 = *G<u32>(r4 + 4);
    return sub_151504(t145, *G<u32>(r4 + 0x18), 0, r3);
L_3fbe1c:
    t147 = *G<u32>(r4 + 4);
    return sub_151588(t147, *G<u32>(r4 + 0x18), 0, r3);
L_3fbe34:
    return 0;
}

// 0x3fbe44: machine-generated draft
// not decompiled yet: sub_2F60BC
GFUNC(0x3fbe44, u32, sub_3FBE44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4ccf14;
    *G<u32>(t1 + 0x18) = r2;
    return t1;
}

// 0x3fbe64: machine-generated draft
// not decompiled yet: sub_2F60BC, sub_320C24, sub_407798
GFUNC(0x3fbe64, u32, sub_3FBE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_2F60BC(r0, 0x1100009);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1) = 0x4ccf14;
    t2 = (u32)sub_320C24(0xdc, 0, 0, 0);
    if (t2 != 0) { t4 = (u32)sub_407798(t2); }
    *G<u32>(t1 + 0xc) = ((t2 != 0) ? t4 : t2);
    return t1;
}

// 0x3fbeac: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x3fbeac, u32, sub_3FBEAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3fbebc: machine-generated draft
GFUNC(0x3fbebc, u32, sub_3FBEBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r5{}, r12{};
    float f5{}, f6{}, f7{}, f8{}, f9{};
    u32 t1{}, t12{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{};
    float t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    if (t2 == t1) return ((t2 == t1) ? 0 : r0);
    r3 = t1;
    r12 = t2;
    r0 = ((t2 == t1) ? 0 : r0);
    t3 = *G<u32>(r0 + 8);
    t4 = *G<u32>(r0);
    t5 = ((r0 + ((r3 + (r3 << 1)) << 2)) + 0xc) == ((r0 + ((t3 + (t3 << 1)) << 2)) + 0xc);
    r5 = (r0 + ((t3 + (t3 << 1)) << 2)) + 0xc;
    r4 = (r0 + ((t4 + (t4 << 1)) << 2)) + 0xc;
    r3 = (r0 + ((r3 + (r3 << 1)) << 2)) + 0xc;
    f1 = 1000000.0f;
    r12 = r0 + 0xc;
    if (t5 == 0) {
    L_3fbf10:
        t6 = *G<float>(r3);
        t7 = *G<float>(r1);
        t8 = *G<float>(r3 + 4);
        t9 = *G<float>(r1 + 4);
        t10 = *G<float>(r3 + 8);
        t11 = *G<float>(r1 + 8);
        t12 = *G<u32>(r0 + 4);
        t13 = (((t6 - t7) * (t6 - t7)) + (t8 - t9) * (t8 - t9)) + (t10 - t11) * (t10 - t11);
        f7 = t6 - t7;
        f9 = t7;
        f5 = t8 - t9;
        f6 = t10 - t11;
        f0 = t13;
        f8 = t11;
        r5 = (r0 + ((t12 + (t12 << 1)) << 2)) + 0xc;
        if (r3 != ((r0 + ((t12 + (t12 << 1)) << 2)) + 0xc)) {
            if (!(f1 > f0)) goto L_3fbf6c;
        }
        t14 = *G<float>(r3);
        t15 = *G<float>(r3 + 4);
        t16 = *G<float>(r3 + 8);
        f1 = f0;
        f2 = t14;
        f3 = t15;
        f4 = t16;
    L_3fbf6c:
        t17 = *G<u32>(r0 + 8);
        t18 = (((r3 + 0xc) == r4) ? r12 : (r3 + 0xc)) != ((r0 + ((t17 + (t17 << 1)) << 2)) + 0xc);
        r3 = (((r3 + 0xc) == r4) ? r12 : (r3 + 0xc));
        r5 = (r0 + ((t17 + (t17 << 1)) << 2)) + 0xc;
        if (t18 != 0) goto L_3fbf10;
    }
    *G<float>(r2) = f2;
    *G<float>(r2 + 4) = f3;
    *G<float>(r2 + 8) = f4;
    return 1;
}

// 0x3fbfa4: machine-generated draft
GFUNC(0x3fbfa4, u32, sub_3FBFA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_3fbfc4{}, cnd_3fbfd0{};
    t1 = *G<u32>(r0 + 4);
    r3 = t1;
    r2 = 0;
    if ((s32)t1 > (s32)0) {
    L_3fbfb4:
        t2 = *G<u16>((r0 + (r2 << 2)) + 0xa);
        r12 = t2 << 0x11;
        if ((t2 << 0x11) != 0) {
            cnd_3fbfc4 = r1 == 0;
            r1 = ((r1 != 0) ? (r1 - 1) : r1);
            if (cnd_3fbfc4) goto L_3fbfe4;
        }
        cnd_3fbfd0 = (s32)r3 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_3fbfd0) goto L_3fbfb4;
    }
    return 0;
L_3fbfe4:
    return (r0 + (r2 << 2)) + 8;
}

// 0x3fbff0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3fbff0, u32, sub_3FBFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3fbff4: machine-generated draft
// not decompiled yet: sub_26D92C, sub_31C1A4, sub_321E1C
GFUNC(0x3fbff4, u32, sub_3FBFF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3fc020{}, cnd_3fc04c{}, cnd_3fc0e8{}, cnd_3fc130{}, cnd_3fc174{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_31C1A4(*G<u32>(r0), 0x52df30, 0x48, r3);
    r4 = r0;
    r7 = r1;
    r10 = r2;
    r3 = 0;
    r14 = 0;
    r6 = 0x52df78;
    r5 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
L_3fc020:
    t4 = (u32)sub_31C1A4(*G<u32>(r4 + 4) + (r5 << 0xa), r6 + (r5 << 0xa), 0x400, r3);
    cnd_3fc020 = (s32)(r5 + 1) < (s32)4;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_3fc020) goto L_3fc020;
    r5 = 0;
    r6 = 0;
    r9 = 0;
L_3fc04c:
    t5 = *G<u8>(r7 + r5);
    t6 = (u32)sub_321E1C(r5 + 1, r10);
    t7 = xr.r1;
    t8 = *G<u8>(r7 + t7);
    t9 = (u32)sub_321E1C(r5 + 2, r10);
    t10 = xr.r1;
    t12 = ((((r9 | (t5 << 0x18)) & 0xff00ffff) | ((t8 << 0x10) & 0xff0000)) & 0xffff00ff) | ((*G<u8>(r7 + t10) << 8) & 0xff00);
    t13 = (u32)sub_321E1C(r5 + 3, r10);
    t14 = xr.r1;
    t15 = *G<u8>(r7 + t14);
    t16 = *G<u32>(r4);
    *G<u32>(t16 + (r6 << 2)) = (t15 | (t12 & 0xffffff00)) ^ *G<u32>(t16 + (r6 << 2));
    t18 = (u32)sub_321E1C(r5 + 4, r10);
    t19 = xr.r1;
    cnd_3fc04c = (s32)(r6 + 1) < (s32)0x12;
    r0 = t18;
    r1 = t19;
    r8 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 + 1;
    r5 = t19;
    if (cnd_3fc04c) goto L_3fc04c;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    r5 = 0;
    r7 = 4;
L_3fc0e8:
    t20 = (u32)sub_26D92C(r4, fr + 0, fr + 4);
    t21 = *G<u32>(r4);
    *G<u32>(t21 + (r5 << 2)) = *G<u32>(fr + 0);
    t23 = *G<u32>(r4);
    t24 = *G<u32>(fr + 4);
    *G<u32>(t23 + (r7 + (r5 << 2))) = t24;
    cnd_3fc0e8 = (s32)(r5 + 2) < (s32)0x12;
    r2 = t23;
    r1 = t24;
    r0 = r7 + (r5 << 2);
    r3 = 0;
    r14 = 0;
    r5 = r5 + 2;
    if (cnd_3fc0e8) goto L_3fc0e8;
    r6 = 0;
L_3fc128:
    r5 = 0;
    r8 = r6 << 0xa;
L_3fc130:
    t25 = (u32)sub_26D92C(r4, fr + 0, fr + 4);
    t26 = *G<u32>(r4 + 4);
    *G<u32>(t26 + (r8 + (r5 << 2))) = *G<u32>(fr + 0);
    t28 = *G<u32>(r4 + 4);
    t29 = *G<u32>(fr + 4);
    *G<u32>((t28 + (r6 << 0xa)) + (r7 + (r5 << 2))) = t29;
    cnd_3fc130 = (s32)(r5 + 2) < (s32)0x100;
    r2 = t28 + (r6 << 0xa);
    r1 = t29;
    r0 = r7 + (r5 << 2);
    r3 = r8 + (r5 << 2);
    r14 = 0;
    r5 = r5 + 2;
    if (cnd_3fc130) goto L_3fc130;
    cnd_3fc174 = (s32)(r6 + 1) < (s32)4;
    r6 = r6 + 1;
    if (cnd_3fc174) goto L_3fc128;
    return r0;
}

// 0x3fc190: machine-generated draft
GFUNC(0x3fc190, u32, sub_3FC190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t116{}, t118{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r1);
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u32>(r2);
    t5 = *G<u32>(t1 + 0x44);
    t6 = *G<u32>(t1 + 0x40);
    t7 = *G<u32>(t3 + (((t5 ^ t2) >> 0x18) << 2));
    t8 = *G<u32>(t3 + ((0x3fc & ((t5 ^ t2) >> 0xe)) + 0x400));
    t9 = *G<u32>(t3 + ((0x3fc & ((t5 ^ t2) >> 6)) + 0x800));
    t10 = *G<u32>(t3 + (0xc00 + (((t5 ^ t2) & 0xff) << 2)));
    t11 = (0x3fc & (((t4 ^ t6) ^ (((t7 + t8) ^ t9) + t10)) >> 0xe)) + 0x400;
    t12 = *G<u32>(t1 + 0x3c);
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
    t23 = *G<u32>(t1 + 0x38);
    t24 = 0xc00 + (((((t5 ^ t2) ^ t12) ^ (((t14 + t15) ^ t17) + t18)) & 0xff) << 2);
    t25 = *G<u32>(t3 + (t20 + 0x800));
    t27 = (((t4 ^ t6) ^ (((t7 + t8) ^ t9) + t10)) ^ t23) ^ (((t21 + t22) ^ t25) + *G<u32>(t3 + t24));
    t28 = *G<u32>(t3 + ((t27 >> 0x18) << 2));
    t29 = *G<u32>(t3 + ((0x3fc & (t27 >> 0xe)) + 0x400));
    t30 = *G<u32>(t3 + ((0x3fc & (t27 >> 6)) + 0x800));
    t31 = *G<u32>(t1 + 0x34);
    t33 = ((((t5 ^ t2) ^ t12) ^ (((t14 + t15) ^ t17) + t18)) ^ t31) ^ (((t28 + t29) ^ t30) + *G<u32>(t3 + (0xc00 + ((t27 & 0xff) << 2))));
    t34 = *G<u32>(t1 + 0x30);
    t35 = *G<u32>(t3 + ((t33 >> 0x18) << 2));
    t36 = *G<u32>(t3 + ((0x3fc & (t33 >> 0xe)) + 0x400));
    t37 = *G<u32>(t3 + ((0x3fc & (t33 >> 6)) + 0x800));
    t38 = *G<u32>(t3 + (0xc00 + ((t33 & 0xff) << 2)));
    t39 = (0x3fc & (((t27 ^ t34) ^ (((t35 + t36) ^ t37) + t38)) >> 0xe)) + 0x400;
    t40 = *G<u32>(t1 + 0x2c);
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
    t51 = *G<u32>(t1 + 0x28);
    t52 = 0xc00 + ((((t33 ^ t40) ^ (((t42 + t43) ^ t45) + t46)) & 0xff) << 2);
    t53 = *G<u32>(t3 + t48);
    t55 = (((t27 ^ t34) ^ (((t35 + t36) ^ t37) + t38)) ^ t51) ^ (((t49 + t50) ^ t53) + *G<u32>(t3 + t52));
    t56 = *G<u32>(t3 + ((t55 >> 0x18) << 2));
    t57 = *G<u32>(t3 + ((0x3fc & (t55 >> 0xe)) + 0x400));
    t58 = *G<u32>(t3 + ((0x3fc & (t55 >> 6)) + 0x800));
    t59 = *G<u32>(t1 + 0x24);
    t61 = (((t33 ^ t40) ^ (((t42 + t43) ^ t45) + t46)) ^ t59) ^ (((t56 + t57) ^ t58) + *G<u32>(t3 + (0xc00 + ((t55 & 0xff) << 2))));
    t62 = *G<u32>(t3 + ((t61 >> 0x18) << 2));
    t63 = *G<u32>(t1 + 0x20);
    t64 = *G<u32>(t3 + ((0x3fc & (t61 >> 0xe)) + 0x400));
    t65 = *G<u32>(t3 + ((0x3fc & (t61 >> 6)) + 0x800));
    t66 = *G<u32>(t3 + (0xc00 + ((t61 & 0xff) << 2)));
    t67 = (0x3fc & (((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) >> 0xe)) + 0x400;
    t68 = *G<u32>(t1 + 0x1c);
    t69 = (0x3fc & (((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) >> 6)) + 0x800;
    t70 = *G<u32>(t3 + ((((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) >> 0x18) << 2));
    t71 = *G<u32>(t3 + t67);
    t72 = 0xc00 + ((((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) & 0xff) << 2);
    t73 = *G<u32>(t3 + t69);
    t74 = *G<u32>(t3 + t72);
    t75 = (0x3fc & (((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) >> 0xe)) + 0x400;
    t76 = *G<u32>(t1 + 0x18);
    t77 = (0x3fc & (((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) >> 6)) + 0x800;
    t78 = *G<u32>(t3 + ((((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) >> 0x18) << 2));
    t79 = *G<u32>(t3 + t75);
    t80 = 0xc00 + ((((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) & 0xff) << 2);
    t81 = *G<u32>(t3 + t77);
    t83 = (((t55 ^ t63) ^ (((t62 + t64) ^ t65) + t66)) ^ t76) ^ (((t78 + t79) ^ t81) + *G<u32>(t3 + t80));
    t84 = *G<u32>(t3 + ((t83 >> 0x18) << 2));
    t85 = *G<u32>(t3 + ((0x3fc & (t83 >> 0xe)) + 0x400));
    t86 = *G<u32>(t3 + ((0x3fc & (t83 >> 6)) + 0x800));
    t87 = *G<u32>(t1 + 0x14);
    t89 = (((t61 ^ t68) ^ (((t70 + t71) ^ t73) + t74)) ^ t87) ^ (((t84 + t85) ^ t86) + *G<u32>(t3 + (0xc00 + ((t83 & 0xff) << 2))));
    t90 = *G<u32>(t3 + ((t89 >> 0x18) << 2));
    t91 = *G<u32>(t3 + ((0x3fc & (t89 >> 0xe)) + 0x400));
    t92 = *G<u32>(t3 + ((0x3fc & (t89 >> 6)) + 0x800));
    t93 = *G<u32>(t1 + 0x10);
    t94 = *G<u32>(t3 + (0xc00 + ((t89 & 0xff) << 2)));
    t95 = (0x3fc & (((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) >> 0xe)) + 0x400;
    t96 = (0x3fc & (((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) >> 6)) + 0x800;
    t97 = *G<u32>(t3 + ((((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) >> 0x18) << 2));
    t98 = *G<u32>(t3 + t95);
    t99 = 0xc00 + ((((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) & 0xff) << 2);
    t100 = *G<u32>(t3 + t96);
    t101 = *G<u32>(t1 + 0xc);
    t102 = *G<u32>(t3 + t99);
    t103 = (0x3fc & (((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) >> 0xe)) + 0x400;
    t104 = *G<u32>(t3 + ((((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) >> 0x18) << 2));
    t105 = *G<u32>(t3 + t103);
    t106 = 0xc00 + ((((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) & 0xff) << 2);
    t107 = (0x3fc & (((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) >> 6)) + 0x800;
    t108 = *G<u32>(t3 + t106);
    t109 = *G<u32>(t3 + t107);
    t110 = *G<u32>(t1);
    t111 = *G<u32>(t1 + 4);
    t113 = (((t105 + t104) ^ t109) + t108) ^ (((t83 ^ t93) ^ (((t90 + t91) ^ t92) + t94)) ^ *G<u32>(t1 + 8));
    t114 = *G<u32>(t3 + ((t113 >> 0x18) << 2));
    t115 = *G<u32>(t3 + ((0x3fc & (t113 >> 0xe)) + 0x400));
    t116 = *G<u32>(t3 + ((0x3fc & (t113 >> 6)) + 0x800));
    t118 = (*G<u32>(t3 + (0xc00 + ((t113 & 0xff) << 2))) + ((t114 + t115) ^ t116)) ^ (((t89 ^ t101) ^ (((t97 + t98) ^ t100) + t102)) ^ t111);
    *G<u32>(r1) = t113 ^ t110;
    *G<u32>(r2) = t118;
    return t118;
}

// 0x3fc600: machine-generated draft
// not decompiled yet: sub_3212A4, sub_3FC190
GFUNC(0x3fc600, u32, sub_3FC600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t3{};
    bool cnd_3fc664{}, cnd_3fc684{}, cnd_3fc6b0{};
    r6 = r2;
    r7 = r3;
    r8 = ((r1 != r2) ? 0 : ((r1 == r2) ? 1 : r8));
    r9 = r0;
    r4 = r1;
    r5 = 0;
    if (r3 > 0) {
    L_3fc62c:
        if (r8 != 0) {
            t1 = (u32)sub_3FC190(r9, r4, r4 + 4);
            r2 = r4 + 4;
            r1 = r4;
            r0 = t1;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 8;
        } else {
            r1 = r4;
            r2 = r6 - r4;
            r0 = r6;
            if ((s32)(r6 - r4) > (s32)0) {
                cnd_3fc664 = (s32)r2 < (s32)8;
                r2 = (((s32)r2 < (s32)8) ? 0 : r2);
                if (cnd_3fc664) goto L_3fc684;
            }
            t2 = (u32)sub_3212A4(r0, r1, 8);
            t3 = xr.s1;
            r2 = 0;
            r0 = t2;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t3;
            goto L_3fc698;
        L_3fc684:
            t4 = *G<u8>(r1);
            *G<u8>(r0) = t4;
            cnd_3fc684 = (s32)(r2 + 1) < (s32)8;
            r3 = t4;
            r1 = r1 + 1;
            r2 = r2 + 1;
            r0 = r0 + 1;
            if (cnd_3fc684) goto L_3fc684;
        L_3fc698:
            t5 = (u32)sub_3FC190(r9, r6, r6 + 4);
            r2 = r6 + 4;
            r1 = r6;
            r0 = t5;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 8;
            r6 = r6 + 8;
        }
        cnd_3fc6b0 = (r5 + 8) < r7;
        r5 = r5 + 8;
        if (cnd_3fc6b0) goto L_3fc62c;
    }
    return r0;
}

// 0x3fc6c0: machine-generated draft
// not decompiled yet: sub_26D92C, sub_3212A4
GFUNC(0x3fc6c0, u32, sub_3FC6C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t5{}, t7{}, t8{};
    float t6{};
    bool cnd_3fc73c{}, cnd_3fc748{}, cnd_3fc790{}, cnd_3fc7b0{}, cnd_3fc7fc{}, cnd_3fc82c{}, cnd_3fc844{}, cnd_3fc850{}, cnd_3fc878{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = (((r3 & 7) != 0) ? ((((r3 & 7) != 0) ? (r3 - (r3 & 7)) : (r3 & 7)) + 8) : r3);
    r4 = 0;
    r6 = r2;
    r9 = ((r1 != r2) ? 0 : ((r1 == r2) ? 1 : r9));
    r0 = (((r3 & 7) != 0) ? (r3 - (r3 & 7)) : (r3 & 7));
    r7 = t1;
    r5 = r1;
    r10 = r3;
    if (t1 > 0) {
        *G<u32>(fr + 0) = r7 - r10;
        r0 = r7 - r10;
        r8 = r10 - 7;
    L_3fc708:
        if (r9 != 0) {
            if (r4 >= r8) {
                t2 = *G<u32>(fr + 0);
                r1 = t2;
                r0 = r5 + r10;
                if ((s32)t2 > (s32)0) {
                    r0 = r0 - 1;
                    if ((r1 & 1) != 0) {
                        *G<u8>(r0 + 1) = 0;
                        r2 = 0;
                        r0 = r0 + 1;
                    }
                    cnd_3fc73c = (u32)((s32)r1 >> 1) == 0;
                    r2 = (((u32)((s32)r1 >> 1) != 0) ? 0 : r2);
                    r1 = (u32)((s32)r1 >> 1);
                    if (!(cnd_3fc73c)) {
                    L_3fc748:
                        *G<u8>(r0 + 1) = r2;
                        *G<u8>(r0 + 2) = r2;
                        cnd_3fc748 = r1 != 1;
                        r1 = r1 - 1;
                        r0 = r0 + 2;
                        if (cnd_3fc748) goto L_3fc748;
                    }
                }
            }
            t4 = (u32)sub_26D92C(*G<u32>(fr + 4), r5, r5 + 4);
            r0 = t4;
            r2 = r5 + 4;
            r1 = r5;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 8;
        } else {
            if (r4 < r8) {
                r1 = r5;
                r2 = r6 - r5;
                r0 = r6;
                if ((s32)(r6 - r5) > (s32)0) {
                    cnd_3fc790 = (s32)r2 < (s32)8;
                    r2 = (((s32)r2 < (s32)8) ? 0 : r2);
                    if (cnd_3fc790) goto L_3fc7b0;
                }
                t5 = (u32)sub_3212A4(r0, r1, 8);
                t6 = xr.s1;
                r2 = 0;
                r0 = t5;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t6;
                goto L_3fc860;
            L_3fc7b0:
                t7 = *G<u8>(r1);
                *G<u8>(r0) = t7;
                cnd_3fc7b0 = (s32)(r2 + 1) < (s32)8;
                r3 = t7;
                r1 = r1 + 1;
                r2 = r2 + 1;
                r0 = r0 + 1;
                if (cnd_3fc7b0) goto L_3fc7b0;
            } else {
                r3 = r10 - r4;
                r12 = r6;
                r0 = 0;
                if ((s32)(r10 - r4) > (s32)0) {
                    r0 = r5 - 1;
                    r1 = r12 - 1;
                    if ((r3 & 1) != 0) {
                        t8 = *G<u8>(r0 + 1);
                        *G<u8>(r1 + 1) = t8;
                        r2 = t8;
                        r0 = r0 + 1;
                        r1 = r1 + 1;
                    }
                    r2 = (u32)((s32)r3 >> 1);
                    if ((u32)((s32)r3 >> 1) != 0) {
                    L_3fc7fc:
                        *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                        t10 = *G<u8>(r0 + 2);
                        *G<u8>(r1 + 2) = t10;
                        cnd_3fc7fc = r2 != 1;
                        r11 = t10;
                        r2 = r2 - 1;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                        if (cnd_3fc7fc) goto L_3fc7fc;
                    }
                    r0 = r3;
                    r1 = 8 - r3;
                    r5 = r5 + r3;
                    r12 = r12 + r3;
                    if ((s32)(8 - r3) <= (s32)0) goto L_3fc860;
                }
                cnd_3fc82c = ((8 - r0) & 1) == 0;
                r1 = 8 - r0;
                r0 = r12 - 1;
                if (!(cnd_3fc82c)) {
                    *G<u8>(r0 + 1) = 0;
                    r2 = 0;
                    r0 = r0 + 1;
                }
                cnd_3fc844 = (u32)((s32)r1 >> 1) == 0;
                r2 = (((u32)((s32)r1 >> 1) != 0) ? 0 : r2);
                r1 = (u32)((s32)r1 >> 1);
                if (!(cnd_3fc844)) {
                L_3fc850:
                    *G<u8>(r0 + 1) = r2;
                    *G<u8>(r0 + 2) = r2;
                    cnd_3fc850 = r1 != 1;
                    r1 = r1 - 1;
                    r0 = r0 + 2;
                    if (cnd_3fc850) goto L_3fc850;
                }
            }
        L_3fc860:
            t12 = (u32)sub_26D92C(*G<u32>(fr + 4), r6, r6 + 4);
            r0 = t12;
            r2 = r6 + 4;
            r1 = r6;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 8;
            r6 = r6 + 8;
        }
        cnd_3fc878 = (r4 + 8) < r7;
        r4 = r4 + 8;
        if (cnd_3fc878) goto L_3fc708;
    }
    return r7;
}

// 0x3fc890: machine-generated draft
// not decompiled yet: sub_31F940
GFUNC(0x3fc890, u32, sub_3FC890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31F940(0x48, 0, 0, r3);
    *G<u32>(r0) = t1;
    t2 = (u32)sub_31F940(0x1000, 0, 0, 0);
    *G<u32>(r0 + 4) = t2;
    return r0;
}

// 0x3fc8c0: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B4C
GFUNC(0x3fc8c0, u32, sub_3FC8C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t5{};
    t2 = (u32)sub_321AB0(*G<u32>(r0), 0, 0, r3);
    t5 = (u32)sub_322B4C(*G<u32>(r0 + 4), 0, 0, 0);
    return r0;
}

// 0x3fc8e0: machine-generated draft
// not decompiled yet: sub_304730
GFUNC(0x3fc8e0, u32, sub_3FC8E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t14{}, t2{}, t20{}, t5{};
    float t10{}, t16{}, t17{}, t18{}, t19{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 8) = 0;
    t2 = (u32)sub_304730(*G<u32>(0x540898), 1, 0xf4d8d800, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 4) = t2;
    t5 = vcallx(t2, 3, 0, *G<u32>(*G<u32>(t2) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 8) = 0;
    t11 = (u32)sub_304730(*G<u32>(0x540898), 1, 0x6b2fc000, 0, t7, t8, *G<u32>(fr + 0), *G<u32>(fr + 4), t9, t10, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 8) = t11;
    t14 = vcallx(t11, 3, 0, *G<u32>(*G<u32>(t11) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 8) = 0;
    t20 = (u32)sub_304730(*G<u32>(0x540898), 1, 0x74db5400, 0, t16, t17, *G<u32>(fr + 0), *G<u32>(fr + 4), t18, t19, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0xc) = t20;
    return vcall(t20, 3, 0, 0, 0);
}

// 0x3fc9ac: machine-generated draft
// not decompiled yet: sub_270564, sub_270AC4, sub_2F2CDC, sub_2FE658, sub_307DD8, sub_30A1DC, sub_311454, sub_3154A4, sub_318A78, sub_31B9F4, sub_31C77C
GFUNC(0x3fc9ac, u32, sub_3FC9AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t101{}, t102{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t27{}, t3{}, t34{}, t39{}, t44{}, t48{}, t5{}, t55{}, t6{}, t63{}, t68{}, t69{}, t74{}, t78{}, t8{}, t83{}, t84{}, t86{}, t89{}, t92{}, t95{}, t97{};
    u64 t4{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t70{}, t71{}, t72{}, t79{}, t80{}, t81{}, t91{}, t99{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(r0) = r2;
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + (((0x269ec3 + (u32)t4) < 0x269ec3) ? 1 : 0);
    *G<u32>(t1) = 0x269ec3 + (u32)t4;
    *G<u32>(t1 + 4) = t5;
    t6 = (!(((float)(t5 >> 0x10) * 1.52587890625e-05f) > 1.0f) ? 0 : ((((float)(t5 >> 0x10) * 1.52587890625e-05f) > 1.0f) ? 1 : (t5 >> 0x10)));
    *G<u8>(r0 + 0x7a) = t6;
    t8 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t10 = *G<float>(t8 + 0x28);
    t11 = *G<float>(t8 + 0x1c);
    t12 = *G<float>(t8 + 0x24);
    t13 = *G<float>(t8 + 0x1c);
    t14 = *G<float>(t8 + 0x20);
    *G<float>(fr + 0x1c) = t10 - t11;
    t15 = *G<float>(t8 + 0x2c);
    *G<float>(fr + 0x20) = t15 - *G<float>(t8 + 0x20);
    t17 = *G<float>(t8 + 0x30);
    *G<float>(fr + 0x24) = t17 - *G<float>(t8 + 0x24);
    t19 = (u32)sub_311454(fr + 0x1c);
    t20 = *G<u16>(t8);
    r4 = r0;
    r7 = r1;
    r6 = r2;
    f18 = 1.0f;
    r14 = 0;
    r3 = t2;
    r12 = 0x5d588b65;
    r5 = t8;
    r8 = (u32)(t4 >> 32);
    f19 = t12;
    f16 = t13;
    f17 = t14;
    r0 = t20;
    r1 = 0;
    r2 = 0;
    if ((t20 & 2) != 0) {
        *G<u16>(r5) = r0 & 0xfffffffd;
        t21 = (u32)sub_2F2CDC(r5);
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x28) = *G<u32>(r5 + 0x34);
    *G<u32>(fr + 0x2c) = *G<u32>(r5 + 0x38);
    *G<u32>(fr + 0x30) = *G<u32>(r5 + 0x3c);
    t25 = (u32)sub_311454(fr + 0x28);
    *G<float>(fr + 0x58) = f19;
    *G<float>(fr + 0x50) = f16;
    *G<float>(fr + 0x54) = f17;
    t26 = *G<u16>(r5);
    r0 = r5;
    r8 = r5 + 0x34;
    r1 = t26;
    r2 = 0;
    r14 = 0;
    if ((t26 & 2) != 0) {
        *G<u16>(r0) = r1 & 0xfffffffd;
        t27 = (u32)sub_2F2CDC(r0);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = *G<float>(r8 + 8);
    t29 = *G<float>(r8);
    t30 = *G<float>(fr + 0x24);
    t31 = *G<float>(r8 + 4);
    t32 = *G<float>(fr + 0x1c);
    t33 = *G<float>(fr + 0x20);
    *G<float>(fr + 0x34) = (t33 * t28) - t30 * t31;
    *G<float>(fr + 0x38) = (t30 * t29) - t32 * t28;
    *G<float>(fr + 0x3c) = (t32 * t31) - t33 * t29;
    t34 = (u32)sub_311454(fr + 0x34);
    t35 = *G<float>(r7);
    t36 = *G<float>(fr + 0x34);
    *G<float>(fr + 4) = t36 * t35;
    t37 = *G<float>(fr + 0x38);
    *G<float>(fr + 8) = t37 * t35;
    t38 = *G<float>(fr + 0x3c);
    *G<float>(fr + 0xc) = t38 * t35;
    *G<float>(fr + 0x18) = (t38 * t35) * 0.10000000149011612f;
    *G<float>(fr + 0x10) = (t36 * t35) * 0.10000000149011612f;
    *G<float>(fr + 0x14) = (t37 * t35) * 0.10000000149011612f;
    t39 = (u32)sub_31B9F4(fr + 0x50, fr + 0x10, fr + 0x50);
    t40 = *G<float>(r7 + 4);
    t41 = *G<float>(fr + 0x28);
    *G<float>(fr + 0x10) = t41 * t40;
    t42 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0x14) = t42 * t40;
    t43 = *G<float>(fr + 0x30);
    *G<float>(fr + 0x18) = t43 * t40;
    *G<float>(fr + 0xc) = (t43 * t40) * 0.10000000149011612f;
    *G<float>(fr + 4) = (t41 * t40) * 0.10000000149011612f;
    *G<float>(fr + 8) = (t42 * t40) * 0.10000000149011612f;
    t44 = (u32)sub_31B9F4(fr + 0x50, fr + 4, fr + 0x50);
    *G<float>(fr + 0x10) = *G<float>(fr + 0x1c) * 200.0f;
    *G<float>(fr + 0x14) = *G<float>(fr + 0x20) * 200.0f;
    *G<float>(fr + 0x18) = *G<float>(fr + 0x24) * 200.0f;
    t48 = (u32)sub_31B9F4(fr + 0x50, fr + 0x10, fr + 4);
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 0xc);
    *G<float>(fr + 0x10) = *G<float>(fr + 0x1c) * 5000.0f;
    *G<float>(fr + 0x14) = *G<float>(fr + 0x20) * 5000.0f;
    *G<float>(fr + 0x18) = *G<float>(fr + 0x24) * 5000.0f;
    t55 = (u32)sub_31B9F4(fr + 0x50, fr + 0x10, fr + 4);
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 0xc);
    t59 = *G<float>(r7);
    t60 = *G<float>(fr + 0x34);
    *G<float>(fr + 0x10) = t60 * t59;
    t61 = *G<float>(fr + 0x38);
    *G<float>(fr + 0x14) = t61 * t59;
    t62 = *G<float>(fr + 0x3c);
    *G<float>(fr + 0x18) = t62 * t59;
    *G<float>(fr + 0xc) = (t62 * t59) * 8.0f;
    *G<float>(fr + 4) = (t60 * t59) * 8.0f;
    *G<float>(fr + 8) = (t61 * t59) * 8.0f;
    t63 = (u32)sub_31B9F4(r4 + 0x1c, fr + 4, r4 + 0x1c);
    t64 = *G<float>(r7 + 4);
    t65 = *G<float>(fr + 0x28);
    *G<float>(fr + 0x10) = t65 * t64;
    t66 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0x14) = t66 * t64;
    t67 = *G<float>(fr + 0x30);
    *G<float>(fr + 0x18) = t67 * t64;
    *G<float>(fr + 4) = (t65 * t64) * 8.0f;
    *G<float>(fr + 8) = (t66 * t64) * 8.0f;
    *G<float>(fr + 0xc) = (t67 * t64) * 8.0f;
    t68 = (u32)sub_31B9F4(r4 + 0x1c, fr + 4, r4 + 0x1c);
    r0 = t68;
    f6 = t30;
    f3 = t67;
    f7 = t32;
    f8 = t33;
    f2 = (t65 * t64) * 8.0f;
    r1 = fr + 4;
    r2 = r4 + 0x1c;
    r14 = 0;
    f16 = 2.0f;
    r3 = fr + 4;
    f19 = 2.0f;
    r5 = r4 + 0x1c;
    f17 = 8.0f;
    if (r6 != 0) {
        t69 = (u32)sub_3154A4(r4 + 0x1c, r4 + 0x10, fr + 0x44);
        t70 = *G<float>(fr + 0x44);
        t71 = *G<float>(fr + 0x48);
        t72 = *G<float>(fr + 0x4c);
        t74 = (u32)sub_270AC4(fr + 0x44, r6, *G<u16>(0x110 + r6), 0, sqrtf((((t70 * t70) + t71 * t71) + t72 * t72)) * 0.5f, 0.5f, 0, 0, sqrtf((((t70 * t70) + t71 * t71) + t72 * t72)), f3);
        r2 = 0;
        r0 = t74;
        r1 = 0;
        r14 = 0;
        r5 = r4 + 0x1c;
        f17 = (sqrtf((((t70 * t70) + t71 * t71) + t72 * t72)) * 0.5f) * 0.5f;
        r3 = 0;
        goto L_3fcdb8;
    L_3fcdb8:
        *G<u32>(r5) = *G<u32>(fr + 0x44);
        *G<u32>(r5 + 4) = *G<u32>(fr + 0x48);
        *G<u32>(r5 + 8) = *G<u32>(fr + 0x4c);
        t78 = (u32)sub_3154A4(r4 + 0x1c, r4 + 0x10, fr + 0x44);
        t79 = *G<float>(fr + 0x44);
        t80 = *G<float>(fr + 0x48);
        t81 = *G<float>(fr + 0x4c);
        r0 = fr + 0x48;
        r2 = fr + 0x44;
        r1 = r4 + 0x10;
        r14 = 0;
        f0 = ((t79 * t79) + t80 * t80) + t81 * t81;
        f1 = sqrtf((((t79 * t79) + t80 * t80) + t81 * t81));
        f2 = t81;
        f16 = sqrtf((((t79 * t79) + t80 * t80) + t81 * t81)) / f17;
    }
    if (f16 == 0.0f) { *G<float>(r4 + 0x28) = ((f16 == 0.0f) ? f18 : f0); }
    f17 = 0.0f;
    r1 = r4 + 0x28;
    r5 = 1;
    r2 = 0;
    r0 = r4 + 0x2c;
    f0 = ((f16 == 0.0f) ? f18 : f0);
    if (f16 != 0.0f) {
        *G<float>(r0 + 8) = f17;
        *G<float>(r0 + 0xc) = f18;
        *G<float>(r0 + 0x14) = f16;
        *G<float>(r0 + 0x1c) = f17;
        *G<u32>(r0 + 0x10) = r1;
        *G<u32>(r0 + 4) = r5;
        *G<float>(r0 + 0x18) = f17;
        *G<u8>(r0 + 0x21) = r2;
        *G<u8>(r0 + 0x20) = r5;
        f1 = f17;
        f0 = f17;
    }
    *G<float>(r4 + 0x50) = f19;
    t83 = (u32)sub_2FE658(*G<u32>(r4 + 4), 0, 0, 0, f19);
    if (f16 == f17) { *G<float>(r4 + 0x50) = ((f16 == f17) ? f18 : f19); }
    f0 = ((f16 == f17) ? f18 : f19);
    r0 = r4 + 0x54;
    r1 = r4 + 0x50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (f16 != f17) {
        *G<u32>(r0 + 4) = r5;
        t84 = *G<u32>(r1);
        *G<u32>(r0 + 8) = t84;
        *G<float>(r0 + 0xc) = f18;
        *G<float>(r0 + 0x14) = f16;
        *G<float>(r0 + 0x18) = f17;
        *G<float>(r0 + 0x1c) = f17;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f1 = f18;
        r12 = t84;
        f0 = f17;
    }
    t86 = (u32)sub_307DD8(*G<u32>(r4 + 4), r4 + 0x10);
    t89 = (u32)sub_318A78(*G<u32>(r4 + 4), 0, 0, 0, f18, f17, 0, 0, 0.0f, f3);
    t91 = xr.s1;
    t92 = *G<u32>(r4 + 4);
    t95 = vcallx(t92, 3, 1, *G<u32>(*G<u32>(t92) + 0xc), 0, 0.0f, t91);
    t97 = (u32)sub_2FE658(*G<u32>(r4 + 4), 0, 0, 0, f18);
    r0 = t97;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    if (r6 != 0) {
        t99 = *G<float>(*G<u32>(r4) + 0xfc);
        t101 = (u32)sub_2FE658(*G<u32>(r4 + 4), 0, 0, 0, t99);
        t102 = (u32)sub_270564(r6, 6);
        r0 = t102;
        f0 = t99;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x78) = r5;
    *G<u8>(r4 + 0x79) = 0;
    return 0;
}

// 0x3fcf4c: machine-generated draft
// not decompiled yet: sub_270564, sub_270AC4, sub_2F1C54, sub_2F484C, sub_2FE658, sub_307DD8, sub_311454, sub_311638, sub_3154A4, sub_318A78, sub_318C5C, sub_31B9F4, sub_31C77C
GFUNC(0x3fcf4c, u32, sub_3FCF4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t101{}, t103{}, t106{}, t109{}, t113{}, t12{}, t13{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t40{}, t44{}, t46{}, t49{}, t52{}, t55{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t67{}, t69{}, t7{}, t70{}, t72{}, t74{}, t76{}, t78{}, t81{}, t84{}, t88{}, t89{}, t9{}, t92{}, t94{}, t95{}, t97{}, t99{};
    float t105{}, t111{}, t14{}, t5{}, t51{}, t57{}, t80{}, t86{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u8>(r0 + 0x78);
    r4 = r0;
    r7 = 0;
    f17 = f0;
    f18 = 1.0f;
    f19 = 0.20000000298023224f;
    f16 = 0.0f;
    r0 = t1;
    switch (t1) {
        case 0: goto L_3fd1fc;
        case 1: goto L_3fcf98;
        case 2: goto L_3fd094;
        case 3: goto L_3fd320;
        case 4: goto L_3fd228;
        case 5: goto L_3fd25c;
    }
    goto L_3fd1fc;
L_3fcf98:
    t2 = (u32)sub_311638(r4 + 0x2c, 0, 0, 0, f17);
    t3 = (u32)sub_311638(r4 + 0x54, 0, 0, 0, f17);
    t4 = *G<u32>(r4 + 4);
    t5 = *G<float>(r4 + 0x50);
    t6 = (u32)sub_2FE658(t4, 0, 0, 0, t5);
    t7 = *G<u32>(r4);
    f0 = t5;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t9 = (u32)sub_270AC4(fr + 0x10, r1, *G<u16>(0x110 + r1), 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x10);
        *G<u32>(r4 + 0x20) = *G<u32>(fr + 0x14);
        t12 = *G<u32>(fr + 0x18);
        *G<u32>(r4 + 0x24) = t12;
        r2 = 0;
        r5 = r4 + 0x1c;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_3154A4(r4 + 0x1c, r4 + 0x10, fr + 4);
    t14 = *G<float>(r4 + 0x28);
    *G<float>(fr + 0x1c) = *G<float>(fr + 4) * t14;
    *G<float>(fr + 0x20) = *G<float>(fr + 8) * t14;
    *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * t14;
    t18 = (u32)sub_31B9F4(r4 + 0x10, fr + 0x1c, fr + 0x28);
    t20 = (u32)sub_307DD8(*G<u32>(r4 + 4), fr + 0x28);
    t21 = xr.r1;
    t22 = *G<u32>(r4 + 0x30);
    r6 = r4 + 0x10;
    r5 = fr + 0x28;
    r2 = 0;
    r0 = t22;
    r1 = t21;
    r14 = 0;
    r3 = 0;
    if (t22 != 0) goto L_3fd1fc;
    t23 = *G<u32>(r4);
    if (t23 == 0) { *G<u8>(r4 + 0x78) = r7; }
    if (t23 != 0) { *G<u8>(r4 + 0x78) = ((t23 != 0) ? 2 : t23); }
    *G<u8>(r4 + 0x79) = r7;
    return vcall(*G<u32>(r4 + 4), 3, 0, 0, r3);
L_3fd094:
    t27 = *G<u8>(r4 + 0x79);
    r0 = t27;
    if (t27 == 0) goto L_3fd0d8;
    if (r0 != 1) goto L_3fd1fc;
    t28 = (u32)sub_311638(r4 + 0x2c, 0, 0, 0, f17);
    t29 = *G<u32>(r4 + 0x30);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 != 0) goto L_3fd1fc;
    t30 = *G<u8>(r4 + 0x7a);
    r0 = ((t30 != 1) ? 3 : t30);
    if (t30 == 1) goto L_3fd208;
L_3fd0d0:
    *G<u8>(r4 + 0x78) = r0;
    goto L_3fd290;
L_3fd0d8:
    t32 = (u32)sub_270564(*G<u32>(r4), 7);
    t33 = *G<u32>(r4);
    t35 = (u32)sub_270AC4(fr + 0x1c, t33, *G<u16>(0x110 + t33), 0, f0, f1, 0, 0, f2, f3);
    t37 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t39 = (u32)sub_3154A4(t37 + 0x1c, fr + 0x1c, fr + 4);
    t40 = (u32)sub_311454(fr + 4);
    *G<float>(fr + 0x28) = *G<float>(fr + 4) * 40.0f;
    *G<float>(fr + 0x2c) = *G<float>(fr + 8) * 40.0f;
    *G<float>(fr + 0x30) = *G<float>(fr + 0xc) * 40.0f;
    t44 = (u32)sub_31B9F4(fr + 0x1c, fr + 0x28, fr + 0x1c);
    t46 = (u32)sub_307DD8(*G<u32>(r4 + 8), fr + 0x1c);
    t49 = (u32)sub_318A78(*G<u32>(r4 + 8), 0, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t51 = xr.s1;
    t52 = *G<u32>(r4 + 8);
    t55 = vcallx(t52, 3, 1, *G<u32>(*G<u32>(t52) + 0xc), 0, 0.0f, t51);
    t57 = *G<float>(*G<u32>(r4) + 0xfc);
    t59 = (u32)sub_2FE658(*G<u32>(r4 + 8), 0, 0, 0, t57 * 1.2000000476837158f);
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x38) = f18;
    *G<float>(r4 + 0x40) = 0.6000000238418579f;
    *G<float>(r4 + 0x48) = f16;
    *G<u8>(r4 + 0x4c) = 0;
    *G<u32>(r4 + 0x30) = 1;
    *G<float>(r4 + 0x44) = f16;
    *G<u32>(r4 + 0x3c) = r4 + 0x28;
    *G<u8>(r4 + 0x4d) = 0;
    r0 = t59;
    r1 = 0;
    r2 = r4 + 0x28;
    r3 = 0;
    r12 = 1;
    r14 = 0;
    f0 = 0.6000000238418579f;
    f1 = f16;
    f2 = f16;
    r5 = fr + 4;
    f17 = f18;
L_3fd1f0:
    t60 = *G<u8>(r4 + 0x79);
    *G<u8>(r4 + 0x79) = t60 + 1;
    r0 = t60 + 1;
L_3fd1fc:
    return r0;
L_3fd208:
    t61 = (u32)sub_2F1C54(2);
    if (t61 == 1) { *G<u8>(r4 + 0x78) = ((t61 == 1) ? 5 : t61); }
    r0 = ((t61 != 1) ? 4 : ((t61 == 1) ? 5 : t61));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 != 1) goto L_3fd0d0;
    goto L_3fd290;
L_3fd228:
    t63 = (u32)sub_270564(*G<u32>(r4), 9);
    *G<u8>(r4 + 0x78) = r7;
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3fd290;
L_3fd25c:
    t64 = *G<u8>(r4 + 0x79);
    r0 = t64;
    if (t64 == 0) goto L_3fd2a0;
    if (r0 != 1) goto L_3fd1fc;
    t67 = (u32)sub_318C5C(*G<u32>(*G<u32>(r4 + 0xc) + 0x10), 0x20);
    r0 = t67;
    r1 = 0;
    r14 = 0;
    if (t67 != 0) goto L_3fd1fc;
L_3fd28c:
    *G<u8>(r4 + 0x78) = r7;
L_3fd290:
    *G<u8>(r4 + 0x79) = r7;
    return r0;
L_3fd2a0:
    t69 = (u32)sub_270564(*G<u32>(r4), 0xa);
    t70 = *G<u32>(r4);
    t72 = (u32)sub_270AC4(fr + 0, t70, *G<u16>(0x110 + t70), 0, f0, f1, 0, 0, f2, f3);
    t74 = (u32)sub_307DD8(*G<u32>(r4 + 0xc), fr + 0);
    t76 = (u32)sub_2F484C(0x47, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_318A78(*G<u32>(r4 + 0xc), 0, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t80 = xr.s1;
    t81 = *G<u32>(r4 + 0xc);
    t84 = vcallx(t81, 3, 1, *G<u32>(*G<u32>(t81) + 0xc), 0, 0.0f, t80);
    t86 = *G<float>(*G<u32>(r4) + 0xfc);
    t88 = (u32)sub_2FE658(*G<u32>(r4 + 0xc), 0, 0, 0, t86);
    r0 = t88;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t86;
    goto L_3fd1f0;
L_3fd320:
    t89 = *G<u8>(r4 + 0x79);
    r0 = t89;
    if (t89 != 0) {
        if (r0 != 1) goto L_3fd1fc;
        t92 = (u32)sub_318C5C(*G<u32>(*G<u32>(r4 + 0xc) + 0x10), 0x20);
        r0 = t92;
        r1 = 0;
        r14 = 0;
        if (t92 != 0) goto L_3fd1fc;
        goto L_3fd28c;
    }
    t94 = (u32)sub_270564(*G<u32>(r4), 8);
    t95 = *G<u32>(r4);
    t97 = (u32)sub_270AC4(fr + 0, t95, *G<u16>(0x110 + t95), 0, f0, f1, 0, 0, f2, f3);
    t99 = (u32)sub_307DD8(*G<u32>(r4 + 0xc), fr + 0);
    t101 = (u32)sub_2F484C(0x47, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t103 = (u32)sub_318A78(*G<u32>(r4 + 0xc), 0, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t105 = xr.s1;
    t106 = *G<u32>(r4 + 0xc);
    t109 = vcallx(t106, 3, 1, *G<u32>(*G<u32>(t106) + 0xc), 0, 0.0f, t105);
    t111 = *G<float>(*G<u32>(r4) + 0xfc);
    t113 = (u32)sub_2FE658(*G<u32>(r4 + 0xc), 0, 0, 0, t111);
    r0 = t113;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t111;
    goto L_3fd1f0;
}

// 0x3fd3d4: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x3fd3d4, u32, sub_3FD3D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t10{}, t15{}, t5{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t1;
    r6 = 0x540898;
    r5 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r4 + 4) = r5;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = *G<u32>(r4 + 8);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r4 + 8) = r5;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    t11 = *G<u32>(r4 + 0xc);
    r1 = t11;
    if (t11 != 0) {
        t13 = (u32)sub_2FF170(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        t15 = xr.s1;
        *G<u32>(r4 + 0xc) = r5;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
    return r0;
}

// 0x3fd434: machine-generated draft
GFUNC(0x3fd434, u32, sub_3FD434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x2c) = 0x4c92d8;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x54) = 0x4c92d8;
    *G<u32>(r0 + 0x58) = 0;
    *G<u8>(r0 + 0x78) = 0;
    *G<u8>(r0 + 0x79) = 0;
    return r0;
}

// 0x3fd46c: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x3fd46c, u32, sub_3FD46C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t10{}, t15{}, t5{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t1;
    r6 = 0x540898;
    r5 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r4 + 4) = r5;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = *G<u32>(r4 + 8);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r4 + 8) = r5;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    t11 = *G<u32>(r4 + 0xc);
    r1 = t11;
    if (t11 != 0) {
        t13 = (u32)sub_2FF170(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        t15 = xr.s1;
        *G<u32>(r4 + 0xc) = r5;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
    return r4;
}

// 0x3fd4d0: machine-generated draft
// not decompiled yet: sub_26D568
GFUNC(0x3fd4d0, u32, sub_3FD4D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = *G<u16>(*G<u32>(r1 + 0x10) + 4);
    r0 = r1;
    r1 = t2;
    if ((t2 & 1) != 0) {
        return sub_26D568(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3fd4ec: machine-generated draft
// not decompiled yet: sub_26D52C, sub_2B45D8, sub_2C8A6C
GFUNC(0x3fd4ec, u32, sub_3FD4EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(r0 + 0x78);
    t3 = (u32)sub_2C8A6C(*G<u32>(0x540898), t1);
    r4 = r0;
    r5 = 0x540898;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 0x78);
        t6 = (u32)sub_2B45D8(*G<u32>(r5), t4, r2, r3, f0, f1);
        *G<u32>(r4 + 0x78) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_26D52C(r4, 0, 0, r3, f0, f1);
}

// 0x3fd530: machine-generated draft
// not decompiled yet: sub_12C898, sub_3150D4, sub_3151A8, sub_315300, sub_31C77C
GFUNC(0x3fd530, u32, sub_3FD530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t7{};
    float t10{}, t11{}, t12{}, t13{}, t15{}, t3{}, t4{}, t5{}, t9{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u8>(r0 + 0x89);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        t3 = *G<float>(t2 + 0x14);
        t4 = *G<float>(t2 + 0x18);
        t5 = *G<float>(t2 + 0x1c);
        t7 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
        t9 = *G<float>(t7 + 0x1c);
        t10 = *G<float>(t7 + 0x20);
        t11 = *G<float>(t7 + 0x24);
        *G<float>(fr + 0) = t9 - t3;
        *G<float>(fr + 4) = t10 - t4;
        *G<float>(fr + 8) = t11 - t5;
        r0 = fr + 0;
        r1 = f2u((t9 - t3));
        f16 = 0.0f;
        f17 = 1.0f;
        f18 = t5;
        r2 = 0;
        r14 = 0;
        f1 = t9 - t3;
        f0 = t10 - t4;
        f2 = t11 - t5;
        r6 = 0x3727c5ac;
        r5 = 0xb727c5ac;
        if ((s32)f2u((t9 - t3)) < (s32)0x3727c5ac) {
            r1 = f2u(f1);
            if (f2u(f1) < r5) {
                r1 = f2u(f0);
                if ((s32)f2u(f0) < (s32)r6) {
                    r1 = f2u(f0);
                    if (f2u(f0) < r5) {
                        r1 = f2u(f2);
                        if ((s32)f2u(f2) < (s32)r6) {
                            r1 = f2u(f2);
                            if (f2u(f2) < r5) goto L_3fd628;
                        }
                    }
                }
            }
        }
        t12 = subf_31548C(r0);
        t13 = *G<float>(fr + 0);
        *G<float>(fr + 0) = t13 * (f17 / ((t12 <= f16) ? f16 : sqrtf(t12)));
        *G<float>(fr + 4) = *G<float>(fr + 4) * (f17 / ((t12 <= f16) ? f16 : sqrtf(t12)));
        t15 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t15 * (f17 / ((t12 <= f16) ? f16 : sqrtf(t12)));
        r0 = 0;
        r14 = 0;
        f0 = t15 * (f17 / ((t12 <= f16) ? f16 : sqrtf(t12)));
        f1 = t15;
        f2 = t13;
    L_3fd628:
        t16 = *G<u32>(fr + 0);
        r0 = t16;
        if ((s32)t16 < (s32)r6) {
            if (r0 < r5) {
                t17 = *G<u32>(fr + 4);
                r0 = t17;
                if ((s32)t17 < (s32)r6) {
                    if (r0 < r5) {
                        t18 = *G<u32>(fr + 8);
                        r0 = t18;
                        if ((s32)t18 < (s32)r6) {
                            if (r0 < r5) goto L_3fd6a8;
                        }
                    }
                }
            }
        }
        *G<float>(fr + 0x40) = f16;
        *G<float>(fr + 0x44) = f16;
        *G<float>(fr + 0x48) = f17;
        t19 = (u32)sub_315300(fr + 0x10, fr + 0x40, fr + 0, 0);
        t20 = (u32)sub_12C898(fr + 0x50, fr + 0x10);
        t21 = (u32)sub_3151A8(fr + 0x60, fr + 0x50, 0, 0);
        t22 = (u32)sub_3150D4(r4, fr + 0x60, 0, 0);
        r5 = fr + 0x44;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t22;
        r14 = 0;
    }
L_3fd6a8:
    return r0;
}

// 0x3fd6c4: machine-generated draft
// not decompiled yet: sub_307DD8, sub_31B9F4, sub_31C77C
GFUNC(0x3fd6c4, u32, sub_3FD6C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t1{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t3{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u16>(r0 + 0x8a);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x88);
        r0 = t2 & 0xffffff1f;
        if ((t2 & 0xffffff1f) != 1) {
            t3 = *G<u32>(r4 + 0x10);
            *G<u32>(fr + 4) = *G<u32>(t3 + 0x14);
            *G<u32>(fr + 8) = *G<u32>(t3 + 0x18);
            *G<u32>(fr + 0xc) = *G<u32>(t3 + 0x1c);
            t8 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
            t10 = *G<float>(t8 + 0x1c);
            t11 = *G<float>(fr + 4);
            t12 = *G<float>(t8 + 0x24);
            *G<float>(fr + 0x10) = t10 - t11;
            t13 = *G<float>(fr + 0xc);
            *G<float>(fr + 0x18) = t12 - t13;
            *G<float>(fr + 0x14) = 0.0f;
            r0 = fr + 0x10;
            r1 = f2u((t10 - t11));
            r2 = 0;
            r14 = 0;
            f0 = t10 - t11;
            f2 = t13;
            f1 = t12 - t13;
            r6 = 0x3727c5ac;
            f16 = 0.0f;
            r5 = 0xb727c5ac;
            if ((s32)f2u((t10 - t11)) < (s32)0x3727c5ac) {
                r1 = f2u(f0);
                if (f2u(f0) < r5) {
                    r1 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)r6) {
                        r1 = f2u(f1);
                        if (f2u(f1) < r5) goto L_3fd7c0;
                    }
                }
            }
            t14 = subf_31548C(r0);
            *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * (1.0f / (!(t14 <= f16) ? sqrtf(t14) : f16));
            *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * (1.0f / (!(t14 <= f16) ? sqrtf(t14) : f16));
            t17 = *G<float>(fr + 0x18);
            *G<float>(fr + 0x18) = t17 * (1.0f / (!(t14 <= f16) ? sqrtf(t14) : f16));
            r0 = 0;
            r14 = 0;
            f0 = t17 * (1.0f / (!(t14 <= f16) ? sqrtf(t14) : f16));
            f1 = t17;
            f2 = 1.0f;
            f16 = (!(t14 <= f16) ? sqrtf(t14) : f16);
        L_3fd7c0:
            t18 = *G<float>(fr + 0x10);
            f1 = t18;
            r0 = f2u(t18);
            if ((s32)f2u(t18) < (s32)r6) {
                r0 = f2u(f1);
                if (f2u(f1) < r5) {
                    t19 = *G<u32>(fr + 0x14);
                    r0 = t19;
                    if ((s32)t19 < (s32)r6) {
                        if (r0 < r5) {
                            t20 = *G<u32>(fr + 0x18);
                            r0 = t20;
                            if ((s32)t20 < (s32)r6) {
                                if (r0 < r5) goto L_3fd84c;
                            }
                        }
                    }
                }
            }
            t21 = *G<u16>(r4 + 0x8a);
            *G<float>(fr + 0x1c) = f1 * (float)t21;
            *G<float>(fr + 0x20) = *G<float>(fr + 0x14) * (float)t21;
            *G<float>(fr + 0x24) = *G<float>(fr + 0x18) * (float)t21;
            t24 = (u32)sub_31B9F4(fr + 4, fr + 0x1c, fr + 4);
            t25 = (u32)sub_307DD8(r4, fr + 4);
            t26 = xr.r1;
            r0 = t25;
            r2 = 0;
            r1 = t26;
            r14 = 0;
            r3 = 0;
        }
    }
L_3fd84c:
    return r0;
}

// 0x3fd868: machine-generated draft
// not decompiled yet: sub_307DD8, sub_31552C, sub_31B9F4, sub_31C77C
GFUNC(0x3fd868, u32, sub_3FD868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{};
    u32 t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t21{}, t22{}, t23{}, t24{}, t25{}, t26{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 0xc) = *G<u32>(0x5b8c38);
    t2 = *G<u32>(0x5b8c3c);
    *G<u32>(fr + 0x10) = t2;
    *G<u32>(fr + 0x14) = *G<u32>(0x5b8c40);
    t4 = *G<u8>(r0 + 0x88);
    r4 = r0;
    r5 = 0x3727c5ac;
    r2 = t2;
    r0 = t4 & 0xffffff1f;
    if (((t4 & 0xffffff1f) == 0) || (r1 == 0)) goto L_3fd9c4;
    t5 = *G<u16>(r4 + 0x84);
    r3 = t5;
    if (t5 == 0) {
        t6 = *G<u32>(r1 + 0x10);
        t7 = *G<u32>(t6 + 0x48);
        r0 = t6;
        r2 = t7;
        if (t7 == 0) goto L_3fd914;
    }
    t9 = (u32)sub_31552C(*G<u32>(r1 + 0x10), r3, fr + 0x18, r3, f0, f1, 0, 0, f2, f3);
    t11 = *G<u32>(fr + 0x24);
    t12 = *G<u32>(fr + 0x34);
    t13 = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0xc) = t11;
    *G<u32>(fr + 0x10) = t12;
    *G<u32>(fr + 0x14) = t13;
    r0 = t11;
    r2 = t13;
    r1 = t12;
    r3 = 0;
    r12 = fr + 0xc;
    r14 = 0;
L_3fd8e8:
    t14 = *G<u8>(r4 + 0x88);
    r0 = t14 & 0xffffff1f;
    f16 = 0.0f;
    switch (t14 & 0xffffff1f) {
        case 0: goto L_3fd9c4;
        case 1: goto L_3fd930;
        case 2: goto L_3fd9c4;
        case 3: goto L_3fda2c;
        case 4: goto L_3fd9c0;
    }
    goto L_3fd9c4;
L_3fd914:
    *G<u32>(fr + 0xc) = *G<u32>(r0 + 0x14);
    t16 = *G<u32>(r0 + 0x18);
    *G<u32>(fr + 0x10) = t16;
    t17 = *G<u32>(r0 + 0x1c);
    *G<u32>(fr + 0x14) = t17;
    r1 = t16;
    r0 = t17;
    goto L_3fd8e8;
L_3fd930:
    t19 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t21 = *G<float>(fr + 0xc);
    t22 = *G<float>(t19 + 0x1c);
    *G<float>(fr + 0) = t22 - t21;
    t23 = *G<float>(t19 + 0x20);
    t24 = *G<float>(fr + 0x10);
    *G<float>(fr + 4) = t23 - t24;
    t25 = *G<float>(t19 + 0x24);
    t26 = *G<float>(fr + 0x14);
    *G<float>(fr + 8) = t25 - t26;
    *G<float>(fr + 0) = (t22 - t21) * 0.009999999776482582f;
    *G<float>(fr + 4) = (t23 - t24) * 0.009999999776482582f;
    *G<float>(fr + 8) = (t25 - t26) * 0.009999999776482582f;
    t27 = *G<u16>(r4 + 0x8a);
    *G<float>(fr + 0) = ((t22 - t21) * 0.009999999776482582f) * (float)t27;
    *G<float>(fr + 4) = ((t23 - t24) * 0.009999999776482582f) * (float)t27;
    *G<float>(fr + 8) = ((t25 - t26) * 0.009999999776482582f) * (float)t27;
    t28 = (u32)sub_31B9F4(fr + 0xc, fr + 0, fr + 0xc);
    r0 = t28;
    r1 = fr + 0;
    r2 = fr + 0xc;
    r14 = 0;
    f2 = ((t22 - t21) * 0.009999999776482582f) * (float)t27;
    f3 = (t25 - t26) * 0.009999999776482582f;
L_3fd9c0:
    *G<float>(fr + 0x10) = f16;
L_3fd9c4:
    t29 = *G<u32>(r4 + 0x8c);
    r1 = t29;
    if ((s32)t29 < (s32)r5) {
        r0 = 0xb727c5ac;
        if (r1 < 0xb727c5ac) {
            t30 = *G<u32>(r4 + 0x90);
            r1 = t30;
            if ((s32)t30 < (s32)r5) {
                if (r1 < r0) {
                    t31 = *G<u32>(r4 + 0x94);
                    r1 = t31;
                    if ((s32)t31 < (s32)r5) {
                        if (r1 < r0) goto L_3fda14;
                    }
                }
            }
        }
    }
    t32 = (u32)sub_31B9F4(fr + 0xc, r4 + 0x8c, fr + 0xc);
    r2 = fr + 0xc;
    r1 = r4 + 0x8c;
    r0 = t32;
    r14 = 0;
L_3fda14:
    t33 = (u32)sub_307DD8(r4, fr + 0xc);
    return t33;
L_3fda2c:
    *G<float>(fr + 0xc) = f16;
    goto L_3fd9c0;
}

// 0x3fda4c: machine-generated draft
// not decompiled yet: sub_311AA0, sub_311BA0, sub_31552C, sub_31B9F4, sub_31C77C
GFUNC(0x3fda4c, u32, sub_3FDA4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t12{}, t13{}, t15{}, t17{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t43{}, t6{}, t8{};
    float t10{}, t16{}, t20{}, t22{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t9{};
    bool cnd_3fda4c{}, cnd_3fdbdc{}, cnd_3fdc2c{}, cnd_3fdc78{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 8) = *G<u32>(0x5b8c38);
    t2 = *G<u32>(0x5b8c3c);
    *G<u32>(fr + 0xc) = t2;
    *G<u32>(fr + 0x10) = *G<u32>(0x5b8c40);
    t4 = *G<u8>(r0 + 0x88);
    cnd_3fda4c = ((t4 & 0x80) == 0) || (r1 == 0);
    r4 = r0;
    r5 = r1;
    f16 = 0.0f;
    r0 = t4;
    r1 = t2;
    if (!(cnd_3fda4c)) {
        t6 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
        t8 = *G<u16>(r4 + 0x84);
        t9 = *G<float>(t6 + 0x20);
        t10 = *G<float>(t6 + 0x24);
        t12 = (u32)sub_31552C(*G<u32>(r5 + 0x10), t8, fr + 0x38, r3, f0, f1, 0, 0, f2, f3);
        t13 = xr.r1;
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x44);
        t15 = *G<u32>(fr + 0x64);
        *G<u32>(fr + 0x1c) = t15;
        *G<float>(fr + 0x18) = f16;
        t16 = *G<float>(r4 + 0x90);
        r0 = t15;
        r1 = t13;
        r2 = 0;
        r14 = 0;
        f17 = t9;
        f18 = t10;
        r3 = 0;
        f0 = t9 - 100.0f;
        f1 = t16;
        if (t16 > (t9 - 100.0f)) {
            t17 = (u32)sub_31B9F4(fr + 0x14, r4 + 0x8c, fr + 0x2c);
            *G<float>(fr + 0x24) = *G<float>(fr + 0x30) - f17;
            *G<float>(fr + 0x28) = *G<float>(fr + 0x34) - f18;
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x68) = f16;
            *G<float>(fr + 0x6c) = f16;
            *G<float>(fr + 0x70) = -1.0f;
            t20 = subf_3114F8(fr + 0x20, fr + 0x68);
            t21 = *G<u16>(r4 + 0x8a);
            t22 = ((t21 >= 0xfa) ? ((t20 + 0.10471975803375244f) + ((t21 >= 0xfa) ? 0.03490658476948738f : 0.10471975803375244f)) : (t20 + 0.10471975803375244f));
            *G<float>(r4 + 0x98) = t22;
            r2 = 0;
            r0 = t21;
            r1 = 0;
            r14 = 0;
            f0 = t22;
            f1 = ((t21 >= 0xfa) ? 0.03490658476948738f : 0.10471975803375244f);
            r3 = 0;
        }
    }
    t23 = *G<u32>(r4 + 0x98);
    r0 = t23;
    r1 = 0x3727c5ac;
    if ((s32)t23 < (s32)0x3727c5ac) {
        r2 = r1 | (r1 << 0x1a);
        if (r0 < (r1 | (r1 << 0x1a))) {
            t24 = *G<u32>(r4 + 0x9c);
            r0 = t24;
            if ((s32)t24 < (s32)r1) {
                if (r0 < r2) {
                    t25 = *G<u32>(r4 + 0xa0);
                    r0 = t25;
                    if ((s32)t25 < (s32)r1) {
                        if (r0 < r2) goto L_3fdcb4;
                    }
                }
            }
        }
    }
    t26 = (u32)sub_31B9F4(fr + 8, r4 + 0x98, fr + 8);
    t27 = *G<u32>(fr + 8);
    r2 = fr + 8;
    r1 = t27;
    r0 = 0x40c90fdb;
    r14 = 0;
    f0 = 6.2831854820251465f;
    if ((s32)t27 > (s32)0x40c90fdb) {
    L_3fdbb4:
        t28 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t28 - f0;
        f1 = t28 - f0;
        r1 = f2u((t28 - f0));
        if ((s32)f2u((t28 - f0)) > (s32)r0) goto L_3fdbb4;
    }
    t29 = *G<float>(fr + 8);
    f1 = t29;
    if (t29 < f16) {
    L_3fdbdc:
        *G<float>(fr + 8) = f1 + f0;
        cnd_3fdbdc = (f1 + f0) < f16;
        f1 = f1 + f0;
        if (cnd_3fdbdc) goto L_3fdbdc;
    }
    t30 = *G<u32>(fr + 0xc);
    r2 = t30;
    r3 = fr + 8;
    r1 = fr + 0xc;
    if ((s32)t30 > (s32)r0) {
    L_3fdc04:
        t31 = *G<float>(r1);
        *G<float>(r1) = t31 - f0;
        f1 = t31 - f0;
        r2 = f2u((t31 - f0));
        if ((s32)f2u((t31 - f0)) > (s32)r0) goto L_3fdc04;
    }
    t32 = *G<float>(r1);
    f1 = t32;
    if (t32 < f16) {
    L_3fdc2c:
        *G<float>(r1) = f1 + f0;
        cnd_3fdc2c = (f1 + f0) < f16;
        f1 = f1 + f0;
        if (cnd_3fdc2c) goto L_3fdc2c;
    }
    t33 = *G<u32>(fr + 0x10);
    r2 = t33;
    r1 = r3 + 8;
    if ((s32)t33 > (s32)r0) {
    L_3fdc50:
        t34 = *G<float>(r1);
        *G<float>(r1) = t34 - f0;
        f1 = t34 - f0;
        r2 = f2u((t34 - f0));
        if ((s32)f2u((t34 - f0)) > (s32)r0) goto L_3fdc50;
    }
    t35 = *G<float>(r1);
    f1 = t35;
    if (t35 < f16) {
    L_3fdc78:
        *G<float>(r1) = f1 + f0;
        cnd_3fdc78 = (f1 + f0) < f16;
        f1 = f1 + f0;
        if (cnd_3fdc78) goto L_3fdc78;
    }
    t36 = *G<u32>(r4 + 0x10);
    t37 = *G<u32>(t36 + 0x10);
    r4 = t36;
    r1 = r3;
    r0 = t37;
    if ((t37 & 8) == 0) goto L_3fdcc0;
    t38 = (u32)sub_311BA0(fr + 0x18, r1);
    t39 = (u32)sub_311AA0(r4, fr + 0x18, r2, r3);
    r0 = t39;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_3fdcb4:
    return r0;
L_3fdcc0:
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 0x10);
    t43 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t43 | 2;
    return t43 | 2;
}

// 0x3fdecc: machine-generated draft
// not decompiled yet: sub_2FA708
GFUNC(0x3fdecc, u32, sub_3FDECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2FA708(r0, r1, r2);
    *G<u32>(t1 + 0x78) = 0xffffffff;
    *G<u32>(t1) = 0x4ccf4c;
    *G<u32>(t1 + 0x80) = 0;
    *G<u32>(t1 + 0x7c) = 0xffffffff;
    *G<u16>(t1 + 0x84) = 0;
    *G<u16>(t1 + 0x86) = 0;
    *G<u8>(t1 + 0x88) = 0;
    *G<u8>(t1 + 0x89) = 0;
    *G<u16>(t1 + 0x8a) = 0;
    *G<u32>(t1 + 0x8c) = *G<u32>(0x5b8c38);
    *G<u32>(t1 + 0x90) = *G<u32>(0x5b8c3c);
    *G<u32>(t1 + 0x94) = *G<u32>(0x5b8c40);
    *G<u32>(t1 + 0x98) = *G<u32>(0x5b8c38);
    *G<u32>(t1 + 0x9c) = *G<u32>(0x5b8c3c);
    *G<u32>(t1 + 0xa0) = *G<u32>(0x5b8c40);
    *G<float>(t1 + 0xa4) = 1.0f;
    return t1;
}

// 0x3fdf50: machine-generated draft
// not decompiled yet: sub_26D52C, sub_2B45D8, sub_2C8A6C, sub_2FA6C4, sub_321AB0
GFUNC(0x3fdf50, u32, sub_3FDF50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x4ccf4c;
    r4 = r0;
    r1 = t1;
    r0 = 0x4ccf4c;
    if ((t1 + 1) != 0) {
        t2 = *G<u32>(r4 + 0x78);
        t4 = (u32)sub_2C8A6C(*G<u32>(0x540898), t2);
        r5 = 0x540898;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = *G<u32>(r4 + 0x78);
            t7 = (u32)sub_2B45D8(*G<u32>(r5), t5, r2, r3, f0, f1);
            *G<u32>(r4 + 0x78) = 0;
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = (u32)sub_26D52C(r4, 0, 0, r3, f0, f1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_2FA6C4(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t9, 0, 0, 0);
}

// 0x3fdfbc: machine-generated draft
// not decompiled yet: sub_2FA658
GFUNC(0x3fdfbc, u32, sub_3FDFBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 0x80) : t1) & 0xffffff7f) : ((r1 != 0) ? (t1 | 0x80) : t1));
    *G<u32>(r0 + 0xc) = t2;
    t3 = (u32)sub_2FA658(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(r0 + 0x78);
    t5 = *G<u32>(t4 + 0xc);
    t6 = ((r1 == 0) ? (((r1 != 0) ? (t5 | 0x80) : t5) & 0xffffff7f) : ((r1 != 0) ? (t5 | 0x80) : t5));
    *G<u32>(t4 + 0xc) = t6;
    return vcall(*G<u32>(r0 + 0x78), 3, r1, 0, 0);
}

// 0x3fe020: machine-generated draft
GFUNC(0x3fe020, u32, sub_3FE020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t5{};
    t2 = *G<u16>(*G<u32>(r0 + 0x10) + 4);
    r1 = t2;
    if ((t2 & 1) != 0) {
        t5 = *G<u16>(*G<u32>(*G<u32>(r0 + 0x78) + 0x10) + 4);
        r0 = (((t5 & 1) != 0) ? 1 : t5);
        if ((t5 & 1) != 0) goto L_3fe04c;
    }
    r0 = 0;
L_3fe04c:
    return r0;
}

// 0x3fe050: machine-generated draft
// not decompiled yet: sub_2FA708
GFUNC(0x3fe050, u32, sub_3FE050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2FA708(r0, r1, r2);
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1) = 0x4ccf7c;
    *G<u8>(t1 + 0x7c) = 0;
    return t1;
}

// 0x3fe074: machine-generated draft
// not decompiled yet: sub_2FA6C4, sub_321AB0
GFUNC(0x3fe074, u32, sub_3FE074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2FA6C4(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3fe084: machine-generated draft
// not decompiled yet: sub_2FA6C4, sub_321AB0
GFUNC(0x3fe084, u32, sub_3FE084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2FA6C4(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3fe094: machine-generated draft
// not decompiled yet: sub_2C8A4C, sub_2C8A6C
GFUNC(0x3fe094, u32, sub_3FE094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 0x74);
    if ((t1 + 0) != 0) { t2 = *G<u32>(t1 + 0xc); }
    r4 = t1;
    r0 = (((t1 + 0) != 0) ? t2 : t1);
    if (!(((t1 + 0) == 0) || ((((t1 + 0) != 0) ? t2 : t1) == 0))) {
        t4 = *G<u32>(r0 + (*G<u8>(r4 + 0xa) << 2));
        t6 = (u32)sub_2C8A6C(*G<u32>(0x540898), t4);
        r1 = 0;
        r5 = 0x540898;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = *G<u32>(r4 + 0xc);
            t9 = *G<u32>(t7 + (*G<u8>(r4 + 0xa) << 2));
            return sub_2C8A4C(*G<u32>(r5), t9);
        }
    }
    return r0;
}

// 0x3fe0e8: machine-generated draft
// not decompiled yet: sub_402458
GFUNC(0x3fe0e8, u32, sub_3FE0E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x54);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        r2 = t2;
        r3 = 0x3727c5ac;
        if ((s32)t2 > (s32)0x3727c5ac) {
            return sub_402458(r0, r1, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
        }
    }
    return r0;
}

// 0x3fe110: machine-generated draft
GFUNC(0x3fe110, u32, sub_3FE110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    u32 t2{};
    float t1{};
    t1 = *G<float>(r0 + 0x6c);
    *G<float>(r1 + 4) = t1;
    *G<float>(r1) = 0.0f;
    *G<float>(r1 + 8) = 0.0f;
    t2 = *G<u16>(r0 + 4);
    f0 = t1;
    f3 = 0.0f;
    r2 = t2;
    f2 = 30.0f;
    f1 = 10.0f;
    if (t2 != 2) {
        *G<float>(r1 + 4) = f0 - f2;
        *G<float>(r1) = f1 + (*G<float>(r0 + 0x68) - f2) * 0.7071067690849304f;
        *G<float>(r1 + 8) = -20.0f;
        return r0;
    }
    *G<float>(r1) = f1;
    *G<float>(r1 + 8) = -30.0f;
    *G<float>(r1 + 4) = f0 + f2;
    return r0;
}

// 0x3fe190: machine-generated draft
GFUNC(0x3fe190, u32, sub_3FE190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x74);
    if (t1 != 0) { t2 = (u32)(s32)*G<s8>(t1 + 9); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x3fe1a0: machine-generated draft
// not decompiled yet: sub_305444
GFUNC(0x3fe1a0, u32, sub_3FE1A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    float t2{};
    bool cnd_3fe1a0{};
    t1 = *G<u16>(r0 + 0x50);
    if (t1 == r1) { t2 = *G<float>(r0 + 0x24); }
    cnd_3fe1a0 = (t1 == r1) && (((t1 == r1) ? t2 : f1) == f0);
    r3 = t1;
    f1 = ((t1 == r1) ? t2 : f1);
    if (!(cnd_3fe1a0)) {
        t3 = *G<u16>(r0 + 0x60);
        r3 = t3;
        if (t3 != r1) {
            return sub_305444(r0, r1, r2, r3, f0, *G<float>(r0 + 0x64), 0, 0, f2, f3);
        }
        return sub_305444(r0, r1, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3fe1e8: machine-generated draft
GFUNC(0x3fe1e8, u32, sub_3FE1E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3fe1ec: machine-generated draft
GFUNC(0x3fe1ec, u32, sub_3FE1EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3fe1f0: machine-generated draft
// not decompiled yet: sub_26D544, sub_2E6444, sub_321AB0, sub_3F16A4
GFUNC(0x3fe1f0, u32, sub_3FE1F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0x4ccfdc;
    t1 = (u32)sub_2E6444(r0, 0, 0, r3, f0, f1);
    t3 = (u32)sub_26D544(r0, 0, 0, 0);
    t4 = *G<u32>(r0 + 0x54);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_321AB0(r0, 0, 0, r3);
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = (u32)sub_3F16A4(r4, 0, r2, r3, f0, f1);
    return sub_321AB0(t7, 0, 0, 0);
}

// 0x3fe23c: machine-generated draft
// not decompiled yet: sub_2FA658
GFUNC(0x3fe23c, u32, sub_3FE23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t5{}, t6{}, t9{};
    t1 = (u32)sub_2FA658(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0xcc);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t5 = vcall(r0, 3, r5, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0xd4);
    r0 = t6;
    if (t6 != 0) {
        t9 = vcall(r0, 3, r5, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r1 = 0;
        r2 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 + 0xd8);
    r0 = t10;
    if (t10 != 0) {
        return vcall(r0, 3, r5, 0, r3);
    }
    return r0;
}

// 0x3fe2a8: machine-generated draft
// not decompiled yet: sub_2DED00
GFUNC(0x3fe2a8, u32, sub_3FE2A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{};
    t2 = *G<u32>(*G<u32>((r0 + (r1 << 2)) + 0x94) + 0x10);
    t4 = (u32)sub_2DED00(*G<u32>(t2 + 0xd0), t2);
    t5 = *G<u32>((r0 + (r1 << 2)) + 0x94);
    *G<u32>(t5 + 0x38) = 0;
    *G<u32>((r0 + (r1 << 2)) + 0x94) = 0;
    return t5;
}

// 0x3fe2d4: machine-generated draft
// not decompiled yet: sub_2FA5B0
GFUNC(0x3fe2d4, u32, sub_3FE2D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_3fe308{};
    t2 = (u32)sub_2FA5B0(*G<u32>(r0 + 0x30), 0xd);
    t3 = xr.r1;
    r5 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t2;
L_3fe2ec:
    t4 = *G<u32>((r5 + (r4 << 2)) + 0x94);
    r0 = t4;
    if (t4 != 0) {
        t6 = (u32)sub_2FA5B0(*G<u32>(r0 + 0x30), 0xd);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3fe308 = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_3fe308) goto L_3fe2ec;
    t8 = *G<u32>(r5 + 0xcc);
    r0 = t8;
    if (t8 != 0) {
        t10 = (u32)sub_2FA5B0(*G<u32>(r0 + 0x30), 0xd);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r5 + 0xd4);
    r0 = t12;
    if (t12 != 0) {
        t14 = (u32)sub_2FA5B0(*G<u32>(r0 + 0x30), 0xd);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r5 + 0xd8);
    r0 = t16;
    if (t16 != 0) {
        return sub_2FA5B0(*G<u32>(r0 + 0x30), 0xd);
    }
    return r0;
}

// 0x3fe364: machine-generated draft
// not decompiled yet: sub_307DD8
GFUNC(0x3fe364, u32, sub_3FE364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t6{}, t7{};
    float t4{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0 + 0xd4) = r1;
    t1 = *G<u16>(r0 + 0xe0);
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(t2 + 0x14);
        *G<u32>(fr + 0) = t3;
        t4 = *G<float>(t2 + 0x18);
        *G<float>(fr + 4) = t4;
        *G<u32>(fr + 8) = *G<u32>(t2 + 0x1c);
        t6 = *G<u8>(r0 + 0xe2);
        if (t6 != 0) { t7 = *G<u32>(r0 + 0xd0); }
        if (t6 != 0) { *G<u32>(fr + 4) = ((t6 != 0) ? t7 : t6); }
        r1 = ((t6 != 0) ? t7 : t6);
        r2 = t3;
        f0 = t4;
        if (t6 == 0) {
            t8 = *G<float>(r0 + 0xd0);
            *G<float>(fr + 4) = f0 + t8;
            f1 = t8;
            f0 = f0 + t8;
        }
        t10 = (u32)sub_307DD8(*G<u32>(r0 + 0xcc), fr + 0);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3fe3cc: machine-generated draft
// not decompiled yet: sub_26D52C, sub_2FF170
GFUNC(0x3fe3cc, u32, sub_3FE3CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t18{}, t19{}, t21{}, t23{}, t24{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t10{}, t15{}, t20{}, t25{}, t5{};
    bool cnd_3fe414{};
    r4 = 0;
    r5 = r0;
    r8 = 0x540898;
    r7 = 0;
L_3fe3e0:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x94);
    r6 = r5 + (r4 << 2);
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r6 + 0x94) = r7;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = *G<u32>(r5 + 0xb0);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r5 + 0xb0) = r7;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    cnd_3fe414 = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_3fe414) goto L_3fe3e0;
    t11 = *G<u32>(r5 + 0xcc);
    r1 = t11;
    if (t11 != 0) {
        t13 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        t15 = xr.s1;
        *G<u32>(r5 + 0xcc) = r7;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
    t16 = *G<u32>(r5 + 0xd4);
    r1 = t16;
    if (t16 != 0) {
        t18 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t19 = xr.r1;
        t20 = xr.s1;
        *G<u32>(r5 + 0xd4) = r7;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t20;
    }
    t21 = *G<u32>(r5 + 0xd8);
    r1 = t21;
    if (t21 != 0) {
        t23 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t24 = xr.r1;
        t25 = xr.s1;
        *G<u32>(r5 + 0xd8) = r7;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t25;
    }
    return sub_26D52C(r5, 0, 0, r3, f0, f1);
}

// 0x3fe478: machine-generated draft
// not decompiled yet: sub_2FE658, sub_307DD8
GFUNC(0x3fe478, u32, sub_3FE478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t10{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0xdc);
    *G<u32>(r0 + 0xcc) = r1;
    if ((t1 & 1) != 0) { t2 = (u32)sub_2FE658(r1, 0, 0, 0, (((t1 & 1) != 0) ? 0.8500000238418579f : f0)); }
    t3 = *G<u16>(r0 + 0xe0);
    r2 = t1;
    r4 = r0;
    f0 = (((t1 & 1) != 0) ? 0.8500000238418579f : f0);
    r0 = t3;
    if (t3 == 0) {
        t4 = *G<u32>(r4 + 0x10);
        t5 = *G<u32>(t4 + 0x14);
        *G<u32>(fr + 0) = t5;
        t6 = *G<float>(t4 + 0x18);
        *G<float>(fr + 4) = t6;
        *G<u32>(fr + 8) = *G<u32>(t4 + 0x1c);
        t8 = *G<u8>(r4 + 0xe2);
        if (t8 != 0) { t9 = *G<u32>(r4 + 0xd0); }
        if (t8 != 0) { *G<u32>(fr + 4) = ((t8 != 0) ? t9 : t8); }
        r0 = ((t8 != 0) ? t9 : t8);
        r1 = t5;
        f0 = t6;
        if (t8 == 0) {
            t10 = *G<float>(r4 + 0xd0);
            *G<float>(fr + 4) = f0 + t10;
            f1 = t10;
            f0 = f0 + t10;
        }
        t12 = (u32)sub_307DD8(*G<u32>(r4 + 0xcc), fr + 0);
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3fe4fc: machine-generated draft
// not decompiled yet: sub_2E7CF4, sub_2FE5A8
GFUNC(0x3fe4fc, u32, sub_3FE4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x82);
    *G<float>(fr + 0) = 1.0f;
    *G<float>(fr + 4) = 1.0f;
    t2 = (u32)sub_2FE5A8(t1, fr + 0, fr + 4);
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 0xc) = t3;
    *G<u32>(fr + 0x10) = t4;
    t5 = (u32)sub_2E7CF4(r0, fr + 8);
    return t5;
}

// 0x3fe548: machine-generated draft
// not decompiled yet: sub_26D44C, sub_270F74, sub_2BEDD0, sub_2F67FC, sub_2FD250, sub_2FD268
GFUNC(0x3fe548, u32, sub_3FE548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t20{}, t21{}, t9{};
    bool cnd_3fe5a8{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u8>(fr + 0) = *G<u8>(r1 + 0x64);
    *G<u8>(fr + 1) = *G<u8>(r1 + 0x65);
    *G<u8>(fr + 2) = *G<u8>(r1 + 0x66);
    *G<u8>(fr + 3) = *G<u8>(r1 + 0x67);
    *G<u8>(fr + 4) = *G<u8>(r1 + 0x68);
    *G<u8>(fr + 5) = *G<u8>(r1 + 0x69);
    *G<u8>(fr + 6) = *G<u8>(r1 + 0x61) & 0xf;
    *G<u8>(fr + 7) = *G<u8>(r1 + 0x62);
    r4 = r0;
    r5 = r1;
    r2 = 8;
    r0 = fr + 0;
    r1 = 0;
L_3fe5a8:
    t9 = *G<u8>(r0);
    *G<u8>((r4 + r1) + 0x78) = t9;
    cnd_3fe5a8 = r2 != 1;
    r12 = r4 + r1;
    r3 = t9;
    r0 = r0 + 1;
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_3fe5a8) goto L_3fe5a8;
    t10 = (u32)sub_2FD268(r5);
    *G<u8>(r4 + 0x91) = t10;
    t11 = *G<u8>(r5 + 0x5f);
    t12 = (u32)sub_2BEDD0(r5, 0);
    t13 = *G<u8>(r5 + 0x60);
    *G<u8>(r4 + 0x80) = t11;
    *G<u8>(r4 + 0x81) = t12;
    *G<u8>(r4 + 0x82) = t13;
    t14 = (u32)sub_2FD250(r5);
    *G<u8>(r4 + 0x83) = t14;
    t15 = (u32)sub_2F67FC(r5, r4 + 0x86, 1);
    t17 = *G<u8>(r5 + 0x61);
    t18 = *G<u8>(r5 + 0x63);
    *G<u8>(r4 + 0x84) = t17 >> 4;
    *G<u8>(r4 + 0x85) = t18;
    t20 = (u32)sub_270F74(*G<u8>(r4 + 0x81));
    *G<u8>(r4 + 0x90) = t20;
    t21 = (u32)sub_26D44C(r4, 4);
    return t21;
}

// 0x3fe63c: machine-generated draft
// not decompiled yet: sub_2F9E2C, sub_307DD8
GFUNC(0x3fe63c, u32, sub_3FE63C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t10{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2F9E2C(r0, r1, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = *G<u32>(r0 + 0xcc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r4 + 0xe0);
        r0 = t3;
        if (t3 == 0) {
            t4 = *G<u32>(r4 + 0x10);
            t5 = *G<u32>(t4 + 0x14);
            *G<u32>(fr + 0) = t5;
            t6 = *G<float>(t4 + 0x18);
            *G<float>(fr + 4) = t6;
            *G<u32>(fr + 8) = *G<u32>(t4 + 0x1c);
            t8 = *G<u8>(r4 + 0xe2);
            if (t8 != 0) { t9 = *G<u32>(r4 + 0xd0); }
            if (t8 != 0) { *G<u32>(fr + 4) = ((t8 != 0) ? t9 : t8); }
            r0 = ((t8 != 0) ? t9 : t8);
            r1 = t5;
            f0 = t6;
            if (t8 == 0) {
                t10 = *G<float>(r4 + 0xd0);
                *G<float>(fr + 4) = f0 + t10;
                f1 = t10;
                f0 = f0 + t10;
            }
            t12 = (u32)sub_307DD8(*G<u32>(r4 + 0xcc), fr + 0);
            t13 = xr.r1;
            r0 = t12;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t14 = *G<u32>(r4 + 0xd8);
    r0 = t14;
    if (t14 != 0) {
        t15 = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t15 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t15 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t15 + 0x1c);
        t20 = (u32)sub_307DD8(*G<u32>(r4 + 0xd8), fr + 0);
        t21 = xr.r1;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3fe6e8: machine-generated draft
// not decompiled yet: sub_2DDA7C, sub_2DDBF8, sub_2DE160, sub_3080CC, sub_320C24
GFUNC(0x3fe6e8, u32, sub_3FE6E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x3c);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_320C24(0x80, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        f16 = 50.0f;
        f17 = 100.0f;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t2 == 0) ? 0 : r5);
        if (t2 != 0) {
            t4 = (u32)sub_2DE160(r0);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t4;
        }
        t6 = (u32)sub_2DDA7C(r5, *G<u32>(r4 + 0x10) + 0x14, 0, r3, f16, f17);
        t7 = (u32)sub_2DDBF8(r4, r5);
        return sub_3080CC(*G<u32>(0x5408b0), r5);
    }
    return r0;
}

// 0x3fe778: machine-generated draft
// not decompiled yet: sub_26D024, sub_26D3F8, sub_2EC15C
GFUNC(0x3fe778, u32, sub_3FE778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t23{}, t24{}, t26{}, t27{}, t5{}, t6{}, t7{}, t9{};
    float t20{}, t21{}, t3{};
    bool cnd_3fe7b0{};
    t1 = *G<u8>(r0 + 0xe5);
    t2 = *G<u32>(0x4ec3a8);
    r4 = r0;
    r5 = 0x4ec3a8;
    f17 = f0;
    r12 = t2;
    f16 = 0.0f;
    r0 = t1;
    if (t1 == 6) goto L_3fe818;
    t3 = *G<float>(r4 + 0xe8);
    f0 = t3;
    if (t3 > f16) {
        *G<float>(r4 + 0xe8) = f0 - f17;
        cnd_3fe7b0 = !((f0 - f17) <= f16);
        f0 = f0 - f17;
        if (!(cnd_3fe7b0)) {
            t5 = *G<u32>(*G<u32>(r4 + 0x9c) + 0x10);
            r0 = t5;
            r5 = 6;
            if (t5 != 0) {
                t6 = *G<u8>(r4 + 0xdd);
                r1 = t6;
                if (t6 != 0) {
                    t7 = (u32)sub_26D024(r12, r4, r0, r5);
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r0 = t7;
                    r14 = 0;
                } else {
                    t9 = (u32)sub_26D3F8(r0, 1, *G<u8>(r4 + 0x79));
                    r2 = 0;
                    r1 = 0;
                    r0 = t9;
                    r3 = 0;
                    r14 = 0;
                }
            }
            *G<u8>(r4 + 0xe5) = r5;
            *G<float>(r4 + 0xe8) = f16;
        }
    }
L_3fe810:
    return r0;
L_3fe818:
    t10 = *G<u32>(r4 + 0xc);
    r0 = t10;
    if ((t10 & 0x40) == 0) goto L_3fe810;
    t11 = *G<u8>(r4 + 0xe4);
    r1 = t11;
    if (t11 != 0) {
        t12 = (((s32)ftos((9.999999747378752e-06f + (f17 * 2.0f) * 30.0f)) > (s32)4) ? 4 : ftos((9.999999747378752e-06f + (f17 * 2.0f) * 30.0f)));
        f2 = f17 * 2.0f;
        f1 = 30.0f;
        f0 = u2f(ftos((9.999999747378752e-06f + (f17 * 2.0f) * 30.0f)));
        r0 = (((s32)t12 > (s32)r1) ? (r1 + 1) : t12);
        if ((s32)t12 > (s32)r1) goto L_3fe938;
        t14 = *G<u32>(*G<u32>(r4 + 0x9c) + 0x10);
        r0 = t14;
        if (t14 != 0) {
            t15 = *G<u8>(r4 + 0xdd);
            r1 = t15;
            if (t15 != 0) {
                t16 = (u32)sub_26D024(r12, r4, r0, 6);
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r0 = t16;
                r14 = 0;
            } else {
                t18 = (u32)sub_26D3F8(r0, 1, *G<u8>(r4 + 0x79));
                r2 = 0;
                r1 = 0;
                r0 = t18;
                r3 = 0;
                r14 = 0;
            }
        }
        t19 = *G<u32>(r4 + 0xf0);
        if ((s32)t19 > (s32)0x3727c5ac) { *G<u32>(r4 + 0xec) = t19; }
        r0 = t19;
        r1 = 0x3727c5ac;
        if ((s32)t19 <= (s32)0x3727c5ac) {
            t20 = subf_303424();
            *G<float>(r4 + 0xec) = 1.0f + t20 * 3.0f;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t20;
            f1 = 1.0f + t20 * 3.0f;
            f2 = 3.0f;
        }
        *G<u8>(r4 + 0xe4) = 0;
        r0 = 0;
    }
    t21 = *G<float>(r4 + 0xec);
    *G<float>(r4 + 0xec) = t21 - f17;
    f0 = t21 - f17;
    if ((t21 - f17) > f16) goto L_3fe810;
    t23 = *G<u32>(*G<u32>(r4 + 0x9c) + 0x10);
    r0 = t23;
    if (t23 != 0) {
        t24 = *G<u8>(r4 + 0xdd);
        r1 = t24;
        if (t24 != 0) {
            t26 = (u32)sub_26D024(*G<u32>(r5), r4, r0, 0);
            r2 = 0;
            r0 = t26;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t27 = (u32)sub_2EC15C(r0, 0);
            r1 = 0;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r0 = 1;
L_3fe938:
    *G<u8>(r4 + 0xe4) = r0;
    return r0;
}

// 0x3fe964: machine-generated draft
// not decompiled yet: sub_2E8AA4
GFUNC(0x3fe964, u32, sub_3FE964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_3fe9dc{}, cnd_3fe9f4{}, cnd_3fea24{}, cnd_3fea54{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(0x4eac50);
    if (t1 != 0) return r0;
    r1 = 0x4eac50;
    r2 = t1;
    *G<u8>(r1) = 1;
    t2 = *G<u32>(r0 + 0x10);
    t3 = (u32)sub_2E8AA4(t2, 0x3feac0, 0x5b2c94, r3, f0, f1, 0, 0, f2, f3);
    t4 = xr.r1;
    r2 = 0;
    r5 = t2;
    r1 = t4;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t5 = *G<u16>(0x5b2c94);
        *G<u16>(0x5b2c98) = t5;
        r0 = 0x5b2c94;
        r6 = 0x4eac58;
        r4 = 0;
        r8 = 0;
        r1 = t5;
        r7 = 0x4eac80;
        goto L_3feaac;
    L_3fe9bc:
        if (r4 == 0) goto L_3feaac;
        t7 = (u32)sub_2E8AA4(r5, *G<u32>(r7 + (r4 << 2)), fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        t9 = *G<u16>(fr + 0);
        *G<u8>(r6 + r4) = t9;
        r1 = t8;
        r2 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    L_3fe9dc:
        cnd_3fe9dc = (s32)(r4 + 1) < (s32)3;
        r4 = r4 + 1;
        if (cnd_3fe9dc) goto L_3fe9bc;
        r7 = 0x4eac8c;
        r4 = 0;
        r6 = 0x4eac5b;
    L_3fe9f4:
        t11 = (u32)sub_2E8AA4(r5, *G<u32>(r7 + (r4 << 2)), fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t12 = xr.r1;
        t13 = *G<u16>(fr + 0);
        *G<u8>(r6 + r4) = t13;
        cnd_3fe9f4 = (s32)(r4 + 1) < (s32)7;
        r1 = t12;
        r2 = 0;
        r0 = t13;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3fe9f4) goto L_3fe9f4;
        r7 = 0x4eaca8;
        r4 = 0;
        r6 = 0x4eac62;
    L_3fea24:
        t15 = (u32)sub_2E8AA4(r5, *G<u32>(r7 + (r4 << 2)), fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t16 = xr.r1;
        t17 = *G<u16>(fr + 0);
        *G<u8>(r6 + r4) = t17;
        cnd_3fea24 = (s32)(r4 + 1) < (s32)7;
        r1 = t16;
        r2 = 0;
        r0 = t17;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3fea24) goto L_3fea24;
        r7 = 0x4eacc4;
        r6 = 0x5b2c88;
        r4 = 0;
    L_3fea54:
        t19 = (u32)sub_2E8AA4(r5, *G<u32>(r7 + (r4 << 2)), fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t20 = xr.r1;
        t21 = *G<u16>(fr + 0);
        *G<u8>(r6 + r4) = t21;
        cnd_3fea54 = (s32)(r4 + 1) < (s32)0xc;
        r2 = 0;
        r1 = t20;
        r0 = t21;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3fea54) goto L_3fea54;
        t22 = (u32)sub_2E8AA4(r5, 0x3feae0, 0x4eac56, r3, f0, f1, 0, 0, f2, f3);
        t24 = (u32)sub_2E8AA4(r5, 0x3feaf4, 0x4eac52, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return sub_2E8AA4(r5, 0x3feb00, 0x4eac54, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    L_3feaac:
        *G<u8>(r6) = r8;
        goto L_3fe9dc;
    }
    return r0;
}

// 0x3feb04: machine-generated draft
// not decompiled yet: sub_40C27C
GFUNC(0x3feb04, u32, sub_3FEB04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x4eac51);
    r1 = 0x4eac50;
    r2 = t1;
    if (t1 == 0) {
        *G<u8>(r1 + 1) = 1;
        return sub_40C27C(*G<u32>(*G<u32>(r0 + 0x94) + 0x10), 0x3feb3c, 0x5b2c96, r3, f0);
    }
    return r0;
}

// 0x3feb44: machine-generated draft
GFUNC(0x3feb44, u32, sub_3FEB44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t7{};
    float t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<float>(r0 + 0x20);
    t3 = *G<float>(r1 + 0xd0);
    t4 = *G<float>(t1 + 0x14);
    t5 = *G<float>(t1 + 0x1c);
    r2 = t1;
    f0 = t4 - t4;
    f3 = t3 + t2;
    r0 = 0x3727c5ac;
    f1 = t4;
    f2 = t5;
    r1 = f2u((t4 - t4));
    if ((s32)f2u((t4 - t4)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r1 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            t6 = *G<float>(r2 + 0x18);
            f0 = t6 - f3;
            f4 = t6;
            r3 = f2u((t6 - f3));
            if ((s32)f2u((t6 - f3)) < (s32)r0) {
                r3 = f2u(f0);
                if (f2u(f0) < r1) {
                    f0 = f2 - f2;
                    r3 = f2u((f2 - f2));
                    if ((s32)f2u((f2 - f2)) < (s32)r0) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r1) goto L_3febdc;
                    }
                }
            }
        }
    }
    *G<float>(r2 + 0x14) = f1;
    *G<float>(r2 + 0x18) = f3;
    *G<float>(r2 + 0x1c) = f2;
    t7 = *G<u32>(r2 + 0x10);
    *G<u32>(r2 + 0x10) = t7 | 1;
    r0 = t7 | 1;
L_3febdc:
    return r0;
}

// 0x3febe4: machine-generated draft
GFUNC(0x3febe4, u32, sub_3FEBE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x4eac59);
}

// 0x3febf4: machine-generated draft
// not decompiled yet: sub_2FE658
GFUNC(0x3febf4, u32, sub_3FEBF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{}, t4{}, t6{};
    float t2{}, t5{};
    t2 = subf_26CFDC(*G<u8>(r0 + 0x82));
    t3 = *G<u8>(r0 + 0xdc);
    t4 = *G<u32>(r0 + 0x94);
    t5 = (((t3 & 1) != 0) ? (t2 * (((t3 & 1) != 0) ? 0.699999988079071f : t2)) : t2);
    t6 = (u32)sub_2FE658(t4, 0, 0, 0, t5);
    return sub_2FE658(*G<u32>(r0 + 0x9c), 0, 0, 0, t5);
}

// 0x3fec40: machine-generated draft
// not decompiled yet: sub_2DFBD4, sub_2EC4D0, sub_2EC4DC, sub_2EC96C, sub_30E798
GFUNC(0x3fec40, u32, sub_3FEC40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_3fec40{};
    t2 = (u32)sub_2EC4DC(*G<u8>(r0 + 0x83));
    *G<u32>(r0 + 0xb4) = t2;
    t4 = (u32)sub_2EC96C(*G<u32>(0x540c78), t2, 0, r3);
    t5 = *G<u32>(r0 + 0xb4);
    t7 = (u32)sub_30E798(*G<u32>(0x540c78), t5, 0, 0);
    *G<u32>(r0 + 0xb8) = t7;
    if (r1 != 0) { t8 = *G<u16>(r0 + 0x8e); }
    if ((r1 == 0) || (t8 == 0)) { *G<u32>(r0 + 0xbc) = 0; }
    if ((r1 == 0) || (t8 == 0)) { *G<u32>(r0 + 0xc0) = 0; }
    cnd_3fec40 = (r1 == 0) || (t8 == 0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r6 = 0x540c78;
    r3 = 0;
    r7 = 0;
    r0 = t7;
    r1 = t8;
    if (!(cnd_3fec40)) {
        t10 = (u32)sub_2DFBD4(0, r1);
        *G<u32>(r4 + 0xbc) = t10;
        if (t10 == 0) { *G<u32>(r4 + 0xc0) = r7; }
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t10 != 0) {
            t12 = (u32)sub_2EC96C(*G<u32>(r6), r0, 0, r3);
            t13 = *G<u32>(r4 + 0xbc);
            t15 = (u32)sub_30E798(*G<u32>(r6), t13, 0, 0);
            *G<u32>(r4 + 0xc0) = t15;
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t17 = (u32)sub_2EC4D0();
    *G<u32>(r4 + 0xc4) = t17;
    t19 = (u32)sub_2EC96C(*G<u32>(r6), t17, 0, r3);
    t20 = *G<u32>(r4 + 0xc4);
    t22 = (u32)sub_30E798(*G<u32>(r6), t20, 0, 0);
    *G<u32>(r4 + 0xc8) = t22;
    return t22;
}

// 0x3fed28: machine-generated draft
// not decompiled yet: sub_2F9E4C, sub_31B9F4
GFUNC(0x3fed28, u32, sub_3FED28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t18{}, t19{}, t2{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t9{};
    bool cnd_3fedf8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    *G<u32>(fr + 0) = *G<u32>(t2 + 0x14);
    *G<u32>(fr + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(fr + 8) = *G<u32>(t2 + 0x1c);
    t7 = (u32)sub_2F9E4C(t1, *G<u16>(0x5b2c96), fr + 0x18, r3, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_31B9F4(fr + 0, fr + 0x18, fr + 0xc);
    t9 = *G<float>(fr + 0xc);
    t10 = *G<float>(fr + 0x10);
    t11 = *G<float>(fr + 0x14);
    *G<float>(fr + 0) = t9 * 0.5f;
    *G<float>(fr + 4) = t10 * 0.5f;
    *G<float>(fr + 8) = t11 * 0.5f;
    t12 = *G<float>(r0 + 0x20);
    t13 = *G<float>(r1 + 0xd0);
    *G<float>(fr + 4) = t13 + t12;
    t14 = *G<float>(t2 + 0x14);
    r5 = r0;
    r6 = r1;
    r4 = t2;
    r2 = fr + 0xc;
    r3 = 0;
    r14 = 0;
    f0 = t9 * 0.5f;
    f1 = t11 * 0.5f;
    f2 = t14 - (t9 * 0.5f);
    f3 = t13 + t12;
    r0 = 0x3727c5ac;
    r1 = f2u((t14 - (t9 * 0.5f)));
    if ((s32)f2u((t14 - (t9 * 0.5f))) < (s32)0x3727c5ac) {
        r2 = f2u(f2);
        r1 = r0 | (r0 << 0x1a);
        if (f2u(f2) < (r0 | (r0 << 0x1a))) {
            t15 = *G<float>(r4 + 0x18);
            f2 = t15 - f3;
            r2 = f2u((t15 - f3));
            if ((s32)f2u((t15 - f3)) < (s32)r0) {
                r2 = f2u(f2);
                if (f2u(f2) < r1) {
                    t16 = *G<float>(r4 + 0x1c);
                    cnd_3fedf8 = (s32)f2u((t16 - f1)) >= (s32)r0;
                    f2 = t16;
                    r2 = f2u((t16 - f1));
                    f1 = t16 - f1;
                    if (!(cnd_3fedf8)) {
                        r0 = f2u(f1);
                        if (f2u(f1) < r1) goto L_3fee38;
                    }
                }
            }
        }
    }
    *G<float>(r4 + 0x14) = f0;
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 4);
    t18 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x1c) = t18;
    t19 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t19 | 1;
    r1 = t18;
    r0 = t19 | 1;
L_3fee38:
    return r0;
}

// 0x3fee4c: machine-generated draft
GFUNC(0x3fee4c, u32, sub_3FEE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 4, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x3fee64: machine-generated draft
// not decompiled yet: sub_2F7B1C, sub_2FA708
GFUNC(0x3fee64, u32, sub_3FEE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2FA708(r0, r1, r2);
    t2 = *G<u8>(t1 + 0xdc);
    *G<u32>(t1) = 0x4cd00c;
    *G<u8>(t1 + 0x83) = 0xff;
    *G<u8>(t1 + 0x90) = 1;
    *G<u8>(t1 + 0xe5) = 6;
    *G<float>(t1 + 0xec) = 4.0f;
    *G<float>(t1 + 0xf0) = -1.0f;
    *G<u8>(t1 + 0x84) = 0;
    *G<u8>(t1 + 0x85) = 0;
    *G<u8>(t1 + 0x91) = 0;
    *G<u32>(t1 + 0xb0) = 0;
    *G<u32>(t1 + 0xb4) = 0;
    *G<u32>(t1 + 0xb8) = 0;
    *G<u32>(t1 + 0xbc) = 0;
    *G<u32>(t1 + 0xc0) = 0;
    *G<u32>(t1 + 0xc4) = 0;
    *G<u32>(t1 + 0xc8) = 0;
    *G<u32>(t1 + 0xcc) = 0;
    *G<float>(t1 + 0xd0) = 0.0f;
    *G<u32>(t1 + 0xd4) = 0;
    *G<u32>(t1 + 0xd8) = 0;
    *G<u8>(t1 + 0xdd) = 0;
    *G<u16>(t1 + 0xde) = 0;
    *G<u16>(t1 + 0xe0) = 0;
    *G<u8>(t1 + 0xe2) = 0;
    *G<u8>(t1 + 0xe3) = 0;
    *G<u8>(t1 + 0xe4) = 0;
    *G<float>(t1 + 0xe8) = 0.0f;
    *G<u8>(t1 + 0xdc) = t2 & 0xfffffffc;
    t3 = (u32)sub_2F7B1C(t1 + 0x86);
    *G<u32>(t1 + 0x94) = 0;
    *G<u32>(t1 + 0x98) = 0;
    *G<u32>(t1 + 0x9c) = 0;
    *G<u32>(t1 + 0xa0) = 0;
    *G<u32>(t1 + 0xa4) = 0;
    *G<u32>(t1 + 0xa8) = 0;
    *G<u32>(t1 + 0xac) = 0;
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    return t1;
}

// 0x3fef50: machine-generated draft
// not decompiled yet: sub_321AB0, sub_3FEF60
GFUNC(0x3fef50, u32, sub_3FEF50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_3FEF60(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3fef60: machine-generated draft
// not decompiled yet: sub_26D52C, sub_2FA6C4, sub_2FF170, sub_31F138
GFUNC(0x3fef60, u32, sub_3FEF60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t7{}, t9{};
    float t11{}, t16{}, t21{}, t26{}, t31{}, t35{}, t40{}, t6{};
    bool cnd_3fefc4{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x4cd00c;
    r5 = r0;
    r1 = t1;
    r0 = 0x4cd00c;
    if ((t1 + 1) != 0) {
        r8 = 0x540898;
        r4 = 0;
        r7 = 0;
    L_3fef88:
        t2 = *G<u32>((r5 + (r4 << 2)) + 0x94);
        r6 = r5 + (r4 << 2);
        r1 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t5 = xr.r1;
            t6 = xr.s1;
            *G<u32>(r6 + 0x94) = r7;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t6;
        }
        t7 = *G<u32>(r5 + 0xb0);
        r1 = t7;
        r0 = r5;
        if (t7 != 0) {
            t9 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = xr.r1;
            t11 = xr.s1;
            *G<u32>(r5 + 0xb0) = r7;
            r0 = r5;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t11;
        }
        cnd_3fefc4 = (s32)(r4 + 1) < (s32)7;
        r4 = r4 + 1;
        if (cnd_3fefc4) goto L_3fef88;
        t12 = *G<u32>(r5 + 0xcc);
        r1 = t12;
        if (t12 != 0) {
            t14 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t15 = xr.r1;
            t16 = xr.s1;
            *G<u32>(r5 + 0xcc) = r7;
            r0 = r5;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t16;
        }
        t17 = *G<u32>(r5 + 0xd4);
        r1 = t17;
        if (t17 != 0) {
            t19 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = xr.r1;
            t21 = xr.s1;
            *G<u32>(r5 + 0xd4) = r7;
            r0 = r5;
            r1 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t21;
        }
        t22 = *G<u32>(r5 + 0xd8);
        r1 = t22;
        if (t22 != 0) {
            t24 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t25 = xr.r1;
            t26 = xr.s1;
            *G<u32>(r5 + 0xd8) = r7;
            r0 = r5;
            r1 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t26;
        }
        t27 = (u32)sub_26D52C(r0, 0, 0, r3, f0, f1);
        t28 = *G<u32>(r5 + 0xb4);
        if (t28 != 0) { t29 = *G<u32>(0x540c78); }
        if (t28 != 0) { t30 = (u32)sub_31F138(((t28 != 0) ? t29 : t27), t28, 0, 0); }
        if (t28 != 0) { t31 = xr.s0; }
        t32 = *G<u32>(r5 + 0xbc);
        if (t32 != 0) { t33 = *G<u32>(0x540c78); }
        if (t32 != 0) { t34 = (u32)sub_31F138(((t32 != 0) ? t33 : ((t28 != 0) ? t30 : ((t28 != 0) ? t29 : t27))), t32, 0, 0); }
        if (t32 != 0) { t35 = xr.s0; }
        t36 = ((t32 != 0) ? t34 : ((t32 != 0) ? t33 : ((t28 != 0) ? t30 : ((t28 != 0) ? t29 : t27))));
        t37 = *G<u32>(r5 + 0xc4);
        if (t37 != 0) { t38 = *G<u32>(0x540c78); }
        if (t37 != 0) { t39 = (u32)sub_31F138(((t37 != 0) ? t38 : t36), t37, 0, 0); }
        if (t37 != 0) { t40 = xr.s0; }
        r0 = ((t37 != 0) ? t39 : ((t37 != 0) ? t38 : t36));
        r1 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = ((t37 != 0) ? t40 : ((t32 != 0) ? t35 : t31));
        r4 = 0x540c78;
    }
    return sub_2FA6C4(r5, 0, 0, r3, f0, f1);
}

// 0x3ff078: machine-generated draft
GFUNC(0x3ff078, u32, sub_3FF078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 5, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x3ff090: machine-generated draft
// not decompiled yet: sub_2FA708
GFUNC(0x3ff090, u32, sub_3FF090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2FA708(r0, r1, r2);
    *G<u32>(t1) = 0x4cd03c;
    *G<u8>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    return t1;
}

// 0x3ff0b8: machine-generated draft
// not decompiled yet: sub_2FA6C4, sub_321AB0
GFUNC(0x3ff0b8, u32, sub_3FF0B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2FA6C4(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3ff0c8: machine-generated draft
// not decompiled yet: sub_2FA658
GFUNC(0x3ff0c8, u32, sub_3FF0C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_2FA658(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x8c);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        return vcall(r0, 3, r5, 0, r3);
    }
    return r0;
}

// 0x3ff0fc: machine-generated draft
// not decompiled yet: sub_318A78
GFUNC(0x3ff0fc, u32, sub_3FF0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_3ff0fca{}, fl_3ff0fcb{}, fl_3ff114a{}, fl_3ff114b{}, fl_3ff158a{}, fl_3ff158b{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u8>(r0 + 0x8a) = r1;
    fl_3ff0fca = r1;
    fl_3ff0fcb = 0x28;
    if (r1 == 0x28) goto L_3ff228;
    if ((s32)fl_3ff0fca <= (s32)fl_3ff0fcb) {
        fl_3ff114a = r1;
        fl_3ff114b = 0x14;
        if (r1 == 0x14) goto L_3ff1e8;
        if ((s32)fl_3ff114a <= (s32)fl_3ff114b) {
            if (r1 == 5) goto L_3ff1b8;
            if (r1 == 0xa) goto L_3ff1c8;
            if (r1 != 0xf) goto L_3ff190;
            goto L_3ff1d8;
        }
        if (r1 == 0x19) goto L_3ff1f8;
        if (r1 == 0x1e) goto L_3ff208;
        if (r1 != 0x23) goto L_3ff190;
        goto L_3ff218;
    }
    fl_3ff158a = r1;
    fl_3ff158b = 0x46;
    if (r1 == 0x46) goto L_3ff268;
    if ((s32)fl_3ff158a <= (s32)fl_3ff158b) {
        if (r1 == 0x2d) goto L_3ff238;
        if (r1 == 0x32) goto L_3ff248;
        if (r1 != 0x3c) goto L_3ff190;
        goto L_3ff258;
    }
    if (r1 == 0x50) goto L_3ff278;
    if (r1 == 0x5a) goto L_3ff288;
L_3ff190:
    t1 = *G<u32>(0x3ff298);
    *G<u32>(fr + 0) = t1;
    r1 = t1;
L_3ff19c:
    t2 = (u32)sub_318A78(r0, fr + 0, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    return t2;
L_3ff1b8:
    t5 = *G<u32>(0x3ff2a8);
    *G<u32>(fr + 0) = t5;
    r1 = t5;
    goto L_3ff19c;
L_3ff1c8:
    t6 = *G<u32>(0x3ff2b0);
    *G<u32>(fr + 0) = t6;
    r1 = t6;
    goto L_3ff19c;
L_3ff1d8:
    t7 = *G<u32>(0x3ff2b8);
    *G<u32>(fr + 0) = t7;
    r1 = t7;
    goto L_3ff19c;
L_3ff1e8:
    t8 = *G<u32>(0x3ff2c0);
    *G<u32>(fr + 0) = t8;
    r1 = t8;
    goto L_3ff19c;
L_3ff1f8:
    t9 = *G<u32>(0x3ff2c8);
    *G<u32>(fr + 0) = t9;
    r1 = t9;
    goto L_3ff19c;
L_3ff208:
    t10 = *G<u32>(0x3ff2d0);
    *G<u32>(fr + 0) = t10;
    r1 = t10;
    goto L_3ff19c;
L_3ff218:
    t11 = *G<u32>(0x3ff2d8);
    *G<u32>(fr + 0) = t11;
    r1 = t11;
    goto L_3ff19c;
L_3ff228:
    t12 = *G<u32>(0x3ff2e0);
    *G<u32>(fr + 0) = t12;
    r1 = t12;
    goto L_3ff19c;
L_3ff238:
    t13 = *G<u32>(0x3ff2e8);
    *G<u32>(fr + 0) = t13;
    r1 = t13;
    goto L_3ff19c;
L_3ff248:
    t14 = *G<u32>(0x3ff2f0);
    *G<u32>(fr + 0) = t14;
    r1 = t14;
    goto L_3ff19c;
L_3ff258:
    t15 = *G<u32>(0x3ff2f8);
    *G<u32>(fr + 0) = t15;
    r1 = t15;
    goto L_3ff19c;
L_3ff268:
    t16 = *G<u32>(0x3ff300);
    *G<u32>(fr + 0) = t16;
    r1 = t16;
    goto L_3ff19c;
L_3ff278:
    t17 = *G<u32>(0x3ff308);
    *G<u32>(fr + 0) = t17;
    r1 = t17;
    goto L_3ff19c;
L_3ff288:
    t18 = *G<u32>(0x3ff310);
    *G<u32>(fr + 0) = t18;
    r1 = t18;
    goto L_3ff19c;
}

// 0x3ff318: machine-generated draft
GFUNC(0x3ff318, u32, sub_3FF318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 6, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}
