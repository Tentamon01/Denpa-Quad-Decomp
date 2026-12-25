// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2cc50c: machine-generated draft
// not decompiled yet: sub_17F020, sub_2F5278, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305C8C, sub_320AB0
GFUNC(0x2cc50c, u32, sub_2CC50C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t18{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t3 = (u32)sub_2FDE20(*G<u32>(r0 + 0xd8), 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u8>(r0 + 0xe8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.20000000298023224f;
    r0 = t4;
    if (t4 != 0) {
        if (r0 == 1) goto L_2cc58c;
        if (r0 == 2) goto L_2cc5bc;
        if (r0 == 3) goto L_2cc5a4;
        goto L_2cc5bc;
    }
    t6 = (u32)sub_2FDDF0(0x21a9, *G<u32>(r4 + 0xe4), 0, 0, f16, f1, 0, 0, f2, f3);
    r3 = 0;
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r14 = 0;
    goto L_2cc5bc;
L_2cc58c:
    t7 = *G<u32>(r4 + 0xe4);
    f0 = f16;
    r3 = 0;
    r1 = t7;
    r0 = 0x21aa;
    r2 = 0;
    goto L_2cc5b8;
L_2cc5a4:
    t8 = *G<u32>(r4 + 0xe4);
    f0 = f16;
    r3 = 0;
    r1 = t8;
    r0 = 0x21ad;
    r2 = 0;
L_2cc5b8:
    t9 = (u32)sub_2FDDF0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2cc5bc:
    t11 = (u32)sub_320AB0(*G<u32>(0x540af8));
    *G<u8>(r4 + 0xe9) = t11;
    t13 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    t14 = *G<u32>(0x540af8);
    *G<u8>(r4 + 0xea) = *G<u8>(t14 + 0xce);
    *G<u8>(t14 + 0xce) = 0x1e;
    *G<u8>(t14 + 0xcf) = 0;
    t16 = (u32)sub_17F020();
    *G<u32>(fr + 0) = 0;
    t18 = (u32)sub_2F5278(0x21af, *G<u32>(r4 + 0xe4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t18;
}

// 0x2cc634: machine-generated draft
// not decompiled yet: sub_2F5220, sub_303FB4, sub_3085D8
GFUNC(0x2cc634, u32, sub_2CC634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 200.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t3 = (u32)sub_3085D8(r0 + 0xe8, 2, r1, 1, 0.699999988079071f, 200.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    return t5;
}

// 0x2cc6a4: machine-generated draft
// not decompiled yet: sub_2EDFAC, sub_305B98
GFUNC(0x2cc6a4, u32, sub_2CC6A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(0x530640);
    t2 = *G<u8>(t1 + 0x406);
    *G<u8>(t1 + 0x406) = t2 | 2;
    t4 = *G<u32>(*G<u32>(0x540948) + 8);
    r1 = 0x530640;
    r4 = r0;
    r2 = t2 | 2;
    r0 = t4;
    if (t4 == 4) {
        t5 = *G<u32>(r1);
        t6 = (u32)sub_305B98();
        *G<u32>(t5 + 0xa3c) = t6;
        r5 = t5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 + 0x10);
    return sub_2EDFAC(t7, *G<u32>(r4 + 0x14));
}

// 0x2cc704: machine-generated draft
// not decompiled yet: sub_1A5B64
GFUNC(0x2cc704, u32, sub_2CC704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1A5B64();
}

// 0x2cc718: machine-generated draft
// not decompiled yet: sub_2F1610, sub_2F82F4, sub_309A20
GFUNC(0x2cc718, u32, sub_2CC718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2F82F4();
    t3 = xr.r1;
    r6 = r0;
    r7 = 0x530640;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r8 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = *G<u32>(0x4ec440);
        t6 = *G<u32>(*G<u32>(t4 + 0x2dc));
        if (t6 > r0) { *G<u32>(t4 + 0x2e4) = r0; }
        if (t6 > r0) { *G<u8>(t4 + 0x2ec) = ((t6 > r0) ? 1 : t6); }
        t7 = (u32)sub_309A20(t4 + 0x2d8, ((t6 <= r0) ? 0xffffffff : r0));
        t8 = xr.r1;
        *G<u32>(t4 + 0x2e8) = t7;
        if (r5 < 0x3a) { t9 = *G<u8>(t7 + 0x20); }
        r1 = ((r5 < 0x3a) ? t9 : t8);
        r0 = t7;
        r4 = t4 + 0x2d8;
        r2 = 0;
        r14 = 0;
        if ((r5 < 0x3a) && (r6 < ((r5 < 0x3a) ? t9 : t8))) goto L_2cc790;
    }
    return r8;
L_2cc790:
    t10 = *G<u16>(r0 + 0x1e);
    t11 = *G<u32>(r7);
    *G<u32>(fr + 0) = r8;
    t12 = (u32)sub_2F1610(t11, 0x91, t10 + r6, fr + 0);
    return *G<u32>(fr + 0) & 0xff;
}

// 0x2cc7c0: machine-generated draft
// not decompiled yet: sub_1913B4, sub_2E970C, sub_2E9824, sub_31F1A0, sub_31F940, sub_320C24
GFUNC(0x2cc7c0, u32, sub_2CC7C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t104{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t117{}, t119{}, t12{}, t120{}, t122{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t147{}, t148{}, t19{}, t20{}, t21{}, t22{}, t24{}, t29{}, t31{}, t32{}, t34{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t54{}, t55{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t72{}, t76{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t9{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t114{}, t115{}, t121{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t26{}, t27{}, t36{}, t37{}, t56{}, t57{}, t74{}, t75{}, t90{}, t91{};
    bool cnd_2cca28{}, cnd_2cca98{}, cnd_2ccb2c{}, cnd_2ccb5c{}, cnd_2ccb94{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u16>(r0 + 0xc0) = *G<u16>(r1 + 0xe);
    *G<u16>(r0 + 0xc2) = *G<u16>(r1 + 0xc);
    *G<u32>(r0 + 0xec) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xf0) = 0;
    *G<u32>(r0 + 0xf4) = 0;
    *G<u32>(r0 + 0xbc) = *G<u32>(r1 + 0x1c);
    *G<u32>(r0 + 0xc4) = *G<u32>(r1 + 0x10);
    *G<u32>(r0 + 0xc8) = *G<u32>(r1 + 0x14);
    t7 = *G<u32>(r1 + 0x18);
    *G<u32>(r0 + 0xcc) = t7;
    *G<u8>(r0 + 0x108) = *G<u8>(r1 + 0x39);
    *G<u8>(r0 + 0x109) = 0;
    t9 = *G<u16>(r0 + 0xc0);
    t10 = *G<u16>(r0 + 0xc2);
    r4 = r0;
    r5 = r1;
    r2 = t7;
    r0 = t9;
    r1 = t10;
    if (t9 <= t10) {
        t11 = *G<u16>(r5 + 0xc);
        t12 = *G<u16>(r5 + 0xe);
        t13 = *G<float>(r5);
        t14 = *G<float>(r5 + 4);
        t15 = *G<float>(r5 + 0x20);
        t16 = *G<float>(r5 + 0x28);
        t17 = *G<float>(r5 + 0x2c);
        t18 = *G<float>(r5 + 0x30);
        t19 = *G<u8>(r5 + 0x38);
        *G<float>(fr + 0) = t13;
        *G<float>(fr + 4) = t14;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = (t11 - t12) + 1;
        *G<float>(fr + 0x10) = t15;
        *G<float>(fr + 0x14) = t16;
        *G<float>(fr + 0x18) = t17;
        *G<float>(fr + 0x1c) = t18;
        *G<u8>(fr + 0x20) = t19;
        t20 = (u32)sub_1913B4(r4 + 0xc, fr + 0, 0, 0, t15, t16, 0, 0, t14, t17);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t20;
        r14 = 0;
    } else {
        t21 = *G<u32>(r5 + 4);
        t22 = *G<u32>(r5 + 0x24);
        t24 = (u32)sub_2E9824(*G<u32>(t21 + 4), t22, 0, 0, f0, f1, 0, 0, f2, f3);
        t26 = xr.s2;
        t27 = xr.s3;
        *G<u8>(t24 + 0xb7) = *G<u8>(t24 + 0xb7) & 0xfe;
        t29 = *G<u32>(t21 + 4);
        *G<u8>(t29 + 0x1cf) = *G<u8>(t29 + 0x1cf) | 4;
        t31 = *G<u32>(r5 + 4);
        t32 = *G<u32>(r5 + 0x20);
        t34 = (u32)sub_2E9824(*G<u32>(t31 + 4), t32, 0, 0, 0.0f, 0.0f, 0, 0, t26, t27);
        t36 = xr.s2;
        t37 = xr.s3;
        *G<u8>(t34 + 0xb7) = *G<u8>(t34 + 0xb7) & 0xfe;
        t39 = *G<u32>(t31 + 4);
        t40 = *G<u8>(t39 + 0x1cf);
        *G<u8>(t39 + 0x1cf) = t40 | 4;
        r6 = t31;
        r1 = t40 | 4;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t36;
        f3 = t37;
    }
    t41 = *G<u16>(r5 + 0xe);
    t42 = (u32)sub_31F940(8 + (t41 << 4), 0, 0, r3);
    r6 = t41;
    r1 = 0;
    r0 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        *G<u32>(r0) = 0x10;
        *G<u32>(r0 + 4) = r6;
        t43 = (u32)sub_31F1A0(r0 + 8, 0x17766c, 0x10, r6);
        r0 = t43;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0xb8) = r0;
    t44 = *G<u16>(r5 + 0xe);
    t46 = (u32)sub_31F940((t44 * *G<u8>(r4 + 0x108)) << 2, 0, 0, r3);
    *G<u32>(r4 + 0xe0) = t46;
    t47 = *G<u16>(r4 + 0xc0);
    t48 = *G<u16>(r4 + 0xc2);
    r0 = ((t47 >= t48) ? t48 : t47);
    r1 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r11 = (((s32)((t47 >= t48) ? t48 : t47) > (s32)0) ? 0x540a80 : r11);
    if ((s32)((t47 >= t48) ? t48 : t47) > (s32)0) {
    L_2cc96c:
        t49 = *G<u32>(r4 + 0xb8);
        t50 = *G<u32>(r5 + 0x34);
        t51 = *G<u32>(r5 + 4);
        t52 = *G<u32>(t50 + (r10 << 2));
        *G<u32>((t49 + (r10 << 4)) + 8) = t51;
        t54 = (u32)sub_2E9824(*G<u32>(t51 + 4), t52, 0, 0, f0, f1, 0, 0, f2, f3);
        t55 = xr.r1;
        t56 = xr.s2;
        t57 = xr.s3;
        *G<u32>((t49 + (r10 << 4)) + 0xc) = t54;
        t58 = *G<u8>(r4 + 0x108);
        r2 = 0;
        r1 = t55;
        r0 = t58;
        r6 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t56;
        f3 = t57;
        if ((s32)t58 > (s32)0) {
        L_2cc9a0:
            t59 = *G<u16>(r5 + 0xe);
            t60 = *G<u32>(r5);
            t61 = (u32)sub_320C24(0x7c, 0, 0, r3);
            t62 = xr.r1;
            if (t61 != 0) { t63 = (u32)sub_2E970C(t61); }
            r0 = ((t61 != 0) ? t63 : t61);
            r9 = t60;
            r1 = t62;
            r8 = (r6 * t59) + r10;
            r2 = 0;
            r3 = t60 + 0x224;
            r14 = 0;
            if (((t61 != 0) ? t63 : t61) != 0) {
                t64 = *G<u32>(r3);
                if (t64 == 0) { *G<u32>(r0) = ((t64 == 0) ? 0 : r2); }
                r1 = t64;
                r2 = ((t64 == 0) ? 0 : r2);
                if (t64 != 0) {
                    if (r1 == r0) goto L_2cca28;
                    t65 = *G<u32>(r1);
                    r2 = t65;
                    if (t65 != 0) {
                    L_2cc9f8:
                        if (r2 == r0) goto L_2cca28;
                        t66 = *G<u32>(r2);
                        r1 = r2;
                        r2 = t66;
                        if (t66 != 0) goto L_2cc9f8;
                    }
                    *G<u32>(r0) = 0;
                    if (r1 != 0) { *G<u32>(r1) = r0; }
                    r2 = 0;
                    if (r1 != 0) goto L_2cca28;
                }
                *G<u32>(r3) = r0;
            }
        L_2cca28:
            *G<u32>(*G<u32>(r4 + 0xe0) + (r8 << 2)) = r0;
            t68 = *G<u32>(r5 + 0x34);
            t69 = *G<u32>(r5 + 4);
            t70 = *G<u32>(t68 + (r8 << 2));
            *G<u32>(r0 + 0x20) = t69;
            t72 = (u32)sub_2E9824(*G<u32>(t69 + 4), t70, 0, 0, f0, f1, 0, 0, f2, f3);
            t74 = xr.s2;
            t75 = xr.s3;
            *G<u32>(r0 + 0x24) = t72;
            t76 = *G<u32>(r0 + 4);
            *G<u32>(r0 + 0x78) = r8 + 1;
            *G<u32>(r0 + 4) = t76 | 3;
            *G<u32>(r0 + 8) = 0x1a9b4c;
            *G<u32>(r0 + 0xc) = r4;
            *G<u32>(r0 + 0x70) = *G<u32>(r11);
            *G<u32>(r0 + 0x10) = 0x1a9fac;
            *G<u32>(r0 + 0x14) = r4;
            t78 = *G<u8>(r4 + 0x108);
            cnd_2cca28 = (s32)t78 > (s32)(r6 + 1);
            r1 = 0x1a9fac;
            r7 = r0;
            r9 = r0 + 8;
            r2 = r8 + 1;
            r3 = t76 | 3;
            r14 = 0;
            f2 = t74;
            f3 = t75;
            r6 = r6 + 1;
            r0 = t78;
            if (cnd_2cca28) goto L_2cc9a0;
        }
        t79 = *G<u16>(r4 + 0xc0);
        t80 = *G<u16>(r4 + 0xc2);
        cnd_2cca98 = (s32)((t79 < t80) ? t79 : t80) > (s32)(r10 + 1);
        r1 = t79;
        r0 = ((t79 < t80) ? t79 : t80);
        r10 = r10 + 1;
        if (cnd_2cca98) goto L_2cc96c;
    }
    t81 = *G<u16>(r4 + 0xc0);
    t82 = *G<u16>(r4 + 0xc2);
    r0 = t81;
    r6 = ((t81 < t82) ? t81 : t82);
    r8 = (((s32)t81 > (s32)((t81 < t82) ? t81 : t82)) ? 0 : r8);
    if ((s32)t81 > (s32)((t81 < t82) ? t81 : t82)) {
    L_2ccad0:
        t83 = *G<u32>(r4 + 0xb8);
        t84 = *G<u32>(r5 + 0x34);
        t85 = *G<u32>(r5 + 4);
        t86 = *G<u32>(t84 + (r6 << 2));
        *G<u32>((t83 + (r6 << 4)) + 8) = t85;
        t88 = (u32)sub_2E9824(*G<u32>(t85 + 4), t86, 0, 0, f0, f1, 0, 0, f2, f3);
        t90 = xr.s2;
        t91 = xr.s3;
        *G<u32>((t83 + (r6 << 4)) + 0xc) = t88;
        t92 = *G<u32>(r4 + 0xb8);
        t93 = *G<u32>((t92 + (r6 << 4)) + 0xc);
        t94 = *G<u8>(t93 + 0xb7);
        *G<u8>(t93 + 0xb7) = t94 & 0xfe;
        t96 = *G<u32>(*G<u32>((t92 + (r6 << 4)) + 8) + 4);
        t97 = *G<u8>(t96 + 0x1cf);
        *G<u8>(t96 + 0x1cf) = t97 | 4;
        t98 = *G<u8>(r4 + 0x108);
        r2 = t94 & 0xfe;
        r1 = t97 | 4;
        r0 = t98;
        r7 = t83 + (r6 << 4);
        r3 = 0;
        r14 = 0;
        f2 = t90;
        f3 = t91;
        if (t98 != 0) {
            cnd_2ccb2c = (r0 & 1) != 1;
            r0 = r0 & 1;
            r1 = 0;
            if (!(cnd_2ccb2c)) {
                t99 = *G<u16>(r5 + 0xe);
                t100 = *G<u32>(r4 + 0xe0);
                *G<u32>(t100 + (((r8 * t99) + r6) << 2)) = r8;
                r3 = (r8 * t99) + r6;
                r2 = t100;
                r1 = 1;
            }
            t101 = *G<u8>(r4 + 0x108);
            r2 = t101;
            if ((s32)t101 > (s32)r0) {
            L_2ccb5c:
                t102 = *G<u16>(r5 + 0xe);
                *G<u32>(*G<u32>(r4 + 0xe0) + (((r1 * t102) + r6) << 2)) = r8;
                t104 = *G<u16>(r5 + 0xe);
                *G<u32>(*G<u32>(r4 + 0xe0) + ((((r1 + 1) * t104) + r6) << 2)) = r8;
                t106 = *G<u8>(r4 + 0x108);
                cnd_2ccb5c = (s32)t106 > (s32)(r0 + 2);
                r3 = ((r1 + 1) * t104) + r6;
                r2 = t106;
                r0 = r0 + 2;
                r1 = r1 + 2;
                if (cnd_2ccb5c) goto L_2ccb5c;
            }
        }
        t107 = *G<u16>(r4 + 0xc0);
        cnd_2ccb94 = (s32)t107 > (s32)(r6 + 1);
        r0 = t107;
        r6 = r6 + 1;
        if (cnd_2ccb94) goto L_2ccad0;
    }
    t108 = *G<u32>(r5 + 0x34);
    t109 = *G<u32>(r5 + 4);
    t110 = *G<u32>(t108 + (0xfffffffc + ((u32)(u16)r0 << 2)));
    t112 = (u32)sub_2E9824(*G<u32>(t109 + 4), t110, 0, 0, f0, f1, 0, 0, f2, f3);
    t114 = xr.s2;
    t115 = xr.s3;
    *G<u8>(t112 + 0xb7) = *G<u8>(t112 + 0xb7) & 0xfe;
    t117 = *G<u32>(t109 + 4);
    *G<u8>(t117 + 0x1cf) = *G<u8>(t117 + 0x1cf) | 4;
    t119 = *G<u16>(r4 + 0xc2);
    t120 = *G<u16>(r4 + 0xc0);
    t121 = *G<float>(r4 + 0xbc);
    *G<u16>(r4 + 0xd0) = ftou(((float)(s32)((t119 - t120) + 1) * t121));
    r1 = ftou(((float)(s32)((t119 - t120) + 1) * t121));
    r0 = t119;
    r6 = t109;
    r8 = 0xfffffffc;
    r7 = 0;
    r2 = t119 - t120;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou(((float)(s32)((t119 - t120) + 1) * t121)));
    f1 = t121;
    f2 = t114;
    f3 = t115;
    if (t120 > t119) goto L_2ccda0;
    t122 = *G<u32>(r4 + 0xec);
    *G<u32>(t122) = *G<u32>(t122) | 0x20;
    t124 = *G<u32>(r4 + 0xac);
    *G<u32>(t124 + 8) = 0x1a9664;
    *G<u32>(t124 + 0xc) = r4;
    t125 = *G<u32>(r4 + 0xb0);
    *G<u32>(t125 + 8) = 0x1a9858;
    *G<u32>(t125 + 0xc) = r4;
    *G<u32>(r4 + 0x50) = 0x1aa298;
    *G<u32>(r4 + 0x54) = r4;
    *G<u32>(r4 + 0x58) = 0x1a9f88;
    *G<u32>(r4 + 0x5c) = r4;
    t126 = *G<u32>(r5);
    t127 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t128 = xr.r1;
    r0 = t127;
    r2 = 0;
    r1 = ((t127 == 0) ? 0 : t128);
    r6 = t126;
    r3 = 0;
    r14 = 0;
    if (t127 != 0) {
        t129 = (u32)sub_2E970C(r0);
        r1 = t129;
        r3 = 0;
        r14 = 0;
        r0 = t129;
        if (t129 != 0) {
            t130 = *G<u32>(r6 + 0x224);
            if (t130 == 0) { *G<u32>(r1) = r7; }
            r2 = t130;
            if (t130 != 0) {
                if (r2 == r1) goto L_2cccd8;
                t131 = *G<u32>(r2);
                r0 = t131;
                if (t131 != 0) {
                L_2cccac:
                    if (r0 == r1) goto L_2cccd8;
                    t132 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t132;
                    if (t132 != 0) goto L_2cccac;
                }
                *G<u32>(r1) = r7;
                if (r2 != 0) { *G<u32>(r2) = r1; }
                if (r2 != 0) goto L_2cccd8;
            }
            *G<u32>(r6 + 0x224) = r1;
        }
    }
L_2cccd8:
    *G<u32>(r4 + 0xd8) = r1;
    *G<u32>(r1 + 8) = 0x1aa160;
    *G<u32>(r1 + 0xc) = r4;
    *G<u32>(r1 + 0x6c) = 0x20;
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 4;
    t134 = *G<u32>(r5);
    t135 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t136 = xr.r1;
    r0 = t135;
    r2 = 0;
    r5 = t134;
    r1 = t136;
    r3 = 0;
    r14 = 0;
    if (t135 != 0) {
        t137 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t137;
        if (t137 != 0) {
            t138 = *G<u32>(r5 + 0x224);
            if (t138 == 0) { *G<u32>(r0) = r7; }
            r1 = t138;
            if (t138 != 0) {
                if (r1 == r0) goto L_2ccd74;
                t139 = *G<u32>(r1);
                r2 = t139;
                if (t139 != 0) {
                L_2ccd48:
                    if (r2 == r0) goto L_2ccd74;
                    t140 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t140;
                    if (t140 != 0) goto L_2ccd48;
                }
                *G<u32>(r0) = r7;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_2ccd74;
            }
            *G<u32>(r5 + 0x224) = r0;
        }
    }
L_2ccd74:
    *G<u32>(r4 + 0xdc) = r0;
    *G<u32>(r0 + 8) = 0x1aa020;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 0x6c) = 0x10;
    t141 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = t141 | 4;
    r1 = t141 | 4;
    r2 = r0 + 8;
L_2ccd98:
    return r0;
L_2ccda0:
    *G<u32>(r4 + 0xdc) = r7;
    *G<u32>(r4 + 0xd8) = r7;
    if (r0 == 0) goto L_2ccd98;
    t142 = *G<u32>(r4 + 0xe0);
    t143 = *G<u32>(t142);
    t144 = *G<u32>(t142 + (r8 + (r0 << 2)));
    t145 = *G<u8>(t143 + 0x28);
    r1 = t143 + 0x28;
    r0 = t144;
    r3 = 0x40;
    r2 = t143;
    r12 = t145;
    if (t145 < 8) {
        if (r0 != 0) {
            *G<u32>((r1 + (r12 << 3)) + 4) = r3;
            *G<u32>((r1 + ((u32)*G<u8>(r1) << 3)) + 8) = r0;
            t147 = *G<u8>(r1);
            *G<u8>(r1) = t147 + 1;
            r4 = r1 + (r12 << 3);
            r3 = t147 + 1;
        }
    }
    if (r0 == 0) goto L_2ccd98;
    t148 = *G<u8>(r0 + 0x28);
    r3 = t148;
    r0 = r0 + 0x28;
    r1 = 0x80;
    if (t148 >= 8) goto L_2ccd98;
    *G<u32>((r0 + (r3 << 3)) + 4) = r1;
    *G<u32>((r0 + ((u32)*G<u8>(r0) << 3)) + 8) = r2;
    *G<u8>(r0) = *G<u8>(r0) + 1;
    return r0;
}

// 0x2cce64: machine-generated draft
// not decompiled yet: sub_316E64
GFUNC(0x2cce64, u32, sub_2CCE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 ix_2cce64{}, t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    ix_2cce64 = r1;
    r5 = r1;
    r4 = r2;
    r1 = 0;
    switch (ix_2cce64) {
        case 0: goto L_2cce9c;
        case 1: goto L_2cce9c;
        case 2: goto L_2cce9c;
        case 3: goto L_2cce9c;
        case 4: goto L_2cce9c;
        case 5: goto L_2ccf84;
    }
    goto L_2ccf7c;
L_2cce9c:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_316E64(fr + 0, r0 + 0x6a);
    r2 = 0;
    r1 = r0 + 0x6a;
    r3 = 0;
    r7 = fr + 0;
    r6 = r0 + 0x6a;
    r14 = 0;
    r0 = t1;
    switch (r5) {
        case 0: goto L_2ccedc;
        case 1: goto L_2ccefc;
        case 2: goto L_2ccf2c;
        case 3: goto L_2ccf44;
        case 4: goto L_2ccf5c;
    }
    goto L_2ccf70;
L_2ccedc:
    t2 = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = t2 & 0xff000000;
    t3 = *G<u32>(fr + 4);
    r2 = t3;
    r0 = (t2 & 0xff000000) | r4;
    r1 = t3;
    goto L_2ccf24;
L_2ccefc:
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = t4 & 0xffffff;
    *G<u32>(fr + 4) = t5 & 0xfffffffc;
    r1 = (0 | (r4 >> 8)) | (t5 & 0xfffffffc);
    r2 = t5 & 0xfffffffc;
    r0 = (t4 & 0xffffff) | (r4 << 0x18);
    r3 = t4 & 0xffffff;
    r12 = 0;
L_2ccf24:
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    goto L_2ccf70;
L_2ccf2c:
    t6 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = ((t6 & 0xfffff3ff) & 0xfffffc03) | (r4 << 2);
    r2 = (t6 & 0xfffff3ff) & 0xfffffc03;
    r1 = ((t6 & 0xfffff3ff) & 0xfffffc03) | (r4 << 2);
    goto L_2ccf70;
L_2ccf44:
    t7 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = ((t7 & 0xffcfffff) & 0xfff00fff) | (r4 << 0xc);
    r2 = (t7 & 0xffcfffff) & 0xfff00fff;
    r1 = ((t7 & 0xffcfffff) & 0xfff00fff) | (r4 << 0xc);
    goto L_2ccf70;
L_2ccf5c:
    t8 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = ((t8 << 0xa) >> 0xa) | (r4 << 0x16);
    r2 = (t8 << 0xa) >> 0xa;
    r1 = ((t8 << 0xa) >> 0xa) | (r4 << 0x16);
L_2ccf70:
    t9 = (u32)sub_316E64(r6, r7);
    r1 = r7;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ccf7c:
    return r0;
L_2ccf84:
    *G<u16>(fr + 0) = r1;
    t10 = *G<u16>(r0 + 0x72);
    *G<u16>(fr + 0) = (t10 & 0xfc00) | r2;
    *G<u16>(r0 + 0x72) = (t10 & 0xfc00) | r2;
    return r0;
}

// 0x2ccfa4: machine-generated draft
// not decompiled yet: sub_2890E8, sub_320240, sub_320294, sub_392744
GFUNC(0x2ccfa4, u32, sub_2CCFA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2ccfa4{};
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    t5 = xr.r1;
    cnd_2ccfa4 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5)) != 0;
    r4 = 0x5d4eec;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5));
    if (!(cnd_2ccfa4)) {
        t6 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = ((t6 == 0) ? 0xd8a0c7f8 : t6);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_2ccff0;
    }
    return sub_392744();
L_2ccff0:
    return r0;
}

// 0x2cd000: machine-generated draft
// not decompiled yet: sub_2CD1C0
GFUNC(0x2cd000, u32, sub_2CD000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    u32 fl_2cd018a{}, fl_2cd018b{};
    t1 = *G<u32>(r0);
    t2 = (u32)sub_2CD1C0(r0);
    r4 = t1;
    r0 = (((t1 & 0x80000000) == 0) ? 0 : t2);
    r14 = 0;
    if ((t1 & 0x80000000) != 0) {
        fl_2cd018a = r0;
        fl_2cd018b = 6;
        r3 = 0x5410f8;
        if (r0 == 6) goto L_2cd0fc;
        if ((s32)fl_2cd018a <= (s32)fl_2cd018b) {
            switch (r0) {
                case 0: goto L_2cd06c;
                case 1: goto L_2cd074;
                case 2: goto L_2cd088;
                case 3: goto L_2cd09c;
                case 4: goto L_2cd0d4;
                case 5: goto L_2cd0e8;
            }
        } else {
            if (r0 == 0x65) goto L_2cd110;
            if (r0 == 0x67) goto L_2cd124;
            if (r0 == 0x68) goto L_2cd138;
            if (r0 == 0x69) goto L_2cd14c;
        }
    L_2cd06c:
        r0 = *G<u32>(r3);
    }
    return r0;
L_2cd074:
    r1 = 1;
    r0 = 1;
    r2 = r4 + 0x7ffeffff;
    goto L_2cd15c;
L_2cd088:
    r1 = 2;
    r0 = 2;
    r2 = r4 + 0x7ffdffff;
    goto L_2cd15c;
L_2cd09c:
    r1 = 3;
    r0 = 3;
    r2 = (((s32)r4 < (s32)0x80030064) ? 0x7ffcffff : r2);
    if ((s32)r4 >= (s32)0x80030064) {
        t4 = (((s32)0x800300c8 <= (s32)r4) ? ((((s32)0x800300c8 > (s32)r4) ? 0x7ffcff9e : (((s32)0x800300c8 <= (s32)r4) ? 0x7ffcff4d : 0x800300c8)) + r4) : (((s32)0x800300c8 > (s32)r4) ? 0x7ffcff9e : (((s32)0x800300c8 <= (s32)r4) ? 0x7ffcff4d : 0x800300c8)));
        r2 = t4;
        if ((s32)0x800300c8 <= (s32)r4) goto L_2cd15c;
    }
    r2 = r2 + r4;
    goto L_2cd15c;
L_2cd0d4:
    r1 = 4;
    r0 = 4;
    r2 = r4 + 0x7ffbffff;
    goto L_2cd15c;
L_2cd0e8:
    r1 = 5;
    r0 = 5;
    r2 = r4 + 0x7ffaffff;
    goto L_2cd15c;
L_2cd0fc:
    r1 = 6;
    r0 = 6;
    r2 = r4 + 0x7ff9ffff;
    goto L_2cd15c;
L_2cd110:
    r0 = 7;
    r2 = r4 + 0x7f9b0000;
    r1 = 7;
    goto L_2cd15c;
L_2cd124:
    r1 = 0xb;
    r0 = 0xb;
    r2 = r4 + 0x7f98ffff;
    goto L_2cd15c;
L_2cd138:
    r1 = 8;
    r0 = 8;
    r2 = r4 + 0x7f97ffff;
    goto L_2cd15c;
L_2cd14c:
    r1 = 0xc;
    r0 = 0xc;
    r2 = r4 + 0x7f96ffff;
L_2cd15c:
    t5 = *G<u32>(r3);
    t7 = (r2 + (((r0 + (r0 << 3)) + (r0 << 4)) << 2)) + (*G<u32>((0x5410fc + (r1 << 2)) - 4) + t5);
    return t7;
}

// 0x2cd1c0: machine-generated draft
GFUNC(0x2cd1c0, u32, sub_2CD1C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0) << 8) >> 0x18;
}

// 0x2cd1d0: machine-generated draft
// not decompiled yet: sub_2A527C, sub_2A5484, sub_303398, sub_3033BC, sub_305CD0
GFUNC(0x2cd1d0, u32, sub_2CD1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2cd240{}, cnd_2cd2a0{}, cnd_2cd2cc{}, cnd_2cd2d4{};
    t1 = *G<u8>(r0 + 0xc);
    *G<u32>(r0) = 0x4ceac4;
    r4 = r0;
    r1 = t1;
    r0 = 0x4ceac4;
    if (t1 == 1) {
        t2 = *G<u32>(0x5d4c54);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
        if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
        t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0) + 0x58;
        t6 = *G<u8>(t5 + 0x2c);
        r1 = t6;
        r0 = t5;
        r6 = (r2 & 0xffffff00) | 1;
        r5 = t5;
        r7 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t6 != 2) {
            t7 = *G<u8>(r0 + 0x2c);
            r1 = t7;
            if (t7 != 1) goto L_2cd254;
            t8 = *G<u32>(r0 + 0x28);
            r1 = t8;
            if (t8 == 0) goto L_2cd254;
            t9 = *G<u32>(r7);
            cnd_2cd240 = (r1 & ~t9) != 0;
            r2 = t9;
            r1 = r1 & ~t9;
            if (cnd_2cd240) goto L_2cd254;
        }
        t10 = (u32)sub_3033BC(r0, 0, 0, r3);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2cd254:
        t12 = *G<u8>(r4 + 0xc);
        r0 = t12;
        if (t12 == 1) {
            t13 = (u32)sub_2A5484(r4, 4, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = (u32)(s32)(s8)r6;
        if ((u32)(s32)(s8)r6 != 0) {
            t14 = *G<u8>(r5 + 0x2c);
            r1 = t14;
            r0 = r5;
            if (t14 != 2) {
                t15 = *G<u8>(r0 + 0x2c);
                r1 = t15;
                if (t15 != 1) goto L_2cd2b4;
                t16 = *G<u32>(r0 + 0x28);
                r1 = t16;
                if (t16 == 0) goto L_2cd2b4;
                t17 = *G<u32>(r7);
                cnd_2cd2a0 = (r1 & ~t17) != 0;
                r2 = t17;
                r1 = r1 & ~t17;
                if (cnd_2cd2a0) goto L_2cd2b4;
            }
            t18 = (u32)sub_303398(r0);
            t19 = xr.r1;
            r0 = t18;
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_2cd2b4:
    t20 = *G<u32>(r4 + 0x58);
    t21 = *G<u32>(r4 + 0x5c);
    r4 = r4 + 0x58;
    r0 = t20;
    r1 = t21 - t20;
    r2 = (u32)((s32)(t21 - t20) >> 2);
    if ((s32)(u32)((s32)(t21 - t20) >> 2) > (s32)0) {
        cnd_2cd2cc = (u32)((s32)r1 >> 3) == 0;
        r1 = (u32)((s32)r1 >> 3);
        if (!(cnd_2cd2cc)) {
        L_2cd2d4:
            cnd_2cd2d4 = r1 != 1;
            r1 = r1 - 1;
            if (cnd_2cd2d4) goto L_2cd2d4;
        }
    }
    t22 = (u32)sub_305CD0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t23 = xr.r1;
    return sub_2A527C(r4 - 0x58, t23, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x2cd2fc: machine-generated draft
EXTRA_RESULTS(0x2cd2fc, 2)
GFUNC(0x2cd2fc, u32, sub_2CD2FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    *G<u32>(r0 + 8) = t3;
    return (xr.r1 = t3, r0);
}

// 0x2cd318: machine-generated draft
GFUNC(0x2cd318, u32, sub_2CD318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x80010001;
    *G<u32>(r0 + 4) = 0x2cd330;
    *G<u32>(r0 + 8) = 0x60;
    return r0;
}

// 0x2cd348: machine-generated draft
// not decompiled yet: sub_2A332C
EXTRA_RESULTS(0x2cd348, 2)
GFUNC(0x2cd348, u32, sub_2CD348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A332C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4ceac4;
    *G<u32>(t1 + 0x58) = 0;
    *G<u32>(t1 + 0x5c) = 0;
    *G<u32>(t1 + 0x60) = 0;
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1 + 0x68) = 0;
    return (xr.r1 = t1, t1);
}

// 0x2cd380: machine-generated draft
// not decompiled yet: sub_320530
GFUNC(0x2cd380, u32, sub_2CD380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t2{}, t3{}, t4{}, t7{};
    float t10{}, t9{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u32>(fr + 0x50);
    t4 = *G<u32>(0x541374);
    t7 = vcallx(t4, 2, t1, *G<u32>(*G<u32>(t4) + 8), r3, f0, f1);
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 0) = t7;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    t11 = (u32)sub_320530(r0, r1, r2, *G<u32>(fr + 0x20), t9, t10, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t12 = xr.r1;
    if ((s32)(t11 & 0x80000000) >= (s32)0) { *G<u8>(r0 + 5) = 1; }
    r5 = r0;
    r9 = r1;
    r10 = r2;
    r4 = 0x541374;
    r7 = t11;
    r8 = t3;
    r3 = 0;
    r14 = 0;
    r11 = t7;
    r6 = 1;
    r0 = (((s32)(t11 & 0x80000000) >= (s32)0) ? 0 : (t11 & 0x80000000));
    r1 = t12;
    r2 = 0;
    if ((s32)(t11 & 0x80000000) < (s32)0) {
        t13 = *G<u32>(r4);
        t16 = vcallx(t13, 3, r11, 1, *G<u32>(*G<u32>(t13) + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = r7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2cd41c: machine-generated draft
// not decompiled yet: sub_12FA08, sub_3171C4, sub_32EBF8
GFUNC(0x2cd41c, u32, sub_2CD41C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
    return sub_32EBF8();
}

// 0x2cd44c: machine-generated draft
// not decompiled yet: sub_124824, sub_31FFF4, sub_320240, sub_320294, sub_32F374
GFUNC(0x2cd44c, u32, sub_2CD44C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_124824(fr + 0, 4, 0xd0000);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_31FFF4(t1, 0x2cd46c); }
    t3 = (u32)sub_320294(0x5d4e3c, 0, 0, 0);
    t5 = (u32)sub_32F374(0x4df000);
    r2 = 0;
    r1 = 0;
    r0 = t5 & 0x80000000;
    r3 = 0;
    r14 = 0;
    if (((s32)(t5 & 0x80000000) < 0)) {
        t6 = (u32)sub_320240(0x5d4e3c);
        return 0;
    }
    t8 = *G<u8>(0x4e102c);
    t9 = *G<u8>(0x4e102d);
    t10 = (u32)sub_320240(0x5d4e3c);
    t12 = *G<u16>(fr + 0);
    t13 = ((t12 < (t8 | (t9 << 8))) ? 0 : ((t12 >= (t8 | (t9 << 8))) ? 1 : (t8 | (t9 << 8))));
    return t13;
}

// 0x2cd450: machine-generated draft
// not decompiled yet: sub_124824, sub_31FFF4, sub_320240, sub_320294, sub_32F374
GFUNC(0x2cd450, u32, sub_2CD450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_124824(fr + 0, 4, 0xd0000);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_31FFF4(t1, 0x2cd46c); }
    t3 = (u32)sub_320294(0x5d4e3c, 0, 0, 0);
    t5 = (u32)sub_32F374(0x4df000);
    r2 = 0;
    r1 = 0;
    r0 = t5 & 0x80000000;
    r3 = 0;
    r14 = 0;
    if (((s32)(t5 & 0x80000000) < 0)) {
        t6 = (u32)sub_320240(0x5d4e3c);
        return 0;
    }
    t8 = *G<u8>(0x4e102c);
    t9 = *G<u8>(0x4e102d);
    t10 = (u32)sub_320240(0x5d4e3c);
    t12 = *G<u16>(fr + 0);
    t13 = ((t12 < (t8 | (t9 << 8))) ? 0 : ((t12 >= (t8 | (t9 << 8))) ? 1 : (t8 | (t9 << 8))));
    return t13;
}

// 0x2cd4d0: machine-generated draft
// not decompiled yet: sub_27F0EC, sub_321408
EXTRA_RESULTS(0x2cd4d0, 2)
GFUNC(0x2cd4d0, u32, sub_2CD4D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(0x54dc7c);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x54dc7c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            t4 = (u32)sub_27F0EC(0x5ff670);
            r0 = 0x54dc7c;
            r1 = 0x3b8a4c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, 0x5ff670);
}

// 0x2cd528: machine-generated draft
// not decompiled yet: sub_2D9C24
GFUNC(0x2cd528, u32, sub_2CD528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 1);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        t3 = *G<u32>(r4 + 0x14);
        t4 = (u32)sub_2D9C24(t2 + 0x10, t3);
        *G<u32>(r4 + 0x10) = 0;
        *G<u8>(r4 + 1) = 0;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2cd558: machine-generated draft
// not decompiled yet: sub_3F1428
GFUNC(0x2cd558, u32, sub_2CD558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t12{}, t17{}, t2{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2cd59c{};
    r6 = ((r3 == 9) ? 0 : r6);
    if (r3 != 9) {
        t1 = *G<u32>(0x540ae0);
        t2 = *G<u32>(t1 + (r2 << 2));
        t3 = *G<u32>(t2 + (r3 << 2));
        r12 = t1;
        r2 = t2;
        r6 = t3;
    }
    t4 = *G<u16>(r0 + 4);
    if (t4 > 0) { t5 = *G<u32>(r0); }
    r3 = t4;
    r4 = r0;
    r5 = 0;
    r0 = ((t4 > 0) ? t5 : r0);
    if (t4 > 0) {
    L_2cd590:
        t6 = *G<u32>(r0 + (r5 << 2));
        r2 = t6;
        if (t6 != 0) {
            cnd_2cd59c = r3 > (u32)(u16)(r5 + 1);
            r2 = r5 + 1;
            r5 = (u32)(u16)(r5 + 1);
            if (cnd_2cd59c) goto L_2cd590;
        }
    }
    r0 = 0;
    if (r5 < r3) {
        t7 = *G<u16>(r4 + 8);
        *G<u16>(r4 + 8) = (u32)(u16)(t7 + 1);
        if (((u32)(u16)(t7 + 1) - 0xff00) == 0xff) { *G<u16>(r4 + 8) = r0; }
        t8 = *G<u16>(r4 + 8);
        t9 = *G<u32>(r4 + 0x14);
        t12 = vcallx(t9, 2, r1, ((t8 << 0x10) | ((r1 & 0xff) << 0xc)) | r5, *G<u32>(*G<u32>(t9) + 8), f0, f1, 0, 0, f2, f3);
        *G<u32>(*G<u32>(r4) + (r5 << 2)) = t12;
        *G<u16>(r4 + 6) = *G<u16>(r4 + 6) + 1;
        t17 = (u32)sub_3F1428(*G<u32>(*G<u32>(r4) + (r5 << 2)), 0, 0, 0);
        r3 = 0;
        r2 = 0;
        r0 = t17;
        r1 = 0;
        r14 = 0;
        if (r6 != 0) {
            t23 = vcall(r6, 4, *G<u32>(*G<u32>(*G<u32>(r4) + (r5 << 2)) + 0x10), 0);
            r1 = 0;
            r2 = 0;
            r0 = t23;
            r3 = 0;
            r14 = 0;
        }
        r0 = *G<u32>(*G<u32>(r4) + (r5 << 2));
    }
    return r0;
}

// 0x2cd654: machine-generated draft
GFUNC(0x2cd654, u32, sub_2CD654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_2cd654{};
    t1 = *G<u32>(r0 + 0x10);
    if ((s32)r1 >= (s32)0) { t2 = *G<u32>(t1 + 0x118); }
    cnd_2cd654 = (((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t2 : r2) <= (s32)r1) : ((s32)r1 <= (s32)0));
    r0 = t1;
    r2 = (((s32)r1 >= (s32)0) ? t2 : r2);
    if (!(cnd_2cd654)) {
        t3 = *G<u32>(r0);
        *G<u8>(t3 + (0x10 + ((r1 + (r1 << 2)) << 2))) = 0;
        r0 = t3;
        r3 = r1 + (r1 << 2);
        r2 = 0x10 + ((r1 + (r1 << 2)) << 2);
        r1 = 0;
    }
    return r0;
}

// 0x2cd65c: machine-generated draft
GFUNC(0x2cd65c, u32, sub_2CD65C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2cd65c{};
    if ((s32)r1 >= (s32)0) { t1 = *G<u32>(r0 + 0x118); }
    cnd_2cd65c = (((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r2) <= (s32)r1) : ((s32)r1 <= (s32)0));
    r2 = (((s32)r1 >= (s32)0) ? t1 : r2);
    if (!(cnd_2cd65c)) {
        t2 = *G<u32>(r0);
        *G<u8>(t2 + (0x10 + ((r1 + (r1 << 2)) << 2))) = 0;
        r0 = t2;
        r3 = r1 + (r1 << 2);
        r2 = 0x10 + ((r1 + (r1 << 2)) << 2);
        r1 = 0;
    }
    return r0;
}

// 0x2cd688: machine-generated draft
// not decompiled yet: sub_2F9A0C
GFUNC(0x2cd688, u32, sub_2CD688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_2F9A0C(*G<u32>(r0 + 0x10), 0, 0, 0, 0.0f);
    }
    return r0;
}

// 0x2cd6a8: machine-generated draft
// not decompiled yet: sub_2EDDB4, sub_2EDDE8, sub_2F086C, sub_304378, sub_3084E0, sub_308C28, sub_308CEC
GFUNC(0x2cd6a8, u32, sub_2CD6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2cd6cc{};
    t1 = (u32)sub_304378(r0 + 0x1e4, r1, r2, 0x5b8c20);
    t3 = (u32)sub_3084E0();
    r5 = r0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t3;
    if (t3 > 0) {
    L_2cd6cc:
        t4 = (u32)sub_2F086C(r4);
        t7 = vcall(t4, 3, 0, *G<u32>(*G<u32>(t4) + 0xc), r3);
        t8 = (u32)sub_3084E0();
        cnd_2cd6cc = t8 > ((r4 + 1) & 0xff);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2cd6cc) goto L_2cd6cc;
    }
    t9 = (u32)sub_308C28(r5 + 0x1a8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_308CEC(r5 + 0x1a8, 1);
    t12 = (u32)sub_2EDDE8(r5 + 0x1e4, 0, 0, 0, 470.0f);
    return sub_2EDDB4(r5 + 0x1e4, 0x32);
}

// 0x2cd738: machine-generated draft
GFUNC(0x2cd738, u32, sub_2CD738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = ((r1 - 0xa5) <= 4) || ((((r1 - 0xa5) > 4) ? (r1 - 0x58) : (r1 - 0xa5)) <= 4);
    t2 = ((t1 != 0) ? 1 : (((r1 - 0xa5) > 4) ? (r1 - 0x58) : (r1 - 0xa5)));
    t3 = ((r1 - 0xa5) > 4) && ((((r1 - 0xa5) > 4) ? (r1 - 0x58) : (r1 - 0xa5)) > 4);
    return ((t3 != 0) ? 0 : t2);
}

// 0x2cd754: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_308710, sub_309284
GFUNC(0x2cd754, u32, sub_2CD754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0) = 0x4c7ad8;
    t1 = (u32)sub_308710(r0 + 0xd8, 0, 0, 0, f0);
    t2 = (u32)sub_30804C(r0 + 0xd8, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2EE220(t2 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t5 - 0x24;
}

// 0x2cd794: machine-generated draft
// not decompiled yet: sub_17F058, sub_2E6E60, sub_2E7330, sub_2E7CEC, sub_2E7E40, sub_2E9CC4, sub_2EDB04, sub_2EE70C, sub_2F2464, sub_2F4BA4, sub_2F9844, sub_306494, sub_307DD0, sub_307FB0, sub_308030, sub_30804C, sub_30845C, sub_30921C, sub_309284, sub_32BC98
GFUNC(0x2cd794, u32, sub_2CD794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t47{}, t50{}, t53{}, t56{}, t59{}, t6{}, t62{}, t8{}, t9{};
    float t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0x20, t1, 0, 0, f0);
    t4 = (u32)sub_2E9CC4(fr + 0x48, *G<u32>(r0 + 0x10));
    t6 = *G<u32>(*G<u32>(r0 + 0x10));
    r4 = r0;
    r1 = 0x2ff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x530640;
    r7 = 0;
    r0 = ((0x2ff == ((t6 << 2) >> 0x16)) ? 0 : (t6 << 2));
    if (0x2ff != ((t6 << 2) >> 0x16)) {
        t8 = (u32)sub_2F2464(*G<u32>(r5), 0x83, r0 >> 0x16, fr + 0);
        t9 = *G<u8>(fr + 0);
        r2 = 0;
        r0 = t9;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x14) = r0;
    t11 = (u32)sub_2E7E40(*G<u32>(r4 + 0x10));
    *G<u32>(r4 + 0x18) = t11;
    t12 = (u32)sub_308030(fr + 8);
    *G<u32>(fr + 0) = 2;
    t15 = (u32)sub_307FB0(fr + 8, 0x50b5a9df, 0x5207ac00, *G<u8>(*G<u32>(r5) + 0x405), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t16 = (u32)sub_307DD0(fr + 8, fr + 0x48);
    *G<float>(fr + 0x3c) = 0.0f;
    *G<float>(fr + 0x40) = 0.0f;
    *G<float>(fr + 0x44) = 0.0f;
    t17 = (u32)sub_2E7CEC(fr + 8, fr + 0x3c);
    *G<float>(fr + 0x3c) = 1.0f;
    *G<float>(fr + 0x40) = 1.0f;
    *G<float>(fr + 0x44) = 1.0f;
    *G<u32>(fr + 0) = r7;
    t18 = (u32)sub_2EDB04(fr + 8, fr + 0x3c, 0, 0, 0.17000000178813934f, 0.0f, *G<u32>(fr + 0));
    t19 = (u32)sub_30921C(fr + 8, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t22 = (u32)sub_2EE70C(fr + 0x20, fr + 0x48, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0));
    t23 = (u32)sub_2F9844(fr + 0x20, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2E7330(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_2E6E60(1);
    t26 = *G<u8>(r4 + 0x14);
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 0.14000000059604645f;
    if (t26 != 0) {
        t28 = (u32)sub_32BC98(fr + 0, *G<u32>(r4 + 0x10), 0, 0, 0.0f, f1);
        t29 = *G<u32>(fr + 4);
        t30 = *G<u32>(fr + 0);
        t31 = (u32)sub_2E6E60(0);
        *G<float>(fr + 0x54) = f16;
        *G<float>(fr + 0x58) = f16;
        *G<float>(fr + 0x5c) = f16;
        *G<u32>(fr + 0) = r7;
        t32 = (u32)sub_2EDB04(fr + 8, fr + 0x54, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t30 & 0xff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t29;
        r6 = t30;
        switch (t30 & 0xff) {
            case 0: goto L_2cda00;
            case 1: goto L_2cda14;
            case 2: goto L_2cda28;
            case 3: goto L_2cda3c;
            case 4: goto L_2cda54;
            case 5: goto L_2cda6c;
        }
    } else {
        t33 = (u32)sub_17F058(0, 0, 0, 0, 0.0f, f1);
        t34 = (u32)sub_2E6E60(0);
        *G<float>(fr + 0x54) = f16;
        *G<float>(fr + 0x58) = f16;
        *G<float>(fr + 0x5c) = f16;
        *G<u32>(fr + 0) = r7;
        t35 = (u32)sub_2EDB04(fr + 8, fr + 0x54, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t33;
        if (t33 != 0) {
            t38 = vcallx(r4, 6, r5, *G<u32>(*G<u32>(r4) + 0x18), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2cd9d4;
        }
    }
L_2cd9c8:
    t39 = (u32)sub_2E7330(r4, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2cd9d4:
    t40 = (u32)sub_2F4BA4(fr + 8);
    t41 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_30804C(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t43;
L_2cda00:
    t47 = vcallx(r4, 7, *G<u32>(*G<u32>(r4) + 0x1c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t66 = xr.s3;
    t65 = xr.s2;
    t64 = xr.s1;
    t63 = xr.s0;
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t63;
    f1 = t64;
    f2 = t65;
    f3 = t66;
    goto L_2cd9c8;
L_2cda14:
    t50 = vcallx(r4, 8, *G<u32>(*G<u32>(r4) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t70 = xr.s3;
    t69 = xr.s2;
    t68 = xr.s1;
    t67 = xr.s0;
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t67;
    f1 = t68;
    f2 = t69;
    f3 = t70;
    goto L_2cd9c8;
L_2cda28:
    t53 = vcallx(r4, 9, *G<u32>(*G<u32>(r4) + 0x24), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t74 = xr.s3;
    t73 = xr.s2;
    t72 = xr.s1;
    t71 = xr.s0;
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t71;
    f1 = t72;
    f2 = t73;
    f3 = t74;
    goto L_2cd9c8;
L_2cda3c:
    t56 = vcallx(r4, 10, r5, *G<u32>(*G<u32>(r4) + 0x28), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t78 = xr.s3;
    t77 = xr.s2;
    t76 = xr.s1;
    t75 = xr.s0;
    r0 = t56;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t75;
    f1 = t76;
    f2 = t77;
    f3 = t78;
    goto L_2cd9c8;
L_2cda54:
    t59 = vcallx(r4, 11, r5, *G<u32>(*G<u32>(r4) + 0x2c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t82 = xr.s3;
    t81 = xr.s2;
    t80 = xr.s1;
    t79 = xr.s0;
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t79;
    f1 = t80;
    f2 = t81;
    f3 = t82;
    goto L_2cd9c8;
L_2cda6c:
    t62 = vcallx(r4, 12, r5, *G<u32>(*G<u32>(r4) + 0x30), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t86 = xr.s3;
    t85 = xr.s2;
    t84 = xr.s1;
    t83 = xr.s0;
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t83;
    f1 = t84;
    f2 = t85;
    f3 = t86;
    goto L_2cd9c8;
}

// 0x2cdaa8: machine-generated draft
// not decompiled yet: sub_2EDBA8, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2F5220, sub_306494, sub_308710
GFUNC(0x2cdaa8, u32, sub_2CDAA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_2EDBA8(r0 + 0x3c, 2, r2, r3, 1.0f);
    t2 = (u32)sub_2EE858(r0 + 0x3c, 0, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2EE344(r0 + 0x3c);
    t4 = (u32)sub_306494();
    t5 = (u32)sub_308710(r0 + 0xd8, t4, 0, 0, 0.0f);
    t6 = (u32)sub_2EE83C(r0 + 0xd8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    return sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
}

// 0x2cdb14: machine-generated draft
// not decompiled yet: sub_2E9D14, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_306494, sub_30804C, sub_30845C
GFUNC(0x2cdb14, u32, sub_2CDB14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2E9D14(0, r1);
    t2 = (u32)sub_306494();
    t3 = (u32)sub_30845C(fr + 0, t2, 0, 0, f0);
    t5 = (u32)sub_2FE418(fr + 0, *G<u8>(t1 + 8), 0, 0, 0.0f);
    t6 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2FDE20(*G<u32>(t1 + 4), 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2FDDF0(0x1cbc, 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t10;
}

// 0x2cdba4: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2E9CC4, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2F086C, sub_2F4A60, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD338, sub_304448, sub_306494, sub_3064A4, sub_3084E0, sub_308710, sub_309330, sub_31F1A0, sub_322B24
GFUNC(0x2cdba4, u32, sub_2CDBA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t5{}, t6{}, t7{}, t9{};
    float t16{}, t18{};
    bool cnd_2cdcd0{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(r0 + 0xd8, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_2E9CC4(fr + 0xcc, *G<u32>(r0 + 0x10));
    *G<u32>(fr + 0) = 0;
    t6 = (u32)sub_2EE70C(r0 + 0xd8, fr + 0xcc, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t7 = (u32)sub_2EEFB4(0);
    t9 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 7);
    t10 = (u32)sub_3084E0();
    r5 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    f19 = 0.5f;
    r9 = 0;
    r4 = 1;
    r8 = ((t10 > 1) ? (fr + 8) : r8);
    r0 = t10;
    r1 = 0;
    if (t10 > 1) {
    L_2cdc48:
        t11 = (u32)sub_2F086C(r4);
        t12 = r8 + (((((r4 - 1) & 0xff) << 3) - ((r4 - 1) & 0xff)) << 2);
        t13 = (u32)sub_308710(t12, t11, 0, 0, f0);
        t14 = (u32)sub_2E6794(t12, 1, 0, 0, 0.0f);
        t15 = (u32)sub_309330(r5 + 0xd8);
        t16 = *G<float>(t15 + 8);
        t17 = (u32)sub_309330(t12);
        t18 = *G<float>(t17 + 8);
        r0 = t17;
        r6 = t12;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        f0 = f18;
        f16 = t16;
        f1 = f17;
        if (t16 < t18) {
            t19 = (u32)sub_2F9844(r6, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t20 = (u32)sub_2F9844(r6, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t21 = (u32)sub_3084E0();
        cnd_2cdcd0 = t21 > ((r4 + 1) & 0xff);
        r0 = t21;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_2cdcd0) goto L_2cdc48;
    }
    t22 = (u32)sub_2E6794(r5 + 0xd8, 1, 0, 0, f0);
    t23 = (u32)sub_304448(r5 + 0x3c);
    t24 = (u32)sub_2EEA3C(r5 + 0x3c, 0, 0, 0);
    t25 = (((r7 - 0xaa) > 5) ? 0 : (((r7 - 0xaa) <= 5) ? 1 : (r7 - 0xaa)));
    r1 = (((r7 - 0x5d) > 5) ? 0 : 1);
    r0 = t25 | (((r7 - 0x5d) > 5) ? 0 : 1);
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f20 = 900.0f;
    f16 = 0.30000001192092896f;
    r4 = 1;
    if ((t25 | (((r7 - 0x5d) > 5) ? 0 : 1)) != 0) {
        t26 = (u32)sub_2EE8C4(r5 + 0x3c, 2, 0, r3, f20, f18);
        t27 = (u32)sub_2EE858(r5 + 0x3c, 0, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_2FD338(0x1cbb, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t29 = (u32)sub_2F9844(r5 + 0xd8, 0x21, 2, 0, f18, f17, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        t31 = (u32)sub_2F9844(r5 + 0xd8, 1, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0xd8) = f17;
        *G<float>(fr + 0xdc) = f17;
        *G<float>(fr + 0xe0) = f17;
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 0) = r9;
        t32 = (u32)sub_2F4A60(r5 + 0xd8, fr + 0xd8, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t33 = (u32)sub_2F4BA4(r5 + 0xd8);
        t34 = (u32)sub_2EE83C(r5 + 0xd8, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f);
        r1 = 0;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = r4;
        t35 = (u32)sub_3064A4(r5 + 0xd8, 0, 0, 0, f17, f19, *G<u32>(fr + 0));
        t36 = (u32)sub_2EE8C4(r5 + 0x3c, 2, 0, 0, f20, f18);
        t37 = (u32)sub_2EE858(r5 + 0x3c, 0, 0, 0, 0.0f, 0.0f);
        t38 = (u32)sub_2EE83C(r5 + 0xd8, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t38;
        r14 = 0;
    }
    t39 = (u32)sub_2F9844(r5 + 0xd8, 0x1f, 1, r3, f18, f17, 0, 0, f2, f3);
    t40 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 7);
    return t40;
}

// 0x2cdebc: machine-generated draft
// not decompiled yet: sub_1984B0, sub_2E7330, sub_2E7630, sub_2E7A20, sub_2F7DE4, sub_2FDFAC
GFUNC(0x2cdebc, u32, sub_2CDEBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t11{}, t12{}, t2{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2FDFAC(0, r1, 0xffffffff, 0);
    t5 = (u32)sub_2F7DE4(0, r1, fr + 0, fr + 4);
    t7 = *G<u8>(fr + 0);
    r5 = r0;
    r6 = 0x530640;
    r4 = r1;
    r3 = fr + 4;
    r2 = 0;
    r14 = 0;
    r0 = t7;
    r1 = 0;
    if (t7 == 1) {
        t8 = *G<u8>(fr + 4);
        r0 = t8;
        if (t8 != 7) {
            if ((r0 != 8) && (r0 != 9)) goto L_2cdf28;
        }
        r1 = 1;
    }
L_2cdf28:
    t9 = (u32)sub_1984B0(r5, r1, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t11 = (u32)sub_2E7630(*G<u32>(r5 + 0x10), r4);
    t12 = (u32)sub_2E7A20(r5, 0, 0, 0, 0.0f);
    return sub_2E7330(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x2cdf60: machine-generated draft
GFUNC(0x2cdf60, u32, sub_2CDF60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r1 != 0x62) && (r1 != 0xaf)) ? 0 : (((r1 == 0x62) || (r1 == 0xaf)) ? 1 : r0));
    return t1;
}

// 0x2cdf74: machine-generated draft
GFUNC(0x2cdf74, u32, sub_2CDF74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r1 != 0x61) && (r1 != 0xae)) ? 0 : (((r1 == 0x61) || (r1 == 0xae)) ? 1 : r0));
    return t1;
}

// 0x2cdf88: machine-generated draft
// not decompiled yet: sub_2E9D14, sub_30A218
GFUNC(0x2cdf88, u32, sub_2CDF88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_30A218(5);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 2) {
        t2 = (u32)sub_2E9D14(0, r5);
        t3 = *G<u8>(t2 + 9);
        r1 = 0;
        r0 = ((t3 == 0x25) ? 1 : t3);
        r2 = 0;
        r14 = 0;
        if (t3 == 0x25) goto L_2cdfc4;
    }
    r0 = 0;
L_2cdfc4:
    return r0;
}

// 0x2cdfc8: machine-generated draft
GFUNC(0x2cdfc8, u32, sub_2CDFC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r1 != 0x60) && (r1 != 0xad)) ? 0 : (((r1 == 0x60) || (r1 == 0xad)) ? 1 : r0));
    return t1;
}

// 0x2cdfdc: machine-generated draft
GFUNC(0x2cdfdc, u32, sub_2CDFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r1 != 0x5d) && (r1 != 0xaa)) ? 0 : (((r1 == 0x5d) || (r1 == 0xaa)) ? 1 : r0));
    return t1;
}

// 0x2cdff0: machine-generated draft
// not decompiled yet: sub_2E9D14, sub_309A20, sub_30A218
GFUNC(0x2cdff0, u32, sub_2CDFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2E9D14(0, r1);
    t2 = (u32)sub_30A218(5);
    if (t2 == 2) { t3 = *G<u8>(t1 + 0xa); }
    if (t2 != 2) { t4 = *G<u8>(t1 + 9); }
    *G<u8>(r2) = ((t2 != 2) ? t4 : ((t2 == 2) ? t3 : t2));
    t5 = *G<u32>(0x4ec440);
    t7 = *G<u32>(*G<u32>(t5 + 0x96c));
    if (t7 > (((t2 != 2) ? t4 : ((t2 == 2) ? t3 : t2)) & 0xff)) { *G<u32>(t5 + 0x974) = ((t2 != 2) ? t4 : ((t2 == 2) ? t3 : t2)) & 0xff; }
    t8 = ((t7 <= (((t2 != 2) ? t4 : ((t2 == 2) ? t3 : t2)) & 0xff)) ? 0xffffffff : (((t2 != 2) ? t4 : ((t2 == 2) ? t3 : t2)) & 0xff));
    if (t7 > (((t2 != 2) ? t4 : ((t2 == 2) ? t3 : t2)) & 0xff)) { *G<u8>(t5 + 0x97c) = 1; }
    t9 = (u32)sub_309A20(t5 + 0x968, t8);
    *G<u32>(t5 + 0x978) = t9;
    t11 = *G<u16>(t9 + 4);
    t12 = *G<u32>(0x4ec440);
    t14 = *G<u32>(*G<u32>(t12 + 0x950));
    if (t14 > t11) { *G<u32>(t12 + 0x958) = t11; }
    if (t14 > t11) { *G<u8>(t12 + 0x960) = 1; }
    t15 = (u32)sub_309A20(t12 + 0x94c, ((t14 <= t11) ? 0xffffffff : t11));
    *G<u32>(t12 + 0x95c) = t15;
    t17 = *G<u8>(t15 + 0x4c);
    *G<u8>(r3) = t17;
    return t17;
}

// 0x2ce09c: machine-generated draft
// not decompiled yet: sub_2EE858, sub_303CA0
GFUNC(0x2ce09c, u32, sub_2CE09C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_303CA0(r0, 0x6082c4 + ((r1 + (r1 << 1)) << 3), (0x6082c4 + ((r1 + (r1 << 1)) << 3)) + 0xc, 3, 1.5f, f1, 0, 0, f2, f3);
    return sub_2EE858(r0, 0, 0, 0, 0.0f, 0.0f);
}

// 0x2ce0d8: machine-generated draft
GFUNC(0x2ce0d8, u32, sub_2CE0D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = *G<u8>(r1);
    *G<u8>(r0 + 1) = *G<u8>(r1 + 1);
    *G<u8>(r0 + 2) = *G<u8>(r1 + 2);
    *G<u8>(r0 + 3) = *G<u8>(r1 + 3);
    *G<u8>(r0 + 4) = *G<u8>(r1 + 4);
    *G<u8>(r0 + 5) = *G<u8>(r1 + 5);
    return r0;
}

// 0x2ce10c: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x2ce10c, u32, sub_2CE10C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t19{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t4{}, t5{};
    float t10{}, t13{}, t18{}, t23{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x4c);
    r4 = r0;
    r5 = 0x540898;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1, 0, 0, f2, f3);
        t10 = xr.s3;
        t9 = xr.s2;
        t8 = xr.s1;
        t7 = xr.s0;
        t5 = *G<u32>(r4 + 0x4c);
        t11 = (u32)sub_2FF170(*G<u32>(r5), t5, 0, 0, t7, t8, 0, 0, t9, t10);
        t12 = xr.r1;
        t13 = xr.s1;
        *G<u32>(r4 + 0x4c) = 0;
        r1 = t12;
        r2 = 0;
        r0 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t13;
    }
    t14 = *G<u32>(r4 + 0x50);
    if (t14 != 0) { t15 = *G<u32>(r5); }
    if (t14 != 0) { t16 = (u32)sub_2FF170(((t14 != 0) ? t15 : r0), t14, r2, r3, f0, f1, 0, 0, f2, f3); }
    if (t14 != 0) { t18 = xr.s1; }
    t19 = *G<u32>(r4 + 0x54);
    if (t19 != 0) { t20 = *G<u32>(r5); }
    if (t19 != 0) { t21 = (u32)sub_2FF170(((t19 != 0) ? t20 : ((t14 != 0) ? t16 : ((t14 != 0) ? t15 : r0))), t19, r2, r3, f0, ((t14 != 0) ? t18 : f1), 0, 0, f2, f3); }
    if (t19 != 0) { t23 = xr.s1; }
    t24 = ((t19 != 0) ? t21 : ((t19 != 0) ? t20 : ((t14 != 0) ? t16 : ((t14 != 0) ? t15 : r0))));
    t25 = *G<u32>(r4 + 0x58);
    if (t25 != 0) { t26 = *G<u32>(r5); }
    if (t25 != 0) { t27 = (u32)sub_2FF170(((t25 != 0) ? t26 : t24), t25, r2, r3, f0, ((t19 != 0) ? t23 : ((t14 != 0) ? t18 : f1)), 0, 0, f2, f3); }
    return r4;
}

// 0x2ce184: machine-generated draft
// not decompiled yet: sub_1EED58, sub_215978, sub_270564, sub_2E66EC, sub_2E8AA4, sub_2F1E08, sub_2FD268, sub_2FE15C, sub_2FE854, sub_300DA8, sub_304730, sub_309A20, sub_3150D4
GFUNC(0x2ce184, u32, sub_2CE184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t27{}, t3{}, t31{}, t32{}, t34{}, t37{}, t4{}, t44{}, t48{}, t53{}, t54{}, t58{}, t59{}, t6{}, t63{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t8{}, t9{};
    float t40{}, t41{}, t42{}, t43{};
    bool cnd_2ce184{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    *G<u8>(r0 + 0x11d) = ((r2 == 0) ? 0 : ((r2 != 0) ? 1 : (fr + 0x48)));
    *G<u8>(r0 + 0x11b) = t1;
    cnd_2ce184 = r1 == 0;
    r5 = r1;
    r4 = r0;
    r11 = r2;
    r10 = 0x4ec440;
    r9 = 1;
    f17 = 1.0f;
    r6 = t2;
    r7 = 0;
    r8 = 2;
    r0 = r3;
    r2 = ((r2 == 0) ? 0 : ((r2 != 0) ? 1 : (fr + 0x48)));
    r1 = t1;
    if (!(cnd_2ce184)) {
        if (r0 == 0xff) goto L_2ce220;
        goto L_2ce238;
    }
    *G<u8>(r4 + 0x11b) = r7;
    *G<u32>(fr + 0) = r8;
    t3 = (u32)sub_2F1E08(0, 0x1f, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x4c) = t3;
    *G<float>(r4 + 0x60) = f17;
    *G<float>(r4 + 0xf0) = f17;
    t4 = (u32)sub_270564(r4, 0xd);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r14 = 0;
    goto L_2ce310;
L_2ce220:
    t6 = (u32)sub_2FE15C();
    r0 = t6 & 0xff;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ce238:
    *G<u32>(fr + 0) = ((r6 == 0) ? 0 : ((r6 != 0) ? 1 : r1));
    t7 = (u32)sub_1EED58(r4 + 0x124, r5 + 0x24, (u32)(s32)(s8)r0, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    t8 = (u32)sub_2FD268(r4 + 0x948);
    t9 = *G<u32>(r10);
    t11 = *G<u32>(*G<u32>(t9 + 0x100));
    if (t11 > t8) { *G<u32>(t9 + 0x108) = ((t11 <= t8) ? 0xffffffff : t8); }
    if (t11 > t8) { *G<u8>(t9 + 0x110) = r9; }
    t12 = (u32)sub_309A20(t9 + 0xfc, ((t11 <= t8) ? 0xffffffff : t8));
    *G<u32>(t9 + 0x10c) = t12;
    if (((*G<u8>(t12 + 0x12) & 0x20) >> 5) != 0) { *G<u8>(r4 + 0x11b) = r9; }
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r8;
    t15 = (u32)sub_2FE854(r4 + 0x948, 0x1f, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r4 + 0x4c) = t15;
    t16 = (u32)sub_215978(r4 + 0x948, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x10c) = t16;
    t17 = (u32)(s32)*G<s8>(r5 + 0x36);
    *G<float>(r4 + 0x60) = (((s32)t17 >= (s32)0x14) ? 1.7000000476837158f : 0.6000000238418579f);
    *G<u32>(r4 + 0xf0) = *G<u32>(r5 + 0x30);
    t19 = (u32)sub_270564(r4, 1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t19;
    r14 = 0;
    f0 = (((s32)t17 >= (s32)0x14) ? 1.7000000476837158f : 0.6000000238418579f);
    r11 = r4 + 0x948;
    r6 = t9 + 0xfc;
L_2ce310:
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 3.1415927410125732f;
    *G<float>(fr + 0x14) = 0.0f;
    t21 = (u32)sub_3150D4(*G<u32>(r4 + 0x4c), fr + 0xc, r2, r3);
    t23 = (u32)sub_300DA8(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f);
    *G<float>(r4 + 0xd8) = 0.0f;
    *G<float>(r4 + 0xdc) = 0.0f;
    *G<float>(r4 + 0xe0) = 0.0f;
    *G<u32>(r4 + 0x5c) = r5;
    *G<float>(r4 + 0x88) = f17;
    *G<u8>(r4 + 0x11c) = r7;
    *G<u8>(r4 + 0x11a) = r7;
    t24 = *G<u8>(r4 + 0x11b);
    f16 = 0.0f;
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0xec135c00;
    r5 = 0x540898;
    if (t24 != 0) {
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 8) = r7;
        t26 = (u32)sub_304730(*G<u32>(r5), 0, r6, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x54) = t26;
        t27 = *G<u32>(t26 + 0x10);
        *G<u32>(t27 + 0x4c) = *G<u32>(t27 + 0x4c) | 0x800;
        *G<u32>(t27 + 0x10) = *G<u32>(t27 + 0x10) | 7;
        t31 = (u32)sub_2E66EC(*G<u32>(r4 + 0x54), 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = xr.r1;
        r3 = 0;
        r0 = t31;
        r2 = 0;
        r1 = t32;
        r14 = 0;
    }
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 8) = r7;
    t34 = (u32)sub_304730(*G<u32>(r5), 0, r6, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x58) = t34;
    t37 = vcallx(t34, 3, 0, *G<u32>(*G<u32>(t34) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t43 = xr.s3;
    t42 = xr.s2;
    t41 = xr.s1;
    t40 = xr.s0;
    t44 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10), 0x2ce4dc, r4 + 0x110, 0, t40, t41, 0, 0, t42, t43);
    t48 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10), 0x2ce4e4, r4 + 0x112, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t53 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(*G<u32>(r4 + 0x4c) + 0x94) + 0x10), 0x2ce4ec, r4 + 0x114, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t54 = xr.r1;
    r3 = 0;
    r0 = t53;
    r2 = 0;
    r1 = t54;
    r14 = 0;
    if (t53 == 0) {
        t58 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(*G<u32>(r4 + 0x4c) + 0x94) + 0x10), 0x2ce4f4, r4 + 0x114, r3, f0, f1, 0, 0, f2, f3);
        t59 = xr.r1;
        r0 = t58;
        r2 = 0;
        r1 = t59;
        r3 = 0;
        r14 = 0;
    }
    t63 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(*G<u32>(r4 + 0x4c) + 0x94) + 0x10), 0x2ce4fc, r4 + 0x116, r3, f0, f1, 0, 0, f2, f3);
    t66 = *G<u8>(*G<u32>(r4 + 0x4c) + 0x81);
    t67 = *G<u32>(r10);
    t69 = *G<u32>(*G<u32>(t67 + 0xe4));
    if (t69 > t66) { *G<u32>(t67 + 0xec) = t66; }
    if (t69 > t66) { *G<u8>(t67 + 0xf4) = r9; }
    t70 = (u32)sub_309A20(t67 + 0xe0, ((t69 <= t66) ? 0xffffffff : t66));
    *G<u32>(t67 + 0xf0) = t70;
    t72 = *G<u32>(t70 + 4);
    *G<u32>(r4 + 0x108) = t72;
    return t72;
}

// 0x2ce504: machine-generated draft
// not decompiled yet: sub_2F613C, sub_2FD2E8, sub_2FD2FC, sub_31F1A0, sub_322234
GFUNC(0x2ce504, u32, sub_2CE504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x64) = 0x4c92d8;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x8c) = 0x4c92d8;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0xb4) = 0x4c92d8;
    *G<u32>(r0 + 0xb8) = 0;
    *G<float>(r0 + 0xf0) = 0.0f;
    *G<float>(r0 + 0xf4) = 0.0f;
    *G<float>(r0 + 0xfc) = 1.0f;
    *G<u32>(r0 + 0x104) = 0xffffffff;
    *G<u16>(r0 + 0x110) = 0;
    *G<u16>(r0 + 0x112) = 0;
    *G<u8>(r0 + 0x118) = 1;
    *G<u8>(r0 + 0x119) = 0;
    *G<u8>(r0 + 0x11a) = 0;
    *G<u8>(r0 + 0x11b) = 0;
    *G<u8>(r0 + 0x11f) = 0;
    *G<u8>(r0 + 0x120) = 0;
    *G<u8>(r0 + 0x121) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x1d4, 0x235368, 0x14, 0x5e);
    t2 = (u32)sub_2F613C(t1 - 0xb0);
    *G<u32>(t1 + 0x76c) = 0xffffffff;
    *G<u8>(t1 + 0x770) = 0;
    *G<u8>(t1 + 0x771) = 0;
    t4 = (u32)sub_2FD2FC(t1 + 0x778);
    t5 = (u32)sub_2FD2E8(t4 + 0x28);
    t6 = (u32)sub_322234(t5 - 0x974, 0x4c);
    *G<u32>(t5 - 0x920) = 0;
    return t5 - 0x974;
}

// 0x2ce5ec: machine-generated draft
// not decompiled yet: sub_31B9F4
GFUNC(0x2ce5ec, u32, sub_2CE5EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{};
    bool cnd_2ce6d4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)(s32)*G<s8>(r1 + 0xbd);
    r1 = t1;
    f3 = -480.0f;
    f4 = 0.10000000149011612f;
    f0 = 0.0f;
    f2 = 120.0f;
    f1 = -120.0f;
    if (t1 == 0) {
        if ((s32)r2 < (s32)8) {
            *G<float>(fr + 0x14) = f0;
            *G<float>(fr + 0xc) = f3;
            *G<float>(fr + 0x10) = f4;
            *G<float>(fr + 0) = f2 * (float)(s32)r2;
            *G<float>(fr + 4) = f0 * (float)(s32)r2;
            *G<float>(fr + 8) = f1 * (float)(s32)r2;
            r3 = fr + 4;
            r1 = fr + 0;
            f3 = (float)(s32)r2;
            f2 = f2 * (float)(s32)r2;
            f1 = f1 * (float)(s32)r2;
            f0 = f0 * (float)(s32)r2;
            r2 = r0;
            r0 = fr + 0xc;
            goto L_2ce6c8;
        }
    }
    r3 = r2;
    if (r1 == 0) goto L_2ce6d4;
L_2ce664:
    r1 = (r3 + ((u32)((s32)r3 >> 0x1f) >> 0x1b)) & 0xffffffe0;
    r3 = r3 - ((r3 + ((u32)((s32)r3 >> 0x1f) >> 0x1b)) & 0xffffffe0);
L_2ce674:
    *G<float>(fr + 0x14) = f1;
    *G<float>(fr + 0xc) = f3;
    *G<float>(fr + 0x10) = f4;
    *G<float>(fr + 0) = (float)(s32)(r3 - ((r3 + ((u32)((s32)r3 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f2;
    *G<float>(fr + 4) = f0;
    *G<float>(fr + 8) = (float)(s32)(u32)((s32)(r3 + ((u32)((s32)r3 >> 0x1f) >> 0x1d)) >> 3) * 240.0f;
    r2 = r0;
    r12 = fr + 0xc;
    r4 = fr + 4;
    f4 = (float)(s32)(r3 - ((r3 + ((u32)((s32)r3 >> 0x1f) >> 0x1d)) & 0xfffffff8));
    f3 = (float)(s32)(u32)((s32)(r3 + ((u32)((s32)r3 >> 0x1f) >> 0x1d)) >> 3);
    f1 = (float)(s32)(u32)((s32)(r3 + ((u32)((s32)r3 >> 0x1f) >> 0x1d)) >> 3) * 240.0f;
    r1 = fr + 0;
    f2 = (float)(s32)(r3 - ((r3 + ((u32)((s32)r3 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f2;
    r0 = fr + 0xc;
    r3 = r3 - ((r3 + ((u32)((s32)r3 >> 0x1f) >> 0x1d)) & 0xfffffff8);
L_2ce6c8:
    t2 = (u32)sub_31B9F4(r0, r1, r2);
    return t2;
L_2ce6d4:
    cnd_2ce6d4 = (s32)r3 < (s32)8;
    r3 = (((s32)r3 >= (s32)8) ? (r2 - 8) : r3);
    if (cnd_2ce6d4) goto L_2ce674;
    goto L_2ce664;
}

// 0x2ce6fc: machine-generated draft
// not decompiled yet: sub_2CE5EC, sub_2D5C84, sub_2F1E08, sub_2FE4A8, sub_307DD8, sub_3150D4, sub_31C0B4, sub_3204C0
GFUNC(0x2ce6fc, u32, sub_2CE6FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2ce784{}, cnd_2ce7b0{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x49ff24));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
    t10 = *G<u32>(fr + 0);
    r6 = r1;
    r7 = r0;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    r0 = t10;
    r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
    r2 = 0;
    if (t5 != t10) {
        t11 = *G<u32>(r7 + 0xc8);
        r3 = t11;
        r7 = r7 + 0xc8;
        r0 = (((s32)t11 <= (s32)0) ? 0 : r0);
        if ((s32)t11 > (s32)0) {
            r0 = r3 & 1;
            r1 = 0;
            if ((s32)(r3 & 1) > (s32)0) {
            L_2ce774:
                t12 = *G<u32>((r7 + (r1 << 2)) + 4);
                r2 = r7 + (r1 << 2);
                r12 = t12;
                if (t12 == r6) goto L_2ce7dc;
                cnd_2ce784 = (s32)r0 > (s32)(r1 + 1);
                r1 = r1 + 1;
                if (cnd_2ce784) goto L_2ce774;
            }
        }
        if ((s32)r0 < (s32)r3) {
        L_2ce798:
            t13 = *G<u32>((r7 + (r0 << 2)) + 4);
            if (t13 != r6) { t14 = *G<u32>((r7 + (r0 << 2)) + 8); }
            r1 = ((t13 != r6) ? t14 : (r7 + (r0 << 2)));
            r12 = t13;
            if ((t13 == r6) || (((t13 != r6) ? t14 : (r7 + (r0 << 2))) == r6)) goto L_2ce7dc;
            cnd_2ce7b0 = (s32)r3 > (s32)(r0 + 2);
            r0 = r0 + 2;
            if (cnd_2ce7b0) goto L_2ce798;
        }
        *G<u32>((r7 + (r3 << 2)) + 4) = r6;
        *G<u32>((r7 + (*G<u32>(r7) << 2)) + 0xa4) = r4;
        t16 = *G<u32>(r7);
        *G<u32>(r7) = t16 + 1;
        r0 = t16 + 1;
    L_2ce7dc:
        return r0;
    }
    *G<u32>(fr + 0) = 2;
    t17 = (u32)sub_2F1E08(r6, 0x21f, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t18 = (u32)sub_2CE5EC(fr + 4, r7, r6);
    t19 = (u32)sub_307DD8(t17, fr + 4);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    t21 = (u32)sub_3150D4(t17, fr + 4, 0, 0);
    t22 = (u32)sub_2FE4A8(t17, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2D5C84(t17, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r4) = t17;
    return t23;
}

// 0x2ce888: machine-generated draft
// not decompiled yet: sub_2F2BA4, sub_2F9844, sub_303F0C, sub_303FB4, sub_306494, sub_30804C, sub_30845C
GFUNC(0x2ce888, u32, sub_2CE888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t14{}, t19{}, t2{}, t21{}, t3{}, t6{}, t9{};
    float t15{}, t16{}, t17{}, t18{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_2F2BA4(r0, *G<u32>(*G<u32>(r0 + 0xf0) + 0x78), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        if (*G<u32>(*G<u32>(r4 + 0xf0) + 0x80) == 0x8e524db) { t9 = (u32)sub_303F0C(); }
        t10 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t14 = vcall(r4, 6);
        t18 = xr.s3;
        t17 = xr.s2;
        t16 = xr.s1;
        t15 = xr.s0;
        t19 = (u32)sub_30804C(fr + 0, 0, 0, 0, t15, t16, 0, 0, t17, t18);
        return t19;
    }
    t21 = (u32)sub_30804C(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t21;
}

// 0x2ce92c: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2ce92c, u32, sub_2CE92C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2ce92c{};
    t1 = *G<u32>(r0 + 4);
    t2 = (((t1 != 0) ? (((t1 != 0) ? 0xffffff : r0) <= t1) : (t1 <= 0)) ? 0x58 : ((t1 != 0) ? 0xffffff : r0));
    cnd_2ce92c = ((t1 != 0) ? (((t1 != 0) ? 0xffffff : r0) <= t1) : (t1 <= 0));
    r5 = r1;
    r0 = t2;
    r1 = t1;
    if (cnd_2ce92c) goto L_2ce9dc;
    t3 = *G<u32>(0x4ec440);
    t5 = *G<u32>(*G<u32>(t3 + 0x42c));
    if (t5 > r1) { *G<u32>(t3 + 0x434) = r1; }
    if (t5 > r1) { *G<u8>(t3 + 0x43c) = 1; }
    t6 = (u32)sub_309A20(t3 + 0x428, ((t5 <= r1) ? 0xffffffff : r1));
    *G<u32>(t3 + 0x438) = t6;
    t8 = *G<u32>(0x4ec440);
    t9 = *G<u16>(t6 + 0x46);
    t11 = *G<u32>(*G<u32>(t8 + 0x330));
    if (t11 > t9) { *G<u32>(t8 + 0x338) = t9; }
    if (t11 > t9) { *G<u8>(t8 + 0x340) = 1; }
    t12 = (u32)sub_309A20(t8 + 0x32c, ((t11 <= t9) ? 0xffffffff : t9));
    *G<u32>(t8 + 0x33c) = t12;
    t14 = *G<u16>(t6 + 0x48);
    r8 = 0x4ec440;
    r7 = 1;
    r0 = t12;
    r4 = t8 + 0x32c;
    r1 = 0x58;
    r2 = t14;
    r14 = 0;
    r6 = t6;
    if (t14 == 0) goto L_2ce9e0;
    if (r2 == 1) goto L_2ce9f0;
    if (r2 == 2) goto L_2cea00;
L_2ce9d8:
    r0 = r1;
L_2ce9dc:
    return r0;
L_2ce9e0:
    if (r5 != 0) { t15 = *G<u8>(r0 + 0xf); }
    if (r5 == 0) { t16 = *G<u8>(r0 + 0xe); }
    r1 = ((r5 == 0) ? t16 : ((r5 != 0) ? t15 : r1));
    goto L_2ce9d8;
L_2ce9f0:
    if (r5 != 0) { t17 = *G<u8>(r0 + 0x11); }
    if (r5 == 0) { t18 = *G<u8>(r0 + 0x10); }
    r1 = ((r5 == 0) ? t18 : ((r5 != 0) ? t17 : r1));
    goto L_2ce9d8;
L_2cea00:
    if (r5 != 0) { t19 = *G<u8>(r0 + 0x13); }
    if (r5 == 0) { t20 = *G<u8>(r0 + 0x12); }
    r1 = ((r5 == 0) ? t20 : ((r5 != 0) ? t19 : r1));
    goto L_2ce9d8;
}

// 0x2cea14: machine-generated draft
// not decompiled yet: sub_2F4A60
GFUNC(0x2cea14, u32, sub_2CEA14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t10{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(t1 + 0x10);
    t4 = *G<float>(t2 + 0x1c);
    t5 = *G<float>(t2 + 0x14);
    t6 = *G<float>(fr + 0x30);
    t7 = *G<float>(t3 + 0x14);
    t9 = subf_30F248(0, 0, 0, 0, t5 - t7, t4 - *G<float>(t3 + 0x1c), 0, 0, 0.0f, t5);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = t9 * 0.02454369328916073f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0) = t6;
    *G<u32>(fr + 4) = 1;
    t10 = (u32)sub_2F4A60(r0, fr + 8, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t10;
}

// 0x2ceaac: machine-generated draft
// not decompiled yet: sub_2FE4A8, sub_3150D4
GFUNC(0x2ceaac, u32, sub_2CEAAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t2{}, t4{}, t6{}, t8{};
    float t3{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x18);
    r4 = r0;
    r0 = t1;
    if (t1 != r1) {
        *G<u8>(r4 + 0x19) = 0;
        *G<u8>(r4 + 0x18) = r1;
        r0 = 0;
        f18 = 2.0f;
        f17 = 1.0f;
        f16 = 0.0f;
        r5 = 0;
        if (r1 != 0) {
            if (r1 == 1) goto L_2ceb10;
            goto L_2ceb40;
        }
        t2 = *G<u8>(r4 + 0x1a);
        t3 = subf_303424();
        *G<float>(r4 + 0x20) = f17 + t3 * f18;
        r5 = t2;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        f1 = f17 + t3 * f18;
        goto L_2ceb40;
    L_2ceb10:
        t4 = *G<u8>(r4 + 0x1b);
        t5 = subf_303424();
        *G<float>(r4 + 0x20) = f18 + t5 * 3.0f;
        t6 = *G<u32>(r4 + 0x24);
        *G<float>(fr + 0) = f16;
        *G<u32>(fr + 4) = t6;
        *G<float>(fr + 8) = f16;
        t8 = (u32)sub_3150D4(*G<u32>(r4), fr + 0, 0, 0);
        r5 = t4;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = f18 + t5 * 3.0f;
    L_2ceb40:
        return sub_2FE4A8(*G<u32>(r4), r5, 0, 0, f17, f16, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2ceb80: machine-generated draft
GFUNC(0x2ceb80, u32, sub_2CEB80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2ceba8{};
    r0 = ((r1 >= 0xc) ? 0 : r0);
    if (r1 < 0xc) {
        t1 = *G<u32>(r0);
        t2 = *G<u32>((t1 + (r1 << 4)) + 8);
        if (t2 != 0) { t3 = *G<u32>(t1 + (r1 << 4)); }
        r0 = 0;
        r3 = ((t2 != 0) ? t3 : (t1 + (r1 << 4)));
        r1 = t2;
        if (t2 != 0) {
        L_2ceba8:
            t4 = *G<u16>(r3);
            cnd_2ceba8 = r1 != 1;
            r12 = t4;
            r3 = r3 + 2;
            r0 = ((t4 == r2) ? (r0 + 1) : r0);
            r1 = r1 - 1;
            if (cnd_2ceba8) goto L_2ceba8;
        }
    }
    return r0;
}

// 0x2cebc0: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2cebc0, u32, sub_2CEBC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t24{}, t25{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    *G<u16>(r3) = 0;
    *G<u16>(t1) = 0;
    r7 = r3;
    r6 = t1;
    r4 = t2;
    r8 = 0;
    r0 = 1;
    r3 = 0x4ec440;
    if (r2 == 0) goto L_2cec48;
    if (r2 == 1) goto L_2cec98;
    if (r2 == 2) {
        t3 = *G<u32>(r3);
        t5 = *G<u32>(*G<u32>(t3 + 0x9dc));
        if (t5 > r1) { *G<u32>(t3 + 0x9e4) = r1; }
        if (t5 > r1) { *G<u8>(t3 + 0x9ec) = r0; }
        t6 = (u32)sub_309A20(t3 + 0x9d8, ((t5 <= r1) ? 0xffffffff : r1));
        *G<u32>(t3 + 0x9e8) = t6;
        t8 = *G<u16>(t6 + 0x24);
        *G<u16>(r7) = t8;
        t9 = *G<u16>(t6 + 0x26);
        *G<u16>(r6) = t9;
        if (r4 != 0) { *G<u8>(r4) = r8; }
        r2 = 0;
        r5 = t3 + 0x9d8;
        r1 = t8;
        r0 = t9;
        r14 = 0;
    }
L_2cec44:
    return r0;
L_2cec48:
    t10 = *G<u32>(r3);
    t12 = *G<u32>(*G<u32>(t10 + 0x9a4));
    if (t12 > r1) { *G<u32>(t10 + 0x9ac) = r1; }
    if (t12 > r1) { *G<u8>(t10 + 0x9b4) = r0; }
    t13 = (u32)sub_309A20(t10 + 0x9a0, ((t12 <= r1) ? 0xffffffff : r1));
    *G<u32>(t10 + 0x9b0) = t13;
    *G<u16>(r7) = *G<u16>(t13 + 0x24);
    t16 = *G<u16>(t13 + 0x26);
    *G<u16>(r6) = t16;
    if (r4 != 0) { t17 = *G<u8>(t13 + 0x28); }
    r2 = 0;
    r5 = t10 + 0x9a0;
    r1 = t16;
    r0 = ((r4 != 0) ? t17 : t13);
    r14 = 0;
    if (r4 == 0) goto L_2cec44;
L_2cec90:
    *G<u8>(r4) = r0;
    return r0;
L_2cec98:
    t18 = *G<u32>(r3);
    t20 = *G<u32>(*G<u32>(t18 + 0x9c0));
    if (t20 > r1) { *G<u32>(t18 + 0x9c8) = r1; }
    if (t20 > r1) { *G<u8>(t18 + 0x9d0) = r0; }
    t21 = (u32)sub_309A20(t18 + 0x9bc, ((t20 <= r1) ? 0xffffffff : r1));
    *G<u32>(t18 + 0x9cc) = t21;
    *G<u16>(r7) = *G<u16>(t21 + 0x14);
    t24 = *G<u16>(t21 + 0x16);
    *G<u16>(r6) = t24;
    if (r4 != 0) { t25 = *G<u8>(t21 + 0x18); }
    r2 = 0;
    r5 = t18 + 0x9bc;
    r1 = t24;
    r0 = ((r4 != 0) ? t25 : t21);
    r14 = 0;
    if (r4 != 0) goto L_2cec90;
    return r0;
}

// 0x2cecec: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2cecec, u32, sub_2CECEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{}, t5{}, t6{}, t7{}, t9{};
    r3 = *G<u32>(0x4ec440);
    r0 = 1;
    if (r2 != 0) {
        if (r2 == 1) goto L_2ced6c;
        r0 = ((r2 != 2) ? 0 : r0);
        if (r2 != 2) goto L_2ced68;
        t3 = *G<u32>(*G<u32>(r3 + 0xa30));
        r2 = t3;
        r4 = r3 + 0xa2c;
        if (t3 > r1) goto L_2ced54;
    } else {
        t5 = *G<u32>(*G<u32>(r3 + 0x9f8));
        r2 = t5;
        r4 = r3 + 0x9f4;
        if (t5 > r1) goto L_2ced54;
    }
L_2ced4c:
    r1 = 0xffffffff;
    goto L_2ced5c;
L_2ced54:
    *G<u32>(r4 + 0xc) = r1;
    *G<u8>(r4 + 0x14) = r0;
L_2ced5c:
    t6 = (u32)sub_309A20(r4, r1);
    t7 = xr.r1;
    *G<u32>(r4 + 0x10) = t6;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r14 = 0;
L_2ced68:
    return r0;
L_2ced6c:
    t9 = *G<u32>(*G<u32>(r3 + 0xa14));
    r2 = t9;
    r4 = r3 + 0xa10;
    if (t9 > r1) goto L_2ced54;
    goto L_2ced4c;
}

// 0x2ced88: machine-generated draft
// not decompiled yet: sub_2D67FC, sub_2DA4B4, sub_2F1154, sub_308494, sub_309A20, sub_30A218, sub_320130, sub_3DE708, sub_3DE7BC, sub_40DD9C
GFUNC(0x2ced88, u32, sub_2CED88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t103{}, t105{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_2cedfc{}, cnd_2cee8c{}, cnd_2ceec0{}, cnd_2cf144{}, cnd_2cf250{}, fc_2cee80_le{}, fc_2ceeb8_lt{}, fc_2ceee8_lt{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    r5 = *G<u32>(fr + 0x38);
    r6 = r1;
    r4 = r3;
    switch (r2) {
        case 0: goto L_2cf25c;
        case 1: goto L_2cedfc;
        case 2: goto L_2cee1c;
        case 3: goto L_2cee30;
        case 4: goto L_2cee54;
        case 5: goto L_2cf228;
        case 6: goto L_2ceef4;
        case 7: goto L_2cef04;
        case 8: goto L_2cef5c;
        case 9: goto L_2cefa8;
        case 10: goto L_2cefdc;
        case 11: goto L_2cf094;
        case 12: goto L_2cf0d8;
        case 13: goto L_2cf100;
        case 14: goto L_2cf110;
        case 15: goto L_2cf120;
        case 16: goto L_2ceff8;
        case 17: goto L_2cf02c;
        case 18: goto L_2cf060;
        case 19: goto L_2cf144;
        case 20: goto L_2cf178;
    }
    goto L_2cf228;
L_2cedfc:
    t2 = *G<u32>(r4);
    t3 = *G<u32>(r5);
    t4 = *G<u32>(r3 + 4);
    if (t3 == t2) { t5 = *G<u32>(r5 + 4); }
    cnd_2cedfc = (t3 != t2) || (((t3 == t2) ? t5 : r3) != t4);
    r0 = t2;
    r2 = t3;
    r1 = t4;
    r3 = ((t3 == t2) ? t5 : r3);
    if (cnd_2cedfc) goto L_2cf228;
    goto L_2cf25c;
L_2cee1c:
    t6 = *G<u32>(r5);
    t7 = *G<u32>(r3);
    r1 = t6;
    r0 = t7;
    if (t6 == t7) goto L_2cf25c;
    goto L_2cf228;
L_2cee30:
    t8 = *G<u32>(r4);
    t9 = *G<u32>(r3 + 4);
    t10 = *G<u32>(r5 + 8);
    t11 = (((s32)t10 >= (s32)t8) ? ((s32)(((s32)t8 > (s32)t9) ? (t9 + 0x18) : t9) <= (s32)t10) : ((s32)t10 <= (s32)t8));
    r1 = t8;
    r0 = (((s32)t8 > (s32)t9) ? (t9 + 0x18) : t9);
    r2 = t10;
    if (t11 != 0) goto L_2cf228;
    goto L_2cf25c;
L_2cee54:
    t12 = *G<u32>(r4 + 8);
    t13 = *G<u32>(r4);
    t14 = *G<u32>(r4 + 4);
    t15 = *G<u32>(r3 + 0xc);
    r0 = t12;
    r1 = t13;
    r2 = t14;
    r3 = t15;
    if (!((t13 == t12) && (t14 == t15))) {
        fc_2cee80_le = (s32)r1 <= (s32)r0;
        if (r1 == r0) {
            if ((s32)r2 <= (s32)r3) goto L_2cee8c;
        } else {
            if (fc_2cee80_le) goto L_2cee8c;
        }
        r0 = r0 + 0xc;
    }
L_2cee8c:
    t16 = *G<u32>(r5);
    if (t16 == r1) { t17 = *G<u32>(r5 + 4); }
    cnd_2cee8c = (t16 == r1) && (((t16 == r1) ? t17 : r4) == r2);
    r12 = t16;
    r4 = ((t16 == r1) ? t17 : r4);
    if (!(cnd_2cee8c)) {
        fc_2ceeb8_lt = (s32)r12 < (s32)r1;
        if (r12 == r1) {
            t18 = *G<u32>(r5 + 4);
            r1 = t18;
            if ((s32)t18 > (s32)r2) goto L_2ceec0;
            goto L_2cf228;
        }
        if (fc_2ceeb8_lt) goto L_2cf228;
    }
L_2ceec0:
    if (r12 == r0) { t19 = *G<u32>(r5 + 4); }
    cnd_2ceec0 = (r12 == r0) && (((r12 == r0) ? t19 : r1) == r3);
    r1 = ((r12 == r0) ? t19 : r1);
    if (cnd_2ceec0) goto L_2cf25c;
    fc_2ceee8_lt = (s32)r12 < (s32)r0;
    if (r12 == r0) {
        t20 = *G<u32>(r5 + 4);
        r0 = t20;
        if ((s32)t20 > (s32)r3) goto L_2cf228;
        goto L_2cf25c;
    }
    if (fc_2ceee8_lt) goto L_2cf25c;
    goto L_2cf228;
L_2ceef4:
    t21 = *G<u8>(r1 + 5);
    r0 = t21;
    if (t21 == 0) goto L_2cf22c;
    goto L_2cf25c;
L_2cef04:
    t22 = *G<u32>(r3);
    t23 = *G<u8>(r6 + 5);
    r0 = t22;
    r1 = t23;
    if (t23 != t22) goto L_2cf228;
    t24 = *G<u32>(0x4ec440);
    t26 = *G<u32>(*G<u32>(t24 + 0x100));
    if (t26 > r1) { *G<u32>(t24 + 0x108) = r1; }
    if (t26 > r1) { *G<u8>(t24 + 0x110) = ((t26 > r1) ? 1 : t26); }
    t27 = (u32)sub_309A20(t24 + 0xfc, ((t26 <= r1) ? 0xffffffff : r1));
    *G<u32>(t24 + 0x10c) = t27;
    t29 = *G<u8>(r6 + 0xb);
    t30 = *G<u8>(t27 + 6);
    r0 = t30;
    r4 = t24 + 0xfc;
    r1 = t29;
    r2 = 0;
    r14 = 0;
    if (t30 <= t29) goto L_2cf25c;
    goto L_2cf228;
L_2cef5c:
    t31 = *G<u8>(r6 + 5);
    t32 = *G<u32>(0x4ec440);
    t34 = *G<u32>(*G<u32>(t32 + 0x100));
    if (t34 > t31) { *G<u32>(t32 + 0x108) = t31; }
    if (t34 > t31) { *G<u8>(t32 + 0x110) = ((t34 > t31) ? 1 : t34); }
    t35 = (u32)sub_309A20(t32 + 0xfc, ((t34 <= t31) ? 0xffffffff : t31));
    *G<u32>(t32 + 0x10c) = t35;
    t37 = *G<u8>(r6 + 0xb);
    t38 = *G<u8>(t35 + 6);
    r0 = t38;
    r1 = t37;
    r4 = t32 + 0xfc;
    r2 = 0;
    r14 = 0;
    if (t38 > t37) goto L_2cf25c;
    goto L_2cf228;
L_2cefa8:
    t40 = (u32)sub_308494((u32)(u16)*G<u32>(r4));
    t42 = *G<u32>(r4 + 4);
    t43 = *G<u32>(r4 + 8);
    t44 = *G<u32>(r4 + 0xc);
    t45 = (u32)sub_308494((u32)(u16)t43);
    t46 = xr.r1;
    r0 = t45;
    r1 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t42;
    r4 = r4 + 8;
    r7 = t40;
    r6 = t44;
    if ((((s32)t42 <= (s32)t40) ? ((s32)t45 >= (s32)t44) : ((s32)t42 >= (s32)t40))) goto L_2cf228;
    goto L_2cf25c;
L_2cefdc:
    t48 = (u32)sub_30A218((u32)(u16)*G<u32>(r4));
    t49 = *G<u32>(r4 + 4);
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 == t48) goto L_2cf25c;
    goto L_2cf228;
L_2ceff8:
    t51 = (u32)sub_308494((u32)(u16)*G<u32>(r4));
    t53 = *G<u32>(r4 + 4);
    t54 = *G<u32>(r4 + 8);
    t55 = *G<u32>(r4 + 0xc);
    t56 = (u32)sub_30A218((u32)(u16)t54);
    r0 = t56;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t53;
    r4 = r4 + 8;
    r7 = t51;
    r6 = t55;
    if ((((s32)t53 <= (s32)t51) ? ((s32)t56 >= (s32)t55) : ((s32)t53 >= (s32)t51))) goto L_2cf228;
    goto L_2cf25c;
L_2cf02c:
    t58 = (u32)sub_30A218((u32)(u16)*G<u32>(r4));
    t59 = *G<u32>(r4 + 4);
    t60 = *G<u32>(r4 + 8);
    t61 = *G<u32>(r4 + 0xc);
    t62 = (u32)sub_308494((u32)(u16)t60);
    t63 = xr.r1;
    r0 = t62;
    r1 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t59;
    r4 = r4 + 8;
    r7 = t58;
    r6 = t61;
    if ((((s32)t59 <= (s32)t58) ? ((s32)t62 >= (s32)t61) : ((s32)t59 >= (s32)t58))) goto L_2cf228;
    goto L_2cf25c;
L_2cf060:
    t65 = (u32)sub_30A218((u32)(u16)*G<u32>(r4));
    t66 = *G<u32>(r4 + 4);
    t67 = *G<u32>(r4 + 8);
    t68 = *G<u32>(r4 + 0xc);
    t69 = (u32)sub_30A218((u32)(u16)t67);
    r0 = t69;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t66;
    r4 = r4 + 8;
    r7 = t65;
    r6 = t68;
    if ((((s32)t66 <= (s32)t65) ? ((s32)t69 >= (s32)t68) : ((s32)t66 >= (s32)t65))) goto L_2cf228;
    goto L_2cf25c;
L_2cf094:
    t71 = (u32)sub_2D67FC(fr + 0x10, *G<u32>(0x530640));
    t72 = *G<u32>(fr + 0x10);
    t73 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 8) = t72;
    *G<u32>(fr + 0xc) = t73;
    t74 = (u32)sub_320130(fr + 0);
    t75 = *G<u32>(fr + 0);
    t76 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x18) = t75;
    *G<u32>(fr + 0x1c) = t76;
    t77 = (u32)sub_3DE708(fr + 0x18, fr + 8);
    t78 = *G<u32>(r4);
    r0 = t77;
    r1 = t78;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if ((s32)t78 <= (s32)t77) goto L_2cf25c;
    goto L_2cf228;
L_2cf0d8:
    t79 = (u32)sub_3DE7BC(fr + 0, fr + 4);
    t80 = *G<u32>(fr + 0);
    t81 = *G<u32>(fr + 4);
    t82 = *G<u32>(r5);
    if (t82 == t80) { t83 = *G<u32>(r5 + 4); }
    r1 = t82;
    r0 = t80;
    r2 = t81;
    r3 = t83;
    r14 = 0;
    if ((t82 != t80) || (t83 != t81)) goto L_2cf228;
    goto L_2cf25c;
L_2cf100:
    t84 = *G<u32>(r1);
    r0 = t84;
    if ((s32)t84 < (s32)8) goto L_2cf25c;
    goto L_2cf228;
L_2cf110:
    t85 = *G<u32>(r1);
    r0 = t85;
    if ((s32)t85 >= (s32)8) goto L_2cf25c;
    goto L_2cf228;
L_2cf120:
    t87 = (u32)sub_40DD9C(0, *G<u32>(r4) & 0xff, 0, 0, f0, f1, 0, 0, f2, f3);
    t88 = *G<u32>(r4 + 4);
    r1 = ((t88 != 0) ? 1 : t88);
    r0 = t87;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t87 == ((t88 != 0) ? 1 : t88)) goto L_2cf25c;
    goto L_2cf228;
L_2cf144:
    t89 = *G<u32>(r4 + 4);
    t92 = (u32)sub_2DA4B4(0, *G<u32>(r3));
    cnd_2cf144 = t92 == ((t89 == 0) ? 0 : ((t89 != 0) ? 1 : r5));
    r0 = t92;
    r1 = 0;
    r5 = ((t89 == 0) ? 0 : ((t89 != 0) ? 1 : r5));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_2cf144) goto L_2cf25c;
    goto L_2cf228;
L_2cf178:
    r6 = 0x530640;
    r5 = 0;
L_2cf180:
    t93 = *G<u32>(r4 + (r5 << 2));
    r0 = t93;
    switch (t93) {
        case 0: goto L_2cf250;
        case 1: goto L_2cf1ac;
        case 2: goto L_2cf1c4;
        case 3: goto L_2cf1dc;
        case 4: goto L_2cf1f4;
        case 5: goto L_2cf20c;
        case 6: goto L_2cf234;
    }
    goto L_2cf250;
L_2cf1ac:
    t94 = (u32)sub_308494(0x19);
    t95 = xr.r1;
    r0 = t94;
    r1 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t94 >= 2) goto L_2cf228;
    goto L_2cf250;
L_2cf1c4:
    t96 = (u32)sub_308494(0x19);
    t97 = xr.r1;
    r0 = t96;
    r1 = t97;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t96 < 2) goto L_2cf228;
    goto L_2cf250;
L_2cf1dc:
    t98 = (u32)sub_308494(6);
    t99 = xr.r1;
    r0 = t98;
    r1 = t99;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t98 >= 4) goto L_2cf228;
    goto L_2cf250;
L_2cf1f4:
    t100 = (u32)sub_308494(6);
    t101 = xr.r1;
    r0 = t100;
    r1 = t101;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t100 < 4) goto L_2cf228;
    goto L_2cf250;
L_2cf20c:
    t103 = (u32)sub_2F1154();
    r0 = t103;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t103 == 0) goto L_2cf250;
L_2cf228:
    r0 = 0;
L_2cf22c:
    return r0;
L_2cf234:
    t105 = (u32)sub_2F1154();
    r0 = t105;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t105 == 0) goto L_2cf22c;
L_2cf250:
    cnd_2cf250 = (s32)(r5 + 1) < (s32)3;
    r5 = r5 + 1;
    if (cnd_2cf250) goto L_2cf180;
L_2cf25c:
    return 1;
}

// 0x2cf2d8: machine-generated draft
// not decompiled yet: sub_2A7D14, sub_316C94
GFUNC(0x2cf2d8, u32, sub_2CF2D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (u32)sub_316C94(0x7cfc8400 + t2, (t1 + 0x395f) + (((0x7cfc8400 + t2) < 0x7cfc8400) ? 1 : 0), 0x5265c00, 0);
    t6 = (u32)sub_2A7D14(0, 0, fr + 0, t3 - 0xb2407);
    return *G<u32>(fr + 0);
}

// 0x2cf330: machine-generated draft
// not decompiled yet: sub_2A7D14, sub_316C94
GFUNC(0x2cf330, u32, sub_2CF330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (u32)sub_316C94(0x7cfc8400 + t2, (t1 + 0x395f) + (((0x7cfc8400 + t2) < 0x7cfc8400) ? 1 : 0), 0x5265c00, 0);
    t6 = (u32)sub_2A7D14(0, fr + 0, 0, t3 - 0xb2407);
    return *G<u32>(fr + 0);
}

// 0x2cf388: machine-generated draft
GFUNC(0x2cf388, u32, sub_2CF388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0);
    t2 = ((t1 - 1) <= 4) || ((((t1 - 1) > 4) ? (t1 - 9) : t1) <= 5);
    t3 = ((t1 - 1) > 4) && ((((t1 - 1) > 4) ? (t1 - 9) : t1) > 5);
    t4 = ((t3 != 0) ? 0 : ((t2 != 0) ? 1 : (((t1 - 1) > 4) ? (t1 - 9) : t1)));
    return t4;
}

// 0x2cf3a8: machine-generated draft
// not decompiled yet: sub_12C898, sub_2C52E8, sub_3150D4, sub_3151A8
GFUNC(0x2cf3a8, u32, sub_2CF3A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t4{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<float>(r1 + 4);
    f0 = fabsf(t1);
    r4 = r0;
    r2 = 0x3727c5ac;
    r0 = f2u(fabsf(t1));
    if ((s32)f2u(fabsf(t1)) < (s32)0x3727c5ac) {
        t2 = *G<float>(r1);
        t4 = subf_30F248(0, 0, 0, 0, t2, *G<float>(r1 + 8), 0, 0, 0.0f, f3);
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = t4 * 0.02454369328916073f;
        *G<float>(fr + 8) = 0.0f;
        t5 = (u32)sub_3150D4(r4, fr + 0, r2, r3);
        return t5;
    }
    t6 = (u32)sub_2C52E8(fr + 0, 0x5b8c2c, r1, 0);
    t7 = (u32)sub_12C898(fr + 0x30, fr + 0);
    t8 = (u32)sub_3151A8(fr + 0x40, fr + 0x30, 0, 0);
    t9 = (u32)sub_3150D4(r4, fr + 0x40, 0, 0);
    return t9;
}

// 0x2cf450: machine-generated draft
GFUNC(0x2cf450, u32, sub_2CF450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0);
    r2 = t1;
    r4 = r0;
    r0 = 0x3727c5ac;
    if ((s32)t1 < (s32)0x3727c5ac) {
        r1 = r0 | (r0 << 0x1a);
        if (r2 < (r0 | (r0 << 0x1a))) {
            t2 = *G<u32>(r4 + 4);
            r2 = t2;
            if ((s32)t2 < (s32)r0) {
                if (r2 < r1) {
                    t3 = *G<u32>(r4 + 8);
                    r2 = t3;
                    if ((s32)t3 < (s32)r0) {
                        r0 = ((r2 < r1) ? 0 : r0);
                        if (r2 < r1) goto L_2cf4e8;
                    }
                }
            }
        }
    }
    t4 = subf_31548C(r4);
    t5 = *G<float>(r4);
    t6 = *G<float>(r4 + 4);
    t7 = *G<float>(r4 + 8);
    *G<float>(r4) = t5 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r4 + 4) = t6 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r4 + 8) = t7 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    r0 = 1;
    r14 = 0;
    f0 = t7 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    f1 = t5 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    f2 = t7;
    f5 = 1.0f;
    f4 = t5;
    f3 = t6 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
L_2cf4e8:
    return r0;
}

// 0x2cf4f8: machine-generated draft
// not decompiled yet: sub_2E9824
GFUNC(0x2cf4f8, u32, sub_2CF4F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t15{}, t3{}, t7{}, t9{};
    float t5{}, t6{};
    t1 = *G<u32>(r0 + 0x35c);
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x2cf550, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = xr.s2;
    t6 = xr.s3;
    *G<u8>(t3 + 0xb4) = 0;
    t7 = *G<u32>(t1 + 4);
    *G<u8>(t7 + 0x1cf) = *G<u8>(t7 + 0x1cf) | 4;
    t9 = *G<u32>(r0 + 0x35c);
    t11 = (u32)sub_2E9824(*G<u32>(t9 + 4), 0x2cf560, 0, 0, 0.0f, 0.0f, 0, 0, t5, t6);
    *G<u8>(t11 + 0xb4) = 0;
    t15 = *G<u32>(t9 + 4);
    *G<u8>(t15 + 0x1cf) = *G<u8>(t15 + 0x1cf) | 4;
    return t15;
}

// 0x2cf570: machine-generated draft
// not decompiled yet: sub_2F5870, sub_2F58AC
GFUNC(0x2cf570, u32, sub_2CF570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0 + 0xfe8);
    t2 = *G<u32>(t1 + 0x14);
    r1 = t1;
    r2 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r1 + 0xc);
        *G<u32>(r1 + 0xc) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    *G<u32>(r1 + 0x14) = *G<u32>(r1 + 0x14) + 1;
    *G<u8>(r0 + 0xfa4) = 1;
    t5 = *G<u32>(0x530640);
    t6 = *G<u32>(t5 + 0xa3c);
    t8 = (u32)sub_2F58AC(t5 + 0x404, t6, *G<u32>(t5 + 0xa40), r3);
    return sub_2F5870(*G<u32>(0x540948), 4, 0);
}

// 0x2cf5e4: machine-generated draft
// not decompiled yet: sub_31AE40, sub_31EE28, sub_31EFD8, sub_3CDCE4
GFUNC(0x2cf5e4, u32, sub_2CF5E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x290);
    r4 = r0;
    r0 = ((((t1 & 1) == 0) || ((t1 & 2) == 0)) ? 3 : t1);
    if (!(((t1 & 1) == 0) || ((t1 & 2) == 0))) {
        t2 = (u32)sub_31EFD8(fr + 0);
        t3 = (u32)sub_31AE40(fr + 0, r4 + 0x210, 1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_2cf648;
        t4 = (u32)sub_3CDCE4(r4, fr + 0);
        t5 = (u32)sub_31EE28(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
    }
    return r0;
L_2cf648:
    t6 = (u32)sub_31EE28(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 2;
}

// 0x2cf65c: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2cf65c, u32, sub_2CF65C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_26F0B4(r0, 0x2d);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2cf674: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2cf674, u32, sub_2CF674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_26F0B4(r0, 0x2c);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2cf68c: machine-generated draft
// not decompiled yet: sub_180EA8, sub_26F7E4, sub_2D67FC, sub_320130
GFUNC(0x2cf68c, u32, sub_2CF68C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t9{};
    u64 t15{}, t23{}, t24{}, t26{}, t28{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_2D67FC(fr + 0, *G<u32>(0x530640));
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(fr + 4);
    t5 = (u32)sub_320130(fr + 0);
    t6 = *G<u32>(fr + 0);
    t7 = *G<u32>(fr + 4);
    t9 = (u32)sub_180EA8(fr + 0);
    t10 = *G<u32>(fr + 0);
    t11 = *G<u32>(fr + 4);
    t12 = t4;
    t13 = t11;
    t14 = ((t3 >= t10) ? 0 : 1);
    t15 = (u64)(t3 - t10) * (u64)0xf4240;
    t16 = *G<u32>(0x4e6480);
    t17 = *G<u32>(0x4e6484);
    t18 = ((t3 - t10) * 0) + ((((t12 - t13) - t14) * 0xf4240) + (u32)(t15 >> 32));
    t19 = t17;
    t20 = (((u32)t15 >= t16) ? 0 : 1);
    if ((((s64)(s32)t18 - (s32)t19 - t20) < 0)) { t21 = *G<u32>(0x4e6480); }
    t22 = ((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t17 : (((t3 - t10) * 0) + ((((t12 - t13) - t14) * 0xf4240) + (u32)(t15 >> 32))));
    t23 = (u64)((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : (u32)t15) * (u64)0xd7b634db;
    t24 = (u64)t22 * (u64)0xd7b634db;
    t25 = (u32)t24 + ((((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : (u32)t15) * 0) + ((0 * 0xd7b634db) + (u32)(t23 >> 32)));
    t26 = (u64)((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : (u32)t15) * (u64)0x431bde82;
    t27 = (((t22 * 0) + (((u32)((s32)t22 >> 0x1f) * 0xd7b634db) + (u32)(t24 >> 32))) + 0) + ((((u32)t24 + ((((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : (u32)t15) * 0) + ((0 * 0xd7b634db) + (u32)(t23 >> 32)))) < (u32)t24) ? 1 : 0);
    *G<u32>(fr + 0) = t6;
    t28 = (u64)t22 * (u64)0x431bde82;
    t29 = (((((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : (u32)t15) * 0) + ((0 * 0x431bde82) + (u32)(t26 >> 32))) + 0) + (((t25 + (u32)t26) < t25) ? 1 : 0);
    t30 = ((((u32)((s32)t29 >> 0x1f) + (u32)((s32)t27 >> 0x1f)) + (((t29 + t27) < t29) ? 1 : 0)) + ((t22 * 0) + (((u32)((s32)t22 >> 0x1f) * 0x431bde82) + (u32)(t28 >> 32)))) + ((((t29 + t27) + (u32)t28) < (t29 + t27)) ? 1 : 0);
    t31 = *G<u32>(fr + 0);
    t32 = ((u32)((s32)t30 >> 0x12) + 0) + ((((t22 >> 0x1f) + ((((t29 + t27) + (u32)t28) >> 0x12) | (t30 << 0xe))) < (t22 >> 0x1f)) ? 1 : 0);
    t33 = t31 - ((t22 >> 0x1f) + ((((t29 + t27) + (u32)t28) >> 0x12) | (t30 << 0xe)));
    t34 = t7;
    t35 = t32;
    t36 = ((t31 >= ((t22 >> 0x1f) + ((((t29 + t27) + (u32)t28) >> 0x12) | (t30 << 0xe)))) ? 0 : 1);
    return sub_26F7E4(*G<u32>(0x530640) + 0x50, t32, t33, (t34 - t35) - t36);
}

// 0x2cf7c8: machine-generated draft
// not decompiled yet: sub_20DFB8, sub_2D67CC, sub_2D67FC, sub_2F1610, sub_2F22AC, sub_2F2464, sub_2F26B0, sub_2FF48C, sub_30A1DC, sub_320130, sub_321E1C
GFUNC(0x2cf7c8, u32, sub_2CF7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t100{}, t101{}, t102{}, t103{}, t105{}, t107{}, t109{}, t11{}, t110{}, t112{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t57{}, t59{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t79{}, t80{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t97{}, t98{}, t99{};
    u64 t104{}, t106{}, t19{}, t30{}, t31{}, t38{}, t39{}, t68{}, t76{}, t77{}, t81{}, t83{};
    bool cnd_2cf984{}, cnd_2cfb0c{}, cnd_2cfc00{};
    const Frame fr(1528);   // 1528 bytes of locals
    t2 = (u32)sub_2D67FC(fr + 0x588, *G<u32>(0x530640));
    t3 = *G<u32>(fr + 0x588);
    t4 = *G<u32>(fr + 0x58c);
    t5 = (u32)sub_320130(fr + 0x588);
    *G<u32>(fr + 0x5c0) = *G<u32>(fr + 0x588);
    t7 = *G<u32>(fr + 0x58c);
    *G<u32>(fr + 0x5c4) = t7;
    *G<u32>(fr + 0x588) = t3;
    *G<u32>(fr + 0x58c) = t4;
    r0 = fr + 0x588;
    r5 = 0;
    r6 = 0x530640;
    r1 = t7;
    r2 = 0;
    r14 = 0;
    r7 = t3;
    r8 = t4;
    r3 = 0;
    r4 = 8;
L_2cf818:
    t9 = (u32)sub_2F22AC(0, r4);
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) {
        t11 = (u32)sub_20DFB8(fr + 0x590, 0, r4);
        t12 = *G<u32>(fr + 0x590);
        t13 = *G<u32>(fr + 0x588);
        t14 = *G<u32>(fr + 0x58c);
        t15 = *G<u32>(fr + 0x594);
        t16 = t14;
        t17 = t15;
        t18 = ((t13 >= t12) ? 0 : 1);
        t19 = (u64)(t13 - t12) * (u64)0xf4240;
        t20 = *G<u32>(0x4e6480);
        t21 = *G<u32>(0x4e6484);
        t22 = ((t13 - t12) * 0) + ((((t16 - t17) - t18) * 0xf4240) + (u32)(t19 >> 32));
        t23 = t21;
        t24 = (((u32)t19 >= t20) ? 0 : 1);
        t25 = ((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? 0x4e6480 : (((t13 - t12) * 0) + ((((t16 - t17) - t18) * 0xf4240) + (u32)(t19 >> 32))));
        if ((((s64)(s32)t22 - (s32)t23 - t24) < 0)) { t26 = *G<u32>(t25); }
        if ((((s64)(s32)t22 - (s32)t23 - t24) < 0)) { t27 = *G<u32>(t25 + 4); }
        *G<u32>(fr + 0x580) = *G<u32>(fr + 0x5c0);
        t29 = *G<u32>(fr + 0x5c4);
        *G<u32>(fr + 0x5b0) = 0;
        *G<u32>(fr + 0x590) = t29;
        *G<u32>(fr + 0x594) = 0;
        *G<u32>(fr + 0x598) = 0x431bde82;
        t30 = (u64)((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t26 : (u32)t19) * (u64)0xd7b634db;
        t31 = (u64)((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t27 : t25) * (u64)0xd7b634db;
        t32 = (u32)t31 + ((((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t26 : (u32)t19) * 0) + ((0 * 0xd7b634db) + (u32)(t30 >> 32)));
        *G<u32>(fr + 0x5a0) = t32;
        t33 = (((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t27 : t25) * 0) + (((u32)((s32)((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t27 : t25) >> 0x1f) * 0xd7b634db) + (u32)(t31 >> 32));
        t34 = *G<u32>(fr + 0x594);
        t35 = *G<u32>(fr + 0x598);
        t36 = *G<u32>(fr + 0x5b0);
        t37 = (0 + t33) + ((((u32)t31 + ((((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t26 : (u32)t19) * 0) + ((0 * 0xd7b634db) + (u32)(t30 >> 32)))) < (u32)t31) ? 1 : 0);
        t38 = (u64)((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t26 : (u32)t19) * (u64)t35;
        t39 = (u64)((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t27 : t25) * (u64)t35;
        t40 = *G<u32>(fr + 0x5a0);
        t41 = (((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t27 : t25) * t34) + (((u32)((s32)((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t27 : t25) >> 0x1f) * t35) + (u32)(t39 >> 32));
        t42 = (((((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t26 : (u32)t19) * t34) + ((t36 * t35) + (u32)(t38 >> 32))) + 0) + (((t40 + (u32)t38) < t40) ? 1 : 0);
        t43 = *G<u32>(fr + 0x580);
        t44 = ((((u32)((s32)t42 >> 0x1f) + (u32)((s32)t37 >> 0x1f)) + (((t42 + t37) < t42) ? 1 : 0)) + t41) + ((((t42 + t37) + (u32)t39) < (t42 + t37)) ? 1 : 0);
        t45 = ((((t42 + t37) + (u32)t39) >> 0x12) | (t44 << 0xe)) + (((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t27 : t25) >> 0x1f);
        t46 = ((u32)((s32)t44 >> 0x12) + 0) + (((((((t42 + t37) + (u32)t39) >> 0x12) | (t44 << 0xe)) + (((((s64)(s32)t22 - (s32)t23 - t24) < 0) ? t27 : t25) >> 0x1f)) < ((((t42 + t37) + (u32)t39) >> 0x12) | (t44 << 0xe))) ? 1 : 0);
        t47 = *G<u32>(fr + 0x590);
        t48 = *G<u32>(r6);
        t49 = t47;
        t50 = t46;
        t51 = ((t43 >= t45) ? 0 : 1);
        t52 = (u32)sub_2D67CC(t48 + 0xba8, r4, t43 - t45, (t49 - t50) - t51);
        r0 = t52;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r9 = (u32)t31;
        r8 = t37;
        r7 = t47;
        r10 = t41;
        r11 = (u32)t39;
    }
    cnd_2cf984 = (u32)(u16)(r4 + 1) < 0xbc;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_2cf984) goto L_2cf818;
    r4 = 0;
L_2cf998:
    t54 = (u32)sub_2F2464(*G<u32>(0x530640), 0x83, r4, fr + 0x5b4);
    t55 = *G<u8>(fr + 0x5b4);
    r0 = t55;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (!((t55 != 1) && (t55 != 2))) {
        *G<u32>(fr + 0x580) = 0;
        *G<u32>(fr + 0x584) = 0;
        t57 = (u32)sub_2F1610(*G<u32>(0x530640), 0x84, r4, fr + 0x580);
        t59 = *G<u32>(fr + 0x580);
        t60 = *G<u32>(fr + 0x584);
        t61 = *G<u32>(fr + 0x588);
        t63 = *G<u32>(fr + 0x58c);
        t64 = t60;
        t65 = ((t61 >= t59) ? 0 : 1);
        t66 = *G<u32>(0x4e6480);
        t67 = *G<u32>(0x4e6484);
        t68 = (u64)(t61 - t59) * (u64)0xf4240;
        t69 = ((t61 - t59) * 0) + ((((t63 - t64) - t65) * 0xf4240) + (u32)(t68 >> 32));
        t70 = t67;
        t71 = (((u32)t68 >= t66) ? 0 : 1);
        t72 = ((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? 0x4e6480 : (((t61 - t59) * 0) + ((((t63 - t64) - t65) * 0xf4240) + (u32)(t68 >> 32))));
        if ((((s64)(s32)t69 - (s32)t70 - t71) < 0)) { t73 = *G<u32>(t72); }
        if ((((s64)(s32)t69 - (s32)t70 - t71) < 0)) { t74 = *G<u32>(t72 + 4); }
        t75 = *G<u32>(fr + 0x5c0);
        *G<u32>(fr + 0x594) = 0;
        t76 = (u64)((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t73 : (u32)t68) * (u64)0xd7b634db;
        *G<u32>(fr + 0x598) = t75;
        t77 = (u64)((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t74 : t72) * (u64)0xd7b634db;
        *G<u32>(fr + 0x57c) = *G<u32>(fr + 0x5c4);
        t79 = (((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t74 : t72) * 0) + (((u32)((s32)((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t74 : t72) >> 0x1f) * 0xd7b634db) + (u32)(t77 >> 32));
        t80 = (u32)t77 + ((((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t73 : (u32)t68) * 0) + ((0 * 0xd7b634db) + (u32)(t76 >> 32)));
        t81 = (u64)((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t73 : (u32)t68) * (u64)0x431bde82;
        t82 = (t79 + 0) + ((((u32)t77 + ((((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t73 : (u32)t68) * 0) + ((0 * 0xd7b634db) + (u32)(t76 >> 32)))) < (u32)t77) ? 1 : 0);
        t83 = (u64)((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t74 : t72) * (u64)0x431bde82;
        t84 = (((((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t73 : (u32)t68) * 0) + ((0 * 0x431bde82) + (u32)(t81 >> 32))) + 0) + (((t80 + (u32)t81) < t80) ? 1 : 0);
        t85 = (((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t74 : t72) * 0) + (((u32)((s32)((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t74 : t72) >> 0x1f) * 0x431bde82) + (u32)(t83 >> 32));
        t86 = (t85 + (((u32)((s32)t84 >> 0x1f) + (u32)((s32)t82 >> 0x1f)) + (((t84 + t82) < t84) ? 1 : 0))) + ((((u32)t83 + (t84 + t82)) < (u32)t83) ? 1 : 0);
        t87 = (((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t74 : t72) >> 0x1f) + ((((u32)t83 + (t84 + t82)) >> 0x12) | (t86 << 0xe));
        t88 = *G<u32>(fr + 0x598);
        t89 = *G<u32>(fr + 0x57c);
        t90 = ((u32)((s32)t86 >> 0x12) + 0) + ((((((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t74 : t72) >> 0x1f) + ((((u32)t83 + (t84 + t82)) >> 0x12) | (t86 << 0xe))) < (((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t74 : t72) >> 0x1f)) ? 1 : 0);
        t91 = t89;
        t92 = t90;
        t93 = ((t88 >= t87) ? 0 : 1);
        *G<u32>(fr + 0x580) = t88 - t87;
        *G<u32>(fr + 0x584) = (t91 - t92) - t93;
        t95 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x84, r4, fr + 0x580);
        *G<u16>((fr + 0) + (r5 << 1)) = r4;
        r0 = (fr + 0) + (r5 << 1);
        r3 = 0;
        r1 = r5 + 1;
        r2 = 0;
        r14 = 0;
        r8 = ((u32)((s32)((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t74 : t72) >> 0x1f) * 0x431bde82) + (u32)(t83 >> 32);
        r7 = (u32)t81;
        r6 = 0;
        r11 = 0x431bde82;
        r9 = t85;
        r10 = (u32)((s32)((((s64)(s32)t69 - (s32)t70 - t71) < 0) ? t74 : t72) >> 0x1f);
        r5 = (u32)(u16)(r5 + 1);
    }
    cnd_2cfb0c = (u32)(u16)(r4 + 1) < 0x2bc;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_2cfb0c) goto L_2cf998;
    r0 = ((r5 == 0) ? 0 : r0);
    if (r5 != 0) {
        t97 = (u32)sub_321E1C(r5, ((ftos(((float)r5 * 0.10000000149011612f)) == 0) ? 1 : ftos(((float)r5 * 0.10000000149011612f))));
        t98 = xr.r1;
        t99 = (s32)((ftos(((float)r5 * 0.10000000149011612f)) == 0) ? 1 : ftos(((float)r5 * 0.10000000149011612f))) > (s32)0;
        t100 = (s32)((ftos(((float)r5 * 0.10000000149011612f)) == 0) ? 1 : ftos(((float)r5 * 0.10000000149011612f))) <= (s32)0;
        f0 = u2f(ftos(((float)r5 * 0.10000000149011612f)));
        f1 = 0.10000000149011612f;
        r0 = t97;
        r7 = ((ftos(((float)r5 * 0.10000000149011612f)) == 0) ? 1 : ftos(((float)r5 * 0.10000000149011612f)));
        r1 = t98;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = ((t99 != 0) ? 0x530640 : r8);
        r6 = t97;
        r4 = 0;
        r10 = ((t99 != 0) ? (fr + 0) : r10);
        if (t100 == 0) {
        L_2cfb6c:
            t101 = (u32)sub_30A1DC();
            t102 = *G<u32>(t101);
            t103 = *G<u32>(t101 + 4);
            t104 = (u64)t102 * (u64)0x6c078965;
            t105 = (((t102 * 0x5d588b65) + ((t103 * 0x6c078965) + (u32)(t104 >> 32))) + 0) + ((((u32)t104 + 0x269ec3) < (u32)t104) ? 1 : 0);
            *G<u32>(t101 + 4) = t105;
            t106 = (u64)t105 * (u64)r6;
            *G<u32>(t101) = (u32)t104 + 0x269ec3;
            r0 = t101;
            r14 = 0;
            r12 = t102;
            r2 = (r6 * r4) + (u32)(t106 >> 32);
            r3 = (u32)t106;
            r9 = 0x5d588b65;
            r1 = (u32)t104 + 0x269ec3;
            r11 = (u32)(t104 >> 32);
            if ((s32)((r6 * r4) + (u32)(t106 >> 32)) < (s32)r5) {
                t107 = *G<u16>(r10 + (r2 << 1));
                t109 = (u32)sub_2F2464(*G<u32>(r8), 0x83, t107, fr + 0x5bc);
                t110 = *G<u8>(fr + 0x5bc);
                *G<u8>(fr + 0x58c) = ((t110 != 1) ? 3 : ((t110 == 1) ? 4 : t110));
                t112 = (u32)sub_2F26B0(*G<u32>(r8), 0x83, t107, fr + 0x58c);
                r0 = t112;
                r3 = 0;
                r9 = t107;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
            cnd_2cfc00 = (s32)(r4 + 1) < (s32)r7;
            r4 = r4 + 1;
            if (cnd_2cfc00) goto L_2cfb6c;
        }
        r0 = 1;
    }
    return r0;
}

// 0x2cfc3c: machine-generated draft
// not decompiled yet: sub_335424
GFUNC(0x2cfc3c, u32, sub_2CFC3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_335424(fr + 0);
    t2 = *G<u32>(r0 + 0xb20);
    t3 = *G<u32>(fr + 4);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(t2);
    t6 = *G<u32>(t2 + 4);
    t7 = ((((t3 ^ t6) | (t4 ^ t5)) == 0) ? 1 : ((t3 ^ t6) | (t4 ^ t5)));
    return ((((t3 ^ t6) | (t4 ^ t5)) != 0) ? 0 : t7) ^ 1;
}

// 0x2cfc84: machine-generated draft
// not decompiled yet: sub_2CD44C, sub_2D565C, sub_2D5A2C, sub_2D6E7C, sub_3353E8
GFUNC(0x2cfc84, u32, sub_2CFC84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{};
    u32 t2{}, t4{}, t6{}, t7{}, t8{};
    t2 = (u32)sub_2D5A2C();
    t4 = *G<u8>(*G<u32>(0x4e7eb4) + 0xd);
    r0 = t2;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t4 != 0) || (t2 != 2))) {
        t6 = (u32)sub_3353E8(*G<u32>(0x540dc4));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) {
            t7 = (u32)sub_2CD44C(r0);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 0) {
                t8 = (u32)sub_2D6E7C(0x3f, 0, 0, 0, 0.0f, f1);
                return sub_2D565C(0, 0);
            }
        }
    }
    return r0;
}

// 0x2cfd04: machine-generated draft
// not decompiled yet: sub_2CFDE4, sub_2CFF3C, sub_2CFFB4, sub_320DD4
GFUNC(0x2cfd04, u32, sub_2CFD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x39c) + 0x44);
    r4 = r0;
    r6 = r1;
    r0 = t2;
    if (t2 != 1) {
        t4 = (u32)sub_2CFF3C(*G<u32>(r4 + 0x3a0), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_2CFDE4(*G<u32>(r4 + 0x3a4), 0, 0, 0, 0.0f);
        t7 = *G<u32>(r4 + 0x39c);
        *G<u32>(fr + 4) = *G<u32>(t7 + 0xc);
        *G<float>(fr + 0) = 0.0f;
        t9 = (u32)sub_2CFFB4(t7 + 0xc, fr + 4, fr + 0, 2, 0.20000000298023224f);
        *G<u32>(t7 + 0x44) = 1;
        r0 = 1;
        r1 = 0;
        r2 = fr + 0;
        r3 = 2;
        r14 = 0;
        f0 = 0.20000000298023224f;
        r5 = t7;
        if (r6 != 0) {
            t11 = *G<u32>(*G<u32>(0x540948) + 0x18);
            r5 = 0x540948;
            r0 = t11;
            if ((t11 + 1) == 0) {
                t13 = (u32)sub_320DD4(*G<u32>(0x5408e8));
                r6 = 0x5408e8;
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_2cfd98:
                t15 = *G<u32>(*G<u32>(r4 + 0x39c) + 0x14);
                r0 = t15;
                if (t15 != 0) {
                    t17 = *G<u32>(*G<u32>(r5) + 0x18);
                    r0 = t17;
                    if ((t17 + 1) == 0) {
                        t19 = (u32)sub_320DD4(*G<u32>(r6));
                        r0 = t19;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        goto L_2cfd98;
                    }
                }
            }
        }
    }
    return r0;
}

// 0x2cfde4: machine-generated draft
GFUNC(0x2cfde4, u32, sub_2CFDE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t18{}, t2{}, t21{}, t22{}, t25{}, t26{}, t29{}, t30{}, t32{}, t33{}, t34{}, t37{}, t38{}, t4{}, t41{}, t42{}, t45{}, t46{}, t49{}, t5{}, t50{}, t53{}, t54{}, t57{}, t58{}, t6{}, t60{}, t61{}, t9{};
    bool cnd_2cfdf4{};
    u32 fl_2cff0ca{}, fl_2cff0cb{};
    t1 = *G<u32>(r0 + 0x364);
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x180);
        t4 = *G<u32>(*G<u32>(t2) + 0x10);
        cnd_2cfdf4 = r1 == 0;
        r0 = t2;
        r5 = r1;
        r1 = t4;
        if (!(cnd_2cfdf4)) {
            t5 = fcallx(r1, r0, r1, r2, r3, f0);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) {
                t6 = *G<u32>(r4 + 0x180);
                t9 = vcall(t6, 5, *G<u32>(*G<u32>(t6) + 0x14), r2, r3);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t10 = *G<u32>(r4 + 0x184);
            t13 = vcall(t10, 4, *G<u32>(*G<u32>(t10) + 0x10), r2, r3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) {
                t14 = *G<u32>(r4 + 0x184);
                t17 = vcall(t14, 5, *G<u32>(*G<u32>(t14) + 0x14), r2, r3);
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t18 = *G<u32>(r4 + 0x188);
            t21 = vcall(t18, 4, *G<u32>(*G<u32>(t18) + 0x10), r2, r3);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t21 != 0) {
                t22 = *G<u32>(r4 + 0x188);
                t25 = vcall(t22, 5, *G<u32>(*G<u32>(t22) + 0x14), r2, r3);
                r0 = t25;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t26 = *G<u32>(r4 + 0x18c);
            t29 = vcall(t26, 4, *G<u32>(*G<u32>(t26) + 0x10), r2, r3);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t29 == 0) goto L_2cff34;
            t30 = *G<u32>(r4 + 0x18c);
            t32 = *G<u32>(*G<u32>(t30) + 0x14);
            r0 = t30;
            r1 = t32;
        } else {
            t33 = fcallx(r1, r0, r1, r2, r3, f0);
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t33 != 0) {
                t34 = *G<u32>(r4 + 0x180);
                t37 = vcall(t34, 6, *G<u32>(*G<u32>(t34) + 0x18), r2, r3);
                r0 = t37;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t38 = *G<u32>(r4 + 0x184);
            t41 = vcall(t38, 4, *G<u32>(*G<u32>(t38) + 0x10), r2, r3);
            r0 = t41;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t41 != 0) {
                t42 = *G<u32>(r4 + 0x184);
                t45 = vcall(t42, 6, *G<u32>(*G<u32>(t42) + 0x18), r2, r3);
                r0 = t45;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t46 = *G<u32>(r4 + 0x188);
            t49 = vcall(t46, 4, *G<u32>(*G<u32>(t46) + 0x10), r2, r3);
            r0 = t49;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t49 != 0) {
                t50 = *G<u32>(r4 + 0x188);
                t53 = vcall(t50, 6, *G<u32>(*G<u32>(t50) + 0x18), r2, r3);
                r0 = t53;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t54 = *G<u32>(r4 + 0x18c);
            t57 = vcall(t54, 4, *G<u32>(*G<u32>(t54) + 0x10), r2, r3);
            fl_2cff0ca = t57;
            fl_2cff0cb = 0;
            r0 = t57;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t57 == 0) goto L_2cff34;
            t58 = *G<u32>(r4 + 0x18c);
            t60 = *G<u32>(*G<u32>(t58) + 0x18);
            r0 = t58;
            r1 = t60;
        }
        t61 = fcall(r1, r0, r1, r2, r3);
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2cff34:
        *G<u8>(r4 + 0x157) = r5;
    }
    return r0;
}

// 0x2cff3c: machine-generated draft
// not decompiled yet: sub_3131F8
GFUNC(0x2cff3c, u32, sub_2CFF3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    bool cnd_2cff68{};
    *G<u8>(r0 + 0x158) = r1;
    t1 = *G<u32>(0x540b78);
    *G<u8>(t1 + 9) = r1;
    t2 = *G<u32>(r0 + 0x128);
    r2 = t1;
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t2;
    if (t2 > 0) {
    L_2cff68:
        t5 = (u32)sub_3131F8(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x28) + 0x10), r6, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = *G<u32>(r5 + 0x128);
        cnd_2cff68 = t6 > ((r4 + 1) & 0xff);
        r0 = r4 + 1;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2cff68) goto L_2cff68;
    }
    return r0;
}

// 0x2cff98: machine-generated draft
GFUNC(0x2cff98, u32, sub_2CFF98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) & 1;
}

// 0x2cffa4: machine-generated draft
GFUNC(0x2cffa4, u32, sub_2CFFA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 4) & 8) >> 3;
}

// 0x2cffb4: machine-generated draft
GFUNC(0x2cffb4, u32, sub_2CFFB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    float f1{}, f2{};
    u32 t1{}, t3{};
    if (f0 == 0.0f) { t1 = *G<u32>(r2); }
    if (f0 == 0.0f) { *G<u32>(r0) = ((f0 == 0.0f) ? t1 : r1); }
    f1 = 0.0f;
    r4 = 0;
    r12 = r0 + 4;
    r1 = ((f0 == 0.0f) ? t1 : r1);
    if (f0 != 0.0f) {
        *G<u32>(r12 + 4) = 1;
        *G<u32>(r12 + 8) = *G<u32>(r1);
        t3 = *G<u32>(r2);
        *G<u32>(r12 + 0xc) = t3;
        *G<float>(r12 + 0x14) = f0;
        *G<float>(r12 + 0x18) = f1;
        *G<float>(r12 + 0x1c) = f1;
        *G<u8>(r12 + 0x20) = r3;
        *G<u32>(r12 + 0x10) = r0;
        *G<u8>(r12 + 0x21) = r4;
        r5 = 1;
        r1 = t3;
        f2 = f1;
    }
    return r0;
}

// 0x2d0018: machine-generated draft
// not decompiled yet: sub_321854
GFUNC(0x2d0018, u32, sub_2D0018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2d0018{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0) = 0x4cbd0c;
    *G<u32>(r0 + 8) = t1;
    *G<u32>(r0 + 0xc) = 0;
    t2 = (u32)sub_321854(r0 + 0x10, r2);
    cnd_2d0018 = r3 == 0;
    r4 = r0;
    r5 = r3;
    r6 = r0 + 8;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r0 = t2;
    if (!(cnd_2d0018)) {
        t3 = (u32)sub_321854(r4 + 0x50, r5);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t4 = (u32)sub_321854(r4 + 0x50, 0x49ca14);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x2d0080: machine-generated draft
// not decompiled yet: sub_2F7DE4, sub_309AC0, sub_309CA0, sub_309D14, sub_309E50
GFUNC(0x2d0080, u32, sub_2D0080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    if (r1 == 0) return r0;
    t2 = (u32)sub_2F7DE4(0, r1, fr + 0x14, fr + 0x10);
    t3 = xr.r1;
    t4 = *G<u8>(fr + 0x10);
    t5 = *G<u32>(r0);
    r6 = r0;
    r5 = r1;
    r3 = fr + 0x10;
    r2 = 0;
    r14 = 0;
    r4 = t5;
    r0 = t4;
    r1 = t3;
    if (t4 != 4) {
        if (r0 != 0) {
            r1 = ((r0 == 1) ? 3 : r1);
            if (r0 == 1) goto L_2d00f0;
            r1 = ((r0 == 2) ? 4 : r1);
            if (r0 == 2) goto L_2d00f0;
            r1 = ((r0 == 3) ? 6 : r1);
            if (r0 == 3) goto L_2d00f0;
        }
        r1 = 5;
    L_2d00f0:
        t6 = *G<u8>(r6 + 0x14);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = t6;
        t7 = (u32)sub_309AC0(r4, r1, (u32)(u16)r5, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        return t7;
    }
    t8 = (u32)sub_309E50(r4, (u32)(u16)r5, 0, r3);
    t9 = *G<u32>(r4 + 0xc0);
    t10 = *G<u32>(r4 + 0x10);
    if (t9 == 0) { t11 = *G<u32>(r4 + 0xb8); }
    t12 = (u32)sub_309D14(t10, ((t9 == 0) ? t11 : t9), 0xffffffff);
    t13 = (u32)sub_309CA0(r4);
    return t13;
}

// 0x2d015c: machine-generated draft
GFUNC(0x2d015c, u32, sub_2D015C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t2{}, t4{};
    t2 = *G<u8>(*G<u32>(r0 + 0xd18) + 0x281);
    r4 = r0;
    r0 = t2;
    if (t2 != 0) {
        t4 = *G<u8>(*G<u32>(r4 + 0xd18) + 0x281);
        r0 = ((t4 != 1) ? 0 : t4);
        if (t4 != 1) goto L_2d018c;
    }
    r0 = 1;
L_2d018c:
    return r0;
}

// 0x2d0190: machine-generated draft
// not decompiled yet: sub_2EE344, sub_2EE500, sub_2EE858
GFUNC(0x2d0190, u32, sub_2D0190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2EE500(r0 + 0x34, 2, 0, r3, 1.0f);
    t2 = (u32)sub_2EE858(r0 + 0x34, 0, 0, 0, 0.0f, 0.0f);
    return sub_2EE344(r0 + 0x34);
}

// 0x2d01c4: machine-generated draft
GFUNC(0x2d01c4, u32, sub_2D01C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(*G<u32>(r0 + 4) + 0x50);
}

// 0x2d01d0: machine-generated draft
// not decompiled yet: sub_2C45F8, sub_2EE7A0, sub_2EE858, sub_2EEA3C, sub_2F9844, sub_304448, sub_306494, sub_307DB8, sub_30804C, sub_30845C, sub_309330, sub_3154A4, sub_31B9F4
GFUNC(0x2d01d0, u32, sub_2D01D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t7{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0x28, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 0x28, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2EE7A0(fr + 0x28, r0 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_30804C(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309330(r0 + 0x10);
    *G<u32>(fr + 0x10) = *G<u32>(t7);
    *G<u32>(fr + 0x14) = *G<u32>(t7 + 4);
    *G<u32>(fr + 0x18) = *G<u32>(t7 + 8);
    t11 = (u32)sub_306494();
    t12 = *G<u32>(t11 + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t12 + 0x14);
    *G<u32>(fr + 8) = *G<u32>(t12 + 0x18);
    *G<u32>(fr + 0xc) = *G<u32>(t12 + 0x1c);
    t16 = (u32)sub_304448(r0 + 0x34);
    t17 = (u32)sub_2EEA3C(r0 + 0x34, 0, 0, 0);
    t18 = (u32)sub_3154A4(fr + 0x10, fr + 4, fr + 0x1c);
    t19 = (u32)sub_307DB8(r0 + 0x34);
    t20 = (u32)sub_31B9F4(t19, fr + 0x1c, fr + 0x44);
    t21 = (u32)sub_2C45F8(r0 + 0x34, fr + 0x44, 2, 0, 900.0f, 1.0f);
    t22 = (u32)sub_2EE858(r0 + 0x34, 0, 0, 0, 0.0f, 0.0f);
    return t22;
}

// 0x2d02e8: machine-generated draft
// not decompiled yet: sub_2C9140, sub_2CE92C, sub_2CEA14, sub_2CEAAC, sub_2EE7A0, sub_2F4BA4, sub_2F9844, sub_2FD338, sub_306494, sub_3064A4, sub_30804C, sub_30845C, sub_30921C, sub_309330
GFUNC(0x2d02e8, u32, sub_2D02E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t4{}, t5{}, t7{}, t9{};
    float t25{}, t28{}, t6{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)sub_2C9140(*G<u16>(r0 + 0xd8));
    if (t2 != 0) { t3 = *G<u32>(r0 + 0xe0); }
    if (t2 == 0) { t4 = *G<u32>(r0 + 0xdc); }
    *G<u32>(r0 + 0x28) = ((t2 == 0) ? t4 : ((t2 != 0) ? t3 : t2));
    t5 = (u32)sub_309330(r0 + 0x10);
    t6 = subf_2ED8DC(r0 + 0x10, 0, 0, 0);
    *G<float>(r0 + 0xd4) = t6;
    t7 = (u32)sub_306494();
    t9 = *G<u32>(*G<u32>(r0 + 0x14) + 0x54);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t6;
    r0 = t9;
    if (t9 != 0) {
        t12 = (u32)sub_2CEAAC(*G<u32>(*G<u32>(r4 + 0x14) + 0x54), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_306494();
    *G<u32>(fr + 0) = 0;
    t14 = (u32)sub_2CEA14(r4 + 0x10, t13, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t15 = (u32)sub_306494();
    t16 = (u32)sub_30845C(fr + 4, t15, 0, 0, 0.0f);
    t17 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t18 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t19 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = xr.r1;
    t22 = *G<u16>(*G<u32>(r4 + 0x14) + 4);
    r0 = t22;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.30000001192092896f;
    r5 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    if (t22 != 2) {
        if (r0 != 9) goto L_2d0450;
    } else {
        t23 = (u32)sub_30921C(r4 + 0x10, 0x20, 0, r3, f18, f17, 0, 0, f2, f3);
        t24 = xr.r1;
        t25 = xr.s1;
        f1 = t25;
        r2 = 0;
        r1 = t24;
        r0 = t23;
        r3 = 0;
        r14 = 0;
        goto L_2d0450;
    }
    t26 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, r3, f18, f17, 0, 0, f2, f3);
    t27 = xr.r1;
    t28 = xr.s1;
    f1 = t28;
    r2 = 0;
    r1 = t27;
    r0 = t26;
    r3 = 0;
    r14 = 0;
L_2d0450:
    t29 = *G<u32>(r4 + 0x28);
    t30 = *G<u32>(r4 + 0x2c);
    t32 = (u32)sub_2FD338(t29, t30, *G<u32>(r4 + 0x30), 0, 0.20000000298023224f, f1);
    t33 = *G<u8>(r4 + 0xd0);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 != 0) {
        *G<u32>(fr + 0) = 1;
        t35 = (u32)sub_3064A4(r4 + 0x10, 0, 0, 0, *G<float>(r4 + 0xd4), f16, *G<u32>(fr + 0));
        t36 = (u32)sub_2F4BA4(r4 + 0x10);
        r0 = t36;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t37 = (u32)sub_2CE92C(r4, 0);
    return sub_30921C(r4 + 0x10, t37, 0, r3, f18, f17, 0, 0, f2, f3);
}

// 0x2d0314: machine-generated draft
// not decompiled yet: sub_2CE92C, sub_2CEA14, sub_2CEAAC, sub_2EE7A0, sub_2F4BA4, sub_2F9844, sub_2FD338, sub_306494, sub_3064A4, sub_30804C, sub_30845C, sub_30921C, sub_309330
GFUNC(0x2d0314, u32, sub_2D0314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t5{}, t8{}, t9{};
    float t2{}, t21{}, t24{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_309330(r0 + 0x10);
    t2 = subf_2ED8DC(r0 + 0x10, 0, r2, r3);
    *G<float>(r0 + 0xd4) = t2;
    t3 = (u32)sub_306494();
    t5 = *G<u32>(*G<u32>(r0 + 0x14) + 0x54);
    r4 = r0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t2;
    r0 = t5;
    if (t5 != 0) {
        t8 = (u32)sub_2CEAAC(*G<u32>(*G<u32>(r4 + 0x14) + 0x54), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_306494();
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_2CEA14(r4 + 0x10, t9, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_306494();
    t12 = (u32)sub_30845C(fr + 4, t11, 0, 0, 0.0f);
    t13 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t14 = (u32)sub_2EE7A0(fr + 4, r4 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t15 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = xr.r1;
    t18 = *G<u16>(*G<u32>(r4 + 0x14) + 4);
    r0 = t18;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.30000001192092896f;
    r5 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    if (t18 != 2) {
        if (r0 != 9) goto L_2d0450;
    } else {
        t19 = (u32)sub_30921C(r4 + 0x10, 0x20, 0, r3, f18, f17, 0, 0, f2, f3);
        t20 = xr.r1;
        t21 = xr.s1;
        f1 = t21;
        r2 = 0;
        r1 = t20;
        r0 = t19;
        r3 = 0;
        r14 = 0;
        goto L_2d0450;
    }
    t22 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, r3, f18, f17, 0, 0, f2, f3);
    t23 = xr.r1;
    t24 = xr.s1;
    f1 = t24;
    r2 = 0;
    r1 = t23;
    r0 = t22;
    r3 = 0;
    r14 = 0;
L_2d0450:
    t25 = *G<u32>(r4 + 0x28);
    t26 = *G<u32>(r4 + 0x2c);
    t28 = (u32)sub_2FD338(t25, t26, *G<u32>(r4 + 0x30), 0, 0.20000000298023224f, f1);
    t29 = *G<u8>(r4 + 0xd0);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 != 0) {
        *G<u32>(fr + 0) = 1;
        t31 = (u32)sub_3064A4(r4 + 0x10, 0, 0, 0, *G<float>(r4 + 0xd4), f16, *G<u32>(fr + 0));
        t32 = (u32)sub_2F4BA4(r4 + 0x10);
        r0 = t32;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t33 = (u32)sub_2CE92C(r4, 0);
    return sub_30921C(r4 + 0x10, t33, 0, r3, f18, f17, 0, 0, f2, f3);
}

// 0x2d04e0: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2F0CE8, sub_2FD338, sub_30921C
GFUNC(0x2d04e0, u32, sub_2D04E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = xr.r1;
    t5 = xr.s1;
    t6 = *G<u16>(r0 + 0xe8);
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u16>(r4 + 0xea);
        t8 = *G<u16>(r4 + 0xec);
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = t7;
        *G<u32>(fr + 8) = t8;
        *G<u32>(fr + 0xc) = 0;
        t9 = (u32)sub_2F0CE8(0x1c94, fr + 0, 0, 0, f0, f1);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r0 = t9;
        r14 = 0;
    } else {
        t10 = *G<u16>(r4 + 0xea);
        r1 = t10;
        if (t10 != 0) {
            r2 = *G<u16>(r4 + 0xec);
            r0 = 0x1c95;
            r3 = 0;
        } else {
            t12 = *G<u16>(r4 + 0xec);
            r3 = 0;
            r1 = t12;
            r0 = 0x1c96;
            r2 = 0;
        }
        t13 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
}

// 0x2d05c4: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2d05c4, u32, sub_2D05C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    if (r1 <= 2) {
        r2 = ((r1 == 1) ? 1 : 0);
        if (r1 != 1) {
            r2 = ((r1 == 2) ? 2 : r2);
        }
        t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x93, r2, fr + 0);
        t4 = *G<u32>(fr + 0);
        t5 = *G<u32>(fr + 4);
        t6 = *G<u32>(0x4e6480);
        t7 = *G<u32>(0x4e6484);
        t8 = ((((t4 ^ t6) | (t5 ^ t7)) != 0) ? 1 : ((t4 ^ t6) | (t5 ^ t7)));
        r0 = t8;
        r3 = t7;
        r1 = t5 ^ t7;
        r2 = t6;
        r14 = 0;
        if (((t4 ^ t6) | (t5 ^ t7)) != 0) goto L_2d0624;
    }
    r0 = 0;
L_2d0624:
    return r0;
}

// 0x2d0634: machine-generated draft
// not decompiled yet: sub_12FB78, sub_130000, sub_130010, sub_3185F8, sub_31C1A4, sub_31C4D4, sub_3216CC
GFUNC(0x2d0634, u32, sub_2D0634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t66{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{};
    bool cnd_2d0670{}, cnd_2d0774{}, cnd_2d09ec{}, cnd_2d0ad0{};
    const Frame fr(68, 12);   // 56 bytes of locals, 3 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(fr + 0x40);
    t3 = *G<u32>(0x5d4d4c);
    t4 = *G<u32>((0x5d4cb0 + ((r0 & 0x1f) << 2)) + 0x1c);
    t5 = *G<u32>(0x54cfb4);
    r2 = 0x5d4cb0 + ((r0 & 0x1f) << 2);
    r4 = 0;
    r9 = 1;
    r1 = 0x54cfb4;
    r8 = t1;
    r11 = t2;
    r6 = t3;
    r7 = t4;
    r5 = t5;
    if (t4 != 0) {
    L_2d0670:
        t6 = *G<u32>(r7);
        if (t6 != r0) { t7 = *G<u32>(r7 + 0x40); }
        cnd_2d0670 = (t6 != r0) && (((t6 != r0) ? t7 : r7) != 0);
        r1 = t6;
        r7 = ((t6 != r0) ? t7 : r7);
        if (cnd_2d0670) goto L_2d0670;
    }
    t8 = *G<u32>(r6 + 4);
    t9 = *G<u32>(0x54cc90);
    *G<u32>(r6 + 0xc) = t9 - t8;
    t10 = *G<u32>(r6 + 0x14);
    r0 = t9;
    r1 = t9 - t8;
    r10 = (r3 << 3) - r3;
    r2 = t10;
    if (t10 != (t9 - t8)) {
        if (r11 != 0) {
            if (r8 == 0) goto L_2d06d0;
            t12 = *G<u8>(*G<u32>(r7 + 0x18) + (r10 << 2));
            r2 = t12;
            if (t12 == 1) goto L_2d0880;
        }
        t13 = (u32)sub_31C4D4();
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2d06d0:
    t14 = *G<u32>(r5 + 8);
    t15 = *G<u32>(fr + 0x3c);
    r1 = t14;
    r0 = t15 & ~t14;
    if (((t15 & ~t14) & 1) != 0) {
        t16 = *G<u32>(r5);
        *G<u32>(r5) = t16 | 0x100000;
        r1 = t16 | 0x100000;
    }
    if ((r0 & 2) != 0) {
        t17 = *G<u32>(r5);
        *G<u32>(r5) = t17 | 0x10000;
        r1 = t17 | 0x10000;
    }
    if ((r0 & 4) != 0) {
        t18 = *G<u32>(r5);
        *G<u32>(r5) = t18 | 0x1800000;
        r1 = t18 | 0x1800000;
    }
    if ((r0 & 8) != 0) {
        t19 = *G<u32>(r5);
        *G<u32>(r5) = t19 | 0x600000;
        r1 = t19 | 0x600000;
    }
    if ((r0 & 0x10) != 0) {
        t20 = *G<u32>(r5);
        *G<u32>(r5) = t20 | 0x10000;
        r1 = t20 | 0x10000;
    }
    if ((r0 & 0x20) != 0) {
        t21 = *G<u32>(r5);
        *G<u32>(r5) = t21 | 0x80000;
        r1 = t21 | 0x80000;
    }
    if ((r0 & 0x40) != 0) {
        *G<u32>(r5) = *G<u32>(r5) | 0x2004038;
        r2 = 0;
        r3 = 0x2004038;
        r1 = 0;
    L_2d0774:
        *G<u32>((r5 + (r1 << 2)) + 0x10c) = r2;
        *G<u32>((r5 + (r1 << 2)) + 0x190) = r2;
        cnd_2d0774 = (s32)(r1 + 1) < (s32)0x21;
        r3 = r5 + (r1 << 2);
        r1 = r1 + 1;
        if (cnd_2d0774) goto L_2d0774;
    }
    if ((r0 & 0x80) != 0) {
        t23 = *G<u32>(r5);
        *G<u32>(r5) = t23 | 0x1c00;
        r1 = t23 | 0x1c00;
    }
    if ((r0 & 0x100) != 0) {
        t24 = *G<u32>(r5);
        *G<u32>(r5) = t24 | 1;
        r1 = t24 | 1;
    }
    if ((r0 & 0x200) != 0) {
        t25 = *G<u32>(r5);
        *G<u32>(r5) = (t25 | 0x8000) | 0xc2;
        r1 = (t25 | 0x8000) | 0xc2;
    }
    if ((r0 & 0x400) != 0) {
        t26 = *G<u32>(r5);
        *G<u32>(r5) = t26 | 4;
        r1 = t26 | 4;
    }
    if ((r0 & 0x800) != 0) {
        t27 = *G<u32>(r5);
        *G<u32>(r5) = t27 | 0x100;
        r1 = t27 | 0x100;
    }
    if ((r0 & 0x1000) != 0) {
        t28 = *G<u32>(r5);
        *G<u32>(r5) = t28 | 0x200;
        r1 = t28 | 0x200;
    }
    t29 = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r0 | t29;
    r1 = t29;
    r0 = r0 | t29;
    if (r8 != 0) {
        t30 = *G<u32>(r6 + 0x20);
        t31 = *G<u32>(r7 + 0x18);
        t33 = (u32)sub_31C1A4(*G<u32>(r6 + 0x18) + (((t30 << 3) - t30) << 2), t31 + (r10 << 2), ((r8 << 3) - r8) << 2, (t30 << 3) - t30);
        t34 = *G<u32>(r6 + 0x20);
        t35 = *G<u32>(r6 + 0x18);
        r2 = 0;
        r1 = t35;
        r0 = (t34 << 3) - t34;
        r3 = 0;
        r14 = 0;
        r4 = t35 + (((t34 << 3) - t34) << 2);
    }
    if (r11 == 0) goto L_2d0a64;
    *G<u32>(fr + 0) = 0;
    r10 = 0;
    r5 = 0;
    r11 = 0;
    if ((s32)r8 <= (s32)0) goto L_2d0a08;
L_2d0870:
    t36 = *G<u8>(r4);
    r0 = t36;
    if (t36 == 1) goto L_2d08c0;
    goto L_2d09ec;
L_2d0880:
    if ((r1 & 8) == 0) goto L_2d06d0;
    t37 = *G<u32>(0x54cc94);
    r1 = t37;
    r2 = 0x54cc90;
    if (r0 < t37) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0x8025e;
        *G<u32>(r2) = r0 + 8;
        r12 = 0x8025e;
        r3 = 0;
        r14 = r0 + 8;
    }
    t38 = *G<u32>(r6 + 0xc);
    *G<u32>(r6 + 0xc) = t38 + 8;
    r0 = t38 + 8;
    goto L_2d06d0;
L_2d08c0:
    if (r9 != 0) {
        t39 = *G<u32>(r4 + 0xc);
        r0 = t39;
        r9 = 0;
        if ((t39 & 2) == 0) {
            t40 = *G<u32>(r7 + 4);
            t41 = *G<u32>(r4 + 4);
            t42 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = t42 - ((*G<u32>(fr + 8) + t40) - t41);
            t44 = *G<u32>(r7 + 4);
            t45 = *G<u32>(fr + 8);
            *G<u32>(r4 + 4) = t45 + t44;
            r1 = t44;
            r2 = t41;
            r3 = t42;
            r0 = t45 + t44;
        }
        t46 = *G<u32>(r6 + 0xc);
        t47 = *G<u32>(r6 + 0x14);
        t48 = *G<u32>(r4 + 4);
        t49 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 8) = (t46 - t47) + t49;
        t50 = *G<u32>(r6 + 4);
        t51 = *G<u32>(r6 + 0x14);
        *G<u32>(r4 + 4) = t50 + t51;
        r1 = t48;
        r0 = t50 + t51;
        r2 = t51;
        r5 = t49;
    } else {
        t52 = *G<u32>(fr + 0);
        t53 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 4) = t52 + r5;
        t54 = *G<u32>(r4 + 8);
        r0 = t52 + r5;
        r1 = t53;
        r5 = t54;
    }
    t56 = (u32)sub_3216CC(*G<u32>(0x54cc90), r1, r5, r3);
    *G<u32>(0x54cc90) = (r5 & 0xfffffffc) + *G<u32>(0x54cc90);
    t59 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t59 & 0xfffffffd;
    t60 = *G<u32>(r4 + 8);
    t61 = *G<u32>(r6 + 0x14);
    *G<u32>(fr + 0) = *G<u32>(r4 + 4);
    *G<u32>(r6 + 0x14) = t61 + t60;
    t63 = *G<u32>(r6 + 0x34);
    r0 = t63;
    r2 = 0;
    r1 = t61 + t60;
    r3 = 0;
    r14 = 0;
    r10 = (((t59 & 2) == 0) ? (r10 + r5) : r10);
    r5 = t60;
    if (t63 != 0) {
        t64 = *G<u32>(r4 + 4);
        *G<u32>(r0 + 8) = (((t64 + *G<u32>(r4 + 8)) - r0) - 0x18) >> 3;
        t66 = *G<u32>(r4 + 4);
        t68 = (u32)sub_12FB78(t66, *G<u32>(r4 + 8));
        *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) | 4;
        t70 = *G<u32>(r6 + 0x30);
        *G<u32>(r4 + 8) = t70;
        *G<u32>(r6 + 0x34) = 0;
        *G<u32>(r6 + 0x30) = 0;
        r1 = t70;
        r2 = 0;
        r0 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2d09ec:
    *G<u8>(r4 + 1) = 0;
    *G<u8>(r4 + 2) = 0;
    cnd_2d09ec = (s32)(r11 + 1) < (s32)r8;
    r0 = 0;
    r11 = r11 + 1;
    r4 = r4 + 0x1c;
    if (cnd_2d09ec) goto L_2d0870;
L_2d0a08:
    t71 = *G<u32>(fr + 0xc);
    r0 = t71;
    if ((s32)t71 > (s32)r10) {
        t72 = *G<u32>(fr + 8);
        t73 = *G<u32>(r7 + 4);
        t74 = *G<u32>(fr + 0xc);
        t76 = (u32)sub_3216CC(*G<u32>(0x54cc90), t73 + (t72 + r10), t74 - r10, r3);
        t78 = *G<u32>(0x54cc90);
        *G<u32>(0x54cc90) = t78 + ((t74 - r10) & 0xfffffffc);
        r0 = t78 + ((t74 - r10) & 0xfffffffc);
        r1 = (t74 - r10) & 0xfffffffc;
        r4 = 0x54cc90;
        r2 = 0;
        r5 = t74 - r10;
        r3 = 0;
        r14 = 0;
    }
    t79 = *G<u32>(r6 + 4);
    t80 = *G<u32>(0x54cc90);
    *G<u32>(r6 + 0xc) = t80 - t79;
    r0 = t80 - t79;
    r1 = t79;
    goto L_2d0ae8;
L_2d0a64:
    r0 = 0;
    r1 = (((s32)r8 > (s32)0) ? 0 : r1);
    if ((s32)r8 > (s32)0) {
    L_2d0a74:
        t81 = *G<u8>(r4);
        r2 = t81;
        if (t81 == 1) {
            t82 = *G<u32>(r4 + 0xc);
            r2 = t82;
            if ((t82 & 2) == 0) {
                if (r9 != 0) {
                    t83 = *G<u32>(r7 + 4);
                    t84 = *G<u32>(fr + 8);
                    t85 = *G<u32>(r4 + 4);
                    t86 = *G<u32>(r4 + 8);
                    *G<u32>(r4 + 8) = t86 - ((t84 + t83) - t85);
                    t87 = *G<u32>(r7 + 4);
                    t88 = *G<u32>(fr + 8);
                    *G<u32>(r4 + 4) = t88 + t87;
                    r5 = t85;
                    r12 = t87;
                    r3 = t88 + t87;
                    r10 = t86;
                    r9 = 0;
                }
                *G<u32>(r4 + 0xc) = r2 | 2;
                r2 = r2 | 2;
            }
        }
        *G<u8>(r4 + 1) = r1;
        *G<u8>(r4 + 2) = r1;
        cnd_2d0ad0 = (s32)(r0 + 1) < (s32)r8;
        r0 = r0 + 1;
        r4 = r4 + 0x1c;
        if (cnd_2d0ad0) goto L_2d0a74;
    }
L_2d0ae8:
    if (r8 != 0) {
        t89 = (u32)sub_130000(r0, 0, 0, r3);
        *G<u32>(r6 + 0x20) = *G<u32>(r6 + 0x20) + r8;
        t91 = *G<u32>(0x5d4d50);
        r0 = 0x5d4cb0;
        r1 = t91;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t91 == r6) {
            t92 = *G<u8>(r0 + 0x12);
            r1 = t92;
            if (t92 != 0) {
                t93 = *G<u8>(r0 + 0x11);
                r1 = t93;
                if (t93 == 0) {
                    *G<u8>(r0 + 0x11) = 1;
                    t94 = (u32)sub_3185F8();
                    r1 = 0;
                    r0 = t94;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        return sub_130010(r0);
    }
    return r0;
}

// 0x2d0b60: machine-generated draft
// not decompiled yet: sub_130000, sub_130010, sub_3185F8, sub_31C1A4, sub_31C4D4
GFUNC(0x2d0b60, u32, sub_2D0B60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2d0b60{};
    t1 = *G<u8>(r0 + 0xc);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u32>(0x5d4d4c);
    t5 = *G<u32>(0x54cc90);
    t6 = *G<u32>(t4 + 4);
    *G<u32>(t4 + 0xc) = t5 - t6;
    cnd_2d0b60 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r2)) == 0;
    r1 = t5 - t6;
    r2 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : r2));
    r0 = t5;
    r6 = t3;
    r8 = t2;
    r5 = 0x5d4cb0;
    r7 = 0x54cc90;
    r4 = t4;
    if (cnd_2d0b60) goto L_2d0bc8;
    t7 = (u32)sub_31C1A4(r0, r8, r6, r3);
    t8 = *G<u32>(r7);
    *G<u32>(r7) = t8 + (r6 & 0xfffffffc);
    r2 = 0;
    r1 = r6 & 0xfffffffc;
    r0 = t8 + (r6 & 0xfffffffc);
    r3 = 0;
    r14 = 0;
L_2d0bc4:
    return r0;
L_2d0bc8:
    if (*G<u32>(r4 + 0x14) != r1) { t10 = (u32)sub_31C4D4(); }
    t11 = *G<u32>(r4 + 0x14);
    t12 = *G<u32>(r4 + 0xc);
    r0 = t11;
    r1 = t12;
    if (t11 != t12) goto L_2d0bc4;
    t13 = *G<u32>(r4 + 0x20);
    t14 = *G<u32>(r4 + 0x18);
    *G<u8>(t14 + (((t13 << 3) - t13) << 2)) = 1;
    *G<u32>((t14 + (((t13 << 3) - t13) << 2)) + 8) = r6;
    *G<u32>((t14 + (((t13 << 3) - t13) << 2)) + 4) = r8;
    t15 = *G<u32>((t14 + (((t13 << 3) - t13) << 2)) + 0xc);
    *G<u32>((t14 + (((t13 << 3) - t13) << 2)) + 0xc) = t15 | 2;
    t16 = (u32)sub_130000(t15 | 2, 0, 0, r3);
    *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
    t18 = *G<u32>(r5 + 0xa0);
    r1 = 0;
    r0 = t18;
    r7 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == r4) {
        t19 = *G<u8>(r5 + 0x12);
        r0 = t19;
        if (t19 != 0) {
            t20 = *G<u8>(r5 + 0x11);
            if (t20 == 0) { *G<u8>(r5 + 0x11) = r7; }
            if (t20 == 0) { t21 = (u32)sub_3185F8(); }
            r0 = ((t20 == 0) ? t21 : t20);
        }
    }
    return sub_130010(r0);
}

// 0x2d0b78: machine-generated draft
// not decompiled yet: sub_130000, sub_130010, sub_3185F8, sub_31C1A4, sub_31C4D4
GFUNC(0x2d0b78, u32, sub_2D0B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x5d4d4c);
    t2 = *G<u32>(0x54cc90);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(t1 + 0xc) = t2 - t3;
    r6 = r1;
    r8 = r0;
    r5 = 0x5d4cb0;
    r7 = 0x54cc90;
    r4 = t1;
    r0 = t2;
    r1 = t2 - t3;
    if (r2 == 0) goto L_2d0bc8;
    t4 = (u32)sub_31C1A4(r0, r8, r6, r3);
    t5 = *G<u32>(r7);
    *G<u32>(r7) = t5 + (r6 & 0xfffffffc);
    r2 = 0;
    r1 = r6 & 0xfffffffc;
    r0 = t5 + (r6 & 0xfffffffc);
    r3 = 0;
    r14 = 0;
L_2d0bc4:
    return r0;
L_2d0bc8:
    if (*G<u32>(r4 + 0x14) != r1) { t7 = (u32)sub_31C4D4(); }
    t8 = *G<u32>(r4 + 0x14);
    t9 = *G<u32>(r4 + 0xc);
    r0 = t8;
    r1 = t9;
    if (t8 != t9) goto L_2d0bc4;
    t10 = *G<u32>(r4 + 0x20);
    t11 = *G<u32>(r4 + 0x18);
    *G<u8>(t11 + (((t10 << 3) - t10) << 2)) = 1;
    *G<u32>((t11 + (((t10 << 3) - t10) << 2)) + 8) = r6;
    *G<u32>((t11 + (((t10 << 3) - t10) << 2)) + 4) = r8;
    t12 = *G<u32>((t11 + (((t10 << 3) - t10) << 2)) + 0xc);
    *G<u32>((t11 + (((t10 << 3) - t10) << 2)) + 0xc) = t12 | 2;
    t13 = (u32)sub_130000(t12 | 2, 0, 0, r3);
    *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
    t15 = *G<u32>(r5 + 0xa0);
    r1 = 0;
    r0 = t15;
    r7 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == r4) {
        t16 = *G<u8>(r5 + 0x12);
        r0 = t16;
        if (t16 != 0) {
            t17 = *G<u8>(r5 + 0x11);
            if (t17 == 0) { *G<u8>(r5 + 0x11) = r7; }
            if (t17 == 0) { t18 = (u32)sub_3185F8(); }
            r0 = ((t17 == 0) ? t18 : t17);
        }
    }
    return sub_130010(r0);
}

// 0x2d0c58: machine-generated draft
// not decompiled yet: sub_26C7C8, sub_322234
GFUNC(0x2d0c58, u32, sub_2D0C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0xc) = 0x3c4920;
    *G<u32>(r0 + 0x10) = r2;
    t1 = *G<u32>(r3);
    t2 = *G<u32>(r3 + 4);
    t3 = *G<u32>(r3 + 8);
    t4 = *G<u32>(r3 + 0xc);
    *G<u32>(r0 + 0x14) = t1;
    *G<u32>(r0 + 0x18) = t2;
    *G<u32>(r0 + 0x1c) = t3;
    *G<u32>(r0 + 0x20) = t4;
    *G<u8>(r0 + 0xf8) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    t5 = (u32)sub_322234(r0 + 0x44, 0x48);
    *G<u8>(r0 + 0xe7) = 0;
    *G<u8>(r0 + 0xe6) = 0;
    *G<u8>(r0 + 0xe9) = 0;
    *G<u16>(r0 + 0xe4) = 0xffffffff;
    t7 = (u32)sub_26C7C8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t7;
    *G<float>(r0 + 0xf0) = 0.0f;
    *G<u32>(r0 + 0xf4) = 0;
    *G<u8>(r0 + 0xf9) = 0;
    return t7;
}

// 0x2d0cec: machine-generated draft
// not decompiled yet: sub_28564C, sub_285660, sub_285E9C, sub_3172E8, sub_31735C, sub_317380, sub_31CA6C, sub_31CC30, sub_46CE20, sub_46D59C, sub_46D7BC, sub_46D97C
GFUNC(0x2d0cec, u32, sub_2D0CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t48{};
    bool cnd_2d0d50{}, cnd_2d0d68{}, cnd_2d0ec8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_317380(fr + 0x18, r1, r2);
    t2 = *G<u32>(fr + 0x18);
    r6 = r3;
    r10 = r0;
    r1 = t2;
    r2 = 0;
    r14 = 0;
    r0 = 0;
    r3 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(fr + 0x18);
        t4 = *G<u32>(fr + 0x1c);
        t5 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 4) = t3;
        t6 = *G<u8>(t4 + 0xc);
        t7 = *G<u32>(t5);
        *G<u32>(fr + 0) = t7;
        t8 = *G<u16>(t4 + 8);
        t9 = *G<u32>((0x4a6918 + ((t6 + (t6 << 2)) << 2)) + 0xc);
        r1 = 0xffff;
        r4 = t6 + (t6 << 2);
        r5 = (u32)(u16)t9;
        r12 = t7;
        r3 = t9;
        r11 = t6;
        r2 = t4;
        r9 = 0x4a6918 + ((t6 + (t6 << 2)) << 2);
        r7 = t8;
    L_2d0d50:
        t10 = (((r5 != 0) ? (r7 > r5) : (r5 > 0)) ? (r1 & (r5 << 1)) : r5);
        cnd_2d0d50 = ((r5 != 0) ? (r7 > r5) : (r5 > 0));
        r5 = t10;
        if (cnd_2d0d50) goto L_2d0d50;
        r8 = *G<u16>(r2 + 0xa);
        r4 = (u32)(u16)r3;
    L_2d0d68:
        t12 = (((r4 != 0) ? (r8 > r4) : (r4 > 0)) ? (r1 & (r4 << 1)) : r4);
        cnd_2d0d68 = ((r4 != 0) ? (r8 > r4) : (r4 > 0));
        r4 = t12;
        if (cnd_2d0d68) goto L_2d0d68;
        if (r6 == 0) goto L_2d0df8;
    L_2d0d80:
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0x14) = 0;
        t13 = *G<u8>(0x5413e8);
        r0 = t13;
        if (t13 == 0) goto L_2d0ec8;
        t14 = (u32)sub_285E9C(1, fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_285660(0xde1, *G<u32>(fr + 0x14), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = xr.r1;
        t18 = *G<u8>(r9 + 0x10);
        r1 = t17;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) goto L_2d0e40;
        t19 = *G<u32>(fr + 0);
        t20 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = t19;
        *G<u32>(fr + 0xc) = t20;
        t22 = (u32)sub_46CE20((r6 | 0xd00) | 0xe1, 0, *G<u32>(r9 + 4), r5, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t22;
        r14 = 0;
        goto L_2d0e74;
    L_2d0df8:
        t23 = *G<u8>(r2 + 0xd);
        r1 = t23 & 3;
        r6 = (((t23 & 3) == 0) ? 0x2010000 : r6);
        if ((t23 & 3) == 0) goto L_2d0d80;
        r6 = ((r1 == 1) ? 0x2020000 : r6);
        if (r1 == 1) goto L_2d0d80;
        r6 = ((r1 == 2) ? 0x2030000 : r6);
        if (r1 == 2) goto L_2d0d80;
    }
    *G<u32>(r10) = r0;
    *G<u32>(r10 + 4) = r0;
    *G<u16>(r10 + 8) = r0;
    *G<u16>(r10 + 0xa) = r0;
    *G<u16>(r10 + 0xc) = r0;
    *G<u16>(r10 + 0xe) = r0;
    return r0;
L_2d0e40:
    t24 = *G<u32>(r9 + 4);
    t25 = *G<u32>(fr + 4);
    t26 = *G<u32>(r9 + 8);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 0xc) = t26;
    *G<u32>(fr + 0x10) = t25;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = t24;
    t27 = (u32)sub_46D7BC((r6 | 0xd00) | 0xe1, 0, 0, r5, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r9 = r9 + 4;
    r3 = 0;
    r0 = t27;
    r1 = 0;
    r14 = 0;
L_2d0e74:
    t28 = (u32)sub_46D97C(0xde1, 0x8501, 0, 0, 0.0f, f1);
    t29 = (u32)sub_28564C(0xde1, 0x813a, 0xfffffc18, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0;
    t30 = (u32)sub_46D59C(0xde1, 0x6790, fr + 0);
    t33 = (u32)sub_31CC30(*G<u32>(fr + 0));
    *G<u32>(fr + 8) = t33;
    r6 = 0xde1;
    r1 = 0;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d0f78;
L_2d0ec8:
    cnd_2d0ec8 = (((r6 >> 0x10) << 0x10) - 0x2000000) == 0x10000;
    r0 = ((r6 >> 0x10) << 0x10) - 0x2010000;
    r6 = (r6 >> 0x10) << 0x10;
    if (!(cnd_2d0ec8)) {
        if ((r0 == 0x10000) || (r0 == 0x20000)) goto L_2d0f10;
        goto L_2d0f78;
    }
    t35 = (u32)sub_31CA6C(*G<u32>(fr + 4), r12);
    t37 = (u32)sub_31CC30(*G<u32>(fr + 4));
    *G<u32>(fr + 8) = t37;
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d0f78;
L_2d0f10:
    *G<u32>(fr + 0xc) = 0;
    t38 = (u32)sub_31735C(fr + 0xc, 0, 0, r3);
    t39 = *G<u32>(fr + 0xc);
    r9 = 0;
    r1 = 0;
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r12 = t39;
    if (t39 == 0) goto L_2d0fc4;
    t40 = *G<u32>(fr + 0x14);
    t42 = fcallx(r12, r6 & 0x30000, 0x101, t40, *G<u32>(fr + 0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    r9 = r6 & 0x30000;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t42;
    r14 = 0;
    r6 = t42;
    if (t42 != 0) {
        t43 = *G<u32>(fr + 4);
        t45 = (u32)sub_3172E8(t43, r0, *G<u32>(fr + 0));
        t46 = (u32)sub_31CC30(r6);
        *G<u32>(fr + 8) = t46;
        *G<u32>(fr + 0x14) = r6 | (r9 >> 0x10);
        r1 = 0;
        r0 = r6 | (r9 >> 0x10);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2d0f78:
    t47 = *G<u32>(fr + 8);
    t48 = *G<float>(fr + 0x14);
    *G<u16>(r10 + 8) = 0;
    *G<u16>(r10 + 0xa) = 0;
    *G<u16>(r10 + 0xc) = 0;
    *G<u16>(r10 + 0xe) = 0;
    *G<float>(r10) = t48;
    *G<u32>(r10 + 4) = t47;
    *G<u32>(r10 + 8) = (u32)(u16)r7 | (r8 << 0x10);
    *G<u32>(r10 + 0xc) = (u32)(u16)r5 | (r4 << 0x10);
    *G<u8>(r10 + 0x10) = r11;
    return r10;
L_2d0fc4:
    *G<u32>(r10) = r9;
    *G<u32>(r10 + 4) = r9;
    *G<u16>(r10 + 8) = r9;
    *G<u16>(r10 + 0xa) = r9;
    *G<u16>(r10 + 0xc) = r9;
    *G<u16>(r10 + 0xe) = r9;
    return r0;
}

// 0x2d1018: machine-generated draft
GFUNC(0x2d1018, u32, sub_2D1018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0xb8);
    *G<u8>(t1 + 0xb7) = r1 | (*G<u8>(t1 + 0xb7) & 0xfe);
    t4 = *G<u32>(*G<u32>(r0 + 0xb4) + 4);
    *G<u8>(t4 + 0x1cf) = *G<u8>(t4 + 0x1cf) | 4;
    return t4;
}

// 0x2d1044: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31FE98, sub_31FEB0, sub_31FF38, sub_31FF9C, sub_31FFF4, sub_320024
GFUNC(0x2d1044, u32, sub_2D1044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t33{}, t34{}, t35{}, t36{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t9{};
    float t31{}, t38{}, t45{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(0x4cd854);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 0) + t2) = *G<u32>(0x4cd858);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_320024(fr + 4, r1, 1);
    r5 = r0;
    r7 = r2;
    r4 = 0x4cd850;
    r9 = 0;
    r8 = r3;
    r6 = fr + 0;
    r1 = t4 & 0x80000000;
    r14 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (((s32)(t4 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_31FFF4(r0, 0x2d10ac); }
        r1 = 0x2d10ac;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t5 : r0);
    }
    t6 = *G<u32>(r4);
    *G<u32>(fr + 0) = t6;
    t7 = *G<u32>(t6 - 0x30);
    *G<u32>(r6 + t7) = *G<u32>(r4 + 0xc);
    t9 = (u32)sub_31FF9C(fr + 4, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_31FFF4(t9, 0x2d10e0); }
    t11 = *G<u32>(fr + 0x18);
    t12 = *G<u32>(fr + 0x1c);
    t13 = t12;
    t14 = ((0 >= t11) ? 0 : 1);
    r0 = (0 - t13) - t14;
    r1 = 0 - t11;
    r4 = fr + 0;
    r2 = t12;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0x18;
    if ((((s64)(s32)0 - (s32)t13 - t14) < 0)) goto L_2d1130;
    t15 = *G<u32>(fr + 4);
    r0 = t15 & 0xfffffffe;
    if ((t15 & 0xfffffffe) == 0) goto L_2d1124;
    t16 = *G<u32>(fr + 4);
    r0 = t16;
    if ((t16 & 1) != 0) goto L_2d1204;
L_2d1114:
    t18 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 4) = r9;
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2d1124:
    return 0;
L_2d1130:
    t19 = (u32)sub_31FF9C(r4 + 4, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t19 >> 0x1f) != 0) { t20 = (u32)sub_31FFF4(t19, 0x2d1144); }
    t21 = *G<u32>(fr + 0x18);
    *G<u32>(r5 + 4) = t21;
    t22 = (u32)sub_31FF38(r7, t21, r8, 0);
    *G<u32>(r5) = t22;
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) {
        t24 = (u32)sub_31FEB0(r4 + 4, fr + 0x18, r0, *G<u32>(r5 + 4));
        if ((t24 >> 0x1f) != 0) { t26 = (u32)sub_31FFF4(t24, 0x2d1188); }
        t27 = *G<u32>(fr + 4);
        r2 = t24 >> 0x1f;
        r3 = 0;
        r1 = 0x2d1188;
        r0 = t27 & 0xfffffffe;
        r14 = 0;
        if ((t27 & 0xfffffffe) != 0) {
            t28 = *G<u32>(fr + 4);
            if ((t28 & 1) != 0) { t29 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t28 & 1) != 0) { t31 = xr.s0; }
            t33 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t28 & 1) != 0) ? t31 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 4) = r9;
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t34 = *G<u32>(fr + 4);
        r0 = t34 & 0xfffffffe;
        if ((t34 & 0xfffffffe) != 0) {
            t35 = *G<u32>(fr + 4);
            if ((t35 & 1) != 0) { t36 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t35 & 1) != 0) { t38 = xr.s0; }
            t40 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t35 & 1) != 0) ? t38 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 4) = r9;
            r0 = t40;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return 1;
    }
    *G<u32>(r5 + 4) = r9;
    t41 = *G<u32>(fr + 4);
    r0 = t41 & 0xfffffffe;
    if ((t41 & 0xfffffffe) == 0) goto L_2d1124;
    t42 = *G<u32>(fr + 4);
    r0 = t42;
    if ((t42 & 1) == 0) goto L_2d1114;
L_2d1204:
    t43 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t44 = xr.r1;
    t45 = xr.s0;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t45;
    goto L_2d1114;
}

// 0x2d121c: machine-generated draft
// not decompiled yet: sub_1978D8, sub_1AD794, sub_1AFE98, sub_1B08F8, sub_1B3598, sub_1CBB00, sub_1D85A8, sub_1D89B4, sub_1D970C, sub_1DC528, sub_1DC848, sub_1EA5E0, sub_1EC868, sub_1ED5F8, sub_2019D4, sub_202060, sub_210BE8, sub_211BA4, sub_21215C, sub_21D7B4, sub_220490, sub_222900, sub_225298, sub_225CAC, sub_22703C, sub_236CAC, sub_237C54, sub_238568, sub_23A37C, sub_23A708, sub_23D2A8, sub_23DD2C, sub_23F944, sub_2407D4, sub_242E64, sub_2437A8, sub_258814, sub_259484, sub_25BBDC, sub_25E4AC, sub_25F444, sub_270C8C, sub_2B2E54, sub_2E804C, sub_31F940, sub_320C24, sub_3264D4, sub_326C6C, sub_328920, sub_3299C4, sub_329DB8, sub_32A15C, sub_32AA78, sub_32BD20, sub_32D774
GFUNC(0x2d121c, u32, sub_2D121C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    switch (r0) {
        case 0: goto L_2d13b0;
        case 1: goto L_2d13e0;
        case 2: goto L_2d1410;
        case 3: goto L_2d1440;
        case 4: goto L_2d1470;
        case 5: goto L_2d14a0;
        case 6: goto L_2d14d0;
        case 7: goto L_2d1500;
        case 8: goto L_2d1530;
        case 9: goto L_2d1588;
        case 10: goto L_2d15e4;
        case 11: goto L_2d1618;
        case 12: goto L_2d1644;
        case 13: goto L_2d166c;
        case 14: goto L_2d16bc;
        case 15: goto L_2d1708;
        case 16: goto L_2d1774;
        case 17: goto L_2d17c0;
        case 18: goto L_2d17f8;
        case 19: goto L_2d2560;
        case 20: goto L_2d1830;
        case 21: goto L_2d1898;
        case 22: goto L_2d18d8;
        case 23: goto L_2d191c;
        case 24: goto L_2d1970;
        case 25: goto L_2d19a8;
        case 26: goto L_2d19e0;
        case 27: goto L_2d1a0c;
        case 28: goto L_2d1a4c;
        case 29: goto L_2d1a70;
        case 30: goto L_2d1a94;
        case 31: goto L_2d1af4;
        case 32: goto L_2d1b1c;
        case 33: goto L_2d1b44;
        case 34: goto L_2d1b6c;
        case 35: goto L_2d1b94;
        case 36: goto L_2d1bb8;
        case 37: goto L_2d1bdc;
        case 38: goto L_2d1c04;
        case 39: goto L_2d1c28;
        case 40: goto L_2d1c5c;
        case 41: goto L_2d1c8c;
        case 42: goto L_2d1cb0;
        case 43: goto L_2d2560;
        case 44: goto L_2d1cd8;
        case 45: goto L_2d1d00;
        case 46: goto L_2d1d40;
        case 47: goto L_2d1de4;
        case 48: goto L_2d1e30;
        case 49: goto L_2d1e0c;
        case 50: goto L_2d1e58;
        case 51: goto L_2d1e7c;
        case 52: goto L_2d1ea0;
        case 53: goto L_2d1ec8;
        case 54: goto L_2d1ef0;
        case 55: goto L_2d1f18;
        case 56: goto L_2d1f88;
        case 57: goto L_2d1fb0;
        case 58: goto L_2d1fdc;
        case 59: goto L_2d2004;
        case 60: goto L_2d20ac;
        case 61: goto L_2d20d4;
        case 62: goto L_2d20f8;
        case 63: goto L_2d211c;
        case 64: goto L_2d2140;
        case 65: goto L_2d2164;
        case 66: goto L_2d2188;
        case 67: goto L_2d21ac;
        case 68: goto L_2d21d0;
        case 69: goto L_2d2200;
        case 70: goto L_2d2224;
        case 71: goto L_2d2248;
        case 72: goto L_2d226c;
        case 73: goto L_2d2294;
        case 74: goto L_2d22bc;
        case 75: goto L_2d22e0;
        case 76: goto L_2d2304;
        case 77: goto L_2d2328;
        case 78: goto L_2d2350;
        case 79: goto L_2d2374;
        case 80: goto L_2d2398;
        case 81: goto L_2d23bc;
        case 82: goto L_2d23e0;
        case 83: goto L_2d2408;
        case 84: goto L_2d243c;
        case 85: goto L_2d2460;
        case 86: goto L_2d2484;
        case 87: goto L_2d24a8;
        case 88: goto L_2d24cc;
        case 89: goto L_2d24f0;
        case 90: goto L_2d2514;
        case 91: goto L_2d2538;
    }
    goto L_2d2560;
L_2d13b0:
    t1 = (u32)sub_320C24(0x388, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r7;
        t3 = (u32)sub_270C8C(r0, r4, 0, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r14 = 0;
    }
L_2d13d8:
    return r0;
L_2d13e0:
    t4 = (u32)sub_320C24(0x388, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t6 = (u32)sub_270C8C(r0, r4, 1, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t6;
L_2d1410:
    t7 = (u32)sub_320C24(0x388, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t9 = (u32)sub_270C8C(r0, r4, 2, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t9;
L_2d1440:
    t10 = (u32)sub_320C24(0x388, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t12 = (u32)sub_270C8C(r0, r4, 3, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t12;
L_2d1470:
    t13 = (u32)sub_320C24(0x388, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t15 = (u32)sub_270C8C(r0, r4, 4, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t15;
L_2d14a0:
    t16 = (u32)sub_320C24(0x388, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t18 = (u32)sub_270C8C(r0, r4, 5, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t18;
L_2d14d0:
    t19 = (u32)sub_320C24(0x388, 0, 0, r3);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t21 = (u32)sub_270C8C(r0, r4, 6, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t21;
L_2d1500:
    t22 = (u32)sub_320C24(0x388, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t24 = (u32)sub_270C8C(r0, r4, 7, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t24;
L_2d1530:
    t25 = (u32)sub_320C24(0x3a4, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_2d13d8;
    t27 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t27 + 0x368) = 0;
    *G<u32>(t27) = 0x4c88fc;
    *G<u32>(t27 + 0x36c) = 0;
    *G<u32>(t27 + 0x390) = 0;
    *G<u8>(t27 + 0x398) = 0;
    *G<u8>(t27 + 0x399) = 2;
    *G<u8>(t27 + 0x39a) = 0;
    *G<u8>(t27 + 0x39b) = 0;
    *G<u32>(t27 + 0x39c) = 0;
    *G<u32>(t27 + 0x3a0) = 0;
    return t27;
L_2d1588:
    t28 = (u32)sub_320C24(0x3a4, 0, 0, r3);
    t29 = xr.r1;
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 == 0) goto L_2d13d8;
    t30 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t30 + 0x368) = 0;
    *G<u32>(t30) = 0x4c88fc;
    *G<u32>(t30 + 0x36c) = 0;
    *G<u32>(t30 + 0x390) = 0;
    *G<u8>(t30 + 0x398) = 1;
    *G<u8>(t30 + 0x399) = 2;
    *G<u8>(t30 + 0x39a) = 0;
    *G<u8>(t30 + 0x39b) = 0;
    *G<u32>(t30 + 0x39c) = 0;
    *G<u32>(t30 + 0x3a0) = 0;
    return t30;
L_2d15e4:
    t31 = (u32)sub_320C24(0x368, 0, 0, r3);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_2d13d8;
    t33 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t33) = 0x4cccc0;
    *G<u32>(t33 + 0x360) = r5;
    *G<u32>(t33 + 0x364) = r6;
    return t33;
L_2d1618:
    t34 = (u32)sub_320C24(0x364, 0, 0, r3);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 == 0) goto L_2d13d8;
    t36 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t36) = 0x4ccef0;
    return t36;
L_2d1644:
    t37 = (u32)sub_320C24(0x360, 0, 0, r3);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_2d13d8;
    t39 = (u32)sub_2E804C(r0, r4);
    r1 = 0x4c8108;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d1e50;
L_2d166c:
    t40 = (u32)sub_320C24(0x3a8, 0, 0, r3);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_2d13d8;
    t42 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t42) = 0x4c88b4;
    *G<u32>(t42 + 0x380) = r5;
    *G<u8>(t42 + 0x374) = 0;
    *G<u32>(t42 + 0x384) = 0;
    *G<u8>(t42 + 0x388) = 0;
    *G<u32>(t42 + 0x38c) = 0;
    *G<u32>(t42 + 0x390) = 0;
    *G<u32>(t42 + 0x394) = 0;
    *G<u32>(t42 + 0x398) = 0;
    r1 = t42 + 0x3a0;
    r0 = t42;
    r2 = 0x4c88b4;
    r3 = 0;
    r14 = 0;
    goto L_2d18cc;
L_2d16bc:
    t43 = (u32)sub_320C24(0x388, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_2d13d8;
    t45 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t45) = 0x4c9554;
    *G<u32>(t45 + 0x380) = r5;
    *G<u8>(t45 + 0x368) = 0;
    *G<u32>(t45 + 0x36c) = 0;
    *G<u32>(t45 + 0x370) = 0;
    *G<u32>(t45 + 0x374) = 0;
    *G<u32>(t45 + 0x378) = 0;
    *G<u32>(t45 + 0x384) = r6;
    return t45;
L_2d1708:
    t46 = (u32)sub_320C24(0x3a0, 0, 0, r3);
    t47 = xr.r1;
    r0 = t46;
    r1 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t46 == 0) goto L_2d13d8;
    t48 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t48) = 0x4c8890;
    *G<u32>(t48 + 0x368) = r5;
    *G<u8>(t48 + 0x35c) = 0;
    *G<u32>(t48 + 0x36c) = 0;
    *G<u32>(t48 + 0x370) = 0;
    *G<u32>(t48 + 0x374) = 0;
    *G<u32>(t48 + 0x378) = 0;
    *G<u32>(t48 + 0x37c) = 0;
    *G<u32>(t48 + 0x380) = 0;
    *G<u32>(t48 + 0x384) = 0;
    *G<u32>(t48 + 0x388) = 0;
    *G<u32>(t48 + 0x38c) = 0;
    *G<u32>(t48 + 0x390) = 0;
    *G<u32>(t48 + 0x394) = 0;
    *G<u32>(t48 + 0x398) = 0;
    *G<u32>(t48 + 0x39c) = 0;
    return t48;
L_2d1774:
    t49 = (u32)sub_320C24(0x424, 0, 0, r3);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 == 0) goto L_2d13d8;
    t51 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t51) = 0x4cc5ac;
    *G<u32>(t51 + 0x41c) = r5;
    *G<u8>(t51 + 0x420) = ((r6 == 0) ? 0 : 1);
    *G<u8>(t51 + 0x421) = 0;
    *G<u8>(t51 + 0x422) = 0;
    return t51;
L_2d17c0:
    t52 = (u32)sub_320C24(0x390, 0, 0, r3);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 == 0) goto L_2d13d8;
    t54 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t54) = 0x4cbdcc;
    *G<u32>(t54 + 0x388) = r5;
    *G<u8>(t54 + 0x38c) = 0;
    return t54;
L_2d17f8:
    t55 = (u32)sub_320C24(0x390, 0, 0, r3);
    t56 = xr.r1;
    r0 = t55;
    r1 = t56;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t55 == 0) goto L_2d13d8;
    t57 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t57) = 0x4cca38;
    *G<u32>(t57 + 0x388) = r5;
    *G<u8>(t57 + 0x38c) = 0;
    return t57;
L_2d1830:
    t58 = (u32)sub_320C24(0x388, 0, 0, r3);
    t59 = xr.r1;
    r0 = t58;
    r1 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t58 == 0) goto L_2d13d8;
    t60 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t60 + 0x374) = 0xffffffff;
    *G<u32>(t60) = 0x4cc588;
    *G<u32>(t60 + 0x380) = 0;
    *G<u32>(t60 + 0x378) = 0xffffffff;
    *G<u8>(t60 + 0x384) = 0;
    *G<u8>(t60 + 0x386) = 1;
    *G<u32>(t60 + 0x364) = r5;
    r1 = 0;
    r0 = t60;
    r2 = 0xffffffff;
    r3 = 1;
    r12 = 0x4cc588;
    r14 = 0;
    if (r6 != 0) goto L_2d1888;
L_2d1880:
    r1 = 1;
    goto L_2d188c;
L_2d1888:
    r1 = 0;
L_2d188c:
    *G<u8>(r0 + 0x387) = r1;
    return r0;
L_2d1898:
    t61 = (u32)sub_320C24(0x3ec, 0, 0, r3);
    t62 = xr.r1;
    r0 = t61;
    r1 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 == 0) goto L_2d13d8;
    t63 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t63) = 0x4cc9cc;
    *G<u32>(t63 + 0x3ac) = r5;
    *G<u8>(t63 + 0x3e8) = 0;
    r1 = t63 + 0x3b0;
    r0 = t63;
    r2 = 0x4cc9cc;
    r3 = 0;
    r14 = 0;
L_2d18cc:
    *G<u32>(r1) = r6;
    *G<u32>(r1 + 4) = r7;
    return r0;
L_2d18d8:
    t64 = (u32)sub_320C24(0x3ec, 0, 0, r3);
    t65 = xr.r1;
    r0 = t64;
    r1 = t65;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t64 == 0) goto L_2d13d8;
    t66 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t66 + 0x3b0) = 0;
    *G<u32>(t66 + 0x3ac) = 0xffffffff;
    *G<u32>(t66) = 0x4cc9cc;
    *G<u8>(t66 + 0x3e8) = 0;
    *G<u32>(t66 + 0x3b4) = r5;
    return t66;
L_2d191c:
    t67 = (u32)sub_320C24(0x388, 0, 0, r3);
    t68 = xr.r1;
    r0 = t67;
    r1 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 == 0) goto L_2d13d8;
    t69 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t69 + 0x374) = 0xffffffff;
    *G<u32>(t69) = 0x4cc588;
    *G<u32>(t69 + 0x380) = 0;
    *G<u32>(t69 + 0x378) = 0xffffffff;
    *G<u8>(t69 + 0x386) = 0;
    *G<u32>(t69 + 0x364) = r5;
    *G<u8>(t69 + 0x384) = 1;
    r1 = 0;
    r7 = 1;
    r0 = t69;
    r2 = 0xffffffff;
    r3 = 0x4cc588;
    r14 = 0;
    if (r6 != 0) goto L_2d1888;
    goto L_2d1880;
L_2d1970:
    t70 = (u32)sub_320C24(0x384, 0, 0, r3);
    t71 = xr.r1;
    r0 = t70;
    r1 = t71;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 == 0) goto L_2d13d8;
    t72 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t72) = 0x4cc8d0;
    *G<u32>(t72 + 0x368) = r5;
    *G<u8>(t72 + 0x36d) = 1;
    return t72;
L_2d19a8:
    t73 = (u32)sub_320C24(0x384, 0, 0, r3);
    t74 = xr.r1;
    r0 = t73;
    r1 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t73 == 0) goto L_2d13d8;
    t75 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t75) = 0x4cc8d0;
    *G<u32>(t75 + 0x368) = r5;
    *G<u8>(t75 + 0x36d) = 0;
    return t75;
L_2d19e0:
    t76 = (u32)sub_320C24(0x460, 0, 0, r3);
    t77 = xr.r1;
    r0 = t76;
    r1 = t77;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) goto L_2d13d8;
    return sub_2B2E54(r0, r4, r5, 0);
L_2d1a0c:
    t78 = (u32)sub_320C24(0x368, 0, 0, r3);
    t79 = xr.r1;
    r0 = t78;
    r1 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t78 == 0) goto L_2d13d8;
    t80 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t80) = 0x4cbdf0;
    *G<u32>(t80 + 0x360) = r5;
    *G<u8>(t80 + 0x364) = ((r6 != 0) ? 0 : ((r6 == 0) ? 1 : 0x4cbdf0));
    return t80;
L_2d1a4c:
    t81 = (u32)sub_320C24(0x37c, 0, 0, r3);
    t82 = xr.r1;
    r0 = t81;
    r1 = t82;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t81 == 0) goto L_2d13d8;
    return sub_21D7B4(r0, r4);
L_2d1a70:
    t83 = (u32)sub_320C24(0x374, 0, 0, r3);
    t84 = xr.r1;
    r0 = t83;
    r1 = t84;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t83 == 0) goto L_2d13d8;
    return sub_237C54(r0, r4);
L_2d1a94:
    t85 = (u32)sub_320C24(0x3c4, 0, 0, r3);
    t86 = xr.r1;
    r0 = t85;
    r1 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t85 == 0) goto L_2d13d8;
    t87 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t87) = 0x4c80c8;
    *G<u8>(t87 + 0x37c) = 0;
    *G<u32>(t87 + 0x384) = 0x4c92d8;
    *G<u32>(t87 + 0x388) = 0;
    *G<u32>(t87 + 0x3a8) = 0x4c7618;
    *G<u32>(t87 + 0x3b0) = 0;
    *G<u32>(t87 + 0x3b4) = 0;
    *G<u8>(t87 + 0x3c1) = 1;
    return t87;
L_2d1af4:
    t88 = (u32)sub_320C24(0x36c, 0, 0, r3);
    t89 = xr.r1;
    r0 = t88;
    r1 = t89;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t88 == 0) goto L_2d13d8;
    return sub_1AD794(r0, r4, r5);
L_2d1b1c:
    t90 = (u32)sub_320C24(0x3ac, 0, 0, r3);
    t91 = xr.r1;
    r0 = t90;
    r1 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t90 == 0) goto L_2d13d8;
    return sub_259484(r0, r4, r5);
L_2d1b44:
    t92 = (u32)sub_320C24(0x404, 0, 0, r3);
    t93 = xr.r1;
    r0 = t92;
    r1 = t93;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t92 == 0) goto L_2d13d8;
    return sub_2407D4(r0, r4, r5);
L_2d1b6c:
    t94 = (u32)sub_320C24(0x3e8, 0, 0, r3);
    t95 = xr.r1;
    r0 = t94;
    r1 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t94 == 0) goto L_2d13d8;
    return sub_258814(r0, r4, r5);
L_2d1b94:
    t96 = (u32)sub_320C24(0xedc, 0, 0, r3);
    t97 = xr.r1;
    r0 = t96;
    r1 = t97;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t96 == 0) goto L_2d13d8;
    return sub_23F944(r0, r4);
L_2d1bb8:
    t98 = (u32)sub_320C24(0x360, 0, 0, r3);
    t99 = xr.r1;
    r0 = t98;
    r1 = t99;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t98 == 0) goto L_2d13d8;
    return sub_329DB8(r0, r4);
L_2d1bdc:
    t100 = (u32)sub_320C24(0x374, 0, 0, r3);
    t101 = xr.r1;
    r0 = t100;
    r1 = t101;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t100 == 0) goto L_2d13d8;
    return sub_32BD20(r0, r4, r5);
L_2d1c04:
    t102 = (u32)sub_320C24(0x37c, 0, 0, r3);
    t103 = xr.r1;
    r0 = t102;
    r1 = t103;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t102 == 0) goto L_2d13d8;
    return sub_211BA4(r0, r4);
L_2d1c28:
    t104 = (u32)sub_320C24(0x374, 0, 0, r3);
    t105 = xr.r1;
    r0 = t104;
    r1 = t105;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t104 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = 0;
    t106 = (u32)sub_3299C4(r0, r4, r5, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t106;
L_2d1c5c:
    t107 = (u32)sub_320C24(0x364, 0, 0, r3);
    t108 = xr.r1;
    r0 = t107;
    r1 = t108;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t107 == 0) goto L_2d13d8;
    t109 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t109 + 0x360) = r5;
    r1 = 0x4caf84;
    r0 = t109;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2d1c80:
    *G<u32>(r0) = r1;
    return r0;
L_2d1c8c:
    t110 = (u32)sub_320C24(0x440, 0, 0, r3);
    t111 = xr.r1;
    r0 = t110;
    r1 = t111;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t110 == 0) goto L_2d13d8;
    return sub_1D85A8(r0, r4);
L_2d1cb0:
    t112 = (u32)sub_320C24(0x374, 0, 0, r3);
    t113 = xr.r1;
    r0 = t112;
    r1 = t113;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t112 == 0) goto L_2d13d8;
    t114 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t114 + 0x36c) = r5;
    r1 = 0x4c9474;
    r0 = t114;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d1c80;
L_2d1cd8:
    t115 = (u32)sub_320C24(0x364, 0, 0, r3);
    t116 = xr.r1;
    r0 = t115;
    r1 = t116;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t115 == 0) goto L_2d13d8;
    t117 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t117 + 0x360) = r5;
    r1 = 0x4cc564;
    r0 = t117;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d1c80;
L_2d1d00:
    t118 = (u32)sub_320C24(0x39c, 0, 0, r3);
    t119 = xr.r1;
    r0 = t118;
    r1 = t119;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t118 == 0) goto L_2d13d8;
    t120 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t120 + 0x388) = 0;
    *G<u32>(t120) = 0x4cc540;
    *G<u32>(t120 + 0x390) = 0;
    *G<u32>(t120 + 0x394) = 0;
    *G<u8>(t120 + 0x398) = 0;
    return t120;
L_2d1d40:
    t121 = (u32)sub_320C24(0x378, 0, 0, r3);
    t122 = xr.r1;
    r0 = t121;
    r1 = t122;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t121 == 0) goto L_2d13d8;
    t123 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t123) = 0x4ca9f4;
    t124 = (u32)sub_320C24(0x10, 0, 0, 0);
    t125 = xr.r1;
    r1 = t125;
    r0 = t124;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t123;
    r5 = ((t124 == 0) ? 0 : r5);
    if (t124 != 0) {
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0) = 0x20;
        t126 = (u32)sub_31F940(0x80, 0, 0, r3);
        *G<u32>(r0 + 0xc) = t126;
        r1 = 0;
        r2 = 0;
        r5 = r0;
        r3 = 0;
        r14 = 0;
        r0 = t126;
    }
    t127 = *G<u8>(r4 + 0x375);
    *G<u32>(r4 + 0x36c) = r5;
    *G<float>(r4 + 0x370) = 0.0f;
    *G<u8>(r4 + 0x374) = 0;
    *G<u8>(r4 + 0x376) = 0;
    *G<u8>(r4 + 0x377) = 1;
    *G<u8>(r4 + 0x375) = (t127 & 0xfffffff0) | 0x12;
    return r4;
