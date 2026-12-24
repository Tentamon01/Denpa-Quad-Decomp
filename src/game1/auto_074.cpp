// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2ce58c: machine-generated draft
// not decompiled yet: sub_1AC3DC, sub_1AC62C, sub_1AC6B0, sub_1AC6EC, sub_1B59FC, sub_1FCE94, sub_20344C, sub_20A618
GFUNC(0x2ce58c, u32, sub_2CE58C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t114{}, t129{}, t130{}, t55{};
    bool cnd_2ce868{}, cnd_2cead0{}, cnd_2ceadc{};
    const Frame fr(512, 32);   // 480 bytes of locals, 8 stack arguments
    *G<u32>(fr + 480) = a4;
    *G<u32>(fr + 484) = a5;
    *G<u32>(fr + 488) = a6;
    *G<u32>(fr + 492) = a7;
    *G<u32>(fr + 496) = a8;
    *G<u32>(fr + 500) = a9;
    *G<u32>(fr + 504) = a10;
    *G<u32>(fr + 508) = a11;
    *G<u32>(fr + 464) = r0;
    *G<u32>(fr + 468) = r1;
    *G<u32>(fr + 472) = r2;
    *G<u32>(fr + 476) = r3;
    t1 = *G<u32>(fr + 0x1d8);
    r11 = r1;
    r0 = t1;
    if (r1 != t1) {
    L_2ce5ac:
        t2 = *G<u32>(r11);
        r6 = t2;
        r4 = 0x2f0b7c;
        r7 = fr + 0x1dc;
        if (t2 == 0) goto L_2ce618;
        t5 = vcall(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3);
        t129 = xr.s0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t129;
    L_2ce5d0:
        if (r0 != r4) goto L_2ce60c;
        r5 = r6;
        if (r6 != 0) {
            t6 = *G<u32>(r6 + 0x220);
            *G<u8>(t6 + 0x18) = 0;
            r0 = t6;
            r1 = 0;
        }
    L_2ce5ec:
        t7 = *G<u8>(r6 + 0x1f6);
        r0 = t7;
        if (t7 == 0) goto L_2ceadc;
        t8 = *G<u32>(r6 + 0x38);
        r1 = t8;
        r0 = 1 & ~t8;
        if ((1 & ~t8) == 0) goto L_2ce620;
        goto L_2ceadc;
    L_2ce60c:
        t9 = *G<u32>(r0);
        r0 = t9;
        if (t9 != 0) goto L_2ce5d0;
    L_2ce618:
        r5 = 0;
        goto L_2ce5ec;
    L_2ce620:
        if (r5 != 0) {
            t10 = *G<u8>(r5 + 0x230);
            r0 = t10;
            if (t10 == 0) {
                t11 = *G<u32>(r5 + 0x220);
                t12 = *G<u32>(fr + 0x1dc);
                t13 = *G<u32>(fr + 0x1e0);
                t15 = (u32)sub_1AC6EC(t12, t11, t13, *G<u32>(fr + 0x1e8), f0);
                r4 = fr + 0x1dc;
                r1 = 0;
                r0 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t18 = *G<u32>(*G<u32>(*G<u32>(r5 + 0x220) + 8) + 0x28);
            t19 = *G<u32>(fr + 0x1e8);
            t20 = (((1 & ~t18) != 0) ? 0 : (((1 & ~t18) == 0) ? 1 : (1 & ~t18)));
            r0 = t20;
            r1 = t19;
            r4 = t19 + 0x148;
            if (t20 != 0) {
                t21 = (u32)sub_1B59FC(fr + 0x38, r6 + 0x8c);
                t22 = (u32)sub_20344C(r6 + 0x1bc, r4, fr + 0x38);
                r8 = fr + 0x38;
                r1 = 0;
                r0 = t22;
                r2 = 0;
                r14 = 0;
            } else {
                t23 = *G<u32>(r6 + 0xf8);
                r0 = (t23 & 0x200) >> 9;
                if (((t23 & 0x200) >> 9) != 0) {
                    t24 = (u32)sub_20A618(r6 + 0x1bc, r4);
                    r1 = 0;
                    r0 = t24;
                    r2 = 0;
                    r14 = 0;
                } else {
                    t25 = (u32)sub_1FCE94(fr + 0, r6 + 0x8c);
                    t26 = (u32)sub_1AC6B0(fr + 0x68, fr + 0);
                    t27 = (u32)sub_20344C(fr + 0x98, fr + 0, fr + 0x68);
                    t28 = (u32)sub_20344C(r6 + 0x1bc, r4, fr + 0x98);
                    r8 = fr + 0x98;
                    r1 = 0;
                    r0 = t28;
                    r2 = 0;
                    r14 = 0;
                    r9 = fr + 0x68;
                }
            }
            t29 = *G<u8>(r7 + 0x10);
            t30 = *G<u32>(r5 + 0x170);
            t31 = *G<u32>(r5 + 0x174);
            t32 = *G<u8>(r6 + 0x1f4);
            r0 = r5 + 0x170;
            r1 = t29 | t32;
            r4 = t30;
            r7 = t31;
            r2 = t32;
            if (t30 == t31) {
                t33 = *G<u32>(r5 + 8);
                t34 = *G<u32>(t33 + 0xb8);
                t35 = *G<u32>(t33 + 0xb4);
                t36 = ((t34 == 0) ? 0 : ((t34 != 0) ? (t34 + (t33 + 0xb8)) : r4)) + (t35 << 2);
                r0 = t35;
                r2 = t33 + 0xb8;
                r3 = t34;
                r4 = ((t34 == 0) ? 0 : ((t34 != 0) ? (t34 + (t33 + 0xb8)) : r4));
                r7 = t36;
            }
            t37 = *G<u32>(fr + 0x184);
            t38 = *G<u32>(r5 + 8);
            t39 = *G<u32>(fr + 0x1e8);
            t40 = *G<u32>(fr + 0x1e4);
            *G<u32>(fr + 0x18c) = t38;
            *G<u32>(fr + 0x184) = r1 | (t37 & 0xffffff00);
            r2 = t37 & 0xffffff00;
            r0 = t38;
            r9 = t39;
            r10 = t40;
            r1 = r1 | (t37 & 0xffffff00);
            r6 = r5;
            if (r4 == r7) goto L_2ceadc;
            *G<u32>(fr + 0x130) = r1 & 0xff;
            r0 = r1 & 0xff;
            f16 = 0.0f;
        L_2ce780:
            t41 = *G<u32>(r4);
            t42 = (u32)sub_1AC62C(r6, ((t41 == 0) ? 0 : ((t41 != 0) ? (t41 + r4) : r1)));
            r0 = t42;
            r5 = ((t41 == 0) ? 0 : ((t41 != 0) ? (t41 + r4) : r1));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r1 = ((t41 == 0) ? 0 : ((t41 != 0) ? (t41 + r4) : r1));
            if (t42 == 0) goto L_2ce868;
            t43 = *G<u32>(r5 + 0x1c);
            t44 = *G<u32>(r6 + 0x164);
            t47 = *G<u32>(*G<u32>(*G<u32>(t44 + (t43 << 2)) + 0x2c) + 0x20);
            r0 = (u32)(s32)(s8)(((t47 & 0xff) != 1) ? 0 : (t47 & 0xff));
            r1 = t44;
            f0 = (((u32)(s32)(s8)(((t47 & 0xff) != 1) ? 0 : (t47 & 0xff)) == 0) ? f16 : f0);
            if ((u32)(s32)(s8)(((t47 & 0xff) != 1) ? 0 : (t47 & 0xff)) == 0) goto L_2ce828;
            t48 = *G<u32>(fr + 0x18c);
            t49 = *G<u32>(r5 + 0x18);
            t50 = *G<u32>(t48 + 0xc8);
            t51 = *G<u32>(((t50 != 0) ? (t50 + (t48 + 0xc8)) : t50) + (t49 << 2));
            t52 = ((t51 != 0) ? (t51 + (((t50 != 0) ? (t50 + (t48 + 0xc8)) : t50) + (t49 << 2))) : r8);
            t53 = *G<u32>(((t51 == 0) ? 0 : t52) + 0x2c);
            r1 = ((t50 != 0) ? (t50 + (t48 + 0xc8)) : t50) + (t49 << 2);
            r0 = t53;
            r2 = t48 + 0xc8;
            r8 = ((t51 == 0) ? 0 : t52);
            if (t53 == 1) goto L_2ce878;
            t54 = *G<u32>(r8 + 0x1c);
            r0 = ((t54 != 0) ? (t54 + (r8 + 0x1c)) : t54) + 4;
            r2 = r9;
            r1 = r6 + 0x8c;
            r8 = r8 + 0x1c;
        L_2ce824:
            t55 = subf_1AC330(r0, r1, r2);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t55;
        L_2ce828:
            t56 = *G<u32>(r5 + 0x1c);
            t60 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r6 + 0x164) + (t56 << 2)) + 0x2c) + 0x20);
            *G<u32>(fr + 0x140) = 0;
            *G<u32>(fr + 0x144) = 0;
            *G<u32>(fr + 0x148) = r5;
            *G<u32>(fr + 0x14c) = r6;
            t62 = (u32)sub_1AC3DC(r10, fr + 0x140, t60 & 0xff, *G<u32>(fr + 0x130), f0);
            r1 = 0;
            r0 = t62;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        L_2ce868:
            cnd_2ce868 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_2ce868) goto L_2ce780;
            goto L_2ceadc;
        L_2ce878:
            t63 = *G<u32>(r8 + 0x30);
            t64 = *G<u32>(((t63 != 0) ? (t63 + (r8 + 0x30)) : t63));
            t65 = ((t64 != 0) ? (t64 + ((t63 != 0) ? (t63 + (r8 + 0x30)) : t63)) : t64);
            t66 = *G<u32>(t65 + 4);
            t67 = ((t66 == 0) ? 0 : ((t66 != 0) ? ((t65 + 4) + t66) : (t65 + 4)));
            *G<u32>(fr + 0x198) = *G<u32>(t67);
            t69 = *G<u32>(r6 + 0x220);
            t72 = vcallx(t69, 7, *G<u32>(*G<u32>(t69) + 0x1c), r2, r3, f0);
            t73 = *G<u32>(fr + 0x198);
            t74 = *G<u32>(t72 + 4);
            t75 = *G<u32>(r8 + 0x1c);
            r1 = t74 + ((t73 + (t73 << 1)) << 4);
            r0 = ((t75 != 0) ? (t75 + (r8 + 0x1c)) : t75) + 4;
            r2 = r9;
            r3 = 0;
            r14 = 0;
            r8 = r8 + 0x1c;
            goto L_2ce824;
        }
        t76 = *G<u32>(r6 + 0xf8);
        t77 = *G<u32>(fr + 0x1e8);
        r0 = (t76 & 0x200) >> 9;
        r1 = t77;
        r4 = t77 + 0x148;
        if (((t76 & 0x200) >> 9) != 0) {
            t78 = (u32)sub_20A618(r6 + 0x1bc, r4);
            r1 = 0;
            r0 = t78;
            r2 = 0;
            r14 = 0;
        } else {
            t79 = (u32)sub_1FCE94(fr + 0xc8, r6 + 0x8c);
            t80 = (u32)sub_1AC6B0(fr + 0xf8, fr + 0xc8);
            t81 = (u32)sub_20344C(fr + 0x150, fr + 0xc8, fr + 0xf8);
            t82 = (u32)sub_20344C(r6 + 0x1bc, r4, fr + 0x150);
            r5 = fr + 0x150;
            r1 = 0;
            r0 = t82;
            r2 = 0;
            r14 = 0;
            r8 = fr + 0xf8;
        }
        r0 = r6;
        if (r6 != 0) {
            t85 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
            t130 = xr.s0;
            if (t85 == 0x2f0b70) { t86 = *G<u8>(r7 + 0x11); }
            r1 = 0x2f0b70;
            r0 = ((t85 == 0x2f0b70) ? t86 : t85);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t130;
            if (t85 == 0x2f0b70) goto L_2ce984;
        }
        r0 = *G<u8>(r7 + 0x10);
    L_2ce984:
        t88 = *G<u8>(r6 + 0x1f4);
        t89 = *G<u32>(r6 + 0x170);
        t90 = *G<u32>(r6 + 0x174);
        r2 = r6 + 0x170;
        r1 = t88 | r0;
        r4 = t89;
        r7 = t90;
        if (t89 == t90) {
            t91 = *G<u32>(r6 + 8);
            t92 = *G<u32>(t91 + 0xb8);
            t93 = *G<u32>(t91 + 0xb4);
            t94 = ((t92 == 0) ? 0 : ((t92 != 0) ? (t92 + (t91 + 0xb8)) : r4)) + (t93 << 2);
            r0 = t93;
            r2 = t91 + 0xb8;
            r3 = t92;
            r4 = ((t92 == 0) ? 0 : ((t92 != 0) ? (t92 + (t91 + 0xb8)) : r4));
            r7 = t94;
        }
        t95 = *G<u32>(fr + 0x180);
        t96 = *G<u32>(r6 + 8);
        t97 = *G<u32>(fr + 0x1e8);
        t98 = *G<u32>(fr + 0x1e4);
        *G<u32>(fr + 0x180) = r1 | (t95 & 0xffffff00);
        *G<u32>(fr + 0x188) = t96;
        r2 = t95 & 0xffffff00;
        r0 = t96;
        r8 = t97;
        r9 = t98;
        f16 = ((r4 != r7) ? 0.0f : f16);
        r10 = r1 | (t95 & 0xffffff00);
        r1 = r1 | (t95 & 0xffffff00);
        if (r4 != r7) {
        L_2ce9ec:
            t99 = *G<u32>(r4);
            t100 = (u32)sub_1AC62C(r6, ((t99 == 0) ? 0 : ((t99 != 0) ? (t99 + r4) : r1)));
            r0 = t100;
            r5 = ((t99 == 0) ? 0 : ((t99 != 0) ? (t99 + r4) : r1));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r1 = ((t99 == 0) ? 0 : ((t99 != 0) ? (t99 + r4) : r1));
            if (t100 != 0) {
                t101 = *G<u32>(r5 + 0x1c);
                t102 = *G<u32>(r6 + 0x164);
                t105 = *G<u32>(*G<u32>(*G<u32>(t102 + (t101 << 2)) + 0x2c) + 0x20);
                r0 = (u32)(s32)(s8)(((t105 & 0xff) != 1) ? 0 : (t105 & 0xff));
                r1 = t102;
                r2 = r8;
                f0 = (((u32)(s32)(s8)(((t105 & 0xff) != 1) ? 0 : (t105 & 0xff)) == 0) ? f16 : f0);
                if ((u32)(s32)(s8)(((t105 & 0xff) != 1) ? 0 : (t105 & 0xff)) != 0) {
                    t106 = *G<u32>(fr + 0x188);
                    t107 = *G<u32>(r5 + 0x18);
                    t108 = *G<u32>(t106 + 0xc8);
                    t109 = ((t108 == 0) ? 0 : ((t108 != 0) ? ((t106 + 0xc8) + t108) : (t106 + 0xc8)));
                    t110 = *G<u32>(t109 + (t107 << 2));
                    t111 = ((t110 == 0) ? 0 : ((t110 != 0) ? ((t109 + (t107 << 2)) + t110) : (t109 + (t107 << 2))));
                    t112 = *G<u32>(t111 + 0x1c);
                    t113 = ((t112 == 0) ? 0 : ((t112 != 0) ? ((t111 + 0x1c) + t112) : (t111 + 0x1c)));
                    t114 = subf_1AC330(t113 + 4, r6 + 0x8c, r2);
                    r1 = 0;
                    r0 = 0;
                    r3 = t108;
                    r2 = 0;
                    r14 = 0;
                    f0 = t114;
                }
                t115 = *G<u32>(r5 + 0x1c);
                t119 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r6 + 0x164) + (t115 << 2)) + 0x2c) + 0x20);
                *G<u32>(fr + 0x130) = 0;
                *G<u32>(fr + 0x134) = 0;
                *G<u32>(fr + 0x138) = r5;
                *G<u32>(fr + 0x13c) = r6;
                t120 = (u32)sub_1AC3DC(r9, fr + 0x130, t119 & 0xff, r10 & 0xff, f0);
                r1 = 0;
                r0 = t120;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
            cnd_2cead0 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_2cead0) goto L_2ce9ec;
        }
    L_2ceadc:
        t121 = *G<u32>(fr + 0x1d8);
        cnd_2ceadc = (r11 + 4) != t121;
        r0 = t121;
        r11 = r11 + 4;
        if (cnd_2ceadc) goto L_2ce5ac;
    }
    t122 = *G<u32>(fr + 0x1d0);
    t123 = *G<u32>(fr + 0x1dc);
    t124 = *G<u32>(fr + 0x1e0);
    t125 = *G<u32>(fr + 0x1e4);
    t126 = *G<u32>(fr + 0x1e8);
    t127 = *G<u32>(fr + 0x1ec);
    t128 = *G<u32>(fr + 0x1f0);
    *G<u32>(t122) = t123;
    *G<u32>(t122 + 4) = t124;
    *G<u32>(t122 + 8) = t125;
    *G<u32>(t122 + 0xc) = t126;
    *G<u32>(t122 + 0x10) = t127;
    *G<u32>(t122 + 0x14) = t128;
    return t122;
}

