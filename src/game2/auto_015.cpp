// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x180144: machine-generated draft
// not decompiled yet: sub_1CCF44, sub_20DF08, sub_214294, sub_214370, sub_2EF6A0, sub_2EF70C, sub_2EF770, sub_2EFE94, sub_2FD2FC, sub_30A1DC, sub_3CD4C4, sub_3F8B0C, sub_41D1F8
GFUNC(0x180144, u32, sub_180144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t102{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t127{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t126{}, t128{}, t139{}, t90{}, t92{};
    float t146{}, t32{};
    bool cnd_180218{}, cnd_1802d0{}, cnd_1803a8{}, cnd_1803fc{}, cnd_1804c0{}, cnd_1805d0{}, cnd_1806c8{}, cnd_180758{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0xfa2);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 0xfa0);
        r0 = t2;
        r8 = r4 + 0xf00;
        if (t2 == 0) {
            t3 = *G<u32>(0x540dc0);
            t4 = *G<u32>(t3 + 0x10);
            r9 = 0x540dc0;
            r5 = 0;
            r0 = t3;
            r7 = t4;
            r10 = (((s32)t4 > (s32)0) ? 0x530640 : r10);
            if ((s32)t4 > (s32)0) {
            L_180190:
                t6 = (u32)sub_3F8B0C(*G<u32>(r9), r5);
                t7 = *G<u8>(t6 + 0x38);
                r0 = t7;
                r1 = r5;
                r14 = 0;
                r6 = t6;
                if (t7 != 0) {
                    t8 = (u32)sub_2EF770(fr + 0x1c, r6 + 0x24);
                    t10 = (u32)sub_3CD4C4(*G<u32>(r10), fr + 0x1c);
                    r1 = 0;
                    r0 = t10;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t10 == 0) {
                        t11 = (u32)sub_2EF770(fr + 0x24, r6 + 0x24);
                        t12 = (u32)sub_1CCF44(r4 + 0x1a0, t11);
                        r1 = 0;
                        r0 = t12;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t12 == 0) {
                            t13 = *G<u32>(r4);
                            t14 = *G<u32>(t13 + 0x304);
                            t15 = *G<u32>(t13 + 0x300);
                            r0 = t13;
                            r1 = t14;
                            r3 = t15;
                            if (t15 != t14) {
                            L_180208:
                                t16 = *G<u32>(r0 + ((r1 + (r1 << 1)) << 2));
                                r2 = t16;
                                if (t16 == r6) goto L_1802d0;
                                t17 = *G<u32>(r0 + 0x300);
                                cnd_180218 = t17 != (((r1 + 1) == 0x40) ? 0 : (r1 + 1));
                                r2 = t17;
                                r1 = (((r1 + 1) == 0x40) ? 0 : (r1 + 1));
                                if (cnd_180218) goto L_180208;
                            }
                            *G<u32>(r0 + ((r3 + (r3 << 1)) << 2)) = r6;
                            t18 = *G<u32>(r0 + 0x300);
                            *G<u8>((r0 + ((t18 + (t18 << 1)) << 2)) + 4) = *G<u8>(r6 + 0x24);
                            t20 = *G<u32>(r0 + 0x300);
                            *G<u8>((r0 + ((t20 + (t20 << 1)) << 2)) + 5) = *G<u8>(r6 + 0x25);
                            t22 = *G<u32>(r0 + 0x300);
                            *G<u8>((r0 + ((t22 + (t22 << 1)) << 2)) + 6) = *G<u8>(r6 + 0x26);
                            t24 = *G<u32>(r0 + 0x300);
                            *G<u8>((r0 + ((t24 + (t24 << 1)) << 2)) + 7) = *G<u8>(r6 + 0x27);
                            t26 = *G<u32>(r0 + 0x300);
                            *G<u8>((r0 + ((t26 + (t26 << 1)) << 2)) + 8) = *G<u8>(r6 + 0x28);
                            t28 = *G<u32>(r0 + 0x300);
                            *G<u8>((r0 + ((t28 + (t28 << 1)) << 2)) + 9) = *G<u8>(r6 + 0x29);
                            t30 = *G<u32>(r0 + 0x300);
                            *G<u32>(r0 + 0x300) = (((t30 + 1) == 0x40) ? 0 : (t30 + 1));
                            t31 = (u32)sub_214370(r4 + 4, r6 + 0x24, 0, 0, f0, f1, 0, 0, f2, f3);
                            r1 = 0;
                            r2 = 0;
                            r0 = t31;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
            L_1802d0:
                cnd_1802d0 = (s32)(r5 + 1) < (s32)r7;
                r5 = r5 + 1;
                if (cnd_1802d0) goto L_180190;
            }
            t32 = *G<float>(r4 + 0xf98);
            *G<float>(r4 + 0xf98) = t32 - f16;
            r9 = r4 + 0xc00;
            f1 = 0.0f;
            f0 = t32 - f16;
            if ((t32 - f16) < 0.0f) {
                t33 = *G<u8>(r8 + 0xa1);
                r0 = t33;
                r6 = 0;
                if (t33 == 0) {
                    t34 = *G<u32>(r4);
                    t35 = *G<u32>(t34 + 0x300);
                    t36 = *G<u32>(t34 + 0x304);
                    r0 = t36;
                    r10 = 0;
                    r1 = t35;
                    if (t35 != t36) {
                        t37 = *G<u8>(r8 + 0xe0);
                        r0 = t37;
                        if (t37 == 0) {
                            t38 = (u32)sub_2FD2FC(fr + 0x10);
                            *G<u8>(fr + 0x1c) = r10;
                            t39 = (u32)sub_214294(r4 + 4, fr + 0x10, fr + 0x1c);
                            r0 = t39;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            r3 = 0;
                            if (t39 == 0) goto L_1804b0;
                            t40 = (u32)sub_2EF70C(fr + 0x28, fr + 0x10);
                            t41 = *G<u32>(r4);
                            t42 = *G<u32>(t41 + 0x304);
                            t43 = *G<u32>(t41 + 0x300);
                            r1 = t43;
                            r0 = (((s32)t42 > (s32)t43) ? ((t43 - t42) + 0x40) : (t43 - t42));
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r5 = 0;
                            if ((((s32)t42 > (s32)t43) ? ((t43 - t42) + 0x40) : (t43 - t42)) <= 0) goto L_1804b0;
                        L_180388:
                            t44 = *G<u32>(r4);
                            t45 = *G<u32>(t44 + 0x304);
                            t46 = *G<u32>(t44 + 0x300);
                            r0 = t44;
                            r1 = t45;
                            r2 = (((s32)t45 > (s32)t46) ? ((t46 - t45) + 0x40) : (t46 - t45));
                            if (r5 >= (((s32)t45 > (s32)t46) ? ((t46 - t45) + 0x40) : (t46 - t45))) goto L_1804c0;
                            t47 = (r1 + r5) - (((r1 + r5) + ((u32)((s32)(r1 + r5) >> 0x1f) >> 0x1a)) & 0xffffffc0);
                            t48 = (((r0 + ((t47 + (t47 << 1)) << 2)) != 0) ? 0 : (t47 + (t47 << 1)));
                            if ((r0 + ((t47 + (t47 << 1)) << 2)) != 0) { t49 = *G<u32>(r0 + ((t47 + (t47 << 1)) << 2)); }
                            t50 = (((r0 + ((t47 + (t47 << 1)) << 2)) != 0) ? t49 : (((r1 + r5) + ((u32)((s32)(r1 + r5) >> 0x1f) >> 0x1a)) & 0xffffffc0));
                            cnd_1803a8 = (r0 + ((t47 + (t47 << 1)) << 2)) == 0;
                            r1 = t48;
                            r2 = t50;
                            r0 = r0 + ((t47 + (t47 << 1)) << 2);
                            if (cnd_1803a8) goto L_1804c0;
                        L_1803d0:
                            t51 = *G<u8>((r0 + r1) + 4);
                            t52 = *G<u8>(r2 + (r1 + 0x24));
                            r3 = r0 + r1;
                            r12 = t52;
                            r7 = t51;
                            if (t52 != t51) goto L_1804c0;
                            t53 = *G<u8>(r3 + 5);
                            t54 = *G<u8>(r2 + (r1 + 0x25));
                            r12 = t54;
                            r3 = t53;
                            if (t54 != t53) goto L_1804c0;
                            cnd_1803fc = (s32)(r1 + 2) < (s32)6;
                            r1 = r1 + 2;
                            if (cnd_1803fc) goto L_1803d0;
                            t55 = *G<u32>(r0);
                            t56 = (u32)sub_2EF770(fr + 4, t55 + 0x24);
                            t57 = (u32)sub_2EF6A0(fr + 0x28, fr + 4);
                            r7 = t55;
                            r0 = t57;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t57 == 0) goto L_1804c0;
                            if (r7 != 0) {
                                t58 = *G<u32>(r7);
                                t59 = *G<u32>(r7 + 4);
                                t60 = *G<u32>(r7 + 8);
                                t61 = *G<u32>(r7 + 0xc);
                                t62 = *G<u32>(r7 + 0x10);
                                t63 = *G<u32>(r7 + 0x14);
                                t64 = *G<u32>(r7 + 0x18);
                                t65 = *G<u32>(r7 + 0x1c);
                                *G<u32>(r4 + 0xfa4) = t58;
                                *G<u32>(r4 + 0xfa8) = t59;
                                *G<u32>(r4 + 0xfac) = t60;
                                *G<u32>(r4 + 0xfb0) = t61;
                                *G<u32>(r4 + 0xfb4) = t62;
                                *G<u32>(r4 + 0xfb8) = t63;
                                *G<u32>(r4 + 0xfbc) = t64;
                                *G<u32>(r4 + 0xfc0) = t65;
                                t66 = *G<u32>(r7 + 0x20);
                                t67 = *G<u32>(r7 + 0x24);
                                t68 = *G<u32>(r7 + 0x28);
                                t69 = *G<u32>(r7 + 0x2c);
                                t70 = *G<u32>(r7 + 0x30);
                                t71 = *G<u32>(r7 + 0x34);
                                t72 = *G<u32>(r7 + 0x38);
                                *G<u32>(r4 + 0xfc4) = t66;
                                *G<u32>(r4 + 0xfc8) = t67;
                                *G<u32>(r4 + 0xfcc) = t68;
                                *G<u32>(r4 + 0xfd0) = t69;
                                *G<u32>(r4 + 0xfd4) = t70;
                                *G<u32>(r4 + 0xfd8) = t71;
                                *G<u32>(r4 + 0xfdc) = t72;
                                *G<u8>(r4 + 0xfda) = 0x3c;
                                *G<u32>(r4 + 0xfc8) = *G<u32>(fr + 0x10);
                                *G<u16>(r8 + 0xcc) = *G<u16>(fr + 0x14);
                                t75 = *G<u8>(fr + 0x1c);
                                *G<u32>(fr + 0) = r10;
                                t76 = (u32)sub_2EFE94(r4 + 0x1a0, r4 + 0xfa4, t75, 0xff, 0.0f, 0.0f, *G<u32>(fr + 0));
                                *G<u8>(r4 + 0xfe0) = 1;
                                r0 = 1;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r5 = t71;
                                r6 = 1;
                                r11 = r4 + 0xfc4;
                                r14 = 0;
                                r7 = t72;
                            }
                        L_1804b0:
                            t77 = *G<u8>(r8 + 0xa1);
                            r0 = t77;
                            if (t77 != 0) goto L_18086c;
                            goto L_1804e8;
                        L_1804c0:
                            t78 = *G<u32>(r4);
                            t79 = *G<u32>(t78 + 0x300);
                            t80 = *G<u32>(t78 + 0x304);
                            cnd_1804c0 = (((s32)t80 > (s32)t79) ? ((t79 - t80) + 0x40) : (t79 - t80)) > (r5 + 1);
                            r0 = (((s32)t80 > (s32)t79) ? ((t79 - t80) + 0x40) : (t79 - t80));
                            r5 = r5 + 1;
                            r1 = t80;
                            if (cnd_1804c0) goto L_180388;
                            goto L_1804b0;
                        }
                    }
                L_1804e8:
                    t81 = *G<u32>(r4);
                    t82 = *G<u32>(t81 + 0x300);
                    t83 = *G<u32>(t81 + 0x304);
                    r0 = t83;
                    r1 = t82;
                    if (t82 != t83) {
                        if (r6 == 0) {
                            *G<u32>(fr + 4) = r10;
                            *G<u32>(fr + 8) = r10;
                            *G<u32>(fr + 0xc) = r10;
                            r8 = 0x51eb851f;
                            r10 = 0x4e4d40;
                            r7 = 1;
                            r5 = 0;
                        L_180520:
                            t84 = *G<u32>(r4);
                            t85 = *G<u32>(t84 + 0x300);
                            t86 = *G<u32>(t84 + 0x304);
                            r0 = t86;
                            r1 = t85;
                            if (t85 != t86) {
                                if (r5 == 2) {
                                    t87 = (u32)sub_30A1DC();
                                    t88 = *G<u32>(t87);
                                    t89 = *G<u32>(t87 + 4);
                                    t90 = (u64)t88 * (u64)0x6c078965;
                                    t91 = (((t88 * 0x5d588b65) + ((t89 * 0x6c078965) + (u32)(t90 >> 32))) + 0) + ((((u32)t90 + 0x269ec3) < (u32)t90) ? 1 : 0);
                                    *G<u32>(t87) = (u32)t90 + 0x269ec3;
                                    *G<u32>(t87 + 4) = t91;
                                    t92 = (u64)r8 * (u64)(t91 >> 0x10);
                                    r0 = (t91 >> 0x10) + ((((u32)(t92 >> 32) >> 5) * 0xffffffe7) << 2);
                                    r14 = 0x269ec3;
                                    r2 = (u32)t92;
                                    r1 = ((u32)(t92 >> 32) >> 5) * 0xffffffe7;
                                    r3 = 0xffffffe7;
                                    r12 = 0x5d588b65;
                                    r6 = (u32)t90;
                                    r11 = (u32)(t90 >> 32);
                                    if ((s32)((t91 >> 0x10) + ((((u32)(t92 >> 32) >> 5) * 0xffffffe7) << 2)) < (s32)5) goto L_1806d4;
                                }
                                t93 = *G<u32>(r4);
                                t94 = *G<u32>(t93 + 0x304);
                                if ((t93 + ((t94 + (t94 << 1)) << 2)) != 0) { t95 = *G<u32>(t93 + ((t94 + (t94 << 1)) << 2)); }
                                t96 = (((t93 + ((t94 + (t94 << 1)) << 2)) != 0) ? t95 : (t94 + (t94 << 1)));
                                r0 = (((t93 + ((t94 + (t94 << 1)) << 2)) != 0) ? 0 : t93);
                                r1 = t96;
                                r6 = t93 + ((t94 + (t94 << 1)) << 2);
                                if ((t93 + ((t94 + (t94 << 1)) << 2)) != 0) {
                                L_1805a4:
                                    t97 = *G<u8>((r6 + r0) + 4);
                                    t98 = *G<u8>(r1 + (r0 + 0x24));
                                    r2 = r6 + r0;
                                    r3 = t98;
                                    r12 = t97;
                                    if (t98 == t97) {
                                        t99 = *G<u8>(r2 + 5);
                                        t100 = *G<u8>(r1 + (r0 + 0x25));
                                        r12 = r0 + 0x25;
                                        r3 = t99;
                                        r2 = t100;
                                        if (t100 == t99) {
                                            cnd_1805d0 = (s32)(r0 + 2) < (s32)6;
                                            r0 = r0 + 2;
                                            if (cnd_1805d0) goto L_1805a4;
                                            t102 = (u32)sub_20DF08(0, r6 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
                                            *G<u32>(fr + 0) = t102;
                                            t104 = (u32)sub_2EFE94(r4 + 0x1a0, *G<u32>(r6), 0, 0xff, 0.0f, 0.0f, *G<u32>(fr + 0));
                                            t105 = *G<u32>(r10);
                                            t106 = *G<u32>(t105);
                                            r0 = t104;
                                            r1 = t105;
                                            r2 = t106;
                                            r3 = 0;
                                            r14 = 0;
                                            r11 = t102;
                                            if (t106 != 0) goto L_180678;
                                            if (r1 == 0) goto L_180678;
                                            if (r0 == 0) goto L_180694;
                                            r1 = *G<u32>(r4);
                                            if (r11 == 0) goto L_1806ac;
                                            t108 = *G<u32>(r1 + 0x304);
                                            r0 = t108 + 1;
                                            if ((t108 + 1) == 0x40) goto L_18068c;
                                        L_18064c:
                                            *G<u32>(r1 + 0x304) = r0;
                                            r7 = 0;
                                            goto L_1806d4;
                                        L_180678:
                                            t109 = *G<u32>(r4);
                                            t110 = *G<u32>(t109 + 0x304);
                                            r1 = t109;
                                            r0 = t110 + 1;
                                            if ((t110 + 1) != 0x40) goto L_18064c;
                                        L_18068c:
                                            r0 = 0;
                                            goto L_18064c;
                                        L_180694:
                                            t111 = *G<u32>(r4);
                                            t112 = *G<u32>(t111 + 0x304);
                                            r1 = t111;
                                            r0 = t112 + 1;
                                            if ((t112 + 1) != 0x40) goto L_18064c;
                                            goto L_18068c;
                                        L_1806ac:
                                            t113 = *G<u32>(r1 + 0x304);
                                            *G<u32>(r1 + 0x304) = (((t113 + 1) == 0x40) ? 0 : (t113 + 1));
                                            *G<u32>((fr + 4) + (r5 << 2)) = r0;
                                            r2 = (((t113 + 1) == 0x40) ? 0 : (t113 + 1));
                                            r1 = fr + 4;
                                        }
                                    }
                                }
                                cnd_1806c8 = (s32)(r5 + 1) < (s32)3;
                                r5 = r5 + 1;
                                if (cnd_1806c8) goto L_180520;
                            }
                        L_1806d4:
                            t114 = *G<u32>(fr + 4);
                            if (t114 != 0) { t115 = *G<u32>(fr + 8); }
                            r0 = ((t114 != 0) ? t115 : t114);
                            if (!((t114 != 0) && (((t114 != 0) ? t115 : t114) != 0))) {
                                t116 = *G<u32>(fr + 8);
                                r0 = t116;
                                r7 = 0;
                                if (t116 == 0) {
                                    t117 = *G<u32>(fr + 0xc);
                                    r0 = t117;
                                    if (t117 != 0) goto L_18086c;
                                }
                            }
                            if (r7 != 0) {
                                t118 = *G<u32>(fr + 0xc);
                                r0 = t118;
                                r4 = 0;
                                if (t118 != 0) {
                                    r6 = 0;
                                    r5 = 0xffffffff;
                                    r4 = 0;
                                    r7 = fr + 4;
                                L_18072c:
                                    t119 = *G<u32>(r7 + (r4 << 2));
                                    t120 = *G<u8>(t119 + 0x11b);
                                    r0 = t119;
                                    r1 = t120;
                                    r5 = ((t120 != 0) ? r4 : r5);
                                    r6 = ((t120 != 0) ? 2 : r6);
                                    if (t120 == 0) {
                                        t121 = (u32)sub_41D1F8(r0);
                                        t122 = xr.r1;
                                        r0 = t121;
                                        r1 = t122;
                                        r14 = 0;
                                        r5 = (((t121 != 0) && (r6 != 2)) ? r4 : r5);
                                        r6 = (((t121 != 0) && (r6 != 2)) ? 1 : r6);
                                    }
                                    cnd_180758 = (s32)(r4 + 1) < (s32)3;
                                    r4 = r4 + 1;
                                    if (cnd_180758) goto L_18072c;
                                    if (r6 == 0) goto L_18086c;
                                    t123 = (u32)sub_30A1DC();
                                    t124 = *G<u32>(t123);
                                    t125 = *G<u32>(t123 + 4);
                                    t126 = (u64)t124 * (u64)0x6c078965;
                                    t127 = (((t124 * 0x5d588b65) + ((t125 * 0x6c078965) + (u32)(t126 >> 32))) + 0) + ((((u32)t126 + 0x269ec3) < (u32)t126) ? 1 : 0);
                                    *G<u32>(t123 + 4) = t127;
                                    *G<u32>(t123) = (u32)t126 + 0x269ec3;
                                    t128 = (u64)r8 * (u64)(t127 >> 0x10);
                                    r0 = (t127 >> 0x10) + ((((u32)(t128 >> 32) >> 5) * 0xffffffe7) << 2);
                                    r14 = 0;
                                    r1 = ((u32)(t128 >> 32) >> 5) * 0xffffffe7;
                                    r2 = 0xffffffe7;
                                    r3 = (u32)t128;
                                    r12 = 0x5d588b65;
                                    r4 = 0x269ec3;
                                    r6 = (u32)t126;
                                    r11 = (u32)(t126 >> 32);
                                    if ((s32)((t127 >> 0x10) + ((((u32)(t128 >> 32) >> 5) * 0xffffffe7) << 2)) >= (s32)0xa) goto L_18086c;
                                    if (r5 != 1) {
                                        t129 = *G<u32>(r7 + (r5 << 2));
                                        t130 = *G<u32>(fr + 8);
                                        *G<u32>(fr + 8) = t129;
                                        *G<u32>(r7 + (r5 << 2)) = t130;
                                        r1 = t129;
                                        r0 = t130;
                                    }
                                    t131 = *G<u32>(r10);
                                    t132 = *G<u32>(fr + 4);
                                    t133 = *G<u32>(fr + 8);
                                    t134 = *G<u32>(fr + 0xc);
                                    t135 = *G<u32>(t131);
                                    r0 = t131;
                                    r4 = t135;
                                    r12 = t132;
                                    r1 = t133;
                                    r2 = t134;
                                    r3 = 2;
                                    if (t135 != 0) goto L_18086c;
                                    *G<u8>(r0 + 0xc) = r3;
                                    *G<u32>(r0) = r12;
                                    *G<u32>(r0 + 4) = r1;
                                    *G<u32>(r0 + 8) = r2;
                                    r0 = r0 + 4;
                                } else {
                                    t136 = (u32)sub_30A1DC();
                                    t137 = *G<u32>(t136);
                                    t138 = *G<u32>(t136 + 4);
                                    t139 = (u64)t137 * (u64)0x6c078965;
                                    t140 = (((t137 * 0x5d588b65) + ((t138 * 0x6c078965) + (u32)(t139 >> 32))) + 0) + ((((u32)t139 + 0x269ec3) < (u32)t139) ? 1 : 0);
                                    *G<u32>(t136) = (u32)t139 + 0x269ec3;
                                    *G<u32>(t136 + 4) = t140;
                                    t141 = *G<u32>(fr + 8);
                                    t142 = *G<u32>(fr + 0xc);
                                    t143 = *G<u32>(r10);
                                    t144 = *G<u32>(fr + 4);
                                    t145 = *G<u32>(t143);
                                    r0 = t143;
                                    r14 = 0;
                                    r12 = t145;
                                    r2 = t142;
                                    r1 = t141;
                                    r3 = t144;
                                    r6 = 0x269ec3;
                                    r5 = fr + 8;
                                    r7 = (u32)(t139 >> 32);
                                    r4 = ((((t140 << 0xf) >> 0x1f) != 0) ? 1 : r4);
                                    if (t145 == 0) {
                                        *G<u8>(r0 + 0xc) = r4;
                                        *G<u32>(r0) = r3;
                                        *G<u32>(r0 + 4) = r1;
                                        *G<u32>(r0 + 8) = r2;
                                        r0 = r0 + 4;
                                    }
                                }
                            }
                        }
                    }
                }
            L_18086c:
                t146 = subf_303424();
                *G<float>(r9 + 0x398) = 0.20000000298023224f + t146 * 1.1999999284744263f;
                f16 = 0.20000000298023224f + t146 * 1.1999999284744263f;
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t146;
                f1 = 1.1999999284744263f;
            }
        }
    }
    return r0;
}

// 0x180894: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4, sub_2EF634, sub_2F1610, sub_2FF48C, sub_31C1A4, sub_320130, sub_3CCEDC
GFUNC(0x180894, u32, sub_180894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t3{}, t30{}, t32{}, t34{}, t35{}, t37{}, t40{}, t43{}, t45{}, t5{}, t6{}, t8{};
    bool cnd_1808fc{}, cnd_180980{};
    const Frame fr(72, 8);   // 64 bytes of locals, 2 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    *G<u32>(fr + 20) = r3;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(fr + 0x14);
    t3 = *G<u32>(fr + 0x40);
    t5 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x46);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r9 = 0x530640;
    r5 = t1;
    r6 = t2;
    r11 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0xffffffff;
    r10 = 0x3e7;
    r4 = ((t5 != 0) ? 0 : r4);
    if (t5 != 0) {
    L_1808cc:
        t8 = (u32)sub_2F1610(*G<u32>(r9), 0x45, r4, fr + 0);
        t10 = *G<u32>(fr + 0);
        t11 = *G<u32>(fr + 4);
        r0 = (t10 ^ r5) | (t11 ^ r6);
        r3 = 0;
        r2 = 0;
        r1 = t11 ^ r6;
        r14 = 0;
        if (((t10 ^ r5) | (t11 ^ r6)) == 0) {
            r8 = r4;
        } else {
            cnd_1808fc = r10 > (r4 + 1);
            r4 = r4 + 1;
            if (cnd_1808fc) goto L_1808cc;
        }
    }
    t12 = (u32)sub_320130(fr + 0);
    t13 = *G<u32>(fr + 0);
    t14 = *G<u32>(fr + 4);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t13;
    r6 = t14;
    r7 = 0;
    r4 = 0;
L_18091c:
    t16 = (u32)sub_2EF634(*G<u32>(r9), 3, r4);
    t17 = *G<u32>(t16);
    r0 = t17;
    r2 = r4;
    r1 = 3;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = r4;
        if (r4 < 0xa) {
            t19 = (u32)sub_2F1610(*G<u32>(r9), 0x47, r2, fr + 0);
            t20 = xr.r1;
            r0 = t19;
            r3 = 0;
            r1 = t20;
            r2 = 0;
            r14 = 0;
        }
        t21 = *G<u32>(fr + 0);
        t22 = *G<u32>(fr + 4);
        t23 = t22;
        t24 = r6;
        t25 = ((t21 >= r5) ? 0 : 1);
        r1 = t21;
        r0 = t22;
        r2 = (t23 - t24) - t25;
        if (!(((s64)(s32)t23 - (s32)t24 - t25) >= 0)) {
            r5 = r1;
            r6 = r0;
            r7 = r4;
        }
        cnd_180980 = ((r4 + 1) & 0xff) < 0xa;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_180980) goto L_18091c;
        r4 = r7;
    }
    t27 = (u32)sub_26F0B4(*G<u32>(r9), 0x46);
    t30 = (u32)sub_2EF634(*G<u32>(r9), 3, r4 & 0xff);
    t32 = (u32)sub_31C1A4(t30, *G<u32>(fr + 0x44), 0x3f8, 0);
    t34 = (u32)sub_2FF48C(*G<u32>(r9), 0x47, r4, r11);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t27;
    r6 = r8 >> 0x1f;
    if ((r8 >> 0x1f) != 0) {
        t37 = (u32)sub_26EEA0(*G<u32>(r9), 0x46, (((r5 + 1) >= r10) ? 0 : (r5 + 1)));
        t40 = (u32)sub_2FF48C(*G<u32>(r9), 0x45, r5, fr + 0x10);
        *G<u32>(fr + 0) = 1;
        t43 = (u32)sub_2FF48C(*G<u32>(r9), 0x48, r4, fr + 0);
        t45 = (u32)sub_3CCEDC(1);
        r2 = 0;
        r0 = t45;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r6;
}

// 0x180a44: machine-generated draft
// not decompiled yet: sub_2F2464
GFUNC(0x180a44, u32, sub_180A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    if (r1 >= 0xa) return ((r1 >= 0xa) ? 0 : r0);
    r0 = ((r1 >= 0xa) ? 0 : r0);
    t2 = (u32)sub_2F2464(*G<u32>(0x530640), 0x48, r1, fr + 0);
    t3 = *G<u8>(fr + 0);
    return ((t3 != 0) ? 1 : t3);
}

// 0x180a80: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x180a80, u32, sub_180A80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    r4 = r0;
    r1 = 0;
    r0 = 0;
    if (r2 < 0xa) {
        t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x47, r2, fr + 0);
        t3 = xr.r1;
        r0 = t2;
        r3 = 0;
        r1 = t3;
        r2 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(r4) = t4;
    *G<u32>(r4 + 4) = t5;
    return t4;
}

// 0x180ac8: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x180ac8, u32, sub_180AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t2 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x3f, 0, fr + 8);
    return t2;
}

// 0x180af0: machine-generated draft
// not decompiled yet: sub_2F26B0
GFUNC(0x180af0, u32, sub_180AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{};
    bool cnd_180b00{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = 0;
    r6 = 0;
    r5 = 0x530640;
L_180b00:
    *G<u8>(fr + 0) = r6;
    t2 = (u32)sub_2F26B0(*G<u32>(r5), 0x48, r4, fr + 0);
    cnd_180b00 = (r4 + 1) < 0xa;
    r3 = 0;
    r2 = 0;
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_180b00) goto L_180b00;
    return r0;
}

// 0x180b2c: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4, sub_2FF48C, sub_320130
GFUNC(0x180b2c, u32, sub_180B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t11{}, t12{}, t13{}, t15{}, t2{}, t5{}, t9{};
    u64 t7{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x40, 0x1e);
    t5 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x40);
    t7 = (u64)t5 * (u64)0x3b9aca00;
    *G<u32>(fr + 0) = (u32)t7;
    *G<u32>(fr + 4) = (t5 * 0) + ((0 * 0x3b9aca00) + (u32)(t7 >> 32));
    t9 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x3f, 0, fr + 0);
    t11 = (u32)sub_320130(fr + 0);
    t12 = *G<u32>(fr + 0);
    t13 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t12;
    *G<u32>(fr + 0xc) = t13;
    t15 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x43, 0, fr + 8);
    return t15;
}

// 0x180bbc: machine-generated draft
// not decompiled yet: sub_2EF634
GFUNC(0x180bbc, u32, sub_180BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{};
    bool cnd_180bcc{};
    r5 = 0;
    r6 = 0x530640;
    r4 = 0;
L_180bcc:
    t2 = (u32)sub_2EF634(*G<u32>(r6), 3, r4);
    t3 = *G<u32>(t2);
    cnd_180bcc = ((r4 + 1) & 0xff) < 0xa;
    r2 = r4;
    r1 = 3;
    r0 = r4 + 1;
    r3 = 0;
    r14 = 0;
    r5 = ((t3 != 0) ? (u32)(u16)((t3 != 0) ? (r5 + 1) : t3) : r5);
    r4 = (r4 + 1) & 0xff;
    if (cnd_180bcc) goto L_180bcc;
    return r5;
}

// 0x180c08: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2F1610
GFUNC(0x180c08, u32, sub_180C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t12{}, t2{}, t6{}, t8{}, t9{};
    u64 t4{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x40);
    t4 = (u64)t2 * (u64)0x3b9aca00;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_2F1610(*G<u32>(0x530640), 0x3f, 0, fr + 0);
    t8 = *G<u32>(fr + 0);
    t9 = *G<u32>(fr + 4);
    t10 = ((t8 ^ (u32)t4) | (t9 ^ ((t2 * 0) + ((0 * 0x3b9aca00) + (u32)(t4 >> 32))))) == 0;
    t11 = ((t10 != 0) ? 1 : ((t8 ^ (u32)t4) | (t9 ^ ((t2 * 0) + ((0 * 0x3b9aca00) + (u32)(t4 >> 32))))));
    t12 = ((t8 ^ (u32)t4) | (t9 ^ ((t2 * 0) + ((0 * 0x3b9aca00) + (u32)(t4 >> 32))))) != 0;
    return ((t12 != 0) ? 0 : t11);
}

// 0x180c80: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2FF48C
GFUNC(0x180c80, u32, sub_180C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t6{};
    u64 t4{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x40);
    t4 = (u64)t2 * (u64)0x3b9aca00;
    *G<u32>(fr + 0) = (u32)t4;
    *G<u32>(fr + 4) = (t2 * 0) + ((0 * 0x3b9aca00) + (u32)(t4 >> 32));
    t6 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x3f, 0, fr + 0);
    return t6;
}

// 0x180cdc: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4
GFUNC(0x180cdc, u32, sub_180CDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x40);
    return sub_26EEA0(*G<u32>(0x530640), 0x40, (((t2 + r1) > 0x57e04) ? 0x57e04 : (t2 + r1)));
}

// 0x180d1c: machine-generated draft
// not decompiled yet: sub_2EF634, sub_2F1610, sub_2F373C, sub_31F1A0
GFUNC(0x180d1c, u32, sub_180D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_180d34{}, cnd_180dc4{}, cnd_180e20{};
    const Frame fr(200);   // 200 bytes of locals
    r6 = 0;
    r7 = r1;
    r8 = 0x530640;
    r4 = 0;
L_180d34:
    t2 = (u32)sub_2EF634(*G<u32>(r8), 3, r4);
    t3 = *G<u32>(t2);
    cnd_180d34 = ((r4 + 1) & 0xff) < 0xa;
    r2 = r4;
    r1 = 3;
    r0 = r4 + 1;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 != 0) ? (u32)(u16)((t3 != 0) ? (r6 + 1) : t3) : r6);
    r4 = (r4 + 1) & 0xff;
    if (cnd_180d34) goto L_180d34;
    r0 = ((r6 == 0) ? 0 : r0);
    if (r6 != 0) {
        t4 = (u32)sub_31F1A0(fr + 0, 0x3c503c, 0x10, 0xa);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t4;
        r14 = 0;
        r9 = fr + 0;
        r4 = 0;
        if (r6 > 0) {
        L_180d94:
            *G<u8>(r9 + (r4 << 4)) = r4;
            *G<u32>(fr + 0xa0) = 0;
            *G<u32>(fr + 0xa4) = 0;
            r5 = r9 + (r4 << 4);
            r0 = 0;
            r1 = 0;
            r2 = r4;
            if (r4 < 0xa) {
                t6 = (u32)sub_2F1610(*G<u32>(r8), 0x47, r2, fr + 0xa0);
                t7 = xr.r1;
                r0 = t6;
                r3 = 0;
                r1 = t7;
                r2 = 0;
                r14 = 0;
            }
            t8 = *G<u32>(fr + 0xa0);
            t9 = *G<u32>(fr + 0xa4);
            *G<u32>(r5 + 8) = t8;
            *G<u32>(r5 + 0xc) = t9;
            cnd_180dc4 = ((r4 + 1) & 0xff) < r6;
            r0 = r4 + 1;
            r1 = t9;
            r4 = (r4 + 1) & 0xff;
            if (cnd_180dc4) goto L_180d94;
        }
        t10 = (u32)sub_2F373C(fr + 0, r6, 0x10, 0x3c5050, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t10;
        r14 = 0;
        if (r6 != 0) {
            r0 = r7 - 1;
            r1 = r9 - 0x10;
            if ((r6 & 1) != 0) {
                t11 = *G<u8>(r1 + 0x10);
                *G<u8>(r0 + 1) = t11;
                r2 = t11;
                r1 = r1 + 0x10;
                r0 = r0 + 1;
            }
            r2 = (r6 << 0x17) >> 0x18;
            if (((r6 << 0x17) >> 0x18) != 0) {
            L_180e20:
                *G<u8>(r0 + 1) = *G<u8>(r1 + 0x10);
                t13 = *G<u8>(r1 + 0x20);
                *G<u8>(r0 + 2) = t13;
                cnd_180e20 = ((r2 - 1) & 0xff) != 0;
                r3 = t13;
                r2 = (r2 - 1) & 0xff;
                r1 = r1 + 0x20;
                r0 = r0 + 2;
                if (cnd_180e20) goto L_180e20;
            }
        }
        r0 = 1;
    }
    return r0;
}

// 0x180e54: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4
GFUNC(0x180e54, u32, sub_180E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x42);
    return sub_26EEA0(*G<u32>(0x530640), 0x42, (((t2 + r1) > 0x57e04) ? 0x57e04 : (t2 + r1)));
}

// 0x180e94: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x180e94, u32, sub_180E94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x42);
}

// 0x180ea8: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x180ea8, u32, sub_180EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x43, 0, fr + 0);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(r0) = t4;
    *G<u32>(r0 + 4) = t5;
    return t4;
}

// 0x180eec: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4
GFUNC(0x180eec, u32, sub_180EEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x41);
    return sub_26EEA0(*G<u32>(0x530640), 0x41, (((t2 + r1) > 0x57e04) ? 0x57e04 : (t2 + r1)));
}

// 0x180f2c: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x180f2c, u32, sub_180F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26EEA0(*G<u32>(0x530640), 0x42, 0);
}

// 0x180f44: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x180f44, u32, sub_180F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x41);
}

// 0x180f58: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x180f58, u32, sub_180F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26EEA0(*G<u32>(0x530640), 0x41, 0);
}

// 0x180f70: machine-generated draft
// not decompiled yet: sub_1D897C
GFUNC(0x180f70, u32, sub_180F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{};
    *G<u32>(r0 + 0xfc) = r1;
    *G<u8>(r0 + 0x105) = r2;
    r4 = r0;
    if ((r2 & 0xff) == 0) {
        t1 = (u32)sub_1D897C();
        *G<u32>(r4 + 0x100) = t1;
        r0 = t1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(r4 + 0x138) = 1.0f;
    return r0;
}

// 0x180fa0: machine-generated draft
// not decompiled yet: sub_303084
GFUNC(0x180fa0, u32, sub_180FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x100);
    if (t1 == 0) return r0;
    r1 = t1;
    t3 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x100) = 0;
    *G<u8>(r0 + 0x104) = 0;
    return 0;
}

// 0x180fd4: machine-generated draft
// not decompiled yet: sub_1D8834, sub_2EF514, sub_2EF54C, sub_2FCFD8, sub_322234
GFUNC(0x180fd4, u32, sub_180FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t17{}, t19{}, t20{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t14{}, t15{};
    bool cnd_181018{}, cnd_18110c{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_322234(fr + 0, 0x80);
    t4 = (u32)sub_2FCFD8(*G<u32>(0x540ad8), 0x1a7, 0xffffffff);
    t5 = *G<u16>(t4);
    r6 = r0;
    r5 = r1;
    r2 = fr + 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r1 = t5;
    r0 = t4;
    if (t5 == 0) goto L_181048;
L_181018:
    if ((u32)(u16)r1 == 1) { t6 = *G<u16>(r0 + 2); }
    t7 = ((((u32)(u16)r1 == 1) && ((((u32)(u16)r1 == 1) ? t6 : r3) == 0x12)) ? 0 : (u32)(u16)r1);
    cnd_181018 = ((u32)(u16)r1 == 1) && ((((u32)(u16)r1 == 1) ? t6 : r3) == 0x12);
    r3 = (((u32)(u16)r1 == 1) ? t6 : r3);
    r1 = t7;
    if (cnd_181018) goto L_1810fc;
    *G<u16>(r2 + (r4 << 1)) = r1;
    r3 = r2 + (r4 << 1);
    r4 = r4 + 1;
L_18103c:
    t8 = *G<u16>(r0 + 2);
    r1 = t8;
    r0 = r0 + 2;
    if (t8 != 0) goto L_181018;
L_181048:
    t10 = (u32)sub_1D8834(*G<u32>(r6 + 0x100), r2, r2, r3, f0, f1, 0, 0, f2, f3);
    t12 = *G<float>(*G<u32>(r6 + 0x100) + 0x374);
    *G<float>(r6 + 0x12c) = 400.0f + t12 * 0.5f;
    *G<float>(r6 + 0x130) = 220.0f;
    *G<u32>(r6 + 0x10c) = 1;
    *G<u32>(r6 + 0x110) = *G<u32>(r6 + 0x12c);
    *G<float>(r6 + 0x114) = (400.0f - t12 * 0.5f) - -16.0f;
    *G<float>(r6 + 0x124) = 0.0f;
    *G<float>(r6 + 0x11c) = 0.30000001192092896f;
    *G<float>(r6 + 0x120) = 0.0f;
    *G<u8>(r6 + 0x128) = 1;
    *G<u32>(r6 + 0x118) = r6 + 0x12c;
    *G<u8>(r6 + 0x129) = 0;
    t14 = *G<float>(r6 + 0x12c);
    t15 = *G<float>(r6 + 0x130);
    *G<float>(fr + 0x88) = -0.4350000023841858f;
    *G<float>(fr + 0x80) = t14;
    *G<float>(fr + 0x84) = t15;
    t17 = (u32)sub_2EF54C(*G<u32>(r6 + 0x100), fr + 0x80);
    t19 = (u32)sub_2EF514(*G<u32>(r6 + 0x100), 1);
    *G<u8>(r6 + 0x104) = 1;
    return t19;
L_1810fc:
    t20 = *G<u16>(r5 + (r1 << 1));
    r3 = t20;
    if (t20 != 0) {
        *G<u16>(r2 + (r4 << 1)) = r3;
        cnd_18110c = (r1 + 1) < 0xa;
        r12 = r2 + (r4 << 1);
        r1 = r1 + 1;
        r4 = r4 + 1;
        if (cnd_18110c) goto L_1810fc;
    }
    r0 = r0 + 2;
    goto L_18103c;
}

// 0x18114c: machine-generated draft
// not decompiled yet: sub_2EF514, sub_2EF54C, sub_31BA28
GFUNC(0x18114c, u32, sub_18114C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    float t11{}, t13{};
    bool cnd_1811a4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_31BA28(r0 + 0x108, 0, 0, 0, f0);
    r4 = r0;
    f16 = f0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x12c);
        t3 = *G<u32>(r4 + 0x130);
        *G<u32>(fr + 0) = t2;
        *G<u32>(fr + 4) = t3;
        *G<float>(fr + 8) = -0.4350000023841858f;
        t5 = (u32)sub_2EF54C(*G<u32>(r4 + 0x100), fr + 0);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t6 = *G<u8>(r4 + 0x104);
    r0 = t6;
    if (t6 == 1) goto L_1811d4;
    if (r0 == 2) goto L_1811fc;
    if (r0 == 3) { t7 = *G<u32>(r4 + 0x10c); }
    cnd_1811a4 = (r0 != 3) || (((r0 == 3) ? t7 : r0) != 0);
    r0 = ((r0 == 3) ? t7 : r0);
    if (!(cnd_1811a4)) {
        t9 = (u32)sub_2EF514(*G<u32>(r4 + 0x100), 0);
        *G<u8>(r4 + 0x104) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1811c8:
    return r0;
L_1811d4:
    t10 = *G<u32>(r4 + 0x10c);
    r0 = t10;
    if (t10 != 0) goto L_1811c8;
    *G<float>(r4 + 0x134) = 1.5f;
    r0 = 2;
    f0 = 1.5f;
L_1811ec:
    *G<u8>(r4 + 0x104) = r0;
    return r0;
L_1811fc:
    t11 = *G<float>(r4 + 0x134);
    *G<float>(r4 + 0x134) = t11 - f16;
    f0 = t11 - f16;
    f1 = 0.0f;
    if (!((t11 - f16) < 0.0f)) goto L_1811c8;
    t13 = *G<float>(*G<u32>(r4 + 0x100) + 0x374);
    *G<u32>(r4 + 0x10c) = 1;
    t14 = *G<u32>(r4 + 0x12c);
    *G<u32>(r4 + 0x110) = t14;
    *G<float>(r4 + 0x114) = t13 * -0.5f;
    *G<float>(r4 + 0x11c) = 0.30000001192092896f;
    *G<float>(r4 + 0x120) = f1;
    *G<float>(r4 + 0x124) = f1;
    *G<u8>(r4 + 0x128) = 1;
    *G<u32>(r4 + 0x118) = r4 + 0x12c;
    *G<u8>(r4 + 0x129) = 0;
    r0 = 3;
    f2 = t13 * -0.5f;
    r3 = 1;
    f3 = f1;
    f0 = 0.30000001192092896f;
    r12 = t14;
    r1 = r4 + 0x12c;
    r2 = 0;
    goto L_1811ec;
}

// 0x181280: machine-generated draft
// not decompiled yet: sub_180FD4, sub_18114C, sub_2EF4F4, sub_3D007C
GFUNC(0x181280, u32, sub_181280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t30{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x100);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x105);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<float>(r4 + 0x138);
            if (t3 > 0.0f) { *G<float>(r4 + 0x138) = ((t3 > 0.0f) ? (t3 - f16) : t3); }
            f0 = ((t3 > 0.0f) ? (t3 - f16) : t3);
            f1 = 0.0f;
            if (!(t3 > 0.0f)) {
                t4 = *G<u32>(r4 + 0xfc);
                t5 = *G<u32>(t4 + 0x18);
                t6 = *G<u32>(t5 + 8);
                t7 = *G<u32>(t6);
                t8 = *G<u32>(t6 + 4);
                t9 = *G<u32>(t6 + 8);
                t10 = ((t8 != 0) ? (((t7 != 0) ? 1 : 0) + 1) : ((t7 != 0) ? 1 : 0));
                t11 = *G<u32>(t6 + 0xc);
                t12 = ((t9 != 0) ? (((t8 != 0) ? (t10 & 0xff) : t10) + 1) : ((t8 != 0) ? (t10 & 0xff) : t10));
                t13 = *G<u32>(t6 + 0x10);
                t14 = ((t11 != 0) ? (((t9 != 0) ? (t12 & 0xff) : t12) + 1) : ((t9 != 0) ? (t12 & 0xff) : t12));
                t15 = *G<u32>(t5 + 4);
                t16 = ((t13 != 0) ? (((t11 != 0) ? (t14 & 0xff) : t14) + 1) : ((t11 != 0) ? (t14 & 0xff) : t14));
                r2 = t4;
                r0 = ((t13 != 0) ? (t16 & 0xff) : t16) | t15;
                r3 = t5;
                r1 = t15;
                r12 = t11;
                if ((((t13 != 0) ? (t16 & 0xff) : t16) | t15) == 0) {
                    t18 = (u32)sub_2EF4F4(*G<u32>(r2 + 0x1c));
                    r0 = t18;
                    r14 = 0;
                    if (t18 == 0) {
                        t20 = (u32)sub_3D007C(*G<u32>(r4 + 0xfc));
                        r0 = t20;
                        r14 = 0;
                        if (t20 == 0) goto L_18136c;
                    }
                }
                t21 = *G<u8>(r4 + 0x104);
                r0 = t21;
                f0 = -1.0f;
                if (t21 == 1) goto L_18137c;
                if (r0 == 2) { *G<float>(r4 + 0x134) = f0; }
                goto L_1813ec;
            L_18136c:
                t22 = *G<u8>(r4 + 0x104);
                r0 = t22;
                if (t22 != 0) goto L_1813ec;
                goto L_18138c;
            L_18137c:
                *G<float>(r4 + 0x134) = f0;
                *G<u8>(r4 + 0x104) = 2;
                r0 = 2;
                goto L_1813ec;
            L_18138c:
                t23 = *G<u32>(r4 + 4);
                t24 = *G<u32>(r4 + 8);
                r0 = t23;
                r1 = t24;
                if (t24 != t23) {
                    *G<u32>(fr + 0) = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0xc);
                    *G<u32>(fr + 4) = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x10);
                    *G<u32>(fr + 8) = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x14);
                    *G<u32>(fr + 0xc) = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x18);
                    *G<u32>(fr + 0x10) = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x1c);
                    t30 = *G<u32>(r4 + 4);
                    *G<u32>(r4 + 4) = (((s32)*G<u32>(r4) <= (s32)(t30 + 1)) ? 0 : (t30 + 1));
                    t32 = (u32)sub_180FD4(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t32;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            L_1813ec:
                return sub_18114C(r4, 0, 0, 0, f16);
            }
        }
    }
    return r0;
}

// 0x181418: machine-generated draft
GFUNC(0x181418, u32, sub_181418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 0x10);
    t6 = *G<u32>(r0 + 8);
    t7 = *G<u32>(r0);
    t8 = *G<u32>(r0 + 4);
    r3 = t1;
    r12 = t2;
    r4 = t3;
    r5 = t4;
    r6 = t5;
    r1 = (((s32)t7 <= (s32)(t6 + 1)) ? 0 : (t6 + 1));
    r7 = t7;
    r2 = t8;
    if (t8 == (((s32)t7 <= (s32)(t6 + 1)) ? 0 : (t6 + 1))) {
        *G<u32>(r0 + 4) = (((s32)r7 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
        r2 = (((s32)r7 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
    }
    t9 = *G<u32>(r0 + 8);
    *G<u32>((r0 + ((t9 + (t9 << 2)) << 2)) + 0xc) = r3;
    *G<u32>((r0 + ((t9 + (t9 << 2)) << 2)) + 0x10) = r12;
    *G<u32>((r0 + ((t9 + (t9 << 2)) << 2)) + 0x14) = r4;
    *G<u32>((r0 + ((t9 + (t9 << 2)) << 2)) + 0x18) = r5;
    *G<u32>((r0 + ((t9 + (t9 << 2)) << 2)) + 0x1c) = r6;
    *G<u32>(r0 + 8) = r1;
    return r0;
}

// 0x18148c: machine-generated draft
GFUNC(0x18148c, u32, sub_18148C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xc;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xfc) = 0;
    *G<u32>(r0 + 0x100) = 0;
    *G<u8>(r0 + 0x104) = 0;
    *G<u8>(r0 + 0x105) = 0;
    *G<u32>(r0 + 0x108) = 0x4c92d8;
    *G<u32>(r0 + 0x10c) = 0;
    *G<float>(r0 + 0x138) = 0.0f;
    return r0;
}

// 0x1814cc: machine-generated draft
GFUNC(0x1814cc, u32, sub_1814CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<float>(r0 + 0x84) = f0;
    *G<float>(r0 + 0x88) = f1;
    *G<float>(r0 + 0x8c) = f2;
    *G<float>(r0 + 0x90) = f3;
    return r0 + 0x84;
}

// 0x1814d8: machine-generated draft
GFUNC(0x1814d8, u32, sub_1814D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{}, f3{};
    float t1{}, t2{}, t3{}, t4{};
    t1 = *G<float>(r0 + 0x84);
    f3 = t1 - 9.999999747378752e-06f;
    f2 = 9.999999747378752e-06f;
    if ((t1 - 9.999999747378752e-06f) < f0) {
        t2 = *G<float>(r0 + 0x8c);
        f3 = t2 + f2;
        if ((t2 + f2) > f0) {
            t3 = *G<float>(r0 + 0x88);
            f0 = t3 - f2;
            if ((t3 - f2) < f1) {
                t4 = *G<float>(r0 + 0x90);
                f0 = t4 + f2;
                r0 = (((t4 + f2) > f1) ? 1 : r0);
                if ((t4 + f2) > f1) goto L_181534;
            }
        }
    }
    r0 = 0;
L_181534:
    return r0;
}

// 0x18153c: machine-generated draft
GFUNC(0x18153c, u32, sub_18153C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 7, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x181554: machine-generated draft
// not decompiled yet: sub_2FA708
GFUNC(0x181554, u32, sub_181554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2FA708(r0, r1, r2);
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1) = 0x4c77ac;
    *G<u8>(t1 + 0x80) = 0;
    *G<float>(t1 + 0x84) = 0.0f;
    *G<float>(t1 + 0x88) = 0.0f;
    *G<float>(t1 + 0x8c) = 0.0f;
    *G<float>(t1 + 0x90) = 0.0f;
    *G<u32>(t1 + 0x78) = 0;
    return t1;
}

// 0x1815a4: machine-generated draft
// not decompiled yet: sub_2FA6C4, sub_321AB0
GFUNC(0x1815a4, u32, sub_1815A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2FA6C4(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1815b4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE70C, sub_2EE7A0, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEAE0, sub_2EEEC4, sub_2EEF20, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304228, sub_304448, sub_306494, sub_3064A4, sub_307454, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_30804C, sub_3083BC, sub_30845C, sub_3084E0, sub_308710, sub_308980, sub_308C28, sub_308CEC, sub_308D84, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A6B4, sub_3154A4, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1815b4, u32, sub_1815B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t106{}, t109{}, t11{}, t110{}, t111{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t124{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t156{}, t157{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t167{}, t169{}, t17{}, t171{}, t172{}, t173{}, t175{}, t177{}, t179{}, t18{}, t180{}, t2{}, t20{}, t22{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t82{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t126{};
    bool cnd_18175c{}, cnd_1818e4{}, cnd_181aec{}, cnd_181f24{}, cnd_182008{};
    const Frame fr(696);   // 696 bytes of locals
    t1 = (u32)sub_308980();
    r9 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 2) {
        t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        *G<float>(fr + 0x19c) = 7250.0f;
        *G<float>(fr + 0x1a0) = 0.0f;
        *G<float>(fr + 0x1a4) = 5350.0f;
        t4 = (u32)sub_2EF1FC(fr + 0x19c, 3, 1);
        t5 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_2EEFB4(0);
        t8 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_309358(6);
        t10 = (u32)sub_304228(fr + 0x1d0, t9);
        t11 = (u32)sub_309358(7);
        t12 = (u32)sub_304228(fr + 0x1a8, t11);
        t13 = (u32)sub_309358(8);
        t14 = (u32)sub_304228(fr + 0x1e8, t13);
        *G<float>(fr + 0x19c) = 7250.0f;
        *G<float>(fr + 0x1a0) = 0.0f;
        *G<float>(fr + 0x1a4) = 5050.0f;
        t15 = (u32)sub_307DD0(fr + 0x1d0, fr + 0x19c);
        *G<float>(fr + 0x19c) = 7150.0f;
        *G<float>(fr + 0x1a0) = 0.0f;
        *G<float>(fr + 0x1a4) = 4950.0f;
        t16 = (u32)sub_307DD0(fr + 0x1a8, fr + 0x19c);
        *G<float>(fr + 0x19c) = 7350.0f;
        *G<float>(fr + 0x1a0) = 0.0f;
        *G<float>(fr + 0x1a4) = 4950.0f;
        t17 = (u32)sub_307DD0(fr + 0x1e8, fr + 0x19c);
        t18 = (u32)sub_308C28(fr + 0x1d0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_308C28(fr + 0x1a8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = (u32)sub_308C28(fr + 0x1e8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2EEF84(*G<u32>(fr + 0x1d4), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ec), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_306494();
        t31 = (u32)sub_30845C(fr + 0x180, t30, 0, 0, 0.0f);
        t32 = (u32)sub_31F1A0(fr + 4, 0x308f64, 0x1c, 7);
        t33 = (u32)sub_3084E0();
        r0 = t33;
        f16 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 0.5f;
        f17 = 4950.0f;
        f19 = 1.0f;
        r4 = 1;
        r6 = fr + 4;
        if (t33 > 1) {
        L_18175c:
            t34 = (u32)sub_2F086C(r4);
            t35 = (u32)sub_308710((r6 + (((r4 << 3) - r4) << 2)) - 0x1c, t34, 0, 0, f0);
            t36 = (u32)sub_3084E0();
            cnd_18175c = t36 > ((r4 + 1) & 0xff);
            r0 = t36;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_18175c) goto L_18175c;
        }
        t37 = (u32)sub_303EEC(2, 0, 0, 0, f18, f1, 0, 0, f2, f3);
        t38 = (u32)sub_2EEF20(0, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        t39 = (u32)sub_303FB4(0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        t41 = (u32)sub_2EEEC4(fr + 0x1a8, 0x5b8c38, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t42 = (u32)sub_2EEEC4(fr + 0x1e8, 0x5b8c38, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t43 = (u32)sub_2EEEC4(fr + 0x1d0, 0x5b8c38, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
        t44 = (u32)sub_2FE4F4(fr + 0x1a8, 0, 0, 0, f16, 1.5f, 0, 0, f16);
        t45 = (u32)sub_2FE4F4(fr + 0x1e8, 0, 0, 0, f16, 1.5f, 0, 0, f16);
        t46 = (u32)sub_2FE4F4(fr + 0x1d0, 0, 0, 0, f16, 1.5f, 0, 0, f16);
        t47 = (u32)sub_2F4BA4(fr + 0x1a8);
        t48 = (u32)sub_308D84(6, 0, 0, 0, 0.0f);
        t49 = (u32)sub_308D84(7, 0, 0, 0, 0.0f);
        t50 = (u32)sub_308D84(8, 0, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 1;
        t51 = (u32)sub_3064A4(fr + 0x180, 0, 0, 0, f16, f18, *G<u32>(fr + 0));
        t52 = (u32)sub_3084E0();
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = f19;
        r7 = 0;
        r8 = 1;
        r4 = 1;
        f19 = 1.5f;
        if (t52 > 1) {
        L_1818e4:
            t53 = (u32)sub_2F9844((r6 + (((r4 << 3) - r4) << 2)) - 0x1c, 1, 0, r3, f17, f16, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r8;
            t54 = (u32)sub_3064A4((r6 + (((r4 << 3) - r4) << 2)) - 0x1c, 0, 0, 0, f16, f18, *G<u32>(fr + 0));
            t55 = (u32)sub_3084E0();
            cnd_1818e4 = t55 > ((r4 + 1) & 0xff);
            r0 = t55;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1818e4) goto L_1818e4;
        }
        t56 = (u32)sub_2F4BA4(fr + 0x180);
        t57 = (u32)sub_2EEAE0(r9, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t58 = (u32)sub_2EEFC8(1, 0, 0, 1, f17, f16, 0, 0, 0.0f, 0.0f);
        t59 = (u32)sub_3084E0();
        r0 = t59;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 1;
        if (t59 > 1) {
        L_181984:
            t60 = (u32)sub_2F9844((r6 + (((r4 << 3) - r4) << 2)) - 0x1c, 6, 0, r3, f17, f16, 0, 0, f2, f3);
            r0 = r4 + 1;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            goto L_1819e0;
        L_1819e0:
            t61 = (u32)sub_3084E0();
            r0 = t61;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t61 > r4) goto L_181984;
        }
        t62 = (u32)sub_2F9844(fr + 0x180, 1, 0, r3, f17, f16, 0, 0, f2, f3);
        t63 = (u32)sub_307B84(fr + 0xc8, 0, 1);
        t64 = (u32)sub_2EEA3C(fr + 0xc8, 0, 0, 0);
        t65 = (u32)sub_304448(fr + 0xc8);
        t66 = (u32)sub_2EE8C4(fr + 0xc8, 2, 0, 0, 900.0f, f17);
        t67 = (u32)sub_2EE858(fr + 0xc8, 0, 0, 0, 0.0f, 0.0f);
        t68 = (u32)sub_2EE83C(fr + 0x180, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t69 = (u32)sub_2F9844(fr + 0x180, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t70 = (u32)sub_2FD338(0x1c7b, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t71 = (u32)sub_2EE83C(fr + 0x180, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        *G<u32>(fr + 0) = r8;
        t72 = (u32)sub_3064A4(fr + 0x180, 0, 0, 0, 3.1415927410125732f, f18, *G<u32>(fr + 0));
        t73 = (u32)sub_3084E0();
        r2 = 0;
        r1 = 0;
        r0 = t73;
        r3 = 0;
        r14 = 0;
        f19 = 3.1415927410125732f;
        f20 = 0.20000000298023224f;
        r4 = 1;
        if (t73 > 1) {
        L_181aec:
            *G<u32>(fr + 0) = r8;
            t74 = (u32)sub_3064A4((r6 + (((r4 << 3) - r4) << 2)) - 0x1c, 0, 0, 0, f19, f18, *G<u32>(fr + 0));
            t75 = (u32)sub_3084E0();
            cnd_181aec = t75 > ((r4 + 1) & 0xff);
            r0 = t75;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_181aec) goto L_181aec;
        }
        t76 = (u32)sub_309358(0x22);
        t77 = (u32)sub_30A6B4(fr + 0x238, t76);
        t78 = (u32)sub_307DC4(fr + 0xc8);
        *G<u32>(fr + 0x268) = *G<u32>(t78);
        *G<u32>(fr + 0x26c) = *G<u32>(t78 + 4);
        *G<u32>(fr + 0x270) = *G<u32>(t78 + 8);
        t82 = (u32)sub_307DB8(fr + 0xc8);
        *G<u32>(fr + 0x274) = *G<u32>(t82);
        *G<u32>(fr + 0x278) = *G<u32>(t82 + 4);
        *G<u32>(fr + 0x27c) = *G<u32>(t82 + 8);
        t86 = (u32)sub_307DB8(fr + 0xc8);
        *G<float>(fr + 0x1c0) = f16;
        *G<float>(fr + 0x1c4) = f16;
        *G<float>(fr + 0x1c8) = -950.0f;
        t87 = (u32)sub_31B9F4(t86, fr + 0x1c0, fr + 0x228);
        t88 = (u32)sub_307DC4(fr + 0xc8);
        *G<float>(fr + 0x200) = f16;
        *G<float>(fr + 0x204) = f16;
        *G<float>(fr + 0x208) = -950.0f;
        t89 = (u32)sub_31B9F4(t88, fr + 0x200, fr + 0x19c);
        t90 = (u32)sub_303CA0(fr + 0xc8, fr + 0x19c, fr + 0x228, 2, 2.0f, 0.0f, 0, 0, f2, f3);
        t91 = (u32)sub_2EE858(fr + 0xc8, 0, 0, 0, 0.0f, 0.0f);
        t92 = (u32)sub_309358(5);
        t93 = (u32)sub_309340(fr + 0x168, t92);
        t94 = (u32)sub_2EEFC8(1, 0, 0, 1, f17, f16, 0, 0, 0.0f, 0.0f);
        t95 = (u32)sub_306494();
        t96 = (u32)sub_30845C(fr + 0x20c, t95, 0, 0, 0.0f);
        *G<u32>(fr + 0) = r7;
        t97 = (u32)sub_2EE7A0(fr + 0x20c, fr + 0x168, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = r7;
        t98 = (u32)sub_2EE7A0(fr + 0x168, fr + 0x20c, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
        t99 = (u32)sub_30804C(fr + 0x20c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t101 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t103 = (u32)sub_2F5220(0, 0, 0, 0, f17);
        t104 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t106 = (u32)sub_30921C(fr + 0x238, 0x53, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t109 = (u32)sub_2F9778(fr + 0x238, 0x3e);
        t110 = (u32)sub_307454(0x22);
        t111 = (u32)sub_30921C(fr + 0x168, 0x5a, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t114 = (u32)sub_309330(fr + 0x180);
        *G<float>(fr + 0x228) = f16;
        *G<float>(fr + 0x22c) = f16;
        *G<float>(fr + 0x230) = -200.0f;
        t115 = (u32)sub_31B9F4(t114, fr + 0x228, fr + 0x1c0);
        *G<u32>(fr + 0) = r7;
        t116 = (u32)sub_2F4C20(fr + 0x168, fr + 0x1c0, 0, 0, 2.5f, f16, *G<u32>(fr + 0));
        *G<float>(fr + 0x19c) = f16;
        *G<float>(fr + 0x1a0) = f16;
        *G<float>(fr + 0x1a4) = -50.0f;
        t117 = (u32)sub_31B9F4(fr + 0x274, fr + 0x19c, fr + 0x200);
        *G<float>(fr + 0x228) = f16;
        *G<float>(fr + 0x22c) = f16;
        *G<float>(fr + 0x230) = -50.0f;
        t118 = (u32)sub_31B9F4(fr + 0x268, fr + 0x228, fr + 0x1c0);
        t119 = (u32)sub_303CA0(fr + 0xc8, fr + 0x1c0, fr + 0x200, 0, 2.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t120 = (u32)sub_2EE858(fr + 0xc8, 0, 0, 0, 0.0f, 0.0f);
        t121 = (u32)sub_30921C(fr + 0x168, 0x58, 2, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t124 = (u32)sub_30921C(fr + 0x168, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t126 = xr.s1;
        t127 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, t126);
        t128 = (u32)sub_2FDE20(0x1c7c, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t129 = (u32)sub_2FDDF0(0x1c7d, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t129;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = fr + 0x250;
        f19 = 2.5f;
        f21 = -50.0f;
        goto L_181e48;
    L_181e48:
        t130 = (u32)sub_309330(fr + 0x168);
        *G<float>(fr + 0x1c0) = 250.0f;
        *G<float>(fr + 0x1c4) = f16;
        *G<float>(fr + 0x1c8) = f16;
        t131 = (u32)sub_31B9F4(t130, fr + 0x1c0, r4);
        *G<float>(fr + 0x228) = f16;
        *G<float>(fr + 0x22c) = f16;
        *G<float>(fr + 0x230) = 1000.0f;
        t132 = (u32)sub_31B9F4(fr + 0x250, fr + 0x228, fr + 0x25c);
        t133 = (u32)sub_30921C(fr + 0x168, 0x5a, 0, r3, f17, f16, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r8;
        t136 = (u32)sub_3064A4(fr + 0x168, 0, 0, 0, 1.5707963705062866f, f18, *G<u32>(fr + 0));
        t137 = (u32)sub_2F4BA4(fr + 0x168);
        *G<u32>(fr + 0) = r7;
        t138 = (u32)sub_2F4C20(fr + 0x168, fr + 0x250, 0, 0, f17, f16, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = r7;
        t139 = (u32)sub_2EE70C(fr + 0x180, fr + 0x250, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
        t140 = (u32)sub_3084E0();
        r0 = t140;
        r14 = 0;
        f20 = 250.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = 1;
        if (t140 > 1) {
        L_181f24:
            *G<u32>(fr + 0) = r7;
            t141 = (u32)sub_2EE70C((r6 + (((r4 << 3) - r4) << 2)) - 0x1c, fr + 0x250, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
            t142 = (u32)sub_3084E0();
            cnd_181f24 = t142 > ((r4 + 1) & 0xff);
            r0 = t142;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_181f24) goto L_181f24;
        }
        t143 = (u32)sub_2F4BA4(fr + 0x168);
        *G<u32>(fr + 0) = r8;
        t144 = (u32)sub_3064A4(fr + 0x168, 0, 0, 0, f16, f18, *G<u32>(fr + 0));
        t145 = (u32)sub_2F4BA4(fr + 0x168);
        *G<u32>(fr + 0) = r7;
        t146 = (u32)sub_2F4C20(fr + 0x168, fr + 0x25c, 0, 0, 3.0f, f16, *G<u32>(fr + 0));
        *G<float>(fr + 0x228) = f20;
        *G<float>(fr + 0x22c) = f16;
        *G<float>(fr + 0x230) = f16;
        t147 = (u32)sub_3154A4(fr + 0x25c, fr + 0x228, fr + 0x1c0);
        *G<u32>(fr + 0) = r7;
        t148 = (u32)sub_2EE70C(fr + 0x180, fr + 0x1c0, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
        t149 = (u32)sub_3084E0();
        r0 = t149;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = f16;
        r4 = 1;
        f16 = ((t149 > 1) ? f16 : f16);
        if (t149 > 1) {
        L_182008:
            *G<float>(fr + 0x20c) = f20;
            *G<float>(fr + 0x210) = f16;
            *G<float>(fr + 0x214) = f16;
            t150 = (u32)sub_3154A4(fr + 0x25c, fr + 0x20c, fr + 0x218);
            *G<u32>(fr + 0) = r7;
            t151 = (u32)sub_2EE70C((r6 + (((r4 << 3) - r4) << 2)) - 0x1c, fr + 0x218, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
            t152 = (u32)sub_3084E0();
            cnd_182008 = t152 > ((r4 + 1) & 0xff);
            r2 = 0;
            r0 = t152;
            r1 = 0;
            r14 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_182008) goto L_182008;
        }
        t153 = (u32)sub_2F5220(0, 0, 0, 0, 1.7999999523162842f);
        t154 = (u32)sub_308C28(fr + 0x168, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t156 = (u32)sub_308CEC(fr + 0x168, 0);
        t157 = (u32)sub_2F4BA4(fr + 0x168);
        *G<float>(fr + 0x1c0) = 9000.0f;
        *G<float>(fr + 0x1c4) = f18;
        *G<float>(fr + 0x1c8) = 5750.0f;
        t160 = (u32)sub_3083BC(*G<u32>(*G<u32>(fr + 0x16c) + 0x3c), fr + 0x1c0, 0);
        t161 = (u32)sub_308D84(5, 0, 0, 0, 0.0f);
        t162 = (u32)sub_2EE500(fr + 0xc8, 2, 0, 0, f17);
        t163 = (u32)sub_2EE858(fr + 0xc8, 0, 0, 0, 0.0f, 0.0f);
        t164 = (u32)sub_2EE344(fr + 0xc8);
        t165 = (u32)sub_2EEFB4(1);
        t167 = (u32)sub_309284(fr + 0x168, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t169 = (u32)sub_309284(fr + 0x238, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t171 = (u32)sub_2EE220(fr + 0xc8, 0, 0, 0, 0.0f, 0.0f);
        t172 = (u32)sub_322B24(fr + 4, 0x30804c, 0x1c, 7);
        t173 = (u32)sub_30804C(fr + 0x180, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t175 = (u32)sub_309284(fr + 0x1e8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t177 = (u32)sub_309284(fr + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t179 = (u32)sub_309284(fr + 0x1d0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t180 = xr.r1;
        r0 = t179;
        r1 = t180;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = fr + 0x1c0;
    }
    return r0;
}

// 0x182194: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x182194, u32, sub_182194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t3{}, t5{}, t6{}, t8{};
    *G<u32>(r0) = 0x4c77dc;
    t1 = (u32)sub_309284(r0 + 0x1c0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x1a8) = 0x4c8390;
    t5 = (u32)sub_2EE220(t3 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2F9694(t8 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t10, 0, 0, 0);
}

// 0x1821e4: machine-generated draft
// not decompiled yet: sub_198D44, sub_2EDFAC, sub_2EDFBC, sub_2EDFC8, sub_2EE220, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEAE0, sub_2EEEC4, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F58AC, sub_2F9844, sub_2FD338, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304228, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_307B84, sub_30804C, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_308D84, sub_3091B4, sub_30921C, sub_309284, sub_309358, sub_30A6B4, sub_31F1A0, sub_322B24
GFUNC(0x1821e4, u32, sub_1821E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{};
    u32 t1{}, t10{}, t101{}, t104{}, t107{}, t108{}, t109{}, t11{}, t111{}, t112{}, t114{}, t115{}, t117{}, t118{}, t119{}, t12{}, t120{}, t122{}, t123{}, t125{}, t126{}, t127{}, t15{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t88{}, t9{}, t90{}, t91{}, t94{}, t95{}, t96{}, t97{}, t99{};
    float t106{}, t17{}, t93{};
    bool cnd_18234c{}, cnd_1824c0{}, cnd_18266c{};
    const Frame fr(592);   // 592 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_2EEFB4(1);
    t5 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309358(0xb);
    t7 = (u32)sub_30A6B4(fr + 0x1a8, t6);
    t8 = (u32)sub_309358(0xc);
    t9 = (u32)sub_30A6B4(fr + 0x1d0, t8);
    t10 = (u32)sub_3091B4(fr + 0x1a8, 0, 0, 0, 4.71238899230957f);
    t11 = (u32)sub_3091B4(fr + 0x1d0, 0, 0, 0, 4.71238899230957f);
    t12 = (u32)sub_30921C(fr + 0x1a8, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_30921C(fr + 0x1d0, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = xr.s1;
    t18 = (u32)sub_306494();
    t19 = (u32)sub_30845C(fr + 0x18c, t18, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t20 = (u32)sub_3085D8(fr + 0x18c, 2, 3, 0, 0.0f, t17, *G<u32>(fr + 0));
    *G<float>(fr + 0x1c0) = 8200.0f;
    *G<float>(fr + 0x1c4) = 0.0f;
    *G<float>(fr + 0x1c8) = 6550.0f;
    t22 = (u32)sub_2EDFC8(fr + 0x1c0, 0, 1, 1, 100.0f);
    t23 = (u32)sub_307B84(fr + 4, 0, 1);
    t24 = (u32)sub_304448(fr + 4);
    *G<float>(fr + 0x180) = 8500.0f;
    *G<float>(fr + 0x184) = 50.0f;
    *G<float>(fr + 0x188) = 6550.0f;
    *G<float>(fr + 0x1c0) = 8500.0f;
    *G<float>(fr + 0x1c4) = 1187.5f;
    *G<float>(fr + 0x1c8) = 7850.0f;
    t25 = (u32)sub_304378(fr + 4, fr + 0x1c0, fr + 0x180, 0x5b8c20);
    t27 = (u32)sub_3084E0();
    r9 = r0;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f22 = 1.0f;
    f17 = 6550.0f;
    f18 = 8200.0f;
    r4 = 0;
    f19 = 50.0f;
    f20 = 1187.5f;
    f21 = 7850.0f;
    r0 = t27;
    if (t27 > 0) {
    L_18234c:
        t28 = (u32)sub_2F086C(r4);
        t31 = vcallx(t28, 3, 1, *G<u32>(*G<u32>(t28) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t32 = (u32)sub_3084E0();
        cnd_18234c = t32 > ((r4 + 1) & 0xff);
        r0 = t32;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_18234c) goto L_18234c;
    }
    t33 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t34 = (u32)sub_303F0C();
    t35 = (u32)sub_2FD338(0x1daa, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t36 = (u32)sub_309358(0xd);
    t37 = (u32)sub_304228(fr + 0x1e8, t36);
    t38 = (u32)sub_2EDFBC(fr + 0x1e8, 0);
    t39 = (u32)sub_303FB4(0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_2FE4F4(fr + 0x1e8, 2, 0, 0, 0.0f, f22, 0, 0, f16);
    *G<u32>(fr + 0) = 0;
    t42 = (u32)sub_2EEEC4(fr + 0x1e8, 0x5b8c38, 0, 0, f22, 0.0f, *G<u32>(fr + 0));
    t43 = (u32)sub_2F4BA4(fr + 0x1e8);
    t45 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ec), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_308D84(0xd, 0, 0, 0, 0.0f);
    t47 = (u32)sub_2F5220(0, 0, 0, 0, f22);
    *G<float>(fr + 0x1c8) = f17;
    *G<float>(fr + 0x1c0) = f18;
    *G<float>(fr + 0x1c4) = f19;
    *G<float>(fr + 0x180) = f18;
    *G<float>(fr + 0x184) = f20;
    *G<float>(fr + 0x188) = f21;
    t48 = (u32)sub_303CA0(fr + 4, fr + 0x180, fr + 0x1c0, 2, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_31F1A0(fr + 0xa0, 0x308f64, 0x1c, 8);
    t50 = (u32)sub_3084E0();
    r0 = t50;
    f24 = 0.30000001192092896f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f25 = 0.20000000298023224f;
    r7 = 0;
    r4 = 0;
    f23 = 0.5f;
    r8 = fr + 0xa0;
    r6 = 1;
    if (t50 > 0) {
    L_1824c0:
        t51 = (u32)sub_2F086C(r4);
        t52 = (u32)sub_308710(r8 + (((r4 << 3) - r4) << 2), t51, 0, 0, f0);
        t53 = (u32)sub_2F9844(r8 + (((r4 << 3) - r4) << 2), 1, 0, r3, f22, f16, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r6;
        t54 = (u32)sub_3064A4(r8 + (((r4 << 3) - r4) << 2), 0, 0, 0, f16, f23, *G<u32>(fr + 0));
        t55 = (u32)sub_3084E0();
        cnd_1824c0 = t55 > ((r4 + 1) & 0xff);
        r0 = t55;
        r1 = 0;
        r14 = 0;
        r5 = r8 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1824c0) goto L_1824c0;
    }
    t56 = (u32)sub_2EE858(fr + 4, 0, 0, r3, 0.0f, f1);
    t57 = (u32)sub_2EEAE0(r9, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t58 = (u32)sub_2EEFC8(1, 0, 0, 1, f22, f16, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_2EEA3C(fr + 4, 0, 0, 0);
    *G<float>(fr + 0x1c8) = f17;
    *G<float>(fr + 0x1c0) = f18;
    *G<float>(fr + 0x1c4) = f19;
    *G<float>(fr + 0x180) = f18;
    *G<float>(fr + 0x184) = 642.7000122070312f;
    *G<float>(fr + 0x188) = 7227.2998046875f;
    t60 = (u32)sub_303CA0(fr + 4, fr + 0x180, fr + 0x1c0, 2, f22, 7227.2998046875f, 0, 0, 0.0f, 0.0f);
    t61 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_2EE83C(fr + 0x18c, 1, 0, 0, f24, 0.0f, 0, 0, 0.0f);
    r0 = fr + 0x18c;
    r1 = 0x1f;
    r2 = 1;
    r3 = 0;
    r14 = 0;
    f0 = f22;
    f1 = f16;
    goto L_182620;
L_182620:
    t63 = (u32)sub_2F9844(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t64 = (u32)sub_2FD338(0x1dab, 0, 0, 0, f25, 0.0f);
    t65 = (u32)sub_2EE83C(fr + 0x18c, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f);
    t66 = (u32)sub_3084E0();
    r0 = t66;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f26 = f25;
    r4 = 0;
    f25 = 1.5707963705062866f;
    if (t66 > 0) {
    L_18266c:
        *G<u32>(fr + 0) = r6;
        t67 = (u32)sub_3064A4(r8 + (((r4 << 3) - r4) << 2), 0, 0, 0, f25, f23, *G<u32>(fr + 0));
        t68 = (u32)sub_3084E0();
        cnd_18266c = t68 > ((r4 + 1) & 0xff);
        r0 = t68;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_18266c) goto L_18266c;
    }
    *G<float>(fr + 0x1c8) = f17;
    *G<float>(fr + 0x1c0) = f18;
    *G<float>(fr + 0x1c4) = f19;
    *G<float>(fr + 0x180) = f18;
    *G<float>(fr + 0x184) = f20;
    *G<float>(fr + 0x188) = f21;
    t69 = (u32)sub_303CA0(fr + 4, fr + 0x180, fr + 0x1c0, 2, f22, f1, 0, 0, f2, f3);
    t70 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t71 = (u32)sub_2EEFB4(1);
    t72 = xr.r1;
    t73 = (u32)sub_2F2ACC(fr + 0x18c);
    r2 = 0;
    f0 = f22;
    r4 = fr + 0x184;
    r1 = t72;
    r3 = 0;
    r0 = t73;
    r14 = 0;
    f1 = f16;
    if (t73 != 0) {
        t74 = (u32)sub_2F9844(fr + 0x18c, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t74;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t75 = (u32)sub_2F9844(fr + 0x18c, 3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t75;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x180) = 8850.0f;
    *G<float>(fr + 0x184) = f16;
    *G<float>(fr + 0x188) = f17;
    *G<u32>(fr + 0) = r7;
    t76 = (u32)sub_2F4C20(fr + 0x18c, fr + 0x180, 0, 0, 2.0f, f16, *G<u32>(fr + 0));
    *G<float>(fr + 0x1c8) = f17;
    *G<float>(fr + 0x1c0) = 8850.0f;
    *G<float>(fr + 0x1c4) = f19;
    *G<float>(fr + 0x180) = 8850.0f;
    *G<float>(fr + 0x184) = f20;
    *G<float>(fr + 0x188) = f21;
    t77 = (u32)sub_303CA0(fr + 4, fr + 0x180, fr + 0x1c0, 0, 2.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t79 = (u32)sub_2EEFC8(1, 0, 0, 1, f22, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x180) = 9200.0f;
    *G<float>(fr + 0x184) = f16;
    *G<float>(fr + 0x188) = 6200.0f;
    *G<u32>(fr + 0) = r7;
    t80 = (u32)sub_2EE70C(fr + 0x18c, fr + 0x180, 0, 0, f24, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x180) = 8850.0f;
    *G<float>(fr + 0x184) = f16;
    *G<float>(fr + 0x188) = f17;
    *G<u32>(fr + 0) = r7;
    t81 = (u32)sub_2EE70C(fr + 0x1a8, fr + 0x180, 0, 0, f24, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x180) = 8850.0f;
    *G<float>(fr + 0x184) = f16;
    *G<float>(fr + 0x188) = f17;
    *G<u32>(fr + 0) = r7;
    t82 = (u32)sub_2EE70C(fr + 0x1d0, fr + 0x180, 0, 0, f24, 0.0f, *G<u32>(fr + 0));
    t83 = (u32)sub_2F4BA4(fr + 0x1a8);
    t84 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x180) = f16;
    *G<float>(fr + 0x184) = 160.0f;
    *G<float>(fr + 0x188) = f16;
    *G<u32>(fr + 0) = fr + 0x180;
    t86 = (u32)sub_3085D8(fr + 0x1a8, 2, 3, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x180) = f16;
    *G<float>(fr + 0x184) = 160.0f;
    *G<float>(fr + 0x188) = f16;
    *G<u32>(fr + 0) = fr + 0x180;
    t88 = (u32)sub_3085D8(fr + 0x1d0, 2, 3, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t90 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t91 = (u32)sub_30921C(fr + 0x1a8, 0x5b, 0, 0, f22, f16, 0, 0, 0.0f, 0.0f);
    t93 = xr.s1;
    t94 = (u32)sub_2FD338(0x1dac, 0, 0, 0, f26, t93);
    *G<u32>(fr + 0) = r6;
    t95 = (u32)sub_3064A4(fr + 0x1a8, 0, 0, 0, f25, f23, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r6;
    t96 = (u32)sub_3064A4(fr + 0x1d0, 0, 0, 0, f25, f23, *G<u32>(fr + 0));
    t97 = (u32)sub_2F4BA4(fr + 0x1a8);
    t99 = *G<u32>(*G<u32>(0x5361e4) + 0x14);
    *G<u8>(t99 + 6) = *G<u8>(t99 + 6) | 8;
    t101 = (u32)sub_30921C(fr + 0x1a8, 0x61, 2, 0, f22, f16, 0, 0, 0.0f, 0.0f);
    t104 = (u32)sub_30921C(fr + 0x1d0, 0x61, 2, 0, f22, f16, 0, 0, 0.0f, 0.0f);
    t106 = xr.s1;
    t107 = (u32)sub_303F58(2, 0, 0, 0, f22, t106, 0, 0, 0.0f, 0.0f);
    t108 = (u32)sub_2F5220(0, 0, 0, 0, 0.75f);
    t109 = (u32)sub_303FB4(0x79, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t111 = (u32)sub_2F5220(0, 0, 0, 0, 0.75f);
    t112 = (u32)sub_303FB4(0x79, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t114 = (u32)sub_2EE344(fr + 4);
    t115 = (u32)sub_198D44(0x89c88307, 0xc3a3172, 0, 0);
    t117 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0x89c88307, 0x1ed5c491, 0);
    t118 = (u32)sub_2EDFAC(4, 0);
    t119 = (u32)sub_322B24(fr + 0xa0, 0x30804c, 0x1c, 8);
    t120 = (u32)sub_309284(fr + 0x1e8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t122 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t123 = (u32)sub_30804C(fr + 0x18c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t125 = (u32)sub_309284(fr + 0x1d0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t126 = xr.r1;
    f18 = 0.699999988079071f;
    f27 = 2.0f;
    r0 = fr + 0x1a8;
    r3 = 0;
    r1 = t126;
    r2 = 0;
    r14 = 0;
    r4 = 0x89c88307;
    f17 = 160.0f;
    f16 = 0.75f;
    goto L_182a80;
L_182a80:
    t127 = (u32)sub_309284(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t127;
}

// 0x182a90: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x182a90, u32, sub_182A90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(2);
}

// 0x182a98: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x182a98, u32, sub_182A98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{};
    *G<u32>(r0) = 0x4c8390;
    t1 = (u32)sub_2EE220(r0 + 0x108, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x182acc: machine-generated draft
// not decompiled yet: sub_2E66E4, sub_2EDB04, sub_2EDB7C, sub_2EDBA8, sub_2EDD6C, sub_2EDD98, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEAE0, sub_2EEEC4, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F9778, sub_2F97E8, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE420, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_3041FC, sub_304228, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_30788C, sub_3078A0, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x182acc, u32, sub_182ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t112{}, t113{}, t114{}, t116{}, t117{}, t118{}, t119{}, t121{}, t123{}, t124{}, t125{}, t127{}, t128{}, t131{}, t132{}, t133{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t15{}, t150{}, t151{}, t152{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t162{}, t163{}, t166{}, t167{}, t168{}, t170{}, t171{}, t172{}, t173{}, t174{}, t176{}, t177{}, t18{}, t180{}, t181{}, t182{}, t184{}, t185{}, t186{}, t187{}, t189{}, t19{}, t191{}, t192{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t200{}, t201{}, t202{}, t204{}, t205{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t250{}, t251{}, t252{}, t254{}, t255{}, t256{}, t258{}, t259{}, t26{}, t260{}, t261{}, t263{}, t264{}, t266{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    bool cnd_182bec{}, cnd_182ce4{}, cnd_182dd8{}, cnd_182f5c{}, cnd_183064{}, cnd_1830f4{}, cnd_183184{}, cnd_183288{}, cnd_183300{}, cnd_1833d4{}, cnd_1834bc{}, cnd_18357c{}, cnd_183728{}, cnd_183854{}, cnd_1838e4{}, cnd_183990{};
    const Frame fr(520);   // 520 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.6000000238418579f);
    t3 = (u32)sub_2EEFB4(0);
    *G<float>(fr + 0x118) = 5500.0f;
    *G<float>(fr + 0x110) = 8250.0f;
    *G<float>(fr + 0x114) = 0.0f;
    t5 = (u32)sub_2EF1FC(fr + 0x110, 3, 1);
    t6 = (u32)sub_309358(1);
    t7 = (u32)sub_304228(fr + 0xf8, t6);
    t8 = (u32)sub_2EDFBC(fr + 0xf8, 1);
    *G<float>(fr + 0x110) = 8250.0f;
    *G<float>(fr + 0x114) = 50.0f;
    *G<float>(fr + 0x118) = 4700.0f;
    t9 = (u32)sub_307DD0(fr + 0xf8, fr + 0x110);
    t10 = (u32)sub_3091B4(fr + 0xf8, 0, 0, 0, 0.0f);
    t11 = (u32)sub_30921C(fr + 0xf8, 0x42, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2EDE0C(r0 + 0x1a8, 1, 0);
    t15 = (u32)sub_304448(r0 + 0x1a8);
    *G<float>(fr + 0x110) = 8250.0f;
    *G<float>(fr + 0xe8) = 8250.0f;
    *G<float>(fr + 0xec) = 0.0f;
    *G<float>(fr + 0xf0) = 2950.0f;
    *G<float>(fr + 0x114) = 360.0f;
    *G<float>(fr + 0x118) = 5700.0f;
    t16 = (u32)sub_304378(r0 + 0x1a8, fr + 0x110, fr + 0xe8, 0x5b8c20);
    t18 = (u32)sub_3084E0();
    r5 = r0;
    f17 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = 0.6000000238418579f;
    f29 = 5500.0f;
    f16 = 8250.0f;
    f28 = 50.0f;
    f27 = 1.0f;
    f19 = 360.0f;
    f20 = 5700.0f;
    f18 = 2950.0f;
    r4 = 0;
    r6 = fr + 0xf8;
    r0 = t18;
    if (t18 > 0) {
    L_182bec:
        t19 = (u32)sub_2F086C(r4);
        t22 = vcall(t19, 3, 0, *G<u32>(*G<u32>(t19) + 0xc), r3);
        t23 = (u32)sub_3084E0();
        cnd_182bec = t23 > ((r4 + 1) & 0xff);
        r0 = t23;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_182bec) goto L_182bec;
    }
    t24 = (u32)sub_308C28(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t26 = (u32)sub_308CEC(r6, 1);
    t27 = (u32)sub_2EDDE8(r5 + 0x1a8, 0, 0, 0, 549.9000244140625f);
    t28 = (u32)sub_2EDDB4(r5 + 0x1a8, 0x32);
    t29 = (u32)sub_306494();
    t30 = (u32)sub_30845C(fr + 0x11c, t29, 0, 0, 549.9000244140625f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t31 = (u32)sub_3085D8(fr + 0x11c, 2, 3, 0, f17, 0.0f, *G<u32>(fr + 0));
    t33 = (u32)sub_309330(fr + 0xf8);
    *G<u32>(fr + 0x178) = *G<u32>(t33);
    *G<u32>(fr + 0x17c) = *G<u32>(t33 + 4);
    *G<u32>(fr + 0x180) = *G<u32>(t33 + 8);
    t37 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t38 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f26 = f17;
    r9 = 0x5b8c38;
    r4 = 0;
    f31 = 0.30000001192092896f;
    r10 = fr + 8;
    r8 = 0;
    r7 = ((t38 > 0) ? (fr + 8) : r7);
    if (t38 > 0) {
    L_182ce4:
        t39 = (u32)sub_2F086C(r4);
        t40 = (u32)sub_308710(r7 + (((r4 << 3) - r4) << 2), t39, 0, 0, f0);
        *G<u32>(fr + 0) = r8;
        t41 = (u32)sub_2EE70C(r7 + (((r4 << 3) - r4) << 2), fr + 0x178, 0, 0, f31, 0.0f, *G<u32>(fr + 0));
        t42 = (u32)sub_3084E0();
        cnd_182ce4 = t42 > ((r4 + 1) & 0xff);
        r0 = t42;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r6 = r7 + (((r4 << 3) - r4) << 2);
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_182ce4) goto L_182ce4;
    }
    t43 = (u32)sub_2EEFC8(1, 0, 0, 1, f27, f26, 0, 0, f2, f3);
    t44 = (u32)sub_303EEC(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_2F5220(0, 0, 0, 0, f21);
    t46 = (u32)sub_2FD338(0x1de5, 0, 0, 0, 0.20000000298023224f, 0.0f);
    *G<float>(fr + 0xe8) = f16;
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x114) = 100.0f;
    *G<float>(fr + 0x118) = 5350.0f;
    *G<float>(fr + 0xec) = 310.0f;
    *G<float>(fr + 0xf0) = 4650.0f;
    t47 = (u32)sub_304378(r5 + 0x1a8, fr + 0xe8, fr + 0x110, 0x5b8c20);
    t49 = (u32)sub_3084E0();
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t49;
    r14 = 0;
    f21 = f16;
    f22 = 100.0f;
    f23 = 5350.0f;
    r4 = 0;
    f24 = 310.0f;
    f25 = 4650.0f;
    r7 = fr + 0xf8;
    if (t49 > 0) {
    L_182dd8:
        t50 = (u32)sub_2F086C(r4);
        t53 = vcallx(t50, 3, 1, *G<u32>(*G<u32>(t50) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t54 = (u32)sub_3084E0();
        cnd_182dd8 = t54 > ((r4 + 1) & 0xff);
        r0 = t54;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_182dd8) goto L_182dd8;
    }
    t55 = (u32)sub_308C28(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t57 = (u32)sub_308CEC(r7, 0);
    t58 = (u32)sub_2EDDE8(r5 + 0x1a8, 0, 0, 0, 540.0f);
    t59 = (u32)sub_2EDDB4(r5 + 0x1a8, 0x32);
    t60 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t62 = (u32)sub_3085D8(fr + 0x11c, 2, 2, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t64 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t65 = (u32)sub_2EDFBC(fr + 0x11c, 1);
    t66 = (u32)sub_2F9844(fr + 0x11c, 0x23, 0, 0, 1.0f, f26, 0, 0, 0.0f, 0.0f);
    t67 = (u32)sub_2FD338(0x1de6, 0, 0, 0, 0.20000000298023224f, 0.0f);
    *G<float>(fr + 0xe8) = f16;
    r1 = fr + 0xe8;
    r0 = t67;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f16;
    f30 = 0.699999988079071f;
    goto L_182f1c;
L_182f1c:
    *G<float>(fr + 0x110) = f0;
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = f18;
    *G<float>(fr + 0xec) = f19;
    *G<float>(fr + 0xf0) = f20;
    t68 = (u32)sub_304378(r5 + 0x1a8, r1, fr + 0x110, 0x5b8c20);
    t70 = (u32)sub_3084E0();
    r4 = 0;
    r3 = 0;
    r2 = 0;
    r7 = fr + 0xf8;
    r0 = t70;
    r1 = 0;
    r14 = 0;
    if (t70 > 0) {
    L_182f5c:
        t71 = (u32)sub_2F086C(r4);
        t74 = vcallx(t71, 3, 0, *G<u32>(*G<u32>(t71) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t75 = (u32)sub_3084E0();
        cnd_182f5c = t75 > ((r4 + 1) & 0xff);
        r0 = t75;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_182f5c) goto L_182f5c;
    }
    t76 = (u32)sub_308C28(r7, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t78 = (u32)sub_308CEC(r7, 1);
    t79 = (u32)sub_2EDDE8(r5 + 0x1a8, 0, 0, 0, 549.9000244140625f);
    t80 = (u32)sub_2EDDB4(r5 + 0x1a8, 0x32);
    t81 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe8) = f26;
    *G<float>(fr + 0xec) = -40.0f;
    *G<float>(fr + 0xf0) = f26;
    *G<u32>(fr + 0) = fr + 0xe8;
    t83 = (u32)sub_3085D8(fr + 0xf8, 2, 2, 1, f30, 0.0f, *G<u32>(fr + 0));
    t85 = (u32)sub_2F5220(0, 0, 0, 0, f30);
    t86 = (u32)sub_2FD338(0x1de7, 0, 0, 0, 0.20000000298023224f, 0.0f);
    *G<float>(fr + 0xe8) = f21;
    *G<float>(fr + 0x110) = f21;
    *G<float>(fr + 0x114) = f22;
    *G<float>(fr + 0x118) = f23;
    *G<float>(fr + 0xec) = f24;
    *G<float>(fr + 0xf0) = f25;
    t87 = (u32)sub_304378(r5 + 0x1a8, fr + 0xe8, fr + 0x110, 0x5b8c20);
    t89 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t89;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f27 = -40.0f;
    r4 = 0;
    r7 = fr + 0xf8;
    if (t89 > 0) {
    L_183064:
        t90 = (u32)sub_2F086C(r4);
        t93 = vcallx(t90, 3, 1, *G<u32>(*G<u32>(t90) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t94 = (u32)sub_3084E0();
        cnd_183064 = t94 > ((r4 + 1) & 0xff);
        r0 = t94;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_183064) goto L_183064;
    }
    t95 = (u32)sub_308C28(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t97 = (u32)sub_308CEC(r7, 0);
    t98 = (u32)sub_2EDDE8(r5 + 0x1a8, 0, 0, 0, 540.0f);
    t99 = (u32)sub_2EDDB4(r5 + 0x1a8, 0x32);
    t100 = (u32)sub_2F9844(fr + 0x11c, 0x19, 0, 0, 1.0f, f26, 0, 0, 0.0f, 0.0f);
    t101 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t101;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t101 > 0) {
    L_1830f4:
        t102 = (u32)sub_2F086C(r4);
        t103 = (u32)sub_2FE420(t102, 4, 0, 0, f26);
        t104 = (u32)sub_3084E0();
        cnd_1830f4 = t104 > ((r4 + 1) & 0xff);
        r0 = t104;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1830f4) goto L_1830f4;
    }
    t105 = (u32)sub_2FD338(0x1de8, 0, 0, 0, 0.20000000298023224f, f1);
    *G<float>(fr + 0xe8) = f16;
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = f18;
    *G<float>(fr + 0xec) = f19;
    *G<float>(fr + 0xf0) = f20;
    t106 = (u32)sub_304378(r5 + 0x1a8, fr + 0xe8, fr + 0x110, 0x5b8c20);
    t108 = (u32)sub_3084E0();
    r3 = 0;
    r0 = t108;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = 0;
    r7 = fr + 0xf8;
    if (t108 > 0) {
    L_183184:
        t109 = (u32)sub_2F086C(r4);
        t112 = vcallx(t109, 3, 0, *G<u32>(*G<u32>(t109) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t113 = (u32)sub_3084E0();
        cnd_183184 = t113 > ((r4 + 1) & 0xff);
        r0 = t113;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_183184) goto L_183184;
    }
    t114 = (u32)sub_308C28(r7, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t116 = (u32)sub_308CEC(r7, 1);
    t117 = (u32)sub_2EDDE8(r5 + 0x1a8, 0, 0, 0, 549.9000244140625f);
    t118 = (u32)sub_2EDDB4(r5 + 0x1a8, 0x32);
    t119 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe8) = f26;
    *G<float>(fr + 0xec) = f27;
    *G<float>(fr + 0xf0) = f26;
    *G<u32>(fr + 0) = fr + 0xe8;
    t121 = (u32)sub_3085D8(fr + 0xf8, 2, 0, 1, f30, 0.0f, *G<u32>(fr + 0));
    t123 = (u32)sub_2F5220(0, 0, 0, 0, f30);
    t124 = (u32)sub_2FD338(0x1de9, 0, 0, 0, 0.20000000298023224f, 0.0f);
    *G<float>(fr + 0xe8) = f21;
    *G<float>(fr + 0x110) = f21;
    *G<float>(fr + 0x114) = f22;
    *G<float>(fr + 0x118) = f23;
    *G<float>(fr + 0xec) = f24;
    *G<float>(fr + 0xf0) = f25;
    t125 = (u32)sub_304378(r5 + 0x1a8, fr + 0xe8, fr + 0x110, 0x5b8c20);
    t127 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t127;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r7 = fr + 0xf8;
    if (t127 > 0) {
    L_183288:
        t128 = (u32)sub_2F086C(r4);
        t131 = vcallx(t128, 3, 1, *G<u32>(*G<u32>(t128) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t132 = (u32)sub_3084E0();
        cnd_183288 = t132 > ((r4 + 1) & 0xff);
        r0 = t132;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_183288) goto L_183288;
    }
    t133 = (u32)sub_308C28(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t135 = (u32)sub_308CEC(r7, 0);
    t136 = (u32)sub_2EDDE8(r5 + 0x1a8, 0, 0, 0, 540.0f);
    t137 = (u32)sub_2EDDB4(r5 + 0x1a8, 0x32);
    t138 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t138;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 540.0f;
    r4 = 0;
    if (t138 > 0) {
    L_183300:
        t139 = (u32)sub_2F086C(r4);
        t140 = (u32)sub_2FE420(t139, 6, 0, 0, f26);
        t141 = (u32)sub_3084E0();
        cnd_183300 = t141 > ((r4 + 1) & 0xff);
        r0 = t141;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_183300) goto L_183300;
    }
    t142 = (u32)sub_2F9844(fr + 0x11c, 0x23, 0, r3, 1.0f, f26, 0, 0, f2, f3);
    t143 = (u32)sub_2FD338(0x1dea, 0, 0, 0, 0.20000000298023224f, 0.0f);
    *G<float>(fr + 0xe8) = f16;
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = f18;
    *G<float>(fr + 0xec) = f19;
    *G<float>(fr + 0xf0) = f20;
    t144 = (u32)sub_304378(r5 + 0x1a8, fr + 0xe8, fr + 0x110, 0x5b8c20);
    t145 = xr.r1;
    f30 = f26;
    f27 = 1.0f;
    r2 = 0;
    r1 = t145;
    r0 = t144;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r7 = fr + 0xf8;
    f26 = 0.20000000298023224f;
    goto L_1833c4;
L_1833c4:
    t146 = (u32)sub_3084E0();
    r0 = t146;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t146 > 0) {
    L_1833d4:
        t147 = (u32)sub_2F086C(r4);
        t150 = vcallx(t147, 3, 0, *G<u32>(*G<u32>(t147) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t151 = (u32)sub_3084E0();
        cnd_1833d4 = t151 > ((r4 + 1) & 0xff);
        r0 = t151;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1833d4) goto L_1833d4;
    }
    t152 = (u32)sub_308C28(r7, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t154 = (u32)sub_308CEC(r7, 1);
    t155 = (u32)sub_2EDDE8(r5 + 0x1a8, 0, 0, 0, 549.9000244140625f);
    t156 = (u32)sub_2EDDB4(r5 + 0x1a8, 0x32);
    t157 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t158 = (u32)sub_2FDE20(0x1deb, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    t159 = (u32)sub_2FDDF0(0x1dec, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe8) = f21;
    *G<float>(fr + 0x110) = f21;
    *G<float>(fr + 0x114) = f22;
    *G<float>(fr + 0x118) = f23;
    *G<float>(fr + 0xec) = f24;
    *G<float>(fr + 0xf0) = f25;
    t160 = (u32)sub_304378(r5 + 0x1a8, fr + 0xe8, fr + 0x110, 0x5b8c20);
    t162 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t162;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = fr + 0xf8;
    if (t162 > 0) {
    L_1834bc:
        t163 = (u32)sub_2F086C(r4);
        t166 = vcallx(t163, 3, 1, *G<u32>(*G<u32>(t163) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t167 = (u32)sub_3084E0();
        cnd_1834bc = t167 > ((r4 + 1) & 0xff);
        r0 = t167;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1834bc) goto L_1834bc;
    }
    t168 = (u32)sub_308C28(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t170 = (u32)sub_308CEC(r6, 0);
    t171 = (u32)sub_2EDDE8(r5 + 0x1a8, 0, 0, 0, 540.0f);
    t172 = (u32)sub_2EDDB4(r5 + 0x1a8, 0x32);
    t173 = (u32)sub_2FD338(0x1ded, 0, 0, 0, f26, 0.0f);
    *G<float>(fr + 0xe8) = f16;
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = f18;
    *G<float>(fr + 0xec) = f19;
    *G<float>(fr + 0xf0) = f20;
    t174 = (u32)sub_304378(r5 + 0x1a8, fr + 0xe8, fr + 0x110, 0x5b8c20);
    t176 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t176;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = fr + 0xf8;
    if (t176 > 0) {
    L_18357c:
        t177 = (u32)sub_2F086C(r4);
        t180 = vcallx(t177, 3, 0, *G<u32>(*G<u32>(t177) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t181 = (u32)sub_3084E0();
        cnd_18357c = t181 > ((r4 + 1) & 0xff);
        r0 = t181;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_18357c) goto L_18357c;
    }
    t182 = (u32)sub_308C28(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t184 = (u32)sub_308CEC(r6, 1);
    t185 = (u32)sub_2EDDE8(r5 + 0x1a8, 0, 0, 0, 549.9000244140625f);
    t186 = (u32)sub_2EDDB4(r5 + 0x1a8, 0x32);
    t187 = (u32)sub_2FD338(0x1dee, 0, 0, 0, f26, 0.0f);
    *G<float>(fr + 0x184) = 23250.0f;
    *G<float>(fr + 0x188) = -100.0f;
    *G<float>(fr + 0x18c) = 27050.0f;
    t189 = (u32)sub_2EDD98(0, fr + 0x184);
    t191 = (u32)sub_2EDD6C(*G<u32>(0x530640) + 0x404, 0, 0, 0, f30, -100.0f);
    t192 = (u32)sub_303FB4(0x25, 0, 0, 0, 0.0f, -100.0f, 0, 0, 27050.0f, 0.0f);
    t194 = (u32)sub_2F97E8(0x1bd, 0, 0, 0, f26, 0.0f);
    t195 = (u32)sub_2FD338(0x1def, 0, 0, 0, f26, 0.0f);
    t196 = (u32)sub_309330(fr + 0xf8);
    t197 = (u32)sub_3078A0(r5 + 0x244, t196);
    t198 = (u32)sub_3041FC(r5 + 0x244, 0, 0, 0, 2.0f);
    t199 = (u32)sub_2E66E4(r5 + 0x244, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t200 = (u32)sub_30788C(r5 + 0x244, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t201 = (u32)sub_2EEEC4(fr + 0xf8, 0x5b8c38, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t202 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t204 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
    t205 = (u32)sub_308C28(fr + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t207 = (u32)sub_308CEC(fr + 0xf8, 0);
    t208 = (u32)sub_2EDFBC(fr + 0xf8, 0);
    t209 = (u32)sub_2F9778(r5 + 0x244, 0x3e);
    t210 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t210;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f16 = 0.5f;
    if (t210 > 0) {
    L_183728:
        t211 = (u32)sub_2F086C(r4);
        t212 = (u32)sub_2FE420(t211, 6, 0, 0, f30);
        t213 = (u32)sub_2F086C(r4);
        t216 = vcallx(t213, 3, 1, *G<u32>(*G<u32>(t213) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t217 = (u32)sub_3084E0();
        cnd_183728 = t217 > ((r4 + 1) & 0xff);
        r0 = t217;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_183728) goto L_183728;
    }
    t218 = (u32)sub_2EEFC8(1, 0, 0, 1, f27, f30, 0, 0, f2, f3);
    t219 = (u32)sub_2EDE0C(r5 + 0x1a8, 0, 0);
    *G<float>(fr + 0x110) = f21;
    *G<float>(fr + 0xe8) = f21;
    *G<float>(fr + 0xec) = 652.219970703125f;
    *G<float>(fr + 0xf0) = 6168.830078125f;
    *G<float>(fr + 0x114) = f28;
    *G<float>(fr + 0x118) = f29;
    t220 = (u32)sub_304378(r5 + 0x1a8, fr + 0xe8, fr + 0x110, 0x5b8c20);
    f1 = f16;
    f0 = f30;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t220;
    r14 = 0;
    r4 = fr + 0x114;
    r7 = 1;
    goto L_183830;
L_183830:
    *G<u32>(fr + 0) = r7;
    t222 = (u32)sub_3064A4(fr + 0x11c, r1, r2, r3, f0, f1, *G<u32>(fr + 0));
    t223 = (u32)sub_3084E0();
    r0 = t223;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    if (t223 > 1) {
    L_183854:
        t224 = (u32)sub_2F9844(r10 + (((r4 << 3) - r4) << 2), 6, 2, r3, f27, f30, 0, 0, f2, f3);
        t225 = (u32)sub_3084E0();
        cnd_183854 = t225 > ((r4 + 1) & 0xff);
        r0 = t225;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_183854) goto L_183854;
    }
    t226 = (u32)sub_2F4BA4(fr + 0x11c);
    t227 = (u32)sub_2EE83C(fr + 0x11c, 1, 0, 0, f31, 0.0f, 0, 0, 0.0f);
    t228 = (u32)sub_2FD338(0x1df0, 0, 0, 0, f26, 0.0f);
    t229 = (u32)sub_2EDBA8(r5 + 0x1a8, 0, 0, 0, f27);
    t230 = (u32)sub_3084E0();
    r0 = t230;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t230 > 0) {
    L_1838e4:
        t231 = (u32)sub_2F9844(r10 + (((r4 << 3) - r4) << 2), 1, 0, r3, f27, f30, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r7;
        t232 = (u32)sub_3064A4(r10 + (((r4 << 3) - r4) << 2), 0, 0, 0, f30, f16, *G<u32>(fr + 0));
        t233 = (u32)sub_3084E0();
        cnd_1838e4 = t233 > ((r4 + 1) & 0xff);
        r0 = t233;
        r6 = r10 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1838e4) goto L_1838e4;
    }
    t234 = (u32)sub_2EE858(r5 + 0x1a8, 0, 0, r3, 0.0f, f1);
    t235 = (u32)sub_2EEAE0(r5, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t236 = (u32)sub_2EEFC8(1, 0, 0, 1, f27, f30, 0, 0, 0.0f, 0.0f);
    t237 = (u32)sub_2F5220(0, 0, 0, 0, f31);
    t238 = (u32)sub_3084E0();
    r0 = t238;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f17 = ((t238 > 0) ? 3.1415927410125732f : f17);
    if (t238 > 0) {
    L_183990:
        *G<u32>(fr + 0) = r7;
        t239 = (u32)sub_3064A4(r10 + (((r4 << 3) - r4) << 2), 0, 0, 0, f17, f16, *G<u32>(fr + 0));
        t240 = (u32)sub_3084E0();
        cnd_183990 = t240 > ((r4 + 1) & 0xff);
        r0 = t240;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_183990) goto L_183990;
    }
    t241 = (u32)sub_304448(r5 + 0x1a8);
    t242 = (u32)sub_2EEA3C(r5 + 0x1a8, 0, 0, 0);
    *G<float>(fr + 0x110) = f21;
    *G<float>(fr + 0x114) = 100.5f;
    *G<float>(fr + 0x118) = 4750.0f;
    *G<float>(fr + 0xe8) = f21;
    *G<float>(fr + 0xec) = 1238.0f;
    *G<float>(fr + 0xf0) = 6013.2998046875f;
    t243 = (u32)sub_303CA0(r5 + 0x1a8, fr + 0xe8, fr + 0x110, 2, 1.5f, 6013.2998046875f, 0, 0, 0.0f, 0.0f);
    t244 = (u32)sub_2EE858(r5 + 0x1a8, 0, 0, 0, 0.0f, 0.0f);
    t245 = (u32)sub_309358(0xa);
    t246 = (u32)sub_309340(fr + 0x138, t245);
    t247 = (u32)sub_2EDB7C(fr + 0x138, 0, 0, 0, f30, 0.0f);
    t248 = (u32)sub_308C28(fr + 0x138, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t250 = (u32)sub_308CEC(fr + 0x138, 1);
    *G<float>(fr + 0xe8) = f27;
    *G<float>(fr + 0xec) = f27;
    *G<float>(fr + 0xf0) = f27;
    *G<u32>(fr + 0) = r8;
    t251 = (u32)sub_2EDB04(fr + 0x138, fr + 0xe8, 0, 0, f27, 0.0f, *G<u32>(fr + 0));
    t252 = (u32)sub_303FB4(0x10a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t254 = (u32)sub_2F4BA4(fr + 0x138);
    t255 = (u32)sub_2F5220(0, 0, 0, 0, f27);
    t256 = (u32)sub_2EEFB4(1);
    t258 = (u32)sub_2EDBA8(r5 + 0x1a8, 2, 0, 0, 1.5f);
    t259 = (u32)sub_2EE858(r5 + 0x1a8, 0, 0, 0, 0.0f, 0.0f);
    t260 = (u32)sub_2EE344(r5 + 0x1a8);
    t261 = (u32)sub_309284(fr + 0x138, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t263 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    t264 = (u32)sub_30804C(fr + 0x11c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t266 = (u32)sub_309284(fr + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t266;
}

// 0x183b58: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x183b58, u32, sub_183B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(2);
}

// 0x183b60: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x183b60, u32, sub_183B60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c781c;
    t1 = (u32)sub_309284(r0 + 0x244, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x1a8) = 0x4c8390;
    t4 = (u32)sub_2EE220(t3 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2F9694(t7 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t9, 0, 0, 0);
}

// 0x183bb0: machine-generated draft
// not decompiled yet: sub_2ED908, sub_2EDB04, sub_2EDB7C, sub_2EDBA8, sub_2EDFBC, sub_2EE220, sub_2EE344, sub_2EE858, sub_2EEA3C, sub_2EEAE0, sub_2EEEC4, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_3041C8, sub_304228, sub_304448, sub_306494, sub_3064A4, sub_307B84, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308980, sub_308C28, sub_308CEC, sub_308D84, sub_309284, sub_309330, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x183bb0, u32, sub_183BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t8{};
    bool cnd_183d70{}, cnd_183e38{};
    const Frame fr(552);   // 552 bytes of locals
    t1 = (u32)sub_308980();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 2) {
        t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_309358(0x22);
        t4 = (u32)sub_309340(fr + 0x188, t3);
        t5 = (u32)sub_308C28(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_308CEC(fr + 0x188, 0);
        t8 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x1a0) = 8250.0f;
        *G<float>(fr + 0x1a4) = 0.0f;
        *G<float>(fr + 0x1a8) = 5150.0f;
        t10 = (u32)sub_2EF1FC(fr + 0x1a0, 3, 1);
        t11 = (u32)sub_307B84(fr + 0xe8, 0, 1);
        t12 = (u32)sub_306494();
        t13 = (u32)sub_30845C(fr + 0x1d4, t12, 0, 0, 0.0f);
        t14 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_2EEF20(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t17 = (u32)sub_309358(0x23);
        t18 = (u32)sub_304228(fr + 0x1b0, t17);
        t19 = (u32)sub_3041C8(fr + 0x1b0, 0, 0, 0, 1.0f, 0.0f);
        t20 = (u32)sub_2EDFBC(fr + 0x1b0, 0);
        t21 = (u32)sub_303FB4(0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_2FE4F4(fr + 0x1b0, 2, 0, 0, 0.0f, 1.0f, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 0;
        t24 = (u32)sub_2EEEC4(fr + 0x1b0, 0x5b8c38, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
        t25 = (u32)sub_2F4BA4(fr + 0x1b0);
        t27 = (u32)sub_2EEF84(*G<u32>(fr + 0x1b4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_308D84(0x23, 0, 0, 0, 0.0f);
        t29 = (u32)sub_2ED908(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_2FD338(0x1f42, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t31 = (u32)sub_2EDBA8(fr + 0xe8, 0, 0, 0, 1.0f);
        t32 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t33 = (u32)sub_3084E0();
        r0 = t33;
        f17 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 8250.0f;
        f21 = 0.30000001192092896f;
        f20 = 0.5f;
        f19 = 1.0f;
        r9 = 0;
        r4 = 0;
        r7 = fr + 8;
        r8 = 1;
        if (t33 > 0) {
        L_183d70:
            t34 = (u32)sub_2F086C(r4);
            t35 = (u32)sub_308710(r7 + (((r4 << 3) - r4) << 2), t34, 0, 0, f0);
            t36 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 1, 0, r3, f19, f17, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r8;
            t37 = (u32)sub_3064A4(r7 + (((r4 << 3) - r4) << 2), 0, 0, 0, f17, f20, *G<u32>(fr + 0));
            t38 = (u32)sub_3084E0();
            cnd_183d70 = t38 > ((r4 + 1) & 0xff);
            r0 = t38;
            r1 = 0;
            r14 = 0;
            r5 = r7 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            f16 = f17;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_183d70) goto L_183d70;
        }
        t39 = (u32)sub_2EE858(fr + 0xe8, 0, 0, r3, 0.0f, f1);
        t40 = (u32)sub_2EEAE0(r6, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t41 = (u32)sub_2EEFC8(1, 0, 0, 1, f19, f17, 0, 0, 0.0f, 0.0f);
        t42 = (u32)sub_2F5220(0, 0, 0, 0, f21);
        t43 = (u32)sub_3084E0();
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = f19;
        r4 = 0;
        f19 = ((t43 > 0) ? 3.1415927410125732f : f19);
        if (t43 > 0) {
        L_183e38:
            *G<u32>(fr + 0) = r8;
            t44 = (u32)sub_3064A4(r7 + (((r4 << 3) - r4) << 2), 0, 0, 0, f19, f20, *G<u32>(fr + 0));
            t45 = (u32)sub_3084E0();
            cnd_183e38 = t45 > ((r4 + 1) & 0xff);
            r0 = t45;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_183e38) goto L_183e38;
        }
        t46 = (u32)sub_304448(fr + 0xe8);
        t47 = (u32)sub_2EEA3C(fr + 0xe8, 0, 0, 0);
        *G<float>(fr + 0x1c8) = f18;
        *G<float>(fr + 0x1cc) = 50.0f;
        *G<float>(fr + 0x1d0) = 4750.0f;
        *G<float>(fr + 0x1a0) = f18;
        *G<float>(fr + 0x1a4) = 1187.5f;
        *G<float>(fr + 0x1a8) = 6013.2998046875f;
        t48 = (u32)sub_303CA0(fr + 0xe8, fr + 0x1a0, fr + 0x1c8, 2, f16, 6013.2998046875f, 0, 0, 0.0f, 0.0f);
        t49 = (u32)sub_2EE858(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_309330(fr + 0x1b0);
        t51 = (u32)sub_307DD0(fr + 0x188, t50);
        t52 = (u32)sub_2EDB7C(fr + 0x188, 0, 0, 0, f17, 0.0f);
        t53 = (u32)sub_308C28(fr + 0x188, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_308CEC(fr + 0x188, 1);
        *G<float>(fr + 0x1c8) = f16;
        *G<float>(fr + 0x1cc) = f16;
        *G<float>(fr + 0x1d0) = f16;
        *G<u32>(fr + 0) = r9;
        t56 = (u32)sub_2EDB04(fr + 0x188, fr + 0x1c8, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
        t57 = (u32)sub_303FB4(0x10a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t59 = (u32)sub_2F4BA4(fr + 0x188);
        t60 = (u32)sub_2F5220(0, 0, 0, 0, f16);
        t61 = (u32)sub_2EDBA8(fr + 0xe8, 2, 0, 0, f16);
        t62 = (u32)sub_2EE858(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
        t63 = (u32)sub_2EE344(fr + 0xe8);
        t64 = (u32)sub_2EEFB4(1);
        t66 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        r0 = fr + 0x1b0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_183ff4;
    L_183ff4:
        t67 = (u32)sub_309284(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t69 = (u32)sub_30804C(fr + 0x1d4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t71 = (u32)sub_2EE220(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
        t72 = (u32)sub_309284(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t73 = xr.r1;
        r0 = t72;
        r1 = t73;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x184028: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x184028, u32, sub_184028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(2);
}

// 0x184030: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x184030, u32, sub_184030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4c783c;
    t1 = (u32)sub_309284(r0 + 0x1a8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0x1a8) = 0x4c8390;
    t3 = (u32)sub_2EE220(t1 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t3 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2F9694(t6 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t8, 0, 0, 0);
}

// 0x184078: machine-generated draft
// not decompiled yet: sub_309284, sub_309340, sub_309358, sub_309A20, sub_30A1B4, sub_30A218
GFUNC(0x184078, u32, sub_184078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t9{};
    u64 t10{}, t8{};
    float t7{};
    bool cnd_18410c{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(0x4b869c);
    t2 = *G<u32>(0x4b8690);
    t3 = *G<u32>(0x4b8694);
    t4 = *G<u32>(0x4b8698);
    *G<u32>(fr + 0xc) = t1;
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    r5 = 0;
    r4 = 0x28;
    r0 = t1;
    r7 = 0xb60b60b7;
    r6 = 0;
    r1 = t2;
    r2 = t3;
    r3 = t4;
    f16 = 57.2957763671875f;
    r8 = fr + 0;
L_1840b4:
    t5 = (u32)sub_309358(r4);
    t6 = (u32)sub_309340(fr + 0x10, t5);
    t7 = subf_2ED8DC(fr + 0x10, 0, 0, 0);
    r0 = ftos((t7 * f16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftos((t7 * f16)));
    if ((s32)ftos((t7 * f16)) >= (s32)0x168) {
        t8 = (((u64)r0 << 32) | r6) + (u64)((s64)(s32)r7 * (s32)r0);
        t9 = ((u32)((s32)(u32)(t8 >> 32) >> 8) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t8 >> 32) >> 8) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 4);
        r1 = t9 + (t9 << 1);
        r2 = (u32)((s32)(u32)(t8 >> 32) >> 8);
        r0 = r0 + ((t9 + (t9 << 1)) << 3);
    }
    t10 = (((u64)r0 << 32) | r6) + (u64)((s64)(s32)r7 * (s32)r0);
    t12 = (u32)sub_30A1B4((u32)(u16)*G<u32>(r8 + (r5 << 2)), ((u32)((s32)(u32)(t10 >> 32) >> 6) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) & 0xff);
    t13 = (u32)sub_309284(fr + 0x10, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t14 = xr.r1;
    cnd_18410c = (s32)(r4 + 1) <= (s32)0x2b;
    r1 = t14;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    r4 = r4 + 1;
    if (cnd_18410c) goto L_1840b4;
    t15 = (u32)sub_30A218(0);
    t16 = *G<u32>(0x4ec440);
    t18 = *G<u32>(*G<u32>(t16 + 0x49c));
    if (t18 > t15) { *G<u32>(t16 + 0x4a4) = t15; }
    if (t18 > t15) { *G<u8>(t16 + 0x4ac) = ((t18 > t15) ? 1 : t18); }
    t19 = (u32)sub_309A20(t16 + 0x498, ((t18 <= t15) ? 0xffffffff : t15));
    *G<u32>(t16 + 0x4a8) = t19;
    t22 = (u32)sub_30A218((u32)(u16)*G<u32>(fr + 0));
    t23 = *G<u32>(t19);
    r0 = t22;
    r1 = t23 & 3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t16 + 0x498;
    r4 = t19;
    if (t22 == (t23 & 3)) {
        t25 = (u32)sub_30A218((u32)(u16)*G<u32>(fr + 4));
        t26 = *G<u32>(r4);
        r0 = t25;
        r1 = t26 << 0x1c;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 == ((t26 << 0x1c) >> 0x1e)) {
            t28 = (u32)sub_30A218((u32)(u16)*G<u32>(fr + 8));
            t29 = *G<u32>(r4);
            r0 = t28;
            r1 = t29 << 0x1a;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t28 == ((t29 << 0x1a) >> 0x1e)) {
                t31 = (u32)sub_30A218((u32)(u16)*G<u32>(fr + 0xc));
                t32 = *G<u32>(r4);
                r0 = ((t31 == ((t32 << 0x18) >> 0x1e)) ? 1 : t31);
                r1 = t32 << 0x18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t31 == ((t32 << 0x18) >> 0x1e)) goto L_184204;
            }
        }
    }
    r0 = 0;
L_184204:
    return r0;
}

// 0x184220: machine-generated draft
// not decompiled yet: sub_2E66E4, sub_2E6794, sub_2ED32C, sub_2ED344, sub_2ED7D4, sub_2ED7F8, sub_2ED878, sub_2ED908, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFAC, sub_2EE344, sub_2EE8C4, sub_2EEAE0, sub_2EEEC4, sub_2EEF20, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F4CF8, sub_2F5220, sub_2F5714, sub_2F58AC, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303EEC, sub_303F58, sub_303FB4, sub_3041FC, sub_304228, sub_304378, sub_304448, sub_3064A4, sub_30788C, sub_3078A0, sub_307DD0, sub_30804C, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_308D84, sub_30921C, sub_309284, sub_309330, sub_309358, sub_30A218, sub_31F1A0, sub_322B24
GFUNC(0x184220, u32, sub_184220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{};
    u32 t1{}, t100{}, t101{}, t103{}, t104{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t114{}, t115{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t138{}, t141{}, t142{}, t143{}, t146{}, t147{}, t148{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t195{}, t196{}, t197{}, t199{}, t2{}, t20{}, t200{}, t201{}, t203{}, t204{}, t206{}, t22{}, t23{}, t24{}, t3{}, t33{}, t35{}, t36{}, t4{}, t45{}, t47{}, t48{}, t5{}, t57{}, t59{}, t6{}, t60{}, t63{}, t64{}, t67{}, t68{}, t7{}, t71{}, t72{}, t73{}, t75{}, t76{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t87{}, t88{}, t89{}, t92{}, t93{}, t94{}, t97{}, t98{}, t99{};
    float t194{}, t198{};
    bool cnd_184278{}, cnd_184588{}, cnd_184740{}, cnd_1847e8{}, cnd_184938{}, cnd_184a2c{}, cnd_184aec{}, cnd_184c98{}, cnd_184cdc{};
    const Frame fr(464);   // 464 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t3 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t5 = (u32)sub_3084E0();
    r4 = r0;
    f21 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f26 = 0.5f;
    r5 = 0;
    r7 = fr + 8;
    r0 = t5;
    if (t5 > 0) {
    L_184278:
        t6 = (u32)sub_2F086C(r5);
        t7 = (u32)sub_308710(r7 + (((r5 << 3) - r5) << 2), t6, 0, 0, f0);
        t8 = (u32)sub_3084E0();
        cnd_184278 = t8 > ((r5 + 1) & 0xff);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r5 = (r5 + 1) & 0xff;
        r3 = 0;
        if (cnd_184278) goto L_184278;
    }
    *G<u32>(fr + 0xec) = *G<u32>(fr + 0xc);
    *G<u8>(fr + 0xf0) = *G<u8>(fr + 0x10);
    *G<u8>(fr + 0xf1) = *G<u8>(fr + 0x11);
    *G<u8>(fr + 0xf2) = *G<u8>(fr + 0x12);
    *G<u8>(fr + 0xf3) = *G<u8>(fr + 0x13);
    *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0xe8) = 0x4c8280;
    *G<u8>(fr + 0x100) = *G<u8>(fr + 0x20);
    *G<u16>(fr + 0x101) = *G<u16>(fr + 0x21);
    *G<u8>(fr + 0x103) = *G<u8>(fr + 0x23);
    t20 = (u32)sub_2EEFB4(0);
    *G<float>(fr + 0x108) = 7750.0f;
    *G<float>(fr + 0x10c) = f21;
    *G<float>(fr + 0x110) = 5550.0f;
    t22 = (u32)sub_2EF1FC(fr + 0x108, 3, 1);
    t23 = (u32)sub_309358(0x3f);
    t24 = (u32)sub_304228(fr + 0x120, t23);
    *G<u32>(r4 + 0x1ac) = *G<u32>(t24 + 4);
    *G<u8>(r4 + 0x1b0) = *G<u8>(t24 + 8);
    *G<u8>(r4 + 0x1b1) = *G<u8>(t24 + 9);
    *G<u8>(r4 + 0x1b2) = *G<u8>(t24 + 0xa);
    *G<u8>(r4 + 0x1b3) = *G<u8>(t24 + 0xb);
    *G<u32>(r4 + 0x1b4) = *G<u32>(t24 + 0xc);
    *G<u32>(r4 + 0x1b8) = *G<u32>(t24 + 0x10);
    *G<u32>(r4 + 0x1bc) = *G<u32>(t24 + 0x14);
    t33 = (u32)sub_309284(fr + 0x120, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_309358(0x40);
    t36 = (u32)sub_304228(fr + 0x120, t35);
    *G<u32>(r4 + 0x1c4) = *G<u32>(t36 + 4);
    *G<u8>(r4 + 0x1c8) = *G<u8>(t36 + 8);
    *G<u8>(r4 + 0x1c9) = *G<u8>(t36 + 9);
    *G<u8>(r4 + 0x1ca) = *G<u8>(t36 + 0xa);
    *G<u8>(r4 + 0x1cb) = *G<u8>(t36 + 0xb);
    *G<u32>(r4 + 0x1cc) = *G<u32>(t36 + 0xc);
    *G<u32>(r4 + 0x1d0) = *G<u32>(t36 + 0x10);
    *G<u32>(r4 + 0x1d4) = *G<u32>(t36 + 0x14);
    t45 = (u32)sub_309284(fr + 0x120, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_309358(0x41);
    t48 = (u32)sub_304228(fr + 0x120, t47);
    *G<u32>(r4 + 0x1dc) = *G<u32>(t48 + 4);
    *G<u8>(r4 + 0x1e0) = *G<u8>(t48 + 8);
    *G<u8>(r4 + 0x1e1) = *G<u8>(t48 + 9);
    *G<u8>(r4 + 0x1e2) = *G<u8>(t48 + 0xa);
    *G<u8>(r4 + 0x1e3) = *G<u8>(t48 + 0xb);
    *G<u32>(r4 + 0x1e4) = *G<u32>(t48 + 0xc);
    *G<u32>(r4 + 0x1e8) = *G<u32>(t48 + 0x10);
    *G<u32>(r4 + 0x1ec) = *G<u32>(t48 + 0x14);
    t57 = (u32)sub_309284(fr + 0x120, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x108) = 7750.0f;
    *G<float>(fr + 0x10c) = f21;
    *G<float>(fr + 0x110) = 4850.0f;
    t59 = (u32)sub_307DD0(r4 + 0x1a8, fr + 0x108);
    t60 = (u32)sub_30921C(r4 + 0x1a8, 0x41, 0, 0, 1.0f, f21, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x108) = 8050.0f;
    *G<float>(fr + 0x10c) = f21;
    *G<float>(fr + 0x110) = 4850.0f;
    t63 = (u32)sub_307DD0(r4 + 0x1c0, fr + 0x108);
    t64 = (u32)sub_30921C(r4 + 0x1c0, 0x41, 0, 0, 1.0f, f21, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x108) = 7450.0f;
    *G<float>(fr + 0x10c) = f21;
    *G<float>(fr + 0x110) = 4850.0f;
    t67 = (u32)sub_307DD0(r4 + 0x1d8, fr + 0x108);
    t68 = (u32)sub_30921C(r4 + 0x1d8, 0x41, 0, 0, 1.0f, f21, 0, 0, 0.0f, 0.0f);
    t71 = (u32)sub_2EDE0C(r4 + 0x1f0, 1, 0);
    t72 = (u32)sub_304448(r4 + 0x1f0);
    *G<float>(fr + 0x108) = 7450.0f;
    *G<float>(fr + 0x10c) = 300.0f;
    *G<float>(fr + 0x110) = 6100.0f;
    *G<float>(fr + 0x114) = 7450.0f;
    *G<float>(fr + 0x118) = 185.0f;
    *G<float>(fr + 0x11c) = 5300.0f;
    t73 = (u32)sub_304378(r4 + 0x1f0, fr + 0x108, fr + 0x114, 0x5b8c20);
    t75 = (u32)sub_3084E0();
    r0 = t75;
    r8 = 0;
    r1 = 0;
    r14 = 0;
    f16 = 7750.0f;
    r2 = 0;
    r3 = 0;
    r5 = 0;
    f24 = 4850.0f;
    f17 = 300.0f;
    f20 = 6100.0f;
    f18 = 185.0f;
    f19 = 5300.0f;
    f23 = 8050.0f;
    f22 = 7450.0f;
    f25 = 1.0f;
    if (t75 > 0) {
    L_184588:
        t76 = (u32)sub_2F086C(r5);
        t79 = vcall(t76, 3, 0, *G<u32>(*G<u32>(t76) + 0xc), r3);
        t80 = (u32)sub_3084E0();
        cnd_184588 = t80 > ((r5 + 1) & 0xff);
        r0 = t80;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_184588) goto L_184588;
    }
    t81 = (u32)sub_2EDDE8(r4 + 0x1f0, 0, 0, 0, 660.0f);
    t82 = (u32)sub_2EDDB4(r4 + 0x1f0, 0x32);
    t83 = (u32)sub_308CEC(r4 + 0x1a8, 1);
    t84 = (u32)sub_308C28(r4 + 0x1a8, 1, 0, r3, 660.0f, f1, 0, 0, f2, f3);
    t87 = (u32)sub_2EEF84(*G<u32>(r4 + 0x1ac), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t87;
    f27 = 660.0f;
    r1 = 1;
    r14 = 0;
    r2 = 0;
    r5 = 1;
    r3 = 0;
    goto L_184654;
L_184654:
    t88 = (u32)sub_308CEC(r4 + 0x1c0, r1);
    t89 = (u32)sub_308C28(r4 + 0x1c0, r5, 0, r3, f0, f1, 0, 0, f2, f3);
    t92 = (u32)sub_2EEF84(*G<u32>(r4 + 0x1c4), r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t93 = (u32)sub_308CEC(r4 + 0x1d8, r5);
    t94 = (u32)sub_308C28(r4 + 0x1d8, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t97 = (u32)sub_2EEF84(*G<u32>(r4 + 0x1dc), r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t98 = (u32)sub_303EEC(2, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    t99 = (u32)sub_2EEF20(0, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    t100 = (u32)sub_2FD338(0x217d, 0, 0, 0, 0.20000000298023224f, 0.0f);
    *G<float>(fr + 0x114) = f23;
    *G<float>(fr + 0x118) = f17;
    *G<float>(fr + 0x11c) = f20;
    *G<float>(fr + 0x108) = f23;
    *G<float>(fr + 0x10c) = f18;
    *G<float>(fr + 0x110) = f19;
    t101 = (u32)sub_304378(r4 + 0x1f0, fr + 0x114, fr + 0x108, 0x5b8c20);
    t103 = (u32)sub_3084E0();
    r0 = t103;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f22 = f26;
    f24 = 0.20000000298023224f;
    r5 = 0;
    if (t103 > 0) {
    L_184740:
        t104 = (u32)sub_2F086C(r5);
        t107 = vcall(t104, 3, 0, *G<u32>(*G<u32>(t104) + 0xc), r3);
        t108 = (u32)sub_3084E0();
        cnd_184740 = t108 > ((r5 + 1) & 0xff);
        r0 = t108;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_184740) goto L_184740;
    }
    t109 = (u32)sub_2EDDE8(r4 + 0x1f0, 0, 0, 0, f27);
    t110 = (u32)sub_2EDDB4(r4 + 0x1f0, 0x32);
    t111 = (u32)sub_2FD338(0x217e, 0, 0, 0, f24, f1);
    *G<float>(fr + 0x114) = f16;
    *G<float>(fr + 0x118) = f17;
    *G<float>(fr + 0x11c) = f20;
    *G<float>(fr + 0x108) = f16;
    *G<float>(fr + 0x10c) = f18;
    *G<float>(fr + 0x110) = f19;
    t112 = (u32)sub_304378(r4 + 0x1f0, fr + 0x114, fr + 0x108, 0x5b8c20);
    t114 = (u32)sub_3084E0();
    r0 = t114;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = 0;
    if (t114 > 0) {
    L_1847e8:
        t115 = (u32)sub_2F086C(r5);
        t118 = vcall(t115, 3, 0, *G<u32>(*G<u32>(t115) + 0xc), r3);
        t119 = (u32)sub_3084E0();
        cnd_1847e8 = t119 > ((r5 + 1) & 0xff);
        r0 = t119;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1847e8) goto L_1847e8;
    }
    t120 = (u32)sub_2EDDE8(r4 + 0x1f0, 0, 0, 0, f27);
    t121 = (u32)sub_2EDDB4(r4 + 0x1f0, 0x32);
    t122 = (u32)sub_2FD338(0x217f, 0, 0, 0, f24, f1);
    t123 = (u32)sub_309330(r4 + 0x1a8);
    t124 = (u32)sub_3078A0(r4 + 0x28c, t123);
    t125 = (u32)sub_309330(r4 + 0x1c0);
    t126 = (u32)sub_3078A0(r4 + 0x2ac, t125);
    t127 = (u32)sub_309330(r4 + 0x1d8);
    t128 = (u32)sub_3078A0(r4 + 0x2cc, t127);
    r0 = t128;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f16 = 2.0f;
    r5 = 0;
L_184898:
    t129 = (u32)sub_3041FC((r4 + (r5 << 5)) + 0x28c, 0, 0, 0, f16);
    t130 = (u32)sub_2E66E4((r4 + (r5 << 5)) + 0x28c, 0, r2, r3, f22, 0.0f, 0, 0, f2, f3);
    t131 = (u32)sub_30788C((r4 + (r5 << 5)) + 0x28c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r4 + (r5 << 5);
    r0 = t131;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (r5 != 0) {
        if (r5 == 1) goto L_1848fc;
        if (r5 == 2) goto L_18491c;
        goto L_184938;
    }
    *G<u32>(fr + 0) = r8;
    f0 = f22;
    r3 = 0;
    r1 = 0x5b8c38;
    r2 = 0;
    r0 = r4 + 0x1a8;
    goto L_184914;
L_1848fc:
    *G<u32>(fr + 0) = r8;
    f0 = f22;
    r3 = 0;
    r1 = 0x5b8c38;
    r2 = 0;
    r0 = r4 + 0x1c0;
L_184914:
    t132 = (u32)sub_2EEEC4(r0, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0));
    r0 = t132;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_184938;
L_18491c:
    *G<u32>(fr + 0) = r8;
    t133 = (u32)sub_2EEEC4(r4 + 0x1d8, 0x5b8c38, 0, 0, f22, 0.0f, *G<u32>(fr + 0));
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t133;
    r14 = 0;
L_184938:
    cnd_184938 = ((r5 + 1) & 0xff) < 3;
    r0 = r5 + 1;
    r5 = (r5 + 1) & 0xff;
    if (cnd_184938) goto L_184898;
    t134 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t136 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
    t137 = (u32)sub_308CEC(r4 + 0x1a8, 0);
    t138 = (u32)sub_308C28(r4 + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t141 = (u32)sub_2EEF84(*G<u32>(r4 + 0x1ac), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t142 = (u32)sub_308CEC(r4 + 0x1c0, 0);
    t143 = (u32)sub_308C28(r4 + 0x1c0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t146 = (u32)sub_2EEF84(*G<u32>(r4 + 0x1c4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t147 = (u32)sub_308CEC(r4 + 0x1d8, 0);
    t148 = (u32)sub_308C28(r4 + 0x1d8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t151 = (u32)sub_2EEF84(*G<u32>(r4 + 0x1dc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t152 = (u32)sub_2F9778(r4 + 0x28c, 0x3e);
    t153 = (u32)sub_303F58(2, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t154 = (u32)sub_2ED878(0, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t155 = (u32)sub_3084E0();
    r0 = t155;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t155 > 0) {
    L_184a2c:
        t156 = (u32)sub_2F086C(r5);
        t159 = vcallx(t156, 3, 1, *G<u32>(*G<u32>(t156) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t160 = (u32)sub_3084E0();
        cnd_184a2c = t160 > ((r5 + 1) & 0xff);
        r0 = t160;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_184a2c) goto L_184a2c;
    }
    t161 = (u32)sub_2EE344(r4 + 0x1f0);
    t162 = (u32)sub_308D84(0x3f, 0, 0, 0, 0.0f);
    t163 = (u32)sub_308D84(0x40, 0, 0, 0, 0.0f);
    t164 = (u32)sub_308D84(0x41, 0, 0, 0, 0.0f);
    t165 = (u32)sub_2EDE0C(r4 + 0x1f0, 0, 0);
    t166 = (u32)sub_303EEC(2, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t166;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_184acc;
L_184acc:
    t167 = (u32)sub_2EEF20(0, 0, 0, 0, f22, f1, 0, 0, f2, f3);
    t168 = (u32)sub_3084E0();
    r0 = t168;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r8 = ((t168 > 0) ? 1 : r8);
    if (t168 > 0) {
    L_184aec:
        t169 = (u32)sub_2F9844(r7 + (((r5 << 3) - r5) << 2), 1, 0, r3, f25, f21, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r8;
        t170 = (u32)sub_3064A4(r7 + (((r5 << 3) - r5) << 2), 0, 0, 0, f21, f22, *G<u32>(fr + 0));
        t171 = (u32)sub_3084E0();
        cnd_184aec = t171 > ((r5 + 1) & 0xff);
        r0 = t171;
        r6 = r7 + (((r5 << 3) - r5) << 2);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_184aec) goto L_184aec;
    }
    t172 = (u32)sub_2F4BA4(fr + 0xe8);
    t173 = (u32)sub_2EEAE0(r4, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t174 = (u32)sub_2ED908(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t175 = (u32)sub_2E6794(fr + 0xe8, 1, 0, 0, 0.0f);
    t176 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t177 = (u32)sub_30A218(0x18);
    r0 = t177;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t177 == 2) {
        t178 = (u32)sub_30A218(0x1c);
        r0 = t178;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t178 == 2) {
            t179 = (u32)sub_30A218(0x1d);
            r0 = t179;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t179 == 2) {
                t180 = (u32)sub_30A218(0x19);
                r0 = t180;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t180 == 2) goto L_184c28;
            }
        }
    }
    t181 = (u32)sub_2FD338(0x2180, 0, 0, 0, f24, f1);
    t182 = (u32)sub_2ED7F8(r4, 0, 0, 0);
    t183 = (u32)sub_2EEFB4(1);
    t184 = xr.r1;
    r3 = 0;
    r2 = 0;
    r1 = t184;
    r0 = t183;
    r14 = 0;
L_184c00:
    t185 = (u32)sub_30804C(fr + 0xe8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t187 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t187;
L_184c28:
    t188 = (u32)sub_2FDE20(0x2180, 0, 0, 0, f24, f1, 0, 0, f2, f3);
    t189 = (u32)sub_2F9844(fr + 0xe8, 0x1f, 1, 0, f25, f21, 0, 0, 0.0f, 0.0f);
    t190 = (u32)sub_2FDDF0(0x2181, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t191 = (u32)sub_2F5220(0, 0, 0, 0, f22);
    t192 = (u32)sub_2EE8C4(r4 + 0x1f0, 0, 0, 0, 1600.0f, 6.0f);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t192;
    r14 = 0;
    f17 = f21;
    f18 = 4.0f;
L_184c98:
    t193 = (u32)sub_2ED7D4(r4 + 0x1f0, 0, 0, r3, 0.0f, f1);
    t194 = subf_2F48D0();
    t195 = (u32)sub_2F4CF8();
    cnd_184c98 = (t194 + f21) < f16;
    r0 = t195;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = t194 + f21;
    if (cnd_184c98) goto L_184c98;
    t196 = (u32)sub_303F58(2, 0, 0, 0, f18, f1, 0, 0, f2, f3);
    r0 = t196;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (f17 < f18) {
    L_184cdc:
        t197 = (u32)sub_2ED7D4(r4 + 0x1f0, 0, 0, r3, 0.0f, f1);
        t198 = subf_2F48D0();
        t199 = (u32)sub_2F4CF8();
        cnd_184cdc = (t198 + f17) < f18;
        r0 = t199;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = t198 + f17;
        if (cnd_184cdc) goto L_184cdc;
    }
    t200 = (u32)sub_2ED344(0xe55ddd6c, 0xb1ea814b);
    t201 = (u32)sub_2ED32C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t203 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0x1587fae0, 0xce863c0a, 0);
    t204 = (u32)sub_2EDFAC(4, 0);
    t206 = (u32)sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t206;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_184c00;
}

// 0x184d94: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x184d94, u32, sub_184D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t14{}, t2{}, t3{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c785c;
    t1 = (u32)sub_322B24(r0 + 0x28c, 0x1b466c, 0x20, 3);
    t2 = (u32)sub_2EE220(r0 + 0x1f0, 0, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t3 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t7 - 0x1a8) = 0x4c8390;
    t9 = (u32)sub_2EE220(t7 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_309284(t9 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_309284(t10 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2F9694(t12 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t14, 0, 0, 0);
}

// 0x184e10: machine-generated draft
// not decompiled yet: sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EE344, sub_2EEEC4, sub_2EEF20, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2FD338, sub_2FE4F4, sub_303EEC, sub_303F58, sub_303FB4, sub_304228, sub_304378, sub_304448, sub_3049F8, sub_307DD0, sub_30804C, sub_3083BC, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_308EA4, sub_308F88, sub_30921C, sub_309284, sub_309330, sub_309358, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x184e10, u32, sub_184E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t106{}, t107{}, t108{}, t109{}, t111{}, t112{}, t113{}, t114{}, t116{}, t118{}, t119{}, t120{}, t121{}, t122{}, t124{}, t125{}, t126{}, t127{}, t129{}, t130{}, t131{}, t132{}, t134{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t145{}, t146{}, t147{}, t149{}, t152{}, t153{}, t156{}, t157{}, t159{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t168{}, t2{}, t22{}, t24{}, t25{}, t26{}, t3{}, t35{}, t37{}, t38{}, t4{}, t47{}, t49{}, t5{}, t50{}, t59{}, t6{}, t61{}, t62{}, t65{}, t66{}, t69{}, t7{}, t70{}, t71{}, t72{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t91{}, t92{}, t93{}, t96{}, t97{}, t98{};
    bool cnd_184e7c{}, cnd_185180{}, cnd_18550c{};
    const Frame fr(368);   // 368 bytes of locals
    t1 = (u32)sub_308EA4(4, 0);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t4 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t5 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_31F1A0(fr + 0x20, 0x308f64, 0x1c, 8);
        t7 = (u32)sub_3084E0();
        r0 = t7;
        f21 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f22 = 0.5f;
        r5 = 0;
        r6 = fr + 0x20;
        if (t7 > 0) {
        L_184e7c:
            t8 = (u32)sub_2F086C(r5);
            t9 = (u32)sub_308710(r6 + (((r5 << 3) - r5) << 2), t8, 0, 0, f0);
            t10 = (u32)sub_3084E0();
            cnd_184e7c = t10 > ((r5 + 1) & 0xff);
            r0 = t10;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r5 = (r5 + 1) & 0xff;
            r3 = 0;
            if (cnd_184e7c) goto L_184e7c;
        }
        *G<u32>(fr + 8) = *G<u32>(fr + 0x24);
        *G<u8>(fr + 0xc) = *G<u8>(fr + 0x28);
        *G<u8>(fr + 0xd) = *G<u8>(fr + 0x29);
        *G<u8>(fr + 0xe) = *G<u8>(fr + 0x2a);
        *G<u8>(fr + 0xf) = *G<u8>(fr + 0x2b);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x34);
        *G<u32>(fr + 4) = 0x4c8280;
        *G<u8>(fr + 0x1c) = *G<u8>(fr + 0x38);
        *G<u16>(fr + 0x1d) = *G<u16>(fr + 0x39);
        *G<u8>(fr + 0x1f) = *G<u8>(fr + 0x3b);
        t22 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x100) = 7750.0f;
        *G<float>(fr + 0x104) = f21;
        *G<float>(fr + 0x108) = 5550.0f;
        t24 = (u32)sub_2EF1FC(fr + 0x100, 3, 1);
        t25 = (u32)sub_309358(0x3f);
        t26 = (u32)sub_304228(fr + 0x118, t25);
        *G<u32>(r4 + 0xdc) = *G<u32>(t26 + 4);
        *G<u8>(r4 + 0xe0) = *G<u8>(t26 + 8);
        *G<u8>(r4 + 0xe1) = *G<u8>(t26 + 9);
        *G<u8>(r4 + 0xe2) = *G<u8>(t26 + 0xa);
        *G<u8>(r4 + 0xe3) = *G<u8>(t26 + 0xb);
        *G<u32>(r4 + 0xe4) = *G<u32>(t26 + 0xc);
        *G<u32>(r4 + 0xe8) = *G<u32>(t26 + 0x10);
        *G<u32>(r4 + 0xec) = *G<u32>(t26 + 0x14);
        t35 = (u32)sub_309284(fr + 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = (u32)sub_309358(0x40);
        t38 = (u32)sub_304228(fr + 0x118, t37);
        *G<u32>(r4 + 0xf4) = *G<u32>(t38 + 4);
        *G<u8>(r4 + 0xf8) = *G<u8>(t38 + 8);
        *G<u8>(r4 + 0xf9) = *G<u8>(t38 + 9);
        *G<u8>(r4 + 0xfa) = *G<u8>(t38 + 0xa);
        *G<u8>(r4 + 0xfb) = *G<u8>(t38 + 0xb);
        *G<u32>(r4 + 0xfc) = *G<u32>(t38 + 0xc);
        *G<u32>(r4 + 0x100) = *G<u32>(t38 + 0x10);
        *G<u32>(r4 + 0x104) = *G<u32>(t38 + 0x14);
        t47 = (u32)sub_309284(fr + 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t49 = (u32)sub_309358(0x41);
        t50 = (u32)sub_304228(fr + 0x118, t49);
        *G<u32>(r4 + 0x10c) = *G<u32>(t50 + 4);
        *G<u8>(r4 + 0x110) = *G<u8>(t50 + 8);
        *G<u8>(r4 + 0x111) = *G<u8>(t50 + 9);
        *G<u8>(r4 + 0x112) = *G<u8>(t50 + 0xa);
        *G<u8>(r4 + 0x113) = *G<u8>(t50 + 0xb);
        *G<u32>(r4 + 0x114) = *G<u32>(t50 + 0xc);
        *G<u32>(r4 + 0x118) = *G<u32>(t50 + 0x10);
        *G<u32>(r4 + 0x11c) = *G<u32>(t50 + 0x14);
        t59 = (u32)sub_309284(fr + 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x100) = 7750.0f;
        *G<float>(fr + 0x104) = f21;
        *G<float>(fr + 0x108) = 4850.0f;
        t61 = (u32)sub_307DD0(r4 + 0xd8, fr + 0x100);
        t62 = (u32)sub_30921C(r4 + 0xd8, 0x41, 0, 0, 1.0f, f21, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x100) = 8050.0f;
        *G<float>(fr + 0x104) = f21;
        *G<float>(fr + 0x108) = 4850.0f;
        t65 = (u32)sub_307DD0(r4 + 0xf0, fr + 0x100);
        t66 = (u32)sub_30921C(r4 + 0xf0, 0x41, 0, 0, 1.0f, f21, 0, 0, 0.0f, 0.0f);
        t69 = (u32)sub_309330(r4 + 0xd8);
        *G<float>(fr + 0x10c) = f21;
        *G<float>(fr + 0x110) = f21;
        *G<float>(fr + 0x114) = 400.0f;
        t70 = (u32)sub_31B9F4(t69, fr + 0x10c, fr + 0x100);
        t71 = (u32)sub_307DD0(r4 + 0x108, fr + 0x100);
        t72 = (u32)sub_30921C(r4 + 0x108, 0x41, 0, 0, 1.0f, f21, 0, 0, 0.0f, 0.0f);
        t75 = (u32)sub_2EDE0C(r4 + 0x120, 1, 0);
        t76 = (u32)sub_304448(r4 + 0x120);
        *G<float>(fr + 0x10c) = 7750.0f;
        *G<float>(fr + 0x100) = 7750.0f;
        *G<float>(fr + 0x104) = 185.0f;
        *G<float>(fr + 0x108) = 5300.0f;
        *G<float>(fr + 0x110) = 300.0f;
        *G<float>(fr + 0x114) = 6100.0f;
        t77 = (u32)sub_304378(r4 + 0x120, fr + 0x10c, fr + 0x100, 0x5b8c20);
        t79 = (u32)sub_3084E0();
        r0 = t79;
        r7 = 0;
        r1 = 0;
        r14 = 0;
        f16 = 7750.0f;
        r2 = 0;
        r3 = 0;
        r5 = 0;
        f23 = 400.0f;
        f19 = 300.0f;
        f20 = 6100.0f;
        f17 = 185.0f;
        f18 = 5300.0f;
        f24 = 1.0f;
        if (t79 > 0) {
        L_185180:
            t80 = (u32)sub_2F086C(r5);
            t83 = vcall(t80, 3, 0, *G<u32>(*G<u32>(t80) + 0xc), r3);
            t84 = (u32)sub_3084E0();
            cnd_185180 = t84 > ((r5 + 1) & 0xff);
            r0 = t84;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_185180) goto L_185180;
        }
        t85 = (u32)sub_2EDDE8(r4 + 0x120, 0, 0, 0, 660.0f);
        t86 = (u32)sub_2EDDB4(r4 + 0x120, 0x32);
        t87 = (u32)sub_308CEC(r4 + 0xd8, 1);
        t88 = (u32)sub_308C28(r4 + 0xd8, 1, 0, r3, 660.0f, f1, 0, 0, f2, f3);
        t91 = (u32)sub_2EEF84(*G<u32>(r4 + 0xdc), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t92 = (u32)sub_308CEC(r4 + 0xf0, 1);
        r0 = r4 + 0xf0;
        r1 = 1;
        r14 = 0;
        r2 = 0;
        r5 = 1;
        r3 = 0;
        goto L_185254;
    L_185254:
        t93 = (u32)sub_308C28(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
        t96 = (u32)sub_2EEF84(*G<u32>(r4 + 0xf4), r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t97 = (u32)sub_308CEC(r4 + 0x108, r5);
        t98 = (u32)sub_308C28(r4 + 0x108, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t101 = (u32)sub_2EEF84(*G<u32>(r4 + 0x10c), r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t102 = (u32)sub_303EEC(2, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
        t103 = (u32)sub_2EEF20(0, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
        t104 = (u32)sub_303FB4(0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t106 = (u32)sub_2FE4F4(r4 + 0x108, 0, 0, 0, f21, f24, 0, 0, f21);
        *G<u32>(fr + 0) = r7;
        t107 = (u32)sub_2EEEC4(r4 + 0x108, 0x5b8c38, 0, 0, f24, 0.0f, *G<u32>(fr + 0));
        t108 = (u32)sub_2F4BA4(r4 + 0x108);
        t109 = (u32)sub_308C28(r4 + 0x108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t111 = (u32)sub_309330(r4 + 0xd8);
        *G<float>(fr + 0x100) = -300.0f;
        *G<float>(fr + 0x104) = f21;
        *G<float>(fr + 0x108) = f21;
        t112 = (u32)sub_31B9F4(t111, fr + 0x100, fr + 0x10c);
        t113 = (u32)sub_307DD0(r4 + 0x108, fr + 0x10c);
        t114 = (u32)sub_308C28(r4 + 0x108, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t116 = (u32)sub_303FB4(0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t118 = (u32)sub_2FE4F4(r4 + 0x108, 0, 0, 0, f24, f24, 0, 0, f21);
        *G<float>(fr + 0x10c) = 8.0f;
        *G<float>(fr + 0x110) = 8.0f;
        *G<float>(fr + 0x114) = 8.0f;
        *G<u32>(fr + 0) = r7;
        t119 = (u32)sub_2EEEC4(r4 + 0x108, fr + 0x10c, 0, 0, f24, 0.0f, *G<u32>(fr + 0));
        t120 = (u32)sub_2F4BA4(r4 + 0x108);
        t121 = (u32)sub_2F5220(0, 0, 0, 0, f22);
        t122 = (u32)sub_303FB4(0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t124 = (u32)sub_2FE4F4(r4 + 0xf0, 0, 0, 0, f21, f24, 0, 0, f21);
        *G<u32>(fr + 0) = r7;
        t125 = (u32)sub_2EEEC4(r4 + 0xf0, 0x5b8c38, 0, 0, f24, 0.0f, *G<u32>(fr + 0));
        t126 = (u32)sub_2F4BA4(r4 + 0xf0);
        t127 = (u32)sub_308C28(r4 + 0xf0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t129 = (u32)sub_309330(r4 + 0xd8);
        *G<float>(fr + 0x100) = f21;
        *G<float>(fr + 0x104) = f21;
        *G<float>(fr + 0x108) = f23;
        t130 = (u32)sub_31B9F4(t129, fr + 0x100, fr + 0x10c);
        t131 = (u32)sub_307DD0(r4 + 0xf0, fr + 0x10c);
        t132 = (u32)sub_308C28(r4 + 0xf0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t134 = (u32)sub_303FB4(0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t136 = (u32)sub_2FE4F4(r4 + 0xf0, 0, 0, 0, f24, f24, 0, 0, f21);
        *G<float>(fr + 0x10c) = 8.0f;
        *G<float>(fr + 0x110) = 8.0f;
        *G<float>(fr + 0x114) = 8.0f;
        *G<u32>(fr + 0) = r7;
        t137 = (u32)sub_2EEEC4(r4 + 0xf0, fr + 0x10c, 0, 0, f24, 0.0f, *G<u32>(fr + 0));
        t138 = (u32)sub_2F4BA4(r4 + 0xf0);
        t139 = (u32)sub_2FD338(0x2176, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t140 = (u32)sub_303F58(2, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
        t141 = (u32)sub_2F5220(0, 0, 0, 0, f22);
        t142 = (u32)sub_3084E0();
        r0 = t142;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        f16 = 8.0f;
        if (t142 > 0) {
        L_18550c:
            t143 = (u32)sub_308C28(r6 + (((r5 << 3) - r5) << 2), 1, 0, r3, f0, f1, 0, 0, f2, f3);
            t145 = (u32)sub_3084E0();
            cnd_18550c = t145 > ((r5 + 1) & 0xff);
            r0 = t145;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_18550c) goto L_18550c;
        }
        t146 = (u32)sub_2EE344(r4 + 0x120);
        t147 = (u32)sub_2EEFB4(1);
        t149 = (u32)sub_309330(r4 + 0xf0);
        t152 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xf4) + 0x3c), t149, 0);
        t153 = (u32)sub_309330(r4 + 0x108);
        t156 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0x10c) + 0x3c), t153, 0);
        t157 = (u32)sub_308F88(r4 + 0xf0);
        t159 = (u32)sub_308F88(r4 + 0x108);
        t161 = (u32)sub_2EDE0C(r4 + 0x120, 0, 0);
        t162 = (u32)sub_303EEC(2, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
        t163 = (u32)sub_2EEF20(0, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
        t164 = (u32)sub_3049F8(8, 0);
        t165 = (u32)sub_3049F8(7, 1);
        t166 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t168 = (u32)sub_322B24(fr + 0x20, 0x30804c, 0x1c, 8);
        r0 = t168;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t153;
    }
    return r0;
}

// 0x185634: machine-generated draft
// not decompiled yet: sub_2F132C, sub_3049F8, sub_305D18, sub_308EA4
GFUNC(0x185634, u32, sub_185634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_308EA4(4, 0);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t3 = (u32)sub_2F132C(4, 0, 1);
        t4 = (u32)sub_305D18(4, 0);
        return sub_3049F8(8, 0);
    }
    return r0;
}

// 0x18567c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x18567c, u32, sub_18567C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4c787c;
    t1 = (u32)sub_2EE220(r0 + 0x120, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2F9694(t6 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t8, 0, 0, 0);
}

// 0x1856b8: machine-generated draft
// not decompiled yet: sub_2E66E4, sub_2E6794, sub_2EDB04, sub_2EDB7C, sub_2EDBA8, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEAE0, sub_2EEEC4, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE420, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_3041FC, sub_304228, sub_304378, sub_304448, sub_3049F8, sub_3064A4, sub_30788C, sub_3078A0, sub_307DD0, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308980, sub_308C28, sub_308CEC, sub_308D84, sub_309284, sub_309330, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x1856b8, u32, sub_1856B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t10{}, t100{}, t101{}, t103{}, t104{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t114{}, t115{}, t116{}, t117{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t157{}, t158{}, t159{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t168{}, t169{}, t171{}, t173{}, t174{}, t175{}, t2{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t78{}, t79{}, t81{}, t82{}, t85{}, t86{}, t87{}, t89{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_185758{}, cnd_18583c{}, cnd_1858d0{}, cnd_185a00{}, cnd_185b04{}, cnd_185bd0{}, cnd_185d90{}, cnd_185e34{}, cnd_185f40{}, cnd_185fcc{};
    const Frame fr(464);   // 464 bytes of locals
    t1 = (u32)sub_308980();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 3) {
        t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_2EDE0C(r5 + 0x1a8, 1, 0);
        t4 = (u32)sub_309358(7);
        t5 = (u32)sub_304228(fr + 0x120, t4);
        t6 = (u32)sub_309330(fr + 0x120);
        *G<u32>(fr + 0x154) = *G<u32>(t6);
        *G<u32>(fr + 0x158) = *G<u32>(t6 + 4);
        *G<float>(fr + 0x15c) = *G<float>(t6 + 8) + -100.0f;
        t10 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t11 = (u32)sub_3084E0();
        r0 = t11;
        f23 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        r7 = fr + 8;
        if (t11 > 0) {
        L_185758:
            t12 = (u32)sub_2F086C(r4);
            t13 = (u32)sub_308710(r7 + (((r4 << 3) - r4) << 2), t12, 0, 0, f0);
            t14 = (u32)sub_3084E0();
            cnd_185758 = t14 > ((r4 + 1) & 0xff);
            r0 = t14;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_185758) goto L_185758;
        }
        *G<u32>(fr + 0xec) = *G<u32>(fr + 0xc);
        *G<u8>(fr + 0xf0) = *G<u8>(fr + 0x10);
        *G<u8>(fr + 0xf1) = *G<u8>(fr + 0x11);
        *G<u8>(fr + 0xf2) = *G<u8>(fr + 0x12);
        *G<u8>(fr + 0xf3) = *G<u8>(fr + 0x13);
        *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0xe8) = 0x4c8280;
        *G<u8>(fr + 0x100) = *G<u8>(fr + 0x20);
        *G<u16>(fr + 0x101) = *G<u16>(fr + 0x21);
        *G<u8>(fr + 0x103) = *G<u8>(fr + 0x23);
        t26 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x110) = 8750.0f;
        *G<float>(fr + 0x114) = f23;
        *G<float>(fr + 0x118) = 5600.0f;
        t28 = (u32)sub_2EF1FC(fr + 0x110, 3, 1);
        t29 = (u32)sub_3084E0();
        r0 = t29;
        r8 = 0;
        r1 = 0;
        r14 = 0;
        f17 = 8750.0f;
        f22 = 5600.0f;
        r2 = 0;
        r3 = 0;
        r4 = 0;
        f21 = 0.30000001192092896f;
        if (t29 > 0) {
        L_18583c:
            *G<u32>(fr + 0) = r8;
            t30 = (u32)sub_2EE70C(r7 + (((r4 << 3) - r4) << 2), fr + 0x154, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
            t31 = (u32)sub_3084E0();
            cnd_18583c = t31 > ((r4 + 1) & 0xff);
            r0 = t31;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_18583c) goto L_18583c;
        }
        t32 = (u32)sub_304448(r5 + 0x1a8);
        *G<float>(fr + 0x118) = 6300.0f;
        *G<float>(fr + 0x110) = f17;
        *G<float>(fr + 0x114) = 320.0f;
        *G<float>(fr + 0x104) = f17;
        *G<float>(fr + 0x108) = 140.0f;
        *G<float>(fr + 0x10c) = 5250.0f;
        t33 = (u32)sub_304378(r5 + 0x1a8, fr + 0x110, fr + 0x104, 0x5b8c20);
        t35 = (u32)sub_3084E0();
        r0 = t35;
        f18 = 320.0f;
        f20 = 6300.0f;
        f16 = 5250.0f;
        f19 = 140.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0x120;
        r4 = 0;
        if (t35 > 0) {
        L_1858d0:
            t36 = (u32)sub_2F086C(r4);
            t39 = vcallx(t36, 3, 0, *G<u32>(*G<u32>(t36) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t40 = (u32)sub_3084E0();
            cnd_1858d0 = t40 > ((r4 + 1) & 0xff);
            r0 = t40;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1858d0) goto L_1858d0;
        }
        t41 = (u32)sub_308C28(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t43 = (u32)sub_308CEC(r6, 1);
        t45 = (u32)sub_2EEF84(*G<u32>(r6 + 4), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t46 = (u32)sub_2EDDE8(r5 + 0x1a8, 0, 0, 0, 570.0f);
        t47 = (u32)sub_2EDDB4(r5 + 0x1a8, 0x32);
        *G<u32>(fr + 0) = 0x5b8c38;
        t48 = (u32)sub_3085D8(fr + 0xe8, 2, 3, 0, f23, 0.0f, *G<u32>(fr + 0));
        t50 = (u32)sub_303EEC(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        t51 = (u32)sub_2EEF20(0, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_2FD338(0x1f4e, 0, 0, 0, 0.20000000298023224f, 0.0f);
        *G<float>(fr + 0x104) = f17;
        *G<float>(fr + 0x110) = f17;
        *G<float>(fr + 0x114) = 80.0f;
        *G<float>(fr + 0x118) = f22;
        *G<float>(fr + 0x108) = 310.0f;
        *G<float>(fr + 0x10c) = 4750.0f;
        t53 = (u32)sub_304378(r5 + 0x1a8, fr + 0x104, fr + 0x110, 0x5b8c20);
        t55 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f26 = 570.0f;
        f24 = f23;
        r6 = 0x5b8c38;
        f25 = 0.20000000298023224f;
        r4 = 0;
        r9 = fr + 0x120;
        f23 = f21;
        f21 = f17;
        if (t55 > 0) {
        L_185a00:
            t56 = (u32)sub_2F086C(r4);
            t59 = vcallx(t56, 3, 1, *G<u32>(*G<u32>(t56) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t60 = (u32)sub_3084E0();
            cnd_185a00 = t60 > ((r4 + 1) & 0xff);
            r0 = t60;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_185a00) goto L_185a00;
        }
        t61 = (u32)sub_308C28(r9, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t63 = (u32)sub_308CEC(r9, 0);
        t65 = (u32)sub_2EEF84(*G<u32>(r9 + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t66 = (u32)sub_2EDDE8(r5 + 0x1a8, 0, 0, 0, 565.0f);
        t67 = (u32)sub_2EDDB4(r5 + 0x1a8, 0x32);
        t68 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t68;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 565.0f;
        r4 = 0;
        if (t68 > 0) {
        L_185a90:
            t69 = (u32)sub_2F086C(r4);
            t70 = (u32)sub_2FE420(t69, 1, 0, 0, f24);
            r0 = r7 + (((r4 << 3) - r4) << 2);
            r1 = 1;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            goto L_185b04;
        L_185b04:
            t71 = (u32)sub_2E6794(r0, r1, 0, 0, f0);
            t72 = (u32)sub_3084E0();
            cnd_185b04 = t72 > ((r4 + 1) & 0xff);
            r0 = t72;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_185b04) goto L_185a90;
        }
        t73 = (u32)sub_2EEFC8(0x15, 1, 0, 1, 1.0f, f24, 0, 0, f2, f3);
        t74 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r6;
        t76 = (u32)sub_3085D8(fr + 0xe8, 2, 3, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t78 = (u32)sub_2FD338(0x1f4f, 0, 0, 0, f25, 0.0f);
        *G<float>(fr + 0x104) = f17;
        *G<float>(fr + 0x108) = f18;
        *G<float>(fr + 0x10c) = f20;
        *G<float>(fr + 0x110) = f17;
        *G<float>(fr + 0x114) = f19;
        *G<float>(fr + 0x118) = f16;
        t79 = (u32)sub_304378(r5 + 0x1a8, fr + 0x104, fr + 0x110, 0x5b8c20);
        t81 = (u32)sub_3084E0();
        f22 = 1.0f;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t81;
        r14 = 0;
        r6 = fr + 0x120;
        r4 = 0;
        if (t81 > 0) {
        L_185bd0:
            t82 = (u32)sub_2F086C(r4);
            t85 = vcallx(t82, 3, 0, *G<u32>(*G<u32>(t82) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t86 = (u32)sub_3084E0();
            cnd_185bd0 = t86 > ((r4 + 1) & 0xff);
            r0 = t86;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_185bd0) goto L_185bd0;
        }
        t87 = (u32)sub_308C28(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t89 = (u32)sub_308CEC(r6, 1);
        t91 = (u32)sub_2EEF84(*G<u32>(r6 + 4), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t92 = (u32)sub_2EDDE8(r5 + 0x1a8, 0, 0, 0, f26);
        t93 = (u32)sub_2EDDB4(r5 + 0x1a8, 0x32);
        t94 = (u32)sub_2FD338(0x1f50, 0, 0, 0, f25, 0.0f);
        t95 = (u32)sub_2EDFBC(fr + 0x120, 0);
        *G<float>(fr + 0x104) = f21;
        *G<float>(fr + 0x108) = f24;
        *G<float>(fr + 0x10c) = 5200.0f;
        t96 = (u32)sub_3078A0(r5 + 0x244, fr + 0x104);
        t97 = (u32)sub_3041FC(r5 + 0x244, 0, 0, 0, 2.0f);
        t98 = (u32)sub_2E66E4(r5 + 0x244, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t99 = (u32)sub_30788C(r5 + 0x244, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r8;
        t100 = (u32)sub_2EEEC4(fr + 0x120, 0x5b8c38, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        t101 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t103 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
        t104 = (u32)sub_308C28(fr + 0x120, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t106 = (u32)sub_308CEC(fr + 0x120, 0);
        t108 = (u32)sub_2EEF84(*G<u32>(fr + 0x124), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t109 = (u32)sub_308D84(7, 0, 0, 0, 0.0f);
        t110 = (u32)sub_2F9778(r5 + 0x244, 0x3e);
        t111 = (u32)sub_2EDE0C(r5 + 0x1a8, 0, 0);
        *G<float>(fr + 0x110) = f21;
        *G<float>(fr + 0x114) = 50.0f;
        *G<float>(fr + 0x118) = 5700.0f;
        *G<float>(fr + 0x104) = f21;
        *G<float>(fr + 0x108) = 655.0f;
        *G<float>(fr + 0x10c) = 6365.0f;
        t112 = (u32)sub_304378(r5 + 0x1a8, fr + 0x104, fr + 0x110, 0x5b8c20);
        t114 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t114;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 0.5f;
        f17 = 50.0f;
        r4 = 0;
        if (t114 > 0) {
        L_185d90:
            t115 = (u32)sub_2F086C(r4);
            t116 = (u32)sub_2FE420(t115, 6, 0, 0, f24);
            t117 = (u32)sub_2F086C(r4);
            t120 = vcallx(t117, 3, 1, *G<u32>(*G<u32>(t117) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t121 = (u32)sub_3084E0();
            cnd_185d90 = t121 > ((r4 + 1) & 0xff);
            r0 = t121;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_185d90) goto L_185d90;
        }
        *G<u32>(fr + 0) = 1;
        t122 = (u32)sub_3064A4(fr + 0xe8, 0, 0, 0, f24, f18, *G<u32>(fr + 0));
        t123 = (u32)sub_2F4BA4(fr + 0xe8);
        t124 = (u32)sub_2EE83C(fr + 0xe8, 1, 0, 0, f23, 0.0f, 0, 0, 0.0f);
        t125 = (u32)sub_3084E0();
        r3 = 0;
        r9 = 1;
        r2 = 0;
        r1 = 0;
        r0 = t125;
        r14 = 0;
        r4 = 1;
        if (t125 > 1) {
        L_185e34:
            t126 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 6, 2, r3, f22, f24, 0, 0, f2, f3);
            t127 = (u32)sub_3084E0();
            cnd_185e34 = t127 > ((r4 + 1) & 0xff);
            r0 = t127;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_185e34) goto L_185e34;
        }
        t128 = (u32)sub_2F5220(0, 0, 0, 0, f23);
        t129 = (u32)sub_2F086C(0);
        t130 = (u32)sub_2FE420(t129, 1, 0, 0, f24);
        t131 = (u32)sub_2FD338(0x1f51, 0, 0, 0, f25, 0.0f);
        t132 = (u32)sub_2F086C(0);
        t133 = (u32)sub_2FE420(t132, 6, 0, 0, f24);
        t134 = (u32)sub_2EDBA8(r5 + 0x1a8, 0, 0, 0, f22);
        t135 = (u32)sub_3084E0();
        r0 = t135;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if (t135 > 0) {
        L_185ee0:
            t136 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 1, 0, r3, f22, f24, 0, 0, f2, f3);
            r0 = t136;
            r6 = r7 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_185f40;
        L_185f40:
            *G<u32>(fr + 0) = r9;
            t137 = (u32)sub_3064A4(r6, 0, 0, 0, f24, f18, *G<u32>(fr + 0));
            t138 = (u32)sub_3084E0();
            cnd_185f40 = t138 > ((r4 + 1) & 0xff);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t138;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_185f40) goto L_185ee0;
        }
        t139 = (u32)sub_2EE858(r5 + 0x1a8, 0, 0, r3, 0.0f, f1);
        t140 = (u32)sub_2EEAE0(r5, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t141 = (u32)sub_2EEFC8(1, 0, 0, 1, f22, f24, 0, 0, 0.0f, 0.0f);
        t142 = (u32)sub_2F5220(0, 0, 0, 0, f23);
        t143 = (u32)sub_3084E0();
        r0 = t143;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f19 = ((t143 > 0) ? 3.1415927410125732f : f19);
        if (t143 > 0) {
        L_185fcc:
            *G<u32>(fr + 0) = r9;
            t144 = (u32)sub_3064A4(r7 + (((r4 << 3) - r4) << 2), 0, 0, 0, f19, f18, *G<u32>(fr + 0));
            t145 = (u32)sub_3084E0();
            cnd_185fcc = t145 > ((r4 + 1) & 0xff);
            r0 = t145;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_185fcc) goto L_185fcc;
        }
        t146 = (u32)sub_304448(r5 + 0x1a8);
        t147 = (u32)sub_2EEA3C(r5 + 0x1a8, 0, 0, 0);
        *G<float>(fr + 0x110) = f21;
        *G<float>(fr + 0x114) = f17;
        *G<float>(fr + 0x118) = f16;
        *G<float>(fr + 0x104) = f21;
        *G<float>(fr + 0x108) = 1187.5f;
        *G<float>(fr + 0x10c) = 6513.39990234375f;
        t148 = (u32)sub_303CA0(r5 + 0x1a8, fr + 0x104, fr + 0x110, 2, 1.5f, 6513.39990234375f, 0, 0, 0.0f, 0.0f);
        t149 = (u32)sub_2EE858(r5 + 0x1a8, 0, 0, 0, 0.0f, 0.0f);
        t150 = (u32)sub_309358(0xe);
        t151 = (u32)sub_309340(fr + 0x138, t150);
        t152 = (u32)sub_309330(fr + 0x120);
        t153 = (u32)sub_307DD0(fr + 0x138, t152);
        t154 = (u32)sub_2EDB7C(fr + 0x138, 0, 0, 0, f24, 0.0f);
        t155 = (u32)sub_308C28(fr + 0x138, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t157 = (u32)sub_308CEC(fr + 0x138, 1);
        *G<float>(fr + 0x104) = f22;
        *G<float>(fr + 0x108) = f22;
        *G<float>(fr + 0x10c) = f22;
        *G<u32>(fr + 0) = r8;
        t158 = (u32)sub_2EDB04(fr + 0x138, fr + 0x104, 0, 0, f22, 0.0f, *G<u32>(fr + 0));
        t159 = (u32)sub_303FB4(0x10a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t161 = (u32)sub_2F4BA4(fr + 0x138);
        t162 = (u32)sub_2F5220(0, 0, 0, 0, f22);
        t163 = (u32)sub_2EDBA8(r5 + 0x1a8, 0, 0, 0, f22);
        t164 = (u32)sub_2EE858(r5 + 0x1a8, 0, 0, 0, 0.0f, 0.0f);
        t165 = (u32)sub_2EE344(r5 + 0x1a8);
        t166 = (u32)sub_2EEFB4(1);
        t168 = (u32)sub_3049F8(0x21, 0);
        t169 = (u32)sub_309284(fr + 0x138, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t171 = (u32)sub_30804C(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t173 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        t174 = (u32)sub_309284(fr + 0x120, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t175 = xr.r1;
        r0 = t174;
        r1 = t175;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1861a0: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x1861a0, u32, sub_1861A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(3);
}

// 0x1861a8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1861a8, u32, sub_1861A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c789c;
    t1 = (u32)sub_309284(r0 + 0x244, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x1a8) = 0x4c8390;
    t4 = (u32)sub_2EE220(t3 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2F9694(t7 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t9, 0, 0, 0);
}

// 0x1861f8: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E66E4, sub_2E6794, sub_2ED1D4, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EDBA8, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEAE0, sub_2EEEC4, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD050, sub_2FD338, sub_2FE420, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_3041C8, sub_3041FC, sub_304228, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_30788C, sub_3078A0, sub_307B84, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_308F88, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1861f8, u32, sub_1861F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t112{}, t113{}, t114{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t154{}, t155{}, t156{}, t157{}, t16{}, t160{}, t161{}, t162{}, t163{}, t165{}, t166{}, t167{}, t168{}, t17{}, t170{}, t171{}, t173{}, t174{}, t177{}, t178{}, t179{}, t18{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t196{}, t197{}, t199{}, t2{}, t201{}, t203{}, t204{}, t205{}, t206{}, t209{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t217{}, t218{}, t219{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t240{}, t241{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t251{}, t252{}, t254{}, t255{}, t256{}, t258{}, t259{}, t260{}, t262{}, t263{}, t264{}, t265{}, t267{}, t269{}, t270{}, t272{}, t273{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t88{}, t90{}, t91{}, t94{}, t95{}, t96{}, t98{}, t99{};
    float t159{}, t5{};
    bool cnd_1862f0{}, cnd_186440{}, cnd_186528{}, cnd_1865a4{}, cnd_1866a8{}, cnd_186798{}, cnd_186810{}, cnd_1868a4{}, cnd_186938{}, cnd_186a04{}, cnd_186ca4{}, cnd_186e40{}, cnd_186f2c{}, cnd_186fbc{}, cnd_187068{};
    const Frame fr(680);   // 680 bytes of locals
    t1 = (u32)sub_309358(0x38);
    t2 = (u32)sub_304228(fr + 0x1b8, t1);
    t3 = (u32)sub_30921C(fr + 0x1b8, 0x42, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t5 = xr.s1;
    t6 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, t5, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2EDE0C(r0 + 0x1c8, 1, 0);
    t8 = (u32)sub_2EEFB4(0);
    t10 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x100) = 8750.0f;
    *G<float>(fr + 0x104) = 0.0f;
    *G<float>(fr + 0x108) = 6300.0f;
    t11 = (u32)sub_2EF1FC(fr + 0x100, 3, 1);
    t12 = (u32)sub_31F1A0(fr + 0x20, 0x308f64, 0x1c, 8);
    t13 = (u32)sub_3084E0();
    r5 = r0;
    f16 = 8750.0f;
    f19 = 215.0f;
    f20 = 6650.0f;
    f17 = -50.0f;
    f18 = 4900.0f;
    f23 = 230.0f;
    f24 = 5480.0f;
    f21 = 25.0f;
    f22 = 6455.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f25 = 0.0f;
    f28 = 1.0f;
    f26 = 6300.0f;
    r4 = 0;
    f27 = ((t13 > 0) ? 0.10000000149011612f : f27);
    r7 = 0;
    r8 = fr + 0x20;
    r0 = t13;
    if (t13 > 0) {
    L_1862f0:
        t14 = (u32)sub_2F086C(r4);
        t15 = (u32)sub_308710(r8 + (((r4 << 3) - r4) << 2), t14, 0, 0, f0);
        t16 = (u32)sub_2E6794(r8 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f);
        *G<u32>(fr + 0) = r7;
        t17 = (u32)sub_2EE7A0(r8 + (((r4 << 3) - r4) << 2), fr + 0x1b8, 0, 0, f27, 0.0f, *G<u32>(fr + 0));
        t18 = (u32)sub_3084E0();
        cnd_1862f0 = t18 > ((r4 + 1) & 0xff);
        r0 = t18;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r6 = r8 + (((r4 << 3) - r4) << 2);
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1862f0) goto L_1862f0;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 0x24);
    *G<u8>(fr + 0xc) = *G<u8>(fr + 0x28);
    *G<u8>(fr + 0xd) = *G<u8>(fr + 0x29);
    *G<u8>(fr + 0xe) = *G<u8>(fr + 0x2a);
    *G<u8>(fr + 0xf) = *G<u8>(fr + 0x2b);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 4) = 0x4c8280;
    *G<u8>(fr + 0x1c) = *G<u8>(fr + 0x38);
    *G<u16>(fr + 0x1d) = *G<u16>(fr + 0x39);
    t29 = *G<u8>(fr + 0x3b);
    *G<u32>(fr + 0) = 0x5b8c38;
    *G<u8>(fr + 0x1f) = t29;
    t30 = (u32)sub_3085D8(fr + 4, 2, 3, 0, f25, f1, *G<u32>(fr + 0));
    t32 = (u32)sub_2EDFBC(fr + 4, 1);
    t33 = (u32)sub_2EDFBC(fr + 0x1b8, 1);
    t34 = (u32)sub_304448(r5 + 0x1c8);
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x10c) = f16;
    *G<float>(fr + 0x110) = f17;
    *G<float>(fr + 0x114) = f18;
    *G<float>(fr + 0x104) = f19;
    *G<float>(fr + 0x108) = f20;
    t35 = (u32)sub_304378(r5 + 0x1c8, fr + 0x100, fr + 0x10c, 0x5b8c20);
    t37 = (u32)sub_3084E0();
    r0 = t37;
    r9 = r8;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = 0;
    r6 = fr + 0x1b8;
    r8 = 0x5b8c38;
    if (t37 > 0) {
    L_186440:
        t38 = (u32)sub_2F086C(r4);
        t41 = vcallx(t38, 3, 0, *G<u32>(*G<u32>(t38) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t42 = (u32)sub_3084E0();
        cnd_186440 = t42 > ((r4 + 1) & 0xff);
        r0 = t42;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_186440) goto L_186440;
    }
    t43 = (u32)sub_308C28(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t45 = (u32)sub_308CEC(r6, 1);
    t46 = (u32)sub_2EDDE8(r5 + 0x1c8, 0, 0, 0, 460.0f);
    t47 = (u32)sub_2EDDB4(r5 + 0x1c8, 0x32);
    t48 = (u32)sub_303EEC(2, 0, 0, 0, 0.6000000238418579f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_2F5220(0, 0, 0, 0, 0.6000000238418579f);
    t50 = (u32)sub_2FD338(0x1fcf, 0, 0, 0, 0.20000000298023224f, 0.0f);
    *G<float>(fr + 0x10c) = f16;
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = f21;
    *G<float>(fr + 0x108) = f22;
    *G<float>(fr + 0x110) = f23;
    *G<float>(fr + 0x114) = f24;
    t51 = (u32)sub_304378(r5 + 0x1c8, fr + 0x10c, fr + 0x100, 0x5b8c20);
    t53 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f29 = 460.0f;
    f27 = 0.20000000298023224f;
    r4 = 0;
    r6 = fr + 0x1b8;
    if (t53 > 0) {
    L_186528:
        t54 = (u32)sub_2F086C(r4);
        t57 = vcallx(t54, 3, 1, *G<u32>(*G<u32>(t54) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t58 = (u32)sub_3084E0();
        cnd_186528 = t58 > ((r4 + 1) & 0xff);
        r0 = t58;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_186528) goto L_186528;
    }
    t59 = (u32)sub_308C28(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t61 = (u32)sub_308CEC(r6, 0);
    t62 = (u32)sub_2EDDE8(r5 + 0x1c8, 0, 0, 0, 488.0f);
    t63 = (u32)sub_2EDDB4(r5 + 0x1c8, 0x32);
    t64 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 488.0f;
    f30 = 488.0f;
    r4 = 0;
    if (t64 > 0) {
    L_1865a4:
        t65 = (u32)sub_2F086C(r4);
        t66 = (u32)sub_2FE420(t65, 3, 0, 0, f25);
        t67 = (u32)sub_3084E0();
        cnd_1865a4 = t67 > ((r4 + 1) & 0xff);
        r0 = t67;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1865a4) goto L_1865a4;
    }
    f1 = f25;
    f0 = f28;
    r2 = 1;
    r1 = 0x1f;
    goto L_18663c;
L_18663c:
    t68 = (u32)sub_2F9844(fr + 4, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t69 = (u32)sub_2FD338(0x1fd0, 0, 0, 0, f27, 0.0f);
    *G<float>(fr + 0x10c) = f16;
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = f17;
    *G<float>(fr + 0x108) = f18;
    *G<float>(fr + 0x110) = f19;
    *G<float>(fr + 0x114) = f20;
    t70 = (u32)sub_304378(r5 + 0x1c8, fr + 0x10c, fr + 0x100, 0x5b8c20);
    t72 = (u32)sub_3084E0();
    r0 = t72;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = fr + 0x1b8;
    if (t72 > 0) {
    L_1866a8:
        t73 = (u32)sub_2F086C(r4);
        t76 = vcallx(t73, 3, 0, *G<u32>(*G<u32>(t73) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t77 = (u32)sub_3084E0();
        cnd_1866a8 = t77 > ((r4 + 1) & 0xff);
        r0 = t77;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1866a8) goto L_1866a8;
    }
    t78 = (u32)sub_308C28(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t80 = (u32)sub_308CEC(r6, 1);
    t81 = (u32)sub_2EDDE8(r5 + 0x1c8, 0, 0, 0, f29);
    t82 = (u32)sub_2EDDB4(r5 + 0x1c8, 0x32);
    t83 = (u32)sub_2FD338(0x1fd1, 0, 0, 0, f27, 0.0f);
    t84 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t86 = (u32)sub_3085D8(fr + 4, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x10c) = f16;
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = f21;
    *G<float>(fr + 0x108) = f22;
    *G<float>(fr + 0x110) = f23;
    *G<float>(fr + 0x114) = f24;
    t88 = (u32)sub_304378(r5 + 0x1c8, fr + 0x10c, fr + 0x100, 0x5b8c20);
    t90 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t90;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f31 = 0.699999988079071f;
    r4 = 0;
    r6 = fr + 0x1b8;
    if (t90 > 0) {
    L_186798:
        t91 = (u32)sub_2F086C(r4);
        t94 = vcallx(t91, 3, 1, *G<u32>(*G<u32>(t91) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t95 = (u32)sub_3084E0();
        cnd_186798 = t95 > ((r4 + 1) & 0xff);
        r0 = t95;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_186798) goto L_186798;
    }
    t96 = (u32)sub_308C28(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t98 = (u32)sub_308CEC(r6, 0);
    t99 = (u32)sub_2EDDE8(r5 + 0x1c8, 0, 0, 0, f30);
    t100 = (u32)sub_2EDDB4(r5 + 0x1c8, 0x32);
    t101 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t101;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f30;
    r4 = 0;
    if (t101 > 0) {
    L_186810:
        t102 = (u32)sub_2F086C(r4);
        t103 = (u32)sub_2FE420(t102, 4, 0, 0, f25);
        t104 = (u32)sub_3084E0();
        cnd_186810 = t104 > ((r4 + 1) & 0xff);
        r0 = t104;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_186810) goto L_186810;
    }
    t105 = (u32)sub_2FD338(0x1fd2, 0, 0, 0, f27, f1);
    *G<float>(fr + 0x10c) = f16;
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = f17;
    *G<float>(fr + 0x108) = f18;
    *G<float>(fr + 0x110) = f19;
    *G<float>(fr + 0x114) = f20;
    t106 = (u32)sub_304378(r5 + 0x1c8, fr + 0x10c, fr + 0x100, 0x5b8c20);
    t108 = (u32)sub_3084E0();
    f21 = f27;
    r3 = 0;
    r0 = t108;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = 0;
    r6 = fr + 0x1b8;
    if (t108 > 0) {
    L_1868a4:
        t109 = (u32)sub_2F086C(r4);
        t112 = vcallx(t109, 3, 0, *G<u32>(*G<u32>(t109) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t113 = (u32)sub_3084E0();
        cnd_1868a4 = t113 > ((r4 + 1) & 0xff);
        r0 = t113;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1868a4) goto L_1868a4;
    }
    t114 = (u32)sub_308C28(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t116 = (u32)sub_308CEC(r6, 1);
    t117 = (u32)sub_2EDDE8(r5 + 0x1c8, 0, 0, 0, 460.0f);
    t118 = (u32)sub_2EDDB4(r5 + 0x1c8, 0x32);
    t119 = (u32)sub_2FD338(0x1fd3, 0, 0, 0, f21, 0.0f);
    t120 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t120;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f30 = f21;
    r4 = 0;
    if (t120 > 0) {
    L_186938:
        t121 = (u32)sub_2F086C(r4);
        t124 = vcallx(t121, 3, 1, *G<u32>(*G<u32>(t121) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t125 = (u32)sub_2F086C(r4);
        t126 = (u32)sub_2FE420(t125, 6, 0, 0, f25);
        t127 = (u32)sub_3084E0();
        cnd_186938 = t127 > ((r4 + 1) & 0xff);
        r0 = t127;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_186938) goto L_186938;
    }
    t128 = (u32)sub_2EDE0C(r5 + 0x1c8, 0, 0);
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = 50.0f;
    *G<float>(fr + 0x108) = f26;
    *G<float>(fr + 0x10c) = f16;
    *G<float>(fr + 0x110) = 652.2000122070312f;
    *G<float>(fr + 0x114) = 6968.7998046875f;
    t129 = (u32)sub_304378(r5 + 0x1c8, fr + 0x10c, fr + 0x100, 0x5b8c20);
    *G<u32>(fr + 0) = 1;
    t131 = (u32)sub_3064A4(fr + 4, 0, 0, 0, f25, f31, *G<u32>(fr + 0));
    t132 = (u32)sub_3084E0();
    r2 = 0;
    r1 = 0;
    r0 = t132;
    r3 = 0;
    r14 = 0;
    f21 = f16;
    f24 = 50.0f;
    f27 = 652.2000122070312f;
    f23 = 6968.7998046875f;
    r8 = 1;
    r4 = 1;
    r6 = ((t132 > 1) ? r9 : r6);
    if (t132 > 1) {
    L_186a04:
        t133 = (u32)sub_2F9844(r6 + (((r4 << 3) - r4) << 2), 6, 2, r3, f28, f25, 0, 0, f2, f3);
        t134 = (u32)sub_3084E0();
        cnd_186a04 = t134 > ((r4 + 1) & 0xff);
        r0 = t134;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_186a04) goto L_186a04;
    }
    t135 = (u32)sub_2F4BA4(fr + 4);
    t136 = (u32)sub_2EE83C(fr + 4, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t137 = (u32)sub_306494();
    t138 = (u32)sub_30845C(fr + 0x1f4, t137, 0, 0, 0.0f);
    t139 = (u32)sub_309330(fr + 0x1f4);
    *G<float>(fr + 0x1e8) = f25;
    *G<float>(fr + 0x1ec) = 200.0f;
    *G<float>(fr + 0x1f0) = f25;
    t140 = (u32)sub_31B9F4(t139, fr + 0x1e8, fr + 0x214);
    t141 = (u32)sub_307DD0(r5 + 0x264, fr + 0x214);
    t142 = (u32)sub_2EDB7C(r5 + 0x264, 0, 0, 0, f25, 0.0f);
    t144 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t145 = (u32)sub_2EE83C(fr + 0x1f4, 1, 0, 0, f25, 0.0f, 0, 0, 0.0f);
    *G<u8>(fr + 0x20c) = r7;
    t146 = (u32)sub_2E66CC(fr + 0x1f4);
    t147 = (u32)sub_2F9844(fr + 0x1f4, 0x25, 0, 0, f28, f25, 0, 0, 0.0f, 0.0f);
    r0 = t147;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f29 = 0.30000001192092896f;
    r10 = 0x11d;
    r4 = 0x49f580;
    f22 = f28;
    r6 = fr + 0x1e8;
    goto L_186b34;
L_186b34:
    t148 = (u32)sub_309330(r5 + 0x264);
    *G<float>(fr + 0x214) = f25;
    *G<float>(fr + 0x218) = -30.0f;
    *G<float>(fr + 0x21c) = f25;
    t149 = (u32)sub_31B9F4(t148, fr + 0x214, r6);
    t150 = (u32)sub_307DD0(r5 + 0x27c, fr + 0x1e8);
    t151 = (u32)sub_2F5220(0, 0, 0, 0, f29);
    t152 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t154 = (u32)sub_2EDB7C(r5 + 0x264, 0, 0, 0, 7.0f, 0.0f);
    t155 = (u32)sub_3041C8(r5 + 0x264, 0, 0, 0, f22, 0.0f);
    t156 = (u32)sub_2EDB7C(r5 + 0x27c, 0, 0, 0, f22, 0.0f);
    t157 = (u32)sub_30921C(r5 + 0x27c, 0, 0, 0, f22, f25, 0, 0, 0.0f, 0.0f);
    t159 = xr.s1;
    t160 = (u32)sub_2FD050(r10, 1, 1, 0, 0.0f, t159, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t161 = (u32)sub_2EDB04(r5 + 0x264, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r7;
    t162 = (u32)sub_2EDB04(r5 + 0x27c, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t163 = (u32)sub_2F4BA4(r5 + 0x264);
    t165 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(r4), 0.0f, 0, 0, 0.0f, 0.0f);
    t166 = (u32)sub_2E6794(fr + 0x1f4, 1, 0, 0, 0.0f);
    t167 = (u32)sub_2F9844(fr + 0x1f4, 1, 0, 0, f22, f25, 0, 0, 0.0f, 0.0f);
    t168 = (u32)sub_30804C(fr + 0x1f4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t170 = (u32)sub_2EDE0C(r5 + 0x1c8, 1, 0);
    *G<float>(fr + 0x10c) = f16;
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = f17;
    *G<float>(fr + 0x108) = f18;
    *G<float>(fr + 0x110) = f19;
    *G<float>(fr + 0x114) = f20;
    t171 = (u32)sub_304378(r5 + 0x1c8, fr + 0x10c, fr + 0x100, 0x5b8c20);
    t173 = (u32)sub_3084E0();
    r0 = t173;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f28 = 0.5f;
    r4 = 0;
    r6 = fr + 0x1b8;
    if (t173 > 0) {
    L_186ca4:
        t174 = (u32)sub_2F086C(r4);
        t177 = vcallx(t174, 3, 0, *G<u32>(*G<u32>(t174) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t178 = (u32)sub_3084E0();
        cnd_186ca4 = t178 > ((r4 + 1) & 0xff);
        r0 = t178;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_186ca4) goto L_186ca4;
    }
    t179 = (u32)sub_308C28(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t181 = (u32)sub_308CEC(r6, 1);
    t182 = (u32)sub_2EDDE8(r5 + 0x1c8, 0, 0, 0, 460.0f);
    t183 = (u32)sub_2EDDB4(r5 + 0x1c8, 0x32);
    t184 = (u32)sub_3091B4(fr + 4, 0, 0, 0, 3.1415927410125732f);
    t185 = (u32)sub_2EE83C(fr + 4, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f);
    t186 = (u32)sub_2FD338(0x1fd4, 0, 0, 0, f30, 0.0f);
    t187 = (u32)sub_2EDFBC(fr + 0x1b8, 0);
    t188 = (u32)sub_309330(fr + 0x1b8);
    t189 = (u32)sub_3078A0(r5 + 0x1a8, t188);
    t190 = (u32)sub_3041FC(r5 + 0x1a8, 0, 0, 0, 2.0f);
    t191 = (u32)sub_2E66E4(r5 + 0x1a8, 0, 0, 0, f28, 0.0f, 0, 0, 0.0f, 0.0f);
    t192 = (u32)sub_30788C(r5 + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t193 = (u32)sub_2EEEC4(fr + 0x1b8, 0x5b8c38, 0, 0, f28, 0.0f, *G<u32>(fr + 0));
    t194 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t196 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
    t197 = (u32)sub_308C28(fr + 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t199 = (u32)sub_308CEC(fr + 0x1b8, 0);
    t201 = (u32)sub_2EEF84(*G<u32>(fr + 0x1bc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t203 = (u32)sub_2ED1D4(*G<u32>(fr + 0x1bc));
    t204 = (u32)sub_2FD338(0x1fd5, 0, 0, 0, f30, 0.0f);
    t205 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t205;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 3.1415927410125732f;
    f17 = f30;
    f18 = 2.0f;
    f16 = f28;
    r4 = 0;
    if (t205 > 0) {
    L_186e40:
        t206 = (u32)sub_2F086C(r4);
        t209 = vcallx(t206, 3, 1, *G<u32>(*G<u32>(t206) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t210 = (u32)sub_2F086C(r4);
        t211 = (u32)sub_2FE420(t210, 6, 0, 0, f25);
        t212 = (u32)sub_2E66CC(r9 + (((r4 << 3) - r4) << 2));
        t213 = (u32)sub_3084E0();
        cnd_186e40 = t213 > ((r4 + 1) & 0xff);
        r0 = t213;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_186e40) goto L_186e40;
    }
    t214 = (u32)sub_2EDE0C(r5 + 0x1c8, 0, 0);
    *G<float>(fr + 0x100) = f21;
    *G<float>(fr + 0x104) = f24;
    *G<float>(fr + 0x108) = f26;
    *G<float>(fr + 0x10c) = f21;
    *G<float>(fr + 0x110) = f27;
    *G<float>(fr + 0x114) = f23;
    t215 = (u32)sub_304378(r5 + 0x1c8, fr + 0x10c, fr + 0x100, 0x5b8c20);
    r2 = 0;
    r1 = 0;
    r0 = t215;
    r3 = 0;
    r14 = 0;
    f0 = f25;
    f1 = f31;
    goto L_186f08;
L_186f08:
    *G<u32>(fr + 0) = r8;
    t217 = (u32)sub_3064A4(fr + 4, r1, r2, r3, f0, f1, *G<u32>(fr + 0));
    t218 = (u32)sub_3084E0();
    r0 = t218;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    if (t218 > 1) {
    L_186f2c:
        t219 = (u32)sub_2F9844(r9 + (((r4 << 3) - r4) << 2), 6, 2, r3, f22, f25, 0, 0, f2, f3);
        t220 = (u32)sub_3084E0();
        cnd_186f2c = t220 > ((r4 + 1) & 0xff);
        r0 = t220;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_186f2c) goto L_186f2c;
    }
    t221 = (u32)sub_2F4BA4(fr + 4);
    t222 = (u32)sub_2EE83C(fr + 4, 1, 0, 0, f29, 0.0f, 0, 0, 0.0f);
    t223 = (u32)sub_2FD338(0x1fd6, 0, 0, 0, f17, 0.0f);
    t224 = (u32)sub_2EDBA8(r5 + 0x1c8, 0, 0, 0, f22);
    t225 = (u32)sub_3084E0();
    r0 = t225;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t225 > 0) {
    L_186fbc:
        t226 = (u32)sub_2F9844(r9 + (((r4 << 3) - r4) << 2), 1, 0, r3, f22, f25, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r8;
        t227 = (u32)sub_3064A4(r9 + (((r4 << 3) - r4) << 2), 0, 0, 0, f25, f16, *G<u32>(fr + 0));
        t228 = (u32)sub_3084E0();
        cnd_186fbc = t228 > ((r4 + 1) & 0xff);
        r0 = t228;
        r6 = r9 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_186fbc) goto L_186fbc;
    }
    t229 = (u32)sub_2EE858(r5 + 0x1c8, 0, 0, r3, 0.0f, f1);
    t230 = (u32)sub_2EEAE0(r5, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t231 = (u32)sub_2EEFC8(1, 0, 0, 1, f22, f25, 0, 0, 0.0f, 0.0f);
    t232 = (u32)sub_2F5220(0, 0, 0, 0, f29);
    t233 = (u32)sub_3084E0();
    r0 = t233;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t233 > 0) {
    L_187068:
        *G<u32>(fr + 0) = r8;
        t234 = (u32)sub_3064A4(r9 + (((r4 << 3) - r4) << 2), 0, 0, 0, f19, f16, *G<u32>(fr + 0));
        t235 = (u32)sub_3084E0();
        cnd_187068 = t235 > ((r4 + 1) & 0xff);
        r0 = t235;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_187068) goto L_187068;
    }
    t236 = (u32)sub_307B84(fr + 0x118, 0, 1);
    t237 = (u32)sub_304448(fr + 0x118);
    t238 = (u32)sub_2EEA3C(fr + 0x118, 0, 0, 0);
    *G<float>(fr + 0x100) = f21;
    *G<float>(fr + 0x104) = f24;
    *G<float>(fr + 0x108) = 5000.0f;
    *G<float>(fr + 0x10c) = f21;
    *G<float>(fr + 0x110) = 1187.5f;
    *G<float>(fr + 0x114) = 6264.7001953125f;
    t239 = (u32)sub_303CA0(fr + 0x118, fr + 0x10c, fr + 0x100, 2, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t240 = (u32)sub_2EE858(fr + 0x118, 0, 0, 0, 0.0f, 0.0f);
    t241 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t243 = (u32)sub_2F5220(0, 0, 0, 0, f22);
    *G<float>(fr + 0x100) = f21;
    *G<float>(fr + 0x104) = f24;
    *G<float>(fr + 0x108) = 4083.300048828125f;
    *G<float>(fr + 0x10c) = f21;
    *G<float>(fr + 0x110) = 1187.5f;
    *G<float>(fr + 0x114) = 5346.7001953125f;
    t244 = (u32)sub_303CA0(fr + 0x118, fr + 0x10c, fr + 0x100, 2, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t245 = (u32)sub_2EE858(fr + 0x118, 0, 0, 0, 0.0f, 0.0f);
    t246 = (u32)sub_309358(2);
    t247 = (u32)sub_309340(fr + 0x1d0, t246);
    *G<float>(fr + 0x10c) = f21;
    *G<float>(fr + 0x110) = f25;
    *G<float>(fr + 0x114) = 4083.0f;
    t248 = (u32)sub_307DD0(fr + 0x1d0, fr + 0x10c);
    t249 = (u32)sub_308F88(fr + 0x1d0);
    t251 = (u32)sub_2EDB7C(fr + 0x1d0, 0, 0, 0, f25, 0.0f);
    t252 = (u32)sub_308C28(fr + 0x1d0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t254 = (u32)sub_308CEC(fr + 0x1d0, 1);
    *G<float>(fr + 0x10c) = f22;
    *G<float>(fr + 0x110) = f22;
    *G<float>(fr + 0x114) = f22;
    *G<u32>(fr + 0) = r7;
    t255 = (u32)sub_2EDB04(fr + 0x1d0, fr + 0x10c, 0, 0, f22, 0.0f, *G<u32>(fr + 0));
    t256 = (u32)sub_303FB4(0x10a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t258 = (u32)sub_2F4BA4(fr + 0x1d0);
    t259 = (u32)sub_2F5220(0, 0, 0, 0, f22);
    t260 = (u32)sub_2EEFB4(1);
    *G<float>(fr + 0x100) = f21;
    *G<float>(fr + 0x104) = f24;
    *G<float>(fr + 0x108) = f26;
    *G<float>(fr + 0x10c) = f21;
    *G<float>(fr + 0x110) = 1187.5f;
    *G<float>(fr + 0x114) = 7563.2998046875f;
    t262 = (u32)sub_303CA0(fr + 0x118, fr + 0x10c, fr + 0x100, 2, 2.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t263 = (u32)sub_2EE858(fr + 0x118, 0, 0, 0, 0.0f, 0.0f);
    t264 = (u32)sub_2EE344(fr + 0x118);
    t265 = (u32)sub_2EEFB4(1);
    t267 = (u32)sub_309284(fr + 0x1d0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t269 = (u32)sub_2EE220(fr + 0x118, 0, 0, 0, 0.0f, 0.0f);
    t270 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t272 = (u32)sub_322B24(fr + 0x20, 0x30804c, 0x1c, 8);
    t273 = (u32)sub_309284(fr + 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t273;
}

// 0x187304: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x187304, u32, sub_187304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(3);
}

// 0x18730c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x18730c, u32, sub_18730C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t13{}, t3{}, t5{}, t6{}, t8{}, t9{};
    *G<u32>(r0) = 0x4c78bc;
    t1 = (u32)sub_309284(r0 + 0x27c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2EE220(t3 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t5 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t6 - 0x1a8) = 0x4c8390;
    t8 = (u32)sub_2EE220(t6 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t8 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_309284(t9 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_2F9694(t11 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t13, 0, 0, 0);
}

// 0x18736c: machine-generated draft
// not decompiled yet: sub_2ED0EC, sub_305DA8, sub_307ADC
GFUNC(0x18736c, u32, sub_18736C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{};
    t1 = (u32)sub_307ADC(0x13);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t4 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
        t5 = *G<u32>(t4);
        r4 = 0x540948;
        r1 = 1;
        r0 = t5;
        r14 = 0;
        if (t5 != 5) {
            t7 = (u32)sub_305DA8(*G<u32>(r4), 1);
            t8 = *G<u32>(t7);
            r0 = t8;
            r1 = 1;
            r14 = 0;
            if (t8 != 2) {
                return sub_2ED0EC(4, 0x78, 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            }
        }
    }
    return r0;
}

// 0x1873d0: machine-generated draft
// not decompiled yet: sub_2ED0D8, sub_2F057C, sub_2F9694, sub_321AB0
GFUNC(0x1873d0, u32, sub_1873D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x4c78dc;
    t1 = (u32)sub_2ED0D8(4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = *G<u32>(*G<u32>(0x540948) + 0x18);
        if (t3 != 5) { t4 = (u32)sub_2F057C(((t3 != 5) ? 4 : t3), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        r0 = ((t3 != 5) ? t4 : ((t3 != 5) ? 4 : t3));
    }
    t5 = (u32)sub_2F9694(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x187424: machine-generated draft
// not decompiled yet: sub_2EDB04, sub_2EDB7C, sub_2EDBA8, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EEAE0, sub_2EEEC4, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4A60, sub_2F4BA4, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_3041C8, sub_304228, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308980, sub_308C28, sub_308CEC, sub_308D84, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x187424, u32, sub_187424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t12{}, t13{}, t14{}, t2{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t98{};
    bool cnd_1876e8{}, cnd_18772c{}, cnd_18786c{}, cnd_18790c{};
    const Frame fr(424);   // 424 bytes of locals
    t1 = (u32)sub_308980();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 3) {
        t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_309358(0x14);
        t4 = (u32)sub_304228(fr + 0x100, t3);
        t5 = (u32)sub_309358(0x29);
        t6 = (u32)sub_309340(fr + 0x130, t5);
        t7 = (u32)sub_308C28(fr + 0x130, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_308CEC(fr + 0x130, 0);
        t10 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0xfc) = 5750.0f;
        *G<float>(fr + 0xf4) = 8750.0f;
        *G<float>(fr + 0xf8) = 0.0f;
        t12 = (u32)sub_2EF1FC(fr + 0xf4, 3, 1);
        t13 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_304448(r5 + 0x1c0);
        *G<float>(fr + 0xf4) = 8750.0f;
        *G<float>(fr + 0xf8) = 1187.5f;
        *G<float>(fr + 0xfc) = 6663.2998046875f;
        *G<float>(fr + 0xe8) = 8750.0f;
        *G<float>(fr + 0xec) = 50.0f;
        *G<float>(fr + 0xf0) = 5400.0f;
        *G<u32>(fr + 0x11c) = *G<u32>(fr + 0x104);
        *G<u8>(fr + 0x120) = *G<u8>(fr + 0x108);
        *G<u8>(fr + 0x121) = *G<u8>(fr + 0x109);
        *G<u8>(fr + 0x122) = *G<u8>(fr + 0x10a);
        *G<u8>(fr + 0x123) = *G<u8>(fr + 0x10b);
        *G<u32>(fr + 0x124) = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0x128) = *G<u32>(fr + 0x110);
        *G<u32>(fr + 0x12c) = *G<u32>(fr + 0x114);
        *G<u32>(fr + 0x118) = 0x4c8a1c;
        t23 = (u32)sub_304378(r5 + 0x1c0, fr + 0xf4, fr + 0xe8, 0x5b8c20);
        t25 = (u32)sub_308C28(fr + 0x118, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_308CEC(fr + 0x118, 1);
        t29 = (u32)sub_2EEF84(*G<u32>(fr + 0x11c), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_309284(fr + 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        t33 = (u32)sub_2EEF20(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t35 = (u32)sub_2FD338(0x1e44, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t36 = (u32)sub_30921C(fr + 0x100, 0x4a, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t39 = (u32)sub_2F9778(fr + 0x100, 0x3e);
        t40 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t41 = (u32)sub_3041C8(fr + 0x100, 0, 0, 0, 1.0f, 0.0f);
        t42 = (u32)sub_303FB4(0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t44 = (u32)sub_2FE4F4(fr + 0x100, 2, 0, 0, 0.0f, 1.0f, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 0;
        t45 = (u32)sub_2EEEC4(fr + 0x100, 0x5b8c38, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
        t46 = (u32)sub_2F4BA4(fr + 0x100);
        t48 = (u32)sub_2EEF84(*G<u32>(fr + 0x104), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t49 = (u32)sub_308D84(0x14, 0, 0, 0, 0.0f);
        t50 = (u32)sub_306494();
        t51 = (u32)sub_30845C(fr + 0x148, t50, 0, 0, 0.0f);
        *G<float>(fr + 0xe8) = 0.0f;
        *G<float>(fr + 0xec) = 0.0f;
        *G<float>(fr + 0xf0) = 0.0f;
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 0) = 0;
        t52 = (u32)sub_2F4A60(fr + 0x148, fr + 0xe8, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t53 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t54 = (u32)sub_3084E0();
        r0 = t54;
        f17 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 8750.0f;
        f19 = 1187.5f;
        f21 = 0.20000000298023224f;
        f18 = 50.0f;
        f20 = 0.30000001192092896f;
        f22 = 5750.0f;
        f23 = 1.0f;
        r4 = 0;
        r8 = 0;
        f24 = 0.5f;
        r7 = fr + 8;
        if (t54 > 0) {
        L_1876e8:
            t55 = (u32)sub_2F086C(r4);
            t56 = (u32)sub_308710(r7 + (((r4 << 3) - r4) << 2), t55, 0, 0, f0);
            t57 = (u32)sub_3084E0();
            cnd_1876e8 = t57 > ((r4 + 1) & 0xff);
            r0 = t57;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_1876e8) goto L_1876e8;
        }
        t58 = (u32)sub_3084E0();
        r4 = 1;
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t58 > 1) {
        L_18772c:
            t59 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 6, 2, r3, f23, f17, 0, 0, f2, f3);
            t60 = (u32)sub_3084E0();
            cnd_18772c = t60 > ((r4 + 1) & 0xff);
            r0 = t60;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_18772c) goto L_18772c;
        }
        t61 = (u32)sub_304448(r5 + 0x1c0);
        *G<float>(fr + 0xf4) = f16;
        *G<float>(fr + 0xf8) = f18;
        *G<float>(fr + 0xfc) = f22;
        *G<float>(fr + 0xe8) = f16;
        *G<float>(fr + 0xec) = 652.2000122070312f;
        *G<float>(fr + 0xf0) = 6418.7998046875f;
        t62 = (u32)sub_303CA0(r5 + 0x1c0, fr + 0xe8, fr + 0xf4, 2, f23, 6418.7998046875f, 0, 0, 0.0f, 0.0f);
        t63 = (u32)sub_2EE858(r5 + 0x1c0, 0, 0, 0, 0.0f, 0.0f);
        t64 = (u32)sub_2EE83C(fr + 0x148, 1, 0, 0, f20, 0.0f, 0, 0, 0.0f);
        t65 = (u32)sub_2FD338(0x1e45, 0, 0, 0, f21, 0.0f);
        t66 = (u32)sub_2EDBA8(r5 + 0x1c0, 0, 0, 0, f23);
        t67 = (u32)sub_3084E0();
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f21 = ((t67 > 0) ? 0.5f : f21);
        r9 = ((t67 > 0) ? 1 : r9);
        if (t67 > 0) {
        L_187804:
            r0 = (r4 << 3) - r4;
            f1 = f17;
            f0 = f23;
            r6 = r7 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r1 = 1;
            goto L_18786c;
        L_18786c:
            t68 = (u32)sub_2F9844(r6, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r9;
            t69 = (u32)sub_3064A4(r6, 0, 0, 0, f17, f21, *G<u32>(fr + 0));
            t70 = (u32)sub_3084E0();
            cnd_18786c = t70 > ((r4 + 1) & 0xff);
            r0 = t70;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_18786c) goto L_187804;
        }
        t71 = (u32)sub_2EE858(r5 + 0x1c0, 0, 0, r3, 0.0f, f1);
        t72 = (u32)sub_2EEAE0(r5, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t73 = (u32)sub_2EEFC8(1, 0, 0, 1, f23, f17, 0, 0, 0.0f, 0.0f);
        t74 = (u32)sub_2F5220(0, 0, 0, 0, f20);
        t75 = (u32)sub_3084E0();
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if (t75 > 0) {
            r6 = 1;
            f20 = 0.5f;
            f21 = 3.1415927410125732f;
        L_18790c:
            *G<u32>(fr + 0) = r6;
            t76 = (u32)sub_3064A4(r7 + (((r4 << 3) - r4) << 2), 0, 0, 0, f21, f20, *G<u32>(fr + 0));
            t77 = (u32)sub_3084E0();
            cnd_18790c = t77 > ((r4 + 1) & 0xff);
            r0 = t77;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_18790c) goto L_18790c;
        }
        t78 = (u32)sub_304448(r5 + 0x1c0);
        *G<float>(fr + 0xf4) = f16;
        *G<float>(fr + 0xf8) = f18;
        *G<float>(fr + 0xfc) = 5250.0f;
        *G<float>(fr + 0xe8) = f16;
        *G<float>(fr + 0xec) = f19;
        *G<float>(fr + 0xf0) = 6513.2998046875f;
        t79 = (u32)sub_303CA0(r5 + 0x1c0, fr + 0xe8, fr + 0xf4, 2, f23, 0.0f, 0, 0, 0.0f, 0.0f);
        t80 = (u32)sub_2EE858(r5 + 0x1c0, 0, 0, 0, 0.0f, 0.0f);
        t81 = (u32)sub_309330(fr + 0x100);
        t82 = (u32)sub_307DD0(fr + 0x130, t81);
        t83 = (u32)sub_2EDB7C(fr + 0x130, 0, 0, 0, f17, 0.0f);
        t84 = (u32)sub_308C28(fr + 0x130, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t86 = (u32)sub_308CEC(fr + 0x130, 1);
        *G<float>(fr + 0xe8) = f23;
        *G<float>(fr + 0xec) = f23;
        *G<float>(fr + 0xf0) = f23;
        *G<u32>(fr + 0) = r8;
        t87 = (u32)sub_2EDB04(fr + 0x130, fr + 0xe8, 0, 0, f23, 0.0f, *G<u32>(fr + 0));
        t88 = (u32)sub_303FB4(0x10a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t90 = (u32)sub_2F4BA4(fr + 0x130);
        t91 = (u32)sub_2F5220(0, 0, 0, 0, f23);
        t92 = (u32)sub_2EEFB4(1);
        t94 = (u32)sub_2EDBA8(r5 + 0x1c0, 0, 0, 0, f23);
        t95 = (u32)sub_2EE858(r5 + 0x1c0, 0, 0, 0, 0.0f, 0.0f);
        t96 = (u32)sub_2EE344(r5 + 0x1c0);
        t97 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        t98 = (u32)sub_30804C(fr + 0x148, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t100 = (u32)sub_309284(fr + 0x130, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t102 = (u32)sub_309284(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t103 = xr.r1;
        r0 = t102;
        r1 = t103;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x187aa8: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x187aa8, u32, sub_187AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(3);
}

// 0x187ab0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x187ab0, u32, sub_187AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c78fc;
    t1 = (u32)sub_2EE220(r0 + 0x1c0, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 - 0x1a8) = 0x4c8390;
    t4 = (u32)sub_2EE220(t2 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2F9694(t7 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t9, 0, 0, 0);
}

// 0x187b00: machine-generated draft
// not decompiled yet: sub_1E3EF8, sub_2E6794, sub_2ED0C8, sub_2ED32C, sub_2ED344, sub_2ED7D4, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFAC, sub_2EDFBC, sub_2EE220, sub_2EE7A0, sub_2EE8C4, sub_2EEEC4, sub_2EEF20, sub_2EEFB4, sub_2EF1FC, sub_2F0248, sub_2F086C, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F5714, sub_2F58AC, sub_2F9844, sub_2FD338, sub_2FE418, sub_2FE4F4, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304228, sub_304378, sub_304448, sub_3064A4, sub_307B84, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_308980, sub_308C28, sub_308CEC, sub_308D84, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309358, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x187b00, u32, sub_187B00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t125{}, t126{}, t127{}, t129{}, t130{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t139{}, t14{}, t141{}, t142{}, t143{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    float t124{}, t128{};
    bool cnd_187bf0{}, cnd_187e38{}, cnd_1882b4{}, cnd_188334{}, cnd_1883b4{}, fc_1883b0_hs{};
    const Frame fr(552);   // 552 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 3) {
        t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t4 = (u32)sub_309358(0x1b);
        t5 = (u32)sub_30845C(fr + 0x184, t4, 0, 0, 0.0f);
        *G<float>(fr + 0x1a0) = 8250.0f;
        *G<float>(fr + 0x1a4) = 0.0f;
        *G<float>(fr + 0x1a8) = 4450.0f;
        t6 = (u32)sub_307DD0(fr + 0x184, fr + 0x1a0);
        t7 = (u32)sub_3091B4(fr + 0x184, 0, 0, 0, 0.0f);
        t8 = (u32)sub_308C28(fr + 0x184, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_308CEC(fr + 0x184, 0);
        t11 = (u32)sub_2EDFBC(fr + 0x184, 0);
        t12 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x1a0) = 8250.0f;
        *G<float>(fr + 0x1a4) = 0.0f;
        *G<float>(fr + 0x1a8) = 5200.0f;
        t14 = (u32)sub_2EF1FC(fr + 0x1a0, 3, 1);
        t15 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t16 = (u32)sub_3084E0();
        r0 = t16;
        f25 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f21 = 0.5f;
        f17 = 8250.0f;
        f16 = 5200.0f;
        r4 = 0;
        f18 = ((t16 > 0) ? 0.10000000149011612f : f18);
        r7 = 0;
        r6 = fr + 8;
        if (t16 > 0) {
        L_187bf0:
            t17 = (u32)sub_2F086C(r4);
            t18 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t17, 0, 0, f0);
            *G<u32>(fr + 0) = r7;
            t19 = (u32)sub_2EE7A0(r6 + (((r4 << 3) - r4) << 2), fr + 0x184, 0, 0, f18, 0.0f, *G<u32>(fr + 0));
            t20 = (u32)sub_2F086C(r4);
            t23 = vcallx(t20, 3, 0, *G<u32>(*G<u32>(t20) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t24 = (u32)sub_3084E0();
            cnd_187bf0 = t24 > ((r4 + 1) & 0xff);
            r0 = t24;
            r1 = 0;
            r14 = 0;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_187bf0) goto L_187bf0;
        }
        *G<u32>(fr + 0) = 0x5b8c38;
        t25 = (u32)sub_3085D8(fr + 0x184, 2, 3, 0, f25, f1, *G<u32>(fr + 0));
        t27 = (u32)sub_309358(0x1a);
        t28 = (u32)sub_304228(fr + 0x1b0, t27);
        t29 = (u32)sub_30921C(fr + 0x1b0, 0x42, 0, 0, 1.0f, f25, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_307B84(fr + 0xe8, 0, 1);
        t33 = (u32)sub_304448(fr + 0xe8);
        t34 = (u32)sub_2EDE0C(fr + 0xe8, 1, 0);
        t35 = (u32)sub_2EDDE8(fr + 0xe8, 0, 0, 0, 500.0f);
        t36 = (u32)sub_2EDDB4(fr + 0xe8, 0x32);
        *G<float>(fr + 0x1c8) = f17;
        *G<float>(fr + 0x1cc) = 150.0f;
        *G<float>(fr + 0x1d0) = 4750.0f;
        *G<float>(fr + 0x1a0) = f17;
        *G<float>(fr + 0x1a4) = 350.0f;
        *G<float>(fr + 0x1a8) = 5350.0f;
        t37 = (u32)sub_304378(fr + 0xe8, fr + 0x1a0, fr + 0x1c8, 0x5b8c20);
        t39 = (u32)sub_303EEC(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        t40 = (u32)sub_2EEF20(0, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        t41 = (u32)sub_2FD338(0x20fc, 0, 0, 0, 0.20000000298023224f, 0.0f);
        *G<u8>(*G<u32>(*G<u32>(0x540914) + 0xc) + 0x14) = r7;
        t44 = (u32)sub_2FE4F4(fr + 0x1b0, 0, 0, 0, f25, 2.0f, 0, 0, f25);
        *G<u32>(fr + 0) = r7;
        t45 = (u32)sub_2EEEC4(fr + 0x1b0, 0x5b8c38, 0, 0, 2.0f, 0.0f, *G<u32>(fr + 0));
        t46 = (u32)sub_303FB4(0x91, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t48 = (u32)sub_2F4BA4(fr + 0x1b0);
        t49 = (u32)sub_308C28(fr + 0x1b0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t51 = (u32)sub_308CEC(fr + 0x1b0, 0);
        t52 = (u32)sub_308D84(0x1a, 0, 0, 0, 0.0f);
        *G<u8>(*G<u32>(*G<u32>(0x540914) + 0xc) + 0x14) = 1;
        t55 = (u32)sub_303F58(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        t56 = (u32)sub_303F0C();
        t57 = (u32)sub_3084E0();
        r0 = t57;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f19 = 1.0f;
        f22 = 500.0f;
        f24 = 150.0f;
        r4 = 0;
        f20 = 0.20000000298023224f;
        f18 = 2.0f;
        f23 = 0.30000001192092896f;
        r5 = 1;
        if (t57 > 0) {
        L_187e38:
            t58 = (u32)sub_2F086C(r4);
            t61 = vcallx(t58, 3, 1, *G<u32>(*G<u32>(t58) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t62 = (u32)sub_2FE418(r6 + (((r4 << 3) - r4) << 2), 1, 0, 0, f25);
            t63 = (u32)sub_3084E0();
            cnd_187e38 = t63 > ((r4 + 1) & 0xff);
            r0 = t63;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_187e38) goto L_187e38;
        }
        t64 = (u32)sub_2EDDE8(fr + 0xe8, 0, 0, 0, f22);
        *G<float>(fr + 0x1d4) = f17;
        *G<float>(fr + 0x1d8) = 255.0f;
        *G<float>(fr + 0x1dc) = 4350.0f;
        *G<float>(fr + 0x1e8) = f16;
        *G<float>(fr + 0x1e0) = f17;
        *G<float>(fr + 0x1e4) = 50.0f;
        t65 = (u32)sub_304378(fr + 0xe8, fr + 0x1d4, fr + 0x1e0, 0x5b8c20);
        t67 = (u32)sub_308CEC(fr + 0x184, 1);
        t68 = (u32)sub_308C28(fr + 0x184, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t70 = (u32)sub_2EDFBC(fr + 0x184, 1);
        t71 = (u32)sub_303EEC(2, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
        t72 = (u32)sub_303F0C();
        r0 = t72;
        r1 = 0;
        r14 = 0;
        f18 = 50.0f;
        r4 = fr + 0x1e0;
        r3 = 0;
        r2 = 0;
        goto L_187f64;
    L_187f64:
        t73 = (u32)sub_2E6794(fr + 8, 1, 0, 0, f0);
        t74 = (u32)sub_2F9844(fr + 8, 0x1f, 1, r3, f19, f25, 0, 0, f2, f3);
        t75 = (u32)sub_2FD338(0x20fd, 0, 0, 0, f20, 0.0f);
        t76 = (u32)sub_2EDDE8(fr + 0xe8, 0, 0, 0, 392.0f);
        *G<float>(fr + 0x1a8) = 4600.0f;
        *G<float>(fr + 0x1a0) = f17;
        *G<float>(fr + 0x1a4) = f18;
        *G<float>(fr + 0x1c8) = f17;
        *G<float>(fr + 0x1cc) = f24;
        *G<float>(fr + 0x1d0) = 5150.0f;
        t77 = (u32)sub_304378(fr + 0xe8, fr + 0x1c8, fr + 0x1a0, 0x5b8c20);
        t79 = (u32)sub_2FE418(fr + 0x184, 1, 0, 0, f25);
        t80 = (u32)sub_2E6794(fr + 0x184, 1, 0, 0, 0.0f);
        t81 = (u32)sub_2F9844(fr + 0x184, 0x15, 0, 0, f19, f25, 0, 0, 0.0f, 0.0f);
        t82 = (u32)sub_2FD338(0x20fe, 0, 0, 0, f20, 0.0f);
        t83 = (u32)sub_2F2ACC(fr + 0x184);
        r1 = 0;
        r0 = t83;
        r2 = 0;
        r14 = 0;
        f0 = f19;
        f16 = f25;
        f1 = f25;
        r3 = 0;
        if (t83 != 0) {
            t84 = (u32)sub_2F9844(fr + 0x184, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t84;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t85 = (u32)sub_2F9844(fr + 0x184, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t85;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t86 = (u32)sub_309330(fr + 8);
        *G<u32>(fr + 0) = r7;
        t87 = (u32)sub_2F4C20(fr + 0x184, t86, 0, 0, 2.5f, f16, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = r5;
        t88 = (u32)sub_3064A4(fr + 8, 0, 0, 0, 4.71238899230957f, 2.5f, *G<u32>(fr + 0));
        t89 = (u32)sub_309330(fr + 8);
        *G<float>(fr + 0x1a0) = f18;
        *G<float>(fr + 0x1a4) = f16;
        *G<float>(fr + 0x1a8) = f16;
        t90 = (u32)sub_31B9F4(t89, fr + 0x1a0, fr + 0x1c8);
        *G<u32>(fr + 0) = r7;
        t91 = (u32)sub_2F4C20(fr + 8, fr + 0x1c8, 0, 0, f23, f16, *G<u32>(fr + 0));
        t92 = (u32)sub_2F5220(0, 0, 0, 0, 0.800000011920929f);
        t93 = (u32)sub_303F58(2, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t94 = (u32)sub_2ED878(0, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t95 = (u32)sub_2EDE0C(fr + 0xe8, 1, 0);
        t96 = (u32)sub_2EDDE8(fr + 0xe8, 0, 0, 0, f22);
        t97 = (u32)sub_2EDDB4(fr + 0xe8, 0x32);
        t98 = (u32)sub_304378(fr + 0xe8, fr + 0x1d4, fr + 0x1e0, 0x5b8c20);
        t100 = (u32)sub_1E3EF8(fr + 0x184);
        t101 = (u32)sub_309330(fr + 0x184);
        *G<float>(fr + 0x1a0) = -100.0f;
        *G<float>(fr + 0x1a4) = f16;
        *G<float>(fr + 0x1a8) = f18;
        t102 = (u32)sub_31B9F4(t101, fr + 0x1a0, fr + 0x1c8);
        t103 = (u32)sub_307DD0(fr + 0x184, fr + 0x1c8);
        t104 = (u32)sub_309330(fr + 8);
        *G<float>(fr + 0x1a0) = -100.0f;
        *G<float>(fr + 0x1a4) = f16;
        *G<float>(fr + 0x1a8) = f16;
        t105 = (u32)sub_31B9F4(t104, fr + 0x1a0, fr + 0x1c8);
        *G<u32>(fr + 0) = r7;
        t106 = (u32)sub_2F4C20(fr + 0x184, fr + 0x1c8, 0, 0, f19, f16, *G<u32>(fr + 0));
        t107 = (u32)sub_303EEC(2, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t108 = (u32)sub_2EEF20(0, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t109 = (u32)sub_2F4BA4(fr + 0x184);
        t110 = (u32)sub_2F9844(fr + 0x184, 1, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r7;
        t111 = (u32)sub_2EE7A0(fr + 0x184, fr + 8, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
        t112 = (u32)sub_2F9844(fr + 8, 0x1f, 1, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t113 = (u32)sub_2FD338(0x20ff, 0, 0, 0, f20, 0.0f);
        t114 = (u32)sub_2F9844(fr + 8, 0x1c, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t115 = (u32)sub_2F9844(fr + 0x184, 0x1c, 2, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t116 = (u32)sub_3084E0();
        r0 = t116;
        r14 = 0;
        f17 = -100.0f;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r4 = 1;
        if (t116 > 1) {
        L_1882b4:
            t117 = (u32)sub_2F9844(r6 + (((r4 << 3) - r4) << 2), 0x15, 2, r3, f19, f16, 0, 0, f2, f3);
            t118 = (u32)sub_3084E0();
            cnd_1882b4 = t118 > ((r4 + 1) & 0xff);
            r0 = t118;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1882b4) goto L_1882b4;
        }
        t119 = (u32)sub_2F0248(0x1e, 0, 0, 0, f19, f19, 0, 0, f2, f3);
        t120 = (u32)sub_2ED0C8(0x1e);
        t121 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        t122 = (u32)sub_2EE8C4(fr + 0xe8, 0, 0, 0, 1200.0f, 7.0f);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t122;
        r14 = 0;
        f18 = 3.5f;
        f17 = f16;
    L_188334:
        t123 = (u32)sub_2ED7D4(fr + 0xe8, 0, 0, r3, 0.0f, f1);
        t124 = subf_2F48D0();
        t125 = (u32)sub_2F4CF8();
        cnd_188334 = (t124 + f17) < f18;
        r0 = t125;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f18;
        f17 = t124 + f17;
        if (cnd_188334) goto L_188334;
        t126 = (u32)sub_303F58(2, 0, 0, 0, f18, f1, 0, 0, f2, f3);
        fc_1883b0_hs = !(f16 < f18);
        r0 = t126;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1883b0;
    L_1883b0:
        if (!fc_1883b0_hs) {
        L_1883b4:
            t127 = (u32)sub_2ED7D4(fr + 0xe8, 0, 0, r3, 0.0f, f1);
            t128 = subf_2F48D0();
            t129 = (u32)sub_2F4CF8();
            cnd_1883b4 = (t128 + f16) < f18;
            r0 = t129;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = t128 + f16;
            if (cnd_1883b4) goto L_1883b4;
        }
        t130 = (u32)sub_2EDE0C(fr + 0xe8, 0, 0);
        t131 = (u32)sub_2ED344(0xe55ddd6c, 0xb1ea814b);
        t132 = (u32)sub_2ED32C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t134 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0xa8654391, 0x13befa50, 0);
        t135 = (u32)sub_2EDFAC(4, 0);
        t137 = (u32)sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t138 = (u32)sub_2EE220(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
        t139 = (u32)sub_309284(fr + 0x1b0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t141 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        t142 = (u32)sub_30804C(fr + 0x184, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t143 = xr.r1;
        r2 = 0;
        r1 = t143;
        r0 = t142;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1884a4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1884a4, u32, sub_1884A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1884a8: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E66E4, sub_2E6794, sub_2ED32C, sub_2ED344, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFAC, sub_2EE344, sub_2EE70C, sub_2EE7A0, sub_2EE858, sub_2EEA3C, sub_2EEEC4, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F5714, sub_2F58AC, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE418, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_3041FC, sub_304228, sub_304378, sub_304448, sub_3064A4, sub_30788C, sub_3078A0, sub_307DD0, sub_30804C, sub_3084E0, sub_308540, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309358, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1884a8, u32, sub_1884A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t144{}, t145{}, t146{}, t148{}, t149{}, t150{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t159{}, t160{}, t162{}, t163{}, t165{}, t167{}, t2{}, t21{}, t22{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t52{}, t53{}, t54{}, t56{}, t57{}, t59{}, t6{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t82{};
    bool cnd_188508{}, cnd_1886e8{}, cnd_188ac0{}, cnd_188b6c{}, cnd_188c30{}, cnd_188d58{}, cnd_188de4{}, cnd_188e9c{};
    const Frame fr(464);   // 464 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.6000000238418579f);
    t3 = (u32)sub_304448(r0 + 0x58);
    t4 = (u32)sub_2EEA3C(r0 + 0x58, 0, 0, 0);
    t5 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t6 = (u32)sub_3084E0();
    r4 = r0;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r8 = fr + 8;
    r0 = t6;
    if (t6 > 0) {
    L_188508:
        t7 = (u32)sub_2F086C(r5);
        t8 = (u32)sub_308710(r8 + (((r5 << 3) - r5) << 2), t7, 0, 0, f0);
        t9 = (u32)sub_3084E0();
        cnd_188508 = t9 > ((r5 + 1) & 0xff);
        r0 = t9;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r5 = (r5 + 1) & 0xff;
        r3 = 0;
        if (cnd_188508) goto L_188508;
    }
    *G<u32>(fr + 0xec) = *G<u32>(fr + 0xc);
    *G<u8>(fr + 0xf0) = *G<u8>(fr + 0x10);
    *G<u8>(fr + 0xf1) = *G<u8>(fr + 0x11);
    *G<u8>(fr + 0xf2) = *G<u8>(fr + 0x12);
    *G<u8>(fr + 0xf3) = *G<u8>(fr + 0x13);
    *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0xe8) = 0x4c8280;
    *G<u8>(fr + 0x100) = *G<u8>(fr + 0x20);
    *G<u16>(fr + 0x101) = *G<u16>(fr + 0x21);
    *G<u8>(fr + 0x103) = *G<u8>(fr + 0x23);
    t21 = (u32)sub_309358(0x15);
    t22 = (u32)sub_304228(fr + 0x108, t21);
    t23 = (u32)sub_30921C(fr + 0x108, 0x42, 0, 0, 1.0f, f16, 0, 0, f2, f3);
    *G<float>(fr + 0x120) = 9195.0f;
    *G<float>(fr + 0x124) = 25.0f;
    *G<float>(fr + 0x128) = 5680.0f;
    *G<float>(fr + 0x12c) = 8165.0f;
    *G<float>(fr + 0x130) = 325.0f;
    *G<float>(fr + 0x134) = 7060.0f;
    t26 = (u32)sub_304378(r4 + 0x58, fr + 0x12c, fr + 0x120, 0x5b8c20);
    t28 = (u32)sub_2EDE0C(r4 + 0x58, 1, 0);
    t29 = (u32)sub_2EDDE8(r4 + 0x58, 0, 0, 0, 700.0f);
    t30 = (u32)sub_2EDDB4(r4 + 0x58, 0x32);
    t31 = (u32)sub_308C28(r4 + 0x10, 1, 0, 0, 700.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x120) = 8250.0f;
    *G<float>(fr + 0x124) = f16;
    *G<float>(fr + 0x128) = 5450.0f;
    t33 = (u32)sub_307DD0(r4 + 0x10, fr + 0x120);
    t34 = (u32)sub_30921C(r4 + 0x10, 0x42, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_2EEFB4(0);
    *G<float>(fr + 0x120) = 8250.0f;
    *G<float>(fr + 0x124) = f16;
    *G<float>(fr + 0x128) = 6800.0f;
    t39 = (u32)sub_2EF1FC(fr + 0x120, 3, 1);
    t40 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_3084E0();
    r0 = t41;
    r9 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 1.0f;
    r5 = 0;
    f21 = 700.0f;
    f17 = 8250.0f;
    f18 = ((t41 > 0) ? f16 : f18);
    f22 = 0.10000000149011612f;
    f20 = ((t41 > 0) ? 500.0f : f20);
    if (t41 > 0) {
    L_1886e8:
        t42 = (u32)sub_309330(r4 + 0x10);
        *G<float>(fr + 0x16c) = f18;
        *G<float>(fr + 0x170) = f18;
        *G<float>(fr + 0x174) = f20;
        t43 = (u32)sub_31B9F4(t42, fr + 0x16c, fr + 0x178);
        *G<u32>(fr + 0) = r9;
        t44 = (u32)sub_2EE70C(r8 + (((r5 << 3) - r5) << 2), fr + 0x178, 0, 0, f22, 0.0f, *G<u32>(fr + 0));
        t45 = (u32)sub_3084E0();
        cnd_1886e8 = t45 > ((r5 + 1) & 0xff);
        r6 = fr + 0x178;
        r0 = t45;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1886e8) goto L_1886e8;
    }
    *G<u32>(fr + 0) = r9;
    t46 = (u32)sub_2EE7A0(fr + 0x108, fr + 0xe8, 0, 0, f22, 0.0f, *G<u32>(fr + 0));
    t47 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_2EEF20(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_2FD338(0x2120, 0, 0, 0, 0.20000000298023224f, 0.0f);
    *G<u8>(*G<u32>(*G<u32>(0x540914) + 0xc) + 0x14) = 0;
    t52 = (u32)sub_2FE4F4(fr + 0x108, 0, 0, 0, 0.0f, 2.0f, 0, 0, f16);
    *G<u32>(fr + 0) = 0;
    t53 = (u32)sub_2EEEC4(fr + 0x108, 0x5b8c38, 0, 0, 2.0f, 0.0f, *G<u32>(fr + 0));
    t54 = (u32)sub_303FB4(0x91, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t56 = (u32)sub_2F4BA4(fr + 0x108);
    t57 = (u32)sub_308C28(fr + 0x108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_308CEC(fr + 0x108, 0);
    *G<u8>(*G<u32>(*G<u32>(0x540914) + 0xc) + 0x14) = 1;
    t62 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    *G<float>(fr + 0x138) = f17;
    *G<float>(fr + 0x13c) = 335.0f;
    *G<float>(fr + 0x140) = 6600.0f;
    *G<float>(fr + 0x144) = f17;
    *G<float>(fr + 0x148) = 100.0f;
    *G<float>(fr + 0x14c) = 5435.0f;
    t63 = (u32)sub_303CA0(r4 + 0x58, fr + 0x138, fr + 0x144, 2, 2.0f, 5435.0f, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_2EE858(r4 + 0x58, 0, 0, 0, 0.0f, 0.0f);
    f0 = 0.20000000298023224f;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t64;
    r14 = 0;
    f22 = 0.30000001192092896f;
    f20 = 0.20000000298023224f;
    r5 = 0x540914;
    f18 = f16;
    r10 = 1;
    f16 = 2.0f;
    goto L_188908;
L_188908:
    t65 = (u32)sub_2FD338(0x2121, r1, r2, r3, f0, f1);
    *G<float>(fr + 0x150) = f17;
    *G<float>(fr + 0x154) = 310.0f;
    *G<float>(fr + 0x158) = 5900.0f;
    *G<float>(fr + 0x15c) = f17;
    *G<float>(fr + 0x160) = 80.0f;
    *G<float>(fr + 0x164) = 6700.0f;
    t66 = (u32)sub_2EDDE8(r4 + 0x58, 0, 0, 0, 600.0f);
    t67 = (u32)sub_304378(r4 + 0x58, fr + 0x150, fr + 0x15c, 0x5b8c20);
    t69 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t71 = (u32)sub_3085D8(fr + 0xe8, 2, 4, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t73 = (u32)sub_2E6794(fr + 0xe8, 1, 0, 0, 0.0f);
    t74 = (u32)sub_2F9844(fr + 0xe8, 0x1f, 1, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_2FD338(0x2122, 0, 0, 0, f20, 0.0f);
    t76 = (u32)sub_2EDDE8(r4 + 0x58, 0, 0, 0, f21);
    t77 = (u32)sub_304378(r4 + 0x58, fr + 0x138, fr + 0x144, 0x5b8c20);
    t79 = (u32)sub_2E6794(r4 + 0x10, 0x41, 0, 0, 0.0f);
    t80 = (u32)sub_30921C(r4 + 0x10, 0x45, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t82 = xr.s1;
    t84 = (u32)sub_308540(0, 0, 0, 0, 0.0f, t82, 0, 0, 0.0f, 0.0f);
    t85 = xr.r1;
    r0 = t84;
    r1 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 600.0f;
    f23 = 0.699999988079071f;
    r6 = 0x5b8c38;
    r11 = 0x530640;
    r5 = t84;
    if ((s32)t84 > (s32)0) {
        t86 = (u32)sub_3084E0();
        r0 = t86;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t86 > (s32)r5) {
            f0 = f20;
            r3 = 0;
            r0 = 0x2124;
            r2 = 0;
            r1 = 0;
            goto L_188a68;
        }
    }
    f0 = f20;
    r3 = 0;
    r0 = 0x2123;
    r2 = 0;
    r1 = 0;
L_188a68:
    t87 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    t88 = (u32)sub_2EDDE8(r4 + 0x58, 0, 0, 0, f17);
    t89 = (u32)sub_304378(r4 + 0x58, fr + 0x150, fr + 0x15c, 0x5b8c20);
    t91 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    t93 = (u32)sub_3085D8(fr + 0xe8, 2, 0, 1, f23, 0.0f, *G<u32>(fr + 0));
    t95 = (u32)sub_3084E0();
    r0 = t95;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t95 > 0) {
    L_188ac0:
        t96 = (u32)sub_2FE418(r8 + (((r5 << 3) - r5) << 2), 4, 0, 0, f18);
        t97 = (u32)sub_2E6794(r8 + (((r5 << 3) - r5) << 2), 1, 0, 0, 0.0f);
        t98 = (u32)sub_2F9844(r8 + (((r5 << 3) - r5) << 2), 0x19, 0, 0, f19, f18, 0, 0, 0.0f, 0.0f);
        t99 = (u32)sub_3084E0();
        cnd_188ac0 = t99 > ((r5 + 1) & 0xff);
        r0 = t99;
        r6 = r8 + (((r5 << 3) - r5) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_188ac0) goto L_188ac0;
    }
    t100 = (u32)sub_2FD338(0x2125, 0, 0, 0, f20, f1);
    t101 = (u32)sub_303F58(2, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t102 = (u32)sub_303F0C();
    t103 = (u32)sub_2FE418(fr + 0xe8, 6, 0, 0, f18);
    t104 = (u32)sub_3084E0();
    r3 = 0;
    r0 = t104;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r5 = 1;
    f17 = ((t104 > 1) ? 3.1415927410125732f : f17);
    if (t104 > 1) {
    L_188b6c:
        t105 = (u32)sub_2FE418(r8 + (((r5 << 3) - r5) << 2), 6, 0, 0, f18);
        t106 = (u32)sub_3091B4(r8 + (((r5 << 3) - r5) << 2), 0, 0, 0, f17);
        t107 = (u32)sub_3084E0();
        cnd_188b6c = t107 > ((r5 + 1) & 0xff);
        r0 = t107;
        r6 = r8 + (((r5 << 3) - r5) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_188b6c) goto L_188b6c;
    }
    t108 = (u32)sub_2EEFC8(1, 0, 0, 1, f19, f18, 0, 0, f2, f3);
    t109 = (u32)sub_2EDE0C(r4 + 0x58, 0, 0);
    t110 = (u32)sub_2EE344(r4 + 0x58);
    t111 = (u32)sub_303EEC(2, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t112 = (u32)sub_303F0C();
    t113 = (u32)sub_2EEFC8(3, 0, 0, 1, f19, f18, 0, 0, 0.0f, 0.0f);
    t114 = (u32)sub_3084E0();
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t114;
    r14 = 0;
    r5 = 1;
    f17 = ((t114 > 1) ? f18 : f17);
    f20 = -1050.0f;
    if (t114 > 1) {
    L_188c30:
        t115 = (u32)sub_309330(r8 + (((r5 << 3) - r5) << 2));
        *G<float>(fr + 0x168) = f17;
        *G<float>(fr + 0x16c) = f17;
        *G<float>(fr + 0x170) = f20;
        t116 = (u32)sub_31B9F4(t115, fr + 0x168, fr + 0x17c);
        *G<u32>(fr + 0) = r9;
        t117 = (u32)sub_2F4C20(r8 + (((r5 << 3) - r5) << 2), fr + 0x17c, 0, 0, f17, f17, *G<u32>(fr + 0));
        t118 = (u32)sub_3084E0();
        cnd_188c30 = t118 > ((r5 + 1) & 0xff);
        r0 = t118;
        r6 = fr + 0x17c;
        r7 = r8 + (((r5 << 3) - r5) << 2);
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_188c30) goto L_188c30;
    }
    t119 = (u32)sub_309330(fr + 0xe8);
    *G<float>(fr + 0x12c) = f18;
    *G<float>(fr + 0x130) = f18;
    *G<float>(fr + 0x134) = f20;
    t120 = (u32)sub_31B9F4(t119, fr + 0x12c, fr + 0x120);
    r5 = fr + 0x120;
    r0 = t120;
    r14 = 0;
    r1 = fr + 0x12c;
    r2 = 0;
    f0 = f18;
    f1 = f18;
    r3 = 0;
    goto L_188d08;
L_188d08:
    *G<u32>(fr + 0) = r9;
    t121 = (u32)sub_2F4C20(fr + 0xe8, fr + 0x120, r2, r3, f0, f1, *G<u32>(fr + 0));
    t122 = (u32)sub_2F4BA4(fr + 0xe8);
    t123 = (u32)sub_2EEFC8(1, 0, 0, 1, f19, f18, 0, 0, 0.0f, 0.0f);
    t124 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t124;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    f17 = 0.5f;
    if (t124 > 0) {
    L_188d58:
        *G<u32>(fr + 0) = r10;
        t125 = (u32)sub_3064A4(r8 + (((r5 << 3) - r5) << 2), 0, 0, 0, f18, f17, *G<u32>(fr + 0));
        t126 = (u32)sub_3084E0();
        cnd_188d58 = t126 > ((r5 + 1) & 0xff);
        r0 = t126;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_188d58) goto L_188d58;
    }
    t127 = (u32)sub_2F4BA4(fr + 0xe8);
    t128 = (u32)sub_2E66CC(fr + 0xe8);
    t129 = (u32)sub_2F9844(fr + 0xe8, 0x25, 0, 0, f19, f18, 0, 0, 0.0f, 0.0f);
    t130 = (u32)sub_2F9778(fr + 0xe8, 0x3e);
    t131 = (u32)sub_3084E0();
    r0 = t131;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t131 > 0) {
    L_188de4:
        t132 = (u32)sub_309330(r8 + (((r5 << 3) - r5) << 2));
        t133 = (u32)sub_3078A0((r4 + (r5 << 5)) + 0xf4, t132);
        t134 = (u32)sub_2E66E4((r4 + (r5 << 5)) + 0xf4, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t135 = (u32)sub_30788C((r4 + (r5 << 5)) + 0xf4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t136 = (u32)sub_3084E0();
        cnd_188de4 = t136 > ((r5 + 1) & 0xff);
        r0 = t136;
        r14 = 0;
        r6 = r4 + (r5 << 5);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_188de4) goto L_188de4;
    }
    t137 = (u32)sub_309330(r4 + 0x10);
    t138 = (u32)sub_3078A0(r4 + 0x1f4, t137);
    t139 = (u32)sub_3041FC(r4 + 0x1f4, 0, 0, 0, f16);
    t140 = (u32)sub_2E66E4(r4 + 0x1f4, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t141 = (u32)sub_30788C(r4 + 0x1f4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t142 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t144 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
    t145 = (u32)sub_3084E0();
    r0 = t145;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = 0;
    if (t145 > 0) {
    L_188e9c:
        t146 = (u32)sub_308C28(r8 + (((r5 << 3) - r5) << 2), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t148 = (u32)sub_308CEC(r8 + (((r5 << 3) - r5) << 2), 0);
        t149 = (u32)sub_3084E0();
        cnd_188e9c = t149 > ((r5 + 1) & 0xff);
        r0 = t149;
        r1 = 0;
        r6 = r8 + (((r5 << 3) - r5) << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_188e9c) goto L_188e9c;
    }
    t150 = (u32)sub_308C28(r4 + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t152 = (u32)sub_308CEC(r4 + 0x10, 0);
    t153 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    t154 = (u32)sub_303F58(2, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t155 = (u32)sub_2ED878(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    t156 = (u32)sub_2ED344(0xe55ddd6c, 0xb1ea814b);
    t157 = (u32)sub_2ED32C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t159 = (u32)sub_2F58AC(*G<u32>(r11) + 0x404, 0xa8654391, 0x13befa50, 0);
    t160 = (u32)sub_2EDFAC(4, 0);
    t162 = (u32)sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t163 = (u32)sub_309284(fr + 0x108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t165 = (u32)sub_30804C(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t167 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    return t167;
}

// 0x188fb8: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x188fb8, u32, sub_188FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2ED2EC(0xa, 2);
}

// 0x188fc4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x188fc4, u32, sub_188FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4c793c;
    t1 = (u32)sub_309284(r0 + 0x1f4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_322B24(t1 - 0x100, 0x1b466c, 0x20, 8);
    t4 = (u32)sub_2EE220(t1 - 0x19c, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_322B24(t4 - 0x30, 0x309284, 0x18, 2);
    t6 = (u32)sub_309284(t4 - 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6 - 0x10, 0, 0, 0);
}

// 0x18902c: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x18902c, u32, sub_18902C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 5;
    return sub_322234(r0 + 0x10, 0x888);
}

// 0x189040: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x189040, u32, sub_189040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 5;
    t1 = (u32)sub_322234(r0 + 0x10, 0x888);
    return r0;
}

// 0x189068: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2ED068, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EEAE0, sub_2EEEC4, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308980, sub_3091B4, sub_30921C, sub_309330, sub_31F1A0, sub_322B24
GFUNC(0x189068, u32, sub_189068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t18{}, t2{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t71{}, t72{}, t9{};
    bool cnd_1892d0{};
    const Frame fr(520);   // 520 bytes of locals
    t1 = (u32)sub_308980();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 3) {
        t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_2F5220(0, 0, 0, 0, 0.8999999761581421f);
        *G<float>(fr + 0x19c) = 4400.0f;
        *G<float>(fr + 0x1a0) = 0.0f;
        *G<float>(fr + 0x1a4) = 4450.0f;
        t4 = (u32)sub_307DD0(r5 + 0x1a8, fr + 0x19c);
        t5 = (u32)sub_3091B4(r5 + 0x1a8, 0, 0, 0, 4.71238899230957f);
        t6 = (u32)sub_30921C(r5 + 0x1a8, 0x41, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x19c) = 4050.0f;
        *G<float>(fr + 0x1a0) = 0.0f;
        *G<float>(fr + 0x1a4) = 4450.0f;
        t11 = (u32)sub_2EF1FC(fr + 0x19c, 0, 1);
        t12 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_307B84(fr + 4, 0, 1);
        t14 = (u32)sub_307DC4(fr + 4);
        *G<u32>(fr + 0x1b4) = *G<u32>(t14);
        *G<u32>(fr + 0x1b8) = *G<u32>(t14 + 4);
        *G<u32>(fr + 0x1bc) = *G<u32>(t14 + 8);
        t18 = (u32)sub_307DB8(fr + 4);
        *G<u32>(fr + 0x1c0) = *G<u32>(t18);
        *G<u32>(fr + 0x1c4) = *G<u32>(t18 + 4);
        *G<u32>(fr + 0x1c8) = *G<u32>(t18 + 8);
        t22 = (u32)sub_309330(r5 + 0x1a8);
        *G<u32>(fr + 0x1b4) = *G<u32>(t22);
        t24 = (u32)sub_309330(r5 + 0x1a8);
        *G<u32>(fr + 0x1c0) = *G<u32>(t24);
        t26 = (u32)sub_309330(r5 + 0x1a8);
        *G<float>(fr + 0x1bc) = *G<float>(t26 + 8) + 1300.0f;
        t28 = (u32)sub_309330(r5 + 0x1a8);
        *G<u32>(fr + 0x1c8) = *G<u32>(t28 + 8);
        t30 = (u32)sub_304448(fr + 4);
        t31 = (u32)sub_304378(fr + 4, fr + 0x1b4, fr + 0x1c0, 0x5b8c20);
        t33 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_303F0C();
        t35 = (u32)sub_2FD338(0x1cd8, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t36 = (u32)sub_303FB4(0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t38 = (u32)sub_2FE4F4(r5 + 0x1a8, 2, 0, 0, 0.0f, 1.0f, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 0;
        t39 = (u32)sub_2EEEC4(r5 + 0x1a8, 0x5b8c38, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
        t40 = (u32)sub_2F4BA4(r5 + 0x1a8);
        t41 = (u32)sub_2ED068(r5 + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x1a8) = 4050.0f;
        *G<float>(fr + 0x1ac) = 50.0f;
        *G<float>(fr + 0x1b0) = 4450.0f;
        *G<float>(fr + 0x19c) = 4050.0f;
        *G<float>(fr + 0x1a0) = 1187.5f;
        *G<float>(fr + 0x1a4) = 5713.2998046875f;
        t42 = (u32)sub_303CA0(fr + 4, fr + 0x19c, fr + 0x1a8, 2, 1.0f, 1187.5f, 0, 0, 0.0f, 0.0f);
        t43 = (u32)sub_31F1A0(fr + 0xa0, 0x308f64, 0x1c, 8);
        t44 = (u32)sub_3084E0();
        r0 = t44;
        f18 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = 4450.0f;
        f20 = 1.0f;
        f16 = 4050.0f;
        f21 = 0.30000001192092896f;
        f22 = 0.20000000298023224f;
        f19 = 50.0f;
        r4 = 0;
        f23 = 0.5f;
        r7 = 1;
        r8 = ((t44 > 0) ? (fr + 0xa0) : r8);
        if (t44 > 0) {
        L_1892d0:
            t45 = (u32)sub_2F086C(r4);
            t46 = (u32)sub_308710(r8 + (((r4 << 3) - r4) << 2), t45, 0, 0, f0);
            t47 = (u32)sub_2F9844(r8 + (((r4 << 3) - r4) << 2), 1, 0, r3, f20, f18, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r7;
            t48 = (u32)sub_3064A4(r8 + (((r4 << 3) - r4) << 2), 0, 0, 0, f18, f23, *G<u32>(fr + 0));
            t49 = (u32)sub_3084E0();
            cnd_1892d0 = t49 > ((r4 + 1) & 0xff);
            r0 = t49;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r6 = r8 + (((r4 << 3) - r4) << 2);
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1892d0) goto L_1892d0;
        }
        t50 = (u32)sub_2EE858(fr + 4, 0, 0, r3, 0.0f, f1);
        t51 = (u32)sub_2EEAE0(r5, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_2EEFC8(1, 0, 0, 1, f20, f18, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_306494();
        t54 = (u32)sub_30845C(fr + 0x180, t53, 0, 0, 0.0f);
        *G<u32>(fr + 0) = r7;
        t55 = (u32)sub_3064A4(fr + 0x180, 0, 0, 0, f18, f23, *G<u32>(fr + 0));
        *G<float>(fr + 0x19c) = f16;
        *G<float>(fr + 0x1a0) = f19;
        *G<float>(fr + 0x1a4) = f17;
        *G<float>(fr + 0x1a8) = f16;
        *G<float>(fr + 0x1ac) = 652.0f;
        *G<float>(fr + 0x1b0) = 5118.0f;
        t56 = (u32)sub_303CA0(fr + 4, fr + 0x1a8, fr + 0x19c, 2, 1.2000000476837158f, 5118.0f, 0, 0, 0.0f, 0.0f);
        t57 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        t58 = (u32)sub_2EE83C(fr + 0x180, 1, 0, 0, f21, 0.0f, 0, 0, 0.0f);
        t59 = (u32)sub_2E6794(fr + 0x180, 1, 0, 0, 0.0f);
        t60 = (u32)sub_2F9844(fr + 0x180, 0x1f, 1, 0, f20, f18, 0, 0, 0.0f, 0.0f);
        t61 = (u32)sub_2FD338(0x1cd9, 0, 0, 0, f22, 0.0f);
        t62 = (u32)sub_2EE83C(fr + 0x180, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f);
        t63 = (u32)sub_2EDBA8(fr + 4, 0, 0, 0, f20);
        r0 = fr + 4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1894c0;
    L_1894c0:
        t64 = (u32)sub_2EE858(r0, 0, 0, r3, 0.0f, f1);
        t65 = (u32)sub_2EE344(fr + 4);
        t66 = (u32)sub_2EE344(fr + 4);
        t67 = (u32)sub_2EEFB4(1);
        t69 = (u32)sub_30804C(fr + 0x180, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t71 = (u32)sub_322B24(fr + 0xa0, 0x30804c, 0x1c, 8);
        t72 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x189524: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x189524, u32, sub_189524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2ED2EC(0xc, 3);
    t3 = (u32)sub_2ED2EC(0xd, 2);
    return sub_2ED2EC(0xe, 2);
}

// 0x189550: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x189550, u32, sub_189550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4c795c;
    t1 = (u32)sub_309284(r0 + 0x1a8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0x1a8) = 0x4c8390;
    t3 = (u32)sub_2EE220(t1 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t3 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2F9694(t6 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t8, 0, 0, 0);
}

// 0x189598: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2ED068, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EEEC4, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_30804C, sub_30845C, sub_308980, sub_3091B4, sub_30921C, sub_309330
GFUNC(0x189598, u32, sub_189598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t18{}, t2{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t9{};
    const Frame fr(272);   // 272 bytes of locals
    t1 = (u32)sub_308980();
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 2) {
        t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_2F5220(0, 0, 0, 0, 0.8999999761581421f);
        *G<float>(fr + 0xa0) = 3900.0f;
        *G<float>(fr + 0xa4) = 0.0f;
        *G<float>(fr + 0xa8) = 5150.0f;
        t4 = (u32)sub_307DD0(r4 + 0xd8, fr + 0xa0);
        t5 = (u32)sub_3091B4(r4 + 0xd8, 0, 0, 0, 4.71238899230957f);
        t6 = (u32)sub_30921C(r4 + 0xd8, 0x41, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0xa8) = 5150.0f;
        *G<float>(fr + 0xa0) = 3550.0f;
        *G<float>(fr + 0xa4) = 0.0f;
        t11 = (u32)sub_2EF1FC(fr + 0xa0, 0, 1);
        t12 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_307B84(fr + 4, 0, 1);
        t14 = (u32)sub_307DC4(fr + 4);
        *G<u32>(fr + 0xc8) = *G<u32>(t14);
        *G<u32>(fr + 0xcc) = *G<u32>(t14 + 4);
        *G<u32>(fr + 0xd0) = *G<u32>(t14 + 8);
        t18 = (u32)sub_307DB8(fr + 4);
        *G<u32>(fr + 0xd4) = *G<u32>(t18);
        *G<u32>(fr + 0xd8) = *G<u32>(t18 + 4);
        *G<u32>(fr + 0xdc) = *G<u32>(t18 + 8);
        t22 = (u32)sub_309330(r4 + 0xd8);
        *G<u32>(fr + 0xc8) = *G<u32>(t22);
        t24 = (u32)sub_309330(r4 + 0xd8);
        *G<u32>(fr + 0xd4) = *G<u32>(t24);
        t26 = (u32)sub_309330(r4 + 0xd8);
        *G<float>(fr + 0xd0) = *G<float>(t26 + 8) + 1300.0f;
        t28 = (u32)sub_309330(r4 + 0xd8);
        *G<u32>(fr + 0xdc) = *G<u32>(t28 + 8);
        t30 = (u32)sub_304448(fr + 4);
        t31 = (u32)sub_304378(fr + 4, fr + 0xc8, fr + 0xd4, 0x5b8c20);
        t33 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_303F0C();
        t35 = (u32)sub_2FD338(0x1cd8, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t36 = (u32)sub_303FB4(0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t38 = (u32)sub_2FE4F4(r4 + 0xd8, 2, 0, 0, 0.0f, 1.0f, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 0;
        t39 = (u32)sub_2EEEC4(r4 + 0xd8, 0x5b8c38, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
        t40 = (u32)sub_2F4BA4(r4 + 0xd8);
        t41 = (u32)sub_2ED068(r4 + 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t42 = (u32)sub_306494();
        t43 = (u32)sub_30845C(fr + 0xac, t42, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 1;
        t44 = (u32)sub_3064A4(fr + 0xac, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
        *G<float>(fr + 0xe0) = 3550.0f;
        *G<float>(fr + 0xe4) = 50.0f;
        *G<float>(fr + 0xe8) = 5150.0f;
        *G<float>(fr + 0xa0) = 3550.0f;
        *G<float>(fr + 0xa4) = 652.0f;
        *G<float>(fr + 0xa8) = 5818.0f;
        t45 = (u32)sub_303CA0(fr + 4, fr + 0xa0, fr + 0xe0, 2, 1.2000000476837158f, 5818.0f, 0, 0, 0.0f, 0.0f);
        t46 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_2EE83C(fr + 0xac, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t48 = (u32)sub_2E6794(fr + 0xac, 1, 0, 0, 0.0f);
        t49 = (u32)sub_2F9844(fr + 0xac, 0x1f, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_2FD338(0x1cd9, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t51 = (u32)sub_2EE83C(fr + 0xac, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t52 = (u32)sub_2EDBA8(fr + 4, 2, 0, 0, 1.0f);
        t53 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        t54 = (u32)sub_2EE344(fr + 4);
        t55 = (u32)sub_2E66CC(fr + 0xac);
        t56 = (u32)sub_2EEFB4(1);
        t58 = (u32)sub_30804C(fr + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t60 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        r0 = t60;
        f18 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 5150.0f;
        f19 = 1.0f;
        f17 = 3550.0f;
        f20 = 0.30000001192092896f;
        f21 = 0.20000000298023224f;
    }
    return r0;
}

// 0x189908: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x189908, u32, sub_189908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2ED2EC(0xc, 3);
    t3 = (u32)sub_2ED2EC(0xd, 2);
    return sub_2ED2EC(0xe, 2);
}

// 0x189934: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x189934, u32, sub_189934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4c797c;
    t1 = (u32)sub_309284(r0 + 0xd8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2F9694(t1 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3, 0, 0, 0);
}

// 0x189958: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2ED068, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EEEC4, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_30804C, sub_30845C, sub_308980, sub_3091B4, sub_30921C, sub_309330
GFUNC(0x189958, u32, sub_189958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t18{}, t2{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t9{};
    const Frame fr(272);   // 272 bytes of locals
    t1 = (u32)sub_308980();
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 2) {
        t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_2F5220(0, 0, 0, 0, 0.8999999761581421f);
        *G<float>(fr + 0xa0) = 4550.0f;
        *G<float>(fr + 0xa4) = 0.0f;
        *G<float>(fr + 0xa8) = 5150.0f;
        t4 = (u32)sub_307DD0(r4 + 0xd8, fr + 0xa0);
        t5 = (u32)sub_3091B4(r4 + 0xd8, 0, 0, 0, 1.5707963705062866f);
        t6 = (u32)sub_30921C(r4 + 0xd8, 0x41, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0xa8) = 5150.0f;
        *G<float>(fr + 0xa0) = 4900.0f;
        *G<float>(fr + 0xa4) = 0.0f;
        t11 = (u32)sub_2EF1FC(fr + 0xa0, 2, 1);
        t12 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_307B84(fr + 4, 0, 1);
        t14 = (u32)sub_307DC4(fr + 4);
        *G<u32>(fr + 0xc8) = *G<u32>(t14);
        *G<u32>(fr + 0xcc) = *G<u32>(t14 + 4);
        *G<u32>(fr + 0xd0) = *G<u32>(t14 + 8);
        t18 = (u32)sub_307DB8(fr + 4);
        *G<u32>(fr + 0xd4) = *G<u32>(t18);
        *G<u32>(fr + 0xd8) = *G<u32>(t18 + 4);
        *G<u32>(fr + 0xdc) = *G<u32>(t18 + 8);
        t22 = (u32)sub_309330(r4 + 0xd8);
        *G<u32>(fr + 0xc8) = *G<u32>(t22);
        t24 = (u32)sub_309330(r4 + 0xd8);
        *G<u32>(fr + 0xd4) = *G<u32>(t24);
        t26 = (u32)sub_309330(r4 + 0xd8);
        *G<float>(fr + 0xd0) = *G<float>(t26 + 8) + 1300.0f;
        t28 = (u32)sub_309330(r4 + 0xd8);
        *G<u32>(fr + 0xdc) = *G<u32>(t28 + 8);
        t30 = (u32)sub_304448(fr + 4);
        t31 = (u32)sub_304378(fr + 4, fr + 0xc8, fr + 0xd4, 0x5b8c20);
        t33 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_303F0C();
        t35 = (u32)sub_2FD338(0x1cd8, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t36 = (u32)sub_303FB4(0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t38 = (u32)sub_2FE4F4(r4 + 0xd8, 2, 0, 0, 0.0f, 1.0f, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 0;
        t39 = (u32)sub_2EEEC4(r4 + 0xd8, 0x5b8c38, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
        t40 = (u32)sub_2F4BA4(r4 + 0xd8);
        t41 = (u32)sub_2ED068(r4 + 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t42 = (u32)sub_306494();
        t43 = (u32)sub_30845C(fr + 0xac, t42, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 1;
        t44 = (u32)sub_3064A4(fr + 0xac, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
        *G<float>(fr + 0xe0) = 4900.0f;
        *G<float>(fr + 0xe4) = 50.0f;
        *G<float>(fr + 0xe8) = 5150.0f;
        *G<float>(fr + 0xa0) = 4900.0f;
        *G<float>(fr + 0xa4) = 652.0f;
        *G<float>(fr + 0xa8) = 5818.0f;
        t45 = (u32)sub_303CA0(fr + 4, fr + 0xa0, fr + 0xe0, 2, 1.2000000476837158f, 5818.0f, 0, 0, 0.0f, 0.0f);
        t46 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_2EE83C(fr + 0xac, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t48 = (u32)sub_2E6794(fr + 0xac, 1, 0, 0, 0.0f);
        t49 = (u32)sub_2F9844(fr + 0xac, 0x1f, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_2FD338(0x1cd9, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t51 = (u32)sub_2EE83C(fr + 0xac, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t52 = (u32)sub_2EDBA8(fr + 4, 2, 0, 0, 1.0f);
        t53 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        t54 = (u32)sub_2EE344(fr + 4);
        t55 = (u32)sub_2E66CC(fr + 0xac);
        t56 = (u32)sub_2EEFB4(1);
        t58 = (u32)sub_30804C(fr + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t60 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        r0 = t60;
        f18 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 5150.0f;
        f19 = 1.0f;
        f17 = 4900.0f;
        f20 = 0.30000001192092896f;
        f21 = 0.20000000298023224f;
    }
    return r0;
}

// 0x189cc8: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x189cc8, u32, sub_189CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2ED2EC(0xc, 3);
    t3 = (u32)sub_2ED2EC(0xd, 2);
    return sub_2ED2EC(0xe, 2);
}

// 0x189cf4: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x189cf4, u32, sub_189CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4c799c;
    t1 = (u32)sub_309284(r0 + 0xd8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2F9694(t1 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3, 0, 0, 0);
}

// 0x189d18: machine-generated draft
// not decompiled yet: sub_19D068, sub_2F60BC, sub_320C24, sub_322DBC
GFUNC(0x189d18, u32, sub_189D18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_189d18{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1) = 0x4c79bc;
    *G<u16>(t1 + 0x1c) = 0;
    cnd_189d18 = (r1 - 0x1100000) == 3;
    r5 = r1;
    r0 = t1;
    r2 = r1 - 0x1100003;
    r3 = 0x4c79bc;
    r14 = 0;
    r4 = t1;
    r1 = 0;
    if (!(cnd_189d18)) {
        r0 = r2 - 0x1ffffd;
        if (r2 != 0x1ffffd) goto L_189d70;
        goto L_189d78;
    }
    t2 = (u32)sub_320C24(0x1b8, 0, 0, r3);
    t3 = xr.r1;
    if (t2 != 0) { t4 = (u32)sub_19D068(t2); }
    r0 = ((t2 != 0) ? t4 : t2);
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_189d6c:
    *G<u32>(r4 + 0xc) = r0;
L_189d70:
    return r4;
L_189d78:
    t5 = (u32)sub_320C24(0x1e8, 0, 0, r3);
    t6 = xr.r1;
    if (t5 != 0) { t7 = (u32)sub_322DBC(t5); }
    r0 = ((t5 != 0) ? t7 : t5);
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_189d6c;
}

// 0x189da0: machine-generated draft
// not decompiled yet: sub_2F60BC
GFUNC(0x189da0, u32, sub_189DA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1 + 0x18) = r2;
    *G<u16>(t1 + 0x1c) = r3;
    *G<u32>(t1) = 0x4c79bc;
    return t1;
}

// 0x189dc8: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x189dc8, u32, sub_189DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x189dd8: machine-generated draft
GFUNC(0x189dd8, u32, sub_189DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x189ddc: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x189ddc, u32, sub_189DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x189de0: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x189de0, u32, sub_189DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    t1 = (u32)sub_2ED2EC(0x2e, 2);
    t3 = (u32)sub_2ED2EC(0x2f, 2);
    t5 = (u32)sub_2ED2EC(0x30, 2);
    return sub_2ED2EC(0x31, 2);
}

// 0x189e18: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x189e18, u32, sub_189E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t2{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c8c64;
    t1 = (u32)sub_2EE220(r0 + 0x1e4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0x1a8) = 0x4c8390;
    t6 = (u32)sub_2EE220(t4 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F9694(t9 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x189e70: machine-generated draft
// not decompiled yet: sub_2ECA00
GFUNC(0x189e70, u32, sub_189E70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2ECA00(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x189e74: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x189e74, u32, sub_189E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    t1 = (u32)sub_2ED2EC(0x2e, 2);
    t3 = (u32)sub_2ED2EC(0x2f, 2);
    t5 = (u32)sub_2ED2EC(0x30, 2);
    return sub_2ED2EC(0x31, 2);
}

// 0x189eac: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x189eac, u32, sub_189EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t2{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c8c64;
    t1 = (u32)sub_2EE220(r0 + 0x1e4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0x1a8) = 0x4c8390;
    t6 = (u32)sub_2EE220(t4 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F9694(t9 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x189f04: machine-generated draft
// not decompiled yet: sub_2ECA00
GFUNC(0x189f04, u32, sub_189F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2ECA00(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x189f08: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x189f08, u32, sub_189F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    t1 = (u32)sub_2ED2EC(0x2e, 2);
    t3 = (u32)sub_2ED2EC(0x2f, 2);
    t5 = (u32)sub_2ED2EC(0x30, 2);
    return sub_2ED2EC(0x31, 2);
}

// 0x189f40: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x189f40, u32, sub_189F40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t2{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c8c64;
    t1 = (u32)sub_2EE220(r0 + 0x1e4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0x1a8) = 0x4c8390;
    t6 = (u32)sub_2EE220(t4 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F9694(t9 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x189f98: machine-generated draft
// not decompiled yet: sub_2ECA00
GFUNC(0x189f98, u32, sub_189F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2ECA00(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x189f9c: machine-generated draft
// not decompiled yet: sub_2ED2EC
GFUNC(0x189f9c, u32, sub_189F9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    t1 = (u32)sub_2ED2EC(0x2e, 2);
    t3 = (u32)sub_2ED2EC(0x2f, 2);
    t5 = (u32)sub_2ED2EC(0x30, 2);
    return sub_2ED2EC(0x31, 2);
}

// 0x189fd4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x189fd4, u32, sub_189FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t2{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c8c64;
    t1 = (u32)sub_2EE220(r0 + 0x1e4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 - 0x1a8) = 0x4c8390;
    t6 = (u32)sub_2EE220(t4 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2F9694(t9 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x18a02c: machine-generated draft
// not decompiled yet: sub_18A208, sub_18B050, sub_316E64, sub_31CE30, sub_3313C0
GFUNC(0x18a02c, u32, sub_18A02C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    if (r0 != 0) return r2;
    r1 = r0;
    r0 = r2;
    t1 = *G<u32>(r0 + 0x12ec);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    r6 = r0 + 0x1000;
    r7 = r0;
    r1 = t3;
    r0 = t2;
    if (t3 != t2) {
        t4 = (u32)sub_31CE30(fr + 0);
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u8>(fr + 0xc) = 6;
        t5 = (u32)sub_31CE30(fr + 0);
        r4 = fr + 0;
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r8 = 0x540af8;
    L_18a08c:
        t6 = *G<u32>(r6 + 0x2ec);
        t7 = *G<u32>(t6 + 4);
        t8 = *G<u32>(t6 + 8);
        r5 = t6;
        r0 = fr + 0;
        r1 = t7;
        r2 = t8;
        if (t8 != t7) {
            t9 = *G<u32>(r5 + 0xc);
            t10 = (u32)sub_316E64(r0, t9 + (r1 << 5));
            *G<u32>(fr + 8) = *G<u32>((t9 + (r1 << 5)) + 8);
            *G<u8>(fr + 0xc) = *G<u8>((t9 + (r1 << 5)) + 0xc);
            *G<u32>(fr + 0x10) = *G<u32>((t9 + (r1 << 5)) + 0x10);
            *G<u16>(fr + 0x14) = *G<u16>((t9 + (r1 << 5)) + 0x14);
            *G<u16>(fr + 0x16) = *G<u16>((t9 + (r1 << 5)) + 0x16);
            *G<u16>(fr + 0x18) = *G<u16>((t9 + (r1 << 5)) + 0x18);
            *G<u16>(fr + 0x1a) = *G<u16>((t9 + (r1 << 5)) + 0x1a);
            *G<u16>(fr + 0x1c) = *G<u16>((t9 + (r1 << 5)) + 0x1c);
            *G<u16>(fr + 0x1e) = *G<u16>((t9 + (r1 << 5)) + 0x1e);
            t20 = *G<u32>(r5 + 4);
            *G<u32>(r5 + 4) = (((s32)*G<u32>(r5) <= (s32)(t20 + 1)) ? 0 : (t20 + 1));
            t22 = *G<u32>(fr + 8);
            r2 = 0;
            r4 = t9 + (r1 << 5);
            r3 = 0;
            r14 = 0;
            r0 = r7;
            r1 = fr + 0;
            if (t22 != 0) {
                t23 = (u32)sub_18B050(r0, r1);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t24 = (u32)sub_18A208(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                r0 = t24;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t26 = (u32)sub_3313C0(*G<u32>(r8), 1, 1);
            r2 = 0;
            r0 = t26;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_18a08c;
        }
    }
    return r0;
}

// 0x18a168: machine-generated draft
// not decompiled yet: sub_31CE30
GFUNC(0x18a168, u32, sub_18A168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31CE30(r0);
    *G<u8>(r0 + 0xc) = 6;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t2 = (u32)sub_31CE30(r0);
    return r0;
}

// 0x18a198: machine-generated draft
// not decompiled yet: sub_31CE30
GFUNC(0x18a198, u32, sub_18A198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u16>(r0 + 0xc64);
    t2 = ((r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 2)) + 4) == (r0 + 4);
    r6 = r0 + 0xc00;
    r5 = r0;
    r4 = r0 + 4;
    r7 = 0;
    r1 = t1 + (t1 << 1);
    r0 = (r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 2)) + 4;
    if (t2 == 0) {
    L_18a1c8:
        t3 = (u32)sub_31CE30(r4);
        *G<u32>(r4 + 0x1c) = r7;
        t4 = *G<u16>(r6 + 0x64);
        t5 = ((r5 + (((t4 + (t4 << 1)) + (t4 << 3)) << 2)) + 4) != (r4 + 0x2c);
        r0 = (r5 + (((t4 + (t4 << 1)) + (t4 << 3)) << 2)) + 4;
        r1 = t4 + (t4 << 1);
        r14 = 0;
        r4 = r4 + 0x2c;
        if (t5 != 0) goto L_18a1c8;
    }
    *G<u16>(0xc64 + r5) = r7;
    return 0xc64;
}

// 0x18a208: machine-generated draft
// not decompiled yet: sub_177C28, sub_177CE0, sub_179EF0, sub_2EC1A0, sub_2EC2B8, sub_2EC400, sub_2EC4D0, sub_2EC4DC, sub_2EC524, sub_2EC5FC, sub_2EC658, sub_2EC96C, sub_2EC9A4, sub_2EC9B4, sub_2F35F0, sub_2F9AC8, sub_2F9E4C, sub_2F9F08, sub_309D14, sub_311AA0, sub_311BA0, sub_313164, sub_317B90, sub_31C310, sub_31ED8C, sub_3FA54C
GFUNC(0x18a208, u32, sub_18A208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t10{}, t100{}, t105{}, t106{}, t107{}, t11{}, t112{}, t113{}, t114{}, t116{}, t118{}, t12{}, t120{}, t122{}, t123{}, t124{}, t126{}, t128{}, t129{}, t131{}, t132{}, t133{}, t135{}, t139{}, t14{}, t140{}, t141{}, t144{}, t145{}, t146{}, t148{}, t149{}, t150{}, t153{}, t154{}, t156{}, t158{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t167{}, t168{}, t169{}, t17{}, t171{}, t175{}, t176{}, t177{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t188{}, t189{}, t19{}, t190{}, t191{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t21{}, t23{}, t25{}, t26{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t41{}, t42{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t66{}, t7{}, t72{}, t73{}, t74{}, t75{}, t8{}, t80{}, t87{}, t89{}, t9{}, t90{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t101{}, t102{}, t103{}, t108{}, t109{}, t110{}, t151{}, t27{}, t28{}, t29{}, t36{}, t37{}, t38{}, t39{}, t43{}, t44{}, t45{}, t53{}, t54{}, t55{}, t67{}, t68{}, t69{}, t71{}, t76{}, t77{}, t78{}, t81{}, t82{}, t83{}, t84{}, t86{}, t91{}, t92{}, t93{};
    bool cnd_18a4c8{}, cnd_18a5f4{}, cnd_18a7a4{}, cnd_18a948{}, cnd_18a98c{}, cnd_18a9ec{}, fc_18a7a0_hs{};
    const Frame fr(264);   // 264 bytes of locals
    t1 = (u32)(s32)*G<s16>(r1 + 0x18);
    t2 = (u32)(s32)*G<s16>(r1 + 0x1a);
    t3 = *G<u8>(r1 + 2);
    t4 = *G<u8>(r1);
    *G<u32>(fr + 0x5c) = 0;
    *G<u32>(fr + 0) = t4;
    t5 = (u32)sub_2EC9B4(t4);
    *G<u32>(fr + 0x64) = t5 + 0x41;
    *G<u32>(fr + 0x60) = (t3 & 0x1f) + 0x21;
    t6 = *G<u32>(fr + 0x64);
    t7 = *G<u32>(r0 + 0x1014);
    t8 = *G<u32>(r0 + 0x12f0);
    *G<u32>(fr + 0x3c) = t7;
    t9 = *G<u8>(t8);
    t10 = *G<u32>((r0 + (t6 << 2)) + 0x1014);
    t11 = *G<u32>((r0 + (((t3 & 0x1f) + 0x21) << 2)) + 0x1014);
    *G<u32>(fr + 0x20) = t10;
    r6 = r0;
    r8 = r1;
    r3 = t2;
    r12 = t3;
    f1 = u2f(t1);
    f0 = u2f(t2);
    r2 = t9;
    r5 = t3 & 0x1f;
    f20 = (float)(s32)t1;
    f21 = (float)(s32)t2;
    r14 = 0;
    r7 = r0 + 0x1000;
    r4 = t8;
    r10 = (r0 + (t6 << 2)) + 0x1000;
    r9 = (r0 + (((t3 & 0x1f) + 0x21) << 2)) + 0x1000;
    r11 = t11;
    r1 = r0 + (t6 << 2);
    r0 = t10;
    if (t9 == 0) {
        if (r11 == 0) {
            t12 = (u32)sub_2EC9A4(r5);
            *G<u8>(fr + 0x94) = 0;
            *G<u8>(fr + 0x96) = 0;
            *G<u8>(fr + 0x97) = 0;
            *G<u32>(fr + 0x90) = t12;
            *G<u32>(fr + 0x88) = 0;
            *G<u32>(fr + 0x98) = 0x401;
            *G<u8>(fr + 0x95) = 9;
            *G<u32>(fr + 0x8c) = 0xf2321592;
            t14 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x88, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>((r4 + ((u32)*G<u8>(r4 + 1) << 2)) + 4) = t14;
            t16 = *G<u8>(r4 + 1);
            *G<u8>(r4 + 1) = t16 + 1;
            t17 = *G<u32>(t14 + 0x10);
            *G<u32>(r9 + 0x14) = t17;
            r0 = t14;
            r1 = t16 + 1;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r11 = t17;
        }
        t18 = *G<u32>(fr + 0x20);
        r0 = t18;
        if (t18 == 0) {
            t19 = *G<u32>(fr + 0);
            t20 = *G<u32>(r7 + 0x2f0);
            t21 = (u32)sub_2EC5FC(t19);
            *G<u8>(fr + 0x18) = 0;
            *G<u8>(fr + 0x1a) = 0;
            *G<u32>(fr + 0xc) = 0;
            *G<u8>(fr + 0x1b) = 0;
            *G<u32>(fr + 0x1c) = 0x401;
            *G<u32>(fr + 0x14) = t21;
            *G<u8>(fr + 0x19) = 9;
            *G<u32>(fr + 0x10) = 0x7bc0e50d;
            t23 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0xc, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>((t20 + ((u32)*G<u8>(t20 + 2) << 2)) + 0x124) = t23;
            t25 = *G<u8>(t20 + 2);
            *G<u8>(t20 + 2) = t25 + 1;
            t26 = *G<u32>(t23 + 0x10);
            *G<u32>(fr + 0x20) = t26;
            *G<u32>(r10 + 0x14) = t26;
            r0 = t26;
            r4 = t20;
            r1 = t25 + 1;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    t27 = *G<float>(r11 + 0x14);
    f0 = 0.0f;
    f26 = 2.0f;
    f1 = t27 - 0.0f;
    f2 = t27;
    f17 = f20 * 2.0f;
    f18 = f21 * 2.0f;
    r4 = 0x3727c5ac;
    f16 = 1.1200000047683716f;
    f25 = 58.0f;
    f23 = 1.0f;
    r9 = 0xb727c5ac;
    r1 = f2u((t27 - 0.0f));
    if ((s32)0x3727c5ac > (s32)f2u((t27 - 0.0f))) {
        r0 = r9;
        if (r1 < r9) {
            t28 = *G<float>(r11 + 0x18);
            f1 = t28 - f0;
            f2 = t28;
            r1 = f2u((t28 - f0));
            if ((s32)f2u((t28 - f0)) < (s32)r4) {
                if (r1 < r0) {
                    t29 = *G<float>(r11 + 0x1c);
                    f1 = t29 - f0;
                    f2 = t29;
                    r1 = f2u((t29 - f0));
                    if ((s32)f2u((t29 - f0)) < (s32)r4) {
                        if (r1 < r9) goto L_18a44c;
                    }
                }
            }
        }
    }
    *G<float>(r11 + 0x14) = f0;
    *G<u32>(r11 + 0x18) = *G<u32>(fr + 0xc);
    t31 = *G<u32>(fr + 0x10);
    *G<u32>(r11 + 0x1c) = t31;
    t32 = *G<u32>(r11 + 0x10);
    *G<u32>(r11 + 0x10) = t32 | 1;
    f1 = f0;
    r1 = t31;
    r0 = t32 | 1;
L_18a44c:
    *G<float>(fr + 0xc) = f0;
    *G<float>(fr + 0x10) = f0;
    t33 = *G<u32>(r11 + 0x10);
    f22 = f0;
    r0 = t33;
    r1 = fr + 8;
    if ((t33 & 8) != 0) {
        t34 = (u32)sub_311BA0(fr + 0xa0, r1);
        t35 = (u32)sub_311AA0(r11, fr + 0xa0, r2, r3);
        r0 = t35;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    } else {
        t36 = *G<float>(r11 + 0x2c);
        t37 = *G<float>(fr + 8);
        f2 = t36 - t37;
        f1 = t37;
        r0 = f2u((t36 - t37));
        if ((s32)f2u((t36 - t37)) < (s32)r4) {
            if (r0 < r9) {
                t38 = *G<float>(r11 + 0x30);
                f2 = t38 - f0;
                f3 = t38;
                r0 = f2u((t38 - f0));
                if ((s32)f2u((t38 - f0)) < (s32)r4) {
                    if (r0 < r9) {
                        t39 = *G<float>(r11 + 0x34);
                        cnd_18a4c8 = (s32)f2u((t39 - f0)) >= (s32)r4;
                        f2 = t39;
                        r0 = f2u((t39 - f0));
                        f0 = t39 - f0;
                        if (!(cnd_18a4c8)) {
                            if (r0 < r9) goto L_18a504;
                        }
                    }
                }
            }
        }
        *G<float>(r11 + 0x2c) = f1;
        *G<u32>(r11 + 0x30) = *G<u32>(fr + 0xc);
        t41 = *G<u32>(fr + 0x10);
        *G<u32>(r11 + 0x34) = t41;
        t42 = *G<u32>(r11 + 0x10);
        *G<u32>(r11 + 0x10) = t42 | 2;
        r1 = t41;
        r0 = t42 | 2;
    }
L_18a504:
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f23;
    t43 = *G<float>(r11 + 0x20);
    f19 = f16;
    r7 = r4;
    f0 = t43 - f16;
    f1 = t43;
    r0 = f2u((t43 - f16));
    if ((s32)f2u((t43 - f16)) < (s32)r4) {
        r1 = r9;
        if (r0 < r9) {
            t44 = *G<float>(r11 + 0x24);
            f0 = t44 - f19;
            f1 = t44;
            r2 = f2u((t44 - f19));
            if ((s32)f2u((t44 - f19)) < (s32)r7) {
                if (r2 < r1) {
                    t45 = *G<float>(r11 + 0x28);
                    f0 = t45 - f23;
                    f1 = t45;
                    r2 = f2u((t45 - f23));
                    if ((s32)f2u((t45 - f23)) < (s32)r7) {
                        if (r2 < r9) goto L_18a59c;
                    }
                }
            }
        }
    }
    *G<float>(r11 + 0x20) = f19;
    *G<u32>(r11 + 0x24) = *G<u32>(fr + 0xc);
    t47 = *G<u32>(fr + 0x10);
    *G<u32>(r11 + 0x28) = t47;
    t48 = *G<u32>(r11 + 0x10);
    *G<u32>(r11 + 0x10) = t48 | 4;
    r1 = t47;
    r0 = t48 | 4;
L_18a59c:
    *G<u32>(fr + 0x44) = r6 + 0xfc8;
    t50 = (u32)sub_2F9F08(r11, *G<u32>(r6 + 0xfc8), r2, r3, f0, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x94) = f22;
    *G<float>(fr + 0x98) = f22;
    *G<float>(fr + 0x9c) = f22;
    t51 = (u32)sub_2F9E4C(r11, 1, fr + 0x94, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 != 0) {
        t52 = *G<u32>(fr + 0x98);
        r0 = t52;
        r1 = 0x42680000;
        f0 = u2f(t52);
        f25 = (((s32)t52 <= (s32)0x42680000) ? u2f(t52) : f25);
        if ((s32)t52 > (s32)0x42680000) {
            t53 = *G<float>(r11 + 0x20);
            cnd_18a5f4 = (s32)r7 <= (s32)f2u((t53 - (64.95999908447266f / f0)));
            r0 = r7;
            f1 = t53;
            f16 = 64.95999908447266f / f0;
            r2 = f2u((t53 - (64.95999908447266f / f0)));
            f0 = t53 - (64.95999908447266f / f0);
            if (!(cnd_18a5f4)) {
                r1 = r9;
                if (r2 < r9) {
                    t54 = *G<float>(r11 + 0x24);
                    f0 = t54 - f16;
                    f1 = t54;
                    r2 = f2u((t54 - f16));
                    if ((s32)f2u((t54 - f16)) < (s32)r0) {
                        if (r2 < r1) {
                            t55 = *G<float>(r11 + 0x28);
                            f0 = t55 - f16;
                            f1 = t55;
                            r2 = f2u((t55 - f16));
                            if ((s32)f2u((t55 - f16)) < (s32)r7) {
                                if (r2 < r9) goto L_18a680;
                            }
                        }
                    }
                }
            }
            *G<float>(r11 + 0x20) = f16;
            *G<float>(r11 + 0x24) = f16;
            *G<float>(r11 + 0x28) = f16;
            t56 = *G<u32>(r11 + 0x10);
            *G<u32>(r11 + 0x10) = t56 | 4;
            f0 = f16;
            r0 = t56 | 4;
        L_18a680:
            t58 = (u32)sub_2F9F08(r11, *G<u32>(r6 + 0xfc8), r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t58;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t59 = *G<u32>(0x540af8);
    *G<u32>(fr + 0x88) = 0x190;
    *G<u32>(fr + 0x74) = r6 + 0xc6c;
    t60 = *G<u32>(t59 + 4);
    r0 = t59;
    r1 = t60;
    r5 = 0xf0;
    if ((t60 & 4) == 0) goto L_18a6d4;
    t61 = *G<u8>(r0 + 0xcc);
    r0 = t61;
    if (t61 == 0) goto L_18a844;
L_18a6c4:
    t63 = (u32)sub_31ED8C(*G<u32>(fr + 0x74), 0x190, r5);
    r0 = t63;
    r2 = r5;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_18a6d4:
    t64 = *G<u32>(fr + 0x88);
    r0 = (u32)((s32)(r5 + (r5 >> 0x1f)) >> 1);
    f24 = 0.5f;
    f19 = 1.5707963705062866f;
    r4 = 0;
    r1 = (u32)((s32)(t64 + (t64 >> 0x1f)) >> 1);
    r10 = 0 - (u32)((s32)(t64 + (t64 >> 0x1f)) >> 1);
    r9 = 0 - (u32)((s32)(r5 + (r5 >> 0x1f)) >> 1);
L_18a6fc:
    t66 = *G<u32>((r6 + (*G<u32>((fr + 0x5c) + (r4 << 2)) << 2)) + 0x1014);
    *G<float>(fr + 0x30) = f22;
    *G<float>(fr + 0x28) = (float)(s32)r10 + f18;
    *G<float>(fr + 0x2c) = (float)(s32)r9 + f17 * f24;
    t67 = *G<float>(t66 + 0x14);
    f0 = f22;
    r0 = t66;
    r2 = fr + 0x28;
    r5 = t66;
    r1 = t66 + 0x14;
    f1 = (float)(s32)r10 + f18;
    f2 = (float)(s32)r9 + f17 * f24;
    f3 = t67 - ((float)(s32)r10 + f18);
    r3 = f2u((t67 - ((float)(s32)r10 + f18)));
    if ((s32)f2u((t67 - ((float)(s32)r10 + f18))) < (s32)r7) {
        fc_18a7a0_hs = f2u(f3) >= 0xb727c5ac;
        r2 = 0xb727c5ac;
        r3 = f2u(f3);
        goto L_18a7a0;
    L_18a7a0:
        if (!fc_18a7a0_hs) {
            t68 = *G<float>(r1 + 4);
            cnd_18a7a4 = (s32)f2u((t68 - f2)) >= (s32)r7;
            f3 = t68;
            r3 = f2u((t68 - f2));
            f2 = t68 - f2;
            if (!(cnd_18a7a4)) {
                r3 = f2u(f2);
                if (f2u(f2) < r2) {
                    t69 = *G<float>(r1 + 8);
                    f2 = t69 - f0;
                    f3 = t69;
                    r1 = f2u((t69 - f0));
                    if ((s32)f2u((t69 - f0)) < (s32)r7) {
                        r1 = f2u(f2);
                        if (f2u(f2) < r2) goto L_18a808;
                    }
                }
            }
        }
    }
    *G<float>(r0 + 0x14) = f1;
    *G<float>(r0 + 0x18) = *G<float>(fr + 0x2c);
    t71 = *G<float>(fr + 0x30);
    *G<float>(r0 + 0x1c) = t71;
    t72 = *G<u32>(r0 + 0x10);
    *G<u32>(r5 + 0x10) = t72 | 1;
    f1 = t71;
    r1 = t72 | 1;
L_18a808:
    *G<float>(fr + 0x28) = f0;
    *G<float>(fr + 0x2c) = f0;
    *G<float>(fr + 0x30) = f19;
    t73 = *G<u32>(r5 + 0x10);
    r0 = t73;
    r1 = fr + 0x28;
    if ((t73 & 8) == 0) goto L_18a854;
    t74 = (u32)sub_311BA0(fr + 0x78, r1);
    t75 = (u32)sub_311AA0(r5, fr + 0x78, r2, r3);
    r0 = t75;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    goto L_18a8e4;
L_18a844:
    r0 = (r1 & 4) >> 2;
    r5 = ((((r1 & 4) >> 2) != 0) ? 0x1e0 : r5);
    goto L_18a6c4;
L_18a854:
    t76 = *G<float>(r5 + 0x2c);
    f1 = t76 - f0;
    f2 = t76;
    r3 = r5 + 0x2c;
    r2 = f2u((t76 - f0));
    if ((s32)f2u((t76 - f0)) < (s32)r7) {
        r1 = 0xb727c5ac;
        r2 = f2u(f1);
        if (f2u(f1) < 0xb727c5ac) {
            t77 = *G<float>(r3 + 4);
            f1 = t77 - f0;
            f2 = t77;
            r2 = f2u((t77 - f0));
            if ((s32)f2u((t77 - f0)) < (s32)r7) {
                r2 = f2u(f1);
                if (f2u(f1) < r1) {
                    t78 = *G<float>(r3 + 8);
                    f1 = t78 - f19;
                    f2 = t78;
                    r2 = f2u((t78 - f19));
                    if ((s32)f2u((t78 - f19)) < (s32)r7) {
                        r2 = f2u(f1);
                        if (f2u(f1) < r1) goto L_18a8e4;
                    }
                }
            }
        }
    }
    *G<float>(r5 + 0x2c) = f0;
    *G<u32>(r5 + 0x30) = *G<u32>(fr + 0x2c);
    t80 = *G<u32>(fr + 0x30);
    *G<u32>(r5 + 0x10) = r0 | 2;
    *G<u32>(r5 + 0x34) = t80;
    r2 = t80;
    r0 = r0 | 2;
L_18a8e4:
    *G<float>(fr + 0x28) = f16;
    *G<float>(fr + 0x2c) = f16;
    *G<float>(fr + 0x30) = f23;
    t81 = *G<float>(r5 + 0x20);
    t82 = *G<float>(fr + 0x28);
    f0 = f23;
    r0 = r5;
    r1 = r5 + 0x20;
    f1 = t81 - t82;
    f2 = t82;
    r3 = f2u((t81 - t82));
    if ((s32)f2u((t81 - t82)) < (s32)r7) {
        r2 = 0xb727c5ac;
        r3 = f2u(f1);
        if (f2u(f1) < 0xb727c5ac) {
            t83 = *G<float>(r1 + 4);
            f1 = t83 - f16;
            f2 = t83;
            r3 = f2u((t83 - f16));
            if ((s32)f2u((t83 - f16)) < (s32)r7) {
                r3 = f2u(f1);
                if (f2u(f1) < r2) {
                    t84 = *G<float>(r1 + 8);
                    cnd_18a948 = (s32)f2u((t84 - f0)) >= (s32)r7;
                    f1 = t84;
                    r1 = f2u((t84 - f0));
                    f0 = t84 - f0;
                    if (!(cnd_18a948)) {
                        r1 = f2u(f0);
                        if (f2u(f0) < r2) goto L_18a98c;
                    }
                }
            }
        }
    }
    *G<float>(r0 + 0x20) = f16;
    *G<float>(r0 + 0x24) = *G<float>(fr + 0x2c);
    t86 = *G<float>(fr + 0x30);
    *G<float>(r0 + 0x28) = t86;
    t87 = *G<u32>(r0 + 0x10);
    *G<u32>(r5 + 0x10) = t87 | 4;
    f0 = t86;
    r1 = t87 | 4;
L_18a98c:
    t89 = (u32)sub_2F9F08(r0, *G<u32>(r6 + 0xfc8), r2, r3, f0, f1, 0, 0, f2, f3);
    cnd_18a98c = (s32)(r4 + 1) < (s32)2;
    r1 = 0;
    r0 = t89;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_18a98c) goto L_18a6fc;
    t90 = *G<u32>(fr + 0x20);
    *G<float>(fr + 0x10) = f22;
    *G<float>(fr + 8) = ((float)(s32)r10 + f18) - f25;
    *G<float>(fr + 0xc) = (float)(s32)r9 + f17 * f24;
    t91 = *G<float>(t90 + 0x14);
    f0 = ((float)(s32)r10 + f18) - f25;
    f2 = t91 - (((float)(s32)r10 + f18) - f25);
    r0 = t90;
    r1 = f2u((t91 - (((float)(s32)r10 + f18) - f25)));
    f1 = (float)(s32)r9 + f17 * f24;
    if ((s32)r7 > (s32)f2u((t91 - (((float)(s32)r10 + f18) - f25)))) {
        r2 = 0xb727c5ac;
        if (r1 < 0xb727c5ac) {
            t92 = *G<float>(r0 + 0x18);
            cnd_18a9ec = (s32)f2u((t92 - f1)) >= (s32)r7;
            f2 = t92;
            r3 = f2u((t92 - f1));
            f1 = t92 - f1;
            if (!(cnd_18a9ec)) {
                if (r3 < r2) {
                    t93 = *G<float>(r0 + 0x1c);
                    f1 = t93 - f22;
                    f2 = t93;
                    r3 = f2u((t93 - f22));
                    if ((s32)f2u((t93 - f22)) < (s32)r7) {
                        if (r3 < r2) goto L_18aa48;
                    }
                }
            }
        }
    }
    *G<float>(r0 + 0x14) = f0;
    *G<u32>(r0 + 0x18) = *G<u32>(fr + 0xc);
    t95 = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x1c) = t95;
    t96 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t96 | 1;
    r2 = t95;
    r1 = t96 | 1;
L_18aa48:
    t97 = *G<u32>(fr + 0x20);
    *G<float>(fr + 8) = f22;
    *G<float>(fr + 0xc) = f22;
    *G<float>(fr + 0x10) = f19;
    t98 = *G<u32>(t97 + 0x10);
    f0 = f22;
    r4 = t97;
    r1 = fr + 8;
    r0 = t98;
    if ((t98 & 8) != 0) {
        t99 = (u32)sub_311BA0(fr + 0x90, r1);
        t100 = (u32)sub_311AA0(r4, fr + 0x90, r2, r3);
        r0 = t100;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    } else {
        t101 = *G<float>(r4 + 0x2c);
        f1 = t101 - f0;
        f2 = t101;
        r0 = r7;
        r2 = f2u((t101 - f0));
        if ((s32)f2u((t101 - f0)) < (s32)r7) {
            r1 = 0xb727c5ac;
            if (r2 < 0xb727c5ac) {
                t102 = *G<float>(r4 + 0x30);
                f1 = t102 - f0;
                f2 = t102;
                r2 = f2u((t102 - f0));
                if ((s32)f2u((t102 - f0)) < (s32)r0) {
                    if (r2 < r1) {
                        t103 = *G<float>(r4 + 0x34);
                        f1 = t103 - f19;
                        r2 = f2u((t103 - f19));
                        if ((s32)f2u((t103 - f19)) < (s32)r7) {
                            if (r2 < r1) goto L_18ab10;
                        }
                    }
                }
            }
        }
        *G<float>(r4 + 0x2c) = f0;
        *G<u32>(r4 + 0x30) = *G<u32>(fr + 0xc);
        t105 = *G<u32>(fr + 0x10);
        *G<u32>(r4 + 0x34) = t105;
        t106 = *G<u32>(r4 + 0x10);
        *G<u32>(r4 + 0x10) = t106 | 2;
        r1 = t105;
        r0 = t106 | 2;
    }
L_18ab10:
    t107 = *G<u32>(fr + 0x20);
    *G<float>(fr + 8) = f23;
    *G<float>(fr + 0xc) = f23;
    *G<float>(fr + 0x10) = f23;
    t108 = *G<float>(t107 + 0x20);
    r0 = t107;
    f0 = t108 - f23;
    f1 = t108;
    r2 = f2u((t108 - f23));
    if ((s32)f2u((t108 - f23)) < (s32)r7) {
        r1 = 0xb727c5ac;
        if (r2 < 0xb727c5ac) {
            t109 = *G<float>(r0 + 0x24);
            f0 = t109 - f23;
            f1 = t109;
            r2 = f2u((t109 - f23));
            if ((s32)f2u((t109 - f23)) < (s32)r7) {
                if (r2 < r1) {
                    t110 = *G<float>(r0 + 0x28);
                    f0 = t110 - f23;
                    f1 = t110;
                    r2 = f2u((t110 - f23));
                    if ((s32)f2u((t110 - f23)) < (s32)r7) {
                        if (r2 < r1) goto L_18aba4;
                    }
                }
            }
        }
    }
    *G<float>(r0 + 0x20) = f23;
    *G<u32>(r0 + 0x24) = *G<u32>(fr + 0xc);
    t112 = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x28) = t112;
    t113 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t113 | 4;
    r2 = t112;
    r1 = t113 | 4;
L_18aba4:
    t114 = *G<u32>(r6 + 0xfc8);
    t116 = (u32)sub_2F9F08(*G<u32>(fr + 0x20), t114, r2, r3, f0, f1, 0, 0, f2, f3);
    t118 = (u32)sub_2EC524(*G<u32>(fr + 0x3c), r8);
    t120 = (u32)sub_2EC4DC(*G<u8>(r8 + 1) & 0x3f);
    t122 = (u32)sub_2EC96C(*G<u32>(0x540c78), t120, 0, 0);
    r1 = 0;
    r0 = t122;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x540c78;
    if (t122 != 0) {
        t123 = (u32)sub_309D14(r11, r0, 0xffffffff);
        r1 = 0;
        r2 = 0;
        r0 = t123;
        r3 = 0;
        r14 = 0;
    }
    t124 = (u32)sub_2EC4D0();
    t126 = (u32)sub_2EC96C(*G<u32>(r4), t124, 0, r3);
    t128 = (u32)sub_309D14(*G<u32>(fr + 0x20), t126, 0xffffffff);
    t129 = *G<u32>(fr + 0x20);
    t131 = (u32)sub_2EC400(t129, *G<u32>(fr + 0));
    t132 = *G<u32>(r6 + 0xfc8);
    t133 = *G<u32>(fr + 0x3c);
    t135 = (u32)sub_2EC2B8(*G<u32>(t132 + 0x20), t133, 0, 0, 0.0f);
    t139 = (u32)sub_2EC2B8(*G<u32>(*G<u32>(*G<u32>(fr + 0x44)) + 0x20), r11, 0, 0, 0.0f);
    t140 = *G<u32>(fr + 0x44);
    t141 = *G<u32>(fr + 0x20);
    t144 = (u32)sub_2EC2B8(*G<u32>(*G<u32>(t140) + 0x20), t141, 0, 0, 0.0f);
    t145 = (u32)sub_179EF0(fr + 0x68, r11, 0);
    *G<float>(fr + 0x50) = f22;
    *G<float>(fr + 0x54) = f22;
    *G<float>(fr + 0x58) = f22;
    t146 = (u32)sub_2F9AC8(r11, fr + 0x50);
    *G<float>(fr + 0x50) = f22;
    *G<float>(fr + 0x54) = f22;
    *G<float>(fr + 0x58) = f22;
    t148 = (u32)sub_2F9AC8(*G<u32>(fr + 0x20), fr + 0x50);
    t149 = (u32)(s32)*G<s16>(r8 + 0x1e);
    *G<float>(fr + 0) = u2f(ftou(((float)(s32)t149 * f26)));
    t150 = (u32)(s32)*G<s16>(r8 + 0x1c);
    t151 = *G<float>(fr + 0x88);
    t153 = (u32)sub_2F35F0(*G<u32>(0x540af8), ftos((f21 - (float)(s32)t149)), ftos(((float)(s32)f2u(t151) - f20 * f26)), ftou(((float)(s32)t150 * f26)), 0.0f, 0.0f, *G<u32>(fr + 0));
    t154 = *G<u32>(fr + 0x44);
    t156 = (u32)sub_3FA54C(t154, 0, *G<u32>(fr + 0x74), 0, 0.0f);
    t158 = (u32)sub_177C28(*G<u32>(fr + 0x44));
    t160 = (u32)sub_177CE0(*G<u32>(fr + 0x44));
    t161 = *G<u32>(0x540af8);
    t162 = *G<u8>(t161 + 0xcc);
    r0 = t161;
    r14 = 0;
    r1 = 0x190;
    r2 = t162;
    r3 = 0;
    r4 = 0x540af8;
    if (t162 == 0) goto L_18aeec;
L_18ad40:
    *G<u32>(fr + 0) = r1;
    t163 = (u32)sub_2F35F0(r0, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t163;
    r14 = 0;
L_18ad54:
    t164 = (u32)sub_31C310();
    t165 = (u32)sub_2F9AC8(r11, fr + 0x68);
    t167 = (u32)sub_2F9AC8(*G<u32>(fr + 0x20), fr + 0x68);
    t168 = *G<u32>(r6 + 0xfc8);
    t169 = *G<u32>(fr + 0x3c);
    t171 = (u32)sub_2EC1A0(*G<u32>(t168 + 0x20), t169, 0, 0, 0.0f);
    t175 = (u32)sub_2EC1A0(*G<u32>(*G<u32>(*G<u32>(fr + 0x44)) + 0x20), r11, 0, 0, 0.0f);
    t176 = *G<u32>(fr + 0x44);
    t177 = *G<u32>(fr + 0x20);
    t180 = (u32)sub_2EC1A0(*G<u32>(*G<u32>(t176) + 0x20), t177, 0, 0, 0.0f);
    t181 = (u32)(s32)*G<s16>(r8 + 0x14);
    t182 = (u32)(s32)*G<s16>(r8 + 0x16);
    t183 = *G<u32>(r8 + 0x10);
    t184 = *G<u32>(r4);
    t185 = *G<u16>(t183);
    t186 = (u32)(s32)*G<s8>(t184 + 0xcc);
    r0 = t186;
    r1 = t184;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.125f;
    f1 = u2f(ftos((f20 * 0.125f)));
    r9 = (u32)((s32)(t181 + ((u32)((s32)t181 >> 0x1f) >> 0x1d)) >> 3);
    r7 = (u32)((s32)(t182 + ((u32)((s32)t182 >> 0x1f) >> 0x1d)) >> 3);
    r10 = t185 >> 3;
    r5 = (u32)(s32)(s16)ftos((f20 * 0.125f));
    if (t186 == 0) goto L_18af1c;
L_18adfc:
    r4 = *G<u32>(r1 + 0x164);
L_18ae00:
    r2 = 0x1e;
    if (r0 == 0) goto L_18af34;
L_18ae0c:
    r6 = r4 + 0x2ee00;
    r3 = (u32)(s32)(s16)ftos((f17 * f0));
    r2 = (r2 - (u32)(s32)(s16)ftos((f17 * f0))) << 8;
    r12 = (u32)(s32)(s16)ftos((f17 * f0)) << 8;
    f0 = u2f(ftos((f17 * f0)));
    if (r0 == 0) goto L_18af48;
L_18ae38:
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = r12;
    *G<float>(fr + 8) = u2f(ftos(((f17 * f18) * 4.0f)));
    t188 = (u32)sub_317B90(r4, r12, r2, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t189 = (u32)sub_31C310();
    *G<u32>(fr + 0) = 0x8058;
    t190 = (u32)sub_313164(r6, r4, ftos(f17), ftos(f18), 0.0f, 0.0f, *G<u32>(fr + 0));
    t191 = (u32)sub_31C310();
    t193 = *G<u32>(*G<u32>(r8 + 0x10) + 0x10);
    *G<u32>(fr + 0) = r5 << 8;
    *G<u32>(fr + 4) = (0x40 - r5) << 8;
    *G<float>(fr + 8) = u2f(ftos(((f20 * 4.0f) * f21)));
    t194 = (u32)sub_317B90(r4, r5 << 8, 0, t193 + ((u32)((s32)(s16)(r7) * (s32)(s16)(r10) + (s32)r9) << 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t194;
L_18aeec:
    t195 = *G<u32>(r0 + 4);
    r2 = (t195 & 4) >> 2;
    if (((t195 & 4) >> 2) == 0) goto L_18ad40;
    *G<u32>(fr + 0) = r1;
    t196 = (u32)sub_2F35F0(r0, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t196;
    r14 = 0;
    goto L_18ad54;
L_18af1c:
    t197 = *G<u32>(r1 + 4);
    if (((t197 & 4) >> 2) != 0) { t198 = *G<u32>(r1 + 0x168); }
    r2 = (t197 & 4) >> 2;
    r4 = ((((t197 & 4) >> 2) != 0) ? t198 : r4);
    if (((t197 & 4) >> 2) != 0) goto L_18ae00;
    goto L_18adfc;
L_18af34:
    t199 = *G<u32>(r1 + 4);
    r3 = (t199 & 4) >> 2;
    r2 = ((((t199 & 4) >> 2) != 0) ? 0x3c : r2);
    goto L_18ae0c;
L_18af48:
    t200 = *G<u32>(r1 + 4);
    t201 = ((((t200 & 4) >> 2) != 0) ? (((((t200 & 4) >> 2) != 0) ? (r4 + 0x40000) : r6) + 0x1dc00) : ((((t200 & 4) >> 2) != 0) ? (r4 + 0x40000) : r6));
    r0 = (t200 & 4) >> 2;
    r6 = t201;
    goto L_18ae38;
}

// 0x18af70: machine-generated draft
// not decompiled yet: sub_214A94, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_316E64, sub_31CE30
GFUNC(0x18af70, u32, sub_18AF70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(200, 32);   // 168 bytes of locals, 8 stack arguments
    *G<u32>(fr + 168) = a4;
    *G<u32>(fr + 172) = a5;
    *G<u32>(fr + 176) = a6;
    *G<u32>(fr + 180) = a7;
    *G<u32>(fr + 184) = a8;
    *G<u32>(fr + 188) = a9;
    *G<u32>(fr + 192) = a10;
    *G<u32>(fr + 196) = a11;
    t1 = *G<u32>(fr + 0xa8);
    t2 = *G<u32>(fr + 0xac);
    t3 = (u32)sub_31CE30(fr + 0x80);
    t4 = (u32)sub_2FD2FC(fr + 0xc);
    t5 = (u32)sub_2FD2E8(t4 + 0x28);
    t6 = (u32)sub_2FD27C(t5 - 0x34, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_214A94(fr + 8, fr + 0x80);
    t8 = *G<u32>(0x12ec + r0);
    t9 = *G<u32>(t8 + 8);
    t10 = *G<u32>(t8);
    t11 = *G<u32>(t8 + 4);
    if (t11 != (((s32)t10 <= (s32)(t9 + 1)) ? 0 : (t9 + 1))) { t12 = *G<u32>(t8 + 0xc); }
    if (t11 != (((s32)t10 <= (s32)(t9 + 1)) ? 0 : (t9 + 1))) { *G<u32>(t8 + 8) = (((s32)t10 <= (s32)(t9 + 1)) ? 0 : (t9 + 1)); }
    t13 = ((t11 != (((s32)t10 <= (s32)(t9 + 1)) ? 0 : (t9 + 1))) ? (((t11 != (((s32)t10 <= (s32)(t9 + 1)) ? 0 : (t9 + 1))) ? t12 : t11) + (t9 << 5)) : ((t11 == (((s32)t10 <= (s32)(t9 + 1)) ? 0 : (t9 + 1))) ? 0 : r1));
    t14 = (u32)sub_316E64(t13, fr + 0x80);
    *G<u32>(t13 + 8) = 0;
    *G<u8>(t13 + 0xc) = 6;
    *G<u32>(t13 + 0x10) = r2;
    *G<u16>(t13 + 0x14) = *G<u16>(r3);
    *G<u16>(t13 + 0x16) = *G<u16>(r3 + 2);
    *G<u16>(t13 + 0x18) = *G<u16>(t1);
    *G<u16>(t13 + 0x1a) = *G<u16>(t1 + 2);
    *G<u16>(t13 + 0x1c) = *G<u16>(t2);
    t20 = *G<u16>(t2 + 2);
    *G<u16>(t13 + 0x1e) = t20;
    return t20;
}

// 0x18b050: machine-generated draft
// not decompiled yet: sub_177C28, sub_177CE0, sub_178A20, sub_2EBFF4, sub_2EC108, sub_2EC15C, sub_2EC1A0, sub_2EC2B8, sub_2EC4DC, sub_2EC524, sub_2EC96C, sub_2F9F08, sub_309D14, sub_311AA0, sub_311BA0, sub_316E64, sub_317B90, sub_31C310, sub_31ED8C, sub_3FA54C
GFUNC(0x18b050, u32, sub_18B050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t100{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t29{}, t3{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t43{}, t48{}, t49{}, t5{}, t51{}, t53{}, t55{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t7{}, t71{}, t72{}, t74{}, t76{}, t78{}, t79{}, t8{}, t82{}, t84{}, t85{}, t86{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    float t30{}, t31{}, t32{}, t39{}, t40{}, t41{}, t44{}, t45{}, t46{};
    bool cnd_18b0ec{}, cnd_18b11c{}, cnd_18b2c0{}, cnd_18b4b4{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u16>(r0 + 0xc64);
    t2 = ((r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 2)) + 4) == (r0 + 4);
    r6 = r0;
    r7 = r1;
    r2 = 1;
    r3 = t1;
    r12 = (t1 + (t1 << 1)) + (t1 << 3);
    r1 = (r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 2)) + 4;
    r0 = r0 + 4;
    if (t2 == 0) {
    L_18b08c:
        t3 = *G<u8>(r0 + 1);
        r4 = t3;
        r5 = t3 << 0x19;
        if (((s32)(t3 << 0x19) < 0)) {
            if ((r4 & 0x40) != 0) {
                t4 = *G<u16>(r0);
                t5 = *G<u16>(r7);
                r4 = t4;
                r5 = t5;
                if (t4 == t5) {
                    t6 = *G<u16>(r0 + 2);
                    t7 = *G<u16>(r7 + 2);
                    r4 = t6;
                    r5 = t7;
                    if (t6 == t7) {
                        t8 = *G<u16>(r0 + 4);
                        t9 = *G<u16>(r7 + 4);
                        r4 = t8;
                        r5 = t9;
                        if (t8 == t9) {
                            t10 = *G<u16>(r0 + 6);
                            t11 = *G<u16>(r7 + 6);
                            r4 = t10;
                            r5 = t11;
                            if (t10 == t11) {
                                if (r0 != 0) goto L_18b13c;
                                goto L_18b0f8;
                            }
                        }
                    }
                }
            }
        }
        cnd_18b0ec = r1 != (r0 + 0x2c);
        r0 = r0 + 0x2c;
        if (cnd_18b0ec) goto L_18b08c;
    }
L_18b0f8:
    r0 = r6 + 4;
    if (r1 != (r6 + 4)) {
    L_18b104:
        t12 = *G<u8>(r0 + 1);
        r4 = r2 & ~(t12 >> 6);
        if ((r2 & ~(t12 >> 6)) != 0) {
            if (r0 != 0) goto L_18b13c;
        } else {
            cnd_18b11c = r1 != (r0 + 0x2c);
            r0 = r0 + 0x2c;
            if (cnd_18b11c) goto L_18b104;
        }
    }
    *G<u16>(0xc64 + r6) = r3 + 1;
    r1 = 0xc64;
    r0 = (r6 + 4) + (r12 << 2);
    r3 = r3 + 1;
L_18b13c:
    t13 = *G<u8>(r7 + 0xc);
    r3 = t13;
    if (t13 == 0) goto L_18b370;
    if (r3 == 6) goto L_18b35c;
    t14 = *G<u8>(r0 + 0x20);
    *G<u8>((r0 + ((t14 + 2) & 0xff)) + 0x18) = r3;
    *G<u8>((r0 + ((t14 + 2) & 0xff)) + 0x1c) = r2;
    t15 = *G<u8>(r0 + 0x20);
    *G<u8>(r0 + 0x20) = ((t15 != 0) ? 0 : ((t15 == 0) ? 1 : t15));
    r1 = ((t15 != 0) ? 0 : ((t15 == 0) ? 1 : t15));
    r12 = r0 + ((t14 + 2) & 0xff);
    r11 = (r0 + (((t14 + 2) & 0xff) << 2)) + 8;
L_18b184:
    t16 = (u32)sub_316E64(r0, r7);
    t17 = *G<u32>(0x490204);
    *G<u32>(fr + 0x18) = r6 + 0xc6c;
    *G<u32>(fr + 0x20) = t17;
    *G<u32>(fr + 0x24) = (*G<u8>(r7 + 2) & 0x1f) + 1;
    t19 = *G<u32>(0x540af8);
    t20 = *G<u32>(t19 + 4);
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t19;
    r8 = 0x190;
    r5 = 0xf0;
    if ((t20 & 4) == 0) goto L_18b1ec;
    t21 = *G<u8>(r0 + 0xcc);
    r0 = t21;
    if (t21 == 0) goto L_18b384;
L_18b1dc:
    t23 = (u32)sub_31ED8C(*G<u32>(fr + 0x18), 0x190, r5);
    r0 = t23;
    r2 = r5;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_18b1ec:
    t24 = *G<u32>(fr + 0x20);
    t25 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x10) = *G<u32>((r6 + (t24 << 2)) + 0x1014);
    *G<u32>(fr + 0x14) = *G<u32>(0x1014 + (r6 + (t25 << 2)));
    *G<u32>(fr + 0x34) = r6 + 0xfc8;
    r1 = (u32)((s32)(r8 + (r8 >> 0x1f)) >> 1);
    r0 = r6 + 0xfc8;
    r10 = 0x3727c5ac;
    f21 = 12.699999809265137f;
    r2 = r6 + (t25 << 2);
    f17 = 1.184999942779541f;
    f20 = 64.0f;
    f22 = 32.0f;
    r9 = 0 - (u32)((s32)(r5 + (r5 >> 0x1f)) >> 1);
    f16 = 0.0f;
    f18 = 1.5707963705062866f;
    f19 = 1.0f;
    r4 = 0;
    r8 = 0 - (u32)((s32)(r8 + (r8 >> 0x1f)) >> 1);
L_18b25c:
    t29 = *G<u32>((r6 + (*G<u32>((fr + 0x20) + (r4 << 2)) << 2)) + 0x1014);
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0) = ((float)(s32)r8 + f20) - f21;
    *G<float>(fr + 4) = (float)(s32)r9 + f22;
    t30 = *G<float>(t29 + 0x14);
    f0 = f16;
    r0 = t29 + 0x14;
    r5 = t29;
    f1 = ((float)(s32)r8 + f20) - f21;
    f2 = (float)(s32)r9 + f22;
    f3 = t30 - (((float)(s32)r8 + f20) - f21);
    r2 = f2u((t30 - (((float)(s32)r8 + f20) - f21)));
    if ((s32)f2u((t30 - (((float)(s32)r8 + f20) - f21))) < (s32)r10) {
        r1 = 0xb727c5ac;
        r2 = f2u(f3);
        if (f2u(f3) < 0xb727c5ac) {
            t31 = *G<float>(r0 + 4);
            cnd_18b2c0 = (s32)f2u((t31 - f2)) >= (s32)r10;
            f3 = t31;
            r2 = f2u((t31 - f2));
            f2 = t31 - f2;
            if (!(cnd_18b2c0)) {
                r2 = f2u(f2);
                if (f2u(f2) < r1) {
                    t32 = *G<float>(r0 + 8);
                    f2 = t32 - f0;
                    f3 = t32;
                    r0 = f2u((t32 - f0));
                    if ((s32)f2u((t32 - f0)) < (s32)r10) {
                        if (r0 < r1) goto L_18b320;
                    }
                }
            }
        }
    }
    *G<float>(r5 + 0x14) = f1;
    *G<u32>(r5 + 0x18) = *G<u32>(fr + 4);
    t34 = *G<u32>(fr + 8);
    *G<u32>(r5 + 0x1c) = t34;
    t35 = *G<u32>(r5 + 0x10);
    *G<u32>(r5 + 0x10) = t35 | 1;
    r1 = t34;
    r0 = t35 | 1;
L_18b320:
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = f0;
    *G<float>(fr + 8) = f18;
    t36 = *G<u32>(r5 + 0x10);
    r2 = t36;
    r1 = fr + 0;
    if ((t36 & 8) == 0) goto L_18b394;
    t37 = (u32)sub_311BA0(fr + 0x38, r1);
    t38 = (u32)sub_311AA0(r5, fr + 0x38, r2, r3);
    r0 = t38;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    goto L_18b420;
L_18b35c:
    *G<u8>(r0 + 0x18) = 6;
    *G<u8>(r0 + 0x1c) = r2;
    r1 = 6;
    r11 = r0 + 8;
    goto L_18b184;
L_18b370:
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1d) = r2;
    r1 = 0;
    r11 = r0 + 0xc;
    goto L_18b184;
L_18b384:
    r0 = (r1 & 4) >> 2;
    r5 = ((((r1 & 4) >> 2) != 0) ? 0x1e0 : r5);
    goto L_18b1dc;
L_18b394:
    t39 = *G<float>(r5 + 0x2c);
    f1 = t39 - f0;
    f2 = t39;
    r0 = r5 + 0x2c;
    r3 = f2u((t39 - f0));
    if ((s32)f2u((t39 - f0)) < (s32)r10) {
        r1 = 0xb727c5ac;
        r3 = f2u(f1);
        if (f2u(f1) < 0xb727c5ac) {
            t40 = *G<float>(r0 + 4);
            f1 = t40 - f0;
            f2 = t40;
            r3 = f2u((t40 - f0));
            if ((s32)f2u((t40 - f0)) < (s32)r10) {
                r3 = f2u(f1);
                if (f2u(f1) < r1) {
                    t41 = *G<float>(r0 + 8);
                    f1 = t41 - f18;
                    f2 = t41;
                    r0 = f2u((t41 - f18));
                    if ((s32)f2u((t41 - f18)) < (s32)r10) {
                        if (r0 < r1) goto L_18b420;
                    }
                }
            }
        }
    }
    *G<float>(r5 + 0x2c) = f0;
    *G<u32>(r5 + 0x30) = *G<u32>(fr + 4);
    t43 = *G<u32>(fr + 8);
    *G<u32>(r5 + 0x10) = r2 | 2;
    *G<u32>(r5 + 0x34) = t43;
    r1 = r2 | 2;
    r2 = t43;
L_18b420:
    *G<float>(fr + 0) = f17;
    *G<float>(fr + 4) = f17;
    *G<float>(fr + 8) = f19;
    t44 = *G<float>(r5 + 0x20);
    f0 = t44 - f17;
    r0 = r5 + 0x20;
    r1 = f2u((t44 - f17));
    if ((s32)f2u((t44 - f17)) < (s32)r10) {
        r2 = 0xb727c5ac;
        if (r1 < 0xb727c5ac) {
            t45 = *G<float>(r0 + 4);
            f0 = t45 - f17;
            f1 = t45;
            r1 = f2u((t45 - f17));
            if ((s32)f2u((t45 - f17)) < (s32)r10) {
                if (r1 < r2) {
                    t46 = *G<float>(r0 + 8);
                    f0 = t46 - f19;
                    f1 = t46;
                    r0 = f2u((t46 - f19));
                    if ((s32)f2u((t46 - f19)) < (s32)r10) {
                        if (r0 < r2) goto L_18b4b4;
                    }
                }
            }
        }
    }
    *G<float>(r5 + 0x20) = f17;
    *G<u32>(r5 + 0x24) = *G<u32>(fr + 4);
    t48 = *G<u32>(fr + 8);
    *G<u32>(r5 + 0x28) = t48;
    t49 = *G<u32>(r5 + 0x10);
    *G<u32>(r5 + 0x10) = t49 | 4;
    f0 = f17;
    r1 = t48;
    r0 = t49 | 4;
L_18b4b4:
    t51 = (u32)sub_2F9F08(r5, *G<u32>(r6 + 0xfc8), r2, r3, f0, f1, 0, 0, f2, f3);
    cnd_18b4b4 = (s32)(r4 + 1) < (s32)2;
    r1 = 0;
    r0 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_18b4b4) goto L_18b25c;
    t53 = (u32)sub_2EC4DC(*G<u8>(r7 + 1) & 0x3f);
    t55 = (u32)sub_2EC96C(*G<u32>(0x540c78), t53, 0, r3);
    t57 = (u32)sub_309D14(*G<u32>(fr + 0x14), t55, 0xffffffff);
    t59 = (u32)sub_2EC524(*G<u32>(fr + 0x10), r7);
    t60 = *G<u8>(r7 + 0xc);
    if (t60 != 6) { t61 = *G<u32>(fr + 0x10); }
    if (t60 != 6) { t62 = (u32)sub_2EC15C(((t60 != 6) ? t61 : t59), t60); }
    t63 = *G<u32>(r6 + 0xfc8);
    t64 = *G<u32>(fr + 0x10);
    t66 = (u32)sub_2EC2B8(*G<u32>(t63 + 0x20), t64, 0, 0, 0.0f);
    t67 = *G<u32>(fr + 0x34);
    t68 = *G<u32>(fr + 0x14);
    t71 = (u32)sub_2EC2B8(*G<u32>(*G<u32>(t67) + 0x20), t68, 0, 0, 0.0f);
    t72 = *G<u32>(fr + 0x34);
    t74 = (u32)sub_3FA54C(t72, 0, *G<u32>(fr + 0x18), 0, 0.0f);
    t76 = (u32)sub_177C28(*G<u32>(fr + 0x34));
    t78 = (u32)sub_177CE0(*G<u32>(fr + 0x34));
    t79 = (u32)sub_31C310();
    r0 = *G<u32>(*G<u32>(fr + 0x34));
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_18b5b4;
L_18b5b4:
    t82 = *G<u32>(r0 + 0x20);
    t84 = (u32)sub_2EC1A0(t82, *G<u32>(fr + 0x10), r2, r3, f0);
    t85 = *G<u32>(fr + 0x34);
    t86 = *G<u32>(fr + 0x14);
    t89 = (u32)sub_2EC1A0(*G<u32>(*G<u32>(t85) + 0x20), t86, 0, 0, 0.0f);
    t90 = *G<u32>(0x540af8);
    t91 = (u32)(s32)*G<s8>(t90 + 0xcc);
    r0 = t90;
    r1 = 0x1e;
    r2 = t91;
    r3 = 0;
    r14 = 0;
    if (t91 == 0) goto L_18b69c;
L_18b5ec:
    if (r2 == 0) goto L_18b6b0;
L_18b5f4:
    r12 = *G<u32>(r0 + 0x164);
L_18b5f8:
    t93 = *G<u32>(r11);
    t94 = *G<u32>(t93 + 0x38);
    t95 = ((t94 == 0) ? 0 : ((t94 != 0) ? ((t93 + 0x38) + t94) : (t93 + 0x38)));
    t96 = *G<u32>(t95 + 0xc);
    *G<u32>(fr + 0) = 0x4000;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0x4000;
    t97 = (u32)sub_317B90(r12, 0x800, (r1 << 8) - 0x800, ((t96 == 0) ? 0 : ((t96 != 0) ? (t96 + (t95 + 0xc)) : r3)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t98 = *G<u32>(r7 + 8);
    t100 = (u32)sub_178A20(t98, *G<u16>(0x12e8 + r6), r11);
    r0 = t100;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t100;
    if (t100 != 0) {
        t103 = *G<u32>(*G<u32>(*G<u32>(r6 + 0xfc8) + 0x1c) + 4);
        t104 = (u32)sub_2EC108(t103);
        *G<u32>(t103 + 0x20) = r4;
        t105 = (u32)sub_2EBFF4(t103, 0, 0, 0);
        t106 = (u32)sub_2EC108(t103);
        r0 = t106;
        r5 = t103;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_18b69c:
    t107 = *G<u32>(r0 + 4);
    r3 = (t107 & 4) >> 2;
    r1 = ((((t107 & 4) >> 2) != 0) ? 0x3c : r1);
    goto L_18b5ec;
L_18b6b0:
    t108 = *G<u32>(r0 + 4);
    if (((t108 & 4) >> 2) != 0) { t109 = *G<u32>(r0 + 0x168); }
    r2 = (t108 & 4) >> 2;
    r12 = ((((t108 & 4) >> 2) != 0) ? t109 : r12);
    if (((t108 & 4) >> 2) != 0) goto L_18b5f8;
    goto L_18b5f4;
}

// 0x18b6cc: machine-generated draft
// not decompiled yet: sub_31CE30, sub_31F1A0
GFUNC(0x18b6cc, u32, sub_18B6CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_31CE30(r0);
    t2 = (u32)sub_31F1A0(r0 + 8, 0x14a45c, 4, 4);
    *G<u8>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x14) = 0;
    t3 = (u32)sub_31CE30(t2 - 8);
    return t2 - 8;
}

// 0x18b718: machine-generated draft
// not decompiled yet: sub_177C58, sub_177CF4, sub_17E510, sub_17E5F0, sub_17E928, sub_1A9050, sub_2EC880, sub_2EC96C, sub_3048B0, sub_30E798, sub_3160AC, sub_318E1C, sub_31B6EC, sub_31B93C, sub_31CC80, sub_31ED8C, sub_31F1A0, sub_31F940, sub_31F9B4, sub_320C24, sub_322234, sub_3A4860
GFUNC(0x18b718, u32, sub_18B718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t31{}, t34{}, t37{}, t38{}, t40{}, t42{}, t43{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t60{}, t62{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t8{}, t9{};
    float t35{}, t36{};
    bool cnd_18b7cc{}, cnd_18b82c{}, cnd_18b9f4{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 80) = r0;
    *G<u32>(r0) = 0x4c7a78;
    t1 = (u32)sub_31F1A0(r0 + 4, 0x18b6cc, 0x2c, 0x48);
    *G<u16>(0xc60 + t1) = 0;
    t2 = (u32)sub_31B93C(t1 + 0xc68);
    t3 = (u32)sub_177CF4(t2 + 0x35c);
    *G<u32>(fr + 0x50) = t3 - 0xfc8;
    *G<u16>(t3 + 0x320) = 0;
    *G<u16>(t3 + 0x322) = 0;
    t5 = (u32)sub_322234(*G<u32>(fr + 0x50) + 0x1014, 0x1ec);
    t7 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0) = t7 + 0xc04;
    *G<u16>(t7 + 0xc64) = 0x48;
    r3 = 0;
    r2 = 0;
    r1 = t7 + 0xc04;
    r0 = 0x48;
    r14 = 0;
    r7 = 0;
    r6 = 0;
    r9 = 0x40;
    r10 = 1;
    r8 = 6;
L_18b7b0:
    t8 = *G<u32>(fr + 0x50);
    r0 = t8 + 4;
    r1 = (r6 + (r6 << 1)) + (r6 << 3);
    r11 = 0x2010000;
    r5 = 0;
    r4 = (t8 + 4) + (((r6 + (r6 << 1)) + (r6 << 3)) << 2);
L_18b7cc:
    *G<u8>(fr + 0x38) = r7;
    *G<u32>(fr + 0x34) = r7;
    *G<u8>(fr + 0x39) = r10;
    *G<u32>(fr + 0x30) = r7;
    *G<u32>(fr + 0x28) = r10;
    *G<u32>(fr + 0x24) = r9;
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x2c) = r11;
    t9 = (u32)sub_3A4860(fr + 0x20, 0x54099c, 0, 0, f0);
    *G<u32>((r4 + (r5 << 2)) + 8) = t9;
    t10 = (u32)sub_3160AC((r4 + (r5 << 2)) + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x18) = r8;
    *G<u8>(r4 + 0x19) = r7;
    *G<u8>(r4 + 0x1a) = r8;
    *G<u8>(r4 + 0x1b) = r8;
    cnd_18b7cc = (s32)(r5 + 1) < (s32)4;
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_18b7cc) goto L_18b7cc;
    cnd_18b82c = (s32)(r6 + 1) < (s32)0x48;
    r6 = r6 + 1;
    if (cnd_18b82c) goto L_18b7b0;
    *G<u16>(*G<u32>(fr + 0) + 0x60) = 0;
    t13 = (u32)sub_320C24(0x20, 0, 0, r3);
    t14 = xr.r1;
    if (t13 != 0) { t15 = (u32)sub_31CC80(t13, ((t13 != 0) ? 1 : t14)); }
    t16 = *G<u32>(fr + 0x50);
    *G<u32>(t16 + 0xc68) = ((t13 != 0) ? t15 : t13);
    t19 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)));
    t22 = vcallx(t19, 4, ((t13 != 0) ? t15 : t13), 0, t19, 0.0f, 0.0f, *G<u32>(fr + 0));
    t23 = *G<u32>(t16 + 0xc68);
    t24 = *G<u32>(fr + 0x50);
    *G<u32>(t23 + 0x14) = 0x18a02c;
    *G<u32>(t23 + 0x1c) = t24;
    t26 = (u32)sub_31ED8C(*G<u32>(fr + 0x50) + 0xc6c, 0x190, 0xf0);
    t27 = *G<u32>(fr + 0x50);
    t28 = (u32)sub_177C58(t27 + 0xfc8, 0x50, 0x50, 2, 0.0f);
    t31 = (u32)sub_1A9050(t27 + 0xfcc, *G<u32>(*G<u32>(t27 + 0xfc8) + 0x20), 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_1A9050(t27 + 0xff0, *G<u32>(*G<u32>(t27 + 0xfc8) + 0x20), 0, 0, 0.0f, 0.0f);
    t35 = subf_31ECA0(0, 0, 0, 0, 14.222221374511719f, 0.0f, 0, 0, 0.0f);
    t36 = subf_30E9EC(0, 0, 0, 0, 14.222221374511719f, 0.0f);
    *G<float>(fr + 0x14) = t35;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 0x1c) = -t36;
    t37 = (u32)sub_31B6EC(t27 + 0xfcc, fr + 0x14, 0, 0, 0.10000000149011612f);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = -1.0f;
    t38 = (u32)sub_31B6EC(t27 + 0xff0, fr + 8, 0, 0, 0.5f);
    t40 = (u32)sub_3048B0(0, 0x302996eb, 0x3e2a8800);
    t42 = (u32)sub_30E798(*G<u32>(0x540c78), 0x3e2a8800, 0, 0);
    *G<u32>(fr + 0) = r7;
    t43 = (u32)sub_31F9B4(t42, 0, 1, 0x20000, 0.0f, 0.0f, *G<u32>(fr + 0));
    t45 = (u32)sub_320C24(0xf0, 0, 0, 0);
    if (t45 != 0) { t47 = (u32)sub_2EC880(t45); }
    t48 = *G<u32>(fr + 0x50);
    *G<u32>(t48 + 0x1014) = ((t45 != 0) ? t47 : t45);
    t49 = (u32)sub_318E1C(((t45 != 0) ? t47 : t45), t42, 0x300, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t51 = (u32)sub_17E510(*G<u32>(t48 + 0x1014));
    t52 = (u32)sub_17E5F0();
    r1 = 0;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r5 = t48 + 0x1000;
    r6 = t27 + 0xff0;
    f18 = 14.222221374511719f;
    f17 = t35;
    f16 = 0.0f;
    r8 = 0x540c78;
L_18b9f4:
    t53 = (u32)sub_17E928(r4 & 0xff);
    t55 = (u32)sub_2EC96C(*G<u32>(r8), t53, 0, r3);
    *G<u32>(fr + 0) = r7;
    t56 = (u32)sub_31F9B4(t55, 0, 1, 0x20000, 0.0f, 0.0f, *G<u32>(fr + 0));
    t58 = (u32)sub_320C24(0xf0, 0, 0, 0);
    if (t58 != 0) { t60 = (u32)sub_2EC880(t58); }
    *G<u32>((*G<u32>(fr + 0x50) + (r4 << 2)) + 0x1018) = ((t58 != 0) ? t60 : t58);
    t62 = (u32)sub_318E1C(((t58 != 0) ? t60 : t58), t55, 0x400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    cnd_18b9f4 = (s32)(r4 + 1) < (s32)0x20;
    r0 = t62;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r6 = t55;
    r4 = r4 + 1;
    if (cnd_18b9f4) goto L_18b9f4;
    t64 = (u32)sub_320C24(0x10, 0, 0, r3);
    t65 = xr.r1;
    r1 = t65;
    r0 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t64 == 0) ? 0 : r4);
    if (t64 != 0) {
        *G<u32>(r0 + 4) = r7;
        *G<u32>(r0 + 8) = r7;
        *G<u32>(r0) = 0xc9;
        *G<u32>(r0 + 0xc) = r7;
        t66 = (u32)sub_31F940(0x1920, 0, 0, r3);
        r4 = r0;
        r6 = 0xc9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t66;
        if (t66 != 0) {
            t67 = (u32)sub_31F1A0(r0, 0x18a168, 0x20, r6);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t67;
            r14 = 0;
        }
        *G<u32>(r4 + 0xc) = r0;
    }
    *G<u32>(r5 + 0x2ec) = r4;
    t69 = (u32)sub_320C24(0x244, 0, 0, r3);
    t70 = xr.r1;
    r1 = t70;
    r0 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t69 != 0) {
        *G<u8>(r0) = r7;
        *G<u8>(r0 + 1) = r7;
        *G<u8>(r0 + 2) = r7;
        t71 = (u32)sub_322234(r0 + 4, 0x120);
        t73 = (u32)sub_322234(r0 + 0x124, 0x120);
        t74 = xr.r1;
        r4 = r0;
        r1 = t74;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x2f0) = r0;
    return *G<u32>(fr + 0x50);
}

// 0x18bb54: machine-generated draft
// not decompiled yet: sub_18BB64, sub_321AB0
GFUNC(0x18bb54, u32, sub_18BB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_18BB64(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x18bb64: machine-generated draft
// not decompiled yet: sub_177D18, sub_319EDC, sub_320F2C, sub_321AB0, sub_322B4C, sub_3A4AE0, sub_3F2828
GFUNC(0x18bb64, u32, sub_18BB64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_18bbc4{};
    *G<u32>(r0) = 0x4c7a78;
    t1 = *G<u16>(r0 + 0xc64);
    t2 = ((r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 2)) + 4) != (r0 + 4);
    t3 = ((r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 2)) + 4) == (r0 + 4);
    r7 = r0;
    r8 = r0 + 0xc00;
    r5 = r0 + 4;
    r1 = t1 + (t1 << 1);
    r9 = ((t2 != 0) ? 0x540988 : r9);
    r0 = (r0 + (((t1 + (t1 << 1)) + (t1 << 3)) << 2)) + 4;
    if (t3 == 0) {
    L_18bb9c:
        r4 = 0;
    L_18bba0:
        t4 = *G<u32>(r5 + 0x28);
        r0 = t4;
        if (t4 != 0) {
            t5 = *G<u32>(r5 + 0x24);
            t7 = (u32)sub_320F2C(*G<u32>(r9), t5, 0, r3);
            t9 = (u32)sub_3F2828(0x20000, *G<u32>(r5 + 0x28), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = (u32)sub_319EDC((r5 + (r4 << 2)) + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t11 = *G<u32>((r5 + (r4 << 2)) + 8);
        if (t11 != 0) { t12 = (u32)sub_3A4AE0(((t11 != 0) ? ((r5 + (r4 << 2)) + 8) : t11), 0, 0, 0, 0.0f); }
        t13 = ((t11 != 0) ? t12 : ((t11 != 0) ? ((r5 + (r4 << 2)) + 8) : t11));
        cnd_18bbc4 = (s32)(r4 + 1) < (s32)4;
        r6 = (r5 + (r4 << 2)) + 8;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_18bbc4) goto L_18bba0;
        t14 = *G<u16>(r8 + 0x64);
        t15 = ((r7 + (((t14 + (t14 << 1)) + (t14 << 3)) << 2)) + 4) != (r5 + 0x2c);
        r0 = (r7 + (((t14 + (t14 << 1)) + (t14 << 3)) << 2)) + 4;
        r5 = r5 + 0x2c;
        r1 = t14 + (t14 << 1);
        if (t15 != 0) goto L_18bb9c;
    }
    t16 = *G<u32>(r7 + 0xc68);
    r0 = t16;
    if (t16 != 0) {
        t19 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = *G<u32>(r7 + 0x12ec);
    r5 = r7 + 0x1000;
    r4 = t20;
    if (t20 != 0) {
        t21 = *G<u32>(r4 + 0xc);
        if (t21 != 0) { t22 = (u32)sub_322B4C(t21, 0, 0, r3); }
        t23 = (u32)sub_321AB0(r4, 0, 0, r3);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = (u32)sub_321AB0(*G<u32>(r5 + 0x2f0), 0, 0, r3);
    t28 = (u32)sub_177D18(r7 + 0xfc8);
    return t28 - 0xfc8;
}

// 0x18bc78: machine-generated draft
// not decompiled yet: sub_2EBCD4, sub_2EBF18, sub_2F4060, sub_30454C, sub_309A20, sub_31C77C
GFUNC(0x18bc78, u32, sub_18BC78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{};
    u32 t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t33{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_18be24{};
    t2 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    *G<u32>(t2 + 0x6c8) = 0;
    r5 = r0;
    r8 = r1;
    r9 = r2;
    r4 = 0x540ce8;
    r7 = r3;
    r14 = 0;
    r1 = 0;
    r0 = 0xa8654391;
    r2 = 0;
    if (r3 == 0xa8654391) {
        t4 = (u32)sub_2EBF18();
        r0 = t4;
        r1 = 0xd3e36ef0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0xd3e36ef0) {
            t6 = (u32)sub_31C77C(*G<u32>(r4), 0);
            t7 = xr.r1;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r14 = 0;
            goto L_18bcf4;
        }
    }
    t9 = (u32)sub_2EBCD4(0, 0, 0, r3, 0.7853981852531433f);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_18bcf4:
    *G<u32>(r5 + 0x14) = *G<u32>(r0 + 0x14);
    *G<u32>(r5 + 0x18) = *G<u32>(r0 + 0x18);
    *G<u32>(r5 + 0x1c) = *G<u32>(r0 + 4);
    *G<u32>(r5 + 0x20) = *G<u32>(*G<u32>(0x540af8) + 0xd4);
    t15 = *G<u32>(0x4ec440);
    t17 = *G<u32>(*G<u32>(t15 + 0x34c));
    if (t17 > r8) { *G<u32>(t15 + 0x354) = r8; }
    if (t17 > r8) { *G<u8>(t15 + 0x35c) = ((t17 > r8) ? 1 : t17); }
    t18 = (u32)sub_309A20(t15 + 0x348, ((t17 <= r8) ? 0xffffffff : r8));
    *G<u32>(t15 + 0x358) = t18;
    t20 = (u32)(s32)*G<s8>(t18 + 0xc);
    *G<float>(0x4f1f50) = (float)(s32)t20;
    t21 = (u32)(s32)*G<s16>(t18);
    *G<float>(0x4f1f54) = (float)(s32)t21;
    t22 = (u32)(s32)*G<s16>(t18 + 2);
    *G<float>(0x4f1f58) = (float)(s32)t22;
    t23 = (u32)(s32)*G<s16>(t18 + 4);
    *G<float>(0x4f1f5c) = (float)(s32)t23;
    t24 = (u32)(s32)*G<s16>(t18 + 6);
    *G<float>(0x4f1f60) = (float)(s32)t24;
    t25 = (u32)(s32)*G<s8>(t18 + 0xd);
    *G<float>(0x4f1f64) = (float)(s32)t25;
    *G<u32>(0x4f1f68) = *G<u32>(*G<u32>(0x540af8) + 0xd4);
    *G<float>(r0 + 0x14) = (float)(s32)t23;
    *G<u16>(r0) = *G<u16>(r0) | 1;
    *G<u32>(r0 + 0x18) = *G<u32>(0x4f1f60);
    *G<u16>(r0) = *G<u16>(r0) | 1;
    *G<u32>(r0 + 4) = *G<u32>(0x4f1f64);
    *G<u16>(r0) = *G<u16>(r0) | 1;
    t33 = (u32)sub_30454C(3);
    *G<u8>(r5 + 3) = ((r9 != 2) ? 0 : ((r9 == 2) ? 1 : t33));
    r4 = r0;
    r10 = 0x540af8;
    r1 = 0;
    r6 = 0x4f1f50;
    r2 = 0;
    r14 = 0;
    f1 = (float)(s32)t25;
    r0 = 0x7e5000dd + r7;
    if ((0x7e5000dd + r7) != 0) {
        cnd_18be24 = (r0 + 0x6c280443) != 0;
        r1 = 0x6c280443;
        r0 = r0 + 0x6c280443;
        if (cnd_18be24) goto L_18be40;
    }
    *G<float>(r6 + 8) = -15.0f;
    *G<float>(r6) = 42.0f;
    f0 = -15.0f;
    f1 = 42.0f;
L_18be40:
    return r0;
}

// 0x18be78: machine-generated draft
// not decompiled yet: sub_2EBC9C, sub_31C77C
GFUNC(0x18be78, u32, sub_18BE78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    return sub_2EBC9C(t2, r1);
}

// 0x18bea0: machine-generated draft
// not decompiled yet: sub_18C0FC, sub_2EBC0C, sub_2EBC20, sub_2F4060, sub_305DA8
GFUNC(0x18bea0, u32, sub_18BEA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t35{}, t36{}, t9{};
    t1 = *G<u8>(r0 + 2);
    r4 = r0;
    r7 = r1;
    r8 = r3;
    r11 = r2;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 1);
        r0 = t2;
        r10 = 0x540ce8;
        r5 = 0;
        if (t2 == 0) {
            t4 = (u32)sub_2F4060(*G<u32>(r10), 0);
            t5 = *G<u32>(t4);
            t6 = (u32)sub_2EBC0C(((t5 == 0) ? (t4 + 0x360) : t5));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t6 != 0) goto L_18bf04;
        }
        r5 = 1;
    L_18bf04:
        t7 = *G<u32>(r4 + 4);
        if (t7 != r7) { *G<u32>(r4 + 4) = r7; }
        r0 = t7;
        r9 = 0x4f1f50;
        r6 = ((t7 != r7) ? 1 : 0);
        if (r5 != 0) {
            t8 = *G<u8>(r4);
            r2 = t8;
            f16 = 0.0f;
            r0 = r4;
            r1 = r7;
            if (t8 != 1) {
                f3 = 100.0f;
                if (r2 == 2) goto L_18bf8c;
                f1 = ((r2 == 3) ? f16 : f1);
                f2 = 891.5650024414062f;
                f0 = 0.5589940547943115f;
                if (r2 == 3) goto L_18bf98;
                f1 = ((r2 == 4) ? f16 : f1);
                f3 = ((r2 == 4) ? 50.0f : f3);
                if (r2 == 4) goto L_18bf98;
                goto L_18bf9c;
            }
            t9 = *G<float>(r9);
            t10 = *G<float>(r9 + 4);
            t11 = *G<float>(r9 + 8);
            f1 = f16;
            f0 = t9 * 0.01745329238474369f;
            r2 = r9 + 4;
            f2 = t10;
            f3 = t11;
            goto L_18bf98;
        L_18bf8c:
            f1 = f16;
            f2 = 873.8159790039062f;
            f0 = 0.8254185318946838f;
        L_18bf98:
            t12 = (u32)sub_18C0FC(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_18bf9c:
            t13 = *G<u8>(r4 + 1);
            r0 = t13;
            if (t13 == 0) goto L_18c064;
            *G<u8>(r4 + 1) = 0;
            t15 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
            t16 = *G<u32>(t15);
            r0 = t16;
            r1 = 1;
            r14 = 0;
            if (t16 == 5) goto L_18c064;
            t18 = (u32)sub_2F4060(*G<u32>(r10), 0);
            t19 = *G<u32>(t18);
            t20 = *G<u32>(r4 + 8);
            t21 = (u32)(s32)*G<s8>(r4 + 3);
            *G<u32>(((t19 == 0) ? (t18 + 0x360) : t19) + 0x18) = t20;
            *G<u32>(((t19 == 0) ? (t18 + 0x360) : t19) + 0x1c) = *G<u32>(r4 + 0xc);
            *G<u32>(((t19 == 0) ? (t18 + 0x360) : t19) + 0x20) = *G<u32>(r4 + 0x10);
            t24 = (u32)sub_2EBC20(((t19 == 0) ? (t18 + 0x360) : t19), 2, 0, 0, ((t21 != 0) ? -1.0f : ((t21 == 0) ? 1.0f : f0)), f16, 0, 0, ((t21 != 0) ? 1.2000000476837158f : 1.0f), f3);
            r0 = t24;
            r1 = 2;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            f2 = ((t21 != 0) ? 1.2000000476837158f : 1.0f);
        } else {
            if (r6 != 0) {
                t26 = (u32)sub_2F4060(*G<u32>(r10), 0);
                t27 = *G<u32>(t26);
                t28 = (u32)sub_2EBC0C(((t27 == 0) ? (t26 + 0x360) : t27));
                if (t28 == 1) { t29 = *G<u32>(r4 + 4); }
                if (t28 == 1) { *G<u32>(((t27 == 0) ? (t26 + 0x360) : t27) + 8) = ((t28 == 1) ? t29 : t28); }
                r0 = ((t28 == 1) ? t29 : t28);
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r7 = ((t27 == 0) ? (t26 + 0x360) : t27);
            }
        }
    L_18c064:
        r0 = r5 | r6;
        if ((r5 | r6) != 0) {
            t31 = (u32)sub_2F4060(*G<u32>(r10), 0);
            t32 = *G<u32>(t31);
            t33 = (u32)sub_2EBC0C(((t32 == 0) ? (t31 + 0x360) : t32));
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r4 = ((t32 == 0) ? (t31 + 0x360) : t32);
            if (t33 == 1) {
                if (r8 == 0) { t34 = *G<u32>(r9 + 8); }
                if (r8 == 0) { *G<u32>(r4 + 0x24) = ((r8 == 0) ? t34 : r0); }
                r0 = ((r8 == 0) ? t34 : r0);
                if (r8 != 0) {
                    t35 = *G<float>(r8);
                    t36 = *G<float>(r9 + 8);
                    *G<float>(r4 + 0x24) = t35 + t36;
                    f0 = t35 + t36;
                    f1 = t36;
                }
                *G<u8>(r4 + 0x28) = r11;
            }
        }
    }
    return r0;
}

// 0x18c0fc: machine-generated draft
// not decompiled yet: sub_12C770, sub_1A75FC, sub_1E30C0, sub_2F4060, sub_30C61C, sub_314FE8, sub_31C880, sub_320C24, sub_321408, sub_32A47C
GFUNC(0x18c0fc, u32, sub_18C0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    const Frame fr(232);   // 232 bytes of locals
    t2 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t3 = *G<u32>(0x5b1e6c);
    r4 = r0;
    r5 = r1;
    f18 = f0;
    f19 = f1;
    f17 = f2;
    f20 = f3;
    r2 = 0;
    r14 = 0;
    r6 = t2;
    f16 = 0.0f;
    r0 = t3;
    r1 = 0;
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t5 = xr.s0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t5;
        if (t4 != 0) {
            *G<float>(0x60ae8c) = 1.0f;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = 1.0f;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = 1.0f;
            *G<float>(0x60aeb8) = f16;
            r0 = 0x5b1e6c;
            f0 = 1.0f;
        }
    }
    t6 = (u32)sub_31C880(fr + 0x18, 0x60ae8c);
    t7 = (u32)sub_12C770(fr + 0x58, 0x5a, 0, r3, f19);
    t8 = (u32)sub_314FE8(fr + 0x18, fr + 0x18, fr + 0x58);
    t9 = (u32)sub_12C770(fr + 0x88, 0x58, 0, 0, -f18);
    t10 = (u32)sub_314FE8(fr + 0x18, fr + 0x18, fr + 0x88);
    *G<float>(fr + 0x48) = f16;
    *G<float>(fr + 0x4c) = f16;
    *G<float>(fr + 0x50) = f17;
    t11 = (u32)sub_30C61C(fr + 0x18, fr + 0x48, fr + 0x48);
    t12 = *G<u8>(r4 + 3);
    *G<float>(fr + 8) = f16;
    if (t12 != 0) { *G<float>(fr + 0xc) = f16; }
    if (t12 == 0) { *G<float>(fr + 0xc) = 100.0f; }
    *G<float>(fr + 0x10) = 500.0f;
    t13 = (u32)sub_30C61C(fr + 0x18, fr + 8, fr + 8);
    t14 = (u32)sub_320C24(0x54, 0, 0, fr + 0x4c);
    t15 = xr.r1;
    r1 = t15;
    r0 = t14;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = ((t14 == 0) ? 0 : r5);
    if (t14 != 0) {
        t16 = (u32)sub_32A47C(r0, r5, fr + 0x48, fr + 8, f20);
        f0 = f20;
        r3 = 0;
        r2 = 0;
        r1 = r5;
        r14 = 0;
        r0 = t16;
        r5 = t16;
    }
    t17 = (u32)sub_1E30C0(r5, 1);
    t18 = (u32)sub_1A75FC(r6, r5, 0, r3, f16);
    *G<u32>(r4 + 8) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0xc) = *G<u32>(fr + 0xc);
    t21 = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x10) = t21;
    return t21;
}

// 0x18c2bc: machine-generated draft
// not decompiled yet: sub_31C77C
GFUNC(0x18c2bc, u32, sub_18C2BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31C77C(*G<u32>(0x540ce8), 0);
}

// 0x18c2d0: machine-generated draft
GFUNC(0x18c2d0, u32, sub_18C2D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 1;
    *G<u8>(r0 + 1) = 1;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x18c2f0: machine-generated draft
// not decompiled yet: sub_2F4034, sub_2F4060
GFUNC(0x18c2f0, u32, sub_18C2F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t3 = (u32)sub_2F4034(t2, 0, 0, r3, f0, f1, 0, 0, f2);
    return r0;
}

// 0x18c318: machine-generated draft
// not decompiled yet: sub_307DD8, sub_318A78
GFUNC(0x18c318, u32, sub_18C318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t14{}, t2{}, t23{}, t26{}, t4{}, t7{};
    float t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t27{}, t28{}, t6{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x65);
    r5 = r0;
    r8 = r1;
    r7 = 0x3c4ff4;
    r4 = r0;
    r6 = r0 + ((t1 + (t1 << 2)) << 2);
    r0 = t1 + (t1 << 2);
L_18c340:
    if (r4 != r6) {
        t2 = fcall(r7, r4, r1, r2, r3);
        t28 = xr.s3;
        t27 = xr.s2;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t27;
        f3 = t28;
        r4 = ((t2 == 0) ? (r4 + 0x14) : r4);
        if (t2 == 0) goto L_18c340;
    }
    *G<u8>(r4) = 1;
    t4 = (u32)sub_318A78(*G<u32>(r4 + 4), 0, 1, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t6 = xr.s1;
    t7 = *G<u32>(r4 + 4);
    t10 = vcallx(t7, 3, 1, *G<u32>(*G<u32>(t7) + 0xc), 0, 0.0f, t6);
    *G<u32>(fr + 0) = *G<u32>(r8);
    *G<u32>(fr + 4) = *G<u32>(r8 + 4);
    *G<u32>(fr + 8) = *G<u32>(r8 + 8);
    t14 = *G<u32>(r5 + 0x68);
    r0 = t14;
    r2 = 0;
    r1 = 0x3727c5ac;
    r3 = 0;
    r14 = 0;
    if ((s32)t14 > (s32)0x3727c5ac) {
        t15 = subf_303424();
        t16 = subf_30E9EC(0, 0, 0, 0, (t15 * 6.2831854820251465f) * 40.7436637878418f, 40.7436637878418f);
        t17 = *G<float>(r5 + 0x68);
        *G<float>(fr + 0) = *G<float>(fr + 0) + t17 * t16;
        t19 = subf_31ECA0(0, 0, 0, 0, (t15 * 6.2831854820251465f) * 40.7436637878418f, 0.0f, 0, 0, t17);
        t20 = *G<float>(r5 + 0x68);
        t21 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t21 + t20 * t19;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t19;
        f1 = t21 + t20 * t19;
        f16 = (t15 * 6.2831854820251465f) * 40.7436637878418f;
        f2 = t20;
    }
    t23 = (u32)sub_307DD8(*G<u32>(r4 + 4), fr + 0);
    *G<u8>(r5 + 0x64) = *G<u8>(r5 + 0x64) + 1;
    t26 = *G<u32>(r5 + 0x70);
    *G<u32>(r5 + 0x6c) = t26;
    return t26;
}

// 0x18c440: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x18c440, u32, sub_18C440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    float t6{};
    bool cnd_18c460{};
    t1 = *G<u8>(r0 + 0x65);
    r6 = r0;
    r4 = 0;
    r8 = (((s32)t1 > (s32)0) ? 0x540898 : r8);
    r7 = (((s32)t1 > (s32)0) ? 0 : r7);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_18c460:
        *G<u8>(r6 + ((r4 + (r4 << 2)) << 2)) = r7;
        t2 = *G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 4);
        t4 = (u32)sub_2FF170(*G<u32>(r8), t2, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = xr.r1;
        t6 = xr.s1;
        *G<u32>((r6 + ((r4 + (r4 << 2)) << 2)) + 4) = r7;
        t7 = *G<u8>(r6 + 0x65);
        cnd_18c460 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r5 = r6 + ((r4 + (r4 << 2)) << 2);
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t6;
        r4 = r4 + 1;
        if (cnd_18c460) goto L_18c460;
    }
    return r0;
}
