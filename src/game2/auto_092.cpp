// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3ae2f4: machine-generated draft
// not decompiled yet: sub_10081C, sub_281ABC, sub_281B5C, sub_3AC56C, sub_3AE2F4
GFUNC(0x3ae2f4, u32, sub_3AE2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_3AC56C(r0, 0x4a67e0, fr + 0x18);
    t2 = (u32)sub_281ABC(fr + 0x18, fr + 8);
    r5 = r1;
    r6 = r0;
    r4 = 0xffffffff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
    L_3ae328:
        t3 = *G<u8>(fr + 0x14);
        t4 = *G<u32>(fr + 0x10);
        r0 = t3;
        r1 = t4;
        if (t3 != 0) {
            t5 = (u32)sub_281B5C(r6, r1);
            t6 = (u32)sub_3AE2F4(r6, r5);
            t7 = (u32)sub_281B5C(r6, 0x4a67e4);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t6;
            if ((t6 + 1) != 0) goto L_3ae398;
        } else {
            t8 = (u32)sub_10081C(r5, r1, r2, r3);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 0) goto L_3ae3ac;
        }
        t9 = (u32)sub_281ABC(fr + 0x18, fr + 8);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_3ae328;
    }
L_3ae398:
    return r4;
L_3ae3ac:
    r4 = *G<u32>(fr + 0xc);
    goto L_3ae398;
}

// 0x3ae3bc: machine-generated draft
// not decompiled yet: sub_3197A0, sub_31994C
GFUNC(0x3ae3bc, u32, sub_3AE3BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_3ae3bc{};
    *G<u32>(r0) = 0x4d0854;
    t1 = *G<u32>(r0 + 0x10);
    cnd_3ae3bc = t1 == (r0 + 0x10);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 0x10;
    if (!(cnd_3ae3bc)) {
    L_3ae3dc:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_3197A0(r5 + 0xc, r4);
        if (r4 != 0) { t4 = (u32)sub_31994C(((r4 != 0) ? r4 : t3), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        r6 = r4;
        r0 = r5 + 0x10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
        if (t2 != (r5 + 0x10)) goto L_3ae3dc;
    }
    return r5;
}

// 0x3ae414: machine-generated draft
// not decompiled yet: sub_2816D4, sub_281890, sub_2818E8, sub_3BFE08, sub_3C0250, sub_41657C
GFUNC(0x3ae414, u32, sub_3AE414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r1 + 0x104);
    t2 = *G<u32>(t1 + 0x1c);
    r5 = r0;
    r7 = t1;
    r6 = r1;
    r8 = r2;
    r4 = r3;
    r0 = t2;
    if (t2 != 0) {
        *G<u8>(r5 + 0x6a2) = 4;
        *G<u8>(r5 + 0x6a0) = 1;
        *G<u8>(r5 + 0x6a1) = 1;
        t4 = (u32)sub_41657C(r6, *G<u32>(r5 + 0x66c));
        *G<u8>(r5 + 0x25) = 3;
        t5 = (u32)sub_3C0250(r5);
        t6 = *G<u32>(r4 + 0x80);
        *G<u32>(t6 + 0x13c) = r7;
        *G<u32>(fr + 0) = *G<u32>(r6 + 0xd8);
        *G<u32>(fr + 4) = *G<u32>(r6 + 0xdc);
        t9 = (u32)sub_2818E8(fr + 0);
        t10 = (u32)sub_2818E8(fr + 4);
        *G<u8>(t6 + 0x118) = ((t9 != t10) ? 2 : (t9 - t10));
        t11 = (u32)sub_281890(t6 + 0xf8);
        t12 = *G<u32>(fr + 0);
        t13 = *G<u32>(fr + 4);
        *G<u32>(t6 + 0x110) = t12;
        *G<u32>(t6 + 0x114) = t13;
        t14 = (u32)sub_281890(t6 + 0xf8);
        t15 = *G<u32>(r8 + 0x10);
        t16 = *G<u32>(r8 + 0x14);
        *G<u32>(t6 + 0xf8) = t15;
        *G<u32>(t6 + 0xfc) = t16;
        *G<u8>(t6 + 0x141) = *G<u8>(r6 + 0xb5);
        t18 = (u32)sub_3BFE08(t6 + 0xf8, r5);
        *G<u32>(t6 + 0x13c) = 0;
        t19 = (u32)sub_2816D4(r5, 0, 1, 0);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t6 + 0xf8;
        r7 = t9;
    }
    return r0;
}

// 0x3ae508: machine-generated draft
// not decompiled yet: sub_31C1A4, sub_41674C
GFUNC(0x3ae508, u32, sub_3AE508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t7{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_41674C(r1);
    t2 = *G<u8>(t1);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4b7b08;
    r5 = 0x54cc90;
    if (t2 != 0) {
        t3 = *G<u32>(r6 + 0xec);
        t4 = *G<u32>(r6 + 0xf0);
        t5 = *G<u32>(r6 + 0xf4);
        t6 = *G<u32>(r6 + 0xf8);
        *G<u32>(fr + 0x40) = t3;
        *G<u32>(fr + 0x44) = t4;
        *G<u32>(fr + 0x48) = t5;
        *G<u32>(fr + 0x4c) = t6;
        t7 = *G<float>(r6 + 0xfc);
        t8 = *G<float>(r6 + 0x100);
        t9 = *G<float>(r6 + 0x104);
        t10 = *G<float>(r6 + 0x108);
        t11 = *G<float>(r6 + 0x10c);
        t12 = *G<float>(r6 + 0x110);
        t13 = *G<float>(r6 + 0x114);
        t14 = *G<float>(r6 + 0x118);
        *G<float>(fr + 0) = t7;
        *G<float>(fr + 4) = t8;
        *G<float>(fr + 8) = t9;
        *G<float>(fr + 0xc) = t10;
        *G<float>(fr + 0x10) = t11;
        *G<float>(fr + 0x14) = t12;
        *G<float>(fr + 0x18) = t13;
        *G<float>(fr + 0x1c) = t14;
        t15 = *G<float>(r6 + 0x11c);
        t16 = *G<float>(r6 + 0x120);
        t17 = *G<float>(r6 + 0x124);
        t18 = *G<float>(r6 + 0x128);
        t19 = *G<float>(r6 + 0x12c);
        t20 = *G<float>(r6 + 0x130);
        t21 = *G<float>(r6 + 0x134);
        t22 = *G<float>(r6 + 0x138);
        *G<float>(fr + 0x20) = t15;
        *G<float>(fr + 0x24) = t16;
        *G<float>(fr + 0x28) = t17;
        *G<float>(fr + 0x2c) = t18;
        *G<float>(fr + 0x30) = t19;
        *G<float>(fr + 0x34) = t20;
        *G<float>(fr + 0x38) = t21;
        *G<float>(fr + 0x3c) = t22;
        t23 = *G<u8>(r0 + 1);
        t24 = *G<u8>(r0 + 2);
        t25 = *G<u32>((fr + 0x40) + (r1 << 2));
        t26 = *G<u32>(r6 + 0x13c);
        t27 = *G<u32>((fr + 0) + (t23 << 2));
        t28 = *G<u32>(r6 + 0x140);
        t29 = *G<u32>(r5);
        t30 = *G<u32>(r6 + 0x148);
        t31 = *G<u32>((fr + 0x20) + (t24 << 2));
        *G<u32>(t29) = t26;
        *G<u32>(t29 + 4) = t28;
        t32 = (((t27 << 0x10) | (t31 << 0x14)) | (t25 | (t25 << 8))) | (t27 << 0x18);
        *G<u32>(t29 + 8) = t32 | (t31 << 0x1c);
        *G<u32>(t29 + 0xc) = t30;
        *G<u32>(r5) = t29 + 0x10;
        return t32 | (t31 << 0x1c);
    }
    t33 = *G<u8>(r0 + 3);
    r4 = t33;
    if (t33 == 0) goto L_3ae600;
    t34 = (u32)sub_31C1A4(fr + 0, 0x4b7c54, 0x44, r3);
    t35 = *G<u32>(r6 + 0x190);
    t36 = *G<u32>(r6 + 0x194);
    t37 = *G<u32>(r5);
    t38 = *G<u32>((fr + 0) + (r4 << 2));
    t39 = *G<u32>(r6 + 0x19c);
    *G<u32>(t37) = t35;
    *G<u32>(t37 + 4) = t36;
    *G<u32>(t37 + 8) = t38;
    *G<u32>(t37 + 0xc) = t39;
    r1 = t37;
    r2 = t36;
    r0 = t35;
    r3 = t38;
    r12 = t39;
    r14 = 0;
    r6 = r6 + 0x194;
    r4 = t37 + 0x10;
L_3ae5f4:
    *G<u32>(r5) = r4;
    return r0;
L_3ae600:
    t40 = *G<u32>(r6 + 0xdc);
    t41 = *G<u32>(r5);
    t42 = *G<u32>(r6 + 0xe0);
    t43 = *G<u32>(r6 + 0xe4);
    t44 = *G<u32>(r6 + 0xe8);
    *G<u32>(t41) = t40;
    *G<u32>(t41 + 4) = t42;
    *G<u32>(t41 + 8) = t43;
    *G<u32>(t41 + 0xc) = t44;
    r2 = t40;
    r1 = t41 + 4;
    r6 = r6 + 0xe0;
    r0 = t42;
    r3 = t43;
    r12 = t44;
    r4 = t41 + 0x10;
    goto L_3ae5f4;
}

// 0x3ae62c: machine-generated draft
// not decompiled yet: sub_2818E8, sub_31C1A4
GFUNC(0x3ae62c, u32, sub_3AE62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r1 + 0x28);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(r1 + 0x14);
    *G<u32>(fr + 4) = t2;
    t3 = *G<u32>(r1 + 0x10);
    *G<u32>(fr + 8) = t3;
    t4 = *G<u8>(r0 + 0x6a2);
    r2 = t1;
    r6 = 0x5abb20;
    r4 = 0x54cc90;
    r3 = t2;
    r1 = t3;
    r0 = t4;
    if (t4 == 2) goto L_3ae694;
    *G<u32>(r6 + 0xe0) = r2;
    *G<u32>(r6 + 0xf8) = r3;
    *G<u32>(r6 + 0x100) = r1;
    t6 = (u32)sub_31C1A4(*G<u32>(r4), r6 + 0xd0, 0x58, r3);
    t7 = *G<u32>(r4);
    *G<u32>(r4) = t7 + 0x58;
    r0 = t7 + 0x58;
    r6 = r6 + 0xe0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_3ae68c:
    return r0;
L_3ae694:
    t8 = (u32)sub_2818E8(0x5abc00);
    t9 = (u32)sub_2818E8(fr + 0);
    r5 = 0x5abbf0;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t8;
    if (t8 == t9) {
        t10 = (u32)sub_2818E8(r5 + 0x28);
        t11 = (u32)sub_2818E8(fr + 4);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = t10;
        if (t10 == t11) {
            t12 = (u32)sub_2818E8(r5 + 0x30);
            t13 = (u32)sub_2818E8(fr + 8);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r7 = t12;
            if (t12 == t13) goto L_3ae68c;
        }
    }
    t14 = *G<u32>(fr + 0);
    *G<u32>(r6 + 0xe0) = t14;
    *G<u32>(r6 + 0xf8) = *G<u32>(fr + 4);
    *G<u32>(0x5abc20) = *G<u32>(fr + 8);
    t17 = *G<u32>(r4);
    *G<u32>(t17) = t14;
    *G<u32>(t17 + 4) = 0xf00db;
    *G<u32>(t17 + 8) = *G<u32>(r5 + 0x28);
    *G<u32>(t17 + 0xc) = 0xf00f3;
    *G<u32>(t17 + 0x10) = *G<u32>(r5 + 0x30);
    *G<u32>(t17 + 0x14) = 0xf00fd;
    *G<u32>(r4) = t17 + 0x18;
    return 0xf00fd;
}

// 0x3ae768: machine-generated draft
// not decompiled yet: sub_2818E8, sub_31C1A4
GFUNC(0x3ae768, u32, sub_3AE768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r1 + 0x28);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(r1 + 0x14);
    *G<u32>(fr + 4) = t2;
    t3 = *G<u32>(r1 + 0x10);
    *G<u32>(fr + 8) = t3;
    t4 = *G<u8>(r0 + 0x6a2);
    r2 = t1;
    r6 = 0x54cc90;
    r4 = 0x5abc20;
    r3 = t2;
    r1 = t3;
    r0 = t4;
    if (t4 == 3) goto L_3ae7d8;
    *G<u32>(r4 + 0x38) = r2;
    *G<u32>(r4 + 0x50) = r2;
    *G<u32>(r4 + 0x68) = r2;
    *G<u32>(r4 + 0x80) = r3;
    *G<u32>(r4 + 0x88) = r1;
    t6 = (u32)sub_31C1A4(*G<u32>(r6), r4 + 0x28, 0x88, r3);
    t7 = *G<u32>(r6);
    *G<u32>(r6) = t7 + 0x88;
    r0 = t7 + 0x88;
    r4 = r4 + 0x80;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_3ae7d0:
    return r0;
L_3ae7d8:
    t8 = (u32)sub_2818E8(0x5abc58);
    t9 = (u32)sub_2818E8(fr + 0);
    r5 = 0x5abc48;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t8;
    if (t8 == t9) {
        t10 = (u32)sub_2818E8(r5 + 0x58);
        t11 = (u32)sub_2818E8(fr + 4);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = t10;
        if (t10 == t11) {
            t12 = (u32)sub_2818E8(r5 + 0x60);
            t13 = (u32)sub_2818E8(fr + 8);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r7 = t12;
            if (t12 == t13) goto L_3ae7d0;
        }
    }
    t14 = *G<u32>(fr + 0);
    *G<u32>(0x5abc58) = t14;
    *G<u32>(r4 + 0x50) = t14;
    *G<u32>(r4 + 0x68) = t14;
    *G<u32>(r4 + 0x80) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x88) = *G<u32>(fr + 8);
    t17 = *G<u32>(r6);
    *G<u32>(t17 + 4) = 0xf00cb;
    *G<u32>(t17) = t14;
    *G<u32>(t17 + 8) = *G<u32>(r5 + 0x28);
    *G<u32>(t17 + 0xc) = 0xf00d3;
    *G<u32>(t17 + 0x10) = *G<u32>(r5 + 0x40);
    *G<u32>(t17 + 0x14) = 0xf00db;
    *G<u32>(t17 + 0x18) = *G<u32>(r5 + 0x58);
    *G<u32>(t17 + 0x1c) = 0xf00f3;
    *G<u32>(t17 + 0x20) = *G<u32>(r5 + 0x60);
    *G<u32>(t17 + 0x24) = 0xf00fd;
    *G<u32>(r6) = t17 + 0x28;
    return t17 + 0x20;
}

// 0x3ae8e0: machine-generated draft
// not decompiled yet: sub_416700
GFUNC(0x3ae8e0, u32, sub_3AE8E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t55{}, t56{}, t57{}, t58{};
    bool cnd_3ae9f8{}, cnd_3aea28{}, cnd_3aea54{}, cnd_3aeadc{};
    const Frame fr(352);   // 352 bytes of locals
    *G<u32>(fr + 0x78) = 0;
    t1 = *G<u32>(0x4b7b28);
    t2 = *G<u32>(0x4b7b2c);
    t3 = *G<u32>(0x4b7b30);
    t4 = *G<u32>(0x4b7b34);
    t5 = *G<u32>(0x4b7b38);
    t6 = *G<u32>(0x4b7b3c);
    t7 = *G<u32>(0x4b7b40);
    t8 = *G<u32>(0x4b7b44);
    *G<u32>(fr + 0x10) = t1;
    *G<u32>(fr + 0x14) = t2;
    *G<u32>(fr + 0x18) = t3;
    *G<u32>(fr + 0x1c) = t4;
    *G<u32>(fr + 0x20) = t5;
    *G<u32>(fr + 0x24) = t6;
    *G<u32>(fr + 0x28) = t7;
    *G<u32>(fr + 0x2c) = t8;
    t9 = *G<u32>(0x4b7b48);
    t10 = *G<u32>(0x4b7b4c);
    t11 = *G<u32>(0x4b7b50);
    t12 = *G<u32>(0x4b7b54);
    t13 = *G<u32>(0x4b7b58);
    t14 = *G<u32>(0x4b7b5c);
    t15 = *G<u32>(0x4b7b60);
    t16 = *G<u32>(0x4b7b64);
    *G<u32>(fr + 0x80) = t9;
    *G<u32>(fr + 0x84) = t10;
    *G<u32>(fr + 0x88) = t11;
    *G<u32>(fr + 0x8c) = t12;
    *G<u32>(fr + 0x90) = t13;
    *G<u32>(fr + 0x94) = t14;
    *G<u32>(fr + 0x98) = t15;
    *G<u32>(fr + 0x9c) = t16;
    t17 = *G<u32>(0x4b7b68);
    t18 = *G<u32>(0x4b7b6c);
    t19 = *G<u32>(0x4b7b70);
    t20 = *G<u32>(0x4b7b74);
    t21 = *G<u32>(0x4b7b78);
    t22 = *G<u32>(0x4b7b7c);
    t23 = *G<u32>(0x4b7b80);
    t24 = *G<u32>(0x4b7b84);
    *G<u32>(fr + 0x30) = t17;
    *G<u32>(fr + 0x34) = t18;
    *G<u32>(fr + 0x38) = t19;
    *G<u32>(fr + 0x3c) = t20;
    *G<u32>(fr + 0x40) = t21;
    *G<u32>(fr + 0x44) = t22;
    *G<u32>(fr + 0x48) = t23;
    *G<u32>(fr + 0x4c) = t24;
    t25 = *G<u32>(0x4b7b88);
    t26 = *G<u32>(0x4b7b8c);
    *G<u32>(fr + 0x50) = t25;
    *G<u32>(fr + 0x54) = t26;
    t27 = *G<u32>(0x4b7b90);
    t28 = *G<u32>(0x4b7b94);
    t29 = *G<u32>(0x4b7b98);
    t30 = *G<u32>(0x4b7b9c);
    t31 = *G<u32>(0x4b7ba0);
    t32 = *G<u32>(0x4b7ba4);
    t33 = *G<u32>(0x4b7ba8);
    t34 = *G<u32>(0x4b7bac);
    *G<u32>(fr + 0x58) = t27;
    *G<u32>(fr + 0x5c) = t28;
    *G<u32>(fr + 0x60) = t29;
    *G<u32>(fr + 0x64) = t30;
    *G<u32>(fr + 0x68) = t31;
    *G<u32>(fr + 0x6c) = t32;
    *G<u32>(fr + 0x70) = t33;
    *G<u32>(fr + 0x74) = t34;
    t35 = *G<u32>(0x4b7bb0);
    t36 = *G<u32>(0x4b7bb4);
    t37 = *G<u32>(0x4b7bb8);
    *G<u32>(fr + 0xb8) = t35;
    *G<u32>(fr + 0xbc) = t36;
    *G<u32>(fr + 0xc0) = t37;
    t38 = *G<u32>(0x4b7bbc);
    t39 = *G<u32>(0x4b7bc0);
    t40 = *G<u32>(0x4b7bc4);
    t41 = *G<u32>(0x4b7bc8);
    t42 = *G<u32>(0x4b7bcc);
    t43 = *G<u32>(0x4b7bd0);
    *G<u32>(fr + 0xa0) = t38;
    *G<u32>(fr + 0xa4) = t39;
    *G<u32>(fr + 0xa8) = t40;
    *G<u32>(fr + 0xac) = t41;
    *G<u32>(fr + 0xb0) = t42;
    *G<u32>(fr + 0xb4) = t43;
    t44 = *G<u32>(r1 + 0x30);
    *G<u32>(fr + 4) = ((((t44 << 0x17) >> 0x1d) >= 6) ? 6 : ((t44 << 0x17) >> 0x1d));
    t45 = ((((((t44 << 0x17) >> 0x1d) >= 6) ? 6 : ((t44 << 0x17) >> 0x1d)) > 0) ? (6 - ((((t44 << 0x17) >> 0x1d) >= 6) ? 6 : ((t44 << 0x17) >> 0x1d))) : ((((t44 << 0x17) >> 0x1d) >= 6) ? 6 : ((t44 << 0x17) >> 0x1d)));
    if (((((t44 << 0x17) >> 0x1d) >= 6) ? 6 : ((t44 << 0x17) >> 0x1d)) > 0) { *G<u32>(fr + 0x7c) = t45; }
    r5 = r1;
    r0 = t45;
    r9 = fr + 0x58;
    r2 = 6;
    r3 = t40;
    r4 = 0;
    r6 = t42;
    r7 = t32;
    r8 = t33;
    r12 = t43;
    r1 = fr + 0xa0;
    if (((((t44 << 0x17) >> 0x1d) >= 6) ? 6 : ((t44 << 0x17) >> 0x1d)) > 0) {
    L_3ae998:
        t46 = (u32)sub_416700(r5);
        t47 = *G<u32>((t46 + ((r4 + (r4 << 1)) << 2)) + 8);
        t48 = *G<u32>((r5 + ((t47 & 0xf) << 2)) + 0x10);
        *G<u32>(fr + 0xd8) = *G<u32>((r5 + ((t47 & 0xf0) >> 2)) + 0x10);
        r0 = *G<u32>(fr + 0x7c) + r4;
        r1 = r5 + ((t47 & 0xf) << 2);
        r2 = 0;
        r3 = 0;
        r14 = t48;
        r6 = t46 + ((r4 + (r4 << 1)) << 2);
        if (r4 == 0) {
            t51 = *G<u32>(r6);
            r1 = t51;
            r2 = t51 & 0xf;
            if ((t51 & 0xf) != 4) {
                r2 = (r1 << 0x18) >> 0x1c;
                if (((r1 << 0x18) >> 0x1c) != 4) {
                    cnd_3ae9f8 = ((r1 << 0x14) >> 0x1c) != 4;
                    r1 = (r1 << 0x14) >> 0x1c;
                    if (cnd_3ae9f8) goto L_3aea38;
                }
            }
            t52 = *G<u32>(r6 + 4);
            r1 = t52;
            r2 = t52 & 0xf;
            if ((t52 & 0xf) == 4) goto L_3aea98;
            r2 = (r1 << 0x18) >> 0x1c;
            if (((r1 << 0x18) >> 0x1c) == 4) goto L_3aea98;
            cnd_3aea28 = ((r1 << 0x14) >> 0x1c) == 4;
            r1 = (r1 << 0x14) >> 0x1c;
            if (cnd_3aea28) goto L_3aea98;
        L_3aea38:
            r2 = 1;
            if ((s32)r0 >= (s32)1) {
                r9 = 0x4b7b08;
                r10 = 0xeef0eef;
                r3 = 0x54cc90;
                r11 = fr + 0xa0;
            L_3aea54:
                t53 = *G<u32>(r3);
                *G<u32>(t53) = r10;
                t54 = *G<u32>(r11 + (r2 << 2));
                *G<u32>(t53 + 4) = (t54 | 0x80000000) | 0x4f0000;
                t55 = *G<float>(r9 + 0xcc);
                t56 = *G<float>(r9 + 0xd0);
                t57 = *G<float>(r9 + 0xd4);
                t58 = *G<float>(r9 + 0xd8);
                *G<float>(t53 + 8) = t55;
                *G<float>(t53 + 0xc) = t56;
                *G<float>(t53 + 0x10) = t57;
                *G<float>(t53 + 0x14) = t58;
                *G<u32>(r3) = t53 + 0x18;
                cnd_3aea54 = (s32)(r2 + 1) <= (s32)r0;
                r1 = r9 + 0xcc;
                r7 = (t54 | 0x80000000) | 0x4f0000;
                r12 = t53 + 8;
                r8 = t53 + 0x18;
                r2 = r2 + 1;
                f0 = t55;
                f1 = t56;
                f2 = t57;
                f3 = t58;
                if (cnd_3aea54) goto L_3aea54;
            }
            r0 = 0;
            goto L_3aeadc;
        }
    L_3aea98:
        r1 = r4 - 1;
        if ((r4 - 1) <= 3) {
            t59 = *G<u32>(r6);
            t60 = *G<u32>(r6 + 4);
            t61 = (((t60 & 0x40000000) != 0) ? 1 : (((t59 & 0x40000000) != 0) ? 1 : (t59 & 0x40000000)));
            t62 = lslr((((t59 & 0x40000000) != 0) ? 1 : (t59 & 0x40000000)), (r0 + 7)) | lslr((((t60 & 0x40000000) == 0) ? 0 : t61), (r0 + 0xb));
            t63 = *G<u32>(fr + 0x78);
            *G<u32>(fr + 0x78) = t63 | t62;
            r2 = t62;
            r1 = t63 | t62;
            r3 = r0 + 0xb;
        }
    L_3aeadc:
        t64 = *G<u32>(r6);
        t65 = *G<u32>(r6 + 4);
        *G<u32>(fr + 0x108) = 0xf;
        *G<u32>(fr + 0xd4) = 0xf;
        *G<u32>(fr + 0xc4) = 0xf;
        t66 = *G<u32>(fr + 0xd8);
        *G<u32>(fr + 0x11c) = 0xf;
        *G<u32>(fr + 0xd8) = 0xf;
        *G<u32>(fr + 0xcc) = 3;
        *G<u32>(fr + 0x10c) = 0xf;
        *G<u32>(fr + 0x114) = 0xf;
        *G<u32>(fr + 0xf8) = 0xf;
        *G<u32>(fr + 0xfc) = 0xf;
        t67 = *G<u32>((fr + 0x10) + ((t64 & 0xf) << 2));
        t68 = *G<u32>((fr + 0x10) + ((t65 & 0xf) << 2));
        t69 = *G<u32>((fr + 0xa0) + (r0 << 2));
        t71 = *G<u32>((fr + 0x10) + ((*G<u32>(fr + 0x108) & (t64 >> 8)) << 2));
        t73 = *G<u32>((fr + 0x30) + ((*G<u32>(fr + 0xd4) & (t64 >> 0x14)) << 2));
        t75 = *G<u32>((fr + 0x10) + ((*G<u32>(fr + 0xc4) & (t64 >> 4)) << 2));
        t76 = *G<u32>(fr + 0x11c);
        t77 = *G<u32>((fr + 0x30) + ((0xf & (t64 >> 0x10)) << 2));
        t78 = *G<u32>((fr + 0x30) + ((t76 & (t64 >> 0xc)) << 2));
        t80 = *G<u32>((fr + 0x58) + ((*G<u32>(fr + 0xd8) & (t65 >> 0xc)) << 2));
        t83 = (((t71 << 8) | (t68 << 0x10)) | (t67 | (t75 << 4))) | (*G<u32>((fr + 0x10) + ((*G<u32>(fr + 0x10c) & (t65 >> 4)) << 2)) << 0x14);
        t84 = *G<u32>((fr + 0x58) + ((0xf & (t65 >> 0x10)) << 2));
        t85 = *G<u32>(fr + 0x114);
        t86 = (((t73 << 8) | (t80 << 0xc)) | (t78 | (t77 << 4))) | (t84 << 0x10);
        t87 = *G<u32>((fr + 0x10) + ((t85 & (t65 >> 8)) << 2));
        t88 = *G<u32>((fr + 0x58) + ((0xf & (t65 >> 0x14)) << 2));
        t90 = *G<u32>((fr + 0x80) + ((*G<u32>(fr + 0xf8) & (t64 >> 0x18)) << 2));
        t92 = *G<u32>((fr + 0x80) + ((*G<u32>(fr + 0xfc) & (t65 >> 0x18)) << 2));
        t93 = *G<u32>((fr + 0xb8) + ((3 & (t65 >> 0x1c)) << 2));
        t95 = *G<u32>((fr + 0xb8) + ((*G<u32>(fr + 0xcc) & (t64 >> 0x1c)) << 2));
        t96 = *G<u32>(0x54cc90);
        *G<u32>(t96 + 4) = (t69 | 0x80000000) | 0x4f0000;
        *G<u32>(t96) = t83 | (t87 << 0x18);
        *G<u32>(t96 + 8) = t86 | (t88 << 0x14);
        *G<u32>(t96 + 0xc) = t90 | (t92 << 0x10);
        *G<float>(t96 + 0x10) = u2f(((r14 & 0xffffff) | ((t66 >> 0x18) << 0x18)));
        *G<u32>(t96 + 0x14) = t95 | (t93 << 0x10);
        *G<u32>(0x54cc90) = t96 + 0x18;
        t97 = *G<u32>(fr + 4);
        cnd_3aeadc = (r4 + 1) < t97;
        r2 = t95 | (t93 << 0x10);
        r3 = t96 + 0x18;
        r1 = t96;
        r7 = t96 + 8;
        r12 = t83 | (t87 << 0x18);
        r6 = t90 | (t92 << 0x10);
        f0 = u2f(((r14 & 0xffffff) | ((t66 >> 0x18) << 0x18)));
        r8 = t83;
        r10 = fr + 0x58;
        r11 = 0xf;
        r0 = t97;
        r9 = (t69 | 0x80000000) | 0x4f0000;
        r4 = r4 + 1;
        r14 = 3;
        if (cnd_3aeadc) goto L_3ae998;
    }
    t98 = *G<u32>(r5 + 0x10);
    t99 = *G<u32>(0x54cc90);
    *G<u32>(t99 + 4) = 0xf00fd;
    *G<u32>(t99) = (t98 & 0xffffff) | ((t98 >> 0x18) << 0x18);
    t100 = *G<u32>(fr + 0x78);
    *G<u32>(t99 + 8) = t100;
    *G<u32>(t99 + 0xc) = 0x200e0;
    *G<u32>(0x54cc90) = t99 + 0x10;
    return t100;
}