L_2d1de4:
    t128 = (u32)sub_320C24(0x360, 0, 0, r3);
    t129 = xr.r1;
    r0 = t128;
    r1 = t129;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t128 == 0) goto L_2d13d8;
    t130 = (u32)sub_2E804C(r0, r4);
    r1 = 0x4cbd34;
    r0 = t130;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d1e50;
L_2d1e0c:
    t131 = (u32)sub_320C24(0x368, 0, 0, r3);
    t132 = xr.r1;
    r0 = t131;
    r1 = t132;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t131 == 0) goto L_2d13d8;
    return sub_236CAC(r0, r4);
L_2d1e30:
    t133 = (u32)sub_320C24(0x35c, 0, 0, r3);
    t134 = xr.r1;
    r0 = t133;
    r1 = t134;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t133 == 0) goto L_2d13d8;
    t135 = (u32)sub_2E804C(r0, r4);
    r1 = 0x4cbd58;
    r0 = t135;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2d1e50:
    r1 = r1 + 8;
    goto L_2d1c80;
L_2d1e58:
    t136 = (u32)sub_320C24(0x36c, 0, 0, r3);
    t137 = xr.r1;
    r0 = t136;
    r1 = t137;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t136 == 0) goto L_2d13d8;
    return sub_23D2A8(r0, r4);