// 0x2ceb24: machine-generated draft
// not decompiled yet: sub_1AC3DC, sub_1AC62C, sub_1AC6B0, sub_1AC6EC, sub_1B59FC, sub_1FCE94, sub_20344C, sub_204D94, sub_20A618, sub_2CBFB0
GFUNC(0x2ceb24, u32, sub_2CEB24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f8{}, f9{}, f10{}, f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t11{}, t113{}, t114{}, t115{}, t116{}, t117{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t44{}, t5{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t66{}, t69{}, t7{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t99{};
    float t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t139{}, t140{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t67{}, t96{}, t97{}, t98{};
    bool cnd_2cee3c{}, cnd_2cf07c{}, cnd_2cf088{};
    const Frame fr(560, 32);   // 528 bytes of locals, 8 stack arguments
    *G<u32>(fr + 528) = a4;
    *G<u32>(fr + 532) = a5;
    *G<u32>(fr + 536) = a6;
    *G<u32>(fr + 540) = a7;
    *G<u32>(fr + 544) = a8;
    *G<u32>(fr + 548) = a9;
    *G<u32>(fr + 552) = a10;
    *G<u32>(fr + 556) = a11;
    *G<u32>(fr + 512) = r0;
    *G<u32>(fr + 516) = r1;
    *G<u32>(fr + 520) = r2;
    *G<u32>(fr + 524) = r3;
    t1 = *G<u32>(fr + 0x208);
    r11 = r1;
    r0 = t1;
    if (r1 == t1) goto L_2cf098;
L_2ceb44:
    t2 = *G<u32>(r11);
    r5 = t2;
    r4 = 0x2f0b7c;
    r6 = fr + 0x20c;
    if (t2 == 0) goto L_2cebb0;
    t5 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
    t140 = xr.s0;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t140;
L_2ceb68:
    if (r0 != r4) goto L_2ceba4;
    r7 = r5;
    if (r5 != 0) {
        t6 = *G<u32>(r5 + 0x220);
        *G<u8>(t6 + 0x18) = 0;
        r0 = t6;
        r1 = 0;
    }
L_2ceb84:
    t7 = *G<u8>(r5 + 0x1f6);
    r0 = t7;
    if (t7 == 0) goto L_2cf088;
    t8 = *G<u32>(r5 + 0x38);
    r1 = t8;
    r0 = 1 & ~t8;
    if ((1 & ~t8) == 0) goto L_2cebb8;
    goto L_2cf088;
L_2ceba4:
    t9 = *G<u32>(r0);
    r0 = t9;
    if (t9 != 0) goto L_2ceb68;
L_2cebb0:
    r7 = 0;
    goto L_2ceb84;
L_2cebb8:
    if (r7 != 0) {
        t10 = *G<u8>(r7 + 0x230);
        r0 = t10;
        if (t10 == 0) {
            t11 = *G<u32>(r7 + 0x220);
            t12 = *G<u32>(fr + 0x20c);
            t13 = *G<u32>(fr + 0x210);
            t15 = (u32)sub_1AC6EC(t12, t11, t13, *G<u32>(fr + 0x218), f0);
            r4 = fr + 0x20c;
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t18 = *G<u32>(*G<u32>(*G<u32>(r7 + 0x220) + 8) + 0x28);
        t19 = *G<u32>(fr + 0x218);
        t20 = (((1 & ~t18) != 0) ? 0 : (((1 & ~t18) == 0) ? 1 : (1 & ~t18)));
        r0 = t20;
        r1 = t19;
        r4 = t19 + 0x148;
        if (t20 != 0) {
            t21 = (u32)sub_1B59FC(fr + 0x60, r5 + 0x8c);
            t22 = (u32)sub_20344C(r5 + 0x1bc, r4, fr + 0x60);
            r8 = fr + 0x60;
            r1 = 0;
            r0 = t22;
            r2 = 0;
            r14 = 0;
        } else {
            t23 = *G<u32>(r5 + 0xf8);
            r0 = (t23 & 0x200) >> 9;
            if (((t23 & 0x200) >> 9) != 0) {
                t24 = (u32)sub_20A618(r5 + 0x1bc, r4);
                r1 = 0;
                r0 = t24;
                r2 = 0;
                r14 = 0;
            } else {
                t25 = (u32)sub_1FCE94(fr + 0x18, r5 + 0x8c);
                t26 = (u32)sub_1AC6B0(fr + 0x90, fr + 0x18);
                t27 = (u32)sub_20344C(fr + 0xd0, fr + 0x18, fr + 0x90);
                t28 = (u32)sub_20344C(r5 + 0x1bc, r4, fr + 0xd0);
                r8 = fr + 0xd0;
                r1 = 0;
                r0 = t28;
                r2 = 0;
                r14 = 0;
                r9 = fr + 0x90;
            }
        }
        t29 = *G<u8>(r6 + 0x10);
        t30 = *G<u32>(r7 + 0x170);
        t31 = *G<u32>(r7 + 0x174);
        t32 = *G<u8>(r5 + 0x1f4);
        r0 = t29 | t32;
        r1 = t29;
        r4 = t30;
        r6 = t31;
        r2 = t32;
        if (t30 == t31) {
            t33 = *G<u32>(r7 + 8);
            t34 = *G<u32>(t33 + 0xb8);
            t35 = *G<u32>(t33 + 0xb4);
            t36 = ((t34 == 0) ? 0 : ((t34 != 0) ? (t34 + (t33 + 0xb8)) : r4)) + (t35 << 2);
            r1 = t35;
            r2 = t33 + 0xb8;
            r3 = t34;
            r4 = ((t34 == 0) ? 0 : ((t34 != 0) ? (t34 + (t33 + 0xb8)) : r4));
            r6 = t36;
        }
        t37 = *G<u32>(fr + 0x150);
        t38 = *G<u32>(fr + 0x218);
        t39 = *G<float>(fr + 0x214);
        t40 = *G<float>(r7 + 8);
        t41 = *G<float>(r7 + 0x98);
        t42 = *G<float>(r7 + 0xa8);
        t43 = *G<float>(r7 + 0xb8);
        *G<u32>(fr + 0x150) = r0 | (t37 & 0xffffff00);
        *G<float>(fr + 0x130) = t41;
        *G<float>(fr + 0x134) = t42;
        *G<float>(fr + 0x138) = t43;
        t44 = (u32)sub_204D94(fr + 0x130, t38 + 0x148, fr + 0x130);
        t45 = *G<float>(t38 + 0x1cc);
        t46 = *G<float>(t38 + 0x1dc);
        t47 = *G<float>(t38 + 0x1d0);
        t48 = *G<float>(t38 + 0x1d4);
        t49 = *G<float>(t38 + 0x1c8);
        t50 = *G<float>(t38 + 0x1e0);
        t51 = *G<float>(t38 + 0x1e4);
        t52 = *G<float>(t38 + 0x1d8);
        t53 = *G<float>(fr + 0x130);
        t54 = *G<float>(fr + 0x134);
        t55 = *G<float>(fr + 0x138);
        t56 = -(((t45 * t54) + t47 * t55) + (t48 + t49 * t53)) / (((t46 * t54) + t50 * t55) + (t51 + t52 * t53));
        r1 = fr + 0x130;
        r5 = t38;
        f17 = t39;
        f16 = t40;
        r0 = f2u(t56);
        f0 = ((t46 * t54) + t50 * t55) + (t51 + t52 * t53);
        f1 = (((s32)f2u(t56) > (s32)0x3f800000) ? 1.0f : t56);
        f2 = -(((t45 * t54) + t47 * t55) + (t48 + t49 * t53));
        r3 = fr + 0x130;
        r2 = fr + 0x130;
        r14 = 0;
        f3 = (t45 * t54) + t47 * t55;
        f4 = t48 + t49 * t53;
        f5 = (t46 * t54) + t50 * t55;
        f6 = t51 + t52 * t53;
        f7 = t50;
        f8 = t47;
        f9 = t52;
        f10 = t49;
        if ((s32)f2u(t56) <= (s32)0x3f800000) {
            f0 = 0.0f;
            f1 = fselect((f1 < 0.0f), 0.0f, f1);
        }
        t57 = *G<u32>(fr + 0x150);
        *G<u32>(fr + 0) = r7;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        *G<u32>(fr + 0xc) = r5;
        *G<float>(fr + 0x10) = f1;
        *G<u32>(fr + 0x14) = t57;
        r0 = t57;
        r1 = fr + 4;
        if (r4 == r6) goto L_2cf088;
        r8 = fr + 0;
        r9 = fr + 0x50;
        r10 = 0;
    L_2cedc0:
        t58 = *G<u32>(r4);
        t60 = (u32)sub_1AC62C(*G<u32>(fr + 0), ((t58 == 0) ? r10 : ((t58 != 0) ? (t58 + r4) : r1)));
        r0 = t60;
        r5 = ((t58 == 0) ? r10 : ((t58 != 0) ? (t58 + r4) : r1));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r1 = ((t58 == 0) ? r10 : ((t58 != 0) ? (t58 + r4) : r1));
        if (t60 == 0) goto L_2cee3c;
        t61 = *G<u32>(fr + 0);
        t62 = *G<u32>(r5 + 0x1c);
        t63 = *G<u32>(t61 + 0x164);
        t66 = *G<u32>(*G<u32>(*G<u32>(t63 + (t62 << 2)) + 0x2c) + 0x20);
        if ((t66 & 0xff) != 0) { t67 = *G<float>(fr + 0x10); }
        r1 = t63;
        r0 = t66;
        r7 = t66 & 0xff;
        f0 = (((t66 & 0xff) != 0) ? t67 : f0);
        if ((t66 & 0xff) == 0) goto L_2cee4c;
    L_2cee0c:
        *G<u32>(fr + 0x5c) = *G<u32>(fr + 0);
        *G<u32>(fr + 0x50) = 0;
        *G<u32>(fr + 0x54) = 0;
        *G<u32>(fr + 0x58) = r5;
        t69 = *G<u8>(fr + 0x14);
        t71 = (u32)sub_1AC3DC(*G<u32>(fr + 8), r9, r7, t69, f0);
        r3 = 0;
        r2 = 0;
        r0 = t71;
        r1 = 0;
        r14 = 0;
    L_2cee3c:
        cnd_2cee3c = (r4 + 4) != r6;
        r4 = r4 + 4;
        if (cnd_2cee3c) goto L_2cedc0;
        goto L_2cf088;
    L_2cee4c:
        t73 = (u32)sub_2CBFB0(r8, r5, *G<u32>(fr + 0xc), 0, f0);
        r2 = 0;
        r1 = 0;
        r0 = t73;
        r3 = 0;
        r14 = 0;
        goto L_2cee0c;
    }
    t74 = *G<u32>(r5 + 0xf8);
    t75 = *G<u32>(fr + 0x218);
    r0 = (t74 & 0x200) >> 9;
    r1 = t75;
    r4 = t75 + 0x148;
    if (((t74 & 0x200) >> 9) != 0) {
        t76 = (u32)sub_20A618(r5 + 0x1bc, r4);
        r1 = 0;
        r0 = t76;
        r2 = 0;
        r14 = 0;
    } else {
        t77 = (u32)sub_1FCE94(fr + 0x160, r5 + 0x8c);
        t78 = (u32)sub_1AC6B0(fr + 0x100, fr + 0x160);
        t79 = (u32)sub_20344C(fr + 0x190, fr + 0x160, fr + 0x100);
        t80 = (u32)sub_20344C(r5 + 0x1bc, r4, fr + 0x190);
        r7 = fr + 0x190;
        r1 = 0;
        r0 = t80;
        r2 = 0;
        r14 = 0;
        r8 = fr + 0x100;
    }
    r0 = r5;
    if (r5 != 0) {
        t83 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        if (t83 == 0x2f0b70) { t84 = *G<u8>(r6 + 0x11); }
        r1 = 0x2f0b70;
        r0 = ((t83 == 0x2f0b70) ? t84 : t83);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t83 == 0x2f0b70) goto L_2cef04;
    }
    r0 = *G<u8>(r6 + 0x10);
L_2cef04:
    t86 = *G<u8>(r5 + 0x1f4);
    t87 = *G<u32>(r5 + 0x170);
    t88 = *G<u32>(r5 + 0x174);
    r2 = r5 + 0x170;
    r1 = t86;
    r4 = t87;
    r7 = t88;
    r0 = r0 | t86;
    if (t87 == t88) {
        t89 = *G<u32>(r5 + 8);
        t90 = *G<u32>(t89 + 0xb8);
        t91 = *G<u32>(t89 + 0xb4);
        t92 = ((t90 == 0) ? 0 : ((t90 != 0) ? (t90 + (t89 + 0xb8)) : r4)) + (t91 << 2);
        r1 = t91;
        r2 = t89 + 0xb8;
        r3 = t90;
        r4 = ((t90 == 0) ? 0 : ((t90 != 0) ? (t90 + (t89 + 0xb8)) : r4));
        r7 = t92;
    }
    t93 = *G<u32>(fr + 0xcc);
    t94 = *G<u32>(r5 + 8);
    t95 = *G<u32>(fr + 0x218);
    t96 = *G<float>(r5 + 0x98);
    t97 = *G<float>(r5 + 0xa8);
    t98 = *G<float>(r5 + 0xb8);
    *G<u32>(fr + 0xcc) = r0 | (t93 & 0xffffff00);
    t99 = *G<u32>(fr + 0x214);
    *G<float>(fr + 0xc0) = t96;
    *G<float>(fr + 0xc4) = t97;
    *G<float>(fr + 0xc8) = t98;
    t100 = (u32)sub_204D94(fr + 0xc0, t95 + 0x148, fr + 0xc0);
    t101 = *G<float>(fr + 0xc4);
    t102 = *G<float>(t95 + 0x1cc);
    t103 = *G<float>(t95 + 0x1dc);
    t104 = *G<float>(fr + 0xc8);
    t105 = *G<float>(fr + 0xc0);
    t106 = *G<float>(t95 + 0x1d0);
    t107 = *G<float>(t95 + 0x1d4);
    t108 = *G<float>(t95 + 0x1c8);
    t109 = *G<float>(t95 + 0x1e0);
    t110 = *G<float>(t95 + 0x1e4);
    t111 = *G<float>(t95 + 0x1d8);
    t112 = -(((t102 * t101) + t106 * t104) + (t107 + t108 * t105)) / (((t103 * t101) + t109 * t104) + (t110 + t111 * t105));
    r1 = t95 + 0x148;
    r8 = t94;
    r6 = t95;
    r0 = f2u(t112);
    f0 = ((t103 * t101) + t109 * t104) + (t110 + t111 * t105);
    f1 = -(((t102 * t101) + t106 * t104) + (t107 + t108 * t105));
    f2 = t104;
    r3 = fr + 0xc0;
    r9 = t99;
    r2 = fr + 0xc0;
    r14 = 0;
    f3 = t107 + t108 * t105;
    f4 = (t102 * t101) + t106 * t104;
    f5 = t110 + t111 * t105;
    f6 = t109;
    f7 = t106;
    f8 = t111;
    f9 = t108;
    f10 = t103;
    f16 = (((s32)f2u(t112) > (s32)0x3f800000) ? 1.0f : t112);
    if ((s32)f2u(t112) <= (s32)0x3f800000) {
        f0 = 0.0f;
        f16 = fselect((f16 < 0.0f), 0.0f, f16);
    }
    t113 = *G<u32>(fr + 0xcc);
    *G<u32>(fr + 0x1c4) = r6;
    *G<u32>(fr + 0x15c) = r8;
    r10 = t113;
    if (r4 == r7) goto L_2cf088;
L_2cf004:
    t114 = *G<u32>(r4);
    t115 = (u32)sub_1AC62C(r5, ((t114 == 0) ? 0 : ((t114 != 0) ? (t114 + r4) : r1)));
    r0 = t115;
    r6 = ((t114 == 0) ? 0 : ((t114 != 0) ? (t114 + r4) : r1));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = ((t114 == 0) ? 0 : ((t114 != 0) ? (t114 + r4) : r1));
    if (t115 == 0) goto L_2cf07c;
    t116 = *G<u32>(r6 + 0x1c);
    t117 = *G<u32>(r5 + 0x164);
    t120 = *G<u32>(*G<u32>(*G<u32>(t117 + (t116 << 2)) + 0x2c) + 0x20);
    r0 = t120;
    r1 = t117;
    r8 = t120 & 0xff;
    f0 = (((t120 & 0xff) != 0) ? f16 : f0);
    if ((t120 & 0xff) == 0) goto L_2cf0d4;
L_2cf04c:
    *G<u32>(fr + 0x140) = 0;
    *G<u32>(fr + 0x14c) = r5;
    *G<u32>(fr + 0x144) = 0;
    *G<u32>(fr + 0x148) = r6;
    t121 = (u32)sub_1AC3DC(r9, fr + 0x140, r8, r10 & 0xff, f0);
    r1 = 0;
    r0 = t121;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2cf07c:
    cnd_2cf07c = (r4 + 4) != r7;
    r4 = r4 + 4;
    if (cnd_2cf07c) goto L_2cf004;
L_2cf088:
    t122 = *G<u32>(fr + 0x208);
    cnd_2cf088 = (r11 + 4) != t122;
    r0 = t122;
    r11 = r11 + 4;
    if (cnd_2cf088) goto L_2ceb44;
L_2cf098:
    t123 = *G<u32>(fr + 0x200);
    t124 = *G<u32>(fr + 0x20c);
    t125 = *G<u32>(fr + 0x210);
    t126 = *G<u32>(fr + 0x214);
    t127 = *G<u32>(fr + 0x218);
    t128 = *G<u32>(fr + 0x21c);
    t129 = *G<u32>(fr + 0x220);
    *G<u32>(t123) = t124;
    *G<u32>(t123 + 4) = t125;
    *G<u32>(t123 + 8) = t126;
    *G<u32>(t123 + 0xc) = t127;
    *G<u32>(t123 + 0x10) = t128;
    *G<u32>(t123 + 0x14) = t129;
    return t123;
L_2cf0d4:
    t130 = *G<u32>(fr + 0x15c);
    t131 = *G<u32>(r6 + 0x18);
    t132 = *G<u32>(fr + 0x1c4);
    t133 = *G<u32>(t130 + 0xc8);
    t134 = ((t133 == 0) ? 0 : ((t133 != 0) ? ((t130 + 0xc8) + t133) : (t130 + 0xc8)));
    t135 = *G<u32>(t134 + (t131 << 2));
    t136 = ((t135 == 0) ? 0 : ((t135 != 0) ? ((t134 + (t131 << 2)) + t135) : (t134 + (t131 << 2))));
    t137 = *G<u32>(t136 + 0x1c);
    t138 = ((t137 == 0) ? 0 : ((t137 != 0) ? ((t136 + 0x1c) + t137) : (t136 + 0x1c)));
    t139 = subf_1AC330(t138 + 4, r5 + 0x8c, t132);
    r1 = 0;
    r0 = 0;
    r3 = t132;
    r2 = 0;
    r14 = 0;
    f0 = t139;
    goto L_2cf04c;
}

// 0x2c86f4: machine-generated draft
// not decompiled yet: sub_1AC3DC, sub_1AC62C, sub_1AC6B0, sub_1AC6EC, sub_1B59FC, sub_1FCE94, sub_20344C, sub_20A618, sub_2CBFB0, sub_2CE58C, sub_2CEB24
GFUNC(0x2c86f4, u32, sub_2C86F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t105{}, t107{}, t108{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t55{}, t57{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t100{}, t109{}, t110{}, t5{}, t52{}, t53{}, t54{}, t6{};
    bool cnd_2c87d8{}, cnd_2c8a68{}, cnd_2c8c24{}, cnd_2c8c30{};
    const Frame fr(536, 32);   // 504 bytes of locals, 8 stack arguments
    *G<u32>(fr + 504) = a4;
    *G<u32>(fr + 508) = a5;
    *G<u32>(fr + 512) = a6;
    *G<u32>(fr + 516) = a7;
    *G<u32>(fr + 520) = a8;
    *G<u32>(fr + 524) = a9;
    *G<u32>(fr + 528) = a10;
    *G<u32>(fr + 532) = a11;
    t1 = *G<u32>(fr + 0x1fc);
    t2 = *G<u32>(fr + 0x200);
    t3 = *G<u32>(fr + 0x204);
    t4 = *G<u32>(fr + 0x208);
    t5 = *G<float>(fr + 0x1f8);
    t6 = *G<float>(fr + 0x20c);
    r7 = fr + 0x204;
    r5 = r0;
    r12 = r2;
    r4 = r1;
    r6 = t4;
    f1 = t5;
    f0 = t6;
    r0 = t1;
    r2 = t2;
    r1 = t3;
    if (t4 == 1) goto L_2c87d8;
    if (r1 == 1) goto L_2c8824;
    t7 = *G<u32>(r3 + 0x2c);
    t8 = *G<u32>(r3 + 0x30);
    *G<u32>(fr + 0xc8) = r5;
    *G<u32>(fr + 0xf4) = t8;
    *G<u32>(fr + 0xcc) = r4;
    *G<u32>(fr + 0xd0) = r12;
    *G<float>(fr + 0xd4) = f1;
    *G<u32>(fr + 0xd8) = ((r0 | (r6 & 0xffffff00)) & 0xffff00ff) | ((r2 << 8) & 0xff00);
    *G<float>(fr + 0xdc) = f0;
    t9 = *G<u32>(fr + 0xf4);
    r11 = t7;
    r3 = r3 + 0x2c;
    r1 = t9;
    r0 = ((r0 | (r6 & 0xffffff00)) & 0xffff00ff) | ((r2 << 8) & 0xff00);
    r2 = r2 << 8;
    if (t7 == t9) goto L_2c881c;
L_2c8778:
    t10 = *G<u32>(r11);
    r6 = t10;
    r4 = 0x2f0b7c;
    r7 = fr + 0xc8;
    if (t10 == 0) goto L_2c8874;
    t13 = vcall(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3);
    t109 = xr.s0;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t109;
L_2c879c:
    if (r0 != r4) goto L_2c8868;
    r5 = r6;
    if (r6 != 0) {
        t14 = *G<u32>(r6 + 0x220);
        *G<u8>(t14 + 0x18) = 0;
        r0 = t14;
        r1 = 0;
    }
L_2c87b8:
    t15 = *G<u8>(r6 + 0x1f6);
    r0 = t15;
    if (t15 == 0) goto L_2c8c30;
    t16 = *G<u32>(r6 + 0x38);
    r1 = t16;
    r0 = 1 & ~t16;
    if ((1 & ~t16) == 0) goto L_2c887c;
    goto L_2c8c30;
L_2c87d8:
    t17 = *G<u32>(r3 + 0x2c);
    t18 = *G<u32>(r3 + 0x30);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = r12;
    *G<float>(fr + 8) = f1;
    *G<u32>(fr + 0xc) = ((r0 | (r1 & 0xffffff00)) & 0xffff00ff) | ((r2 << 8) & 0xff00);
    *G<float>(fr + 0x10) = f0;
    cnd_2c87d8 = r1 == 1;
    r1 = t17;
    r0 = fr + 0x28;
    r2 = t18;
    r3 = r5;
    if (cnd_2c87d8) goto L_2c885c;
    t19 = (u32)sub_2CE58C(r0, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2c881c:
    return r0;
L_2c8824:
    t20 = *G<u32>(r3 + 0x2c);
    t21 = *G<u32>(r3 + 0x30);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = r12;
    *G<float>(fr + 8) = f1;
    *G<u32>(fr + 0xc) = ((r0 | (r1 & 0xffffff00)) & 0xffff00ff) | ((r2 << 8) & 0xff00);
    *G<float>(fr + 0x10) = f0;
    r1 = t20;
    r0 = fr + 0x20;
    r2 = t21;
    r3 = r5;
L_2c885c:
    t22 = (u32)sub_2CEB24(r0, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t22;
L_2c8868:
    t23 = *G<u32>(r0);
    r0 = t23;
    if (t23 != 0) goto L_2c879c;
L_2c8874:
    r5 = 0;
    goto L_2c87b8;
L_2c887c:
    if (r5 != 0) {
        t24 = *G<u8>(r5 + 0x230);
        r0 = t24;
        if (t24 == 0) {
            t25 = *G<u32>(r5 + 0x220);
            t26 = *G<u32>(fr + 0xc8);
            t27 = *G<u32>(fr + 0xcc);
            t29 = (u32)sub_1AC6EC(t26, t25, t27, *G<u32>(fr + 0xd4), f0);
            r4 = fr + 0xc8;
            r1 = 0;
            r0 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t32 = *G<u32>(*G<u32>(*G<u32>(r5 + 0x220) + 8) + 0x28);
        t33 = *G<u32>(fr + 0xd4);
        t34 = (((1 & ~t32) != 0) ? 0 : (((1 & ~t32) == 0) ? 1 : (1 & ~t32)));
        r0 = t34;
        r1 = t33;
        r4 = t33 + 0x148;
        if (t34 != 0) {
            t35 = (u32)sub_1B59FC(fr + 0x180, r6 + 0x8c);
            t36 = (u32)sub_20344C(r6 + 0x1bc, r4, fr + 0x180);
            r8 = fr + 0x180;
            r1 = 0;
            r0 = t36;
            r2 = 0;
            r14 = 0;
        } else {
            t37 = *G<u32>(r6 + 0xf8);
            r0 = (t37 & 0x200) >> 9;
            if (((t37 & 0x200) >> 9) != 0) {
                t38 = (u32)sub_20A618(r6 + 0x1bc, r4);
                r1 = 0;
                r0 = t38;
                r2 = 0;
                r14 = 0;
            } else {
                t39 = (u32)sub_1FCE94(fr + 0xf8, r6 + 0x8c);
                t40 = (u32)sub_1AC6B0(fr + 0, fr + 0xf8);
                t41 = (u32)sub_20344C(fr + 0x30, fr + 0xf8, fr + 0);
                t42 = (u32)sub_20344C(r6 + 0x1bc, r4, fr + 0x30);
                r8 = fr + 0x30;
                r1 = 0;
                r0 = t42;
                r2 = 0;
                r14 = 0;
                r9 = fr + 0;
            }
        }
        t43 = *G<u8>(r6 + 0x1f4);
        t44 = *G<u32>(r5 + 0x170);
        t45 = *G<u32>(r5 + 0x174);
        t46 = *G<u8>(r7 + 0x10);
        r1 = r5 + 0x170;
        r2 = t43;
        r4 = t44;
        r6 = t45;
        r0 = t46 | t43;
        if (t44 == t45) {
            t47 = *G<u32>(r5 + 8);
            t48 = *G<u32>(t47 + 0xb8);
            t49 = *G<u32>(t47 + 0xb4);
            t50 = ((t48 == 0) ? 0 : ((t48 != 0) ? (t48 + (t47 + 0xb8)) : r4)) + (t49 << 2);
            r1 = t49;
            r2 = t47 + 0xb8;
            r3 = t48;
            r4 = ((t48 == 0) ? 0 : ((t48 != 0) ? (t48 + (t47 + 0xb8)) : r4));
            r6 = t50;
        }
        t51 = *G<u32>(fr + 0x1b8);
        t52 = *G<float>(fr + 0xd0);
        t53 = *G<float>(fr + 0xd4);
        t54 = *G<float>(r5 + 8);
        *G<u32>(fr + 0x1b8) = r0 | (t51 & 0xffffff00);
        *G<u32>(fr + 0xe0) = r5;
        *G<float>(fr + 0xe4) = t54;
        *G<float>(fr + 0xe8) = t52;
        *G<float>(fr + 0xec) = t53;
        *G<u32>(fr + 0xf0) = r0 | (t51 & 0xffffff00);
        r1 = fr + 0xe4;
        f1 = t52;
        f2 = t53;
        f0 = t54;
        r0 = r0 | (t51 & 0xffffff00);
        if (r4 == r6) goto L_2c8c30;
        r9 = fr + 0xe0;
        r8 = fr + 0x128;
        r10 = 0;
    L_2c89e4:
        t55 = *G<u32>(r4);
        t57 = (u32)sub_1AC62C(*G<u32>(fr + 0xe0), ((t55 == 0) ? r10 : ((t55 != 0) ? (t55 + r4) : r1)));
        r0 = t57;
        r7 = r9;
        r5 = ((t55 == 0) ? r10 : ((t55 != 0) ? (t55 + r4) : r1));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r1 = ((t55 == 0) ? r10 : ((t55 != 0) ? (t55 + r4) : r1));
        if (t57 != 0) {
            t59 = (u32)sub_2CBFB0(r7, r5, *G<u32>(fr + 0xec), 0, f0);
            t60 = *G<u32>(fr + 0xe0);
            t61 = *G<u32>(r5 + 0x1c);
            t62 = *G<u32>(fr + 0xe8);
            t63 = *G<u32>(t60 + 0x164);
            t64 = *G<u8>(fr + 0xf0);
            t67 = *G<u32>(*G<u32>(*G<u32>(t63 + (t61 << 2)) + 0x2c) + 0x20);
            *G<u32>(fr + 0x134) = t60;
            *G<u32>(fr + 0x128) = 0;
            *G<u32>(fr + 0x12c) = 0;
            *G<u32>(fr + 0x130) = r5;
            t68 = (u32)sub_1AC3DC(t62, r8, t67 & 0xff, t64, 0.0f);
            r2 = 0;
            r1 = 0;
            r0 = t68;
            r3 = 0;
            r14 = 0;
            r7 = t62;
        }
        cnd_2c8a68 = (r4 + 4) != r6;
        r4 = r4 + 4;
        if (cnd_2c8a68) goto L_2c89e4;
    } else {
        t69 = *G<u32>(r6 + 0xf8);
        t70 = *G<u32>(fr + 0xd4);
        r0 = (t69 & 0x200) >> 9;
        r1 = t70;
        r4 = t70 + 0x148;
        if (((t69 & 0x200) >> 9) != 0) {
            t71 = (u32)sub_20A618(r6 + 0x1bc, r4);
            r1 = 0;
            r0 = t71;
            r2 = 0;
            r14 = 0;
        } else {
            t72 = (u32)sub_1FCE94(fr + 0x60, r6 + 0x8c);
            t73 = (u32)sub_1AC6B0(fr + 0x90, fr + 0x60);
            t74 = (u32)sub_20344C(fr + 0x150, fr + 0x60, fr + 0x90);
            t75 = (u32)sub_20344C(r6 + 0x1bc, r4, fr + 0x150);
            r5 = fr + 0x150;
            r1 = 0;
            r0 = t75;
            r2 = 0;
            r14 = 0;
            r8 = fr + 0x90;
        }
        r0 = r6;
        if (r6 != 0) {
            t78 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
            t110 = xr.s0;
            if (t78 == 0x2f0b70) { t79 = *G<u8>(r7 + 0x11); }
            r1 = ((t78 == 0x2f0b70) ? t79 : 0x2f0b70);
            r0 = t78;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t110;
            if (t78 == 0x2f0b70) goto L_2c8b14;
        }
        r1 = *G<u8>(r7 + 0x10);
    L_2c8b14:
        t81 = *G<u8>(r6 + 0x1f4);
        t82 = *G<u32>(r6 + 0x170);
        t83 = *G<u32>(r6 + 0x174);
        r0 = t81 | r1;
        r2 = t81;
        r4 = t82;
        r7 = t83;
        if (t82 == t83) {
            t84 = *G<u32>(r6 + 8);
            t85 = *G<u32>(t84 + 0xb8);
            t86 = *G<u32>(t84 + 0xb4);
            t87 = ((t85 == 0) ? 0 : ((t85 != 0) ? (t85 + (t84 + 0xb8)) : r4)) + (t86 << 2);
            r1 = t86;
            r2 = t84 + 0xb8;
            r3 = t85;
            r4 = ((t85 == 0) ? 0 : ((t85 != 0) ? (t85 + (t84 + 0xb8)) : r4));
            r7 = t87;
        }
        t88 = *G<u32>(fr + 0x1b4);
        t89 = *G<u32>(r6 + 8);
        t90 = *G<u32>(fr + 0xd4);
        t91 = *G<u32>(fr + 0xd0);
        *G<u32>(fr + 0x1b4) = r0 | (t88 & 0xffffff00);
        if (r4 != r7) { *G<u32>(fr + 0x144) = ((r4 != r7) ? ((r0 | (t88 & 0xffffff00)) & 0xff) : (r0 | (t88 & 0xffffff00))); }
        r1 = t88 & 0xffffff00;
        r8 = t89;
        r9 = t90;
        r0 = ((r4 != r7) ? ((r0 | (t88 & 0xffffff00)) & 0xff) : (r0 | (t88 & 0xffffff00)));
        r10 = t91;
        if (r4 != r7) {
        L_2c8b78:
            t92 = *G<u32>(r4);
            t93 = (u32)sub_1AC62C(r6, ((t92 == 0) ? 0 : ((t92 != 0) ? (t92 + r4) : r1)));
            r0 = t93;
            r5 = ((t92 == 0) ? 0 : ((t92 != 0) ? (t92 + r4) : r1));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r1 = ((t92 == 0) ? 0 : ((t92 != 0) ? (t92 + r4) : r1));
            if (t93 != 0) {
                t94 = *G<u32>(r8 + 0xc8);
                t95 = *G<u32>(r5 + 0x18);
                t96 = ((t94 == 0) ? 0 : ((t94 != 0) ? ((r8 + 0xc8) + t94) : (r8 + 0xc8)));
                t97 = *G<u32>(t96 + (t95 << 2));
                t98 = *G<u32>(((t97 != 0) ? (t97 + (t96 + (t95 << 2))) : t97) + 0x1c);
                t99 = ((t98 != 0) ? ((((t97 != 0) ? (t97 + (t96 + (t95 << 2))) : t97) + 0x1c) + t98) : (((t97 != 0) ? (t97 + (t96 + (t95 << 2))) : t97) + 0x1c));
                t100 = subf_1AC330(((t98 == 0) ? 0 : t99) + 4, r6 + 0x8c, r9);
                t101 = *G<u32>(r5 + 0x1c);
                t105 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r6 + 0x164) + (t101 << 2)) + 0x2c) + 0x20);
                *G<u32>(fr + 0x128) = 0;
                *G<u32>(fr + 0x12c) = 0;
                *G<u32>(fr + 0x130) = r5;
                *G<u32>(fr + 0x134) = r6;
                t107 = (u32)sub_1AC3DC(r10, fr + 0x128, t105 & 0xff, *G<u32>(fr + 0x144), t100);
                r0 = t107;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
            cnd_2c8c24 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_2c8c24) goto L_2c8b78;
        }
    }
L_2c8c30:
    t108 = *G<u32>(fr + 0xf4);
    cnd_2c8c30 = (r11 + 4) != t108;
    r0 = t108;
    r11 = r11 + 4;
    if (cnd_2c8c30) goto L_2c8778;
    return r0;
}