// 0x3aece0: machine-generated draft
// not decompiled yet: sub_415394
GFUNC(0x3aece0, u32, sub_3AECE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_3aece0{};
    if (r1 != 0) { t1 = *G<u32>(r1 + 0x10); }
    cnd_3aece0 = (r1 == 0) || (((r1 != 0) ? t1 : r0) == 0);
    r3 = r0;
    r12 = r2;
    r0 = ((r1 != 0) ? t1 : r0);
    if (!(cnd_3aece0)) {
        t2 = *G<u8>(r0 + 0xb7);
        r1 = t2;
        if ((t2 & 1) != 0) {
            return sub_415394(r0, r12, r3, 0, f0);
        }
    }
    return r0;
}

// 0x3aed14: machine-generated draft
// not decompiled yet: sub_31C880
GFUNC(0x3aed14, u32, sub_3AED14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x66c);
    t3 = (u32)sub_31C880(t1 + ((u32)*G<u8>(r0 + 0x25) << 4), r1);
    t4 = *G<u8>(r0 + 0x25);
    *G<float>(r0 + 0x658) = (float)t4;
    *G<u8>(r0 + 0x25) = t4 + 3;
    return t4 + 3;
}

// 0x3aed4c: machine-generated draft
// not decompiled yet: sub_28159C, sub_3AF094, sub_3AF5D4, sub_3AFB1C, sub_3AFE6C
EXTRA_RESULTS(0x3aed4c, 2)
GFUNC(0x3aed4c, u32, sub_3AED4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t19{}, t20{}, t27{}, t28{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{};
    float t13{}, t14{}, t15{}, t16{}, t21{}, t22{}, t23{}, t24{}, t29{}, t30{}, t31{}, t32{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3aed74{}, cnd_3aed80{}, cnd_3aed9c{};
    u32 fl_3aed4ca{}, fl_3aed4cb{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x5413d0);
    fl_3aed4ca = r1;
    fl_3aed4cb = 0x31646e77;
    r0 = t1;
    r12 = 0x31646e77;
    r4 = r2;
    r2 = r1 - 0x31646e77;
    if (r1 == 0x31646e77) goto L_3aee54;
    if ((s32)fl_3aed4ca < (s32)fl_3aed4cb) {
        cnd_3aed74 = (r1 + 0xce9c9690) == 0;
        r2 = 0xce9c9690;
        r1 = r1 - 0x31636970;
        if (cnd_3aed74) goto L_3aede0;
        cnd_3aed80 = (r1 - 0x10400) != 0xf2;
        r1 = r1 - 0x104f2;
        if (cnd_3aed80) goto L_3aeda8;
        goto L_3aee8c;
    }
    r1 = r2 - 0x9f2f9;
    if (r2 == 0x9f2f9) goto L_3aedb4;
    cnd_3aed9c = (r1 + 0xfff9e8fc) == 0;
    r2 = 0xfff9e8fc;
    r1 = r1 - 0x61704;
    if (cnd_3aed9c) goto L_3aee18;
L_3aeda8:
    r0 = 0;
L_3aedac:
    return (xr.r1 = r1, r0);
L_3aedb4:
    t4 = vcallx(r0, 2, 0xd4, 4, *G<u32>(*G<u32>(r0) + 8), f0, f1);
    t37 = xr.r1;
    r3 = 0;
    r1 = t37;
    r2 = 0;
    r0 = t4;
    r14 = 0;
    if (t4 == 0) goto L_3aedac;
    return sub_28159C(r0, r4, r2, r3);
L_3aede0:
    t5 = *G<float>(r3);
    t6 = *G<float>(r3 + 4);
    t7 = *G<float>(r3 + 8);
    t8 = *G<float>(r3 + 0xc);
    *G<float>(fr + 0) = t5;
    *G<float>(fr + 4) = t6;
    *G<float>(fr + 8) = t7;
    *G<float>(fr + 0xc) = t8;
    t11 = vcallx(r0, 2, 0x158, 4, *G<u32>(*G<u32>(r0) + 8), t5, t6, *G<u32>(fr + 0), *G<u32>(fr + 4), t7, t8, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t38 = xr.r1;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r0 = t11;
    r14 = 0;
    if (t11 == 0) goto L_3aedac;
    t12 = (u32)sub_3AF5D4(r0, r4, fr + 0, r3);
    return t12;
L_3aee18:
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
    if (t19 == 0) goto L_3aedac;
    t20 = (u32)sub_3AFB1C(r0, r4, fr + 0, 0);
    return t20;
L_3aee54:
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
    if (t27 == 0) goto L_3aedac;
    t28 = (u32)sub_3AF094(r0, r4, fr + 0, r3);
    return t28;
L_3aee8c:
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
    if (t35 == 0) goto L_3aedac;
    t36 = (u32)sub_3AFE6C(r0, r4, fr + 0, r3);
    return t36;
}

// 0x3aeed8: machine-generated draft
GFUNC(0x3aeed8, u32, sub_3AEED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5413d0) = r0;
    return r0;
}

// 0x3aeee8: machine-generated draft
GFUNC(0x3aeee8, u32, sub_3AEEE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(0x5413d4), 2, r0, r1, 0, f0, f1, 0, 0, f2, f3);
}

// 0x3aef0c: machine-generated draft
// not decompiled yet: sub_3AC610
GFUNC(0x3aef0c, u32, sub_3AEF0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_3AC610(fr + 0, r1);
    t4 = vcall(r0, 5, fr + 0, r2);
    return t4;
}

// 0x3aef48: machine-generated draft
GFUNC(0x3aef48, u32, sub_3AEF48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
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

// 0x3aef4c: machine-generated draft
GFUNC(0x3aef4c, u32, sub_3AEF4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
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

// 0x3aef98: machine-generated draft
// not decompiled yet: sub_31977C, sub_3AD780
GFUNC(0x3aef98, u32, sub_3AEF98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(0x5413d0);
    t4 = vcallx(t1, 2, 0x20, 4, *G<u32>(*G<u32>(t1) + 8), f0, f1);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t4 == 0) ? t4 : r4);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_3AD780(r0);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t5;
        r4 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_31977C(r5 + 4, r5 + 8, r4 + 4);
            t7 = xr.r1;
            r0 = t6;
            r1 = t7;
            r2 = r4 + 4;
            r3 = 0;
            r14 = 0;
        }
    }
    return r4;
}

// 0x3aeff0: machine-generated draft
// not decompiled yet: sub_3AEED8
GFUNC(0x3aeff0, u32, sub_3AEFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3AEED8(r0);
    *G<u32>(0x5413d4) = r1;
    return r1;
}