L_2d1e7c:
    t138 = (u32)sub_320C24(0x3ac, 0, 0, r3);
    t139 = xr.r1;
    r0 = t138;
    r1 = t139;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t138 == 0) goto L_2d13d8;
    return sub_23DD2C(r0, r4);
L_2d1ea0:
    t140 = (u32)sub_320C24(0x36c, 0, 0, r3);
    t141 = xr.r1;
    r0 = t140;
    r1 = t141;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t140 == 0) goto L_2d13d8;
    return sub_326C6C(r0, r4, r5);
L_2d1ec8:
    t142 = (u32)sub_320C24(0x368, 0, 0, r3);
    t143 = xr.r1;
    r0 = t142;
    r1 = t143;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t142 == 0) goto L_2d13d8;
    t144 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t144 + 0x364) = r5;
    r1 = 0x4c9498;
    r0 = t144;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d1c80;
L_2d1ef0:
    t145 = (u32)sub_320C24(0x360, 0, 0, r3);
    t146 = xr.r1;
    r0 = t145;
    r1 = t146;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t145 == 0) goto L_2d13d8;
    t147 = (u32)sub_2E804C(r0, r4);
    r1 = 0x4c90b4;
    r0 = t147;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d1e50;
L_2d1f18:
    t148 = (u32)sub_320C24(0x414, 0, 0, r3);
    t149 = xr.r1;
    r0 = t148;
    r1 = t149;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t148 == 0) goto L_2d13d8;
    t150 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t150) = 0x4c88d8;
    *G<u32>(t150 + 0x35c) = r5;
    *G<u32>(t150 + 0x378) = 0;
    *G<u32>(t150 + 0x38c) = 0x4c92d8;
    *G<u32>(t150 + 0x390) = 0;
    *G<u32>(t150 + 0x3b4) = 0x4c92d8;
    *G<u32>(t150 + 0x3b8) = 0;
    *G<u32>(t150 + 0x408) = 0;
    *G<u32>(t150 + 0x400) = 0x4c7618;
    *G<u32>(t150 + 0x40c) = 0;
    return t150;
