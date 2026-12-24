// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1a15a0: machine-generated draft
// not decompiled yet: sub_1A14E0, sub_2F9658
GFUNC(0x1a15a0, u32, sub_1A15A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r10{}, r14{};
    u32 t2{}, t3{}, t4{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    t2 = *G<u32>(*G<u32>(r10) + 0x18);
    r1 = r0;
    r2 = t2;
    r0 = t2;
    goto L_1a16bc;
L_1a16bc:
    t3 = (u32)sub_2F9658(r0, r1, r2, r3, f0);
    t4 = *G<u32>(fr + 0x14);
    if (t4 != (r4 + 0x10)) return sub_1A14E0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 0x10;
    return r0;
}

// 0x3bdb38: machine-generated draft
// not decompiled yet: sub_27E470
GFUNC(0x3bdb38, u32, sub_3BDB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x84);
    r4 = r0;
    r6 = r1;
    r1 = t1;
    r0 = r2;
    if (t1 != 0) {
        *G<u32>(fr + 0) = r4 + 0xcc;
        *G<u32>(fr + 4) = 0x5ff050;
        t2 = (u32)sub_27E470(r0, 0);
        *G<u32>(fr + 8) = t2;
        *G<u8>(fr + 0xc) = *G<u8>(r0 + 0x24);
        t4 = *G<u32>(r4 + 0x84);
        t6 = fcallx(t4, r6, fr + 0, *G<u32>(r4 + 0x88), t4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t7 = *G<u8>(fr + 0xc);
        *G<u8>(r0 + 0x24) = t7;
        r1 = 0;
        r5 = r0 + 0x1c;
        r14 = 0;
        r3 = 0;
        r4 = r4 + 0x84;
        r2 = 0;
        r0 = t7;
    }
    return r0;
}

// 0x480a58: machine-generated draft
// not decompiled yet: sub_480764, sub_480D38, sub_480DAC, sub_480DC4
GFUNC(0x480a58, u32, sub_480A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t62{}, t63{}, t64{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t8{};
    bool cnd_480a80{};
L_480a58:
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 8);
    r2 = t1;
    r1 = t2;
    if (t2 != r0) goto L_480c84;
    t3 = *G<u32>(r2 + 0xc);
    r1 = t3;
    if (t3 == 0) goto L_480b90;
    t4 = *G<u8>(r1);
    r2 = t4;
    if (t4 == 0) goto L_480b20;
L_480a80:
    t5 = *G<u32>(r1 + 8);
    if (t5 != 0) { t6 = *G<u8>(t5); }
    cnd_480a80 = (t5 == 0) || (((t5 != 0) ? t6 : r3) == 1);
    r2 = t5;
    r3 = ((t5 != 0) ? t6 : r3);
    if (cnd_480a80) goto L_480b9c;
L_480a94:
    t7 = *G<u32>(r1 + 0xc);
    if (t7 != 0) { t8 = *G<u8>(t7); }
    r3 = ((t7 != 0) ? t8 : t7);
    if ((t7 == 0) || (((t7 != 0) ? t8 : t7) == 1)) goto L_480c14;
L_480aa8:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t12 = *G<u32>(r1 + 0xc);
    if (t12 != 0) { *G<u8>(t12) = r11; }
    t13 = *G<u32>(r0 + 4);
    t14 = *G<u32>(t13 + 0xc);
    *G<u32>(t13 + 0xc) = *G<u32>(t14 + 8);
    t16 = *G<u32>(t14 + 8);
    if (t16 != 0) { *G<u32>(t16 + 4) = t13; }
    *G<u32>(t14 + 4) = *G<u32>(t13 + 4);
    t18 = *G<u32>(r5 + 0x10);
    t19 = *G<u32>(t18 + 4);
    if (t19 == t13) { *G<u32>(t18 + 4) = t14; }
    r2 = t18;
    r1 = t13;
    r3 = t14;
    r12 = t19;
    if (t19 != t13) {
        t20 = *G<u32>(r1 + 4);
        t21 = *G<u32>(t20 + 8);
        if (t21 == r1) { *G<u32>(t20 + 8) = r3; }
        if (t21 != r1) { *G<u32>(t20 + 0xc) = r3; }
        r2 = t20;
        r12 = t21;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    goto L_480bd4;
L_480b20:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t23 = *G<u32>(r0 + 4);
    t24 = *G<u32>(t23 + 0xc);
    *G<u32>(t23 + 0xc) = *G<u32>(t24 + 8);
    t26 = *G<u32>(t24 + 8);
    if (t26 != 0) { *G<u32>(t26 + 4) = t23; }
    *G<u32>(t24 + 4) = *G<u32>(t23 + 4);
    t28 = *G<u32>(r5 + 0x10);
    t29 = *G<u32>(t28 + 4);
    if (t29 == t23) { *G<u32>(t28 + 4) = t24; }
    r1 = t23;
    r2 = t24;
    r3 = t28;
    r12 = t29;
    if (t29 != t23) {
        t30 = *G<u32>(r1 + 4);
        t31 = *G<u32>(t30 + 8);
        if (t31 == r1) { *G<u32>(t30 + 8) = r2; }
        if (t31 != r1) { *G<u32>(t30 + 0xc) = r2; }
        r3 = t30;
        r12 = t31;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t32 = *G<u32>(r0 + 4);
    t33 = *G<u32>(t32 + 0xc);
    r2 = t32;
    r1 = t33;
    if (t33 != 0) goto L_480a80;
L_480b90:
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_480bb8;
L_480b9c:
    t34 = *G<u32>(r1 + 0xc);
    if (t34 != 0) { t35 = *G<u8>(t34); }
    r3 = ((t34 != 0) ? t35 : t34);
    if ((t34 != 0) && (((t34 != 0) ? t35 : t34) != 1)) goto L_480a94;
    *G<u8>(r1) = r10;
    r0 = *G<u32>(r0 + 4);
L_480bb8:
    t38 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t38;
    if (t38 != r0) {
        t39 = *G<u8>(r0);
        r1 = t39;
        if (t39 == 1) goto L_480a58;
    }
L_480bd4:
    *G<u8>(r0) = r11;
    *G<u32>(r7 + 0xc) = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r7;
    *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
    *G<u32>(r8) = r4;
    t42 = *G<u32>(r6);
    t43 = *G<u32>(r9);
    if (t42 != t43) return sub_480764(0, 0, 0, r3);
    r0 = t43;
    r1 = t42;
    return r0;
L_480c14:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t44 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t44 + 0xc);
    t46 = *G<u32>(t44 + 0xc);
    if (t46 != 0) { *G<u32>(t46 + 4) = r1; }
    *G<u32>(t44 + 4) = *G<u32>(r1 + 4);
    t48 = *G<u32>(r5 + 0x10);
    t49 = *G<u32>(t48 + 4);
    if (t49 == r1) { *G<u32>(t48 + 4) = t44; }
    r2 = t44;
    r3 = t48;
    r12 = t49;
    if (t49 != r1) {
        t50 = *G<u32>(r1 + 4);
        t51 = *G<u32>(t50 + 0xc);
        if (t51 == r1) { *G<u32>(t50 + 0xc) = r2; }
        if (t51 != r1) { *G<u32>(t50 + 8) = r2; }
        r3 = t50;
        r12 = t51;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t53 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t53;
    if (t53 != 0) goto L_480aa8;
    goto L_480bd4;
L_480c84:
    if (r1 == 0) goto L_480b90;
    t54 = *G<u8>(r1);
    if (t54 == 0) return sub_480D38(r0, r1);
    r2 = t54;
    t55 = *G<u32>(r1 + 0xc);
    if (t55 != 0) { t56 = *G<u8>(t55); }
    if ((t55 == 0) || (((t55 != 0) ? t56 : r3) == 1)) return sub_480DAC(r0, r1, t55);
    r2 = t55;
    r3 = ((t55 != 0) ? t56 : r3);
    t57 = *G<u32>(r1 + 8);
    if (t57 != 0) { t58 = *G<u8>(t57); }
    if ((t57 == 0) || (((t57 != 0) ? t58 : t57) == 1)) return sub_480DC4(r0, r1, r2);
    r3 = ((t57 != 0) ? t58 : t57);
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t62 = *G<u32>(r1 + 8);
    if (t62 != 0) { *G<u8>(t62) = r11; }
    t63 = *G<u32>(r0 + 4);
    t64 = *G<u32>(t63 + 8);
    *G<u32>(t63 + 8) = *G<u32>(t64 + 0xc);
    t66 = *G<u32>(t64 + 0xc);
    if (t66 != 0) { *G<u32>(t66 + 4) = t63; }
    *G<u32>(t64 + 4) = *G<u32>(t63 + 4);
    t68 = *G<u32>(r5 + 0x10);
    t69 = *G<u32>(t68 + 4);
    if (t69 == t63) { *G<u32>(t68 + 4) = t64; }
    r2 = t64;
    r1 = t63;
    r3 = t68;
    r12 = t69;
    if (t69 != t63) {
        t70 = *G<u32>(r1 + 4);
        t71 = *G<u32>(t70 + 0xc);
        if (t71 == r1) { *G<u32>(t70 + 0xc) = r2; }
        if (t71 != r1) { *G<u32>(t70 + 8) = r2; }
        r3 = t70;
        r12 = t71;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    goto L_480bd4;
}