// 0x3af018: machine-generated draft
GFUNC(0x3af018, u32, sub_3AF018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 13, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3af034: machine-generated draft
// not decompiled yet: sub_2AF440
GFUNC(0x3af034, u32, sub_3AF034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u16>(r0 + 0xa) = 0;
    *G<u16>(r0 + 0xc) = 0;
    *G<u16>(r0 + 0xe) = 0;
    *G<u32>(r0 + 0x10) = ((t1 & 0xfffff0ff) & 0xffffff80) | 0xe90;
    t2 = (u32)sub_2AF440(r0);
    return r0;
}

// 0x3af07c: machine-generated draft
GFUNC(0x3af07c, u32, sub_3AF07C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(((r0 + 0x148) + (r1 & 0xfffffffc)) + (r1 & 3)) = r2;
    return (r0 + 0x148) + (r1 & 0xfffffffc);
}

// 0x3af094: machine-generated draft
// not decompiled yet: sub_280E6C, sub_281508, sub_281588, sub_28159C, sub_30BE28, sub_31F1A0, sub_3B051C
GFUNC(0x3af094, u32, sub_3AF094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3af110{}, cnd_3af168{}, cnd_3af210{}, cnd_3af2b0{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_28159C(r0, r1, r2, r3);
    *G<u32>(t1) = 0x4d08cc;
    t2 = (u32)sub_31F1A0(t1 + 0x148, 0x13094c, 4, 4);
    t3 = (u32)sub_281588(t2 + 0x10);
    t4 = *G<u32>(r1 + 0x60);
    t5 = *G<u8>((t4 + r1) + 0x12);
    if (((t5 > 3) ? 3 : t5) != 0) { t6 = (u32)sub_281508(t3, ((t5 > 3) ? 3 : t5), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(t3 + 0x11) = 0;
    t7 = *G<u32>(r1 + 0x4c);
    t8 = *G<u32>(r1 + 0x50);
    t9 = *G<u32>(r1 + 0x54);
    t10 = *G<u32>(r1 + 0x58);
    *G<u32>(t3 - 0x20) = t7;
    *G<u32>(t3 - 0x1c) = t8;
    *G<u32>(t3 - 0x18) = t9;
    *G<u32>(t3 - 0x14) = t10;
    t11 = *G<u32>(r2 + 8);
    r7 = r1;
    r6 = r2;
    r0 = 0;
    r3 = t10;
    r14 = 0;
    r5 = t3 - 0x158;
    r4 = t4 + r1;
    r9 = ((t5 > 3) ? 3 : t5);
    r10 = 0;
    r8 = t11 + 0xc;
    r1 = t8;
    r2 = t9;
L_3af110:
    t12 = *G<u8>((r4 + (r0 << 2)) + 1);
    t13 = *G<u8>(r4 + (r0 << 2));
    t14 = *G<u8>((r4 + (r0 << 2)) + 2);
    t15 = *G<u8>((r4 + (r0 << 2)) + 3);
    t16 = ((((t13 | (r12 & 0xffffff00)) & 0xffff00ff) | ((t12 << 8) & 0xff00)) & 0xff00ffff) | ((t14 << 0x10) & 0xff0000);
    *G<u32>((r5 + (r0 << 2)) + 0x148) = (t16 & 0xffffff) | (t15 << 0x18);
    cnd_3af110 = (s32)(r0 + 1) < (s32)4;
    r11 = r12 & 0xffffff00;
    r1 = (t16 & 0xffffff) | (t15 << 0x18);
    r3 = (t14 << 0x10) & 0xff0000;
    r2 = r5 + (r0 << 2);
    r12 = t14 << 0x10;
    r0 = r0 + 1;
    if (cnd_3af110) goto L_3af110;
    if (r9 != 0) { t17 = *G<u8>(r5 + 0x158); }
    cnd_3af168 = (r9 == 0) || (((r9 != 0) ? t17 : r0) == 0);
    r0 = ((r9 != 0) ? t17 : r0);
    if (!(cnd_3af168)) {
        t18 = (u32)sub_3B051C(r5 + 0x158, r4 + 0x14, r9);
        r2 = 0;
        r1 = 0;
        r0 = t18;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u16>(r4 + 0x10);
    t20 = *G<u32>(r6 + 0xc);
    t21 = *G<u32>(r8 + (t19 << 2));
    t22 = *G<u32>(r6 + 8);
    t23 = *G<u32>(r6);
    t24 = *G<u32>(r6 + 4);
    *G<u32>(fr + 0x10) = t23;
    *G<u32>(fr + 0x14) = t24;
    *G<u32>(fr + 0x18) = t22;
    *G<u32>(fr + 0x1c) = t20;
    t25 = (u32)sub_30BE28(0x50, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t25;
    r9 = fr + 0x10;
    r3 = 0;
    r1 = 0;
    r4 = t22 + t21;
    r2 = 0;
    r14 = 0;
    if (t25 != 0) {
        t26 = (u32)sub_280E6C(r0, r4, fr + 0x10);
        r2 = 0;
        r1 = 0;
        r0 = t26;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x164) = r0;
    *G<u8>(r5 + 0x168) = r10;
    *G<u32>(r5 + 0x160) = r10;
    t27 = *G<u8>(r7 + 0x5c);
    r4 = t27;
    if (t27 != 0) {
        t28 = (u32)sub_30BE28(r4 << 3, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = ((t28 == 0) ? r10 : t28);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 != 0) {
            r1 = 0;
            if (r4 > 0) {
            L_3af210:
                if ((r0 + (r1 << 3)) != 0) { *G<u8>(r0 + (r1 << 3)) = r10; }
                if ((r0 + (r1 << 3)) != 0) { *G<u32>((r0 + (r1 << 3)) + 4) = r10; }
                cnd_3af210 = (r1 + 1) < r4;
                r2 = r0 + (r1 << 3);
                r1 = r1 + 1;
                if (cnd_3af210) goto L_3af210;
            }
        }
        *G<u32>(r5 + 0x160) = r0;
        if (r0 != 0) { *G<u8>(r5 + 0x168) = r4; }
        t29 = *G<u32>(r7 + 0x64);
        t30 = *G<u8>(r5 + 0x168);
        r1 = r5;
        r0 = t30;
        r4 = 0;
        r9 = t29 + r7;
        r11 = (((s32)t30 > (s32)0) ? 4 : r11);
        if ((s32)t30 > (s32)0) {
        L_3af254:
            t31 = *G<u32>(r9 + (r4 << 2));
            t32 = *G<u32>(r5 + 0x160);
            *G<u8>(t32 + (r4 << 3)) = *G<u8>((t31 + r7) + 2);
            t34 = *G<u16>(t31 + r7);
            t35 = *G<u32>(r6);
            t36 = *G<u32>(r6 + 4);
            t37 = *G<u32>(r6 + 8);
            t38 = *G<u32>(r6 + 0xc);
            t39 = *G<u32>(r8 + (t34 << 2));
            *G<u32>(fr + 8) = t37;
            *G<u32>(fr + 0xc) = t38;
            *G<u32>(fr + 0) = t35;
            *G<u32>(fr + 4) = t36;
            t40 = (u32)sub_30BE28(0x50, 4, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t40;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r10 = t37 + t39;
            if (t40 != 0) {
                t41 = (u32)sub_280E6C(r0, r10, fr + 0);
                r2 = 0;
                r1 = 0;
                r0 = t41;
                r3 = 0;
                r14 = 0;
            }
            t42 = *G<u32>(r5 + 0x160);
            *G<u32>(t42 + (r11 + (r4 << 3))) = r0;
            t43 = *G<u8>(r5 + 0x168);
            cnd_3af2b0 = (s32)t43 > (s32)(r4 + 1);
            r1 = t42;
            r2 = r11 + (r4 << 3);
            r0 = t43;
            r4 = r4 + 1;
            if (cnd_3af2b0) goto L_3af254;
        }
    }
    return r5;
}

// 0x3af2e0: machine-generated draft
// not decompiled yet: sub_280E40, sub_281B98, sub_31994C, sub_321AB0
GFUNC(0x3af2e0, u32, sub_3AF2E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t23{}, t24{}, t25{}, t3{}, t4{}, t7{};
    float t10{}, t11{}, t19{}, t20{}, t21{}, t22{}, t8{}, t9{};
    bool cnd_3af344{};
    *G<u32>(r0) = 0x4d08cc;
    t1 = *G<u32>(r0 + 0x160);
    t2 = *G<u8>(r0 + 0x168);
    r8 = r0;
    r10 = 0;
    r6 = t1;
    r7 = t2;
    r0 = 0x4d08cc;
    if (t1 != 0) {
        r4 = 0;
        if (r7 > 0) {
        L_3af310:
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
                    t12 = (u32)sub_31994C(r9, 0, 0, 0, t8, t9, 0, 0, t10, t11);
                    r0 = t12;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            *G<u32>(r5 + 4) = r10;
            cnd_3af344 = (r4 + 1) < r7;
            r4 = r4 + 1;
            if (cnd_3af344) goto L_3af310;
        }
        t13 = (u32)sub_31994C(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r8 + 0x164);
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
            t23 = (u32)sub_31994C(r4, 0, 0, 0, t19, t20, 0, 0, t21, t22);
            *G<u32>(r8 + 0x164) = r10;
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t24 = (u32)sub_280E40(r8 + 0x158, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t25 = (u32)sub_281B98(r8, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t25, 0, 0, 0);
}

// 0x3af3b4: machine-generated draft
// not decompiled yet: sub_280E40, sub_281B98, sub_31994C
GFUNC(0x3af3b4, u32, sub_3AF3B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t23{}, t24{}, t3{}, t4{}, t7{};
    float t10{}, t11{}, t19{}, t20{}, t21{}, t22{}, t8{}, t9{};
    bool cnd_3af418{};
    *G<u32>(r0) = 0x4d08cc;
    t1 = *G<u32>(r0 + 0x160);
    t2 = *G<u8>(r0 + 0x168);
    r8 = r0;
    r10 = 0;
    r6 = t1;
    r7 = t2;
    r0 = 0x4d08cc;
    if (t1 != 0) {
        r4 = 0;
        if (r7 > 0) {
        L_3af3e4:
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
                    t12 = (u32)sub_31994C(r9, 0, 0, 0, t8, t9, 0, 0, t10, t11);
                    r0 = t12;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            *G<u32>(r5 + 4) = r10;
            cnd_3af418 = (r4 + 1) < r7;
            r4 = r4 + 1;
            if (cnd_3af418) goto L_3af3e4;
        }
        t13 = (u32)sub_31994C(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r8 + 0x164);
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
            t23 = (u32)sub_31994C(r4, 0, 0, 0, t19, t20, 0, 0, t21, t22);
            *G<u32>(r8 + 0x164) = r10;
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t24 = (u32)sub_280E40(r8 + 0x158, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_281B98(r8, 0, 0, 0, 0.0f, 0.0f);
}

// 0x3af47c: machine-generated draft
GFUNC(0x3af47c, u32, sub_3AF47C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(((r0 + 0x140) + (r1 & 0xfffffffc)) + (r1 & 3)) = r2;
    return (r0 + 0x140) + (r1 & 0xfffffffc);
}

// 0x3af494: machine-generated draft
// not decompiled yet: sub_3B0148, sub_3B0344, sub_3B036C, sub_3B05BC
GFUNC(0x3af494, u32, sub_3AF494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t16{}, t18{}, t19{}, t2{}, t20{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t25{}, t26{}, t7{}, t8{}, t9{};
    bool cnd_3af4bc{};
    t1 = *G<u32>(r0 + 0x13c);
    t2 = *G<u32>(t1 + 0x30);
    t3 = *G<u32>(t1 + 0x2c);
    r4 = r0;
    r8 = r1;
    r2 = t3;
    r3 = t2 & 3;
    r12 = t3 & 3;
    r0 = t1;
    r1 = t2;
    if ((t2 & 3) < (t3 & 3)) {
        cnd_3af4bc = ((r1 << 0x1a) >> 0x1e) >= ((r2 << 0x1a) >> 0x1e);
        r3 = (r1 << 0x1a) >> 0x1e;
        r2 = (r2 << 0x1a) >> 0x1e;
        if (!(cnd_3af4bc)) {
            t4 = (u32)sub_3B0148(r0, (r1 & 3) + 1);
            t5 = *G<u32>(r4 + 0x13c);
            t6 = *G<u32>(t5 + 0x34);
            t7 = *G<float>(r8);
            t8 = *G<float>(r8 + 4);
            t9 = *G<float>(r8 + 8);
            t10 = *G<float>(r8 + 0xc);
            t11 = *G<float>(r8 + 0x10);
            t12 = *G<float>(r8 + 0x14);
            t13 = *G<float>(r8 + 0x18);
            t14 = *G<float>(r8 + 0x1c);
            *G<float>(t6 + ((r1 & 3) << 5)) = t7;
            *G<float>((t6 + ((r1 & 3) << 5)) + 4) = t8;
            *G<float>((t6 + ((r1 & 3) << 5)) + 8) = t9;
            *G<float>((t6 + ((r1 & 3) << 5)) + 0xc) = t10;
            *G<float>((t6 + ((r1 & 3) << 5)) + 0x10) = t11;
            *G<float>((t6 + ((r1 & 3) << 5)) + 0x14) = t12;
            *G<float>((t6 + ((r1 & 3) << 5)) + 0x18) = t13;
            *G<float>((t6 + ((r1 & 3) << 5)) + 0x1c) = t14;
            *G<u8>(t5 + 0x4d) = *G<u8>(t5 + 0x4d) & 0xfb;
            t16 = *G<u32>(r4 + 0x13c);
            t18 = (u32)sub_3B036C(t16, *G<u32>(t16 + 0x30) & 3);
            t19 = *G<u32>(r4 + 0x13c);
            t20 = (u32)sub_3B0344(t19);
            *G<u32>(t20 + ((r1 & 3) << 2)) = (r7 & 0xffffff00) & 0xffff00ff;
            *G<u8>(t19 + 0x4d) = *G<u8>(t19 + 0x4d) & 0xfb;
            t24 = (u32)sub_3B05BC(r4 + 0x150, *G<u32>(*G<u32>(r4 + 0x13c) + 0x30) & 3, 0, 0);
            t25 = *G<float>(r4 + 0x48);
            if (t25 == 0.0f) { t26 = *G<float>(r4 + 0x4c); }
            r5 = r1 & 3;
            r0 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = 0.0f;
            f1 = ((t25 == 0.0f) ? t26 : t25);
            r6 = t19;
            r8 = 0;
            r7 = (r7 & 0xffffff00) & 0xffff00ff;
            r1 = 0;
            if (!((t25 != 0.0f) || ((t25 != 0.0f) || (((t25 == 0.0f) ? t26 : t25) != 0.0f)))) {
                t27 = *G<u32>(r4 + 0x13c);
                t28 = *G<u32>(t27 + 0x30);
                r0 = t27;
                r1 = t28 & 3;
                if ((t28 & 3) == 1) {
                    t29 = *G<u32>(r0 + 0x34);
                    t30 = *G<u16>(t29 + 8);
                    t31 = *G<u16>(t29 + 0xa);
                    *G<float>(r4 + 0x48) = (float)(u32)(u16)((u32)(u16)t30 | (t31 << 0x10));
                    *G<float>(r4 + 0x4c) = (float)(((u32)(u16)t30 | (t31 << 0x10)) >> 0x10);
                    r0 = ((u32)(u16)t30 | (t31 << 0x10)) >> 0x10;
                    r1 = (u32)(u16)((u32)(u16)t30 | (t31 << 0x10));
                    r4 = r4 + 0x48;
                    f1 = (float)(((u32)(u16)t30 | (t31 << 0x10)) >> 0x10);
                    f0 = (float)(u32)(u16)((u32)(u16)t30 | (t31 << 0x10));
                }
            }
        }
    }
    return r0;
}

// 0x3af5d4: machine-generated draft
// not decompiled yet: sub_280E6C, sub_281508, sub_281588, sub_28159C, sub_30BE28, sub_31F1A0, sub_3B051C
GFUNC(0x3af5d4, u32, sub_3AF5D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3af638{}, cnd_3af694{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_28159C(r0, r1, r2, r3);
    *G<u32>(t1) = 0x4d0954;
    t2 = (u32)sub_31F1A0(t1 + 0x140, 0x13094c, 4, 4);
    t3 = (u32)sub_281588(t2 + 0x10);
    t4 = *G<u8>(r1 + 0x5e);
    r5 = r1;
    r7 = r2;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    r6 = ((t4 > 3) ? 3 : t4);
    r4 = t3 - 0x150;
    r1 = 0;
    r2 = 0;
    if (((t4 > 3) ? 3 : t4) != 0) {
        t5 = (u32)sub_281508(r4 + 0x150, r6, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0xd4) = 0;
    r1 = 0;
    r0 = 0;
L_3af638:
    t6 = *G<u8>((r5 + (r0 << 2)) + 0x4c);
    t7 = *G<u8>((r5 + (r0 << 2)) + 0x4d);
    t8 = *G<u8>((r5 + (r0 << 2)) + 0x4e);
    t9 = *G<u8>((r5 + (r0 << 2)) + 0x4f);
    t10 = ((((t6 | (r2 & 0xffffff00)) & 0xffff00ff) | ((t7 << 8) & 0xff00)) & 0xff00ffff) | ((t8 << 0x10) & 0xff0000);
    *G<u32>((r4 + (r0 << 2)) + 0x140) = (t10 & 0xffffff) | (t9 << 0x18);
    cnd_3af638 = (s32)(r0 + 1) < (s32)4;
    r1 = (t10 & 0xffffff) | (t9 << 0x18);
    r12 = (((t6 | (r2 & 0xffffff00)) & 0xffff00ff) | ((t7 << 8) & 0xff00)) & 0xff00ffff;
    r8 = t7 << 8;
    r3 = (t8 << 0x10) & 0xff0000;
    r2 = r4 + (r0 << 2);
    r0 = r0 + 1;
    if (cnd_3af638) goto L_3af638;
    if (r6 != 0) { t11 = *G<u8>(r4 + 0x150); }
    cnd_3af694 = (r6 == 0) || (((r6 != 0) ? t11 : r0) == 0);
    r0 = ((r6 != 0) ? t11 : r0);
    if (!(cnd_3af694)) {
        t12 = (u32)sub_3B051C(r4 + 0x150, r5 + 0x60, r6);
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r7 + 8);
    t14 = *G<u16>(r5 + 0x5c);
    t15 = *G<u32>(r7 + 0xc);
    t16 = *G<u32>((t13 + 0xc) + (t14 << 2));
    t17 = *G<u32>(r7);
    t18 = *G<u32>(r7 + 4);
    *G<u32>(fr + 0) = t17;
    *G<u32>(fr + 4) = t18;
    *G<u32>(fr + 8) = t13;
    *G<u32>(fr + 0xc) = t15;
    t19 = (u32)sub_30BE28(0x50, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r5 = t13 + t16;
    r14 = 0;
    if (t19 != 0) {
        t20 = (u32)sub_280E6C(r0, r5, fr + 0);
        r2 = 0;
        r1 = 0;
        r0 = t20;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x13c) = r0;
    return r4;
}

// 0x3af718: machine-generated draft
// not decompiled yet: sub_280E40, sub_281B98, sub_31994C, sub_321AB0
GFUNC(0x3af718, u32, sub_3AF718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x13c);
    *G<u32>(r0) = 0x4d0954;
    r4 = r0;
    r1 = 0x4d0954;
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
            t10 = (u32)sub_31994C(r5, 0, 0, 0, t6, t7, 0, 0, t8, t9);
            *G<u32>(r4 + 0x13c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = (u32)sub_280E40(r4 + 0x150, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t12 = (u32)sub_281B98(r4, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t12, 0, 0, 0);
}

// 0x3af784: machine-generated draft
// not decompiled yet: sub_280E40, sub_281B98, sub_31994C
GFUNC(0x3af784, u32, sub_3AF784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x13c);
    *G<u32>(r0) = 0x4d0954;
    r4 = r0;
    r5 = t1;
    r0 = 0x4d0954;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 0x4d);
        r0 = t2;
        if ((t2 & 1) == 0) {
            t5 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = xr.s3;
            t8 = xr.s2;
            t7 = xr.s1;
            t6 = xr.s0;
            t10 = (u32)sub_31994C(r5, 0, 0, 0, t6, t7, 0, 0, t8, t9);
            *G<u32>(r4 + 0x13c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = (u32)sub_280E40(r4 + 0x150, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_281B98(r4, 0, 0, 0, 0.0f, 0.0f);
}

// 0x3af7e4: machine-generated draft
// not decompiled yet: sub_281890, sub_3BFDAC
GFUNC(0x3af7e4, u32, sub_3AF7E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t5{}, t8{}, t9{};
    u64 t12{}, t15{};
    float t3{};
    bool cnd_3af8c0{};
    *G<u32>(r1 + 0x3c) = *G<u32>(r0 + 0xe0);
    t2 = *G<u32>(r0 + 0xe0);
    r4 = r0;
    r5 = r1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<float>(r4 + 0xe4);
        t5 = (u32)sub_3BFDAC(r1, 0, r4 + 0xe4, r3, t3, *G<float>(r4 + 0xe8));
        *G<u32>(r5 + 0x54) = *G<u32>(r4 + 0xec);
        *G<u32>(r5 + 0x50) = *G<u32>(r4 + 0xf0);
        t8 = *G<u32>(r4 + 0x48);
        *G<u32>(r5 + 0x4c) = t8;
        r2 = 0;
        r0 = t8;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0xf4);
    if (t9 != 0) { *G<u32>(r5 + 0x60) = t9; }
    t10 = *G<u8>(r4 + 0xfd);
    r0 = 0;
    r2 = 0xaaaaaaab;
    r1 = t10;
    if (t10 != 1) {
        if (r1 != 2) {
            if (r1 == 3) goto L_3af890;
            t11 = *G<u8>(r4 + 0xfc);
            t12 = (u64)r2 * (u64)t11;
            t13 = ((t11 + (((u32)(t12 >> 32) >> 1) - (((u32)(t12 >> 32) >> 1) << 2))) & 0xff) == 1;
            r1 = (t11 + (((u32)(t12 >> 32) >> 1) - (((u32)(t12 >> 32) >> 1) << 2))) & 0xff;
            r12 = (u32)t12;
            r3 = ((u32)(t12 >> 32) >> 1) - (((u32)(t12 >> 32) >> 1) << 2);
            if (t13 == 0) {
                if (r1 != 2) goto L_3af894;
                goto L_3af890;
            }
        }
        r0 = 1;
        goto L_3af894;
    L_3af890:
        r0 = 2;
    }
L_3af894:
    t14 = *G<u8>(r4 + 0xfc);
    t15 = (u64)r2 * (u64)t14;
    t16 = (((((u32)(t15 >> 32) >> 1) - (((u32)(t15 >> 32) >> 1) << 2)) + t14) & 0xff) == 1;
    r1 = t14;
    r3 = (u32)t15;
    r2 = ((((u32)(t15 >> 32) >> 1) - (((u32)(t15 >> 32) >> 1) << 2)) + t14) & 0xff;
    r0 = ((t16 != 0) ? (r0 | 0x10) : r0);
    if (t16 == 0) {
        r0 = ((r2 == 2) ? (r0 | 0x20) : r0);
    }
    cnd_3af8c0 = ((r1 * 0xab) >> 9) == 1;
    r2 = 0xab;
    r0 = ((((r1 * 0xab) >> 9) == 1) ? (r0 | 0x100) : r0);
    r1 = (r1 * 0xab) >> 9;
    if (!(cnd_3af8c0)) {
        r0 = ((r1 == 2) ? (r0 | 0x200) : r0);
    }
    *G<u32>(r5 + 0x5c) = r0;
    t17 = *G<u32>(r4 + 0xd8);
    t18 = *G<u32>(r4 + 0xdc);
    t19 = ((t17 << 0x18) | (((t17 << 0x10) >> 0x18) << 0x10)) | (((t17 << 8) >> 0x18) << 8);
    t20 = ((t18 << 0x18) | (((t18 << 0x10) >> 0x18) << 0x10)) | (((t18 << 8) >> 0x18) << 8);
    t21 = (((t19 | (t17 >> 0x18)) != (t20 | (t18 >> 0x18))) ? 2 : (t19 | (t17 >> 0x18)));
    *G<u8>(r5 + 0x20) = (((t19 | (t17 >> 0x18)) == (t20 | (t18 >> 0x18))) ? 0 : t21);
    t22 = (u32)sub_281890(r5);
    *G<u32>(r5 + 0x18) = t17;
    *G<u32>(r5 + 0x1c) = t18;
    return sub_281890(r5);
}

// 0x3af95c: machine-generated draft
// not decompiled yet: sub_280E24, sub_31994C
GFUNC(0x3af95c, u32, sub_3AF95C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0xd4);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31994C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xd4) = r5;
        *G<u16>(r4 + 0xf8) = r5;
        *G<u16>(r4 + 0xfa) = r5;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r4 + 0x104);
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u8>(r0 + 9);
        r1 = t4;
        if ((t4 & 8) != 0) {
            t5 = (u32)sub_280E24(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t6 = (u32)sub_31994C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x104) = r5;
    }
    return r0;
}

// 0x3af9bc: machine-generated draft
// not decompiled yet: sub_12A754, sub_31BB20, sub_3AF7E4, sub_3BFD90, sub_3C0B24, sub_47C714
GFUNC(0x3af9bc, u32, sub_3AF9BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t9{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)sub_31BB20(fr + 0);
    *G<u32>(fr + 0x44) = *G<u32>(r0 + 0x104);
    t3 = (u32)sub_3AF7E4(r0, fr + 0, 0, 0);
    t4 = *G<u8>(r0 + 0xfe);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    r1 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_3BFD90(fr + 0);
        t6 = *G<u16>(r4 + 0xfa);
        t8 = (u32)sub_47C714(fr + 0, *G<u32>(r4 + 0xd4), t6, r3, f0, f1);
        t9 = xr.s0;
        *G<u8>(r4 + 0xfe) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        f0 = t9;
    }
    t10 = *G<u32>(r4 + 0x104);
    t11 = *G<u8>(t10 + 8);
    r0 = t10;
    r1 = t11;
    if (t11 == 0) {
        if (r5 != 0) {
            t12 = *G<u8>(r0 + 9);
            if ((t12 & 8) != 0) { t13 = *G<u32>(r0 + 0x18); }
            r1 = (((t12 & 8) != 0) ? t13 : t12);
            if (!(((t12 & 8) == 0) || ((((t12 & 8) != 0) ? t13 : t12) == 0))) {
                t14 = *G<u32>(r0 + 0x14);
                t15 = *G<u32>(r0 + 0x10);
                if (t15 == t14) { *G<u32>(r0 + 0x10) = r1; }
                if (t15 != t14) { *G<u32>(r0 + 0x10) = t14; }
                r2 = t14;
                r3 = t15;
            }
            t16 = (u32)sub_3C0B24(r5, fr + 0, 0, r3);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t17 = (u32)sub_12A754(fr + 0);
    return t17;
}

// 0x3afa78: machine-generated draft
GFUNC(0x3afa78, u32, sub_3AFA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(((r0 + ((r1 >> 3) << 2)) + (r1 & 3)) + 0xd8) = r2;
    return (r0 + ((r1 >> 3) << 2)) + (r1 & 3);
}

// 0x3afa90: machine-generated draft
GFUNC(0x3afa90, u32, sub_3AFA90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    u64 t3{};
    *G<u32>(r0 + 0xd4) = 0;
    *G<u16>(r0 + 0xf8) = 0;
    *G<u16>(r0 + 0xfa) = 0;
    *G<u32>(r0 + 0xe0) = 0;
    *G<float>(r0 + 0xe4) = 0.0f;
    *G<float>(r0 + 0xe8) = 0.0f;
    t1 = *G<u8>(r0 + 0xfc);
    t2 = (((u32)((s32)(s16)(t1) * (s32)(s16)(0xab)) >> 9) + (((u32)((s32)(s16)(t1) * (s32)(s16)(0xab)) >> 9) << 1)) + 1;
    t3 = (u64)0xaaaaaaab * (u64)(t2 & 0xff);
    t4 = ((t2 & 0xff) + (((u32)(t3 >> 32) >> 1) - (((u32)(t3 >> 32) >> 1) << 2))) + 3;
    *G<u8>(r0 + 0xfc) = t4;
    *G<float>(r0 + 0xec) = 0.0f;
    *G<float>(r0 + 0xf0) = 0.0f;
    *G<u32>(r0 + 0xf4) = 0;
    *G<u32>(r0 + 0x104) = 0;
    *G<u8>(r0 + 0xfd) = 0;
    *G<u8>(r0 + 0xfe) = 0;
    return vcallx(r0, 28, r1, r2, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x3afb1c: machine-generated draft
// not decompiled yet: sub_280E6C, sub_28159C, sub_30BE28, sub_31F1A0, sub_3216CC, sub_3AFA90
GFUNC(0x3afb1c, u32, sub_3AFB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t16{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t39{}, t40{}, t41{}, t42{};
    bool cnd_3afb80{}, cnd_3afc44{}, cnd_3afc6c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_28159C(r0, r1, r2, r3);
    *G<u32>(t1) = 0x4d09d0;
    t2 = (u32)sub_31F1A0(t1 + 0xd8, 0x13094c, 4, 2);
    *G<float>(t2 + 0xc) = 0.0f;
    *G<float>(t2 + 0x10) = 0.0f;
    t3 = *G<u16>(r1 + 0x4c);
    t4 = (u32)sub_3AFA90(t2 - 0xd8, (((t3 >> 1) != 0) ? (u32)(u16)(((t3 >> 1) != 0) ? ((t3 >> 1) - 1) : t3) : (t3 >> 1)), r3, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r1;
    r6 = r2;
    r7 = r3;
    r0 = 0;
    r14 = 0;
    r5 = t2 - 0xd8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_3afb80:
    t5 = *G<u8>((r4 + (r0 << 2)) + 0x5c);
    t6 = *G<u8>((r4 + (r0 << 2)) + 0x5d);
    t7 = *G<u8>((r4 + (r0 << 2)) + 0x5e);
    t8 = *G<u8>((r4 + (r0 << 2)) + 0x5f);
    t9 = (((((r2 & 0xffffff00) | t5) & 0xffff00ff) | ((t6 << 8) & 0xff00)) & 0xff00ffff) | ((t7 << 0x10) & 0xff0000);
    *G<u32>((r5 + (r0 << 2)) + 0xd8) = (t9 & 0xffffff) | (t8 << 0x18);
    cnd_3afb80 = (s32)(r0 + 1) < (s32)2;
    r12 = ((r2 & 0xffffff00) | t5) & 0xffff00ff;
    r1 = (t9 & 0xffffff) | (t8 << 0x18);
    r3 = (t7 << 0x10) & 0xff0000;
    r7 = t6 << 8;
    r8 = t8;
    r2 = r5 + (r0 << 2);
    r0 = r0 + 1;
    if (cnd_3afb80) goto L_3afb80;
    t10 = *G<u32>(r4 + 0x64);
    t11 = *G<u32>(r4 + 0x68);
    *G<u32>(r5 + 0xe4) = t10;
    *G<u32>(r5 + 0xe8) = t11;
    *G<u8>(r5 + 0xfc) = *G<u8>(r4 + 0x54);
    *G<u8>(r5 + 0xfd) = *G<u8>(r4 + 0x55);
    *G<u32>(r5 + 0xf0) = *G<u32>(r4 + 0x6c);
    *G<u32>(r5 + 0xec) = *G<u32>(r4 + 0x70);
    t16 = *G<u32>(r6 + 4);
    t18 = *G<u32>((t16 + 0xc) + ((u32)*G<u16>(r4 + 0x52) << 2));
    t19 = *G<u32>(r6 + 0xc);
    t22 = vcall(t19, 3, t18 + (t16 + 0xc), *G<u32>(*G<u32>(t19) + 0xc), r3);
    t42 = xr.s3;
    t41 = xr.s2;
    t40 = xr.s1;
    t39 = xr.s0;
    *G<u32>(r5 + 0xe0) = t22;
    t23 = *G<u16>(r4 + 0x4e);
    r0 = t22;
    r1 = t23;
    r2 = t22;
    r3 = 0;
    r14 = 0;
    f0 = t39;
    f1 = t40;
    f2 = t41;
    f3 = t42;
    if (t23 >= 2) {
        t24 = *G<u32>(r5 + 0xd4);
        r0 = t24;
        if (t24 != 0) {
            t25 = *G<u32>(r4 + 0x58);
            if (r2 != 0) { t26 = *G<u16>(r5 + 0xf8); }
            cnd_3afc44 = (r2 == 0) || (((r2 != 0) ? t26 : r2) == 0);
            r3 = 0xffffffff;
            r12 = t25;
            r2 = ((r2 != 0) ? t26 : r2);
            r8 = 0;
            r7 = (u32)(u16)(0xffffffff + (r1 >> 1));
            r1 = t25 + r4;
            if (!(cnd_3afc44)) {
                cnd_3afc6c = (u32)(u16)(r3 + (r2 >> 1)) <= 0;
                r2 = (u32)(u16)(r3 + (r2 >> 1));
                if (!(cnd_3afc6c)) {
                    t27 = (u32)sub_3216CC(r0, r1, ((r7 > r2) ? r2 : r7) << 1, r3);
                    *G<u16>(r5 + 0xfa) = (u32)(u16)((r7 > r2) ? r2 : r7);
                    t29 = *G<u32>(r5 + 0xd4);
                    *G<u16>(t29 + ((u32)(u16)((r7 > r2) ? r2 : r7) << 1)) = r8;
                    t30 = *G<u8>(r5 + 0xfe);
                    *G<u8>(r5 + 0xfe) = t30 | 1;
                    r0 = t29 + ((u32)(u16)((r7 > r2) ? r2 : r7) << 1);
                    r1 = t30 | 1;
                    r3 = 0;
                    r14 = 0;
                    r7 = ((r7 > r2) ? r2 : r7);
                    r2 = 0;
                }
            }
        }
    }
    t31 = *G<u32>(r6 + 8);
    t32 = *G<u16>(r4 + 0x50);
    t33 = *G<u32>(r6 + 0xc);
    t34 = *G<u32>((t31 + 0xc) + (t32 << 2));
    t35 = *G<u32>(r6);
    t36 = *G<u32>(r6 + 4);
    *G<u32>(fr + 0) = t35;
    *G<u32>(fr + 4) = t36;
    *G<u32>(fr + 8) = t31;
    *G<u32>(fr + 0xc) = t33;
    t37 = (u32)sub_30BE28(0x50, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r4 = t31 + t34;
    r14 = 0;
    if (t37 != 0) {
        t38 = (u32)sub_280E6C(r0, r4, fr + 0);
        r2 = 0;
        r1 = 0;
        r0 = t38;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x100) = r0;
    return r5;
}

// 0x3afd14: machine-generated draft
// not decompiled yet: sub_280E24, sub_281B98, sub_31994C, sub_321AB0
GFUNC(0x3afd14, u32, sub_3AFD14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x100);
    *G<u32>(r0) = 0x4d09d0;
    r4 = r0;
    r1 = 0x4d09d0;
    r5 = t1;
    r6 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 0x4d);
        r0 = t2;
        if ((t2 & 1) == 0) {
            t5 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = xr.s3;
            t8 = xr.s2;
            t7 = xr.s1;
            t6 = xr.s0;
            t10 = (u32)sub_31994C(r5, 0, 0, 0, t6, t7, 0, 0, t8, t9);
            *G<u32>(r4 + 0x100) = r6;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = *G<u32>(r4 + 0xd4);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_31994C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xd4) = r6;
        *G<u16>(r4 + 0xf8) = r6;
        *G<u16>(r4 + 0xfa) = r6;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r4 + 0x104);
    r0 = t13;
    if (t13 != 0) {
        t14 = *G<u8>(r0 + 9);
        r1 = t14;
        if ((t14 & 8) != 0) {
            t15 = (u32)sub_280E24(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t16 = (u32)sub_31994C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x104) = r6;
    }
    t17 = (u32)sub_281B98(r4, 0, r2, r3, f0, f1);
    return sub_321AB0(t17, 0, 0, 0);
}

// 0x3afdc4: machine-generated draft
// not decompiled yet: sub_280E24, sub_281B98, sub_31994C
GFUNC(0x3afdc4, u32, sub_3AFDC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x100);
    *G<u32>(r0) = 0x4d09d0;
    r4 = r0;
    r5 = t1;
    r6 = 0;
    r0 = 0x4d09d0;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 0x4d);
        r0 = t2;
        if ((t2 & 1) == 0) {
            t5 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = xr.s3;
            t8 = xr.s2;
            t7 = xr.s1;
            t6 = xr.s0;
            t10 = (u32)sub_31994C(r5, 0, 0, 0, t6, t7, 0, 0, t8, t9);
            *G<u32>(r4 + 0x100) = r6;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = *G<u32>(r4 + 0xd4);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_31994C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xd4) = r6;
        *G<u16>(r4 + 0xf8) = r6;
        *G<u16>(r4 + 0xfa) = r6;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r4 + 0x104);
    r0 = t13;
    if (t13 != 0) {
        t14 = *G<u8>(r0 + 9);
        r1 = t14;
        if ((t14 & 8) != 0) {
            t15 = (u32)sub_280E24(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t16 = (u32)sub_31994C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x104) = r6;
    }
    return sub_281B98(r4, 0, r2, r3, f0, f1);
}

// 0x3afe6c: machine-generated draft
// not decompiled yet: sub_28159C
GFUNC(0x3afe6c, u32, sub_3AFE6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_28159C(r0, r1, r2, r3);
    *G<u32>(t1) = 0x4d0a58;
    return t1;
}

// 0x3afe84: machine-generated draft
// not decompiled yet: sub_281B98, sub_321AB0
GFUNC(0x3afe84, u32, sub_3AFE84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_281B98(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3afe94: machine-generated draft
// not decompiled yet: sub_30BE28, sub_31994C
GFUNC(0x3afe94, u32, sub_3AFE94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3b0000{};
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
    t3 = *G<u32>(r0 + 0x2c);
    t4 = *G<u32>(fr + 0x30);
    t5 = (r1 > (t3 & 3)) || (r2 > (((r1 <= (t3 & 3)) ? (t3 << 0x1c) : (t3 & 3)) >> 0x1e));
    r4 = r0;
    r8 = r1;
    r5 = t1;
    r6 = t2;
    r9 = r2;
    r7 = t4;
    r10 = r3;
    r0 = t3;
    r1 = ((r1 <= (t3 & 3)) ? (t3 << 0x1c) : (t3 & 3));
    if (t5 == 0) {
        t6 = (r10 > ((r0 << 0x1a) >> 0x1e)) || (r7 > (((r10 <= ((r0 << 0x1a) >> 0x1e)) ? (r0 << 0x17) : (r0 << 0x1a)) >> 0x1d));
        r1 = ((r10 <= ((r0 << 0x1a) >> 0x1e)) ? (r0 << 0x17) : (r0 << 0x1a));
        if (t6 == 0) {
            t7 = (r5 <= ((r0 << 0x16) >> 0x1f)) && (r6 <= (((r5 <= ((r0 << 0x16) >> 0x1f)) ? (r0 << 0x15) : r0) >> 0x1f));
            r1 = r0 << 0x16;
            r0 = ((r5 <= ((r0 << 0x16) >> 0x1f)) ? (r0 << 0x15) : r0);
            if (t7 != 0) goto L_3b0124;
        }
    }
    t8 = *G<u32>(r4 + 0x34);
    r0 = t8;
    r11 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_31994C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x34) = r11;
        *G<u32>(r4 + 0x2c) = (*G<u32>(r4 + 0x2c) >> 0xb) << 0xb;
        t11 = *G<u32>(r4 + 0x30);
        *G<u32>(r4 + 0x30) = (t11 >> 0xb) << 0xb;
        r0 = (t11 >> 0xb) << 0xb;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (((r8 << 5) + ((r9 + (r9 << 2)) << 2)) + (r10 << 2)) + (r5 << 3);
    t13 = (u32)sub_30BE28((t12 + (r6 << 2)) + ((r7 + (r7 << 1)) << 2), 4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x34) = t13;
    r2 = 0;
    r1 = t13;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t15 = ((((*G<u32>(r4 + 0x2c) & 0xfffffffc) | (r8 & 3)) & 0xfffffff3) | (0xc & (r9 << 2))) & 0xffffffcf;
        t16 = (((t15 | (0x30 & (r10 << 4))) & 0xfffffe3f) | (0x1c0 & (r7 << 6))) & 0xfffffdff;
        t17 = *G<u32>(r4 + 0x30);
        t18 = (((t16 | (0x200 & (r5 << 9))) & 0xfffffbff) | (0x400 & (r6 << 0xa))) & 0xc;
        *G<u32>(r4 + 0x2c) = ((t16 | (0x200 & (r5 << 9))) & 0xfffffbff) | (0x400 & (r6 << 0xa));
        *G<u32>(r4 + 0x30) = t18 | (t17 & 0xfffffff3);
        t19 = (((t16 | (0x200 & (r5 << 9))) & 0xfffffbff) | (0x400 & (r6 << 0xa))) << 0x1e;
        r2 = r1 + (t19 >> 0x19);
        r3 = t18 | (t17 & 0xfffffff3);
        r0 = 0xc;
        r12 = ((t18 | (t17 & 0xfffffff3)) << 0x1c) >> 0x1e;
        r8 = 0x30 & (r10 << 4);
        r14 = 0x1c0;
        r7 = 0x1c0 & (r7 << 6);
        r9 = 0x400;
        r5 = 0x400 & (r6 << 0xa);
        f2 = 0.0f;
        f0 = (((((t18 | (t17 & 0xfffffff3)) << 0x1c) >> 0x1e) > 0) ? 0.0f : f0);
        f1 = (((((t18 | (t17 & 0xfffffff3)) << 0x1c) >> 0x1e) > 0) ? 1.0f : f1);
        r1 = 0;
        if ((((t18 | (t17 & 0xfffffff3)) << 0x1c) >> 0x1e) > 0) {
        L_3b0000:
            *G<float>((r2 + ((r1 + (r1 << 2)) << 2)) + 8) = f0;
            *G<float>(r2 + ((r1 + (r1 << 2)) << 2)) = f0;
            *G<float>((r2 + ((r1 + (r1 << 2)) << 2)) + 4) = f0;
            *G<float>((r2 + ((r1 + (r1 << 2)) << 2)) + 0xc) = f1;
            *G<float>((r2 + ((r1 + (r1 << 2)) << 2)) + 0x10) = f1;
            cnd_3b0000 = r12 > (r1 + 1);
            r3 = r2 + ((r1 + (r1 << 2)) << 2);
            r1 = r1 + 1;
            if (cnd_3b0000) goto L_3b0000;
        }
        t20 = *G<u32>(r4 + 0x2c);
        t21 = *G<u32>(r4 + 0x30);
        *G<u32>(r4 + 0x30) = (t21 & 0xfffffdff) | (t20 & 0x200);
        r1 = t20;
        r2 = (t21 & 0xfffffdff) | (t20 & 0x200);
        r3 = t20 & 0x200;
        if ((((t21 & 0xfffffdff) | (t20 & 0x200)) & 0x200) != 0) {
            t22 = *G<u32>(r4 + 0x34);
            t23 = ((r1 << 0x1e) >> 0x19) + ((((r1 << 0x1c) >> 0x1e) + (((r1 << 0x1c) >> 0x1e) << 2)) << 2);
            *G<u16>(fr + 1) = r11;
            *G<u8>(fr + 3) = r11;
            *G<u8>(fr + 0) = 7;
            *G<float>(fr + 4) = f2;
            t24 = *G<u32>(fr + 0);
            *G<u32>(((r0 & (r1 >> 2)) + t23) + t22) = t24;
            *G<u32>((((r0 & (r1 >> 2)) + t23) + t22) + 4) = f2u(f2);
            r12 = ((r1 << 0x1c) >> 0x1e) + (((r1 << 0x1c) >> 0x1e) << 2);
            r3 = f2u(f2);
            r2 = t24;
            r1 = ((r0 & (r1 >> 2)) + t23) + t22;
        }
        t25 = *G<u32>(r4 + 0x2c);
        t26 = *G<u32>(r4 + 0x30);
        *G<u32>(r4 + 0x30) = (t26 & 0xfffffbff) | (t25 & 0x400);
        r1 = t25;
        r2 = (t26 & 0xfffffbff) | (t25 & 0x400);
        r3 = ((t26 & 0xfffffbff) | (t25 & 0x400)) & 0x400;
        if ((((t26 & 0xfffffbff) | (t25 & 0x400)) & 0x400) != 0) {
            t27 = *G<u32>(r4 + 0x34);
            t28 = ((r1 << 0x1e) >> 0x19) + ((((r1 << 0x1c) >> 0x1e) + (((r1 << 0x1c) >> 0x1e) << 2)) << 2);
            *G<u32>(t27 + (((r0 & (r1 >> 2)) + t28) + (8 & (r1 >> 6)))) = (((0x400 | ((r3 & 0xffffff00) & 0xffff00ff)) & 0xff00ffff) | 0x50000) & 0xffffff;
            r2 = (((0x400 | ((r3 & 0xffffff00) & 0xffff00ff)) & 0xff00ffff) | 0x50000) & 0xffffff;
            r4 = ((r1 << 0x1c) >> 0x1e) + (((r1 << 0x1c) >> 0x1e) << 2);
            r12 = 5;
            r1 = t27 + (((r0 & (r1 >> 2)) + t28) + (8 & (r1 >> 6)));
            r0 = (((0x400 | ((r3 & 0xffffff00) & 0xffff00ff)) & 0xff00ffff) | 0x50000) & 0xffffff;
            r3 = 0x50000;
        }
    }
L_3b0124:
    return r0;
}

// 0x3b0134: machine-generated draft
GFUNC(0x3b0134, u32, sub_3B0134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x34);
    return t1 + ((*G<u32>(r0 + 0x2c) << 0x1e) >> 0x19);
}

// 0x3b0148: machine-generated draft
// not decompiled yet: sub_3AF034
GFUNC(0x3b0148, u32, sub_3B0148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_3b016c{};
    r5 = r1;
    r7 = r0;
    if (r1 != 0) {
        t1 = *G<u32>(r7 + 0x30);
        t2 = *G<u32>(r7 + 0x34);
        r0 = t1;
        r6 = t2;
        r4 = t1 & 3;
        if (r5 > (t1 & 3)) {
        L_3b016c:
            if ((r6 + (r4 << 5)) != 0) { t3 = (u32)sub_3AF034(r6 + (r4 << 5)); }
            cnd_3b016c = (r4 + 1) < r5;
            r0 = (((r6 + (r4 << 5)) != 0) ? t3 : (r6 + (r4 << 5)));
            r4 = r4 + 1;
            if (cnd_3b016c) goto L_3b016c;
        }
    }
    *G<u32>(r7 + 0x30) = (*G<u32>(r7 + 0x30) & 0xfffffffc) | (r5 & 3);
    t5 = *G<u8>(r7 + 0x4d);
    *G<u8>(r7 + 0x4d) = t5 & 0xfb;
    return t5 & 0xfb;
}

// 0x3b01a4: machine-generated draft
GFUNC(0x3b01a4, u32, sub_3B01A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t16{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_3b02c0{};
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 0x2c);
        t2 = *G<u32>(r0 + 0x34);
        t3 = ((t1 << 0x1e) >> 0x19) + ((((t1 << 0x1c) >> 0x1e) + (((t1 << 0x1c) >> 0x1e) << 2)) << 2);
        t4 = (4 & (t1 >> 8)) + (((0xc & (t1 >> 2)) + t3) + (8 & (t1 >> 6)));
        t5 = *G<u32>(r0 + 0x30);
        r2 = t5 << 0x17;
        r12 = ((0xc & (t1 >> 2)) + t3) + (8 & (t1 >> 6));
        r3 = (t5 << 0x17) >> 0x1d;
        r5 = ((t1 << 0x1c) >> 0x1e) + (((t1 << 0x1c) >> 0x1e) << 2);
        r4 = t2 + t4;
        if (r1 > ((t5 << 0x17) >> 0x1d)) {
        L_3b020c:
            r2 = r4 + ((r3 + (r3 << 1)) << 2);
            if ((r4 + ((r3 + (r3 << 1)) << 2)) != 0) {
                *G<u32>(r2) = *G<u32>(r2) & 0xf0ffffff;
                *G<u32>(r2 + 4) = *G<u32>(r2 + 4) & 0xf0ffffff;
                *G<u32>(r2) = (((*G<u32>(r2) >> 0xc) << 0xc) | 0x500) | 0x55;
                *G<u32>(r2 + 4) = (((*G<u32>(r2 + 4) >> 0xc) << 0xc) | 0x500) | 0x55;
                *G<u32>(r2) = (*G<u32>(r2) & 0xff0fffff) & 0xfff00fff;
                *G<u32>(r2 + 4) = (*G<u32>(r2 + 4) & 0xffff0fff) & 0xff00ffff;
                *G<u32>(r2) = *G<u32>(r2) & 0xcfffffff;
                *G<u32>(r2 + 4) = *G<u32>(r2 + 4) & 0xcfffffff;
                *G<u32>(r2 + 8) = (*G<u32>(r2 + 8) & 0xffffff00) | 0x11;
                *G<u32>(r2) = *G<u32>(r2) & 0xbfffffff;
                t16 = *G<u32>(r2 + 4);
                *G<u32>(r2 + 4) = t16 & 0xbfffffff;
                r12 = t16 & 0xbfffffff;
            }
            cnd_3b02c0 = (r3 + 1) < r1;
            r3 = r3 + 1;
            if (cnd_3b02c0) goto L_3b020c;
        }
    }
    *G<u32>(r0 + 0x30) = (0x1c0 & (r1 << 6)) | (*G<u32>(r0 + 0x30) & 0xfffffe3f);
    return r0;
}

// 0x3b02ec: machine-generated draft
GFUNC(0x3b02ec, u32, sub_3B02EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_3b02f4{};
    if (r1 < 0x1c) {
        if ((r1 & 3) == 0) { *G<u8>((r0 + ((r1 >> 2) << 2)) + 0x10) = r2; }
        cnd_3b02f4 = (r1 & 3) == 0;
        r3 = r1 & 3;
        r0 = r0 + ((r1 >> 2) << 2);
        r1 = r1 >> 2;
        if (!(cnd_3b02f4)) {
            if (r3 == 1) { *G<u8>(r0 + 0x11) = r2; }
            if (r3 != 1) {
                if (r3 == 2) { *G<u8>(r0 + 0x12) = r2; }
                if (r3 != 2) {
                    if (r3 == 3) { *G<u8>(r0 + 0x13) = r2; }
                }
            }
        }
    }
    return r0;
}

// 0x3b032c: machine-generated draft
// not decompiled yet: sub_281CE4
GFUNC(0x3b032c, u32, sub_3B032C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_281CE4(r0 + 4, r1);
}

// 0x3b0334: machine-generated draft
// not decompiled yet: sub_31977C
GFUNC(0x3b0334, u32, sub_3B0334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31977C(r0 + 4, r0 + 8, r1);
}

// 0x3b0344: machine-generated draft
GFUNC(0x3b0344, u32, sub_3B0344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    t3 = ((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2);
    return t3 + t1;
}

// 0x3b036c: machine-generated draft
GFUNC(0x3b036c, u32, sub_3B036C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_3b03c4{};
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 0x2c);
        t2 = *G<u32>(r0 + 0x34);
        t3 = ((t1 << 0x1e) >> 0x19) + ((((t1 << 0x1c) >> 0x1e) + (((t1 << 0x1c) >> 0x1e) << 2)) << 2);
        t4 = *G<u32>(r0 + 0x30);
        r2 = (t4 << 0x1a) >> 0x1e;
        r3 = t2;
        r4 = t1 << 0x1c;
        r12 = t2 + t3;
        if (r1 > ((t4 << 0x1a) >> 0x1e)) {
        L_3b03b0:
            r3 = r12 + (r2 << 2);
            if ((r12 + (r2 << 2)) != 0) {
                *G<u8>(r3) = 0;
                *G<u8>(r3 + 1) = 0;
                r5 = 0;
            }
            cnd_3b03c4 = (r2 + 1) < r1;
            r2 = r2 + 1;
            if (cnd_3b03c4) goto L_3b03b0;
        }
    }
    *G<u32>(r0 + 0x30) = (0x30 & (r1 << 4)) | (*G<u32>(r0 + 0x30) & 0xffffffcf);
    *G<u8>(r0 + 0x4d) = *G<u8>(r0 + 0x4d) & 0xfb;
    return r0;
}

// 0x3b03fc: machine-generated draft
GFUNC(0x3b03fc, u32, sub_3B03FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0xffffffff;
    *G<u32>(r0 + 0x18) = 0xffffffff;
    *G<u32>(r0 + 0x2c) = *G<u32>(r0 + 0x2c) & 0xfffff800;
    *G<u32>(r0 + 0x30) = *G<u32>(r0 + 0x30) & 0xfffff800;
    *G<u8>(r0 + 0x4d) = 0;
    *G<u32>(r0 + 0x34) = 0;
    return r0;
}

// 0x3b0434: machine-generated draft
GFUNC(0x3b0434, u32, sub_3B0434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t7{}, t8{};
    bool cnd_3b0434{};
    t1 = *G<u32>(r0 + 8);
    cnd_3b0434 = t1 == (r0 + 8);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 8;
    if (!(cnd_3b0434)) {
    L_3b0448:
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
        if (t8 != (r5 + 8)) goto L_3b0448;
    }
    return r0;
}

// 0x3b0480: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_322234, sub_3B03FC
GFUNC(0x3b0480, u32, sub_3B0480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4d0ae0;
    *G<u32>(r0 + 8) = r0 + 8;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = r0 + 8;
    t1 = (u32)sub_31F1A0(r0 + 0x10, 0x13094c, 4, 7);
    t2 = (u32)sub_3B03FC(t1 - 0x10);
    t3 = (u32)sub_322234(t1 + 0x28, 0x15);
    return t1 - 0x10;
}

// 0x3b04dc: machine-generated draft
// not decompiled yet: sub_31994C
GFUNC(0x3b04dc, u32, sub_3B04DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{};
    float t5{}, t6{}, t7{}, t8{};
    *G<u32>(r0) = 0x4d0ae0;
    t1 = *G<u32>(0x4d0aec);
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
        t4 = (u32)sub_31994C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x34) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x3b051c: machine-generated draft
GFUNC(0x3b051c, u32, sub_3B051C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    float f1{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t5{}, t8{}, t9{};
    float t10{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_3b0548{};
    t1 = *G<u8>(r0 + 1);
    *G<u8>(r0 + 1) = ((t1 < r2) ? r2 : t1);
    if (r2 == 0) return r0;
    r3 = ((r2 != 0) ? 0 : ((t1 < r2) ? r2 : t1));
    r5 = 8;
    r12 = 0x10;
    r4 = 0x18;
L_3b0548:
    t2 = *G<u32>(r0 + 4);
    t3 = *G<float>(r1);
    t4 = *G<float>(r1 + 4);
    *G<float>(t2 + (r3 << 5)) = t3;
    *G<float>((t2 + (r3 << 5)) + 4) = t4;
    t5 = *G<u32>(r0 + 4);
    t6 = *G<float>(r1 + 8);
    t7 = *G<float>(r1 + 0xc);
    *G<float>((r5 + (r3 << 5)) + t5) = t6;
    *G<float>(((r5 + (r3 << 5)) + t5) + 4) = t7;
    t8 = *G<u32>(r0 + 4);
    t9 = *G<u32>(r1 + 0x10);
    t10 = *G<float>(r1 + 0x14);
    *G<u32>((r12 + (r3 << 5)) + t8) = t9;
    *G<float>(((r12 + (r3 << 5)) + t8) + 4) = t10;
    t11 = *G<u32>(r0 + 4);
    t12 = *G<u32>(r1 + 0x18);
    t13 = *G<u32>(r1 + 0x1c);
    *G<u32>(t11 + (r4 + (r3 << 5))) = t12;
    *G<u32>((t11 + (r4 + (r3 << 5))) + 4) = t13;
    cnd_3b0548 = r2 != 1;
    r6 = t11 + (r4 + (r3 << 5));
    r7 = t12;
    f0 = t10;
    f1 = t7;
    r8 = t13;
    r9 = r4 + (r3 << 5);
    r2 = r2 - 1;
    r1 = r1 + 0x20;
    r3 = r3 + 1;
    if (cnd_3b0548) goto L_3b0548;
    return r0;
}

// 0x3b05bc: machine-generated draft
// not decompiled yet: sub_321408
GFUNC(0x3b05bc, u32, sub_3B05BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t14{}, t15{}, t5{};
    bool cnd_3b0698{}, cnd_3b06e4{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4);
        r0 = t2;
        if (r5 <= t2) {
            t3 = *G<u32>(0x54d988);
            r0 = t3;
            r6 = 0x5fe510;
            if ((t3 & 1) == 0) {
                t4 = (u32)sub_321408(0x54d988, r1, r2, r3);
                t5 = xr.s0;
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t5;
                if (t4 != 0) {
                    *G<float>(r6) = 0.0f;
                    *G<float>(r6 + 4) = 0.0f;
                    *G<float>(r6 + 8) = 1.0f;
                    *G<float>(r6 + 0xc) = 0.0f;
                    *G<float>(r6 + 0x10) = 0.0f;
                    *G<float>(r6 + 0x14) = 1.0f;
                    *G<float>(r6 + 0x18) = 1.0f;
                    *G<float>(r6 + 0x1c) = 1.0f;
                    r0 = 0x54d988;
                    f0 = 0.0f;
                    f1 = 1.0f;
                }
            }
            t6 = *G<u8>(r4 + 1);
            r2 = t6;
            r1 = 0;
            r12 = r5 - t6;
            r11 = t6 << 5;
            r10 = (r5 - t6) & 1;
        L_3b064c:
            if ((s32)r12 > (s32)0) {
                r3 = 0;
                r0 = (((s32)r5 <= (s32)r2) ? 0 : r0);
                if ((s32)r5 > (s32)r2) {
                    r0 = r10;
                    if (r10 == 1) {
                        t7 = *G<u32>(r4 + 4);
                        t8 = *G<u32>(r6 + (r1 << 3));
                        t9 = *G<u32>((r6 + (r1 << 3)) + 4);
                        *G<u32>(t7 + (r11 + (r1 << 3))) = t8;
                        *G<u32>((t7 + (r11 + (r1 << 3))) + 4) = t9;
                        r3 = 1;
                        r8 = t7 + (r11 + (r1 << 3));
                        r7 = t8;
                        r9 = t9;
                        r14 = r11 + (r1 << 3);
                    }
                }
                r7 = (((s32)r12 > (s32)r0) ? (r6 + (r1 << 3)) : r7);
                if ((s32)r12 > (s32)r0) {
                L_3b0698:
                    t10 = *G<u32>(r4 + 4);
                    t11 = *G<float>(r7);
                    t12 = *G<float>(r7 + 4);
                    *G<float>((((r2 + r3) << 5) + (r1 << 3)) + t10) = t11;
                    *G<float>(((((r2 + r3) << 5) + (r1 << 3)) + t10) + 4) = t12;
                    t13 = *G<u32>(r4 + 4);
                    t14 = *G<float>(r7);
                    t15 = *G<float>(r7 + 4);
                    *G<float>((((r2 + (r3 + 1)) << 5) + (r1 << 3)) + t13) = t14;
                    *G<float>(((((r2 + (r3 + 1)) << 5) + (r1 << 3)) + t13) + 4) = t15;
                    cnd_3b0698 = (s32)r12 > (s32)(r0 + 2);
                    r8 = (((r2 + (r3 + 1)) << 5) + (r1 << 3)) + t13;
                    r9 = t13;
                    f0 = t14;
                    f1 = t15;
                    r0 = r0 + 2;
                    r3 = r3 + 2;
                    if (cnd_3b0698) goto L_3b0698;
                }
            }
            cnd_3b06e4 = (s32)(r1 + 1) < (s32)4;
            r1 = r1 + 1;
            if (cnd_3b06e4) goto L_3b064c;
            *G<u8>(r4 + 1) = r5;
        }
    }
    return r0;
}

// 0x3b0708: machine-generated draft
GFUNC(0x3b0708, u32, sub_3B0708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r2);
    t3 = *G<float>(r2 + 4);
    *G<u32>(t1 + (r1 << 5)) = t2;
    *G<float>((t1 + (r1 << 5)) + 4) = t3;
    t4 = *G<u32>(r0 + 4);
    t5 = *G<u32>(r2 + 8);
    t6 = *G<u32>(r2 + 0xc);
    *G<u32>(t4 + (8 + (r1 << 5))) = t5;
    *G<u32>((t4 + (8 + (r1 << 5))) + 4) = t6;
    t7 = *G<u32>(r0 + 4);
    t8 = *G<u32>(r2 + 0x10);
    t9 = *G<u32>(r2 + 0x14);
    *G<u32>((0x10 + (r1 << 5)) + t7) = t8;
    *G<u32>(((0x10 + (r1 << 5)) + t7) + 4) = t9;
    t10 = *G<u32>(r0 + 4);
    t11 = *G<u32>(r2 + 0x18);
    t12 = *G<u32>(r2 + 0x1c);
    *G<u32>(t10 + (0x18 + (r1 << 5))) = t11;
    *G<u32>((t10 + (0x18 + (r1 << 5))) + 4) = t12;
    return t10 + (0x18 + (r1 << 5));
}

// 0x3b0780: machine-generated draft
// not decompiled yet: sub_31888C
GFUNC(0x3b0780, u32, sub_3B0780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31888C(r0, r1, 0x10);
    return ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
}

// 0x3b079c: machine-generated draft
GFUNC(0x3b079c, u32, sub_3B079C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_3b079c{};
    t1 = *G<u32>(r0 + 0x20);
    cnd_3b079c = t1 == (r0 + 0x20);
    r3 = r0 + 0x1c;
    r2 = r0 + 0x20;
    r0 = t1;
    if (!(cnd_3b079c)) {
    L_3b07b8:
        t2 = *G<u32>(r0 + 8);
        r2 = t2;
        if (t2 == r1) goto L_3b07d8;
        t3 = *G<u32>(r0);
        r0 = t3;
        r2 = r3 + 4;
        if (t3 != (r3 + 4)) goto L_3b07b8;
    }
    r0 = 0;
L_3b07d8:
    return r0;
}

// 0x3b07dc: machine-generated draft
// not decompiled yet: sub_2F3740, sub_316A9C, sub_4152B8
GFUNC(0x3b07dc, u32, sub_3B07DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t13{}, t2{}, t3{}, t4{}, t5{};
    float t11{}, t12{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_2F3740(fr + 0x28, r0 + 0x80);
    t2 = *G<u32>(r1);
    t3 = *G<u32>(r1 + 4);
    *G<u32>(fr + 0x1c) = t2;
    *G<u32>(fr + 0x20) = t3;
    *G<float>(fr + 0x24) = 0.0f;
    t4 = (u32)sub_316A9C(fr + 0x10, fr + 0x28, fr + 0x1c);
    t5 = (u32)sub_4152B8(fr + 0, r0);
    t6 = *G<float>(fr + 0);
    t7 = *G<float>(fr + 0x10);
    t8 = *G<float>(fr + 0x14);
    if (t6 <= t7) { t9 = *G<float>(fr + 8); }
    t10 = !(t6 <= t7) || (!(t6 <= t7) || !(t7 <= ((t6 <= t7) ? t9 : t6)));
    r4 = r1;
    r5 = r0;
    r2 = 0;
    r14 = 0;
    f0 = t7;
    f1 = t8;
    f2 = ((t6 <= t7) ? t9 : t6);
    r3 = 0;
    r1 = r0;
    r0 = fr + 0x10;
    if (t10 == 0) {
        t11 = *G<float>(fr + 0xc);
        if (t11 <= f1) { t12 = *G<float>(fr + 4); }
        t13 = (((t11 <= f1) && ((t11 <= f1) && (f1 <= ((t11 <= f1) ? t12 : t11)))) ? 1 : r0);
        f0 = ((t11 <= f1) ? t12 : t11);
        r0 = t13;
        if ((t11 <= f1) && ((t11 <= f1) && (f1 <= ((t11 <= f1) ? t12 : t11)))) goto L_3b086c;
    }
    r0 = 0;
L_3b086c:
    return r0;
}

// 0x3b0878: machine-generated draft
// not decompiled yet: sub_30F0CC, sub_3B2E38
GFUNC(0x3b0878, u32, sub_3B0878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = r1;
    t1 = (u32)sub_3B2E38(r1);
    if (t1 != 0) { t2 = *G<u32>(r0); }
    if (t1 != 0) { t3 = (u32)sub_30F0CC(((t1 != 0) ? t2 : t1)); }
    t4 = *G<u32>(r0);
    *G<u32>(t4 + 8) = r0;
    return t4;
}

// 0x3b08a4: machine-generated draft
// not decompiled yet: sub_311D88, sub_3B13DC
GFUNC(0x3b08a4, u32, sub_3B08A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = (u32)sub_3B13DC(r0 + 0x184, *G<u32>(r0 + 0x538));
    t3 = *G<u32>(t2 + 4);
    r4 = t3;
    r0 = t2 + 4;
    r2 = 0;
    r14 = 0;
    r5 = t2;
    r6 = r1;
    if (t3 != (t2 + 4)) {
    L_3b08dc:
        t4 = *G<u32>(r4);
        t5 = (u32)sub_311D88(r4 - 0xdc, r6, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = r5 + 4;
        r4 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != (r5 + 4)) goto L_3b08dc;
    }
    return r0;
}

// 0x3b08c4: machine-generated draft
// not decompiled yet: sub_311D88
GFUNC(0x3b08c4, u32, sub_3B08C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_3b08c4{};
    t1 = *G<u32>(r0 + 4);
    cnd_3b08c4 = t1 == (r0 + 4);
    r5 = r0;
    r4 = t1;
    r6 = r1;
    r0 = r0 + 4;
    if (!(cnd_3b08c4)) {
    L_3b08dc:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_311D88(r4 - 0xdc, r6, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = r5 + 4;
        r4 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != (r5 + 4)) goto L_3b08dc;
    }
    return r0;
}

// 0x3b0900: machine-generated draft
// not decompiled yet: sub_143D08, sub_31977C
GFUNC(0x3b0900, u32, sub_3B0900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r1 + 0x98);
    t2 = *G<u32>(r1 + 0x50);
    t3 = *G<u32>(r0 + 0x24);
    r5 = r1;
    r2 = t2;
    r4 = r0;
    r6 = usat(t1 + t2, 7);
    r1 = t1 + t2;
    r0 = t3;
    if (t3 == 0) goto L_3b0960;
L_3b0928:
    t4 = *G<u32>(r4);
    t5 = *G<u32>(r4 + 0x24);
    r0 = t4;
    r1 = t5;
    if ((s32)t5 > (s32)t4) goto L_3b0974;
    t6 = *G<u32>(r4 + 0x10);
    r0 = t6 - 0xe4;
    if (t6 != 0xe4) {
        t7 = *G<u8>(r0 + 0x98);
        t8 = *G<u32>(r0 + 0x50);
        r1 = usat(t7 + t8, 7);
        r2 = t8;
        if ((s32)r6 >= (s32)usat(t7 + t8, 7)) goto L_3b0964;
        r0 = 0;
    }
L_3b0960:
    return r0;
L_3b0964:
    t11 = vcall(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3b0928;
L_3b0974:
    t12 = (u32)sub_31977C(r4, r4 + 4, r5 + 0xdc);
    t14 = (u32)sub_143D08(r4, r5);
    *G<u32>(r5 + 0x10) = r4;
    return 1;
}

// 0x3b09a4: machine-generated draft
GFUNC(0x3b09a4, u32, sub_3B09A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x24);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        r3 = t2;
        if ((s32)r2 > (s32)t2) goto L_3b09e8;
        t3 = *G<u32>(r0 + 0x10);
        r0 = t3 - 0xe4;
        if (t3 == 0xe4) goto L_3b09e4;
        t4 = *G<u8>(r0 + 0x98);
        t5 = *G<u32>(r0 + 0x50);
        r2 = t4;
        r0 = usat(t5 + t4, 7);
        if ((s32)usat(t5 + t4, 7) <= (s32)r1) goto L_3b09e8;
    }
    r0 = 0;
L_3b09e4:
    return r0;
L_3b09e8:
    return 1;
}

// 0x3b09f0: machine-generated draft
GFUNC(0x3b09f0, u32, sub_3B09F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_3b09f0{};
    t1 = *G<u32>(r0 + 0x28);
    cnd_3b09f0 = (s32)t1 < (s32)r1;
    r4 = r0;
    r1 = (((s32)t1 < (s32)r1) ? t1 : r1);
    r0 = t1;
    if (!(cnd_3b09f0)) {
        r1 = (((s32)r1 < (s32)0) ? 0 : r1);
    }
    *G<u32>(r4 + 0x24) = r1;
L_3b0a14:
    t2 = *G<u32>(r4 + 0x24);
    t3 = *G<u32>(r4);
    r0 = t2;
    r1 = t3;
    if ((s32)t3 > (s32)t2) {
        t4 = *G<u32>(r4 + 0x10);
        t7 = vcall(t4 - 0xe4, 4, *G<u32>(*G<u32>(t4 - 0xe4) + 0x10), r2, r3);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b0a14;
    }
    return r0;
}

// 0x3b0a3c: machine-generated draft
// not decompiled yet: sub_31977C, sub_3B2D90, sub_3B33A8
GFUNC(0x3b0a3c, u32, sub_3B0A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1 + 4);
    r6 = r0;
    r4 = t1;
    r5 = r1;
    if (t1 != 0) {
        t2 = (u32)sub_3B33A8(r4);
        t3 = (u32)sub_3B2D90(r5);
        return sub_31977C(r6 + 0x18, r6 + 0x1c, r4 + 0x18);
    }
    return r0;
}

// 0x3b0a80: machine-generated draft
// not decompiled yet: sub_3197A0
GFUNC(0x3b0a80, u32, sub_3B0A80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x18);
    r5 = r1;
    r0 = ((t1 == 0) ? 0 : r0);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x1c);
        t3 = (u32)sub_3197A0(r0 + 0x18, t2);
        *G<u32>(t2 - 0x14) = r5;
        *G<u32>(r5 + 4) = t2 - 0x18;
        r1 = t2 - 0x18;
        r0 = t2 - 0x18;
        r4 = t2 - 0x18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3b0ac8: machine-generated draft
// not decompiled yet: sub_31977C
GFUNC(0x3b0ac8, u32, sub_3B0AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r1 + 8) = r0;
    return sub_31977C(r0 + 0x18, r0 + 0x1c, r1 + 0x18);
}

// 0x3b0ae0: machine-generated draft
GFUNC(0x3b0ae0, u32, sub_3B0AE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = r0 + 0x10;
    *G<u32>(r0 + 0x14) = r0 + 0x10;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = r0 + 0x1c;
    *G<u32>(r0 + 0x20) = r0 + 0x1c;
    *G<u32>(r0 + 0x24) = 1;
    *G<u32>(r0 + 0x28) = 0x7fffffff;
    *G<float>(r0 + 0x2c) = 1.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<u32>(r0 + 0x34) = 0;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    return r0;
}

// 0x3b0b50: machine-generated draft
// not decompiled yet: sub_28030C, sub_280BF8, sub_280C08, sub_280C78, sub_280C84, sub_280D04, sub_280DB4, sub_2CD4D0, sub_319714, sub_3B3520, sub_3B359C, sub_3B6B5C, sub_3B83AC, sub_3B87D8, sub_3B882C, sub_3BAA30, sub_3BAB40, sub_3BBC88, sub_3BDB00
GFUNC(0x3b0b50, u32, sub_3B0B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_3b0bf0_r7{}, t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t4{}, t40{}, t41{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t66{}, t67{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(0x54dc6d);
    r4 = r0;
    r5 = r1;
    r10 = 0x54dc6c;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_3BAB40(0x603e28);
        t3 = *G<u8>(r10 + 2);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 1;
        if (t3 == 0) {
            t4 = *G<u32>(r4 + 0xc);
            t5 = *G<u32>(r4 + 0x18);
            t6 = (u32)sub_319714(0, t5, r2, r3);
            t9 = (u32)sub_3B6B5C(t6, r5, *G<u32>(r4 + 0xc), 0);
            t10 = (u32)sub_280DB4(0, 0, 0, 0);
            t13 = (u32)sub_3B6B5C(t10, t4 + r5, *G<u32>(r4 + 0x18), 0);
            *G<u8>(r10 + 2) = r9;
            r0 = t13;
            r1 = 0;
            r7 = r5;
            r8 = t4 + r5;
            r6 = t4 + t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + (t4 + t5);
        }
        t14 = *G<u8>(r4 + 0x1c);
        r0 = t14;
        r8 = 0;
        r7 = 0;
        if (t14 != 0) {
            t15 = *G<u32>(r4 + 4);
            t16 = *G<u32>(r4 + 8);
            r1 = t15;
            r0 = t16;
            r8 = r5;
            r5 = t16 + r5;
            if (t15 == 1) {
                t17 = *G<u8>(r4 + 0x1e);
                r1 = t17;
                sv_3b0bf0_r7 = ((t17 != 0) ? r5 : r7);
                r5 = ((t17 != 0) ? (r0 + ((t17 != 0) ? r5 : r7)) : r5);
                r7 = sv_3b0bf0_r7;
            }
        }
        t18 = (u32)sub_2CD4D0(0, r1, r2, r3);
        t20 = (u32)sub_3B83AC(t18, 0, 0, 0);
        t21 = *G<u32>(r4 + 0x14);
        t22 = (u32)sub_280D04(0, 0, 0, 0);
        t24 = (u32)sub_28030C(t22, 0, 0, 0);
        t25 = *G<u32>(r4 + 0x14);
        *G<u32>(0x54dc74) = r5;
        *G<u32>(0x54dc78) = t25;
        t26 = (u32)sub_280C84(0, r5, t25, 0);
        t28 = *G<u32>(r10 + 4);
        t29 = (u32)sub_280C78(0, t28);
        t30 = (u32)sub_280C84(0, t28, 0, 0);
        t32 = *G<u32>(r10 + 4);
        t33 = (u32)sub_280C78(0, t32);
        t34 = (u32)sub_280C84(0, t32, 0, 0);
        t36 = (u32)sub_3BBC88(t34, t21 + r5, t33);
        t37 = (u32)sub_280C08(0, 0, 0, 0);
        t40 = (u32)sub_280BF8(0, *G<u32>(r10 + 4));
        t41 = (u32)sub_280C08(0, 0, 0, 0);
        t44 = (u32)sub_280BF8(0, *G<u32>(r10 + 4));
        t45 = (u32)sub_280C08(0, 0, 0, 0);
        t47 = (u32)sub_3BAA30(t45, t29 + (t21 + r5), t44);
        t48 = (u32)sub_3BDB00();
        t49 = (u32)sub_3B3520(0, 0, 0, 0);
        t52 = (u32)sub_3B359C(t49, *G<u32>(r4 + 0x10), 0x54dc74, 0, 0.0f, 0.0f);
        t53 = *G<u8>(r4 + 0x1c);
        r0 = t53;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t29 + (t21 + r5);
        r11 = t44;
        r5 = t40 + (t29 + (t21 + r5));
        if (t53 != 0) {
            t54 = (u32)sub_2CD4D0(0, r1, r2, r3);
            t56 = (u32)(s32)*G<s8>(r4 + 0x1d);
            t57 = *G<u32>(r4);
            t58 = *G<u32>(r4 + 4);
            t59 = *G<u32>(r4 + 8);
            *G<u32>(fr + 0x10) = t56;
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = t59;
            *G<u32>(fr + 8) = t57;
            *G<u32>(fr + 0xc) = t58;
            t60 = (u32)sub_3B882C(t54, r8, t59, t57, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t60;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = fr + 4;
        }
        t61 = *G<u8>(r4 + 0x1d);
        if (t61 != 0) { t62 = *G<u32>(r4 + 0x20); }
        r0 = ((t61 != 0) ? t62 : t61);
        if (!((t61 != 0) ? ((s32)((t61 != 0) ? t62 : t61) <= (s32)0) : ((s32)t61 <= (s32)0))) {
            t63 = (u32)sub_2CD4D0(0, r1, r2, r3);
            t66 = (u32)sub_3B87D8(t63, r5, *G<u32>(r4 + 0x20), 0);
            r0 = t66;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t67 = *G<u8>(r4 + 0x1c);
        *G<u8>(r10) = t67;
        *G<u8>(r10 + 1) = r9;
        r0 = t67;
    }
    return r0;
}

// 0x3b0d6c: machine-generated draft
GFUNC(0x3b0d6c, u32, sub_3B0D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x54dc6d);
    return t1;
}

// 0x3b0d7c: machine-generated draft
// not decompiled yet: sub_280BF8, sub_280C08, sub_280C78, sub_280C84
GFUNC(0x3b0d7c, u32, sub_3B0D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x18);
    t3 = *G<u32>(r0 + 0x14);
    t4 = (u32)sub_280C84(0, t3, r2, r3);
    t6 = *G<u32>(0x54dc70);
    t7 = (u32)sub_280C78(0, t6);
    t8 = (u32)sub_280C08(0, t6, 0, 0);
    t11 = (u32)sub_280BF8(0, *G<u32>(0x54dc70));
    t12 = *G<u8>(r0 + 0x1c);
    if (t12 == 1) { t13 = *G<u32>(r0 + 8); }
    t14 = ((t12 == 1) ? (((t11 + t7) + ((t1 + t2) + t3)) + ((t12 == 1) ? t13 : t12)) : ((t11 + t7) + ((t1 + t2) + t3)));
    t15 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t15;
    r7 = (t1 + t2) + t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x54dc6c;
    r6 = t7;
    r0 = t14;
    if (t15 == 1) {
        t16 = *G<u8>(r4 + 0x1e);
        if (t16 != 0) { t17 = *G<u32>(r4 + 8); }
        r1 = ((t16 != 0) ? t17 : t16);
        r0 = ((t16 != 0) ? (r0 + ((t16 != 0) ? t17 : t16)) : r0);
    }
    t18 = *G<u8>(r4 + 0x1d);
    if (t18 != 0) { t19 = *G<u32>(r4 + 0x20); }
    t20 = (((t18 != 0) ? ((s32)((t18 != 0) ? t19 : t18) > (s32)0) : ((s32)t18 > (s32)0)) ? (r0 + (((t18 != 0) ? t19 : t18) << 3)) : r0);
    r1 = ((t18 != 0) ? t19 : t18);
    r0 = t20;
    if (((t18 != 0) ? ((s32)((t18 != 0) ? t19 : t18) <= (s32)0) : ((s32)t18 <= (s32)0))) goto L_3b0e04;
L_3b0e04:
    return r0;
}

// 0x3b0e0c: machine-generated draft
// not decompiled yet: sub_280C08, sub_280C84, sub_280D04, sub_280DB4, sub_2CD4D0, sub_30F4C0, sub_319714, sub_3B3520, sub_3B36D0, sub_3B3FF8, sub_3B6C04, sub_3B8968, sub_3B89B8, sub_3B89E4, sub_3BAAE0, sub_3BB308, sub_3BBECC
GFUNC(0x3b0e0c, u32, sub_3B0E0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(0x54dc6d);
    r4 = 0x54dc6c;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_280D04(0, r1, r2, r3);
        t3 = xr.r1;
        t4 = (u32)sub_3B3520(0, t3, 0, 0);
        t5 = xr.r1;
        t6 = (u32)sub_3B36D0(t4, t5, 0, 0);
        t7 = (u32)sub_280D04(0, 0, 0, 0);
        t9 = (u32)sub_30F4C0(t7);
        t10 = (u32)sub_2CD4D0(0, 0, 0, 0);
        t11 = xr.r1;
        t12 = (u32)sub_3B89B8(t10, t11, 0, 0);
        t13 = (u32)sub_2CD4D0(0, 0, 0, 0);
        t15 = (u32)sub_3B8968(t13, 0, 0, 0);
        t16 = (u32)sub_280C08(0, 0, 0, 0);
        t17 = xr.r1;
        t18 = (u32)sub_3BAAE0(t16, t17, 0, 0);
        t19 = (u32)sub_280C84(0, 0, 0, 0);
        t20 = xr.r1;
        t21 = (u32)sub_3BBECC(t19, t20, 0, 0);
        t22 = (u32)sub_3BB308(0x603e28, 0, 0, 0);
        t23 = (u32)sub_3B3FF8(r4 + 8);
        t24 = (u32)sub_2CD4D0(0, 0, 0, 0);
        t26 = (u32)sub_3B89E4(t24, 0, 0, 0, 0.0f);
        t27 = (u32)sub_319714(0, 0, 0, 0);
        t29 = (u32)sub_3B6C04(t27);
        t30 = (u32)sub_280DB4(0, 0, 0, 0);
        t32 = (u32)sub_3B6C04(t30);
        *G<u8>(r4 + 2) = 0;
        *G<u8>(r4 + 1) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3b0e98: machine-generated draft
// not decompiled yet: sub_4176B8
GFUNC(0x3b0e98, u32, sub_3B0E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 4) = r1;
    t1 = (u32)sub_4176B8(r1);
    *G<u32>(r0 + 0x108) = t1;
    return t1;
}

// 0x3b0eb4: machine-generated draft
// not decompiled yet: sub_3218EC
GFUNC(0x3b0eb4, u32, sub_3B0EB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 sv_3b0eb4_r0{}, t1{}, t3{}, t4{};
    t1 = (u32)sub_3218EC(r1, 0, r2);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = t1;
    r14 = 0;
    r6 = 0;
    r7 = 0x100;
    sv_3b0eb4_r0 = r1;
    r1 = r0 + 8;
    r0 = sv_3b0eb4_r0;
    if (t1 < 0xff) {
        if (r3 <= 0) goto L_3b0f20;
    }
    r12 = r7 - 1;
L_3b0ef4:
    *G<u8>(r1) = *G<u8>(r0);
    t3 = *G<u8>(r0 + 1);
    r8 = t3;
    r2 = r2 + 1;
    r1 = r1 + 1;
    r0 = r0 + 1;
    if (t3 != 0) {
        r8 = ((r12 <= r3) ? r12 : r3);
        if (((r12 <= r3) ? r12 : r3) > r2) goto L_3b0ef4;
    }
L_3b0f20:
    *G<u8>(r1) = r6;
    t4 = *G<u8>((r5 + r3) - 1);
    r0 = t4;
    if (t4 != 0x2f) {
        *G<u8>((r4 + r3) + 8) = 0x2f;
        r0 = r4 + r3;
        r1 = 0x2f;
        r3 = r3 + 1;
    }
    *G<u8>((r4 + r3) + 8) = r6;
    return r4 + r3;
}

// 0x3b0f50: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714, sub_4184C4
GFUNC(0x3b0f50, u32, sub_3B0F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_3b0fb8{}, cnd_3b0fdc{};
    t1 = (u32)sub_4184C4(r1);
    t2 = (s32)(((((4 + (t1 << 2)) + r2) + 3) & 0xfffffffc) - (r2 + r3)) > (s32)0;
    t3 = ((t2 != 0) ? 0 : (((((4 + (t1 << 2)) + r2) + 3) & 0xfffffffc) - (r2 + r3)));
    r4 = r0;
    r7 = r1;
    r5 = r2;
    r6 = 0;
    r14 = 0;
    r8 = 4;
    r0 = t3;
    r1 = 0;
    if (t2 == 0) {
        *G<u32>(r4 + 0x218) = r2;
        t4 = (u32)sub_4184C4(r7);
        t5 = *G<u32>(r4 + 0x218);
        *G<u32>(t5) = t4;
        t6 = *G<u32>(r4 + 0x218);
        r0 = t4;
        r1 = t5;
        r14 = 0;
        r2 = t6;
        if (t4 != 0) {
            if ((r0 & 1) == 1) { *G<u32>(r2 + 4) = r6; }
            t8 = *G<u32>(*G<u32>(r4 + 0x218));
            cnd_3b0fb8 = t8 <= (r0 & 1);
            r2 = t8;
            r1 = (((r0 & 1) == 1) ? 1 : 0);
            r0 = r0 & 1;
            if (!(cnd_3b0fb8)) {
            L_3b0fdc:
                *G<u32>(*G<u32>(r4 + 0x218) + (r8 + (r1 << 2))) = r6;
                *G<u32>(*G<u32>(r4 + 0x218) + (r8 + ((r1 + 1) << 2))) = r6;
                t12 = *G<u32>(*G<u32>(r4 + 0x218));
                cnd_3b0fdc = t12 > (r0 + 2);
                r2 = t12;
                r3 = r8 + ((r1 + 1) << 2);
                r0 = r0 + 2;
                r1 = r1 + 2;
                if (cnd_3b0fdc) goto L_3b0fdc;
            }
        }
        *G<u32>(r4 + 0x10) = r7;
        t13 = (u32)sub_319714(0, r7, r2, r3);
        t15 = (u32)sub_311F1C(t13, 5);
        *G<u32>(t15 + 0xc) = *G<u32>(t13 + 0x184);
        *G<u8>(t15 + 4) = 0x31;
        *G<u32>(t15 + 0x10) = r4;
        t17 = (u32)sub_311EF8(t13, t15);
        r1 = t15;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t13;
    }
    return r0;
}

// 0x3b105c: machine-generated draft
// not decompiled yet: sub_280AB8, sub_280AEC, sub_280B44, sub_4187E4, sub_418858
GFUNC(0x3b105c, u32, sub_3B105C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3b1094{}, cnd_3b1180{}, cnd_3b1190{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x218);
    r7 = r0;
    r5 = r1;
    r8 = r2;
    r10 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        r0 = 0;
        r12 = ((t2 > 0) ? 4 : r12);
        if (t2 > 0) {
        L_3b1094:
            t3 = *G<u32>(r7 + 0x218);
            t4 = *G<u32>(t3 + (r12 + (r0 << 2)));
            if ((r5 <= t4) && (t4 <= r8)) { *G<u32>(t3 + (r12 + (r0 << 2))) = r10; }
            t6 = *G<u32>(*G<u32>(r7 + 0x218));
            cnd_3b1094 = t6 > (r0 + 1);
            r2 = t3;
            r3 = r12 + (r0 << 2);
            r1 = t6;
            r0 = r0 + 1;
            if (cnd_3b1094) goto L_3b1094;
        }
    }
    t7 = *G<u32>(r7 + 0x10);
    *G<u32>(fr + 0) = t7;
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_4187E4(r0);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        r9 = t8;
        r6 = 0;
        r11 = ((t8 > 0) ? 0xffffffff : r11);
        if (t8 > 0) {
        L_3b10e4:
            t9 = *G<u32>(fr + 0);
            *G<u32>(fr + 4) = r11;
            *G<u8>(fr + 0xc) = r10;
            t10 = (u32)sub_418858(t9, r6 | 0x5000000, fr + 4);
            if (t10 != 0) { t11 = *G<u8>(fr + 0xc); }
            r0 = ((t10 != 0) ? t11 : t10);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (!((t10 == 0) || (((t10 != 0) ? t11 : t10) == 0))) {
                t12 = *G<u32>(r7);
                t13 = *G<u32>(fr + 4);
                t15 = vcallx(r7, 4, t13, *G<u32>(t12 + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t15 != 0) {
                    t16 = (u32)sub_280B44(fr + 0x10, r0, 1);
                    t17 = *G<u32>(fr + 8);
                    r1 = 0;
                    r2 = 0;
                    r0 = t17;
                    r14 = 0;
                    r4 = 0;
                    if (t17 > 0) {
                    L_3b1148:
                        t18 = (u32)sub_280AEC(fr + 0x10, r4);
                        r1 = 0;
                        r0 = t18;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t18 != 0) {
                            if (r5 <= r0) {
                                if (r0 <= r8) {
                                    t19 = (u32)sub_280AB8(fr + 0x10, r4, 0);
                                    r2 = 0;
                                    r1 = r4;
                                    r0 = t19;
                                    r3 = 0;
                                    r14 = 0;
                                }
                            }
                        }
                        t20 = *G<u32>(fr + 8);
                        cnd_3b1180 = t20 > (r4 + 1);
                        r0 = t20;
                        r4 = r4 + 1;
                        if (cnd_3b1180) goto L_3b1148;
                    }
                }
            }
            cnd_3b1190 = r9 > (r6 + 1);
            r6 = r6 + 1;
            if (cnd_3b1190) goto L_3b10e4;
        }
    }
    return r0;
}

// 0x3b11a4: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_3195F4, sub_319658, sub_319714
GFUNC(0x3b11a4, u32, sub_3B11A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 5);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0x32;
    *G<u32>(t3 + 0x10) = r0;
    t5 = (u32)sub_311EF8(t1, t3);
    t6 = (u32)sub_319658(t1, 1, 0, 0);
    t7 = (u32)sub_3195F4(t1, t6, 0, 0);
    *G<u32>(r0 + 0x21c) = 0;
    *G<u32>(r0 + 0x218) = 0;
    return 0;
}

// 0x3b1204: machine-generated draft
GFUNC(0x3b1204, u32, sub_3B1204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x297c);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 0x297c);
        r1 = r1 + 0x297c;
        r2 = 0;
        r3 = t3;
        if (t3 == r0) {
            *G<u32>(r1) = r2;
            t4 = *G<u32>(r0);
            r1 = t4;
            if (t4 == 0) goto L_3b124c;
        }
        *G<u32>(r0) = r2;
    }
L_3b124c:
    return r0;
}

// 0x3b1214: machine-generated draft
GFUNC(0x3b1214, u32, sub_3B1214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x297c);
        r1 = r1 + 0x297c;
        r2 = 0;
        r3 = t2;
        if (t2 == r0) {
            *G<u32>(r1) = r2;
            t3 = *G<u32>(r0);
            r1 = t3;
            if (t3 == 0) goto L_3b124c;
        }
        *G<u32>(r0) = r2;
    }
L_3b124c:
    return r0;
}

// 0x3b1250: machine-generated draft
GFUNC(0x3b1250, u32, sub_3B1250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t4{}, t7{}, t8{};
    bool cnd_3b1250{};
    *G<u32>(r0) = 0;
    if (r1 != 0) { t1 = *G<u32>(r1); }
    cnd_3b1250 = (r1 == 0) || (((r1 != 0) ? t1 : r5) == 0);
    r4 = r0;
    r6 = (((r1 != 0) && (((r1 != 0) ? t1 : r5) != 0)) ? 0x54dc80 : r6);
    r0 = 0;
    r5 = ((r1 != 0) ? t1 : r5);
    if (cnd_3b1250) goto L_3b12cc;
    t4 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3b1284:
    if (r0 != r6) goto L_3b12d4;
    r0 = r5;
    if (r5 != 0) {
        *G<u32>(r4) = r0;
        t7 = vcall(r0, 6, *G<u32>(*G<u32>(r0) + 0x18), r2, r3);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(r4);
            t11 = vcall(t8, 7, *G<u32>(*G<u32>(t8) + 0x1c), r2, r3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t12 = *G<u32>(r4);
        *G<u32>(t12 + 0x297c) = r4;
        r0 = t12 + 0x297c;
    }
L_3b12cc:
    return r4;
L_3b12d4:
    t13 = *G<u32>(r0);
    r0 = t13;
    if (t13 != 0) goto L_3b1284;
    goto L_3b12cc;
}

// 0x3b12e8: machine-generated draft
// not decompiled yet: sub_280AA8, sub_320964, sub_3B0D6C, sub_3B27D8, sub_3BBA84, sub_418A74
GFUNC(0x3b12e8, u32, sub_3B12E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(108, 12);   // 96 bytes of locals, 3 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 100) = a5;
    *G<u32>(fr + 104) = a6;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x64);
    t3 = *G<u32>(fr + 0x60);
    t4 = (u32)sub_3B0D6C();
    r4 = r0;
    r8 = r1;
    r9 = r2;
    r5 = t1;
    r6 = t2;
    r10 = t3;
    r11 = r3;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        if (r5 != 0) {
            t5 = (u32)sub_320964();
            t6 = (u32)sub_280AA8();
            r0 = t6;
            r14 = 0;
            r7 = t5;
            r1 = t6 + t5;
            if (t5 > r6) goto L_3b138c;
            r0 = r6 + r5;
            if ((r6 + r5) > r1) goto L_3b138c;
        }
        t7 = (u32)sub_3B27D8(r4, r8, r11, r10, f0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r14 = 0;
        if (t7 == 0) goto L_3b1390;
        t8 = (u32)sub_418A74(r8, fr + 0x1c);
        if (t8 != 0) { t9 = *G<u32>(fr + 0x2c); }
        t10 = (((t8 != 0) ? t9 : 0) + (((t8 != 0) ? t9 : 0) << 2)) << 0xd;
        r0 = t10;
        r7 = ((t8 != 0) ? t9 : 0);
        r1 = 0;
        r14 = 0;
        if (t10 <= r5) goto L_3b1398;
    L_3b138c:
        r0 = 0;
    }
L_3b1390:
    return r0;
L_3b1398:
    t11 = (u32)sub_418A74(r8, fr + 0);
    if (t11 != 0) { t12 = *G<u32>(fr + 0x10); }
    t13 = (u32)sub_3BBA84(r4 + 0x88, r6, r5, ((t11 != 0) ? t12 : 0));
    *G<u32>(r4 + 0xa0) = r4 + 0xa4;
    *G<u32>(r4 + 0xbc) = r9;
    return 1;
}

// 0x3b13dc: machine-generated draft
GFUNC(0x3b13dc, u32, sub_3B13DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x24) + (((r1 & 0xffffff) + ((r1 & 0xffffff) << 3)) << 3);
}