L_2d1f88:
    t151 = (u32)sub_320C24(0x410, 0, 0, r3);
    t152 = xr.r1;
    r0 = t151;
    r1 = t152;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t151 == 0) goto L_2d13d8;
    return sub_1AFE98(r0, r4, r5);
L_2d1fb0:
    t153 = (u32)sub_320C24(0x36c, 0, 0, r3);
    t154 = xr.r1;
    r5 = r1 & 0xff;
    r0 = t153;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t154;
    if (t153 == 0) goto L_2d13d8;
    return sub_1B08F8(r0, r4, r5);
L_2d1fdc:
    t155 = (u32)sub_320C24(0x388, 0, 0, r3);
    t156 = xr.r1;
    r0 = t155;
    r1 = t156;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t155 == 0) goto L_2d13d8;
    return sub_3264D4(r0, r4, r5);
L_2d2004:
    t157 = (u32)sub_320C24(0x39c, 0, 0, r3);
    t158 = xr.r1;
    r0 = t157;
    r1 = t158;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t157 == 0) goto L_2d13d8;
    return sub_1DC528(r0, r4, r5);
L_2d20ac:
    t159 = (u32)sub_320C24(0x370, 0, 0, r3);
    t160 = xr.r1;
    r0 = t159;
    r1 = t160;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t159 == 0) goto L_2d13d8;
    return sub_1DC848(r0, r4, r5);
