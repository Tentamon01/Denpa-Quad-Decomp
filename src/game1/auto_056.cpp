// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x19a69c: machine-generated draft
GFUNC(0x19a69c, u32, sub_19A69C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_19a6ac{}, cnd_19a6c8{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(t1 + 0x28);
    r0 = t1;
    r2 = t2;
    if ((s32)t2 <= (s32)0) {
        t3 = *G<u32>(r0 + 0x18);
        t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
        *G<u32>(r0 + 0x18) = t4;
        cnd_19a6ac = r1 == 0;
        r1 = t4;
        if (cnd_19a6ac) goto L_19a6d4;
        goto L_19a6dc;
    }
    t5 = *G<u32>(r0 + 0x18);
    cnd_19a6c8 = r1 != 0;
    r1 = t5;
    if (cnd_19a6c8) goto L_19a6dc;
L_19a6d4:
    r1 = r1 | 0x20000000;
    goto L_19a6e0;
L_19a6dc:
    r1 = r1 & 0xdfffffff;
L_19a6e0:
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x19a724: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x19a724, u32, sub_19A724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x2df3a4;
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t2 = (u32)sub_1EAA14(r0 + 0xc);
    t3 = (u32)sub_1EAAAC(r0 + 0x1c, 0);
    t4 = (u32)sub_1EAA14(r0 + 0x1c);
    t5 = (u32)HAND(SubObj_Dtor(r0 + 0x1c));
    t6 = (u32)HAND(SubObj_Dtor(t5 - 0x10));
    return HAND(Game_Free(t6 - 0xc));
}

// 0x19a778: machine-generated draft
// not decompiled yet: sub_19B674, sub_1A457C, sub_1D105C, sub_1D10BC, sub_1D1118, sub_1D1178, sub_1DA8C4, sub_1E6B70, sub_1EAAAC, sub_1EAD4C, sub_1FCA48, sub_200B2C, sub_2054A8, sub_205580, sub_209970, sub_20BDE8
GFUNC(0x19a778, u32, sub_19A778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t43{}, t45{}, t46{}, t47{}, t5{}, t50{}, t51{}, t53{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t66{}, t67{}, t68{}, t7{}, t73{}, t75{}, t76{}, t77{}, t79{}, t80{}, t9{};
    float t48{}, t64{}, t78{};
    bool cnd_19a79c{}, cnd_19ab34{}, fc_19aa30_ne{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_1A457C(r0, 1);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = -1.0f;
    f17 = 0.0f;
    r4 = 0;
    r0 = t1;
L_19a79c:
    t2 = (u32)sub_1EAD4C(r5 + 0x3c, r4 + 0x1dd);
    t3 = (u32)sub_1E6B70(t2, 7, 0xbe, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_1EAD4C(r5 + 0x3c, (u32)(u16)r4 + 0x1dd);
    t5 = (u32)sub_209970(t4, 7, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    cnd_19a79c = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_19a79c) goto L_19a79c;
    t6 = (u32)sub_1EAD4C(r5 + 0xc, 0x1b4);
    t7 = (u32)sub_2054A8(t6, 0);
    t9 = (u32)sub_1EAD4C(r5 + 0xc, 0x1b4);
    t10 = (u32)sub_1DA8C4(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t11 = (u32)sub_1EAD4C(r5 + 0xc, 0x1b5);
    *G<u32>(t11 + 0x4bc) = r5;
    *G<u32>(t11 + 0x4c4) = 0x19bc88;
    t12 = (u32)sub_1EAD4C(r5 + 0xc, 0x1b6);
    *G<u32>(t12 + 0x4bc) = r5;
    *G<u32>(t12 + 0x4c4) = 0x19bc88;
    t13 = (u32)sub_1EAD4C(r5 + 0xc, 0x1b5 | (u32)((s32)0x1b5 >> 3));
    *G<u32>(t13 + 0x4bc) = r5;
    *G<u32>(t13 + 0x4c4) = 0x19bc88;
    t14 = (u32)sub_1EAD4C(r5 + 0xc, 0x1b8);
    *G<u32>(t14 + 0x4bc) = r5;
    *G<u32>(t14 + 0x4c4) = 0x19bc88;
    t15 = (u32)sub_1EAD4C(r5 + 0xc, 0x1b2);
    *G<u32>(t15 + 0x4bc) = r5;
    *G<u32>(t15 + 0x4c4) = 0x19bc88;
    t16 = (u32)sub_1EAD4C(r5 + 0xc, 0x1b3);
    *G<u32>(t16 + 0x4bc) = r5;
    *G<u32>(t16 + 0x4c4) = 0x19bc88;
    t17 = (u32)sub_19B674(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = *G<u16>(r5 + 0x1f12);
    r1 = t18;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x1b5;
    r4 = 0x19bc88;
    r8 = r5 + 0x1f00;
    if (t18 != 0) {
        *G<u32>(r5 + 0x60) = r5 + 0xe5c;
        t19 = (u32)sub_1D1178(r5, r1, 0, 0, f0);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t20 = (u32)sub_1EAD4C(r5 + 0xc, r6);
        t21 = (u32)sub_2054A8(t20, 0);
        t23 = (u32)sub_1EAD4C(r5 + 0xc, r6);
        *G<u32>(t23 + 0x5a8) = *G<u32>(t23 + 0x5a8) & 0xfffffff7;
        *G<u32>(r5 + 0x60) = r5 + 0x64;
        t26 = (u32)sub_1D1178(r5, *G<u16>(r8 + 0x10), 0, 0, f0);
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t27 = (u32)sub_1EAAAC(r5 + 0x2c, 0);
    t28 = (u32)sub_1D1118(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r5 + 0x1f90;
    r1 = 0;
    r0 = r5 + 0x1f90;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r10 = 0x2d16f8;
    r9 = 0x2d1748;
    r4 = 0;
    r11 = 0x2d1720;
    goto L_19a95c;
L_19a954:
    fc_19aa30_ne = r4 != 8;
    if ((s32)r4 >= (s32)8) goto L_19aa30;
L_19a95c:
    t29 = *G<u16>(r8 + 0x12);
    r0 = t29;
    if (t29 != 0) {
        t31 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r10 + (r4 << 2)));
        t32 = (u32)sub_200B2C(fr + 0x1c, t31);
        t33 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 0x1c);
        t34 = xr.r1;
        r1 = t34;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t36 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r11 + (r4 << 2)));
        t37 = (u32)sub_200B2C(fr + 0x1c, t36);
        t38 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 0x1c);
        t39 = xr.r1;
        r1 = t39;
        r0 = t38;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 4) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 8) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0xc) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t43 = (u32)sub_1FCA48(fr + 0x10, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 4);
    t45 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r10 + (r4 << 2)));
    t46 = (u32)sub_205580(t45, fr + 0x10);
    t47 = xr.r1;
    t48 = xr.s0;
    r1 = t47;
    r2 = 0;
    r0 = t46;
    r3 = 0;
    r14 = 0;
    f0 = t48;
    goto L_19ab34;
L_19aa30:
    if (!fc_19aa30_ne) {
        t50 = (u32)sub_1EAD4C(r5 + 0x3c, *G<u32>(r10 + 0x20));
        t51 = (u32)sub_200B2C(fr + 0x10, t50);
        t53 = (u32)sub_20BDE8(*G<u32>(fr + 0), fr + 0x10);
        *G<u32>(fr + 4) = *G<u32>(r9 + 0x60);
        *G<u32>(fr + 8) = *G<u32>(r9 + 0x64);
        t57 = *G<u32>(r9 + 0x68);
        t58 = *G<u32>(fr + 0);
        *G<u32>(fr + 0xc) = t57;
        t59 = (u32)sub_1FCA48(fr + 0x10, t58, fr + 4);
        t61 = (u32)sub_1EAD4C(r5 + 0x3c, *G<u32>(r10 + 0x20));
        t62 = (u32)sub_205580(t61, fr + 0x10);
        t63 = xr.r1;
        t64 = xr.s0;
        r1 = t63;
        r0 = t62;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t64;
        r4 = 9;
        goto L_19a954;
    }
    t66 = (u32)sub_1EAD4C(r5 + 0x4c, *G<u32>(r10 + (r4 << 2)));
    t67 = (u32)sub_200B2C(fr + 0x10, t66);
    t68 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 0x10);
    *G<u32>(fr + 4) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 8) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0xc) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t73 = (u32)sub_1FCA48(fr + 0x10, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 4);
    t75 = (u32)sub_1EAD4C(r5 + 0x4c, *G<u32>(r10 + (r4 << 2)));
    t76 = (u32)sub_205580(t75, fr + 0x10);
    t77 = xr.r1;
    t78 = xr.s0;
    r1 = t77;
    r0 = t76;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + (r4 << 1);
    r7 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30;
    f0 = t78;
L_19ab34:
    cnd_19ab34 = (s32)(r4 + 1) < (s32)0xa;
    r4 = r4 + 1;
    if (cnd_19ab34) goto L_19a954;
    t79 = (u32)sub_1D10BC(r5, 0);
    t80 = (u32)sub_1D105C(r5, 0);
    return 1;
}

// 0x19ab68: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D0AF8, sub_1D0CB8, sub_1D105C, sub_1D10BC, sub_1D6FE8, sub_1D7334, sub_1EAAAC, sub_1EABF0, sub_1EAD4C, sub_205430
GFUNC(0x19ab68, u32, sub_19AB68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t39{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t52{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t9{};
    float t37{}, t40{}, t53{}, t56{}, t74{}, t75{}, t76{}, t77{};
    t1 = *G<u8>(r0 + 0x1f24);
    if (t1 != 0) { t2 = *G<u16>(r0 + 0x1f28); }
    r5 = r0 + 0x1f00;
    r4 = r0;
    r9 = 0x2ef830;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)sub_1EAD4C(r4 + 0x3c, 0x1c5);
        t5 = (u32)sub_1EABF0(*G<u32>(r9), t3, 1);
        t9 = vcall(r4, 14, *G<u32>(0x1eac + r4));
        t77 = xr.s3;
        t76 = xr.s2;
        t75 = xr.s1;
        t74 = xr.s0;
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t74;
        f1 = t75;
        f2 = t76;
        f3 = t77;
    }
    *G<u8>(r4 + 0x1f24) = 0;
    t10 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b2);
    t11 = (u32)sub_1D6FE8(t10 + 0x1a8);
    r7 = r4 + 0x1f24;
    r8 = 0;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x1b5;
    if (t11 == 0) {
        t12 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b8);
        t13 = (u32)sub_1D6FE8(t12 + 0x1a8);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_19ac2c;
    }
    t14 = *G<u8>(r4 + 8);
    r0 = t14;
    if ((t14 != 1) && (t14 != 4)) goto L_19ad00;
    goto L_19acf4;
L_19ac2c:
    t15 = *G<u8>(r4 + 8);
    r0 = t15;
    if (t15 != 1) {
        if (r0 != 4) goto L_19ad00;
    } else {
        *G<u8>(r4 + 8) = 2;
        t16 = *G<u32>(r4 + 0x2c);
        t17 = *G<u32>(t16 + 0x28);
        t18 = *G<u32>(t16 + 0x18);
        if ((s32)t17 <= (s32)0) { *G<u32>(t16 + 0x18) = (((s32)t17 <= (s32)0) ? (t18 & 0xefffffff) : t18); }
        *G<u32>(t16 + 0x18) = (((s32)t17 <= (s32)0) ? (t18 & 0xefffffff) : t18) & 0xdfffffff;
        t19 = (u32)sub_1EAAAC(r4 + 0x2c, 1);
        t20 = (u32)sub_1D10BC(r4, 1);
        t21 = *G<u16>(r5 + 0x12);
        r0 = t21;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        if (t21 != 0) {
            t22 = (u32)sub_1EAD4C(r4 + 0xc, r10);
            t24 = (u32)sub_1EABF0(*G<u32>(r9), t22, 1);
            r1 = 0;
            r0 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_19ad00;
        }
        t25 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b6);
        t27 = (u32)sub_1EABF0(*G<u32>(r9), t25, 1);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_19ad00;
    }
    t28 = (u32)sub_1D105C(r4, 0);
    *G<u8>(r4 + 8) = r8;
    r1 = 0;
    r0 = t28;
    r14 = 0;
L_19acf0:
    return r0;
L_19acf4:
    t29 = (u32)sub_1D10BC(r4, 0);
    r1 = 0;
    r0 = t29;
    r2 = 0;
    r14 = 0;
L_19ad00:
    t30 = *G<u8>(r4 + 8);
    r0 = t30;
    if ((t30 == 0) || (t30 == 1)) goto L_19acf0;
    if (r0 == 4) goto L_19acf0;
    t31 = *G<u8>(r5 + 0x21);
    r0 = t31;
    if (t31 == 0) {
        t32 = *G<u8>(r5 + 0x20);
        r0 = t32;
        r11 = 0x2ef77c;
        if (t32 != 0) {
            t33 = *G<u32>(r4 + 0x5c);
            if (t33 != 0) { t34 = (u32)sub_1D7334(t33, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3); }
            t36 = (u32)sub_205430(*G<u32>(r11));
            t37 = xr.s0;
            r0 = t36;
            r1 = 0;
            r14 = 0;
            f0 = t37;
            r7 = 0x2efa88;
            r10 = 0x2ed2a0;
            r6 = r4 + 0x1fac;
            if ((t36 & 2) == 0) {
                t39 = (u32)sub_205430(*G<u32>(r11));
                t40 = xr.s0;
                r0 = t39;
                r1 = 0;
                r14 = 0;
                f0 = t40;
                if ((t39 & 0x40) == 0) goto L_19aef4;
                t42 = *G<u32>(*G<u32>(r9) + 0xb04);
                r0 = t42;
                if (t42 == 0) goto L_19aef4;
                t43 = *G<u32>(r0 + 0x598);
                r1 = t43;
                r0 = t43 - 0x1c5;
                if ((t43 - 0x100) != 0xc5) goto L_19aef4;
                t44 = *G<u16>(r5 + 0x2a);
                r0 = t44;
                if (t44 != 0) goto L_19aef4;
            }
            t45 = (u32)sub_1D0CB8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t47 = (u32)sub_12B420(*G<u32>(r7), 0x27, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t49 = *G<u32>(r6);
            HAND(HandlePool_Stop(*G<u32>(r10), t49, 0, 0));
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t52 = (u32)sub_205430(*G<u32>(r11));
            t53 = xr.s0;
            if ((t52 & 2) != 0) { *G<u8>(r4 + 9) = (((t52 & 2) != 0) ? 0xe : t52); }
            r0 = (((t52 & 2) != 0) ? 0xe : t52);
            r1 = 0;
            r14 = 0;
            f0 = t53;
            if ((t52 & 2) == 0) {
                t55 = (u32)sub_205430(*G<u32>(r11));
                t56 = xr.s0;
                r0 = t55;
                r1 = 0;
                r14 = 0;
                f0 = t56;
                if ((t55 & 0x80) != 0) {
                    t57 = *G<u8>(r4 + 9);
                    r0 = t57;
                    r6 = r4 + 0x1fa8;
                    if (t57 != 1) {
                        if (r0 == 2) goto L_19ae64;
                        if (r0 == 3) goto L_19ae90;
                        if (r0 != 4) goto L_19aee4;
                        goto L_19aebc;
                    }
                    t58 = *G<u16>(r5 + 0x12);
                    r0 = t58;
                    if (t58 == 0) goto L_19aee4;
                    t59 = (u32)sub_1D0AF8(r4, r10, 0, 0, f0, f1, 0, 0, f2, f3);
                    t60 = *G<u32>(r6);
                    *G<u16>(t60 + 0x178) = r8;
                    r2 = 0;
                    r1 = 0;
                    r0 = t60 + 0x100;
                    r3 = 0;
                    r14 = 0;
                    goto L_19aee4;
                L_19ae64:
                    t61 = *G<u16>(r5 + 0x10);
                    r0 = t61;
                    if (t61 == 0) goto L_19aee4;
                    t62 = (u32)sub_1D0AF8(r4, 0x1b6, 0, 0, f0, f1, 0, 0, f2, f3);
                    t63 = *G<u32>(r6);
                    *G<u16>(t63 + 0x178) = r8;
                    r1 = 0;
                    r2 = 0;
                    r0 = t63 + 0x100;
                    r3 = 0;
                    r14 = 0;
                    goto L_19aee4;
                L_19ae90:
                    t64 = *G<u16>(r5 + 0x14);
                    r0 = t64;
                    if (t64 == 0) goto L_19aee4;
                    t65 = (u32)sub_1D0AF8(r4, 0x1b7, 0, 0, f0, f1, 0, 0, f2, f3);
                    t66 = *G<u32>(r6);
                    *G<u16>(t66 + 0x178) = r8;
                    r1 = 0;
                    r2 = 0;
                    r0 = t66 + 0x100;
                    r3 = 0;
                    r14 = 0;
                    goto L_19aee4;
                L_19aebc:
                    t67 = *G<u16>(r5 + 0x16);
                    r0 = t67;
                    if (t67 != 0) {
                        t68 = (u32)sub_1D0AF8(r4, 0x1b8, 0, 0, f0, f1, 0, 0, f2, f3);
                        t69 = *G<u32>(r6);
                        *G<u16>(t69 + 0x178) = r8;
                        r2 = 0;
                        r1 = 0;
                        r0 = t69 + 0x100;
                        r3 = 0;
                        r14 = 0;
                    }
                L_19aee4:
                    *G<u8>(r7) = 1;
                    *G<u8>(0x1f25 + r4) = 1;
                    r1 = 0x1f25;
                    r0 = 1;
                }
            }
        }
    }
L_19aef4:
    t70 = *G<u8>(r5 + 0x22);
    if (t70 != 0) { t71 = *G<u8>(r5 + 0x21); }
    t72 = (((t70 != 0) && (((t70 != 0) ? t71 : t70) != 0)) ? (r4 + 0x1f00) : r4);
    t73 = (((t70 != 0) && (((t70 != 0) ? t71 : t70) != 0)) ? (t72 + 0x21) : t72);
    if ((t70 != 0) && (((t70 != 0) ? t71 : t70) != 0)) { *G<u8>(t73) = r8; }
    r0 = ((t70 != 0) ? t71 : t70);
    r4 = t73;
    if ((t70 == 0) || (((t70 != 0) ? t71 : t70) == 0)) goto L_19acf0;
    return r0;
}

// 0x19c3cc: machine-generated draft
// not decompiled yet: sub_1A4524, sub_1D08D0, sub_1D2D20, sub_1D3894
GFUNC(0x19c3cc, u32, sub_19C3CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f5{};
    u32 t1{}, t13{}, t15{}, t2{}, t3{}, t6{}, t7{}, t9{};
    float t17{}, t18{}, t19{};
    t1 = (u32)sub_1A4524(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(r1 + 0x1a);
    r6 = r0;
    r8 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x2ed2a0;
    r5 = r0 + 0x1fac;
    r7 = ((t2 == 3) ? 2 : r7);
    r0 = t2;
    r1 = 0;
    if (t2 != 3) {
        r7 = ((r0 == 4) ? 3 : r7);
        if (r0 != 4) {
            t3 = *G<u32>(r5);
            return (HAND(HandlePool_Stop(*G<u32>(r10), t3, 0, 0)), 0u);
        }
    }
    t6 = (u32)(s32)*G<s16>(*G<u32>(r6 + 0x1fa8) + 0x178);
    t7 = (u32)sub_1D08D0(0, r8);
    t9 = (u32)sub_1D3894(*G<u32>(r6 + 0x1fa8), t6, t7, r7, f0, f1, 0, 0, f2, f3);
    t13 = vcall(*G<u32>(r6 + 0x1fa8), 8);
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s0;
    r4 = r6 + 0x1fa8;
    r9 = t6;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f0 = t17;
    f2 = t18;
    f3 = t19;
    if (t13 != 0) {
        return sub_1D2D20(*G<u32>(r4), 0, 0, 0, f0, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5);
    }
    t15 = *G<u32>(r5);
    return (HAND(HandlePool_Start(*G<u32>(r10), t15, 0)), 0u);
}

// 0x19c524: machine-generated draft
// not decompiled yet: sub_19AF44, sub_1D08D0, sub_1D0CB8, sub_1D105C, sub_1D10BC, sub_1D1118, sub_1D1178, sub_1DBC30, sub_1E9A50, sub_1EAAAC, sub_1EABF0, sub_1EAD4C, sub_2054A8
GFUNC(0x19c524, u32, sub_19C524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f5{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t38{}, t4{}, t40{}, t41{}, t43{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_1D10BC(r0, 0);
    t2 = (u32)sub_1D105C(r0, 1);
    t3 = (u32)sub_1D1118(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t4 = *G<u8>(r0 + 0x1f21);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = r0 + 0x1f00;
    r5 = 0x2ef830;
    r10 = 1;
    r0 = t4;
    if (t4 == 0) goto L_19c6a4;
    t5 = (u32)sub_1D0CB8(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u8>(0x1f22 + r4) = r10;
    t7 = *G<u32>(*G<u32>(r5) + 0xb04);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = *G<u32>(r0 + 0x598);
        t9 = *G<u32>(0x1eac + (r4 + (((t8 - 0x1c5) + ((t8 - 0x1c5) << 1)) << 2)));
        *G<u32>(0x1f0c + r4) = t9;
        t10 = (u32)sub_1D08D0(0, t9);
        t12 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), t10));
        t13 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b0);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = r10;
        t14 = (u32)sub_1E9A50(t13, 2, t12, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t15 = *G<u8>(r6 + 0xb2);
        r0 = t15;
        r2 = 0;
        r5 = t8 - 0x1c5;
        r7 = r4 + (((t8 - 0x1c5) + ((t8 - 0x1c5) << 1)) << 2);
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r8 = fr + 8;
        r9 = 0;
        if (t15 != 0) {
            t16 = (u32)sub_1EAD4C(r4 + 0x3c, (u32)(u16)r5 + 0x1dd);
            t17 = (u32)sub_1DBC30(t16, 7, 1, 0, f0, f1, 0, 0, f2, f3);
            t18 = (u32)sub_1EAD4C(r4 + 0x3c, r5 + 0x1dd);
            t19 = (u32)sub_2054A8(t18, 0);
            t21 = *G<u16>(0x1eb4 + r7);
            *G<u8>(t21 + (r4 + 0x1fb3)) = r9;
            *G<u8>(0x1fb2 + r4) = r9;
            r0 = 0x1fb2;
            r1 = t21;
            r2 = r4 + 0x1fb3;
            r3 = 0;
            r14 = 0;
        }
    }
L_19c658:
    t22 = *G<u8>(r4 + 8);
    if (t22 == 0) { t23 = (u32)sub_19AF44(((t22 == 0) ? r4 : t22), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5); }
    t24 = (u32)sub_1EAD4C(r4 + 0xc, 0x1ac);
    t25 = (u32)sub_2054A8(t24, 1);
    t27 = (u32)sub_1EAD4C(r4 + 0xc, 0x1ae);
    t28 = (u32)sub_2054A8(t27, 1);
    *G<u8>(r4 + 8) = r10;
    return t28;
L_19c6a4:
    t30 = (u32)sub_1D0CB8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t31 = *G<u16>(r6 + 0x12);
    r1 = t31;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 != 0) {
        *G<u8>(r4 + 9) = r10;
        *G<u32>(r4 + 0x60) = r4 + 0xe5c;
        t32 = (u32)sub_1D1178(r4, r1, 0, 0, f0);
        t33 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b5);
        t35 = (u32)sub_1EABF0(*G<u32>(r5), t33, 1);
        t38 = vcallx(r4, 15, 0x88, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u8>(r4 + 9) = 2;
        *G<u32>(r4 + 0x60) = r4 + 0x64;
        t40 = (u32)sub_1D1178(r4, *G<u16>(r6 + 0x10), 0, 0, f0);
        t41 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b6);
        t43 = (u32)sub_1EABF0(*G<u32>(r5), t41, 1);
        t46 = vcallx(r4, 15, 0x89, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t47 = (u32)sub_1EAAAC(r4 + 0x2c, 0);
    t48 = *G<u32>(r4 + 0x2c);
    t49 = *G<u32>(t48 + 0x28);
    t50 = *G<u32>(t48 + 0x18);
    if ((s32)t49 <= (s32)0) { *G<u32>(t48 + 0x18) = (((s32)t49 <= (s32)0) ? (t50 | 0x10000000) : t50); }
    *G<u32>(t48 + 0x18) = (((s32)t49 <= (s32)0) ? (t50 | 0x10000000) : t50) | 0x20000000;
    r1 = (((s32)t49 <= (s32)0) ? (t50 | 0x10000000) : t50) | 0x20000000;
    r0 = t48;
    r14 = 0;
    goto L_19c658;
}

// 0x19c7b4: machine-generated draft
// not decompiled yet: sub_19B144
GFUNC(0x19c7b4, u32, sub_19C7B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 8) = 4;
    *G<u8>(0x1f23 + r0) = 0;
    return sub_19B144(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
}

// 0x19c864: machine-generated draft
// not decompiled yet: sub_1A495C, sub_27673C
GFUNC(0x19c864, u32, sub_19C864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_19c8c0{};
    *G<u32>(r0) = 0x2df3e4;
    t1 = *G<u32>(0x1fa8 + r0);
    r5 = r0;
    r1 = 0x1fa8;
    r2 = 0x2df3e4;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r6 = 0x2ef478;
    r7 = 0x12a;
    r4 = 0;
L_19c89c:
    t5 = *G<u8>((r5 + r4) + 0x1fb3);
    r0 = t5;
    if (t5 == 0) {
        t7 = (u32)sub_27673C(0, r4 & 0xff, 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_19c8c0 = (s32)(r4 + 1) < (s32)r7;
    r4 = r4 + 1;
    if (cnd_19c8c0) goto L_19c89c;
    t8 = (u32)sub_1A495C(r5);
    return HAND(Game_Free(t8));
}

// 0x19c8f0: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_1EAD9C, sub_1EAFE8, sub_1FCA48, sub_200B2C, sub_205580, sub_20BDE8
GFUNC(0x19c8f0, u32, sub_19C8F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t20{}, t22{}, t23{}, t24{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t25{};
    bool cnd_19c998{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    t3 = (u32)sub_1EAD9C(r0 + 0xc, 0x4f, t2);
    t4 = (u32)sub_1EAD9C(r0 + 0x1c, 7, t2);
    t7 = vcall(r0, 11, 0);
    t8 = (u32)sub_1EAD4C(r0 + 0xc, 0x2d6);
    *G<u32>(t8 + 0x4bc) = r0;
    t9 = (u32)sub_1EAD4C(r0 + 0xc, 0x2d6);
    *G<u32>(t9 + 0x4c4) = 0x19ce44;
    t10 = (u32)sub_1EAD4C(r0 + 0xc, 0x2d7);
    *G<u32>(t10 + 0x4bc) = r0;
    t11 = (u32)sub_1EAD4C(r0 + 0xc, 0x2d7);
    *G<u32>(t11 + 0x4c4) = 0x19ce44;
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 0;
    r3 = 0;
    r6 = 0x2d7;
    r8 = 0x2d1998;
    r9 = 0x2d19a4;
    r0 = t11;
L_19c998:
    t13 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
    t14 = (u32)sub_200B2C(fr + 0x14, t13);
    t15 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0x78, fr + 0x14);
    *G<u32>(fr + 8) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0xc) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x10) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t20 = (u32)sub_1FCA48(fr + 0x14, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x78, fr + 8);
    t22 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
    t23 = (u32)sub_205580(t22, fr + 0x14);
    t24 = xr.r1;
    t25 = xr.s0;
    cnd_19c998 = (s32)(r4 + 1) < (s32)3;
    r1 = t24;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + (r4 << 1);
    r7 = r5 + ((r4 + (r4 << 1)) << 2);
    f0 = t25;
    r4 = r4 + 1;
    if (cnd_19c998) goto L_19c998;
    return 1;
}

// 0x19ca34: machine-generated draft
// not decompiled yet: sub_1D884C, sub_1D9550, sub_1D9910, sub_1EAA14, sub_1EAAAC
GFUNC(0x19ca34, u32, sub_19CA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t2 = (u32)sub_1EAA14(r0 + 0xc);
    t3 = (u32)sub_1EAAAC(r0 + 0x1c, 0);
    t4 = (u32)sub_1EAA14(r0 + 0x1c);
    t5 = *G<u32>(r0 + 0x2c);
    r4 = r0;
    r1 = t5;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = 0;
    r0 = t4;
    if (t5 != 0) {
        t7 = (u32)sub_1D9910(*G<u32>(0x2ef858), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x2c) = r5;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x30);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_1D9550(r0);
        t10 = *G<u32>(r4 + 0x30);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
            t11 = (u32)sub_1D884C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t12 = (u32)HAND(Game_Free(t11));
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x30) = r5;
    }
    return r0;
}