// 0x3b13f0: machine-generated draft
// not decompiled yet: sub_3B09F0, sub_3B0AC8, sub_3B0AE0, sub_3B3438, sub_3B3464, sub_4186D8, sub_4186F4
GFUNC(0x3b13f0, u32, sub_3B13F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_3b152c{}, cnd_3b1550{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t2 = (u32)sub_4186D8(*G<u32>(fr + 0x18));
    t3 = *G<u32>(r2);
    t4 = (s32)((((t3 + ((t2 + (t2 << 3)) << 3)) + 3) & 0xfffffffc) - r3) > (s32)0;
    r4 = r2;
    r6 = r0;
    r5 = r3;
    r1 = (((t3 + ((t2 + (t2 << 3)) << 3)) + 3) & 0xfffffffc) - r3;
    r14 = 0;
    r11 = t2;
    r9 = t3;
    r0 = ((t3 + ((t2 + (t2 << 3)) << 3)) + 3) & 0xfffffffc;
    if (t4 == 0) {
        *G<u32>(r4) = r0;
        *G<u32>(r6 + 0x20) = r11;
        *G<u32>(r6 + 0x24) = r9;
        r6 = r6 + 0x20;
        r8 = 0;
        if (r11 > 0) {
        L_3b1448:
            if (r9 != 0) { t5 = (u32)sub_3B0AE0(((r9 == 0) ? 0 : ((r9 != 0) ? r9 : r0))); }
            *G<u32>(fr + 0) = ((r9 != 0) ? t5 : ((r9 == 0) ? 0 : ((r9 != 0) ? r9 : r0)));
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            t7 = (u32)sub_4186F4(*G<u32>(fr + 0x18), r8 | 0x4000000, fr + 8);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 0) {
                t8 = *G<u32>(fr + 0);
                t10 = (u32)sub_3B09F0(t8, *G<u32>(fr + 8), r2, r3, f0);
                t11 = *G<u32>(fr + 0xc);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 != 0) {
                    t12 = *G<u32>(fr + 8);
                    r0 = t12;
                    r10 = 0;
                    if ((s32)t12 > (s32)0) {
                    L_3b14ac:
                        t13 = *G<u32>(r4);
                        t14 = *G<u32>(fr + 0xc);
                        r0 = t13;
                        r6 = t14;
                        r1 = (t13 + 0x23) & 0xfffffffc;
                        r2 = ((t13 + 0x23) & 0xfffffffc) - r5;
                        if ((s32)(((t13 + 0x23) & 0xfffffffc) - r5) > (s32)0) goto L_3b156c;
                        *G<u32>(r4) = r1;
                        r7 = ((r0 == 0) ? 0 : r7);
                        if (r0 != 0) {
                            t15 = (u32)sub_3B3464(r0);
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            r0 = t15;
                            r7 = t15;
                        }
                        t16 = *G<u32>(r4);
                        *G<u32>(r4) = (t16 + 0x1f) & 0xffffffe0;
                        r0 = ((((t16 + 0x1f) & 0xffffffe0) + r6) + 3) & 0xfffffffc;
                        r1 = (t16 + 0x1f) & 0xffffffe0;
                        r2 = (((((t16 + 0x1f) & 0xffffffe0) + r6) + 3) & 0xfffffffc) - r5;
                        if ((s32)((((((t16 + 0x1f) & 0xffffffe0) + r6) + 3) & 0xfffffffc) - r5) > (s32)0) goto L_3b156c;
                        *G<u32>(r4) = r0;
                        t17 = (u32)sub_3B3438(r7, r1, r6);
                        r2 = 0;
                        r0 = t17;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t17 == 0) goto L_3b156c;
                        r1 = r7;
                        if (r7 == 0) goto L_3b156c;
                        t19 = (u32)sub_3B0AC8(*G<u32>(fr + 0), r1);
                        t20 = *G<u32>(fr + 8);
                        cnd_3b152c = (s32)t20 > (s32)(r10 + 1);
                        r0 = t20;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r10 = r10 + 1;
                        if (cnd_3b152c) goto L_3b14ac;
                    }
                    t21 = *G<u32>(fr + 0);
                    *G<u32>(t21 + 0x28) = r0;
                    r1 = r0;
                    r0 = t21;
                }
            }
            cnd_3b1550 = (r8 + 1) < r11;
            r8 = r8 + 1;
            r9 = r9 + 0x48;
            if (cnd_3b1550) goto L_3b1448;
        }
        return 1;
    }