L_2d20d4:
    t161 = (u32)sub_320C24(0x374, 0, 0, r3);
    t162 = xr.r1;
    r0 = t161;
    r1 = t162;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t161 == 0) goto L_2d13d8;
    return sub_202060(r0, r4);
L_2d20f8:
    t163 = (u32)sub_320C24(0x378, 0, 0, r3);
    t164 = xr.r1;
    r0 = t163;
    r1 = t164;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t163 == 0) goto L_2d13d8;
    return sub_1978D8(r0, r4);
L_2d211c:
    t165 = (u32)sub_320C24(0x6f0, 0, 0, r3);
    t166 = xr.r1;
    r0 = t165;
    r1 = t166;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t165 == 0) goto L_2d13d8;
    return sub_25BBDC(r0, r4);
L_2d2140:
    t167 = (u32)sub_320C24(0x3c4, 0, 0, r3);
    t168 = xr.r1;
    r0 = t167;
    r1 = t168;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t167 == 0) goto L_2d13d8;
    return sub_222900(r0, r4);
L_2d2164:
    t169 = (u32)sub_320C24(0x3fc, 0, 0, r3);
    t170 = xr.r1;
    r0 = t169;
    r1 = t170;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t169 == 0) goto L_2d13d8;
    return sub_225298(r0, r4);
