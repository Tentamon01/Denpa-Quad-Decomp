// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1e82e8: machine-generated draft
// not decompiled yet: sub_1E86C0, sub_1E874C, sub_1E87A4, sub_1E87FC, sub_1E9A50, sub_1EAD4C, sub_1F27E4, sub_2054A8
GFUNC(0x1e82e8, u32, sub_1E82E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t65{}, t66{}, t67{}, t68{}, t69{}, t8{}, t9{};
    bool cnd_1e8308{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u16>(r0 + 0xa8);
    r4 = r0;
    r2 = t1 - 0xffff;
    r0 = r1;
    r1 = t1;
    if ((t1 - 0xff00) == 0xff) goto L_1e8678;
    t2 = (u32)(s32)*G<s8>(r4 + 0xae);
    cnd_1e8308 = (r0 | t2) != 0;
    r2 = t2;
    r0 = r0 | t2;
    if (!(cnd_1e8308)) {
        t3 = *G<u16>(r4 + 0xaa);
        r0 = t3;
        if (r1 == t3) goto L_1e8678;
    }
    *G<u16>(r4 + 0xaa) = r1;
    *G<u32>(fr + 0) = 1;
    t5 = (u32)sub_1F27E4(*G<u32>(0x2ef478), r1, r4 + 0x20, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t6 = (u32)sub_1EAD4C(r4 + 0x10, 0x26);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t8 = (u32)sub_1E9A50(t6, 7, *G<u16>(r4 + 0xa8), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t9 = (u32)sub_1EAD4C(r4 + 0x10, 0x28);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t11 = (u32)sub_1E9A50(t9, 3, *G<u8>(r4 + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t12 = (u32)sub_1EAD4C(r4 + 0x10, 0x2a);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t13 = (u32)(s32)*G<s16>(r4 + 0x70);
    t14 = (u32)sub_1E9A50(t12, 3, t13, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t15 = (u32)sub_1EAD4C(r4 + 0x10, 0x2c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t16 = (u32)(s32)*G<s16>(r4 + 0x76);
    t17 = (u32)sub_1E9A50(t15, 3, t16, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t18 = (u32)sub_1EAD4C(r4 + 0x10, 0x2e);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t20 = (u32)sub_1E9A50(t18, 3, *G<u16>(r4 + 0x7c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t21 = (u32)sub_1EAD4C(r4 + 0x10, 0x30);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t23 = (u32)sub_1E9A50(t21, 3, *G<u16>(r4 + 0x7e), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t24 = (u32)sub_1EAD4C(r4 + 0x10, 0x32);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t26 = (u32)sub_1E9A50(t24, 3, *G<u16>(r4 + 0x80), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t27 = (u32)sub_1EAD4C(r4 + 0x10, 0x34);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t29 = (u32)sub_1E9A50(t27, 3, *G<u8>(r4 + 0x82), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t30 = *G<u8>(r4 + 0x85);
    t31 = *G<u32>(0x2ec8d0);
    t33 = *G<u32>(*G<u32>(t31 + 0xe4));
    if (t33 > t30) { *G<u32>(t31 + 0xec) = t30; }
    if (t33 > t30) { *G<u8>(t31 + 0xf4) = 1; }
    t34 = (u32)HAND(Cursor_ElementAddr(t31 + 0xe0, ((t33 <= t30) ? 0xffffffff : t30)));
    *G<u32>(t31 + 0xf0) = t34;
    t35 = (u32)sub_1EAD4C(r4 + 0x10, 0x35);
    t36 = (u32)sub_2054A8(t35, 1);
    t38 = (u32)sub_1EAD4C(r4 + 0x10, 0x35);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t40 = (u32)sub_1E9A50(t38, 1, *G<u32>(t34), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t41 = *G<u32>(0x2ec8d0);
    t42 = *G<u8>(r4 + 0x87);
    t44 = *G<u32>(*G<u32>(t41 + 0x1e0));
    if (t44 > t42) { *G<u32>(t41 + 0x1e8) = t42; }
    if (t44 > t42) { *G<u8>(t41 + 0x1f0) = 1; }
    t45 = (u32)HAND(Cursor_ElementAddr(t41 + 0x1dc, ((t44 <= t42) ? 0xffffffff : t42)));
    *G<u32>(t41 + 0x1ec) = t45;
    t46 = *G<u32>(0x2ec8d0);
    t47 = *G<u8>(r4 + 0x88);
    t49 = *G<u32>(*G<u32>(t46 + 0x1a8));
    if (t49 > t47) { *G<u32>(t46 + 0x1b0) = t47; }
    if (t49 > t47) { *G<u8>(t46 + 0x1b8) = 1; }
    t50 = (u32)HAND(Cursor_ElementAddr(t46 + 0x1a4, ((t49 <= t47) ? 0xffffffff : t47)));
    *G<u32>(t46 + 0x1b4) = t50;
    t51 = *G<u32>(0x2ec8d0);
    t52 = *G<u8>(r4 + 0x89);
    t54 = *G<u32>(*G<u32>(t51 + 0x1c4));
    if (t54 > t52) { *G<u32>(t51 + 0x1cc) = t52; }
    if (t54 > t52) { *G<u8>(t51 + 0x1d4) = 1; }
    t55 = (u32)HAND(Cursor_ElementAddr(t51 + 0x1c0, ((t54 <= t52) ? 0xffffffff : t52)));
    *G<u32>(t51 + 0x1d0) = t55;
    t56 = *G<u8>(t55 + 1);
    r11 = 0x2ef478;
    r8 = 1;
    r0 = r4 + 0x10;
    r3 = 0;
    r2 = 0;
    r1 = 0x36;
    r14 = 0;
    r7 = 0;
    r9 = 0x2ec8d0;
    r5 = t51 + 0x1c0;
    r6 = t34;
    if (t56 == 7) goto L_1e8680;
    t57 = (u32)sub_1EAD4C(r0, r1);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r8;
    t58 = *G<u8>(r4 + 0x89);
    r0 = t57;
    r1 = t58 + 0x18b;
    r2 = 1;
    r3 = 1;
    r14 = 0;
L_1e85f4:
    t59 = (u32)sub_1E9A50(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t60 = (u32)sub_1E87FC(r4 + 0x68);
    t61 = (u32)sub_1E87A4(r4 + 0x68);
    t62 = (u32)sub_1E874C(r4 + 0x68);
    t65 = (u32)sub_1E86C0(0, *G<u16>(r4 + 0xa8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t66 = (u32)sub_1EAD4C(r4 + 0x10, 0x37);
    *G<u32>(fr + 0) = ((t60 > 0x270f) ? 0x270f : t60);
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r8;
    t67 = (u32)sub_1E9A50(t66, ((t65 != 0) ? 0x18a : 0x189), ((t61 > 0x63) ? 0x63 : t61), ((t62 > 0x63) ? 0x63 : t62), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t67;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t60 > 0x270f) ? 0x270f : t60);
    r6 = ((t61 > 0x63) ? 0x63 : t61);
    r9 = ((t62 > 0x63) ? 0x63 : t62);
    r10 = ((t65 != 0) ? 0x18a : 0x189);
    r11 = fr + 8;
L_1e8678:
    return r0;
L_1e8680:
    t68 = (u32)sub_1EAD4C(r0, r1);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r8;
    t69 = *G<u8>(r4 + 0x89);
    r0 = t68;
    r1 = t69 + 0x18b;
    r2 = 2;
    r3 = 2;
    r14 = 0;
    goto L_1e85f4;
}

// 0x1e874c: machine-generated draft
// not decompiled yet: sub_1B1554, sub_205E34
GFUNC(0x1e874c, u32, sub_1E874C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (u32)sub_205E34(0x7cfc8400 + t2, (t1 + 0x395f) + (((0x7cfc8400 + t2) < 0x7cfc8400) ? 1 : 0), 0x5265c00, 0);
    t5 = (u32)sub_1B1554(0, 0, fr + 0, t3 - 0xb2407);
    return *G<u32>(fr + 0);
}

// 0x1e87a4: machine-generated draft
// not decompiled yet: sub_1B1554, sub_205E34
GFUNC(0x1e87a4, u32, sub_1E87A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (u32)sub_205E34(0x7cfc8400 + t2, (t1 + 0x395f) + (((0x7cfc8400 + t2) < 0x7cfc8400) ? 1 : 0), 0x5265c00, 0);
    t5 = (u32)sub_1B1554(0, fr + 0, 0, t3 - 0xb2407);
    return *G<u32>(fr + 0);
}

// 0x1e87fc: machine-generated draft
// not decompiled yet: sub_1B1554, sub_205E34
GFUNC(0x1e87fc, u32, sub_1E87FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (u32)sub_205E34(0x7cfc8400 + t2, (t1 + 0x395f) + (((0x7cfc8400 + t2) < 0x7cfc8400) ? 1 : 0), 0x5265c00, 0);
    t5 = (u32)sub_1B1554(fr + 0, 0, 0, t3 - 0xb2407);
    return *G<u32>(fr + 0);
}

// 0x1e8a04: machine-generated draft
GFUNC(0x1e8a04, u32, sub_1E8A04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r1 != 0) {
        if (r1 < 9) goto L_1e8a1c;
    }
    return 1;
L_1e8a1c:
    r0 = *G<u32>(0x2ef478);
    switch (r1) {
        case 0: goto L_1e8a8c;
        case 1: goto L_1e8a64;
        case 2: goto L_1e8a54;
        case 3: goto L_1e8a5c;
        case 4: goto L_1e8a64;
        case 5: goto L_1e8a6c;
        case 6: goto L_1e8a74;
        case 7: goto L_1e8a7c;
        case 8: goto L_1e8a84;
    }
    goto L_1e8a8c;
L_1e8a54:
    return HAND(Flag23_IsSet(r0, 2));
L_1e8a5c:
    return HAND(Flag23_IsSet(r0, 5));
L_1e8a64:
    return HAND(Flag23_IsSet(r0, 1));
L_1e8a6c:
    return HAND(Flag23_IsSet(r0, 4));
L_1e8a74:
    return HAND(Flag23_IsSet(r0, 6));
L_1e8a7c:
    return HAND(Flag23_IsSet(r0, 3));
L_1e8a84:
    return HAND(Flag23_IsSet(r0, 7));
L_1e8a8c:
    return 0;
}

// 0x1e8c64: machine-generated draft
// not decompiled yet: sub_1B4110, sub_1B41FC, sub_1DC070, sub_1E6E40, sub_1E703C, sub_1E705C, sub_1ED66C, sub_1FFD44, sub_20BDE8, sub_230DC4, sub_297AC8
GFUNC(0x1e8c64, u32, sub_1E8C64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t41{}, t43{}, t44{}, t45{}, t47{}, t51{}, t53{}, t54{}, t56{}, t58{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{};
    float t37{}, t38{}, t39{}, t40{}, t49{}, t5{}, t69{}, t7{}, t70{};
    bool cnd_1e8d24{}, cnd_1e8d54{}, cnd_1e8dd8{};
    u32 fl_1e8ea8a{}, fl_1e8ea8b{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 48) = r0;
    *G<u32>(fr + 52) = r1;
    *G<u32>(fr + 56) = r2;
    t1 = *G<u8>(r0 + 0x56);
    t2 = *G<u8>(r0 + 0x57);
    r4 = r0;
    r5 = r1;
    r8 = ((r1 > 9) ? 8 : r8);
    f18 = 1.0f;
    r7 = t1;
    r11 = t2;
    f16 = 1.0f;
    if (r1 <= 9) {
        t3 = *G<u16>(0x2d0e7c + (r5 << 1));
        r1 = 0x2d0e7c;
        r0 = t3;
        r8 = t3 & 0xff;
    }
    r1 = r8 & 0xff;
    if ((r11 == (r8 & 0xff)) && (r7 == r5)) goto L_1e8fe8;
    r9 = (((r5 == 4) || (r7 == 4)) ? 1 : 0);
    f20 = 6.2831854820251465f;
    f19 = 3.1415927410125732f;
    if (r11 == 0) {
        t5 = subf_230E48(*G<u32>(r4 + 0x58), 0, 0, 0, f0);
        *G<float>(r4 + 0x370) = t5;
        t7 = subf_230E48(*G<u32>(r4 + 0x58), 0, 0, 0, t5);
        *G<float>(r4 + 0x318) = f19 + t7 * f20;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        f0 = t7;
        f1 = f19 + t7 * f20;
    }
    t8 = *G<u32>(r4 + (r5 << 2));
    r0 = t8;
    f17 = 0.0f;
    r10 = 1;
    r6 = r4 + 0x300;
    if (t8 != 0) {
        t9 = *G<u32>(r4 + 0x84);
        r0 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(r4 + 0xa8);
            r0 = t10;
            if ((s32)t10 < (s32)0x3f000000) {
                if (r9 == 0) { t11 = *G<u8>(r6 + 0x12); }
                cnd_1e8d24 = (r9 != 0) || (((r9 == 0) ? t11 : r0) != 1);
                r0 = ((r9 == 0) ? t11 : r0);
                if (!(cnd_1e8d24)) {
                    if (r5 != 4) { *G<u8>(r4 + 0x310) = r10; }
                }
            }
        }
        t12 = *G<u32>(r4 + 0x1e4);
        r0 = t12;
        if (t12 == 0) goto L_1e8dac;
        t13 = *G<u32>(r4 + 0x1f8);
        r0 = t13;
        if ((s32)t13 >= (s32)0x3f000000) goto L_1e8dac;
        if (r9 == 0) { t14 = *G<u8>(r6 + 0x12); }
        cnd_1e8d54 = (r9 != 0) || (((r9 == 0) ? t14 : r0) != 1);
        r0 = ((r9 == 0) ? t14 : r0);
        if (cnd_1e8d54) goto L_1e8dac;
        if (r5 != 4) { *G<u8>(r4 + 0x310) = r10; }
    } else {
        *G<float>(r4 + 0x68) = f17;
        *G<float>(r4 + 0x6c) = f17;
        *G<float>(r4 + 0x70) = f17;
        *G<float>(r4 + 0xb4) = f17;
        *G<float>(r4 + 0xb8) = f17;
        *G<float>(r4 + 0xbc) = f17;
        *G<float>(r4 + 0xc0) = f17;
        *G<float>(r4 + 0xc4) = f17;
        *G<float>(r4 + 0xc8) = f17;
        *G<float>(r4 + 0xcc) = f17;
        *G<float>(r4 + 0xd0) = f17;
        *G<float>(r4 + 0xd4) = f17;
        *G<float>(r4 + 0xd8) = f17;
        *G<float>(r4 + 0xdc) = f17;
        *G<float>(r4 + 0xe0) = f17;
    }
L_1e8dac:
    t15 = *G<u32>(r4 + (r5 << 2));
    r0 = t15;
    f21 = 0.6000000238418579f;
    f22 = 0.800000011920929f;
    if (t15 != 0) {
        t16 = *G<u32>(r4 + 0x33c);
        r0 = t16;
        if (t16 == 0) goto L_1e8e30;
        t17 = *G<u32>(r4 + 0x360);
        r0 = t17;
        if ((s32)t17 >= (s32)0x3f000000) goto L_1e8e30;
        if (r9 == 0) { t18 = *G<u8>(r6 + 0x12); }
        cnd_1e8dd8 = (r9 != 0) || (((r9 == 0) ? t18 : r1) != 1);
        r1 = ((r9 == 0) ? t18 : r1);
        if (cnd_1e8dd8) goto L_1e8e30;
        r1 = 0x3e4ccccd;
        f16 = (((s32)r0 < (s32)0x3e4ccccd) ? 0.4000000059604645f : f16);
        if ((s32)r0 >= (s32)0x3e4ccccd) {
            r1 = 0x3ecccccd;
            f16 = (((s32)r0 >= (s32)0x3ecccccd) ? f22 : (((s32)r0 < (s32)0x3ecccccd) ? f21 : f16));
        }
        if (r5 != 4) { *G<u8>(r4 + 0x310) = r10; }
        if (r5 == 4) goto L_1e8e30;
    } else {
        *G<float>(r4 + 0x320) = f17;
        *G<float>(r4 + 0x324) = f19;
        *G<float>(r4 + 0x328) = f17;
    }
    t19 = *G<u32>(r4 + (r5 << 2));
    r0 = t19;
    if (t19 == 0) goto L_1e8edc;
L_1e8e30:
    t20 = *G<u8>(r6 + 0x10);
    r1 = t20;
    r0 = r5 + (r5 << 1);
    r9 = r4 + ((r5 + (r5 << 1)) << 2);
    if (t20 == 1) goto L_1e8e68;
    t23 = (u32)sub_20BDE8(r4 + 0x68, *G<u32>(*G<u32>(r4 + (r5 << 2)) + 0x10) + 0x14);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r14 = 0;
L_1e8e58:
    t25 = *G<u8>(r6 + 0x10);
    r0 = t25;
    if (t25 != 0) goto L_1e8e90;
    goto L_1e8e80;
L_1e8e68:
    t26 = (u32)sub_20BDE8(r4 + 0x68, r9 + 0x238);
    t27 = xr.r1;
    r1 = t27;
    r0 = t26;
    r2 = 0;
    r14 = 0;
    goto L_1e8e58;
L_1e8e80:
    t29 = (u32)sub_297AC8(r4, *G<u8>(r4 + 0x56), r5);
    r1 = 0;
    r2 = 0;
    r0 = t29;
    r3 = 0;
    r14 = 0;
L_1e8e90:
    t30 = *G<u32>(r4 + (r5 << 2));
    r0 = t30;
    if (t30 == 0) goto L_1e8edc;
    t31 = *G<u8>(r6 + 0x10);
    r1 = t31;
    if (t31 == 1) goto L_1e9028;
    t32 = *G<u32>(r0 + 0x10);
    t33 = *G<u32>(t32 + 0x10);
    fl_1e8ea8a = t33;
    fl_1e8ea8b = 8;
    r9 = t32;
    r0 = t33;
    if ((t33 & 8) != 0) {
        t34 = (u32)sub_1ED66C(r9 + 0x30, r9 + 0x20);
        r1 = 0;
        r0 = t34;
        r2 = 0;
        r14 = 0;
    }
    t35 = (u32)sub_20BDE8(r4 + 0x320, r9 + 0x30);
    t36 = xr.r1;
    r1 = t36;
    r0 = t35;
    r2 = 0;
    r14 = 0;
L_1e8ed0:
    t37 = *G<float>(r4 + 0x324);
    *G<float>(r4 + 0x324) = t37 + f19;
    f0 = t37 + f19;
L_1e8edc:
    t38 = *G<float>(r4 + 0x318);
    t39 = *G<float>(r4 + 0x324);
    f1 = t39 - t38;
    f0 = t39;
    r1 = 0x40490fdb;
    f2 = fabsf((t39 - t38));
    r0 = f2u(fabsf((t39 - t38)));
    if ((s32)f2u(fabsf((t39 - t38))) >= (s32)0x40490fdb) {
        t40 = (!(f1 < f17) ? (((f1 < f17) ? (f0 + f20) : f0) - f20) : ((f1 < f17) ? (f0 + f20) : f0));
        f0 = t40;
    }
    *G<float>(r4 + 0x324) = f0;
    t41 = (u32)(s32)*G<s8>(r6 + 0x10);
    *G<u8>(r4 + 0x56) = r5;
    *G<u8>(r4 + 0x57) = ((t41 == 1) ? 5 : r8) & 0xff;
    *G<u8>(r4 + 0x312) = 0;
    if (t41 == 1) { *G<float>(r4 + 0x3a4) = ((t41 == 1) ? 3.0f : f0); }
    if (t41 != 1) { *G<float>(r4 + 0x3a4) = f18; }
    t43 = (u32)sub_1E6E40(*G<u32>(r4 + 0x58), ((t41 == 1) ? 5 : r8) & 0xff, 1, r3, f17, f1, 0, 0, f2, f3);
    t44 = *G<u32>(fr + 0x38);
    r9 = 0;
    r2 = 0;
    r0 = t44;
    r8 = ((t41 == 1) ? 5 : r8);
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 == 0) goto L_1e9080;
    t45 = *G<u8>(r4 + 0x57);
    t47 = (u32)sub_1E705C(*G<u32>(r4 + 0x58), t45, r4 + 0x68);
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x320);
    t49 = *G<float>(r4 + 0x324);
    *G<float>(fr + 4) = t49;
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x328);
    *G<float>(fr + 4) = t49 - f19;
    t51 = *G<u8>(r4 + 0x57);
    t53 = (u32)sub_1FFD44(*G<u32>(r4 + 0x58), t51, fr + 0);
    t54 = (u32)sub_20BDE8(r4 + 0x5c, r4 + 0x68);
    t56 = (u32)sub_20BDE8(r4 + 0x314, r4 + 0x320);
    *G<float>(r4 + 0x22c) = f18;
    *G<float>(r4 + 0x230) = f18;
    t58 = *G<u8>(r4 + 0x57);
    t60 = (u32)sub_1E703C(*G<u32>(r4 + 0x58), t58, 0, 0, f18);
    *G<u32>(r4 + 0x84) = r9;
    *G<u32>(r4 + 0x1e4) = r9;
    *G<u8>(r4 + 0x311) = r9;
    *G<u32>(r4 + 0x33c) = r9;
    *G<u8>(r4 + 0x310) = r9;
    *G<u32>(r4 + 0x20c) = r9;
    *G<float>(r4 + 0x22c) = f18;
    *G<float>(r4 + 0x230) = f18;
    r1 = 0;
    r0 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
L_1e8fe8:
    return r0;
L_1e9028:
    if (r5 != 4) {
        t61 = (u32)sub_20BDE8(r4 + 0x320, r9 + 0x2a4);
        t62 = xr.r1;
        r1 = t62;
        r0 = t61;
        r2 = 0;
        r14 = 0;
        goto L_1e8ed0;
    }
    t64 = *G<u32>(*G<u32>(r4 + 0x10) + 0x10);
    t65 = *G<u32>(t64 + 0x10);
    r0 = t65;
    r9 = t64;
    if ((t65 & 8) != 0) {
        t66 = (u32)sub_1ED66C(r9 + 0x30, r9 + 0x20);
        r1 = 0;
        r0 = t66;
        r2 = 0;
        r14 = 0;
    }
    t67 = (u32)sub_20BDE8(r4 + 0x320, r9 + 0x30);
    t68 = xr.r1;
    *G<u8>(r4 + 0x310) = 0;
    r1 = t68;
    r0 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1e8ed0;
L_1e9080:
    t69 = *G<float>(r4 + 0x324);
    t70 = *G<float>(r4 + 0x318);
    if ((s32)f2u(fabsf((t69 - t70))) <= (s32)0x3f71463b) { *G<u8>(r4 + 0x312) = r10; }
    f0 = fabsf((t69 - t70));
    f2 = t70;
    r1 = 0x3f71463b;
    f1 = f18;
    r0 = f2u(fabsf((t69 - t70)));
    f18 = 1.2000000476837158f;
    if ((s32)f2u(fabsf((t69 - t70))) > (s32)0x3f71463b) {
        if ((s32)r0 <= (s32)0x3fc90fdb) { *G<u8>(r4 + 0x312) = r10; }
        r1 = 0x3fc90fdb;
        f21 = (((s32)r0 <= (s32)0x3fc90fdb) ? f22 : f21);
        if ((s32)r0 > (s32)0x3fc90fdb) {
            r1 = 0x400cbe4c;
            f21 = (((s32)r0 <= (s32)0x400cbe4c) ? f18 : f21);
            if ((s32)r0 > (s32)0x400cbe4c) {
                r1 = 0x40490fdb;
                f21 = (((s32)r0 > (s32)0x40490fdb) ? 2.0f : (((s32)r0 <= (s32)0x40490fdb) ? 1.600000023841858f : f21));
            }
        }
    }
    t71 = *G<u8>(r6 + 0x10);
    r0 = t71;
    r5 = 0x2efa10;
    f19 = 0.5f;
    if (t71 == 0) goto L_1e9154;
    r0 = r8 & 0xff;
    if ((r8 & 0xff) == r11) goto L_1e9128;
    t73 = (u32)HAND(Party_Member(*G<u32>(r5), 0));
    t74 = (u32)sub_1DC070(t73, 2, 0, 0, f21);
    r0 = t74;
    r8 = 2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_1e911c:
    t75 = *G<u8>(r6 + 0x10);
    r0 = t75;
    if (t75 == 0) goto L_1e9288;
L_1e9128:
    t76 = *G<u8>(r4 + 0x56);
    r0 = t76;
    if (t76 != r7) {
        t77 = (u32)sub_1B4110(r4, 1, 0, 0, f21 * f16);
        r1 = 0;
        r0 = t77;
        r2 = 0;
        r14 = 0;
    }
L_1e9144:
    t78 = *G<u8>(r4 + 0x56);
    if (t78 == r7) { *G<float>(r4 + 0x3a4) = f19; }
    r0 = t78;
    goto L_1e8fe8;
L_1e9154:
    t79 = *G<u8>(r4 + 0x57);
    t81 = (u32)sub_230DC4(*G<u32>(r4 + 0x58), t79, 0, r3, f1 / f21, 0.0f, 0, 0, f2, f3);
    t82 = *G<u8>(r4 + 0x56);
    r1 = 0;
    r0 = t82;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t82 != r7) {
        t83 = *G<u8>(r6 + 0x12);
        r1 = t83;
        if (t83 == 0) goto L_1e921c;
        if (r7 != 4) {
            t84 = *G<u32>(r4 + 0x1e4);
            r0 = t84;
            if (t84 == 0) goto L_1e91e4;
        }
        *G<float>(r4 + 0x234) = f21 * f19;
        if ((f21 * f19) == f17) { *G<float>(r4 + 0x22c) = f18; }
        f0 = f21 * f19;
        r1 = r4 + 0x22c;
        r2 = 0;
        r3 = 0;
        r0 = r4 + 0x208;
        if ((f21 * f19) != f17) {
            *G<u32>(r0 + 4) = r10;
            t85 = *G<u32>(r4 + 0x230);
            *G<u32>(r0 + 8) = t85;
            *G<float>(r0 + 0xc) = f18;
            *G<float>(r0 + 0x1c) = f17;
            *G<float>(r0 + 0x14) = f0;
            *G<float>(r0 + 0x18) = f17;
            *G<u8>(r0 + 0x20) = r2;
            *G<u32>(r0 + 0x10) = r1;
            *G<u8>(r0 + 0x21) = r3;
            r12 = t85;
            f1 = f17;
            r8 = r0 + 0x14;
        }
    }
L_1e91e4:
    t87 = (u32)HAND(Party_Member(*G<u32>(r5), 0));
    t88 = (u32)sub_1DC070(t87, 2, 0, 0, f21 * f16);
    t89 = (u32)sub_1B41FC(r4, 0, 0, 0, f21);
    f17 = f21 * f16;
    r0 = t89;
    r8 = 2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_1e911c;
L_1e921c:
    if (r0 == 4) goto L_1e91e4;
    *G<float>(r4 + 0x234) = f21 * f19;
    if ((f21 * f19) == f17) { *G<float>(r4 + 0x22c) = ((r7 != 4) ? 1.2999999523162842f : 1.5f); }
    f1 = f21 * f19;
    f0 = ((r7 != 4) ? 1.2999999523162842f : 1.5f);
    r1 = r4 + 0x22c;
    r2 = 0;
    r3 = 0;
    r0 = r4 + 0x208;
    if ((f21 * f19) == f17) goto L_1e91e4;
    *G<u32>(r0 + 4) = r10;
    t90 = *G<u32>(r4 + 0x230);
    *G<u32>(r0 + 8) = t90;
    *G<float>(r0 + 0xc) = f0;
    *G<float>(r0 + 0x1c) = f17;
    *G<float>(r0 + 0x14) = f1;
    *G<float>(r0 + 0x18) = f17;
    *G<u8>(r0 + 0x20) = r2;
    *G<u32>(r0 + 0x10) = r1;
    *G<u8>(r0 + 0x21) = r3;
    r12 = t90;
    f2 = f17;
    r8 = r0 + 0x14;
    goto L_1e91e4;
L_1e9288:
    t91 = (u32)sub_1B4110(r4, 0, 0, 0, f21);
    r1 = 0;
    r0 = t91;
    r2 = 0;
    r14 = 0;
    goto L_1e9144;
}

// 0x1e9580: machine-generated draft
// not decompiled yet: sub_12B420
GFUNC(0x1e9580, u32, sub_1E9580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(0x2efa88);
    r4 = r0;
    r3 = t1;
    r5 = 3;
    r0 = 0x2efa88;
    if ((r1 - 0x100) == 0x7f) {
        if (r2 != 0) {
            t2 = (u32)sub_12B420(r3, 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
            t3 = xr.r1;
            r1 = t3;
            r0 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x3d) = 1;
        r0 = 1;
        goto L_1e9684;
    }
    if (r1 != 0x184) {
        r0 = r1 - 0x180;
        switch (r1 - 0x180) {
            case 0: goto L_1e964c;
            case 1: goto L_1e965c;
            case 2: goto L_1e9624;
            case 3: goto L_1e962c;
            case 4: goto L_1e965c;
            case 5: goto L_1e9634;
            case 6: goto L_1e963c;
            case 7: goto L_1e9644;
            case 8: goto L_1e964c;
            case 9: goto L_1e9654;
        }
        goto L_1e965c;
    }
    if (r2 != 0) {
        t4 = (u32)sub_12B420(r3, 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
        t5 = xr.r1;
        r1 = t5;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x3d) = 2;
    *G<u8>(r4 + 0x3c) = r5;
    r0 = 2;
L_1e9620:
    return r0;
L_1e9624:
    r0 = 7;
    goto L_1e9660;
L_1e962c:
    r0 = 8;
    goto L_1e9660;
L_1e9634:
    r0 = 9;
    goto L_1e9660;
L_1e963c:
    r0 = 0xa;
    goto L_1e9660;
L_1e9644:
    r0 = 0xb;
    goto L_1e9660;
L_1e964c:
    r0 = 3;
    goto L_1e9660;
L_1e9654:
    r0 = 0xc;
    goto L_1e9660;
L_1e965c:
    r0 = 0xffffffff;
L_1e9660:
    *G<u32>(r4 + 0x44) = r0;
    if ((r0 + 1) == 0) goto L_1e968c;
    if (r2 != 0) {
        t6 = (u32)sub_12B420(r3, 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
        t7 = xr.r1;
        r1 = t7;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x3d) = r5;
L_1e9684:
    *G<u8>(r4 + 0x3c) = r5;
    return r0;
L_1e968c:
    if (r2 == 0) goto L_1e9620;
    return sub_12B420(r3, 0x26, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1e98e4: machine-generated draft
GFUNC(0x1e98e4, u32, sub_1E98E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t2{}, t5{};
    float t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1e9910{};
    if (r1 != 2) {
        t1 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1);
        r0 = r0 + (((r1 << 3) - r1) << 2);
        r1 = t1;
        if (t1 == 1) goto L_1e9944;
        goto L_1e9960;
    }
    t2 = *G<u8>(r0 + 1);
    r1 = t2;
    if (t2 != 1) goto L_1e9960;
    t3 = *G<float>(r0 + 8);
    t4 = *G<float>(r0 + 0xc);
    if (t4 <= t3) { t5 = *G<u8>(r0 + 0x1d); }
    cnd_1e9910 = ((t4 <= t3) ? (((t4 <= t3) ? t5 : r1) != 1) : (t4 != t3));
    f0 = t3;
    f1 = t4;
    r1 = ((t4 <= t3) ? t5 : r1);
    if (cnd_1e9910) goto L_1e9960;
    t6 = *G<float>(r0 + 0x24);
    t7 = *G<float>(r0 + 0x28);
    r0 = r0 + 0x24;
    f0 = t6;
    f1 = t7;
    if (!(t6 >= t7)) goto L_1e9960;
    goto L_1e9958;
L_1e9944:
    t8 = *G<float>(r0 + 8);
    t9 = *G<float>(r0 + 0xc);
    r0 = r0 + 8;
    f0 = t8;
    f1 = t9;
    if (!(t8 >= t9)) goto L_1e9960;
L_1e9958:
    return 1;
L_1e9960:
    return 0;
}

// 0x1e9a50: machine-generated draft
// not decompiled yet: sub_18F2D0, sub_1F1EB4
GFUNC(0x1e9a50, u32, sub_1E9A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t2{}, t6{}, t7{};
    float t1{}, t3{}, t4{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<float>(fr + 0x3c);
    t2 = *G<u32>(fr + 0x38);
    t3 = *G<float>(fr + 0x30);
    t4 = *G<float>(fr + 0x34);
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 0xc) = r3;
    *G<float>(fr + 0x10) = t3;
    *G<float>(fr + 0x14) = t4;
    t6 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), r1, 0xffffffff);
    r6 = r0;
    r4 = fr + 8;
    f16 = t1;
    r5 = t2;
    f0 = t3;
    f1 = t4;
    r2 = 0;
    r1 = t6;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        *G<float>(fr + 0) = f16;
        t7 = (u32)sub_18F2D0(r6, r1, r4, r5, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r0 = t7;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1ea254: machine-generated draft
// not decompiled yet: sub_1E0F2C, sub_1E0F90, sub_1E9A50, sub_1EAD4C
GFUNC(0x1ea254, u32, sub_1EA254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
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
    t3 = *G<u32>(r0 + 0x20);
    if (t3 == r1) { t4 = *G<u32>(r0 + 0x24); }
    r4 = ((t3 == r1) ? t4 : t3);
    r5 = t1;
    r12 = t2;
    if (!((t3 != r1) || (((t3 == r1) ? t4 : t3) != r2))) {
        t5 = *G<u32>(r0 + 0x28);
        if (t5 == r3) { t6 = *G<u32>(r0 + 0x2c); }
        r4 = ((t5 == r3) ? t6 : t5);
        if ((t5 == r3) && (((t5 == r3) ? t6 : t5) == r5)) goto L_1ea314;
    }
    *G<u32>(r0 + 0x20) = r1;
    *G<u32>(r0 + 0x24) = r2;
    *G<u32>(r0 + 0x28) = r3;
    *G<u32>(r0 + 0x2c) = r5;
    r4 = r0 + 0x20;
    if (r12 != 0) {
        t7 = *G<u8>(r0 + 0x50);
        r4 = r0;
        r9 = r1;
        r6 = r2;
        r7 = r3;
        r0 = t7;
        if (t7 != 0) {
            t9 = (u32)sub_1EAD4C(r4 + 0x10, *G<u32>(r4 + 0xc));
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t9;
            if (t9 != 0) {
                t11 = (u32)sub_1E0F2C(r0, *G<u8>(r4 + 0x51));
                t13 = (u32)sub_1E0F90(r8, *G<u8>(r4 + 0x52));
                *G<u32>(fr + 0) = r5;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 0xc) = 1;
                *G<u32>(fr + 8) = 0;
                t14 = (u32)sub_1E9A50(r8, r9, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                *G<u8>(r4 + 0x51) = 0;
                *G<u8>(r4 + 0x52) = 0;
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r10 = 0;
            }
        }
    }
L_1ea314:
    return r0;
}

// 0x1ea31c: machine-generated draft
// not decompiled yet: sub_1643DC, sub_17B088, sub_1D90AC, sub_1D92FC, sub_1D93BC, sub_1E3D3C, sub_1E3EB0, sub_1EAD4C, sub_1F293C, sub_2054A8
GFUNC(0x1ea31c, u32, sub_1EA31C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(220, 4);   // 216 bytes of locals, 1 stack arguments
    *G<u32>(fr + 216) = a4;
    t1 = *G<u8>((r0 + r1) + 0x180);
    t2 = *G<u32>(fr + 0xd8);
    r6 = r1;
    r4 = r0 + r1;
    r5 = r0;
    r9 = t2;
    r8 = r2;
    r10 = r3;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1F293C(fr + 0x20);
        *G<u32>(t3 + 0x38) = 0;
        *G<u32>(t3 + 0x3c) = 0;
        *G<u8>(fr + 0x98) = 0;
        *G<u32>(fr + 0) = 0;
        t4 = (u32)sub_1E3D3C(r6, fr + 0x10, fr + 0xa8, fr + 0x98, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r11 = 0;
        r3 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_1EAD4C((r5 + (r6 << 4)) + 8, *G<u32>(0x2d0ed8));
            *G<u32>(fr + 0xc) = t6;
            t8 = (u32)sub_1EAD4C((r5 + (r6 << 4)) + 0x88, *G<u32>(0x2d0edc));
            r0 = t8;
            r7 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r8 != 0) {
                t9 = *G<u8>(fr + 0x98);
                r0 = t9;
                if (t9 != 0) {
                    t10 = (u32)sub_1D93BC(r5, r6, 0, r10, 0.0f, 0.0f, 0, 0, f2, f3);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t10;
                    r14 = 0;
                } else {
                    t11 = (u32)sub_1D93BC(r5, r6, 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t11;
                    r14 = 0;
                }
            }
            t13 = (u32)sub_1D92FC(*G<u32>(fr + 0xc));
            *G<u16>(fr + 0x9c) = 3;
            *G<u16>(fr + 0x9e) = 2;
            *G<u32>(fr + 8) = r11;
            t14 = *G<u32>(fr + 0xc);
            t15 = *G<u32>(fr + 0xa8);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            t16 = (u32)sub_1E3EB0(t14, fr + 0x9c, 7, t15, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u16>(fr + 0x9c) = 0x48;
            *G<u16>(fr + 0x9e) = 2;
            t18 = (u32)sub_1D90AC(*G<u32>(fr + 0xc), r6, fr + 0x9c, r5, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t19 = *G<u8>(r4 + 0x188);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 == 3) goto L_1ea4d0;
            *G<u16>(fr + 0xb0) = 3;
            *G<u16>(fr + 0xb2) = 0x12;
            t20 = *G<u8>(fr + 0x75);
            t21 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            t22 = (u32)sub_1E3EB0(t21, fr + 0xb0, 0xb, t20, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t22;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        L_1ea48c:
            t23 = (u32)sub_17B088(r5, r6, r10, r9, f0, f1, 0, 0, f2, f3);
            t24 = (u32)sub_2054A8(r7, 0);
            t25 = xr.r1;
            t26 = *G<u8>(fr + 0x98);
            r3 = 0;
            r2 = 0;
            r1 = t25;
            r0 = t26;
            r14 = 0;
            if (t26 == 0) goto L_1ea520;
            t27 = (u32)sub_1643DC(r6, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u8>(fr + 0x98) = t27;
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t27 == 0) goto L_1ea50c;
            goto L_1ea520;
        L_1ea4d0:
            *G<u16>(fr + 0xa4) = 3;
            *G<u16>(fr + 0xa6) = 0x12;
            t28 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            t29 = (u32)sub_1E3EB0(t28, fr + 0xa4, 0x1225, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t29;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1ea48c;
        L_1ea50c:
            t30 = (u32)sub_1D93BC(r5, r6, 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t30;
            r14 = 0;
        L_1ea520:
            t31 = *G<u8>(fr + 0x98);
            *G<u8>(r4 + 0x178) = t31;
            r0 = t31;
        }
    }
    return r0;
}

// 0x1ea558: machine-generated draft
GFUNC(0x1ea558, u32, sub_1EA558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    if (r1 != 0) {
        r2 = (u32)(u16)r1;
        if ((s32)(u32)(u16)r1 < (s32)0x10) {
            t1 = *G<u32>((r0 + ((r2 + (r2 << 2)) << 2)) + 4);
            r0 = r0 + ((r2 + (r2 << 2)) << 2);
            r2 = t1;
            if (t1 == r1) {
                if (r0 != 0) {
                    return vcallx(*G<u32>(r0), 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                }
            }
        }
    }
    return 1;
}

// 0x1eaac0: machine-generated draft
// not decompiled yet: sub_2093C4, sub_20D308
GFUNC(0x1eaac0, u32, sub_1EAAC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t29{}, t30{}, t33{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = r0;
    r6 = 0;
    if (r1 != 0) {
        r0 = (u32)(u16)r1;
        if ((s32)(u32)(u16)r1 < (s32)0x10) {
            t1 = *G<u32>((r5 + ((r0 + (r0 << 2)) << 2)) + 4);
            r2 = r0 + (r0 << 2);
            r4 = r5 + ((r0 + (r0 << 2)) << 2);
            r0 = t1;
            if (t1 == r1) {
                if (r4 != 0) {
                    t2 = *G<u8>(r4 + 0x10);
                    r0 = t2;
                    if (t2 == 0) goto L_1eabcc;
                    t4 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2eff10));
                    if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_20D308(t4); }
                    t7 = *G<u32>(fr + 0);
                    t9 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2d114c));
                    if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_20D308(t9); }
                    if ((t9 >> 0x1f) != 0) { t11 = xr.r1; }
                    t12 = *G<u32>(fr + 0);
                    r0 = t12;
                    r1 = (((t9 >> 0x1f) != 0) ? t11 : (t9 >> 0x1f));
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r7 = t7;
                    if (t7 == t12) goto L_1eab80;
                    t13 = *G<u32>(r4);
                    t16 = vcall(t13, 12, *G<u32>(*G<u32>(t13) + 0x30), r2, r3);
                    r0 = t16;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t16 != 0) {
                        t17 = *G<u32>(r4);
                        t20 = vcall(t17, 11, 0, *G<u32>(*G<u32>(t17) + 0x2c), r3);
                        r0 = t20;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u8>(r4 + 0xd) = 5;
                    r0 = 5;
                }
            }
        }
    }
    return r0;
L_1eab80:
    t21 = *G<u8>(r4 + 0x10);
    r0 = t21;
    if (t21 != 0) {
        t22 = *G<u32>(r4);
        t25 = vcall(t22, 12, *G<u32>(*G<u32>(t22) + 0x30), r2, r3);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 != 0) {
            t26 = *G<u32>(r4);
            t29 = vcall(t26, 11, 0, *G<u32>(*G<u32>(t26) + 0x2c), r3);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t30 = *G<u32>(r4);
        t33 = vcall(t30, 2, *G<u32>(*G<u32>(t30) + 8), r2, r3);
        *G<u8>(r4 + 0x10) = r6;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1eabcc:
    *G<u8>(r4 + 0xd) = 6;
    *G<u32>(r4 + 8) = r6;
    return (HAND(HandlePool_UpdateSlot(r5, r4)), 0u);
}

// 0x1eacf8: machine-generated draft
GFUNC(0x1eacf8, u32, sub_1EACF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1ead10{};
    r12 = r0;
    r1 = 0;
    r3 = 0x10;
    r2 = r0 + 0xc;
    r0 = 0;
L_1ead10:
    t1 = *G<u32>(r12 + ((r1 + (r1 << 2)) << 2));
    if (t1 != 0) { t2 = *G<u8>(r2); }
    t3 = (((t1 != 0) ? (((t1 != 0) ? t2 : t1) > r0) : (t1 > 0)) ? ((t1 != 0) ? t2 : t1) : r0);
    cnd_1ead10 = r3 != 1;
    r4 = ((t1 != 0) ? t2 : t1);
    r1 = r1 + 1;
    r2 = r2 + 0x14;
    r0 = t3;
    r3 = r3 - 1;
    if (cnd_1ead10) goto L_1ead10;
    return r0;
}

// 0x1ead9c: machine-generated draft
// not decompiled yet: sub_16B308, sub_20B9C8, sub_20C544
GFUNC(0x1ead9c, u32, sub_1EAD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t11{}, t12{}, t8{}, t9{};
    bool cnd_1eaf20{}, cnd_1eaf60{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x90));
    if (t3 > r1) { *G<u32>(t1 + 0x98) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xa0) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x8c, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0x9c) = t4;
    *G<u32>(r0 + 8) = t4;
    t5 = *G<u8>(t4 + 0x22);
    r8 = r0;
    r10 = 1;
    r9 = r2;
    r11 = 0x2ec8d0;
    r4 = t1 + 0x8c;
    r1 = t5;
    r14 = 0;
    r6 = t4;
    r0 = t4;
    r2 = 0;
    switch (t5) {
        case 0: goto L_1eae1c;
        case 1: goto L_1eae24;
        case 2: goto L_1eae5c;
        case 3: goto L_1eae2c;
        case 4: goto L_1eae34;
        case 5: goto L_1eae3c;
        case 6: goto L_1eae44;
        case 7: goto L_1eae4c;
        case 8: goto L_1eae54;
    }
    goto L_1eae5c;
L_1eae1c:
    r1 = 0x320;
    goto L_1eae60;
L_1eae24:
    r1 = 0x384;
    goto L_1eae60;
L_1eae2c:
    r1 = 0x44c;
    goto L_1eae60;
L_1eae34:
    r1 = 0x4b0;
    goto L_1eae60;
L_1eae3c:
    r1 = 0x514;
    goto L_1eae60;
L_1eae44:
    r1 = 0x578;
    goto L_1eae60;
L_1eae4c:
    r1 = 0x5dc;
    goto L_1eae60;
L_1eae54:
    r1 = 0x640;
    goto L_1eae60;
L_1eae5c:
    r1 = 0x3e8;
L_1eae60:
    t6 = *G<u16>(r6 + 0x20);
    t7 = *G<u8>(r6 + 0x24);
    t8 = *G<float>(r6);
    t9 = *G<float>(r6 + 4);
    t10 = *G<float>(r6 + 0xc);
    t11 = *G<float>(r6 + 0x14);
    t12 = *G<float>(r6 + 0x10);
    *G<float>(fr + 8) = t8;
    *G<float>(fr + 0xc) = t9;
    *G<float>(fr + 0x10) = t10;
    *G<float>(fr + 0x14) = t11;
    *G<float>(fr + 0x18) = t12;
    *G<u8>(fr + 0x24) = r10 & ~t7;
    *G<u8>(fr + 0x25) = 5;
    *G<u8>(fr + 0x26) = 0;
    *G<u16>(fr + 0x20) = (u32)(u16)(r1 + t6);
    *G<u8>(fr + 0x27) = r10 & ~(t7 >> 1);
    *G<u32>(fr + 0x1c) = (((t7 & 1) == 0) ? 0x10000 : 0x4000);
    t14 = (u32)sub_20C544(*G<u32>(0x2ef830), fr + 8, 0);
    *G<u32>(r8 + 4) = t14;
    t16 = (u32)sub_20B9C8(*G<u32>(0x2ef830), t14);
    *G<u32>(r8) = t16;
    t17 = *G<u8>(r6 + 0x23);
    *G<float>(t16 + 0x2c) = (float)t17 * 0.01666666753590107f;
    t18 = *G<u32>(r8 + 0xc);
    if (t18 != 0) { t19 = (u32)HAND(Game_Free_B(t18)); }
    t20 = *G<u32>(r8 + 8);
    if (t20 != 0) { t21 = *G<u32>(t20 + 0x18); }
    r0 = t20;
    r2 = 0;
    f0 = (float)t17 * 0.01666666753590107f;
    f1 = 0.01666666753590107f;
    r5 = fr + 8;
    r4 = 0x2ef830;
    r1 = ((t20 != 0) ? t21 : t17);
    r3 = 0;
    r14 = 0;
    if (!((t20 == 0) || (((t20 != 0) ? t21 : t17) == 0))) {
        t22 = *G<u32>(r0 + 0x1c);
        cnd_1eaf20 = (s32)((t22 - r1) + 1) <= (s32)0;
        r0 = (((s32)((t22 - r1) + 1) > (s32)0) ? ((t22 - r1) + 1) : (t22 - r1));
        r1 = (t22 - r1) + 1;
        if (!(cnd_1eaf20)) {
            t23 = (u32)HAND(Game_Alloc(r0 << 2));
            *G<u32>(r8 + 0xc) = t23;
            t24 = *G<u32>(r6 + 0x18);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t24;
            r7 = 0;
            if (t24 != 0) {
                t25 = *G<u32>(r6 + 0x1c);
                r0 = t25;
                if (r4 <= t25) {
                L_1eaf60:
                    t26 = *G<u32>(r11);
                    t28 = *G<u32>(*G<u32>(t26 + 0xac));
                    if (t28 > r4) { *G<u32>(t26 + 0xb4) = r4; }
                    if (t28 > r4) { *G<u8>(t26 + 0xbc) = r10; }
                    t29 = (u32)HAND(Cursor_ElementAddr(t26 + 0xa8, ((t28 <= r4) ? 0xffffffff : r4)));
                    *G<u32>(t26 + 0xb8) = t29;
                    *G<u32>(fr + 0) = r9;
                    t31 = (u32)sub_16B308(r8, t29, r4, *G<u32>(r6 + 8), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                    t32 = *G<u32>(r8 + 0xc);
                    *G<u32>(t32 + (r7 << 2)) = t31;
                    t33 = *G<u32>(r6 + 0x1c);
                    cnd_1eaf60 = t33 >= (r4 + 1);
                    r0 = t33;
                    r1 = t32;
                    r5 = t26 + 0xa8;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                    r4 = r4 + 1;
                    r7 = r7 + 1;
                    if (cnd_1eaf60) goto L_1eaf60;
                }
            }
        }
    }
    return r0;
}

// 0x1eb3e4: machine-generated draft
// not decompiled yet: sub_1EB3E4
GFUNC(0x1eb3e4, u32, sub_1EB3E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t8{};
    bool cnd_1eb418{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r0 + 0x1c);
    r6 = r0;
    r4 = t1;
    r5 = t2;
    r7 = ((t1 != t2) ? 0 : r7);
    if (t1 != t2) {
    L_1eb3fc:
        t3 = *G<u32>(r4);
        r0 = t3;
        if (t3 != 0) {
            *G<u32>(r0 + 0xc) = r7;
            t5 = (u32)sub_1EB3E4(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4) = r7;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_1eb418 = (r4 + 4) != r5;
        r4 = r4 + 4;
        if (cnd_1eb418) goto L_1eb3fc;
    }
    t8 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
    return vcall(*G<u32>(r6 + 4), 3, r6, 0, 0);
}

// 0x1eb4e4: machine-generated draft
// not decompiled yet: sub_13A9C4, sub_1EB4E4
GFUNC(0x1eb4e4, u32, sub_1EB4E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t20{}, t21{}, t23{}, t3{}, t5{}, t6{}, t7{}, t8{};
    float t14{}, t15{}, t19{}, t24{}, t25{}, t26{};
    bool cnd_1eb554{}, cnd_1eb5a4{};
    r7 = r0;
    r6 = r1;
    r0 = r1;
    if (r1 != 0) {
        t3 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f0, f1);
        t25 = xr.s1;
        t24 = xr.s0;
        r1 = 0x2f0b70;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t24;
        f1 = t25;
        r5 = ((t3 == 0x2f0b70) ? r6 : r5);
        r4 = ((t3 == 0x2f0b70) ? 0x2f0b70 : r4);
        if (t3 == 0x2f0b70) {
            t5 = *G<u32>(*G<u32>(r5) + 8);
            t6 = fcall(t5, r6, t5, r2, r3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_1eb52c:
            if (r0 != r4) {
                t7 = *G<u32>(r0);
                r0 = t7;
                if (t7 != 0) goto L_1eb52c;
                r5 = 0;
            }
            t8 = *G<u32>(r5 + 0x224);
            r4 = 0;
            r0 = t8;
            if ((s32)t8 > (s32)0) {
            L_1eb554:
                t11 = (u32)sub_13A9C4(0, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                t12 = *G<u32>(r5 + 0x224);
                cnd_1eb554 = (s32)t12 > (s32)(r4 + 1);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_1eb554) goto L_1eb554;
            }
            t13 = *G<u32>(r5 + 0x26c);
            t14 = *G<float>(r5 + 0x260);
            t15 = *G<float>(r5 + 0x264);
            t16 = *G<u32>(r5 + 0x268);
            t17 = fcallx(t16, t13, t16, r2, r3, t14, t15, 0, 0, 0.0f);
            t26 = xr.s1;
            t19 = xr.s0;
            t18 = *G<u32>(r5 + 0x254);
            *G<float>(r5 + 0x254) = t19;
            *G<u32>(r5 + 0x258) = t18;
            r1 = 0;
            r0 = t18;
            f0 = t19;
            f1 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t20 = *G<u32>(r6 + 0x18);
    t21 = *G<u32>(r6 + 0x1c);
    r4 = t20;
    r5 = t21;
    if (t20 != t21) {
    L_1eb5a4:
        t23 = (u32)sub_1EB4E4(r7, *G<u32>(r4), r2, r3, f0, f1);
        cnd_1eb5a4 = (r4 + 4) != r5;
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_1eb5a4) goto L_1eb5a4;
    }
    return r0;
}

// 0x1eca90: machine-generated draft
// not decompiled yet: sub_1D7560
GFUNC(0x1eca90, u32, sub_1ECA90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r3 = r2;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x18);
        *G<u32>(fr + 8) = r1;
        *G<u32>(fr + 4) = r3;
        *G<u32>(fr + 0) = t2;
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 0x14);
        t5 = *G<u32>((r0 + (t3 << 2)) + 4);
        t7 = (u32)sub_1D7560(t5, *G<u32>(r0 + 0xc), r2, t4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r3 = 0;
        r0 = t7;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1ecaec: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1ecaec, u32, sub_1ECAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x2c);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u32>(fr + 0x20);
    t5 = (u32)sub_20BDE8(t2, r1);
    t7 = (u32)sub_20BDE8(t2 + 0xc, r2);
    t9 = (u32)sub_20BDE8(t2 + 0x18, r3);
    t11 = (u32)sub_20BDE8(t3 + 0x18, t4);
    t13 = (u32)sub_20BDE8(t3 + 0xc, t11);
    t15 = (u32)sub_20BDE8(t3, t13);
    *G<float>(t1 + 0x10) = 0.0f;
    *G<float>(t1 + 0x14) = 0.0f;
    *G<float>(t1 + 8) = 0.0f;
    t17 = *G<u32>(t1 + 0x14);
    *G<u32>(t1 + 0xc) = t17;
    *G<float>(t1) = 0.0f;
    *G<u32>(t1 + 4) = t17;
    return 3;
}

// 0x1ecb78: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_26FD0C, sub_2ABCD8
GFUNC(0x1ecb78, u32, sub_1ECB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1ecbac{}, cnd_1ecbe0{}, cnd_1ecc0c{};
    const Frame fr(40);   // 40 bytes of locals
    if ((r2 == 0) && (r1 == 0)) { t1 = *G<u8>(r0 + 0x530); }
    t2 = (((r2 != 0) || (r1 != 0)) ? 0 : (((r2 == 0) && (r1 == 0)) ? t1 : r7));
    t3 = *G<u32>((r0 + ((r2 + (r2 << 3)) << 2)) + 0x498);
    r9 = r0;
    r10 = r2;
    r7 = t2;
    r4 = r0 + ((r2 + (r2 << 3)) << 2);
    r6 = (r0 + ((r2 + (r2 << 3)) << 2)) + 0x498;
    r0 = t3;
    if (t3 > t2) {
    L_1ecbac:
        t4 = *G<u32>((r4 + (r0 << 2)) + 0x498);
        cnd_1ecbac = r0 == 0;
        r2 = r0;
        r5 = t4;
        r0 = ((r0 == 0) ? 0 : (r4 + (r0 << 2)));
        if (!(cnd_1ecbac)) {
            r0 = r2 & 1;
            r1 = 0;
            if ((s32)(r2 & 1) > (s32)0) {
            L_1ecbd0:
                t5 = *G<u32>((r6 + (r1 << 2)) + 4);
                r3 = t5;
                if (t5 == r5) goto L_1ecc1c;
                cnd_1ecbe0 = (s32)r0 > (s32)(r1 + 1);
                r1 = r1 + 1;
                if (cnd_1ecbe0) goto L_1ecbd0;
            }
        }
        if (r2 <= r0) goto L_1ecc74;
    L_1ecbf4:
        t6 = *G<u32>((r6 + (r0 << 2)) + 4);
        if (t6 != r5) { t7 = *G<u32>((r6 + (r0 << 2)) + 8); }
        r1 = ((t6 != r5) ? t7 : (r6 + (r0 << 2)));
        r3 = t6;
        if (!((t6 == r5) || (((t6 != r5) ? t7 : (r6 + (r0 << 2))) == r5))) {
            cnd_1ecc0c = r2 > (r0 + 2);
            r0 = r0 + 2;
            if (cnd_1ecc0c) goto L_1ecbf4;
            goto L_1ecc74;
        }
    L_1ecc1c:
        *G<u32>(fr + 0) = (r9 + (r10 << 5)) + 0x434;
        t8 = (u32)sub_209060((r9 + (r10 << 5)) + 0x438, 0, 0, r3);
        t9 = (u32)sub_2ABCD8((r9 + (r10 << 5)) + 0x444);
        t10 = (u32)sub_209040((r9 + (r10 << 5)) + 0x438);
        t13 = (u32)sub_26FD0C(*G<u32>(fr + 0), t9 - 1, 0, 0);
        t14 = *G<u32>(r6);
        if (t14 != 0) { *G<u32>(r6) = ((t14 != 0) ? (t14 - 1) : t14); }
        r0 = r6;
        r8 = t9;
        r11 = (r9 + (r10 << 5)) + 0x438;
        r1 = ((t14 != 0) ? (t14 - 1) : t14);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1ecc74:
        t15 = *G<u32>(r4 + 0x498);
        r0 = t15;
        if (t15 > r7) goto L_1ecbac;
    }
    return r0;
}

// 0x1ed190: machine-generated draft
// not decompiled yet: sub_1D67C0, sub_1DC82C
GFUNC(0x1ed190, u32, sub_1ED190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1ed19c{}, cnd_1ed21c{};
    r6 = r0;
    r4 = 0;
L_1ed19c:
    t1 = *G<u8>((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08);
    if (t1 != 0) { t2 = (u32)sub_1DC82C(((t1 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08) : t1)); }
    t3 = ((t1 != 0) ? t2 : ((t1 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08) : t1));
    t4 = *G<u8>((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa09);
    if (t4 != 0) { t5 = (u32)sub_1D67C0(((t4 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08) : t4)); }
    t6 = ((t4 != 0) ? t5 : ((t4 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08) : t4));
    cnd_1ed19c = (s32)(r4 + 1) < (s32)8;
    r1 = r4 + (r4 << 3);
    r5 = (r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08;
    r0 = t6;
    r4 = r4 + 1;
    if (cnd_1ed19c) goto L_1ed19c;
    t7 = *G<u32>(r6 + 0xb28);
    r1 = t7;
    r4 = r6 + 0xb28;
    r7 = 0;
    if (t7 != 0) {
        t9 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4) = r7;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
L_1ed1fc:
    t10 = *G<u32>(r6 + (r4 << 2));
    r5 = r6 + (r4 << 2);
    r0 = t10;
    if (t10 != 0) {
        t13 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r5) = r7;
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1ed21c = (s32)(r4 + 1) < (s32)0x280;
    r4 = r4 + 1;
    if (cnd_1ed21c) goto L_1ed1fc;
    return r0;
}

// 0x1ed2f4: machine-generated draft
// not decompiled yet: sub_1D67C0, sub_1DC82C, sub_1E5DBC
GFUNC(0x1ed2f4, u32, sub_1ED2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1ed300{};
    r6 = r0;
    r4 = 0;
L_1ed300:
    t1 = *G<u8>((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08);
    if (t1 != 0) { t2 = (u32)sub_1DC82C(((t1 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08) : t1)); }
    t3 = ((t1 != 0) ? t2 : ((t1 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08) : t1));
    t4 = *G<u8>((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa09);
    if (t4 != 0) { t5 = (u32)sub_1D67C0(((t4 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08) : t4)); }
    t6 = ((t4 != 0) ? t5 : ((t4 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08) : t4));
    cnd_1ed300 = (s32)(r4 + 1) < (s32)8;
    r0 = t6;
    r5 = (r6 + ((r4 + (r4 << 3)) << 2)) + 0xa08;
    r4 = r4 + 1;
    if (cnd_1ed300) goto L_1ed300;
    return sub_1E5DBC(*G<u32>(0x2efa58) + 0xa08, 0, 2, 0, f0);
}

// 0x1ed578: machine-generated draft
// not decompiled yet: sub_1E8188
GFUNC(0x1ed578, u32, sub_1ED578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    r4 = r1;
    r2 = ((r1 < 0x9e) ? r1 : r2);
    if (r1 < 0x9e) {
        HAND(Table_ReadBytes(*G<u32>(0x2ef478), 0x14, r2, fr + 0));
        t2 = *G<u8>(fr + 0);
        r5 = 0x2ef478;
        r3 = 0;
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 != 0) {
            r2 = r4;
            if (r4 < 8) {
                if ((s32)r2 >= (s32)0) {
                    t4 = (u32)sub_1E8188(*G<u32>(r5), 0x2a, r2, fr + 0);
                    t5 = *G<u16>(fr + 0);
                    r0 = t5;
                    r3 = 0;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t5 == 0) goto L_1ed5e0;
                }
            }
            r0 = 1;
        L_1ed5e0:
            return r0;
        }
    }
    return 0xffffffff;
}

// 0x1ed628: machine-generated draft
// not decompiled yet: sub_1629F4
EXTRA_RESULTS(0x1ed628, 2)
GFUNC(0x1ed628, u32, sub_1ED628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    if (r0 == 0) return (xr.r1 = r1, r0);
    if (r0 >= 0xe) return (xr.r1 = r1, r0);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t2 = (u32)sub_1629F4(r0, *G<u8>(fr + 4));
    HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x3f, r0 - 1, fr + 4));
    return 0;
}

// 0x1ed84c: machine-generated draft
GFUNC(0x1ed84c, u32, sub_1ED84C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (HAND(Ui_SetFloat(*G<u32>(0x2ef870), 0, f0)), 0u);
}

// 0x1ed874: machine-generated draft
// not decompiled yet: sub_28C9C8
GFUNC(0x1ed874, float, sub_1ED874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 0) = 0.0f;
    t2 = (u32)sub_28C9C8(*G<u32>(0x2ef870), fr + 4, fr + 0, 0, 0.0f);
    return *G<float>(fr + 0);
}

// 0x1ed8c8: machine-generated draft
// not decompiled yet: sub_1D841C, sub_1F3520
GFUNC(0x1ed8c8, u32, sub_1ED8C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x34);
    t2 = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x10) = 2;
    t3 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 8) = 0xff;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    t4 = (u32)sub_1F3520(r1, r2, r3, t3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    *G<u32>(r0 + 4) = t4;
    if (t2 == 2) { t5 = *G<u8>(r0 + 9); }
    r1 = t4;
    r4 = r0;
    r5 = t2;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    r6 = 1;
    r0 = ((t2 == 2) ? t5 : t4);
    r3 = 0;
    r2 = 0;
    if (!((t2 != 2) || (((t2 == 2) ? t5 : t4) != 0))) {
        *G<u8>(r4 + 9) = r6;
        return sub_1D841C(*G<u32>(*G<u32>(0x2ef588) + 0x14), r1);
    }
    return r0;
}

// 0x1ed98c: machine-generated draft
// not decompiled yet: sub_1EB024, sub_1EB034, sub_1EB1BC
GFUNC(0x1ed98c, u32, sub_1ED98C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t18{}, t19{}, t2{}, t20{}, t3{};
    bool cnd_1edab0{};
    const Frame fr(48, 32);   // 16 bytes of locals, 8 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 20) = a5;
    *G<u32>(fr + 24) = a6;
    *G<u32>(fr + 28) = a7;
    *G<u32>(fr + 32) = a8;
    *G<u32>(fr + 36) = a9;
    *G<u32>(fr + 40) = a10;
    *G<u32>(fr + 44) = a11;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(fr + 0x14);
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    r6 = r3;
    r4 = r0;
    r5 = t2;
    r12 = 0;
    r3 = fr + 0x10;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u8>(r0);
        *G<u8>(r4 + 0x1a) = t3;
        r3 = t3;
        r0 = r4;
    } else {
        *G<u8>(r4 + 0x1a) = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r3));
        r3 = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r3));
        r0 = r4;
    }
    *G<u8>(r4 + 0x1b) = r2;
    if (r1 != 0) {
        *G<u8>(r4 + 0x14) = *G<u8>(r1);
        *G<u8>(r4 + 0x15) = *G<u8>(r1 + 1);
        *G<u8>(r4 + 0x16) = *G<u8>(r1 + 2);
        *G<u8>(r4 + 0x17) = *G<u8>(r1 + 3);
        *G<u8>(r4 + 0x18) = *G<u8>(r1 + 4);
        *G<u8>(r4 + 0x19) = *G<u8>(r1 + 5);
        t10 = (u32)sub_1EB1BC(r0, r0 + 0x14, 6, 0, f0, f1, 0, 0, f2, f3);
        t11 = *G<u8>(r4 + 0x1b);
        if (t11 != 0) { t12 = (u32)sub_1EB034(r4, t11); }
        r2 = 0;
        r1 = t11;
        r0 = ((t11 != 0) ? t12 : r4);
        r3 = 0;
        r14 = 0;
    } else {
        t13 = (u32)sub_1EB024(r4 + 0x14);
        r0 = t13;
        r1 = 0;
        r14 = 0;
    }
    if (r6 != 0) {
        *G<u32>(r4) = *G<u32>(r6);
        *G<u32>(r4 + 4) = *G<u32>(r6 + 4);
        *G<u32>(r4 + 8) = *G<u32>(r6 + 8);
        *G<u32>(r4 + 0xc) = *G<u32>(r6 + 0xc);
        t18 = *G<u32>(r6 + 0x10);
        *G<u32>(r4 + 0x10) = t18;
        r1 = t18;
    }
    r1 = ((r5 != 0) ? r4 : r1);
    r0 = ((r5 != 0) ? 0 : r0);
    if (r5 != 0) {
    L_1eda94:
        t19 = *G<u16>(r5 + (r0 << 1));
        *G<u16>((r1 + (r0 << 1)) + 0x1c) = t19;
        t20 = *G<u16>(r5 + (r0 << 1));
        r2 = t20;
        r3 = r1 + (r0 << 1);
        r12 = t19;
        if (t20 != 0) {
            cnd_1edab0 = (s32)(r0 + 1) < (s32)0xc;
            r0 = r0 + 1;
            if (cnd_1edab0) goto L_1eda94;
        }
    }
    return r4;
}

// 0x1edca8: machine-generated draft
EXTRA_RESULTS(0x1edca8, 2)
GFUNC(0x1edca8, u32, sub_1EDCA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)HAND(Object_Lookup(r0, 0xe));
    return ((t1 == 0xff) ? 0xffffffff : t1);
}

// 0x1ee02c: machine-generated draft
// not decompiled yet: sub_2008E0, sub_20CD48
EXTRA_RESULTS(0x1ee02c, 2)
GFUNC(0x1ee02c, u32, sub_1EE02C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t5{}, t6{}, t7{};
    float t2{};
    bool cnd_1ee02c{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<float>(fr + 0x24);
    cnd_1ee02c = r2 == 0;
    r6 = r2;
    r4 = r0;
    r8 = r1;
    r5 = t1;
    f16 = t2;
    r0 = ((r2 == 0) ? 0 : r0);
    r2 = r3;
    if (!(cnd_1ee02c)) {
        t3 = (u32)sub_20CD48(r8, r6, r2);
        t5 = (u32)sub_2008E0(*G<u32>(0x2ef9a0));
        t6 = *G<u32>(((r5 >= 0x400) ? (r4 + 0x10) : (r4 + 0x14)));
        if (t6 != 0) { *G<u32>(t6 + 0x20) = t5; }
        t7 = *G<u32>(((r5 >= 0x400) ? (r4 + 0x10) : (r4 + 0x14)));
        *G<u32>(t5 + 0x20) = 0;
        *G<u32>(t5 + 0x1c) = t7;
        *G<u32>(t5) = r5;
        *G<u16>(t5 + 6) = 0;
        *G<u8>(t5 + 9) = 0;
        *G<u32>(t5 + 0x14) = r6;
        *G<u32>(t5 + 0x10) = t3;
        *G<u32>(t5 + 0xc) = r8;
        *G<float>(t5 + 0x18) = f16;
        *G<u32>(((r5 >= 0x400) ? (r4 + 0x10) : (r4 + 0x14))) = t5;
        *G<u8>(t5 + 8) = 1;
        r1 = 1;
        r0 = t3;
        r2 = 0;
        r3 = t7;
        r14 = 0;
        r7 = t3;
    }
    return (xr.r1 = r1, r0);
}

// 0x1ee12c: machine-generated draft
// not decompiled yet: sub_15E480
GFUNC(0x1ee12c, u32, sub_1EE12C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if ((t1 & 8) != 0) {
        t2 = *G<u32>(r4 + 0x10);
        t3 = *G<u16>(t2 + 4);
        if ((t3 & 1) != 0) { t4 = (u32)HAND(Node_SetVisible(t2, (((t3 & 1) != 0) ? 0 : t3))); }
        r0 = (((t3 & 1) != 0) ? t4 : t2);
        r1 = (((t3 & 1) != 0) ? 0 : t3);
    }
    return sub_15E480(*G<u32>(r4 + 0x10), 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
}

// 0x1ee3ac: machine-generated draft
// not decompiled yet: sub_18E010
GFUNC(0x1ee3ac, u32, sub_1EE3AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{};
    u32 t10{}, t12{}, t5{}, t6{}, t7{}, t9{};
    float t1{}, t2{}, t3{}, t4{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<float>(fr + 0x28);
    t2 = *G<float>(fr + 0x2c);
    t3 = *G<float>(fr + 0x30);
    t4 = *G<float>(fr + 0x34);
    t5 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = r1;
    f0 = t1;
    f1 = t2;
    f2 = t3;
    f3 = t4;
    r6 = r3;
    r0 = t5;
    if (t5 != 0) {
    L_1ee3d4:
        t6 = *G<u8>(r0 + 7);
        r1 = t6;
        if (t6 == 3) goto L_1ee44c;
        t7 = *G<u32>(r0 + 8);
        r0 = t7;
        if (t7 != 0) goto L_1ee3d4;
    }
    r0 = 2;
L_1ee3f0:
    *G<float>(fr + 8) = f1;
    *G<float>(fr + 0xc) = f2;
    *G<float>(fr + 0x10) = f3;
    *G<u32>(fr + 0x14) = r0;
    *G<u32>(fr + 0) = r6;
    *G<float>(fr + 4) = f0;
    t9 = (u32)sub_18E010(*G<u32>(0x2ef858) + 8, r4, r5, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t10 = *G<u8>(r4 + 0xe4);
    *G<u16>(*G<u32>(r4 + 0xe0) + (t10 << 1)) = t9;
    t12 = *G<u8>(r4 + 0xe4);
    *G<u8>(r4 + 0xe4) = t12 + 1;
    *G<u32>(r5 + 0xdc) = r4;
    *G<u8>(r5 + 0xe6) = r6;
    return t12 + 1;
L_1ee44c:
    r0 = *G<u8>(r0 + 0x41);
    goto L_1ee3f0;
}

// 0x1eed8c: machine-generated draft
// not decompiled yet: sub_15CCA8, sub_1EB5CC, sub_1EB600, sub_202490, sub_20A618, sub_20A638, sub_24A1C4, sub_2A3B48
GFUNC(0x1eed8c, u32, sub_1EED8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t48{}, t49{}, t5{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t7{}, t8{};
    float t33{}, t34{}, t35{}, t36{}, t37{}, t45{}, t46{}, t47{}, t60{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if ((t1 & 7) == 0) goto L_1ef088;
    t2 = (u32)sub_15CCA8(r4, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
    if (r5 == 0) { t3 = *G<u32>(r4 + 8); }
    t4 = *G<u32>(r4 + 0x54);
    if (r5 == 0) { t5 = *G<u32>(((r5 == 0) ? t3 : t2) + 0x48); }
    t6 = *G<u32>(((r5 == 0) ? t5 : r5) + 0x18);
    t7 = *G<u32>(((r5 == 0) ? t5 : r5) + 0x14);
    *G<u32>(fr + 0x28) = t6;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    r5 = ((r5 == 0) ? t5 : r5);
    r7 = t7;
    if (t4 == 0) goto L_1ef088;
    r9 = 0x2fd870;
    r11 = 0x7e1;
    r10 = 0x358637be;
    f16 = 1.0f;
    f17 = 0.0f;
    f19 = -1.0000001111620804e-06f;
    f18 = 1.0000001111620804e-06f;
    r8 = 1;
L_1eedf8:
    t8 = *G<u32>(r4);
    r5 = t8;
    r6 = 0x2f0b88;
    if (t8 == 0) goto L_1ef07c;
    t11 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1eee18:
    if (r0 == r6) {
        if (r5 == 0) goto L_1ef07c;
        t12 = *G<u32>(r5 + 0x88);
        r0 = (t12 & 0x800) >> 0xb;
        if (((t12 & 0x800) >> 0xb) == 0) goto L_1ef07c;
        t13 = *G<u32>(r9);
        *G<u32>(fr + 0x20) = r5 + 0x8c;
        *G<u32>(fr + 0x30) = r5 + 0x4c;
        r0 = t13;
        r1 = r5 + 0x4c;
        r6 = r5 + 0xbc;
        if ((t13 & 1) == 0) goto L_1eee6c;
        goto L_1eeec0;
    }
    t14 = *G<u32>(r0);
    r0 = t14;
    if (t14 != 0) goto L_1eee18;
    goto L_1ef07c;
L_1eee6c:
    t15 = (u32)sub_20A638(0x2fd870);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r14 = 0;
    if (t15 != 0) {
        *G<u32>(fr + 0xc) = 0x348044;
        *G<u32>(fr + 0) = 0x348044;
        t17 = (u32)sub_202490();
        t19 = (u32)sub_20A618(*G<u32>(fr + 0), t17);
        t20 = *G<u32>(fr + 0xc);
        *G<float>(t20 + 0x30) = f16;
        *G<float>(t20 + 0x34) = f16;
        *G<float>(t20 + 0x38) = f16;
        *G<u32>(*G<u32>(fr + 0xc) + 0x3c) = r11;
        r0 = 0x2fd870;
        r1 = 0;
        r14 = 0;
        r2 = 0;
    }
L_1eeec0:
    t22 = *G<u32>(r9);
    *G<u32>(fr + 4) = 0x348044;
    r1 = 0x348044;
    r0 = t22;
    if ((t22 & 1) == 0) {
        t23 = (u32)sub_20A638(0x2fd870);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r14 = 0;
        if (t23 != 0) {
            *G<u32>(fr + 0x10) = 0x348044;
            *G<u32>(fr + 0) = 0x348044;
            t25 = (u32)sub_202490();
            t27 = (u32)sub_20A618(*G<u32>(fr + 0), t25);
            t28 = *G<u32>(fr + 0x10);
            *G<float>(t28 + 0x30) = f16;
            *G<float>(t28 + 0x34) = f16;
            *G<float>(t28 + 0x38) = f16;
            *G<u32>(*G<u32>(fr + 0x10) + 0x3c) = r11;
            r0 = 0x2fd870;
            r1 = 0;
            r14 = 0;
            r2 = 0;
        }
    }
    t30 = *G<u32>(fr + 4);
    t31 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0) = t30;
    *G<u32>(fr + 4) = 0x348044;
    t32 = (u32)sub_1EB600(0, r6, fr + 0xc, t31, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t33 = *G<float>(fr + 0xc);
    t34 = *G<float>(fr + 0x10);
    t35 = *G<float>(fr + 0x14);
    r1 = 0;
    r0 = f2u((((t33 * t33) + t34 * t34) + t35 * t35));
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = ((t33 * t33) + t34 * t34) + t35 * t35;
    f1 = t34;
    f2 = t35;
    f3 = t33;
    if ((s32)f2u((((t33 * t33) + t34 * t34) + t35 * t35)) < (s32)r10) {
        *G<float>(fr + 0xc) = (!(f3 < f17) ? f18 : ((f3 < f17) ? f19 : f0));
        t36 = ((f1 < f17) ? f19 : (!(f3 < f17) ? f18 : ((f3 < f17) ? f19 : f0)));
        *G<float>(fr + 0x10) = (!(f1 < f17) ? f18 : t36);
        t37 = (!(f2 < f17) ? f18 : ((f2 < f17) ? f19 : (!(f1 < f17) ? f18 : t36)));
        *G<float>(fr + 0x14) = t37;
        f0 = t37;
    }
    t38 = *G<u32>(fr + 0xc);
    t39 = *G<u32>(fr + 0x10);
    t40 = *G<u32>(fr + 0x14);
    *G<u32>(r6 + 0x30) = t38;
    *G<u32>(r6 + 0x34) = t39;
    *G<u32>(r6 + 0x38) = t40;
    t41 = *G<u32>(fr + 0x30);
    t43 = (u32)sub_1EB5CC(*G<u32>(fr + 0x20), r6, t41 + 0x30);
    t44 = *G<u32>(r6 + 0x3c);
    *G<u32>(r6 + 0x3c) = t44 & 0xfffff81f;
    r3 = r6 + 0x30;
    r0 = t44 & 0xfffff81f;
    r1 = 8 & ~(t44 & 0xfffff81f);
    r2 = t41 + 0x30;
    r14 = 0;
    if ((8 & ~(t44 & 0xfffff81f)) != 0) {
        *G<u32>(r6 + 0x3c) = r0 & 0xfffff9ff;
        t45 = *G<float>(r6 + 0x34);
        t46 = *G<float>(r6 + 0x30);
        r1 = r0 & 0xfffff9ff;
        f1 = t45;
        f0 = t46;
        r0 = r6 + 0x30;
        if (t46 == t45) {
            t47 = *G<float>(r0 + 8);
            f1 = t47;
            if (f0 == t47) {
                *G<u32>(r6 + 0x3c) = r1 | 0x400;
                t48 = *G<u32>(r0);
                if (t48 == 0x3f800000) { *G<u32>(r6 + 0x3c) = ((t48 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t48); }
                r0 = ((t48 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t48);
                r1 = r1 | 0x400;
            }
        }
    }
    t49 = (u32)sub_24A1C4(r5);
    *G<u32>(r5 + 0x88) = *G<u32>(r5 + 0x88) & 0xfffff7ff;
    t53 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t60 = xr.s0;
    r0 = t53;
    r1 = 0;
    r14 = 0;
    r6 = 0x2f0b7c;
    r2 = 0;
    r3 = 0;
    f0 = t60;
L_1ef054:
    if (r0 != r6) goto L_1ef094;
    if (r5 != 0) {
        t54 = *G<u32>(r5 + 0x220);
        t56 = (u32)sub_2A3B48(*G<u32>(fr + 0x28), t54, r7, r3, f0);
        t57 = xr.r1;
        *G<u8>(t54 + 0x18) = r8;
        r5 = t54;
        r0 = t56;
        r2 = 0;
        r1 = t57;
        r3 = 0;
        r14 = 0;
    }
L_1ef07c:
    t58 = *G<u32>(r4 + 4);
    r4 = t58;
    if (t58 != 0) goto L_1eedf8;
L_1ef088:
    return r0;
L_1ef094:
    t59 = *G<u32>(r0);
    r0 = t59;
    if (t59 != 0) goto L_1ef054;
    goto L_1ef07c;
}

// 0x1ef490: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1ef490, u32, sub_1EF490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r6{};
    u32 t1{}, t13{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{};
    float t10{}, t11{}, t12{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 2);
    r6 = r0;
    r5 = r1;
    r0 = t1;
    r1 = t2;
    if (t2 == 1) {
        t3 = *G<u32>(r0 + 4);
        t4 = *G<u8>(t3 + 8);
        r0 = t3;
        r1 = t4;
        if (t4 == 4) goto L_1ef4cc;
    }
    return 0;
L_1ef4cc:
    t5 = *G<u32>(r0 + 0x24);
    t6 = (u32)sub_20BDE8(t5 + 4, r5);
    t8 = *G<float>(t5 + 0x10);
    t9 = *G<float>(r5);
    t10 = *G<float>(t5 + 0x14);
    t11 = *G<float>(r5 + 4);
    t12 = *G<float>(r5 + 8);
    *G<float>(fr + 0) = t9 - t8;
    *G<float>(fr + 4) = t11;
    *G<float>(fr + 8) = t12 - t8;
    *G<float>(fr + 0xc) = t9 + t8;
    *G<float>(fr + 0x10) = t11 + t10;
    *G<float>(fr + 0x14) = t12 + t8;
    t13 = *G<u32>(r6);
    t14 = (u32)sub_20BDE8(t13 + 8, fr + 0);
    t16 = (u32)sub_20BDE8(t13 + 0x14, fr + 0xc);
    return 1;
}

// 0x1eff3c: machine-generated draft
GFUNC(0x1eff3c, u32, sub_1EFF3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t4{}, t6{}, t9{};
    u64 t12{}, t15{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_1eff5c{}, cnd_1f00d0{}, cnd_1f00e0{};
    t1 = *G<u32>(r0 + 0x2e48);
    r3 = 0;
    r7 = r0 + 0x2e48;
    r2 = t1;
    r6 = (((s32)t1 > (s32)0) ? 0x55555556 : r6);
    if ((s32)t1 <= (s32)0) goto L_1f00f0;
L_1eff5c:
    cnd_1eff5c = (s32)r2 <= (s32)0;
    r12 = r2;
    r2 = 0;
    if (cnd_1eff5c) goto L_1f00e0;
    r12 = 1;
    r10 = r3 + (r3 >> 0x1f);
    r5 = 1 & ~r3;
L_1eff74:
    t2 = *G<u8>((((0xb1 * r2) + r0) + r3) + 0x2e4d);
    r12 = t2;
    r4 = (((0xb1 * r2) + r0) + r3) + 0x2e4d;
    if ((t2 & 0x20) != 0) goto L_1f00d0;
    switch (r1) {
        case 0: goto L_1effbc;
        case 1: goto L_1effcc;
        case 2: goto L_1effd4;
        case 3: goto L_1effec;
        case 4: goto L_1f0008;
        case 5: goto L_1f0020;
        case 6: goto L_1f004c;
    }
    goto L_1f007c;
L_1effbc:
    r9 = r3 ^ r2;
    r8 = 1 & ~(r3 ^ r2);
    goto L_1f00b0;
L_1effcc:
    r8 = r5;
    goto L_1f00b0;
L_1effd4:
    t3 = (u64)(s64)(s32)r6 * (s64)(s32)r2;
    t4 = ((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) - (((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 2);
    r9 = (u32)t3;
    r8 = t4 + r2;
    if ((t4 + r2) == 0) goto L_1f00f4;
    goto L_1f00ac;
L_1effec:
    t5 = (u64)(s64)(s32)r6 * (s64)(s32)(r3 + r2);
    t6 = ((u32)(t5 >> 32) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) - (((u32)(t5 >> 32) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) << 2);
    r8 = (r3 + r2) + t6;
    r11 = (u32)t5;
    r9 = t6;
    if (((r3 + r2) + t6) == 0) goto L_1f00f4;
    goto L_1f00ac;
L_1f0008:
    t7 = (u64)(s64)(s32)r6 * (s64)(s32)r2;
    r9 = (u32)t7;
    r8 = ((u32)(t7 >> 32) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) ^ (u32)((s32)r10 >> 1);
    if (((((u32)(t7 >> 32) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) ^ (u32)((s32)r10 >> 1)) & 1) == 0) goto L_1f00f4;
    goto L_1f00ac;
L_1f0020:
    t8 = (u64)(s64)(s32)r6 * (s64)(s32)(r3 * r2);
    t9 = ((u32)(t8 >> 32) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) - (((u32)(t8 >> 32) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 2);
    t10 = ((r3 * r2) + t9) + ((r3 * r2) - (((r3 * r2) + ((r3 * r2) >> 0x1f)) & 0xfffffffe));
    t11 = (((r3 * r2) + t9) + ((r3 * r2) - (((r3 * r2) + ((r3 * r2) >> 0x1f)) & 0xfffffffe))) == 0;
    r8 = t10;
    r11 = (r3 * r2) - (((r3 * r2) + ((r3 * r2) >> 0x1f)) & 0xfffffffe);
    r9 = t9;
    if (t11 != 0) goto L_1f00f4;
    goto L_1f00ac;
L_1f004c:
    t12 = (u64)(s64)(s32)r6 * (s64)(s32)(r3 * r2);
    t13 = ((u32)(t12 >> 32) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) - (((u32)(t12 >> 32) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) << 2);
    t14 = ((r3 * r2) + t13) ^ ((r3 * r2) - (((r3 * r2) + ((r3 * r2) >> 0x1f)) & 0xfffffffe));
    r8 = t14;
    r11 = (r3 * r2) - (((r3 * r2) + ((r3 * r2) >> 0x1f)) & 0xfffffffe);
    r9 = t13;
    if ((t14 & 1) == 0) goto L_1f00f4;
    goto L_1f00ac;
L_1f007c:
    t15 = (u64)(s64)(s32)r6 * (s64)(s32)(r3 * r2);
    t16 = ((u32)(t15 >> 32) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) - (((u32)(t15 >> 32) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) << 2);
    t17 = ((r3 * r2) + t16) ^ ((r3 + r2) - (((r3 + r2) + ((r3 + r2) >> 0x1f)) & 0xfffffffe));
    r8 = t17;
    r9 = (r3 + r2) - (((r3 + r2) + ((r3 + r2) >> 0x1f)) & 0xfffffffe);
    r11 = t16;
    r14 = ((r3 + r2) + ((r3 + r2) >> 0x1f)) & 0xfffffffe;
    if ((t17 & 1) == 0) goto L_1f00f4;
L_1f00ac:
    r8 = 0;
L_1f00b0:
    t18 = (((r12 & 2) <= 1) ? 0 : (((r12 & 2) > 1) ? 1 : (r12 & 2)));
    *G<u8>(r4) = (r12 & 0xfe) | (r8 ^ t18);
    r9 = t18;
    r12 = (r12 & 0xfe) | (r8 ^ t18);
    r8 = r8 ^ t18;
L_1f00d0:
    t19 = *G<u32>(r7);
    cnd_1f00d0 = (s32)t19 > (s32)(r2 + 1);
    r12 = t19;
    r2 = r2 + 1;
    if (cnd_1f00d0) goto L_1eff74;
L_1f00e0:
    cnd_1f00e0 = (s32)r12 > (s32)(r3 + 1);
    r3 = r3 + 1;
    r2 = r12;
    if (cnd_1f00e0) goto L_1eff5c;
L_1f00f0:
    return r0;
L_1f00f4:
    r8 = 1;
    goto L_1f00b0;
}

// 0x1f046c: machine-generated draft
// not decompiled yet: sub_1F10A4, sub_1F8380, sub_1F83FC
GFUNC(0x1f046c, u32, sub_1F046C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1f0540{}, cnd_1f05e4{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_1F10A4(0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    r0 = 0;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1;
    r11 = 0x2ec8d0;
    r8 = 0;
    r4 = 0;
    r10 = 1;
    r1 = 0;
L_1f04ac:
    t2 = *G<u16>(r7 + (r4 << 2));
    r0 = r7 + (r4 << 2);
    r5 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r11);
        t5 = *G<u32>(*G<u32>(t3 + 0x50c));
        if (t5 > r5) { *G<u32>(t3 + 0x514) = r5; }
        if (t5 > r5) { *G<u8>(t3 + 0x51c) = r10; }
        t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x508, ((t5 <= r5) ? 0xffffffff : r5)));
        *G<u32>(t3 + 0x518) = t6;
        t7 = *G<u32>(r11);
        t8 = *G<u8>(t6 + 0x2c);
        t10 = *G<u32>(*G<u32>(t7 + 0x49c));
        if (t10 > t8) { *G<u32>(t7 + 0x4a4) = t8; }
        if (t10 > t8) { *G<u8>(t7 + 0x4ac) = r10; }
        t11 = (u32)HAND(Cursor_ElementAddr(t7 + 0x498, ((t10 <= t8) ? 0xffffffff : t8)));
        *G<u32>(t7 + 0x4a8) = t11;
        t12 = *G<u8>(t11 + 0x2a);
        r0 = t12;
        r1 = 0;
        r6 = t7 + 0x498;
        r2 = 0;
        r14 = 0;
        if (t12 <= r9) {
            *G<u16>((fr + 0) + (r8 << 1)) = r5;
            r0 = (fr + 0) + (r8 << 1);
            r8 = r8 + 1;
        }
    }
    cnd_1f0540 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_1f0540) goto L_1f04ac;
    r4 = 0;
L_1f0550:
    t13 = *G<u16>((r7 + (r4 << 2)) + 0x14);
    r0 = r7 + (r4 << 2);
    r5 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r11);
        t16 = *G<u32>(*G<u32>(t14 + 0x50c));
        if (t16 > r5) { *G<u32>(t14 + 0x514) = r5; }
        if (t16 > r5) { *G<u8>(t14 + 0x51c) = r10; }
        t17 = (u32)HAND(Cursor_ElementAddr(t14 + 0x508, ((t16 <= r5) ? 0xffffffff : r5)));
        *G<u32>(t14 + 0x518) = t17;
        t18 = *G<u32>(r11);
        t19 = *G<u8>(t17 + 0x2c);
        t21 = *G<u32>(*G<u32>(t18 + 0x49c));
        if (t21 > t19) { *G<u32>(t18 + 0x4a4) = t19; }
        if (t21 > t19) { *G<u8>(t18 + 0x4ac) = r10; }
        t22 = (u32)HAND(Cursor_ElementAddr(t18 + 0x498, ((t21 <= t19) ? 0xffffffff : t19)));
        *G<u32>(t18 + 0x4a8) = t22;
        t23 = *G<u8>(t22 + 0x2a);
        r0 = t23;
        r1 = 0;
        r6 = t18 + 0x498;
        r2 = 0;
        r14 = 0;
        if (t23 <= r9) {
            *G<u16>((fr + 0) + (r8 << 1)) = r5;
            r0 = (fr + 0) + (r8 << 1);
            r8 = r8 + 1;
        }
    }
    cnd_1f05e4 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_1f05e4) goto L_1f0550;
    r0 = ((r8 == 0) ? 0 : r0);
    if (r8 != 0) {
        t24 = (u32)sub_1F83FC();
        t25 = (u32)sub_1F8380(t24, r8);
        r0 = *G<u16>((fr + 0) + (t25 << 1));
        r14 = 0;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1f0908: machine-generated draft
// not decompiled yet: sub_1F7C2C, sub_1F8380, sub_1F83FC
GFUNC(0x1f0908, u32, sub_1F0908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 sv_1f0954_r6{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r3 + 4);
    *G<u32>(r3 + 4) = t1 | 0x80;
    t2 = *G<u16>(r1 + 0xe);
    r5 = r1;
    r7 = r2;
    r4 = r3;
    r1 = t1 | 0x80;
    r2 = t2;
    if (t2 == 0) goto L_1f09ac;
    t3 = (u32)sub_1F7C2C(0, r7, 0);
    r2 = 0;
    r1 = 0;
    r0 = t3;
    r14 = 0;
    if (t3 != 0) {
        t4 = *G<u16>(r5 + 0xc);
        t5 = *G<u16>(r5 + 0xe);
        r6 = t4;
        r0 = t5;
        if (t4 > t5) {
            r1 = r6;
            sv_1f0954_r6 = r0;
            r0 = r6;
            r6 = sv_1f0954_r6;
        }
        t6 = (u32)sub_1F83FC();
        t7 = (u32)sub_1F8380(t6, (r0 - r6) + 1);
        t8 = (u32)(s32)*G<s16>(r7 + 0x52);
        t9 = (u32)(s32)*G<s16>(r7 + 0x50);
        t10 = ((((s32)(t8 + (t7 + r6)) > (s32)t9) ? (t9 - t8) : (t7 + r6)) << 0x10) >> 0x10;
        t11 = (((((s32)(t8 + (t7 + r6)) > (s32)t9) ? (t9 - t8) : (t7 + r6)) << 0x10) >> 0xf) & 1;
        *G<u16>(r4) = t10;
        if (t10 == 0) { t12 = *G<u32>(r4 + 4); }
        t13 = ((t10 == 0) ? (((t10 == 0) ? t12 : t10) | 2) : ((t10 == 0) ? t12 : t10));
        r5 = (r0 - r6) + 1;
        r14 = 0;
        r1 = t8;
        r2 = t9;
        r3 = t8 + (t7 + r6);
        r0 = t13;
        if (t10 == 0) goto L_1f0a60;
    }
L_1f09a8:
    return r0;
L_1f09ac:
    t14 = *G<u32>(r5 + 4);
    r2 = t14;
    if ((t14 & 0x7c0000) == 0) goto L_1f0a68;
    t15 = (u32)sub_1F7C2C(0, r7, 0);
    r2 = 0;
    r1 = 0;
    r0 = t15;
    r14 = 0;
    if (t15 == 0) goto L_1f09a8;
    t16 = *G<u32>(r5 + 4);
    t17 = *G<u32>(0x2ec8d0);
    t19 = *G<u32>(*G<u32>(t17 + 0x218));
    if (t19 > ((t16 << 9) >> 0x1b)) { *G<u32>(t17 + 0x220) = (t16 << 9) >> 0x1b; }
    if (t19 > ((t16 << 9) >> 0x1b)) { *G<u8>(t17 + 0x228) = ((t19 > ((t16 << 9) >> 0x1b)) ? 1 : t19); }
    t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0x214, ((t19 <= ((t16 << 9) >> 0x1b)) ? 0xffffffff : ((t16 << 9) >> 0x1b))));
    *G<u32>(t17 + 0x224) = t20;
    t21 = *G<u32>(r5 + 4);
    t22 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = (t22 & 0xffff83ff) | (0x7c00 & (t21 >> 8));
    t23 = *G<u8>(t20 + 0x27);
    r1 = 0x7c00;
    r0 = t20;
    r6 = t17 + 0x214;
    r2 = (t22 & 0xffff83ff) | (0x7c00 & (t21 >> 8));
    r14 = 0;
    r3 = (t23 << 0x1c) >> 0x1d;
    if (((t23 << 0x1c) >> 0x1d) != 1) goto L_1f09a8;
    t24 = *G<u8>(r0 + 0x28);
    t25 = *G<u8>(t24 + (r7 + 0x70));
    r0 = t24;
    r3 = t25;
    if (t25 == 0) goto L_1f09a8;
    r0 = (r1 & (r0 << 0xa)) | (r2 & 0xffff83ff);
    r2 = r2 & 0xffff83ff;
L_1f0a60:
    *G<u32>(r4 + 4) = r0;
    return r0;
L_1f0a68:
    t26 = (u32)(s32)*G<s16>(r7 + 0x52);
    if ((s32)t26 <= (s32)0) { *G<u32>(r3 + 4) = (((s32)t26 <= (s32)0) ? (r1 | 0x100) : t26); }
    return (((s32)t26 <= (s32)0) ? (r1 | 0x100) : t26);
}

// 0x1f0c08: machine-generated draft
// not decompiled yet: sub_1F1130, sub_1F7C2C, sub_1F8380, sub_1F83FC, sub_200418
GFUNC(0x1f0c08, u32, sub_1F0C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 sv_1f0e9c_r5{}, t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f0c30{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(0x2ec77c);
    r5 = r2;
    r7 = r1;
    r4 = r3;
    r2 = t2;
    r1 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r7 + 4);
        cnd_1f0c30 = r1 == 0;
        r8 = 0x7c00;
        r6 = ((r1 == 0) ? (((r1 == 0) ? (t3 << 0xe) : t3) >> 0x1b) : r6);
        r1 = ((r1 == 0) ? (t3 << 0xe) : t3);
        if (cnd_1f0c30) goto L_1f0c88;
        t4 = *G<u8>(r5 + 0x7d);
        r6 = (r1 << 9) >> 0x1b;
        r1 = t4;
        if (t4 == 0) goto L_1f0c88;
        t5 = *G<u8>(r7 + 1);
        r1 = t5;
        if ((t5 & 1) == 0) goto L_1f0c88;
        t6 = *G<u32>(r4 + 4);
        *G<u32>(r3 + 4) = ((t6 & 0xffff83ff) | (r8 & (r6 << 0xa))) | 0x42;
        r0 = ((t6 & 0xffff83ff) | (r8 & (r6 << 0xa))) | 0x42;
        r1 = r8 & (r6 << 0xa);
    }
L_1f0c80:
    return r0;
L_1f0c88:
    if (r6 == 0) goto L_1f0c80;
    t7 = (u32)sub_1F7C2C(0, r5, 0);
    r2 = 0;
    r1 = 0;
    r0 = t7;
    r14 = 0;
    if (t7 == 0) goto L_1f0c80;
    t8 = *G<u32>(r7 + 4);
    t9 = *G<u32>(0x2ec780);
    t10 = *G<u8>((r5 + r6) + 0xc0);
    t11 = *G<u8>(t9 + 0x40);
    t13 = (u32)sub_200418((u32)((s32)(s16)(*G<u8>(((t8 & 7) + t9) + 0x41)) * (s32)(s16)(t10)), t11);
    *G<u32>(r4 + 4) = ((*G<u32>(r4 + 4) & 0xffff83ff) | (r8 & (r6 << 0xa))) & 0xff87ffff;
    t16 = (u32)sub_1F1130(t13 & 0xff);
    r0 = t16;
    r2 = 0;
    r9 = r5 + r6;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_1f0c80;
    t17 = *G<u32>(0x2ec8d0);
    t19 = *G<u32>(*G<u32>(t17 + 0x218));
    if (t19 > r6) { *G<u32>(t17 + 0x220) = r6; }
    if (t19 > r6) { *G<u8>(t17 + 0x228) = ((t19 > r6) ? 1 : t19); }
    t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0x214, ((t19 <= r6) ? 0xffffffff : r6)));
    *G<u32>(t17 + 0x224) = t20;
    t21 = *G<u8>(t20 + 0x27);
    r0 = t20;
    r1 = 0x180000;
    r8 = t17 + 0x214;
    r2 = (t21 << 0x1c) >> 0x1d;
    r14 = 0;
    if (((t21 << 0x1c) >> 0x1d) != 1) {
        if ((r2 != 3) && (r2 != 4)) goto L_1f0e48;
        t22 = *G<u8>(r9 + 0x70);
        r2 = t22;
        if (t22 >= 3) goto L_1f0c80;
        t23 = *G<u32>(r7 + 4);
        t24 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 4) = (r1 & (t23 << 0x10)) | (t24 & 0xff87ffff);
        r12 = t23;
        r3 = t24 & 0xff87ffff;
        r2 = 0x780000;
        r1 = (r1 & (t23 << 0x10)) | (t24 & 0xff87ffff);
        if (r6 != 0x14) {
            if (r6 == 0x15) goto L_1f0df0;
            goto L_1f0e6c;
        }
        t25 = *G<u8>(r5 + 0x63);
        t26 = *G<u8>(r5 + 0x84);
        *G<u32>(fr + 0) = 5 - ((t25 + t26) - *G<u8>(r5 + 0x85));
        t28 = *G<u32>(r4 + 4);
        t29 = *G<u32>(fr + 0);
        *G<u32>(fr + 4) = (t28 << 9) >> 0x1c;
        r1 = fr + 4;
        r3 = fr + 0;
        r12 = (t28 << 9) >> 0x1c;
        r5 = t29;
        if (((t28 << 9) >> 0x1c) >= t29) goto L_1f0e2c;
    L_1f0dd8:
        t30 = *G<u32>(r1);
        t31 = *G<u32>(r4 + 4);
        r1 = (r2 & (t30 << 0x13)) | (t31 & 0xff87ffff);
        r3 = t31 & 0xff87ffff;
        goto L_1f0e68;
    L_1f0df0:
        t32 = *G<u8>(r5 + 0x63);
        t33 = *G<u8>(r5 + 0x84);
        *G<u32>(fr + 0) = (t32 + t33) - *G<u8>(r5 + 0x85);
        t35 = *G<u32>(r4 + 4);
        t36 = *G<u32>(fr + 0);
        *G<u32>(fr + 4) = (t35 << 9) >> 0x1c;
        r1 = fr + 0;
        r3 = fr + 4;
        r12 = (t35 << 9) >> 0x1c;
        r5 = t36;
        if (((t35 << 9) >> 0x1c) >= t36) goto L_1f0dd8;
    L_1f0e2c:
        r1 = r3;
        goto L_1f0dd8;
    }
    t38 = *G<u8>(*G<u8>(r0 + 0x29) + (r5 + 0x70));
    r2 = t38;
    r3 = r5 + 0x70;
    if (t38 != 0) goto L_1f0c80;
L_1f0e48:
    t39 = *G<u8>(r9 + 0x70);
    r2 = t39;
    if (t39 != 0) goto L_1f0c80;
    t40 = *G<u32>(r7 + 4);
    t41 = *G<u32>(r4 + 4);
    r2 = t41 & 0xff87ffff;
    r3 = t41;
    r1 = (r1 & (t40 << 0x10)) | (t41 & 0xff87ffff);
L_1f0e68:
    *G<u32>(r4 + 4) = r1;
L_1f0e6c:
    t42 = *G<u8>(r0 + 0x27);
    t43 = (((t42 & 1) == 0) ? ((((t42 & 1) == 0) ? (r1 & 0xfff87fff) : t42) | 0x8000) : (((t42 & 1) == 0) ? (r1 & 0xfff87fff) : t42));
    r0 = t43;
    if ((t42 & 1) != 0) {
        t44 = *G<u32>(r7 + 4);
        r0 = (t44 << 0x13) >> 0x1c;
        r1 = t44 << 0x17;
        r5 = (t44 << 0x17) >> 0x1c;
        if (((t44 << 0x13) >> 0x1c) < ((t44 << 0x17) >> 0x1c)) {
            r1 = r5;
            sv_1f0e9c_r5 = r0;
            r0 = r5;
            r5 = sv_1f0e9c_r5;
        }
        t45 = (u32)sub_1F83FC();
        t46 = (u32)sub_1F8380(t45, (r0 - r5) + 1);
        t47 = *G<u32>(r4 + 4);
        r6 = (r0 - r5) + 1;
        r14 = 0;
        r1 = t47 & 0xfff87fff;
        r2 = 0x78000;
        r3 = 0;
        r0 = (0x78000 & ((t46 + r5) << 0xf)) | (t47 & 0xfff87fff);
    }
    *G<u32>(r4 + 4) = r0;
    return r0;
}

// 0x1f1f48: machine-generated draft
// not decompiled yet: sub_1E6238, sub_1E627C, sub_1E6410
GFUNC(0x1f1f48, u32, sub_1F1F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x138));
    if (t3 > r0) { *G<u32>(t1 + 0x140) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x148) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x134, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0x144) = t4;
    t5 = *G<u8>(t4 + 0x1a);
    r5 = r0;
    r1 = 0;
    r8 = 0x2ec8d0;
    r7 = 1;
    r4 = t1 + 0x134;
    r2 = 0;
    r14 = 0;
    r6 = 0x2ef478;
    f16 = 0.0f;
    r0 = t5;
    if (t5 == 6) goto L_1f2014;
    t6 = *G<u32>(r8);
    t8 = *G<u32>(*G<u32>(t6 + 0x138));
    if (t8 > r5) { *G<u32>(t6 + 0x140) = r5; }
    if (t8 > r5) { *G<u8>(t6 + 0x148) = r7; }
    t9 = (u32)HAND(Cursor_ElementAddr(t6 + 0x134, ((t8 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t6 + 0x144) = t9;
    r0 = t9;
    r1 = 0;
    r4 = t6 + 0x134;
    r2 = 0;
    r14 = 0;
    if (t9 != 0) {
        t10 = *G<u32>(r0);
        r0 = t10;
        r5 = ((t10 == 0) ? 1 : r5);
    }
    t11 = (u32)sub_1E6410(0x1f5, r5, 0, 0, f16, f1, 0, 0, f2, f3);
    HAND(Inventory_Add(*G<u32>(r6), r5, 1));
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1f2008:
    return 1;
L_1f2014:
    r1 = r5 - 0x7d;
    r4 = 1;
    r0 = 1;
    switch (r5 - 0x7d) {
        case 0: goto L_1f2064;
        case 1: goto L_1f2070;
        case 2: goto L_1f207c;
        case 3: goto L_1f2084;
        case 4: goto L_1f2090;
        case 5: goto L_1f2098;
        case 6: goto L_1f20a4;
        case 7: goto L_1f20b0;
        case 8: goto L_1f20bc;
        case 9: goto L_1f20c8;
        case 10: goto L_1f20d4;
        case 11: goto L_1f20e0;
        case 12: goto L_1f20ec;
        case 13: goto L_1f20f8;
    }
    goto L_1f2100;
L_1f2064:
    r4 = 0x14;
    r0 = 0x1e;
    goto L_1f2100;
L_1f2070:
    r4 = 0x28;
    r0 = 0x3c;
    goto L_1f2100;
L_1f207c:
    r4 = 0x32;
    goto L_1f2110;
L_1f2084:
    r4 = 0x5a;
    r0 = 0x6e;
    goto L_1f2100;
L_1f2090:
    r4 = 0x64;
    goto L_1f2110;
L_1f2098:
    r4 = 0xdc;
    r0 = 0x10e;
    goto L_1f2100;
L_1f20a4:
    r4 = 0x15e;
    r0 = 0x1c2;
    goto L_1f2100;
L_1f20b0:
    r4 = 0x1f4;
    r0 = 0x2bc;
    goto L_1f2100;
L_1f20bc:
    r4 = 0x384;
    r0 = 0x44c;
    goto L_1f2100;
L_1f20c8:
    r4 = 0x9c4;
    r0 = 0xdac;
    goto L_1f2100;
L_1f20d4:
    r4 = 0xfa0;
    r0 = 0x1770;
    goto L_1f2100;
L_1f20e0:
    r4 = 0x1f40;
    r0 = 0x2ee0;
    goto L_1f2100;
L_1f20ec:
    r4 = 0x4e20;
    r0 = 0x4e20 + (u32)((s32)0x4e20 >> 1);
    goto L_1f2100;
L_1f20f8:
    r4 = 0x9c40;
    r0 = 0x9c40 + (u32)((s32)0x9c40 >> 1);
L_1f2100:
    t13 = (u32)sub_1E627C((r0 - r4) + 1);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + t13;
L_1f2110:
    t14 = (u32)sub_1E6410(0x1f6, r4, 0, 0, f16, f1, 0, 0, f2, f3);
    t16 = (u32)sub_1E6238(*G<u32>(r6), r4);
    r0 = t16;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1f2008;
}

// 0x1f256c: machine-generated draft
// not decompiled yet: sub_1EB024, sub_1EB034, sub_1EB1BC
GFUNC(0x1f256c, u32, sub_1F256C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t18{}, t19{}, t2{}, t20{}, t3{};
    bool cnd_1f2668{};
    const Frame fr(48, 32);   // 16 bytes of locals, 8 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 20) = a5;
    *G<u32>(fr + 24) = a6;
    *G<u32>(fr + 28) = a7;
    *G<u32>(fr + 32) = a8;
    *G<u32>(fr + 36) = a9;
    *G<u32>(fr + 40) = a10;
    *G<u32>(fr + 44) = a11;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(fr + 0x14);
    if (t1 != 0) { t3 = *G<u8>(t1); }
    if (t1 != 0) { *G<u8>(r0 + 0x1a) = ((t1 != 0) ? t3 : t1); }
    r6 = r3;
    r4 = r0;
    r5 = t2;
    r3 = fr + 0x10;
    r0 = ((t1 != 0) ? t3 : t1);
    if (t1 == 0) {
        *G<u8>(r4 + 0x1a) = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r0));
        r0 = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r0));
    }
    *G<u8>(r4 + 0x1b) = r2;
    if (r1 != 0) {
        *G<u8>(r4 + 0x14) = *G<u8>(r1);
        *G<u8>(r4 + 0x15) = *G<u8>(r1 + 1);
        *G<u8>(r4 + 0x16) = *G<u8>(r1 + 2);
        *G<u8>(r4 + 0x17) = *G<u8>(r1 + 3);
        *G<u8>(r4 + 0x18) = *G<u8>(r1 + 4);
        *G<u8>(r4 + 0x19) = *G<u8>(r1 + 5);
        t10 = (u32)sub_1EB1BC(r4, r4 + 0x14, 6, 0, f0, f1, 0, 0, f2, f3);
        t11 = *G<u8>(r4 + 0x1b);
        if (t11 != 0) { t12 = (u32)sub_1EB034(((t11 != 0) ? r4 : t10), t11); }
        r0 = ((t11 != 0) ? t12 : ((t11 != 0) ? r4 : t10));
        r2 = 0;
        r1 = t11;
        r3 = 0;
        r14 = 0;
    } else {
        t13 = (u32)sub_1EB024(r4 + 0x14);
        r0 = t13;
        r1 = 0;
        r14 = 0;
    }
    if (r6 != 0) {
        *G<u32>(r4) = *G<u32>(r6);
        *G<u32>(r4 + 4) = *G<u32>(r6 + 4);
        *G<u32>(r4 + 8) = *G<u32>(r6 + 8);
        *G<u32>(r4 + 0xc) = *G<u32>(r6 + 0xc);
        t18 = *G<u32>(r6 + 0x10);
        *G<u32>(r4 + 0x10) = t18;
        r0 = t18;
    }
    r0 = ((r5 != 0) ? 0 : r0);
    if (r5 != 0) {
    L_1f264c:
        t19 = *G<u16>(r5 + (r0 << 1));
        *G<u16>((r4 + (r0 << 1)) + 0x1c) = t19;
        t20 = *G<u16>(r5 + (r0 << 1));
        r1 = t20;
        r2 = r4 + (r0 << 1);
        r3 = t19;
        if (t20 != 0) {
            cnd_1f2668 = (s32)(r0 + 1) < (s32)0xc;
            r0 = r0 + 1;
            if (cnd_1f2668) goto L_1f264c;
        }
    }
    return r0;
}

// 0x1f2834: machine-generated draft
// not decompiled yet: sub_1E7398, sub_1E8188
GFUNC(0x1f2834, u32, sub_1F2834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t11{}, t13{}, t15{}, t17{}, t19{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = r1;
    r4 = r2;
    if (r1 >= 0x9e) {
        *G<u8>(r2) = 0;
        return 0;
    }
    HAND(Table_ReadBytes(*G<u32>(0x2ef478), 0x14, r1, r2));
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x17, r5, r4 + 4));
    t4 = (u32)sub_1E7398(0, r5, r4 + 0x10, 0, f0, f1, 0, 0, f2, f3);
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x1d, r5, fr + 0));
    t6 = *G<u32>(fr + 0);
    t7 = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x48) = t6;
    *G<u32>(r4 + 0x4c) = t7;
    t9 = (u32)sub_1E8188(*G<u32>(0x2ef478), 0x1e, r5, r4 + 8);
    t11 = (u32)sub_1E8188(*G<u32>(0x2ef478), 0x1f, r5, r4 + 0xa);
    t13 = (u32)sub_1E8188(*G<u32>(0x2ef478), 0x20, r5, r4 + 0xc);
    t15 = (u32)sub_1E8188(*G<u32>(0x2ef478), 0x21, r5, r4 + 0xe);
    t17 = (u32)sub_1E8188(*G<u32>(0x2ef478), 0x16, r5, r4 + 0x46);
    t19 = (u32)sub_1E8188(*G<u32>(0x2ef478), 0x15, r5, r4 + 0x44);
    return 1;
}

// 0x1f2c9c: machine-generated draft
// not decompiled yet: sub_1A1B10, sub_1B5BA0, sub_1BAF14, sub_1C7394, sub_1D6F48, sub_1E7804, sub_1E8188, sub_1ED578, sub_23B23C, sub_276158, sub_2765C8
GFUNC(0x1f2c9c, u32, sub_1F2C9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t30{}, t32{}, t33{}, t34{}, t36{}, t4{}, t6{}, t8{};
    bool cnd_1f2d2c{}, cnd_1f2d54{};
    const Frame fr(72);   // 72 bytes of locals
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x13));
    t4 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x24));
    t6 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x22));
    r5 = r1;
    r8 = r2;
    r11 = r0;
    r9 = 0x2ef478;
    r10 = r3;
    r14 = 0;
    r7 = t2;
    r4 = t4;
    r1 = (t4 << 4) - t4;
    r0 = (t6 & 0xff) + ((t4 << 4) - t4);
    r2 = 0;
    r3 = 0;
    if (((t6 & 0xff) + ((t4 << 4) - t4)) > t2) {
        t8 = (u32)HAND(Object_Lookup(*G<u32>(r9), 0x22));
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t8 & 0xff;
        r4 = 0;
        if ((s32)(t8 & 0xff) > (s32)0) {
        L_1f2d14:
            t10 = (u32)sub_1ED578(0, (u32)(u16)r4, r2);
            r1 = 0;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t10 + 1) == 0) goto L_1f2d64;
            cnd_1f2d2c = (s32)r6 > (s32)(r4 + 1);
            r4 = r4 + 1;
            if (cnd_1f2d2c) goto L_1f2d14;
        }
        r4 = 8;
    L_1f2d3c:
        t12 = (u32)sub_1ED578(0, (u32)(u16)r4, r2);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t12 + 1) != 0) {
            cnd_1f2d54 = (s32)(r4 + 1) < (s32)0x9e;
            r4 = r4 + 1;
            if (cnd_1f2d54) goto L_1f2d3c;
            goto L_1f2d6c;
        }
    L_1f2d64:
        if ((s32)r4 >= (s32)0) goto L_1f2d78;
    }
L_1f2d6c:
    return 0xffffffff;
L_1f2d78:
    t13 = *G<u16>(r5 + 0x1c);
    t14 = *G<u8>(r5 + 0x1b);
    *G<u32>(fr + 8) = ((t13 != 0) ? (r5 + 0x1c) : t13);
    *G<u32>(fr + 0) = t14;
    *G<u32>(fr + 4) = r5;
    t15 = *G<u8>(r5 + 0x1a);
    t17 = (u32)sub_2765C8(*G<u32>(r9), (u32)(u16)r4, t15, r5 + 0x14, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t18 = (u32)sub_23B23C(fr + 0);
    t19 = *G<u32>(fr + 0);
    t20 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x18) = t19;
    *G<u32>(fr + 0x1c) = t20;
    HAND(Table_WriteWords(*G<u32>(r9), 0x1d, r4, fr + 0x18));
    t22 = (u32)sub_276158(r11, (u32)(u16)r4, r10, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t22;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (r8 == 0) {
        *G<u16>(fr + 8) = 1;
        t24 = (u32)sub_1E8188(*G<u32>(r9), 0x14, r4, fr + 8);
        t25 = *G<u16>(fr + 8);
        t26 = (u32)sub_1E7804(r5);
        t27 = (u32)sub_1D6F48(t26, t25 & 0xff);
        *G<u8>(fr + 0) = 1;
        HAND(Table_WriteBytes(*G<u32>(r9), 0x4e, t27, fr + 0));
        r8 = 1;
        r0 = 0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r6 = t25 & 0xff;
    }
    t30 = (u32)sub_1B5BA0(*G<u32>(r9), 0x13, r7 + 1);
    t32 = (u32)HAND(Object_Lookup(*G<u32>(r9), 0x22));
    r0 = t32 & 0xff;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)(t32 & 0xff) > (s32)r4) {
        t33 = (u32)sub_1C7394(r11, (u32)(u16)r4, 1, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t33;
        r3 = 0;
        r14 = 0;
    }
    t34 = (u32)sub_1BAF14(r11);
    t36 = (u32)sub_1A1B10(*G<u32>(r9) + 0x470, r5);
    return r4;
}

// 0x1f2f44: machine-generated draft
// not decompiled yet: sub_1DFEC8, sub_1F30B0
GFUNC(0x1f2f44, u32, sub_1F2F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    float t2{};
    if (r1 != 0) {
        t1 = *G<u16>(r0 + 0x50);
        r3 = t1;
        if (t1 != r1) {
            *G<u16>(r0 + 0x50) = r1;
            return sub_1F30B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        }
        t2 = *G<float>(r0 + 0x24);
        f1 = t2;
        if (t2 != f0) {
            return sub_1DFEC8(r0, 0, r2, r3, f0, 0.0f, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x1f3198: machine-generated draft
// not decompiled yet: sub_12B420
EXTRA_RESULTS(0x1f3198, 2)
GFUNC(0x1f3198, u32, sub_1F3198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_12B420(*G<u32>(0x2efa88), r0, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1f31ac: machine-generated draft
// not decompiled yet: sub_1B16E4
GFUNC(0x1f31ac, u32, sub_1F31AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1B16E4(r0, 0xd);
    return ((t1 != 0) ? 1 : t1);
}

// 0x1f3c9c: machine-generated draft
// not decompiled yet: sub_17D1C8, sub_1D6884
GFUNC(0x1f3c9c, u32, sub_1F3C9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x20);
    *G<u8>(r0 + 0x1c) = 1;
    t4 = (u32)sub_1D6884(r0, r1, r3, t1, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_17D1C8(t4, r2, t2, t3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 0x1c) = 0;
    return t4;
}

// 0x1f3e3c: machine-generated draft
// not decompiled yet: sub_1D83AC, sub_1F2EA0, sub_1F3DBC
EXTRA_RESULTS(0x1f3e3c, 2)
GFUNC(0x1f3e3c, u32, sub_1F3E3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0xc);
    *G<u32>(r0) = 0x2dec00;
    r4 = r0;
    r1 = t1;
    f16 = 0.0f;
    r0 = 0x2dec00;
    if (t1 != 0) {
        t3 = (u32)sub_1D83AC(*G<u32>(r4 + 4), 0, 0, 0, f16);
        *G<u8>(r4 + 0xc) = 0;
        r5 = 0;
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 4);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_1F2EA0(r0, 6, 0, 0, f16, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_1F3DBC(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1f3f90: machine-generated draft
// not decompiled yet: sub_1F4CCC
GFUNC(0x1f3f90, u32, sub_1F3F90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    float t1{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<float>(fr + 0x18);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = f0;
    *G<float>(fr + 0x10) = 0.0f;
    *G<u32>(fr + 0) = r3;
    *G<float>(fr + 4) = t1;
    t2 = (u32)sub_1F4CCC(r0, fr + 8, r1, r2, f1, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x1f3fdc: machine-generated draft
// not decompiled yet: sub_1D8668, sub_1D8700, sub_20BDE8
GFUNC(0x1f3fdc, u32, sub_1F3FDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t4{}, t5{}, t6{}, t9{};
    float t12{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r7 = r1;
    r8 = r2;
    r6 = r3;
    r11 = 0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0xc) = r11;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r1 = 0x3727c5ac;
    r0 = f2u(f16);
    if ((s32)0x3727c5ac > (s32)f2u(f16)) {
        t5 = *G<u32>(r5 + 4);
        t6 = (u32)sub_20BDE8(t5 + 0x1c, r7);
        *G<u16>(t5) = *G<u16>(t5) | 3;
        t9 = *G<u8>(r5 + 0x1c);
        if (t9 != 0) { t10 = (u32)sub_1D8700(((t9 != 0) ? r5 : t9)); }
        if (t9 != 0) { t12 = xr.s1; }
        t13 = *G<u32>(r5 + 4);
        t14 = (u32)sub_20BDE8(t13 + 0x28, r8);
        t15 = xr.r1;
        *G<u16>(t13) = *G<u16>(t13) | 3;
        t17 = *G<u8>(r5 + 0x1c);
        r4 = t13;
        r1 = t15;
        r0 = t17;
        r2 = 0;
        r14 = 0;
        f1 = ((t9 != 0) ? t12 : f1);
        if (t17 == 0) goto L_1f4134;
        return sub_1D8700(r5);
    }
    t18 = *G<u32>(r5 + 4);
    t19 = (u32)HAND(Game_Alloc_B(0x88));
    r0 = t19;
    r1 = 0;
    r9 = t18 + 0x1c;
    r10 = t18 + 0x28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 0) {
        *G<u32>(r0) = 0x2e056c;
        *G<u32>(r0 + 0x20) = r11;
        *G<u32>(r0 + 0x1c) = 0x2df0b8;
        *G<u32>(r0 + 0x54) = r11;
        *G<u32>(r0 + 0x50) = 0x2df0b8;
        *G<u8>(r0 + 0x84) = 1;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r11;
        t20 = (u32)sub_1D8668(r0 + 0x1c, r9, r7, r0 + 4, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r11;
        t21 = (u32)sub_1D8668(r0 + 0x50, r10, r8, r0 + 0x10, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r12 = 0x2df0b8;
        r4 = r0;
        f17 = 0.0f;
        r3 = r0 + 0x10;
        f2 = 0.0f;
        f1 = 0.0f;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0xc) = r0;
L_1f4134:
    return r0;
}

// 0x1f491c: machine-generated draft
// not decompiled yet: sub_1D8700, sub_1F47AC, sub_20DCD8
GFUNC(0x1f491c, u32, sub_1F491C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r6{}, r8{};
    u32 t1{}, t5{}, t6{};
    if (r0 != 0) { t1 = (u32)sub_1D8700(((r0 != 0) ? r6 : r0)); }
    t5 = (u32)sub_20DCD8(*G<u32>(r8));
    t6 = xr.r1;
    return sub_1F47AC(0, t6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
}

// 0x1f6204: machine-generated draft
// not decompiled yet: sub_1F66EC, sub_1F8740, sub_1F88EC, sub_202EB8
GFUNC(0x1f6204, u32, sub_1F6204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1f62a8{}, cnd_1f62cc{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1);
    r9 = r0;
    r3 = t1;
    r0 = r1;
    r1 = r2;
    r2 = t2;
    if (t2 == 0) goto L_1f6344;
    t3 = *G<u32>(r1);
    t4 = *G<u32>(t3);
    r7 = t3;
    r2 = t4;
    if (t4 == 0) goto L_1f6350;
    t5 = *G<u32>(r1 + 4);
    t6 = *G<u32>(r0 + 4);
    r4 = t5;
    r0 = t6;
    r8 = r3;
    r1 = t5;
    r5 = t5 - t6;
    if ((s32)t6 > (s32)t5) {
        r8 = r7;
        r4 = r0;
        r5 = r0 - r1;
        r7 = r3;
    }
    t7 = (u32)sub_1F8740(((r4 + 0x1f) & 0xffffffe0) << 2);
    r0 = t7;
    r10 = (r4 + 0x1f) & 0xffffffe0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t7;
    if (t7 == 0) goto L_1f6340;
    r0 = 0;
    if ((s32)r5 > (s32)0) {
        r0 = r7 - 4;
        r1 = r6 - 4;
        if ((r5 & 1) != 0) {
            t8 = *G<u32>(r0 + 4);
            *G<u32>(r1 + 4) = t8;
            r2 = t8;
            r0 = r0 + 4;
            r1 = r1 + 4;
        }
        r2 = (u32)((s32)r5 >> 1);
        if ((u32)((s32)r5 >> 1) != 0) {
        L_1f62a8:
            *G<u32>(r1 + 4) = *G<u32>(r0 + 4);
            t10 = *G<u32>(r0 + 8);
            *G<u32>(r1 + 8) = t10;
            cnd_1f62a8 = r2 != 1;
            r3 = t10;
            r2 = r2 - 1;
            r0 = r0 + 8;
            r1 = r1 + 8;
            if (cnd_1f62a8) goto L_1f62a8;
        }
        r0 = r5;
    }
    if ((s32)r4 > (s32)r0) {
    L_1f62cc:
        t11 = *G<u32>(r8 + ((r0 - r5) << 2));
        t12 = *G<u32>(r7 + (r0 << 2));
        *G<u32>(r6 + (r0 << 2)) = t12 ^ t11;
        cnd_1f62cc = (s32)r4 > (s32)(r0 + 1);
        r1 = t12 ^ t11;
        r2 = t11;
        r0 = r0 + 1;
        if (cnd_1f62cc) goto L_1f62cc;
    }
    t13 = *G<u32>(r9);
    *G<u32>(r9 + 4) = r4;
    *G<u32>(r9 + 8) = r10;
    if (t13 != 0) { t14 = (u32)sub_1F88EC(t13, 0, 0, r3); }
    *G<u32>(r9) = r6;
    r0 = ((r4 == 0) ? 0 : ((t13 != 0) ? t14 : t13));
    r1 = r6;
    if (r4 == 0) goto L_1f6340;
    if ((s32)r4 > (s32)1) {
        t15 = *G<u32>(r1);
        r0 = ((t15 == 0) ? 1 : t15);
        if (t15 == 0) goto L_1f6360;
    }
    t17 = (u32)sub_202EB8(r6, r1, *G<u32>(r9 + 4) << 2, r3);
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1f633c:
    r0 = 1;
L_1f6340:
    return r0;
L_1f6344:
    return sub_1F66EC(r9, r1);
L_1f6350:
    return sub_1F66EC(r9, r0);
L_1f6360:
    if ((s32)r0 < (s32)r4) {
        t18 = *G<u32>(r1 + (r0 << 2));
        r2 = t18;
        r0 = ((t18 == 0) ? (r0 + 1) : r0);
        if (t18 == 0) goto L_1f6360;
    }
    if (r0 == r4) {
        t19 = *G<u32>(0x33eedc);
        *G<u32>(r9) = t19;
        r0 = t19;
        goto L_1f633c;
    }
    t20 = *G<u32>(r9 + 4);
    *G<u32>(r9 + 4) = t20 - r0;
    t21 = (u32)sub_202EB8(r6, r6 + (r0 << 2), (t20 - r0) << 2, r3);
    r2 = 0;
    r1 = 0;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    goto L_1f633c;
}

// 0x1f6574: machine-generated draft
GFUNC(0x1f6574, u32, sub_1F6574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    float sv_1f6658_f0{};
    bool cnd_1f6574{}, cnd_1f65bc{}, cnd_1f6658{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u32>(r0 + 4); }
    cnd_1f6574 = (t1 == 0) || (((t1 != 0) ? t2 : r2) == 0);
    r1 = t1;
    r2 = ((t1 != 0) ? t2 : r2);
    if (!(cnd_1f6574)) {
        t3 = *G<u32>(r0 + 8);
        r3 = t3;
        r4 = r2 + r1;
        if (t3 != 0) {
            t4 = *G<u32>(r0 + 0xc);
            r12 = t4;
            r4 = r4 + r3;
            if (t4 != 0) {
                t5 = *G<u32>(r0 + 0x10);
                r0 = t5;
                r4 = r4 + r12;
                if (t5 == 0) goto L_1f667c;
                cnd_1f65bc = (s32)(r4 + r0) < (s32)7;
                r4 = r4 + r0;
                if (!(cnd_1f65bc)) {
                    t6 = !(fabsf((((float)(s32)r4 * 0.1428571492433548f) - (float)(s32)r1)) < (((float)(s32)r4 * 0.1428571492433548f) * 0.7042253613471985f));
                    f0 = (float)(s32)r4 * 0.1428571492433548f;
                    f1 = ((float)(s32)r4 * 0.1428571492433548f) * 0.7042253613471985f;
                    f4 = 0.1428571492433548f;
                    f2 = fabsf((((float)(s32)r4 * 0.1428571492433548f) - (float)(s32)r1));
                    f3 = (float)(s32)r1;
                    if (t6 == 0) {
                        f2 = fabsf((f0 - (float)(s32)r2));
                        if (fabsf((f0 - (float)(s32)r2)) < f1) {
                            f2 = fabsf((f0 * 3.0f - (float)(s32)r3));
                            f3 = 3.0f;
                            f4 = f1 * 3.0f;
                            if (fabsf((f0 * 3.0f - (float)(s32)r3)) < (f1 * 3.0f)) {
                                f2 = fabsf((f0 - (float)(s32)r12));
                                if (fabsf((f0 - (float)(s32)r12)) < f1) {
                                    cnd_1f6658 = fabsf((f0 - (float)(s32)r0)) < f1;
                                    f2 = (float)(s32)r0;
                                    sv_1f6658_f0 = fabsf((f0 - (float)(s32)r0));
                                    r0 = ((fabsf((f0 - (float)(s32)r0)) < f1) ? 1 : r0);
                                    f0 = sv_1f6658_f0;
                                    if (cnd_1f6658) goto L_1f667c;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    r0 = 0;
L_1f667c:
    return r0;
}

// 0x1f6690: machine-generated draft
GFUNC(0x1f6690, u32, sub_1F6690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_1f66bc{};
    r3 = 1;
    if ((s32)r0 >= (s32)0) {
        t1 = *G<u32>(0x33b084);
        if (((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) { t2 = *G<u32>(0x33b088); }
        t3 = ((((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) ? ((s32)((((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) ? t2 : r4) < (s32)r1) : (((s32)t1 < (s32)r0) || ((s32)r1 < (s32)0)));
        r2 = 0x33b030;
        r12 = t1;
        r4 = ((((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) ? t2 : r4);
        if (t3 == 0) {
            t5 = *G<u32>(*G<u32>(r2 + 0x5c) + ((((r1 * r12) + r0) >> 5) << 2));
            t6 = (((t5 & lslr(r3, (((r1 * r12) + r0) & 0x1f))) != 0) ? 1 : (((r1 * r12) + r0) & 0x1f));
            cnd_1f66bc = (t5 & lslr(r3, (((r1 * r12) + r0) & 0x1f))) != 0;
            r2 = ((r1 * r12) + r0) >> 5;
            r0 = t6;
            r1 = t5;
            if (cnd_1f66bc) goto L_1f66e0;
        }
    }
    r0 = 0;
L_1f66e0:
    return r0;
}

// 0x1f6a4c: machine-generated draft
// not decompiled yet: sub_1A6D20, sub_20C830
GFUNC(0x1f6a4c, u32, sub_1F6A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0x31);
    r4 = r0;
    r5 = r1;
    r0 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 2);
        r0 = t2;
        if (t2 != 0) {
            r1 = ((r0 == 1) ? 8 : r1);
            if (r0 == 1) goto L_1f6a84;
        }
        r1 = 6;
    L_1f6a84:
        t3 = *G<u8>(r4 + 1);
        r0 = t3;
        switch (t3) {
            case 0: goto L_1f6ab4;
            case 1: goto L_1f6abc;
            case 2: goto L_1f6ac4;
            case 3: goto L_1f6acc;
            case 4: goto L_1f6ad4;
            case 5: goto L_1f6adc;
            case 6: goto L_1f6aec;
            case 7: goto L_1f6ae4;
        }
        goto L_1f6aec;
    L_1f6ab4:
        r3 = 0;
        goto L_1f6af0;
    L_1f6abc:
        r3 = 1;
        goto L_1f6af0;
    L_1f6ac4:
        r3 = 2;
        goto L_1f6af0;
    L_1f6acc:
        r3 = 3;
        goto L_1f6af0;
    L_1f6ad4:
        r3 = 4;
        goto L_1f6af0;
    L_1f6adc:
        r3 = 5;
        goto L_1f6af0;
    L_1f6ae4:
        r3 = 7;
        goto L_1f6af0;
    L_1f6aec:
        r3 = 6;
    L_1f6af0:
        t4 = *G<u8>(r4);
        r0 = t4;
        r2 = ((t4 == 0) ? 1 : r2);
        if (t4 != 0) {
            r2 = ((r0 == 1) ? 4 : r2);
            if (r0 != 1) {
                r2 = ((r0 == 2) ? 2 : ((r0 != 2) ? 5 : r2));
            }
        }
        *G<u32>(fr + 0) = r1;
        t6 = (u32)sub_1A6D20(*G<u32>(r4 + 0x10), 0x2ef7f8, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u8>(r4 + 0x33) = r5;
        *G<u8>(r4 + 0x4d) = 0;
        t8 = (u32)sub_20C830(*G<u32>(r4 + 0x10));
        t9 = *G<u8>(r4 + 0x35);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t11 = *G<u32>(r4 + 0x28);
            t12 = *G<u32>(r4 + 0x2c);
            r1 = t11;
            r0 = 1;
            r2 = t12;
            if (1 == 0) goto L_1f6b74;
            r0 = *G<u32>(r4 + 0x14);
        }
        *G<u8>(r4 + 0x36) = 1;
        r0 = 1;
    }
L_1f6b74:
    return r0;
}

// 0x1f6c58: machine-generated draft
GFUNC(0x1f6c58, u32, sub_1F6C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t9{};
    bool cnd_1f6cc4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x20);
    if (t2 != 0) { t3 = *G<u32>(t1); }
    r2 = ((t2 != 0) ? t3 : t1);
    r12 = t2;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t1) == 0))) {
    L_1f6c74:
        t4 = *G<u32>(r12 + ((u32)((s32)r2 >> 1) << 3));
        t5 = ((r1 >= t4) ? 0 : 1);
        r3 = r12 + ((u32)((s32)r2 >> 1) << 3);
        r6 = 0;
        r5 = 0;
        r4 = t4;
        r7 = (r1 - t4) | ((0 - 0) - t5);
        r8 = (0 - 0) - t5;
        if (((r1 - t4) | ((0 - 0) - t5)) == 0) {
            if (r3 == 0) goto L_1f6cdc;
            *G<u8>(r0 + 0x14) = 3;
            *G<u32>(r0 + 0xc) = *G<u32>(r3 + 4);
            *G<u32>(r0 + 8) = *G<u32>(r3);
            return *G<u32>(r3 + 4);
        }
        t9 = r5;
        t10 = r6;
        t11 = ((r4 >= r1) ? 0 : 1);
        cnd_1f6cc4 = (u32)((s32)((((s64)(s32)t9 - (s32)t10 - t11) < 0) ? (r2 - 1) : r2) >> 1) != 0;
        r4 = (t9 - t10) - t11;
        r2 = (u32)((s32)((((s64)(s32)t9 - (s32)t10 - t11) < 0) ? (r2 - 1) : r2) >> 1);
        r12 = ((((s64)(s32)t9 - (s32)t10 - t11) < 0) ? (r3 + 8) : r12);
        if (cnd_1f6cc4) goto L_1f6c74;
    }
L_1f6cdc:
    return 0xffffffff;
}

// 0x1f6ce8: machine-generated draft
GFUNC(0x1f6ce8, u32, sub_1F6CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{}, f3{};
    *G<u8>(r0 + 0x11d) = r1;
    *G<u8>(r0 + 0x11e) = 0;
    f2 = 0.0f;
    r2 = 0;
    if (0.0f <= f0) {
        r2 = f2u(f0);
        r3 = (((s32)f2u(f0) <= (s32)0x3f800000) ? 1 : r3);
        if ((s32)f2u(f0) <= (s32)0x3f800000) goto L_1f6d18;
    }
    r3 = 0;
L_1f6d18:
    if (f2 <= f1) {
        r2 = (((s32)f2u(f1) <= (s32)0x3f800000) ? 1 : f2u(f1));
        if ((s32)f2u(f1) <= (s32)0x3f800000) goto L_1f6d38;
    }
    r2 = 0;
L_1f6d38:
    f3 = 0.699999988079071f;
    if (r1 != 0xf) {
        if (r1 == 0x14) goto L_1f6d68;
        if (r1 != 0x1e) goto L_1f6d98;
        *G<float>(r0 + 0x228) = f2;
        if (r2 != 0) goto L_1f6d94;
    L_1f6d60:
        f1 = f2;
        goto L_1f6d94;
    L_1f6d68:
        *G<float>(r0 + 0x228) = ((r3 == 0) ? f3 : f0);
        f0 = ((r3 == 0) ? f3 : f0);
        if (r2 != 0) goto L_1f6d94;
        goto L_1f6d60;
    }
    *G<float>(r0 + 0x228) = ((r3 == 0) ? f3 : f0);
    f0 = ((r3 == 0) ? f3 : f0);
    f1 = ((r2 == 0) ? 0.5f : f1);
L_1f6d94:
    *G<float>(r0 + 0x22c) = f1;
L_1f6d98:
    return r0;
}

// 0x1f761c: machine-generated draft
GFUNC(0x1f761c, u32, sub_1F761C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t7{}, t8{}, t9{};
    bool cnd_1f770c{}, cnd_1f78c8{}, cnd_1f78f0{}, cnd_1f79bc{};
    u32 fl_1f78c8a{}, fl_1f78c8b{}, fl_1f78dca{}, fl_1f78dcb{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0xf0) = t4;
    t5 = *G<u8>(r2);
    r5 = r2;
    r7 = r1;
    r9 = r0;
    r10 = 0x2ec8d0;
    r8 = 1;
    r6 = t1 + 0xe0;
    r14 = 0;
    r4 = t4;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    if (t5 != 0) {
        t7 = *G<u32>(*G<u32>(0x2ef7a8) + 8);
        r0 = t7;
        if (t7 != 4) {
            if (r0 == 3) goto L_1f76a8;
            if (r0 == 8) goto L_1f76b8;
            goto L_1f7a30;
        }
        t8 = *G<u32>(r4 + 0xc);
        r0 = t8 & 0x10000000;
        if ((t8 & 0x10000000) == 0) goto L_1f79e8;
        goto L_1f76c4;
    L_1f76a8:
        t9 = *G<u32>(r4 + 0xc);
        r0 = t9 & 0x40000000;
        if ((t9 & 0x40000000) == 0) goto L_1f79e8;
        goto L_1f76c4;
    L_1f76b8:
        t10 = *G<u32>(r4 + 0xc);
        r0 = t10 & 0x20000000;
        if ((t10 & 0x20000000) == 0) goto L_1f79e8;
    L_1f76c4:
        t11 = *G<u32>(r4 + 0xc);
        r0 = t11;
        r1 = (t11 << 0x1c) >> 0x1e;
        if (((t11 << 0x1c) >> 0x1e) != 0) {
            if (r1 != 1) {
                if (r1 == 2) goto L_1f7700;
                if (r1 != 3) goto L_1f7a30;
                goto L_1f78c8;
            }
            t12 = (u32)(s32)*G<s16>(r5 + 0x52);
            r0 = t12;
            if ((s32)t12 <= (s32)0) goto L_1f7a30;
            goto L_1f79e4;
        L_1f7700:
            t13 = *G<u16>(r4 + 0x16);
            r1 = t13;
            if (t13 != 0) {
                t14 = (u32)(s32)*G<s16>(r5 + 0x52);
                if ((s32)t14 > (s32)0) { t15 = (u32)(s32)*G<s16>(r5 + 0x50); }
                cnd_1f770c = ((s32)t14 <= (s32)0) || ((s32)(((s32)t14 > (s32)0) ? t15 : r1) <= (s32)t14);
                r0 = t14;
                r1 = (((s32)t14 > (s32)0) ? t15 : r1);
                if (cnd_1f770c) goto L_1f7a30;
                goto L_1f79e4;
            }
            if ((r0 & 0x7c00) != 0) {
                t16 = (u32)(s32)*G<s16>(r5 + 0x52);
                r1 = t16;
                if ((s32)t16 <= (s32)0) goto L_1f7a30;
                t17 = *G<u32>(r10);
                t19 = *G<u32>(*G<u32>(t17 + 0x218));
                if (t19 > ((r0 << 0x11) >> 0x1b)) { *G<u32>(t17 + 0x220) = (r0 << 0x11) >> 0x1b; }
                if (t19 > ((r0 << 0x11) >> 0x1b)) { *G<u8>(t17 + 0x228) = r8; }
                t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0x214, ((t19 <= ((r0 << 0x11) >> 0x1b)) ? 0xffffffff : ((r0 << 0x11) >> 0x1b))));
                *G<u32>(t17 + 0x224) = t20;
                t21 = *G<u8>(t20 + 0x27);
                r1 = (t21 << 0x1c) >> 0x1d;
                r0 = t20;
                r6 = t17 + 0x214;
                r2 = 0;
                r14 = 0;
                if (((t21 << 0x1c) >> 0x1d) == 1) {
                    t23 = *G<u8>(*G<u8>(r0 + 0x28) + (r5 + 0x70));
                    r0 = t23;
                    r1 = r5 + 0x70;
                    if (t23 != 0) goto L_1f79e4;
                }
                t25 = *G<u8>((r5 + ((*G<u32>(r4 + 0xc) << 0x11) >> 0x1b)) + 0x70);
                r0 = t25;
                if (t25 != 0) goto L_1f79e4;
                goto L_1f7a30;
            }
            t26 = (u32)(s32)*G<s16>(r5 + 0x52);
            r0 = t26;
            if ((s32)t26 <= (s32)0) goto L_1f79e4;
            goto L_1f7a30;
        }
        if ((r0 & 0x7c00) == 0) goto L_1f7a30;
        t27 = (u32)(s32)*G<s16>(r5 + 0x52);
        r1 = t27;
        if ((s32)t27 <= (s32)0) goto L_1f7a30;
        t28 = *G<u32>(r10);
        t30 = *G<u32>(*G<u32>(t28 + 0x218));
        if (t30 > ((r0 << 0x11) >> 0x1b)) { *G<u32>(t28 + 0x220) = (r0 << 0x11) >> 0x1b; }
        if (t30 > ((r0 << 0x11) >> 0x1b)) { *G<u8>(t28 + 0x228) = r8; }
        t31 = (u32)HAND(Cursor_ElementAddr(t28 + 0x214, ((t30 <= ((r0 << 0x11) >> 0x1b)) ? 0xffffffff : ((r0 << 0x11) >> 0x1b))));
        *G<u32>(t28 + 0x224) = t31;
        t32 = *G<u8>(t31 + 0x27);
        r1 = t32 << 0x1c;
        r0 = t31;
        r6 = t28 + 0x214;
        r2 = (t32 << 0x1c) >> 0x1d;
        r14 = 0;
        switch ((t32 << 0x1c) >> 0x1d) {
            case 0: goto L_1f7834;
            case 1: goto L_1f7834;
            case 2: goto L_1f7834;
            case 3: goto L_1f7850;
            case 4: goto L_1f7850;
        }
        goto L_1f7a30;
    L_1f7834:
        t34 = *G<u8>((r5 + ((*G<u32>(r4 + 0xc) << 0x11) >> 0x1b)) + 0x70);
        r0 = t34;
        if (t34 == 0) goto L_1f79e4;
        goto L_1f7a30;
    L_1f7850:
        if (3 == (r1 >> 0x1d)) { t35 = *G<u8>(r0 + 0x28); }
        if (3 != (r1 >> 0x1d)) { t36 = *G<u8>(((3 == (r1 >> 0x1d)) ? t35 : r0) + 0x29); }
        t37 = *G<u32>(r4 + 0xc);
        t38 = r5 + ((3 != (r1 >> 0x1d)) ? t36 : ((3 == (r1 >> 0x1d)) ? t35 : r0));
        t39 = *G<u8>(t38 + 0x70);
        t40 = *G<u8>((r5 + ((t37 << 0x11) >> 0x1b)) + 0x70);
        r2 = t40;
        r0 = t37 << 0x11;
        r1 = (u32)(s32)(s8)(t40 - t39);
        r3 = r5 + ((t37 << 0x11) >> 0x1b);
        if (0x14 == ((t37 << 0x11) >> 0x1b)) {
            t41 = *G<u8>(r5 + 0x63);
            t42 = *G<u8>(r5 + 0x84);
            r2 = t41 + t42;
            r3 = t42;
            if ((t41 + t42) >= 5) goto L_1f7a30;
        }
        r2 = 0x15;
        if (0x15 == (r0 >> 0x1b)) {
            t43 = *G<u8>(r5 + 0x63);
            t44 = *G<u8>(r5 + 0x85);
            r0 = t43;
            r2 = t44;
            if (t43 == t44) goto L_1f7a30;
        }
        if ((s32)r1 >= (s32)3) goto L_1f7a30;
        goto L_1f79e4;
    L_1f78c8:
        cnd_1f78c8 = r7 == 0x8f;
        fl_1f78c8a = r7;
        fl_1f78c8b = 0x8f;
        r6 = ((r7 == 0x8f) ? 0 : r6);
        r7 = ((r7 == 0x8f) ? 4 : r7);
        if (!(cnd_1f78c8)) {
            if ((s32)fl_1f78c8a <= (s32)fl_1f78c8b) {
                fl_1f78dca = r7;
                fl_1f78dcb = 0x81;
                if (r7 == 0x81) goto L_1f794c;
                if ((s32)fl_1f78dca <= (s32)fl_1f78dcb) {
                    if (r7 == 2) goto L_1f793c;
                    if (r7 == 3) { t45 = *G<u8>(r9 + 0x3ab); }
                    cnd_1f78f0 = (r7 != 3) || (((r7 == 3) ? t45 : r0) != 0);
                    r0 = ((r7 == 3) ? t45 : r0);
                    if (cnd_1f78f0) goto L_1f7a30;
                    goto L_1f79e4;
                }
                if ((r7 != 0x82) && (r7 != 0x83)) goto L_1f7a30;
                goto L_1f794c;
            }
            r0 = 0x3e7;
            if (r7 == 0x93) goto L_1f79cc;
            if (r7 == 0x94) goto L_1f79ec;
            if (r7 == 0x95) goto L_1f7a04;
            if (r7 != 0x96) goto L_1f7a30;
            goto L_1f7a1c;
        L_1f793c:
            t46 = *G<u8>(r9 + 0x3aa);
            r0 = t46;
            if (t46 < 2) goto L_1f79e4;
            goto L_1f7a30;
        L_1f794c:
            t47 = (u32)(s32)*G<s16>(r5 + 0x52);
            r0 = t47;
            if ((s32)t47 <= (s32)0) goto L_1f7a30;
            t48 = (u32)(s32)*G<s16>(r5 + 0x58);
            t49 = (u32)(s32)*G<s16>(r5 + 0x56);
            r0 = t48;
            r1 = t49;
            if ((s32)t49 <= (s32)t48) goto L_1f7a30;
            goto L_1f79e4;
        }
    L_1f796c:
        t50 = *G<u32>(r10);
        t52 = *G<u32>(*G<u32>(t50 + 0x218));
        if (t52 > r6) { *G<u32>(t50 + 0x220) = r6; }
        if (t52 > r6) { *G<u8>(t50 + 0x228) = r8; }
        t53 = (u32)HAND(Cursor_ElementAddr(t50 + 0x214, ((t52 <= r6) ? 0xffffffff : r6)));
        *G<u32>(t50 + 0x224) = t53;
        t54 = *G<u8>(t53 + 0x27);
        r0 = t54 << 0x1c;
        r1 = 0;
        r4 = t50 + 0x214;
        r2 = 0;
        r14 = 0;
        if (r7 == ((t54 << 0x1c) >> 0x1d)) {
            t55 = *G<u8>((r5 + r6) + 0x70);
            r0 = t55;
            if (t55 != 0) goto L_1f79e4;
        }
        cnd_1f79bc = (s32)(r6 + 1) < (s32)0x16;
        r6 = r6 + 1;
        if (cnd_1f79bc) goto L_1f796c;
        goto L_1f7a30;
    L_1f79cc:
        t56 = *G<u16>(r5 + 8);
        r1 = t56;
        if (t56 >= r0) goto L_1f7a30;
        t57 = (u32)(s32)*G<s16>(r5 + 0x50);
        r1 = t57;
        if ((s32)t57 >= (s32)r0) goto L_1f7a30;
    L_1f79e4:
        r0 = 1;
    L_1f79e8:
        return r0;
    L_1f79ec:
        t58 = *G<u16>(r5 + 0xa);
        if (t58 < r0) { t59 = *G<u16>(r5 + 0x5c); }
        r1 = ((t58 < r0) ? t59 : t58);
        if ((t58 >= r0) || (((t58 < r0) ? t59 : t58) >= r0)) goto L_1f7a30;
        goto L_1f79e4;
    L_1f7a04:
        t60 = *G<u16>(r5 + 0xc);
        if (t60 < r0) { t61 = *G<u16>(r5 + 0x5e); }
        r1 = ((t60 < r0) ? t61 : t60);
        if ((t60 >= r0) || (((t60 < r0) ? t61 : t60) >= r0)) goto L_1f7a30;
        goto L_1f79e4;
    L_1f7a1c:
        t62 = *G<u16>(r5 + 0xe);
        if (t62 < r0) { t63 = *G<u16>(r5 + 0x60); }
        r1 = ((t62 < r0) ? t63 : t62);
        if ((t62 < r0) && (((t62 < r0) ? t63 : t62) < r0)) goto L_1f79e4;
    }
L_1f7a30:
    return 0;
}

// 0x1f7bd0: machine-generated draft
GFUNC(0x1f7bd0, u32, sub_1F7BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_1f7bfc{};
    r3 = 1;
    if ((s32)r0 >= (s32)0) {
        t1 = *G<u32>(0x33b084);
        if (((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) { t2 = *G<u32>(0x33b088); }
        t3 = ((((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) ? ((s32)((((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) ? t2 : r4) < (s32)r1) : (((s32)t1 < (s32)r0) || ((s32)r1 < (s32)0)));
        r2 = 0x33b030;
        r12 = t1;
        r4 = ((((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) ? t2 : r4);
        if (t3 == 0) {
            t5 = *G<u32>(*G<u32>(r2 + 0x5c) + ((((r1 * r12) + r0) >> 5) << 2));
            t6 = (((t5 & lslr(r3, (((r1 * r12) + r0) & 0x1f))) != 0) ? 0 : (((r1 * r12) + r0) & 0x1f));
            cnd_1f7bfc = (t5 & lslr(r3, (((r1 * r12) + r0) & 0x1f))) != 0;
            r2 = ((r1 * r12) + r0) >> 5;
            r0 = t6;
            r1 = t5;
            if (cnd_1f7bfc) goto L_1f7c20;
        }
    }
    r0 = 1;
L_1f7c20:
    return r0;
}

// 0x1f82c4: machine-generated draft
// not decompiled yet: sub_20D004, sub_2389A4
EXTRA_RESULTS(0x1f82c4, 2)
GFUNC(0x1f82c4, u32, sub_1F82C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{};
    t2 = (u32)sub_2389A4(*G<u32>(0x2efa90));
    r0 = t2;
    r1 = t2 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t2 & 0x80000000) < 0)) {
        r1 = 0x1f82e4;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) {
            return sub_20D004(r0, r1);
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x1f82f8: machine-generated draft
// not decompiled yet: sub_20D004, sub_2391F8
GFUNC(0x1f82f8, u32, sub_1F82F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_2391F8(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t1;
    r1 = 0x1f830c;
    r2 = t1 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D004(r0, r1);
    }
    return r0;
}

// 0x1f831c: machine-generated draft
// not decompiled yet: sub_17D268, sub_1D6884
GFUNC(0x1f831c, u32, sub_1F831C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    float t1{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<float>(fr + 0x34);
    t2 = *G<u32>(fr + 0x28);
    t3 = *G<u32>(fr + 0x2c);
    t4 = *G<u32>(fr + 0x30);
    *G<u8>(r0 + 0x1c) = 1;
    t5 = (u32)sub_1D6884(r0, r1, t2, t3, f0, f1, 0, 0, f2, f3);
    *G<float>(fr + 0) = t1;
    t6 = (u32)sub_17D268(t5, r2, r3, t4, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u8>(r0 + 0x1c) = 0;
    return t5;
}

// 0x1f8ae8: machine-generated draft
// not decompiled yet: sub_1F8C30
GFUNC(0x1f8ae8, float, sub_1F8AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t3{}, t4{}, t5{}, t6{};
    float t14{}, t16{}, t18{}, t2{}, t7{}, t8{}, t9{};
    bool cnd_1f8bc0{};
    t1 = (u32)sub_1F8C30(r0, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = xr.s0;
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t2;
    f16 = t2;
    r5 = 0;
    r0 = t3;
    if ((t3 & 1) == 0) goto L_1f8b54;
    t4 = *G<u32>(r4 + 0x10);
    t5 = *G<u32>(r4 + 0x14);
    t6 = ((t4 == 0) ? r5 : ((t4 != 0) ? ((r4 + 0x10) + t4) : (r4 + 0x10)));
    t7 = subf_1F8AE8(t6, 0, r2, r3, f16, 0.0f, 0, 0, 0.0f, f3);
    t8 = subf_1F8AE8(((t5 != 0) ? (t5 + (r4 + 0x14)) : r5), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = 0;
    f0 = t7 + t8;
    r5 = ((t5 != 0) ? (t5 + (r4 + 0x14)) : r5);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t8;
    f17 = t7;
    r4 = r4 + 0x14;
L_1f8b4c:
    return f0;
L_1f8b54:
    if ((r0 & 2) != 0) { t9 = *G<float>(r4 + 0x10); }
    f0 = (((r0 & 2) != 0) ? t9 : f0);
    if ((r0 & 2) != 0) goto L_1f8b4c;
    f0 = f16;
    if ((r0 & 4) != 0) {
        t10 = *G<u32>(r4 + 0x14);
        r0 = t10;
        r5 = ((t10 != 0) ? (t10 + (r4 + 0x14)) : r5);
        r4 = r4 + 0x14;
    } else {
        t11 = *G<u32>(r4 + 0x10);
        t12 = ((((r4 + 0x14) + (t11 << 2)) > (r4 + 0x14)) ? ((r4 + 0x14) + (t11 << 2)) : r12);
        r3 = t11;
        r1 = r4 + 0x14;
        r0 = r4 + 0x14;
        r2 = (r4 + 0x14) + (t11 << 2);
        r12 = t12;
        if (((r4 + 0x14) + (t11 << 2)) > (r4 + 0x14)) {
        L_1f8b98:
            t13 = *G<u32>(r0);
            t14 = *G<float>(((t13 == 0) ? r5 : ((t13 != 0) ? (t13 + r0) : t13)) + 4);
            r2 = ((t13 == 0) ? r5 : ((t13 != 0) ? (t13 + r0) : t13));
            f1 = t14;
            if (t14 > f0) {
                r5 = r2;
                goto L_1f8bdc;
            }
            cnd_1f8bc0 = r12 > (r0 + 4);
            r0 = r0 + 4;
            if (cnd_1f8bc0) goto L_1f8b98;
        }
        t15 = *G<u32>((r1 + (r3 << 2)) - 4);
        r0 = (r1 + (r3 << 2)) - 4;
        r5 = ((t15 != 0) ? (t15 + ((r1 + (r3 << 2)) - 4)) : r5);
        r1 = t15;
    }
L_1f8bdc:
    t16 = *G<float>(r5);
    t17 = *G<u32>(r5 + 8);
    if ((t17 & 1) != 0) { t18 = *G<float>(r5 + 0xc); }
    f0 = (((t17 & 1) != 0) ? t18 : t16);
    r0 = t17;
    f16 = fselect((t16 > f16), t16, f16);
    if ((t17 & 1) != 0) goto L_1f8b4c;
    return (fcallx(*G<u32>((0x2fd2cc + (((r0 & 0x1c) >> 2) << 5)) + (((r0 & 0xe0) >> 5) << 2)), r5 + 0xc, 0, 0x2fd2cc, r3, f16 - f0), xr.s0);
}

// 0x1f8d84: machine-generated draft
// not decompiled yet: sub_1F997C
GFUNC(0x1f8d84, u32, sub_1F8D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(t2);
    *G<u32>(t2) = ((t3 + 0x1f) & 0xffffffe0) + (r3 * (((r2 - 0x1400) == 6) ? 4 : 1));
    t4 = (u32)sub_1F997C((t3 + 0x1f) & 0xffffffe0, t1, r3 * (((r2 - 0x1400) == 6) ? 4 : 1), t2);
    t5 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t5 << 3) - t5) << 2)) + 0x38) = r1;
    t6 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t6 << 3) - t6) << 2)) + 0x3c) = r2;
    t7 = *G<u32>(r0 + 0x34);
    *G<u8>((r0 + (((t7 << 3) - t7) << 2)) + 0x40) = r3;
    t8 = *G<u32>(r0 + 0x34);
    *G<u8>((r0 + (((t8 << 3) - t8) << 2)) + 0x41) = 0;
    t9 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t9 << 3) - t9) << 2)) + 0x44) = (t3 + 0x1f) & 0xffffffe0;
    t10 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t10 << 3) - t10) << 2)) + 0x48) = 0;
    t11 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t11 << 3) - t11) << 2)) + 0x4c) = 0;
    t12 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t12 << 3) - t12) << 2)) + 0x50) = 0;
    t13 = *G<u32>(r0 + 0x34);
    *G<u32>(r0 + 0x34) = t13 + 1;
    return (r0 + ((((t13 + 1) << 3) - (t13 + 1)) << 2)) + 0x1c;
}

// 0x1f8ed4: machine-generated draft
GFUNC(0x1f8ed4, u32, sub_1F8ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    float f1{}, f2{}, f3{};
    u32 t27{}, t28{}, t29{}, t4{}, t5{}, t6{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t7{}, t8{}, t9{};
    bool cnd_1f8f44{}, cnd_1f8f60{}, cnd_1f8f7c{};
    t1 = *G<float>(r1 + 8);
    t2 = *G<float>(r1);
    t3 = *G<float>(r1 + 4);
    t4 = (!((t2 * 40.7436637878418f) < 0.0f) ? 0 : (((t2 * 40.7436637878418f) < 0.0f) ? 1 : r4));
    t5 = (!((t3 * 40.7436637878418f) < 0.0f) ? 0 : (((t3 * 40.7436637878418f) < 0.0f) ? 1 : r5));
    t6 = (!((t1 * 40.7436637878418f) < 0.0f) ? 0 : (((t1 * 40.7436637878418f) < 0.0f) ? 1 : r6));
    f2 = fabsf((t1 * 40.7436637878418f));
    f3 = 65536.0f;
    f0 = fabsf((t2 * 40.7436637878418f));
    f1 = fabsf((t3 * 40.7436637878418f));
    r1 = 0x47800000;
    r4 = t4;
    r3 = f2u(fabsf((t2 * 40.7436637878418f)));
    r5 = t5;
    r6 = t6;
    if ((s32)f2u(fabsf((t2 * 40.7436637878418f))) >= (s32)0x47800000) {
    L_1f8f44:
        cnd_1f8f44 = (s32)f2u((f0 - f3)) >= (s32)r1;
        r3 = f2u((f0 - f3));
        f0 = f0 - f3;
        if (cnd_1f8f44) goto L_1f8f44;
    }
    r3 = f2u(f1);
    if ((s32)f2u(f1) >= (s32)r1) {
    L_1f8f60:
        cnd_1f8f60 = (s32)f2u((f1 - f3)) >= (s32)r1;
        r3 = f2u((f1 - f3));
        f1 = f1 - f3;
        if (cnd_1f8f60) goto L_1f8f60;
    }
    r3 = f2u(f2);
    if ((s32)f2u(f2) >= (s32)r1) {
    L_1f8f7c:
        cnd_1f8f7c = (s32)f2u((f2 - f3)) >= (s32)r1;
        r3 = f2u((f2 - f3));
        f2 = f2 - f3;
        if (cnd_1f8f7c) goto L_1f8f7c;
    }
    t7 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
    t8 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
    t9 = *G<float>(0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4));
    t10 = *G<float>((0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
    t11 = *G<float>(0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4));
    t12 = *G<float>(0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4));
    t13 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
    t14 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
    t15 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
    t16 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
    t17 = *G<float>((0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
    t18 = *G<float>((0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
    t19 = ((r4 != 0) ? -(t11 + (f0 - (float)(u32)(u16)ftou(f0)) * t13) : (t11 + (f0 - (float)(u32)(u16)ftou(f0)) * t13));
    t20 = ((r5 != 0) ? -(t12 + (f1 - (float)(u32)(u16)ftou(f1)) * t15) : (t12 + (f1 - (float)(u32)(u16)ftou(f1)) * t15));
    t21 = ((r6 != 0) ? -(t9 + (f2 - (float)(u32)(u16)ftou(f2)) * t17) : (t9 + (f2 - (float)(u32)(u16)ftou(f2)) * t17));
    t22 = (t8 + (f0 - (float)(u32)(u16)ftou(f0)) * t14) * (t10 + (f2 - (float)(u32)(u16)ftou(f2)) * t18);
    t23 = (t10 + (f2 - (float)(u32)(u16)ftou(f2)) * t18) * (t7 + (f1 - (float)(u32)(u16)ftou(f1)) * t16);
    *G<float>(r0 + 0x20) = -t20;
    t24 = (t8 + (f0 - (float)(u32)(u16)ftou(f0)) * t14) * (t7 + (f1 - (float)(u32)(u16)ftou(f1)) * t16);
    *G<float>(r0) = t23;
    *G<float>(r0 + 0x10) = t21 * (t7 + (f1 - (float)(u32)(u16)ftou(f1)) * t16);
    t25 = (t19 * (t10 + (f2 - (float)(u32)(u16)ftou(f2)) * t18)) * t20 - ((t8 + (f0 - (float)(u32)(u16)ftou(f0)) * t14) * t21);
    t26 = ((t8 + (f0 - (float)(u32)(u16)ftou(f0)) * t14) * t21) * t20 - (t19 * (t10 + (f2 - (float)(u32)(u16)ftou(f2)) * t18));
    *G<float>(r0 + 4) = t25;
    *G<float>(r0 + 0x18) = t26;
    *G<float>(r0 + 8) = (t19 * t21) + t22 * t20;
    *G<float>(r0 + 0x14) = t22 + (t19 * t21) * t20;
    *G<float>(r0 + 0x24) = t19 * (t7 + (f1 - (float)(u32)(u16)ftou(f1)) * t16);
    *G<float>(r0 + 0x28) = t24;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    t27 = *G<u32>(r2);
    t28 = *G<u32>(r2 + 4);
    t29 = *G<u32>(r2 + 8);
    *G<u32>(r0 + 0xc) = t27;
    *G<u32>(r0 + 0x2c) = t29;
    *G<u32>(r0 + 0x1c) = t28;
    *G<u32>(r0 + 0x3c) = *G<u32>(r0 + 0x3c) | 0x800;
    return r0;
}

// 0x1f9174: machine-generated draft
GFUNC(0x1f9174, u32, sub_1F9174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f91ec{}, cnd_1f9264{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
    L_1f9188:
        t2 = *G<u16>(r0);
        if (t2 <= r1) { t3 = *G<u16>(r0 + 2); }
        r3 = ((t2 <= r1) ? t3 : t2);
        if (!((t2 > r1) || (r1 > ((t2 <= r1) ? t3 : t2)))) {
            t4 = *G<u16>(r0 + 4);
            r3 = t4;
            r5 = 0xffff;
            if (t4 != 0) {
                if (r3 == 1) goto L_1f91d8;
                if (r3 != 2) goto L_1f9270;
                goto L_1f91ec;
            }
            t5 = *G<u16>(r0);
            t6 = *G<u16>(r0 + 0xc);
            r3 = t5;
            r0 = (u32)(u16)(t6 + (r1 - t5));
            r1 = r1 - t5;
            goto L_1f9230;
        L_1f91d8:
            t7 = *G<u16>(r0);
            t8 = *G<u16>((r0 + ((r1 - t7) << 1)) + 0xc);
            r3 = t7;
            r1 = r1 - t7;
            r0 = t8;
            goto L_1f9230;
        L_1f91ec:
            t9 = *G<u16>(r0 + 0xc);
            cnd_1f91ec = (r0 + 0xe) > (((r0 + 0xc) + (t9 << 2)) - 2);
            r12 = ((r0 + 0xc) + (t9 << 2)) - 2;
            r3 = r0 + 0xe;
            r0 = (r0 + 0xc) + (t9 << 2);
            if (cnd_1f91ec) goto L_1f9270;
        L_1f9204:
            t10 = r3 + ((u32)((s32)((u32)((s32)(r12 - r3) >> 2) + ((u32)((s32)(r12 - r3) >> 2) >> 0x1f)) >> 1) << 2);
            t11 = *G<u16>(t10);
            r0 = t10;
            r6 = t11;
            r12 = ((t11 > r1) ? (t10 - 4) : r12);
            r3 = ((t11 < r1) ? (t10 + 4) : r3);
            if (t11 != r1) goto L_1f924c;
            r0 = *G<u16>(r0 + 2);
        L_1f9230:
            if (r0 == r5) goto L_1f9270;
            if (r2 != 0) { *G<u8>(r2) = ((r2 != 0) ? 1 : r1); }
            return r0;
        L_1f924c:
            if (r3 <= r12) goto L_1f9204;
        } else {
            t13 = *G<u32>(r0 + 8);
            r0 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r4);
                cnd_1f9264 = (r0 + t14) != 0;
                r3 = t14;
                r0 = r0 + t14;
                if (cnd_1f9264) goto L_1f9188;
            }
        }
    }
L_1f9270:
    if (r2 != 0) { *G<u8>(r2) = ((r2 != 0) ? 0 : r0); }
    return *G<u16>(*G<u32>(r4 + 8) + 2);
}

// 0x1f9308: machine-generated draft
// not decompiled yet: sub_13CC3C, sub_13CE20, sub_13CF7C
GFUNC(0x1f9308, u32, sub_1F9308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    u32 sv_1f9380_r1{}, t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f939c{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(r1);
    t4 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 8) + t2) : (t1 + 8)));
    r2 = t4 + 0x1c;
    r3 = 0;
    r12 = ((t3 != 0x20000004) ? r1 : t3);
    if (t3 == 0x20000004) goto L_1f9368;
L_1f9338:
    if (r12 == 0) { *G<u32>(r2) = r3; }
    if (r12 != 0) { *G<u32>(r2) = ((r12 != 0) ? (r12 - r2) : r12); }
    t5 = *G<u32>(r0);
    t6 = *G<u32>(t5);
    r12 = ((r12 != 0) ? (r12 - r2) : r12);
    r0 = t5;
    r2 = t6;
    if (t6 != 0x80000000) goto L_1f93c8;
    t7 = *G<u32>(r1);
    r2 = t7;
    if (t7 != 0x20000004) goto L_1f9390;
    goto L_1f9380;
L_1f9368:
    t8 = *G<u32>(r1 + 0x1c);
    t9 = ((t8 == 0) ? r3 : ((t8 != 0) ? ((r1 + 0x1c) + t8) : (r1 + 0x1c)));
    r14 = t8;
    r12 = t9;
    goto L_1f9338;
L_1f9380:
    t10 = *G<u32>(r1 + 0x1c);
    r2 = t10;
    sv_1f9380_r1 = ((t10 != 0) ? (t10 + (r1 + 0x1c)) : r3);
    r3 = ((t10 != 0) ? (t10 + (r1 + 0x1c)) : r3);
    r1 = sv_1f9380_r1;
L_1f9390:
    t11 = *G<u32>(r1);
    r2 = t11;
    if (t11 != 0x20000009) {
        cnd_1f939c = (r2 - 0x10) == 0x20000001;
        r2 = r2 - 0x20000011;
        if (!(cnd_1f939c)) {
            if (r2 != 0x10) goto L_1f93c8;
            return sub_13CF7C(r0, r1);
        }
        return sub_13CE20(r0, r1);
    }
    return sub_13CC3C(r0, r1);
L_1f93c8:
    return r0;
}

// 0x1f93cc: machine-generated draft
// not decompiled yet: sub_1F94D0, sub_1F952C
GFUNC(0x1f93cc, u32, sub_1F93CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t9{};
    t1 = *G<u32>(r1 + 0x3c);
    *G<u32>(r1 + 0x3c) = t1 & 0xbfffffff;
    t2 = *G<u8>(r0 + 0x5b);
    t3 = ((t2 == 0) ? (((t2 != 0) ? ((t1 & 0xbfffffff) | 8) : (t1 & 0xbfffffff)) & 0xfffffff7) : ((t2 != 0) ? ((t1 & 0xbfffffff) | 8) : (t1 & 0xbfffffff)));
    *G<u32>(r1 + 0x3c) = t3;
    t4 = *G<u8>(r0 + 0x5c);
    t5 = *G<u32>(r1 + 0x3c);
    t6 = ((t4 == 0) ? (((t4 != 0) ? (t5 | 0x10) : t5) & 0xffffffef) : ((t4 != 0) ? (t5 | 0x10) : t5));
    *G<u32>(r1 + 0x3c) = t6;
    t7 = *G<u8>(r0 + 0x5d);
    *G<u32>(r1 + 0x3c) = ((t7 == 0) ? (t6 & 0xfffffffb) : ((t7 != 0) ? (t6 | 4) : t7));
    t8 = *G<u32>(r1 + 0x3c);
    r4 = r1;
    r2 = t2;
    r0 = 8 & ~t8;
    r1 = t8;
    if ((8 & ~t8) != 0) {
        *G<u32>(r4 + 0x3c) = r1 & 0xfffff9ff;
        t9 = *G<float>(r4 + 0x34);
        t10 = *G<float>(r4 + 0x30);
        r1 = r1 & 0xfffff9ff;
        f1 = t9;
        f0 = t10;
        r0 = r4 + 0x30;
        if (t10 == t9) {
            t11 = *G<float>(r0 + 8);
            f1 = t11;
            if (f0 == t11) {
                *G<u32>(r4 + 0x3c) = r1 | 0x400;
                t12 = *G<u32>(r0);
                if (t12 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t12 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t12); }
                r0 = ((t12 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t12);
                r2 = r4;
                r1 = r1 | 0x400;
            }
        }
    }
    t13 = (u32)sub_1F952C(r4);
    t14 = (u32)sub_1F94D0(r4);
    t15 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x3c) = t15 & 0xffffff9f;
    r0 = r4;
    r1 = t15 & 0xffffff9f;
    r2 = 0x180 & ~(t15 & 0xffffff9f);
    r14 = 0;
    if ((0x180 & ~(t15 & 0xffffff9f)) == 0) {
        *G<u32>(r0 + 0x3c) = r1 | 0x40;
        t16 = (((0x200 & ~(r1 | 0x40)) == 0) ? ((r1 | 0x40) | 0x20) : (r1 | 0x40));
        if ((0x200 & ~(r1 | 0x40)) == 0) { *G<u32>(r0 + 0x3c) = t16; }
        r2 = 0x200 & ~(r1 | 0x40);
        r1 = t16;
    }
    return r0;
}

// 0x1f960c: machine-generated draft
// not decompiled yet: sub_1F9174
GFUNC(0x1f960c, u32, sub_1F960C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t26{}, t27{}, t28{}, t3{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t6{}, t62{}, t63{}, t65{}, t7{}, t8{}, t9{};
    float t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{};
    bool cnd_1f96ac{}, cnd_1f9728{}, cnd_1f9784{}, cnd_1f9804{}, cnd_1f9874{}, cnd_1f98d8{}, cnd_1f9928{}, cnd_1f9934{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    t1 = *G<u32>(fr + 0x58);
    t2 = (u32)(s32)*G<s8>(r0 + 0x15);
    *G<u32>(fr + 0x58) = t1 + t2;
    t3 = (u32)sub_1F9174(r0, r2, 0);
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u8>(t4 + 1);
    t6 = *G<u8>(t4);
    *G<u32>(fr + 0) = t5;
    t7 = *G<u16>(t4 + 2);
    t8 = *G<u32>(r0 + 0x10);
    r10 = r1;
    r11 = r0;
    r4 = r3;
    r2 = t4;
    r14 = 0;
    r6 = t6;
    r7 = ((t7 * t3) + t4) + 8;
    r0 = t8;
    r1 = t3;
    r3 = 0;
    if (t8 != 0) {
    L_1f9670:
        t9 = *G<u16>(r0);
        if (t9 <= r1) { t10 = *G<u16>(r0 + 2); }
        r3 = ((t9 <= r1) ? t10 : t9);
        if (!((t9 > r1) || (r1 > ((t9 <= r1) ? t10 : t9)))) {
            t11 = *G<u16>(r0);
            r3 = t11;
            r0 = (r0 + ((u32)(u16)(r1 - t11) + ((u32)(u16)(r1 - t11) << 1))) + 8;
            r1 = (u32)(u16)(r1 - t11) + ((u32)(u16)(r1 - t11) << 1);
            goto L_1f96bc;
        }
        t12 = *G<u32>(r0 + 4);
        r0 = t12;
        if (t12 != 0) {
            t13 = *G<u32>(r11);
            cnd_1f96ac = (r0 + t13) != 0;
            r3 = t13;
            r0 = r0 + t13;
            if (cnd_1f96ac) goto L_1f9670;
        }
    }
    r0 = 0;
L_1f96bc:
    *G<u32>(fr + 0x28) = r0;
    t14 = (u32)(s32)*G<s8>(r0);
    t15 = *G<u8>(r2 + 6);
    r1 = t14;
    r0 = t15;
    r8 = t14 + r4;
    if (t15 != 2) {
        if (r0 == 3) goto L_1f97ac;
        if (r0 != 4) goto L_1f9944;
        goto L_1f989c;
    }
    *G<u32>(fr + 8) = *G<u32>(0x1f9954);
    t17 = *G<u32>(fr + 0);
    t18 = *G<u8>(r7);
    *G<u32>(fr + 4) = 0;
    r0 = 0;
    r4 = 0;
    r9 = t18;
    if ((s32)t17 <= (s32)0) goto L_1f9944;
L_1f9710:
    r5 = 0;
    if ((s32)r6 > (s32)0) {
        t19 = *G<u32>(fr + 0x58);
        *G<u32>(fr + 0xc) = r0 + t19;
        r1 = t19;
        r0 = r0 + t19;
    L_1f9728:
        t20 = *G<u8>((fr + 8) + r4);
        cnd_1f9728 = ((r4 + 1) & 0xff) != 4;
        r0 = t20 & r9;
        r1 = (3 - r4) << 1;
        r2 = r4 + 1;
        r3 = lsrr((t20 & r9), ((3 - r4) << 1));
        r4 = (r4 + 1) & 0xff;
        if (!(cnd_1f9728)) {
            r9 = *G<u8>(r7 + 1);
            r7 = r7 + 1;
            r4 = 0;
        }
        if (r3 != 0) {
            t22 = *G<u8>(r11 + 0x14);
            t26 = vcallx(r10, 2, r8 + r5, *G<u32>(fr + 0xc), ((t22 != 0) ? 3 : r3), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            r0 = t26;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_1f9784 = (s32)(r5 + 1) < (s32)r6;
        r5 = r5 + 1;
        if (cnd_1f9784) goto L_1f9728;
    }
    t27 = *G<u32>(fr + 4);
    t28 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = t27 + 1;
    r0 = t27 + 1;
    r1 = t28;
    if ((s32)(t27 + 1) < (s32)t28) goto L_1f9710;
    goto L_1f9944;
L_1f97ac:
    t29 = *G<float>(0x2d3300);
    t30 = *G<float>(0x2d3304);
    t31 = *G<float>(0x2d3308);
    t32 = *G<float>(0x2d330c);
    t33 = *G<float>(0x2d3310);
    t34 = *G<float>(0x2d3314);
    t35 = *G<float>(0x2d3318);
    t36 = *G<float>(0x2d331c);
    *G<float>(fr + 8) = t29;
    *G<float>(fr + 0xc) = t30;
    *G<float>(fr + 0x10) = t31;
    *G<float>(fr + 0x14) = t32;
    *G<float>(fr + 0x18) = t33;
    *G<float>(fr + 0x1c) = t34;
    *G<float>(fr + 0x20) = t35;
    *G<float>(fr + 0x24) = t36;
    t37 = *G<u8>(r7);
    t38 = *G<u8>(r7 + 1);
    t39 = *G<u8>(r7 + 2);
    *G<u32>(fr + 4) = 0;
    t40 = *G<u32>(fr + 0);
    r0 = 0;
    r4 = 0;
    f0 = t29;
    f1 = t30;
    f2 = t31;
    f3 = t32;
    f4 = t33;
    f5 = t34;
    f6 = t35;
    f7 = t36;
    r1 = t38;
    r2 = t39;
    r9 = ((t37 << 0x10) | (t38 << 8)) | t39;
    if ((s32)t40 <= (s32)0) goto L_1f9944;
L_1f97ec:
    r5 = 0;
    if ((s32)r6 > (s32)0) {
        t41 = *G<u32>(fr + 0x58);
        *G<u32>(fr + 0x2c) = r0 + t41;
        r1 = t41;
        r0 = r0 + t41;
    L_1f9804:
        t42 = *G<u32>((fr + 8) + (r4 << 2));
        cnd_1f9804 = ((r4 + 1) & 0xff) != 8;
        r0 = t42 & r9;
        r1 = (7 - r4) + ((7 - r4) << 1);
        r2 = r4 + 1;
        r3 = lsrr((t42 & r9), ((7 - r4) + ((7 - r4) << 1)));
        r4 = (r4 + 1) & 0xff;
        if (!(cnd_1f9804)) {
            t43 = *G<u8>(r7 + 3);
            t44 = *G<u8>(r7 + 4);
            t45 = *G<u8>(r7 + 5);
            r0 = (t43 << 0x10) | (t44 << 8);
            r7 = r7 + 3;
            r4 = 0;
            r1 = t44;
            r2 = t45;
            r9 = ((t43 << 0x10) | (t44 << 8)) | t45;
        }
        if (r3 != 0) {
            t46 = *G<u8>(r11 + 0x14);
            t50 = vcallx(r10, 2, r8 + r5, *G<u32>(fr + 0x2c), ((t46 != 0) ? 7 : r3), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t50;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_1f9874 = (s32)(r5 + 1) < (s32)r6;
        r5 = r5 + 1;
        if (cnd_1f9874) goto L_1f9804;
    }
    t51 = *G<u32>(fr + 4);
    t52 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = t51 + 1;
    r0 = t51 + 1;
    r1 = t52;
    if ((s32)(t51 + 1) < (s32)t52) goto L_1f97ec;
    goto L_1f9944;
L_1f989c:
    *G<u32>(fr + 4) = *G<u32>(0x1f995c);
    t54 = *G<u32>(fr + 0);
    t55 = *G<u8>(r7);
    r0 = t54;
    r4 = 0;
    r11 = 0;
    r9 = t55;
    if ((s32)t54 > (s32)0) {
    L_1f98c0:
        r5 = 0;
        if ((s32)r6 > (s32)0) {
            t56 = *G<u32>(fr + 0x58);
            *G<u32>(fr + 8) = t56 + r11;
            r0 = t56 + r11;
        L_1f98d8:
            t57 = *G<u8>((fr + 4) + r4);
            cnd_1f98d8 = ((r4 + 1) & 0xff) != 2;
            r0 = t57 & r9;
            r1 = (1 - r4) << 2;
            r2 = r4 + 1;
            r3 = lsrr((t57 & r9), ((1 - r4) << 2));
            r4 = (r4 + 1) & 0xff;
            if (!(cnd_1f98d8)) {
                r9 = *G<u8>(r7 + 1);
                r7 = r7 + 1;
                r4 = 0;
            }
            if (r3 != 0) {
                t62 = vcallx(r10, 2, r8 + r5, *G<u32>(fr + 8), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t62;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_1f9928 = (s32)(r5 + 1) < (s32)r6;
            r5 = r5 + 1;
            if (cnd_1f9928) goto L_1f98d8;
        }
        t63 = *G<u32>(fr + 0);
        cnd_1f9934 = (s32)(r11 + 1) < (s32)t63;
        r0 = t63;
        r11 = r11 + 1;
        if (cnd_1f9934) goto L_1f98c0;
    }
L_1f9944:
    t65 = (u32)(s32)*G<s8>(*G<u32>(fr + 0x28) + 2);
    return t65;
}

// 0x1f9968: machine-generated draft
GFUNC(0x1f9968, u32, sub_1F9968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r1 == r0) return r0;
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r1 + 0x30);
    t14 = *G<float>(r1 + 0x34);
    t15 = *G<float>(r1 + 0x38);
    t16 = *G<float>(r1 + 0x3c);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    *G<float>(r0 + 0x30) = t13;
    *G<float>(r0 + 0x34) = t14;
    *G<float>(r0 + 0x38) = t15;
    *G<float>(r0 + 0x3c) = t16;
    return r0;
}

// 0x1fa0a0: machine-generated draft
// not decompiled yet: sub_20DF54
GFUNC(0x1fa0a0, u32, sub_1FA0A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_20DF54();
    return t1 + 4;
}

// 0x1fa7c0: machine-generated draft
GFUNC(0x1fa7c0, u32, sub_1FA7C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1fa7c0{}, cnd_1fa7f8{}, cnd_1fa820{}, cnd_1fa86c{}, cnd_1fa8a0{}, cnd_1fa8cc{}, cnd_1fa8f8{};
    t1 = *G<u32>(0x2f01c0);
    t2 = *G<u32>(r0 + 0x20);
    t3 = *G<u32>(t1 + 0x1008);
    cnd_1fa7c0 = t3 != r0;
    r1 = t1 + 0x1000;
    r4 = r0;
    r2 = t3;
    r0 = t2;
    if (cnd_1fa7c0) goto L_1fa94c;
    *G<u32>(r1 + 8) = r0;
    r1 = ((r0 != 0) ? 0 : r1);
    if (r0 == 0) goto L_1fa7f8;
L_1fa7f4:
    *G<u32>(r0 + 0x1c) = r1;
L_1fa7f8:
    t4 = *G<u32>(r4);
    if (t4 != 0) { t5 = *G<u32>(0x2efd7c); }
    cnd_1fa7f8 = (t4 == 0) || (((t4 != 0) ? t5 : r12) == 0);
    r7 = 0x2efd7c;
    r3 = t4;
    r12 = ((t4 != 0) ? t5 : r12);
    if (!(cnd_1fa7f8)) {
        t6 = fcallx(r12, 0x10000, 0x100, 0, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 + 8);
    if (t7 != 0) { t8 = *G<u32>(r7); }
    cnd_1fa820 = (t7 == 0) || (((t7 != 0) ? t8 : r12) == 0);
    r3 = t7;
    r12 = ((t7 != 0) ? t8 : r12);
    if (!(cnd_1fa820)) {
        t9 = fcall(r12, 0x10000, 0x100, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 + 0x10);
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r4 + 0x14);
        r0 = t11;
        r5 = 0;
        if (t11 > 0) {
            r8 = 0x30;
            r9 = 0x58;
            r10 = 0xe0;
        L_1fa86c:
            t12 = *G<u32>(r4 + 0x10);
            t13 = *G<u32>(t12 + (r8 + (((r5 << 5) - (r5 + (r5 << 1))) << 3)));
            if (t13 != 0) { t14 = *G<u32>(r7); }
            cnd_1fa86c = (t13 == 0) || (((t13 != 0) ? t14 : r12) == 0);
            r0 = r8 + (((r5 << 5) - (r5 + (r5 << 1))) << 3);
            r1 = t12;
            r6 = (r5 << 5) - (r5 + (r5 << 1));
            r3 = t13;
            r12 = ((t13 != 0) ? t14 : r12);
            if (!(cnd_1fa86c)) {
                t15 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t15;
                r3 = 0;
                r14 = 0;
            }
            t16 = *G<u32>(r4 + 0x10);
            t17 = *G<u32>(t16 + (r9 + (r6 << 3)));
            if (t17 != 0) { t18 = *G<u32>(r7); }
            cnd_1fa8a0 = (t17 == 0) || (((t17 != 0) ? t18 : r12) == 0);
            r0 = t16;
            r1 = r9 + (r6 << 3);
            r3 = t17;
            r12 = ((t17 != 0) ? t18 : r12);
            if (!(cnd_1fa8a0)) {
                t19 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t19;
                r3 = 0;
                r14 = 0;
            }
            t20 = *G<u32>(r4 + 0x10);
            t21 = *G<u32>(t20 + (r10 + (r6 << 3)));
            if (t21 != 0) { t22 = *G<u32>(r7); }
            cnd_1fa8cc = (t21 == 0) || (((t21 != 0) ? t22 : r12) == 0);
            r0 = t20;
            r1 = r10 + (r6 << 3);
            r3 = t21;
            r12 = ((t21 != 0) ? t22 : r12);
            if (!(cnd_1fa8cc)) {
                t23 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t23;
                r3 = 0;
                r14 = 0;
            }
            t24 = *G<u32>(r4 + 0x14);
            cnd_1fa8f8 = t24 > (r5 + 1);
            r0 = t24;
            r5 = r5 + 1;
            if (cnd_1fa8f8) goto L_1fa86c;
        }
        t25 = *G<u32>(r7);
        r12 = t25;
        if (t25 == 0) goto L_1fa968;
        t27 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r4 + 0x10));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t27;
        r14 = 0;
    }
    t28 = *G<u32>(r7);
    r12 = t28;
    if (t28 == 0) goto L_1fa968;
    return fcall(r12, 0x10000, 0x100, 0, r4);
L_1fa94c:
    t29 = *G<u32>(r4 + 0x1c);
    *G<u32>(t29 + 0x20) = r0;
    t30 = *G<u32>(r4 + 0x20);
    if (t30 != 0) { t31 = *G<u32>(r4 + 0x1c); }
    r1 = ((t30 != 0) ? t31 : t29);
    r0 = t30;
    if (t30 == 0) goto L_1fa7f8;
    goto L_1fa7f4;
L_1fa968:
    return r0;
}

// 0x1fa984: machine-generated draft
EXTRA_RESULTS(0x1fa984, 2)
GFUNC(0x1fa984, u32, sub_1FA984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = ((((r0 << 1) >> 0x18) != 0) ? (((((r0 << 1) << 8) != 0) ? 4 : ((r0 << 1) << 8)) | 1) : ((((r0 << 1) << 8) != 0) ? 4 : ((r0 << 1) << 8)));
    t2 = (((((0xff000000 & ~(r0 << 1)) == 0) ? (t1 | 2) : t1) == 1) ? 5 : (((0xff000000 & ~(r0 << 1)) == 0) ? (t1 | 2) : t1));
    return (xr.r1 = 0xff000000 & ~(r0 << 1), t2);
}

// 0x1fa9c0: machine-generated draft
// not decompiled yet: sub_1FA7B4
GFUNC(0x1fa9c0, u32, sub_1FA9C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1FA7B4();
    *G<u32>(t1) = r0;
    return t1;
}

// 0x1fab60: machine-generated draft
EXTRA_RESULTS(0x1fab60, 2)
GFUNC(0x1fab60, u32, sub_1FAB60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r1 + 0x18);
    t4 = *G<u32>(r0 + 4);
    t5 = *G<u32>(r0 + 4);
    t6 = (((((t2 + t4) - 1) & ~(t4 - 1)) + (t3 << 2)) + t5) - 1;
    t7 = *G<u32>(r0 + 4);
    t8 = ((((t6 & ~(t5 - 1)) + (t1 << 2)) + t7) - 1) & ~(t7 - 1);
    t9 = *G<u32>(r0 + 4);
    t10 = ((((t8 + (t1 << 2)) + t9) - 1) & ~(t9 - 1)) + (t1 << 2);
    *G<u32>(r0) = t10;
    r12 = t9 - 1;
    r1 = t1 << 2;
    r4 = (t2 + t4) - 1;
    r3 = t10;
    if (r2 != 0) {
        t11 = *G<u32>(r0 + 4);
        *G<u32>(r0) = r1 + (((r3 + t11) - 1) & ~(t11 - 1));
        r2 = ((r3 + t11) - 1) & ~(t11 - 1);
        r1 = r1 + (((r3 + t11) - 1) & ~(t11 - 1));
        r3 = (r3 + t11) - 1;
    }
    return (xr.r1 = r1, r0);
}

// 0x1fb1ac: machine-generated draft
// not decompiled yet: sub_13A718, sub_1FA9C0
EXTRA_RESULTS(0x1fb1ac, 2)
GFUNC(0x1fb1ac, float, sub_1FB1AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t2{}, t3{};
    r1 = 0x7f800000;
    f17 = f0;
    f16 = f1;
    r0 = (0x7f800000 - (f2u(f0) & 0x7fffffff)) >> 0x1f;
    if (((0x7f800000 - (f2u(f0) & 0x7fffffff)) >> 0x1f) == 0) {
        r0 = (r1 - (f2u(f16) & 0x7fffffff)) >> 0x1f;
        if (((r1 - (f2u(f16) & 0x7fffffff)) >> 0x1f) == 0) {
            r0 = f2u(f17);
            r1 = 0xff000000;
            f18 = 0.0f;
            if (0xff000000 == (f2u(f17) << 1)) goto L_1fb26c;
            r0 = f2u(f16) << 1;
            if ((f2u(f16) << 1) == 0) goto L_1fb26c;
        }
    }
    t1 = (u32)sub_13A718(f2u(f17), f2u(f16), r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    if ((~(t1 >> 0x17) & 0xff) == 0) return (xr.r1 = t2, u2f(t1));
    r1 = t2;
    r0 = ~(t1 >> 0x17);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(t1);
    if ((f2u(f17) & 0x80000000) == (f2u(f0) & 0x80000000)) return (xr.r1 = f2u(f17) & 0x80000000, f0);
    r0 = f2u(f0) & 0x80000000;
    r1 = f2u(f17) & 0x80000000;
    return (xr.r1 = f2u(f16) & 0x7fffffff, f0 - u2f(((f2u(f0) & 0x80000000) | (f2u(f16) & 0x7fffffff))));
L_1fb26c:
    t3 = (u32)sub_1FA9C0(1);
    return (xr.r1 = r1, f18 / f18);
}

// 0x1fb384: machine-generated draft
// not decompiled yet: sub_13A9C4, sub_1FB384
GFUNC(0x1fb384, u32, sub_1FB384, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t11{}, t12{}, t15{}, t17{}, t20{}, t23{}, t25{}, t26{}, t27{}, t3{}, t30{}, t32{}, t36{}, t39{}, t40{}, t41{}, t43{}, t44{}, t46{}, t5{}, t6{}, t7{}, t8{};
    float t13{}, t14{}, t19{}, t28{}, t29{}, t34{}, t37{}, t38{}, t42{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{};
    bool cnd_1fb404{}, cnd_1fb514{};
    r6 = r1;
    r7 = r0;
    r9 = 1;
    f16 = 0.0f;
    r8 = 0;
    r0 = r1;
    if (r1 != 0) {
        t3 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
        t50 = xr.s3;
        t49 = xr.s2;
        t48 = xr.s1;
        t47 = xr.s0;
        r1 = 0x2f0b70;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t47;
        f1 = t48;
        f2 = t49;
        f3 = t50;
        r5 = ((t3 == 0x2f0b70) ? r6 : r5);
        r4 = ((t3 == 0x2f0b70) ? 0x2f0b70 : r4);
        if (t3 == 0x2f0b70) {
            t5 = *G<u32>(*G<u32>(r5) + 8);
            t6 = fcall(t5, r6, t5, r2, r3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_1fb3dc:
            if (r0 != r4) {
                t7 = *G<u32>(r0);
                r0 = t7;
                if (t7 != 0) goto L_1fb3dc;
                r5 = r8;
            }
            t8 = *G<u32>(r5 + 0x224);
            r4 = 0;
            r0 = t8;
            if ((s32)t8 > (s32)0) {
            L_1fb404:
                t11 = (u32)sub_13A9C4(0, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                t12 = *G<u32>(r5 + 0x224);
                cnd_1fb404 = (s32)t12 > (s32)(r4 + 1);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_1fb404) goto L_1fb404;
            }
            t13 = *G<float>(r5 + 0x260);
            t14 = *G<float>(r5 + 0x264);
            t15 = *G<u32>(r5 + 0x268);
            t17 = fcallx(t15, *G<u32>(r5 + 0x26c), t15, r2, r3, t13, t14, 0, 0, f16);
            t53 = xr.s3;
            t52 = xr.s2;
            t51 = xr.s1;
            t19 = xr.s0;
            *G<u32>(r5 + 0x258) = *G<u32>(r5 + 0x254);
            *G<float>(r5 + 0x254) = t19;
            t20 = *G<u32>(r7 + 0x8c);
            *G<u32>(r5 + 0x25c) = t20;
            r1 = 0;
            f2 = t52;
            f0 = t19;
            f1 = t51;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f3 = t53;
            goto L_1fb508;
        }
    }
    r0 = r6;
    if (r6 != 0) {
        t23 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
        t57 = xr.s3;
        t56 = xr.s2;
        t55 = xr.s1;
        t54 = xr.s0;
        r1 = 0x2f0b68;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t54;
        f1 = t55;
        f2 = t56;
        f3 = t57;
        r5 = ((t23 == 0x2f0b68) ? r6 : r5);
        r4 = ((t23 == 0x2f0b68) ? 0x2f0b68 : r4);
        if (t23 == 0x2f0b68) {
            t25 = *G<u32>(*G<u32>(r5) + 8);
            t26 = fcall(t25, r6, t25, r2, r3);
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_1fb48c:
            if (r0 == r4) {
                r4 = r5;
            } else {
                t27 = *G<u32>(r0);
                r0 = t27;
                if (t27 != 0) goto L_1fb48c;
                r4 = r8;
            }
            t28 = *G<float>(r4 + 0x170);
            t29 = *G<float>(r4 + 0x174);
            t30 = *G<u32>(r4 + 0x178);
            t32 = fcallx(t30, *G<u32>(r4 + 0x17c), t30, r2, r3, t28, t29, 0, 0, f16);
            t34 = xr.s0;
            *G<u32>(r4 + 0x168) = *G<u32>(r4 + 0x164);
            *G<float>(r4 + 0x164) = t34;
            *G<u32>(r4 + 0x16c) = *G<u32>(r7 + 0x8c);
            *G<u8>(r4 + 0x148) = r9;
            *G<float>(r4 + 0x14c) = f16;
            *G<u32>(r4 + 0x150) = r8;
            t36 = *G<u32>(r4 + 0x17c);
            t37 = *G<float>(r4 + 0x170);
            t38 = *G<float>(r4 + 0x174);
            t39 = *G<u32>(r4 + 0x178);
            t40 = fcallx(t39, t36, t39, 0, 0, t37, t38, 0, 0, f16);
            t60 = xr.s3;
            t59 = xr.s2;
            t58 = xr.s1;
            t42 = xr.s0;
            t41 = *G<u32>(r4 + 0x164);
            *G<u32>(r4 + 0x168) = t41;
            *G<float>(r4 + 0x164) = t42;
            r1 = 0;
            f2 = t59;
            f0 = t42;
            f1 = t58;
            r0 = t41;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f3 = t60;
        }
    }
L_1fb508:
    t43 = *G<u32>(r6 + 0x18);
    t44 = *G<u32>(r6 + 0x1c);
    r4 = t43;
    r5 = t44;
    if (t43 != t44) {
    L_1fb514:
        t46 = (u32)sub_1FB384(r7, *G<u32>(r4), r2, r3, f0, f1, 0, 0, f2, f3);
        cnd_1fb514 = (r4 + 4) != r5;
        r1 = 0;
        r0 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_1fb514) goto L_1fb514;
    }
    return r0;
}

// 0x1fb9e4: machine-generated draft
EXTRA_RESULTS(0x1fb9e4, 2)
GFUNC(0x1fb9e4, u32, sub_1FB9E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = r1;
    t2 = ((r0 >= 0xa) ? 0 : 1);
    t3 = r1;
    t4 = r1 >> 2;
    t5 = ((r0 >= ((r0 >> 2) | (r1 << 0x1e))) ? 0 : 1);
    t6 = ((r0 - ((r0 >> 2) | (r1 << 0x1e))) >> 4) | (((t3 - t4) - t5) << 0x1c);
    t7 = (((t3 - t4) - t5) + (((t3 - t4) - t5) >> 4)) + ((((r0 - ((r0 >> 2) | (r1 << 0x1e))) + t6) < (r0 - ((r0 >> 2) | (r1 << 0x1e)))) ? 1 : 0);
    t8 = (((r0 - ((r0 >> 2) | (r1 << 0x1e))) + t6) >> 8) | (t7 << 0x18);
    t9 = (t7 + (t7 >> 8)) + (((((r0 - ((r0 >> 2) | (r1 << 0x1e))) + t6) + t8) < ((r0 - ((r0 >> 2) | (r1 << 0x1e))) + t6)) ? 1 : 0);
    t10 = ((((r0 - ((r0 >> 2) | (r1 << 0x1e))) + t6) + t8) >> 0x10) | (t9 << 0x10);
    t11 = (t9 + (t9 >> 0x10)) + ((((((r0 - ((r0 >> 2) | (r1 << 0x1e))) + t6) + t8) + t10) < (((r0 - ((r0 >> 2) | (r1 << 0x1e))) + t6) + t8)) ? 1 : 0);
    t12 = ((((r0 - ((r0 >> 2) | (r1 << 0x1e))) + t6) + t8) + t10) + t11;
    t13 = (t11 + 0) + (((((((r0 - ((r0 >> 2) | (r1 << 0x1e))) + t6) + t8) + t10) + t11) < ((((r0 - ((r0 >> 2) | (r1 << 0x1e))) + t6) + t8) + t10)) ? 1 : 0);
    t14 = ((t12 >> 3) | (t13 << 0x1d)) + (((t12 >> 3) | (t13 << 0x1d)) << 2);
    t15 = ((((t13 >> 3) << 2) | (((t12 >> 3) | (t13 << 0x1d)) >> 0x1e)) + (t13 >> 3)) + (((((t12 >> 3) | (t13 << 0x1d)) + (((t12 >> 3) | (t13 << 0x1d)) << 2)) < ((t12 >> 3) | (t13 << 0x1d))) ? 1 : 0);
    t16 = (t1 - 0) - t2;
    t17 = (t15 + t15) + (((t14 + t14) < t14) ? 1 : 0);
    t18 = (((r0 - 0xa) >= (t14 + t14)) ? 0 : 1);
    t19 = (((s32)((t16 - t17) - t18) < 0) ? (((r0 - 0xa) - (t14 + t14)) + 0xa) : ((r0 - 0xa) - (t14 + t14)));
    if (((s32)((t16 - t17) - t18) < 0)) return (xr.r1 = t13 >> 3, (t12 >> 3) | (t13 << 0x1d));
    r2 = t19;
    r14 = t10;
    r3 = 0;
    r0 = (t12 >> 3) | (t13 << 0x1d);
    r1 = t13 >> 3;
    r5 = t14 + t14;
    r4 = (t15 + t15) + (((t14 + t14) < t14) ? 1 : 0);
    return (xr.r1 = (r1 + 0) + (((r0 + 1) < r0) ? 1 : 0), r0 + 1);
}

// 0x1fca90: machine-generated draft
GFUNC(0x1fca90, u32, sub_1FCA90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r3 = r0;
    r0 = r1;
    if (r2 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0x200080;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        r2 = 0x200080;
        r1 = 0;
        r0 = r0 + 0x10;
    }
    t1 = *G<u8>(r3 + 0x1c);
    t2 = *G<u8>(r3 + 0x58);
    t3 = *G<u8>(r3 + 0x7c);
    t4 = ((t1 == 5) ? 0 : ((t1 != 5) ? 1 : t1)) | (((t2 != 0) ? 1 : t2) << 1);
    t5 = *G<u8>(r3 + 0xa0);
    t6 = *G<u8>(r3 + 0xa1);
    t7 = t4 | (((t3 == 0) ? 0 : ((t3 != 0) ? 1 : ((t2 != 0) ? 1 : t2))) << 2);
    t8 = *G<u8>(r3 + 0x7d);
    t9 = ((t5 != 0) ? 1 : ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : ((t2 != 0) ? 1 : t2))));
    t10 = ((t7 | (t6 << 8)) | (((t5 == 0) ? 0 : t9) << 0xa)) | (((t8 == 0) ? 0 : ((t8 != 0) ? 1 : ((t5 == 0) ? 0 : t9))) << 0xd);
    *G<u32>(r0) = t10 | 0x11000;
    *G<u32>(r0 + 4) = 0xf0080;
    return r0 + 8;
}

// 0x1fcb3c: machine-generated draft
GFUNC(0x1fcb3c, u32, sub_1FCB3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r0 + 0x24);
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r0 + 0x14);
    t5 = *G<float>(r0 + 0x28);
    t6 = *G<float>(r0 + 0x2c);
    t7 = *G<float>(r0 + 0x20);
    t8 = *G<float>(r0 + 8);
    t9 = *G<float>(r0 + 0xc);
    t10 = *G<float>(r0);
    t11 = *G<float>(r0 + 0x18);
    t12 = *G<float>(r0 + 0x1c);
    t13 = *G<float>(r0 + 0x10);
    t14 = *G<float>(r1 + 4);
    t15 = *G<float>(r1 + 8);
    *G<float>(r2) = ((t3 * t14) + t8 * t15) + (t9 + t10 * t1);
    *G<float>(r2 + 4) = ((t4 * t14) + t11 * t15) + (t12 + t13 * t1);
    *G<float>(r2 + 8) = ((t2 * t14) + t5 * t15) + (t6 + t7 * t1);
    return r0;
}

// 0x1fcbac: machine-generated draft
GFUNC(0x1fcbac, u32, sub_1FCBAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1);
    r0 = t1;
    r2 = t2;
    if (t2 != 0) {
        if (*G<u32>(r2 + 8) == r0) { *G<u32>(r2 + 8) = 0; }
        t4 = *G<u32>(r0);
        t5 = *G<u32>(t4 + 0xc);
        if (t5 == r0) { *G<u32>(t4 + 0xc) = 0; }
        t6 = *G<u32>(r0);
        if (t6 != 0) { *G<u32>(r0) = 0; }
        r3 = t5;
        r1 = 0;
        r2 = t6;
    }
    return r0;
}

// 0x1fcbf0: machine-generated draft
// not decompiled yet: sub_136E24, sub_1FA984, sub_1FA9C0
EXTRA_RESULTS(0x1fcbf0, 2)
GFUNC(0x1fcbf0, float, sub_1FCBF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    float t3{}, t7{}, t8{};
    r0 = 0x8e000000 + (f2u(f0) << 1);
    f16 = f0;
    f18 = 0.0f;
    r4 = f2u(f0);
    if ((0x8e000000 + (f2u(f0) << 1)) > 0xd000000) {
        r0 = 0x72000000;
        if (0x72000000 > (r4 << 1)) {
            t1 = (u32)sub_1FA984(f2u(f16));
            t2 = xr.r1;
            if (t1 == 4) { t3 = subf_1FA974(); }
            return (xr.r1 = t2, f16);
        }
        if (0xff000000 < (r4 << 1)) return (xr.r1 = r1, ((0xff000000 < (r4 << 1)) ? (f16 + f16) : f0));
        r0 = 0xff000000;
        f0 = ((0xff000000 < (r4 << 1)) ? (f16 + f16) : f0);
        t4 = (u32)sub_1FA9C0(1);
        return (xr.r1 = r1, f18 / f18);
    }
    r0 = 0x7e000000;
    f19 = ((0x7e000000 >= (r4 << 1)) ? f18 : f19);
    f17 = ((0x7e000000 >= (r4 << 1)) ? (f16 * f16) : f17);
    if (0x7e000000 < (r4 << 1)) {
        t5 = (u32)sub_136E24(f2u(((1.0f - fabsf(f16)) * 0.5f)));
        t6 = xr.r1;
        t7 = (((r4 & 0x80000000) == 0) ? 0.0004838267923332751f : (((r4 & 0x80000000) != 0) ? -0.0004838267923332751f : f19));
        f0 = (((r4 & 0x80000000) != 0) ? -u2f(t5) : u2f(t5));
        f1 = -2.0f;
        f17 = (1.0f - fabsf(f16)) * 0.5f;
        r0 = t5;
        r1 = t6;
        r14 = 0;
        f18 = (((r4 & 0x80000000) == 0) ? 1.5703125f : (((r4 & 0x80000000) != 0) ? -1.5703125f : f18));
        f19 = t7;
        f16 = (((r4 & 0x80000000) != 0) ? -u2f(t5) : u2f(t5)) * -2.0f;
    }
    t8 = 0.16666673123836517f + f17 * (0.07498761266469955f + f17 * (0.0450202152132988f + f17 * (0.026433361694216728f + f17 * 0.03832830488681793f)));
    return (xr.r1 = r1, ((f19 + f16) + (f16 * f17) * t8) + f18);
}

// 0x1fcfb0: machine-generated draft
GFUNC(0x1fcfb0, u32, sub_1FCFB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1fcff8{};
    t1 = *G<u32>(r0);
    r12 = t1;
    if (t1 == r1) {
        t2 = *G<u16>(r0 + 4);
        r1 = t2;
        r12 = t2 - 0xfeff;
        if ((t2 - 0xfe00) == 0xff) {
            t3 = *G<u32>(r0 + 8);
            r1 = t3;
            r12 = r2 >> 0x18;
            if ((r2 >> 0x18) == (t3 >> 0x18)) {
                r12 = (r2 << 8) >> 0x18;
                r4 = (r1 << 8) >> 0x18;
                if (((r2 << 8) >> 0x18) >= ((r1 << 8) >> 0x18)) {
                    cnd_1fcff8 = (r2 << 0x18) > (r1 << 0x18);
                    r2 = r2 << 0x18;
                    if (!(cnd_1fcff8)) {
                        t4 = *G<u32>(r0 + 0xc);
                        if (t4 >= (0x14 + (r3 << 3))) { t5 = *G<u16>(r0 + 0x10); }
                        t6 = (t4 >= (0x14 + (r3 << 3))) && (((t4 >= (0x14 + (r3 << 3))) ? t5 : r0) >= r3);
                        t7 = (t4 >= (0x14 + (r3 << 3))) && (((t4 >= (0x14 + (r3 << 3))) ? t5 : r0) >= r3);
                        r1 = t4;
                        r2 = 0x14 + (r3 << 3);
                        r0 = ((t6 != 0) ? 1 : ((t4 >= (0x14 + (r3 << 3))) ? t5 : r0));
                        if (t7 != 0) goto L_1fd028;
                    }
                }
            }
        }
    }
    r0 = 0;
L_1fd028:
    return r0;
}

// 0x1fd030: machine-generated draft
EXTRA_RESULTS(0x1fd030, 2)
GFUNC(0x1fd030, u32, sub_1FD030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if ((1 & ~r1) == 0) { *G<u32>(r0) = 0xffffffff; }
    if ((2 & ~r1) == 0) { *G<u32>(r0 + 4) = 0xffffffff; }
    if ((4 & ~r1) == 0) { *G<u32>(r0 + 8) = 0xffffffff; }
    if ((8 & ~r1) == 0) { *G<u32>(r0 + 0xc) = 0xffffffff; }
    if ((0x10 & ~r1) == 0) { *G<u32>(r0 + 0x10) = 0xffffffff; }
    if ((0x20 & ~r1) == 0) { *G<u32>(r0 + 0x14) = 0xffffffff; }
    if ((0x80 & ~r1) == 0) { *G<u32>(r0 + 0x18) = 0xffffffff; }
    if ((0x100 & ~r1) == 0) { *G<u32>(r0 + 0x1c) = 0xffffffff; }
    if ((0x200 & ~r1) == 0) { *G<u32>(r0 + 0x20) = 0xffffffff; }
    if ((0x800 & ~r1) == 0) { *G<u32>(r0 + 0x24) = 0xffffffff; }
    if ((0x400 & ~r1) == 0) { *G<u32>(r0 + 0x28) = 0xffffffff; }
    return (xr.r1 = 0x400 & ~r1, r0);
}

// 0x1fd0bc: machine-generated draft
// not decompiled yet: sub_131C90, sub_131D88, sub_131FA0, sub_132098, sub_1323E8, sub_1324E0, sub_1325A8, sub_132698, sub_132734, sub_132DB8, sub_1334B8, sub_13367C, sub_133774, sub_133978, sub_133C58, sub_1340F8, sub_134228, sub_1342E8, sub_1343F8, sub_134610, sub_134914, sub_134CF4, sub_134F4C, sub_135430, sub_136464, sub_1FAB60, sub_1FAC04
GFUNC(0x1fd0bc, u32, sub_1FD0BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t133{}, t134{}, t135{}, t136{}, t138{}, t139{}, t14{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t154{}, t158{}, t159{}, t16{}, t161{}, t166{}, t167{}, t168{}, t169{}, t17{}, t171{}, t173{}, t178{}, t179{}, t18{}, t180{}, t181{}, t183{}, t185{}, t19{}, t190{}, t191{}, t192{}, t193{}, t195{}, t197{}, t2{}, t20{}, t202{}, t203{}, t204{}, t205{}, t207{}, t209{}, t21{}, t213{}, t215{}, t217{}, t219{}, t224{}, t225{}, t226{}, t227{}, t229{}, t23{}, t231{}, t232{}, t234{}, t237{}, t238{}, t24{}, t240{}, t241{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t49{}, t57{}, t58{}, t59{}, t60{}, t61{}, t66{}, t68{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t112{}, t113{}, t114{}, t115{}, t116{}, t242{}, t243{}, t244{}, t245{}, t3{}, t44{}, t45{}, t62{}, t63{}, t64{}, t65{}, t75{}, t83{};
    bool cnd_1fd7e4{}, cnd_1fddf4{};
    u32 fl_1fd0f0a{}, fl_1fd0f0b{}, fl_1fd118a{}, fl_1fd118b{}, fl_1fd154a{}, fl_1fd154b{};
    const Frame fr(124, 20);   // 104 bytes of locals, 5 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    *G<u32>(fr + 112) = a6;
    *G<u32>(fr + 116) = a7;
    *G<u32>(fr + 120) = a8;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x78);
    t3 = *G<float>(fr + 0x70);
    r4 = r0;
    r5 = r1;
    r9 = r2;
    r14 = r3;
    r6 = t1;
    r8 = t2;
    f16 = t3;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 == 0) goto L_1fde30;
    t4 = *G<u32>(r6);
    fl_1fd0f0a = t4;
    fl_1fd0f0b = 0x40000042;
    r0 = t4;
    r3 = t4 - 0x40000042;
    r1 = 4;
    r2 = 8;
    r10 = 1;
    r7 = 0;
    if (t4 == 0x40000042) goto L_1fdc78;
    if ((s32)fl_1fd0f0a < (s32)fl_1fd0f0b) {
        fl_1fd118a = r0;
        fl_1fd118b = 0x40000006;
        if (r0 == 0x40000006) goto L_1fd9bc;
        if ((s32)fl_1fd118a < (s32)fl_1fd118b) {
            if (r0 == 0x800000) goto L_1fdd8c;
            if (r0 == 0x40000000) goto L_1fd190;
            if (r0 != 0x40000002) goto L_1fd858;
            goto L_1fd34c;
        }
        if (r0 == 0x4000000a) goto L_1fdcfc;
        if (r0 != 0x40000012) goto L_1fd858;
        goto L_1fd3fc;
    }
    fl_1fd154a = r3;
    fl_1fd154b = 0xe0;
    if (r3 == 0xe0) goto L_1fdbe8;
    if ((s32)fl_1fd154a < (s32)fl_1fd154b) {
        if (r3 == 0x50) goto L_1fd4d8;
        if (r3 == 0x60) goto L_1fda38;
        if (r3 != 0xd0) goto L_1fd858;
        goto L_1fd8c0;
    }
    if (r3 == 0x1e0) goto L_1fdac8;
    if (r3 != 0x3e0) goto L_1fd858;
    goto L_1fdb58;
L_1fd190:
    *G<u8>(fr + 0) = r10;
    *G<u8>(fr + 1) = r10;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 0xc) = r10;
    *G<u8>(fr + 0) = *G<u8>(r4 + 4);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 8) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x1c);
    t9 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 1) = t9;
    r0 = t9;
    if (r8 != 0) {
        if (r5 == 0) goto L_1fd860;
        t10 = *G<u32>(fr + 8);
        t11 = *G<u32>(fr + 0xc);
        t12 = *G<u32>(r5 + 4);
        t13 = *G<u32>(r5);
        t14 = *G<u32>(fr + 4);
        t15 = *G<u32>(fr + 0);
        *G<u32>(r5) = (((t13 + t12) - 1) & ~(t12 - 1)) + 0x4c;
        t16 = *G<u32>(r5 + 4);
        *G<u32>(r5 + 4) = 0x20;
        t17 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t17 >= 0x20) ? t17 : 0x20);
        t18 = *G<u32>(r5);
        *G<u32>(r5 + 4) = t16;
        *G<u32>(r5) = ((t18 + 0x1f) & 0xffffffe0) + (t10 << 2);
        t19 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t19 >= t16) ? t19 : t16);
        r0 = r5;
        r1 = t11;
        r3 = t19;
        r12 = t17;
        r2 = t14;
        r8 = t15;
        r14 = t10 << 2;
        if (t14 == 0) goto L_1fd30c;
        t20 = *G<u32>(r0 + 4);
        t21 = *G<u32>(r0);
        *G<u32>(r0) = (((t21 + t20) - 1) & ~(t20 - 1)) + 0x14;
        t23 = ((*G<u32>(r0 + 4) + ((((t21 + t20) - 1) & ~(t20 - 1)) + 0x14)) - 1) & ~(t20 - 1);
        r3 = t20 - 1;
        r12 = (((t21 + t20) - 1) & ~(t20 - 1)) + 0x14;
        r14 = r2 << 2;
        r2 = t23 + (r2 << 2);
    L_1fd290:
        *G<u32>(r0) = r2;
        if ((u32)((s32)(r8 << 0x10) >> 0x18) != 0) { t24 = *G<u32>(r6 + 0x28); }
        t25 = ((u32)((s32)(r8 << 0x10) >> 0x18) == 0) || ((((u32)((s32)(r8 << 0x10) >> 0x18) != 0) ? t24 : r2) == 0);
        r0 = (u32)((s32)(r8 << 0x10) >> 0x18);
        r2 = (((u32)((s32)(r8 << 0x10) >> 0x18) != 0) ? t24 : r2);
        if (t25 != 0) goto L_1fd860;
        t26 = *G<u32>(r5 + 4);
        t27 = *G<u32>(r5);
        *G<u32>(r5) = (((t27 + t26) - 1) & ~(t26 - 1)) + 0x2c;
        t28 = *G<u32>(r5 + 4);
        t29 = ((((((t27 + t26) - 1) & ~(t26 - 1)) + 0x2c) + t28) - 1) & ~(t28 - 1);
        *G<u32>(r5) = t29 + (r2 << 2);
        t30 = *G<u32>(r5 + 4);
        t31 = ((((t29 + (r2 << 2)) + t30) - 1) & ~(t30 - 1)) + ((r2 * r1) << 2);
        *G<u32>(r5) = t31;
        r3 = t30 - 1;
        r12 = t28 - 1;
        r1 = t31;
        r0 = r5;
        r2 = (((t29 + (r2 << 2)) + t30) - 1) & ~(t30 - 1);
        goto L_1fd860;
    L_1fd30c:
        t32 = *G<u32>(r0 + 4);
        t33 = *G<u32>(r0);
        r2 = (((t33 + t32) - 1) & ~(t32 - 1)) + 0x14;
        r3 = (t33 + t32) - 1;
        goto L_1fd290;
    }
    t35 = (u32)sub_135430(r14, r6, fr + 0, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t35;
    r14 = 0;
    r7 = t35;
    goto L_1fddd0;
L_1fd34c:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
    t40 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t40;
    r0 = t40;
    if (r8 != 0) {
        if (r5 == 0) goto L_1fd860;
        t41 = *G<u32>(fr + 8);
        t42 = *G<u32>(fr + 0xc);
        t43 = *G<u32>(r5);
        t44 = *G<float>(fr + 0x10);
        t45 = *G<float>(fr + 0x14);
        t46 = *G<u32>(r5 + 4);
        *G<u32>(r5) = (((t43 + t46) - 1) & ~(t46 - 1)) + 0x148;
        *G<float>(fr + 0) = t44;
        *G<float>(fr + 4) = t45;
        t47 = (u32)sub_1FAC04(r5, r6, t41, t42, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r2 = 0;
        r3 = t42;
        r0 = t47;
        r1 = 0;
        f0 = t44;
        f1 = t45;
        r14 = 0;
        goto L_1fd860;
    }
    t49 = (u32)sub_1334B8(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t49;
    r14 = 0;
    goto L_1fd4d0;
L_1fd3fc:
    *G<u8>(fr + 0x14) = r10;
    *G<u8>(fr + 0x15) = r10;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x18) = r1;
    *G<u32>(fr + 0x1c) = r2;
    *G<u32>(fr + 0x20) = r10;
    *G<u8>(fr + 0x14) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0x18) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x1c) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x24) = *G<u32>(r4 + 0x10);
    *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x14);
    *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0x18);
    *G<u8>(fr + 0x15) = *G<u8>(r4 + 0x24);
    t57 = *G<u32>(r4 + 0x1c);
    *G<u32>(fr + 0x20) = t57;
    r0 = t57;
    if (r8 != 0) {
        if (r5 == 0) goto L_1fd860;
        t58 = *G<u32>(fr + 0x14);
        t59 = *G<u32>(fr + 0x18);
        t60 = *G<u32>(r5 + 4);
        t61 = *G<u32>(r5);
        t62 = *G<float>(fr + 0x24);
        t63 = *G<float>(fr + 0x28);
        t64 = *G<float>(fr + 0x2c);
        t65 = *G<float>(fr + 0x1c);
        *G<u32>(r5) = (((t60 + t61) - 1) & ~(t60 - 1)) + 0x220;
        *G<float>(fr + 0) = t65;
        *G<float>(fr + 4) = u2f(r0);
        *G<float>(fr + 8) = t62;
        *G<float>(fr + 0xc) = t63;
        *G<float>(fr + 0x10) = t64;
        t66 = (u32)sub_134610(r5, r6, t58, t59, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r3 = 0;
        f1 = u2f(r0);
        r8 = fr + 0x24;
        r14 = 0;
        f2 = t62;
        f3 = t63;
        f4 = t64;
        f0 = t65;
        r1 = 0;
        r0 = t66;
        goto L_1fd860;
    }
    t68 = (u32)sub_134914(r14, r6, fr + 0x14, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t68;
    r14 = 0;
L_1fd4d0:
    r7 = r0;
    goto L_1fddd0;
L_1fd4d8:
    *G<u8>(fr + 0x18) = r10;
    *G<u8>(fr + 0x19) = r10;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x1c) = r1;
    *G<u32>(fr + 0x20) = r2;
    *G<u32>(fr + 0x24) = r10;
    *G<u8>(fr + 0x18) = *G<u8>(r4 + 4);
    *G<float>(fr + 0x1c) = *G<float>(r4 + 0xc);
    *G<float>(fr + 0x20) = *G<float>(r4 + 8);
    *G<float>(fr + 0x28) = *G<float>(r4 + 0x10);
    *G<float>(fr + 0x2c) = *G<float>(r4 + 0x14);
    *G<float>(fr + 0x30) = *G<float>(r4 + 0x18);
    t75 = *G<float>(r4 + 0x1c);
    *G<float>(fr + 0x24) = t75;
    t76 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 0x19) = t76;
    r0 = t76;
    f0 = t75;
    if (r8 == 0) goto L_1fd8a0;
    if (r5 != 0) {
        t77 = *G<u32>(r6 + 0xe0);
        t78 = *G<u32>(r5 + 4);
        t79 = *G<u32>(((t77 == 0) ? 0 : ((t77 != 0) ? (t77 + (r6 + 0xe0)) : r11)) + 0x18);
        *G<u32>(r5 + 4) = 0x20;
        t80 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t80 >= 0x20) ? t80 : 0x20);
        t81 = *G<u32>(r5);
        *G<u32>(r5 + 4) = t78;
        *G<u32>(r5) = (t79 << 6) + ((t81 + 0x1f) & 0xffffffe0);
        t82 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t82 >= t78) ? t82 : t78);
        *G<u32>(fr + 0) = r5;
        t83 = *G<float>(fr + 0x1c);
        *G<float>(fr + 4) = t83;
        t84 = *G<u32>(r5 + 4);
        *G<u32>(r5) = (((*G<u32>(r5) + t84) - 1) & ~(t84 - 1)) + 0x60;
        t86 = *G<u32>(((t77 == 0) ? 0 : ((t77 != 0) ? (t77 + (r6 + 0xe0)) : r11)) + 0x18);
        t87 = *G<u32>(r5 + 4);
        *G<u32>(r5 + 4) = 0x20;
        t88 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t88 < 0x20) ? 0x20 : t88);
        t89 = *G<u32>(r5);
        *G<u32>(r5 + 4) = t87;
        *G<u32>(r5) = (t86 << 6) + ((t89 + 0x1f) & 0xffffffe0);
        t90 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t90 >= t87) ? t90 : t87);
        t91 = *G<u32>(((t77 == 0) ? 0 : ((t77 != 0) ? (t77 + (r6 + 0xe0)) : r11)) + 0x18);
        t92 = *G<u32>(r5 + 4);
        *G<u32>(r5 + 4) = 0x20;
        t93 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t93 < 0x20) ? 0x20 : t93);
        t94 = *G<u32>(r5);
        *G<u32>(r5 + 4) = t92;
        *G<u32>(r5) = ((t91 + (t91 << 1)) << 4) + ((t94 + 0x1f) & 0xffffffe0);
        t95 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t95 >= t92) ? t95 : t92);
        t96 = *G<u32>(((t77 == 0) ? 0 : ((t77 != 0) ? (t77 + (r6 + 0xe0)) : r11)) + 0x18);
        t97 = *G<u32>(r5 + 4);
        *G<u32>(r5 + 4) = 0x20;
        t98 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t98 >= 0x20) ? t98 : 0x20);
        t99 = *G<u32>(r5);
        *G<u32>(r5 + 4) = t97;
        *G<u32>(r5) = ((t96 + (t96 << 1)) << 4) + ((t99 + 0x1f) & 0xffffffe0);
        t100 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t100 >= t97) ? t100 : t97);
        t101 = *G<u32>(fr + 0);
        t102 = *G<u32>(fr + 4);
        r1 = t84 - 1;
        r0 = t101;
        r2 = t102;
        r11 = t98;
        r3 = ((t100 >= t97) ? t100 : t97);
        r14 = (t99 + 0x1f) & 0xffffffe0;
        f0 = t83;
        r12 = t100;
        if (t102 == 0) goto L_1fd7f4;
        t103 = *G<u32>(r0);
        t104 = *G<u32>(r0 + 4);
        t105 = *G<u32>(r0 + 4);
        t106 = ((((((t103 + t104) - 1) & ~r1) + 0x14) + t105) - 1) & ~r1;
        *G<u32>(r0) = ((((t106 + (r2 << 2)) + t105) - 1) & ~r1) + 0x14;
        t107 = ((((((t106 + (r2 << 2)) + t105) - 1) & ~r1) + 0x14) + t105) - 1;
        r12 = t105;
        r2 = (r2 << 2) + (t107 & ~r1);
        r3 = t107 & ~r1;
    L_1fd734:
        *G<u32>(r0) = r2;
        t108 = *G<u32>(r5);
        *G<u32>(r5) = (((t108 + *G<u32>(r5 + 4)) - 1) & ~r1) + 0x234;
        *G<u32>(fr + 0x14) = r5;
        *G<u32>(fr + 0x38) = r6;
        t110 = *G<u32>(fr + 0x18);
        t111 = *G<u32>(fr + 0x1c);
        t112 = *G<float>(fr + 0x20);
        t113 = *G<float>(fr + 0x24);
        t114 = *G<float>(fr + 0x28);
        t115 = *G<float>(fr + 0x2c);
        t116 = *G<float>(fr + 0x30);
        *G<float>(fr + 0) = t112;
        *G<float>(fr + 4) = t113;
        *G<float>(fr + 8) = t114;
        *G<float>(fr + 0xc) = t115;
        *G<float>(fr + 0x10) = t116;
        t117 = (u32)sub_134610(r5, r6, t110, t111, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r3 = 0;
        r0 = (u32)((s32)(t110 << 0x10) >> 0x18);
        r1 = 0;
        r11 = t110;
        f0 = t112;
        f1 = t113;
        f2 = t114;
        f3 = t115;
        f4 = t116;
        r14 = 0;
        if ((u32)((s32)(t110 << 0x10) >> 0x18) == 0) goto L_1fd858;
        t118 = *G<u32>(fr + 0x38);
        t119 = *G<u32>(t118 + 0x28);
        if ((s32)t119 > (s32)0) { t120 = *G<u32>(t118 + 0x2c); }
        r0 = t118;
        r2 = 0;
        r12 = t119;
        r3 = (((s32)t119 > (s32)0) ? t120 : r3);
        if ((s32)t119 <= (s32)0) goto L_1fd858;
    L_1fd7a0:
        t121 = ((r3 == 0) ? 0 : ((r3 != 0) ? ((r0 + 0x2c) + r3) : (r0 + 0x2c)));
        r1 = t121;
        if (t121 != 0) {
            t122 = *G<u32>((r1 + (r2 << 4)) + 0x28);
            t123 = ((t122 != 0) ? (((t122 == 0) ? 0 : ((r1 + (r2 << 4)) + 0x28)) + t122) : ((t122 == 0) ? 0 : ((r1 + (r2 << 4)) + 0x28)));
            r1 = t123;
            r14 = t122;
        }
        t124 = *G<u32>(r1 + 4);
        t125 = *G<u32>(r1 + 0xc);
        r14 = t124;
        r11 = t125;
        if ((t124 & 1) != 0) {
            if (r11 == 1) goto L_1fd820;
        }
        cnd_1fd7e4 = (s32)(r2 + 1) < (s32)r12;
        r2 = r2 + 1;
        if (cnd_1fd7e4) goto L_1fd7a0;
        goto L_1fd858;
    L_1fd7f4:
        t126 = *G<u32>(r0);
        t127 = *G<u32>(r0 + 4);
        *G<u32>(r0) = (((t126 + t127) - 1) & ~r1) + 0x14;
        t128 = ((((((t126 + t127) - 1) & ~r1) + 0x14) + t127) - 1) & ~r1;
        r2 = t128 + 0x14;
        r3 = t127;
        goto L_1fd734;
    L_1fd820:
        t129 = *G<u32>(fr + 0x14);
        t130 = *G<u32>(t129 + 4);
        *G<u32>(t129) = (((*G<u32>(t129) + t130) - 1) & ~(t130 - 1)) + 0x68;
        t133 = (u32)sub_1FAB60(*G<u32>(fr + 0x14), r1, (u32)(s32)(s8)((r0 & 0xffffff00) | r10));
        t134 = xr.r1;
        r3 = 0;
        r2 = 0;
        r0 = t133;
        r14 = 0;
        r1 = t134;
    }
L_1fd858:
    if (r8 == 0) goto L_1fddd0;
L_1fd860:
    t135 = *G<u32>(fr + 0x74);
    r0 = t135;
    if (t135 == 0) goto L_1fde2c;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = r10;
    t136 = (u32)sub_136464(r4, r5, r9, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t136;
    r8 = fr + 8;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1fde2c;
L_1fd8a0:
    t138 = (u32)sub_132DB8(fr + 0x18, r14, r6, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t138;
    r14 = 0;
    goto L_1fd4d0;
L_1fd8c0:
    t139 = *G<u32>(r6);
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x10);
    *G<u32>(fr + 0x1c) = *G<u32>(r4 + 0x14);
    *G<u32>(fr + 0x20) = *G<u32>(r4 + 0x18);
    t145 = *G<u32>((((0x40000112 & ~t139) != 0) ? 0 : r6) + 0x20);
    t146 = *G<u32>(r4 + 0x20);
    t147 = *G<u32>((((0x40000112 & ~t139) != 0) ? 0 : r6) + 0xe0);
    *G<u32>(fr + 0x10) = (t145 + t147) + t146;
    t148 = *G<u32>((((0x40000112 & ~t139) != 0) ? 0 : r6) + 0xe0);
    t149 = *G<u32>(r4 + 0x20);
    *G<u32>(fr + 0x24) = t148 + t149;
    t150 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t150;
    r3 = t146;
    r12 = 0x40000112;
    r0 = t150;
    r1 = t149;
    r11 = (((0x40000112 & ~t139) != 0) ? 0 : r6);
    r2 = t147;
    if (r8 != 0) {
        if (r5 != 0) {
            t151 = (u32)sub_1325A8(r5, r11, fr + 8);
            r2 = 0;
            r1 = 0;
            r0 = t151;
            r3 = 0;
            r14 = 0;
        }
        if (r9 == 0) goto L_1fd860;
        t152 = (u32)sub_132698(r9, r11);
        r2 = 0;
        r1 = 0;
        r0 = t152;
        r3 = 0;
        r14 = 0;
        goto L_1fd860;
    }
    *G<float>(fr + 0) = f16;
    t154 = (u32)sub_132734(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t154;
    r14 = 0;
    goto L_1fd4d0;
L_1fd9bc:
    *G<u8>(fr + 0) = r10;
    *G<u8>(fr + 1) = r10;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 0xc) = r10;
    *G<u8>(fr + 0) = *G<u8>(r4 + 4);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 8) = *G<u32>(r4 + 8);
    t158 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 1) = t158;
    r0 = t158;
    if (r8 != 0) {
        if (r5 == 0) goto L_1fd860;
        t159 = (u32)sub_133978(r5, r6, fr + 0);
        r1 = 0;
        r2 = 0;
        r0 = t159;
        r3 = 0;
        r14 = 0;
        goto L_1fd860;
    }
    t161 = (u32)sub_133C58(r14, r6, fr + 0, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t161;
    r14 = 0;
    goto L_1fd4d0;
L_1fda38:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
    t166 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t166;
    r0 = t166;
    if (r8 != 0) {
        if (r5 == 0) goto L_1fd860;
        t167 = *G<u32>(fr + 0x10);
        t168 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t167;
        *G<u32>(fr + 4) = t168;
        t169 = *G<u32>(fr + 8);
        t171 = (u32)sub_1323E8(r5, r6, t169, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r1 = 0;
        r0 = t171;
        r2 = 0;
        r14 = 0;
        goto L_1fd860;
    }
    t173 = (u32)sub_1324E0(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t173;
    r14 = 0;
    goto L_1fd4d0;
L_1fdac8:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
    t178 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t178;
    r0 = t178;
    if (r8 != 0) {
        if (r5 == 0) goto L_1fd860;
        t179 = *G<u32>(fr + 0x10);
        t180 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t179;
        *G<u32>(fr + 4) = t180;
        t181 = *G<u32>(fr + 8);
        t183 = (u32)sub_131C90(r5, r6, t181, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r1 = 0;
        r0 = t183;
        r2 = 0;
        r14 = 0;
        goto L_1fd860;
    }
    t185 = (u32)sub_131D88(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t185;
    r14 = 0;
    goto L_1fd4d0;
L_1fdb58:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
    t190 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t190;
    r0 = t190;
    if (r8 != 0) {
        if (r5 == 0) goto L_1fd860;
        t191 = *G<u32>(fr + 0x10);
        t192 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t191;
        *G<u32>(fr + 4) = t192;
        t193 = *G<u32>(fr + 8);
        t195 = (u32)sub_131FA0(r5, r6, t193, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r1 = 0;
        r0 = t195;
        r2 = 0;
        r14 = 0;
        goto L_1fd860;
    }
    t197 = (u32)sub_132098(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t197;
    r14 = 0;
    goto L_1fd4d0;
L_1fdbe8:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
    t202 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t202;
    r0 = t202;
    if (r8 != 0) {
        if (r5 == 0) goto L_1fd860;
        t203 = *G<u32>(fr + 0x10);
        t204 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t203;
        *G<u32>(fr + 4) = t204;
        t205 = *G<u32>(fr + 8);
        t207 = (u32)sub_13367C(r5, r6, t205, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r1 = 0;
        r0 = t207;
        r2 = 0;
        r14 = 0;
        goto L_1fd860;
    }
    t209 = (u32)sub_133774(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t209;
    r14 = 0;
    goto L_1fd4d0;
L_1fdc78:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    t213 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t213;
    r0 = t213;
    if (r8 != 0) {
        if (r5 == 0) goto L_1fd860;
        *G<u32>(fr + 0) = *G<u32>(fr + 0x10);
        *G<u32>(fr + 4) = r10;
        t215 = *G<u32>(fr + 8);
        t217 = (u32)sub_1342E8(r5, r6, t215, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t217;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1fd860;
    }
    t219 = (u32)sub_1343F8(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t219;
    r14 = 0;
    goto L_1fd4d0;
L_1fdcfc:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
    t224 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t224;
    r0 = t224;
    if (r8 != 0) {
        if (r5 == 0) goto L_1fd860;
        t225 = *G<u32>(fr + 0x10);
        t226 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t225;
        *G<u32>(fr + 4) = t226;
        t227 = *G<u32>(fr + 8);
        t229 = (u32)sub_134CF4(r5, r6, t227, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r1 = 0;
        r0 = t229;
        r2 = 0;
        r14 = 0;
        goto L_1fd860;
    }
    t231 = (u32)sub_134F4C(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t231;
    r14 = 0;
    goto L_1fd4d0;
L_1fdd8c:
    if (r8 != 0) {
        if (r5 == 0) goto L_1fd860;
        t232 = (u32)sub_1340F8(r5, r6);
        r1 = 0;
        r0 = t232;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1fd860;
    }
    t234 = (u32)sub_134228(r6, 0, *G<u32>(fr + 0x6c), 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t234;
    r3 = 0;
    r14 = 0;
    goto L_1fd4d0;
L_1fddd0:
    r5 = 0x2f0b78;
    if (r7 == 0) goto L_1fde2c;
    t237 = vcallx(r7, 2, *G<u32>(*G<u32>(r7) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t245 = xr.s3;
    t244 = xr.s2;
    t243 = xr.s1;
    t242 = xr.s0;
    r0 = t237;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t242;
    f1 = t243;
    f2 = t244;
    f3 = t245;
L_1fddec:
    if (r0 != r5) goto L_1fde3c;
    if (r7 != 0) { t238 = *G<u32>(fr + 0x74); }
    cnd_1fddf4 = (r7 == 0) || (((r7 != 0) ? t238 : r0) == 0);
    r3 = r7;
    r0 = ((r7 != 0) ? t238 : r0);
    if (!(cnd_1fddf4)) {
        *G<u32>(fr + 4) = *G<u32>(fr + 0x6c);
        *G<float>(fr + 8) = f16;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0) = r6;
        t240 = (u32)sub_136464(r4, 0, 0, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r0 = t240;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1fde2c:
    r0 = r7;
L_1fde30:
    return r0;
L_1fde3c:
    t241 = *G<u32>(r0);
    r0 = t241;
    if (t241 != 0) goto L_1fddec;
    goto L_1fde2c;
}

// 0x1fde58: machine-generated draft
// not decompiled yet: sub_205EA4, sub_20C300
GFUNC(0x1fde58, u32, sub_1FDE58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(r0 + 0x24);
    r0 = t1;
    r3 = r1;
    r12 = r2;
    if ((t1 & 1) != 0) {
        return sub_20C300(r3, r2);
    }
    if ((r0 & 2) != 0) {
        return sub_205EA4(r3, r12, *G<u32>(0x2fd7bc));
    }
    return r0;
}

// 0x1fdef4: machine-generated draft
EXTRA_RESULTS(0x1fdef4, 2)
GFUNC(0x1fdef4, float, sub_1FDEF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    t1 = *G<float>((0x2efe00 + ((u32)(u16)ftou((f0 * 32.0f)) << 3)) + 4);
    return (xr.r1 = 0x2efe00, *G<float>(0x2efe00 + ((u32)(u16)ftou((f0 * 32.0f)) << 3)) + ((f0 * 32.0f) - (float)(u32)(u16)ftou((f0 * 32.0f))) * t1);
}

// 0x1fdf88: machine-generated draft
// not decompiled yet: sub_20044C, sub_200474, sub_2004A4, sub_2004D8, sub_2004FC, sub_200520
EXTRA_RESULTS(0x1fdf88, 2)
GFUNC(0x1fdf88, u32, sub_1FDF88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if ((r0 >> 2) < r1) return sub_200520(r0, r1, 0);
    r2 = 0;
    r3 = (r0 >> 2) - r1;
    if ((r0 >> 5) < r1) return sub_2004FC(r0, r1, r2);
    r3 = (r0 >> 5) - r1;
    if ((r0 >> 8) < r1) return sub_2004D8(r0, r1, r2);
    r3 = (r0 >> 8) - r1;
    if ((r0 >> 0xc) < r1) return sub_2004A4(r0, r1, r2);
    r3 = (r0 >> 0xc) - r1;
    if ((r0 >> 0x10) < r1) return sub_200474(r0, r1, r2);
    r3 = (r0 >> 0x10) - r1;
    return sub_20044C(r0, r1, r2);
}

// 0x1fe0f0: machine-generated draft
GFUNC(0x1fe0f0, u32, sub_1FE0F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1fe118{}, cnd_1fe148{}, cnd_1fe1bc{}, cnd_1fe1ec{}, cnd_1fe20c{};
    t1 = *G<u32>(r0 + 8);
    r3 = r0;
    f2 = 0.5f;
    f0 = (float)t1 * 0.5f;
    r2 = f2u(((float)t1 * 0.5f));
    r12 = f2u(((float)t1 * 0.5f)) & 0x7fffffff;
    r0 = t1;
    if ((f2u(((float)t1 * 0.5f)) & 0x7fffffff) != 0) {
        t2 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2) << 0x17) : (((r2 << 1) >> 0x18) - 0x40));
        cnd_1fe118 = (s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0;
        r12 = t2;
        r2 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2);
        if (cnd_1fe118) goto L_1fe148;
    }
    r4 = (r2 << 9) >> 0x10;
    r12 = (((r2 << 9) >> 0x10) | (r12 << 0x10)) | ((r2 >> 0x1f) << 0x17);
    r2 = r2 >> 0x1f;
L_1fe148:
    t3 = (((f2u((2.0f / (float)r0)) & 0x7fffffff) == 0) ? (f2u((2.0f / (float)r0)) << 9) : r4);
    cnd_1fe148 = (f2u((2.0f / (float)r0)) & 0x7fffffff) == 0;
    f0 = 2.0f / (float)r0;
    f1 = 2.0f;
    f3 = (float)r0;
    r2 = f2u((2.0f / (float)r0));
    r4 = (((f2u((2.0f / (float)r0)) & 0x7fffffff) == 0) ? (t3 >> 9) : t3);
    r0 = f2u((2.0f / (float)r0)) & 0x7fffffff;
    if (!(cnd_1fe148)) {
        t4 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : (((r2 << 1) >> 0x18) - 0x40));
        r0 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (t4 << 0x1e) : t4);
        r4 = (r2 << 9) >> 9;
        if ((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) goto L_1fe19c;
    }
    r0 = (r4 | (r0 << 0x17)) | ((r2 >> 0x1f) << 0x1e);
    r2 = r2 >> 0x1f;
L_1fe19c:
    t5 = *G<u32>(r3 + 0xc);
    r5 = r0 << 1;
    f0 = (float)t5 * f2;
    r2 = f2u(((float)t5 * f2));
    r4 = f2u(((float)t5 * f2)) & 0x7fffffff;
    r0 = t5;
    if ((f2u(((float)t5 * f2)) & 0x7fffffff) != 0) {
        t6 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2) << 0x17) : (((r2 << 1) >> 0x18) - 0x40));
        cnd_1fe1bc = (s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0;
        r4 = t6;
        r2 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2);
        if (cnd_1fe1bc) goto L_1fe1ec;
    }
    r6 = (r2 << 9) >> 0x10;
    r4 = (((r2 << 9) >> 0x10) | (r4 << 0x10)) | ((r2 >> 0x1f) << 0x17);
    r2 = r2 >> 0x1f;
L_1fe1ec:
    t7 = (((f2u((f1 / (float)r0)) & 0x7fffffff) == 0) ? (f2u((f1 / (float)r0)) << 9) : r6);
    cnd_1fe1ec = (f2u((f1 / (float)r0)) & 0x7fffffff) == 0;
    f0 = f1 / (float)r0;
    f2 = (float)r0;
    r2 = f2u((f1 / (float)r0));
    r6 = (((f2u((f1 / (float)r0)) & 0x7fffffff) == 0) ? (t7 >> 9) : t7);
    r0 = f2u((f1 / (float)r0)) & 0x7fffffff;
    if (!(cnd_1fe1ec)) {
        t8 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : (((r2 << 1) >> 0x18) - 0x40));
        cnd_1fe20c = (s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0;
        r0 = t8;
        r6 = (r2 << 9) >> 9;
        r2 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (t8 << 0x1e) : r2);
        if (cnd_1fe20c) goto L_1fe23c;
    }
    r2 = (r6 | (r0 << 0x17)) | ((r2 >> 0x1f) << 0x1e);
    r0 = r6 | (r0 << 0x17);
L_1fe23c:
    *G<u32>(r1) = r12;
    *G<u32>(r1 + 4) = 0x70041;
    *G<u32>(r1 + 8) = r5;
    *G<u32>(r1 + 0xc) = 0xf0042;
    *G<u32>(r1 + 0x10) = r4;
    *G<u32>(r1 + 0x14) = 0x70041 | (u32)((s32)0xf0042 >> 0x12);
    *G<u32>(r1 + 0x18) = r2 << 1;
    *G<u32>(r1 + 0x1c) = 0xf0044;
    t9 = *G<u32>(r3);
    *G<u32>(r1 + 0x20) = t9 | (*G<u32>(r3 + 4) << 0x10);
    *G<u32>(r1 + 0x24) = 0xf0068;
    return r1 + 0x28;
}

// 0x1febc0: machine-generated draft
GFUNC(0x1febc0, u32, sub_1FEBC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1febc0{}, cnd_1febf0{}, cnd_1febf8{};
    cnd_1febc0 = (s32)(u32)((s32)(r1 - r0) >> 2) <= (s32)0;
    r12 = (u32)((s32)(r1 - r0) >> 2);
    r1 = r1 - r0;
    if (!(cnd_1febc0)) {
        r12 = r1 << 0x1d;
        if (((s32)(r1 << 0x1d) < 0)) {
            t1 = *G<u32>(r0);
            t2 = *G<u32>(r3);
            if (t1 != t2) { *G<u32>(r2) = t1; }
            r12 = t1;
            r4 = t2;
            r0 = r0 + 4;
            r2 = ((t1 != t2) ? (r2 + 4) : r2);
        }
        cnd_1febf0 = (u32)((s32)r1 >> 3) == 0;
        r1 = (u32)((s32)r1 >> 3);
        if (!(cnd_1febf0)) {
        L_1febf8:
            t3 = *G<u32>(r0);
            t4 = *G<u32>(r3);
            if (t3 != t4) { *G<u32>(r2) = t3; }
            t5 = *G<u32>(r3);
            t6 = *G<u32>(r0 + 4);
            if (t6 != t5) { *G<u32>(((t3 != t4) ? (r2 + 4) : r2)) = t6; }
            t7 = ((t6 != t5) ? (((t3 != t4) ? (r2 + 4) : r2) + 4) : ((t3 != t4) ? (r2 + 4) : r2));
            cnd_1febf8 = r1 != 1;
            r12 = t6;
            r4 = t5;
            r2 = t7;
            r0 = r0 + 8;
            r1 = r1 - 1;
            if (cnd_1febf8) goto L_1febf8;
        }
    }
    return r2;
}

// 0x1ff874: machine-generated draft
// not decompiled yet: sub_130EB4
GFUNC(0x1ff874, u32, sub_1FF874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_1ff8fc{}, cnd_1ff930{}, cnd_1ff954{};
    t1 = *G<u32>(0x2f01c0);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r5 = r0;
    r6 = 0;
    r7 = 0x2f01b8;
    r8 = (r0 << 0x17) >> 0x17;
    r4 = t2;
    r0 = t1 + (((r0 << 0x17) >> 0x17) << 2);
    if (t2 != 0) {
    L_1ff8a0:
        t3 = *G<u32>(r4 + 4);
        r0 = t3;
        if (t3 != r5) {
            t4 = *G<u32>(r4);
            r6 = r4;
            r4 = t4;
            if (t4 != 0) goto L_1ff8a0;
        }
    }
    t5 = *G<u32>(r4 + 0xc);
    r0 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_130EB4(r5, *G<u32>(r0 + 8), 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x10);
    r0 = t8;
    if (t8 != 0) {
        t10 = (u32)sub_130EB4(r5, *G<u32>(r0 + 8), 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r6 != 0) { t11 = *G<u32>(r4); }
    if (r6 != 0) { *G<u32>(r6) = ((r6 != 0) ? t11 : r0); }
    r0 = ((r6 != 0) ? t11 : r0);
    if (r6 == 0) goto L_1ff9f4;
L_1ff8fc:
    t12 = *G<u32>(r7);
    if (t12 > r5) { *G<u32>(r7) = r5; }
    t13 = *G<u32>(r4 + 0x2c);
    if (t13 != 0) { t14 = *G<u32>(0x2efd7c); }
    cnd_1ff8fc = (t13 == 0) || (((t13 != 0) ? t14 : r12) == 0);
    r0 = t12;
    r5 = 0x2efd7c;
    r3 = t13;
    r12 = ((t13 != 0) ? t14 : r12);
    if (!(cnd_1ff8fc)) {
        t15 = fcall(r12, 0x10000, 0x100, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t15;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r4 + 0x1c0);
    if (t16 != 0) { t17 = *G<u32>(r5); }
    cnd_1ff930 = (t16 == 0) || (((t16 != 0) ? t17 : r12) == 0);
    r3 = t16;
    r12 = ((t16 != 0) ? t17 : r12);
    if (!(cnd_1ff930)) {
        t18 = fcall(r12, 0x10000, 0x100, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t18;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 + 0x1c);
    if (t19 != 0) { t20 = *G<u32>(r5); }
    cnd_1ff954 = (t19 == 0) || (((t19 != 0) ? t20 : r12) == 0);
    r3 = t19;
    r12 = ((t19 != 0) ? t20 : r12);
    if (!(cnd_1ff954)) {
        t21 = fcall(r12, 0x10000, 0x100, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t21;
        r3 = 0;
        r14 = 0;
    }
    t22 = *G<u32>(r4 + 0x18);
    r6 = t22;
    if (t22 != 0) {
    L_1ff984:
        t23 = *G<u32>(r5);
        t24 = *G<u32>(r6 + 8);
        r12 = t23;
        r7 = t24;
        if (t23 != 0) {
            t26 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r6));
            t27 = *G<u32>(r5);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t26;
            r12 = t27;
            r14 = 0;
            if (t27 != 0) {
                t28 = fcall(r12, 0x10000, 0x100, 0, r6);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t28;
                r14 = 0;
            }
        }
        r6 = r7;
        if (r7 != 0) goto L_1ff984;
    }
    t29 = *G<u32>(r5);
    r12 = t29;
    if (t29 == 0) goto L_1ffa0c;
    return fcall(r12, 0x10000, 0x100, 0, r4);
L_1ff9f4:
    t30 = *G<u32>(r7 + 8);
    t32 = *G<u32>(*G<u32>((t30 + (r8 << 2)) + 8));
    *G<u32>((t30 + (r8 << 2)) + 8) = t32;
    r0 = t30 + (r8 << 2);
    r1 = t32;
    goto L_1ff8fc;
L_1ffa0c:
    return r0;
}

// 0x1ffc44: machine-generated draft
// not decompiled yet: sub_12FE74, sub_2036BC
GFUNC(0x1ffc44, u32, sub_1FFC44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f2{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{};
    float t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r0 = t1;
    if ((t1 & 8) != 0) {
        t2 = *G<float>(r4 + 0x20);
        t3 = *G<float>(r1);
        f0 = t2 - t3;
        f1 = t3;
        r2 = 0x3727c5ac;
        r0 = f2u((t2 - t3));
        if ((s32)f2u((t2 - t3)) < (s32)0x3727c5ac) {
            r3 = f2u(f0);
            r0 = r2 | (r2 << 0x1a);
            if (f2u(f0) < (r2 | (r2 << 0x1a))) {
                t4 = *G<float>(r4 + 0x24);
                t5 = *G<float>(r1 + 4);
                f0 = t4 - t5;
                f2 = t5;
                r3 = f2u((t4 - t5));
                if ((s32)f2u((t4 - t5)) < (s32)r2) {
                    r3 = f2u(f0);
                    if (f2u(f0) < r0) {
                        t6 = *G<float>(r4 + 0x28);
                        t7 = *G<float>(r1 + 8);
                        f0 = t6 - t7;
                        f2 = t7;
                        r3 = f2u((t6 - t7));
                        if ((s32)f2u((t6 - t7)) < (s32)r2) {
                            r3 = f2u(f0);
                            if (f2u(f0) < r0) {
                                t8 = *G<float>(r4 + 0x2c);
                                t9 = *G<float>(r1 + 0xc);
                                f0 = t8 - t9;
                                f2 = t9;
                                r3 = f2u((t8 - t9));
                                if ((s32)f2u((t8 - t9)) < (s32)r2) {
                                    r2 = f2u(f0);
                                    if (f2u(f0) < r0) goto L_1ffd1c;
                                }
                            }
                        }
                    }
                }
            }
        }
        *G<float>(r4 + 0x20) = f1;
        *G<u32>(r4 + 0x24) = *G<u32>(r1 + 4);
        t11 = *G<u32>(r1 + 8);
        *G<u32>(r4 + 0x28) = t11;
        t12 = *G<u32>(r1 + 0xc);
        *G<u32>(r4 + 0x2c) = t12;
        t13 = *G<u32>(r4 + 0x10);
        *G<u32>(r4 + 0x10) = t13 | 2;
        r2 = t11;
        r1 = t12;
        r0 = t13 | 2;
    L_1ffd1c:
        return r0;
    }
    t14 = (u32)sub_2036BC(fr + 0, r1);
    t15 = (u32)sub_12FE74(r4, fr + 0);
    return t15;
}

// 0x1ffe3c: machine-generated draft
GFUNC(0x1ffe3c, u32, sub_1FFE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    r12 = r0;
    r5 = ((r1 != r2) ? 0 : r5);
    r0 = r2;
    if (r1 != r2) {
    L_1ffe54:
        t1 = *G<u32>(r1);
        t2 = *G<u32>(r1 + 4);
        *G<u32>(t1 + 4) = t2;
        *G<u32>(t2) = t1;
        t3 = *G<u32>(r12);
        *G<u32>(r12) = t3 - 1;
        *G<u32>(r1) = r5;
        *G<u32>(r1 + 4) = r5;
        r3 = t1;
        r4 = t2;
        r2 = t3 - 1;
        r1 = t1;
        if (t1 != r0) goto L_1ffe54;
    }
    return r0;
}

// 0x1fffe8: machine-generated draft
// not decompiled yet: sub_12F764, sub_204630, sub_2046F8, sub_2075EC
GFUNC(0x1fffe8, u32, sub_1FFFE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_12F764(r0, r1);
    r4 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((t1 == 0) ? 0 : r8);
    r0 = t1;
    r1 = 0;
    if (t1 == 0) {
    L_200004:
        t2 = (u32)sub_2046F8(r4 + 0xb4, fr + 0, 0, r3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = *G<u32>(fr + 0);
            t4 = *G<u32>(t3 + 8);
            *G<u32>(r4 + 0x174) = t4;
            r0 = t3;
            r2 = t4;
            if (t3 == 0) goto L_200004;
        L_200030:
            t5 = *G<u32>(r0);
            r1 = t5;
            r0 = ((t5 != 0) ? t5 : r0);
            if (t5 != 0) goto L_200030;
            t6 = *G<u32>(r0 + 0xc);
            *G<u32>(r4 + 0x184) = t6;
            *G<u8>(r4 + 0x188) = r8;
            t7 = *G<u32>(r4 + 0x180);
            if (t7 == t6) { *G<u32>(r4 + 0x184) = r8; }
            if (t7 == t6) { *G<u32>(r4 + 0x180) = r8; }
            r0 = t6;
            r1 = t7;
            goto L_200004;
        }
        t8 = (u32)sub_12F764(r4, r7);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = ((t8 == 0) ? 1 : r9);
        r6 = ((t8 == 0) ? (r4 + 0x100) : r6);
        if (t8 == 0) {
        L_20007c:
            t9 = (u32)sub_2075EC(r4, 1, 0, r3);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t9;
        L_20008c:
            t10 = (u32)sub_204630(r4 + 0xb4, 0, 0, r3);
            t11 = *G<u32>(t10 + 8);
            *G<u32>(r4 + 0x174) = t11;
            r0 = t10;
            r1 = 0;
            r2 = t10;
            r3 = t11;
            r14 = 0;
            if (t10 != 0) {
            L_2000a4:
                t12 = *G<u32>(r0);
                r1 = t12;
                r0 = ((t12 != 0) ? t12 : r0);
                if (t12 != 0) goto L_2000a4;
                t13 = *G<u32>(r0 + 0xc);
                *G<u32>(r4 + 0x184) = t13;
                *G<u8>(r4 + 0x188) = r8;
                t14 = *G<u32>(r4 + 0x180);
                if (t14 == t13) { *G<u32>(r4 + 0x184) = r8; }
                if (t14 == t13) { *G<u32>(r4 + 0x180) = r8; }
                r0 = t13;
                r1 = t14;
            }
            t15 = *G<u32>(r2 + 8);
            r0 = t15;
            if (t15 != r5) goto L_20008c;
            t16 = *G<u8>(r6 + 0x88);
            r0 = 0;
            if (t16 != 0) goto L_20007c;
            t17 = *G<u32>(r4 + 0x180);
            t18 = *G<u32>(r4 + 0x184);
            r1 = t17;
            r2 = t18;
            if (t18 > t17) {
                r3 = r1 + r7;
                if ((r1 + r7) <= r2) goto L_20011c;
                goto L_20015c;
            }
            t19 = *G<u32>(r4 + 0x17c);
            r12 = t19;
            r3 = r1 + r7;
            if (t19 < (r1 + r7)) goto L_20012c;
        L_20011c:
            t20 = *G<u32>(r4 + 0x178);
            *G<u32>(r4 + 0x180) = r3;
            r2 = t20;
            r0 = t20 + (r1 << 2);
            goto L_200144;
        L_20012c:
            r1 = r7;
            if (r2 < r7) goto L_20015c;
            *G<u32>(r4 + 0x180) = r1;
            r0 = *G<u32>(r4 + 0x178);
        L_200144:
            if (r0 == 0) goto L_20007c;
            t22 = *G<u32>(r4 + 0x180);
            t23 = *G<u32>(r4 + 0x184);
            if (t22 == t23) { *G<u8>(r4 + 0x188) = r9; }
            r1 = t22;
            r2 = t23;
        L_20015c:
            if (r0 == 0) goto L_20007c;
        }
    }
    return r0;
}

// 0x200748: machine-generated draft
// not decompiled yet: sub_200748, sub_2007A0
GFUNC(0x200748, u32, sub_200748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    r6 = r0;
    r5 = r1;
    r4 = 0;
L_200758:
    t1 = (u32)sub_2007A0(r6, r4);
    r1 = 0;
    r0 = t1;
    r14 = 0;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x18);
        r0 = t2;
        if (t2 > r5) goto L_200758;
        t3 = *G<u32>(r4 + 0x1c);
        r0 = t3;
        if (r5 >= t3) goto L_200758;
        t4 = (u32)sub_200748(r4 + 0xc, r5);
        r1 = 0;
        r0 = ((t4 == 0) ? r4 : t4);
        r14 = 0;
    }
    return r0;
}

// 0x20092c: machine-generated draft
// not decompiled yet: sub_129230, sub_129240, sub_2060DC
GFUNC(0x20092c, u32, sub_20092C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x3156ec);
    t2 = *G<u32>(t1 + 0x20);
    t3 = *G<u32>(t1 + 0x18);
    *G<u8>(t3 + (((t2 << 3) - t2) << 2)) = 0;
    *G<u32>((t3 + (((t2 << 3) - t2) << 2)) + 4) = r0;
    *G<u32>((t3 + (((t2 << 3) - t2) << 2)) + 8) = r1;
    *G<u32>((t3 + (((t2 << 3) - t2) << 2)) + 0xc) = r2;
    t4 = (u32)sub_129230(r0, 0, 0, (t3 + (((t2 << 3) - t2) << 2)) + 4);
    *G<u32>(t1 + 0x20) = *G<u32>(t1 + 0x20) + 1;
    t6 = *G<u32>(0x3156f0);
    r5 = 0x315650;
    r4 = t1;
    r3 = 0;
    r6 = t3;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t6 == t1) {
        t7 = *G<u8>(r5 + 0x12);
        r0 = t7;
        if (t7 != 0) {
            t8 = *G<u8>(r5 + 0x11);
            r0 = t8;
            if (t8 == 0) {
                *G<u8>(r5 + 0x11) = 1;
                t9 = (u32)sub_2060DC();
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return sub_129240(r0);
}

// 0x200b48: machine-generated draft
// not decompiled yet: sub_131BA4
GFUNC(0x200b48, u32, sub_200B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 ix_200b48{}, t1{}, t11{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x3156ec);
    ix_200b48 = r0 - 0x200;
    r2 = r0 - 0x200;
    r0 = t1;
    switch (ix_200b48) {
        case 0: goto L_200ba0;
        case 1: goto L_200ba8;
        case 2: goto L_200bd0;
        case 3: goto L_200bec;
        case 4: goto L_200bf4;
        case 5: goto L_200bfc;
        case 6: goto L_200c04;
        case 7: goto L_200c0c;
        case 8: goto L_200c18;
        case 9: goto L_200c24;
        case 10: goto L_200c2c;
        case 11: goto L_200c34;
        case 12: goto L_200c3c;
        case 13: goto L_200ca4;
        case 14: goto L_200cf8;
    }
L_200b60:
    return r0;
L_200ba0:
    r0 = *G<u32>(r0 + 0x2c);
    goto L_200c9c;
L_200ba8:
    t3 = *G<u32>(0x3156f0);
    r2 = 0x315650;
    r3 = t3;
    if (t3 == r0) {
        t4 = *G<u8>(r2 + 0x11);
        r0 = ((t4 != 0) ? 1 : t4);
        if (t4 != 0) goto L_200c9c;
    }
    r0 = 0;
    goto L_200c9c;
L_200bd0:
    t5 = *G<u32>(r0 + 4);
    t6 = *G<u32>(0x2f01a8);
    *G<u32>(r0 + 0xc) = t6 - t5;
    *G<u32>(r1) = t6 - t5;
    return r0;
L_200bec:
    r0 = *G<u32>(r0 + 0x20);
    goto L_200c9c;
L_200bf4:
    r0 = *G<u32>(r0 + 8);
    goto L_200c9c;
L_200bfc:
    r0 = *G<u32>(r0 + 0x1c);
    goto L_200c9c;
L_200c04:
    r0 = *G<u32>(r0 + 4);
    goto L_200c9c;
L_200c0c:
    if (r0 != 0) { t11 = *G<u32>(r0); }
    r0 = ((r0 != 0) ? t11 : r0);
    goto L_200c9c;
L_200c18:
    r0 = *G<u32>(0x2f01a8);
    goto L_200c9c;
L_200c24:
    r0 = *G<u32>(r0 + 0x10);
    goto L_200c9c;
L_200c2c:
    r0 = *G<u32>(r0 + 0x28);
    goto L_200c9c;
L_200c34:
    r0 = *G<u32>(r0 + 0x18);
    goto L_200c9c;
L_200c3c:
    t16 = *G<u32>(r0 + 0x28);
    t17 = *G<u32>(r0 + 0x20);
    r2 = t16;
    r3 = t17;
    if ((s32)t17 <= (s32)t16) goto L_200b60;
    t19 = *G<u8>(*G<u32>(r0 + 0x18) + (((r2 << 3) - r2) << 2));
    r0 = t19;
    r2 = (r2 << 3) - r2;
    switch (t19) {
        case 0: goto L_200c78;
        case 1: goto L_200c80;
        case 2: goto L_200c88;
        case 3: goto L_200c90;
        case 4: goto L_200c98;
    }
    return r0;
L_200c78:
    r0 = 0x310;
    goto L_200c9c;
L_200c80:
    r0 = 0x311;
    goto L_200c9c;
L_200c88:
    r0 = 0x312;
    goto L_200c9c;
L_200c90:
    r0 = 0x313;
    goto L_200c9c;
L_200c98:
    r0 = 0x314;
L_200c9c:
    *G<u32>(r1) = r0;
    return r0;
L_200ca4:
    t20 = *G<u32>(r0 + 0x20);
    t21 = *G<u32>(r0 + 0x28);
    r2 = t20;
    r3 = t21;
    if ((s32)t20 <= (s32)t21) goto L_200b60;
    t22 = *G<u32>(r0 + 0x18);
    t23 = *G<u8>(t22 + (((r3 << 3) - r3) << 2));
    r2 = t22;
    r3 = (r3 << 3) - r3;
    r12 = t23;
    if (t23 != 1) goto L_200b60;
    *G<u32>(r1) = *G<u32>(r2 + (4 + (r3 << 2)));
    t25 = *G<u32>(r0 + 0x28);
    t27 = *G<u32>(*G<u32>(r0 + 0x18) + (8 + (((t25 << 3) - t25) << 2)));
    *G<u32>(r1 + 4) = t27;
    return t27;
L_200cf8:
    return sub_131BA4(0x400058, r1, 4);
}

// 0x200d20: machine-generated draft
EXTRA_RESULTS(0x200d20, 2)
GFUNC(0x200d20, u32, sub_200D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = r0 + t1;
    return (xr.r1 = 0x2f01a8, r0 + t1);
}

// 0x200dd8: machine-generated draft
GFUNC(0x200dd8, u32, sub_200DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_20112c_r3{}, sv_2011b8_r3{}, sv_201204_r3{}, sv_201248_r2{}, t1{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t48{}, t49{}, t53{}, t6{}, t8{}, t9{};
    float t31{}, t33{}, t35{}, t37{}, t39{}, t41{};
    bool cnd_201004{}, cnd_201054{}, cnd_2010c8{}, cnd_201110{}, cnd_201158{}, cnd_20119c{}, cnd_2011e8{}, cnd_20122c{}, cnd_2012ac{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(r1 + 4) = 0xb02b9;
    *G<u32>(r1 + 0xc) = 0x10242;
    *G<u32>(r1 + 0x10) = 0;
    *G<u32>(fr + 4) = r1 + 0x10;
    *G<u32>(fr + 0x24) = r1;
    *G<u32>(fr + 0x28) = r1 + 8;
    *G<u32>(r1 + 0x14) = 0xf02bb;
    *G<u32>(r1 + 0x18) = 0;
    *G<u32>(r1 + 0x1c) = 0xf02bb + (u32)((s32)0x10242 >> 0x10);
    t1 = *G<u32>(0x2f0700);
    *G<u32>(fr + 0x48) = r1 + 0x28;
    *G<u32>(fr + 0x30) = r1 + 0x2c;
    *G<u32>(r1 + 0x20) = t1;
    *G<u32>(fr + 0x4c) = r1 + 0x24;
    *G<u32>(r1 + 0x28) = 0;
    *G<u32>(fr + 0x34) = r1 + 0x2c;
    *G<u32>(fr + 0x50) = t1;
    r8 = r0;
    r3 = r1 + 0x2c;
    r2 = 0;
    r12 = t1;
    r5 = 0;
    r6 = 0;
    r7 = fr + 0x24;
    r4 = 0xf02bb + (u32)((s32)0x10242 >> 0x10);
    r0 = r1 + 0x30;
    r1 = 0;
L_200e68:
    t2 = *G<u32>((r8 + (((r6 << 3) - r6) << 4)) + 0x160);
    r2 = t2;
    r12 = (r8 + (((r6 << 3) - r6) << 4)) + 0x160;
    if (t2 != 0) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        r2 = 0;
        r3 = 0;
        r7 = 0;
        r4 = 1;
        r5 = r5 + 1;
    L_200e98:
        t3 = *G<u8>((r12 + r2) + 4);
        r9 = t3 - 2;
        switch (t3 - 2) {
            case 0: goto L_200ee8;
            case 1: goto L_200efc;
            case 2: goto L_200f0c;
            case 3: goto L_200f0c;
            case 4: goto L_200ee8;
            case 5: goto L_200efc;
            case 6: goto L_200f0c;
            case 7: goto L_200f0c;
            case 8: goto L_200ee8;
            case 9: goto L_200efc;
            case 10: goto L_200f0c;
            case 11: goto L_200f0c;
            case 12: goto L_200ee8;
            case 13: goto L_200efc;
        }
        goto L_200f0c;
    L_200ee8:
        r3 = (r3 + 1) & 0xfffffffe;
        r4 = (((s32)r4 < (s32)2) ? 2 : r4);
        goto L_200f0c;
    L_200efc:
        r3 = (r3 + 3) & 0xfffffffc;
        r4 = (((s32)r4 < (s32)4) ? 4 : r4);
    L_200f0c:
        *G<u32>(fr + 0x44) = r12 + (r2 << 2);
        t4 = *G<u32>((r12 + (r2 << 2)) + 0x10);
        r9 = t4;
        if (t4 != 0) {
            t6 = *G<u32>(*G<u32>(fr + 0x44) + 0x40);
            r10 = (u32)((s32)r2 >> 0x1f);
            r3 = r3 + r9;
            if ((s32)t6 >= (s32)0) {
                *G<u32>((fr + 8) + ((u32)((s32)(r2 + (r10 >> 0x1d)) >> 3) << 2)) = *G<u32>((fr + 8) + ((u32)((s32)(r2 + (r10 >> 0x1d)) >> 3) << 2)) | lslr(r1, ((r2 - ((r2 + (r10 >> 0x1d)) & 0xfffffff8)) << 2));
                t8 = *G<u8>((r12 + r2) + 4);
                t9 = *G<u32>(fr + 0x48);
                *G<u32>(t9 + ((u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) >> 3) << 2)) = *G<u32>(t9 + ((u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) >> 3) << 2)) | lslr(t8, ((r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
                *G<u32>(fr + 0x2c) = r1 & 0xfffffff8;
                t14 = *G<u32>(*G<u32>(fr + 4) + (r1 & 0xfffffff8)) & ~lslr(0xf, ((r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
                t15 = *G<u32>(fr + 0x2c);
                t16 = *G<u32>(fr + 4);
                *G<u32>(t16 + t15) = t14;
                t19 = t14 | lslr(*G<u32>(*G<u32>(fr + 0x44) + 0x40), ((r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
                t20 = *G<u32>(fr + 0x2c);
                t21 = *G<u32>(fr + 4);
                *G<u32>(t21 + t20) = t19;
                r11 = t19;
                r9 = t20;
                r10 = t21;
                r14 = t16;
                r1 = r1 + 1;
            } else {
                t22 = *G<u32>((fr + 8) + ((u32)((s32)(r2 + (r10 >> 0x1d)) >> 3) << 2));
                t23 = t22 | lslr((0xb + (r9 >> 2)), ((r2 - ((r2 + (r10 >> 0x1d)) & 0xfffffff8)) << 2));
                *G<u32>((fr + 8) + ((u32)((s32)(r2 + (r10 >> 0x1d)) >> 3) << 2)) = t23;
                r14 = 0xb + (r9 >> 2);
                r11 = t22;
                r9 = (fr + 8) + ((u32)((s32)(r2 + (r10 >> 0x1d)) >> 3) << 2);
                r10 = t23;
            }
            cnd_201004 = (r2 + 1) < 0xc;
            r2 = r2 + 1;
            r7 = r7 + 1;
            if (cnd_201004) goto L_200e98;
        }
        t24 = *G<u32>(fr + 0x50);
        t25 = *G<u32>(r12);
        *G<u32>(r0) = t25 + ((0 - t24) << 3);
        *G<u32>(r0 + 4) = *G<u32>(fr + 8);
        t27 = *G<u32>(fr + 0xc);
        t28 = (((((r3 + r4) - 1) & ~(r4 - 1)) << 0x10) | (r7 << 0x1c)) | t27;
        *G<u32>(r0 + 8) = t28;
        r2 = t28;
        r12 = t25;
        r9 = (r3 + r4) - 1;
        r0 = r0 + 0xc;
        r3 = t27;
        r4 = r4 - 1;
    }
    cnd_201054 = (r6 + 1) < 0xc;
    r6 = r6 + 1;
    if (cnd_201054) goto L_200e68;
    t29 = *G<u32>(fr + 0x4c);
    *G<u32>(t29) = (((r5 + (r5 << 1)) << 0x14) + 0x200000) | 0x800f0200;
    r3 = (((r5 + (r5 << 1)) << 0x14) + 0x200000) | 0x800f0200;
    r2 = t29;
    if ((r5 & 1) != 0) {
        *G<u32>(r0) = 0;
        r2 = 0;
        r0 = r0 + 4;
    }
    r6 = 0x803f0232;
    r12 = 0xb;
    r4 = 0;
    r7 = 1;
    r5 = 0xf;
L_2010a0:
    t30 = *G<u8>((r8 + ((r12 + (r12 << 2)) << 2)) + 0x6a0);
    r2 = (r8 + ((r12 + (r12 << 2)) << 2)) + 0x6a0;
    r3 = t30;
    if (t30 != 0) {
        *G<u32>(r0) = r1;
        *G<u32>(r0 + 4) = r6;
        t31 = *G<float>(r2 + 0xc);
        r0 = r0 + 8;
        f0 = t31;
        r3 = f2u(t31);
        r9 = f2u(t31) & 0x7fffffff;
        if ((f2u(t31) & 0x7fffffff) != 0) {
            t32 = (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3) << 0x17) : (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3));
            cnd_2010c8 = (s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0;
            r9 = ((r3 << 1) >> 0x18) - 0x40;
            r3 = t32;
            if (cnd_2010c8) goto L_2010f8;
        }
        r10 = r3 << 9;
        r11 = r3 >> 0x1f;
        r3 = (((r3 << 9) >> 0x10) | (r9 << 0x10)) | ((r3 >> 0x1f) << 0x17);
    L_2010f8:
        t33 = *G<float>(r2 + 0x10);
        f0 = t33;
        r10 = (r3 << 8) >> 0x18;
        r9 = f2u(t33) & 0x7fffffff;
        r3 = f2u(t33);
        if ((f2u(t33) & 0x7fffffff) != 0) {
            t34 = (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3) << 0x17) : (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3));
            cnd_201110 = (s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0;
            r9 = ((r3 << 1) >> 0x18) - 0x40;
            r3 = t34;
            if (cnd_201110) goto L_201140;
        }
        r11 = (r3 << 9) >> 0x10;
        sv_20112c_r3 = (((r3 << 9) >> 0x10) | (r9 << 0x10)) | ((r3 >> 0x1f) << 0x17);
        r9 = ((r3 << 9) >> 0x10) | (r9 << 0x10);
        r3 = sv_20112c_r3;
    L_201140:
        *G<u32>(r0) = r10 | (r3 << 8);
        t35 = *G<float>(r2 + 0xc);
        r3 = f2u(t35);
        r0 = r0 + 4;
        f0 = t35;
        r9 = f2u(t35) & 0x7fffffff;
        if ((f2u(t35) & 0x7fffffff) != 0) {
            t36 = (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3) << 0x17) : (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3));
            cnd_201158 = (s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0;
            r9 = ((r3 << 1) >> 0x18) - 0x40;
            r3 = t36;
            if (cnd_201158) goto L_201188;
        }
        r10 = r3 << 9;
        r11 = r3 >> 0x1f;
        r3 = (((r3 << 9) >> 0x10) | (r9 << 0x10)) | ((r3 >> 0x1f) << 0x17);
    L_201188:
        t37 = *G<float>(r2 + 8);
        f0 = t37;
        r9 = r3 << 0x10;
        r10 = f2u(t37) & 0x7fffffff;
        r3 = f2u(t37);
        if ((f2u(t37) & 0x7fffffff) != 0) {
            t38 = (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3) << 0x17) : (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3));
            cnd_20119c = (s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0;
            r10 = ((r3 << 1) >> 0x18) - 0x40;
            r3 = t38;
            if (cnd_20119c) goto L_2011cc;
        }
        r11 = (r3 << 9) >> 0x10;
        sv_2011b8_r3 = (((r3 << 9) >> 0x10) | (r10 << 0x10)) | ((r3 >> 0x1f) << 0x17);
        r10 = ((r3 << 9) >> 0x10) | (r10 << 0x10);
        r3 = sv_2011b8_r3;
    L_2011cc:
        *G<u32>(r0) = ((r3 >> 8) & 0xffff) | (r9 & 0xffff0000);
        t39 = *G<float>(r2 + 4);
        r3 = f2u(t39);
        r0 = r0 + 4;
        f0 = t39;
        r9 = f2u(t39) & 0x7fffffff;
        if ((f2u(t39) & 0x7fffffff) != 0) {
            t40 = (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3) << 0x17) : (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3));
            cnd_2011e8 = (s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0;
            r9 = ((r3 << 1) >> 0x18) - 0x40;
            r3 = t40;
            if (cnd_2011e8) goto L_201218;
        }
        r10 = (r3 << 9) >> 0x10;
        sv_201204_r3 = (((r3 << 9) >> 0x10) | (r9 << 0x10)) | ((r3 >> 0x1f) << 0x17);
        r9 = ((r3 << 9) >> 0x10) | (r9 << 0x10);
        r3 = sv_201204_r3;
    L_201218:
        t41 = *G<float>(r2 + 8);
        f0 = t41;
        r9 = r3 & 0xffffff;
        r2 = f2u(t41);
        r3 = f2u(t41) & 0x7fffffff;
        if ((f2u(t41) & 0x7fffffff) != 0) {
            t42 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2) << 0x17) : (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2));
            cnd_20122c = (s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0;
            r3 = ((r2 << 1) >> 0x18) - 0x40;
            r2 = t42;
            if (cnd_20122c) goto L_20125c;
        }
        r10 = (r2 << 9) >> 0x10;
        sv_201248_r2 = (((r2 << 9) >> 0x10) | (r3 << 0x10)) | ((r2 >> 0x1f) << 0x17);
        r3 = ((r2 << 9) >> 0x10) | (r3 << 0x10);
        r2 = sv_201248_r2;
    L_20125c:
        *G<u32>(r0) = r9 | (r2 << 0x18);
        *G<u32>(r0 + 4) = r4;
        t43 = *G<u32>(fr + 4);
        t45 = *G<u32>(t43 + ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) & ~lslr(r5, ((r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
        t46 = t45 | lslr(r12, ((r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
        *G<u32>(t43 + ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) = t46;
        t48 = *G<u32>(*G<u32>(fr + 0x30));
        t49 = *G<u32>(fr + 0x30);
        *G<u32>(t49) = t48 | lslr(r7, (r1 + 0x10));
        r2 = t49;
        r0 = r0 + 8;
        r3 = t48 | lslr(r7, (r1 + 0x10));
        r9 = t45;
        r1 = r1 + 1;
    }
    cnd_2012ac = !((s32)(r12 - 1) < 0);
    r12 = r12 - 1;
    if (cnd_2012ac) goto L_2010a0;
    *G<u32>(*G<u32>(fr + 0x24)) = (r1 - 1) | 0xa0000000;
    *G<u32>(*G<u32>(fr + 0x28)) = r1 - 1;
    t53 = *G<u32>(*G<u32>(fr + 0x34));
    *G<u32>(*G<u32>(fr + 0x34)) = t53 | (0xf0000000 + (r1 << 0x1c));
    return r0;
}

// 0x201308: machine-generated draft
// not decompiled yet: sub_1283A4, sub_2064AC
GFUNC(0x201308, u32, sub_201308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_201330{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    r8 = r0;
    r6 = r2;
    r7 = r3;
    r0 = t1;
    if (t1 != 0) {
        if (r0 != 1) {
            cnd_201330 = r0 != 2;
            r0 = ((r0 != 2) ? 0xe0e046bd : r0);
            if (cnd_201330) goto L_2013ac;
            t3 = (u32)sub_2064AC(fr + 0, *G<u32>(r8) & 0xfffffffe, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t3;
            r1 = t3 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (((s32)(t3 & 0x80000000) < 0)) goto L_201378;
            t4 = *G<u32>(fr + 4);
            t5 = *G<u32>(fr + 0);
            *G<u32>(r8 + 0x10) = t4;
            *G<u32>(r8 + 0xc) = t5;
            r4 = t4;
            r5 = t5;
            goto L_201384;
        }
        t6 = *G<u32>(r8 + 4);
        t7 = *G<u32>(r8 + 8);
        r0 = t6;
        r1 = t7;
        r7 = (t7 + r3) + (((r6 + t6) < r6) ? 1 : 0);
        r6 = r6 + t6;
        goto L_201394;
    L_201378:
        *G<u32>(r8 + 0xc) = 0;
        *G<u32>(r8 + 0x10) = 0;
        r1 = 0;
    L_201384:
        r1 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) goto L_2013ac;
        r7 = (r7 + r4) + (((r6 + r5) < r6) ? 1 : 0);
        r6 = r6 + r5;
    }
L_201394:
    return sub_1283A4(r8, 0, r6, r7, f0, f1, 0, 0, f2, f3);
L_2013ac:
    return r0;
}

// 0x2013b8: machine-generated draft
GFUNC(0x2013b8, u32, sub_2013B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_2013f0{};
    t1 = *G<u8>(r0 + 9);
    r12 = t1;
    r2 = 0;
    if (t1 > 0) {
    L_2013cc:
        t2 = *G<u32>((r0 + ((r2 + (r2 << 1)) << 2)) + 0x1c);
        r3 = (r0 + ((r2 + (r2 << 1)) << 2)) + 0x14;
        r4 = t2;
        if (t2 == r1) {
            return *G<u32>(r3 + 4);
        }
        cnd_2013f0 = r12 > ((r2 + 1) & 0xff);
        r2 = (r2 + 1) & 0xff;
        if (cnd_2013f0) goto L_2013cc;
    }
    return 0;
}

// 0x2016a4: machine-generated draft
// not decompiled yet: sub_12F028
GFUNC(0x2016a4, u32, sub_2016A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t29{}, t3{}, t30{}, t31{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t57{}, t59{}, t60{}, t61{}, t62{}, t65{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t83{}, t84{}, t85{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t98{}, t99{};
    float t12{}, t13{}, t14{}, t32{}, t33{}, t34{}, t37{};
    bool cnd_20170c{}, cnd_2017d8{}, cnd_201a14{}, cnd_201aa0{};
    const Frame fr(116, 4);   // 112 bytes of locals, 1 stack arguments
    *G<u32>(fr + 112) = a4;
    t1 = *G<u32>(r1);
    t2 = *G<u32>(fr + 0x70);
    *G<u32>(r0 + 0x54) = t1;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    t3 = *G<u32>(t1 + 0x14);
    *G<u32>(r0 + 0x48) = t3;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    t4 = *G<u8>(t1 + 0x10);
    r4 = r0;
    r8 = r1;
    r7 = r3;
    r10 = t2;
    f1 = 1.0f;
    f0 = 0.0f;
    r9 = r2;
    r5 = 0;
    r0 = t4;
    r1 = ((t4 == 0) ? 0x12f868 : t3);
    if (t4 != 0) {
        r1 = ((r0 == 1) ? 0x12f7fc : r1);
        if (r0 != 1) goto L_20170c;
    }
    *G<u32>(r4 + 0x4c) = r1;
L_20170c:
    *G<u8>(r4 + 0x58) = 1;
    t5 = *G<u32>(r4 + 4);
    t8 = vcallx(t5, 2, r9 << 2, 4, *G<u32>(*G<u32>(t5) + 8), f0, f1);
    cnd_20170c = ((s32)(((t8 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
    r0 = ((t8 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = r7 << 2;
    r5 = ((t8 == 0) ? (r5 | 0x80000000) : r5);
    if (!(cnd_20170c)) {
        t9 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x1c) = r1;
        *G<u32>(fr + 0x20) = r1;
        t10 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x18) = t9;
        *G<u32>(fr + 0x24) = ((t10 & 0xc0000000) | r9) & 0x3fffffff;
        r3 = t9;
        r1 = ((t10 & 0xc0000000) | r9) & 0x3fffffff;
        r0 = r4 + 0x10;
        r2 = fr + 0x18;
        if ((r4 + 0x10) != (fr + 0x18)) {
            t11 = *G<u32>(r0 + 4);
            t12 = *G<float>(fr + 0x1c);
            t13 = *G<float>(fr + 0x20);
            t14 = *G<float>(fr + 0x24);
            *G<u32>(fr + 0x1c) = t11;
            *G<u32>(fr + 0x20) = *G<u32>(r0 + 8);
            *G<u32>(fr + 0x24) = *G<u32>(r0 + 0xc);
            t17 = *G<u32>(r0);
            *G<u32>(fr + 0x18) = t17;
            *G<float>(r0) = u2f(r3);
            *G<float>(r0 + 4) = t12;
            *G<float>(r0 + 8) = t13;
            *G<float>(r0 + 0xc) = t14;
            r1 = t17;
            f1 = t12;
            f2 = t13;
            f3 = t14;
            f0 = u2f(r3);
        }
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x1c);
        t19 = *G<u32>(fr + 0x18);
        if (t19 != 0) { t20 = *G<u32>(fr + 0x1c); }
        r0 = ((t19 != 0) ? t20 : t19);
        if (!((t19 == 0) || (((t19 != 0) ? t20 : t19) == 0))) {
            t21 = *G<u32>(fr + 0x18);
            t22 = *G<u32>(fr + 0x1c);
            t25 = vcall(t21, 3, t22, *G<u32>(*G<u32>(t21) + 0xc), r3);
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t29 = vcall(*G<u32>(r4 + 4), 2, r11, 4);
        cnd_2017d8 = ((s32)(((t29 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
        r0 = ((t29 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
        r2 = 0;
        r1 = t29;
        r3 = 0;
        r14 = 0;
        r5 = ((t29 == 0) ? (r5 | 0x80000000) : r5);
        if (!(cnd_2017d8)) {
            t30 = *G<u32>(r4 + 4);
            *G<u32>(fr + 0x3c) = r1;
            *G<u32>(fr + 0x40) = r1;
            t31 = *G<u32>(fr + 0x44);
            *G<u32>(fr + 0x38) = t30;
            *G<u32>(fr + 0x44) = ((t31 & 0xc0000000) | r7) & 0x3fffffff;
            r12 = t30;
            r1 = ((t31 & 0xc0000000) | r7) & 0x3fffffff;
            r0 = r4 + 0x20;
            r2 = fr + 0x38;
            if ((r4 + 0x20) != (fr + 0x38)) {
                t32 = *G<float>(r0 + 4);
                t33 = *G<float>(fr + 0x3c);
                t34 = *G<float>(fr + 0x40);
                *G<float>(fr + 0x3c) = t32;
                *G<float>(fr + 0x40) = *G<float>(r0 + 8);
                *G<float>(fr + 0x44) = *G<float>(r0 + 0xc);
                t37 = *G<float>(r0);
                *G<float>(fr + 0x38) = t37;
                *G<float>(r0 + 0xc) = u2f(r1);
                *G<float>(r0) = u2f(r12);
                *G<float>(r0 + 4) = t33;
                *G<float>(r0 + 8) = t34;
                r2 = fr + 0x3c;
                f4 = t37;
                f1 = u2f(r1);
                f2 = t33;
                f3 = t34;
                f0 = u2f(r12);
                r0 = r0 + 4;
            }
            *G<u32>(fr + 0x40) = *G<u32>(fr + 0x3c);
            t39 = *G<u32>(fr + 0x38);
            if (t39 != 0) { t40 = *G<u32>(fr + 0x3c); }
            r0 = ((t39 != 0) ? t40 : t39);
            if (!((t39 == 0) || (((t39 != 0) ? t40 : t39) == 0))) {
                t41 = *G<u32>(fr + 0x38);
                t42 = *G<u32>(fr + 0x3c);
                t45 = vcall(t41, 3, t42, *G<u32>(*G<u32>(t41) + 0xc), r3);
                r0 = t45;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    r0 = r5 & 0x80000000;
    r6 = r5;
    if (((s32)(r5 & 0x80000000) < 0)) goto L_201a5c;
    t49 = vcall(*G<u32>(r4 + 4), 2, r11, 4);
    r0 = t49;
    r2 = 0;
    r1 = t49;
    r3 = 0;
    r14 = 0;
    if (t49 == 0) goto L_201994;
L_2018cc:
    t50 = *G<u32>(r4 + 4);
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r1;
    t51 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 8) = t50;
    *G<u32>(fr + 0x14) = ((t51 & 0xc0000000) | r7) & 0x3fffffff;
    r3 = t50;
    r1 = ((t51 & 0xc0000000) | r7) & 0x3fffffff;
    r0 = r4 + 0x64;
    r2 = fr + 8;
    if ((r4 + 0x64) != (fr + 8)) {
        t52 = *G<u32>(r0 + 4);
        t53 = *G<u32>(fr + 0xc);
        t54 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0xc) = t52;
        *G<u32>(fr + 0x10) = *G<u32>(r0 + 8);
        *G<u32>(fr + 0x14) = *G<u32>(r0 + 0xc);
        t57 = *G<u32>(r0);
        *G<u32>(fr + 8) = t57;
        *G<u32>(r0) = r3;
        *G<u32>(r0 + 0xc) = r1;
        *G<u32>(r0 + 4) = t53;
        *G<u32>(r0 + 8) = t54;
        r7 = fr + 0xc;
        r5 = t57;
        r2 = t53;
        r12 = t54;
        r0 = r0 + 4;
    }
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0xc);
    t59 = *G<u32>(fr + 8);
    if (t59 != 0) { t60 = *G<u32>(fr + 0xc); }
    r0 = ((t59 != 0) ? t60 : t59);
    if (!((t59 == 0) || (((t59 != 0) ? t60 : t59) == 0))) {
        t61 = *G<u32>(fr + 8);
        t62 = *G<u32>(fr + 0xc);
        t65 = vcall(t61, 3, t62, *G<u32>(*G<u32>(t61) + 0xc), r3);
        r0 = t65;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t67 = *G<u32>(*G<u32>(r8) + 0x18);
    t68 = *G<u32>(r4 + 0x68);
    t69 = *G<u32>(r4 + 0x6c);
    r0 = t68;
    r5 = t67;
    r1 = t69 - t68;
    if ((s32)t67 >= (s32)(u32)((s32)(t69 - t68) >> 2)) goto L_2019bc;
    *G<u32>(r4 + 0x6c) = r0 + ((((s32)r5 < (s32)0) ? 0 : r5) << 2);
    r0 = r0 + ((((s32)r5 < (s32)0) ? 0 : r5) << 2);
    r5 = (((s32)r5 < (s32)0) ? 0 : r5);
    goto L_2019fc;
L_201994:
    r0 = r5 | 0x80000000;
    r2 = (r5 | 0x80000000) & 0x80000000;
    r6 = r5 | 0x80000000;
    if (!((s32)((r5 | 0x80000000) & 0x80000000) < 0)) goto L_2018cc;
L_2019a4:
    return r0;
L_2019bc:
    t70 = *G<u32>(r4 + 0x70);
    r0 = t70 & 0x3fffffff;
    if ((s32)(t70 & 0x3fffffff) < (s32)r5) {
        t71 = *G<u32>(r4 + 0x64);
        r0 = t71;
        if (t71 != 0) {
            t72 = *G<u32>(r4 + 0x70);
            r0 = t72 & 0xc0000000;
            if ((t72 & 0xc0000000) == 0x40000000) goto L_201a68;
        }
        t73 = *G<u32>(r4 + 0x70);
        r0 = t73;
        r5 = t73 & 0x3fffffff;
    }
L_2019f0:
    t74 = *G<u32>(r4 + 0x68);
    *G<u32>(r4 + 0x6c) = t74 + (r5 << 2);
    r0 = t74 + (r5 << 2);
L_2019fc:
    if (r10 != 0) {
        t76 = *G<u32>(*G<u32>(r8) + 0x18);
        r0 = t76;
        if (t76 != 0) {
            t77 = *G<u32>(r4);
            t78 = *G<u32>(r4 + 4);
            t80 = vcall(r4, 11, *G<u32>(t77 + 0x2c), r2, r3);
            t83 = vcall(t78, 2, t80, 4);
            *G<u32>(r4 + 0x5c) = t83;
            cnd_201a14 = ((s32)(((t83 == 0) ? (r6 | 0x80000000) : r6) & 0x80000000) < 0);
            r0 = ((t83 == 0) ? (r6 | 0x80000000) : r6);
            r5 = t78;
            r1 = ((t83 == 0) ? (r6 | 0x80000000) : r6) & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t83 == 0) ? (r6 | 0x80000000) : r6);
            if (cnd_201a14) goto L_2019a4;
            t84 = (u32)sub_12F028(r4);
            r0 = t84;
            r1 = 0;
            r14 = 0;
        }
    }
L_201a5c:
    return r6;
L_201a68:
    t85 = *G<u32>(r4 + 0x64);
    t88 = vcall(t85, 2, r5 << 2, 0x20, t85);
    t89 = *G<u32>(r4 + 0x68);
    t90 = *G<u32>(r4 + 0x6c);
    r3 = 0;
    r1 = t88;
    r2 = t90;
    r0 = t89;
    r14 = 0;
    r7 = t88;
    r9 = 0;
    if (t89 != t90) {
    L_201aa0:
        if (r1 != 0) { t91 = *G<u32>(r0); }
        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t91 : r3); }
        cnd_201aa0 = (r0 + 4) != r2;
        r3 = ((r1 != 0) ? t91 : r3);
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_201aa0) goto L_201aa0;
        t92 = *G<u32>(r4 + 0x6c);
        t93 = *G<u32>(r4 + 0x68);
        r0 = t92 - t93;
        r1 = t93;
        r9 = (u32)((s32)(t92 - t93) >> 2);
    }
    t94 = *G<u32>(r4 + 0x68);
    r1 = t94;
    if (t94 != 0) {
        t95 = *G<u32>(r4 + 0x64);
        t98 = vcall(t95, 3, r1, *G<u32>(*G<u32>(t95) + 0xc), r3);
        r0 = t98;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x6c) = r7 + (r9 << 2);
    *G<u32>(r4 + 0x68) = r7;
    t99 = *G<u32>(r4 + 0x70);
    *G<u32>(r4 + 0x70) = (t99 & 0xc0000000) | r5;
    r0 = (t99 & 0xc0000000) | r5;
    r1 = t99 & 0xc0000000;
    goto L_2019f0;
}

// 0x201b08: machine-generated draft
GFUNC(0x201b08, u32, sub_201B08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0) = 0x2e17cc;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = *G<u32>(r0 + 0x1c);
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x1c) = (t1 & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = (*G<u32>(r0 + 0x2c) & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x34) = 0x2e2614;
    *G<u32>(r0 + 0x30) = 0x2e25e0;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 1.0f;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x4c) = 0x12f868;
    *G<u32>(r0 + 0x54) = 0;
    *G<u8>(r0 + 0x58) = 1;
    *G<u8>(r0 + 0x59) = 0;
    *G<u8>(r0 + 0x5a) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0) = 0x2e14c8;
    *G<u32>(r0 + 0x60) = 0;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = (*G<u32>(r0 + 0x70) & 0xc0000000) & 0x3fffffff;
    return r0;
}

// 0x201dcc: machine-generated draft
GFUNC(0x201dcc, u32, sub_201DCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = vcallx(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        return vcall(r4, 10, 0, 0, r3);
    }
    return r0;
}

// 0x20214c: machine-generated draft
// not decompiled yet: sub_1FA9C0
GFUNC(0x20214c, float, sub_20214C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t6{}, t7{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    u32 fl_2021f8a{}, fl_2021f8b{};
    const Frame fr(8);   // 8 bytes of locals
    r2 = 0x7e921fb6;
    r1 = f2u(f0);
    r0 = fr + 0;
    if (0x7e921fb6 > (f2u(f0) << 1)) {
        *G<u32>(fr + 0) = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
        r0 = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
    } else {
        r3 = 0x46490e49;
        r2 = r1 & 0x7fffffff;
        if (0x46490e49 > (r1 & 0x7fffffff)) {
            t1 = (((r1 & 0x80000000) != 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + 8388608.0f) : 8388608.0f);
            t2 = (((r1 & 0x80000000) == 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + t1) : (((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)));
            *G<u32>(fr + 0) = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            t3 = (f0 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 1.5703125f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 0.0004837512969970703f;
            t4 = (t3 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 7.549533620476723e-08f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 2.5633440682570896e-12f;
            f1 = (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1);
            f4 = 0.0004837512969970703f;
            f3 = 2.5633440682570896e-12f;
            f2 = 7.549533620476723e-08f;
            r0 = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            f0 = t4;
        } else {
            t5 = subf_1FA9D4(r0, r1, 0, 0, f0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t5;
        }
    }
    t6 = *G<u32>(fr + 0);
    r0 = t6;
    f1 = f0;
    f0 = 1.0f;
    if ((s32)t6 < (s32)0) {
        fl_2021f8a = f2u(f1) << 1;
        fl_2021f8b = 0xff000000;
        if ((f2u(f1) << 1) < 0xff000000) return (((f2u(f1) << 1) > 0xff000000) ? (f1 + f1) : f0);
        r0 = f2u(f1) << 1;
        f0 = (((f2u(f1) << 1) > 0xff000000) ? (f1 + f1) : f0);
        if (fl_2021f8a != fl_2021f8b) return f0;
        t7 = (u32)sub_1FA9C0(1);
        return 0.0f / u2f(0);
    }
    if ((r0 & 1) != 0) {
        t8 = (-0.16666650772094727f + (f1 * f1) * (0.00833197869360447f - (f1 * f1) * 0.000194956359337084f)) * (f1 * f1);
        if ((r0 & 2) != 0) return f1 + f1 * t8;
        f2 = t8;
        f3 = -0.16666650772094727f + (f1 * f1) * (0.00833197869360447f - (f1 * f1) * 0.000194956359337084f);
        f0 = f1 + f1 * t8;
    } else {
        t9 = f0 + (f1 * f1) * (-0.49999895691871643f + (f1 * f1) * (0.04165629297494888f + (f1 * f1) * -0.0013597822980955243f));
        if ((r0 & 2) == 0) return t9;
        f3 = -0.49999895691871643f + (f1 * f1) * (0.04165629297494888f + (f1 * f1) * -0.0013597822980955243f);
        f2 = 0.04165629297494888f + (f1 * f1) * -0.0013597822980955243f;
        f0 = t9;
        f1 = f1 * f1;
    }
    return -f0;
}

// 0x202604: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_20A23C
GFUNC(0x202604, u32, sub_202604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x2fd248);
    t2 = (u32)sub_209060(t1 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_20A23C(t1, r0, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t4 = (u32)sub_209040(t1 + 0x58);
    return t3;
}

// 0x202738: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x202738, u32, sub_202738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{};
    bool cnd_202790{};
    t1 = *G<u32>(0x2efd78);
    r0 = 0x2efd78;
    r12 = t1;
    r4 = ((t1 == 0) ? 0 : r4);
    if (t1 != 0) {
        t2 = fcallx(r12, 0x10000, 0x100, 0, 0x348, f0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        r4 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20DE98(r0, 0x348);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 4;
            r12 = 0x1406;
            r14 = 0;
            f0 = 0.0f;
            f1 = 1.0f;
            r5 = 0x3f000000;
        L_202790:
            *G<u32>((r4 + ((r0 + (r0 << 1)) << 3)) + 4) = r3;
            *G<u32>((r4 + ((r0 + (r0 << 1)) << 3)) + 8) = r12;
            *G<float>((r4 + (r0 << 4)) + 0x190) = f0;
            *G<float>((r4 + (r0 << 4)) + 0x18c) = f0;
            *G<float>((r4 + (r0 << 4)) + 0x188) = f0;
            *G<float>((r4 + (r0 << 4)) + 0x194) = f1;
            *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x28c) = r1;
            *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x288) = r5;
            *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x290) = r1;
            cnd_202790 = (s32)(r0 + 1) < (s32)0x10;
            r6 = r0 + (r0 << 1);
            r2 = r4 + ((r0 + (r0 << 1)) << 2);
            r7 = (r4 + ((r0 + (r0 << 1)) << 3)) + 4;
            r0 = r0 + 1;
            if (cnd_202790) goto L_202790;
        }
    }
    return r4;
}

// 0x2027e8: machine-generated draft
GFUNC(0x2027e8, u32, sub_2027E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2028b4{};
    u32 fl_2027e8a{}, fl_2027e8b{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0x18);
    t3 = *G<u32>(0x2efd7c);
    fl_2027e8a = t2;
    fl_2027e8b = 0x2010000;
    r5 = r0;
    r4 = t1;
    r6 = 0x2efd7c;
    r7 = 0x102;
    r1 = t2;
    r12 = t3;
    r0 = t2 - 0x2010000;
    if (t2 == 0x2010000) goto L_202884;
    if ((s32)fl_2027e8a <= (s32)fl_2027e8b) {
        r0 = r1 - 0x1010000;
        if ((r1 - 0x1000000) == 0x10000) goto L_202860;
        if ((r0 == 0x10000) || (r0 == 0x20000)) goto L_202894;
        goto L_202884;
    }
    if ((r0 != 0x10000) && (r0 != 0x20000)) goto L_202884;
    t4 = *G<u32>(r4);
    r3 = t4;
    if ((t4 == 0) || (r12 == 0)) goto L_202884;
    t5 = *G<u32>(r5);
    t6 = *G<u32>(r4 + 0x14);
    r2 = t5;
    r0 = t6;
    r1 = r7;
    goto L_202880;
L_202860:
    t7 = *G<u32>(r4 + 4);
    r3 = t7;
    if (t7 == 0) goto L_202884;
    if (r12 == 0) goto L_202884;
L_202874:
    r2 = *G<u32>(r5);
    r1 = r7;
    r0 = 0x10000;
L_202880:
    t9 = fcall(r12, r0, r1, r2, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_202884:
    *G<u32>(r4) = 0;
    *G<u32>(r4 + 4) = 0;
    return 0;
L_202894:
    t10 = *G<u32>(r4);
    r3 = t10;
    if (!((t10 == 0) || (r12 == 0))) {
        t11 = *G<u32>(r5);
        t13 = fcallx(r12, *G<u32>(r4 + 0x14), r7, t11, r3, f0);
        r2 = 0;
        r0 = t13;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r4 + 4);
    if (t14 != 0) { t15 = *G<u32>(r6); }
    cnd_2028b4 = (t14 == 0) || (((t14 != 0) ? t15 : r12) == 0);
    r3 = t14;
    r12 = ((t14 != 0) ? t15 : r12);
    if (cnd_2028b4) goto L_202884;
    goto L_202874;
}

// 0x2028d8: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x2028d8, u32, sub_2028D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_202960{};
    t1 = *G<u32>(0x2efd78);
    r5 = r0;
    r12 = t1;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = 0x2efd78;
    if (t1 != 0) {
        t2 = fcallx(r12, 0x10000, 0x100, 0, 0x1cc, f0, 0.0f, 0, 0, f2);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        r4 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20DE98(r0, 0x1cc);
            *G<u32>(r4 + 4) = 0x2600;
            *G<u32>(r4 + 8) = 0x2901;
            *G<u32>(r4) = 0x2600;
            *G<u32>(r4 + 0xc) = 0x2901;
            *G<float>(r4 + 0x28) = 0.0f;
            *G<float>(r4 + 0x24) = 0.0f;
            *G<u32>(r4 + 0x2c) = 0;
            *G<u32>(r4 + 0x14) = 0xfffffc18;
            *G<float>(r4 + 0x20) = 0.0f;
            *G<float>(r4 + 0x1c) = 0.0f;
            *G<float>(r4 + 0x18) = 0.0f;
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0xfffffc18;
            r14 = 0;
            f0 = 0.0f;
        L_202960:
            *G<u32>((r4 + ((r1 + (r1 << 4)) << 2)) + 0x74) = r5;
            *G<u32>((r4 + (((r1 + 1) + ((r1 + 1) << 4)) << 2)) + 0x74) = r5;
            cnd_202960 = (s32)(r0 + 2) < (s32)6;
            r2 = r4 + (((r1 + 1) + ((r1 + 1) << 4)) << 2);
            r3 = (r1 + 1) + ((r1 + 1) << 4);
            r0 = r0 + 2;
            r1 = r1 + 2;
            if (cnd_202960) goto L_202960;
        }
    }
    return r4;
}

// 0x202a38: machine-generated draft
GFUNC(0x202a38, u32, sub_202A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_202a60{}, cnd_202afc{};
    u32 fl_202a38a{}, fl_202a38b{};
    t1 = *G<u32>(0x2efd7c);
    fl_202a38a = r0;
    fl_202a38b = 0x2010000;
    r4 = r1;
    r5 = 0x2efd7c;
    r2 = 0x2010000;
    r6 = 0x101;
    r12 = t1;
    r1 = r0 - 0x2010000;
    if (r0 == 0x2010000) goto L_202ac8;
    if ((s32)fl_202a38a <= (s32)fl_202a38b) {
        cnd_202a60 = r0 == (r6 << 0x10);
        r0 = r0 - (r6 << 0x10);
        if (cnd_202a60) goto L_202aa4;
        if ((r0 == 0x10000) || (r0 == 0x20000)) goto L_202adc;
        goto L_202ac8;
    }
    if ((r1 != 0x10000) && (r1 != 0x20000)) goto L_202ac8;
    t2 = *G<u32>(r4);
    r3 = t2;
    if ((t2 == 0) || (r12 == 0)) goto L_202ac8;
    t3 = *G<u32>(r4 + 0x3c);
    t4 = *G<u32>(r4 + 0x40);
    r0 = t3;
    r1 = r6;
    r2 = t4;
    goto L_202ac4;
L_202aa4:
    t5 = *G<u32>(r4 + 4);
    r3 = t5;
    if (t5 == 0) goto L_202ac8;
    if (r12 == 0) goto L_202ac8;
L_202ab8:
    r2 = *G<u32>(r4 + 0x40);
    r1 = r6;
    r0 = 0x10000;
L_202ac4:
    t7 = fcall(r12, r0, r1, r2, r3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_202ac8:
    *G<u32>(r4) = 0;
    *G<u32>(r4 + 4) = 0;
    *G<u32>(r4 + 8) = 0;
    return 0;
L_202adc:
    t8 = *G<u32>(r4);
    r3 = t8;
    if (!((t8 == 0) || (r12 == 0))) {
        t9 = *G<u32>(r4 + 0x3c);
        t11 = fcallx(r12, t9, r6, *G<u32>(r4 + 0x40), r3, f0, f1, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r4 + 4);
    if (t12 != 0) { t13 = *G<u32>(r5); }
    cnd_202afc = (t12 == 0) || (((t12 != 0) ? t13 : r12) == 0);
    r3 = t12;
    r12 = ((t12 != 0) ? t13 : r12);
    if (cnd_202afc) goto L_202ac8;
    goto L_202ab8;
}

// 0x202b20: machine-generated draft
GFUNC(0x202b20, u32, sub_202B20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_202b88{};
    if (r0 == 0) return r0;
    t1 = *G<u32>(0x2f01b4);
    t2 = *G<u32>(t1);
    r1 = t2;
    r4 = t1;
    r6 = ((t2 != 0) ? 0x2f04cc : r6);
    r2 = ((t2 != 0) ? 0 : r2);
    if (t2 != 0) {
    L_202b48:
        r3 = 0;
    L_202b4c:
        t3 = *G<u32>((r1 + (r3 << 4)) + 0xc);
        r12 = r1 + (r3 << 4);
        r5 = t3;
        if (t3 == r0) {
            t4 = *G<u32>(r4 + 8);
            r5 = t4;
            if (t4 == r1) {
                t5 = *G<u32>(r6);
                t6 = *G<u32>(t5);
                *G<u32>(t5) = t6 | 1;
                r5 = t5;
                r7 = t6 | 1;
            }
            *G<u32>(r12 + 0xc) = r2;
            *G<u32>(r12) = r2;
            *G<u32>(r12 + 4) = r2;
            *G<u32>(r12 + 8) = r2;
        }
        cnd_202b88 = (s32)(r3 + 1) < (s32)2;
        r3 = r3 + 1;
        if (cnd_202b88) goto L_202b4c;
        t7 = *G<u32>(r1 + 0x24);
        r1 = t7;
        if (t7 != 0) goto L_202b48;
    }
    return r0;
}

// 0x203814: machine-generated draft
// not decompiled yet: sub_1FF448, sub_202490, sub_202510, sub_20A618
GFUNC(0x203814, u32, sub_203814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t4{}, t6{}, t7{};
    float t10{}, t2{}, t3{}, t5{}, t8{}, t9{};
    bool cnd_2038c4{}, cnd_2038ec{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_1FF448(fr + 0xc, r1, r2);
    t2 = subf_203950(fr + 0xc);
    r7 = r0;
    r5 = r3;
    r4 = r1;
    r6 = r2;
    r14 = 0;
    f0 = t2;
    r0 = f2u(t2);
    r1 = 0x2edbe6fe;
    r2 = 0;
    r3 = 0;
    if ((s32)f2u(t2) > (s32)0x2edbe6fe) {
        t3 = subf_1267D0(r4, r6, fr + 0xc);
        t4 = (u32)sub_202510(r7, fr + 0xc, 0, 0, t3);
        return t4;
    }
    t5 = subf_1FF378(r4, r6);
    r1 = r6;
    r0 = 0;
    r14 = 0;
    f0 = t5;
    f1 = 0.0f;
    if (t5 > 0.0f) {
        t6 = (u32)sub_202490();
        t7 = (u32)sub_20A618(r7, t6);
        return t7;
    }
    t8 = *G<float>(r4);
    *G<float>(fr + 0) = t8;
    t9 = *G<float>(r4 + 4);
    *G<float>(fr + 4) = t9;
    t10 = *G<float>(r4 + 8);
    *G<float>(fr + 8) = t10;
    f0 = t8;
    f2 = t9;
    f3 = t10;
    if (r5 == 0) {
        cnd_2038c4 = (s32)f2u(fabsf(f0)) <= (s32)0x3dcccccd;
        r0 = 0x3dcccccd;
        r1 = f2u(fabsf(f0));
        f0 = 1.0f;
        if (!(cnd_2038c4)) {
            *G<float>(fr + 0) = f1;
            *G<float>(fr + 4) = f1;
            *G<float>(fr + 8) = f0;
        } else {
            if ((s32)f2u(fabsf(f2)) > (s32)r0) { *G<float>(fr + 0) = f0; }
            if ((s32)f2u(fabsf(f2)) > (s32)r0) { *G<float>(fr + 4) = f1; }
            if ((s32)f2u(fabsf(f2)) > (s32)r0) { *G<float>(fr + 8) = f1; }
            cnd_2038ec = (s32)f2u(fabsf(f2)) > (s32)r0;
            r1 = f2u(fabsf(f2));
            f2 = fabsf(f2);
            if (!(cnd_2038ec)) {
                f2 = fabsf(f3);
                r1 = f2u(fabsf(f3));
                if ((s32)r0 < (s32)f2u(fabsf(f3))) {
                    *G<float>(fr + 0) = f1;
                    *G<float>(fr + 4) = f0;
                    *G<float>(fr + 8) = f1;
                    r0 = fr + 4;
                }
            }
        }
        r5 = fr + 0;
    }
    t11 = (u32)sub_202510(r7, r5, 0, 0, 3.1415927410125732f);
    return t11;
}

// 0x2039bc: machine-generated draft
EXTRA_RESULTS(0x2039bc, 2)
GFUNC(0x2039bc, u32, sub_2039BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t15{};
    bool cnd_203a68{};
    t1 = *G<u32>(r0 + 0x5c);
    r5 = r1;
    r7 = r2;
    r4 = t1;
    r8 = 0;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0x58);
        r4 = t2;
        r6 = 0x2f0b7c;
        if (t2 != 0) {
            t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0);
            t28 = xr.r1;
            r0 = t5;
            r1 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2039f8:
            if (r0 == r6) goto L_203a10;
            t6 = *G<u32>(r0);
            r0 = t6;
            if (t6 != 0) goto L_2039f8;
        }
        r4 = r8;
    }
L_203a10:
    t7 = *G<u32>(r4 + 8);
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r0);
        r1 = 0x40000092 & ~t8;
        r2 = 0x40000092;
        r0 = (((0x40000092 & ~t8) != 0) ? 0 : r0);
    }
    if (r0 != 0) {
        t9 = *G<u32>(r4 + 0x220);
        t12 = vcall(t9, 8, *G<u32>(*G<u32>(t9) + 0x20), r2, r3);
        t13 = *G<u32>(t12 + 4);
        t15 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(*G<u32>(t12 + 8) - t13);
        r0 = t13;
        r1 = (u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
        r2 = (u32)((s32)(u32)(t15 >> 32) >> 3);
        r3 = 0;
        r14 = 0;
        if ((s32)((u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) > (s32)r5) {
            cnd_203a68 = (r0 + ((r5 + (r5 << 1)) << 4)) == 0;
            r1 = r5 + (r5 << 1);
            r0 = r0 + ((r5 + (r5 << 1)) << 4);
            if (!(cnd_203a68)) {
                t16 = *G<u32>(r0);
                t17 = *G<u32>(r0 + 4);
                t18 = *G<u32>(r0 + 8);
                t19 = *G<u32>(r0 + 0xc);
                t20 = *G<u32>(r0 + 0x10);
                t21 = *G<u32>(r0 + 0x14);
                t22 = *G<u32>(r0 + 0x18);
                t23 = *G<u32>(r0 + 0x1c);
                *G<u32>(r7) = t16;
                *G<u32>(r7 + 4) = t17;
                *G<u32>(r7 + 8) = t18;
                *G<u32>(r7 + 0xc) = t19;
                *G<u32>(r7 + 0x10) = t20;
                *G<u32>(r7 + 0x14) = t21;
                *G<u32>(r7 + 0x18) = t22;
                *G<u32>(r7 + 0x1c) = t23;
                t24 = *G<u32>(r0 + 0x2c);
                t25 = *G<u32>(r0 + 0x20);
                t26 = *G<u32>(r0 + 0x24);
                t27 = *G<u32>(r0 + 0x28);
                *G<u32>(r7 + 0x2c) = t24;
                *G<u32>(r7 + 0x20) = t25;
                *G<u32>(r7 + 0x24) = t26;
                *G<u32>(r7 + 0x28) = t27;
                return (xr.r1 = t25, 1);
            }
        }
    }
    return (xr.r1 = r1, 0);
}

// 0x203f7c: machine-generated draft
// not decompiled yet: sub_202A38, sub_202B20
GFUNC(0x203f7c, u32, sub_203F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    float t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{};
    bool cnd_204210{}, cnd_2042d0{}, cnd_204308{}, cnd_204490{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(fr + 0);
    t2 = *G<u32>(0x2f04cc);
    r6 = 0;
    r7 = r1;
    r0 = 0x2f04cc;
    r4 = t2;
    if ((s32)t1 <= (s32)0) goto L_2044a0;
L_203f9c:
    t3 = *G<u32>(r7 + (r6 << 2));
    r1 = t3;
    if (t3 == 0) goto L_204490;
    t4 = *G<u32>(0x2f04f8);
    t5 = *G<u32>((t4 + (((r1 << 0x17) >> 0x17) << 2)) + 0x10);
    r0 = t4;
    r2 = t4 + (((r1 << 0x17) >> 0x17) << 2);
    r8 = 0;
    r5 = t5;
    if (t5 == 0) goto L_204490;
L_203fcc:
    t6 = *G<u32>(r5 + 8);
    r2 = t6;
    if (r1 > t6) {
        t7 = *G<u32>(r5 + 0xc);
        r8 = r5;
        r5 = t7;
        if (t7 != 0) goto L_203fcc;
        goto L_204490;
    }
    if (r5 == 0) goto L_204490;
    if (r2 != r1) goto L_204490;
    t8 = *G<u32>(r5);
    r3 = t8;
    if (t8 != 0) {
        t9 = *G<u32>(r5 + 4);
        r2 = t9;
        if (t9 != 0) {
            if (r2 == 1) goto L_204134;
            if (r2 == 2) goto L_204250;
            if (r2 != 3) goto L_204448;
            goto L_20428c;
        }
        t10 = *G<u32>(r4 + 0x5c);
        r2 = t10;
        if (t10 == r1) {
            *G<u32>(r4 + 0x5c) = 0;
            t11 = *G<u32>(r0 + 0x8a8);
            if (t11 != 0) { t12 = *G<u32>(t11); }
            if (t11 == 0) { t13 = *G<u32>(r0 + 8); }
            *G<u32>(((t11 == 0) ? t13 : ((t11 != 0) ? t12 : t11)) + 4) = 0;
            *G<u32>(r0 + 0x810) = 0;
            t14 = *G<u8>(r4 + 0x104);
            r1 = t14;
            r2 = ((t11 == 0) ? t13 : ((t11 != 0) ? t12 : t11));
            if (t14 != 0) {
                t15 = *G<u32>(r4);
                *G<u32>(r4) = t15 | 0x400;
                r1 = t15 | 0x400;
            }
        }
        t16 = *G<u32>(r7 + (r6 << 2));
        t17 = *G<u32>(r4 + 0x60);
        r1 = t16;
        r2 = t17;
        if (t17 == t16) {
            *G<u32>(r4 + 0x60) = 0;
            t18 = *G<u32>(r0 + 0x8a8);
            if (t18 != 0) { t19 = *G<u32>(t18); }
            if (t18 == 0) { t20 = *G<u32>(r0 + 8); }
            *G<u32>(((t18 == 0) ? t20 : ((t18 != 0) ? t19 : t18)) + 8) = 0;
            *G<u32>(r0 + 0x814) = 0;
            t21 = *G<u8>(r4 + 0x105);
            r1 = t21;
            r2 = ((t18 == 0) ? t20 : ((t18 != 0) ? t19 : t18));
            if (t21 != 0) {
                t22 = *G<u32>(r4);
                *G<u32>(r4) = t22 | 0x800;
                r1 = t22 | 0x800;
            }
        }
        t23 = *G<u32>(r7 + (r6 << 2));
        t24 = *G<u32>(r4 + 0x64);
        r1 = t23;
        r2 = t24;
        if (t24 == t23) {
            *G<u32>(r4 + 0x64) = 0;
            t25 = *G<u32>(r0 + 0x8a8);
            if (t25 != 0) { t26 = *G<u32>(t25); }
            if (t25 == 0) { t27 = *G<u32>(r0 + 8); }
            *G<u32>(((t25 == 0) ? t27 : ((t25 != 0) ? t26 : t25)) + 0xc) = 0;
            *G<u32>(r0 + 0x818) = 0;
            t28 = *G<u8>(r4 + 0x106);
            r1 = 0;
            r2 = ((t25 == 0) ? t27 : ((t25 != 0) ? t26 : t25));
            r0 = t28;
            if (t28 != 0) {
                t29 = *G<u32>(r4);
                *G<u32>(r4) = t29 | 0x1000;
                r0 = t29 | 0x1000;
            }
        }
        t30 = *G<u32>(r5);
        t31 = (u32)sub_202B20(t30 + 0x34, 0, r2);
        t33 = (u32)sub_202A38(*G<u32>(t30 + 0x2c), t30 + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
        t34 = *G<u32>(0x2efd7c);
        r9 = t30;
        r0 = 0x2efd7c;
        r1 = 0;
        r2 = 0;
        r3 = t30;
        r12 = t34;
        r14 = 0;
        if (t34 == 0) goto L_204280;
        goto L_204270;
    L_204134:
        t35 = *G<u32>(r4 + 0x68);
        r2 = t35;
        if (t35 == r1) {
            *G<u32>(r4 + 0x68) = 0;
            t36 = *G<u32>(r0 + 0x8a8);
            if (t36 != 0) { t37 = *G<u32>(t36); }
            if (t36 == 0) { t38 = *G<u32>(r0 + 8); }
            *G<u32>(((t36 == 0) ? t38 : ((t36 != 0) ? t37 : t36)) + 0x10) = 0;
            *G<u32>(r0 + 0x81c) = 0;
            t39 = *G<u8>(r4 + 0x107);
            r1 = t39;
            r2 = ((t36 == 0) ? t38 : ((t36 != 0) ? t37 : t36));
            if (t39 != 0) {
                t40 = *G<u32>(r4);
                *G<u32>(r4) = t40 | 0x400;
                r1 = t40 | 0x400;
            }
        }
        t41 = *G<u32>(r7 + (r6 << 2));
        t42 = *G<u32>(r4 + 0x6c);
        r1 = t41;
        r2 = t42;
        if (t42 == t41) {
            *G<u32>(r4 + 0x6c) = 0;
            t43 = *G<u32>(r0 + 0x8a8);
            if (t43 != 0) { t44 = *G<u32>(t43); }
            if (t43 == 0) { t45 = *G<u32>(r0 + 8); }
            *G<u32>(((t43 == 0) ? t45 : ((t43 != 0) ? t44 : t43)) + 0x14) = 0;
            *G<u32>(r0 + 0x820) = 0;
            t46 = *G<u8>(r4 + 0x108);
            r1 = t46;
            r2 = ((t43 == 0) ? t45 : ((t43 != 0) ? t44 : t43));
            if (t46 != 0) {
                t47 = *G<u32>(r4);
                *G<u32>(r4) = t47 | 0x800;
                r1 = t47 | 0x800;
            }
        }
        t48 = *G<u32>(r7 + (r6 << 2));
        t49 = *G<u32>(r4 + 0x70);
        r1 = t48;
        r2 = t49;
        if (t49 == t48) {
            *G<u32>(r4 + 0x70) = 0;
            t50 = *G<u32>(r0 + 0x8a8);
            if (t50 != 0) { t51 = *G<u32>(t50); }
            if (t50 == 0) { t52 = *G<u32>(r0 + 8); }
            *G<u32>(((t50 == 0) ? t52 : ((t50 != 0) ? t51 : t50)) + 0x18) = 0;
            *G<u32>(r0 + 0x824) = 0;
            t53 = *G<u8>(r4 + 0x109);
            r1 = 0;
            r2 = ((t50 == 0) ? t52 : ((t50 != 0) ? t51 : t50));
            r0 = t53;
            if (t53 != 0) {
                t54 = *G<u32>(r4);
                *G<u32>(r4) = t54 | 0x1000;
                r0 = t54 | 0x1000;
            }
        }
        r10 = *G<u32>(r5);
        r9 = 0;
    L_204210:
        t56 = (u32)sub_202B20((r10 + ((r9 + (r9 << 4)) << 2)) + 0x34, 0, r2);
        t58 = (u32)sub_202A38(*G<u32>(r10 + 0x2c), (r10 + ((r9 + (r9 << 4)) << 2)) + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_204210 = (s32)(r9 + 1) < (s32)6;
        r0 = t58;
        r11 = r10 + ((r9 + (r9 << 4)) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = r9 + 1;
        if (cnd_204210) goto L_204210;
        t59 = *G<u32>(0x2efd7c);
        r0 = 0x2efd7c;
        r12 = t59;
        r3 = ((t59 != 0) ? r10 : r3);
        if (t59 == 0) goto L_204280;
        goto L_204270;
    L_204250:
        t60 = *G<u32>(r4 + 0xf4);
        if (t60 == r1) { *G<u32>(r0 + 0xc) = r1; }
        r2 = t60;
        if (t60 == r1) goto L_204490;
        t61 = *G<u32>(0x2efd7c);
        r0 = 0x2efd7c;
        r12 = t61;
        if (t61 == 0) goto L_204280;
    L_204270:
        t62 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t104 = xr.s3;
        t103 = xr.s2;
        t102 = xr.s1;
        t101 = xr.s0;
        r2 = 0;
        r1 = 0;
        r0 = t62;
        r3 = 0;
        r14 = 0;
        f0 = t101;
        f1 = t102;
        f2 = t103;
        f3 = t104;
    L_204280:
        *G<u32>(r5) = 0;
        r0 = 0;
        goto L_204448;
    L_20428c:
        r1 = 0;
        r3 = 0x1c;
        r9 = 0;
    L_204298:
        t63 = *G<u32>(r7 + (r6 << 2));
        t64 = *G<u32>((r4 + (r1 << 2)) + 0x74);
        r2 = r4 + (r1 << 2);
        r12 = t63;
        r10 = t64;
        if (t64 == t63) {
            *G<u32>(r2 + 0x74) = r9;
            t65 = *G<u32>(r0 + 0x8a8);
            if (t65 != 0) { t66 = *G<u32>(t65); }
            if (t65 == 0) { t67 = *G<u32>(r0 + 8); }
            *G<u32>(((t65 == 0) ? t67 : ((t65 != 0) ? t66 : t65)) + (r3 + (r1 << 2))) = r9;
            *G<u32>((r0 + (r1 << 2)) + 0x828) = r9;
            r2 = r0 + (r1 << 2);
            r12 = r3 + (r1 << 2);
        }
        cnd_2042d0 = (s32)(r1 + 1) < (s32)0x20;
        r1 = r1 + 1;
        if (cnd_2042d0) goto L_204298;
        r0 = 0;
    L_2042e0:
        t68 = *G<u32>(r7 + (r6 << 2));
        t69 = *G<u32>((r4 + (r0 << 2)) + 0x10c);
        r2 = t68;
        r1 = r4 + (r0 << 2);
        r3 = t69;
        if (t69 == t68) {
            *G<u32>(r1 + 0x10c) = r9;
            *G<u32>(r1 + 0x190) = r9;
            t70 = *G<u32>(r4);
            *G<u32>(r4) = t70 | 0x4000;
            r1 = t70 | 0x4000;
        }
        cnd_204308 = (s32)(r0 + 1) < (s32)0x21;
        r0 = r0 + 1;
        if (cnd_204308) goto L_2042e0;
        t71 = *G<u32>(r5);
        t72 = *G<u32>(t71 + 0x804);
        r10 = t71;
        r3 = t72;
        if (t72 != 0) {
            t73 = *G<u32>(0x2efd7c);
            r0 = 0x2efd7c;
            r12 = t73;
            if (t73 != 0) {
                t74 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t108 = xr.s3;
                t107 = xr.s2;
                t106 = xr.s1;
                t105 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t74;
                r3 = 0;
                r14 = 0;
                f0 = t105;
                f1 = t106;
                f2 = t107;
                f3 = t108;
            }
        }
        t75 = *G<u32>(r10 + 0x808);
        r3 = t75;
        if (t75 != 0) {
            t76 = *G<u32>(0x2efd7c);
            r0 = 0x2efd7c;
            r12 = t76;
            if (t76 != 0) {
                t77 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t112 = xr.s3;
                t111 = xr.s2;
                t110 = xr.s1;
                t109 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t77;
                r3 = 0;
                r14 = 0;
                f0 = t109;
                f1 = t110;
                f2 = t111;
                f3 = t112;
            }
        }
        t78 = *G<u32>(r10 + 0x80c);
        r3 = t78;
        if (t78 != 0) {
            t79 = *G<u32>(0x2efd7c);
            r0 = 0x2efd7c;
            r12 = t79;
            if (t79 != 0) {
                t80 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t116 = xr.s3;
                t115 = xr.s2;
                t114 = xr.s1;
                t113 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t80;
                r3 = 0;
                r14 = 0;
                f0 = t113;
                f1 = t114;
                f2 = t115;
                f3 = t116;
            }
        }
        t81 = *G<u32>(r10 + 0x810);
        r3 = t81;
        if (t81 != 0) {
            t82 = *G<u32>(0x2efd7c);
            r0 = 0x2efd7c;
            r12 = t82;
            if (t82 != 0) {
                t83 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t120 = xr.s3;
                t119 = xr.s2;
                t118 = xr.s1;
                t117 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t83;
                r3 = 0;
                r14 = 0;
                f0 = t117;
                f1 = t118;
                f2 = t119;
                f3 = t120;
            }
        }
        t84 = *G<u32>(r10 + 0x814);
        r3 = t84;
        if (t84 != 0) {
            t85 = *G<u32>(0x2efd7c);
            r0 = 0x2efd7c;
            r12 = t85;
            if (t85 != 0) {
                t86 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t124 = xr.s3;
                t123 = xr.s2;
                t122 = xr.s1;
                t121 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t86;
                r3 = 0;
                r14 = 0;
                f0 = t121;
                f1 = t122;
                f2 = t123;
                f3 = t124;
            }
        }
        t87 = *G<u32>(r10 + 0x818);
        r3 = t87;
        if (t87 != 0) {
            t88 = *G<u32>(0x2efd7c);
            r0 = 0x2efd7c;
            r12 = t88;
            if (t88 == 0) goto L_204444;
            t89 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t128 = xr.s3;
            t127 = xr.s2;
            t126 = xr.s1;
            t125 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t89;
            r3 = 0;
            r14 = 0;
            f0 = t125;
            f1 = t126;
            f2 = t127;
            f3 = t128;
        }
        t90 = *G<u32>(0x2efd7c);
        r0 = 0x2efd7c;
        r12 = t90;
        if (t90 != 0) {
            t91 = fcallx(r12, 0x10000, 0x100, 0, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t132 = xr.s3;
            t131 = xr.s2;
            t130 = xr.s1;
            t129 = xr.s0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t91;
            r14 = 0;
            f0 = t129;
            f1 = t130;
            f2 = t131;
            f3 = t132;
        }
    L_204444:
        *G<u32>(r5) = r9;
    }
L_204448:
    t92 = *G<u32>(r7 + (r6 << 2));
    t93 = *G<u32>(0x2f04fc);
    if (t92 < t93) { *G<u32>(0x2f04fc) = t92; }
    if (r8 != 0) { t94 = *G<u32>(r5 + 0xc); }
    if (r8 != 0) { *G<u32>(r8 + 0xc) = ((r8 != 0) ? t94 : t92); }
    r1 = 0x2f04f8;
    r0 = ((r8 != 0) ? t94 : t92);
    r2 = t93;
    if (r8 == 0) goto L_2044a8;
L_20446c:
    t95 = *G<u32>(0x2efd7c);
    r0 = 0x2efd7c;
    r12 = t95;
    if (t95 != 0) {
        t96 = fcallx(r12, 0x10000, 0x100, 0, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t136 = xr.s3;
        t135 = xr.s2;
        t134 = xr.s1;
        t133 = xr.s0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t96;
        r14 = 0;
        f0 = t133;
        f1 = t134;
        f2 = t135;
        f3 = t136;
    }
L_204490:
    t97 = *G<u32>(fr + 0);
    cnd_204490 = (s32)(r6 + 1) < (s32)t97;
    r0 = t97;
    r6 = r6 + 1;
    if (cnd_204490) goto L_203f9c;
L_2044a0:
    return r0;
L_2044a8:
    t98 = *G<u32>(r1);
    t100 = *G<u32>(*G<u32>((t98 + (((r0 << 0x17) >> 0x17) << 2)) + 0x10) + 0xc);
    *G<u32>((t98 + (((r0 << 0x17) >> 0x17) << 2)) + 0x10) = t100;
    r0 = t98 + (((r0 << 0x17) >> 0x17) << 2);
    r1 = t100;
    goto L_20446c;
}

// 0x2044d4: machine-generated draft
// not decompiled yet: sub_129D70
GFUNC(0x2044d4, u32, sub_2044D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_129D70(r0);
    return r0;
}

// 0x204598: machine-generated draft
// not decompiled yet: sub_12B318, sub_1FFE3C
GFUNC(0x204598, u32, sub_204598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_12B318(r0, 0, r2, 0, f0);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1;
    r8 = 0;
    r0 = t1;
L_2045b0:
    t2 = *G<u32>(r6 + 4);
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r6 + 0xc);
        if (r7 != 0) { *G<u8>(t3 + 0x14) = r8; }
        t4 = *G<u8>(t3 + 0x14);
        r5 = t3;
        r0 = t4;
        r4 = ((t4 != 0) ? (t3 + 0xc) : r4);
        if (t4 != 0) {
        L_2045d8:
            t5 = *G<u32>(r5 + 0xc);
            r0 = t5;
            if (r4 != t5) {
                t6 = *G<u32>(r4 + 4);
                t7 = *G<u32>(t6 + 0x10);
                r4 = t6;
                r3 = t7;
                if (t7 == 0) goto L_2045d8;
                t8 = *G<u32>(r4 + 0x14);
                t9 = *G<u32>(r4 + 8);
                t11 = fcall(r3, t9, *G<u32>(r4 + 0xc), t8, r3);
                r2 = 0;
                r0 = t11;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                goto L_2045d8;
            }
        }
        t13 = (u32)sub_1FFE3C(r5 + 8, *G<u32>(r5 + 0xc), r5 + 0xc);
        HAND(List_Remove(r6 + 4, r5));
        r1 = r5;
        r2 = 0;
        r0 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2045b0;
    }
    return r0;
}

// 0x2047b8: machine-generated draft
// not decompiled yet: sub_202490, sub_20A618
GFUNC(0x2047b8, u32, sub_2047B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t3{}, t4{}, t46{}, t47{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t7{}, t8{}, t9{};
    float t20{}, t21{}, t22{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{};
    bool cnd_2047b8{}, cnd_204948{}, cnd_204964{}, cnd_204980{};
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0) = 0x2e1c2c;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = (*G<u32>(r0 + 0x20) & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x28) = 0;
    *G<u8>(r0 + 0x2c) = 1;
    *G<u8>(r0 + 0x30) = 1;
    *G<u32>(r0 + 0x38) = 3;
    *G<u32>(r0 + 0x34) = 0;
    t2 = *G<u32>(r3);
    t3 = *G<u32>(r3 + 4);
    t4 = *G<u32>(r3 + 8);
    t5 = *G<u32>(r3 + 0xc);
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x3c) = t2;
    *G<u32>(r0 + 0x40) = t3;
    *G<u32>(r0 + 0x44) = t4;
    *G<u32>(r0 + 0x48) = t5;
    cnd_2047b8 = r2 == 0;
    r4 = r0;
    r8 = 1;
    r10 = 0;
    r7 = r3;
    r5 = r2;
    r6 = r0 + 0x3c;
    r1 = t3;
    r0 = t2;
    r2 = t4;
    r3 = t5;
    if (!(cnd_2047b8)) {
        t6 = *G<u32>(r5 + 0x18);
        *G<u8>(r4 + 0x30) = t6 & 1;
        r0 = t6;
        r1 = t6 & 1;
    }
    *G<u32>(r4) = 0x2e15dc;
    t7 = (u32)sub_202490();
    t8 = (u32)sub_20A618(r4 + 0x4c, t7);
    *G<float>(r4 + 0x7c) = 1.0f;
    *G<float>(r4 + 0x80) = 1.0f;
    *G<float>(r4 + 0x84) = 1.0f;
    *G<u32>(r4 + 0x88) = 0x801;
    t9 = (u32)sub_202490();
    t10 = (u32)sub_20A618(r4 + 0xbc, t9);
    *G<float>(r4 + 0xec) = 1.0f;
    *G<float>(r4 + 0xf0) = 1.0f;
    *G<float>(r4 + 0xf4) = 1.0f;
    *G<u32>(r4 + 0xf8) = 0x801;
    t11 = (u32)sub_202490();
    t12 = (u32)sub_20A618(r4 + 0xfc, t11);
    *G<u8>(r4 + 0x12c) = r10;
    *G<u32>(r4 + 0x130) = r10;
    *G<u8>(r4 + 0x134) = r8;
    t13 = *G<u32>(r7);
    t14 = *G<u32>(r7 + 4);
    t15 = *G<u32>(r7 + 8);
    t16 = *G<u32>(r7 + 0xc);
    *G<u32>(r4 + 0x138) = t13;
    *G<u32>(r4 + 0x13c) = t14;
    *G<u32>(r4 + 0x140) = t15;
    *G<u32>(r4 + 0x144) = t16;
    r0 = t13;
    r6 = r4 + 0x138;
    r1 = t14;
    r14 = 0;
    r2 = t15;
    f16 = 1.0f;
    r9 = 0x801;
    r3 = t16;
    if (r5 != 0) {
        t17 = *G<u32>(r5 + 0x30);
        t18 = *G<u32>(r5 + 0x34);
        t19 = *G<u32>(r5 + 0x38);
        *G<u32>(r4 + 0x7c) = t17;
        *G<u32>(r4 + 0x80) = t18;
        *G<u32>(r4 + 0x84) = t19;
        t20 = *G<float>(r5 + 0x44);
        t21 = *G<float>(r5 + 0x3c);
        t22 = *G<float>(r5 + 0x40);
        t23 = (!((t21 * 40.7436637878418f) < 0.0f) ? 0 : (((t21 * 40.7436637878418f) < 0.0f) ? 1 : (r4 + 0x7c)));
        t24 = (!((t22 * 40.7436637878418f) < 0.0f) ? 0 : (((t22 * 40.7436637878418f) < 0.0f) ? 1 : r7));
        t25 = (!((t20 * 40.7436637878418f) < 0.0f) ? 0 : (((t20 * 40.7436637878418f) < 0.0f) ? 1 : r8));
        r1 = r5 + 0x30;
        r6 = t23;
        r2 = f2u(fabsf((t21 * 40.7436637878418f)));
        r3 = 0x47800000;
        r12 = t19;
        r0 = r4 + 0x4c;
        f2 = fabsf((t20 * 40.7436637878418f));
        f3 = 65536.0f;
        f0 = fabsf((t21 * 40.7436637878418f));
        f1 = fabsf((t22 * 40.7436637878418f));
        r7 = t24;
        r8 = t25;
        if ((s32)f2u(fabsf((t21 * 40.7436637878418f))) >= (s32)0x47800000) {
        L_204948:
            cnd_204948 = (s32)f2u((f0 - f3)) >= (s32)r3;
            r2 = f2u((f0 - f3));
            f0 = f0 - f3;
            if (cnd_204948) goto L_204948;
        }
        r2 = f2u(f1);
        if ((s32)f2u(f1) >= (s32)r3) {
        L_204964:
            cnd_204964 = (s32)f2u((f1 - f3)) >= (s32)r3;
            r2 = f2u((f1 - f3));
            f1 = f1 - f3;
            if (cnd_204964) goto L_204964;
        }
        r2 = f2u(f2);
        if ((s32)f2u(f2) >= (s32)r3) {
        L_204980:
            cnd_204980 = (s32)f2u((f2 - f3)) >= (s32)r3;
            r2 = f2u((f2 - f3));
            f2 = f2 - f3;
            if (cnd_204980) goto L_204980;
        }
        t26 = *G<float>(0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4));
        t27 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
        t28 = *G<float>(0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4));
        t29 = *G<float>((0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
        t30 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
        t31 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
        t32 = *G<float>(0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4));
        t33 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
        t34 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
        t35 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
        t36 = *G<float>((0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
        t37 = *G<float>((0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
        t38 = ((r6 != 0) ? -(t32 + (f0 - (float)(u32)(u16)ftou(f0)) * t34) : (t32 + (f0 - (float)(u32)(u16)ftou(f0)) * t34));
        t39 = ((r7 != 0) ? -(t26 + (f1 - (float)(u32)(u16)ftou(f1)) * t30) : (t26 + (f1 - (float)(u32)(u16)ftou(f1)) * t30));
        t40 = ((r8 != 0) ? -(t28 + (f2 - (float)(u32)(u16)ftou(f2)) * t36) : (t28 + (f2 - (float)(u32)(u16)ftou(f2)) * t36));
        t41 = (t33 + (f0 - (float)(u32)(u16)ftou(f0)) * t35) * (t29 + (f2 - (float)(u32)(u16)ftou(f2)) * t37);
        t42 = (t29 + (f2 - (float)(u32)(u16)ftou(f2)) * t37) * (t27 + (f1 - (float)(u32)(u16)ftou(f1)) * t31);
        *G<float>(r0 + 0x20) = -t39;
        t43 = (t33 + (f0 - (float)(u32)(u16)ftou(f0)) * t35) * (t27 + (f1 - (float)(u32)(u16)ftou(f1)) * t31);
        *G<float>(r0) = t42;
        *G<float>(r0 + 0x10) = t40 * (t27 + (f1 - (float)(u32)(u16)ftou(f1)) * t31);
        *G<float>(r0 + 0x24) = t38 * (t27 + (f1 - (float)(u32)(u16)ftou(f1)) * t31);
        *G<float>(r0 + 0x28) = t43;
        t44 = (t38 * (t29 + (f2 - (float)(u32)(u16)ftou(f2)) * t37)) * t39 - ((t33 + (f0 - (float)(u32)(u16)ftou(f0)) * t35) * t40);
        t45 = ((t33 + (f0 - (float)(u32)(u16)ftou(f0)) * t35) * t40) * t39 - (t38 * (t29 + (f2 - (float)(u32)(u16)ftou(f2)) * t37));
        *G<float>(r0 + 4) = t44;
        *G<float>(r0 + 0x18) = t45;
        *G<float>(r0 + 8) = (t38 * t40) + t41 * t39;
        *G<float>(r0 + 0x14) = t41 + (t38 * t40) * t39;
        *G<u32>(r0 + 0xc) = r10;
        *G<u32>(r0 + 0x1c) = r10;
        *G<u32>(r0 + 0x2c) = r10;
        t46 = *G<u32>(r1 + 0x18);
        t47 = *G<u32>(r1 + 0x1c);
        *G<u32>(r0 + 0x2c) = *G<u32>(r1 + 0x20);
        *G<u32>(r0 + 0xc) = t46;
        *G<u32>(r0 + 0x1c) = t47;
        *G<u32>(r0 + 0x3c) = *G<u32>(r0 + 0x3c) | 0x800;
        t50 = *G<u32>(r5 + 0x84);
        t51 = *G<u32>(r5 + 0x88);
        t52 = *G<u32>(r5 + 0x8c);
        t53 = *G<u32>(r5 + 0x90);
        t54 = *G<u32>(r5 + 0x94);
        t55 = *G<u32>(r5 + 0x98);
        t56 = *G<u32>(r5 + 0x9c);
        t57 = *G<u32>(r5 + 0xa0);
        *G<u32>(r4 + 0x8c) = t50;
        *G<u32>(r4 + 0x90) = t51;
        *G<u32>(r4 + 0x94) = t52;
        *G<u32>(r4 + 0x98) = t53;
        *G<u32>(r4 + 0x9c) = t54;
        *G<u32>(r4 + 0xa0) = t55;
        *G<u32>(r4 + 0xa4) = t56;
        *G<u32>(r4 + 0xa8) = t57;
        t58 = *G<u32>(r5 + 0xa4);
        t59 = *G<u32>(r5 + 0xa8);
        t60 = *G<u32>(r5 + 0xac);
        t61 = *G<u32>(r5 + 0xb0);
        *G<u32>(r4 + 0xac) = t58;
        *G<u32>(r4 + 0xb0) = t59;
        *G<u32>(r4 + 0xb4) = t60;
        *G<u32>(r4 + 0xb8) = t61;
        f3 = (t38 * t40) + t41 * t39;
        r2 = t60;
        r3 = t61;
        r12 = t57;
        r9 = r4 + 0x8c;
        f4 = t43;
        f5 = t42;
        f6 = t39;
        f7 = t40 * (t27 + (f1 - (float)(u32)(u16)ftou(f1)) * t31);
        f11 = t38 * (t27 + (f1 - (float)(u32)(u16)ftou(f1)) * t31);
        f12 = t31;
        f2 = t41 + (t38 * t40) * t39;
        f8 = t33 + (f0 - (float)(u32)(u16)ftou(f0)) * t35;
        f9 = t44;
        f10 = (t33 + (f0 - (float)(u32)(u16)ftou(f0)) * t35) * t40;
        f13 = t36;
        f14 = t37;
        r1 = t59;
        r5 = r5 + 0xa4;
        r0 = t58;
        r6 = r4 + 0xac;
        r7 = t55;
        r8 = t56;
        f0 = t45;
        f1 = t38 * t40;
    } else {
        t62 = (u32)sub_202490();
        t63 = (u32)sub_20A618(r4 + 0x8c, t62);
        r0 = t63;
        r1 = 0;
        r14 = 0;
        r2 = 0;
    }
    return r4;
}

// 0x204b40: machine-generated draft
// not decompiled yet: sub_12006C, sub_129BD4, sub_129C10, sub_129C98, sub_200644
EXTRA_RESULTS(0x204b40, 2)
GFUNC(0x204b40, u32, sub_204B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    if (r0 != 0) {
        return sub_12006C();
    }
    t1 = *G<u8>(0x2f0610);
    r4 = 0x2f0610;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_129C98(fr + 0);
        r0 = t2;
        r1 = t2 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t2 & 0x80000000) < 0)) {
            t4 = (u32)sub_129BD4(fr + 4);
            r0 = t4;
            r1 = t4 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (!((s32)(t4 & 0x80000000) < 0)) {
                t6 = *G<u8>(fr + 0);
                *G<u8>(r4 + 1) = t6 | *G<u8>(fr + 4);
                t8 = (u32)sub_129C10(0);
                if ((s32)(t8 & 0x80000000) >= (s32)0) { t9 = (u32)sub_200644((((s32)(t8 & 0x80000000) >= (s32)0) ? 0 : t8)); }
                r0 = (((s32)(t8 & 0x80000000) >= (s32)0) ? t9 : (((s32)(t8 & 0x80000000) >= (s32)0) ? 0 : t8));
                r1 = t8 & 0x80000000;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x204b54: machine-generated draft
// not decompiled yet: sub_129BD4, sub_129C10, sub_129C98, sub_200644
EXTRA_RESULTS(0x204b54, 2)
GFUNC(0x204b54, u32, sub_204B54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x2f0610);
    r4 = 0x2f0610;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_129C98(fr + 0);
        r0 = t2;
        r1 = t2 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t2 & 0x80000000) < 0)) {
            t4 = (u32)sub_129BD4(fr + 4);
            r0 = t4;
            r1 = t4 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (!((s32)(t4 & 0x80000000) < 0)) {
                t6 = *G<u8>(fr + 0);
                *G<u8>(r4 + 1) = t6 | *G<u8>(fr + 4);
                t8 = (u32)sub_129C10(0);
                if ((s32)(t8 & 0x80000000) >= (s32)0) { t9 = (u32)sub_200644((((s32)(t8 & 0x80000000) >= (s32)0) ? 0 : t8)); }
                r0 = (((s32)(t8 & 0x80000000) >= (s32)0) ? t9 : (((s32)(t8 & 0x80000000) >= (s32)0) ? 0 : t8));
                r1 = t8 & 0x80000000;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x204bc0: machine-generated draft
// not decompiled yet: sub_129538, sub_20CE80, sub_20D058, sub_20D0C8
GFUNC(0x204bc0, u32, sub_204BC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_204bc0{}, cnd_204c24{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t3 = (u32)sub_20D0C8(0, 0, r2);
    cnd_204bc0 = r3 == 0;
    r4 = 0;
    r10 = r0;
    r8 = r1;
    r9 = r2;
    r5 = r3;
    r6 = t1;
    r7 = t2;
    r14 = 0;
    r0 = fr + 0x10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (cnd_204bc0) goto L_204c7c;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0) = ((r6 == 0) ? 1 : ((r6 != 0) ? r6 : r1));
    r1 = ((r6 == 0) ? 1 : ((r6 != 0) ? r6 : r1));
    r3 = ((r6 != 0) ? r5 : r3);
    if (r6 != 0) goto L_204c18;
L_204c14:
    r3 = fr + 0xc;
L_204c18:
    r2 = ((r8 == 0) ? 1 : r2);
    if (r8 != 0) {
        cnd_204c24 = r9 != 0;
        r2 = ((r9 == 0) ? 1 : r9);
        r1 = ((r9 != 0) ? r8 : r1);
        r9 = ((r9 == 0) ? 1 : r9);
        if (cnd_204c24) goto L_204c3c;
    }
    r1 = fr + 8;
L_204c3c:
    t4 = (u32)sub_129538(r10, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t4 >> 0x1f) != 0) { t6 = (u32)sub_20CE80(t4, 0x204c50); }
    if ((r5 == 0) || (r6 == 0)) { *G<u32>(fr + 0x10) = r4; }
    if (r7 != 0) { t7 = *G<u32>(fr + 0x10); }
    if (r7 != 0) { *G<u32>(r7) = ((r7 != 0) ? t7 : (((t4 >> 0x1f) != 0) ? t6 : t4)); }
    t8 = (u32)sub_20D058();
    return t4;
L_204c7c:
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0) = 1;
    r1 = 1;
    goto L_204c14;
}

// 0x204d40: machine-generated draft
GFUNC(0x204d40, u32, sub_204D40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 sv_204d40_r0{};
    bool cnd_204d40{};
    cnd_204d40 = (s32)(r0 - r1) >= (s32)(0 - r2);
    r12 = r0;
    r4 = 0 - r2;
    sv_204d40_r0 = r1;
    r1 = r0 - r1;
    r0 = sv_204d40_r0;
    if (cnd_204d40) goto L_204d74;
    r0 = (u32)(s32)(s16)(r0 + (u32)((s32)((r1 + r2) * r3) >> 7));
    r1 = (r1 + r2) * r3;
L_204d6c:
    return r0;
L_204d74:
    if ((s32)r1 <= (s32)r2) goto L_204d6c;
    return (u32)(s32)(s16)(r0 + (u32)((s32)((r1 - r2) * r3) >> 7));
}

// 0x2052fc: machine-generated draft
// not decompiled yet: sub_12F8C0
GFUNC(0x2052fc, u32, sub_2052FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t2{}, t3{}, t6{};
    float t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    if (r2 == 0) return ((r2 == 0) ? 0 : r0);
    r0 = ((r2 == 0) ? 0 : r0);
    t1 = *G<u32>(r0 + 8);
    r6 = r2;
    r7 = r1;
    r8 = r3;
    r5 = 0;
    f18 = -1.0f;
    r4 = t1;
    f16 = -1.0f;
    f17 = -1.0f;
    if (t1 != 0) {
        r9 = fr + 8;
        f19 = 0.0f;
        f20 = 1.0f;
        r10 = fr + 0x14;
    L_20534c:
        t2 = *G<u32>(r4 + 0x18);
        r1 = t2;
        r0 = r4;
        if ((t2 & 0x10000000) == 0) {
            *G<float>(fr + 0x14) = f18;
            *G<float>(fr + 8) = f18;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 0) = r10;
            t3 = (u32)sub_12F8C0(r0, r7, r6, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
            if (t3 != 0) {
                if (!(f16 < f19)) {
                    t4 = *G<float>(fr + 0x14);
                    f0 = f16 + f20;
                    f1 = t4;
                    if (!((f16 + f20) > t4)) goto L_2053e0;
                }
                if (!(f17 < f19)) { t5 = *G<float>(fr + 8); }
                t6 = (f17 < f19) || ((f17 < f19) || ((!(f17 < f19) ? t5 : f0) < f17));
                f0 = (!(f17 < f19) ? t5 : f0);
                if (t6 == 0) {
                    t7 = *G<float>(fr + 0x14);
                    f0 = f16 - f20;
                    f1 = t7;
                    if (!((f16 - f20) > t7)) goto L_2053e0;
                }
                t8 = *G<float>(fr + 0x14);
                t9 = *G<float>(fr + 8);
                f16 = t8;
                f17 = t9;
                r5 = r0;
            }
        }
    L_2053e0:
        t10 = *G<u32>(r4);
        r4 = t10;
        if (t10 != 0) goto L_20534c;
    }
    return r5;
}

// 0x2054a8: machine-generated draft
EXTRA_RESULTS(0x2054a8, 2)
GFUNC(0x2054a8, u32, sub_2054A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 8);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r2 + 0xb7);
        r3 = t2 & 1;
        if ((t2 & 1) == 0) goto L_2054e0;
    } else {
        t3 = *G<u32>(r0 + 0x498);
        r3 = t3;
        if (t3 == 0) goto L_2054e0;
        t4 = *G<u8>(r3 + 0xb7);
        r3 = t4 & 1;
        if ((t4 & 1) == 0) goto L_2054e0;
    }
    r3 = 1;
L_2054e0:
    if (r3 != r1) {
        t5 = *G<u32>(r0 + 0x5a8);
        *G<u32>(r0 + 0x5a8) = t5 | 0x20000;
        r12 = t5 | 0x20000;
        if (r2 == 0) goto L_205510;
        t6 = *G<u8>(r2 + 0xb7);
        *G<u8>(r2 + 0xb7) = (t6 & 0xfe) | r1;
        r0 = (t6 & 0xfe) | r1;
    }
L_20550c:
    return (xr.r1 = r1, r0);
L_205510:
    t7 = *G<u32>(r0 + 0x498);
    r0 = t7;
    if (t7 == 0) goto L_20550c;
    t8 = *G<u8>(r0 + 0xb7);
    *G<u8>(r0 + 0xb7) = r1 | (t8 & 0xfe);
    return (xr.r1 = r1 | (t8 & 0xfe), r0);
}

// 0x205664: machine-generated draft
// not decompiled yet: sub_1FCA48
GFUNC(0x205664, u32, sub_205664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2056a0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r1 + 0x4f5);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 8);
        r12 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r12 + 0x28);
            t4 = *G<u32>(r12 + 0x2c);
            t5 = *G<u32>(r12 + 0x30);
            *G<u32>(fr + 0xc) = t3;
            *G<u32>(fr + 0x10) = t4;
            *G<u32>(fr + 0x14) = t5;
            r12 = t5;
            r14 = fr + 0xc;
            r2 = t3;
            r3 = t4;
        }
        r2 = r1 + 0x4e0;
        r1 = fr + 0xc;
    } else {
        t6 = *G<u32>(r1 + 8);
        if (r2 != 0) { t7 = *G<u32>(r1 + 0x10); }
        cnd_2056a0 = ((r2 != 0) ? t7 : t6) == 0;
        r2 = ((r2 != 0) ? t7 : t6);
        if (!(cnd_2056a0)) {
            *G<u32>(fr + 0) = *G<u32>(r2 + 0x8c);
            t9 = *G<u32>(r2 + 0x9c);
            *G<u32>(fr + 4) = t9;
            t10 = *G<u32>(r2 + 0xac);
            *G<u32>(fr + 8) = t10;
            r3 = t9;
            r2 = t10;
        }
        r2 = r1 + 0x4e0;
        r1 = fr + 0;
    }
    t11 = (u32)sub_1FCA48(r0, r1, r2);
    return t11;
}

// 0x20571c: machine-generated draft
// not decompiled yet: sub_129230, sub_129240, sub_2060DC
GFUNC(0x20571c, u32, sub_20571C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u32>(0x3156ec);
    t5 = *G<u32>(t4 + 0x20);
    t6 = *G<u32>(t4 + 0x18);
    *G<u8>(t6 + (((t5 << 3) - t5) << 2)) = 4;
    *G<u32>((t6 + (((t5 << 3) - t5) << 2)) + 4) = r0;
    *G<u32>((t6 + (((t5 << 3) - t5) << 2)) + 8) = r3;
    *G<u32>((t6 + (((t5 << 3) - t5) << 2)) + 0xc) = t3;
    *G<u16>((t6 + (((t5 << 3) - t5) << 2)) + 0x10) = (u32)((s32)r2 >> 4);
    *G<u16>((t6 + (((t5 << 3) - t5) << 2)) + 0x12) = (u32)((s32)r1 >> 4);
    *G<u16>((t6 + (((t5 << 3) - t5) << 2)) + 0x14) = (u32)((s32)t2 >> 4);
    *G<u16>((t6 + (((t5 << 3) - t5) << 2)) + 0x16) = (u32)((s32)t1 >> 4);
    t7 = (u32)sub_129230(r0, 0, 0, r3);
    *G<u32>(t4 + 0x20) = *G<u32>(t4 + 0x20) + 1;
    t9 = *G<u32>(0x3156f0);
    r5 = 0x315650;
    r7 = (u32)((s32)r1 >> 4);
    r6 = (t6 + (((t5 << 3) - t5) << 2)) + 4;
    r4 = t4;
    r8 = (u32)((s32)t2 >> 4);
    r2 = 0;
    r9 = (u32)((s32)t1 >> 4);
    r10 = t6;
    r0 = t9;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t9 == t4) {
        t10 = *G<u8>(r5 + 0x12);
        r0 = t10;
        if (t10 != 0) {
            t11 = *G<u8>(r5 + 0x11);
            r0 = t11;
            if (t11 == 0) {
                *G<u8>(r5 + 0x11) = 1;
                t12 = (u32)sub_2060DC();
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return sub_129240(r0);
}

// 0x205ad4: machine-generated draft
// not decompiled yet: sub_202098, sub_202134
GFUNC(0x205ad4, u32, sub_205AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_205afc{};
    u32 fl_205b30a{}, fl_205b30b{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x4c4);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x5a8);
        r0 = t2;
        if ((t2 & 8) != 0) {
            *G<u32>(r4 + 0x4c8) = r6;
            if (r2 != 0) { *G<u32>(r4 + 0x4c8) = ((r2 != 0) ? (r6 | 0x200) : r1); }
            if ((r0 & 0x200) == 0) { t3 = *G<u32>(r4 + 0x4c8); }
            t4 = (((r0 & 0x200) == 0) ? ((((r0 & 0x200) == 0) ? t3 : r0) | 0x100) : (((r0 & 0x200) == 0) ? t3 : r0));
            cnd_205afc = (r0 & 0x200) == 0;
            r5 = r4 + 0x4c8;
            r1 = ((r2 != 0) ? (r6 | 0x200) : r1);
            r0 = t4;
            if (!(cnd_205afc)) {
                t5 = *G<u32>(r4 + 0x10);
                r0 = t5;
                if (t5 == 0) goto L_205ba0;
                t7 = (u32)sub_202134(*G<u32>(0x2ef780), fr + 0, fr + 4);
                t8 = *G<u16>(fr + 4);
                *G<float>(fr + 8) = (float)(u32)*G<u16>(fr + 0) - 160.0f;
                *G<float>(fr + 0xc) = 120.0f - (float)t8;
                t11 = (u32)sub_202098(*G<u32>(r4 + 0x10), fr + 8);
                fl_205b30a = t11;
                fl_205b30b = 0;
                r0 = t11;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 != 0) {
                    t12 = *G<u32>(r4 + 0x4c8);
                    *G<u32>(r5) = t12 | 0x80;
                    r0 = t12 | 0x80;
                }
                r0 = *G<u32>(r4 + 0x4c8) | 0x40;
            }
            *G<u32>(r5) = r0;
        L_205ba0:
            if ((r6 & 0xc) != 0) {
                t14 = *G<u32>(r4 + 0x5a8);
                r0 = t14;
                if ((t14 & 0x800) != 0) {
                    t15 = *G<u32>(r4 + 0x4c8);
                    *G<u32>(r5) = t15 | 0x20;
                    r0 = t15 | 0x20;
                }
            }
            return fcall(*G<u32>(r4 + 0x4c4), r5, 0, r2, r3);
        }
    }
    return r0;
}

// 0x205be8: machine-generated draft
// not decompiled yet: sub_1313BC, sub_201DCC
GFUNC(0x205be8, u32, sub_205BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{};
    bool cnd_205d6c{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r7 = r1;
    r10 = r0;
    r0 = t1;
    if (t1 == 0) goto L_205d74;
    t3 = *G<u16>(*G<u32>(r0 + 0xc) + 0xe);
    r0 = t3;
    r8 = t3 - 1;
    r11 = (((s32)(t3 - 1) >= (s32)0) ? (fr + 0) : r11);
    if ((s32)(t3 - 1) < (s32)0) goto L_205d74;
L_205c1c:
    t4 = *G<u32>(r10 + 4);
    r0 = t4;
    r9 = ((t4 == 0) ? 0 : r9);
    if (t4 != 0) {
        t5 = *G<u32>(r0 + 0xc);
        t7 = *G<u32>((*G<u32>(t5 + 0x10) + t5) + (r8 << 2));
        r0 = t5;
        r1 = t7;
        r9 = t7 + t5;
    }
    if (r7 == 0) goto L_205d6c;
    t8 = (u32)sub_1313BC(r7 + 0xb8);
    t9 = (u32)sub_1313BC(r9);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = ((t8 == t9) ? r7 : t8);
    r5 = t9;
    if (t8 != t9) {
        if ((s32)r5 <= (s32)0) goto L_205d6c;
        t10 = *G<u32>(r7 + 0x10);
        if (t10 != 0) { t11 = *G<u32>(r7 + 0x14); }
        t12 = ((t10 != 0) ? (((t10 != 0) ? t11 : (r7 + 0x10)) - 4) : ((t10 != 0) ? t11 : (r7 + 0x10)));
        *G<u32>(fr + 0) = ((t10 == 0) ? 0 : t12);
        r1 = t10;
        r0 = ((t10 == 0) ? 0 : t12);
        r6 = ((((t10 == 0) ? 0 : t12) != 0) ? 1 : r6);
        r4 = ((((t10 == 0) ? 0 : t12) == 0) ? 0 : r4);
        if (((t10 == 0) ? 0 : t12) != 0) {
        L_205ca0:
            t13 = *G<u32>((r11 + (r6 << 2)) - 4);
            r0 = r11 + (r6 << 2);
            r4 = t13;
            r6 = r6 - 1;
            if (t13 != 0) {
            L_205cb4:
                t14 = (u32)sub_1313BC(r4 + 0xb8);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t14 == r5) goto L_205d1c;
                t15 = *G<u32>(r4 + 0x10);
                r1 = t15;
                r0 = r4 + 0x10;
                if (t15 != 0) {
                    t16 = *G<u32>(r0 + 4);
                    r0 = t16 - 4;
                    if (t16 != 4) {
                        if ((s32)r6 < (s32)0x14) { *G<u32>(r11 + (r6 << 2)) = r0; }
                        r6 = (((s32)r6 < (s32)0x14) ? (r6 + 1) : r6);
                    }
                }
                t17 = *G<u32>(((r4 != 0) ? (r4 + 4) : ((r4 == 0) ? (r7 + 0x14) : r0)));
                r1 = r7 + 0x14;
                r0 = t17;
                r4 = ((t17 != (r7 + 0x14)) ? (t17 - 4) : r4);
                if ((t17 != (r7 + 0x14)) && (t17 != 4)) goto L_205cb4;
            }
            if ((s32)r6 > (s32)0) goto L_205ca0;
            goto L_205d6c;
        }
    }
L_205d1c:
    if (r4 == 0) goto L_205d6c;
    t18 = *G<u8>(r9 + 0x15);
    r0 = t18;
    if (t18 == 1) goto L_205d90;
    t19 = *G<u32>(r4);
    t20 = *G<u32>(r10 + 4);
    t22 = vcallx(r4, 19, t20, *G<u32>(t19 + 0x4c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t23 = *G<u32>(r4);
    t24 = *G<u32>(r10 + 4);
    t26 = vcallx(r4, 16, t24, 0, *G<u32>(t23 + 0x40), 0.0f, 0.0f, *G<u32>(fr + 0));
    t41 = xr.s3;
    t40 = xr.s2;
    t39 = xr.s1;
    t38 = xr.s0;
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t38;
    f1 = t39;
    f2 = t40;
    f3 = t41;
    r5 = t22;
L_205d60:
    if (r5 != 0) { t27 = (u32)HAND(Game_Free(((r5 != 0) ? r5 : r0))); }
    r0 = ((r5 != 0) ? t27 : ((r5 != 0) ? r5 : r0));
L_205d6c:
    cnd_205d6c = !((s32)(r8 - 1) < 0);
    r8 = r8 - 1;
    if (cnd_205d6c) goto L_205c1c;
L_205d74:
    t28 = *G<u32>(r10 + 8);
    *G<u32>(r10) = 0;
    *G<u32>(r10 + 8) = t28 & 0xfffffff7;
    return 0;
L_205d90:
    t29 = (u32)sub_201DCC(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t29;
    if (t29 == 0) goto L_205d6c;
    t30 = *G<u32>(r4);
    t31 = *G<u32>(r10 + 4);
    t33 = vcallx(r4, 6, t31, *G<u32>(t30 + 0x18), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t34 = *G<u32>(r4);
    t35 = *G<u32>(r10 + 4);
    t37 = vcallx(r4, 3, t35, *G<u32>(t34 + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t45 = xr.s3;
    t44 = xr.s2;
    t43 = xr.s1;
    t42 = xr.s0;
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t42;
    f1 = t43;
    f2 = t44;
    f3 = t45;
    r5 = t33;
    goto L_205d60;
}

// 0x205e84: machine-generated draft
// not decompiled yet: sub_110D4C
GFUNC(0x205e84, u32, sub_205E84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_110D4C(r0 + 0x18, r1);
    t3 = *G<u32>(r0 + 0x54);
    *G<u32>(r0 + 0x54) = t3 - 1;
    return t3 - 1;
}

// 0x205ea4: machine-generated draft
// not decompiled yet: sub_20C304
GFUNC(0x205ea4, u32, sub_205EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = ((r2 & 0xff) | ((r2 & 0xff) << 8)) | (((r2 & 0xff) | ((r2 & 0xff) << 8)) << 0x10);
    return sub_20C304(r0, r1, t1);
}

// 0x205ec0: machine-generated draft
// not decompiled yet: sub_128DB4, sub_1FFA18
GFUNC(0x205ec0, u32, sub_205EC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t36{}, t37{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_206024{}, cnd_2060c0{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x2f04cc);
    t2 = *G<u32>(t1 + 8);
    r8 = 0x2f04cc;
    r0 = t1;
    r1 = t1 + 0x5d8;
    r2 = t2;
    r9 = t1 + 0x458;
    r10 = t1 + 0x298;
    r5 = t1 + 0x6a0;
    if ((t2 & 0x200) != 0) {
        t3 = *G<u32>(r1 + 4);
        *G<u8>(r0 + 0x81c) = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r3));
        r2 = t3;
        r3 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r3));
    }
    *G<u8>(r5 + 0xcc) = 0;
    t4 = *G<u32>(r1);
    r2 = 0;
    r1 = t4;
    r6 = 0x2f0500;
    r7 = 1;
    if (t4 != 0) {
        t6 = *G<u32>(*G<u32>(r6) + 0x80c);
        if (t6 != 0) { t7 = *G<u32>(t6 + 8); }
        r1 = t6;
        r4 = ((t6 != 0) ? t7 : r4);
        r11 = ((t6 != 0) ? r5 : r11);
        if (t6 != 0) {
            t9 = (u32)sub_128DB4(*G<u32>(r4));
            *G<u32>(r11) = t9;
            t10 = *G<u32>(r4 + 8);
            *G<u32>(r11 + 0x48) = t10;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            goto L_205f74;
        }
        *G<u8>(r5 + 0xcc) = r7;
        t11 = (u32)sub_1FFA18(0x10);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_1FFA18(0x10);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_205f74:
    r4 = 0;
    r11 = 0;
L_205f7c:
    t13 = *G<u8>((r9 + ((r4 + (r4 << 1)) << 3)) + 0x15);
    r0 = r4 + (r4 << 1);
    r1 = r9 + ((r4 + (r4 << 1)) << 3);
    r2 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r1 + 0x10);
        r1 = t14;
        if (t14 != 0) {
            t16 = *G<u32>((*G<u32>(r6) + (r4 << 2)) + 0x810);
            r1 = t16;
            if (t16 != 0) {
                t17 = *G<u32>(r1 + 8);
                t18 = *G<u32>(0x2f04cc);
                r7 = t17;
                r1 = t18;
                r8 = t18 + 0x6a0;
                if (r4 != 0x10) {
                    t19 = *G<u32>(r7);
                    *G<u32>(fr + 0) = (r1 + 0x458) + (r0 << 3);
                    t20 = *G<u32>((r1 + 0x458) + (r0 << 3));
                    *G<u32>(fr + 4) = (r1 + 0x458) + (r0 << 3);
                    t21 = (u32)sub_128DB4(t19 + t20);
                    *G<u32>((r8 + (r4 << 2)) + 4) = t21;
                    t22 = *G<u32>(fr + 4);
                    t23 = *G<u32>(r7 + 8);
                    *G<u32>((r8 + (r4 << 2)) + 0x4c) = *G<u32>(t22) + t23;
                    t26 = *G<u32>(*G<u32>(fr + 4) + 8);
                    t27 = ((t26 != 0x1400) ? (((t26 != 0x1400) ? (t26 - 0x1400) : t26) - 1) : ((t26 != 0x1400) ? (t26 - 0x1400) : t26));
                    t28 = (((t26 == 0x1400) || (((t26 != 0x1400) ? (t26 - 0x1400) : t26) == 1)) ? 1 : t27);
                    r1 = r8 + (r4 << 2);
                    r2 = t23;
                    r0 = t28;
                    r14 = 0;
                    if (!((t26 == 0x1400) || (((t26 != 0x1400) ? (t26 - 0x1400) : t26) == 1))) {
                        cnd_206024 = r0 == 1;
                        r0 = ((r0 == 1) ? 2 : r0);
                        if (!(cnd_206024)) {
                            r0 = ((r0 == 5) ? 4 : ((r0 != 5) ? 0 : r0));
                        }
                    }
                    t30 = *G<u32>(*G<u32>(fr + 0) + 0xc);
                    r2 = t30;
                    if (t30 != 0) goto L_206078;
                } else {
                    t32 = (u32)sub_128DB4(*G<u32>(r7));
                    *G<u32>(r8) = t32;
                    t33 = *G<u32>(r7 + 8);
                    *G<u32>(r8 + 0x48) = t33;
                    return t33;
                }
                r2 = *G<u32>(*G<u32>(fr + 0) + 4) * r0;
            L_206078:
                *G<u32>(r1 + 0x8c) = r2;
                goto L_2060c0;
            }
            *G<u8>(r5 + 0xcc) = 1;
            t36 = (u32)sub_1FFA18(r4);
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2060c0;
        }
        t37 = (u32)sub_1FFA18(r4);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>((r5 + (r4 << 2)) + 0x4c) = r10 + (r4 << 4);
        *G<u32>((r5 + (r4 << 2)) + 0x8c) = r11;
        r0 = (r5 + (r4 << 2)) + 0x4c;
        r1 = r10 + (r4 << 4);
    }
L_2060c0:
    cnd_2060c0 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_2060c0) goto L_205f7c;
    return r0;
}

// 0x206364: machine-generated draft
// not decompiled yet: sub_1FFB70
GFUNC(0x206364, u32, sub_206364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{};
    float t4{};
    t1 = *G<u32>(r0 + 4);
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        r0 = t2;
        if ((t2 & 2) == 0) {
            if ((r0 & 1) != 0) goto L_2063b0;
            t3 = (u32)sub_1FFB70(r4);
            t4 = *G<float>(r4 + 0x10);
            r0 = t3;
            r14 = 0;
            f0 = (float)t3;
            f1 = t4;
            if ((float)t3 != t4) goto L_2063b0;
        }
    }
    return 0;
L_2063b0:
    return 1;
}

// 0x2063b8: machine-generated draft
GFUNC(0x2063b8, u32, sub_2063B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2063cc: machine-generated draft
EXTRA_RESULTS(0x2063cc, 2)
GFUNC(0x2063cc, u32, sub_2063CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_206478{}, cnd_206498{};
    r3 = r0 | r1;
    r5 = ((((r0 | r1) & 3) == 0) ? 0x1010101 : r5);
    if (((r0 | r1) & 3) == 0) {
    L_2063e0:
        if (r2 >= 4) {
            t1 = *G<u32>(r0);
            t2 = *G<u32>(r1);
            r3 = t1;
            r0 = r0 + 4;
            r12 = t2;
            r1 = r1 + 4;
            r2 = r2 - 4;
            r4 = ((t1 - r5) & ~t1) & (r5 << 7);
            if (((((t1 - r5) & ~t1) & (r5 << 7)) == 0) && (t1 == t2)) goto L_2063e0;
            if ((((r3 & 0xff) - (r12 & 0xff)) | (r4 << 0x18)) != 0) return (xr.r1 = ((r3 & 0xff) - (r12 & 0xff)) | (r4 << 0x18), (r3 & 0xff) - (r12 & 0xff));
            r0 = (r3 & 0xff) - (r12 & 0xff);
            r1 = ((r3 & 0xff) - (r12 & 0xff)) | (r4 << 0x18);
            t3 = ((((r3 << 0x10) >> 0x10) - ((r12 << 0x10) >> 0x10)) | (r4 << 0x10)) != 0;
            if (t3 != 0) return (xr.r1 = (((r3 << 0x10) >> 0x10) - ((r12 << 0x10) >> 0x10)) | (r4 << 0x10), ((r3 << 0x10) >> 0x10) - ((r12 << 0x10) >> 0x10));
            r0 = ((r3 << 0x10) >> 0x10) - ((r12 << 0x10) >> 0x10);
            r1 = (((r3 << 0x10) >> 0x10) - ((r12 << 0x10) >> 0x10)) | (r4 << 0x10);
            t4 = (((((r3 & 0xffffff) - (r12 & 0xffffff)) | (r4 << 8)) == 0) ? (r3 >> 0x18) : ((r3 & 0xffffff) - (r12 & 0xffffff)));
            t5 = (((((r3 & 0xffffff) - (r12 & 0xffffff)) | (r4 << 8)) == 0) ? (t4 - (r12 >> 0x18)) : t4);
            return (xr.r1 = ((r3 & 0xffffff) - (r12 & 0xffffff)) | (r4 << 8), t5);
        }
    }
    if (r2 == 0) return (xr.r1 = r1, ((r2 == 0) ? 0 : r0));
    r0 = ((r2 == 0) ? 0 : r0);
L_206460:
    t6 = *G<u8>(r0);
    t7 = *G<u8>(r1);
    r3 = t6;
    r0 = r0 + 1;
    r12 = t7;
    r1 = r1 + 1;
    if (t6 != 0) {
        if (r3 == r12) {
            cnd_206478 = r2 == 1;
            r2 = r2 - 1;
            if (!(cnd_206478)) {
                t8 = *G<u8>(r0);
                t9 = *G<u8>(r1);
                r3 = t8;
                r0 = r0 + 1;
                r12 = t9;
                r1 = r1 + 1;
                if (t8 != 0) {
                    if (r3 == r12) {
                        cnd_206498 = r2 != 1;
                        r2 = r2 - 1;
                        if (cnd_206498) goto L_206460;
                    }
                }
            }
        }
    }
    return (xr.r1 = r1, r3 - r12);
}

// 0x2064d8: machine-generated draft
GFUNC(0x2064d8, u32, sub_2064D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x2e0808;
    *G<u16>(r0 + 0xc) = 0xffffffff;
    *G<u16>(r0 + 0xe) = 0;
    *G<u8>(r0 + 6) = r2;
    *G<u8>(r0 + 7) = r1;
    return r0;
}

// 0x2067b4: machine-generated draft
// not decompiled yet: sub_11B4FC, sub_127038, sub_20D8D0
EXTRA_RESULTS(0x2067b4, 2)
GFUNC(0x2067b4, u32, sub_2067B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t11{}, t12{}, t14{}, t16{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t2 = (u32)HAND(FrameRateIs60(G<App>(*G<u32>(0x2ef870))));
    r4 = r0;
    r5 = r1;
    r7 = 0x2ef870;
    r6 = r2;
    f16 = f0;
    f18 = f1;
    r14 = 0;
    f17 = 60.0f;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t4 = *G<u8>(*G<u32>(r4 + 0x10) + 6);
        r0 = t4;
        if (t4 == 0) goto L_206868;
    }
    t6 = (u32)sub_20D8D0(*G<u32>(r7));
    r0 = t6;
    r1 = 0;
    r14 = 0;
    f0 = f17 / (float)t6;
    f1 = (float)t6;
L_20680c:
    t7 = *G<u32>(r4 + 0x28);
    *G<float>(r4 + 0x24) = f0 * f16;
    t8 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x28) = r5;
    *G<u8>(r4 + 0x2c) = r6;
    t9 = ((1 & ~((t7 != r5) ? 0 : ((t7 == r5) ? 1 : r1))) & t8) == 0;
    r0 = t8;
    r2 = 1;
    r1 = 1 & ~((t7 != r5) ? 0 : ((t7 == r5) ? 1 : r1));
    f16 = f0 * f16;
    if (t9 != 0) goto L_206880;
    t11 = (u32)sub_11B4FC(*G<u32>(r4 + 0x10), r5, r6, r3, f16, f18, 0, 0, f2, f3);
    t12 = xr.r1;
    return (xr.r1 = t12, ((t11 != 0) ? 1 : t11));
L_206868:
    t14 = *G<u8>(*G<u32>(r7) + 0x11d);
    r0 = t14;
    f0 = f17 / (float)t14;
    f1 = (float)t14;
    goto L_20680c;
L_206880:
    if ((r0 & 8) != 0) {
        t16 = (u32)HAND(Node_SetVisible(*G<u32>(r4 + 0x10), 1));
        r0 = t16;
        r1 = 0;
        r14 = 0;
    }
    return sub_127038(*G<u32>(r4 + 0x10), r5, r6, r3, f16, f18, 0, 0, f2, f3);
}

// 0x206b34: machine-generated draft
// not decompiled yet: sub_11B0EC, sub_11BC40, sub_120860, sub_2057BC, sub_2057EC, sub_2058C8
GFUNC(0x206b34, u32, sub_206B34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t109{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t118{}, t119{}, t12{}, t120{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t13{}, t131{}, t132{}, t133{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{};
    bool cnd_206b80{}, cnd_206c08{}, cnd_206d8c{}, cnd_206d98{}, cnd_206e54{}, cnd_206e8c{}, cnd_206ea4{}, cnd_206eec{}, cnd_206f28{}, cnd_206f68{}, cnd_207064{}, cnd_207070{}, cnd_207104{}, cnd_207220{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 64) = r0;
    *G<u32>(fr + 68) = r1;
    *G<u32>(fr + 72) = r2;
    t1 = *G<u32>(fr + 0x48);
    r5 = r1;
    r7 = r0;
    r0 = t1;
    if ((t1 & 0x80000) != 0) {
        t2 = *G<u16>(r7 + 4);
        *G<u16>(r7 + 4) = t2 & 0xfffffffe;
        t3 = *G<u32>(r7 + 0xe0);
        r0 = t3;
        r6 = 0;
        r1 = t2 & 0xfffffffe;
        if (t3 != 0) {
            t4 = *G<u8>(r7 + 0xe4);
            r0 = t4;
            r4 = 0;
            r8 = (((s32)t4 > (s32)0) ? 0x2ef858 : r8);
            if ((s32)t4 > (s32)0) {
            L_206b80:
                t5 = *G<u32>(r7 + 0xe0);
                t6 = *G<u32>(r8);
                t7 = *G<u16>(t5 + (r4 << 1));
                t8 = *G<u32>(((t6 + 8) + ((t7 + (t7 << 3)) << 2)) + 8);
                t9 = *G<u32>(t8 + 0x48);
                if ((t9 & 0x1000) == 0) { t10 = (u32)HAND(Node_SetVisible(t8, (((t9 & 0x1000) == 0) ? r6 : t9))); }
                t11 = *G<u8>(r7 + 0xe4);
                cnd_206b80 = (s32)t11 > (s32)(r4 + 1);
                r0 = t11;
                r1 = (((t9 & 0x1000) == 0) ? r6 : t9);
                r4 = r4 + 1;
                if (cnd_206b80) goto L_206b80;
            }
        }
    }
    t12 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x30) = (t12 & 0x20000) >> 0x11;
    r0 = (t12 & 0x20000) >> 0x11;
    r10 = 0;
    r2 = t12 & 0x20000;
    r1 = t12 & 0x40000;
    r9 = (t12 & 0x40000) >> 0x12;
    if ((t12 & 0x70) != 0) {
        t13 = *G<u32>(fr + 0x48);
        t14 = *G<u32>(fr + 0x48);
        t15 = *G<u32>(fr + 0x48);
        t16 = (((t14 & 0x20) != 0) ? ((((t13 & 0x10) != 0) ? 0x784 : r10) | 0x10) : (((t13 & 0x10) != 0) ? 0x784 : r10));
        r0 = t15;
        r10 = (((t15 & 0x40) != 0) ? (t16 | 0x20) : t16);
    }
    *G<u32>(r7 + 0x4c) = r5;
    t17 = *G<u32>(r5 + 0x94);
    *G<u32>(fr + 0x28) = (((s32)t17 <= (s32)0) ? 0 : (((s32)t17 > (s32)0) ? 8 : t17));
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    t18 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x18) = 0x2ef7f4;
    *G<u32>(fr + 0x24) = ((t18 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    t19 = *G<u32>(r7 + 0x4c);
    t20 = *G<u32>(t19 + 0x20);
    t21 = ((t20 == 0) ? 0 : ((t20 != 0) ? ((t19 + 0x20) + t20) : (t19 + 0x20)));
    t22 = *G<u32>(t19 + 0x1c);
    t23 = ((t21 == 0) ? 0 : ((t21 != 0) ? (t21 + 0x1c) : r4)) + (t22 << 4);
    cnd_206c08 = ((t21 == 0) ? 0 : ((t21 != 0) ? (t21 + 0x1c) : r4)) == t23;
    r0 = t22;
    r1 = t19;
    r8 = 0;
    r2 = t20;
    r4 = ((t21 == 0) ? 0 : ((t21 != 0) ? (t21 + 0x1c) : r4));
    r6 = t23;
    if (!(cnd_206c08)) {
    L_206c84:
        t24 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r9;
        t26 = (u32)sub_2058C8(r7, ((t24 != 0) ? (t24 + (r4 + 0xc)) : t24), *G<u32>(fr + 0x28), r10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t27 = *G<u32>(fr + 0x20);
        t28 = *G<u32>(fr + 0x1c);
        t29 = *G<u32>(fr + 0x24);
        r1 = t27 - t28;
        r0 = t29 & 0x3fffffff;
        r2 = fr + 0x18;
        r3 = t28;
        r14 = 0;
        r5 = t26;
        if ((s32)(t29 & 0x3fffffff) <= (s32)(u32)((s32)(t27 - t28) >> 2)) {
            t30 = (u32)sub_2057EC(r2, ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r1)), 0, 0, f0, f1);
            r1 = 0;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t30 == 0) goto L_206d04;
        }
        t31 = *G<u32>(fr + 0x20);
        if (t31 != 0) { *G<u32>(t31) = r5; }
        t32 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x20) = t32 + 4;
        r0 = t32 + 4;
    L_206d04:
        if (r8 == 0) {
            r8 = 0x2f0b7c;
            if (r5 != 0) {
                t35 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t137 = xr.s3;
                t136 = xr.s2;
                t135 = xr.s1;
                t134 = xr.s0;
                r0 = t35;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t134;
                f1 = t135;
                f2 = t136;
                f3 = t137;
            L_206d28:
                if (r0 == r8) {
                    r8 = r5;
                    goto L_206d48;
                }
                t36 = *G<u32>(r0);
                r0 = t36;
                if (t36 != 0) goto L_206d28;
            }
            r8 = 0;
        }
    L_206d48:
        t37 = *G<u32>(r7 + 0x58);
        r0 = t37;
        if (t37 == 0) {
            r11 = 0x2f0b64;
            if (r5 != 0) {
                t40 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t141 = xr.s3;
                t140 = xr.s2;
                t139 = xr.s1;
                t138 = xr.s0;
                r0 = t40;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t138;
                f1 = t139;
                f2 = t140;
                f3 = t141;
            L_206d70:
                if (r0 == r11) goto L_206d88;
                t41 = *G<u32>(r0);
                r0 = t41;
                if (t41 != 0) goto L_206d70;
            }
            r5 = 0;
        L_206d88:
            *G<u32>(r7 + 0x58) = r5;
        }
        cnd_206d8c = (r4 + 0x10) != r6;
        r4 = r4 + 0x10;
        if (cnd_206d8c) goto L_206c84;
    }
    t42 = *G<u32>(r7 + 0x4c);
    t43 = *G<u32>(t42 + 0x98);
    t44 = ((t43 == 0) ? 0 : ((t43 != 0) ? ((t42 + 0x98) + t43) : (t42 + 0x98)));
    t45 = *G<u32>(t42 + 0x94);
    t46 = ((t44 == 0) ? 0 : ((t44 != 0) ? (t44 + 0x1c) : r4)) + (t45 << 4);
    t47 = ((((t44 == 0) ? 0 : ((t44 != 0) ? (t44 + 0x1c) : r4)) != t46) ? 0 : r10);
    cnd_206d98 = ((t44 == 0) ? 0 : ((t44 != 0) ? (t44 + 0x1c) : r4)) == t46;
    r0 = t45;
    r5 = 0;
    r1 = t42;
    r2 = t43;
    r4 = ((t44 == 0) ? 0 : ((t44 != 0) ? (t44 + 0x1c) : r4));
    r9 = t46;
    r10 = t47;
    if (!(cnd_206d98)) {
    L_206dd4:
        t48 = *G<u32>(r4 + 0xc);
        t49 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = r10;
        t50 = (u32)sub_2058C8(r7, ((t48 == 0) ? r10 : ((t48 != 0) ? (t48 + (r4 + 0xc)) : t48)), t49, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t51 = *G<u32>(fr + 0x1c);
        t52 = *G<u32>(fr + 0x20);
        t53 = *G<u32>(fr + 0x24);
        r1 = t52 - t51;
        r0 = t53 & 0x3fffffff;
        r2 = fr + 0x18;
        r3 = t53;
        r14 = 0;
        r6 = t50;
        if ((s32)(t53 & 0x3fffffff) <= (s32)(u32)((s32)(t52 - t51) >> 2)) {
            t54 = (u32)sub_2057EC(r2, ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r1)), 0, 0, f0, f1);
            r1 = 0;
            r0 = t54;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t54 == 0) goto L_206e54;
        }
        t55 = *G<u32>(fr + 0x20);
        if (t55 != 0) { *G<u32>(t55) = r6; }
        t56 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x20) = t56 + 4;
        r0 = t56 + 4;
    L_206e54:
        cnd_206e54 = (r4 + 0x10) != r9;
        r4 = r4 + 0x10;
        r5 = r5 + 1;
        if (cnd_206e54) goto L_206dd4;
        if (r5 != 0) {
            t57 = *G<u32>(fr + 0x1c);
            t58 = *G<u32>(fr + 0x20);
            r9 = t57;
            r6 = t58;
            r5 = t57;
            if (t57 != t58) {
            L_206e80:
                r4 = r9;
                if (r9 != r6) {
                L_206e8c:
                    t59 = *G<u32>(r5);
                    t61 = (u32)sub_120860(t59, *G<u32>(r4), 0, 0, f0);
                    cnd_206e8c = (r4 + 4) != r6;
                    r0 = t61;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 4;
                    if (cnd_206e8c) goto L_206e8c;
                }
                cnd_206ea4 = (r5 + 4) != r6;
                r5 = r5 + 4;
                if (cnd_206ea4) goto L_206e80;
            }
            t62 = (u32)sub_11BC40(r7, fr + 0x18, r2, r3, f0);
            r1 = 0;
            r0 = t62;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x1c);
    t64 = *G<u32>(fr + 0x18);
    if (t64 != 0) { t65 = *G<u32>(fr + 0x1c); }
    r0 = ((t64 != 0) ? t65 : t64);
    if (!((t64 == 0) || (((t64 != 0) ? t65 : t64) == 0))) {
        t66 = *G<u32>(fr + 0x18);
        t67 = *G<u32>(fr + 0x1c);
        t70 = vcallx(t66, 3, t67, *G<u32>(*G<u32>(t66) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t145 = xr.s3;
        t144 = xr.s2;
        t143 = xr.s1;
        t142 = xr.s0;
        r0 = t70;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t142;
        f1 = t143;
        f2 = t144;
        f3 = t145;
    }
    t71 = *G<u32>(r7 + 0x4c);
    t72 = *G<u32>(t71 + 0x50);
    t73 = ((t72 == 0) ? 0 : ((t72 != 0) ? ((t71 + 0x50) + t72) : (t71 + 0x50)));
    t74 = *G<u32>(t71 + 0x4c);
    t75 = ((t73 == 0) ? 0 : ((t73 != 0) ? (t73 + 0x1c) : r4)) + (t74 << 4);
    t76 = ((((t73 == 0) ? 0 : ((t73 != 0) ? (t73 + 0x1c) : r4)) != t75) ? 0x2ef960 : r6);
    t77 = ((((t73 == 0) ? 0 : ((t73 != 0) ? (t73 + 0x1c) : r4)) != t75) ? 0 : r9);
    cnd_206eec = ((t73 == 0) ? 0 : ((t73 != 0) ? (t73 + 0x1c) : r4)) == t75;
    r0 = t74;
    r1 = t71;
    r2 = t72;
    r4 = ((t73 == 0) ? 0 : ((t73 != 0) ? (t73 + 0x1c) : r4));
    r5 = t75;
    r6 = t76;
    r9 = t77;
    if (!(cnd_206eec)) {
    L_206f28:
        t78 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r9;
        t79 = (u32)sub_2058C8(r7, ((t78 == 0) ? r9 : ((t78 != 0) ? (t78 + (r4 + 0xc)) : t78)), 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t80 = *G<u8>(r6);
        *G<u8>(r6) = t80 + 1;
        cnd_206f28 = (r4 + 0x10) != r5;
        r1 = 0;
        r0 = t80 + 1;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 0x10;
        if (cnd_206f28) goto L_206f28;
    }
    t81 = *G<u32>(r7 + 0x4c);
    t82 = *G<u32>(t81 + 0x48);
    t83 = ((t82 == 0) ? 0 : ((t82 != 0) ? ((t81 + 0x48) + t82) : (t81 + 0x48)));
    t84 = *G<u32>(t81 + 0x44);
    t85 = ((t83 == 0) ? 0 : ((t83 != 0) ? (t83 + 0x1c) : r6)) + (t84 << 4);
    t86 = ((((t83 == 0) ? 0 : ((t83 != 0) ? (t83 + 0x1c) : r6)) != t85) ? 0 : r10);
    cnd_206f68 = ((t83 == 0) ? 0 : ((t83 != 0) ? (t83 + 0x1c) : r6)) == t85;
    r0 = t84;
    r1 = t81;
    r2 = t82;
    r6 = ((t83 == 0) ? 0 : ((t83 != 0) ? (t83 + 0x1c) : r6));
    r11 = t85;
    r10 = t86;
    if (!(cnd_206f68)) {
    L_206fa0:
        t87 = *G<u32>(r6 + 0xc);
        *G<u32>(fr + 0) = r10;
        t88 = (u32)sub_2058C8(r7, ((t87 == 0) ? r10 : ((t87 != 0) ? (t87 + (r6 + 0xc)) : t87)), 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r0 = t88;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = 0x2f0af0;
        r4 = t88;
        if (t88 != 0) {
            t91 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t149 = xr.s3;
            t148 = xr.s2;
            t147 = xr.s1;
            t146 = xr.s0;
            r0 = t91;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t146;
            f1 = t147;
            f2 = t148;
            f3 = t149;
        L_206fe4:
            if (r0 == r5) goto L_206ffc;
            t92 = *G<u32>(r0);
            r0 = t92;
            if (t92 != 0) goto L_206fe4;
        }
        r4 = r10;
    L_206ffc:
        r9 = r7 + 0x78;
        if (r4 != 0) {
            t93 = *G<u32>(r9);
            r5 = t93;
            if (t93 != 0) {
                t94 = *G<u32>(r5);
                r0 = t94;
                if (t94 == r4) goto L_207064;
                t95 = *G<u32>(r5 + 4);
                r0 = t95;
                if (t95 != 0) {
                L_20702c:
                    t96 = *G<u32>(r0);
                    r1 = t96;
                    if (t96 == r4) goto L_207064;
                    t97 = *G<u32>(r0 + 4);
                    r5 = r0;
                    r0 = t97;
                    if (t97 != 0) goto L_20702c;
                }
            }
            t98 = (u32)sub_2057BC();
            if (t98 != 0) { *G<u32>(t98) = r4; }
            if (t98 != 0) { *G<u32>(t98 + 4) = r10; }
            if (r5 != 0) { *G<u32>(r5 + 4) = t98; }
            if (r5 == 0) { *G<u32>(r9) = t98; }
            r0 = t98;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_207064:
        cnd_207064 = (r6 + 0x10) != r11;
        r6 = r6 + 0x10;
        if (cnd_207064) goto L_206fa0;
    }
    t99 = *G<u32>(r7 + 0x4c);
    t100 = *G<u32>(t99 + 0x58);
    t101 = ((t100 == 0) ? 0 : ((t100 != 0) ? ((t99 + 0x58) + t100) : (t99 + 0x58)));
    t102 = *G<u32>(t99 + 0x54);
    t103 = ((t101 == 0) ? 0 : ((t101 != 0) ? (t101 + 0x1c) : r4)) + (t102 << 4);
    t104 = ((((t101 == 0) ? 0 : ((t101 != 0) ? (t101 + 0x1c) : r4)) != t103) ? 0 : r10);
    cnd_207070 = ((t101 == 0) ? 0 : ((t101 != 0) ? (t101 + 0x1c) : r4)) == t103;
    r1 = t99;
    r0 = t102;
    r2 = t100;
    r4 = ((t101 == 0) ? 0 : ((t101 != 0) ? (t101 + 0x1c) : r4));
    r9 = t103;
    r10 = t104;
    if (!(cnd_207070)) {
    L_2070a8:
        t105 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r10;
        t106 = (u32)sub_2058C8(r7, ((t105 == 0) ? r10 : ((t105 != 0) ? (t105 + (r4 + 0xc)) : t105)), 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r0 = t106;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r6 = 0x2f0af4;
        r5 = t106;
        if (t106 != 0) {
            t109 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t153 = xr.s3;
            t152 = xr.s2;
            t151 = xr.s1;
            t150 = xr.s0;
            r0 = t109;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t150;
            f1 = t151;
            f2 = t152;
            f3 = t153;
        L_2070ec:
            if (r0 == r6) goto L_207104;
            t110 = *G<u32>(r0);
            r0 = t110;
            if (t110 != 0) goto L_2070ec;
        }
        r5 = r10;
    L_207104:
        t111 = *G<u32>(r7 + 0x48);
        *G<u32>(r7 + 0x48) = t111 | 0x10;
        *G<u32>(r7 + 0x88) = r5;
        cnd_207104 = (r4 + 0x10) != r9;
        r0 = t111 | 0x10;
        r4 = r4 + 0x10;
        if (cnd_207104) goto L_2070a8;
    }
    t113 = *G<u32>(*G<u32>(r7 + 0x4c) + 0x7c);
    r0 = t113;
    if (t113 != 0) {
        t114 = *G<u32>(r7 + 0x78);
        r0 = t114;
        if (t114 != 0) {
            t115 = *G<u32>(r0);
            r4 = t115;
            r5 = 0x2f0af0;
            if (t115 != 0) {
                t118 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t157 = xr.s3;
                t156 = xr.s2;
                t155 = xr.s1;
                t154 = xr.s0;
                r0 = t118;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t154;
                f1 = t155;
                f2 = t156;
                f3 = t157;
            L_20715c:
                if (r0 == r5) goto L_207174;
                t119 = *G<u32>(r0);
                r0 = t119;
                if (t119 != 0) goto L_20715c;
            }
            r4 = 0;
        L_207174:
            *G<u32>(r7 + 0x7c) = r4;
        }
    }
    if (r8 != 0) {
        t120 = *G<u32>(fr + 0x30);
        t122 = (u32)sub_11B0EC(r7, *G<u32>(r7 + 0x4c), r8, t120, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t122;
        r14 = 0;
    }
    t123 = *G<u32>(fr + 0x48);
    if ((t123 & 0x10000) != 0) { t124 = *G<u32>(r7 + 0x58); }
    r0 = (((t123 & 0x10000) != 0) ? t124 : t123);
    if (!(((t123 & 0x10000) == 0) || ((((t123 & 0x10000) != 0) ? t124 : t123) == 0))) {
        t125 = *G<u32>(r0 + 0x164);
        t126 = *G<u32>(r0 + 0x168);
        r0 = 0;
        r1 = t126;
        r2 = (u32)((s32)(t126 - t125) >> 2);
        if ((s32)(u32)((s32)(t126 - t125) >> 2) > (s32)0) {
            t127 = *G<u32>(0x2e27bc);
            r1 = t127 << 0x1e;
            r3 = (t127 << 0x1e) >> 6;
        L_2071d4:
            t131 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r7 + 0x58) + 0x164) + (r0 << 2)) + 0x50);
            r1 = t131;
            if (t131 != 0) {
                t132 = *G<u32>(r1 + 0x11c);
                r1 = r1 + 0x118;
                r4 = t132;
                r12 = (t132 << 0x19) >> 0x1d;
                if (((t132 << 0x19) >> 0x1d) == 4) {
                    *G<u32>(r1 + 4) = (r4 & 0xffffff8f) | 0x50;
                    t133 = *G<u32>(r1 + 0xc);
                    *G<u32>(r1 + 0xc) = (t133 & 0xfcffffff) | r3;
                    r4 = (r4 & 0xffffff8f) | 0x50;
                    r12 = (t133 & 0xfcffffff) | r3;
                }
            }
            cnd_207220 = (s32)(u32)(u16)(r0 + 1) < (s32)r2;
            r0 = (u32)(u16)(r0 + 1);
            if (cnd_207220) goto L_2071d4;
        }
    }
    return r0;
}

// 0x20746c: machine-generated draft
// not decompiled yet: sub_11C180, sub_11C190, sub_120834, sub_123768, sub_12378C, sub_1237AC, sub_205174, sub_2051A4
GFUNC(0x20746c, u32, sub_20746C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_20754c{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u32>(r0 + 0x34);
    r5 = r0;
    r7 = r1;
    r4 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_12378C(r5 + 0x10, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t3 = (u32)sub_2051A4(r5 + 0x10, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t4 = (u32)sub_205174(r5 + 0x30, 0);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r5 + 0x148);
    *G<u32>(fr + 4) = *G<u32>(0x2d1ec0);
    *G<u8>(fr + 4) = t5;
    t8 = (u32)sub_11C180(*G<u32>(0x2ef830), r7, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = t8;
    t9 = (u32)sub_120834(fr + 8, 0x40, 0x3f, 0x2d1f54, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = t9;
    r8 = 0x2ef830;
    r6 = ((t5 == 1) ? 1 : 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r4 = 0;
    r9 = (((s32)((t5 == 1) ? 1 : 2) > (s32)0) ? (fr + 4) : r9);
    r10 = (((s32)((t5 == 1) ? 1 : 2) > (s32)0) ? (fr + 0x48) : r10);
    if ((s32)((t5 == 1) ? 1 : 2) > (s32)0) {
    L_20750c:
        *G<u32>(fr + 0x48) = r7;
        *G<u32>(fr + 0) = r10;
        t10 = *G<u8>(r9 + r4);
        t11 = *G<u32>(r5 + 0x140);
        t13 = (u32)sub_11C190(*G<u32>(r8), t11, t10, fr + 8, f0, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r1 = t13;
        r0 = t13;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
            t15 = (u32)sub_1237AC(r5 + 0x10, r1, *G<u32>(fr + 0x48), 0, f0, f1);
            r2 = 0;
            r0 = t15;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t15;
            goto L_20755c;
        }
        cnd_20754c = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_20754c) goto L_20750c;
    }
    r4 = r7;
L_20755c:
    t16 = (u32)sub_205174(r5 + 0x30, r4);
    return sub_123768(r5 + 0x10, r4, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x207588: machine-generated draft
// not decompiled yet: sub_204630
GFUNC(0x207588, u32, sub_207588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    r4 = r0;
    r5 = r1;
    r6 = 0;
L_207598:
    t1 = (u32)sub_204630(r4 + 0xb4, 0, 0, r3);
    t2 = *G<u32>(t1 + 8);
    *G<u32>(r4 + 0x174) = t2;
    r0 = t1;
    r1 = t2;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
    L_2075b0:
        t3 = *G<u32>(r0);
        r1 = t3;
        r0 = ((t3 != 0) ? t3 : r0);
        if (t3 != 0) goto L_2075b0;
        t4 = *G<u32>(r0 + 0xc);
        *G<u32>(r4 + 0x184) = t4;
        *G<u8>(r4 + 0x188) = r6;
        t5 = *G<u32>(r4 + 0x180);
        if (t5 == t4) { *G<u32>(r4 + 0x184) = r6; }
        if (t5 == t4) { *G<u32>(r4 + 0x180) = r6; }
        r0 = t4;
        r1 = t5;
    }
    t6 = *G<u32>(r2 + 8);
    r0 = t6;
    if (t6 != r5) goto L_207598;
    return r0;
}

// 0x2076a8: machine-generated draft
// not decompiled yet: sub_12B2C4, sub_20A638
EXTRA_RESULTS(0x2076a8, 2)
GFUNC(0x2076a8, u32, sub_2076A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x2fd62c);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd62c);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_12B2C4(0x342e3c);
            r0 = 0x2fd62c;
            r1 = 0x1fce3c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, 0x342e3c);
}

// 0x207734: machine-generated draft
GFUNC(0x207734, u32, sub_207734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r1);
    r3 = r0;
    r4 = ((r1 != t1) ? 0 : r4);
    r0 = t1;
    if (r1 != t1) {
    L_20774c:
        t2 = *G<u32>(r1);
        t3 = *G<u32>(r1 + 4);
        *G<u32>(t2 + 4) = t3;
        *G<u32>(t3) = t2;
        t4 = *G<u32>(r3);
        *G<u32>(r3) = t4 - 1;
        *G<u32>(r1) = r4;
        *G<u32>(r1 + 4) = r4;
        r2 = t2;
        r12 = t4 - 1;
        r1 = t2;
        if (t2 != r0) goto L_20774c;
    }
    return r0;
}

// 0x207780: machine-generated draft
// not decompiled yet: sub_200358, sub_203F7C
GFUNC(0x207780, u32, sub_207780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(0x2f0d34);
    r1 = t2;
    r4 = t1;
    if (t2 == 0) goto L_2077b4;
    *G<u32>(fr + 0) = r4;
    if (r4 != 0) {
        t3 = (u32)sub_203F7C(1, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2077b0:
    return r0;
L_2077b4:
    if (r4 == 0) goto L_2077b0;
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_200358(0, fr + 0, 0, r3);
    t6 = fcallx(*G<u32>(fr + 0), (r4 << 0x1e) >> 0xe, 0x101, 0, r4 & 0xfffffffc, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t6;
}

// 0x207e54: machine-generated draft
// not decompiled yet: sub_123E1C, sub_20A790
GFUNC(0x207e54, u32, sub_207E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r1;
    r5 = t1;
    r6 = r0;
    r0 = ((t1 == r1) ? r1 : r0);
    if (t1 != r1) {
        if (r5 != 0) { t2 = (u32)sub_123E1C(r0, 0, r2, r3, f0); }
        *G<u32>(r6 + 0xc) = r4;
        if (r4 != 0) { t3 = (u32)sub_20A790(((r4 != 0) ? r6 : ((r5 != 0) ? t2 : r0)), 0, r2, r3, f0); }
        r0 = r5;
    }
    return r0;
}

// 0x208078: machine-generated draft
// not decompiled yet: sub_11E428, sub_204C8C, sub_204CF4
GFUNC(0x208078, u32, sub_208078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    r4 = 0x2f0520;
    if (r0 != 0) {
        t1 = *G<u8>(r4 + 4);
        r0 = t1;
        if (t1 == 0) goto L_2080c0;
        t2 = (u32)sub_11E428(0, 0, 0, 0, f0);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_204CF4();
        r0 = t3;
        r14 = 0;
        if (t3 == 0) goto L_2080c0;
        t4 = (u32)sub_204C8C(0, 0, r2, r3, f0);
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 4) = r0;
L_2080c0:
    return r0;
}

// 0x208124: machine-generated draft
// not decompiled yet: sub_204BC0, sub_20816C, sub_208198
GFUNC(0x208124, u32, sub_208124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_208198(0);
    t2 = (u32)sub_20816C(1);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_204BC0(4, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x208140: machine-generated draft
// not decompiled yet: sub_204BC0
GFUNC(0x208140, u32, sub_208140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_204BC0(4, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t1;
}

// 0x20816c: machine-generated draft
// not decompiled yet: sub_204BC0
GFUNC(0x20816c, u32, sub_20816C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_204BC0(7, fr + 8, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t1;
}

// 0x208198: machine-generated draft
GFUNC(0x208198, u32, sub_208198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f054c) = r0;
    return r0;
}

// 0x208984: machine-generated draft
// not decompiled yet: sub_20D6E8
GFUNC(0x208984, u32, sub_208984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2089ac{}, cnd_2089dc{}, cnd_208a24{}, cnd_208ab0{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r1;
    r5 = r2;
    r14 = fr + 0;
    r1 = 0;
L_20899c:
    t1 = (u32)(s32)*G<s8>(r0 + r1);
    r2 = t1;
    if (!((t1 == 0) || (t1 == 0x3a))) {
        *G<u8>(r14 + r1) = r2;
        cnd_2089ac = (s32)(r1 + 1) < (s32)8;
        r1 = r1 + 1;
        if (cnd_2089ac) goto L_20899c;
        t2 = (u32)sub_20D6E8(0, 0, 0, r3);
        t3 = xr.r1;
        r0 = 0;
        r1 = t3;
        r2 = 0x2d2178;
        r3 = 0;
        r12 = 0;
        r14 = 0;
    L_2089d0:
        t4 = (u32)(s32)*G<s8>(r2 + r0);
        r1 = t4;
        if (t4 == 0x3a) goto L_208a4c;
        cnd_2089dc = (s32)(r0 + 1) < (s32)8;
        r6 = r3 << 8;
        r0 = r0 + 1;
        r3 = ((r12 >> 0x18) | (r3 << 8)) | (u32)((s32)r1 >> 0x1f);
        r12 = r1 | (r12 << 8);
        if (cnd_2089dc) goto L_2089d0;
    } else {
        *G<u8>(r14 + r1) = 0x3a;
        r12 = 0;
        r0 = 0;
        r3 = 0;
        r2 = r14;
    L_208a18:
        t5 = (u32)(s32)*G<s8>(r2 + r0);
        r1 = t5;
        if (t5 == 0x3a) goto L_208a4c;
        cnd_208a24 = (s32)(r0 + 1) < (s32)8;
        r6 = r3 << 8;
        r0 = r0 + 1;
        r3 = ((r12 >> 0x18) | (r3 << 8)) | (u32)((s32)r1 >> 0x1f);
        r12 = r1 | (r12 << 8);
        if (cnd_208a24) goto L_208a18;
    }
    r12 = 0;
    r3 = 0;
L_208a4c:
    r0 = (((r12 | r3) == 0) ? 0xe0e046bc : (r12 | r3));
    r14 = (((r12 | r3) != 0) ? 0x3159c0 : r14);
    r1 = (((r12 | r3) != 0) ? 0 : r1);
    if ((r12 | r3) == 0) goto L_208a88;
L_208a60:
    t6 = *G<u32>((r14 + (r1 << 4)) + 8);
    r2 = r14 + (r1 << 4);
    r0 = t6;
    if (t6 == 0) goto L_208a90;
    t7 = *G<u32>(r2);
    t8 = *G<u32>(r2 + 4);
    r0 = (t7 ^ r12) | (t8 ^ r3);
    r2 = t8 ^ r3;
    if (((t7 ^ r12) | (t8 ^ r3)) != 0) goto L_208ab0;
    r0 = 0xc82044b4;
L_208a88:
    return r0;
L_208a90:
    *G<u32>((r14 + (r1 << 4)) + 4) = r3;
    *G<u32>(r14 + (r1 << 4)) = r12;
    *G<u32>(r2 + 8) = r4;
    *G<u8>(r2 + 0xc) = r5;
    return 0;
L_208ab0:
    cnd_208ab0 = (s32)(r1 + 1) < (s32)0x20;
    r1 = r1 + 1;
    if (cnd_208ab0) goto L_208a60;
    return 0xd8604659;
}

// 0x208bd0: machine-generated draft
// not decompiled yet: sub_127BD0, sub_20A654, sub_20A9E4
GFUNC(0x208bd0, u32, sub_208BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_208c60{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(r0) = 0x2dec20;
    t1 = (u32)HAND(VecCtor(r0 + 0x18, 0x128444, 0x790, 2));
    *G<u32>(t1 + 0xf20) = 0;
    *G<u32>(t1 + 0xf24) = 0;
    *G<u8>(t1 + 0xf28) = 0;
    *G<u32>(t1 + 0xf2c) = 0;
    *G<u32>(t1 + 0xf30) = 0;
    *G<u32>(t1 + 0xf34) = 0;
    *G<u32>(t1 + 0xf40) = 0;
    *G<u32>(t1 + 0xf44) = 0;
    *G<u8>(t1 + 0xf48) = 0;
    *G<u8>(t1 + 0xf49) = 0;
    *G<u8>(t1 + 0xf4a) = 0;
    *G<u8>(t1 + 0xf4b) = 0;
    *G<float>(t1 + 0xf4c) = 1.0f;
    t2 = (u32)sub_127BD0(t1 - 0x14, r1);
    *G<u8>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    r5 = r1;
    r3 = 0;
    r0 = 0;
    r2 = fr + 0;
    r14 = 0;
    r4 = t1 - 0x18;
    r6 = 0;
    r1 = 0;
L_208c60:
    *G<u32>((r2 + (r1 << 2)) + 0x10) = r6;
    *G<u32>((r2 + ((r1 + 1) << 2)) + 0x10) = r6;
    cnd_208c60 = (r0 + 2) < 0xc;
    r3 = r2 + (r1 << 2);
    r0 = r0 + 2;
    r12 = r2 + ((r1 + 1) << 2);
    r1 = r1 + 2;
    if (cnd_208c60) goto L_208c60;
    *G<u8>(fr + 4) = 7;
    *G<u8>(fr + 5) = 7;
    *G<u8>(fr + 0) = 3;
    *G<u32>(fr + 0x18) = 0x311774;
    *G<u32>(fr + 0x10) = 0x31176c;
    *G<u32>(fr + 0x14) = 0x31177c;
    *G<u8>(fr + 6) = 0xf;
    t4 = (u32)sub_20A9E4(*G<u32>(r4 + 0xc));
    t5 = (u32)sub_20A654(r4 + 0x18, fr + 0, t4);
    t6 = *G<u32>(r4 + 0x14);
    t8 = (u32)sub_20A9E4(*G<u32>(r4 + 0xc) + ((t6 + (t6 << 1)) << 6));
    t9 = (u32)sub_20A654(r4 + 0x7a8, fr + 0, t8);
    t11 = (u32)sub_20A9E4(*G<u32>(r4 + 0x10));
    *G<u32>(r4 + 0xf38) = t11;
    *G<u32>(r4 + 0xf3c) = 6;
    *G<u8>(r4 + 0xf40) = r6;
    return r4;
}

// 0x208e7c: machine-generated draft
// not decompiled yet: sub_201308, sub_20D004
GFUNC(0x208e7c, u32, sub_208E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r2;
    t1 = (u32)sub_201308(r0 + 0x10, 0, r1, (u32)((s32)r1 >> 0x1f), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_20D004(t1, 0x208ea0); }
    return 1;
}

// 0x209040: machine-generated draft
// not decompiled yet: sub_2007D0
EXTRA_RESULTS(0x209040, 2)
GFUNC(0x209040, u32, sub_209040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = t1 - 1;
    r1 = t1 - 1;
    if (t1 == 1) {
        *G<u32>(r0 + 4) = 0;
        return sub_2007D0(r0);
    }
    return (xr.r1 = r1, r0);
}

// 0x209098: machine-generated draft
// not decompiled yet: sub_208D34, sub_208E08, sub_208E4C, sub_208E7C, sub_208EAC, sub_208ED8, sub_20C0EC, sub_20CD48
GFUNC(0x209098, u32, sub_209098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2090cc{}, cnd_2090fc{}, cnd_2091b0{}, cnd_20934c{}, cnd_209358{};
    const Frame fr(104);   // 104 bytes of locals
    t2 = *G<u32>(*G<u32>(0x2ef998) + 0xc);
    r8 = r0;
    r7 = r2;
    r9 = r3;
    r10 = 0x2ef998;
    r0 = t2;
    if (t2 != 0) {
    L_2090c0:
        t3 = *G<u32>(r0);
        r3 = t3;
        if (t3 == r1) {
            cnd_2090cc = r0 != 0;
            r0 = ((r0 != 0) ? 1 : r0);
            if (cnd_2090cc) goto L_20937c;
        } else {
            t4 = *G<u32>(r0 + 0x10);
            r0 = t4;
            if (t4 != 0) goto L_2090c0;
        }
    }
    r6 = 0x2e2750;
    r5 = 0x2fd7dc;
    r0 = 0;
    r3 = 0x1c;
    r12 = 0xf;
L_2090fc:
    t5 = lsrr((r1 & lslr(r12, (r3 + ((0 - r0) << 2)))), (r3 + ((0 - r0) << 2)));
    t6 = *G<u16>(r6 + (t5 << 1));
    *G<u16>((r5 + (r0 << 1)) + 0xa) = t6;
    cnd_2090fc = (r0 + 1) < 8;
    r2 = t6;
    r11 = r5 + (r0 << 1);
    r0 = r0 + 1;
    if (cnd_2090fc) goto L_2090fc;
    t7 = (u32)sub_208E08(r8 + 4, r5, 1, 0, f0, f1);
    r1 = 0;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_208EAC(r8 + 4, fr + 0x30, 0xc);
        t9 = *G<u32>(fr + 0x38);
        t10 = (u32)HAND(Game_Alloc(((t9 << 3) - t9) << 2));
        t11 = (u32)sub_208EAC(r8 + 4, t10, ((t9 << 3) - t9) << 2);
        r2 = 0;
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
        r5 = t9;
        r6 = 0;
        r4 = t10;
        if (r7 > 0) {
        L_20918c:
            if (r5 > 0) { t12 = *G<u32>(r9 + (r6 << 2)); }
            r2 = ((r5 > 0) ? t12 : r2);
            r0 = 0;
            if (r5 > 0) {
            L_20919c:
                t13 = *G<u32>(r4 + (((r0 << 3) - r0) << 2));
                r1 = r4 + (((r0 << 3) - r0) << 2);
                r3 = t13;
                if (t13 == r2) {
                    t14 = *G<u32>(0x2ef998);
                    if (r3 < 0x400) { t15 = *G<u32>(t14 + 0x14); }
                    if (r3 >= 0x400) { t16 = *G<u32>(t14 + 0x10); }
                    cnd_2091b0 = ((r3 >= 0x400) ? t16 : ((r3 < 0x400) ? t15 : r2)) == 0;
                    r12 = 0x2ef998;
                    r10 = r3;
                    r0 = t14;
                    r2 = ((r3 >= 0x400) ? t16 : ((r3 < 0x400) ? t15 : r2));
                    if (!(cnd_2091b0)) {
                    L_2091d0:
                        t17 = *G<u32>(r2);
                        r11 = t17;
                        if (t17 == r3) {
                            if (r2 == 0) goto L_2091f4;
                            goto L_209358;
                        }
                        t18 = *G<u32>(r2 + 0x1c);
                        r2 = t18;
                        if (t18 != 0) goto L_2091d0;
                    }
                L_2091f4:
                    t19 = *G<u32>(r1 + 4);
                    t20 = *G<u32>(r1 + 0x10);
                    *G<u32>(fr + 0x20) = r10;
                    t21 = *G<u32>(r1 + 0x18);
                    *G<u32>(fr + 0x28) = t19 & 0xff;
                    *G<u32>(fr + 0xc) = t21;
                    t22 = *G<u32>(r1 + 8);
                    t23 = *G<u32>(fr + 0x20);
                    *G<u32>(fr + 0x10) = t22;
                    t24 = *G<u32>(r1 + 0xc);
                    t25 = *G<u32>(fr + 0x28);
                    t27 = (u32)sub_208D34(r0, t25, *G<u32>(fr + 0xc), t23, f0, f1, 0, 0, f2, f3);
                    *G<u32>(fr + 0x18) = t27;
                    r3 = 0;
                    r2 = 0;
                    r10 = t24;
                    r11 = t20 & 0xff;
                    r1 = 0;
                    r0 = t27;
                    r14 = 0;
                    if (t27 == 0) goto L_2092ec;
                    if (r10 != 0) {
                        t28 = *G<u32>(r8 + 0x18);
                        r0 = t28;
                        if (t28 != r10) {
                            t29 = (u32)sub_208E7C(r8 + 4, r10, 0, 0, f0, f1, 0, 0, f2, f3);
                            r2 = 0;
                            r1 = 0;
                            r0 = t29;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                    if (r11 == 0) goto L_209330;
                    t30 = *G<u32>(fr + 0x10);
                    t32 = (u32)sub_20CD48(*G<u32>(0x2ef7d8), t30, 0xfffffffc);
                    t34 = (u32)sub_208EAC(r8 + 4, t32, *G<u32>(fr + 0x10));
                    t35 = *G<u32>(fr + 0x18);
                    t36 = *G<u32>(fr + 0x10);
                    t37 = *G<u32>(fr + 0xc);
                    *G<u32>(fr + 4) = t35;
                    *G<u32>(fr + 0) = t32;
                    t38 = (u32)sub_208ED8(0, r11, t36, t37, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    t40 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7d8), t32));
                    r0 = t40;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r10 = t32;
                L_2092c8:
                    t41 = *G<u32>(fr + 0x28);
                    t42 = *G<u32>(fr + 0x18);
                    t43 = *G<u32>(fr + 0x20);
                    t45 = (u32)sub_20C0EC(*G<u32>(0x2ef998), t41, t42, t43, f0, f1, 0, 0, f2, f3);
                    r0 = t45;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_209358;
                L_2092ec:
                    if (r10 != 0) goto L_209358;
                    r2 = 1;
                    if (r11 != 0) {
                        t47 = (u32)sub_208E7C(r8 + 4, *G<u32>(fr + 0x10), r2, 0, f0, f1, 0, 0, f2, f3);
                        r1 = 0;
                        r0 = t47;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        goto L_209358;
                    }
                    t49 = (u32)sub_208E7C(r8 + 4, *G<u32>(fr + 0xc), r2, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t49;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_209358;
                L_209330:
                    t50 = *G<u32>(fr + 0x18);
                    t52 = (u32)sub_208EAC(r8 + 4, t50, *G<u32>(fr + 0xc));
                    r1 = 0;
                    r2 = 0;
                    r0 = t52;
                    r3 = 0;
                    r14 = 0;
                    goto L_2092c8;
                }
                cnd_20934c = (r0 + 1) < r5;
                r0 = r0 + 1;
                if (cnd_20934c) goto L_20919c;
            }
        L_209358:
            cnd_209358 = (r6 + 1) < r7;
            r6 = r6 + 1;
            if (cnd_209358) goto L_20918c;
        }
        t53 = (u32)HAND(Game_Free_B(r4));
        t54 = (u32)sub_208E4C(r8 + 4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_20937c:
    return r0;
}

// 0x209550: machine-generated draft
// not decompiled yet: sub_209E88
GFUNC(0x209550, u32, sub_209550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2095dc{}, cnd_209624{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r5 = r1;
    r7 = 0;
    r8 = 1;
    r0 = t1;
    if (t1 == 0) goto L_20958c;
    if (r0 != r1) {
        t2 = (u32)sub_209E88(r0, r1);
        r0 = t2;
        r14 = 0;
        if (t2 == 0) goto L_20958c;
    }
    r0 = 0;
L_209588:
    return r0;
L_20958c:
    t3 = *G<u32>(r5 + 0xc);
    r0 = ((t3 != 0) ? r7 : t3);
    if (t3 != 0) goto L_209588;
    t4 = *G<u32>(r4 + 0x18);
    t5 = *G<u32>(r4 + 0x1c);
    t6 = *G<u32>(r4 + 0x20);
    r2 = t5 - t4;
    r0 = t6 & 0x3fffffff;
    r1 = t6;
    r9 = 1;
    if ((s32)(t6 & 0x3fffffff) <= (s32)(u32)((s32)(t5 - t4) >> 2)) {
        t7 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
        r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
        r0 = r1 & 0x3fffffff;
        if (t7 == 0) {
            t8 = *G<u32>(r4 + 0x14);
            r0 = t8;
            if (t8 != 0) {
                cnd_2095dc = (r1 & 0xc0000000) == 0x40000000;
                r1 = r1 & 0xc0000000;
                r9 = r8;
                if (cnd_2095dc) goto L_2095f4;
            }
            r9 = r7;
            goto L_2096a0;
        L_2095f4:
            t11 = vcall(r0, 2, r6 << 2, 0x20);
            t12 = *G<u32>(r4 + 0x18);
            t13 = *G<u32>(r4 + 0x1c);
            r1 = t11;
            r2 = t13;
            r3 = 0;
            r0 = t12;
            r14 = 0;
            r7 = t11;
            r8 = 0;
            if (t12 != t13) {
            L_209624:
                if (r1 != 0) { t14 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t14 : r12); }
                cnd_209624 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t14 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_209624) goto L_209624;
                t15 = *G<u32>(r4 + 0x1c);
                t16 = *G<u32>(r4 + 0x18);
                r0 = t15 - t16;
                r1 = t16;
                r8 = (u32)((s32)(t15 - t16) >> 2);
            }
            t17 = *G<u32>(r4 + 0x18);
            r1 = t17;
            if (t17 != 0) {
                t18 = *G<u32>(r4 + 0x14);
                t21 = vcall(t18, 3, r1, *G<u32>(*G<u32>(t18) + 0xc), r3);
                r0 = t21;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0x1c) = r7 + (r8 << 2);
            *G<u32>(r4 + 0x18) = r7;
            t22 = *G<u32>(r4 + 0x20);
            *G<u32>(r4 + 0x20) = (t22 & 0xc0000000) | r6;
            r0 = (t22 & 0xc0000000) | r6;
        }
    }
    t23 = *G<u32>(r4 + 0x1c);
    if (t23 != 0) { *G<u32>(t23) = r5; }
    t24 = *G<u32>(r4 + 0x1c);
    *G<u32>(r4 + 0x1c) = t24 + 4;
    r0 = t24 + 4;
L_2096a0:
    if (r9 != 0) { t25 = *G<u32>(r4 + 0x10); }
    if (r9 != 0) { *G<u32>(r5 + 0xc) = ((r9 != 0) ? t25 : r1); }
    return r9;
}

// 0x209e44: machine-generated draft
// not decompiled yet: sub_123D60
GFUNC(0x209e44, u32, sub_209E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_123D60(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 0x60) = 0x2fd7d8;
    *G<float>(t1 + 0x4c) = 3.4028234663852886e+38f;
    *G<u32>(t1 + 0x58) = 4;
    *G<u32>(t1 + 0x5c) = 0;
    *G<float>(t1 + 0x50) = 0.0f;
    *G<float>(t1 + 0x54) = 0.0f;
    return t1;
}

// 0x209e88: machine-generated draft
// not decompiled yet: sub_209E88
GFUNC(0x209e88, u32, sub_209E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        if (r0 != r1) { t2 = (u32)sub_209E88(((r0 == r1) ? 1 : r0), r1); }
        r0 = ((r0 != r1) ? t2 : ((r0 == r1) ? 1 : r0));
    }
    return r0;
}

// 0x20a23c: machine-generated draft
// not decompiled yet: sub_11E510, sub_11E658, sub_11E668, sub_11E744
GFUNC(0x20a23c, u32, sub_20A23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = (u32)sub_11E658(r0 + 0x18, r3);
    t4 = (u32)sub_11E668(r0 + 0x18, t1);
    t5 = (u32)sub_11E744(r0 + 0x18, t2);
    t6 = (u32)sub_11E510(r0 + 0x18, r1, r2);
    r4 = r0;
    r5 = r1;
    r7 = t1;
    r8 = t2;
    r6 = r2;
    r14 = 0;
    r3 = 0;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    if (t6 != 0) {
        t7 = *G<u32>(r4 + 0x54);
        *G<u32>(r4 + 0x54) = t7 + 1;
        r1 = t7 + 1;
    }
    return r0;
}

// 0x20a2a0: machine-generated draft
// not decompiled yet: sub_1250A8, sub_129230, sub_129240, sub_2060DC
GFUNC(0x20a2a0, u32, sub_20A2A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x3156ec);
    t2 = *G<u32>(0x2f01a8);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(t1 + 0xc) = t2 - t3;
    if (((t2 - t3) & 8) != 0) { *G<u32>(t1 + 0xc) = ((((t2 - t3) & 8) != 0) ? ((t2 - t3) + 0x18) : t2); }
    r6 = 0x315650;
    r0 = 0x2f01a8;
    r2 = 0x2f01ac;
    r4 = t1;
    r1 = ((((t2 - t3) & 8) != 0) ? ((t2 - t3) + 0x18) : t2);
    r3 = t2 - t3;
    if (((t2 - t3) & 8) == 0) {
        *G<u32>(r4 + 0xc) = r3 + 0x20;
        t4 = *G<u32>(r2);
        r3 = t4;
        if (r1 < t4) {
            *G<u32>(r1 + 4) = 0x8025e;
            *G<u32>(r1) = 0;
            *G<u32>(r0) = r1 + 8;
            r5 = 0x8025e;
            r12 = 0;
            r7 = r1 + 8;
        }
    }
    t5 = *G<u32>(r2);
    t6 = *G<u32>(r0);
    r1 = t5;
    r3 = t6;
    r7 = 1;
    if (t6 < t5) {
        *G<u32>(r3) = r7;
        *G<u32>(r3 + 4) = 0xf0111;
        *G<u32>(r0) = r3 + 8;
        r12 = 0xf0111;
        r5 = r3 + 8;
    }
    t7 = *G<u32>(r0);
    t8 = *G<u32>(r2);
    r3 = t7;
    r1 = t8;
    if (t7 < t8) {
        *G<u32>(r3) = r7;
        *G<u32>(r3 + 4) = 0xf0110;
        *G<u32>(r0) = r3 + 8;
        r12 = 0xf0110;
        r5 = r3 + 8;
    }
    t9 = *G<u32>(r2);
    t10 = *G<u32>(r0);
    r1 = t9;
    r2 = t10;
    if (t10 < t9) {
        *G<u32>(r2) = 0x12345678;
        *G<u32>(r2 + 4) = 0xf0010;
        *G<u32>(r0) = r2 + 8;
        r3 = 0x12345678;
        r12 = 0xf0010;
        r5 = r2 + 8;
    }
    t11 = *G<u32>(r4 + 0x20);
    t12 = *G<u32>(r4 + 0x18);
    *G<u8>(t12 + (((t11 << 3) - t11) << 2)) = r7;
    t13 = *G<u32>(r4 + 4);
    *G<u32>((t12 + (((t11 << 3) - t11) << 2)) + 4) = t13 + *G<u32>(r4 + 0x14);
    t15 = *G<u32>(r4 + 0xc);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>((t12 + (((t11 << 3) - t11) << 2)) + 8) = t15 - t16;
    t17 = *G<u32>(r4 + 0x34);
    r1 = t16;
    r0 = t17;
    r5 = t12 + (((t11 << 3) - t11) << 2);
    if (t17 != 0) {
        t18 = (u32)sub_1250A8(r4, r5);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t19 & 0xfffffffd;
    t20 = *G<u8>(r4 + 0x3d);
    if (t20 != 0) { *G<u32>(r5 + 0xc) = ((t20 != 0) ? ((t19 & 0xfffffffd) | 1) : (t19 & 0xfffffffd)); }
    t21 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x14) = t21;
    t22 = (u32)sub_129230(t21, 0, 0, r3);
    *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
    t24 = *G<u32>(r6 + 0xa0);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 == r4) {
        t25 = *G<u8>(r6 + 0x12);
        r0 = t25;
        if (t25 != 0) {
            t26 = *G<u8>(r6 + 0x11);
            if (t26 == 0) { *G<u8>(r6 + 0x11) = r7; }
            if (t26 == 0) { t27 = (u32)sub_2060DC(); }
            r0 = ((t26 == 0) ? t27 : t26);
        }
    }
    return sub_129240(r0);
}

// 0x20a514: machine-generated draft
EXTRA_RESULTS(0x20a514, 2)
GFUNC(0x20a514, u32, sub_20A514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.r1 = (r1 << 7) - (r1 + (r1 << 4)), (r0 + (((r1 << 7) - (r1 + (r1 << 4))) << 4)) + 4);
}

// 0x20a5d4: machine-generated draft
// not decompiled yet: sub_1F8C30
GFUNC(0x20a5d4, u32, sub_20A5D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1F8C30(r1, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = xr.s0;
    t3 = *G<float>(r1 + 4);
    t4 = ((t3 == t2) ? (ftou(t2) + 1) : ftou(t2)) + (((t3 == t2) ? (ftou(t2) + 1) : ftou(t2)) << 1);
    if (((r1 + (t4 << 4)) + 0xc) == r0) return r0;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t2;
    f1 = u2f(ftou(t2));
    f2 = t3;
    r1 = (r1 + (t4 << 4)) + 0xc;
    t5 = *G<float>(r1);
    t6 = *G<float>(r1 + 4);
    t7 = *G<float>(r1 + 8);
    t8 = *G<float>(r1 + 0xc);
    t9 = *G<float>(r1 + 0x10);
    t10 = *G<float>(r1 + 0x14);
    t11 = *G<float>(r1 + 0x18);
    t12 = *G<float>(r1 + 0x1c);
    t13 = *G<float>(r1 + 0x20);
    t14 = *G<float>(r1 + 0x24);
    t15 = *G<float>(r1 + 0x28);
    t16 = *G<float>(r1 + 0x2c);
    *G<float>(r0) = t5;
    *G<float>(r0 + 4) = t6;
    *G<float>(r0 + 8) = t7;
    *G<float>(r0 + 0xc) = t8;
    *G<float>(r0 + 0x10) = t9;
    *G<float>(r0 + 0x14) = t10;
    *G<float>(r0 + 0x18) = t11;
    *G<float>(r0 + 0x1c) = t12;
    *G<float>(r0 + 0x20) = t13;
    *G<float>(r0 + 0x24) = t14;
    *G<float>(r0 + 0x28) = t15;
    *G<float>(r0 + 0x2c) = t16;
    return r0;
}

// 0x20a618: machine-generated draft
GFUNC(0x20a618, u32, sub_20A618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r1 == r0) return r0;
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    return r0;
}

// 0x20a790: machine-generated draft
// not decompiled yet: sub_128D84, sub_12B3C0
GFUNC(0x20a790, u32, sub_20A790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20a7c8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(t1 + 8);
    t6 = vcallx(r0, 26, *G<u32>(*G<u32>(r0) + 0x68), r2, r3, f0);
    r9 = r0;
    r8 = t2;
    r4 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r7 = t6;
    r5 = 0;
    r0 = t6;
    if ((s32)t6 > (s32)0) {
    L_20a7c8:
        t7 = *G<u16>(r4 + 0x12);
        t8 = *G<u16>(r4 + 0x10);
        t9 = *G<u16>(r4 + 0xa);
        t10 = *G<u32>(r4 + 0x14);
        *G<u32>(fr + 0) = t9;
        *G<u32>(fr + 4) = t8;
        *G<u32>(fr + 8) = t7;
        t11 = (u32)sub_12B3C0(r8 + ((r5 + (r5 << 2)) << 2), 0, r9, t10 + r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t12 = *G<u32>(r4 + 4);
        cnd_20a7c8 = (s32)r7 > (s32)(r5 + 1);
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        r6 = r6 + t12;
        if (cnd_20a7c8) goto L_20a7c8;
    }
    t13 = *G<u32>(r4 + 4);
    return sub_128D84(*G<u32>(r4 + 0x14), t13 * r7);
}

// 0x20a820: machine-generated draft
// not decompiled yet: sub_128D84
GFUNC(0x20a820, u32, sub_20A820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_128D84(r0, r1);
}

// 0x20a9e4: machine-generated draft
// not decompiled yet: sub_128DB8
GFUNC(0x20a9e4, u32, sub_20A9E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_128DB8(r0);
}

// 0x20aa5c: machine-generated draft
EXTRA_RESULTS(0x20aa5c, 2)
GFUNC(0x20aa5c, u32, sub_20AA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return (xr.r1 = 0, r0);
}

// 0x20aa6c: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x20aa6c, u32, sub_20AA6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(0x3156ec);
    r0 = 0x315650;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4 + 0x18);
            r0 = t3;
            if (t3 == 0) goto L_20aaec;
        }
        t4 = *G<u32>(r4 + 0x20);
        t6 = (u32)sub_20DE98(*G<u32>(r4 + 0x18), ((t4 << 3) - t4) << 2);
        *G<u32>(r4 + 0xc) = 0;
        *G<u32>(r4 + 0x10) = 0;
        *G<u32>(r4 + 0x20) = 0;
        *G<u32>(r4 + 0x28) = 0;
        *G<u32>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x24) = 0;
        *G<u32>(r4 + 0x34) = 0;
        *G<u32>(r4 + 0x30) = 0;
        t7 = *G<u32>(r4 + 4);
        *G<u32>(0x2f01a8) = t7;
        t8 = *G<u32>(r4 + 8);
        *G<u32>(0x2f01ac) = t7 + t8;
        r1 = 0x2f01ac;
        r0 = t7 + t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_20aaec:
    return r0;
}

// 0x20adec: machine-generated draft
// not decompiled yet: sub_20DE98
EXTRA_RESULTS(0x20adec, 2)
GFUNC(0x20adec, u32, sub_20ADEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20af00{};
    t1 = *G<u32>((0x315650 + ((r0 & 0x1f) << 2)) + 0x1c);
    r5 = r0;
    r6 = 0x315650;
    r7 = 0x315650 + ((r0 & 0x1f) << 2);
    r4 = t1;
    r0 = r0 & 0x1f;
    if (t1 != 0) {
    L_20ae0c:
        t2 = *G<u32>(r4);
        r0 = t2;
        if (t2 != r5) {
            t3 = *G<u32>(r4 + 0x40);
            r4 = t3;
            if (t3 != 0) goto L_20ae0c;
        } else {
            if (r4 != 0) goto L_20aee0;
        }
    }
    if (r5 != 0) {
        t4 = *G<u32>(0x2efd78);
        r0 = 0x2efd78;
        r12 = t4;
        r4 = ((t4 == 0) ? 0 : r4);
        if (t4 != 0) {
            t5 = fcallx(r12, 0x10000, 0x100, 0, 0x44, f0);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t5;
            r14 = 0;
            r4 = t5;
        }
        t6 = (u32)sub_20DE98(r4, 0x44);
        *G<u32>(r4 + 0x2c) = 0x300;
        *G<u32>(r4) = r5;
        t7 = *G<u32>(r7 + 0x1c);
        if (t7 == 0) { *G<u32>(r7 + 0x1c) = r4; }
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(r0);
            if (t8 > r5) { *G<u32>(r4 + 0x40) = r0; }
            if (t8 > r5) { *G<u32>(r7 + 0x1c) = r4; }
            r1 = t8;
            if (t8 <= r5) {
                t9 = *G<u32>(r0 + 0x40);
                r1 = t9;
                if (t9 != 0) {
                L_20aeac:
                    t10 = *G<u32>(r1);
                    r2 = t10;
                    if (t10 > r5) {
                        *G<u32>(r0 + 0x40) = r4;
                        *G<u32>(r4 + 0x40) = r1;
                        if (r1 != 0) goto L_20aee0;
                    } else {
                        t11 = *G<u32>(r1 + 0x40);
                        r0 = r1;
                        r1 = t11;
                        if (t11 != 0) goto L_20aeac;
                    }
                }
                *G<u32>(r0 + 0x40) = r4;
            }
        }
    }
L_20aee0:
    t12 = *G<u32>(r6 + 0x9c);
    r1 = t12;
    r0 = 0x2f01a8;
    if (t12 != 0) {
        t13 = *G<u32>(r1 + 4);
        t14 = *G<u32>(r0);
        *G<u32>(r1 + 0xc) = t14 - t13;
        r2 = t14 - t13;
        r3 = t14;
    }
    *G<u32>(r6 + 0x9c) = r4;
    if (r4 != 0) { t15 = *G<u32>(r4 + 4); }
    cnd_20af00 = (r4 == 0) || (((r4 != 0) ? t15 : r2) == 0);
    r2 = ((r4 != 0) ? t15 : r2);
    r1 = 0x2f01ac;
    if (!(cnd_20af00)) {
        *G<u32>(r0) = *G<u32>(r4 + 0xc) + r2;
        t17 = *G<u32>(r4 + 8);
        *G<u32>(r1) = t17 + r2;
        return (xr.r1 = r1, t17 + r2);
    }
    *G<u32>(r1) = 0;
    *G<u32>(r0) = 0;
    return (xr.r1 = r1, r0);
}

// 0x20b16c: machine-generated draft
GFUNC(0x20b16c, u32, sub_20B16C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.3333333432674408f;
    *G<float>(r0 + 0x10) = 0.3333333432674408f;
    *G<float>(r0 + 0x14) = 0.05000000074505806f;
    *G<u8>(r0 + 0x18) = 3;
    *G<u8>(r0 + 0x19) = 3;
    *G<u8>(r0 + 0x1a) = 0;
    return r0;
}

// 0x20b2d8: machine-generated draft
// not decompiled yet: sub_111364
GFUNC(0x20b2d8, u32, sub_20B2D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(0x2f0810);
    r12 = t1;
    r0 = (((s32)t1 <= (s32)0) ? 0xd8a067f8 : r0);
    if ((s32)t1 > (s32)0) {
        r0 = (((s32)r2 > (s32)8) ? 0xd9006405 : r0);
        if ((s32)r2 <= (s32)8) {
            return sub_111364(r0, r1, r2, r3);
        }
    }
    return r0;
}

// 0x20b94c: machine-generated draft
// not decompiled yet: sub_208140
GFUNC(0x20b94c, u32, sub_20B94C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_20b94c{};
    *G<u8>(0x2f0570) = 1;
    cnd_20b94c = r0 == 0;
    r0 = 0x2f0570;
    r1 = 1;
    if (!(cnd_20b94c)) {
        return sub_208140();
    }
    return r0;
}

// 0x20b98c: machine-generated draft
// not decompiled yet: sub_206364
GFUNC(0x20b98c, u32, sub_20B98C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{};
    bool cnd_20b9b4{};
    t2 = (u32)sub_206364(*G<u32>(r0 + 4) + 0x30);
    r4 = r0;
    r14 = 0;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u16>(r4 + 0x30);
        r0 = t3;
        if (t3 != 0x1000) {
            cnd_20b9b4 = r0 != 0x4000;
            r0 = ((r0 != 0x4000) ? 0 : r0);
            if (cnd_20b9b4) goto L_20b9c4;
        }
    }
    r0 = 1;
L_20b9c4:
    return r0;
}

// 0x20bd68: machine-generated draft
// not decompiled yet: sub_20BDBC, sub_20D308
EXTRA_RESULTS(0x20bd68, 2)
GFUNC(0x20bd68, u32, sub_20BD68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t2;
        t3 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20D308(t3); }
        if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
        *G<u8>(r4 + 4) = 1;
        r2 = 0;
        r0 = 1;
        r1 = (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f));
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x20bde8: machine-generated draft
EXTRA_RESULTS(0x20bde8, 2)
GFUNC(0x20bde8, u32, sub_20BDE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    *G<u32>(r0 + 8) = t3;
    return (xr.r1 = t3, r0);
}

// 0x20bf78: machine-generated draft
// not decompiled yet: sub_11E188, sub_20D308, sub_20D378
GFUNC(0x20bf78, u32, sub_20BF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t13{}, t2{}, t7{}, t8{}, t9{};
    u64 t5{}, t6{};
    float t3{}, t4{};
    bool cnd_20bfe8{};
    const Frame fr(112, 32);   // 80 bytes of locals, 8 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    *G<u32>(fr + 88) = a6;
    *G<u32>(fr + 92) = a7;
    *G<u32>(fr + 96) = a8;
    *G<u32>(fr + 100) = a9;
    *G<u32>(fr + 104) = a10;
    *G<u32>(fr + 108) = a11;
    t1 = *G<u8>(r0 + 1);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<float>(fr + 0x50);
    t4 = *G<float>(fr + 0x54);
    t5 = (u64)(s64)(s32)0x66666667 * (s64)(s32)((t2 + ((t1 + (t1 << 2)) << 3)) - t2);
    r6 = r2;
    r5 = r1;
    r7 = 0;
    r12 = (t2 + ((t1 + (t1 << 2)) << 3)) - t2;
    r0 = t2;
    f16 = t3;
    f17 = t4;
    r8 = (u32)((s32)(u32)(t5 >> 32) >> 4);
    r4 = ((u32)((s32)(u32)(t5 >> 32) >> 4) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) + 1;
    r2 = 0x66666667;
    r1 = 1;
    if ((s32)(((u32)((s32)(u32)(t5 >> 32) >> 4) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) + 1) > (s32)1) {
        t6 = (u64)(s64)(s32)r2 * (s64)(s32)r12;
        r12 = ((u32)((s32)(u32)(t6 >> 32) >> 4) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) + 1;
        r2 = (u32)((s32)(u32)(t6 >> 32) >> 4) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f);
    L_20bfdc:
        t7 = *G<u32>(r0 + 0x14);
        r2 = t7;
        if (t7 == 0) goto L_20bffc;
        cnd_20bfe8 = (s32)r12 > (s32)(r1 + 1);
        r1 = r1 + 1;
        r0 = r0 + 0x28;
        if (cnd_20bfe8) goto L_20bfdc;
    }
    r0 = r7;
L_20bffc:
    t8 = (u32)sub_11E188(r0 + 8, r3);
    *G<u32>(fr + 0x20) = 4;
    *G<u32>(fr + 0x1c) = r6;
    *G<u32>(fr + 0x24) = 0x126730;
    *G<u32>(fr + 0x28) = 0x12674c;
    *G<u32>(fr + 0x2c) = 0x126740;
    t9 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = t9 + *G<u32>(r0 + 0x14);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    *G<u32>(fr + 0xc) = r7;
    t11 = (u32)sub_20D378(r0, fr + 0x20, r5, fr + 0x1c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t11 >> 0x1f) != 0) { t13 = (u32)sub_20D308(t11); }
    return r0;
}

// 0x20c08c: machine-generated draft
GFUNC(0x20c08c, u32, sub_20C08C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2deaf0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    t1 = *G<u32>(0x2e0ec8);
    *G<u32>(r0 + 8) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((r0 + 8) + t2) = *G<u32>(0x2e0ee8);
    *G<u32>(r0 + 0xc) = *G<u32>(0x2e0eec);
    return r0;
}

// 0x20c160: machine-generated draft
GFUNC(0x20c160, u32, sub_20C160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_20c204{}, cnd_20c268{};
    r6 = 0;
    r7 = r0;
    r9 = r1;
    if ((s32)r0 <= (s32)0) goto L_20c274;
    r8 = 0x315650;
    r10 = 0x2efd78;
    r11 = 0;
L_20c180:
    t1 = *G<u32>(r9 + (r6 << 2));
    r0 = t1;
    if (t1 == 0) goto L_20c268;
    t2 = *G<u32>((r8 + ((r0 & 0x1f) << 2)) + 0x1c);
    r1 = r8 + ((r0 & 0x1f) << 2);
    r5 = 0;
    r4 = t2;
    if (t2 == 0) goto L_20c268;
L_20c1a4:
    t3 = *G<u32>(r4);
    r1 = t3;
    if (r0 > t3) {
        t4 = *G<u32>(r4 + 0x40);
        r5 = r4;
        r4 = t4;
        if (t4 != 0) goto L_20c1a4;
        goto L_20c268;
    }
    if (r4 == 0) goto L_20c268;
    if (r1 != r0) goto L_20c268;
    t5 = *G<u32>(r8 + 0xa0);
    if (t5 == r4) { *G<u32>(r8 + 0xa0) = r11; }
    if (t5 == r4) { *G<u8>(r8 + 0x12) = r11; }
    t6 = *G<u32>(r8 + 0x9c);
    r0 = t6;
    if (t6 == r4) {
        *G<u32>(0x2f01ac) = r11;
        *G<u32>(0x2f01a8) = r11;
        *G<u32>(r8 + 0x9c) = r11;
        r0 = 0x2f01a8;
    }
    t7 = *G<u32>(r4 + 4);
    if (t7 != 0) { t8 = *G<u32>(r10 + 4); }
    cnd_20c204 = (t7 == 0) || (((t7 != 0) ? t8 : r12) == 0);
    r3 = t7;
    r12 = ((t7 != 0) ? t8 : r12);
    if (!(cnd_20c204)) {
        t10 = fcall(r12, 0x10000, 0x105, *G<u32>(r4), r3);
        r2 = 0;
        r1 = 0;
        r0 = t10;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(r9 + (r6 << 2));
    t12 = *G<u32>(r10 + 8);
    if (t11 < t12) { *G<u32>(r10 + 8) = t11; }
    if (r5 != 0) { t13 = *G<u32>(r4 + 0x40); }
    if (r5 != 0) { *G<u32>(r5 + 0x40) = ((r5 != 0) ? t13 : t11); }
    r0 = ((r5 != 0) ? t13 : t11);
    r1 = t12;
    if (r5 == 0) goto L_20c278;
L_20c248:
    t14 = *G<u32>(r10 + 4);
    r12 = t14;
    if (t14 != 0) {
        t15 = fcall(r12, 0x10000, 0x100, 0, r4);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t15;
        r14 = 0;
    }
L_20c268:
    cnd_20c268 = (s32)(r6 + 1) < (s32)r7;
    r6 = r6 + 1;
    if (cnd_20c268) goto L_20c180;
L_20c274:
    return r0;
L_20c278:
    t17 = *G<u32>(*G<u32>((r8 + ((r0 & 0x1f) << 2)) + 0x1c) + 0x40);
    *G<u32>((r8 + ((r0 & 0x1f) << 2)) + 0x1c) = t17;
    r0 = r8 + ((r0 & 0x1f) << 2);
    r1 = t17;
    goto L_20c248;
}

// 0x20c2d4: machine-generated draft
// not decompiled yet: sub_20C32C, sub_20DE9C
GFUNC(0x20c2d4, u32, sub_20C2D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)HAND(Game_Alloc(r1 << 2));
    *G<u32>(r0) = t1;
    *G<u16>(r0 + 6) = r1;
    if ((r1 << 2) < 4) return sub_20C32C(t1, r1 << 2, 0);
    r4 = r0;
    r6 = r1 << 2;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = r1 << 2;
    if ((r0 & 3) == 0) return sub_20DE9C(r0, r1, r2);
    r12 = r0 & 3;
    if ((4 - r12) != 2) { *G<u8>(r0) = r2; }
    if ((s32)(4 - r12) >= (s32)2) { *G<u16>((((4 - r12) != 2) ? (r0 + 1) : r0)) = r2; }
    t2 = (((s32)(4 - r12) >= (s32)2) ? ((((4 - r12) != 2) ? (r0 + 1) : r0) + 2) : (((4 - r12) != 2) ? (r0 + 1) : r0));
    return sub_20DE9C(t2, r1 - (4 - r12), r2);
}

// 0x20c4b0: machine-generated draft
EXTRA_RESULTS(0x20c4b0, 2)
GFUNC(0x20c4b0, u32, sub_20C4B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_20c4b0{}, cnd_20c4e4{};
    if (r1 < 0x400) { t1 = *G<u32>(r0 + 0x14); }
    if (r1 >= 0x400) { t2 = *G<u32>(r0 + 0x10); }
    cnd_20c4b0 = ((r1 >= 0x400) ? t2 : ((r1 < 0x400) ? t1 : r3)) == 0;
    r3 = ((r1 >= 0x400) ? t2 : ((r1 < 0x400) ? t1 : r3));
    if (!(cnd_20c4b0)) {
    L_20c4c4:
        t3 = *G<u32>(r3);
        r2 = t3;
        if (t3 == r1) {
            r1 = r3;
            if (r3 == 0) goto L_20c50c;
            t4 = *G<u16>(r1 + 6);
            r2 = t4;
            if (t4 != 0) {
                *G<u16>(r1 + 6) = ((r2 - 1) << 0x10) >> 0x10;
                cnd_20c4e4 = (((r2 - 1) << 0x10) >> 0x10) != 0;
                r2 = ((r2 - 1) << 0x10) >> 0x10;
                if (cnd_20c4e4) goto L_20c50c;
            }
            return (HAND(Resource_Free(r0, r1, 1)), 0u);
        }
        t5 = *G<u32>(r3 + 0x1c);
        r3 = t5;
        if (t5 != 0) goto L_20c4c4;
    }
L_20c50c:
    return (xr.r1 = r1, r0);
}

// 0x20c7c8: machine-generated draft
// not decompiled yet: sub_11EF64, sub_20BDBC, sub_20D308
GFUNC(0x20c7c8, u32, sub_20C7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 0xf42400;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
    r0 = 0xff800000;
    r2 = 0;
    r1 = (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f));
    r3 = 0;
    r14 = 0;
    r4 = t2;
    if (0xff800000 == (t2 << 0x16)) {
        return sub_11EF64();
    }
    return r0;
}

// 0x20ca74: machine-generated draft
// not decompiled yet: sub_2063CC, sub_20B310
GFUNC(0x20ca74, u32, sub_20CA74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_20cae0{};
    const Frame fr(12, 12);   // 0 bytes of locals, 3 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    t1 = *G<u32>(r5 + 0x38);
    t2 = *G<u32>(r5 + 0x30);
    t4 = (u32)sub_20B310(*G<u32>(fr + 8), 0, r2);
    t5 = xr.r1;
    t6 = *G<u32>(r5 + 0x34);
    r0 = t6;
    r1 = t5;
    r8 = t1 + r5;
    r9 = t2 + r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t4;
    r7 = 0;
    r10 = ((t6 > 0) ? ((t1 + r5) + t4) : r10);
    if (t6 > 0) {
    L_20caa4:
        t7 = *G<u32>(r9 + (r7 << 3));
        t9 = (u32)sub_2063CC(*G<u32>(fr + 8), t7 + r8, r11);
        t10 = xr.r1;
        r6 = r9 + (r7 << 3);
        r2 = 0;
        r0 = t9;
        r1 = t10;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) {
            t12 = (u32)(s32)*G<s8>(*G<u32>(r6) + r10);
            r0 = t12;
            if (t12 == 0) goto L_20caf4;
            if (r0 == 0x2e) goto L_20caf4;
        }
        t13 = *G<u32>(r5 + 0x34);
        cnd_20cae0 = t13 > (r7 + 1);
        r0 = t13;
        r7 = r7 + 1;
        if (cnd_20cae0) goto L_20caa4;
        goto L_20cbb0;
    L_20caf4:
        *G<u32>(r4 + 4) = *G<u32>(r6) + r8;
        t15 = *G<u32>(r6 + 4);
        *G<u8>(r4 + 2) = t15 & 0xff;
        t16 = *G<u32>(r6 + 4);
        *G<u8>(r4 + 3) = (t16 << 8) >> 0x18;
        r0 = t15 & 0xff;
        r1 = (t16 << 8) >> 0x18;
        if ((t15 & 0xff) < 0x88) {
            if (r0 >= 0x78) {
                t17 = *G<u8>(r4 + 1);
                *G<u8>(r4 + 2) = r0 - 0x78;
                *G<u8>(r4 + 3) = r1 - 0x78;
                r2 = t17;
                r0 = r0 - 0x78;
                r1 = r1 - 0x78;
                if (t17 == 4) goto L_20cb98;
                goto L_20cbb0;
            }
            if (r0 >= 0x70) {
                t18 = *G<u8>(r4 + 1);
                *G<u8>(r4 + 2) = r0 - 0x70;
                *G<u8>(r4 + 3) = r1 - 0x70;
                r2 = t18;
                r0 = r0 - 0x70;
                r1 = r1 - 0x70;
                if (t18 == 3) goto L_20cb98;
                goto L_20cbb0;
            }
            if (r0 < 0x10) goto L_20cba4;
            t19 = *G<u8>(r4 + 1);
            *G<u8>(r4 + 2) = r0 - 0x10;
            *G<u8>(r4 + 3) = r1 - 0x10;
            r2 = t19;
            r0 = r0 - 0x10;
            r1 = r1 - 0x10;
            if (t19 != 2) goto L_20cbb0;
        L_20cb98:
            r0 = 1;
        L_20cb9c:
            return r0;
        L_20cba4:
            t20 = *G<u8>(r4 + 1);
            r0 = t20;
            if (t20 == 1) goto L_20cb9c;
        }
    }
L_20cbb0:
    return 0;
}

// 0x20ccc0: machine-generated draft
// not decompiled yet: sub_11DE30
EXTRA_RESULTS(0x20ccc0, 2)
GFUNC(0x20ccc0, u32, sub_20CCC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(40);   // 40 bytes of locals
    r5 = r3;
    r7 = r0;
    r9 = r1;
    r6 = r2;
    r8 = 0;
    if (r3 != 0) {
    L_20cce0:
        t1 = *G<u32>(r7);
        t2 = *G<u32>(r7 + 4);
        t3 = *G<u32>(r7 + 8);
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = r6;
        t4 = (u32)sub_11DE30(fr + 8, t1 & 0xfffffffe, t2, t3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r1 = t4 >> 0x1f;
        r14 = 0;
        if ((t4 >> 0x1f) != 0) goto L_20cd40;
        t5 = *G<u32>(fr + 8);
        t6 = *G<u32>(r7 + 4);
        t7 = *G<u32>(r7 + 8);
        *G<u32>(r7 + 4) = t6 + t5;
        *G<u32>(r7 + 8) = (t7 + (u32)((s32)t5 >> 0x1f)) + (((t6 + t5) < t6) ? 1 : 0);
        r1 = r7 + 4;
        r12 = t5;
        r0 = t6 + t5;
        r3 = t7;
        r8 = r8 + t5;
        r4 = (t7 + (u32)((s32)t5 >> 0x1f)) + (((t6 + t5) < t6) ? 1 : 0);
        if (t5 != r5) {
            r6 = ((r12 != 0) ? (r6 + r12) : r6);
            r5 = ((r12 != 0) ? (r5 - r12) : r5);
            if (r12 != 0) goto L_20cce0;
        }
    }
    *G<u32>(r9) = r8;
    r0 = 0;
L_20cd40:
    return (xr.r1 = r1, r0);
}

// 0x20ce80: machine-generated draft
// not decompiled yet: sub_208868
GFUNC(0x20ce80, u32, sub_20CE80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = ((((r0 & 0x80000000) != 0) ? ((r0 >> 0x1b) - 0x20) : (r0 >> 0x1b)) == 1) || (((((r0 & 0x80000000) != 0) ? ((r0 >> 0x1b) - 0x20) : (r0 >> 0x1b)) + 7) == 0);
    r2 = (((r0 & 0x80000000) != 0) ? ((r0 >> 0x1b) - 0x20) : (r0 >> 0x1b));
    if (t1 == 0) {
        *G<u8>(0x3157e1) = 0;
        *G<u16>(0x3157e2) = 0xb365;
        *G<u8>(0x3157e0) = 0;
        *G<u32>(0x3157e4) = r0;
        *G<u32>(0x3157e8) = r1;
        return sub_208868(0x3157e0, 0, 0, 0);
    }
    return r0;
}

// 0x20cf08: machine-generated draft
// not decompiled yet: sub_10E600, sub_10E628, sub_205E34
EXTRA_RESULTS(0x20cf08, 2)
GFUNC(0x20cf08, u32, sub_20CF08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    u64 t5{}, t6{}, t7{};
    t1 = r1;
    t2 = ((r0 >= 0x3477) ? 0 : 1);
    r2 = (t1 - 0) - t2;
    if (!(((s64)(s32)t1 - (s32)0 - t2) < 0)) {
        return sub_10E628(r0, r1, r2, r3);
    }
    t3 = (u32)sub_205E34(0, 0xffb0ff0, 0x3b9aca00, (u32)((s32)0x3b9aca00 >> 0x1f));
    t4 = xr.r1;
    t5 = (u64)r0 * (u64)t3;
    t6 = (u64)r1 * (u64)t3;
    t7 = (u64)t4 * (u64)r0;
    return sub_10E600(((u32)t6 + (u32)t7) + (u32)(t5 >> 32));
}

// 0x20cf8c: machine-generated draft
// not decompiled yet: sub_111684, sub_1116EC, sub_20CE80
GFUNC(0x20cf8c, u32, sub_20CF8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    r1 = 0x2f0520;
    if (r0 == 0) goto L_20cfb8;
    *G<u8>(r1 + 3) = 1;
    t1 = (u32)sub_111684();
    r0 = t1;
    r1 = 0x20cfb0;
    r2 = t1 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) goto L_20cff0;
L_20cfb4:
    return r0;
L_20cfb8:
    t2 = *G<u8>(r1 + 3);
    r0 = t2;
    if (t2 == 0) goto L_20cfb4;
    *G<u8>(r1 + 3) = 0;
    t3 = (u32)sub_1116EC();
    r0 = t3;
    r1 = ((t3 != 0xd8a02a05) ? 0xd9001bf7 : 0xd8a02a05);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t3 == 0xd8a02a05) || (t3 == ((t3 != 0xd8a02a05) ? 0xd9001bf7 : 0xd8a02a05))) goto L_20cfb4;
    r1 = 0x20cfec;
    r2 = r0 >> 0x1f;
    if ((r0 >> 0x1f) == 0) goto L_20cfb4;
L_20cff0:
    return sub_20CE80(r0, r1);
}

// 0x20d004: machine-generated draft
// not decompiled yet: sub_208868
GFUNC(0x20d004, u32, sub_20D004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x3157e1) = 0;
    *G<u16>(0x3157e2) = 0xb365;
    *G<u8>(0x3157e0) = 0;
    *G<u32>(0x3157e8) = r1;
    *G<u32>(0x3157e4) = r0;
    return sub_208868(0x3157e0, 0, 0, 0);
}

// 0x20d0c8: machine-generated draft
// not decompiled yet: sub_20B2D8, sub_20B310, sub_20BDBC, sub_20CE80, sub_20D308
GFUNC(0x20d0c8, u32, sub_20D0C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x2f10d8);
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        t2 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
        if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
        r2 = 0;
        r3 = 0;
        r1 = (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f));
        r0 = (((t2 >> 0x1f) != 0) ? t3 : t2);
        r14 = 0;
    }
    t5 = *G<u32>(0x2f10d4);
    if (t5 == 0) { *G<u32>(0x2f10d4) = *G<u32>(0x2f10d0); }
    t7 = *G<u32>(0x2f1120);
    r0 = ((t7 != 0) ? 0xe0a0cff9 : 0x2f10d0);
    r5 = 0x2f1120;
    r1 = t7;
    if (t7 == 0) {
        t8 = *G<u32>(r0 + 4);
        t9 = (u32)sub_20B310(t8, 0, r2);
        t11 = (u32)sub_20B2D8(r5, t8, t9, 0);
        r0 = t11;
        r4 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r1 = 0x20d15c;
    r2 = r0 >> 0x1f;
    if ((r0 >> 0x1f) != 0) {
        return sub_20CE80(r0, r1);
    }
    return r0;
}

// 0x20d378: machine-generated draft
// not decompiled yet: sub_106C38
EXTRA_RESULTS(0x20d378, 2)
GFUNC(0x20d378, u32, sub_20D378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x34);
    t2 = *G<u32>(fr + 0x38);
    t3 = *G<u32>(fr + 0x3c);
    t4 = *G<u32>(fr + 0x30);
    t5 = *G<u32>(r1);
    t6 = *G<u32>(r1 + 4);
    t7 = fcallx(t6, r3, (t4 - t5) & 0xfffffff8, t6, r3, f0);
    *G<u32>((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) = *G<u32>(r1 + 8);
    t9 = *G<u32>(r1 + 0xc);
    *G<u32>(((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) + 0xc) = (t4 - t5) & 0xfffffff8;
    *G<u32>(((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) + 4) = t9;
    *G<u32>(((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) + 8) = r2;
    *G<u8>(((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) + 0x14) = t3;
    *G<u32>(((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) + 0x10) = t4;
    *G<u32>(fr + 8) = 0;
    r7 = r1;
    r9 = r2;
    r6 = t1;
    r10 = t2;
    r11 = t3;
    r4 = r0;
    r8 = t4;
    r5 = 0;
    r3 = 0;
    r14 = 0;
    r1 = ((((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8) + 4;
    r2 = (((t4 - t5) & 0xfffffff8) - 0x18) & 0xfffffff8;
    r0 = ((t1 <= 0x20) ? (t1 + 0x20) : t9);
    if (t1 > 0x20) {
        r0 = (((0xaef62b00 + r6) <= 0x27) ? ((0xaef62b00 + r6) + 0x18) : (0xaef62b00 + r6));
        if ((0xaef62b00 + r6) > 0x27) {
            r0 = (((0x93725b00 + r6) > 0x40) ? 0xffffffff : (0x93725b00 + r6));
        }
    }
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r10;
    t10 = (u32)sub_106C38(fr + 8, 0x11a33c, r2, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r1 = t10 >> 0x1f;
    r3 = 0;
    r0 = t10;
    r2 = 0;
    r14 = 0;
    if ((t10 >> 0x1f) == 0) {
        *G<u32>(r4) = *G<u32>(fr + 8);
        *G<u8>(r4 + 4) = r5;
        *G<u8>(r4 + 5) = r5;
        r0 = r5;
    }
    return (xr.r1 = r1, r0);
}

// 0x20d554: machine-generated draft
// not decompiled yet: sub_20B77C, sub_20D308
GFUNC(0x20d554, u32, sub_20D554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(0x2f07ec);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        r0 = t2;
        if (t2 == 0) {
            t3 = (u32)sub_20B77C(0x33c5d0, r4, ((r1 + 0xfff) >> 0xc) << 0xc, 0);
            if (t3 == 0) { t4 = (u32)sub_20D308(((t3 == 0) ? 0xd8601837 : t3)); }
            if (t3 == 0) { t5 = xr.r1; }
            *G<u8>(r4 + 0x10) = 0;
            r0 = 0;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}