L_3b156c:
    return 0;
}

// 0x3b1578: machine-generated draft
// not decompiled yet: sub_3B1734
GFUNC(0x3b1578, u32, sub_3B1578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r3;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_3B1734(r0, r1, r2, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8));
    return t2 & 0xff;
}

// 0x3b15a8: machine-generated draft
// not decompiled yet: sub_280980, sub_2809DC, sub_2809F8, sub_280A9C, sub_311E9C, sub_3BF1F0, sub_3BF238, sub_3BF340, sub_3BF44C
GFUNC(0x3b15a8, u32, sub_3B15A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t27{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3b165c{};
    const Frame fr(88, 8);   // 80 bytes of locals, 2 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x54);
    *G<u32>(fr + 0x18) = 0xffffffff;
    *G<u32>(fr + 0x1c) = 0;
    t3 = *G<u32>(r2);
    t5 = (u32)sub_280A9C(*G<u32>(r0 + 0xbc), t3, 0, r3, f0, f1, 0, 0, f2, f3);
    t6 = *G<u32>(r1 + 0x9c);
    *G<u32>(fr + 0x18) = t6;
    *G<u32>(fr + 0x1c) = t5;
    r4 = r0;
    r9 = r1;
    r7 = 0;
    r10 = t1;
    r8 = t2;
    r5 = r2;
    r6 = r3;
    r14 = 0;
    r11 = t5;
    r0 = fr + 0x18;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    if (t5 != 0) {
        t7 = *G<u32>(r4 + 0xbc);
        t8 = *G<u32>(r4 + 4);
        t10 = (u32)sub_2809F8(r11, *G<u32>(r6), t8, (((t7 + 0) != 0) ? (t7 + 0xc) : t7), 0.0f, f1, 0, 0, f2, f3);
        r0 = t10;
        r2 = t10;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_3b1634;
        goto L_3b1644;
    }
    r0 = ((r10 == 0) ? 7 : r0);
    if (r10 == 0) goto L_3b1728;
    goto L_3b1640;
L_3b1634:
    r0 = ((r10 == 0) ? 8 : r0);
    if (r10 == 0) goto L_3b1728;
L_3b1640:
    r7 = 1;
L_3b1644:
    t11 = *G<u32>(fr + 0x50);
    r0 = ((t11 == 0) ? 1 : t11);
    if (t11 != 0) {
        if (r0 != 1) {
            cnd_3b165c = r0 == 2;
            r0 = ((r0 == 2) ? 0 : r0);
            if (cnd_3b165c) goto L_3b1670;
        }
        r0 = 0;
        r8 = 0;
    }
L_3b1670:
    t12 = *G<u32>(r6);
    *G<u8>(fr + 4) = r0;
    *G<u32>(fr + 0) = t12;
    *G<u32>(fr + 0xc) = r4 + 0x10;
    *G<u32>(fr + 8) = r8;
    t13 = *G<u32>(r5);
    *G<u32>(fr + 0x10) = t13;
    r3 = t12;
    r1 = r4 + 0x10;
    r0 = t13;
    if (r7 != 0) {
        *G<u32>(fr + 0x20) = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x24) = *G<u32>(r4 + 0xbc);
        *G<u32>(fr + 0x28) = fr + 0x18;
        t16 = (u32)sub_3BF238(r9, fr + 0x20, fr + 0);
        r0 = t16;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t17 = (u32)sub_3BF44C(r9, r11, r2, fr + 0);
        r3 = 0;
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r14 = 0;
    }
    t19 = (u32)sub_2809DC(r9, 0, 0, 0, (float)(s32)f2u(*G<float>(r5 + 0x10)) * 0.007874015718698502f);
    t21 = (u32)sub_280980(r9, *G<u8>(r5 + 0x14), r2, r3);
    t23 = (u32)sub_311E9C(r9, *G<u8>(r5 + 0x15), 0, 0);
    t25 = (u32)sub_3BF1F0(r9, *G<u8>(r6 + 8), 0, 0);
    t26 = (u32)(s32)*G<s8>(r6 + 9);
    t27 = (u32)sub_3BF340(r9, t26, 0, 0);
    r0 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_3b1728:
    return r0;
}