// 0x19cabc: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D6FE8, sub_1D884C, sub_1D9550, sub_1D9910, sub_1DDEE0, sub_1EAAAC, sub_1EAD4C, sub_1FCA48, sub_200B2C, sub_2072E0, sub_2AD260
GFUNC(0x19cabc, u32, sub_19CABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t9{};
    float t14{}, t15{}, t58{}, t59{}, t60{}, t61{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x30);
        r1 = t2;
        r6 = 0;
        if (t2 != 0) {
            if (!((r0 != 1) && (r0 != 3))) {
                t3 = (u32)sub_1EAD4C(r4 + 0xc, 0x2d8);
                *G<u32>(t3 + 0x5a8) = *G<u32>(t3 + 0x5a8) & 0xffffdfff;
                t5 = (u32)sub_1EAD4C(r4 + 0xc, 0x2d8);
                t6 = (u32)sub_2072E0(t5, 0);
                t7 = (u32)sub_1EAD4C(r4 + 0xc, 0x2d8);
                *G<u32>(t7 + 0x5a8) = *G<u32>(t7 + 0x5a8) | 0x2000;
                t9 = (u32)sub_1EAD4C(r4 + 0xc, 0x2d8);
                t10 = (u32)sub_200B2C(fr + 0x18, t9);
                t11 = (u32)sub_1EAD4C(r4 + 0xc, 0x2dd);
                t12 = (u32)sub_200B2C(fr + 0xc, t11);
                t13 = (u32)sub_1FCA48(fr + 0, fr + 0xc, fr + 0x18);
                t14 = *G<float>(fr + 0);
                t15 = *G<float>(fr + 4);
                t16 = *G<u32>(r4 + 0x30);
                t17 = *G<u32>(t16 + 0x10);
                r1 = t17;
                r0 = (u32)(s32)(s16)ftos((float)(s32)ftos((t14 + 160.0f)));
                r2 = t16;
                r3 = (u32)(u16)(u32)(s32)(s16)ftos((float)(s32)ftos((t14 + 160.0f))) | (ftos((float)(s32)ftos((120.0f - t15))) << 0x10);
                r14 = 0;
                r12 = ftos((float)(s32)ftos((120.0f - t15))) << 0x10;
                f0 = u2f(ftos((float)(s32)ftos((120.0f - t15))));
                f1 = (float)(s32)ftos((120.0f - t15));
                f2 = u2f(ftos((float)(s32)ftos((t14 + 160.0f))));
                f3 = 160.0f;
                if ((s32)t17 > (s32)0) {
                    t18 = *G<u32>(r2 + 0x148);
                    *G<u16>(t18 + 0x10) = r0;
                    *G<u16>(t18 + 0x12) = (u32)((s32)r3 >> 0x10);
                    r1 = t18;
                    r2 = (u32)((s32)r3 >> 0x10);
                }
                t19 = *G<u8>(r4 + 8);
                r0 = t19;
                if (t19 == 3) goto L_19cbec;
            }
            t21 = (u32)sub_1DDEE0(*G<u32>(r4 + 0x30), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_19cbec:
        t22 = (u32)sub_1EAD4C(r4 + 0xc, 0x2d8);
        t23 = (u32)sub_1D6FE8(t22 + 0x1a8);
        t24 = *G<u8>(r4 + 8);
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 == 0) goto L_19cc58;
        if (r0 == 1) goto L_19cd60;
        if (r0 != 3) goto L_19cda4;
        t25 = *G<u32>(r4 + 0xc);
        t26 = *G<u32>(t25 + 0x28);
        t27 = *G<u32>(t25 + 0x18);
        if ((s32)t26 <= (s32)0) { *G<u32>(t25 + 0x18) = (((s32)t26 <= (s32)0) ? (t27 | 0x10000000) : t27); }
        *G<u32>(t25 + 0x18) = (((s32)t26 <= (s32)0) ? (t27 | 0x10000000) : t27) | 0x20000000;
        t28 = *G<u32>(r4 + 0x1c);
        t29 = *G<u32>(t28 + 0x28);
        r0 = t28;
        r1 = t29;
        if ((s32)t29 <= (s32)0) goto L_19cd90;
    L_19cc50:
        r1 = *G<u32>(r0 + 0x18);
        goto L_19cd9c;
    L_19cc58:
        r5 = 2;
        if (r0 != 1) {
            if (r0 != 3) goto L_19cd2c;
        } else {
            t31 = (u32)sub_1EAAAC(r4 + 0x1c, 1);
            t32 = *G<u32>(r4 + 0x1c);
            t33 = *G<u32>(t32 + 0x28);
            t34 = *G<u32>(t32 + 0x18);
            if ((s32)t33 <= (s32)0) { *G<u32>(t32 + 0x18) = (((s32)t33 <= (s32)0) ? (t34 & 0xefffffff) : t34); }
            *G<u32>(t32 + 0x18) = (((s32)t33 <= (s32)0) ? (t34 & 0xefffffff) : t34) & 0xdfffffff;
            t35 = *G<u32>(r4 + 0xc);
            t36 = *G<u32>(t35 + 0x28);
            t37 = *G<u32>(t35 + 0x18);
            if ((s32)t36 <= (s32)0) { *G<u32>(t35 + 0x18) = (((s32)t36 <= (s32)0) ? (t37 & 0xefffffff) : t37); }
            *G<u32>(t35 + 0x18) = (((s32)t36 <= (s32)0) ? (t37 & 0xefffffff) : t37) & 0xdfffffff;
            *G<u8>(r4 + 8) = r5;
            r1 = (((s32)t36 <= (s32)0) ? (t37 & 0xefffffff) : t37) & 0xdfffffff;
            r0 = t35;
            r14 = 0;
            goto L_19cd2c;
        }
        *G<u8>(r4 + 9) = r6;
        *G<u8>(r4 + 8) = r6;
        t40 = vcall(r4, 11, 0, *G<u32>(*G<u32>(r4) + 0x2c), r3);
        t61 = xr.s3;
        t60 = xr.s2;
        t59 = xr.s1;
        t58 = xr.s0;
        t41 = *G<u32>(r4 + 0x2c);
        r0 = t40;
        r1 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t58;
        f1 = t59;
        f2 = t60;
        f3 = t61;
        if (t41 != 0) {
            t43 = (u32)sub_1D9910(*G<u32>(0x2ef858), r1, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x2c) = r6;
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t44 = *G<u32>(r4 + 0x30);
        r0 = t44;
        if (t44 != 0) {
            t45 = (u32)sub_1D9550(r0);
            t46 = *G<u32>(r4 + 0x30);
            r0 = t46;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t46 != 0) {
                t47 = (u32)sub_1D884C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t48 = (u32)HAND(Game_Free(t47));
                r0 = t48;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0x30) = r6;
        }
    L_19cd2c:
        t50 = (u32)sub_2AD260(*G<u32>(0x2ef77c));
        r0 = t50;
        r1 = 0;
        r14 = 0;
        if ((t50 & 2) == 0) goto L_19cda4;
        *G<u8>(r4 + 9) = r5;
        return sub_12B420(*G<u32>(0x2efa88), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
    L_19cd60:
        t52 = *G<u32>(r4 + 0xc);
        t53 = *G<u32>(t52 + 0x28);
        t54 = *G<u32>(t52 + 0x18);
        if ((s32)t53 <= (s32)0) { *G<u32>(t52 + 0x18) = (((s32)t53 <= (s32)0) ? (t54 | 0x10000000) : t54); }
        *G<u32>(t52 + 0x18) = (((s32)t53 <= (s32)0) ? (t54 | 0x10000000) : t54) | 0x20000000;
        t55 = *G<u32>(r4 + 0x1c);
        t56 = *G<u32>(t55 + 0x28);
        r0 = t55;
        r1 = t56;
        if ((s32)t56 > (s32)0) goto L_19cc50;
    L_19cd90:
        t57 = *G<u32>(r0 + 0x18);
        *G<u32>(r0 + 0x18) = t57 | 0x10000000;
        r1 = t57 | 0x10000000;
    L_19cd9c:
        *G<u32>(r0 + 0x18) = r1 | 0x20000000;
        r1 = r1 | 0x20000000;
    }
L_19cda4:
    return r0;
}

// 0x19cdc4: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x19cdc4, u32, sub_19CDC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_1EA544(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x1c);
        r0 = ((t2 != 0) ? 1 : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x19ceec: machine-generated draft
GFUNC(0x19ceec, u32, sub_19CEEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x19cf84: machine-generated draft
// not decompiled yet: sub_1D88E0, sub_1D95B0, sub_1D979C, sub_1D9870, sub_1E874C, sub_1E87A4, sub_1E87FC, sub_1E9968, sub_1E9A50, sub_1EAAAC, sub_1EABF0, sub_1EAD4C, sub_1FCA48, sub_200B2C, sub_2054A8, sub_205580, sub_20BDE8
GFUNC(0x19cf84, u32, sub_19CF84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f5{}, f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t33{}, t34{}, t36{}, t39{}, t4{}, t41{}, t47{}, t48{}, t56{}, t57{}, t6{}, t60{}, t61{}, t64{}, t65{}, t67{}, t7{}, t8{};
    float t49{};
    bool cnd_19d154{};
    const Frame fr(160);   // 160 bytes of locals
    t3 = vcallx(r0, 11, 1, *G<u32>(*G<u32>(r0) + 0x2c), r3, f0, f1);
    t4 = (u32)sub_1EAD4C(r0 + 0xc, 0x2d6);
    t6 = (u32)sub_1EABF0(*G<u32>(0x2ef830), t4, 1);
    t7 = (u32)sub_1EAD4C(r0 + 0xc, 0x2dd);
    t8 = (u32)sub_200B2C(fr + 0x34, t7);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0x19cdf0;
    *G<u32>(fr + 8) = r0;
    t10 = (u32)sub_1D9870(*G<u32>(0x2ef858), 1, 5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(r0 + 0x2c) = t10;
    t11 = (u32)sub_1D979C(t10, 0x3e9);
    t12 = (u32)HAND(Game_Alloc_B(0x1a0));
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r4 = 8;
    r0 = t12;
    if (t12 != 0) {
        t13 = (u32)sub_1D88E0(r0, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t13;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x30) = r0;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0xc) = r9;
    *G<u32>(fr + 0) = 0x2c;
    *G<u32>(fr + 0x10) = r9;
    t14 = (u32)sub_1D95B0(r0, 0x19cf24, 0x19cef0, r5, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t15 = (u32)sub_1EAD4C(r5 + 0xc, 0x2e0);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 8) = r9;
    t16 = *G<u32>(r5 + 0x4c);
    t18 = (u32)sub_1E9A50(t15, 0x1d2, t16, *G<u32>(r5 + 0x60), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t19 = (u32)sub_1EAD4C(r5 + 0xc, 0x2e1);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 8) = r9;
    t21 = (u32)sub_1E9A50(t19, 0xb, *G<u32>(r5 + 0x44), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t22 = (u32)sub_1E87FC(r5 + 0x68);
    t23 = (u32)sub_1E874C(r5 + 0x68);
    t24 = (u32)sub_1E87A4(r5 + 0x68);
    t25 = (u32)sub_1EAD4C(r5 + 0xc, 0x2de);
    *G<u32>(fr + 0) = t22;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 8) = r9;
    t26 = (u32)sub_1E9A50(t25, 0x1cd, t24, t23, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t27 = (u32)sub_1EAD4C(r5 + 0xc, 0x2df);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 8) = r9;
    t29 = (u32)sub_1E9A50(t27, 2, *G<u16>(r5 + 0x70), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r7 = 1;
    r1 = 0;
    r3 = 0;
    r0 = t29;
    r14 = 0;
    r4 = 0;
    r8 = 0x2d19a4;
    r6 = t24;
    f16 = 0.0f;
    f17 = 0.20000000298023224f;
    r10 = 0x2d1998;
    r11 = 0x2d1a10;
L_19d154:
    *G<u32>(fr + 0x5c) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x60) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x64) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
    t33 = (u32)sub_1FCA48(fr + 4, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x78, fr + 0x5c);
    t34 = (u32)sub_20BDE8(fr + 0x50, fr + 4);
    t36 = (u32)sub_20BDE8(fr + 0x40, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x78);
    t39 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r10 + (r4 << 2)));
    *G<u32>(fr + 4) = *G<u32>(fr + 0x50);
    t41 = *G<u32>(fr + 0x54);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 8) = t41;
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x68) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x6c) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x70) = *G<u32>(fr + 0x48);
    t47 = (u32)sub_1E9968(t39 + 0x1a8, fr + 4, fr + 0x68, 2, *G<float>(r11 + (r4 << 2)), f17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t48 = xr.r1;
    t49 = xr.s1;
    cnd_19d154 = (s32)(r4 + 1) < (s32)2;
    r1 = t48;
    r2 = 0;
    r0 = t47;
    r6 = r5 + ((r4 + (r4 << 1)) << 2);
    r3 = 0;
    r14 = 0;
    f1 = t49;
    r4 = r4 + 1;
    if (cnd_19d154) goto L_19d154;
    *G<u32>(fr + 0x28) = *G<u32>(r5 + 0x90);
    *G<u32>(fr + 0x2c) = *G<u32>(r5 + 0x94);
    *G<u32>(fr + 0x30) = *G<u32>(r5 + 0x98);
    *G<u32>(fr + 0x1c) = *G<u32>(r5 + 0x9c);
    *G<u32>(fr + 0x20) = *G<u32>(r5 + 0xa0);
    *G<u32>(fr + 0x24) = *G<u32>(r5 + 0xa4);
    t56 = (u32)sub_1EAD4C(r5 + 0xc, 0x2d8);
    *G<u32>(fr + 0) = r9;
    t57 = (u32)sub_1E9968(t56 + 0x1a8, fr + 0x1c, fr + 0x28, 2, 0.4000000059604645f, f17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t60 = (u32)sub_1EAD4C(r5 + 0xc, 0x2d8);
    t61 = (u32)sub_205580(t60, r5 + 0x9c);
    t64 = (u32)sub_1EAD4C(r5 + 0xc, 0x2d8);
    t65 = (u32)sub_2054A8(t64, 1);
    t67 = (u32)sub_1EAAAC(r5 + 0x1c, 0);
    *G<u8>(r5 + 8) = r7;
    return t67;
}

// 0x19d300: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_200B2C, sub_20BDE8
GFUNC(0x19d300, u32, sub_19D300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t16{}, t17{}, t20{}, t21{}, t22{}, t23{}, t25{}, t30{}, t31{}, t33{}, t34{}, t5{}, t6{}, t8{}, t9{};
    float t35{};
    bool cnd_19d404{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u8>(r0 + 9);
    r5 = r0;
    r4 = 0;
    r9 = 0;
    r8 = 0x2d1998;
    r10 = 0x2d1a10;
    f16 = 0.0f;
    r6 = ((t1 == 1) ? 0x2d19c8 : ((t1 != 1) ? 0x2d19ec : r6));
    r0 = t1;
L_19d334:
    *G<u32>(fr + 0x28) = *G<u32>(r6 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x2c) = *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x30) = *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 8);
    t5 = (u32)sub_1FCA48(fr + 0x40, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x78, fr + 0x28);
    t6 = (u32)sub_20BDE8(fr + 4, fr + 0x40);
    t8 = (u32)sub_20BDE8(fr + 0x10, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x78);
    t9 = xr.r1;
    r1 = t9;
    r2 = 0;
    r0 = t8;
    r7 = r5 + ((r4 + (r4 << 1)) << 2);
    r3 = 0;
    r14 = 0;
    goto L_19d404;
L_19d38c:
    if (r4 != 2) goto L_19d334;
    t11 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + 8));
    t12 = (u32)sub_200B2C(fr + 0x40, t11);
    *G<u32>(fr + 0x28) = *G<u32>(r6 + 0x18);
    *G<u32>(fr + 0x2c) = *G<u32>(r6 + 0x1c);
    *G<u32>(fr + 0x30) = *G<u32>(r6 + 0x20);
    t16 = (u32)sub_1FCA48(fr + 0x4c, fr + 0x40, fr + 0x28);
    t17 = (u32)sub_20BDE8(fr + 4, fr + 0x4c);
    t20 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + 8));
    t21 = (u32)sub_200B2C(fr + 0x40, t20);
    t22 = (u32)sub_20BDE8(fr + 0x10, fr + 0x40);
    t23 = xr.r1;
    r1 = t23;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_19d404:
    t25 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 4);
    t30 = *G<u32>(fr + 0xc);
    t31 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x3c) = t30;
    *G<u32>(fr + 0x38) = t31;
    *G<u32>(fr + 0) = r9;
    t33 = (u32)sub_1E9968(t25 + 0x1a8, fr + 0x1c, fr + 0x34, 1, *G<float>(r10 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t34 = xr.r1;
    t35 = xr.s1;
    cnd_19d404 = (s32)(r4 + 1) < (s32)3;
    r1 = t34;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t35;
    r4 = r4 + 1;
    if (cnd_19d404) goto L_19d38c;
    *G<u8>(r5 + 8) = 3;
    return 3;
}

// 0x19d498: machine-generated draft
// not decompiled yet: sub_1EAAAC
GFUNC(0x19d498, u32, sub_19D498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(t1 + 0x28);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    r1 = t2;
    if ((s32)t2 <= (s32)0) {
        t3 = *G<u32>(r0 + 0x18);
        t4 = ((r5 != 0) ? (((r5 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r5 == 0) ? (t3 | 0x10000000) : t3));
        *G<u32>(r0 + 0x18) = t4;
        r1 = t4;
        if (r5 == 0) goto L_19d4dc;
        goto L_19d4e4;
    }
    r1 = *G<u32>(r0 + 0x18);
    if (r5 != 0) goto L_19d4e4;
L_19d4dc:
    r1 = r1 | 0x20000000;
    goto L_19d4e8;
L_19d4e4:
    r1 = r1 & 0xdfffffff;
L_19d4e8:
    *G<u32>(r0 + 0x18) = r1;
    t6 = (u32)sub_1EAAAC(r4 + 0xc, r5);
    t7 = *G<u32>(r4 + 0x1c);
    t8 = *G<u32>(t7 + 0x28);
    r1 = t8;
    r0 = t7;
    r14 = 0;
    if ((s32)t8 <= (s32)0) {
        t9 = *G<u32>(r0 + 0x18);
        t10 = ((r5 != 0) ? (((r5 == 0) ? (t9 | 0x10000000) : t9) & 0xefffffff) : ((r5 == 0) ? (t9 | 0x10000000) : t9));
        *G<u32>(r0 + 0x18) = t10;
        r1 = t10;
        if (r5 == 0) goto L_19d530;
        goto L_19d538;
    }
    r1 = *G<u32>(r0 + 0x18);
    if (r5 != 0) goto L_19d538;
L_19d530:
    r1 = r1 | 0x20000000;
    goto L_19d53c;
L_19d538:
    r1 = r1 & 0xdfffffff;
L_19d53c:
    *G<u32>(r0 + 0x18) = r1;
    return sub_1EAAAC(r4 + 0x1c, r5);
}

// 0x19d5d4: machine-generated draft
GFUNC(0x19d5d4, u32, sub_19D5D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2df42c;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x1c));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    return HAND(Game_Free(t2 - 0xc));
}

// 0x19d980: machine-generated draft
// not decompiled yet: sub_169784, sub_184DE8, sub_19D844, sub_1A5FA4, sub_1D083C, sub_1D08C4, sub_1F69B8, sub_202EB8, sub_205430, sub_20DB5C, sub_29FFA0
GFUNC(0x19d980, u32, sub_19D980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t17{}, t18{}, t21{}, t23{}, t24{}, t25{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t6{}, t8{}, t9{};
    float t29{}, t4{};
    bool cnd_19db10{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t3 = (u32)sub_205430(*G<u32>(0x2ef77c));
    t4 = xr.s0;
    r6 = 0x2ef77c;
    r4 = t1;
    r0 = t3;
    r1 = 0;
    r14 = 0;
    f0 = t4;
    r5 = 0x2ef760;
    r7 = 0;
    if ((t3 & 2) != 0) {
        t6 = (u32)sub_1D08C4(*G<u32>(r5));
        t8 = (u32)HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 0));
        t9 = (u32)sub_19D844(r4 + 4);
        t10 = *G<u8>(r4 + 0x18);
        t12 = *G<u32>(*G<u32>(0x2ef858) + (t10 << 2));
        t13 = *G<u32>(r4 + 0x14);
        t17 = vcall(*G<u32>(t12 + 0x1c), 5, t13);
        t18 = *G<u32>(r4 + 0x14);
        r0 = t18;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t18 != 0) {
            t21 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x14) = r7;
        t23 = (u32)sub_1D083C(*G<u32>(r4));
        t24 = *G<u32>(r4);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 0) {
            t25 = (u32)HAND(Game_Free(r0));
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4) = r7;
        return sub_20DB5C(*G<u32>(r5));
    }
    t28 = (u32)sub_205430(*G<u32>(r6));
    t29 = xr.s0;
    r0 = t28;
    r1 = 0;
    r14 = 0;
    f0 = t29;
    if ((t28 & 1) != 0) {
        t30 = *G<u8>(r4 + 0xf94);
        r0 = t30;
        r6 = r4 + 0xf00;
        if (t30 != 0) {
            t32 = (u32)sub_1D08C4(*G<u32>(r5));
            r0 = t32;
            r1 = 0;
            r14 = 0;
        } else {
            t34 = (u32)sub_169784(*G<u32>(r5), fr + 0x10);
            t35 = *G<u16>(fr + 0x16);
            t36 = *G<u16>(fr + 0x14);
            t37 = (u32)(s32)*G<s16>(fr + 0x1a);
            t38 = (u32)(s32)*G<s16>(fr + 0x18);
            *G<u32>(fr + 0) = t38;
            *G<u32>(fr + 4) = t37;
            *G<u32>(fr + 8) = (u32)(s32)(s16)(t36 + t38);
            *G<u32>(fr + 0xc) = (u32)(s32)(s16)(t35 + t37);
            t39 = (u32)(s32)*G<s16>(fr + 0x12);
            t40 = (u32)(s32)*G<s16>(fr + 0x10);
            t42 = (u32)sub_184DE8(*G<u32>(r4), t34, t40, t39, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t42;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t42 != 0) {
                t44 = (u32)sub_29FFA0(*G<u32>(r4));
                t45 = (u32)sub_1A5FA4(t44);
                r0 = t45;
                r14 = 0;
                r5 = t44;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                if (t45 != 0) {
                    t46 = (u32)sub_1F69B8(fr + 0x1c);
                    t47 = (u32)sub_202EB8(t46 + 4, r5 + 4, 0x31, r3);
                    r0 = 0;
                    r1 = 0;
                    r14 = 0;
                    r2 = 0;
                    r3 = 0;
                L_19db10:
                    cnd_19db10 = (r0 + 1) < 0x31;
                    r0 = r0 + 1;
                    if (cnd_19db10) goto L_19db10;
                    *G<u8>(r4 + 0xf95) = 1;
                    r1 = 1;
                }
            }
        }
        t48 = *G<u8>(r6 + 0x94);
        *G<u8>(r4 + 0xf94) = ((t48 != 0) ? 0 : ((t48 == 0) ? 1 : t48));
        *G<u8>(r4 + 0xf95) = r7;
        r0 = ((t48 != 0) ? 0 : ((t48 == 0) ? 1 : t48));
    }
    return r0;
}

// 0x19db54: machine-generated draft
GFUNC(0x19db54, u32, sub_19DB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x19db5c: machine-generated draft
// not decompiled yet: sub_202F60
GFUNC(0x19db5c, u32, sub_19DB5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x2df46c;
    r2 = 0x2df46c;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t2 = (u32)sub_202F60(r1 + 0x1c);
        t3 = (u32)HAND(Game_Free(t2 - 0x1c));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return HAND(Game_Free(r4));
}

// 0x19dba0: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1B7000, sub_1D039C, sub_1D03B8, sub_1D2564, sub_1D4804, sub_1DEE60, sub_1EE478, sub_1F30B0, sub_1F44C4, sub_1FB164, sub_20BDE8, sub_288418
GFUNC(0x19dba0, u32, sub_19DBA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t100{}, t101{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t11{}, t111{}, t12{}, t14{}, t2{}, t21{}, t23{}, t24{}, t26{}, t28{}, t3{}, t32{}, t34{}, t35{}, t37{}, t39{}, t42{}, t44{}, t45{}, t47{}, t49{}, t50{}, t52{}, t53{}, t55{}, t57{}, t59{}, t6{}, t61{}, t63{}, t64{}, t66{}, t67{}, t68{}, t70{}, t71{}, t72{}, t74{}, t76{}, t78{}, t80{}, t81{}, t82{}, t83{}, t86{}, t88{}, t91{}, t92{}, t94{}, t96{}, t98{}, t99{};
    float t20{}, t29{}, t30{}, t31{}, t40{}, t58{}, t93{};
    u32 fl_19dba0a{}, fl_19dba0b{}, fl_19dc24a{}, fl_19dc24b{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_1D03B8(r0, 0, 0, 0, f0);
    t2 = *G<u8>(r0 + 0x14);
    if (t2 == 0xa) { t3 = *G<u32>(r0 + 8); }
    fl_19dba0a = t2;
    fl_19dba0b = 0xa;
    r4 = r0;
    f21 = f0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2fd900;
    f18 = 230.0f;
    f19 = 1.0f;
    f24 = 0.20000000298023224f;
    f22 = 300.0f;
    f20 = -50.0f;
    f17 = 0.5f;
    f16 = 0.0f;
    r5 = 0;
    r8 = 0xff;
    r7 = 1;
    r0 = ((t2 == 0xa) ? t3 : t2);
    if (t2 == 0xa) goto L_19dfc0;
    if ((s32)fl_19dba0a <= (s32)fl_19dba0b) {
        f23 = 1.600000023841858f;
        r9 = 0xa;
        switch (r0) {
            case 0: goto L_19dc60;
            case 1: goto L_19dd74;
            case 2: goto L_19dd8c;
            case 3: goto L_19de5c;
            case 4: goto L_19df1c;
            case 5: goto L_19df98;
        }
        goto L_19e180;
    }
    fl_19dc24a = r0;
    fl_19dc24b = 0x64;
    if (r0 == 0x64) goto L_19e100;
    if ((s32)fl_19dc24a <= (s32)fl_19dc24b) {
        if (r0 == 0xb) goto L_19e00c;
        if (r0 == 0xc) goto L_19e064;
        if (r0 != 0xd) goto L_19e180;
        goto L_19e0cc;
    }
    if (r0 == 0x65) goto L_19e16c;
    if (r0 != 0xc8) goto L_19e180;
    goto L_19dc68;
L_19dc60:
    r0 = 0xc8;
    goto L_19e0f8;
L_19dc68:
    *G<u8>(*G<u32>(r4 + 4) + 0xf95) = 1;
    t6 = (u32)sub_1B7000(*G<u32>(r4 + 4));
    t11 = vcall(*G<u32>(*G<u32>(r4 + 4) + 0xfd8), 11, 0);
    t20 = xr.s0;
    t12 = *G<u32>(r4 + 8);
    t14 = *G<u32>(*G<u32>(t12 + 0x4c) + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t14 + 0x14);
    *G<u32>(fr + 8) = *G<u32>(t14 + 0x18);
    *G<u32>(fr + 0xc) = *G<u32>(t14 + 0x1c);
    t21 = (u32)sub_1DEE60(*G<u32>(*G<u32>(t12 + 0x4c) + 0x10), 0x2d0028, fr + 0x20, 0, t20);
    t23 = *G<u32>(t12 + 0x4c);
    t24 = *G<u16>(fr + 0x20);
    t26 = (u32)sub_1EE478(*G<u32>(t23 + 0x10), t24, fr + 0x48, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_1FB164(fr + 0x3c, fr + 4, fr + 0x48);
    t29 = *G<float>(fr + 0x3c);
    t30 = *G<float>(fr + 0x40);
    t31 = *G<float>(fr + 0x44);
    *G<float>(fr + 0x10) = 135.0f;
    *G<float>(fr + 0x14) = f16 - sqrtf((((t29 * t29) + t30 * t30) + t31 * t31));
    *G<float>(fr + 0x18) = f18;
    *G<u32>(t12 + 0x10) = r7;
    t32 = (u32)sub_20BDE8(t12 + 0x14, t12);
    t34 = (u32)sub_20BDE8(t12 + 0x20, fr + 0x10);
    t35 = xr.r1;
    *G<float>(t12 + 0x30) = f19;
    *G<float>(t12 + 0x38) = f16;
    *G<u8>(t12 + 0x3c) = 3;
    *G<float>(t12 + 0x34) = f16;
    *G<u32>(t12 + 0x2c) = t12;
    *G<u8>(t12 + 0x3d) = 0;
    *G<u8>(r4 + 0x14) = r7;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f16;
    f1 = ((t29 * t29) + t30 * t30) + t31 * t31;
    f2 = t30;
    r6 = t12;
    f17 = 135.0f;
    r10 = fr + 0x10;
    r8 = 3;
    r9 = 0;
    r5 = t12 + 0xc;
    goto L_19e180;
L_19dd74:
    t37 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
    r0 = ((t37 == 0) ? 2 : t37);
    if (t37 != 0) goto L_19e180;
    goto L_19de54;
L_19dd8c:
    t39 = (u32)sub_1D039C(*G<u32>(r4 + 4) + 4);
    if (t39 != 0) { *G<u8>(r4 + 0x14) = r9; }
    t40 = *G<float>(r4 + 0x10);
    *G<float>(r4 + 0x10) = t40 - f21;
    r0 = t39;
    r1 = 0;
    r14 = 0;
    f0 = t40 - f21;
    f1 = f16;
    if (!((t40 - f21) < f16)) goto L_19e180;
    t42 = *G<u8>(*G<u32>(0x2efab8) + 0x30);
    t44 = *G<u32>(*G<u32>(r4 + 8) + 0x4c);
    r9 = 0x2efab8;
    f0 = f19;
    r1 = 0x21;
    r2 = 1;
    r0 = t44;
    if (t42 == 1) {
        t45 = (u32)sub_1F30B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = r6;
        t47 = (u32)sub_1F44C4(0xc31, 0, 0, 1, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t49 = *G<u32>(r9);
        *G<u8>(t49 + 0x30) = r5;
        *G<u8>(r4 + 0x14) = 4;
        r0 = t49;
        r1 = 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = fr + 8;
        goto L_19e180;
    }
    t50 = (u32)sub_1F30B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = r6;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r8;
    t52 = (u32)sub_1F44C4(0xc30, 0, 0, 1, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t53 = xr.r1;
    r0 = *G<u8>(r4 + 0x14) + 1;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_19de54:
    *G<float>(r4 + 0x10) = f23;
    goto L_19e0f8;
L_19de5c:
    t55 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t55;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t55 != 0) goto L_19e180;
    t57 = (u32)sub_1D039C(*G<u32>(r4 + 4) + 4);
    if (t57 != 0) { *G<u8>(r4 + 0x14) = r9; }
    t58 = *G<float>(r4 + 0x10);
    *G<float>(r4 + 0x10) = t58 - f21;
    if ((t58 - f21) < f16) { t59 = *G<u32>(r4 + 8); }
    r0 = (((t58 - f21) < f16) ? t59 : t57);
    r1 = 0;
    r14 = 0;
    f0 = t58 - f21;
    f1 = f16;
    if (!((t58 - f21) < f16)) goto L_19e180;
    t61 = (u32)sub_1F30B0(*G<u32>(r0 + 0x4c), 0x17, 1, r3, f19, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = r6;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r8;
    t63 = (u32)sub_1F44C4(0xc2a, 0, 0, 1, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t64 = xr.r1;
    r0 = *G<u8>(r4 + 0x14) + 1;
    r1 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_19e0f8;
L_19df1c:
    t66 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t66;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t66 != 0) goto L_19e180;
    t67 = *G<u32>(r4 + 8);
    *G<float>(fr + 0x24) = f22;
    *G<float>(fr + 0x28) = f20;
    *G<float>(fr + 0x2c) = f18;
    *G<u32>(t67 + 0x10) = r7;
    t68 = (u32)sub_20BDE8(t67 + 0x14, t67);
    t70 = (u32)sub_20BDE8(t67 + 0x20, fr + 0x24);
    t71 = xr.r1;
    *G<float>(t67 + 0x30) = f17;
    *G<float>(t67 + 0x38) = f16;
    *G<u8>(t67 + 0x3c) = 3;
    *G<float>(t67 + 0x34) = f16;
    *G<u32>(t67 + 0x2c) = t67;
    *G<u8>(t67 + 0x3d) = 0;
    *G<u8>(t67 + 0x5c) = r7;
    t72 = *G<u8>(r4 + 0x14);
    r6 = t67;
    r10 = fr + 0x24;
    r8 = 3;
    r1 = t71;
    r5 = t67 + 0xc;
    r9 = 0;
    r0 = t72 + 1;
    r2 = 0;
    r14 = 0;
    f0 = f16;
    goto L_19e0f8;
L_19df98:
    t74 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
    r0 = t74;
    if (t74 != 0) goto L_19e180;
    t76 = (u32)sub_1D2564(*G<u32>(r4 + 4));
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_19dfb4:
    return r0;
L_19dfc0:
    t78 = (u32)sub_1F30B0(*G<u32>(r0 + 0x4c), 0x18, 1, r3, f19, f16, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = r6;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r8;
    t80 = (u32)sub_1F44C4(0xc29, 0, 0, 1, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t81 = xr.r1;
    t82 = *G<u8>(r4 + 0x14);
    *G<u8>(r4 + 0x14) = t82 + 1;
    r0 = t82 + 1;
    r1 = t81;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_19e180;
L_19e00c:
    t83 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t83;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t83 != 0) goto L_19e180;
    *G<u8>(*G<u32>(r4 + 4) + 0xf95) = 0;
    t86 = (u32)sub_288418(*G<u32>(r4 + 4));
    t88 = *G<u32>(*G<u32>(r4 + 4) + 0xfd8);
    t91 = vcallx(t88, 11, 1, *G<u32>(*G<u32>(t88) + 0x2c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
    *G<float>(r4 + 0x10) = f19;
    t92 = *G<u8>(r4 + 0x14);
    *G<u8>(r4 + 0x14) = t92 + 1;
    r0 = t92 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_19e180;
L_19e064:
    t93 = *G<float>(r4 + 0x10);
    *G<float>(r4 + 0x10) = t93 - f21;
    if (!((t93 - f21) > f16)) { t94 = *G<u32>(r4 + 8); }
    f0 = t93 - f21;
    f1 = f16;
    r0 = (!((t93 - f21) > f16) ? t94 : r0);
    if ((t93 - f21) > f16) goto L_19e180;
    t96 = (u32)sub_1F30B0(*G<u32>(r0 + 0x4c), 0x18, 1, r3, f19, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = r6;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r8;
    t98 = (u32)sub_1F44C4(0xc2c, 0, 0, 1, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t99 = xr.r1;
    t100 = *G<u8>(r4 + 0x14);
    *G<u8>(r4 + 0x14) = t100 + 1;
    r0 = t100 + 1;
    r1 = t99;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_19e180;
L_19e0cc:
    t101 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t101;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t101 != 0) goto L_19e180;
    t103 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x52, 1);
    r0 = 0x64;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_19e0f8:
    *G<u8>(r4 + 0x14) = r0;
    goto L_19e180;
L_19e100:
    t104 = *G<u32>(r4 + 8);
    *G<float>(fr + 0x24) = f22;
    *G<float>(fr + 0x28) = f20;
    *G<float>(fr + 0x2c) = f18;
    *G<u32>(t104 + 0x10) = r7;
    t105 = (u32)sub_20BDE8(t104 + 0x14, t104);
    t107 = (u32)sub_20BDE8(t104 + 0x20, fr + 0x24);
    t108 = xr.r1;
    *G<float>(t104 + 0x30) = f17;
    *G<float>(t104 + 0x38) = f16;
    *G<u8>(t104 + 0x3c) = 3;
    *G<float>(t104 + 0x34) = f16;
    *G<u32>(t104 + 0x2c) = t104;
    *G<u8>(t104 + 0x3d) = 0;
    *G<u8>(t104 + 0x5c) = r7;
    t109 = *G<u8>(r4 + 0x14);
    *G<u8>(r4 + 0x14) = t109 + 1;
    r6 = t104;
    r10 = fr + 0x24;
    r8 = 3;
    r5 = t104 + 0xc;
    r9 = 0;
    r1 = t108;
    r0 = t109 + 1;
    r2 = 0;
    r14 = 0;
    f0 = f16;
    goto L_19e180;
L_19e16c:
    t111 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
    r0 = ((t111 == 0) ? 1 : t111);
    if (t111 == 0) goto L_19dfb4;
L_19e180:
    return 0;
}

// 0x19e1b4: machine-generated draft
// not decompiled yet: sub_1D2598, sub_1F3BE0
GFUNC(0x19e1b4, u32, sub_19E1B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2df29c;
    t1 = *G<u32>(r0 + 4);
    *G<u8>(t1 + 0x1428) = 1;
    t2 = *G<u32>(r0 + 8);
    r2 = 0x2df29c;
    r4 = r0;
    r1 = 1;
    r5 = t2;
    r0 = t1 + 0x1428;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + 0x4c);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_1F3BE0(r0);
            t5 = *G<u32>(r5 + 0x4c);
            t7 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t5));
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = (u32)HAND(Game_Free(r5));
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_1D2598(r4 + 0xc);
    return HAND(Game_Free(t9 - 0xc));
}

// 0x19e228: machine-generated draft
GFUNC(0x19e228, u32, sub_19E228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x19e23c: machine-generated draft
// not decompiled yet: sub_1DC8B8
GFUNC(0x19e23c, u32, sub_19E23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t3{}, t4{}, t5{};
    float t10{}, t11{}, t12{}, t9{};
    t3 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1, 0, 0, f2, f3);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    if (t3 != 0) { t4 = *G<u8>(r0 + 0x44); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t9;
    f1 = t10;
    f2 = t11;
    f3 = t12;
    r0 = ((t3 != 0) ? t4 : t3);
    if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
        t5 = (u32)sub_1DC8B8(0x1c5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(*G<u32>(r4 + 8) + 0x13be) = ((t5 == 0) ? 0x96 : 0x64);
        return vcall(r4, 9, 0, 0, 0);
    }
    return r0;
}

// 0x19e2b0: machine-generated draft
// not decompiled yet: sub_2093B8
GFUNC(0x19e2b0, u32, sub_19E2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t4{}, t5{}, t8{};
    bool cnd_19e2c8{};
    t1 = *G<u32>(r0 + 0x2c);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_19e2c8:
        t4 = (u32)sub_2093B8(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0xc)));
        t5 = *G<u32>(r5 + 0x2c);
        cnd_19e2c8 = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_19e2c8) goto L_19e2c8;
    }
    t8 = vcall(r5, 11, 1, *G<u32>(*G<u32>(r5) + 0x2c), r3);
    *G<u32>(r5 + 0x30) = *G<u32>(r5 + 0x30) | 1;
    t10 = *G<u32>(r5 + 0x40);
    return (HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t10, 0)), 0u);
}

// 0x19e324: machine-generated draft
// not decompiled yet: sub_1E9DB8
GFUNC(0x19e324, u32, sub_19E324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_1E9DB8(*G<u32>(0x2ef830) + 0xa60, 0);
    *G<u32>(r0 + 0x30) = *G<u32>(r0 + 0x30) & 0xfffffffe;
    t4 = *G<u32>(r0 + 0x40);
    return (HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t4, 0, 0)), 0u);
}