L_2d2188:
    t171 = (u32)sub_320C24(0x53c, 0, 0, r3);
    t172 = xr.r1;
    r0 = t171;
    r1 = t172;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t171 == 0) goto L_2d13d8;
    return sub_25E4AC(r0, r4);
L_2d21ac:
    t173 = (u32)sub_320C24(0x3b4, 0, 0, r3);
    t174 = xr.r1;
    r0 = t173;
    r1 = t174;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t173 == 0) goto L_2d13d8;
    return sub_23A37C(r0, r4);
L_2d21d0:
    t175 = (u32)sub_320C24(0x378, 0, 0, r3);
    t176 = xr.r1;
    r0 = t175;
    r1 = t176;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t175 == 0) goto L_2d13d8;
    return sub_1D970C(r0, r4, ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : r2)));
L_2d2200:
    t177 = (u32)sub_320C24(0x37c, 0, 0, r3);
    t178 = xr.r1;
    r0 = t177;
    r1 = t178;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t177 == 0) goto L_2d13d8;
    return sub_32AA78(r0, r4);
L_2d2224:
    t179 = (u32)sub_320C24(0x3c0, 0, 0, r3);
    t180 = xr.r1;
    r0 = t179;
    r1 = t180;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t179 == 0) goto L_2d13d8;
    return sub_328920(r0, r4);