// 0x3b1734: machine-generated draft
// not decompiled yet: sub_280928, sub_280974, sub_30F0D4, sub_311D88, sub_318878, sub_31977C, sub_3197A0, sub_3B0878, sub_3B0900, sub_3B09A4, sub_3B0A80, sub_3B15A8, sub_3B203C, sub_3B2230, sub_3B2D08, sub_3B2DDC, sub_3B2E0C, sub_3B69EC, sub_3B6ABC, sub_4184E0, sub_41865C, sub_41872C, sub_418800, sub_41889C, sub_4189FC
GFUNC(0x3b1734, u32, sub_3B1734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t121{}, t122{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t134{}, t137{}, t138{}, t14{}, t140{}, t141{}, t142{}, t145{}, t146{}, t148{}, t151{}, t153{}, t154{}, t156{}, t157{}, t158{}, t159{}, t16{}, t162{}, t165{}, t166{}, t167{}, t168{}, t17{}, t170{}, t172{}, t175{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_3b183c{};
    const Frame fr(164, 12);   // 152 bytes of locals, 3 stack arguments
    *G<u32>(fr + 152) = a4;
    *G<u32>(fr + 156) = a5;
    *G<u32>(fr + 160) = a6;
    *G<u32>(fr + 100) = r0;
    *G<u32>(fr + 104) = r1;
    *G<u32>(fr + 108) = r2;
    *G<u32>(fr + 112) = r3;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0xa0);
    r5 = r0;
    r4 = t2;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_318878(r0);
        r0 = t3;
        r14 = 0;
        if (t3 != 0) {
            t5 = *G<u32>(*G<u32>(fr + 0x68));
            if (t5 != 0) { t6 = *G<u32>(fr + 0x68); }
            if (t5 != 0) { t7 = (u32)sub_30F0D4(((t5 != 0) ? t6 : t5)); }
            t8 = *G<u32>(r5 + 4);
            t10 = (u32)sub_41865C(t8, *G<u32>(fr + 0x6c), fr + 0x10);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t11 = *G<u32>(fr + 0x1c);
                *G<u32>(fr + 0x40) = t11;
                t12 = *G<u32>(fr + 0x14);
                t13 = *G<u32>(fr + 0x18);
                r0 = t11;
                r7 = 0;
                r8 = t12;
                r9 = t13;
                if (r4 != 0) {
                    t14 = *G<u32>(r4);
                    r0 = t14;
                    if ((t14 & 1) != 0) {
                        *G<u32>(fr + 4) = *G<u8>(r4 + 4);
                        t16 = *G<u32>(r4 + 8);
                        *G<u32>(fr + 8) = t16;
                        r1 = t16;
                    }
                    if ((r0 & 4) != 0) { t17 = *G<u32>(r4 + 0x10); }
                    if ((r0 & 4) != 0) { *G<u32>(fr + 0x40) = (((r0 & 4) != 0) ? t17 : r1); }
                    if ((r0 & 2) != 0) { t18 = *G<u32>(r4 + 0xc); }
                    if ((r0 & 8) != 0) { t19 = *G<u32>(r4 + 0x14); }
                    r1 = (((r0 & 4) != 0) ? t17 : r1);
                    r8 = (((r0 & 2) != 0) ? t18 : r8);
                    r9 = (((r0 & 8) != 0) ? t19 : r9);
                    r7 = (((r0 & 0x10) != 0) ? (r4 + 0x18) : r7);
                }
                t20 = *G<u32>(fr + 0x9c);
                t21 = *G<u32>(fr + 0x40);
                t22 = *G<u32>(fr + 0x70);
                r0 = t22;
                r4 = ((t20 != 0) ? (t21 - 1) : t21);
                r6 = 0;
                if (t22 != 0) {
                    t24 = (u32)sub_3B2E0C(r0, *G<u32>(fr + 0x6c), 0, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t24;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t24;
                }
                *G<u32>(fr + 0x58) = r4 + r6;
                t25 = *G<u32>(fr + 0x98);
                r0 = t25;
                r10 = usat(r4 + r6, 7);
                r11 = 0;
                if (t25 != 0) {
                    if (r9 >= 4) goto L_3b18dc;
                    cnd_3b183c = ((r0 + (r9 << 4)) + 8) == 0;
                    r11 = (r0 + (r9 << 4)) + 8;
                    r0 = r0 + (r9 << 4);
                    if (cnd_3b183c) goto L_3b18dc;
                }
                t26 = *G<u32>(r5 + 0x24);
                *G<u32>(fr + 0) = t26 + (((r8 & 0xffffff) + ((r8 & 0xffffff) << 3)) << 3);
                t27 = (u32)sub_3B09A4(t26 + (((r8 & 0xffffff) + ((r8 & 0xffffff) << 3)) << 3), r10);
                r1 = r10;
                r0 = t27;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = 1;
                if (t27 == 0) goto L_3b18e8;
                if (r11 != 0) {
                    t28 = (u32)sub_3B6ABC(r11, r10);
                    r1 = 0;
                    r0 = t28;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t28 == 0) goto L_3b18e8;
                }
                t29 = *G<u32>(r5 + 4);
                t31 = (u32)sub_4184E0(t29, *G<u32>(fr + 0x6c));
                r9 = 0;
                r0 = t31;
                r1 = 0;
                r8 = 0;
                r10 = 0;
                r2 = 0;
                r14 = 0;
                if (t31 == 1) goto L_3b18f4;
                if (r0 == 2) goto L_3b1ab8;
                if (r0 == 3) goto L_3b1c14;
            }
            return 3;
        }
    }
    return 0xb;
L_3b18dc:
    return 0xe;
L_3b18e8:
    return r8;
L_3b18f4:
    t32 = *G<u32>(fr + 0x70);
    t33 = *G<u32>(fr + 0x6c);
    *G<u32>(fr + 0x3c) = t32;
    *G<u32>(fr + 0x54) = t33;
    *G<u32>(fr + 0x4c) = r4;
    *G<u32>(fr + 0x50) = r6;
    t34 = *G<u32>(fr + 0x58);
    r0 = t34;
    r1 = r4;
    r9 = usat(t34, 7);
    r4 = r5 + 0x28;