// 0x19e428: machine-generated draft
GFUNC(0x19e428, u32, sub_19E428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_19e464{};
    *G<u32>(r0) = 0x2def9c;
    r4 = 0;
    r6 = r0;
    r1 = 0x2def9c;
    r7 = 0;
L_19e440:
    t1 = *G<u32>((r6 + (r4 << 2)) + 0xc);
    r5 = r6 + (r4 << 2);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(SubObj_Dtor(r0));
        t3 = (u32)HAND(Game_Free(t2));
        *G<u32>(r5 + 0xc) = r7;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_19e464 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_19e464) goto L_19e440;
    return HAND(Game_Free(r6));
}

// 0x19e534: machine-generated draft
GFUNC(0x19e534, u32, sub_19E534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x19e538: machine-generated draft
GFUNC(0x19e538, u32, sub_19E538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x19e53c: machine-generated draft
GFUNC(0x19e53c, u32, sub_19E53C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x19e540: machine-generated draft
GFUNC(0x19e540, u32, sub_19E540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x19e544: machine-generated draft
GFUNC(0x19e544, u32, sub_19E544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x19e560: machine-generated draft
// not decompiled yet: sub_1CF6A4, sub_1CF730, sub_1CF990, sub_1D515C, sub_1D5278, sub_1DE860, sub_20A514
GFUNC(0x19e560, u32, sub_19E560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0) = (t3 << 0x1c) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r5 = r0;
    r8 = r0 + 0x3b8;
    r9 = r0 + 0x3be;
    r6 = t1;
    r1 = t8;
    r11 = t2 + 0x97;
    r2 = 0;
    r10 = (t3 << 3) >> 0x1d;
    r14 = 0;
    r4 = r0 + 0x312;
    r7 = r0 + 0x314;
    r0 = t9;
    if (t9 != 0) {
        if (r0 == 1) goto L_19e6f4;
        if (r0 != 2) goto L_19e71c;
        goto L_19e734;
    }
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_1CF730(*G<u32>(0x2ec77c), t10, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t14 = (u32)sub_1D515C(*G<u32>(0x2ec77c));
    t17 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t18 = *G<u32>(r6);
    t19 = *G<u32>(0x2ec8d0);
    t21 = *G<u32>(*G<u32>(t19 + 0x4f0));
    if (t21 > ((t18 << 0xb) >> 0x17)) { *G<u32>(t19 + 0x4f8) = (t18 << 0xb) >> 0x17; }
    if (t21 > ((t18 << 0xb) >> 0x17)) { *G<u8>(t19 + 0x500) = ((t21 > ((t18 << 0xb) >> 0x17)) ? 1 : t21); }
    t22 = (u32)HAND(Cursor_ElementAddr(t19 + 0x4ec, ((t21 <= ((t18 << 0xb) >> 0x17)) ? 0xffffffff : ((t18 << 0xb) >> 0x17))));
    *G<u32>(t19 + 0x4fc) = t22;
    t23 = *G<u32>(t22);
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t19 + 0x4ec;
    if (t23 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t24 = *G<u16>(r9);
        t25 = *G<u16>(r8);
        t27 = (u32)sub_1D5278(*G<u32>(0x2ec77c), r1, t25, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t28 = xr.r1;
        r0 = t27;
        r3 = 0;
        r2 = 0;
        r1 = t28;
        r14 = 0;
    }
    t29 = *G<u8>(r11);
    *G<u16>(r7) = ftou(((float)(s32)t29 * 0.5f));
    t31 = (u32)sub_1DE860(*G<u32>(0x2ec77c), r10);
    t32 = xr.r1;
    t33 = *G<u32>((r6 + (r10 << 3)) + 0xc);
    r0 = t33;
    f1 = 0.5f;
    r5 = 0x2ec77c;
    f0 = u2f(ftou(((float)(s32)t29 * 0.5f)));
    r1 = t32;
    r2 = 0;
    r14 = 0;
    if ((t33 & 0x200) != 0) {
        t35 = (u32)sub_1DE860(*G<u32>(r5), r10);
        *G<u8>(t35 + 0x41a) = 5;
        r0 = t35;
        r1 = 5;
        r2 = 0;
        r14 = 0;
    }
    t37 = *G<u16>(r4);
    *G<u16>(r4) = t37 + 1;
    r0 = t37 + 1;
    goto L_19e71c;
L_19e6f4:
    t38 = *G<u16>(r7);
    if (t38 != 0) { *G<u16>(r7) = ((t38 != 0) ? (t38 - 1) : t38); }
    r0 = ((t38 != 0) ? (t38 - 1) : t38);
    if (t38 == 0) {
        t39 = (u32)sub_1CF6A4(r5);
        t40 = xr.r1;
        r0 = t39;
        r1 = t40;
        r2 = 0;
        r14 = 0;
        if (t39 == 0) goto L_19e728;
    }
L_19e71c:
    return 0;
L_19e728:
    t41 = *G<u16>(r4);
    *G<u16>(r4) = t41 + 1;
    r0 = t41 + 1;
L_19e734:
    return 1;
}

// 0x19e758: machine-generated draft
// not decompiled yet: sub_1CF250, sub_1CF354, sub_1CF444, sub_1CF6A4, sub_1CF730, sub_1CF990, sub_1D5278, sub_1DE860, sub_20A514
GFUNC(0x19e758, u32, sub_19E758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t62{}, t64{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t83{}, t84{}, t85{}, t86{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0x14) = r0 + 0x3be;
    *G<u32>(fr + 0x34) = r0 + 0x316;
    t2 = *G<u32>(r0 + 0x1d0);
    t3 = *G<u32>(t2);
    *G<u32>(fr + 0x28) = (t3 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t2);
    *G<u32>(fr + 0xc) = t5;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r5 = r0;
    r10 = r0 + 0x3b8;
    r1 = t8;
    r7 = t2;
    r9 = t1 + 0x97;
    r11 = 0x2ec77c;
    r2 = 0;
    r14 = 0;
    r4 = r0 + 0x312;
    r6 = r0 + 0x314;
    r8 = r0 + 0x318;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_19e810;
        case 1: goto L_19e8cc;
        case 2: goto L_19e904;
        case 3: goto L_19eb08;
        case 4: goto L_19eb78;
    }
    goto L_19eb54;
L_19e810:
    t10 = *G<u32>(fr + 0x28);
    t12 = (u32)sub_1CF444(*G<u32>(r11), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t15 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u32>(r7);
    t17 = *G<u32>(0x2ec8d0);
    t19 = *G<u32>(*G<u32>(t17 + 0x4f0));
    if (t19 > ((t16 << 0xb) >> 0x17)) { *G<u32>(t17 + 0x4f8) = (t16 << 0xb) >> 0x17; }
    if (t19 > ((t16 << 0xb) >> 0x17)) { *G<u8>(t17 + 0x500) = ((t19 > ((t16 << 0xb) >> 0x17)) ? 1 : t19); }
    t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0x4ec, ((t19 <= ((t16 << 0xb) >> 0x17)) ? 0xffffffff : ((t16 << 0xb) >> 0x17))));
    *G<u32>(t17 + 0x4fc) = t20;
    t21 = *G<u32>(t20);
    r1 = t21;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t17 + 0x4ec;
    if (t21 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = *G<u32>(fr + 0x14);
        t23 = *G<u16>(r10);
        t24 = *G<u16>(t22);
        t26 = (u32)sub_1D5278(*G<u32>(r11), r1, t23, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = xr.r1;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r1 = t27;
        r14 = 0;
    }
    t28 = *G<u8>(r9);
    *G<u16>(r6) = ftou(((float)(s32)t28 * f16));
    t29 = *G<u16>(r4);
    *G<u16>(r4) = t29 + 1;
    r0 = t29 + 1;
    f0 = u2f(ftou(((float)(s32)t28 * f16)));
    goto L_19eb54;
L_19e8cc:
    t30 = *G<u16>(r6);
    r0 = t30;
    if (t30 == 0) goto L_19e8e4;
L_19e8d8:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_19eb54;
L_19e8e4:
    t31 = (u32)sub_1CF6A4(r5);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r14 = 0;
    if (t31 != 0) goto L_19eb54;
    t33 = *G<u16>(r4);
    *G<u16>(r4) = t33 + 1;
    r0 = t33 + 1;
L_19e904:
    t34 = *G<u32>(fr + 0);
    t36 = (u32)sub_1DE860(*G<u32>(r11), t34);
    t38 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x10) = t36;
    *G<u32>(fr + 0x2c) = t36 + 0x3b8;
    *G<u32>(fr + 0x30) = t36 + 0x3be;
    t39 = *G<u32>(fr + 0);
    t41 = (u32)sub_1CF730(*G<u32>(r11), t39, 0, 0, f17, f1, 0, 0, f2, f3);
    t42 = *G<u32>(fr + 0x34);
    t43 = *G<u32>(fr + 0xc);
    *G<u16>(t42) = 0;
    *G<u16>(t36 + 0x316) = 0;
    t44 = *G<u16>((r7 + (t38 << 3)) + 8);
    r1 = t44;
    r0 = 0;
    r5 = t43 & 0xff;
    r2 = t42;
    r14 = 0;
    r10 = t36 + 0x316;
    r11 = (r7 + (t38 << 3)) + 8;
    r3 = 0;
    if (t44 != 0) {
        t45 = *G<u32>(fr + 0x2c);
        t46 = *G<u32>(fr + 0x30);
        t47 = *G<u16>(t45);
        t48 = *G<u16>(t46);
        *G<u32>(fr + 0) = t47;
        *G<u32>(fr + 4) = t48;
        *G<u32>(fr + 8) = r1;
        t50 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r11, r5, 0x91e, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<u16>(r10) = 1;
        t51 = *G<u8>(r9);
        r2 = 0;
        r0 = 1;
        r3 = 0;
        r1 = t51;
        r14 = 0;
        r5 = r5 + t51;
    }
    t52 = *G<u32>(r11 + 4);
    r1 = t52;
    if ((t52 & 0x780000) != 0) {
        t53 = *G<u32>(0x2ec8d0);
        t55 = *G<u32>(*G<u32>(t53 + 0x218));
        if (t55 > ((r1 << 0x11) >> 0x1b)) { *G<u32>(t53 + 0x220) = (r1 << 0x11) >> 0x1b; }
        if (t55 > ((r1 << 0x11) >> 0x1b)) { *G<u8>(t53 + 0x228) = ((t55 > ((r1 << 0x11) >> 0x1b)) ? 1 : t55); }
        t56 = (u32)HAND(Cursor_ElementAddr(t53 + 0x214, ((t55 <= ((r1 << 0x11) >> 0x1b)) ? 0xffffffff : ((r1 << 0x11) >> 0x1b))));
        *G<u32>(t53 + 0x224) = t56;
        t57 = *G<u16>(r11);
        r0 = t56;
        r1 = t57;
        r7 = t53 + 0x214;
        r2 = 0;
        r14 = 0;
        if (t57 != 0) {
            t58 = *G<u32>(fr + 0x30);
            t59 = *G<u32>(fr + 0x2c);
            t60 = *G<u16>(t58);
            *G<u32>(fr + 0) = *G<u16>(t59);
            *G<u32>(fr + 4) = t60;
            *G<u32>(fr + 8) = 0;
            t62 = *G<u16>(r0 + 0x1e);
            t64 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r5, t62, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t64;
            r14 = 0;
        } else {
            t66 = *G<u16>(*G<u32>(fr + 0x30));
            t68 = *G<u16>(*G<u32>(fr + 0x2c));
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 4) = t66;
            *G<u32>(fr + 0) = t68;
            t69 = *G<u16>(r0 + 0x1e);
            t71 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r11, r5, t69, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t71;
            r14 = 0;
        }
        t72 = *G<u8>(r9);
        *G<u16>(r10) = 1;
        r1 = t72;
        r0 = 1;
        r5 = r5 + t72;
    } else {
        if (r0 == 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t74 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r5, 0x920, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t75 = *G<u8>(r9);
            r0 = t75;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + t75;
        }
    }
    *G<u16>(r6) = ftou(((float)(s32)r5 * f16));
    *G<u16>(r8) = 0x1e;
    t76 = *G<u16>(r4);
    *G<u16>(r4) = t76 + 1;
    f0 = u2f(ftou(((float)(s32)r5 * f16)));
    r1 = 0x1e;
    r0 = t76 + 1;
    goto L_19eb54;
L_19eb08:
    t77 = *G<u16>(r6);
    r0 = t77;
    if (t77 != 0) goto L_19e8d8;
    t78 = *G<u16>(r8);
    r0 = t78;
    if (t78 == 0) goto L_19eb6c;
    *G<u16>(r8) = r0 - 1;
    t79 = *G<u32>(fr + 0);
    t81 = (u32)sub_1DE860(*G<u32>(r11), t79);
    t83 = *G<u16>(0x316 + t81);
    r0 = t81;
    r1 = t83;
    r2 = 0;
    r14 = 0;
    if (t83 != 1) goto L_19eb64;
    t84 = (u32)sub_1CF6A4(r0);
    t85 = xr.r1;
    r0 = t84;
    r1 = t85;
    r2 = 0;
    r14 = 0;
    if (t84 == 0) goto L_19eb64;
L_19eb54:
    return 0;
L_19eb64:
    *G<u16>(r8) = 0;
    r0 = 0;
L_19eb6c:
    t86 = *G<u16>(r4);
    *G<u16>(r4) = t86 + 1;
    r0 = t86 + 1;
L_19eb78:
    return 1;
}

// 0x19eb8c: machine-generated draft
// not decompiled yet: sub_1CF0A4, sub_1CF250, sub_1CF354, sub_1CF444, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE860, sub_1FDF88, sub_20A514
GFUNC(0x19eb8c, u32, sub_19EB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t101{}, t102{}, t104{}, t106{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t55{}, t57{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t72{}, t73{}, t75{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t85{}, t87{}, t88{}, t9{}, t90{}, t92{}, t94{}, t95{}, t97{}, t99{};
    bool cnd_19edfc{}, cnd_19f0f8{};
    u32 fl_19ee40a{}, fl_19ee40b{}, fl_19eeb0a{}, fl_19eeb0b{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0xc) = t2 + 0x97;
    *G<u32>(fr + 0x20) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x10) = r0 + 0x314;
    *G<u32>(fr + 0x14) = r0 + 0x318;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r5 = r0 + 0x3b8;
    r6 = r0 + 0x3be;
    r11 = 0x2ec77c;
    r7 = t1;
    r1 = t8;
    r9 = (t3 << 0x1c) >> 0x1d;
    r2 = 0;
    r14 = 0;
    r8 = r0 + 0x312;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_19ec38;
        case 1: goto L_19ecf8;
        case 2: goto L_19ed38;
        case 3: goto L_19f074;
        case 4: goto L_19f12c;
    }
    goto L_19f0e8;
L_19ec38:
    t11 = (u32)sub_1CF444(*G<u32>(r11), r9, 0, 0, f17, f1, 0, 0, f2, f3);
    t14 = vcall(r4, 5);
    t15 = *G<u32>(r7);
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0x4f0));
    if (t18 > ((t15 << 0xb) >> 0x17)) { *G<u32>(t16 + 0x4f8) = (t15 << 0xb) >> 0x17; }
    if (t18 > ((t15 << 0xb) >> 0x17)) { *G<u8>(t16 + 0x500) = ((t18 > ((t15 << 0xb) >> 0x17)) ? 1 : t18); }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0x4ec, ((t18 <= ((t15 << 0xb) >> 0x17)) ? 0xffffffff : ((t15 << 0xb) >> 0x17))));
    *G<u32>(t16 + 0x4fc) = t19;
    t20 = *G<u32>(t19);
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t16 + 0x4ec;
    if (t20 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t21 = *G<u16>(r6);
        t22 = *G<u16>(r5);
        t24 = (u32)sub_1D5278(*G<u32>(r11), r1, t22, t21, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t25 = xr.r1;
        r0 = t24;
        r3 = 0;
        r2 = 0;
        r1 = t25;
        r14 = 0;
    }
    t26 = *G<u32>(fr + 0xc);
    t27 = *G<u32>(fr + 0x10);
    t28 = *G<u8>(t26);
    *G<u16>(t27) = ftou(((float)(s32)t28 * f16));
    t29 = *G<u16>(r8);
    *G<u16>(r8) = t29 + 1;
    r0 = t29 + 1;
    r1 = t27;
    f0 = u2f(ftou(((float)(s32)t28 * f16)));
    goto L_19f0e8;
L_19ecf8:
    t31 = *G<u16>(*G<u32>(fr + 0x10));
    r0 = t31;
    if (t31 == 0) goto L_19ed18;
L_19ed08:
    t32 = *G<u32>(fr + 0x10);
    *G<u16>(t32) = r0 - 1;
    r1 = t32;
    r0 = r0 - 1;
    goto L_19f0e8;
L_19ed18:
    t33 = (u32)sub_1CF6A4(r4);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r14 = 0;
    if (t33 != 0) goto L_19f0e8;
    t35 = *G<u16>(r8);
    *G<u16>(r8) = t35 + 1;
    r0 = t35 + 1;
L_19ed38:
    t37 = (u32)sub_1CF0A4(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t39 = *G<u8>(*G<u32>(r11) + 0x1eac);
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r9 = 0;
    r10 = 0;
    r6 = 0;
    r4 = 0;
    if ((s32)t39 > (s32)0) {
    L_19ed7c:
        t41 = (u32)sub_1DE860(*G<u32>(r11), r4);
        *G<u16>(t41 + 0x316) = 0;
        t43 = *G<u16>((r7 + (r4 << 3)) + 8);
        r0 = t41 + 0x316;
        r1 = (r7 + (r4 << 3)) + 8;
        r2 = 0;
        r14 = 0;
        r12 = t41;
        r6 = t43;
        if (t43 != 0) {
            *G<u16>(r0) = 1;
            *G<u32>(fr + 0x24) = (u32)(u16)r4;
            t44 = *G<u16>(r1);
            r3 = t44;
            r6 = t44 + r9;
            r10 = (u32)(u16)(r10 + 1);
            r9 = (u32)(u16)(t44 + r9);
        }
        t45 = *G<u32>(r1 + 4);
        r6 = t45;
        if ((t45 & 0x780000) != 0) {
            t46 = *G<u32>(fr + 0x18);
            *G<u16>(r0) = 1;
            *G<u32>(fr + 0x1c) = r4 & 0xff;
            *G<u32>(fr + 0x18) = (t46 + 1) & 0xff;
            r14 = t46 + 1;
            r6 = (t46 + 1) & 0xff;
            r0 = r4 & 0xff;
        }
        t47 = *G<u32>(r1 + 4);
        *G<u32>(fr + 0) = r2;
        *G<u32>(fr + 4) = r2;
        *G<u32>(fr + 8) = r2;
        t48 = (u32)sub_1CF354(r12, r1, r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t50 = *G<u8>(*G<u32>(r11) + 0x1eac);
        cnd_19edfc = (s32)t50 > (s32)(r4 + 1);
        r0 = t50;
        r3 = 0;
        r6 = (t47 << 0x11) >> 0x1b;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_19edfc) goto L_19ed7c;
    }
    t51 = *G<u32>(fr + 0x24);
    t53 = (u32)sub_1DE860(*G<u32>(r11), t51);
    fl_19ee40a = r10;
    fl_19ee40b = 1;
    r1 = t53 + 0x3be;
    r0 = t53 + 0x3b8;
    r4 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t53;
    if (r10 == 1) goto L_19ef60;
    if (fl_19ee40a > fl_19ee40b) {
        t55 = (u32)sub_1FDF88(r9, r10);
        *G<u32>(fr + 0) = t55;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t57 = (u32)sub_1CF250(r7, 0, r5, 0x91f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t59 = *G<u8>(*G<u32>(fr + 0xc));
        r1 = 0;
        r0 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 1;
        r5 = r5 + t59;
    }
L_19eeb0:
    t60 = *G<u32>(fr + 0x1c);
    t62 = (u32)sub_1DE860(*G<u32>(r11), t60);
    t63 = xr.r1;
    t64 = *G<u32>(fr + 0x18);
    fl_19eeb0a = t64;
    fl_19eeb0b = 1;
    r1 = t63;
    r0 = t64;
    r2 = 0;
    r14 = 0;
    r10 = t62;
    r9 = t62 + 0x3b8;
    r7 = t62 + 0x3be;
    if (t64 == 1) goto L_19ef94;
    if (fl_19eeb0a < fl_19eeb0b) goto L_19f000;
    t65 = *G<u32>(0x2ec8d0);
    t67 = *G<u32>(*G<u32>(t65 + 0x218));
    if (t67 > r6) { *G<u32>(t65 + 0x220) = r6; }
    if (t67 > r6) { *G<u8>(t65 + 0x228) = ((t67 > r6) ? 1 : t67); }
    t68 = (u32)HAND(Cursor_ElementAddr(t65 + 0x214, ((t67 <= r6) ? 0xffffffff : r6)));
    *G<u32>(t65 + 0x224) = t68;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t70 = (u32)sub_1CF250(r10, 0, r5, *G<u16>(t68 + 0x16), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t72 = *G<u8>(*G<u32>(fr + 0xc));
    r0 = t72;
    r1 = 0;
    r4 = t65 + 0x214;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = r5 + t72;
    goto L_19f03c;
L_19ef60:
    t73 = *G<u16>(r1);
    *G<u32>(fr + 0) = *G<u16>(r0);
    *G<u32>(fr + 4) = t73;
    *G<u32>(fr + 8) = r9;
    t75 = (u32)sub_1CF250(r7, 0, r5, 0x91e, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t77 = *G<u8>(*G<u32>(fr + 0xc));
    r1 = 0;
    r0 = t77;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 1;
    r5 = r5 + t77;
    goto L_19eeb0;
L_19ef94:
    t78 = *G<u32>(0x2ec8d0);
    t80 = *G<u32>(*G<u32>(t78 + 0x218));
    if (t80 > r6) { *G<u32>(t78 + 0x220) = r6; }
    if (t80 > r6) { *G<u8>(t78 + 0x228) = ((t80 > r6) ? 1 : t80); }
    t81 = (u32)HAND(Cursor_ElementAddr(t78 + 0x214, ((t80 <= r6) ? 0xffffffff : r6)));
    *G<u32>(t78 + 0x224) = t81;
    t82 = *G<u16>(r7);
    *G<u32>(fr + 0) = *G<u16>(r9);
    *G<u32>(fr + 4) = t82;
    *G<u32>(fr + 8) = 0;
    t85 = (u32)sub_1CF250(r10, 0, r5, *G<u16>(t81 + 0x12), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t87 = *G<u8>(*G<u32>(fr + 0xc));
    r0 = t87;
    r1 = 0;
    r4 = t78 + 0x214;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = r5 + t87;
    goto L_19f03c;
L_19f000:
    if (r4 == 0) {
        t88 = *G<u32>(fr + 0x20);
        t90 = (u32)sub_1DE860(*G<u32>(r11), t88);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t92 = (u32)sub_1CF250(t90, 0, r5, 0x920, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t94 = *G<u8>(*G<u32>(fr + 0xc));
        r1 = 0;
        r0 = t94;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = r5 + t94;
    }
L_19f03c:
    t95 = *G<u32>(fr + 0x10);
    *G<u16>(t95) = ftou(((float)(s32)r5 * f16));
    *G<u16>(*G<u32>(fr + 0x14)) = 0x1e;
    t97 = *G<u16>(r8);
    *G<u16>(r8) = t97 + 1;
    f0 = u2f(ftou(((float)(s32)r5 * f16)));
    r1 = t95;
    r2 = 0x1e;
    r0 = t97 + 1;
    goto L_19f0e8;
L_19f074:
    t99 = *G<u16>(*G<u32>(fr + 0x10));
    r0 = t99;
    if (t99 != 0) goto L_19ed08;
    t101 = *G<u16>(*G<u32>(fr + 0x14));
    r0 = t101;
    if (t101 == 0) goto L_19f120;
    t102 = *G<u32>(fr + 0x14);
    *G<u16>(t102) = r0 - 1;
    t104 = *G<u8>(*G<u32>(r11) + 0x1eac);
    r1 = t102;
    r0 = t104;
    r4 = 0;
    if ((s32)t104 <= (s32)0) goto L_19f114;
L_19f0bc:
    t106 = (u32)sub_1DE860(*G<u32>(r11), r4);
    t108 = *G<u16>(0x316 + t106);
    r0 = t106;
    r1 = t108;
    r2 = 0;
    r14 = 0;
    if (t108 != 1) goto L_19f0f8;
    t109 = (u32)sub_1CF6A4(r0);
    t110 = xr.r1;
    r0 = t109;
    r1 = t110;
    r2 = 0;
    r14 = 0;
    if (t109 == 0) goto L_19f0f8;
L_19f0e8:
    return 0;
L_19f0f8:
    t112 = *G<u8>(*G<u32>(r11) + 0x1eac);
    cnd_19f0f8 = (s32)t112 > (s32)(r4 + 1);
    r0 = t112;
    r4 = r4 + 1;
    if (cnd_19f0f8) goto L_19f0bc;
L_19f114:
    t113 = *G<u32>(fr + 0x14);
    *G<u16>(t113) = 0;
    r1 = t113;
    r0 = 0;
L_19f120:
    t114 = *G<u16>(r8);
    *G<u16>(r8) = t114 + 1;
    r0 = t114 + 1;
L_19f12c:
    return 1;
}

// 0x19f144: machine-generated draft
// not decompiled yet: sub_1CEF2C, sub_1CF250, sub_1CF354, sub_1CF444, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE974, sub_20A514
GFUNC(0x19f144, u32, sub_19F144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t103{}, t105{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t12{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t93{}, t95{}, t97{}, t98{};
    bool cnd_19f628{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0x18) = r0 + 0x316;
    t2 = *G<u32>(r0 + 0x1d0);
    t3 = *G<u32>(t2);
    *G<u32>(fr + 0x2c) = (t3 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t2);
    *G<u32>(fr + 0xc) = t5;
    *G<u32>(fr + 0x28) = r0 + 0x318;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r8 = r0 + 0x3b8;
    r10 = r0 + 0x3be;
    r11 = 0x2ec77c;
    r1 = t8;
    r6 = t2;
    r9 = t1 + 0x97;
    r2 = 0;
    r14 = 0;
    r5 = r0 + 0x312;
    r7 = r0 + 0x314;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_19f1fc;
        case 1: goto L_19f2b4;
        case 2: goto L_19f2ec;
        case 3: goto L_19f6b8;
        case 4: goto L_19f734;
    }
    goto L_19f70c;
L_19f1fc:
    t10 = *G<u32>(fr + 0x2c);
    t12 = (u32)sub_1CF444(*G<u32>(r11), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t15 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u32>(r6);
    t17 = *G<u32>(0x2ec8d0);
    t19 = *G<u32>(*G<u32>(t17 + 0x4f0));
    if (t19 > ((t16 << 0xb) >> 0x17)) { *G<u32>(t17 + 0x4f8) = (t16 << 0xb) >> 0x17; }
    if (t19 > ((t16 << 0xb) >> 0x17)) { *G<u8>(t17 + 0x500) = ((t19 > ((t16 << 0xb) >> 0x17)) ? 1 : t19); }
    t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0x4ec, ((t19 <= ((t16 << 0xb) >> 0x17)) ? 0xffffffff : ((t16 << 0xb) >> 0x17))));
    *G<u32>(t17 + 0x4fc) = t20;
    t21 = *G<u32>(t20);
    r1 = t21;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t17 + 0x4ec;
    if (t21 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = *G<u16>(r10);
        t23 = *G<u16>(r8);
        t25 = (u32)sub_1D5278(*G<u32>(r11), r1, t23, t22, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t26 = xr.r1;
        r0 = t25;
        r3 = 0;
        r2 = 0;
        r1 = t26;
        r14 = 0;
    }
    t27 = *G<u8>(r9);
    *G<u16>(r7) = ftou(((float)(s32)t27 * f16));
    t28 = *G<u16>(r5);
    *G<u16>(r5) = t28 + 1;
    r0 = t28 + 1;
    f0 = u2f(ftou(((float)(s32)t27 * f16)));
    goto L_19f70c;
L_19f2b4:
    t29 = *G<u16>(r7);
    r0 = t29;
    if (t29 == 0) goto L_19f2cc;
L_19f2c0:
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_19f70c;
L_19f2cc:
    t30 = (u32)sub_1CF6A4(r4);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r14 = 0;
    if (t30 != 0) goto L_19f70c;
    t32 = *G<u16>(r5);
    *G<u16>(r5) = t32 + 1;
    r0 = t32 + 1;
L_19f2ec:
    t33 = *G<u32>(fr + 0);
    t35 = (u32)sub_1DE974(*G<u32>(r11), t33);
    *G<u32>(fr + 0x10) = t35;
    t36 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x34) = t35 + 0x330;
    t37 = *G<u32>(fr + 0x10);
    t38 = *G<u16>(t35 + 0x3b8);
    t40 = (u32)sub_1CEF2C(*G<u32>(r11), t38 & 0xff, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x38) = 0;
    t41 = *G<u32>(fr + 0xc);
    t42 = *G<u32>(fr + 0x18);
    *G<u16>(t42) = 0;
    *G<u16>(t37 + 0x316) = 0;
    t43 = *G<u16>((r6 + (t36 << 3)) + 0x48);
    r1 = t42;
    r0 = t43;
    r2 = 0;
    r14 = 0;
    r8 = t35 + 0x3b8;
    r10 = t37 + 0x316;
    r6 = (r6 + (t36 << 3)) + 0x48;
    r3 = 0;
    r4 = t41 & 0xff;
    if (t43 != 0) {
        t44 = *G<u32>(r6 + 4);
        r0 = t44;
        if ((t44 & 8) != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t46 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4, 0x9cd, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t46;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r4 = r4 + 4;
        } else {
            if ((r0 & 0x10) != 0) {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t48 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4, 0x9cf, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t48;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                r4 = r4 + 4;
            }
        }
        t49 = *G<u16>(r8);
        t50 = *G<u16>(r6);
        *G<u32>(fr + 0) = t49;
        *G<u32>(fr + 4) = t50;
        *G<u32>(fr + 8) = 0;
        t52 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r6, r4, 0x903, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<u32>(fr + 0x38) = 1;
        *G<u16>(r10) = 1;
        t53 = *G<u32>(r6 + 4);
        t54 = *G<u8>(r9);
        r0 = t53;
        r1 = t54;
        r2 = 1;
        r3 = 0;
        r14 = 0;
        r4 = r4 + t54;
        if ((t53 & 0x1000000) != 0) {
            t55 = *G<u32>(0x2ec8d0);
            t57 = *G<u32>(*G<u32>(t55 + 0x218));
            if (t57 > 6) { *G<u32>(t55 + 0x220) = 6; }
            if (t57 > 6) { *G<u8>(t55 + 0x228) = r2; }
            t58 = (u32)HAND(Cursor_ElementAddr(t55 + 0x214, ((t57 <= 6) ? 0xffffffff : 6)));
            *G<u32>(t55 + 0x224) = t58;
            t59 = *G<u16>(r8);
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = t59;
            *G<u32>(fr + 8) = 0;
            t60 = *G<u16>(t58 + 0x20);
            t62 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4, t60, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t63 = *G<u8>(r9);
            r0 = t63;
            r1 = 0;
            r11 = t55 + 0x214;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r4 = r4 + t63;
        }
    }
    t64 = *G<u32>(r6 + 4);
    r0 = t64;
    if ((t64 & 0x780000) != 0) {
        t65 = *G<u32>(0x2ec8d0);
        t67 = *G<u32>(*G<u32>(t65 + 0x218));
        if (t67 > ((r0 << 0x11) >> 0x1b)) { *G<u32>(t65 + 0x220) = (r0 << 0x11) >> 0x1b; }
        if (t67 > ((r0 << 0x11) >> 0x1b)) { *G<u8>(t65 + 0x228) = ((t67 > ((r0 << 0x11) >> 0x1b)) ? 1 : t67); }
        t68 = (u32)HAND(Cursor_ElementAddr(t65 + 0x214, ((t67 <= ((r0 << 0x11) >> 0x1b)) ? 0xffffffff : ((r0 << 0x11) >> 0x1b))));
        *G<u32>(t65 + 0x224) = t68;
        t69 = *G<u16>(r6);
        t70 = *G<u16>(r8);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t70;
        *G<u32>(fr + 8) = 0;
        t71 = *G<u16>(t68 + 0x14);
        r1 = 0;
        r0 = t68;
        r11 = t65 + 0x214;
        r2 = r4;
        r14 = 0;
        r3 = t71;
        if (t69 != 0) {
            t73 = (u32)sub_1CF250(*G<u32>(fr + 0x10), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t73;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t75 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r6, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t75;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t76 = *G<u8>(r9);
        *G<u16>(r10) = 1;
        r1 = t76;
        r0 = 1;
        r4 = r4 + t76;
    } else {
        t77 = *G<u32>(fr + 0x38);
        r1 = t77;
        if (t77 == 0) {
            if ((r0 & 0x7c00) != 0) {
                t78 = *G<u32>(0x2ec8d0);
                t80 = *G<u32>(*G<u32>(t78 + 0x218));
                if (t80 > ((r0 << 0x11) >> 0x1b)) { *G<u32>(t78 + 0x220) = (r0 << 0x11) >> 0x1b; }
                if (t80 > ((r0 << 0x11) >> 0x1b)) { *G<u8>(t78 + 0x228) = ((t80 > ((r0 << 0x11) >> 0x1b)) ? 1 : t80); }
                t81 = (u32)HAND(Cursor_ElementAddr(t78 + 0x214, ((t80 <= ((r0 << 0x11) >> 0x1b)) ? 0xffffffff : ((r0 << 0x11) >> 0x1b))));
                *G<u32>(t78 + 0x224) = t81;
                t82 = *G<u32>(r6 + 4);
                t84 = *G<u8>((*G<u32>(fr + 0x34) + ((t82 << 0x11) >> 0x1b)) + 0x70);
                r1 = t84;
                r0 = t81;
                r8 = t78 + 0x214;
                r2 = t82 << 0x11;
                r14 = 0;
                if (t84 == 0) {
                    t85 = *G<u8>(r0 + 0x27);
                    r2 = t85 << 0x1c;
                    r1 = 1;
                    if (1 != ((t85 << 0x1c) >> 0x1d)) goto L_19f5fc;
                    t86 = *G<u32>(fr + 0x34);
                    t87 = *G<u8>(r0 + 0x29);
                    t88 = *G<u8>(t87 + (t86 + 0x70));
                    r1 = t88;
                    r2 = t87;
                    if (t88 == 0) goto L_19f5fc;
                }
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t90 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4, 0x9b1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t90;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                goto L_19f674;
            L_19f5fc:
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t91 = *G<u16>(r0 + 0x10);
                t93 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4, t91, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r1 = 0;
                r3 = 0;
                r0 = t93;
                r2 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                cnd_19f628 = (r0 & 0x10) == 0;
                r0 = 0;
                if (!(cnd_19f628)) {
                    t95 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4, 0x9d1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    r3 = 0;
                    r0 = t95;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                } else {
                    t97 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4, 0x915, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    r3 = 0;
                    r0 = t97;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                }
            }
        L_19f674:
            t98 = *G<u8>(r9);
            *G<u16>(r10) = 0;
            r1 = t98;
            r0 = 0;
            r4 = r4 + t98;
        }
    }
    *G<u16>(r7) = ftou(((float)(s32)r4 * f16));
    *G<u16>(*G<u32>(fr + 0x28)) = 0x1e;
    t100 = *G<u16>(r5);
    *G<u16>(r5) = t100 + 1;
    f0 = u2f(ftou(((float)(s32)r4 * f16)));
    r1 = 0x1e;
    r0 = t100 + 1;
    goto L_19f70c;
L_19f6b8:
    t101 = *G<u16>(r7);
    r0 = t101;
    if (t101 != 0) goto L_19f2c0;
    t103 = *G<u16>(*G<u32>(fr + 0x28));
    r0 = t103;
    if (t103 == 0) goto L_19f728;
    *G<u16>(*G<u32>(fr + 0x28)) = r0 - 1;
    t105 = *G<u32>(fr + 0);
    t107 = (u32)sub_1DE974(*G<u32>(r11), t105);
    t108 = *G<u16>(0x316 + t107);
    r1 = t108;
    r0 = t107;
    r2 = 0;
    r14 = 0;
    if (t108 != 1) goto L_19f71c;
    t109 = (u32)sub_1CF6A4(r0);
    t110 = xr.r1;
    r0 = t109;
    r1 = t110;
    r2 = 0;
    r14 = 0;
    if (t109 == 0) goto L_19f71c;
L_19f70c:
    return 0;
L_19f71c:
    t111 = *G<u32>(fr + 0x28);
    *G<u16>(t111) = 0;
    r1 = t111;
    r0 = 0;
L_19f728:
    t112 = *G<u16>(r5);
    *G<u16>(r5) = t112 + 1;
    r0 = t112 + 1;
L_19f734:
    return 1;
}

// 0x19f754: machine-generated draft
// not decompiled yet: sub_1CF250, sub_1CF354, sub_1CF444, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1D5478, sub_1DE974, sub_1E4360, sub_1FDF88, sub_20A514, sub_280EF4
GFUNC(0x19f754, u32, sub_19F754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t100{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t114{}, t115{}, t116{}, t118{}, t119{}, t121{}, t122{}, t124{}, t126{}, t127{}, t129{}, t130{}, t132{}, t134{}, t135{}, t137{}, t138{}, t14{}, t140{}, t142{}, t143{}, t144{}, t145{}, t147{}, t149{}, t15{}, t151{}, t153{}, t154{}, t156{}, t158{}, t159{}, t16{}, t160{}, t161{}, t163{}, t164{}, t165{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t62{}, t63{}, t65{}, t66{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t146{};
    bool cnd_19faa0{}, cnd_19ffcc{};
    u32 fl_19fad8a{}, fl_19fad8b{}, fl_19fb44a{}, fl_19fb44b{}, fl_19fd14a{}, fl_19fd14b{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0x30) = t2 + 0x97;
    *G<u32>(fr + 0x28) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    *G<u32>(fr + 0x38) = r0 + 0x314;
    *G<u32>(fr + 0x3c) = r0 + 0x318;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r4 = r0;
    r5 = r0 + 0x3b8;
    r6 = r0 + 0x3be;
    r10 = 0x2ec77c;
    r7 = t1;
    r1 = t8;
    r11 = (t3 << 0x1c) >> 0x1d;
    r2 = 0;
    r14 = 0;
    r8 = r0 + 0x312;
    f17 = 0.0f;
    f16 = 0.5f;
    r9 = 0;
    r0 = t9;
    switch (t9) {
        case 0: goto L_19f804;
        case 1: goto L_19f8c0;
        case 2: goto L_19f900;
        case 3: goto L_19ff48;
        case 4: goto L_19fffc;
    }
    goto L_19ffbc;
L_19f804:
    t11 = (u32)sub_1CF444(*G<u32>(r10), r11, 0, 0, f17, f1, 0, 0, f2, f3);
    t14 = vcall(r4, 5);
    t15 = *G<u32>(r7);
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0x4f0));
    if (t18 > ((t15 << 0xb) >> 0x17)) { *G<u32>(t16 + 0x4f8) = (t15 << 0xb) >> 0x17; }
    if (t18 > ((t15 << 0xb) >> 0x17)) { *G<u8>(t16 + 0x500) = ((t18 > ((t15 << 0xb) >> 0x17)) ? 1 : t18); }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0x4ec, ((t18 <= ((t15 << 0xb) >> 0x17)) ? 0xffffffff : ((t15 << 0xb) >> 0x17))));
    *G<u32>(t16 + 0x4fc) = t19;
    t20 = *G<u32>(t19);
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t16 + 0x4ec;
    if (t20 != 0) {
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t21 = *G<u16>(r6);
        t22 = *G<u16>(r5);
        t24 = (u32)sub_1D5278(*G<u32>(r10), r1, t22, t21, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t25 = xr.r1;
        r3 = 0;
        r2 = 0;
        r0 = t24;
        r1 = t25;
        r14 = 0;
    }
    t26 = *G<u32>(fr + 0x30);
    t27 = *G<u32>(fr + 0x38);
    t28 = *G<u8>(t26);
    *G<u16>(t27) = ftou(((float)(s32)t28 * f16));
    t29 = *G<u16>(r8);
    *G<u16>(r8) = t29 + 1;
    r0 = t29 + 1;
    r1 = t27;
    f0 = u2f(ftou(((float)(s32)t28 * f16)));
    goto L_19ffbc;
L_19f8c0:
    t31 = *G<u16>(*G<u32>(fr + 0x38));
    r0 = t31;
    if (t31 == 0) goto L_19f8e0;
L_19f8d0:
    t32 = *G<u32>(fr + 0x38);
    *G<u16>(t32) = r0 - 1;
    r1 = t32;
    r0 = r0 - 1;
    goto L_19ffbc;
L_19f8e0:
    t33 = (u32)sub_1CF6A4(r4);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r14 = 0;
    if (t33 != 0) goto L_19ffbc;
    t35 = *G<u16>(r8);
    *G<u16>(r8) = t35 + 1;
    r0 = t35 + 1;
L_19f900:
    t37 = (u32)sub_280EF4(*G<u32>(r10), 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x54) = 0;
    t38 = *G<u32>(fr + 0x28);
    t40 = (u32)sub_1DE974(*G<u32>(r10), t38);
    *G<u32>(fr + 0x58) = r7 + (*G<u32>(fr + 0x28) << 3);
    t42 = (u32)sub_1E4360(t40, 2, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_1D5478(t40, 2);
    *G<u32>(fr + 0xc) = t43;
    if ((s32)t43 < (s32)0) { *G<u32>(fr + 0xc) = 0; }
    t44 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0xa;
    t45 = *G<u32>((((s32)t44 > (s32)0xa) ? (fr + 0xc) : (fr + 0)));
    *G<u32>(fr + 0xc) = t45;
    t47 = *G<u8>(*G<u32>(r10) + 0x1ead);
    r0 = t45;
    r1 = t47;
    r2 = (((s32)t44 > (s32)0xa) ? (fr + 0xc) : (fr + 0));
    r3 = t44;
    r14 = 0;
    r9 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r11 = r10;
    r10 = (((s32)t47 > (s32)0) ? 0 : r10);
    if ((s32)t47 > (s32)0) {
    L_19f9c8:
        t49 = (u32)sub_1DE974(*G<u32>(r11), r4);
        *G<u16>(t49 + 0x316) = r10;
        t50 = *G<u16>((r7 + (r4 << 3)) + 0x48);
        r0 = t49;
        r1 = (r7 + (r4 << 3)) + 0x48;
        r2 = t49 + 0x330;
        r14 = t49;
        r12 = t49 + 0x316;
        r3 = t50;
        if (t50 != 0) {
            *G<u16>(r12) = 1;
            *G<u32>(fr + 0x20) = (u32)(u16)r4;
            t51 = *G<u16>(r1);
            t52 = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x18) = (u32)(u16)(t51 + t52);
            r3 = (u32)(u16)(t51 + t52);
            r6 = t52;
            r0 = (u32)(u16)r4;
            r9 = (u32)(u16)(r9 + 1);
        }
        t53 = *G<u32>(r1 + 4);
        r3 = t53;
        if ((t53 & 0x1000000) != 0) {
            t54 = *G<u32>(fr + 0x54);
            *G<u32>(fr + 0x50) = r4 & 0xff;
            *G<u32>(fr + 0x54) = (t54 + 1) & 0xff;
            r6 = (t54 + 1) & 0xff;
            r0 = r4 & 0xff;
        }
        if ((r3 & 0x780000) != 0) {
            t55 = *G<u32>(fr + 0x48);
            *G<u16>(r12) = 1;
            *G<u32>(fr + 0x44) = r4 & 0xff;
            *G<u32>(fr + 0x48) = (t55 + 1) & 0xff;
            r0 = r4 & 0xff;
            r3 = (t55 + 1) & 0xff;
            r6 = fr + 0x44;
        }
        t56 = *G<u32>(r1 + 4);
        t57 = *G<u8>((r2 + ((t56 << 0x11) >> 0x1b)) + 0x70);
        r3 = t57;
        r12 = t56 << 0x11;
        r6 = (t56 << 0x11) >> 0x1b;
        if (t57 == 0) {
            t58 = *G<u16>(r2 + 0x52);
            r2 = t58;
            if (t58 != 0) goto L_19faa0;
        }
        r2 = r5 + 1;
        r5 = (r5 + 1) & 0xff;
    L_19faa0:
        t59 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r10;
        t60 = (u32)sub_1CF354(r14, r1, t59, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t62 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_19faa0 = (s32)t62 > (s32)(r4 + 1);
        r2 = 0;
        r3 = 0;
        r0 = t60;
        r1 = t62;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_19faa0) goto L_19f9c8;
    }
    t63 = *G<u32>(fr + 0x28);
    t65 = (u32)sub_1DE974(*G<u32>(r11), t63);
    t66 = *G<u32>(fr + 0x58);
    fl_19fad8a = r9;
    fl_19fad8b = 1;
    r1 = t66;
    r0 = 0;
    r7 = r11;
    r2 = 0;
    r14 = 0;
    r10 = t66 + 0x48;
    r11 = t65;
    if (r9 == 1) goto L_19fbe8;
    if (fl_19fad8a >= fl_19fad8b) {
        t68 = (u32)sub_1FDF88(*G<u32>(fr + 0x18), r9);
        *G<u32>(fr + 0) = t68;
        *G<u32>(fr + 4) = 0;
        t70 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 8) = 0;
        t71 = (u32)sub_1CF250(r11, 0, t70, 0x907, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t72 = *G<u32>(fr + 0x30);
        t73 = *G<u32>(fr + 0xc);
        t74 = *G<u8>(t72);
        *G<u32>(fr + 0xc) = t74 + t73;
        r0 = 1;
        r1 = t74 + t73;
        r2 = t73;
        r3 = 0;
        r14 = 0;
    }
L_19fb44:
    t75 = *G<u32>(fr + 0x54);
    fl_19fb44a = t75;
    fl_19fb44b = 1;
    r1 = t75;
    if (t75 == 1) goto L_19fca0;
    if (fl_19fb44a < fl_19fb44b) goto L_19fd14;
    t76 = *G<u32>(0x2ec8d0);
    r0 = t76;
    r1 = 6;
    r4 = t76 + 0x214;
    goto L_19fb84;
L_19fb84:
    t78 = *G<u32>(*G<u32>(r0 + 0x218));
    if (t78 > 6) { *G<u32>(r4 + 0xc) = r1; }
    if (t78 > 6) { *G<u8>(r4 + 0x14) = ((t78 > 6) ? 1 : t78); }
    t79 = (u32)HAND(Cursor_ElementAddr(r4, ((t78 <= 6) ? 0xffffffff : r1)));
    *G<u32>(r4 + 0x10) = t79;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t80 = *G<u16>(t79 + 0x24);
    t82 = (u32)sub_1CF250(r11, 0, *G<u32>(fr + 0xc), t80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t83 = *G<u32>(fr + 0x30);
    t84 = *G<u32>(fr + 0xc);
    t85 = *G<u8>(t83);
    *G<u32>(fr + 0xc) = t85 + t84;
    r0 = 1;
    r1 = t85 + t84;
    r2 = t84;
    r14 = 0;
    r3 = 0;
    goto L_19fd14;
L_19fbe8:
    t86 = *G<u32>(r10 + 4);
    r1 = t86;
    if ((t86 & 8) != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t88 = (u32)sub_1CF250(r11, 0, *G<u32>(fr + 0xc), 0x9cd, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t89 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t89 + 4;
        r0 = t89 + 4;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        if ((r1 & 0x10) != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t91 = (u32)sub_1CF250(r11, 0, *G<u32>(fr + 0xc), 0x9cf, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t92 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0xc) = t92 + 4;
            r0 = t92 + 4;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    t93 = *G<u32>(fr + 0x20);
    t94 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = t93;
    *G<u32>(fr + 4) = t94;
    *G<u32>(fr + 8) = 0;
    t96 = (u32)sub_1CF250(r11, 0, *G<u32>(fr + 0xc), 0x903, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t97 = *G<u32>(fr + 0x30);
    t98 = *G<u32>(fr + 0xc);
    t99 = *G<u8>(t97);
    *G<u32>(fr + 0xc) = t99 + t98;
    r0 = 1;
    r1 = t99 + t98;
    r2 = t98;
    r3 = 0;
    r14 = 0;
    goto L_19fb44;
L_19fca0:
    t100 = *G<u32>(0x2ec8d0);
    t102 = *G<u32>(*G<u32>(t100 + 0x218));
    if (t102 > 6) { *G<u32>(t100 + 0x220) = 6; }
    if (t102 > 6) { *G<u8>(t100 + 0x228) = ((t102 > 6) ? 1 : t102); }
    t103 = (u32)HAND(Cursor_ElementAddr(t100 + 0x214, ((t102 <= 6) ? 0xffffffff : 6)));
    *G<u32>(t100 + 0x224) = t103;
    t104 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t104;
    *G<u32>(fr + 8) = 0;
    t105 = *G<u16>(t103 + 0x20);
    t107 = (u32)sub_1CF250(r11, 0, *G<u32>(fr + 0xc), t105, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t108 = *G<u32>(fr + 0x30);
    t109 = *G<u32>(fr + 0xc);
    t110 = *G<u8>(t108);
    *G<u32>(fr + 0xc) = t110 + t109;
    r0 = 1;
    r1 = t110 + t109;
    r4 = t100 + 0x214;
    r2 = t109;
    r14 = 0;
    r3 = 0;
L_19fd14:
    t111 = *G<u32>(fr + 0x48);
    fl_19fd14a = t111;
    fl_19fd14b = 1;
    r1 = t111;
    if (t111 != 1) {
        if (fl_19fd14a < fl_19fd14b) goto L_19fdf0;
        t112 = *G<u32>(0x2ec8d0);
        t114 = *G<u32>(*G<u32>(t112 + 0x218));
        if (t114 > r6) { *G<u32>(t112 + 0x220) = r6; }
        if (t114 > r6) { *G<u8>(t112 + 0x228) = ((t114 > r6) ? 1 : t114); }
        t115 = (u32)HAND(Cursor_ElementAddr(t112 + 0x214, ((t114 <= r6) ? 0xffffffff : r6)));
        *G<u32>(t112 + 0x224) = t115;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t116 = *G<u16>(t115 + 0x18);
        t118 = (u32)sub_1CF250(r11, 0, *G<u32>(fr + 0xc), t116, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t118;
        r1 = 0;
        r4 = t112 + 0x214;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_19fefc;
    }
    t119 = *G<u32>(0x2ec8d0);
    t121 = *G<u32>(*G<u32>(t119 + 0x218));
    if (t121 > r6) { *G<u32>(t119 + 0x220) = r6; }
    if (t121 > r6) { *G<u8>(t119 + 0x228) = ((t121 > r6) ? 1 : t121); }
    t122 = (u32)HAND(Cursor_ElementAddr(t119 + 0x214, ((t121 <= r6) ? 0xffffffff : r6)));
    *G<u32>(t119 + 0x224) = t122;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t124 = *G<u16>(t122 + 0x14);
    t126 = (u32)sub_1CF250(r11, 0, *G<u32>(fr + 0xc), t124, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t126;
    r1 = 0;
    r4 = t119 + 0x214;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_19fefc;
L_19fdf0:
    if (r0 != 0) goto L_19ff10;
    if (r6 != 0) {
        t127 = *G<u32>(0x2ec8d0);
        t129 = *G<u32>(*G<u32>(t127 + 0x218));
        if (t129 > r6) { *G<u32>(t127 + 0x220) = r6; }
        if (t129 > r6) { *G<u8>(t127 + 0x228) = ((t129 > r6) ? 1 : t129); }
        t130 = (u32)HAND(Cursor_ElementAddr(t127 + 0x214, ((t129 <= r6) ? 0xffffffff : r6)));
        *G<u32>(t127 + 0x224) = t130;
        t132 = *G<u8>(*G<u32>(r7) + 0x1ead);
        r0 = t130;
        r1 = t132;
        r4 = t127 + 0x214;
        r2 = 0;
        r14 = 0;
        if (t132 == r5) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t134 = (u32)sub_1CF250(r11, 0, *G<u32>(fr + 0xc), 0x9b1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t134;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            goto L_19fefc;
        }
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t135 = *G<u16>(r0 + 0x10);
        t137 = (u32)sub_1CF250(r11, 0, *G<u32>(fr + 0xc), t135, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t137;
        r14 = 0;
    } else {
        t138 = *G<u32>(r10 + 4);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r0 = 0;
        if ((t138 & 0x10) != 0) {
            t140 = (u32)sub_1CF250(r11, 0, *G<u32>(fr + 0xc), 0x9d1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t140;
            r14 = 0;
        } else {
            t142 = (u32)sub_1CF250(r11, 0, *G<u32>(fr + 0xc), 0x915, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t142;
            r14 = 0;
        }
    }
L_19fefc:
    t143 = *G<u32>(fr + 0x30);
    t144 = *G<u32>(fr + 0xc);
    t145 = *G<u8>(t143);
    *G<u32>(fr + 0xc) = t145 + t144;
    r0 = t145 + t144;
    r1 = t144;
L_19ff10:
    t146 = *G<float>(fr + 0xc);
    t147 = *G<u32>(fr + 0x38);
    *G<u16>(t147) = ftou(((float)(s32)f2u(t146) * f16));
    *G<u16>(*G<u32>(fr + 0x3c)) = 0x1e;
    t149 = *G<u16>(r8);
    *G<u16>(r8) = t149 + 1;
    f0 = u2f(ftou(((float)(s32)f2u(t146) * f16)));
    r1 = t147;
    r2 = 0x1e;
    r0 = t149 + 1;
    goto L_19ffbc;
L_19ff48:
    t151 = *G<u16>(*G<u32>(fr + 0x38));
    r0 = t151;
    if (t151 != 0) goto L_19f8d0;
    t153 = *G<u16>(*G<u32>(fr + 0x3c));
    r0 = t153;
    if (t153 == 0) goto L_19fff0;
    t154 = *G<u32>(fr + 0x3c);
    *G<u16>(t154) = r0 - 1;
    t156 = *G<u8>(*G<u32>(r10) + 0x1ead);
    r1 = t154;
    r0 = t156;
    r4 = 0;
    if ((s32)t156 <= (s32)0) goto L_19ffe8;
L_19ff90:
    t158 = (u32)sub_1DE974(*G<u32>(r10), r4);
    t159 = *G<u16>(0x316 + t158);
    r0 = t158;
    r1 = t159;
    r2 = 0;
    r14 = 0;
    if (t159 != 1) goto L_19ffcc;
    t160 = (u32)sub_1CF6A4(r0);
    t161 = xr.r1;
    r0 = t160;
    r1 = t161;
    r2 = 0;
    r14 = 0;
    if (t160 == 0) goto L_19ffcc;
L_19ffbc:
    return 0;
L_19ffcc:
    t163 = *G<u8>(*G<u32>(r10) + 0x1ead);
    cnd_19ffcc = (s32)t163 > (s32)(r4 + 1);
    r0 = t163;
    r4 = r4 + 1;
    if (cnd_19ffcc) goto L_19ff90;
L_19ffe8:
    t164 = *G<u32>(fr + 0x3c);
    *G<u16>(t164) = r9;
    r0 = t164;
L_19fff0:
    t165 = *G<u16>(r8);
    *G<u16>(r8) = t165 + 1;
    r0 = t165 + 1;
L_19fffc:
    return 1;
}

// 0x1a0028: machine-generated draft
// not decompiled yet: sub_1CF444, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_20A514
GFUNC(0x1a0028, u32, sub_1A0028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0) = (*G<u32>(t1) << 0x1c) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r5 = r0;
    r8 = r0 + 0x3b8;
    r9 = r0 + 0x3be;
    r7 = t1;
    r11 = 0x2ec77c;
    r1 = t8;
    r10 = t2 + 0x97;
    r2 = 0;
    r14 = 0;
    r4 = r0 + 0x312;
    r6 = r0 + 0x314;
    r0 = t9;
    if (t9 != 0) {
        if (r0 == 1) goto L_1a0168;
        if (r0 != 2) goto L_1a0190;
        goto L_1a01a8;
    }
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_1CF444(*G<u32>(r11), t10, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t15 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u32>(r7);
    t17 = *G<u32>(0x2ec8d0);
    t19 = *G<u32>(*G<u32>(t17 + 0x4f0));
    if (t19 > ((t16 << 0xb) >> 0x17)) { *G<u32>(t17 + 0x4f8) = (t16 << 0xb) >> 0x17; }
    if (t19 > ((t16 << 0xb) >> 0x17)) { *G<u8>(t17 + 0x500) = ((t19 > ((t16 << 0xb) >> 0x17)) ? 1 : t19); }
    t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0x4ec, ((t19 <= ((t16 << 0xb) >> 0x17)) ? 0xffffffff : ((t16 << 0xb) >> 0x17))));
    *G<u32>(t17 + 0x4fc) = t20;
    t21 = *G<u32>(t20);
    r1 = t21;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t17 + 0x4ec;
    if (t21 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = *G<u16>(r9);
        t23 = *G<u16>(r8);
        t25 = (u32)sub_1D5278(*G<u32>(r11), r1, t23, t22, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t26 = xr.r1;
        r0 = t25;
        r3 = 0;
        r2 = 0;
        r1 = t26;
        r14 = 0;
    }
    t27 = *G<u8>(r10);
    *G<u16>(r6) = ftou(((float)(s32)t27 * 0.5f));
    t28 = *G<u16>(r4);
    *G<u16>(r4) = t28 + 1;
    r0 = t28 + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t27 * 0.5f)));
    goto L_1a0190;
L_1a0168:
    t29 = *G<u16>(r6);
    if (t29 != 0) { *G<u16>(r6) = ((t29 != 0) ? (t29 - 1) : t29); }
    r0 = ((t29 != 0) ? (t29 - 1) : t29);
    if (t29 == 0) {
        t30 = (u32)sub_1CF6A4(r5);
        t31 = xr.r1;
        r0 = t30;
        r1 = t31;
        r2 = 0;
        r14 = 0;
        if (t30 == 0) goto L_1a019c;
    }
L_1a0190:
    return 0;
L_1a019c:
    t32 = *G<u16>(r4);
    *G<u16>(r4) = t32 + 1;
    r0 = t32 + 1;
L_1a01a8:
    return 1;
}

// 0x1a01cc: machine-generated draft
// not decompiled yet: sub_1CF0A4, sub_1CF444, sub_1CF6A4, sub_1CF730, sub_1CF990, sub_1D5278, sub_1DE860, sub_20A514, sub_27EFD0
GFUNC(0x1a01cc, u32, sub_1A01CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t40{}, t42{}, t43{}, t44{}, t46{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t7{}, t9{};
    bool cnd_1a0280{};
    u32 fl_1a01cca{}, fl_1a01ccb{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(0x2ec780);
    *G<u32>(fr + 8) = r0 + 0x3b8;
    *G<u32>(fr + 0xc) = r0 + 0x3be;
    t2 = *G<u32>(r0 + 0x1d0);
    t3 = *G<u32>(t2);
    t5 = (u32)sub_1CF990(0, t2);
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t9 = *G<u16>(r0 + 0x312);
    fl_1a01cca = t9;
    fl_1a01ccb = 4;
    r6 = r0;
    r1 = t2 + (((t3 << 0x1c) >> 0x1d) << 3);
    r2 = 0;
    r11 = 0x2ec77c;
    r7 = t2;
    r9 = t1 + 0x97;
    r10 = (t3 << 0x1c) >> 0x1d;
    r14 = 0;
    r4 = r0 + 0x312;
    r5 = r0 + 0x314;
    r8 = (t2 + (((t3 << 0x1c) >> 0x1d) << 3)) + 8;
    r0 = t9;
    if (t9 == 4) goto L_1a04a4;
    if ((s32)fl_1a01cca < (s32)fl_1a01ccb) {
        f17 = 0.0f;
        f16 = 0.5f;
        if (r0 == 0) goto L_1a02a4;
        if (r0 == 1) goto L_1a0364;
        if (r0 == 2) goto L_1a039c;
        if (r0 != 3) goto L_1a0494;
        goto L_1a0414;
    }
    if (r0 == 5) goto L_1a04bc;
    if (r0 == 0x64) { *G<u16>(r4) = ((r0 == 0x64) ? (r0 + 1) : r0); }
    cnd_1a0280 = r0 == 0x64;
    r0 = ((r0 == 0x64) ? (r0 + 1) : r0);
    if (cnd_1a0280) goto L_1a0494;
    if (r0 == 0x65) goto L_1a04cc;
    if (r0 != 0x66) goto L_1a0494;
    goto L_1a04bc;
L_1a02a4:
    t11 = (u32)sub_1CF444(*G<u32>(r11), r10, 0, 0, f17, f1, 0, 0, f2, f3);
    t14 = vcall(r6, 5);
    t15 = *G<u32>(r7);
    t16 = *G<u32>(0x2ec8d0);
    t18 = *G<u32>(*G<u32>(t16 + 0x4f0));
    if (t18 > ((t15 << 0xb) >> 0x17)) { *G<u32>(t16 + 0x4f8) = (t15 << 0xb) >> 0x17; }
    if (t18 > ((t15 << 0xb) >> 0x17)) { *G<u8>(t16 + 0x500) = ((t18 > ((t15 << 0xb) >> 0x17)) ? 1 : t18); }
    t19 = (u32)HAND(Cursor_ElementAddr(t16 + 0x4ec, ((t18 <= ((t15 << 0xb) >> 0x17)) ? 0xffffffff : ((t15 << 0xb) >> 0x17))));
    *G<u32>(t16 + 0x4fc) = t19;
    t20 = *G<u32>(t19);
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t16 + 0x4ec;
    if (t20 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = *G<u16>(*G<u32>(fr + 0xc));
        t24 = *G<u16>(*G<u32>(fr + 8));
        t26 = (u32)sub_1D5278(*G<u32>(r11), r1, t24, t22, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = xr.r1;
        r0 = t26;
        r3 = 0;
        r2 = 0;
        r1 = t27;
        r14 = 0;
    }
    t28 = *G<u8>(r9);
    *G<u16>(r5) = ftou(((float)(s32)t28 * f16));
    t29 = *G<u16>(r4);
    *G<u16>(r4) = t29 + 1;
    r0 = t29 + 1;
    f0 = u2f(ftou(((float)(s32)t28 * f16)));
    goto L_1a0494;
L_1a0364:
    t30 = *G<u16>(r5);
    r0 = ((t30 != 0) ? (t30 - 1) : t30);
    if (t30 == 0) goto L_1a037c;
L_1a0374:
    *G<u16>(r5) = r0;
    goto L_1a0494;
L_1a037c:
    t31 = (u32)sub_1CF6A4(r6);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r14 = 0;
    if (t31 != 0) goto L_1a0494;
    t33 = *G<u16>(r4);
    *G<u16>(r4) = t33 + 1;
    r0 = t33 + 1;
L_1a039c:
    t34 = *G<u32>(r8 + 4);
    r0 = t34;
    if ((t34 & 2) != 0) {
        t36 = (u32)sub_1CF0A4(*G<u32>(r11), 0, 0, 0, f17, f1, 0, 0, f2, f3);
        t38 = (u32)sub_27EFD0(*G<u32>(r11), 0);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t40 = (u32)sub_1D5278(*G<u32>(r11), 0x9b0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t42 = *G<u8>(r9);
        *G<u16>(r5) = ftou(((float)t42 * f16));
        *G<u16>(r4) = 0x64;
        f0 = u2f(ftou(((float)t42 * f16)));
        r0 = ftou(((float)t42 * f16));
        r1 = 0x64;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1a0494;
    }
    t43 = *G<u16>(r4);
    *G<u16>(r4) = t43 + 1;
    r0 = t43 + 1;
L_1a0414:
    t44 = *G<u16>(r8);
    t46 = (u32)sub_1DE860(*G<u32>(r11), t44);
    *G<u32>(t46 + 0x414) = *G<u32>(t46 + 0x414) & 0xffdfffff;
    t49 = *G<u16>(r8);
    t51 = (u32)sub_1CF730(*G<u32>(r11), t49 & 0xff, 1, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t52 = *G<u16>(t46 + 0x3b8);
    t54 = (u32)sub_1D5278(*G<u32>(r11), 0x9af, t52, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t55 = xr.r1;
    t56 = *G<u8>(r9);
    *G<u16>(r5) = ftou(((float)t56 * f16));
    t57 = *G<u16>(r4);
    *G<u16>(r4) = t57 + 1;
    r1 = t55;
    r0 = t57 + 1;
    r2 = 0;
    r14 = 0;
    r6 = t46 + 0x3b8;
    f0 = u2f(ftou(((float)t56 * f16)));
    r3 = 0;
L_1a0494:
    return 0;
L_1a04a4:
    t58 = *G<u16>(r5);
    r1 = t58;
    r0 = ((t58 != 0) ? (t58 - 1) : r0);
    if (t58 != 0) goto L_1a0374;
L_1a04b4:
    *G<u16>(r4) = r0 + 1;
    r0 = r0 + 1;
L_1a04bc:
    return 1;
L_1a04cc:
    t59 = *G<u16>(r5);
    if (t59 != 0) { *G<u16>(r5) = ((t59 != 0) ? (t59 - 1) : r0); }
    r1 = t59;
    r0 = ((t59 != 0) ? (t59 - 1) : r0);
    if (t59 != 0) goto L_1a0494;
    goto L_1a04b4;
}

// 0x1a0500: machine-generated draft
// not decompiled yet: sub_1CF250, sub_1CF354, sub_1CF444, sub_1CF6A4, sub_1CF730, sub_1CF990, sub_1D5278, sub_1DE860, sub_20A514
GFUNC(0x1a0500, u32, sub_1A0500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t62{}, t64{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t83{}, t84{}, t85{}, t86{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0x14) = r0 + 0x3be;
    *G<u32>(fr + 0x34) = r0 + 0x316;
    t2 = *G<u32>(r0 + 0x1d0);
    t3 = *G<u32>(t2);
    *G<u32>(fr + 0x28) = (t3 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0) = (t3 << 3) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t2);
    *G<u32>(fr + 0xc) = t5;
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r5 = r0;
    r10 = r0 + 0x3b8;
    r1 = t8;
    r7 = t2;
    r9 = t1 + 0x97;
    r11 = 0x2ec77c;
    r2 = 0;
    r14 = 0;
    r4 = r0 + 0x312;
    r6 = r0 + 0x314;
    r8 = r0 + 0x318;
    f17 = 0.0f;
    f16 = 0.5f;
    r0 = t9;
    switch (t9) {
        case 0: goto L_1a05b8;
        case 1: goto L_1a0674;
        case 2: goto L_1a06ac;
        case 3: goto L_1a08b0;
        case 4: goto L_1a0920;
    }
    goto L_1a08fc;
L_1a05b8:
    t10 = *G<u32>(fr + 0x28);
    t12 = (u32)sub_1CF444(*G<u32>(r11), t10, 0, 0, f17, f1, 0, 0, f2, f3);
    t15 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u32>(r7);
    t17 = *G<u32>(0x2ec8d0);
    t19 = *G<u32>(*G<u32>(t17 + 0x4f0));
    if (t19 > ((t16 << 0xb) >> 0x17)) { *G<u32>(t17 + 0x4f8) = (t16 << 0xb) >> 0x17; }
    if (t19 > ((t16 << 0xb) >> 0x17)) { *G<u8>(t17 + 0x500) = ((t19 > ((t16 << 0xb) >> 0x17)) ? 1 : t19); }
    t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0x4ec, ((t19 <= ((t16 << 0xb) >> 0x17)) ? 0xffffffff : ((t16 << 0xb) >> 0x17))));
    *G<u32>(t17 + 0x4fc) = t20;
    t21 = *G<u32>(t20);
    r1 = t21;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t17 + 0x4ec;
    if (t21 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t22 = *G<u32>(fr + 0x14);
        t23 = *G<u16>(r10);
        t24 = *G<u16>(t22);
        t26 = (u32)sub_1D5278(*G<u32>(r11), r1, t23, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = xr.r1;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r1 = t27;
        r14 = 0;
    }
    t28 = *G<u8>(r9);
    *G<u16>(r6) = ftou(((float)(s32)t28 * f16));
    t29 = *G<u16>(r4);
    *G<u16>(r4) = t29 + 1;
    r0 = t29 + 1;
    f0 = u2f(ftou(((float)(s32)t28 * f16)));
    goto L_1a08fc;
L_1a0674:
    t30 = *G<u16>(r6);
    r0 = t30;
    if (t30 == 0) goto L_1a068c;
L_1a0680:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_1a08fc;
L_1a068c:
    t31 = (u32)sub_1CF6A4(r5);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r14 = 0;
    if (t31 != 0) goto L_1a08fc;
    t33 = *G<u16>(r4);
    *G<u16>(r4) = t33 + 1;
    r0 = t33 + 1;
L_1a06ac:
    t34 = *G<u32>(fr + 0);
    t36 = (u32)sub_1DE860(*G<u32>(r11), t34);
    t38 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x10) = t36;
    *G<u32>(fr + 0x2c) = t36 + 0x3b8;
    *G<u32>(fr + 0x30) = t36 + 0x3be;
    t39 = *G<u32>(fr + 0);
    t41 = (u32)sub_1CF730(*G<u32>(r11), t39, 0, 0, f17, f1, 0, 0, f2, f3);
    t42 = *G<u32>(fr + 0x34);
    t43 = *G<u32>(fr + 0xc);
    *G<u16>(t42) = 0;
    *G<u16>(t36 + 0x316) = 0;
    t44 = *G<u16>((r7 + (t38 << 3)) + 8);
    r1 = t44;
    r0 = 0;
    r5 = t43 & 0xff;
    r2 = t42;
    r14 = 0;
    r10 = t36 + 0x316;
    r11 = (r7 + (t38 << 3)) + 8;
    r3 = 0;
    if (t44 != 0) {
        t45 = *G<u32>(fr + 0x2c);
        t46 = *G<u32>(fr + 0x30);
        t47 = *G<u16>(t45);
        t48 = *G<u16>(t46);
        *G<u32>(fr + 0) = t47;
        *G<u32>(fr + 4) = t48;
        *G<u32>(fr + 8) = r1;
        t50 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r11, r5, 0x91e, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<u16>(r10) = 1;
        t51 = *G<u8>(r9);
        r2 = 0;
        r0 = 1;
        r3 = 0;
        r1 = t51;
        r14 = 0;
        r5 = r5 + t51;
    }
    t52 = *G<u32>(r11 + 4);
    r1 = t52;
    if ((t52 & 0x780000) != 0) {
        t53 = *G<u32>(0x2ec8d0);
        t55 = *G<u32>(*G<u32>(t53 + 0x218));
        if (t55 > ((r1 << 0x11) >> 0x1b)) { *G<u32>(t53 + 0x220) = (r1 << 0x11) >> 0x1b; }
        if (t55 > ((r1 << 0x11) >> 0x1b)) { *G<u8>(t53 + 0x228) = ((t55 > ((r1 << 0x11) >> 0x1b)) ? 1 : t55); }
        t56 = (u32)HAND(Cursor_ElementAddr(t53 + 0x214, ((t55 <= ((r1 << 0x11) >> 0x1b)) ? 0xffffffff : ((r1 << 0x11) >> 0x1b))));
        *G<u32>(t53 + 0x224) = t56;
        t57 = *G<u16>(r11);
        r0 = t56;
        r1 = t57;
        r7 = t53 + 0x214;
        r2 = 0;
        r14 = 0;
        if (t57 != 0) {
            t58 = *G<u32>(fr + 0x30);
            t59 = *G<u32>(fr + 0x2c);
            t60 = *G<u16>(t58);
            *G<u32>(fr + 0) = *G<u16>(t59);
            *G<u32>(fr + 4) = t60;
            *G<u32>(fr + 8) = 0;
            t62 = *G<u16>(r0 + 0x12);
            t64 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r5, t62, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t64;
            r14 = 0;
        } else {
            t66 = *G<u16>(*G<u32>(fr + 0x30));
            t68 = *G<u16>(*G<u32>(fr + 0x2c));
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 4) = t66;
            *G<u32>(fr + 0) = t68;
            t69 = *G<u16>(r0 + 0x12);
            t71 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r11, r5, t69, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t71;
            r14 = 0;
        }
        t72 = *G<u8>(r9);
        *G<u16>(r10) = 1;
        r1 = t72;
        r0 = 1;
        r5 = r5 + t72;
    } else {
        if (r0 == 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t74 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r5, 0x920, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t75 = *G<u8>(r9);
            r0 = t75;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + t75;
        }
    }
    *G<u16>(r6) = ftou(((float)(s32)r5 * f16));
    *G<u16>(r8) = 0x1e;
    t76 = *G<u16>(r4);
    *G<u16>(r4) = t76 + 1;
    f0 = u2f(ftou(((float)(s32)r5 * f16)));
    r1 = 0x1e;
    r0 = t76 + 1;
    goto L_1a08fc;
L_1a08b0:
    t77 = *G<u16>(r6);
    r0 = t77;
    if (t77 != 0) goto L_1a0680;
    t78 = *G<u16>(r8);
    r0 = t78;
    if (t78 == 0) goto L_1a0914;
    *G<u16>(r8) = r0 - 1;
    t79 = *G<u32>(fr + 0);
    t81 = (u32)sub_1DE860(*G<u32>(r11), t79);
    t83 = *G<u16>(0x316 + t81);
    r0 = t81;
    r1 = t83;
    r2 = 0;
    r14 = 0;
    if (t83 != 1) goto L_1a090c;
    t84 = (u32)sub_1CF6A4(r0);
    t85 = xr.r1;
    r0 = t84;
    r1 = t85;
    r2 = 0;
    r14 = 0;
    if (t84 == 0) goto L_1a090c;
L_1a08fc:
    return 0;
L_1a090c:
    *G<u16>(r8) = 0;
    r0 = 0;
L_1a0914:
    t86 = *G<u16>(r4);
    *G<u16>(r4) = t86 + 1;
    r0 = t86 + 1;
L_1a0920:
    return 1;
}

// 0x1a0934: machine-generated draft
// not decompiled yet: sub_1CE9D4, sub_1CEA80, sub_1CEAB4, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE974, sub_20A514
GFUNC(0x1a0934, u32, sub_1A0934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t101{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t28{}, t29{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t45{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t84{}, t85{}, t86{}, t88{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t3{};
    bool cnd_1a0da4{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0x14) = r0 + 0x3be;
    *G<u32>(fr + 0x10) = r0 + 0x3b8;
    t2 = *G<u32>(r0 + 0x1d0);
    t3 = *G<float>(r0 + 4);
    t4 = *G<u32>(t2);
    *G<u32>(fr + 0xc) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 4) = (t4 << 3) >> 0x1d;
    t6 = (u32)sub_1CF990(0, t2);
    *G<u32>(fr + 0x18) = t6;
    *G<u32>(fr + 0x28) = r0 + 0x318;
    t8 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t9 = xr.r1;
    t10 = *G<u16>(r0 + 0x312);
    r1 = t9;
    r4 = r0;
    r2 = 0;
    r10 = 0x2ec77c;
    r7 = r0 + 0x316;
    r6 = t2;
    r8 = t1 + 0x97;
    f16 = t3;
    r3 = t4 << 0x1c;
    r9 = (t4 << 0xb) >> 0x17;
    r14 = 0;
    r5 = r0 + 0x312;
    r11 = r0 + 0x314;
    r0 = t10;
    switch (t10) {
        case 0: goto L_1a09f4;
        case 1: goto L_1a0aa4;
        case 2: goto L_1a0abc;
        case 3: goto L_1a0e38;
        case 4: goto L_1a0ec0;
    }
    goto L_1a0ed0;
L_1a09f4:
    t11 = *G<u32>(fr + 4);
    t13 = (u32)sub_1DE974(*G<u32>(r10), t11);
    t14 = *G<u32>(t13 + 4);
    *G<float>(fr + 0) = f16;
    t15 = *G<u32>(fr + 0xc);
    t17 = (u32)sub_1CEAB4(*G<u32>(r10), 0, t15, t14, f0, f1, *G<u32>(fr + 0));
    t18 = *G<u32>(0x2ec8d0);
    t20 = *G<u32>(*G<u32>(t18 + 0x4f0));
    if (t20 > r9) { *G<u32>(t18 + 0x4f8) = r9; }
    if (t20 > r9) { *G<u8>(t18 + 0x500) = ((t20 > r9) ? 1 : t20); }
    t21 = (u32)HAND(Cursor_ElementAddr(t18 + 0x4ec, ((t20 <= r9) ? 0xffffffff : r9)));
    *G<u32>(t18 + 0x4fc) = t21;
    t22 = *G<u32>(t21);
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = t18 + 0x4ec;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t24 = *G<u16>(*G<u32>(fr + 0x14));
        t26 = *G<u16>(*G<u32>(fr + 0x10));
        t28 = (u32)sub_1D5278(*G<u32>(r10), r1, t26, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t29 = xr.r1;
        r0 = t28;
        r3 = 0;
        r2 = 0;
        r1 = t29;
        r14 = 0;
    }
    t32 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t33 = *G<u16>(r5);
    *G<u16>(r5) = t33 + 1;
    r0 = t33 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a0ed0;
L_1a0aa4:
    t34 = *G<u32>(r4 + 0x200);
    if ((s32)t34 <= (s32)0x3727c5ac) { *G<u16>(r5) = (((s32)t34 <= (s32)0x3727c5ac) ? 2 : t34); }
    r0 = (((s32)t34 <= (s32)0x3727c5ac) ? 2 : t34);
    r1 = 0x3727c5ac;
    if ((s32)t34 > (s32)0x3727c5ac) goto L_1a0ed0;
L_1a0abc:
    t35 = *G<u32>(fr + 4);
    t37 = (u32)sub_1DE974(*G<u32>(r10), t35);
    t38 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = t37;
    *G<u16>(r7) = 0;
    *G<u16>(t37 + 0x316) = 0;
    t39 = *G<u16>((r6 + (t38 << 3)) + 0x48);
    *G<u32>(fr + 0x34) = 0;
    t40 = *G<u32>(fr + 0x18);
    r1 = t40;
    r0 = t39;
    r2 = 0;
    r14 = 0;
    r9 = t37 + 0x316;
    r6 = (r6 + (t38 << 3)) + 0x48;
    r7 = t37 + 0x3b8;
    r4 = t40 & 0xff;
    if (t39 != 0) {
        t41 = *G<u32>(r6 + 4);
        r0 = t41;
        if ((t41 & 4) != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t43 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4 - 4, 0x919, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t43;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        } else {
            if ((r0 & 8) != 0) {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t45 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4 - 4, 0x9cd, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t45;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            } else {
                if ((r0 & 0x10) != 0) {
                    *G<u32>(fr + 0) = 0;
                    *G<u32>(fr + 4) = 0;
                    *G<u32>(fr + 8) = 0;
                    t47 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4 - 4, 0x9cf, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    r0 = t47;
                    r1 = 0;
                    r3 = 0;
                    r2 = 0;
                    r14 = 0;
                }
            }
        }
        t48 = *G<u16>(r7);
        t49 = *G<u16>(r6);
        *G<u32>(fr + 0) = t48;
        *G<u32>(fr + 4) = t49;
        *G<u32>(fr + 8) = 0;
        t51 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r6, r4, 0x903, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<u32>(fr + 0x34) = 1;
        *G<u16>(r9) = 1;
        t52 = *G<u32>(r6 + 4);
        t53 = *G<u8>(r8);
        r0 = t53;
        r1 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + t53;
        if ((t52 & 0x800000) != 0) {
            t54 = *G<u32>(0x2ec8d0);
            t56 = *G<u32>(*G<u32>(t54 + 0x218));
            if (t56 > 4) { *G<u32>(t54 + 0x220) = 4; }
            if (t56 > 4) { *G<u8>(t54 + 0x228) = ((t56 > 4) ? 1 : t56); }
            t57 = (u32)HAND(Cursor_ElementAddr(t54 + 0x214, ((t56 <= 4) ? 0xffffffff : 4)));
            *G<u32>(t54 + 0x224) = t57;
            t58 = *G<u16>(r7);
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = t58;
            *G<u32>(fr + 8) = 0;
            t59 = *G<u16>(t57 + 0x20);
            t61 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4, t59, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t62 = *G<u8>(r8);
            r0 = t62;
            r1 = 0;
            r10 = t54 + 0x214;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r4 = r4 + t62;
        }
        t63 = *G<u32>(r6 + 4);
        r0 = t63;
        if ((t63 & 0x1000000) != 0) {
            t64 = *G<u32>(0x2ec8d0);
            t66 = *G<u32>(*G<u32>(t64 + 0x218));
            if (t66 > 6) { *G<u32>(t64 + 0x220) = 6; }
            if (t66 > 6) { *G<u8>(t64 + 0x228) = ((t66 > 6) ? 1 : t66); }
            t67 = (u32)HAND(Cursor_ElementAddr(t64 + 0x214, ((t66 <= 6) ? 0xffffffff : 6)));
            *G<u32>(t64 + 0x224) = t67;
            t68 = *G<u16>(r7);
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = t68;
            *G<u32>(fr + 8) = 0;
            t69 = *G<u16>(t67 + 0x20);
            t71 = (u32)sub_1CF250(*G<u32>(fr + 0x10), 0, r4, t69, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t72 = *G<u8>(r8);
            r0 = t72;
            r1 = 0;
            r10 = t64 + 0x214;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r4 = r4 + t72;
        }
    }
    t73 = *G<u32>(r6 + 4);
    r0 = t73;
    if ((t73 & 0x780000) != 0) {
        t74 = *G<u32>(0x2ec8d0);
        t76 = *G<u32>(*G<u32>(t74 + 0x218));
        if (t76 > ((r0 << 0x11) >> 0x1b)) { *G<u32>(t74 + 0x220) = (r0 << 0x11) >> 0x1b; }
        if (t76 > ((r0 << 0x11) >> 0x1b)) { *G<u8>(t74 + 0x228) = ((t76 > ((r0 << 0x11) >> 0x1b)) ? 1 : t76); }
        t77 = (u32)HAND(Cursor_ElementAddr(t74 + 0x214, ((t76 <= ((r0 << 0x11) >> 0x1b)) ? 0xffffffff : ((r0 << 0x11) >> 0x1b))));
        *G<u32>(t74 + 0x224) = t77;
        t78 = *G<u16>(r6);
        t79 = *G<u16>(r7);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t79;
        *G<u32>(fr + 8) = 0;
        t80 = *G<u16>(t77 + 0x14);
        r1 = 0;
        r0 = t77;
        r10 = t74 + 0x214;
        r2 = r4;
        r14 = 0;
        r3 = t80;
        if (t78 != 0) {
            t82 = (u32)sub_1CF250(*G<u32>(fr + 0x10), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t82;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t84 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r6, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t84;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t85 = *G<u8>(r8);
        *G<u16>(r9) = 1;
        r1 = t85;
        r0 = 1;
        r4 = r4 + t85;
    } else {
        t86 = *G<u32>(fr + 0x34);
        r1 = t86;
        if (t86 == 0) {
            if ((r0 & 1) != 0) {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t88 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r6, r4 - 0xe, 0x917, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t88;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                cnd_1a0da4 = (r0 & 0x10) == 0;
                r0 = 0;
                if (!(cnd_1a0da4)) {
                    t90 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r6, r4, 0x9d1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    r3 = 0;
                    r0 = t90;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                } else {
                    t92 = (u32)sub_1CF354(*G<u32>(fr + 0x10), r6, r4, 0x915, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    r3 = 0;
                    r0 = t92;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                }
            }
            t93 = *G<u8>(r8);
            *G<u16>(r9) = 0;
            r1 = t93;
            r0 = 0;
            r4 = r4 + t93;
        }
    }
    *G<u16>(r11) = ftou(((float)(s32)r4 * 0.5f));
    *G<u16>(*G<u32>(fr + 0x28)) = 0x1e;
    t95 = *G<u16>(r5);
    *G<u16>(r5) = t95 + 1;
    f0 = u2f(ftou(((float)(s32)r4 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t95 + 1;
    goto L_1a0ed0;
L_1a0e38:
    t96 = *G<u16>(r11);
    if (t96 != 0) { *G<u16>(r11) = ((t96 != 0) ? (t96 - 1) : t96); }
    t97 = *G<u16>(r7);
    r0 = t97;
    if (t97 == 0) {
        t98 = (u32)sub_1CF6A4(r4);
        t99 = xr.r1;
        r0 = t98;
        r1 = t99;
        r2 = 0;
        r14 = 0;
        if (t98 == 0) {
            t101 = (u32)sub_1CEA80(*G<u32>(r10), 0, 0, r3, f0, f1);
            t104 = (u32)sub_1CE9D4(r4, 0x29, 0x26, 0, *G<float>(*G<u32>(0x2ec780) + 0x8c) * 2.0f);
            t105 = xr.r1;
            *G<u16>(r7) = 1;
            r0 = 1;
            r1 = t105;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t106 = *G<u16>(r11);
    r0 = t106;
    if (t106 != 0) goto L_1a0ed0;
    t107 = *G<u16>(r7);
    r0 = t107;
    if (t107 == 0) goto L_1a0ed0;
    t108 = *G<u16>(r5);
    *G<u16>(r5) = t108 + 1;
    r0 = t108 + 1;
L_1a0ec0:
    return 1;
L_1a0ed0:
    return 0;
}

// 0x1a0f18: machine-generated draft
GFUNC(0x1a0f18, u32, sub_1A0F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x1a0f20: machine-generated draft
// not decompiled yet: sub_18A228, sub_1CE9D4, sub_1CEA80, sub_1CEAB4, sub_1CF250, sub_1CF354, sub_1CF6A4, sub_1CF990, sub_1D5278, sub_1DE974, sub_1FDF88, sub_20A514
GFUNC(0x1a0f20, u32, sub_1A0F20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t100{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t127{}, t128{}, t129{}, t131{}, t132{}, t133{}, t134{}, t135{}, t137{}, t14{}, t140{}, t141{}, t143{}, t144{}, t145{}, t146{}, t147{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t69{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t97{}, t99{};
    float t3{};
    bool cnd_1a1240{};
    u32 fl_1a125ca{}, fl_1a125cb{}, fl_1a12c4a{}, fl_1a12c4b{}, fl_1a147ca{}, fl_1a147cb{}, fl_1a155ca{}, fl_1a155cb{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0x10) = r0 + 0x3be;
    t2 = *G<u32>(r0 + 0x1d0);
    t3 = *G<float>(r0 + 4);
    t4 = *G<u32>(t2);
    *G<u32>(fr + 0xc) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0x28) = (t4 << 3) >> 0x1d;
    t6 = (u32)sub_1CF990(0, t2);
    *G<u32>(fr + 0) = t6;
    *G<u32>(fr + 0x38) = r0 + 0x314;
    *G<u32>(fr + 0x3c) = r0 + 0x318;
    *G<u32>(fr + 0x30) = r0 + 0x312;
    t8 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t9 = xr.r1;
    t11 = *G<u16>(*G<u32>(fr + 0x30));
    r4 = r0;
    r6 = r0 + 0x316;
    r10 = r0 + 0x3b8;
    r5 = 0x2ec780;
    r1 = t9;
    r7 = t2;
    r8 = t1 + 0x97;
    f16 = t3;
    r11 = 0x2ec77c;
    r3 = t4 << 0x1c;
    r2 = 0;
    r9 = (t4 << 0xb) >> 0x17;
    r14 = 0;
    r0 = t11;
    switch (t11) {
        case 0: goto L_1a0fe8;
        case 1: goto L_1a109c;
        case 2: goto L_1a10b8;
        case 3: goto L_1a16dc;
        case 4: goto L_1a1778;
    }
    goto L_1a1788;
L_1a0fe8:
    t12 = *G<u32>(fr + 0x28);
    t14 = (u32)sub_1DE974(*G<u32>(r11), t12);
    *G<float>(fr + 0) = f16;
    t15 = *G<u32>(fr + 0xc);
    t17 = (u32)sub_1CEAB4(*G<u32>(r11), 0, t15, 0, f0, f1, *G<u32>(fr + 0));
    t18 = *G<u32>(0x2ec8d0);
    t20 = *G<u32>(*G<u32>(t18 + 0x4f0));
    if (t20 > r9) { *G<u32>(t18 + 0x4f8) = r9; }
    if (t20 > r9) { *G<u8>(t18 + 0x500) = ((t20 > r9) ? 1 : t20); }
    t21 = (u32)HAND(Cursor_ElementAddr(t18 + 0x4ec, ((t20 <= r9) ? 0xffffffff : r9)));
    *G<u32>(t18 + 0x4fc) = t21;
    t22 = *G<u32>(t21);
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = t18 + 0x4ec;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t23 = *G<u32>(fr + 0x10);
        t24 = *G<u16>(r10);
        t25 = *G<u16>(t23);
        t27 = (u32)sub_1D5278(*G<u32>(r11), r1, t24, t25, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t28 = xr.r1;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r1 = t28;
        r14 = 0;
    }
    t31 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t32 = *G<u32>(fr + 0x30);
    t33 = *G<u32>(fr + 0x30);
    t34 = *G<u16>(t32);
    *G<u16>(t33) = t34 + 1;
    r0 = t34 + 1;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a1788;
L_1a109c:
    t35 = *G<u32>(r4 + 0x200);
    r0 = t35;
    r1 = 0x3727c5ac;
    if ((s32)t35 > (s32)0x3727c5ac) goto L_1a1788;
    t36 = *G<u32>(fr + 0x30);
    *G<u16>(t36) = 2;
    r1 = t36;
    r0 = 2;
L_1a10b8:
    *G<u32>(fr + 0x50) = 0;
    t37 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x40) = 0;
    *G<u32>(fr + 0x58) = 0;
    *G<u32>(fr + 0x54) = 0;
    *G<u32>(fr + 0x4c) = 0;
    t38 = *G<u32>(fr + 0x28);
    t40 = (u32)sub_1DE974(*G<u32>(r11), t38);
    *G<u32>(fr + 0x5c) = r7 + (*G<u32>(fr + 0x28) << 3);
    t42 = (u32)sub_18A228(t40, 2, t37 & 0xff, t40, 0.0f, f1, 0, 0, f2, f3);
    t44 = *G<u8>(*G<u32>(r11) + 0x1ead);
    r10 = 0;
    r5 = t37 & 0xff;
    r1 = t44;
    r0 = t42;
    r9 = 0;
    r6 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = 0;
    if ((s32)t44 > (s32)0) {
    L_1a1130:
        t46 = (u32)sub_1DE974(*G<u32>(r11), r4);
        *G<u16>(t46 + 0x316) = 0;
        t47 = *G<u16>((r7 + (r4 << 3)) + 0x48);
        r0 = t46;
        r1 = 0;
        r2 = t46 + 0x316;
        r14 = t46;
        r12 = (r7 + (r4 << 3)) + 0x48;
        r3 = t47;
        if (t47 != 0) {
            *G<u16>(r2) = 1;
            *G<u32>(fr + 0x24) = (u32)(u16)r4;
            t48 = *G<u16>(r12);
            r3 = t48 + r10;
            r0 = (u32)(u16)r4;
            r6 = r9 + 1;
            r9 = (u32)(u16)(r9 + 1);
            r10 = (u32)(u16)(t48 + r10);
        }
        t49 = *G<u32>(r12 + 4);
        r3 = t49;
        if ((t49 & 0x800000) != 0) {
            t50 = *G<u32>(fr + 0x58);
            *G<u32>(fr + 0x54) = r4 & 0xff;
            *G<u32>(fr + 0x58) = (t50 + 1) & 0xff;
            r6 = (t50 + 1) & 0xff;
            r0 = r4 & 0xff;
        }
        if ((r3 & 0x1000000) != 0) {
            t51 = *G<u32>(fr + 0x50);
            *G<u32>(fr + 0x4c) = r4 & 0xff;
            *G<u32>(fr + 0x50) = (t51 + 1) & 0xff;
            r6 = (t51 + 1) & 0xff;
            r0 = r4 & 0xff;
        }
        if ((r3 & 0x780000) != 0) {
            t52 = *G<u32>(fr + 0x44);
            *G<u16>(r2) = 1;
            *G<u32>(fr + 0x40) = r4 & 0xff;
            *G<u32>(fr + 0x44) = (t52 + 1) & 0xff;
            r6 = t52 + 1;
            r3 = fr + 0x40;
            r0 = r4 & 0xff;
            r2 = (t52 + 1) & 0xff;
        }
        t53 = *G<u32>(r12 + 4);
        *G<u32>(fr + 0) = r1;
        *G<u32>(fr + 4) = r1;
        *G<u32>(fr + 8) = r1;
        r2 = t53;
        r3 = 0;
        r6 = (t53 << 0x11) >> 0x1b;
        if ((t53 & 1) != 0) {
            t54 = (u32)sub_1CF354(r14, r12, r5 - 0xe, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r1 = 0;
            r0 = t54;
            r3 = 0;
            r14 = 0;
        } else {
            t55 = (u32)sub_1CF354(r14, r12, r5, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r1 = 0;
            r0 = t55;
            r3 = 0;
            r14 = 0;
        }
        t57 = *G<u8>(*G<u32>(r11) + 0x1ead);
        cnd_1a1240 = (s32)t57 > (s32)(r4 + 1);
        r1 = t57;
        r4 = r4 + 1;
        if (cnd_1a1240) goto L_1a1130;
    }
    t58 = *G<u32>(fr + 0x28);
    t60 = (u32)sub_1DE974(*G<u32>(r11), t58);
    t61 = *G<u32>(fr + 0x5c);
    fl_1a125ca = r9;
    fl_1a125cb = 1;
    r1 = 0;
    r0 = t61;
    r2 = 0;
    r14 = 0;
    r11 = t60;
    r4 = t61 + 0x48;
    if (r9 == 1) goto L_1a133c;
    if (fl_1a125ca >= fl_1a125cb) {
        t62 = (u32)sub_1FDF88(r10, r9);
        *G<u32>(fr + 0) = t62;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t64 = (u32)sub_1CF250(r11, 0, r5, 0x907, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t65 = *G<u8>(r8);
        r1 = 1;
        r0 = t65;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + t65;
    }
L_1a12c4:
    t66 = *G<u32>(fr + 0x58);
    fl_1a12c4a = t66;
    fl_1a12c4b = 1;
    r0 = t66;
    if (t66 == 1) goto L_1a1414;
    if (fl_1a12c4a < fl_1a12c4b) goto L_1a147c;
    t67 = *G<u32>(0x2ec8d0);
    t69 = *G<u32>(*G<u32>(t67 + 0x218));
    if (t69 > 4) { *G<u32>(t67 + 0x220) = 4; }
    if (t69 > 4) { *G<u8>(t67 + 0x228) = ((t69 > 4) ? 1 : t69); }
    t70 = (u32)HAND(Cursor_ElementAddr(t67 + 0x214, ((t69 <= 4) ? 0xffffffff : 4)));
    *G<u32>(t67 + 0x224) = t70;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t72 = (u32)sub_1CF250(r11, 0, r5, *G<u16>(t70 + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t73 = *G<u8>(r8);
    r0 = t73;
    r1 = 1;
    r7 = t67 + 0x214;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = r5 + t73;
    goto L_1a147c;
L_1a133c:
    t74 = *G<u32>(r4 + 4);
    r1 = t74;
    if ((t74 & 4) != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t75 = (u32)sub_1CF250(r11, 0, r5 - 4, 0x919, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t75;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        if ((r1 & 8) != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t76 = (u32)sub_1CF250(r11, 0, r5 - 4, 0x9cd, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t76;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        } else {
            if ((r1 & 0x10) != 0) {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t77 = (u32)sub_1CF250(r11, 0, r5, 0x9cf, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t77;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                r5 = r5 + 4;
            }
        }
    }
    t78 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = t78;
    *G<u32>(fr + 4) = r10;
    t79 = (u32)sub_1CF250(r11, 0, r5, 0x903, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t80 = *G<u8>(r8);
    r1 = 1;
    r0 = t80;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = r5 + t80;
    goto L_1a12c4;
L_1a1414:
    t81 = *G<u32>(0x2ec8d0);
    t83 = *G<u32>(*G<u32>(t81 + 0x218));
    if (t83 > 4) { *G<u32>(t81 + 0x220) = 4; }
    if (t83 > 4) { *G<u8>(t81 + 0x228) = ((t83 > 4) ? 1 : t83); }
    t84 = (u32)HAND(Cursor_ElementAddr(t81 + 0x214, ((t83 <= 4) ? 0xffffffff : 4)));
    *G<u32>(t81 + 0x224) = t84;
    t85 = *G<u32>(fr + 0x54);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t85;
    *G<u32>(fr + 8) = 0;
    t87 = (u32)sub_1CF250(r11, 0, r5, *G<u16>(t84 + 0x20), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t88 = *G<u8>(r8);
    r0 = t88;
    r1 = 1;
    r7 = t81 + 0x214;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = r5 + t88;
L_1a147c:
    t89 = *G<u32>(fr + 0x50);
    fl_1a147ca = t89;
    fl_1a147cb = 1;
    r0 = t89;
    if (t89 != 1) {
        if (fl_1a147ca < fl_1a147cb) goto L_1a155c;
        t90 = *G<u32>(0x2ec8d0);
        t92 = *G<u32>(*G<u32>(t90 + 0x218));
        if (t92 > 6) { *G<u32>(t90 + 0x220) = 6; }
        if (t92 > 6) { *G<u8>(t90 + 0x228) = ((t92 > 6) ? 1 : t92); }
        t93 = (u32)HAND(Cursor_ElementAddr(t90 + 0x214, ((t92 <= 6) ? 0xffffffff : 6)));
        *G<u32>(t90 + 0x224) = t93;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t95 = (u32)sub_1CF250(r11, 0, r5, *G<u16>(t93 + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t96 = *G<u8>(r8);
        r0 = t96;
        r1 = 1;
        r7 = t90 + 0x214;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = r5 + t96;
    } else {
        t97 = *G<u32>(0x2ec8d0);
        t99 = *G<u32>(*G<u32>(t97 + 0x218));
        if (t99 > 6) { *G<u32>(t97 + 0x220) = 6; }
        if (t99 > 6) { *G<u8>(t97 + 0x228) = ((t99 > 6) ? 1 : t99); }
        t100 = (u32)HAND(Cursor_ElementAddr(t97 + 0x214, ((t99 <= 6) ? 0xffffffff : 6)));
        *G<u32>(t97 + 0x224) = t100;
        t101 = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t101;
        *G<u32>(fr + 8) = 0;
        t103 = (u32)sub_1CF250(r11, 0, r5, *G<u16>(t100 + 0x20), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t104 = *G<u8>(r8);
        r0 = t104;
        r1 = 1;
        r7 = t97 + 0x214;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = r5 + t104;
    }
L_1a155c:
    t105 = *G<u32>(fr + 0x44);
    fl_1a155ca = t105;
    fl_1a155cb = 1;
    r0 = t105;
    if (t105 != 1) {
        if (fl_1a155ca < fl_1a155cb) goto L_1a1638;
        t106 = *G<u32>(0x2ec8d0);
        t108 = *G<u32>(*G<u32>(t106 + 0x218));
        if (t108 > r6) { *G<u32>(t106 + 0x220) = r6; }
        if (t108 > r6) { *G<u8>(t106 + 0x228) = ((t108 > r6) ? 1 : t108); }
        t109 = (u32)HAND(Cursor_ElementAddr(t106 + 0x214, ((t108 <= r6) ? 0xffffffff : r6)));
        *G<u32>(t106 + 0x224) = t109;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t111 = (u32)sub_1CF250(r11, 0, r5, *G<u16>(t109 + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t112 = *G<u8>(r8);
        r0 = t112;
        r1 = 0;
        r4 = t106 + 0x214;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = r5 + t112;
        goto L_1a1698;
    }
    t113 = *G<u32>(0x2ec8d0);
    t115 = *G<u32>(*G<u32>(t113 + 0x218));
    if (t115 > r6) { *G<u32>(t113 + 0x220) = r6; }
    if (t115 > r6) { *G<u8>(t113 + 0x228) = ((t115 > r6) ? 1 : t115); }
    t116 = (u32)HAND(Cursor_ElementAddr(t113 + 0x214, ((t115 <= r6) ? 0xffffffff : r6)));
    *G<u32>(t113 + 0x224) = t116;
    t117 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t117;
    *G<u32>(fr + 8) = 0;
    t119 = (u32)sub_1CF250(r11, 0, r5, *G<u16>(t116 + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t120 = *G<u8>(r8);
    r0 = t120;
    r1 = 0;
    r4 = t113 + 0x214;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = r5 + t120;
    goto L_1a1698;
L_1a1638:
    if (r1 == 0) {
        t121 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r0 = 0;
        if ((t121 & 0x10) != 0) {
            t122 = (u32)sub_1CF250(r11, 0, r5, 0x9d1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t122;
            r14 = 0;
        } else {
            t123 = (u32)sub_1CF250(r11, 0, r5, 0x915, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t123;
            r14 = 0;
        }
        t124 = *G<u8>(r8);
        r0 = t124;
        r5 = r5 + t124;
    }
L_1a1698:
    *G<u16>(*G<u32>(fr + 0x38)) = ftou(((float)(s32)r5 * 0.5f));
    *G<u16>(*G<u32>(fr + 0x3c)) = 0x1e;
    t127 = *G<u32>(fr + 0x30);
    t128 = *G<u32>(fr + 0x30);
    t129 = *G<u16>(t127);
    *G<u16>(t128) = t129 + 1;
    f0 = u2f(ftou(((float)(s32)r5 * 0.5f)));
    f1 = 0.5f;
    r1 = t128;
    r2 = 0x1e;
    r0 = t129 + 1;
    goto L_1a1788;
L_1a16dc:
    t131 = *G<u16>(*G<u32>(fr + 0x38));
    r0 = t131;
    if (t131 != 0) {
        t132 = *G<u32>(fr + 0x38);
        *G<u16>(t132) = r0 - 1;
        r1 = t132;
        r0 = r0 - 1;
    }
    t133 = *G<u16>(r6);
    r0 = t133;
    if (t133 == 0) {
        t134 = (u32)sub_1CF6A4(r4);
        t135 = xr.r1;
        r0 = t134;
        r1 = t135;
        r2 = 0;
        r14 = 0;
        if (t134 == 0) {
            t137 = (u32)sub_1CEA80(*G<u32>(r11), 0, 0, r3, f0, f1);
            t140 = (u32)sub_1CE9D4(r4, 0x29, 0x26, 0, *G<float>(*G<u32>(r5) + 0x8c) * 2.0f);
            t141 = xr.r1;
            *G<u16>(r6) = 1;
            r0 = 1;
            r1 = t141;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t143 = *G<u16>(*G<u32>(fr + 0x38));
    r0 = t143;
    if (t143 != 0) goto L_1a1788;
    t144 = *G<u16>(r6);
    r0 = t144;
    if (t144 == 0) goto L_1a1788;
    t145 = *G<u32>(fr + 0x30);
    t146 = *G<u32>(fr + 0x30);
    t147 = *G<u16>(t145);
    *G<u16>(t146) = t147 + 1;
    r0 = t147 + 1;
    r1 = t146;
L_1a1778:
    return 1;
L_1a1788:
    return 0;
}

// 0x1a17d0: machine-generated draft
GFUNC(0x1a17d0, u32, sub_1A17D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x1a17d8: machine-generated draft
// not decompiled yet: sub_1CF730, sub_1CF990, sub_1D515C, sub_1D5278, sub_1F3198, sub_20A514
GFUNC(0x1a17d8, u32, sub_1A17D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    t2 = *G<u32>(0x2ec780);
    *G<u32>(fr + 0) = (*G<u32>(t1) << 0x1c) >> 0x1d;
    t5 = (u32)sub_1CF990(0, t1);
    t7 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t8 = xr.r1;
    t9 = *G<u16>(r0 + 0x312);
    r5 = r0;
    r8 = r0 + 0x3b8;
    r9 = r0 + 0x3be;
    r7 = t1;
    r11 = 0x2ec77c;
    r1 = t8;
    r10 = t2 + 0x97;
    r2 = 0;
    r14 = 0;
    r4 = r0 + 0x312;
    r6 = r0 + 0x314;
    r0 = t9;
    if (t9 != 0) {
        if (r0 == 1) goto L_1a1938;
        if (r0 != 2) goto L_1a192c;
        goto L_1a1954;
    }
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_1CF730(*G<u32>(r11), t10, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t14 = (u32)sub_1D515C(*G<u32>(r11));
    t17 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t18 = *G<u32>(r7);
    t19 = *G<u32>(0x2ec8d0);
    t21 = *G<u32>(*G<u32>(t19 + 0x4f0));
    if (t21 > ((t18 << 0xb) >> 0x17)) { *G<u32>(t19 + 0x4f8) = (t18 << 0xb) >> 0x17; }
    if (t21 > ((t18 << 0xb) >> 0x17)) { *G<u8>(t19 + 0x500) = ((t21 > ((t18 << 0xb) >> 0x17)) ? 1 : t21); }
    t22 = (u32)HAND(Cursor_ElementAddr(t19 + 0x4ec, ((t21 <= ((t18 << 0xb) >> 0x17)) ? 0xffffffff : ((t18 << 0xb) >> 0x17))));
    *G<u32>(t19 + 0x4fc) = t22;
    t23 = *G<u32>(t22);
    r1 = t23;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t19 + 0x4ec;
    if (t23 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t24 = *G<u16>(r9);
        t25 = *G<u16>(r8);
        t27 = (u32)sub_1D5278(*G<u32>(r11), r1, t25, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t28 = xr.r1;
        r0 = t27;
        r3 = 0;
        r2 = 0;
        r1 = t28;
        r14 = 0;
    }
    t29 = *G<u8>(r10);
    *G<u16>(r6) = ftou(((float)(s32)t29 * 0.5f));
    t30 = (u32)sub_1F3198(0x75, 0, r2, 0, u2f(ftou(((float)(s32)t29 * 0.5f))), 0.5f, 0, 0, f2, f3);
    t31 = xr.r1;
    t32 = *G<u16>(r4);
    *G<u16>(r4) = t32 + 1;
    r0 = t32 + 1;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1a192c:
    return 0;
L_1a1938:
    t33 = *G<u16>(r6);
    if (t33 != 0) { *G<u16>(r6) = ((t33 != 0) ? (t33 - 1) : t33); }
    if (t33 == 0) { *G<u16>(r4) = ((t33 == 0) ? 2 : ((t33 != 0) ? (t33 - 1) : t33)); }
    r0 = ((t33 == 0) ? 2 : ((t33 != 0) ? (t33 - 1) : t33));
    if (t33 != 0) goto L_1a192c;
L_1a1954:
    return 1;
}

// 0x1a1978: machine-generated draft
GFUNC(0x1a1978, u32, sub_1A1978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x1a1bac: machine-generated draft
GFUNC(0x1a1bac, u32, sub_1A1BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x2ec8d0);
        r7 = 0x2ec8d0;
        r6 = 1;
        r0 = t2;
        r4 = t2 + 0x620;
        if ((s32)r1 >= (s32)0) {
            t4 = *G<u32>(*G<u32>(r4 + 4));
            if (t4 > r1) { *G<u32>(r4 + 0xc) = r1; }
            if (t4 > r1) { *G<u8>(r4 + 0x14) = r6; }
            r0 = t4;
            if (t4 > r1) goto L_1a1bf4;
        }
        r1 = 0xffffffff;
    L_1a1bf4:
        t5 = (u32)HAND(Cursor_ElementAddr(r4, r1));
        *G<u32>(r4 + 0x10) = t5;
        t6 = *G<u32>(r7);
        t7 = *G<u16>(t5 + 4);
        t9 = *G<u32>(*G<u32>(t6 + 0x3c));
        if (t9 > t7) { *G<u32>(t6 + 0x44) = t7; }
        if (t9 > t7) { *G<u8>(t6 + 0x4c) = r6; }
        t10 = (u32)HAND(Cursor_ElementAddr(t6 + 0x38, ((t9 <= t7) ? 0xffffffff : t7)));
        *G<u32>(t6 + 0x48) = t10;
        t11 = *G<u8>(t10 + 0x26);
        t12 = *G<u32>(r5 + 4);
        if ((t11 & 0x40) != 0) { t13 = *G<u32>(t12 + 0x7c); }
        r0 = (((t11 & 0x40) != 0) ? t13 : t12);
        r1 = t11;
        r2 = 0;
        r14 = 0;
        r4 = t6 + 0x38;
    }
    return r0;
}

// 0x1a1ea8: machine-generated draft
GFUNC(0x1a1ea8, u32, sub_1A1EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 1));
}

// 0x1a1ec0: machine-generated draft
GFUNC(0x1a1ec0, u32, sub_1A1EC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1a1ec8: machine-generated draft
GFUNC(0x1a1ec8, u32, sub_1A1EC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x1a1f34: machine-generated draft
// not decompiled yet: sub_20BF18
GFUNC(0x1a1f34, u32, sub_1A1F34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_20BF18(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return HAND(Game_Free(t1));
}

// 0x1a2300: machine-generated draft
// not decompiled yet: sub_1EBA6C, sub_1EBFC0
GFUNC(0x1a2300, u32, sub_1A2300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_1EBFC0(*G<u32>(r0 + 0x50), r1, ((r2 != 0) ? 1 : r2), 1);
    t4 = (u32)sub_1EBA6C(r0, *G<u32>(r0 + 0x50), 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x1a2334: machine-generated draft
// not decompiled yet: sub_1EB980
GFUNC(0x1a2334, u32, sub_1A2334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1EB980(r0, 0, 0, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x1a2344: machine-generated draft
// not decompiled yet: sub_17C480, sub_1CE4D4, sub_1CE754, sub_1CE7AC, sub_1D3A0C, sub_1D3C28, sub_1D3C6C, sub_1D3C90, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D5F14, sub_1D625C, sub_1D62CC, sub_1D63AC, sub_1D8360, sub_1D9B3C, sub_1D9B78, sub_1DA0B0, sub_1DB760, sub_1DF888, sub_1DFEA8, sub_1DFF64, sub_1E5F0C, sub_1E5F18, sub_1E5F24, sub_1E5FDC, sub_1E60CC, sub_1E89EC, sub_1E9B38, sub_1EDBD8, sub_1EDCE0, sub_1F2E98, sub_1F2F78, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F3FDC, sub_1F4150, sub_1F4238, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F476C, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4DE0, sub_1F4E5C, sub_1F518C
GFUNC(0x1a2344, u32, sub_1A2344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t12{}, t121{}, t122{}, t123{}, t124{}, t125{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t134{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t145{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t84{}, t85{}, t86{}, t87{}, t88{}, t90{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t116{}, t117{}, t118{}, t120{}, t126{}, t24{}, t25{}, t26{}, t28{}, t36{}, t37{}, t38{}, t40{}, t54{}, t55{}, t56{}, t58{}, t79{}, t80{}, t81{}, t83{}, t91{}, t93{}, t96{};
    bool cnd_1a2924{}, cnd_1a2b4c{};
    const Frame fr(344);   // 344 bytes of locals
    t2 = (u32)sub_1D3C6C(fr + 0x84, *G<u32>(r0 + 8), 4);
    t4 = (u32)sub_1D3C6C(fr + 0xc0, *G<u32>(r0 + 8), 1);
    t6 = (u32)sub_1D3C6C(fr + 0x10c, *G<u32>(r0 + 8), 2);
    t8 = (u32)sub_1D3C6C(fr + 0xa8, *G<u32>(r0 + 8), 3);
    t10 = (u32)sub_1D3C6C(fr + 0x9c, *G<u32>(r0 + 8), 0xd);
    t11 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t12 = (u32)sub_1F4BF8(fr + 0x10);
    t14 = (u32)sub_1D3C28(*G<u32>(r0 + 0x10));
    *G<float>(fr + 0xb4) = 27.290000915527344f;
    *G<float>(fr + 0xb8) = 418.6499938964844f;
    *G<float>(fr + 0xbc) = 994.719970703125f;
    t15 = (u32)sub_1D9B3C(fr + 0x10, fr + 0xb4);
    t16 = (u32)sub_1D9B78(fr + 0x10, fr + 0x84);
    t17 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1D4E18();
    t19 = (u32)sub_1EDCE0(fr + 0x60);
    t21 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    *G<u32>(fr + 0) = 0;
    t22 = (u32)sub_1EDBD8(fr + 0x60, t21 & 0xff, 0x80f, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t23 = (u32)sub_1E5FDC(fr + 0x60, 0, 0, 0, 0.30000001192092896f);
    t24 = *G<float>(fr + 0xc0);
    *G<float>(fr + 0x90) = t24;
    t25 = *G<float>(fr + 0xc4);
    t26 = *G<float>(fr + 0xc8);
    *G<float>(fr + 0x98) = t26;
    *G<float>(fr + 0x94) = t25 + 300.0f;
    *G<float>(fr + 0x70) = t24 + (*G<float>(fr + 0xa8) - t24) * 0.5f;
    *G<float>(fr + 0x74) = t25;
    t28 = *G<float>(fr + 0xb0);
    *G<float>(fr + 0x78) = t26 + (t28 - t26) * 0.5f;
    *G<float>(fr + 0xcc) = t24;
    *G<float>(fr + 0xd4) = t26;
    *G<float>(fr + 0xd0) = (t25 + 300.0f) + 10.0f;
    t29 = (u32)sub_1E60CC(fr + 0xfc);
    t30 = (u32)sub_1E5F24(fr + 0xfc, 0x90eacc05, 0x74db5400, 0, (t25 + 300.0f) + 10.0f, t24, 0, 0, t25 + 300.0f, t26 + (t28 - t26) * 0.5f);
    t31 = (u32)sub_1F3BFC(fr + 0xfc, fr + 0xcc);
    t32 = (u32)sub_1F43F4(0x44, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_1D8360(fr + 0x60, 0);
    t34 = (u32)sub_1D3C90(fr + 0x60, 0, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_1F3BFC(fr + 0x60, fr + 0x90);
    t36 = *G<float>(fr + 0x70);
    t37 = *G<float>(fr + 0x90);
    t38 = *G<float>(fr + 0x78);
    t40 = subf_1FCD28(0, 0, 0, 0, t36 - t37, t38 - *G<float>(fr + 0x98), 0, 0, 0.0f, t37);
    t41 = (u32)sub_1F518C(fr + 0x60, 0, 0, 0, t40 * 0.02454369328916073f);
    t42 = (u32)sub_1DFF64(fr + 0x60, 1, 0, 0, 0.0f);
    t43 = (u32)sub_1F30A8(fr + 0x60, 7, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_1F2F78(fr + 0x60, 1, 0, 0, 1.0f, 1.7000000476837158f, 0, 0, 0.0f);
    t45 = (u32)sub_1F4DE0(fr + 0x60);
    *G<float>(fr + 0xd8) = -142.5f;
    *G<float>(fr + 0xdc) = 128.4499969482422f;
    *G<float>(fr + 0xe0) = 393.82000732421875f;
    *G<float>(fr + 0xe4) = -72.23999786376953f;
    *G<float>(fr + 0xe8) = 92.0f;
    *G<float>(fr + 0xec) = 231.13999938964844f;
    *G<u32>(fr + 0) = 0;
    t46 = (u32)sub_1F4E5C(fr + 0x60, fr + 0x70, 0, 0, 3.0f, 0.0f, *G<u32>(fr + 0));
    t47 = (u32)sub_1D8360(fr + 0x60, 1);
    t48 = (u32)sub_1F446C(0, 0, 0, 0, 1.0f);
    t49 = (u32)sub_1F3FDC(fr + 0x10, fr + 0xd8, fr + 0xe4, 0, 2.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t51 = (u32)sub_1CE7AC(fr + 0x60, 1);
    t52 = (u32)sub_1F4238(fr + 0x60);
    t53 = (u32)sub_1E5F18(fr + 0x10);
    t54 = *G<float>(t53);
    t55 = *G<float>(t53 + 8);
    t56 = *G<float>(fr + 0x70);
    t58 = subf_1FCD28(0, 0, 0, 0, t54 - t56, t55 - *G<float>(fr + 0x78), 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t59 = (u32)sub_1F3F90(fr + 0x60, 0, 0, 0, t58 * 0.02454369328916073f, 0.5f, *G<u32>(fr + 0));
    t60 = (u32)sub_1F4DE0(fr + 0x60);
    t61 = (u32)sub_1F30A8(fr + 0x60, 0xf, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_1F4150(fr + 0x60, 0x3e);
    t63 = (u32)sub_1F476C(fr + 0x60, 1, 0, 0, 0.0f);
    t64 = (u32)sub_1F446C(0, 0, 0, 0, 0.4000000059604645f);
    t65 = (u32)sub_1F476C(fr + 0x60, 0, 0, 0, 0.0f);
    t66 = (u32)sub_1F30A8(fr + 0x60, 0x1d, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t67 = (u32)sub_1F2E98(fr + 0x60, 0, 0, 0, 1.340000033378601f, 0.0f, 0, 0, 0.0f, 0.0f);
    t68 = (u32)sub_1F4150(fr + 0x60, 0x3e);
    t69 = (u32)sub_1F476C(fr + 0x60, 1, 0, 0, 0.0f);
    t70 = (u32)sub_1D63AC(fr + 0x5c);
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 8) = 0xff;
    *G<u32>(fr + 0xc) = 0;
    t71 = (u32)sub_1D62CC(0, 0xc23, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t72 = (u32)sub_1CE754(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_1F30A8(fr + 0x60, 0x1a, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t74 = (u32)sub_1F2E98(fr + 0x60, 0, 0, 0, 1.6699999570846558f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r3 = 0;
    f0 = 0.20000000298023224f;
    r7 = 0;
    f21 = 0.5f;
    f16 = 0.0f;
    f19 = 0.02454369328916073f;
    f23 = 1.0f;
    f25 = 3.0f;
    f17 = t54;
    f18 = t55;
    r5 = 1;
    f20 = 0.20000000298023224f;
    r6 = 0xff;
    f22 = 1.6699999570846558f;
    r0 = t74;
    goto L_1a27e0;
L_1a27e0:
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    t75 = (u32)sub_1D62CC(0, 0xc24, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t76 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t77 = (u32)sub_1E5F0C(fr + 0x10);
    t78 = (u32)sub_1F476C(fr + 0x60, 0, 0, 0, f16);
    t79 = *G<float>(fr + 0x9c);
    t80 = *G<float>(fr + 0x70);
    t81 = *G<float>(fr + 0xa4);
    t83 = subf_1FCD28(0, 0, 0, 0, t79 - t80, t81 - *G<float>(fr + 0x78), 0, 0, 0.0f, t80);
    *G<u32>(fr + 0) = r5;
    t84 = (u32)sub_1F3F90(fr + 0x60, 0, 0, 0, t83 * f19, 1.2000000476837158f, *G<u32>(fr + 0));
    t85 = (u32)sub_1F4B80(fr + 0x10);
    *G<float>(fr + 0xf0) = 611.2899780273438f;
    *G<float>(fr + 0xf4) = 25.459999084472656f;
    *G<float>(fr + 0xf8) = 111.19000244140625f;
    *G<float>(fr + 0xb4) = 199.89999389648438f;
    *G<float>(fr + 0xb8) = 160.3300018310547f;
    *G<float>(fr + 0xbc) = 540.1199951171875f;
    t86 = (u32)sub_1F3FDC(fr + 0x10, fr + 0xb4, fr + 0xf0, 3, 2.5999999046325684f, 160.3300018310547f, 0, 0, 540.1199951171875f, 0.0f);
    t87 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<float>(fr + 0xf0) = f16;
    *G<float>(fr + 0xf4) = f16;
    *G<float>(fr + 0xf8) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0xf0;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r7;
    t88 = (u32)sub_1F44C4(0xc25, r7, r7, 1, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t90 = (u32)sub_1CE4D4(fr + 0x10, 3, 0, 0, 2.200000047683716f);
    t91 = *G<float>(fr + 0x70);
    t93 = subf_1FCD28(0, 0, 0, 0, f17 - t91, f18 - *G<float>(fr + 0x78), 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    t94 = (u32)sub_1F3F90(fr + 0x60, 0, 0, 0, t93 * f19, 1.7999999523162842f, *G<u32>(fr + 0));
    r1 = 0;
    r0 = t94;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f24 = 1.2000000476837158f;
    f17 = f16;
L_1a2924:
    t95 = (u32)sub_1DA0B0(fr + 0x10, 0, 0, r3, 0.0f, f1);
    t96 = subf_1D4700();
    t97 = (u32)sub_1DF888();
    cnd_1a2924 = (s32)f2u((t96 + f17)) < (s32)0x3f800000;
    r0 = f2u((t96 + f17));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = t96 + f17;
    if (cnd_1a2924) goto L_1a2924;
    t98 = (u32)sub_1F4788(fr + 0x10, r1, 0, r3);
    t99 = (u32)sub_1F476C(fr + 0x60, 1, 0, 0, f16);
    t100 = (u32)sub_1F30A8(fr + 0x60, 0x17, 1, 0, f23, f16, 0, 0, 0.0f, 0.0f);
    t101 = (u32)sub_1F2E98(fr + 0x60, 5, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t102 = (u32)sub_1D63AC(fr + 0x108);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    t103 = (u32)sub_1D62CC(0, 0xc26, 0, 0, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t104 = (u32)sub_1CE754(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t105 = (u32)sub_1F30A8(fr + 0x60, 0x1a, 1, 0, f23, f16, 0, 0, 0.0f, 0.0f);
    t106 = (u32)sub_1F2E98(fr + 0x60, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    t107 = (u32)sub_1D62CC(0, 0xc27, 0, 0, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t108 = (u32)sub_1CE754(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t109 = (u32)sub_1DFEA8(fr + 0x60);
    t110 = (u32)sub_1F476C(fr + 0x60, 0, 0, 0, f16);
    t111 = (u32)sub_1F30A8(fr + 0x60, 0x25, 1, 0, f23, f16, 0, 0, 0.0f, 0.0f);
    t112 = (u32)sub_1F2E98(fr + 0x60, 3, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    t113 = (u32)sub_1D62CC(0, 0xc28, 0, 0, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t114 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t115 = (u32)sub_1DB760(fr + 0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t116 = *G<float>(fr + 0x84);
    t117 = *G<float>(fr + 0x70);
    t118 = *G<float>(fr + 0x8c);
    t120 = subf_1FCD28(0, 0, 0, 0, t116 - t117, t118 - *G<float>(fr + 0x78), 0, 0, 0.0f, t117);
    *G<u32>(fr + 0) = r5;
    t121 = (u32)sub_1F3F90(fr + 0x60, 0, 0, 0, t120 * f19, f21, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r7;
    t122 = (u32)sub_1F4E5C(fr + 0x60, fr + 0x84, 0, 0, 5.0f, f16, *G<u32>(fr + 0));
    t123 = (u32)sub_1F30A8(fr + 0x60, 3, 0, 0, f23, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xf0) = -68.51000213623047f;
    *G<float>(fr + 0xf4) = 153.4499969482422f;
    *G<float>(fr + 0xf8) = 221.7899932861328f;
    t124 = (u32)sub_17C480(fr + 0x10, fr + 0xf0, 0, 0, f25, 153.4499969482422f, 0, 0, 221.7899932861328f);
    r0 = t124;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = f16;
L_1a2b4c:
    t125 = (u32)sub_1DA0B0(fr + 0x10, 0, 0, r3, 0.0f, f1);
    t126 = subf_1D4700();
    t127 = (u32)sub_1DF888();
    cnd_1a2b4c = (s32)f2u((t126 + f16)) < (s32)0x40000000;
    r0 = f2u((t126 + f16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t126 + f16;
    if (cnd_1a2b4c) goto L_1a2b4c;
    t128 = (u32)sub_1E89EC(2);
    t129 = (u32)sub_1D4E64(0, 0, 0, 0, f23, f1, 0, 0, f2, f3);
    t130 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t131 = (u32)sub_1F2F78(fr + 0x60, 1, 0, 0, f17, f24, 0, 0, f17);
    t132 = (u32)sub_1F3F0C(fr + 0x10);
    t134 = (u32)sub_1D3A0C(*G<u32>(r4 + 0x10));
    t136 = (u32)sub_1E9B38(*G<u32>(r4 + 0x10), 1);
    t137 = (u32)sub_1D4DE0(0, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
    t138 = (u32)sub_1D4E18();
    t139 = (u32)sub_1D5F14(fr + 0x108);
    t140 = (u32)sub_1D5F14(fr + 0x5c);
    t141 = (u32)sub_1F3DBC(fr + 0xfc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t142 = xr.r1;
    r0 = fr + 0x60;
    r1 = t142;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a2c74;
L_1a2c74:
    t143 = (u32)sub_1F3E3C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t145 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    return t145;
}

// 0x1a2c90: machine-generated draft
GFUNC(0x1a2c90, u32, sub_1A2C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x1a2c94: machine-generated draft
// not decompiled yet: sub_1EABF0, sub_1EAD4C, sub_1EAD9C, sub_1EAFE8
GFUNC(0x1a2c94, u32, sub_1A2C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_1a2cd8{};
    t2 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    t3 = (u32)sub_1EAD9C(r0 + 8, 0x1e, t2);
    t4 = (u32)sub_1EAD9C(r0 + 0x18, 0x1f, t2);
    r5 = r0;
    r6 = 0x2ef830;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 0;
    r3 = 0;
    r7 = 0x2d0f64;
    r8 = 0x1a31d0;
    r0 = t4;
L_1a2cd8:
    t6 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r7 + (r4 << 2)));
    if (t6 != 0) { *G<u32>(t6 + 0x4bc) = r5; }
    if (t6 != 0) { *G<u32>(((t6 != 0) ? (t6 + 0x4bc) : t6) + 8) = r8; }
    cnd_1a2cd8 = (s32)(r4 + 1) < (s32)9;
    r0 = ((t6 != 0) ? (t6 + 0x4bc) : t6);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1a2cd8) goto L_1a2cd8;
    *G<u32>(r5 + 0x34) = 0xffffffff;
    *G<u32>(r5 + 0x38) = 0xffffffff;
    t7 = (u32)sub_1EAD4C(r5 + 8, 0xe3);
    t9 = (u32)sub_1EABF0(*G<u32>(r6), t7, 0);
    return 1;
}

// 0x1a2d38: machine-generated draft
// not decompiled yet: sub_1D733C, sub_1EAA14, sub_1EAAAC
GFUNC(0x1a2d38, u32, sub_1A2D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1D733C(r0);
        t3 = *G<u32>(r4 + 0x28);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x28) = 0;
        r0 = 0;
    }
    t7 = (u32)sub_1EAAAC(r4 + 8, 0);
    t8 = (u32)sub_1EAA14(r4 + 8);
    t9 = (u32)sub_1EAAAC(r4 + 0x18, 0);
    return sub_1EAA14(r4 + 0x18);
}

// 0x1a2da0: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D7334, sub_1EAAAC, sub_1EABF0, sub_1EAD4C, sub_205430
GFUNC(0x1a2da0, u32, sub_1A2DA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t19{}, t20{}, t21{}, t23{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t17{}, t2{}, t25{}, t3{};
    t1 = *G<u8>(r0 + 0x3d0);
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    r4 = r0;
    r6 = 0x2ef830;
    r7 = 0;
    r5 = 0xffffffff;
    r0 = t1;
    if (t1 == 1) goto L_1a2e00;
    if (r0 == 2) goto L_1a2e7c;
    if (r0 == 3) {
        t2 = *G<float>(r4 + 0x3d4);
        *G<u32>(r4 + 0x3d4) = ftos(((float)(s32)f2u(t2) - f1));
        if ((s32)ftos(((float)(s32)f2u(t2) - f1)) <= (s32)0) { *G<u8>(r4 + 0x3d0) = r7; }
        f0 = u2f(ftos(((float)(s32)f2u(t2) - f1)));
        r0 = ftos(((float)(s32)f2u(t2) - f1));
    }
L_1a2dfc:
    return r0;
L_1a2e00:
    t3 = *G<float>(r4 + 0x3d4);
    *G<u32>(r4 + 0x3d4) = ftos(((float)(s32)f2u(t3) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t3) - f1)));
    r0 = ftos(((float)(s32)f2u(t3) - f1));
    if ((s32)ftos(((float)(s32)f2u(t3) - f1)) > (s32)0) goto L_1a2dfc;
    t4 = (u32)sub_1EAAAC(r4 + 0x18, 1);
    t5 = *G<u32>(r4 + 0x3c8);
    r1 = 0;
    r0 = t5;
    r14 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_1EAD4C(r4 + 8, 0xe3);
        *G<u32>(r4 + 0x38) = r7;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t7 = (u32)sub_1EAD4C(r4 + 8, 0xeb);
        *G<u32>(r4 + 0x38) = r5;
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_1EABF0(*G<u32>(r6), r0, 1);
    *G<u8>(r4 + 0x3d0) = 2;
    return 2;
L_1a2e7c:
    t12 = vcallx(r4, 12, *G<u32>(*G<u32>(r4) + 0x30), r2, r3, f0, f1, 0, 0, f2);
    t25 = xr.s3;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f3 = t25;
    if (t12 == 0) goto L_1a2dfc;
    t13 = *G<u32>(r4 + 0x28);
    if (t13 != 0) { t14 = (u32)sub_1D7334(t13, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3); }
    t16 = (u32)sub_205430(*G<u32>(0x2ef77c));
    t17 = xr.s0;
    r0 = t16;
    r1 = 0;
    r14 = 0;
    f0 = t17;
    r8 = 0x2efa88;
    r7 = 1;
    if ((t16 & 2) != 0) {
        *G<u32>(r4 + 0x34) = r5;
        *G<u8>(r4 + 0x3d1) = r7;
        t19 = (u32)sub_12B420(*G<u32>(r8), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = *G<u8>(r4 + 0x3d1);
    r0 = t21;
    if (t21 != 0) goto L_1a2dfc;
    t23 = *G<u8>(*G<u32>(r6) + 0xb9c);
    r0 = t23;
    if (t23 == 0) goto L_1a2dfc;
    *G<u32>(r4 + 0x34) = r5;
    *G<u8>(r4 + 0x3d1) = r7;
    return sub_12B420(*G<u32>(r8), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1a2f18: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x1a2f18, u32, sub_1A2F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_1EA544(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x18);
        r0 = ((t2 != 0) ? 1 : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1a35a4: machine-generated draft
// not decompiled yet: sub_1A2F44, sub_1A32AC, sub_1CE244, sub_1CE358, sub_1CE3B8, sub_1E0D8C, sub_1E8854, sub_1EAAAC, sub_1EAD4C, sub_200B2C, sub_2054A8, sub_205580, sub_205640
GFUNC(0x1a35a4, u32, sub_1A35A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f5{}, f16{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t38{}, t39{}, t41{}, t42{}, t43{}, t5{}, t6{}, t7{};
    float t32{}, t36{}, t40{};
    bool cnd_1a365c{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u8>(r0 + 0x3d0) = 1;
    *G<u32>(r0 + 0x34) = 0xffffffff;
    *G<u8>(r0 + 0x3d1) = 0;
    t1 = (u32)sub_1A2F44(r0);
    t2 = *G<u32>(r0 + 0x3c8);
    *G<u32>(r0 + 0x30) = t2 + 1;
    *G<u32>(r0 + 0x30) = (((s32)(t2 + 1) > (s32)9) ? 9 : (t2 + 1));
    t3 = (u32)sub_1A32AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2d0f64;
    r4 = ((t3 == 0) ? 0 : r4);
    r0 = t3;
    if (t3 == 0) {
    L_1a3604:
        t5 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r7 + (r4 << 2)));
        t6 = *G<u32>(r5 + 0x3c8);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t5;
        if ((s32)t6 <= (s32)r4) {
            t7 = (u32)sub_2054A8(r6, 0);
            r1 = *G<u32>(r6 + 0x5a8) & 0xfffffff7;
            r0 = r6 + 0x5a8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t10 = (u32)sub_2054A8(r6, 1);
            r1 = *G<u32>(r6 + 0x5a8) | 8;
            r0 = r6 + 0x5a8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r0) = r1;
        cnd_1a365c = (s32)(r4 + 1) < (s32)8;
        r4 = r4 + 1;
        if (cnd_1a365c) goto L_1a3604;
        t14 = (u32)sub_1CE3B8(r5, 0, *G<u32>(r5 + 0x3c8) + 1, 1);
        t15 = (u32)sub_1EAD4C(r5 + 8, 0xe3);
        t16 = (u32)sub_1E0D8C(t15, 2, 1);
        t17 = (u32)sub_1EAD4C(r5 + 8, 0xeb);
        t18 = (u32)sub_1E0D8C(t17, 3, 1);
        r0 = t18;
        r3 = 0;
        r1 = 3;
        r2 = 1;
        r14 = 0;
    }
    t19 = *G<u8>(r5 + 0x3d0);
    r0 = t19;
    r6 = r5 + 0x3c;
    if (t19 != 0) {
        t20 = (u32)sub_1E8854(r5 + 8);
        r0 = t20;
        r14 = 0;
        r4 = t20;
        if (t20 != 0) {
            t21 = (u32)sub_205580(r0, r6);
            t25 = (u32)sub_1CE358(*G<u32>(r4 + 4), 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t26 = *G<u32>(r5 + 0x3c8);
            r1 = 0;
            r0 = t26;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if ((s32)t26 <= (s32)8) {
                t28 = (u32)sub_1EAD4C(r5 + 8, *G<u32>((r7 + (r0 << 2)) - 4));
                r0 = t28;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t28;
                if (t28 != 0) {
                    t29 = (u32)sub_1EAD4C(r5 + 8, 0xeb);
                    t30 = (u32)sub_200B2C(fr + 0x18, r4);
                    t31 = (u32)sub_205640(fr + 8, r4, 0);
                    t32 = *G<float>(fr + 0x1c);
                    *G<float>(fr + 0x1c) = t32 - *G<float>(fr + 0xc) * 0.5f;
                    t34 = (u32)sub_205640(fr + 0x10, t29, 0);
                    *G<u32>(fr + 8) = *G<u32>(fr + 0x10);
                    t36 = *G<float>(fr + 0x14);
                    *G<float>(fr + 0xc) = t36;
                    *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) - t36 * 0.5f;
                    t38 = (u32)sub_205580(t29, fr + 0x18);
                    t39 = xr.r1;
                    t40 = xr.s0;
                    r1 = t39;
                    r0 = t38;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t29;
                    f16 = 0.5f;
                    f0 = t40;
                }
            }
        }
    }
    t41 = (u32)sub_1EAAAC(r5 + 0x18, 0);
    t42 = (u32)sub_1EAD4C(r5 + 8, 0xe2);
    t43 = (u32)sub_1CE244(t42, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(r5 + 0x3d4) = 0xd;
    return 0xd;
}

// 0x1a37d4: machine-generated draft
// not decompiled yet: sub_1CE244, sub_1EAAAC, sub_1EAD4C
GFUNC(0x1a37d4, u32, sub_1A37D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{}, t2{}, t3{};
    *G<u8>(r0 + 0x3d0) = 3;
    t1 = (u32)sub_1EAAAC(r0 + 0x18, 0);
    t2 = (u32)sub_1EAD4C(r0 + 8, 0xe2);
    t3 = (u32)sub_1CE244(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(r0 + 0x3d4) = 0xd;
    return 0xd;
}

// 0x1a3814: machine-generated draft
GFUNC(0x1a3814, u32, sub_1A3814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1a382c{}, cnd_1a3848{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x28);
        r2 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r0 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r0 + 0x18) = t4;
            cnd_1a382c = r1 == 0;
            r1 = t4;
            if (cnd_1a382c) goto L_1a3854;
            goto L_1a385c;
        }
        t5 = *G<u32>(r0 + 0x18);
        cnd_1a3848 = r1 != 0;
        r1 = t5;
        if (cnd_1a3848) goto L_1a385c;
    L_1a3854:
        r1 = r1 | 0x20000000;
        goto L_1a3860;
    L_1a385c:
        r1 = r1 & 0xdfffffff;
    L_1a3860:
        *G<u32>(r0 + 0x18) = r1;
    }
    return r0;
}

// 0x1a3990: machine-generated draft
GFUNC(0x1a3990, u32, sub_1A3990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2df5fc;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x18));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    return HAND(Game_Free(t2 - 8));
}

// 0x1a39b8: machine-generated draft
// not decompiled yet: sub_1D4B30
GFUNC(0x1a39b8, u32, sub_1A39B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u16>(r1 + 4);
    r4 = r1;
    r5 = ((t1 == 2) ? r1 : 0);
    f0 = 0.0f;
    r1 = t1;
    if (t1 != 2) {
        t2 = *G<u32>(r4 + 0x38);
        r1 = t2;
        if (t2 != 0) {
            t3 = *G<u16>(r1 + 4);
            r1 = t3;
            if (t3 == 2) goto L_1a3a38;
        }
        f0 = 350.0f;
    }
    t4 = *G<u32>(r4 + 0x10);
    t6 = (u32)sub_1D4B30(r0 + 4, t4 + 0x14, *G<u8>(0x2ed268), 0, f0);
    t7 = (u32)HAND(NodeOwner_SetVisible(r4, t6));
    if (r5 != 0) { t8 = *G<u32>(r5 + 0xa4); }
    r2 = 0;
    r1 = 0;
    r0 = ((r5 != 0) ? t8 : t7);
    r3 = 0;
    r14 = 0;
    r6 = t6;
    if (!((r5 == 0) || (((r5 != 0) ? t8 : t7) == 0))) {
        return HAND(NodeOwner_SetVisible(r0, r6));
    }
L_1a3a38:
    return r0;
}

// 0x1a3a48: machine-generated draft
// not decompiled yet: sub_176DF0, sub_20A514
GFUNC(0x1a3a48, u32, sub_1A3A48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6)) {
    u32 t2{};
    t2 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    return sub_176DF0(r0 + 4, t2, *G<u8>(0x2ed268), 0, 100.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, f6);
}

// 0x1a3abc: machine-generated draft
GFUNC(0x1a3abc, u32, sub_1A3ABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2df584;
    return HAND(Game_Free(r0));
}

// 0x1a3adc: machine-generated draft
// not decompiled yet: sub_1EAAAC, sub_1EAD4C, sub_1EAD9C, sub_200B2C, sub_20BDE8
GFUNC(0x1a3adc, u32, sub_1A3ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1a3b20{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_1EAD9C(r0 + 0xc, 0x2d, 0);
    t2 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t5 = vcall(r0, 11, 0);
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2d0ea8;
    r4 = 0;
    r0 = t5;
L_1a3b20:
    t7 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r6 + (r4 << 2)));
    t8 = (u32)sub_200B2C(fr + 0, t7);
    t9 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0x134, fr + 0);
    t10 = xr.r1;
    cnd_1a3b20 = (s32)(r4 + 1) < (s32)2;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1a3b20) goto L_1a3b20;
    return 1;
}

// 0x1a3b68: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x1a3b68, u32, sub_1A3B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    return sub_1EAA14(r0 + 0xc);
}

// 0x1a3b88: machine-generated draft
// not decompiled yet: sub_1EAAAC
GFUNC(0x1a3b88, u32, sub_1A3B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t3{}, t6{};
    float t2{}, t7{};
    t1 = *G<u8>(r0 + 8);
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    r4 = r0;
    r0 = t1;
    if (t1 == 1) goto L_1a3bfc;
    if (r0 != 5) goto L_1a3bf8;
    t2 = *G<float>(r4 + 0x130);
    *G<u32>(r4 + 0x130) = ftos(((float)(s32)f2u(t2) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t2) - f1)));
    r0 = ftos(((float)(s32)f2u(t2) - f1));
    if ((s32)ftos(((float)(s32)f2u(t2) - f1)) > (s32)0) goto L_1a3bf8;
    t3 = (u32)sub_1EAAAC(r4 + 0xc, 0);
    t6 = vcall(r4, 11, 0, *G<u32>(*G<u32>(r4) + 0x2c), r3);
    r1 = 0;
    r0 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_1a3bf4:
    *G<u8>(r4 + 8) = r0;
L_1a3bf8:
    return r0;
L_1a3bfc:
    t7 = *G<float>(r4 + 0x130);
    *G<u32>(r4 + 0x130) = ftos(((float)(s32)f2u(t7) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t7) - f1)));
    r0 = (((s32)ftos(((float)(s32)f2u(t7) - f1)) <= (s32)0) ? 3 : ftos(((float)(s32)f2u(t7) - f1)));
    if ((s32)ftos(((float)(s32)f2u(t7) - f1)) <= (s32)0) goto L_1a3bf4;
    return r0;
}

// 0x1a3c2c: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x1a3c2c, u32, sub_1A3C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1EA544(r0 + 0xc);
}

// 0x1a3c48: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1E9A50, sub_1EAAAC, sub_1EAD4C, sub_1FCA5C, sub_20BDE8
GFUNC(0x1a3c48, u32, sub_1A3C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f5{}, f16{}, f17{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t75{}, t77{}, t8{}, t83{}, t85{}, t89{}, t9{};
    float t87{}, t88{};
    bool cnd_1a40a0{};
    const Frame fr(128);   // 128 bytes of locals
    t3 = vcallx(r0, 11, 1, *G<u32>(*G<u32>(r0) + 0x2c), r3, f0, f1);
    t4 = (u32)sub_1EAAAC(r0 + 0xc, 1);
    t5 = (u32)sub_1EAD4C(r0 + 0xc, 0x13d);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t7 = (u32)sub_1E9A50(t5, 7, *G<u32>(r0 + 0x1c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t8 = (u32)sub_1EAD4C(r0 + 0xc, 0x13f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t9 = (u32)sub_1E9A50(t8, 0x182, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t10 = (u32)sub_1EAD4C(r0 + 0xc, 0x140);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t12 = (u32)sub_1E9A50(t10, 2, *G<u8>(r0 + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t13 = (u32)sub_1EAD4C(r0 + 0xc, 0x141);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t14 = (u32)sub_1E9A50(t13, 0x181, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t15 = (u32)sub_1EAD4C(r0 + 0xc, 0x142);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t17 = (u32)sub_1E9A50(t15, 2, *G<u8>(r0 + 0xa8), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t18 = (u32)sub_1EAD4C(r0 + 0xc, 0x143);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t19 = (u32)sub_1E9A50(t18, 0x181 | (u32)((s32)0x181 >> 7), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = (u32)sub_1EAD4C(r0 + 0xc, 0x144);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t21 = (u32)(s32)*G<s16>(r0 + 0x70);
    t22 = (u32)sub_1E9A50(t20, 3, t21, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t23 = (u32)sub_1EAD4C(r0 + 0xc, 0x145);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t24 = (u32)sub_1E9A50(t23, 0x181, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t25 = (u32)sub_1EAD4C(r0 + 0xc, 0x146);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t26 = (u32)(s32)*G<s16>(r0 + 0xf8);
    t27 = (u32)sub_1E9A50(t25, 3, t26, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t28 = (u32)sub_1EAD4C(r0 + 0xc, 0x147);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t29 = (u32)sub_1E9A50(t28, 0x184, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t30 = (u32)sub_1EAD4C(r0 + 0xc, 0x148);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t31 = (u32)(s32)*G<s16>(r0 + 0x76);
    t32 = (u32)sub_1E9A50(t30, 2, t31, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t33 = (u32)sub_1EAD4C(r0 + 0xc, 0x149);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t34 = (u32)sub_1E9A50(t33, 0x181, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t35 = (u32)sub_1EAD4C(r0 + 0xc, 0x14a);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t36 = (u32)(s32)*G<s16>(r0 + 0xfe);
    t37 = (u32)sub_1E9A50(t35, 2, t36, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t38 = (u32)sub_1EAD4C(r0 + 0xc, 0x14b);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t39 = (u32)sub_1E9A50(t38, 0x185, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t40 = (u32)sub_1EAD4C(r0 + 0xc, 0x14c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t42 = (u32)sub_1E9A50(t40, 2, *G<u16>(r0 + 0x7c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t43 = (u32)sub_1EAD4C(r0 + 0xc, 0x14d);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t44 = (u32)sub_1E9A50(t43, 0x181, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t45 = (u32)sub_1EAD4C(r0 + 0xc, 0x14e);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t47 = (u32)sub_1E9A50(t45, 2, *G<u16>(r0 + 0x104), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t48 = (u32)sub_1EAD4C(r0 + 0xc, 0x14f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t49 = (u32)sub_1E9A50(t48, 0x186, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t50 = (u32)sub_1EAD4C(r0 + 0xc, 0x150);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t52 = (u32)sub_1E9A50(t50, 2, *G<u16>(r0 + 0x7e), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t53 = (u32)sub_1EAD4C(r0 + 0xc, 0x151);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t54 = (u32)sub_1E9A50(t53, 0x181, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t55 = (u32)sub_1EAD4C(r0 + 0xc, 0x152);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t57 = (u32)sub_1E9A50(t55, 2, *G<u16>(r0 + 0x106), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t58 = (u32)sub_1EAD4C(r0 + 0xc, 0x153);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t59 = (u32)sub_1E9A50(t58, 0x181 | (u32)((s32)0x181 >> 6), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t60 = (u32)sub_1EAD4C(r0 + 0xc, 0x154);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t62 = (u32)sub_1E9A50(t60, 2, *G<u16>(r0 + 0x80), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t63 = (u32)sub_1EAD4C(r0 + 0xc, 0x155);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t64 = (u32)sub_1E9A50(t63, 0x181, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t65 = (u32)sub_1EAD4C(r0 + 0xc, 0x156);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t67 = (u32)sub_1E9A50(t65, 2, *G<u16>(r0 + 0x108), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x130) = 0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r11 = 1;
    r5 = 0;
    r6 = 0x181;
    r8 = 0x2d0eb0;
    r9 = 0x2d0ec0;
    f16 = 0.0f;
    f17 = 60.0f;
    r10 = 0x2d0ea8;
    r0 = t67;
L_1a40a0:
    t68 = (u32)sub_20BDE8(fr + 0x34, (r4 + ((r5 + (r5 << 1)) << 2)) + 0x134);
    t70 = (u32)sub_20BDE8(fr + 4, fr + 0x34);
    *G<u32>(fr + 0x14) = *G<u32>(r9 + ((r5 + (r5 << 1)) << 2));
    *G<u32>(fr + 0x18) = *G<u32>((r9 + ((r5 + (r5 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x1c) = *G<u32>((r9 + ((r5 + (r5 << 1)) << 2)) + 8);
    t75 = (u32)sub_1FCA5C(fr + 4, fr + 0x14, fr + 4);
    t77 = (u32)sub_1EAD4C(r4 + 0xc, *G<u32>(r10 + (r5 << 2)));
    *G<u32>(fr + 0x20) = *G<u32>(fr + 4);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 8);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x38);
    t83 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0x4c) = t83;
    t85 = (u32)sub_1E9968(t77 + 0x1a8, fr + 0x20, fr + 0x44, 2, *G<float>(r8 + (r5 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t87 = xr.s1;
    t88 = *G<float>(r8 + (r5 << 2));
    t89 = *G<u32>(r4 + 0x130);
    *G<u32>(r4 + 0x130) = (((s32)t89 >= (s32)ftos((t88 * f17))) ? t89 : ftos((t88 * f17)));
    cnd_1a40a0 = (s32)(r5 + 1) < (s32)2;
    r6 = r8 + (r5 << 2);
    r0 = (((s32)t89 >= (s32)ftos((t88 * f17))) ? t89 : ftos((t88 * f17)));
    r1 = t89;
    r2 = 0;
    r14 = 0;
    f0 = u2f(ftos((t88 * f17)));
    f1 = t87;
    r3 = 0;
    r5 = r5 + 1;
    if (cnd_1a40a0) goto L_1a40a0;
    *G<u8>(r4 + 8) = r11;
    *G<u32>(r4 + 0x130) = r0 + 1;
    return r0 + 1;
}

// 0x1a41ac: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FB178, sub_20BDE8
GFUNC(0x1a41ac, u32, sub_1A41AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t14{}, t18{}, t22{}, t3{}, t8{};
    float t20{}, t21{};
    bool cnd_1a41dc{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(r0 + 0x130) = 0;
    r5 = r0;
    r7 = 0;
    r4 = 0;
    r9 = 0x2d0ec0;
    r10 = 0x2d0ea8;
    f16 = 0.0f;
    f17 = 60.0f;
    r8 = 0x2d0eb8;
L_1a41dc:
    t1 = (u32)sub_20BDE8(fr + 0x38, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x134);
    t3 = (u32)sub_20BDE8(fr + 0x28, fr + 0x38);
    *G<u32>(fr + 0x18) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x1c) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x20) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t8 = (u32)sub_1FB178(fr + 0x28, fr + 0x18, fr + 0x28);
    t10 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r10 + (r4 << 2)));
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x40);
    t14 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0x44) = t14;
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x30);
    t18 = (u32)sub_1E9968(t10 + 0x1a8, fr + 0xc, fr + 0x44, 1, *G<float>(r8 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t20 = xr.s1;
    t21 = *G<float>(r8 + (r4 << 2));
    t22 = *G<u32>(r5 + 0x130);
    *G<u32>(r5 + 0x130) = (((s32)t22 >= (s32)ftos((t21 * f17))) ? t22 : ftos((t21 * f17)));
    cnd_1a41dc = (s32)(r4 + 1) < (s32)2;
    r6 = r8 + (r4 << 2);
    r0 = (((s32)t22 >= (s32)ftos((t21 * f17))) ? t22 : ftos((t21 * f17)));
    r1 = t22;
    r2 = 0;
    r14 = 0;
    f0 = u2f(ftos((t21 * f17)));
    f1 = t20;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_1a41dc) goto L_1a41dc;
    *G<u32>(r5 + 0x130) = r0 + 1;
    return r0 + 1;
}

// 0x1a42d8: machine-generated draft
GFUNC(0x1a42d8, u32, sub_1A42D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1a42e8{}, cnd_1a4304{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(t1 + 0x28);
    r0 = t1;
    r2 = t2;
    if ((s32)t2 <= (s32)0) {
        t3 = *G<u32>(r0 + 0x18);
        t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
        *G<u32>(r0 + 0x18) = t4;
        cnd_1a42e8 = r1 == 0;
        r1 = t4;
        if (cnd_1a42e8) goto L_1a4310;
        goto L_1a4318;
    }
    t5 = *G<u32>(r0 + 0x18);
    cnd_1a4304 = r1 != 0;
    r1 = t5;
    if (cnd_1a4304) goto L_1a4318;
L_1a4310:
    r1 = r1 | 0x20000000;
    goto L_1a431c;
L_1a4318:
    r1 = r1 & 0xdfffffff;
L_1a431c:
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x1a4394: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x1a4394, u32, sub_1A4394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2df654;
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t2 = (u32)sub_1EAA14(r0 + 0xc);
    t3 = (u32)HAND(SubObj_Dtor(r0 + 0xc));
    return HAND(Game_Free(t3 - 0xc));
}

// 0x1a43cc: machine-generated draft
GFUNC(0x1a43cc, u32, sub_1A43CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1a43d4: machine-generated draft
// not decompiled yet: sub_1D733C, sub_1EAA14, sub_1EAAAC
GFUNC(0x1a43d4, u32, sub_1A43D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t2 = (u32)sub_1EAA14(r0 + 0xc);
    t3 = (u32)sub_1EAAAC(r0 + 0x2c, 0);
    t4 = (u32)sub_1EAA14(r0 + 0x2c);
    t5 = (u32)sub_1EAAAC(r0 + 0x1c, 0);
    t6 = (u32)sub_1EAA14(r0 + 0x1c);
    t7 = (u32)sub_1EAAAC(r0 + 0x3c, 0);
    t8 = (u32)sub_1EAA14(r0 + 0x3c);
    t9 = (u32)sub_1EAAAC(r0 + 0x4c, 0);
    t10 = (u32)sub_1EAA14(r0 + 0x4c);
    t11 = *G<u32>(r0 + 0x5c);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_1D733C(r0);
        t13 = *G<u32>(r4 + 0x5c);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
            t16 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x5c) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x1a43d8: machine-generated draft
// not decompiled yet: sub_1D733C, sub_1EAA14, sub_1EAAAC
GFUNC(0x1a43d8, u32, sub_1A43D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t2 = (u32)sub_1EAA14(r0 + 0xc);
    t3 = (u32)sub_1EAAAC(r0 + 0x2c, 0);
    t4 = (u32)sub_1EAA14(r0 + 0x2c);
    t5 = (u32)sub_1EAAAC(r0 + 0x1c, 0);
    t6 = (u32)sub_1EAA14(r0 + 0x1c);
    t7 = (u32)sub_1EAAAC(r0 + 0x3c, 0);
    t8 = (u32)sub_1EAA14(r0 + 0x3c);
    t9 = (u32)sub_1EAAAC(r0 + 0x4c, 0);
    t10 = (u32)sub_1EAA14(r0 + 0x4c);
    t11 = *G<u32>(r0 + 0x5c);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_1D733C(r0);
        t13 = *G<u32>(r4 + 0x5c);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
            t16 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x5c) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x1a4478: machine-generated draft
GFUNC(0x1a4478, u32, sub_1A4478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1a447c: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x1a447c, u32, sub_1A447C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1EA544(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x2c);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_1EA544(r4 + 0x1c);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = (u32)sub_1EA544(r4 + 0x3c);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t4 != 0) {
                    t5 = (u32)sub_1EA544(r4 + 0x4c);
                    r0 = ((t5 != 0) ? 1 : t5);
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x1a4480: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x1a4480, u32, sub_1A4480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1EA544(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x2c);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_1EA544(r4 + 0x1c);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = (u32)sub_1EA544(r4 + 0x3c);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t4 != 0) {
                    t5 = (u32)sub_1EA544(r4 + 0x4c);
                    r0 = ((t5 != 0) ? 1 : t5);
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x1a4540: machine-generated draft
// not decompiled yet: sub_1CE240, sub_1E9A50
GFUNC(0x1a4540, u32, sub_1A4540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t2 = (u32)sub_1E9A50(*G<u32>(r0 + 0x1f1c), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return sub_1CE240(t2);
}

// 0x1a476c: machine-generated draft
GFUNC(0x1a476c, u32, sub_1A476C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1a478c: machine-generated draft
GFUNC(0x1a478c, u32, sub_1A478C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1a4790: machine-generated draft
// not decompiled yet: sub_1D7008
GFUNC(0x1a4790, u32, sub_1A4790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t2{}, t4{}, t6{}, t8{}, t9{};
    t2 = (u32)sub_1D7008(*G<u32>(r0 + 0xc), r1);
    t4 = (u32)sub_1D7008(*G<u32>(r0 + 0x1c), r1);
    t6 = (u32)sub_1D7008(*G<u32>(r0 + 0x3c), r1);
    t8 = (u32)sub_1D7008(*G<u32>(r0 + 0x4c), r1);
    t9 = *G<u8>(0x1f23 + r0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t9;
    r1 = 0;
    if (t9 == 0) {
        t11 = (u32)sub_1D7008(*G<u32>(r4 + 0x4c), 0);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1a4794: machine-generated draft
// not decompiled yet: sub_1D7008
GFUNC(0x1a4794, u32, sub_1A4794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t2{}, t4{}, t6{}, t8{}, t9{};
    t2 = (u32)sub_1D7008(*G<u32>(r0 + 0xc), r1);
    t4 = (u32)sub_1D7008(*G<u32>(r0 + 0x1c), r1);
    t6 = (u32)sub_1D7008(*G<u32>(r0 + 0x3c), r1);
    t8 = (u32)sub_1D7008(*G<u32>(r0 + 0x4c), r1);
    t9 = *G<u8>(0x1f23 + r0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t9;
    r1 = 0;
    if (t9 == 0) {
        t11 = (u32)sub_1D7008(*G<u32>(r4 + 0x4c), 0);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1a491c: machine-generated draft
GFUNC(0x1a491c, u32, sub_1A491C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x2df694;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x4c));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    t3 = (u32)HAND(SubObj_Dtor(t2 - 0x10));
    t4 = (u32)HAND(SubObj_Dtor(t3 - 0x10));
    t5 = (u32)HAND(SubObj_Dtor(t4 - 0x10));
    return HAND(Game_Free(t5 - 0xc));
}

// 0x1a4998: machine-generated draft
// not decompiled yet: sub_1A457C, sub_1CDD5C, sub_1CE0D0, sub_1D105C, sub_1D10BC, sub_1EAAAC, sub_1EAD4C, sub_1FCA48, sub_200B2C, sub_2054A8, sub_205580, sub_20BDE8
GFUNC(0x1a4998, u32, sub_1A4998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t29{}, t3{}, t31{}, t32{}, t33{}, t36{}, t37{}, t39{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t52{}, t53{}, t54{}, t59{}, t61{}, t62{}, t63{}, t65{}, t66{}, t7{}, t8{};
    float t34{}, t50{}, t64{};
    bool cnd_1a4c3c{}, fc_1a4b4c_ne{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_1A457C(r0, 2);
    t2 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b3);
    t3 = (u32)sub_2054A8(t2, 0);
    t5 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b3);
    *G<u32>(t5 + 0x5a8) = *G<u32>(t5 + 0x5a8) & 0xfffffff7;
    t7 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b5);
    t8 = (u32)sub_2054A8(t7, 0);
    t10 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b5);
    *G<u32>(t10 + 0x5a8) = *G<u32>(t10 + 0x5a8) & 0xfffffff7;
    t12 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b6);
    *G<u32>(t12 + 0x4bc) = r0;
    *G<u32>(t12 + 0x4c4) = 0x1a53d0;
    t13 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b7);
    *G<u32>(t13 + 0x4bc) = r0;
    *G<u32>(t13 + 0x4c4) = 0x1a53d0;
    t14 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b8);
    *G<u32>(t14 + 0x4bc) = r0;
    *G<u32>(t14 + 0x4c4) = 0x1a53d0;
    t15 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b2);
    *G<u32>(t15 + 0x4bc) = r0;
    *G<u32>(t15 + 0x4c4) = 0x1a53d0;
    t16 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b4);
    *G<u32>(t16 + 0x4bc) = r0;
    *G<u32>(t16 + 0x4c4) = 0x1a53d0;
    t17 = (u32)sub_1CE0D0(r0);
    *G<u32>(r0 + 0x60) = r0 + 0x64;
    t19 = (u32)sub_1CDD5C(r0, *G<u16>(r0 + 0x1f10), 0, 0, 0.0f);
    t20 = (u32)sub_1EAAAC(r0 + 0x2c, 0);
    *G<u32>(fr + 0) = r0 + 0x1f84;
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r11 = r0 + 0x1f00;
    r8 = 0x2d1858;
    r9 = 0x2d1810;
    r10 = 0x2d1834;
    r0 = r0 + 0x1f84;
    goto L_1a4ac8;
L_1a4ac0:
    fc_1a4b4c_ne = r4 != 7;
    if ((s32)r4 >= (s32)7) goto L_1a4b4c;
L_1a4ac8:
    t22 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r10 + (r4 << 2)));
    t23 = (u32)sub_200B2C(fr + 0x10, t22);
    t24 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 0x10);
    *G<u32>(fr + 4) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 8) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0xc) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
    t29 = (u32)sub_1FCA48(fr + 0x10, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 4);
    t31 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r9 + (r4 << 2)));
    t32 = (u32)sub_205580(t31, fr + 0x10);
    t33 = xr.r1;
    t34 = xr.s0;
    r1 = t33;
    r0 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + (r4 << 1);
    r7 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30;
    f0 = t34;
    goto L_1a4c3c;
L_1a4b4c:
    if (!fc_1a4b4c_ne) {
        t36 = (u32)sub_1EAD4C(r5 + 0x3c, *G<u32>(r9 + 0x1c));
        t37 = (u32)sub_200B2C(fr + 0x10, t36);
        t39 = (u32)sub_20BDE8(*G<u32>(fr + 0), fr + 0x10);
        *G<u32>(fr + 4) = *G<u32>(r8 + 0x54);
        *G<u32>(fr + 8) = *G<u32>(r8 + 0x58);
        t43 = *G<u32>(r8 + 0x5c);
        t44 = *G<u32>(fr + 0);
        *G<u32>(fr + 0xc) = t43;
        t45 = (u32)sub_1FCA48(fr + 0x10, t44, fr + 4);
        t47 = (u32)sub_1EAD4C(r5 + 0x3c, *G<u32>(r9 + 0x1c));
        t48 = (u32)sub_205580(t47, fr + 0x10);
        t49 = xr.r1;
        t50 = xr.s0;
        r1 = t49;
        r0 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t50;
        r4 = 8;
        goto L_1a4ac0;
    }
    t52 = (u32)sub_1EAD4C(r5 + 0x4c, *G<u32>(r9 + (r4 << 2)));
    t53 = (u32)sub_200B2C(fr + 0x10, t52);
    t54 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 0x10);
    *G<u32>(fr + 4) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 8) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0xc) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
    t59 = (u32)sub_1FCA48(fr + 0x10, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 4);
    t61 = (u32)sub_1EAD4C(r5 + 0x4c, *G<u32>(r9 + (r4 << 2)));
    t62 = (u32)sub_205580(t61, fr + 0x10);
    t63 = xr.r1;
    t64 = xr.s0;
    r1 = t63;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + (r4 << 1);
    r7 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30;
    f0 = t64;
L_1a4c3c:
    cnd_1a4c3c = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_1a4c3c) goto L_1a4ac0;
    t65 = (u32)sub_1D10BC(r5, 0);
    t66 = (u32)sub_1D105C(r5, 0);
    *G<u16>(r11 + 0x2c) = 0x1b6;
    *G<u8>(r5 + 0xa) = 2;
    return 1;
}

// 0x1a4c94: machine-generated draft
// not decompiled yet: sub_1A43D8
GFUNC(0x1a4c94, u32, sub_1A4C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_1A43D8(r0, 0, 0, 0, f0, f1);
}

// 0x1a4c98: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D0AF8, sub_1D0CB8, sub_1D105C, sub_1D10BC, sub_1D6FE8, sub_1D7334, sub_1EAAAC, sub_1EABF0, sub_1EAD4C, sub_205430
GFUNC(0x1a4c98, u32, sub_1A4C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t34{}, t37{}, t38{}, t39{}, t40{}, t42{}, t43{}, t45{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{};
    float t32{}, t35{}, t46{}, t49{}, t61{}, t62{}, t63{}, t64{};
    t1 = *G<u8>(r0 + 0x1f24);
    if (t1 != 0) { t2 = *G<u16>(r0 + 0x1f28); }
    r5 = r0 + 0x1f00;
    r4 = r0;
    r10 = 0x1c5;
    r9 = 0x2ef830;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)sub_1EAD4C(r4 + 0x3c, r10);
        t5 = (u32)sub_1EABF0(*G<u32>(r9), t3, 1);
        t10 = vcall(r4, 15, *G<u32>(*G<u32>(0x1eac + r4) + 8), 0, 0);
        t64 = xr.s3;
        t63 = xr.s2;
        t62 = xr.s1;
        t61 = xr.s0;
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t61;
        f1 = t62;
        f2 = t63;
        f3 = t64;
    }
    *G<u8>(r4 + 0x1f24) = 0;
    t11 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b6);
    t12 = (u32)sub_1D6FE8(t11 + 0x1a8);
    r6 = r4 + 0x1f24;
    r8 = 0;
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x1b7;
    if (t12 == 0) {
        t13 = (u32)sub_1EAD4C(r4 + 0xc, r11);
        t14 = (u32)sub_1D6FE8(t13 + 0x1a8);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) {
            t15 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b8);
            t16 = (u32)sub_1D6FE8(t15 + 0x1a8);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t16 == 0) {
                t17 = (u32)sub_1EAD4C(r4 + 0xc, r11 - 5);
                t18 = (u32)sub_1D6FE8(t17 + 0x1a8);
                r1 = 0;
                r0 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t18 == 0) goto L_1a4db4;
            }
        }
    }
    t19 = *G<u8>(r4 + 8);
    r0 = t19;
    if ((t19 != 1) && (t19 != 4)) goto L_1a4e10;
    goto L_1a4e04;
L_1a4db4:
    t20 = *G<u8>(r4 + 8);
    r0 = t20;
    if (t20 != 1) {
        if (r0 != 4) goto L_1a4e10;
    } else {
        t21 = (u32)sub_1EAAAC(r4 + 0x2c, 1);
        t22 = (u32)sub_1D10BC(r4, 1);
        *G<u8>(r4 + 8) = 2;
        r1 = 0;
        r0 = 2;
        r14 = 0;
        r2 = 0;
        goto L_1a4e28;
    }
    t23 = (u32)sub_1D105C(r4, 0);
    *G<u8>(r4 + 8) = r8;
    r1 = 0;
    r0 = t23;
    r14 = 0;
L_1a4e00:
    return r0;
L_1a4e04:
    t24 = (u32)sub_1D10BC(r4, 0);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r14 = 0;
L_1a4e10:
    t25 = *G<u8>(r4 + 8);
    r0 = t25;
    if ((t25 == 0) || (t25 == 1)) goto L_1a4e00;
    if (r0 == 4) goto L_1a4e00;
L_1a4e28:
    t26 = *G<u8>(r5 + 0x21);
    r0 = t26;
    if (t26 == 0) {
        t27 = *G<u8>(r5 + 0x20);
        r0 = t27;
        r7 = 0x2ef77c;
        if (t27 != 0) {
            t28 = *G<u32>(r4 + 0x5c);
            if (t28 != 0) { t29 = (u32)sub_1D7334(t28, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3); }
            t31 = (u32)sub_205430(*G<u32>(r7));
            t32 = xr.s0;
            r0 = t31;
            r1 = 0;
            r14 = 0;
            f0 = t32;
            r6 = 0x2efa88;
            if (t31 != 2) {
                t34 = (u32)sub_205430(*G<u32>(r7));
                t35 = xr.s0;
                r0 = t34;
                r1 = 0;
                r14 = 0;
                f0 = t35;
                if ((t34 & 0x40) == 0) goto L_1a4f90;
                t37 = *G<u32>(*G<u32>(r9) + 0xb04);
                r0 = t37;
                if (t37 == 0) goto L_1a4f90;
                t38 = *G<u32>(r0 + 0x598);
                r0 = t38;
                if (t38 != r10) goto L_1a4f90;
                t39 = *G<u16>(r5 + 0x2a);
                r0 = t39;
                if (t39 != 0) goto L_1a4f90;
            }
            t40 = (u32)sub_1D0CB8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t42 = (u32)sub_12B420(*G<u32>(r6), 0x27, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t43 = xr.r1;
            r1 = t43;
            r0 = t42;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t45 = (u32)sub_205430(*G<u32>(r7));
            t46 = xr.s0;
            if ((t45 & 2) != 0) { *G<u8>(r4 + 9) = (((t45 & 2) != 0) ? 0xe : t45); }
            r0 = (((t45 & 2) != 0) ? 0xe : t45);
            r1 = 0;
            r14 = 0;
            f0 = t46;
            if ((t45 & 2) == 0) {
                t48 = (u32)sub_205430(*G<u32>(r7));
                t49 = xr.s0;
                r0 = t48;
                r1 = 0;
                r14 = 0;
                f0 = t49;
                if ((t48 & 0x80) != 0) {
                    t50 = *G<u8>(r4 + 9);
                    r0 = t50;
                    if (t50 != 2) {
                        if (r0 == 3) goto L_1a4f3c;
                        if (r0 != 4) goto L_1a4f80;
                        goto L_1a4f64;
                    }
                    t51 = *G<u16>(r5 + 0x10);
                    r0 = t51;
                    if (t51 == 0) goto L_1a4f80;
                    t52 = (u32)sub_1D0AF8(r4, 0x1b6, 1, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r2 = 0;
                    r0 = t52;
                    r3 = 0;
                    r14 = 0;
                    goto L_1a4f80;
                L_1a4f3c:
                    t53 = *G<u16>(r5 + 0x14);
                    r0 = t53;
                    if (t53 == 0) goto L_1a4f80;
                    t54 = (u32)sub_1D0AF8(r4, r11, 1, 0, f0, f1, 0, 0, f2, f3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t54;
                    r3 = 0;
                    r14 = 0;
                    goto L_1a4f80;
                L_1a4f64:
                    t55 = *G<u16>(r5 + 0x16);
                    r0 = t55;
                    if (t55 != 0) {
                        t56 = (u32)sub_1D0AF8(r4, 0x1b8, 1, 0, f0, f1, 0, 0, f2, f3);
                        r2 = 0;
                        r1 = 0;
                        r0 = t56;
                        r3 = 0;
                        r14 = 0;
                    }
                L_1a4f80:
                    *G<u8>(r6) = 1;
                    *G<u8>(0x1f25 + r4) = 1;
                    r1 = 0x1f25;
                    r0 = 1;
                }
            }
        }
    }
L_1a4f90:
    t57 = *G<u8>(r5 + 0x22);
    if (t57 != 0) { t58 = *G<u8>(r5 + 0x21); }
    t59 = (((t57 != 0) && (((t57 != 0) ? t58 : t57) != 0)) ? (r4 + 0x1f00) : r4);
    t60 = (((t57 != 0) && (((t57 != 0) ? t58 : t57) != 0)) ? (t59 + 0x21) : t59);
    if ((t57 != 0) && (((t57 != 0) ? t58 : t57) != 0)) { *G<u8>(t60) = r8; }
    r0 = ((t57 != 0) ? t58 : t57);
    r4 = t60;
    if ((t57 == 0) || (((t57 != 0) ? t58 : t57) == 0)) goto L_1a4e00;
    return r0;
}

// 0x1a51d4: machine-generated draft
GFUNC(0x1a51d4, u32, sub_1A51D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
L_1a51d4:
    goto L_1a51d4;
}

// 0x1a5bfc: machine-generated draft
// not decompiled yet: sub_191170, sub_1A4FD4, sub_1CDD5C, sub_1CE0D0, sub_1D08D0, sub_1D0CB8, sub_1D105C, sub_1D1118, sub_1E403C, sub_1E9A50, sub_1EAAAC, sub_1EABF0, sub_1EAD4C, sub_2054A8
GFUNC(0x1a5bfc, u32, sub_1A5BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f5{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t7{}, t8{}, t9{};
    float t66{}, t67{}, t68{}, t69{};
    bool cnd_1a5d5c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_1D105C(r0, 1);
    t2 = (u32)sub_1D1118(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t3 = *G<u8>(r0 + 0x1f21);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = r0 + 0x1f00;
    r10 = 0x2ef830;
    r11 = 0;
    r9 = r0 + 0x64;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0xa);
        if (t4 == 2) { t5 = *G<u16>(r5 + 0x10); }
        r0 = t4;
        r7 = ((t4 == 2) ? t5 : 0);
        if (t4 != 2) {
            if (r0 == 3) { t6 = *G<u16>(r5 + 0x14); }
            r7 = ((r0 == 3) ? t6 : r7);
            if (r0 != 3) {
                if (r0 == 4) { t7 = *G<u16>(r5 + 0x16); }
                r7 = ((r0 == 4) ? t7 : r7);
            }
        }
        t8 = (u32)sub_1CE0D0(r4);
        t9 = *G<u8>(r5 + 0xa8);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = r4 + 0x1f0c;
        r6 = 0;
        if (t9 == 0) goto L_1a5da0;
        t10 = *G<u8>(r4 + 0xa);
        if (t10 == 2) { *G<u32>(r4 + 0x60) = r9; }
        if (t10 == 2) { t11 = *G<u16>(r5 + 0x10); }
        r0 = t10;
        r6 = ((t10 == 2) ? t11 : r6);
        if (t10 == 2) goto L_1a5d44;
        if (r0 == 3) goto L_1a5d20;
        if (r0 != 4) goto L_1a5d44;
        goto L_1a5d34;
    }
    t12 = (u32)sub_1CE0D0(r4);
    t13 = (u32)sub_1D0CB8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(r4 + 0x60) = r9;
    *G<u8>(r4 + 9) = 2;
    *G<u8>(r4 + 0xa) = 2;
    t14 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b6);
    t16 = (u32)sub_1EABF0(*G<u32>(r10), t14, 1);
    *G<u16>(r5 + 0x28) = r11;
    t18 = (u32)sub_1CDD5C(r4, *G<u16>(r5 + 0x10), 0, 0, 0.0f);
    t19 = (u32)sub_1EAAAC(r4 + 0x2c, 0);
    t22 = vcall(r4, 15, 0x89, 0, 0);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a5ef0;
L_1a5d20:
    *G<u32>(r4 + 0x60) = r4 + 0x10b4;
    t23 = *G<u16>(r5 + 0x14);
    r0 = r4 + 0x10b4;
    r6 = t23;
    goto L_1a5d44;
L_1a5d34:
    *G<u32>(r4 + 0x60) = r4 + 0x17b0;
    t24 = *G<u16>(r5 + 0x16);
    r0 = r4 + 0x17b0;
    r6 = t24;
L_1a5d44:
    t25 = (u32)sub_1CDD5C(r4, r6, 0, 0, f0);
    t26 = *G<u32>(r4 + 0x5c);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = t26;
    r14 = 0;
    if (t26 == 0) goto L_1a5dc0;
    if (r7 != r6) { t27 = *G<u32>(r4 + 0x1fac); }
    cnd_1a5d5c = (r7 == r6) || (((r7 != r6) ? t27 : r1) == 0);
    r0 = r4 + 0x1fac;
    r1 = ((r7 != r6) ? t27 : r1);
    if (!(cnd_1a5d5c)) {
        if ((r1 + 8) == r7) { *G<u32>(r0) = (((r1 + 8) == r7) ? (r1 - 1) : r1); }
        r2 = r1 + 8;
        r1 = (((r1 + 8) == r7) ? (r1 - 1) : r1);
    }
    t29 = (u32)sub_191170(r3, *G<u32>(r0), 1, r3, 0.0f, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t29;
    r3 = 0;
    r14 = 0;
    goto L_1a5dc0;
L_1a5da0:
    t34 = vcall(r4, 15, *G<u32>(*G<u32>(r8) + 8), 0, 0);
    t67 = xr.s3;
    t66 = xr.s2;
    r0 = t34;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f2 = t66;
    f3 = t67;
L_1a5dc0:
    t35 = (u32)sub_1D0CB8(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u8>(0x1f22 + r4) = 1;
    t36 = *G<u16>(r5 + 0x26);
    r1 = t36;
    r0 = t36 - 0x1c5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 1;
    if (r6 != 0) {
        if (r6 != r0) goto L_1a5e3c;
        t37 = (u32)sub_1EAD4C(r4 + 0x3c, r1 - 1);
        t39 = (u32)sub_1EABF0(*G<u32>(r10), t37, 1);
        r1 = 0;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r0 == 0) {
            t40 = *G<u8>(r5 + 0xa8);
            r0 = t40;
            if (t40 == 0) goto L_1a5e74;
            t41 = (u32)sub_1D0CB8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            r1 = 0;
            r0 = t41;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_1a5e3c:
    t42 = *G<u8>(r5 + 0xa8);
    r0 = t42;
    if (t42 != 0) {
        t44 = (u32)sub_1D08D0(0, *G<u32>(r8));
        t48 = vcall(r4, 15, 0x86, *G<u32>(0x1fb0 + r4), t44);
        t69 = xr.s3;
        t68 = xr.s2;
        r1 = 0;
        r0 = t48;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        f2 = t68;
        f3 = t69;
    }
L_1a5e74:
    *G<u8>(0x1fa8 + r4) = r11;
    r0 = 0x1fa8;
    if (r6 != 0) {
        t50 = *G<u32>(*G<u32>(r10) + 0xb04);
        r0 = t50;
        if (t50 != 0) {
            t51 = *G<u32>(r0 + 0x598);
            t52 = *G<u32>((r4 + ((t51 + (t51 << 1)) << 2)) + 0x970);
            *G<u32>(r8) = t52;
            t53 = (u32)sub_1D08D0(0, t52);
            t55 = (u32)sub_1E403C(*G<u32>(0x2ef478), t53);
            t56 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b0);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 0xc) = r7;
            *G<u32>(fr + 8) = r11;
            t57 = (u32)sub_1E9A50(t56, 2, t55, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t57;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = t55;
        }
    }
L_1a5ef0:
    t58 = *G<u8>(r4 + 8);
    if (t58 == 0) { t59 = (u32)sub_1A4FD4(((t58 == 0) ? r4 : t58), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5); }
    t60 = (u32)sub_1EAD4C(r4 + 0xc, 0x1ac);
    t61 = (u32)sub_2054A8(t60, 1);
    t63 = (u32)sub_1EAD4C(r4 + 0xc, 0x1ae);
    t64 = (u32)sub_2054A8(t63, 1);
    *G<u8>(r4 + 8) = 1;
    return 1;
}

// 0x1a5f58: machine-generated draft
// not decompiled yet: sub_1A51D8
GFUNC(0x1a5f58, u32, sub_1A5F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 8) = 4;
    *G<u8>(0x1f23 + r0) = 0;
    return sub_1A51D8(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
}

// 0x1a5f78: machine-generated draft
// not decompiled yet: sub_1A4794
GFUNC(0x1a5f78, u32, sub_1A5F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1A4794(r0, r1);
}

// 0x1a5f94: machine-generated draft
// not decompiled yet: sub_1A495C
GFUNC(0x1a5f94, u32, sub_1A5F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1A495C(r0);
    return HAND(Game_Free(t1));
}

// 0x1a5ffc: machine-generated draft
// not decompiled yet: sub_1D8700, sub_20BDE8
GFUNC(0x1a5ffc, u32, sub_1A5FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t10{}, t20{};
    t1 = *G<u32>(r0 + 0x2c);
    r4 = r0;
    r6 = r1;
    r7 = 0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(Tween3_Step(r4 + 0x28, f16));
        t3 = *G<u32>(r6 + 4);
        t4 = (u32)sub_20BDE8(t3 + 0x1c, r4 + 4);
        t5 = xr.r1;
        *G<u16>(t3) = *G<u16>(t3) | 3;
        t7 = *G<u8>(r6 + 0x1c);
        if (t7 != 0) { t8 = (u32)sub_1D8700(((t7 != 0) ? r6 : t7)); }
        if (t7 != 0) { t9 = xr.r1; }
        if (t7 != 0) { t10 = xr.s1; }
        r0 = ((t7 != 0) ? t8 : ((t7 != 0) ? r6 : t7));
        r1 = ((t7 != 0) ? t9 : t5);
        r2 = 0;
        r14 = 0;
        f1 = t10;
        r5 = t3;
        r7 = t2;
    }
    t11 = *G<u32>(r4 + 0x60);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)HAND(Tween3_Step(r4 + 0x5c, f16));
        t13 = *G<u32>(r6 + 4);
        t14 = (u32)sub_20BDE8(t13 + 0x28, r4 + 0x10);
        t15 = xr.r1;
        *G<u16>(t13) = *G<u16>(t13) | 3;
        t17 = *G<u8>(r6 + 0x1c);
        if (t17 != 0) { t18 = (u32)sub_1D8700(((t17 != 0) ? r6 : t17)); }
        if (t17 != 0) { t19 = xr.r1; }
        if (t17 != 0) { t20 = xr.s1; }
        r0 = ((t17 != 0) ? t18 : ((t17 != 0) ? r6 : t17));
        r1 = ((t17 != 0) ? t19 : t15);
        r2 = 0;
        r14 = 0;
        f1 = t20;
        r5 = t13;
        r7 = t12;
    }
    t21 = *G<u32>(r4 + 0x94);
    r0 = t21;
    if (t21 != 0) {
        t22 = (u32)HAND(Tween3_Step(r4 + 0x90, f16));
        t23 = *G<u32>(r6 + 4);
        t24 = (u32)sub_20BDE8(t23 + 0x34, r4 + 0x1c);
        t25 = xr.r1;
        t26 = *G<u16>(t23);
        *G<u16>(t23) = t26 | 2;
        r0 = t26 | 2;
        r1 = t25;
        r2 = 0;
        r14 = 0;
        r4 = t23;
        r7 = t22;
    }
    return r7;
}

// 0x1a60e8: machine-generated draft
GFUNC(0x1a60e8, u32, sub_1A60E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x1a61d0: machine-generated draft
GFUNC(0x1a61d0, u32, sub_1A61D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1a61d4: machine-generated draft
GFUNC(0x1a61d4, u32, sub_1A61D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1a61dc: machine-generated draft
GFUNC(0x1a61dc, u32, sub_1A61DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x1a61e0: machine-generated draft
GFUNC(0x1a61e0, u32, sub_1A61E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}