L_2d2248:
    t181 = (u32)sub_320C24(0x3c4, 0, 0, r3);
    t182 = xr.r1;
    r0 = t181;
    r1 = t182;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t181 == 0) goto L_2d13d8;
    return sub_210BE8(r0, r4);
L_2d226c:
    t183 = (u32)sub_320C24(0x38c, 0, 0, r3);
    t184 = xr.r1;
    r0 = t183;
    r1 = t184;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t183 == 0) goto L_2d13d8;
    return sub_2019D4(r0, r4, r5);
L_2d2294:
    t185 = (u32)sub_320C24(0x3bc, 0, 0, r3);
    t186 = xr.r1;
    r0 = t185;
    r1 = t186;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t185 == 0) goto L_2d13d8;
    return sub_32D774(r0, r4, r5);
L_2d22bc:
    t187 = (u32)sub_320C24(0x3e4, 0, 0, r3);
    t188 = xr.r1;
    r0 = t187;
    r1 = t188;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t187 == 0) goto L_2d13d8;
    return sub_1EC868(r0, r4);
L_2d22e0:
    t189 = (u32)sub_320C24(0x36c, 0, 0, r3);
    t190 = xr.r1;
    r0 = t189;
    r1 = t190;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t189 == 0) goto L_2d13d8;
    return sub_1ED5F8(r0, r4);