L_3b191c:
    t35 = *G<u32>(r4 + 0x14);
    r0 = t35;
    if (t35 == 0) goto L_3b1a64;
    t36 = *G<u32>(r4 + 0x18);
    t37 = (u32)sub_3197A0(r4 + 0x14, t36);
    r1 = 0;
    r0 = t37;
    r6 = t36 - 0xd4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t36 - 0xd4) == 0) goto L_3b191c;
    t40 = vcallx(r6, 3, *G<u32>(*G<u32>(r6) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t41 = *G<u32>(fr + 0x4c);
    t42 = *G<u32>(fr + 0x50);
    t43 = (u32)sub_280974(r6, t41, t42);
    t44 = *G<u32>(r4 + 0xc);
    r0 = r4 + 0xc;
    r1 = t44;
    r2 = t42;
    r3 = fr + 0x4c;
    r14 = r6;
    if (t44 != (r4 + 0xc)) {
    L_3b1978:
        t45 = *G<u8>(r1 - 0x3c);
        t46 = *G<u32>(r1 - 0x84);
        r3 = t45 + t46;
        r12 = t46;
        r2 = 0;
        r0 = 0x7f;
        if ((s32)(t45 + t46) <= (s32)0x7f) {
            r0 = (((s32)r3 < (s32)0) ? r2 : (((s32)r3 >= (s32)0) ? r3 : r0));
        }
        if ((s32)r0 <= (s32)r9) {
            t47 = *G<u32>(r1);
            r1 = t47;
            r0 = r4 + 0xc;
            if (t47 != (r4 + 0xc)) goto L_3b1978;
        }
    }
    t48 = (u32)sub_31977C(r4 + 8, r1, r6 + 0xd4);
    t49 = xr.r1;
    r2 = r6 + 0xd4;
    r0 = t48;
    r1 = t49;
    r3 = 0;
    r14 = 0;
L_3b19c4:
    if (r6 == 0) goto L_3b1d18;
    t50 = *G<u32>(fr + 0x54);
    *G<u32>(r6 + 0x9c) = t50;
    t51 = *G<u32>(fr + 0x3c);
    r1 = t50;
    r0 = t51;
    if (t51 != 0) {
        t52 = (u32)sub_280928(r6, r0, 0, r3, f0, f1);
        r1 = 0;
        r0 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3b19f0:
    r9 = r6;
    if (r6 == 0) goto L_3b1d18;
L_3b19f8:
    t54 = (u32)sub_3B0900(*G<u32>(fr + 0), r6, 0, r3, f0, f1);
    r0 = t54;
    r4 = r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t54 == 0) goto L_3b2020;
    t55 = (u32)(s32)*G<s8>(fr + 0x26);
    t56 = (u32)sub_3B2D08(r4, t55, r2, r3);
    t57 = *G<u32>(r5 + 4);
    t59 = (u32)sub_4184E0(t57, *G<u32>(fr + 0x6c));
    r1 = 0;
    r0 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t59 == 1) goto L_3b1d78;
    if (r0 == 2) goto L_3b1e60;
    if (r0 == 3) goto L_3b1f20;
    t62 = vcallx(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return 3;
L_3b1a64:
    t63 = *G<u32>(r4 + 8);
    r0 = t63;
    if (t63 != 0) {
        t64 = *G<u32>(r4 + 0xc);
        r0 = t64 - 0xd4;
        if (t64 == 0xd4) goto L_3b1ab0;
        t65 = *G<u8>(r0 + 0x98);
        t66 = *G<u32>(r0 + 0x50);
        r1 = t65;
        r2 = t66;
        r3 = usat(t65 + t66, 7);
        if ((s32)usat(t65 + t66, 7) > (s32)r9) goto L_3b1ab0;
        t67 = (u32)sub_311D88(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b191c;
    }
    r6 = 0;
    goto L_3b19c4;
L_3b1ab0:
    r6 = 0;
    goto L_3b19f0;
L_3b1ab8:
    t68 = *G<u32>(fr + 0x70);
    t69 = *G<u32>(fr + 0x6c);
    *G<u32>(fr + 0x48) = t68;
    *G<u32>(fr + 0x4c) = t69;
    *G<u32>(fr + 0x50) = r4;
    *G<u32>(fr + 0x54) = r6;
    t70 = *G<u32>(fr + 0x58);
    r0 = t70;
    r1 = r4;
    r8 = usat(t70, 7);
    r4 = r5 + 0x68;
L_3b1ae0:
    t71 = *G<u32>(r4 + 0x14);
    r0 = t71;
    if (t71 == 0) goto L_3b1bc0;
    t72 = *G<u32>(r4 + 0x18);
    t73 = (u32)sub_3197A0(r4 + 0x14, t72);
    r1 = 0;
    r0 = t73;
    r6 = t72 - 0xd4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t72 - 0xd4) == 0) goto L_3b1ae0;
    t76 = vcallx(r6, 3, *G<u32>(*G<u32>(r6) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t77 = *G<u32>(fr + 0x50);
    t78 = *G<u32>(fr + 0x54);
    t79 = (u32)sub_280974(r6, t77, t78);
    t80 = *G<u32>(r4 + 0xc);
    r0 = r4 + 0xc;
    r1 = t80;
    r2 = t78;
    r3 = fr + 0x50;
    r14 = r6;
    if (t80 != (r4 + 0xc)) {
    L_3b1b3c:
        t81 = *G<u8>(r1 - 0x3c);
        t82 = *G<u32>(r1 - 0x84);
        r3 = t81 + t82;
        r12 = t82;
        r2 = 0;
        r0 = 0x7f;
        if ((s32)(t81 + t82) <= (s32)0x7f) {
            r0 = (((s32)r3 < (s32)0) ? r2 : (((s32)r3 >= (s32)0) ? r3 : r0));
        }
        if ((s32)r0 <= (s32)r8) {
            t83 = *G<u32>(r1);
            r1 = t83;
            r0 = r4 + 0xc;
            if (t83 != (r4 + 0xc)) goto L_3b1b3c;
        }
    }
    t84 = (u32)sub_31977C(r4 + 8, r1, r6 + 0xd4);
    t85 = xr.r1;
    r2 = r6 + 0xd4;
    r0 = t84;
    r1 = t85;
    r3 = 0;
    r14 = 0;
L_3b1b88:
    if (r6 == 0) goto L_3b1d18;
    t86 = *G<u32>(fr + 0x4c);
    *G<u32>(r6 + 0x9c) = t86;
    t87 = *G<u32>(fr + 0x48);
    r1 = t86;
    r0 = t87;
    if (t87 != 0) {
        t88 = (u32)sub_280928(r6, r0, 0, r3, f0, f1);
        r1 = 0;
        r0 = t88;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3b1bb4:
    r8 = r6;
    if (r6 == 0) goto L_3b1d18;
    goto L_3b19f8;
L_3b1bc0:
    t89 = *G<u32>(r4 + 8);
    r0 = t89;
    if (t89 != 0) {
        t90 = *G<u32>(r4 + 0xc);
        r0 = t90 - 0xd4;
        if (t90 == 0xd4) goto L_3b1c0c;
        t91 = *G<u8>(r0 + 0x98);
        t92 = *G<u32>(r0 + 0x50);
        r1 = t91;
        r2 = t92;
        r3 = usat(t91 + t92, 7);
        if ((s32)usat(t91 + t92, 7) > (s32)r8) goto L_3b1c0c;
        t93 = (u32)sub_311D88(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t93;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b1ae0;
    }
    r6 = 0;
    goto L_3b1b88;
L_3b1c0c:
    r6 = 0;
    goto L_3b1bb4;
L_3b1c14:
    t94 = *G<u32>(fr + 0x70);
    t95 = *G<u32>(fr + 0x6c);
    *G<u32>(fr + 0x48) = r6;
    *G<u32>(fr + 0x4c) = t94;
    t96 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x50) = t95;
    *G<u32>(fr + 0x54) = r4;
    r0 = t96;
    r1 = r4;
    r10 = usat(t96, 7);
    r4 = r5 + 0x48;
L_3b1c3c:
    t97 = *G<u32>(r4 + 0x14);
    r0 = t97;
    if (t97 == 0) goto L_3b1d24;
    t98 = *G<u32>(r4 + 0x18);
    t99 = (u32)sub_3197A0(r4 + 0x14, t98);
    r1 = 0;
    r0 = t99;
    r6 = t98 - 0xd4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t98 - 0xd4) == 0) goto L_3b1c3c;
    t102 = vcallx(r6, 3, *G<u32>(*G<u32>(r6) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t103 = *G<u32>(fr + 0x54);
    t104 = *G<u32>(fr + 0x48);
    t105 = (u32)sub_280974(r6, t103, t104);
    t106 = *G<u32>(r4 + 0xc);
    r0 = r4 + 0xc;
    r1 = t106;
    r2 = t104;
    r3 = 0;
    r14 = r6;
    if (t106 != (r4 + 0xc)) {
    L_3b1c98:
        t107 = *G<u8>(r1 - 0x3c);
        t108 = *G<u32>(r1 - 0x84);
        r3 = t107 + t108;
        r12 = t108;
        r2 = 0;
        r0 = 0x7f;
        if ((s32)(t107 + t108) <= (s32)0x7f) {
            r0 = (((s32)r3 < (s32)0) ? r2 : (((s32)r3 >= (s32)0) ? r3 : r0));
        }
        if ((s32)r0 <= (s32)r10) {
            t109 = *G<u32>(r1);
            r1 = t109;
            r0 = r4 + 0xc;
            if (t109 != (r4 + 0xc)) goto L_3b1c98;
        }
    }
    t110 = (u32)sub_31977C(r4 + 8, r1, r6 + 0xd4);
    t111 = xr.r1;
    r2 = r6 + 0xd4;
    r0 = t110;
    r1 = t111;
    r3 = 0;
    r14 = 0;
L_3b1ce4:
    if (r6 == 0) goto L_3b1d18;
    t112 = *G<u32>(fr + 0x50);
    *G<u32>(r6 + 0x9c) = t112;
    t113 = *G<u32>(fr + 0x4c);
    r1 = t112;
    r0 = t113;
    if (t113 != 0) {
        t114 = (u32)sub_280928(r6, r0, 0, r3, f0, f1);
        r1 = 0;
        r0 = t114;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3b1d10:
    r10 = r6;
    if (r6 != 0) goto L_3b19f8;
L_3b1d18:
    return 0xd;
L_3b1d24:
    t115 = *G<u32>(r4 + 8);
    r0 = t115;
    if (t115 != 0) {
        t116 = *G<u32>(r4 + 0xc);
        r0 = t116 - 0xd4;
        if (t116 == 0xd4) goto L_3b1d70;
        t117 = *G<u8>(r0 + 0x98);
        t118 = *G<u32>(r0 + 0x50);
        r1 = t117;
        r2 = t118;
        r3 = usat(t117 + t118, 7);
        if ((s32)usat(t117 + t118, 7) > (s32)r10) goto L_3b1d70;
        t119 = (u32)sub_311D88(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t119;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b1c3c;
    }
    r6 = 0;
    goto L_3b1ce4;
L_3b1d70:
    r6 = 0;
    goto L_3b1d10;
L_3b1d78:
    t121 = (u32)sub_3B0A80(*G<u32>(fr + 0), r9);
    *G<u32>(fr + 0x48) = 0;
    *G<u8>(fr + 0x60) = 0;
    *G<u32>(fr + 0x5c) = 0;
    *G<u8>(fr + 0x61) = 0;
    *G<u32>(fr + 0x58) = 0xffffffff;
    *G<u32>(fr + 0x4c) = 0xffffffff;
    *G<u32>(fr + 0x50) = 0xffffffff;
    *G<u32>(fr + 0x54) = 0xffffffff;
    t122 = *G<u32>(r5 + 4);
    t124 = (u32)sub_4189FC(t122, *G<u32>(fr + 0x6c), fr + 0x48);
    r0 = t124;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t124 != 0) {
        if (r7 != 0) {
            t125 = *G<u32>(r7 + 8);
            if ((t125 + 1) != 0) { *G<u32>(fr + 0x4c) = t125; }
            t126 = *G<u32>(r7 + 0xc);
            if ((t126 + 1) != 0) { *G<u32>(fr + 0x50) = t126; }
            t127 = *G<u32>(r7 + 0x10);
            if ((t127 + 1) != 0) { *G<u32>(fr + 0x54) = t127; }
            t128 = *G<u32>(r7 + 0x14);
            if ((t128 + 1) != 0) { *G<u32>(fr + 0x58) = t128; }
            r0 = t128;
        }
        t129 = *G<u32>(fr + 4);
        t130 = *G<u32>(fr + 8);
        *G<u32>(fr + 0) = t129;
        *G<u32>(fr + 4) = t130;
        *G<u32>(fr + 8) = r7;
        t131 = (u32)sub_3B2230(r5, r9, fr + 0x10, fr + 0x48, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8));
        r0 = t131;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = t131 & 0xff;
        if ((t131 & 0xff) == 0) goto L_3b1fb8;
        t134 = vcallx(r9, 4, *G<u32>(*G<u32>(r9) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        return r5;
    }
    t137 = vcallx(r9, 4, *G<u32>(*G<u32>(r9) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return 3;
L_3b1e60:
    *G<u16>(fr + 0x34) = 0;
    *G<u16>(fr + 0x36) = 0;
    *G<u8>(fr + 0x38) = 0;
    t138 = *G<u32>(r5 + 4);
    t140 = (u32)sub_418800(t138, *G<u32>(fr + 0x6c), fr + 0x34);
    r6 = 0;
    r0 = t140;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t140 != 0) {
        *G<u32>(fr + 0x4c) = r6;
        t141 = *G<u8>(fr + 0x38);
        *G<u8>(fr + 0x44) = r6;
        *G<u32>(fr + 0x48) = r6;
        r1 = t141;
        r0 = 0;
        if (t141 == 2) goto L_3b1ee8;
    L_3b1ea8:
        *G<u32>(fr + 0) = r0;
        t142 = (u32)sub_3B203C(r5, r8, fr + 0x10, fr + 0x34, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t142;
        r14 = 0;
        r5 = t142 & 0xff;
        if ((t142 & 0xff) == 0) goto L_3b1fb8;
        t145 = vcallx(r8, 4, *G<u32>(*G<u32>(r8) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        return r5;
    L_3b1ee8:
        t146 = *G<u32>(r5 + 4);
        t148 = (u32)sub_41889C(t146, *G<u32>(fr + 0x6c), fr + 0x44);
        r0 = ((t148 != 0) ? (fr + 0x44) : t148);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t148 != 0) goto L_3b1ea8;
    }
    t151 = vcallx(r8, 4, *G<u32>(*G<u32>(r8) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return 3;
L_3b1f20:
    t153 = (u32)sub_3B0A80(*G<u32>(fr + 0), r10);
    *G<u8>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x48) = 0;
    *G<u8>(fr + 0x4d) = 0;
    t154 = *G<u32>(r5 + 4);
    t156 = (u32)sub_41872C(t154, *G<u32>(fr + 0x6c), fr + 0x44);
    r0 = t156;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t156 != 0) {
        t157 = *G<u32>(fr + 4);
        t158 = *G<u32>(fr + 8);
        *G<u32>(fr + 0) = t157;
        *G<u32>(fr + 4) = t158;
        t159 = (u32)sub_3B15A8(r5, r10, fr + 0x10, fr + 0x44, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r0 = t159;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = t159 & 0xff;
        if ((t159 & 0xff) == 0) goto L_3b1fb8;
        t162 = vcallx(r10, 4, *G<u32>(*G<u32>(r10) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        return r5;
    }
    t165 = vcallx(r10, 4, *G<u32>(*G<u32>(r10) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return 3;
L_3b1fb8:
    if (r11 != 0) {
        t166 = (u32)sub_3B69EC(r11, r4, 0, 0, f0);
        r1 = 0;
        r0 = t166;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t166 == 0) goto L_3b2020;
    }
    t167 = *G<u32>(fr + 0x98);
    r0 = t167;
    if (t167 != 0) {
        *G<u32>(r4 + 0x14) = r0;
        r1 = r0;
        r0 = r4;
    }
    t168 = *G<u32>(fr + 0x9c);
    r0 = t168;
    if (t168 != 0) {
        t170 = (u32)sub_3B2DDC(r4, *G<u32>(fr + 0x40), r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t170;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t172 = (u32)sub_3B0878(*G<u32>(fr + 0x68), r4);
    return 0;
L_3b2020:
    t175 = vcallx(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return 0xff;
}

// 0x3b203c: machine-generated draft
// not decompiled yet: sub_28085C, sub_280980, sub_2809DC, sub_311E9C, sub_3B3B14, sub_3B3B9C
GFUNC(0x3b203c, u32, sub_3B203C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3b207c{}, cnd_3b20d8{};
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
    t4 = *G<u8>(r3 + 4);
    r6 = r1;
    r7 = r0;
    r5 = t2;
    r8 = t3;
    r4 = r2;
    r9 = 0;
    r1 = t4;
    r0 = t1;
    r2 = ((t4 == 1) ? 0 : r2);
    if (t4 != 1) {
        r0 = ((r1 != 2) ? 0xff : r0);
        r2 = ((r1 == 2) ? 1 : r2);
        if (r1 != 2) goto L_3b219c;
    }
    if (r0 != 0) { t5 = (u32)(s32)*G<s8>(r0); }
    if ((r0 != 0) && (((r0 != 0) ? t5 : 0) != 0)) { t6 = *G<u32>(r0 + 4); }
    t7 = (((r0 != 0) && (((r0 != 0) ? t5 : 0) != 0)) ? (r0 + 4) : r0);
    if ((r0 != 0) && (((r0 != 0) ? t5 : 0) != 0)) { t8 = *G<u32>(t7 + 4); }
    *G<u32>(fr + 0) = r2;
    *G<u32>(fr + 0xc) = (((r0 != 0) && (((r0 != 0) ? t5 : 0) != 0)) ? t8 : 0xffffffff);
    *G<u32>(fr + 4) = ((r0 != 0) ? t5 : 0);
    *G<u32>(fr + 8) = (((r0 != 0) && (((r0 != 0) ? t5 : 0) != 0)) ? t6 : 0);
    t9 = *G<u16>(r3);
    t11 = (u32)sub_3B3B14(r6, r7 + 0x88, *G<u16>(r3 + 2), t9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    cnd_3b207c = r5 == 0;
    r1 = 0;
    r10 = (((r0 != 0) && (((r0 != 0) ? t5 : 0) != 0)) ? t8 : 0xffffffff);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((r5 == 0) ? 1 : r5);
    r0 = t11;
    if (!(cnd_3b207c)) {
        if (r5 != 1) {
            cnd_3b20d8 = r5 == 2;
            r5 = ((r5 == 2) ? 0 : r5);
            if (cnd_3b20d8) goto L_3b20ec;
        }
        r5 = 0;
        r8 = 0;
    }
L_3b20ec:
    t12 = *G<u32>(0x2bcc + r6);
    r0 = t12;
    r2 = r6 + 0x29c8;
    r3 = 1;
    if (t12 != 0) {
        t13 = *G<u32>(0x2bd0 + r6);
        r1 = t13;
        if (t13 != 0) {
            *G<u32>(fr + 0) = r0;
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r3;
            t14 = *G<u32>(r4);
            t16 = (u32)sub_28085C(*G<u32>(r7 + 4), t14, r2, 0x200, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r3 = t16;
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r14 = 0;
            goto L_3b2158;
        }
    }
    *G<u32>(fr + 8) = r3;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t17 = *G<u32>(r4);
    t19 = (u32)sub_28085C(*G<u32>(r7 + 4), t17, r2, 0x200, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = t19;
    r3 = t19;
    r2 = 0;
    r14 = 0;
L_3b2158:
    t20 = (u32)sub_3B3B9C(r6, r5, r8, r3);
    t22 = (u32)sub_2809DC(r6, 0, 0, 0, (float)(s32)f2u(*G<float>(r4 + 0x10)) * 0.007874015718698502f);
    t24 = (u32)sub_280980(r6, *G<u8>(r4 + 0x14), 0, 0);
    t26 = (u32)sub_311E9C(r6, *G<u8>(r4 + 0x15), 0, 0);
    r2 = 0;
    r1 = 0;
    r0 = r9;
    r3 = 0;
    r14 = 0;
L_3b219c:
    return r0;
}

// 0x3b21b0: machine-generated draft
// not decompiled yet: sub_2CD4D0, sub_318878, sub_418CA8
GFUNC(0x3b21b0, u32, sub_3B21B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r4 = r1;
    r5 = r2;
    r0 = t2;
    r6 = r3;
    if (t2 != 0) {
        t3 = (u32)sub_318878(r0);
        r0 = t3;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_418CA8(0, (r4 + ((r5 + (r5 << 1)) << 2)) + 0x130, (r4 + (r5 << 4)) + 0xf0, r6);
            t5 = (u32)sub_2CD4D0(0, 0, 0, 0);
            *G<u32>(t5 + 0x1fc) = *G<u32>(t5 + 0x1fc) + 1;
            return t4;
        }
    }
    return 0;
}

// 0x3b2230: machine-generated draft
// not decompiled yet: sub_280734, sub_280980, sub_2809DC, sub_280A9C, sub_311E9C, sub_31F1A0, sub_3B4F2C, sub_3B4F74, sub_3B50C0, sub_3B5238, sub_3B5284, sub_3B52D4, sub_3B711C, sub_3BEDD8, sub_417E60, sub_418508
GFUNC(0x3b2230, u32, sub_3B2230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t28{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t45{}, t47{}, t48{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t64{}, t65{}, t7{}, t78{}, t8{}, t9{};
    float t41{};
    bool cnd_3b2440{};
    const Frame fr(212, 12);   // 200 bytes of locals, 3 stack arguments
    *G<u32>(fr + 200) = a4;
    *G<u32>(fr + 204) = a5;
    *G<u32>(fr + 208) = a6;
    *G<u32>(fr + 148) = r0;
    *G<u32>(fr + 152) = r1;
    *G<u32>(fr + 156) = r2;
    *G<u32>(fr + 160) = r3;
    t1 = *G<u32>(fr + 0xd0);
    t2 = *G<u32>(r2);
    t4 = (u32)sub_280A9C(*G<u32>(r0 + 0xbc), t2, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x28) = *G<u32>(r3);
    t6 = *G<u32>(r3 + 0x14);
    *G<u32>(fr + 0x2c) = t6;
    r5 = r0;
    r7 = r3;
    r9 = r2;
    r4 = t1;
    r1 = 0;
    r14 = 0;
    r10 = t4;
    r6 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        t7 = *G<u32>(r4);
        t8 = (u32)sub_3B711C(fr + 0x50, ((t7 != 0) ? t7 : r10));
        t9 = *G<u32>(r4 + 4);
        r0 = t8;
        r10 = ((t7 != 0) ? t7 : r10);
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t10 = (u32)sub_417E60(fr + 0x50, r1, fr + 0x28);
            r2 = 0;
            r0 = ((t10 == 0) ? 0xf : t10);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) goto L_3b2358;
            t11 = *G<u32>(fr + 0x54);
            t13 = (u32)sub_3BEDD8(t11, *G<u32>(fr + 0x28), fr + 0x2c);
            *G<u32>(fr + 0x28) = t13;
            r0 = t13;
            r1 = 0;
            r2 = fr + 0x2c;
            r3 = 0;
            r14 = 0;
        }
    }
    t15 = *G<u32>(*G<u32>(fr + 0x98) + 4);
    *G<u32>(fr + 0x80) = 0xffffffff;
    *G<u32>(fr + 0x84) = r6;
    t16 = (u32)sub_31F1A0(fr + 8, 0x3b43f4, 8, 4);
    t17 = (u32)sub_31F1A0(fr + 0x30, 0x3b43f4, 8, 4);
    t19 = *G<u32>(*G<u32>(fr + 0x98) + 0x9c);
    *G<u32>(fr + 0x80) = t19;
    *G<u32>(fr + 0x84) = r10;
    r0 = t19;
    r1 = fr + 0x80;
    r8 = 0;
    r11 = t15;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (r10 == 0) goto L_3b2348;
L_3b2320:
    if (r4 == 0) goto L_3b2360;
    *G<u32>(fr + 8) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x10);
    r0 = *G<u32>(r4 + 0x14);
    goto L_3b237c;
L_3b2348:
    r0 = ((r11 == 0) ? 5 : r0);
    r8 = ((r11 != 0) ? 1 : r8);
    if (r11 != 0) goto L_3b2320;
L_3b2358:
    return r0;
L_3b2360:
    *G<u32>(fr + 8) = *G<u32>(r7 + 4);
    *G<u32>(fr + 0x10) = *G<u32>(r7 + 8);
    *G<u32>(fr + 0x18) = *G<u32>(r7 + 0xc);
    r0 = *G<u32>(r7 + 0x10);
L_3b237c:
    *G<u32>(fr + 0x20) = r0;
    r4 = 0;
L_3b2384:
    *G<u32>(fr + 0x68) = 0xffffffff;
    t28 = *G<u32>(r5 + 4);
    t30 = (u32)sub_418508(t28, *G<u32>((fr + 8) + (r4 << 3)), fr + 0x68);
    r0 = t30;
    r1 = 0;
    r6 = (fr + 8) + (r4 << 3);
    r2 = 0;
    r14 = 0;
    if (t30 != 0) {
        t31 = *G<u32>(fr + 0x68);
        t33 = (u32)sub_280A9C(*G<u32>(r5 + 0xbc), t31, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r6 + 4) = t33;
        r1 = 0;
        r0 = t33;
        r2 = t33;
        r3 = 0;
        r14 = 0;
        if (t33 != 0) {
            t34 = *G<u32>(r5 + 0xbc);
            *G<u32>(fr + 0) = ((t34 != 0) ? (t34 + 0xc) : t34);
            t36 = (u32)sub_280734((fr + 0x30) + (r4 << 3), (fr + 0x78) + r4, r2, *G<u32>(r5 + 4), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r0 = t36 + 2;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            switch (t36 + 2) {
                case 0: goto L_3b254c;
                case 1: goto L_3b2434;
                case 2: goto L_3b2440;
                case 3: goto L_3b2440;
                case 4: goto L_3b2428;
            }
            goto L_3b2558;
        }
        r0 = ((r11 == 0) ? 6 : r0);
        r8 = ((r11 != 0) ? 1 : r8);
        if (r11 == 0) goto L_3b2358;
        goto L_3b244c;
    L_3b2428:
        if (r11 == 0) goto L_3b2440;
        goto L_3b243c;
    L_3b2434:
        if (r11 == 0) goto L_3b2540;
    L_3b243c:
        r8 = 1;
    }
L_3b2440:
    cnd_3b2440 = (r4 + 1) < 4;
    r4 = r4 + 1;
    if (cnd_3b2440) goto L_3b2384;
L_3b244c:
    t37 = *G<u32>(r5 + 0xa0);
    t38 = *G<u32>(fr + 0x98);
    t40 = (u32)sub_3B5284(t38, t37, *G<u32>(fr + 0x2c), r5 + 8);
    t41 = *G<float>(r9 + 0x10);
    t42 = *G<u32>(fr + 0x98);
    t43 = (u32)sub_2809DC(t42, 0, 0, 0, (float)(s32)f2u(t41) * 0.007874015718698502f);
    t45 = (u32)sub_280980(t42, *G<u8>(r9 + 0x14), 0, 0);
    t47 = (u32)sub_311E9C(t42, *G<u8>(r9 + 0x15), 0, 0);
    t48 = *G<u8>(r7 + 0x18);
    t50 = (u32)sub_3B4F2C(*G<u32>(fr + 0x98), t48, 0, 0);
    t51 = (u32)(s32)*G<s8>(r7 + 0x19);
    t53 = (u32)sub_3B50C0(*G<u32>(fr + 0x98), t51, 0, 0);
    t54 = *G<u32>(r5 + 0x18);
    r1 = t54;
    r0 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t42;
    if (t54 != 0) {
        t55 = *G<u32>(r5 + 0x1c);
        t57 = (u32)sub_3B5238(*G<u32>(fr + 0x98), r1, t55, r3);
        r2 = 0;
        r0 = t57;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t58 = *G<u32>(fr + 0xc8);
    r0 = ((t58 == 0) ? 1 : t58);
    if (t58 != 0) {
        if (r0 != 1) { *G<u32>(fr + 0xcc) = ((r0 != 1) ? 0 : r1); }
        r1 = ((r0 != 1) ? 0 : r1);
        r0 = 0;
    }
    t59 = *G<u32>(fr + 0x28);
    *G<u8>(fr + 0x8c) = r0;
    t60 = *G<u32>(fr + 0xcc);
    *G<u32>(fr + 0x88) = t59;
    *G<u32>(fr + 0x90) = t60;
    r1 = t59;
    r0 = t60;
    if (r8 == 0) goto L_3b2564;
    *G<u32>(fr + 0x50) = *G<u32>(r5 + 4);
    *G<u32>(fr + 0x54) = *G<u32>(r5 + 0xbc);
    *G<u32>(fr + 0x58) = fr + 0x80;
    *G<u32>(fr + 0x5c) = fr + 8;
    t64 = (u32)sub_3B4F74(*G<u32>(fr + 0x98), fr + 0x50, fr + 0x88);
    r0 = ((t64 == 0) ? 9 : t64);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t64 == 0) goto L_3b2358;
    goto L_3b25d8;
L_3b2540:
    return 8;
L_3b254c:
    return 0x12;
L_3b2558:
    return 0xff;
L_3b2564:
    t65 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x50) = r10;
    *G<u32>(fr + 0x54) = t65;
    *G<u32>(fr + 0x64) = *G<u32>(fr + 0x34);
    *G<u8>(fr + 0x74) = *G<u8>(fr + 0x78);
    *G<u32>(fr + 0x58) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x68) = *G<u32>(fr + 0x3c);
    *G<u8>(fr + 0x75) = *G<u8>(fr + 0x79);
    *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x6c) = *G<u32>(fr + 0x44);
    *G<u8>(fr + 0x76) = *G<u8>(fr + 0x7a);
    *G<u32>(fr + 0x60) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x70) = *G<u32>(fr + 0x4c);
    *G<u8>(fr + 0x77) = *G<u8>(fr + 0x7b);
    t78 = (u32)sub_3B52D4(*G<u32>(fr + 0x98), fr + 0x50, fr + 0x88);
    r0 = t78;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_3b25d8:
    return 0;
}

// 0x3b25ec: machine-generated draft
// not decompiled yet: sub_27EFF8, sub_311C5C, sub_3195F4, sub_319658, sub_319714, sub_3B08C4, sub_3BBB7C
GFUNC(0x3b25ec, u32, sub_3B25EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t18{}, t20{}, t21{}, t23{}, t24{}, t25{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t39{}, t4{}, t41{}, t43{}, t5{}, t7{}, t8{}, t9{};
    u64 t13{}, t26{}, t36{};
    bool cnd_3b2610{}, cnd_3b2698{}, cnd_3b2714{}, cnd_3b277c{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0xa0) = 0;
    t1 = *G<u32>(r0 + 0x20);
    r5 = r0;
    r9 = 0;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_3b2610:
        t3 = (u32)sub_3B08C4(*G<u32>(r5 + 0x24) + ((r4 + (r4 << 3)) << 3), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r5 + 0x20);
        cnd_3b2610 = t4 > (r4 + 1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3b2610) goto L_3b2610;
    }
    t5 = (u32)sub_319714(0, r1, r2, r3);
    t7 = (u32)sub_319658(t5, 1, 0, 0);
    t8 = (u32)sub_3195F4(t5, t7, 0, 0);
    *G<u32>(r5 + 0x20) = r9;
    *G<u32>(r5 + 0x24) = r9;
    t9 = (u32)sub_3BBB7C(r5 + 0x88);
    t10 = *G<u32>(r5 + 0xb4);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    if (t10 != 0) {
        t11 = *G<u32>(r5 + 0x2c);
        t12 = *G<u32>(r5 + 0x28);
        t13 = (((u64)0 << 32) | 0x17f405fd) + (u64)t11 * 0x17f405fd;
        r1 = (u32)t13;
        r2 = t11;
        r0 = (u32)(t13 >> 32);
        r4 = t12;
        r8 = r5 + 0x28;
        r6 = 0;
        r7 = (u32)(t13 >> 32) >> 7;
        if (((u32)(t13 >> 32) >> 7) > 0) {
        L_3b2698:
            t16 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
            cnd_3b2698 = r7 > (r6 + 1);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 0x558;
            r6 = r6 + 1;
            if (cnd_3b2698) goto L_3b2698;
        }
        t18 = (u32)sub_311C5C(r8 + 0x14, *G<u32>(r8 + 0x18), r8 + 0x18);
        t20 = (u32)sub_311C5C(r8 + 8, *G<u32>(r8 + 0xc), r8 + 0xc);
        t21 = *G<u32>(r5 + 0xb4);
        t23 = (u32)sub_27EFF8(r5 + 0xa4, t21, *G<u32>(r5 + 0xb8));
        t24 = *G<u32>(r5 + 0x4c);
        t25 = *G<u32>(r5 + 0x48);
        t26 = (((u64)0 << 32) | 0x75075075) + (u64)t24 * 0x75075075;
        r1 = (u32)t26;
        r2 = t24;
        r0 = (u32)(t26 >> 32);
        r3 = 0;
        r14 = 0;
        r4 = t25;
        r8 = r5 + 0x48;
        r6 = 0;
        r7 = (u32)(t26 >> 32) >> 9;
        if (((u32)(t26 >> 32) >> 9) > 0) {
        L_3b2714:
            t29 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
            cnd_3b2714 = r7 > (r6 + 1);
            r1 = 0;
            r0 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = r6 + 1;
            r4 = r4 + 0x460;
            if (cnd_3b2714) goto L_3b2714;
        }
        t31 = (u32)sub_311C5C(r8 + 0x14, *G<u32>(r8 + 0x18), r8 + 0x18);
        t33 = (u32)sub_311C5C(r8 + 8, *G<u32>(r8 + 0xc), r8 + 0xc);
        t34 = *G<u32>(r5 + 0x6c);
        t35 = *G<u32>(r5 + 0x68);
        t36 = (((u64)0 << 32) | 0x175d2ea3) + (u64)t34 * 0x175d2ea3;
        r1 = (u32)t36;
        r2 = t34;
        r0 = (u32)(t36 >> 32);
        r3 = 0;
        r14 = 0;
        r4 = t35;
        r8 = r5 + 0x68;
        r6 = 0;
        r7 = (u32)(t36 >> 32) >> 0xa;
        if (((u32)(t36 >> 32) >> 0xa) > 0) {
        L_3b277c:
            t39 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
            cnd_3b277c = r7 > (r6 + 1);
            r1 = 0;
            r0 = t39;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 0x2bd4;
            r6 = r6 + 1;
            if (cnd_3b277c) goto L_3b277c;
        }
        t41 = (u32)sub_311C5C(r8 + 0x14, *G<u32>(r8 + 0x18), r8 + 0x18);
        t43 = (u32)sub_311C5C(r8 + 8, *G<u32>(r8 + 0xc), r8 + 0xc);
        *G<u32>(r5 + 0xb4) = r9;
        *G<u32>(r5 + 0xb8) = r9;
        r1 = 0;
        r2 = 0;
        r0 = t43;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3b27d8: machine-generated draft
// not decompiled yet: sub_27F034, sub_31977C, sub_3B13F0, sub_3B3C74, sub_3B5538, sub_3BF610, sub_418A74
GFUNC(0x3b27d8, u32, sub_3B27D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t17{}, t18{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t5{}, t6{}, t7{}, t9{};
    u64 t15{}, t22{}, t8{};
    bool cnd_3b2890{}, cnd_3b28b4{}, cnd_3b2934{}, cnd_3b29d0{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    *G<u32>(fr + 88) = r3;
    t1 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0) = r2;
    t3 = (u32)sub_3B13F0(r0, *G<u32>(fr + 0x50), fr + 0, r2 + t1, f0);
    r8 = r0;
    r10 = r2;
    r1 = 0;
    r9 = r2 + t1;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_418A74(*G<u32>(fr + 0x50), fr + 0x24);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        if (t5 == 0) goto L_3b2a44;
        t6 = *G<u32>(fr + 0x24);
        t7 = *G<u32>(fr + 0);
        r0 = t6 * 0x558;
        r1 = (((t7 + (t6 * 0x558)) + 3) & 0xfffffffc) - r9;
        r4 = t7;
        r11 = ((t7 + (t6 * 0x558)) + 3) & 0xfffffffc;
        if ((s32)((((t7 + (t6 * 0x558)) + 3) & 0xfffffffc) - r9) <= (s32)0) {
            t8 = (((u64)0 << 32) | 0x17f405fd) + (u64)r0 * 0x17f405fd;
            *G<u32>(fr + 0xc) = r0;
            *G<u32>(fr + 8) = r4;
            r2 = (u32)t8;
            r1 = (u32)(t8 >> 32);
            r6 = r8 + 0x28;
            r5 = 0;
            r7 = (u32)(t8 >> 32) >> 7;
            if (((u32)(t8 >> 32) >> 7) > 0) {
            L_3b2874:
                r2 = ((r4 == 0) ? 0 : r2);
                if (r4 != 0) {
                    t9 = (u32)sub_3B5538(r4, r6, 0, r3);
                    r1 = 0;
                    r0 = t9;
                    r2 = t9;
                    r3 = 0;
                    r14 = 0;
                }
                t10 = (u32)sub_31977C(r6 + 0x14, r6 + 0x18, r2 + 0xd4);
                t11 = xr.r1;
                cnd_3b2890 = (r5 + 1) < r7;
                r0 = t10;
                r1 = t11;
                r2 = r2 + 0xd4;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 0x558;
                r5 = r5 + 1;
                if (cnd_3b2890) goto L_3b2874;
            }
            *G<u32>(r6) = *G<u32>(fr + 8);
            *G<u32>(r6 + 4) = *G<u32>(fr + 0xc);
            t14 = *G<u32>(fr + 0x38);
            *G<u32>(fr + 0) = r11;
            cnd_3b28b4 = (s32)((((r11 + (t14 * 0x460)) + 3) & 0xfffffffc) - r9) > (s32)0;
            r0 = (((r11 + (t14 * 0x460)) + 3) & 0xfffffffc) - r9;
            r1 = 0x460;
            r4 = r11;
            r3 = t14 * 0x460;
            r11 = ((r11 + (t14 * 0x460)) + 3) & 0xfffffffc;
            if (!(cnd_3b28b4)) {
                t15 = (((u64)0 << 32) | 0x75075075) + (u64)r3 * 0x75075075;
                *G<u32>(fr + 0xc) = r3;
                *G<u32>(fr + 8) = r4;
                r1 = (u32)t15;
                r0 = (u32)(t15 >> 32);
                r6 = r8 + 0x48;
                r5 = 0;
                r7 = (u32)(t15 >> 32) >> 9;
                if (((u32)(t15 >> 32) >> 9) > 0) {
                L_3b2918:
                    r2 = ((r4 == 0) ? 0 : r2);
                    if (r4 != 0) {
                        t16 = (u32)sub_3BF610(r4, r6, 0, r3);
                        r1 = 0;
                        r0 = t16;
                        r2 = t16;
                        r3 = 0;
                        r14 = 0;
                    }
                    t17 = (u32)sub_31977C(r6 + 0x14, r6 + 0x18, r2 + 0xd4);
                    t18 = xr.r1;
                    cnd_3b2934 = (r5 + 1) < r7;
                    r0 = t17;
                    r1 = t18;
                    r2 = r2 + 0xd4;
                    r3 = 0;
                    r14 = 0;
                    r5 = r5 + 1;
                    r4 = r4 + 0x460;
                    if (cnd_3b2934) goto L_3b2918;
                }
                *G<u32>(r6) = *G<u32>(fr + 8);
                *G<u32>(r6 + 4) = *G<u32>(fr + 0xc);
                t21 = *G<u32>(fr + 0x2c);
                *G<u32>(fr + 0) = r11;
                *G<u32>(fr + 0x14) = ((r11 + (t21 * 0x2bd4)) + 3) & 0xfffffffc;
                r0 = (((r11 + (t21 * 0x2bd4)) + 3) & 0xfffffffc) - r9;
                r1 = 0x2bd4;
                r3 = t21 * 0x2bd4;
                if ((s32)((((r11 + (t21 * 0x2bd4)) + 3) & 0xfffffffc) - r9) <= (s32)0) {
                    t22 = (((u64)0 << 32) | 0x175d2ea3) + (u64)r3 * 0x175d2ea3;
                    *G<u32>(fr + 0xc) = r3;
                    r1 = (u32)t22;
                    r0 = (u32)(t22 >> 32);
                    r6 = r8 + 0x68;
                    r4 = r11;
                    r5 = 0;
                    r7 = (u32)(t22 >> 32) >> 0xa;
                    if (((u32)(t22 >> 32) >> 0xa) > 0) {
                    L_3b29b8:
                        r0 = r4;
                        r2 = ((r4 == 0) ? 0 : r2);
                        if (r4 != 0) {
                            t23 = (u32)sub_3B3C74(r0, r6, 0, r3);
                            r1 = 0;
                            r0 = t23;
                            r2 = t23;
                            r3 = 0;
                            r14 = 0;
                        }
                        t24 = (u32)sub_31977C(r6 + 0x14, r6 + 0x18, r2 + 0xd4);
                        t25 = xr.r1;
                        cnd_3b29d0 = (r5 + 1) < r7;
                        r0 = t24;
                        r1 = t25;
                        r2 = r2 + 0xd4;
                        r3 = 0;
                        r14 = 0;
                        r4 = r4 + 0x2bd4;
                        r5 = r5 + 1;
                        if (cnd_3b29d0) goto L_3b29b8;
                    }
                    *G<u32>(r6) = r11;
                    *G<u32>(r6 + 4) = *G<u32>(fr + 0xc);
                    t27 = *G<u32>(fr + 0x14);
                    *G<u32>(fr + 0) = t27;
                    t28 = *G<u32>(fr + 0x28);
                    r0 = (((t27 + (t28 * 0xcc)) + 3) & 0xfffffffc) - r9;
                    r2 = t28 * 0xcc;
                    r1 = t27;
                    r4 = ((t27 + (t28 * 0xcc)) + 3) & 0xfffffffc;
                    if ((s32)((((t27 + (t28 * 0xcc)) + 3) & 0xfffffffc) - r9) <= (s32)0) goto L_3b2a38;
                }
            }
        }
        r0 = 0;
    }
    return r0;
L_3b2a38:
    t29 = (u32)sub_27F034(r8 + 0xa4, r1, r2);
    *G<u32>(fr + 0) = r4;
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3b2a44:
    *G<u32>(r8 + 4) = *G<u32>(fr + 0x50);
    *G<u32>(r8 + 0xb4) = r10;
    *G<u32>(r8 + 0xb8) = *G<u32>(fr + 0x58);
    return 1;
}

// 0x3b2a78: machine-generated draft
GFUNC(0x3b2a78, u32, sub_3B2A78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t4{}, t7{}, t8{};
    bool cnd_3b2a78{};
    *G<u32>(r0) = 0;
    if (r1 != 0) { t1 = *G<u32>(r1); }
    cnd_3b2a78 = (r1 == 0) || (((r1 != 0) ? t1 : r5) == 0);
    r4 = r0;
    r6 = (((r1 != 0) && (((r1 != 0) ? t1 : r5) != 0)) ? 0x54dc60 : r6);
    r0 = 0;
    r5 = ((r1 != 0) ? t1 : r5);
    if (cnd_3b2a78) goto L_3b2aec;
    t4 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3b2aac:
    if (r0 != r6) goto L_3b2af4;
    r0 = r5;
    if (r5 != 0) {
        *G<u32>(r4) = r0;
        t7 = vcall(r0, 6, *G<u32>(*G<u32>(r0) + 0x18), r2, r3);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(r4);
            t11 = vcall(t8, 7, *G<u32>(*G<u32>(t8) + 0x1c), r2, r3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t12 = *G<u32>(r4);
        *G<u32>(t12 + 0x254) = r4;
        r1 = t12;
    }
L_3b2aec:
    return r4;
L_3b2af4:
    t13 = *G<u32>(r0);
    r0 = t13;
    if (t13 != 0) goto L_3b2aac;
    goto L_3b2aec;
}

// 0x3b2d08: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3b2d08, u32, sub_3B2D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t7{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0xb;
    t7 = vcall(r0, 8);
    *G<u32>(t3 + 0x10) = t7;
    *G<u8>(t3 + 0x14) = r1;
    return sub_311EF8(t1, t3);
}

// 0x3b2d64: machine-generated draft
GFUNC(0x3b2d64, u32, sub_3B2D64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x70);
    t2 = *G<u32>(r0 + 0x6c);
    if ((s32)t1 < (s32)t2) { *G<u32>(r0 + 0x70) = (((s32)t1 < (s32)t2) ? (t1 + 1) : t1); }
    t3 = *G<u32>(r0 + 0xac);
    t4 = *G<u32>(r0 + 0xa8);
    if ((s32)t3 < (s32)t4) { *G<u32>(r0 + 0xac) = (((s32)t3 < (s32)t4) ? (t3 + 1) : t3); }
    return r0;
}

// 0x3b2d90: machine-generated draft
GFUNC(0x3b2d90, u32, sub_3B2D90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x3b2d9c: machine-generated draft
// not decompiled yet: sub_3120A8
GFUNC(0x3b2d9c, u32, sub_3B2D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_3120A8(r0 + 0xc, r1 + 0xe4);
    t2 = (u32)sub_3120A8(r0, r1 + 0xdc);
    *G<u32>(r1 + 0x10) = 0;
    return r1;
}

// 0x3b2ddc: machine-generated draft
// not decompiled yet: sub_143CE0
GFUNC(0x3b2ddc, u32, sub_3B2DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u8>(r0 + 0x98) = r1;
    if (t1 != 0) { t2 = (u32)sub_143CE0(t1, ((t1 != 0) ? r0 : r1)); }
    return vcall(r0, 9, 0, r2, r3);
}

// 0x3b2e0c: machine-generated draft
GFUNC(0x3b2e0c, u32, sub_3B2E0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    r3 = r0;
    r2 = r1;
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 3, *G<u32>(r3 + 0xc), r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3b2e34: machine-generated draft
GFUNC(0x3b2e34, u32, sub_3B2E34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3b2e38: machine-generated draft
GFUNC(0x3b2e38, u32, sub_3B2E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return ((t1 != 0) ? 1 : t1);
}

// 0x3b2e48: machine-generated draft
// not decompiled yet: sub_3120A8
GFUNC(0x3b2e48, u32, sub_3B2E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3120A8(r0, r1 + 0xec);
    *G<u32>(r1 + 0x18) = 0;
    return r1;
}

// 0x3b2e78: machine-generated draft
GFUNC(0x3b2e78, u32, sub_3B2E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r12{};
    float f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t3{};
    float t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3b2e78{};
    t1 = *G<u8>(r0 + 0x8b);
    cnd_3b2e78 = r1 == 0;
    r1 = t1;
    r4 = 0;
    r5 = 1;
    if (cnd_3b2e78) goto L_3b2f5c;
    if (!((r1 == 0) || (r1 == 1))) {
        if (r1 == 2) goto L_3b2f54;
        if (r1 != 3) goto L_3b2f54;
    }
    t2 = *G<u32>(r0 + 0x80);
    t3 = *G<u32>(r0 + 0x7c);
    if ((s32)t2 >= (s32)t3) { t4 = *G<float>(r0 + 0x78); }
    r3 = t2;
    r12 = t3;
    f0 = (((s32)t2 >= (s32)t3) ? t4 : f0);
    if ((s32)t2 < (s32)t3) {
        t5 = *G<float>(r0 + 0x78);
        t6 = *G<float>(r0 + 0x74);
        f1 = (float)(s32)r12;
        f3 = (t5 - t6) * (float)(s32)r3;
        f0 = (((t5 - t6) * (float)(s32)r3) / (float)(s32)r12) + t6;
        f2 = ((t5 - t6) * (float)(s32)r3) / (float)(s32)r12;
        f4 = (float)(s32)r3;
    }
    if ((s32)r3 >= (s32)r12) { t7 = *G<float>(r0 + 0x78); }
    f1 = (((s32)r3 >= (s32)r12) ? t7 : (float)(s32)r2);
    r1 = (((s32)ftos((f0 * (float)(s32)r2)) <= (s32)0) ? 1 : ftos((f0 * (float)(s32)r2)));
    f0 = 0.0f;
    if ((s32)r3 < (s32)r12) {
        t8 = *G<float>(r0 + 0x78);
        t9 = *G<float>(r0 + 0x74);
        f2 = ((t8 - t9) * (float)(s32)r3) / (float)(s32)r12;
        f4 = (t8 - t9) * (float)(s32)r3;
        f1 = (((t8 - t9) * (float)(s32)r3) / (float)(s32)r12) + t9;
        f3 = (float)(s32)r12;
    }
    *G<float>(r0 + 0x74) = f1;
    *G<float>(r0 + 0x78) = f0;
    *G<u32>(r0 + 0x7c) = r1;
    *G<u32>(r0 + 0x80) = r4;
    *G<u8>(r0 + 0x8c) = r4;
    *G<u8>(r0 + 0x8b) = r5;
    r2 = r0 + 0x7c;
L_3b2f54:
    return r0;
L_3b2f5c:
    if (r1 == 0) goto L_3b2f54;
    if (((r1 != 1) && (r1 != 2)) && (r1 != 3)) goto L_3b2f54;
    t10 = *G<u32>(r0 + 0x80);
    t11 = *G<u32>(r0 + 0x7c);
    if ((s32)t10 >= (s32)t11) { t12 = *G<float>(r0 + 0x78); }
    r3 = t10;
    r12 = t11;
    f1 = (((s32)t10 >= (s32)t11) ? t12 : f1);
    if ((s32)t10 < (s32)t11) {
        t13 = *G<float>(r0 + 0x78);
        t14 = *G<float>(r0 + 0x74);
        f1 = (((t13 - t14) * (float)(s32)r3) / (float)(s32)r12) + t14;
        f3 = (t13 - t14) * (float)(s32)r3;
        f0 = t14;
        f2 = ((t13 - t14) * (float)(s32)r3) / (float)(s32)r12;
        f4 = (float)(s32)r3;
    }
    t15 = (((s32)ftos(((1.0f - f1) * (float)(s32)r2)) <= (s32)0) ? 1 : ftos(((1.0f - f1) * (float)(s32)r2)));
    if ((s32)r3 >= (s32)r12) { t16 = *G<float>(r0 + 0x78); }
    f2 = (float)(s32)r2;
    f0 = 1.0f;
    f1 = (((s32)r3 >= (s32)r12) ? t16 : u2f(ftos(((1.0f - f1) * (float)(s32)r2))));
    r1 = t15;
    if ((s32)r3 < (s32)r12) {
        t17 = *G<float>(r0 + 0x78);
        t18 = *G<float>(r0 + 0x74);
        f2 = (float)(s32)r12;
        f4 = (t17 - t18) * (float)(s32)r3;
        f1 = (((t17 - t18) * (float)(s32)r3) / (float)(s32)r12) + t18;
        f3 = ((t17 - t18) * (float)(s32)r3) / (float)(s32)r12;
        f5 = (float)(s32)r3;
    }
    *G<float>(r0 + 0x74) = f1;
    *G<float>(r0 + 0x78) = f0;
    *G<u32>(r0 + 0x7c) = r1;
    *G<u32>(r0 + 0x80) = r4;
    *G<u8>(r0 + 0x8b) = 3;
    *G<u8>(r0 + 0x8c) = r5;
    return r0;
}

// 0x3b3034: machine-generated draft
GFUNC(0x3b3034, u32, sub_3B3034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3b3038: machine-generated draft
GFUNC(0x3b3038, u32, sub_3B3038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = *G<u32>(0x4b7fc8);
    *G<u16>(r0 + 0x14) = 0;
    *G<float>(r0 + 8) = 65535.0f;
    *G<u8>(r0 + 0x18) = 0x7f;
    *G<float>(r0 + 0xc) = 65535.0f;
    *G<u8>(r0) = 0;
    *G<float>(r0 + 4) = f0 * 10.0f;
    return r0;
}

// 0x3b3080: machine-generated draft
GFUNC(0x3b3080, u32, sub_3B3080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<float>(r0 + 4) = f0 * 10.0f;
    return r0;
}

// 0x3b309c: machine-generated draft
GFUNC(0x3b309c, u32, sub_3B309C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r12{};
    float f2{}, f3{};
    u32 t1{}, t4{}, t5{}, t6{}, t9{};
    float t10{}, t2{}, t3{}, t7{}, t8{};
    bool cnd_3b30c0{}, cnd_3b3108{}, cnd_3b3118{};
    t1 = *G<u8>(r0);
    r2 = t1;
    switch (t1) {
        case 0: goto L_3b30c0;
        case 1: goto L_3b3118;
        case 2: goto L_3b313c;
        case 3: goto L_3b30a8;
        case 4: goto L_3b3188;
    }
L_3b30a8:
    return r0;
L_3b30c0:
    if ((s32)(r1 + 1) > (s32)1) { t2 = *G<float>(r0 + 0x10); }
    cnd_3b30c0 = (s32)(r1 + 1) <= (s32)1;
    r3 = r1 + 1;
    f1 = (((s32)(r1 + 1) > (s32)1) ? t2 : f1);
    r1 = 1;
    if (cnd_3b30c0) goto L_3b30a8;
L_3b30d4:
    t3 = *G<float>(r0 + 4);
    *G<float>(r0 + 4) = t3 * f1;
    f0 = t3 * f1;
    r2 = f2u((t3 * f1));
    if (f2u((t3 * f1)) >= 0xbd000000) goto L_3b3108;
    t4 = *G<u16>(r0 + 0x14);
    *G<float>(r0 + 4) = 0.0f;
    *G<u8>(r0) = 1;
    r1 = t4;
    f0 = 0.0f;
    r2 = 1;
L_3b3100:
    *G<u16>(r0 + 0x16) = r1;
    return r0;
L_3b3108:
    cnd_3b3108 = (s32)(r1 + 1) < (s32)r3;
    r1 = r1 + 1;
    if (cnd_3b3108) goto L_3b30d4;
    return r0;
L_3b3118:
    t5 = *G<u16>(r0 + 0x16);
    cnd_3b3118 = (s32)t5 > (s32)r1;
    r2 = t5;
    r1 = (((s32)t5 > (s32)r1) ? (t5 - r1) : r1);
    if (cnd_3b3118) goto L_3b3100;
    *G<u16>(r0 + 0x16) = 0;
    *G<u8>(r0) = 2;
    r12 = 0;
    r3 = 2;
    r1 = r1 - r2;
L_3b313c:
    t6 = *G<u8>(r0 + 0x18);
    t7 = *G<float>(r0 + 4);
    t8 = *G<float>(r0 + 8);
    t9 = (u32)(s32)*G<s16>(0x4b7ccc + (t6 << 1));
    *G<float>(r0 + 4) = t7 - t8 * (float)(s32)r1;
    f1 = (float)(s32)t9;
    r2 = t9;
    r3 = 0x4b7ccc;
    f0 = t7 - t8 * (float)(s32)r1;
    f2 = t8;
    f3 = (float)(s32)r1;
    if (!((t7 - t8 * (float)(s32)r1) < (float)(s32)t9)) goto L_3b30a8;
    *G<float>(r0 + 4) = f1;
    *G<u8>(r0) = 3;
    return r0;
L_3b3188:
    t10 = *G<float>(r0 + 4);
    *G<float>(r0 + 4) = t10 - *G<float>(r0 + 0xc) * (float)(s32)r1;
    return r0;
}

// 0x3b3100: machine-generated draft
GFUNC(0x3b3100, u32, sub_3B3100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x16) = r1;
    return r0;
}

// 0x3b31ac: machine-generated draft
// not decompiled yet: sub_3B3038
GFUNC(0x3b31ac, u32, sub_3B31AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_3B3038(r0, 0, 0, 0, *G<float>(0x4b7cc8));
    return r0;
}

// 0x3b31cc: machine-generated draft
// not decompiled yet: sub_2A28A0, sub_2A28BC, sub_31FFF4, sub_320024, sub_3227D0
EXTRA_RESULTS(0x3b31cc, 2)
GFUNC(0x3b31cc, u32, sub_3B31CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(576);   // 576 bytes of locals
    *G<u8>(r0 + 0x1c) = r2;
    r7 = r0;
    r6 = r1;
    r11 = 0x105;
    r9 = 0;
    if (r2 != 0) {
        *G<u32>(fr + 0x210) = r9;
        *G<u32>(fr + 0x214) = r9;
        t1 = (u32)sub_2A28BC(fr + 0x210, r1, r2, r3);
        r10 = 1;
        r8 = r7 + 4;
        r5 = fr + 0;
        r0 = t1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3b320c:
        t2 = (u32)sub_2A28A0(r6, r11, fr + 0x210, r3);
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r3 = 0;
        r14 = 0;
        r4 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_3227D0(r5, r6, r0, fr + 0x210);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
            r5 = ((t3 != 0) ? (r5 + 2) : r5);
            r6 = ((t3 != 0) ? (r6 + r4) : r6);
            if (t3 != 0) goto L_3b320c;
        }
        *G<u16>(r5) = r9;
        *G<u32>(r8 + 0xc) = r9;
        *G<u32>(r8 + 0x10) = r9;
        *G<u32>(r8 + 4) = r9;
        *G<u32>(r8 + 8) = r9;
        t4 = (u32)sub_320024(r8, fr + 0, r10);
        *G<u32>(r7 + 0x18) = t4;
        return (u32)((s32)t4 >> 0x1f) + 1;
    }
    *G<u32>(fr + 0x210) = r9;
    *G<u32>(fr + 0x214) = r9;
    t5 = (u32)sub_2A28BC(fr + 0x210, r1, r2, r3);
    r7 = r0 + 4;
    r8 = 1;
    r5 = fr + 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
L_3b32a0:
    t6 = (u32)sub_2A28A0(r6, r11, fr + 0x210, r3);
    r2 = 0;
    r1 = 0;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_3227D0(r5, r6, r0, fr + 0x210);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t7;
        r14 = 0;
        r5 = ((t7 != 0) ? (r5 + 2) : r5);
        r6 = ((t7 != 0) ? (r6 + r4) : r6);
        if (t7 != 0) goto L_3b32a0;
    }
    *G<u16>(r5) = r9;
    *G<u32>(r7 + 0xc) = r9;
    *G<u32>(r7 + 0x10) = r9;
    *G<u32>(r7 + 4) = r9;
    *G<u32>(r7 + 8) = r9;
    t8 = (u32)sub_320024(r7, fr + 0, r8);
    r1 = t8 & 0x80000000;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t8 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t9 = (u32)sub_31FFF4(r0, 0x3b3318); }
        r1 = 0x3b3318;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t9 : r0);
    }
    return (xr.r1 = r1, 1);
}

// 0x3b332c: machine-generated draft
// not decompiled yet: sub_3130B4, sub_31FFF4
GFUNC(0x3b332c, u32, sub_3B332C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    r4 = r0;
    r0 = ((r2 == 0) ? 0 : r0);
    if (r2 != 0) {
        r0 = ((r2 == 1) ? 1 : r0);
        if (r2 != 1) {
            r0 = ((r2 == 2) ? 2 : r0);
        }
    }
    t1 = *G<u8>(r4 + 0x1c);
    r2 = t1;
    r3 = (u32)((s32)r1 >> 0x1f);
    if (t1 != 0) {
        *G<u32>(fr + 0) = r0;
        t2 = (u32)sub_3130B4(r4 + 4, 0, r1, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(r4 + 0x18) = t2;
        return (u32)((s32)t2 >> 0x1f) + 1;
    }
    *G<u32>(fr + 0) = r0;
    t3 = (u32)sub_3130B4(r4 + 4, 0, r1, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_31FFF4(t3, 0x3b339c); }
    return 1;
}