L_2d2304:
    t191 = (u32)sub_320C24(0x4c0, 0, 0, r3);
    t192 = xr.r1;
    r0 = t191;
    r1 = t192;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t191 == 0) goto L_2d13d8;
    return sub_220490(r0, r4);
L_2d2328:
    t193 = (u32)sub_320C24(0x5d8, 0, 0, r3);
    t194 = xr.r1;
    r0 = t193;
    r1 = t194;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t193 == 0) goto L_2d13d8;
    return sub_242E64(r0, r4, r5);
L_2d2350:
    t195 = (u32)sub_320C24(0x370, 0, 0, r3);
    t196 = xr.r1;
    r0 = t195;
    r1 = t196;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t195 == 0) goto L_2d13d8;
    return sub_238568(r0, r4);
L_2d2374:
    t197 = (u32)sub_320C24(0x360, 0, 0, r3);
    t198 = xr.r1;
    r0 = t197;
    r1 = t198;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t197 == 0) goto L_2d13d8;
    return sub_32A15C(r0, r4);
L_2d2398:
    t199 = (u32)sub_320C24(0x370, 0, 0, r3);
    t200 = xr.r1;
    r0 = t199;
    r1 = t200;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t199 == 0) goto L_2d13d8;
    return sub_1EA5E0(r0, r4);
L_2d23bc:
    t201 = (u32)sub_320C24(0x38c, 0, 0, r3);
    t202 = xr.r1;
    r0 = t201;
    r1 = t202;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t201 == 0) goto L_2d13d8;
    return sub_2437A8(r0, r4);
L_2d23e0:
    t203 = (u32)sub_320C24(0x3b0, 0, 0, r3);
    t204 = xr.r1;
    r0 = t203;
    r1 = t204;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t203 == 0) goto L_2d13d8;
    return sub_25F444(r0, r4, r5);
L_2d2408:
    t205 = (u32)sub_320C24(0x374, 0, 0, r3);
    t206 = xr.r1;
    r0 = t205;
    r1 = t206;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t205 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = 1;
    t207 = (u32)sub_3299C4(r0, r4, r5, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t207;
L_2d243c:
    t208 = (u32)sub_320C24(0x3a0, 0, 0, r3);
    t209 = xr.r1;
    r0 = t208;
    r1 = t209;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t208 == 0) goto L_2d13d8;
    return sub_22703C(r0, r4);
L_2d2460:
    t210 = (u32)sub_320C24(0x980, 0, 0, r3);
    t211 = xr.r1;
    r0 = t210;
    r1 = t211;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t210 == 0) goto L_2d13d8;
    return sub_225CAC(r0, r4);
L_2d2484:
    t212 = (u32)sub_320C24(0x3f8, 0, 0, r3);
    t213 = xr.r1;
    r0 = t212;
    r1 = t213;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t212 == 0) goto L_2d13d8;
    return sub_1D89B4(r0, r4);
L_2d24a8:
    t214 = (u32)sub_320C24(0x464, 0, 0, r3);
    t215 = xr.r1;
    r0 = t214;
    r1 = t215;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t214 == 0) goto L_2d13d8;
    return sub_23A708(r0, r4);
L_2d24cc:
    t216 = (u32)sub_320C24(0x520, 0, 0, r3);
    t217 = xr.r1;
    r0 = t216;
    r1 = t217;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t216 == 0) goto L_2d13d8;
    return sub_1B3598(r0, r4);
L_2d24f0:
    t218 = (u32)sub_320C24(0x374, 0, 0, r3);
    t219 = xr.r1;
    r0 = t218;
    r1 = t219;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t218 == 0) goto L_2d13d8;
    return sub_1CBB00(r0, r4);
L_2d2514:
    t220 = (u32)sub_320C24(0x35c, 0, 0, r3);
    t221 = xr.r1;
    r0 = t220;
    r1 = t221;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t220 == 0) goto L_2d13d8;
    return sub_2E804C(r0, r4);
L_2d2538:
    t222 = (u32)sub_320C24(0x408, 0, 0, r3);
    t223 = xr.r1;
    r0 = t222;
    r1 = t223;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t222 == 0) goto L_2d13d8;
    return sub_21215C(r0, r4, r5);
L_2d2560:
    return 0;
}

// 0x2d1880: machine-generated draft
GFUNC(0x2d1880, u32, sub_2D1880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r1 = 1;
    goto L_2d188c;
L_2d188c:
    *G<u8>(r0 + 0x387) = r1;
    return r0;
}

// 0x2d257c: machine-generated draft
// not decompiled yet: sub_321408
GFUNC(0x2d257c, u32, sub_2D257C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5b1e64);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e64, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae50) = 1.0f;
            *G<float>(0x60ae54) = 0.0f;
            *G<float>(0x60ae58) = 0.0f;
            *G<float>(0x60ae5c) = 0.0f;
            *G<float>(0x60ae60) = 1.0f;
            *G<float>(0x60ae64) = 0.0f;
            r0 = 0x5b1e64;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x60ae5c;
        }
    }
    return 0x60ae50;
}

// 0x2d25e4: machine-generated draft
// not decompiled yet: sub_31E8B4, sub_320DD4
GFUNC(0x2d25e4, u32, sub_2D25E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{};
    r4 = r0;
    r6 = 0x5408e8;
    r5 = r1;
L_2d25f4:
    t1 = (u32)sub_31E8B4(r4, r5, r2, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 8);
        r0 = t2;
        if (t2 == 0) goto L_2d262c;
    }
    t4 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d25f4;
L_2d262c:
    return r0;
}

// 0x2d2634: machine-generated draft
// not decompiled yet: sub_1E2B90
GFUNC(0x2d2634, u32, sub_2D2634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    return sub_1E2B90(*G<u32>(0x540c70), r1, r2, r3, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
}

// 0x2d2644: machine-generated draft
GFUNC(0x2d2644, u32, sub_2D2644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0 + 0xd18) + 0x282);
    return t2;
}

// 0x2d2654: machine-generated draft
// not decompiled yet: sub_20E72C, sub_2B95D0, sub_2F2464, sub_2F53CC, sub_2F59FC, sub_2F64CC, sub_305FF8, sub_30A05C, sub_3183BC
GFUNC(0x2d2654, u32, sub_2D2654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t19{}, t20{}, t21{}, t23{}, t24{}, t26{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2d2708{}, cnd_2d2750{}, cnd_2d27e4{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 1);
    r7 = r0;
    r8 = r1;
    r6 = t1;
    r9 = 0x530640;
    if (t1 == 0) {
        *G<u8>(r7 + 1) = 1;
        t3 = (u32)sub_2F2464(*G<u32>(r9), 0x36, 0, fr + 0);
        t4 = (u32)sub_3183BC(fr + 8, 8, 0xffffffff);
        r4 = 1;
        r0 = 0;
        r3 = 0;
        r2 = fr + 8;
        r1 = 0;
        r14 = 0;
        r5 = fr + 0;
    L_2d26ac:
        t5 = *G<u8>(r5 + r0);
        r1 = t5;
        if (t5 < 8) {
            t6 = (u32)(s32)*G<s8>(r2 + r1);
            if ((t6 + 1) == 0) { *G<u8>(r2 + r1) = r0; }
            r3 = t6;
            if ((t6 + 1) != 0) {
                *G<u8>(fr + 0) = 0;
                *G<u8>(fr + 4) = 4;
                *G<u8>(fr + 1) = r4;
                *G<u8>(fr + 5) = 5;
                *G<u8>(fr + 2) = 2;
                *G<u8>(fr + 6) = 6;
                *G<u8>(fr + 3) = 3;
                *G<u8>(fr + 7) = 7;
                r0 = 0;
                r3 = 4;
                r12 = 5;
                r1 = 2;
                r10 = 6;
                r2 = 3;
                r11 = 7;
                goto L_2d2714;
            }
        }
        cnd_2d2708 = (s32)(r0 + 1) < (s32)8;
        r0 = r0 + 1;
        if (cnd_2d2708) goto L_2d26ac;
    L_2d2714:
        t8 = (u32)sub_2F64CC();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8 - 1;
        if (!((s32)(t8 - 1) < 0)) {
        L_2d2728:
            t10 = *G<u8>(r5 + r4);
            r1 = t10;
            if (t10 < 8) {
                if (r1 != r4) {
                    t12 = (u32)sub_2B95D0(*G<u32>(r9) + 0xba8, r1, r4, 0, f0, f1, 0, 0, f2, f3);
                    r0 = t12;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            cnd_2d2750 = !((s32)(r4 - 1) < 0);
            r4 = r4 - 1;
            if (cnd_2d2750) goto L_2d2728;
        }
        t14 = (u32)sub_2F59FC(*G<u32>(r9) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = (u32)sub_2F64CC();
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t16;
    r4 = 0;
    if ((s32)t16 > (s32)0) {
    L_2d277c:
        t19 = (u32)sub_30A05C(*G<u32>(r9) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t20 = *G<u8>(t19 + 0xc);
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 != 0) {
            t21 = (u32)(s32)*G<s16>(r0 + 0x5c);
            r0 = t21;
            if ((s32)t21 <= (s32)0) {
                if (r8 != 0) {
                    t23 = (u32)sub_305FF8(*G<u32>(r9) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                    t24 = xr.r1;
                    r0 = t23;
                    r1 = t24;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t23 != 0) goto L_2d27e4;
                }
                t26 = (u32)sub_20E72C(*G<u32>(r9) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    L_2d27e4:
        cnd_2d27e4 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_2d27e4) goto L_2d277c;
    }
    if (r6 == 0) {
        return sub_2F53CC(r7, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2d2814: machine-generated draft
GFUNC(0x2d2814, u32, sub_2D2814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_2d285c{};
    t1 = *G<u16>(r0 + 2);
    r12 = t1;
    r3 = 0xffff;
    r1 = ((t1 == 0xffff) ? 0 : r1);
    if (t1 == 0xffff) {
    L_2d282c:
        r2 = r1 & 0xff;
        if (r12 == r3) {
            if (r2 < 5) {
                t2 = *G<u16>((r0 + (r2 << 1)) + 0x32);
                r2 = t2;
                if (t2 != 0) {
                    return 1;
                }
            }
        }
        cnd_2d285c = (s32)(r1 + 1) < (s32)5;
        r1 = r1 + 1;
        if (cnd_2d285c) goto L_2d282c;
    }
    return 0;
}

// 0x2d2878: machine-generated draft
GFUNC(0x2d2878, u32, sub_2D2878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(0x5361e4) + 0x28);
    if (t2 != 0) { t3 = *G<u32>(t2 + 4); }
    return ((t2 != 0) ? t3 : t2);
}

// 0x2d2894: machine-generated draft
// not decompiled yet: sub_30A1B4
GFUNC(0x2d2894, u32, sub_2D2894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_30A1B4(0x21, r0 & 0xff);
}

// 0x2d28a0: machine-generated draft
// not decompiled yet: sub_4045CC
GFUNC(0x2d28a0, u32, sub_2D28A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_2d28e8{};
    *G<u8>(r0 + 0xf2d2) = 0;
    *G<u8>(r0 + 0xf2d3) = 0xff;
    *G<u8>(r0 + 0xf2d4) = 0;
    *G<u8>(r0 + 0xf2d5) = 0;
    *G<u8>(r0 + 0xf2d6) = 0;
    t1 = *G<u16>(r0 + 0xf1ec);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0xf000) : r7) + 0x1f0) : ((t1 > 0) ? (r0 + 0xf000) : r7));
    t3 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0xf000) : r6) + 0x1e4) : ((t1 > 0) ? (r0 + 0xf000) : r6));
    r1 = t1;
    r2 = 0;
    r3 = 0xff;
    r5 = r0 + 0xf100;
    r4 = 0;
    r7 = t2;
    r6 = t3;
    if (t1 > 0) {
    L_2d28e8:
        t5 = (u32)sub_4045CC(r7 + ((u32)*G<u8>(r6 + r4) << 5));
        t6 = *G<u16>(r5 + 0xec);
        cnd_2d28e8 = t6 > (r4 + 1);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2d28e8) goto L_2d28e8;
    }
    return r0;
}

// 0x2d2908: machine-generated draft
GFUNC(0x2d2908, u32, sub_2D2908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xa47) = ((r1 >= 0x4e) ? 0 : r1);
    return r0;
}

// 0x2d2918: machine-generated draft
// not decompiled yet: sub_2DEDB0, sub_3154A4
GFUNC(0x2d2918, u32, sub_2D2918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{};
    u32 t11{}, t15{}, t22{}, t3{}, t4{}, t5{}, t6{};
    float t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t7{};
    bool cnd_2d2a1c{}, cnd_2d2a3c{};
    const Frame fr(56);   // 56 bytes of locals
    t3 = (u32)sub_3154A4(*G<u32>(*G<u32>(r0) + 0x10) + 0x14, r1, fr + 0);
    t4 = *G<u32>(fr + 0);
    r5 = r0;
    r4 = r2;
    r14 = 0;
    r1 = t4;
    r3 = fr + 0;
    r2 = 0x3727c5ac;
    r0 = t3;
    if ((s32)t4 < (s32)0x3727c5ac) {
        r0 = r2 | (r2 << 0x1a);
        if (r1 < (r2 | (r2 << 0x1a))) {
            t5 = *G<u32>(fr + 4);
            r1 = t5;
            if ((s32)t5 < (s32)r2) {
                if (r1 < r0) {
                    t6 = *G<u32>(fr + 8);
                    r1 = t6;
                    if ((s32)t6 < (s32)r2) {
                        if (r1 < r0) goto L_2d2a58;
                    }
                }
            }
        }
    }
    t7 = subf_31548C(r3);
    *G<float>(fr + 0) = *G<float>(fr + 0) * (1.0f / ((t7 <= 0.0f) ? 0.0f : sqrtf(t7)));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (1.0f / ((t7 <= 0.0f) ? 0.0f : sqrtf(t7)));
    *G<float>(fr + 8) = *G<float>(fr + 8) * (1.0f / ((t7 <= 0.0f) ? 0.0f : sqrtf(t7)));
    t11 = *G<u32>(r5);
    t12 = *G<float>(r4);
    t13 = *G<float>(r4 + 4);
    t14 = *G<float>(r4 + 8);
    t15 = (u32)sub_2DEDB0(fr + 0xc, t11, r2, r3);
    t16 = *G<float>(fr + 0);
    t17 = *G<float>(fr + 4);
    t18 = *G<float>(fr + 8);
    t19 = *G<float>(fr + 0xc);
    t20 = *G<float>(fr + 0x10);
    t21 = *G<float>(fr + 0x14);
    r0 = fr + 0xc;
    r14 = 0;
    f0 = t19;
    f1 = t20;
    f2 = t21;
    f19 = 0.0f;
    f3 = t18;
    r1 = 0;
    f16 = t12;
    f17 = t13;
    f18 = t14;
    r2 = 0;
    r3 = 0;
    f4 = t17;
    f5 = t16;
    f6 = ((t19 * t16) + t20 * t17) + t21 * t18;
    if ((((t19 * t16) + t20 * t17) + t21 * t18) > 0.0f) {
        t22 = *G<u8>(r5 + 0x1c);
        r0 = ((t22 != 4) ? 0 : t22);
        if (t22 != 4) goto L_2d2a5c;
    }
    cnd_2d2a1c = !((((f16 * f5) + f17 * f4) + f18 * f3) < -0.7072135806083679f);
    f5 = ((f16 * f5) + f17 * f4) + f18 * f3;
    f7 = -0.7072135806083679f;
    f6 = 0.7072135806083679f;
    if (!(cnd_2d2a1c)) {
        cnd_2d2a3c = (((f16 * f0) + f17 * f1) + f18 * f2) > f6;
        r0 = (((((f16 * f0) + f17 * f1) + f18 * f2) > f6) ? 2 : r0);
        f0 = ((f16 * f0) + f17 * f1) + f18 * f2;
        if (cnd_2d2a3c) goto L_2d2a5c;
    }
L_2d2a58:
    r0 = 1;
L_2d2a5c:
    return r0;
}
