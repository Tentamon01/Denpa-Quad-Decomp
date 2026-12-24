// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x100584: machine-generated draft
// not decompiled yet: sub_101DA0, sub_101EFC, sub_102100, sub_102244, sub_102464, sub_10255C, sub_102A54, sub_102A88, sub_102D5C, sub_10310C, sub_103158, sub_10318C, sub_103420, sub_103588, sub_103714, sub_103760, sub_103A70, sub_10435C, sub_1044B0, sub_104518, sub_104660, sub_104748, sub_104900, sub_104BD4, sub_104FA4, sub_105170, sub_105194, sub_10556C, sub_10631C, sub_106B1C, sub_106B54, sub_106B90, sub_10E510, sub_20DB5C, sub_20DC54, sub_20DCD8
GFUNC(0x100584, u32, sub_100584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t11{}, t110{}, t13{}, t15{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t29{}, t31{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t111{}, t112{}, t113{}, t114{};
    t2 = (u32)sub_105194(*G<u32>(0x2efab8));
    t4 = *G<u8>(*G<u32>(0x2efab8) + 0x2d);
    r4 = 0x2efab8;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = 0x2ef758;
    if (t4 != 0) {
    L_1005a8:
        t6 = (u32)sub_20DCD8(*G<u32>(r5));
        t7 = xr.r1;
        t9 = *G<u8>(*G<u32>(r4) + 0x2d);
        r0 = t9;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_1005a8;
    }
    t11 = (u32)sub_20DC54(*G<u32>(0x2ef708));
    t13 = (u32)sub_104BD4(*G<u32>(0x2ef870), 0, 0, 0, f0);
    t15 = (u32)sub_10255C(*G<u32>(0x2ef7a8), 0, 0, 0, 0.0f);
    *G<u8>(*G<u32>(0x2ef7a8) + 0x37) = 1;
    t18 = (u32)sub_20DB5C(*G<u32>(0x2ef760));
    t20 = (u32)sub_104518(*G<u32>(0x2efac0));
    t21 = *G<u32>(0x2ef990);
    *G<u8>(t21 + 0x38) = 2;
    r0 = t21;
    r1 = 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x2ef870;
    r6 = 0x2ef7a8;
    r7 = 0x2ef760;
    r8 = 0x2efac0;
    r4 = 0x2ef990;
L_100618:
    t23 = *G<u32>(*G<u32>(r6) + 0x28);
    r0 = t23;
    if ((t23 & 0x80) != 0) {
        t25 = (u32)sub_106B54(*G<u32>(r7));
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 == 0) goto L_100650;
    }
    t27 = (u32)sub_10318C(*G<u32>(r5), 0, r2, r3);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_100618;
L_100650:
    r10 = 0x402;
L_100654:
    t29 = (u32)sub_106B90(*G<u32>(r4));
    r0 = t29;
    r14 = 0;
    if (t29 == 0) {
        t31 = *G<u8>(*G<u32>(r8) + 0x10);
        r0 = t31;
        if (t31 == 0) goto L_100698;
    }
    t33 = (u32)sub_102A88(*G<u32>(r4), 0, r2);
    t34 = (u32)sub_10E510(r10, 0, 0, 0);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_100654;
L_100698:
    t37 = (u32)sub_10631C(*G<u32>(0x2ef858), 0, r2, r3, f0);
    t39 = (u32)sub_104FA4(*G<u32>(r9));
    t40 = (u32)sub_102100();
    t41 = *G<u32>(r8);
    r11 = 0x2ef858;
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 != 0) {
        t42 = (u32)sub_104660(r0);
        t43 = (u32)HAND(Game_Free(t42));
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = 0;
    t44 = *G<u32>(r7);
    r10 = 0;
    r0 = t44;
    if (t44 != 0) {
        t45 = (u32)sub_101DA0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t46 = (u32)HAND(Game_Free(t45));
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r7) = r10;
    t47 = *G<u32>(0x2ef720);
    r8 = 0x2ef720;
    r0 = t47;
    if (t47 != 0) {
        t48 = (u32)HAND(Game_Free(r0));
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = r10;
    t49 = *G<u32>(0x2f0100);
    r7 = 0x2f0100;
    r0 = t49;
    if (t49 != 0) {
        t52 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t114 = xr.s3;
        t113 = xr.s2;
        t112 = xr.s1;
        t111 = xr.s0;
        r1 = 0;
        r0 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t111;
        f1 = t112;
        f2 = t113;
        f3 = t114;
    }
    *G<u32>(r7) = r10;
    t53 = *G<u32>(0x2f016c);
    r8 = 0x2f016c;
    r0 = t53;
    if (t53 != 0) {
        t54 = (u32)HAND(Game_Free(r0));
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = r10;
    t55 = *G<u32>(0x2f0168);
    r7 = 0x2f0168;
    r0 = t55;
    if (t55 != 0) {
        t56 = (u32)sub_103760(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t57 = (u32)HAND(Game_Free(t56));
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r7) = r10;
    t58 = *G<u32>(0x2efa58);
    r8 = 0x2efa58;
    r0 = t58;
    if (t58 != 0) {
        t59 = (u32)sub_102A54(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t60 = (u32)HAND(Game_Free(t59));
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = r10;
    t61 = *G<u32>(0x2efa88);
    r0 = t61;
    if (t61 != 0) {
        t62 = (u32)sub_104748(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t63 = (u32)HAND(Game_Free(t62));
        r0 = t63;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(0x2efa88) = r10;
    t64 = *G<u32>(0x2efa70);
    r0 = t64;
    r7 = 0x2efa70;
    if (t64 != 0) {
        t65 = (u32)sub_103158(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t66 = (u32)HAND(Game_Free(t65));
        r0 = t66;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r7) = r10;
    t67 = *G<u32>(0x2ef830);
    r8 = 0x2ef830;
    r0 = t67;
    if (t67 != 0) {
        t68 = (u32)sub_102244(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t69 = (u32)HAND(Game_Free(t68));
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = r10;
    t71 = (u32)HAND(Game_Free(*G<u32>(r6)));
    *G<u32>(r6) = r10;
    t72 = *G<u32>(0x2ef708);
    r0 = t72;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2ef708;
    if (t72 != 0) {
        t73 = (u32)sub_102464(r0);
        t74 = (u32)HAND(Game_Free(t73));
        r0 = t74;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r7) = r10;
    t75 = *G<u32>(0x2efa10);
    r6 = 0x2efa10;
    r0 = t75;
    if (t75 != 0) {
        t76 = (u32)sub_10310C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t77 = (u32)HAND(Game_Free(t76));
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6) = r10;
    t78 = *G<u32>(0x2ef784);
    r7 = 0x2ef784;
    r0 = t78;
    if (t78 != 0) {
        t79 = (u32)sub_10556C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t80 = (u32)HAND(Game_Free(t79));
        r0 = t80;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r7) = r10;
    t81 = *G<u32>(0x2ef998);
    r6 = 0x2ef998;
    r0 = t81;
    if (t81 != 0) {
        t82 = (u32)sub_103714(r0, 0, r2, r3, f0);
        t83 = (u32)HAND(Game_Free(t82));
        r0 = t83;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6) = r10;
    t84 = *G<u32>(r4);
    r0 = t84;
    if (t84 != 0) {
        t85 = (u32)sub_102D5C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t86 = (u32)HAND(Game_Free(t85));
        r0 = t86;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r10;
    t87 = *G<u32>(r5);
    r0 = t87;
    if (t87 != 0) {
        t88 = (u32)sub_103420(r0, 0, 0, 0, f0, f1);
        t89 = (u32)HAND(Game_Free(t88));
        r0 = t89;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = r10;
    t90 = *G<u32>(0x2efa8c);
    r4 = 0x2efa8c;
    r0 = t90;
    if (t90 != 0) {
        t91 = (u32)sub_101EFC(r0);
        t92 = (u32)HAND(Game_Free(t91));
        r0 = t92;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r10;
    t93 = *G<u32>(0x2ef778);
    r5 = 0x2ef778;
    r0 = t93;
    if (t93 != 0) {
        t94 = (u32)sub_1044B0(r0);
        t95 = (u32)HAND(Game_Free(t94));
        r0 = t95;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = r10;
    t96 = *G<u32>(0x2ef780);
    r4 = 0x2ef780;
    r0 = t96;
    if (t96 != 0) {
        t97 = (u32)sub_104900(r0);
        t98 = (u32)HAND(Game_Free(t97));
        r0 = t98;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4) = r10;
    t99 = *G<u32>(0x2ef77c);
    r5 = 0x2ef77c;
    r0 = t99;
    if (t99 != 0) {
        t100 = (u32)sub_10435C(r0);
        t101 = (u32)HAND(Game_Free(t100));
        r0 = t101;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r5) = r10;
    t102 = *G<u32>(r11);
    r0 = t102;
    if (t102 != 0) {
        t103 = (u32)sub_106B1C(r0);
        t104 = (u32)HAND(Game_Free(t103));
        r0 = t104;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r11) = r10;
    t105 = *G<u32>(r9);
    r0 = t105;
    if (t105 != 0) {
        t106 = (u32)sub_105170(r0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t107 = (u32)HAND(Game_Free(t106));
        r0 = t107;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r9) = r10;
    t109 = (u32)HAND(Game_Free(*G<u32>(0x2ef744)));
    *G<u32>(0x2ef744) = r10;
    t110 = (u32)sub_103588();
    return sub_103A70(0, 0, 0, 0);
}

// 0x101390: machine-generated draft
// not decompiled yet: sub_103A48
GFUNC(0x101390, u32, sub_101390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_103A48(0x33c3c0);
}

// 0x10928c: machine-generated draft
// not decompiled yet: sub_1092C8, sub_11125C, sub_11132C, sub_20D004
GFUNC(0x10928c, u32, sub_10928C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1092C8();
    t2 = (u32)sub_11132C(0x209);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D004(t2, 0x1092b4); }
    return sub_11125C(0x209, 0x1092b4);
}

// 0x109918: machine-generated draft
// not decompiled yet: sub_111110, sub_11E1E0, sub_20B2D8, sub_20B310, sub_20D6E8, sub_20DE10
GFUNC(0x109918, u32, sub_109918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t16{}, t18{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t1 = *G<u8>(0x2f0748);
    r4 = r0;
    r5 = 0x2f0748;
    r6 = r1;
    r0 = ((t1 != 0) ? 0xe0a04ff9 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_20DE10(0, 0, 0, r3);
        if ((0xfe400000 != (t2 << 0x16)) && ((t2 >> 0x1f) != 0)) { t3 = (u32)sub_20D6E8(0, 0, 0, 0); }
        t5 = (((0xfe400000 != (t2 << 0x16)) && ((t2 >> 0x1f) != 0)) ? t3 : ((0xfe400000 != (t2 << 0x16)) ? (t2 >> 0x1f) : t2));
        t6 = (u32)sub_20B310(r6, 0, 0);
        t8 = (u32)sub_20B2D8(0x2fd1f0, r6, t6, 0);
        if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_20D6E8(0, 0, 0, 0); }
        *G<u32>(fr + 0) = fr + 0x18;
        *G<u32>(fr + 4) = fr + 0x1c;
        t11 = (u32)sub_111110(fr + 8, fr + 0xc, fr + 0x10, fr + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        if ((t11 >> 0x1f) != 0) { t13 = (u32)sub_20D6E8(0, 0, 0, 0); }
        t16 = (u32)sub_11E1E0(r4 + 0x2c, *G<u32>(fr + 8), 0x2b0, 1);
        t18 = *G<u32>(r4 + 0x34);
        *G<u32>(r4 + 4) = t18;
        *G<u32>(r4 + 0x20) = t18 + 0x158;
        *G<u32>(r4 + 0xc) = t18 + 0xa8;
        *G<u32>(r4 + 0x14) = t18 + 0x108;
        *G<u32>(r4 + 0x28) = t18 + 0x238;
        *G<u32>(r4) = *G<u32>(fr + 0xc);
        *G<u32>(r4 + 8) = *G<u32>(fr + 0x10);
        *G<u32>(r4 + 0x10) = *G<u32>(fr + 0x14);
        *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x18);
        *G<u32>(r4 + 0x24) = *G<u32>(fr + 0x1c);
        *G<u8>(r5) = 1;
        r0 = 0;
        r1 = t18 + 0x158;
        r2 = t18 + 0xa8;
        r3 = t18 + 0x108;
        r12 = t18 + 0x238;
        r14 = 0;
    }
    return r0;
}

// 0x10b6fc: machine-generated draft
// not decompiled yet: sub_1129A8, sub_1129E4, sub_112A8C, sub_20CCA8
GFUNC(0x10b6fc, u32, sub_10B6FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0x2e2084;
    t1 = *G<u8>(r0 + 0x168);
    r4 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x154);
        r0 = t2;
        r1 = t2 & 0xfffffffe;
        if ((t2 & 0xfffffffe) != 0) {
            t3 = (u32)sub_20CCA8(r0 & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x154) = r6;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = (u32)sub_112A8C(r4 + 0x10c);
        *G<u8>(r4 + 0x168) = r6;
        r0 = t4;
        r1 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_1129A8(r4);
    t6 = *G<u32>(r4 + 0x154);
    r0 = t6;
    r1 = t6 & 0xfffffffe;
    r2 = 0;
    r14 = 0;
    r5 = r4 + 0x150;
    r4 = r4 + 0x154;
    if ((t6 & 0xfffffffe) != 0) {
        t7 = (u32)sub_20CCA8(r0 & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4) = r6;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_1129E4(r5 - 0x150);
}

// 0x10c7b8: machine-generated draft
// not decompiled yet: sub_112D98, sub_1133B8
GFUNC(0x10c7b8, u32, sub_10C7B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t10{}, t11{}, t14{}, t15{}, t16{}, t4{}, t8{}, t9{};
    float t1{}, t12{}, t13{}, t17{}, t18{}, t3{}, t5{}, t6{};
    bool cnd_10c8c0{};
    t1 = *G<float>(r0 + 0x20);
    t3 = *G<float>(*G<u32>(0x2ef744));
    *G<float>(r0 + 0x20) = t1 + t3;
    *G<u32>(r0 + 0x10) = 0;
    t4 = *G<u8>(r0 + 0x2d);
    r4 = r0;
    r6 = 0;
    f0 = t1 + t3;
    f1 = t3;
    r0 = t4;
    if (t4 != 1) {
        if (r0 != 3) goto L_10c84c;
    } else {
        t5 = *G<float>(r4 + 0x24);
        t6 = *G<float>(r4 + 0x28);
        r0 = r4 + 0x24;
        f1 = t5 + t6;
        f2 = t6;
        if (!((t5 + t6) < f0)) goto L_10c84c;
        t8 = (u32)sub_112D98(*G<u32>(0x2efac0), 6);
        *G<u8>(r4 + 0x2d) = ((t8 == 0) ? 3 : ((t8 != 0) ? 2 : t8));
        r0 = ((t8 == 0) ? 3 : ((t8 != 0) ? 2 : t8));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_10c84c;
    }
    t9 = (u32)sub_1133B8(r4, 0, 0, 0, f0);
    t10 = *G<u32>(r4 + 0x20);
    *G<u8>(r4 + 0x2d) = 1;
    *G<u32>(r4 + 0x24) = t10;
    r0 = t10;
    r1 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_10c84c:
    t11 = *G<u32>(r4);
    t12 = *G<float>(r4 + 0x20);
    r0 = t11;
    f0 = t12;
    if (t11 != 0) {
        t13 = *G<float>(r4 + 0x1c);
        f1 = t13;
        f2 = 0.0f;
        if (!(0.0f > t13)) {
            t14 = *G<u32>(r4 + 8);
            r0 = t14;
            if ((s32)t14 > (s32)0) {
                r1 = 0;
                r7 = 0x30;
                r5 = 0x38;
            L_10c888:
                t15 = *G<u32>(r4);
                t16 = *G<u8>(t15 + (r5 + (((r1 << 4) - r1) << 2)));
                r2 = t15;
                r3 = (r1 << 4) - r1;
                r12 = r5 + (((r1 << 4) - r1) << 2);
                r8 = t16;
                if (t16 != 0) {
                    t17 = *G<float>(r4 + 0x1c);
                    t18 = *G<float>((r7 + (r3 << 2)) + r2);
                    if ((f0 - t18) > t17) { *G<u8>(r2 + r12) = r6; }
                    r3 = (r7 + (r3 << 2)) + r2;
                    f1 = t17;
                    f2 = f0 - t18;
                }
                cnd_10c8c0 = r0 != 1;
                r0 = r0 - 1;
                r1 = r1 + 1;
                if (cnd_10c8c0) goto L_10c888;
            }
        }
    }
    return r0;
}

// 0x10d01c: machine-generated draft
GFUNC(0x10d01c, u32, sub_10D01C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x3156ec);
    r1 = t1;
    if (t1 != 0) {
        if ((r0 + 1) == 0) { *G<u8>(r1 + 0x3c) = 1; }
        r2 = 1;
        if ((r0 + 1) != 0) {
            t2 = *G<u32>(r1 + 0x18);
            *G<u8>(t2 + (0xffffffe5 + (((r0 << 3) - r0) << 2))) = r2;
            r1 = t2;
            r0 = 0xffffffe5 + (((r0 << 3) - r0) << 2);
            r3 = 0xffffffe5;
        }
    }
    return r0;
}

// 0x10e5b8: machine-generated draft
// not decompiled yet: sub_1097A4, sub_1097F0
GFUNC(0x10e5b8, u32, sub_10E5B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1097A4(r0);
    t2 = (u32)sub_1097F0(t1, 0, 0, r3);
    return 0x3000000;
}

// 0x10e600: machine-generated draft
GFUNC(0x10e600, u32, sub_10E600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_10e600{};
L_10e600:
    cnd_10e600 = (s32)r0 > (s32)2;
    r0 = r0 - 2;
    if (cnd_10e600) goto L_10e600;
    return r0;
}

// 0x10edd0: machine-generated draft
GFUNC(0x10edd0, u32, sub_10EDD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_10ede8{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    r4 = t1;
    r12 = t2;
    r3 = r0;
    if ((s32)r2 > (s32)0) {
        if (r12 >= (r1 + ((r4 + (r2 - 1)) & ~(r2 - 1)))) { *G<u32>(r3 + 8) = r1 + ((r4 + (r2 - 1)) & ~(r2 - 1)); }
        cnd_10ede8 = r12 >= (r1 + ((r4 + (r2 - 1)) & ~(r2 - 1)));
        r0 = (r4 + (r2 - 1)) & ~(r2 - 1);
        r1 = r1 + ((r4 + (r2 - 1)) & ~(r2 - 1));
        r2 = r4 + (r2 - 1);
        if (cnd_10ede8) goto L_10ee1c;
    } else {
        if (r4 <= (r12 & r2)) { *G<u32>(r3 + 0xc) = r12 & r2; }
        r0 = r12 & r2;
        if (r4 <= (r12 & r2)) goto L_10ee1c;
    }
    r0 = 0;
L_10ee1c:
    return r0;
}

// 0x10f894: machine-generated draft
GFUNC(0x10f894, u32, sub_10F894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t3{}, t4{}, t6{}, t9{};
    float t1{}, t11{}, t13{}, t19{}, t2{}, t5{}, t7{}, t8{};
    bool cnd_10f8c8{}, cnd_10f8d8{}, cnd_10f960{}, cnd_10f970{}, cnd_10f9c4{}, cnd_10f9f0{};
    t1 = *G<float>(r1);
    r4 = 0xff;
    r6 = 0;
    f1 = t1;
    f2 = 0.0f;
    f6 = 4096.0f;
    f3 = t1;
    r7 = 0x45800000;
    r3 = 0xfff;
    r2 = f2u(t1);
    if (!(t1 <= 0.0f)) {
        cnd_10f8c8 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10f8c8) goto L_10fa04;
    }
    r5 = r6;
L_10f8d8:
    t2 = *G<float>(r1 + 4);
    t3 = (((t2 - f1) != f2) ? (f2u((t2 - f1)) << 1) : f2u((t2 - f1))) >> 0x18;
    t4 = ((((t2 - f1) == f2) || (r4 == t3)) ? r6 : (((t2 - f1) != f2) ? (f2u((t2 - f1)) << 1) : f2u((t2 - f1))));
    cnd_10f8d8 = ((t2 - f1) == f2) || (r4 == t3);
    f3 = t2;
    f5 = 2048.0f;
    f4 = 2047.0f;
    f1 = t2 - f1;
    r2 = t4;
    if (!(cnd_10f8d8)) {
        t5 = (((s32)f2u((((f1 * f5) < f2) ? -(f1 * f5) : (f1 * f5))) >= (s32)0x45000000) ? f4 : (((f1 * f5) < f2) ? -(f1 * f5) : (f1 * f5)));
        t6 = (!((f1 * f5) < f2) ? 0 : (((f1 * f5) < f2) ? 0x800 : r2)) | ftou(t5);
        f1 = u2f(ftou(t5));
        r2 = t6;
        r12 = ftou(t5);
    }
    *G<u32>(r0) = r5 | (r2 << 0xc);
    *G<u32>(r0 + 4) = 0xfff01c8;
    r12 = 1;
    r2 = 0xfff01c8;
    r0 = r0 + 8;
L_10f948:
    t7 = *G<float>(r1 + (r12 << 2));
    r5 = r1 + (r12 << 2);
    f3 = t7;
    r2 = f2u(t7);
    if (!(t7 <= f2)) {
        cnd_10f960 = r4 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10f960) goto L_10fa24;
    }
    r2 = 0;
L_10f970:
    t8 = *G<float>(r5 + 4);
    t9 = (((t8 - f3) != f2) ? (f2u((t8 - f3)) << 1) : f2u((t8 - f3))) >> 0x18;
    t10 = ((((t8 - f3) == f2) || (r4 == t9)) ? 0 : (((t8 - f3) != f2) ? (f2u((t8 - f3)) << 1) : f2u((t8 - f3))));
    cnd_10f970 = ((t8 - f3) == f2) || (r4 == t9);
    f1 = t8;
    f3 = t8 - f3;
    r5 = t10;
    if (!(cnd_10f970)) {
        t11 = (((s32)f2u((((f3 * f5) < f2) ? -(f3 * f5) : (f3 * f5))) >= (s32)0x45000000) ? f4 : (((f3 * f5) < f2) ? -(f3 * f5) : (f3 * f5)));
        t12 = (!((f3 * f5) < f2) ? 0 : (((f3 * f5) < f2) ? 0x800 : r5)) | ftou(t11);
        f1 = u2f(ftou(t11));
        r5 = t12;
        r8 = ftou(t11);
    }
    *G<u32>(r0) = r2 | (r5 << 0xc);
    cnd_10f9c4 = (s32)(r12 + 1) < (s32)0xff;
    r12 = r12 + 1;
    r2 = r2 | (r5 << 0xc);
    r0 = r0 + 4;
    if (cnd_10f9c4) goto L_10f948;
    t13 = *G<float>(r1 + (r12 << 2));
    r1 = f2u(t13);
    f1 = t13;
    if (!(t13 <= f2)) {
        cnd_10f9f0 = r4 != ((r1 << 1) >> 0x18);
        r1 = r1 << 1;
        if (cnd_10f9f0) goto L_10fa44;
    }
    r3 = r6;
    goto L_10fa58;
L_10fa04:
    t14 = (((s32)r7 > (s32)f2u((f1 * f6))) ? f2u((((s32)r7 > (s32)f2u((f1 * f6))) ? u2f(ftou((f1 * f6))) : (f1 * f6))) : (((s32)r7 <= (s32)f2u((f1 * f6))) ? r3 : r5));
    f3 = (((s32)r7 > (s32)f2u((f1 * f6))) ? u2f(ftou((f1 * f6))) : (f1 * f6));
    r2 = f2u((f1 * f6));
    r5 = t14;
    goto L_10f8d8;
L_10fa24:
    t15 = (((s32)r7 > (s32)f2u((f3 * f6))) ? f2u((((s32)r7 > (s32)f2u((f3 * f6))) ? u2f(ftou((f3 * f6))) : (f3 * f6))) : (((s32)r7 <= (s32)f2u((f3 * f6))) ? r3 : f2u((f3 * f6))));
    f1 = (((s32)r7 > (s32)f2u((f3 * f6))) ? u2f(ftou((f3 * f6))) : (f3 * f6));
    r2 = t15;
    goto L_10f970;
L_10fa44:
    t16 = (((s32)r7 > (s32)f2u((f1 * f6))) ? f2u((((s32)r7 > (s32)f2u((f1 * f6))) ? u2f(ftou((f1 * f6))) : (f1 * f6))) : r3);
    r1 = f2u((f1 * f6));
    r3 = t16;
    f1 = (((s32)r7 > (s32)f2u((f1 * f6))) ? u2f(ftou((f1 * f6))) : (f1 * f6));
L_10fa58:
    t17 = (f0 == f2) || (r4 == (((f0 != f2) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18));
    t18 = (f0 == f2) || (r4 == (((f0 != f2) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18));
    r1 = ((t17 != 0) ? r6 : ((f0 != f2) ? (f2u(f0) << 1) : f2u(f0)));
    if (t18 == 0) {
        t19 = (((s32)f2u((((f0 * f5) < f2) ? -(f0 * f5) : (f0 * f5))) >= (s32)0x45000000) ? f4 : (((f0 * f5) < f2) ? -(f0 * f5) : (f0 * f5)));
        t20 = (!((f0 * f5) < f2) ? 0 : (((f0 * f5) < f2) ? 0x800 : r1)) | ftou(t19);
        f0 = u2f(ftou(t19));
        r1 = t20;
        r2 = ftou(t19);
    }
    *G<u32>(r0) = r3 | (r1 << 0xc);
    *G<u32>(r0 + 4) = r6;
    return r0;
}

// 0x110b7c: machine-generated draft
// not decompiled yet: sub_20D4E4
GFUNC(0x110b7c, u32, sub_110B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20D4E4(0x33c5d0, r0, 0, r3);
}

// 0x11125c: machine-generated draft
GFUNC(0x11125c, u32, sub_11125C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1112c8{};
    t1 = *G<u32>(0x2f0818);
    r12 = 0x2f0818;
    r4 = 0;
    r3 = t1;
    r1 = ((t1 == 0) ? 0 : r1);
    if (t1 == 0) goto L_1112dc;
    r1 = r3 - 4;
    if (r3 != 4) {
    L_111280:
        t2 = *G<u32>(r1 + 0xc);
        r2 = t2;
        if (t2 == r0) goto L_1112dc;
        r2 = (((r1 + 0) != 0) ? (r1 + 4) : r1);
        r5 = ((r3 == 0) ? 0 : r5);
        if (r3 != 0) {
            t3 = *G<u32>(r3);
            r5 = ((t3 != 0) ? (t3 - 4) : t3);
        }
        if (r5 == r1) {
            r1 = r4;
            goto L_1112dc;
        }
        t4 = *G<u32>(r2 + 4);
        r1 = t4;
        if (t4 == 0) goto L_1112dc;
        cnd_1112c8 = r1 != 4;
        r1 = r1 - 4;
        if (cnd_1112c8) goto L_111280;
    }
    r0 = r1;
L_1112d4:
    return r0;
L_1112dc:
    r0 = r1;
    if (r1 == 0) goto L_1112d4;
    t5 = *G<u32>(r0 + 4);
    if (t5 == (r0 + 4)) { *G<u32>(r12) = r4; }
    r1 = t5;
    r2 = r0 + 4;
    if (t5 != (r0 + 4)) {
        if (r3 == r2) { t6 = *G<u32>(r3 + 4); }
        if (r3 == r2) { *G<u32>(r12) = ((r3 == r2) ? t6 : r3); }
        *G<u32>(*G<u32>(r2 + 4)) = r1;
        t8 = *G<u32>(r2);
        t9 = *G<u32>(r2 + 4);
        *G<u32>(t8 + 4) = t9;
        r3 = t9;
        r1 = t8;
    }
    *G<u32>(r2 + 4) = r4;
    *G<u32>(r2) = r4;
    *G<u32>(r0 + 0xc) = r4;
    return r0;
}

// 0x114be4: machine-generated draft
// not decompiled yet: sub_114C8C, sub_114D1C, sub_114F24, sub_114F48, sub_114F6C, sub_114F74
GFUNC(0x114be4, u32, sub_114BE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r12{};
    u32 fl_114be4a{}, fl_114be4b{}, fl_114bf0a{}, fl_114bf0b{}, fl_114bfca{}, fl_114bfcb{}, fl_114c48a{}, fl_114c48b{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    fl_114be4a = r12;
    fl_114be4b = 0x8d;
    if (r12 == 0x8d) return sub_114F48(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((s32)fl_114be4a > (s32)fl_114be4b) return sub_114C8C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    fl_114bf0a = r12;
    fl_114bf0b = 0x77;
    if (r12 == 0x77) return sub_114F48(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((s32)fl_114bf0a <= (s32)fl_114bf0b) {
        fl_114bfca = r12;
        fl_114bfcb = 0x6c;
        if (r12 == 0x6c) return sub_114F48(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        if ((s32)fl_114bfca <= (s32)fl_114bfcb) {
            if (r12 == 0x61) return sub_114F48(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            if (r12 == 0x63) return sub_114F6C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            if (r12 == 0x64) return sub_114F74(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            if (r12 != 0x66) return sub_114D1C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            return sub_114F24(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        }
        if (r12 == 0x6e) return sub_114F6C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        if (r12 == 0x6f) return sub_114F74(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        if (r12 != 0x71) return sub_114D1C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        return sub_114F24(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    }
    fl_114c48a = r12;
    fl_114c48b = 0x82;
    if (r12 == 0x82) return sub_114F48(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((s32)fl_114c48a <= (s32)fl_114c48b) {
        if (r12 == 0x79) return sub_114F6C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        if (r12 == 0x7a) return sub_114F74(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        if (r12 != 0x7c) return sub_114D1C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        return sub_114F24(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    }
    if (r12 == 0x84) return sub_114F6C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    if (r12 == 0x85) return sub_114F74(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    if (r12 != 0x87) return sub_114D1C(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return sub_114F24(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
}

// 0x11f438: machine-generated draft
// not decompiled yet: sub_1291A8, sub_204D24, sub_204D30
GFUNC(0x11f438, u32, sub_11F438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_204D30();
    r0 = ((t1 == 0) ? 0x202bf8 : t1);
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_204D24();
        return sub_1291A8(t2);
    }
    return r0;
}

// 0x12006c: machine-generated draft
// not decompiled yet: sub_129C10, sub_200644
GFUNC(0x12006c, u32, sub_12006C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(0x2f0610);
    r4 = 0x2f0610;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_200644(*G<u8>(r4 + 1));
        r0 = t3;
        r1 = 0xc9405001;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0xc9405001) {
            return sub_129C10(*G<u8>(r4 + 1));
        }
    }
    return r0;
}

// 0x122d54: machine-generated draft
GFUNC(0x122d54, u32, sub_122D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_122d70{}, cnd_122d84{}, cnd_122db0{}, cnd_122dc4{}, cnd_122df0{}, cnd_122e04{};
    t1 = *G<u32>(r0 + 0x6c);
    t2 = *G<u32>(r0 + 0x70);
    r1 = t1;
    r3 = 0;
    r2 = t2 - t1;
    r12 = (u32)((s32)(t2 - t1) >> 2);
    if ((s32)(u32)((s32)(t2 - t1) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_122d70 = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_122d70)) {
        L_122d84:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_122d84 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_122d84) goto L_122d84;
        }
    }
    t3 = *G<u32>(r0 + 0x80);
    t4 = *G<u32>(r0 + 0x84);
    r1 = t3;
    r3 = 0;
    r2 = t4 - t3;
    r12 = (u32)((s32)(t4 - t3) >> 2);
    if ((s32)(u32)((s32)(t4 - t3) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_122db0 = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_122db0)) {
        L_122dc4:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_122dc4 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_122dc4) goto L_122dc4;
        }
    }
    t5 = *G<u32>(r0 + 0x90);
    t6 = *G<u32>(r0 + 0x94);
    r1 = t5;
    r0 = t6 - t5;
    r2 = 0;
    r3 = (u32)((s32)(t6 - t5) >> 2);
    if ((s32)(u32)((s32)(t6 - t5) >> 2) > (s32)0) {
        if ((s32)(r0 << 0x1d) < (s32)0) { *G<u32>(r1) = r2; }
        cnd_122df0 = (u32)((s32)r0 >> 3) == 0;
        r3 = r0 << 0x1d;
        r1 = (((s32)(r0 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r0 = (u32)((s32)r0 >> 3);
        if (!(cnd_122df0)) {
        L_122e04:
            *G<u32>(r1) = r2;
            *G<u32>(r1 + 4) = r2;
            cnd_122e04 = r0 != 1;
            r1 = r1 + 8;
            r0 = r0 - 1;
            if (cnd_122e04) goto L_122e04;
        }
    }
    return r0;
}

// 0x123768: machine-generated draft
GFUNC(0x123768, u32, sub_123768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 15, r1, 1, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x124df0: machine-generated draft
GFUNC(0x124df0, u32, sub_124DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_124f04{}, cnd_124f14{}, cnd_124f20{}, cnd_124f30{}, cnd_124f3c{}, cnd_124f4c{}, cnd_124f58{}, cnd_124f64{}, cnd_124f70{}, cnd_124f7c{}, cnd_125000{};
    u32 fl_124ef0a{}, fl_124ef0b{}, fl_124f04a{}, fl_124f04b{}, fl_124f9ca{}, fl_124f9cb{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(0x2f04cc);
    f0 = (float)(s32)r2 * 0.5f;
    f1 = 0.5f;
    r0 = f2u(((float)(s32)r2 * 0.5f));
    r4 = t1;
    r1 = f2u(((float)(s32)r2 * 0.5f)) & 0x7fffffff;
    if ((f2u(((float)(s32)r2 * 0.5f)) & 0x7fffffff) != 0) {
        r1 = ((r0 << 1) >> 0x18) - 0x40;
    }
    t2 = *G<u32>(0x2f01a8);
    t3 = (((s32)r1 >= (s32)0) ? ((((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1) | ((r0 >> 0x1f) << 0x17)) : (((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1));
    t4 = *G<u32>(0x2f01ac);
    r12 = t2;
    r5 = 0x2f01a8;
    r7 = 0x2f01ac;
    r1 = (((s32)r1 < (s32)0) ? ((r0 >> 0x1f) << 0x17) : t3);
    r0 = t4;
    if (t2 < t4) {
        *G<u32>(r12) = r1;
        *G<u32>(r12 + 4) = 0xf0041;
        *G<u32>(r5) = r12 + 8;
        r6 = 0xf0041;
        r8 = r12 + 8;
    }
    f0 = (float)(s32)r3 * f1;
    r0 = f2u(((float)(s32)r3 * f1));
    r1 = f2u(((float)(s32)r3 * f1)) & 0x7fffffff;
    if ((f2u(((float)(s32)r3 * f1)) & 0x7fffffff) != 0) {
        r1 = ((r0 << 1) >> 0x18) - 0x40;
    }
    t5 = *G<u32>(r5);
    t6 = (((s32)r1 >= (s32)0) ? ((((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1) | ((r0 >> 0x1f) << 0x17)) : (((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1));
    t7 = *G<u32>(r7);
    r12 = t5;
    r1 = (((s32)r1 < (s32)0) ? ((r0 >> 0x1f) << 0x17) : t6);
    r0 = t7;
    if (t5 < t7) {
        *G<u32>(r12) = r1;
        *G<u32>(r12 + 4) = 0xf0043;
        *G<u32>(r5) = r12 + 8;
        r6 = 0xf0043;
        r8 = r12 + 8;
    }
    if (!((r2 == 0) || (r3 == 0))) {
        *G<u32>(fr + 0) = r2;
        *G<u32>(fr + 4) = r3;
        r14 = 0x36999999;
        f1 = 2.0f;
        r0 = 0;
        r12 = fr + 0;
        r8 = 0x42;
    L_124ef0:
        t8 = *G<u32>(r12 + (r0 << 2));
        if (t8 == 0x280) { *G<u32>(r12 + (r0 << 2)) = r14; }
        fl_124ef0a = t8;
        fl_124ef0b = 0x280;
        r1 = t8;
        if (t8 != 0x280) {
            if ((s32)fl_124ef0a <= (s32)fl_124ef0b) {
                cnd_124f04 = r1 == 0x190;
                fl_124f04a = r1;
                fl_124f04b = 0x190;
                r1 = ((r1 == 0x190) ? 0x3747ae14 : r1);
                if (cnd_124f04) goto L_124fd4;
                if ((s32)fl_124f04a <= (s32)fl_124f04b) {
                    cnd_124f14 = r1 == 0xf0;
                    r1 = ((r1 == 0xf0) ? 0x38111111 : r1);
                    if (cnd_124f14) goto L_124fd4;
                    cnd_124f20 = r1 == 0x140;
                    r1 = ((r1 == 0x140) ? 0x37999999 : r1);
                    if (cnd_124f20) goto L_124fd4;
                    goto L_124f7c;
                }
                cnd_124f30 = r1 == 0x1e0;
                r1 = ((r1 == 0x1e0) ? 0x37111111 : r1);
                if (cnd_124f30) goto L_124fd4;
                cnd_124f3c = r1 == 0x258;
                r1 = ((r1 == 0x258) ? 0x36b4e81b : r1);
                if (cnd_124f3c) goto L_124fd4;
            } else {
                cnd_124f4c = r1 == 0x320;
                r1 = ((r1 == 0x320) ? 0x3647ae14 : r1);
                if (cnd_124f4c) goto L_124fd4;
                cnd_124f58 = r1 == 0x400;
                r1 = ((r1 == 0x400) ? 0x36000000 : r1);
                if (cnd_124f58) goto L_124fd4;
                cnd_124f64 = r1 == 0x4b0;
                r1 = ((r1 == 0x4b0) ? 0x35b4e81b : r1);
                if (cnd_124f64) goto L_124fd4;
                cnd_124f70 = r1 == 0x500;
                r1 = ((r1 == 0x500) ? 0x35999999 : r1);
                if (cnd_124f70) goto L_124fd4;
            }
        L_124f7c:
            t9 = (((f2u((f1 / (float)r1)) & 0x7fffffff) == 0) ? (f2u((f1 / (float)r1)) << 9) : r6);
            cnd_124f7c = (f2u((f1 / (float)r1)) & 0x7fffffff) == 0;
            f0 = f1 / (float)r1;
            f2 = (float)r1;
            r9 = f2u((f1 / (float)r1));
            r6 = (((f2u((f1 / (float)r1)) & 0x7fffffff) == 0) ? (t9 >> 9) : t9);
            r1 = f2u((f1 / (float)r1)) & 0x7fffffff;
            if (!(cnd_124f7c)) {
                t10 = (((s32)(((r9 << 1) >> 0x18) - 0x40) < (s32)0) ? (r9 >> 0x1f) : (((r9 << 1) >> 0x18) - 0x40));
                fl_124f9ca = ((r9 << 1) >> 0x18) - 0x40;
                fl_124f9cb = 0;
                r1 = (((s32)(((r9 << 1) >> 0x18) - 0x40) < (s32)0) ? (t10 << 0x1e) : t10);
                r6 = (r9 << 9) >> 9;
                if ((s32)(((r9 << 1) >> 0x18) - 0x40) < (s32)0) goto L_124fcc;
            }
            r1 = (r6 | (r1 << 0x17)) | ((r9 >> 0x1f) << 0x1e);
            r9 = r9 >> 0x1f;
        L_124fcc:
            *G<u32>(r12 + (r0 << 2)) = r1;
            r1 = r1 << 1;
        L_124fd4:
            *G<u32>(r12 + (r0 << 2)) = r1;
        }
        t11 = *G<u32>(r7);
        t12 = *G<u32>(r5);
        r6 = t11;
        r1 = t12;
        if (t12 < t11) {
            t13 = *G<u32>(r12 + (r0 << 2));
            *G<u32>(r1) = t13;
            *G<u32>(r1 + 4) = (r8 + (r0 << 1)) | 0xf0000;
            *G<u32>(r5) = r1 + 8;
            r9 = t13;
            r10 = (r8 + (r0 << 1)) | 0xf0000;
            r11 = r1 + 8;
        }
        cnd_125000 = (s32)(r0 + 1) < (s32)2;
        r0 = r0 + 1;
        if (cnd_125000) goto L_124ef0;
    }
    t14 = *G<u32>(r7);
    t15 = *G<u32>(r5);
    r0 = t14;
    r1 = t15;
    if (t15 < t14) {
        t16 = *G<u32>(fr + 0x10);
        t17 = *G<u32>(fr + 0xc);
        *G<u32>(r1) = t17 | (t16 << 0x10);
        *G<u32>(r1 + 4) = 0xf0068;
        *G<u32>(r5) = r1 + 8;
        r6 = t17 | (t16 << 0x10);
        r12 = r1 + 8;
        r7 = 0xf0068;
    }
    t18 = *G<u32>(fr + 0xc);
    t19 = *G<u8>(r4 + 0x30);
    *G<u32>(r4 + 0x20) = t18;
    t20 = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x24) = t20;
    *G<u32>(r4 + 0x28) = r2;
    *G<u32>(r4 + 0x2c) = r3;
    if (t19 == 0) { *G<u8>(r4 + 0x30) = ((t19 == 0) ? 1 : t20); }
    return ((t19 == 0) ? 1 : t20);
}

// 0x127038: machine-generated draft
// not decompiled yet: sub_12E0FC, sub_136580, sub_1FEB48, sub_1FEBC0, sub_1FEC30, sub_20140C, sub_201654, sub_202F40, sub_2057EC, sub_209E88
GFUNC(0x127038, u32, sub_127038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t100{}, t101{}, t102{}, t105{}, t106{}, t107{}, t109{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t127{}, t129{}, t130{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t15{}, t150{}, t151{}, t152{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t43{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t61{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t77{}, t79{}, t8{}, t84{}, t85{}, t86{}, t87{}, t90{}, t92{}, t93{}, t95{}, t97{}, t98{}, t99{};
    float t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t39{}, t40{}, t45{}, t57{}, t58{}, t63{}, t75{}, t76{}, t81{}, t88{}, t89{}, t94{};
    bool cnd_127158{}, cnd_1271a4{}, cnd_1274f8{}, cnd_127550{}, cnd_1275a4{}, cnd_1275f8{}, cnd_12761c{}, cnd_127724{}, cnd_127748{};
    u32 fl_127748a{}, fl_127748b{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x5c);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x98); }
    if ((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) { t3 = *G<u32>(r0 + 0x7c); }
    t4 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : ((t1 == 0) ? t2 : t1));
    r6 = r0;
    r7 = r2;
    r9 = r1;
    f16 = f0;
    f17 = f1;
    r0 = t4;
    if (!(((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) && (t4 == 0))) {
        t5 = *G<u32>(r6 + 0x48);
        *G<float>(r6 + 0x8c) = f16;
        r0 = t5;
        if ((t5 & 2) != 0) {
            t6 = (u32)sub_20140C(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(r6 + 0xb4);
        r0 = t7;
        r11 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(r6 + 0xb0);
            t11 = vcall(t8, 4, *G<u32>(*G<u32>(t8) + 0x10), r2, r3);
            t156 = xr.s3;
            t155 = xr.s2;
            t154 = xr.s1;
            t153 = xr.s0;
            t12 = *G<u32>(r6 + 0xb0);
            *G<u32>(t12 + 0x18) = *G<u32>(t12 + 0x14);
            t14 = *G<u32>(r6 + 0xb4);
            *G<u32>(r6 + 0x64) = t14;
            *G<u32>(r6 + 0xb4) = r11;
            t15 = *G<u32>(r6 + 0x5c);
            t16 = *G<u32>(t15 + 0x28);
            t17 = *G<u32>(t15 + 0x22c);
            r0 = t16;
            r1 = t17;
            r2 = t14;
            r3 = 0;
            r14 = 0;
            f0 = t153;
            f1 = t154;
            f2 = t155;
            f3 = t156;
            if ((s32)t17 >= (s32)0) {
                t18 = *G<u32>(r0 + 0xc);
                t19 = *G<u32>(r0 + 0x10);
                r4 = t18;
                r12 = t19 - t18;
                if ((s32)r1 < (s32)(u32)((s32)(t19 - t18) >> 2)) {
                    t20 = *G<u32>(r0 + 0x28);
                    r12 = t20;
                    if ((s32)t20 > (s32)0) {
                        t21 = *G<u32>(r0 + 0x1c);
                        *G<u32>(t21 + (((r1 * r12) + r3) << 2)) = r2;
                        r1 = (r1 * r12) + r3;
                        r0 = t21;
                    }
                }
            }
        }
        t22 = *G<u32>(r6 + 0x5c);
        r0 = t22;
        r10 = 1;
        r5 = 0;
        if (t22 != 0) {
            t23 = *G<u8>(r6 + 0x124);
            r3 = t23;
            r1 = r9;
            if (t23 != 0) {
                if ((s32)(r3 & 1) > (s32)0) { t24 = *G<u32>(r1); }
                r0 = r3 & 1;
                r12 = (((s32)(r3 & 1) > (s32)0) ? t24 : r12);
                r2 = 0;
                if ((s32)(r3 & 1) > (s32)0) {
                L_127140:
                    t25 = *G<u32>((r6 + (r2 << 3)) + 0x128);
                    r4 = t25;
                    if (r12 == t25) {
                        r0 = r6 + (r2 << 3);
                        goto L_127184;
                    }
                    cnd_127158 = (s32)r0 > (s32)(r2 + 1);
                    r2 = r2 + 1;
                    if (cnd_127158) goto L_127140;
                }
                if ((s32)r3 > (s32)r0) { t26 = *G<u32>(r1); }
                r2 = (((s32)r3 > (s32)r0) ? t26 : r2);
                if ((s32)r3 <= (s32)r0) goto L_1271b0;
            L_127170:
                t27 = *G<u32>((r6 + (r0 << 3)) + 0x128);
                r12 = r6 + (r0 << 3);
                r4 = t27;
                if (r2 != t27) goto L_12718c;
                r0 = r6 + (r0 << 3);
            L_127184:
                r1 = r0 + 0x12c;
                goto L_1271b0;
            L_12718c:
                t28 = *G<u32>(r12 + 0x130);
                r12 = t28;
                if (r2 == t28) {
                    r1 = (r6 + (r0 << 3)) + 0x134;
                    r0 = r6 + (r0 << 3);
                } else {
                    cnd_1271a4 = (s32)r3 > (s32)(r0 + 2);
                    r0 = r0 + 2;
                    if (cnd_1271a4) goto L_127170;
                }
            }
        L_1271b0:
            t29 = (u32)sub_201654(0, r1, r6 + 0x60);
            r8 = r1;
            r2 = 0;
            r0 = t29;
            r3 = 0;
            r14 = 0;
            f18 = 0.0f;
            r4 = t29;
            if (t29 != 0) {
                *G<u8>(r6 + 0x94) = ((r8 == r9) ? 0 : ((r8 != r9) ? 1 : r1));
                t31 = (u32)sub_136580(*G<u32>(r6 + 0x5c), ((r8 == r9) ? 0 : ((r8 != r9) ? 1 : r1)), 0, 0, f0, f1, 0, 0, f2, f3);
                t32 = *G<u32>(r6 + 0x5c);
                t33 = *G<u32>(t32 + 0x28);
                t34 = *G<u32>(t32 + 0x22c);
                r1 = t34;
                r0 = t33;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)t34 >= (s32)0) {
                    t35 = *G<u32>(r0 + 0x10);
                    t36 = *G<u32>(r0 + 0xc);
                    r3 = t35 - t36;
                    r12 = t36;
                    if ((s32)r1 < (s32)(u32)((s32)(t35 - t36) >> 2)) {
                        t37 = *G<u32>(r0 + 0x28);
                        r3 = t37;
                        if ((s32)t37 > (s32)0) {
                            t38 = *G<u32>(r0 + 0x1c);
                            *G<u32>(t38 + (((r1 * r3) + r2) << 2)) = r4;
                            r1 = (r1 * r3) + r2;
                            r0 = t38;
                        }
                    }
                }
                t39 = *G<float>(r4 + 0x44);
                t40 = *G<float>(r4 + 0x48);
                t41 = *G<u32>(r4 + 0x4c);
                t43 = fcallx(t41, *G<u32>(r4 + 0x50), t41, r2, r3, t39, t40, 0, 0, f17);
                t159 = xr.s3;
                t158 = xr.s2;
                t157 = xr.s1;
                t45 = xr.s0;
                *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x38);
                *G<float>(r4 + 0x38) = t45;
                *G<u8>(r4 + 0x58) = r10;
                *G<float>(r4 + 0x40) = f16;
                r1 = 0;
                f2 = t158;
                f0 = t45;
                f1 = t157;
                r0 = r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f3 = t159;
                if (f16 == f18) {
                    t48 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                    t163 = xr.s3;
                    t162 = xr.s2;
                    t161 = xr.s1;
                    t160 = xr.s0;
                    r1 = 0;
                    r0 = t48;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t160;
                    f1 = t161;
                    f2 = t162;
                    f3 = t163;
                }
                if (r7 != 0) {
                    r0 = ((r7 == 1) ? 0x12f868 : r0);
                    if (r7 != 1) {
                        r0 = ((r7 == 2) ? 0x12f7fc : r0);
                        if (r7 != 2) goto L_127298;
                    }
                    *G<u32>(r4 + 0x4c) = r0;
                    *G<u8>(r4 + 0x58) = r10;
                }
            L_127298:
                *G<u32>(r6 + 0x64) = r4;
                r5 = 1;
            }
            t49 = (u32)sub_201654(0, r9, r6 + 0x68);
            r2 = 0;
            r1 = r9;
            r0 = t49;
            r3 = 0;
            r14 = 0;
            r4 = t49;
            if (t49 != 0) {
                t50 = *G<u32>(r6 + 0x5c);
                t51 = *G<u32>(t50 + 0x28);
                t52 = *G<u32>(t50 + 0x14c);
                r1 = t52;
                r2 = 0;
                r0 = t51;
                if ((s32)t52 >= (s32)0) {
                    t53 = *G<u32>(r0 + 0x10);
                    t54 = *G<u32>(r0 + 0xc);
                    r3 = t53 - t54;
                    r12 = t54;
                    if ((s32)r1 < (s32)(u32)((s32)(t53 - t54) >> 2)) {
                        t55 = *G<u32>(r0 + 0x28);
                        r3 = t55;
                        if ((s32)t55 > (s32)0) {
                            t56 = *G<u32>(r0 + 0x1c);
                            *G<u32>(t56 + (((r1 * r3) + r2) << 2)) = r4;
                            r1 = (r1 * r3) + r2;
                            r0 = t56;
                        }
                    }
                }
                t57 = *G<float>(r4 + 0x44);
                t58 = *G<float>(r4 + 0x48);
                t59 = *G<u32>(r4 + 0x4c);
                t61 = fcallx(t59, *G<u32>(r4 + 0x50), t59, r2, r3, t57, t58, 0, 0, f17);
                t166 = xr.s3;
                t165 = xr.s2;
                t164 = xr.s1;
                t63 = xr.s0;
                *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x38);
                *G<float>(r4 + 0x38) = t63;
                *G<u8>(r4 + 0x58) = r10;
                *G<float>(r4 + 0x40) = f16;
                r1 = 0;
                f2 = t165;
                f0 = t63;
                f1 = t164;
                r0 = r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f3 = t166;
                if (f16 == f18) {
                    t66 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                    t170 = xr.s3;
                    t169 = xr.s2;
                    t168 = xr.s1;
                    t167 = xr.s0;
                    r1 = 0;
                    r0 = t66;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t167;
                    f1 = t168;
                    f2 = t169;
                    f3 = t170;
                }
                if (r7 != 0) {
                    r0 = ((r7 == 1) ? 0x12f868 : r0);
                    if (r7 != 1) {
                        r0 = ((r7 == 2) ? 0x12f7fc : r0);
                        if (r7 != 2) goto L_127370;
                    }
                    *G<u32>(r4 + 0x4c) = r0;
                    *G<u8>(r4 + 0x58) = r10;
                }
            L_127370:
                *G<u32>(r6 + 0x6c) = r4;
                r5 = 1;
            }
            t67 = (u32)sub_201654(0, r9, r6 + 0x70);
            r2 = 0;
            r1 = r9;
            r0 = t67;
            r3 = 0;
            r14 = 0;
            r4 = t67;
            if (t67 != 0) {
                t68 = *G<u32>(r6 + 0x5c);
                t69 = *G<u32>(t68 + 0x28);
                t70 = *G<u32>(t68 + 0x154);
                r1 = t70;
                r2 = 0;
                r0 = t69;
                if ((s32)t70 >= (s32)0) {
                    t71 = *G<u32>(r0 + 0x10);
                    t72 = *G<u32>(r0 + 0xc);
                    r3 = t71 - t72;
                    r12 = t72;
                    if ((s32)r1 < (s32)(u32)((s32)(t71 - t72) >> 2)) {
                        t73 = *G<u32>(r0 + 0x28);
                        r3 = t73;
                        if ((s32)t73 > (s32)0) {
                            t74 = *G<u32>(r0 + 0x1c);
                            *G<u32>(t74 + (((r1 * r3) + r2) << 2)) = r4;
                            r1 = (r1 * r3) + r2;
                            r0 = t74;
                        }
                    }
                }
                t75 = *G<float>(r4 + 0x44);
                t76 = *G<float>(r4 + 0x48);
                t77 = *G<u32>(r4 + 0x4c);
                t79 = fcallx(t77, *G<u32>(r4 + 0x50), t77, r2, r3, t75, t76, 0, 0, f17);
                t173 = xr.s3;
                t172 = xr.s2;
                t171 = xr.s1;
                t81 = xr.s0;
                *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x38);
                *G<float>(r4 + 0x38) = t81;
                *G<u8>(r4 + 0x58) = r10;
                *G<float>(r4 + 0x40) = f16;
                r1 = 0;
                f2 = t172;
                f0 = t81;
                f1 = t171;
                r0 = r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f3 = t173;
                if (f16 == f18) {
                    t84 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
                    t177 = xr.s3;
                    t176 = xr.s2;
                    t175 = xr.s1;
                    t174 = xr.s0;
                    r1 = 0;
                    r0 = t84;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t174;
                    f1 = t175;
                    f2 = t176;
                    f3 = t177;
                }
                if (r7 != 0) {
                    r0 = ((r7 == 1) ? 0x12f868 : r0);
                    if (r7 != 1) {
                        r0 = ((r7 == 2) ? 0x12f7fc : r0);
                        if (r7 != 2) goto L_127448;
                    }
                    *G<u32>(r4 + 0x4c) = r0;
                    *G<u8>(r4 + 0x58) = r10;
                }
            L_127448:
                *G<u32>(r6 + 0x74) = r4;
                r5 = 1;
            }
        }
        t85 = *G<u32>(r6 + 0x7c);
        r0 = t85;
        if (t85 != 0) {
            t86 = (u32)sub_12E0FC(r6, r9, 0, 0, f16, f1, 0, 0, f2, f3);
            t87 = *G<u32>(r6 + 0x80);
            r1 = 0;
            r0 = t86;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t87;
            r5 = t86;
            if (t87 != 0) {
                t88 = *G<float>(r4 + 0x44);
                t89 = *G<float>(r4 + 0x48);
                t90 = *G<u32>(r4 + 0x4c);
                t92 = fcallx(t90, *G<u32>(r4 + 0x50), t90, r2, r3, t88, t89, 0, 0, f17);
                t180 = xr.s3;
                t179 = xr.s2;
                t178 = xr.s1;
                t94 = xr.s0;
                t93 = *G<u32>(r4 + 0x38);
                *G<float>(r4 + 0x38) = t94;
                *G<u32>(r4 + 0x3c) = t93;
                *G<u8>(r4 + 0x58) = r10;
                r1 = 0;
                f2 = t179;
                f0 = t94;
                f1 = t178;
                r0 = t93;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f3 = t180;
            }
            t95 = *G<u32>(r6 + 0x7c);
            r0 = t95;
            if (t95 != 0) {
                t97 = (u32)sub_1FEC30(*G<u32>(r0 + 0x28), 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t97;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t98 = *G<u32>(r6 + 0x98);
        r0 = t98;
        if (t98 != 0) {
            t99 = *G<u8>(r6 + 0x96);
            r0 = t99;
            r7 = 0;
            if (t99 > 0) {
            L_1274d8:
                t100 = *G<u32>(r6 + 0x9c);
                t101 = *G<u32>(t100 + (r7 << 2));
                *G<u8>(fr + 0) = r10;
                *G<u32>(fr + 4) = fr + 0;
                t102 = *G<u32>(t101 + 0x224);
                r1 = t100;
                r4 = 0;
                r5 = t101;
                r0 = t102;
                if ((s32)t102 > (s32)0) {
                L_1274f8:
                    t105 = (u32)sub_202F40(fr + 4, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                    t106 = *G<u32>(r5 + 0x224);
                    cnd_1274f8 = (s32)t106 > (s32)(r4 + 1);
                    r0 = t106;
                    r1 = 0;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_1274f8) goto L_1274f8;
                }
                t107 = (u32)(s32)*G<s8>(fr + 0);
                r0 = t107;
                if ((t107 ^ 1) != 0) {
                    *G<u32>(r6 + 0x48) = *G<u32>(r6 + 0x48) & 0xfff3ffff;
                    t109 = *G<u8>(r6 + 0x95);
                    r0 = t109;
                    r4 = 0;
                    if (t109 > 0) goto L_127574;
                    goto L_12760c;
                }
                t110 = *G<u8>(r6 + 0x96);
                cnd_127550 = t110 > ((r7 + 1) & 0xff);
                r0 = t110;
                r1 = r7 + 1;
                r7 = (r7 + 1) & 0xff;
                if (cnd_127550) goto L_1274d8;
            }
            t111 = *G<u32>(r6 + 0x48);
            r0 = t111;
            if ((t111 & 0x30000) == 0) goto L_127644;
            goto L_127770;
        L_127574:
            t113 = *G<u32>(*G<u32>(r6 + 0x98) + ((r4 + (r4 << 1)) << 2));
            t114 = *G<u32>(t113 + 0xc);
            r0 = t114;
            r1 = r4 + (r4 << 1);
            r2 = t113;
            if (t114 != 0) {
                t115 = *G<u32>(r6 + 0x50);
                *G<u32>(fr + 8) = r2;
                t116 = *G<u32>(t115 + 0x18);
                t117 = *G<u32>(t115 + 0x1c);
                r0 = t116;
                r5 = t115 + 0x14;
                r12 = t117;
                r1 = t117;
            L_1275a4:
                if (r0 != r1) { t118 = *G<u32>(r0); }
                t119 = (((r0 != r1) && (((r0 != r1) ? t118 : r3) != r2)) ? (r0 + 4) : r0);
                cnd_1275a4 = (r0 != r1) && (((r0 != r1) ? t118 : r3) != r2);
                r3 = ((r0 != r1) ? t118 : r3);
                r0 = t119;
                if (cnd_1275a4) goto L_1275a4;
                if (r0 != r12) {
                    t120 = (u32)sub_1FEBC0(r0 + 4, r12, r0, fr + 8);
                    r7 = r0 + 4;
                    r2 = 0;
                    r3 = fr + 8;
                    r1 = 0;
                    r14 = 0;
                    r0 = t120;
                }
                t121 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = r0;
                if (((t121 == r0) ? 0 : ((t121 != r0) ? 1 : t121)) != 0) { t122 = *G<u32>(fr + 8); }
                if (((t121 == r0) ? 0 : ((t121 != r0) ? 1 : t121)) != 0) { *G<u32>(((((t121 == r0) ? 0 : ((t121 != r0) ? 1 : t121)) != 0) ? t122 : r0) + 0xc) = r11; }
                r1 = ((t121 == r0) ? 0 : ((t121 != r0) ? 1 : t121));
                r0 = ((((t121 == r0) ? 0 : ((t121 != r0) ? 1 : t121)) != 0) ? t122 : r0);
            }
            t123 = *G<u8>(r6 + 0x95);
            cnd_1275f8 = t123 > ((r4 + 1) & 0xff);
            r0 = t123;
            r1 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1275f8) goto L_127574;
        L_12760c:
            t124 = *G<u8>(r6 + 0x96);
            r0 = 0;
            if ((s32)t124 > (s32)0) {
            L_12761c:
                *G<u8>(*G<u32>(*G<u32>(r6 + 0x9c) + (r0 << 2)) + 0x1f6) = r11;
                t127 = *G<u8>(r6 + 0x96);
                cnd_12761c = (s32)t127 > (s32)(r0 + 1);
                r1 = t127;
                r0 = r0 + 1;
                if (cnd_12761c) goto L_12761c;
            }
            r0 = *G<u32>(r6 + 0x48) | 0x30000;
            goto L_12776c;
        L_127644:
            *G<u32>(r6 + 0x48) = r0 & 0xfff3ffff;
            t129 = (u32)sub_1FEB48(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t130 = *G<u8>(r6 + 0x95);
            r0 = t130;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            if (t130 > 0) {
            L_127664:
                t132 = *G<u32>(*G<u32>(r6 + 0x98) + ((r4 + (r4 << 1)) << 2));
                t133 = *G<u32>(t132 + 0xc);
                r0 = t133;
                r1 = t132;
                if (t133 == 0) {
                    t134 = *G<u32>(r6 + 0x50);
                    t135 = *G<u32>(t134 + 0xc);
                    r7 = t134;
                    r5 = r1;
                    r0 = t135;
                    if (t135 != 0) {
                        if (r0 == r1) goto L_127724;
                        t136 = (u32)sub_209E88(r0, r1);
                        r0 = t136;
                        r14 = 0;
                        if (t136 != 0) goto L_127724;
                    }
                    t137 = *G<u32>(r5 + 0xc);
                    r0 = t137;
                    r8 = r5;
                    r7 = r7 + 0x10;
                    if (t137 == 0) {
                        t138 = *G<u32>(r7 + 0xc);
                        t139 = *G<u32>(r7 + 8);
                        t140 = *G<u32>(r7 + 0x10);
                        r2 = t138 - t139;
                        r3 = t139;
                        r1 = t140 & 0x3fffffff;
                        r5 = r7 + 4;
                        r0 = 1;
                        if ((s32)(t140 & 0x3fffffff) <= (s32)(u32)((s32)(t138 - t139) >> 2)) {
                            t141 = ((r1 != 0) ? (((r1 == 0) ? 1 : r1) << 1) : ((r1 == 0) ? 1 : r1));
                            t142 = (u32)sub_2057EC(r5, t141, 0, 0, f0, f1);
                            r1 = 0;
                            r0 = t142;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t142 == 0) goto L_127724;
                        }
                        t143 = *G<u32>(r5 + 8);
                        if (t143 != 0) { *G<u32>(t143) = r8; }
                        t144 = *G<u32>(r5 + 8);
                        *G<u32>(r5 + 8) = t144 + 4;
                        if (r0 != 0) { t145 = *G<u32>(r7); }
                        if (r0 != 0) { *G<u32>(r8 + 0xc) = ((r0 != 0) ? t145 : r0); }
                        r1 = t144 + 4;
                        r0 = ((r0 != 0) ? t145 : r0);
                    }
                }
            L_127724:
                t146 = *G<u8>(r6 + 0x95);
                cnd_127724 = t146 > ((r4 + 1) & 0xff);
                r1 = t146;
                r0 = r4 + 1;
                r4 = (r4 + 1) & 0xff;
                if (cnd_127724) goto L_127664;
            }
            t147 = *G<u8>(r6 + 0x96);
            r0 = 0;
            if ((s32)t147 > (s32)0) {
            L_127748:
                *G<u8>(*G<u32>(*G<u32>(r6 + 0x9c) + (r0 << 2)) + 0x1f6) = r10;
                t150 = *G<u8>(r6 + 0x96);
                cnd_127748 = (s32)t150 > (s32)(r0 + 1);
                fl_127748a = t150;
                fl_127748b = r0 + 1;
                r1 = t150;
                r0 = r0 + 1;
                if (cnd_127748) goto L_127748;
            }
            t151 = *G<u32>(r6 + 0x48);
            r0 = t151 | 0x100;
        L_12776c:
            *G<u32>(r6 + 0x48) = r0;
        L_127770:
            r5 = 1;
        }
        if (r9 != 0) { t152 = *G<u32>(r9); }
        if (r9 != 0) { *G<u32>(r6 + 0x90) = ((r9 != 0) ? t152 : r0); }
        r0 = r5;
    }
    return r0;
}

// 0x1283a4: machine-generated draft
// not decompiled yet: sub_2064AC
EXTRA_RESULTS(0x1283a4, 2)
GFUNC(0x1283a4, u32, sub_1283A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    r4 = r3;
    r8 = r0;
    r9 = 0xe0e046c1;
    r7 = r2;
    if ((s32)r3 >= (s32)0) {
        t1 = *G<u32>(r8 + 0xc);
        t2 = *G<u32>(r8 + 0x10);
        t3 = r4;
        t4 = t2;
        t5 = ((r7 >= t1) ? 0 : 1);
        r1 = r7 - t1;
        r0 = (t3 - t4) - t5;
        if ((((s64)(s32)t3 - (s32)t4 - t5) < 0)) goto L_12842c;
        t7 = (u32)sub_2064AC(fr + 0, *G<u32>(r8) & 0xfffffffe, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t7;
        r1 = t7 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t7 & 0x80000000) < 0)) {
            t8 = *G<u32>(fr + 4);
            t9 = *G<u32>(fr + 0);
            *G<u32>(r8 + 0x10) = t8;
            *G<u32>(r8 + 0xc) = t9;
            r5 = t8;
            r6 = t9;
        } else {
            *G<u32>(r8 + 0xc) = 0;
            *G<u32>(r8 + 0x10) = 0;
            r1 = 0;
        }
        r1 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) goto L_128424;
        t10 = r5;
        t11 = r4;
        t12 = ((r6 >= r7) ? 0 : 1);
        r0 = (t10 - t11) - t12;
        if ((((s64)(s32)t10 - (s32)t11 - t12) >= 0)) goto L_12842c;
    }
    r0 = r9;
L_128424:
    return (xr.r1 = r1, r0);
L_12842c:
    *G<u32>(r8 + 4) = r7;
    *G<u32>(r8 + 8) = r4;
    return (xr.r1 = r1, 0);
}

// 0x12878c: machine-generated draft
GFUNC(0x12878c, u32, sub_12878C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(r0 + 0xa);
    r12 = t1;
    r2 = t2 + r1;
    r3 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(r0 + 4);
        *G<u32>(r2 + 4) = r3;
        *G<u32>(r2) = t3;
        t4 = *G<u32>(r0 + 4);
        *G<u32>((t4 + *G<u16>(r0 + 0xa)) + 4) = r1;
        *G<u32>(r0 + 4) = r1;
        *G<u16>(r0 + 8) = *G<u16>(r0 + 8) + 1;
        return r0;
    }
    *G<u32>(r2 + 4) = r3;
    *G<u32>(r2) = r3;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r1;
    *G<u16>(r0 + 8) = *G<u16>(r0 + 8) + 1;
    return r0;
}

// 0x128d84: machine-generated draft
// not decompiled yet: sub_12916C, sub_204D24
GFUNC(0x128d84, u32, sub_128D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x2d7b58);
    t2 = (u32)sub_204D24();
    return sub_12916C(t2, t1, r0, r1);
}

// 0x12b48c: machine-generated draft
// not decompiled yet: sub_12F724, sub_1FCBB4
GFUNC(0x12b48c, u32, sub_12B48C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t17{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t3{};
    bool cnd_12b4ec{}, cnd_12b4fc{};
    t1 = *G<u32>(r0 + 0x534);
    t2 = *G<u8>(t1 + 0xcc);
    r5 = r2;
    r4 = r0;
    r6 = r1;
    r8 = 3;
    r3 = t1;
    r9 = 0x55555556;
    r12 = t2;
    r2 = 0;
L_12b4b0:
    t3 = (u64)(s64)(s32)r9 * (s64)(s32)((r12 - r2) + 3);
    t4 = ((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) - (((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 2);
    t5 = (((r12 - r2) + 3) + t4) + ((((r12 - r2) + 3) + t4) << 4);
    t6 = *G<u8>((r3 + (t5 << 2)) + 0x40);
    r0 = 0;
    r7 = t6;
    r1 = r3 + (t5 << 2);
    if (t6 > 0) {
    L_12b4e0:
        t7 = *G<u32>(r1 + (r0 << 2));
        r11 = t7;
        if (t7 == r6) goto L_12b578;
        cnd_12b4ec = r7 > ((r0 + 1) & 0xff);
        r0 = (r0 + 1) & 0xff;
        if (cnd_12b4ec) goto L_12b4e0;
    }
    cnd_12b4fc = r8 > ((r2 + 1) & 0xff);
    r0 = r2 + 1;
    r2 = (r2 + 1) & 0xff;
    if (cnd_12b4fc) goto L_12b4b0;
    t8 = *G<u8>((r3 + ((r12 + (r12 << 4)) << 2)) + 0x40);
    r0 = r3 + ((r12 + (r12 << 4)) << 2);
    r2 = t8;
    if (t8 < 0x10) {
        *G<u32>(r0 + (r2 << 2)) = r6;
        t9 = *G<u8>(r0 + 0x40);
        *G<u8>(r0 + 0x40) = t9 + 1;
        r1 = t9 + 1;
    }
    t11 = *G<u32>(*G<u32>(r4 + 0x494) + (r5 << 2));
    r0 = t11;
    r1 = ((t11 != 0) ? 0 : r1);
    if (t11 != 0) {
        t12 = (u32)HAND(Voice_FadeOut(r0, r1));
        t14 = (u32)sub_1FCBB4(*G<u32>(r4 + 0x494) + (r5 << 2));
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = (u32)sub_12F724(r4 + 0x16c, *G<u32>(r4 + 0x494) + (r5 << 2), r6, 0, f0, f1, 0, 0, f2, f3);
    t17 = xr.r1;
    r0 = (((t16 & 0xff) == 0) ? 1 : t16);
    r3 = 0;
    r2 = 0;
    r1 = t17;
    r14 = 0;
    if ((t16 & 0xff) == 0) goto L_12b57c;
L_12b578:
    r0 = 0;
L_12b57c:
    return r0;
}

// 0x12d630: machine-generated draft
GFUNC(0x12d630, u32, sub_12D630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_12d630{}, cnd_12d63c{};
    cnd_12d630 = r2 < 0x10;
    r2 = r2 - 0x10;
    if (!(cnd_12d630)) {
    L_12d63c:
        t1 = *G<u32>(r1 - 0x10);
        t2 = *G<u32>(r1 - 0xc);
        t3 = *G<u32>(r1 - 8);
        t4 = *G<u32>(r1 - 4);
        *G<u32>(r0 - 0x10) = t1;
        *G<u32>(r0 - 0xc) = t2;
        *G<u32>(r0 - 8) = t3;
        *G<u32>(r0 - 4) = t4;
        cnd_12d63c = r2 >= 0x10;
        r3 = t1;
        r4 = t2;
        r12 = t3;
        r14 = t4;
        r1 = r1 - 0x10;
        r2 = r2 - 0x10;
        r0 = r0 - 0x10;
        if (cnd_12d63c) goto L_12d63c;
    }
    if (((r2 >> 3) & 1) != 0) { t5 = *G<u32>(r1 - 8); }
    if (((r2 >> 3) & 1) != 0) { t6 = *G<u32>(r1 - 4); }
    if (((r2 >> 3) & 1) != 0) { *G<u32>(r0 - 8) = ((((r2 >> 3) & 1) != 0) ? t5 : (r2 << 0x1d)); }
    if (((r2 >> 3) & 1) != 0) { *G<u32>(r0 - 4) = ((((r2 >> 3) & 1) != 0) ? t6 : r12); }
    if (((s32)(r2 << 0x1d) < 0)) { t7 = *G<u32>(((((r2 >> 3) & 1) != 0) ? (r1 - 8) : r1) - 4); }
    t8 = (((s32)(r2 << 0x1d) < 0) ? t7 : ((((r2 >> 3) & 1) != 0) ? t5 : (r2 << 0x1d)));
    t9 = (((s32)(r2 << 0x1d) < 0) ? (((((r2 >> 3) & 1) != 0) ? (r1 - 8) : r1) - 4) : ((((r2 >> 3) & 1) != 0) ? (r1 - 8) : r1));
    if (((s32)(r2 << 0x1d) < 0)) { *G<u32>(((((r2 >> 3) & 1) != 0) ? (r0 - 8) : r0) - 4) = t8; }
    t10 = (((s32)(r2 << 0x1d) < 0) ? (((((r2 >> 3) & 1) != 0) ? (r0 - 8) : r0) - 4) : ((((r2 >> 3) & 1) != 0) ? (r0 - 8) : r0));
    if ((r2 & 3) == 0) return t10;
    r3 = t8;
    r12 = ((((r2 >> 3) & 1) != 0) ? t6 : r12);
    r1 = t9;
    r0 = t10;
    if (((r2 >> 1) & 1) != 0) { t11 = *G<u16>(r1 - 2); }
    if (((s32)(r2 << 0x1f) < 0)) { t12 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 - 2) : r1) - 1); }
    if (((r2 >> 1) & 1) != 0) { *G<u16>(r0 - 2) = ((((r2 >> 1) & 1) != 0) ? t11 : r3); }
    if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 - 2) : r0) - 1) = (((s32)(r2 << 0x1f) < 0) ? t12 : (r2 << 0x1f)); }
    return ((((r2 >> 1) & 1) != 0) ? (r0 - 2) : r0);
}

// 0x12d684: machine-generated draft
GFUNC(0x12d684, u32, sub_12D684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r0 + 0x20);
    if ((t2 & 0x400) != 0) { *G<u8>(t1) = t3; }
    r1 = t1;
    r2 = t2;
    r0 = t3;
    if ((t2 & 0x400) == 0) goto L_12d6a4;
L_12d69c:
    return 1;
L_12d6a4:
    if ((r2 & 0x100) != 0) { *G<u16>(r1) = r0; }
    if ((r2 & 0x100) != 0) goto L_12d69c;
    if ((r2 & 0x80) != 0) { *G<u32>(r1) = r0; }
    if ((r2 & 0x80) != 0) { *G<u32>(r1 + 4) = (((r2 & 0x80) != 0) ? (u32)((s32)r0 >> 0x1f) : r2); }
    t4 = (((r2 & 0x80) == 0) ? ((((r2 & 0x80) != 0) ? (u32)((s32)r0 >> 0x1f) : r2) & 0x40) : (((r2 & 0x80) != 0) ? (u32)((s32)r0 >> 0x1f) : r2));
    if ((r2 & 0x80) == 0) { *G<u32>(r1) = r0; }
    r2 = t4;
    goto L_12d69c;
}

// 0x13145c: machine-generated draft
GFUNC(0x13145c, u32, sub_13145C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_1314b8{}, cnd_1317cc{}, cnd_131838{}, cnd_131840{}, cnd_131930{}, cnd_131954{}, cnd_13198c{}, cnd_131998{}, cnd_1319d0{};
    t1 = (((0xff00 & (r0 >> 8)) + (r0 >> 0x18)) + ((r0 & 0xff00) << 8)) + (r0 << 0x18);
    r4 = 0xff00;
    r12 = ((0xff00 & (r0 >> 8)) + (r0 >> 0x18)) + ((r0 & 0xff00) << 8);
    r5 = (0xff00 & (r0 >> 8)) + (r0 >> 0x18);
    r3 = 0x2dab78;
    r0 = ~t1;
    goto L_1314a0;
L_131484:
    t3 = *G<u32>((r3 + ((*G<u8>(r1) ^ (r0 >> 0x18)) << 2)) + 0x1000);
    r12 = t3;
    r1 = r1 + 1;
    r2 = r2 - 1;
    r0 = t3 ^ (r0 << 8);
L_1314a0:
    if ((r2 != 0) && ((r1 & 3) != 0)) goto L_131484;
    r1 = r1 - 4;
    if (r2 >= 0x20) {
    L_1314b8:
        t4 = *G<u32>(r1 + 4);
        t5 = *G<u32>((r3 + (((r0 ^ t4) & 0xff) << 2)) + 0x1000);
        t6 = *G<u32>((r3 + (((r0 ^ t4) >> 0x18) << 2)) + 0x1c00);
        t7 = *G<u32>((r3 + ((((r0 ^ t4) << 0x10) >> 0x18) << 2)) + 0x1400);
        t8 = *G<u32>((r3 + ((((r0 ^ t4) << 8) >> 0x18) << 2)) + 0x1800);
        t9 = *G<u32>(r1 + 8);
        t10 = r3 + ((((((t7 ^ t5) ^ (t8 ^ t6)) ^ t9) << 0x10) >> 0x18) << 2);
        t11 = r3 + ((((((t7 ^ t5) ^ (t8 ^ t6)) ^ t9) << 8) >> 0x18) << 2);
        t12 = (r3 + (((((t7 ^ t5) ^ (t8 ^ t6)) ^ t9) & 0xff) << 2)) + 0x1000;
        t13 = (r3 + (((((t7 ^ t5) ^ (t8 ^ t6)) ^ t9) >> 0x18) << 2)) + 0x1c00;
        t14 = *G<u32>(t12);
        t15 = *G<u32>(t10 + 0x1400);
        t16 = *G<u32>(t13);
        t17 = *G<u32>(t11 + 0x1800);
        t18 = *G<u32>(r1 + 0xc);
        t19 = r3 + ((((((t15 ^ t14) ^ (t17 ^ t16)) ^ t18) << 0x10) >> 0x18) << 2);
        t20 = r3 + ((((((t15 ^ t14) ^ (t17 ^ t16)) ^ t18) << 8) >> 0x18) << 2);
        t21 = (r3 + (((((t15 ^ t14) ^ (t17 ^ t16)) ^ t18) & 0xff) << 2)) + 0x1000;
        t22 = (r3 + (((((t15 ^ t14) ^ (t17 ^ t16)) ^ t18) >> 0x18) << 2)) + 0x1c00;
        t23 = *G<u32>(t21);
        t24 = *G<u32>(t19 + 0x1400);
        t25 = *G<u32>(t22);
        t26 = *G<u32>(t20 + 0x1800);
        t27 = *G<u32>(r1 + 0x10);
        t28 = *G<u32>(r1 + 0x14);
        t29 = r3 + ((((((t24 ^ t23) ^ (t26 ^ t25)) ^ t27) << 0x10) >> 0x18) << 2);
        t30 = r3 + ((((((t24 ^ t23) ^ (t26 ^ t25)) ^ t27) << 8) >> 0x18) << 2);
        t31 = (r3 + (((((t24 ^ t23) ^ (t26 ^ t25)) ^ t27) & 0xff) << 2)) + 0x1000;
        t32 = (r3 + (((((t24 ^ t23) ^ (t26 ^ t25)) ^ t27) >> 0x18) << 2)) + 0x1c00;
        t33 = *G<u32>(t31);
        t34 = *G<u32>(t32);
        t35 = *G<u32>(t29 + 0x1400);
        t36 = *G<u32>(t30 + 0x1800);
        t37 = r3 + ((((((t33 ^ t35) ^ (t34 ^ t36)) ^ t28) << 0x10) >> 0x18) << 2);
        t38 = r3 + ((((((t33 ^ t35) ^ (t34 ^ t36)) ^ t28) << 8) >> 0x18) << 2);
        t39 = (r3 + (((((t33 ^ t35) ^ (t34 ^ t36)) ^ t28) & 0xff) << 2)) + 0x1000;
        t40 = (r3 + (((((t33 ^ t35) ^ (t34 ^ t36)) ^ t28) >> 0x18) << 2)) + 0x1c00;
        t41 = *G<u32>(t39);
        t42 = *G<u32>(t37 + 0x1400);
        t43 = *G<u32>(t40);
        t44 = *G<u32>(t38 + 0x1800);
        t45 = *G<u32>(r1 + 0x18);
        t46 = r3 + ((((((t41 ^ t42) ^ (t44 ^ t43)) ^ t45) << 0x10) >> 0x18) << 2);
        t47 = r3 + ((((((t41 ^ t42) ^ (t44 ^ t43)) ^ t45) << 8) >> 0x18) << 2);
        t48 = (r3 + (((((t41 ^ t42) ^ (t44 ^ t43)) ^ t45) & 0xff) << 2)) + 0x1000;
        t49 = (r3 + (((((t41 ^ t42) ^ (t44 ^ t43)) ^ t45) >> 0x18) << 2)) + 0x1c00;
        t50 = *G<u32>(t48);
        t51 = *G<u32>(t46 + 0x1400);
        t52 = *G<u32>(t49);
        t53 = *G<u32>(t47 + 0x1800);
        t54 = *G<u32>(r1 + 0x1c);
        t55 = r3 + ((((((t50 ^ t51) ^ (t53 ^ t52)) ^ t54) << 0x10) >> 0x18) << 2);
        t56 = r3 + ((((((t50 ^ t51) ^ (t53 ^ t52)) ^ t54) << 8) >> 0x18) << 2);
        t57 = (r3 + (((((t50 ^ t51) ^ (t53 ^ t52)) ^ t54) & 0xff) << 2)) + 0x1000;
        t58 = (r3 + (((((t50 ^ t51) ^ (t53 ^ t52)) ^ t54) >> 0x18) << 2)) + 0x1c00;
        t59 = *G<u32>(t57);
        t60 = *G<u32>(t58);
        t61 = *G<u32>(t55 + 0x1400);
        t62 = *G<u32>(t56 + 0x1800);
        t63 = *G<u32>(r1 + 0x20);
        t64 = r3 + ((((((t61 ^ t59) ^ (t62 ^ t60)) ^ t63) << 0x10) >> 0x18) << 2);
        t65 = r3 + ((((((t61 ^ t59) ^ (t62 ^ t60)) ^ t63) << 8) >> 0x18) << 2);
        t66 = (r3 + (((((t61 ^ t59) ^ (t62 ^ t60)) ^ t63) & 0xff) << 2)) + 0x1000;
        t67 = (r3 + (((((t61 ^ t59) ^ (t62 ^ t60)) ^ t63) >> 0x18) << 2)) + 0x1c00;
        t68 = *G<u32>(t66);
        t69 = *G<u32>(t64 + 0x1400);
        t70 = *G<u32>(t67);
        t71 = *G<u32>(t65 + 0x1800);
        cnd_1314b8 = (r2 - 0x20) >= 0x20;
        r1 = r1 + 0x20;
        r12 = t69 ^ t68;
        r0 = (t70 ^ t71) ^ (t69 ^ t68);
        r5 = t68;
        r8 = (((t50 ^ t51) ^ (t53 ^ t52)) ^ t54) << 8;
        r7 = (((t61 ^ t59) ^ (t62 ^ t60)) ^ t63) << 8;
        r6 = t71;
        r9 = ((((t50 ^ t51) ^ (t53 ^ t52)) ^ t54) << 0x10) >> 0x18;
        r2 = r2 - 0x20;
        if (cnd_1314b8) goto L_1314b8;
    }
    t72 = (s32)(0 - (u32)((s32)((0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e)) >> 2)) <= (s32)0;
    r12 = (u32)((s32)((0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e)) >> 2);
    r5 = 0 - (u32)((s32)((0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e)) >> 2);
    r6 = (0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e);
    if (t72 == 0) {
        cnd_1317cc = !((s32)(r6 << 0x1d) < 0);
        r6 = r6 << 0x1d;
        r12 = r1;
        if (!(cnd_1317cc)) {
            t73 = *G<u32>(r1 + 4);
            t74 = *G<u32>((r3 + (((r0 ^ t73) & 0xff) << 2)) + 0x1000);
            t75 = *G<u32>((r3 + ((((r0 ^ t73) << 0x10) >> 0x18) << 2)) + 0x1400);
            t76 = *G<u32>((r3 + ((((r0 ^ t73) << 8) >> 0x18) << 2)) + 0x1800);
            t77 = *G<u32>((r3 + (((r0 ^ t73) >> 0x18) << 2)) + 0x1c00);
            r6 = t76 ^ t77;
            r12 = r1 + 4;
            r9 = (r0 ^ t73) & 0xff;
            r7 = t76;
            r8 = t77;
            r0 = (t74 ^ t75) ^ (t76 ^ t77);
        }
        cnd_131838 = (u32)((s32)r5 >> 1) == 0;
        r5 = (u32)((s32)r5 >> 1);
        if (!(cnd_131838)) {
        L_131840:
            t78 = *G<u32>(r12 + 4);
            t79 = *G<u32>(r12 + 8);
            t80 = *G<u32>((r3 + (((r0 ^ t78) & 0xff) << 2)) + 0x1000);
            t81 = *G<u32>((r3 + (((r0 ^ t78) >> 0x18) << 2)) + 0x1c00);
            t82 = *G<u32>((r3 + ((((r0 ^ t78) << 0x10) >> 0x18) << 2)) + 0x1400);
            t83 = *G<u32>((r3 + ((((r0 ^ t78) << 8) >> 0x18) << 2)) + 0x1800);
            t84 = r3 + ((((((t81 ^ t83) ^ (t80 ^ t82)) ^ t79) << 0x10) >> 0x18) << 2);
            t85 = r3 + ((((((t81 ^ t83) ^ (t80 ^ t82)) ^ t79) << 8) >> 0x18) << 2);
            t86 = (r3 + (((((t81 ^ t83) ^ (t80 ^ t82)) ^ t79) & 0xff) << 2)) + 0x1000;
            t87 = (r3 + (((((t81 ^ t83) ^ (t80 ^ t82)) ^ t79) >> 0x18) << 2)) + 0x1c00;
            t88 = *G<u32>(t86);
            t89 = *G<u32>(t84 + 0x1400);
            t90 = *G<u32>(t87);
            t91 = *G<u32>(t85 + 0x1800);
            cnd_131840 = r5 != 1;
            r6 = t90 ^ t91;
            r9 = (((t81 ^ t83) ^ (t80 ^ t82)) ^ t79) >> 0x18;
            r12 = r12 + 8;
            r5 = r5 - 1;
            r0 = (t88 ^ t89) ^ (t90 ^ t91);
            r7 = t89;
            r8 = t91;
            if (cnd_131840) goto L_131840;
        }
        r5 = (r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) & 0xfffffffc;
        r12 = 0 - (u32)((s32)(r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) >> 2);
        r1 = r1 + ((r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) & 0xfffffffc);
        r2 = r2 + ((0 - (u32)((s32)(r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) >> 2)) << 2);
    }
    r1 = r1 + 4;
    if (r2 != 0) {
        if (!(((r2 + 0x80000001) >= r2) || ((r2 + 0x80000001) == 0))) {
        L_131930:
            t93 = *G<u32>((r3 + ((*G<u8>(r1) ^ (r0 >> 0x18)) << 2)) + 0x1000);
            cnd_131930 = r2 != 1;
            r12 = t93;
            r1 = r1 + 1;
            r2 = r2 - 1;
            r0 = t93 ^ (r0 << 8);
            if (cnd_131930) goto L_131930;
        } else {
            cnd_131954 = ((s32)r2 <= (s32)1) || ((s32)(((s32)r2 > (s32)1) ? (r2 - 1) : r5) <= (s32)0);
            r5 = (((s32)r2 > (s32)1) ? (r2 - 1) : r5);
            r2 = (((s32)r2 <= (s32)1) ? 1 : r2);
            if (!(cnd_131954)) {
                r12 = r1 - 1;
                if ((r2 & 1) == 0) {
                    t95 = *G<u32>((r3 + ((*G<u8>(r12 + 1) ^ (r0 >> 0x18)) << 2)) + 0x1000);
                    r6 = t95;
                    r12 = r12 + 1;
                    r0 = t95 ^ (r0 << 8);
                }
                t96 = *G<u8>(r12 + 1);
                cnd_13198c = (u32)((s32)r5 >> 1) == 0;
                r6 = (u32)((s32)r5 >> 1);
                r5 = t96;
                if (!(cnd_13198c)) {
                L_131998:
                    t97 = *G<u8>(r12 + 2);
                    t98 = *G<u32>((r3 + ((r5 ^ (r0 >> 0x18)) << 2)) + 0x1000);
                    t99 = *G<u8>(r12 + 3);
                    t100 = *G<u32>((r3 + ((t97 ^ ((t98 ^ (r0 << 8)) >> 0x18)) << 2)) + 0x1000);
                    cnd_131998 = r6 != 1;
                    r5 = t99;
                    r7 = t100;
                    r12 = r12 + 2;
                    r6 = r6 - 1;
                    r8 = t98;
                    r0 = t100 ^ ((t98 ^ (r0 << 8)) << 8);
                    if (cnd_131998) goto L_131998;
                }
            }
            cnd_1319d0 = ((s32)(r2 - 1) < 0);
            r2 = r2 - 1;
            if (!(cnd_1319d0)) {
                t102 = *G<u32>((r3 + ((*G<u8>(r1 + r2) ^ (r0 >> 0x18)) << 2)) + 0x1000);
                r1 = t102;
                r0 = t102 ^ (r0 << 8);
            }
        }
    }
    t103 = ((r4 & (~r0 >> 8)) + (~r0 >> 0x18)) + ((~r0 & 0xff00) << 8);
    return t103 + (~r0 << 0x18);
}

// 0x131ba4: machine-generated draft
// not decompiled yet: sub_1371E4, sub_204D24
GFUNC(0x131ba4, u32, sub_131BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_204D24();
    return sub_1371E4(t1, r0, r1, r2);
}

// 0x136dd0: machine-generated draft
GFUNC(0x136dd0, u32, sub_136DD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x13bd8c: machine-generated draft
// not decompiled yet: sub_1F8EB0
GFUNC(0x13bd8c, u32, sub_13BD8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_13bf48{}, cnd_13bfe0{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r1);
    *G<u32>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 1;
    *G<u8>(fr + 0xe) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u8>(fr + 0xf) = 1;
    t2 = *G<u32>(r1 + 8);
    t3 = (0x28 + (t1 << 2)) + (((((0x18 + (t1 << 1)) + 0x1c3) & 0xfffffffc) + 7) & 0xfffffff8);
    t4 = *G<u32>(r1 + 4);
    t5 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r1 + 8)) : r5)) + (t4 << 2);
    t6 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r1 + 8)) : r5)) != t5;
    t7 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r1 + 8)) : r5)) == t5;
    r6 = r0;
    r10 = 0;
    r7 = t1;
    r3 = t2;
    r2 = t3;
    r5 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r1 + 8)) : r5));
    r9 = fr + 0;
    r8 = t5;
    r11 = ((t6 != 0) ? 1 : r11);
    r0 = t4;
    if (t7 == 0) {
    L_13be14:
        t8 = *G<u32>(r5);
        t9 = *G<u32>(r5);
        t10 = *G<u32>(((t8 == 0) ? r10 : ((t8 != 0) ? (t8 + r5) : t8)) + 4);
        t11 = ((t9 != 0) ? (t9 + r5) : ((t8 == 0) ? r10 : ((t8 != 0) ? (t8 + r5) : t8)));
        t12 = *G<u32>(((t9 == 0) ? r10 : t11));
        r0 = t12;
        r1 = t9;
        r4 = t10;
        if (t12 != 0x40000000) {
            switch (r4) {
                case 0: goto L_13bf48;
                case 1: goto L_13bf48;
                case 2: goto L_13bf48;
                case 3: goto L_13bf48;
                case 4: goto L_13bf48;
                case 5: goto L_13bf48;
                case 6: goto L_13bf48;
                case 7: goto L_13bf48;
                case 8: goto L_13bf48;
                case 9: goto L_13bf48;
                case 10: goto L_13bf18;
                case 11: goto L_13bf18;
                case 12: goto L_13bf30;
            }
            goto L_13bf48;
        }
        switch (r4) {
            case 0: goto L_13bee8;
            case 1: goto L_13bee8;
            case 2: goto L_13bee8;
            case 3: goto L_13bee8;
            case 4: goto L_13bed0;
            case 5: goto L_13bf00;
            case 6: goto L_13bf00;
            case 7: goto L_13bed0;
            case 8: goto L_13bee8;
            case 9: goto L_13bf48;
            case 10: goto L_13bec0;
            case 11: goto L_13bec0;
        }
        goto L_13bf48;
    L_13bec0:
        r0 = (r2 + 3) & 0xfffffffc;
        r2 = ((r2 + 3) & 0xfffffffc) + 4;
        goto L_13bf48;
    L_13bed0:
        t13 = (u32)sub_1F8EB0(0x1406, 1, r2);
        r0 = t13;
        r1 = 0;
        r14 = 0;
        r2 = t13;
        goto L_13bf48;
    L_13bee8:
        t14 = (u32)sub_1F8EB0(0x1406, 3, r2);
        r0 = t14;
        r1 = 0;
        r14 = 0;
        r2 = t14;
        goto L_13bf48;
    L_13bf00:
        t15 = (u32)sub_1F8EB0(0x1406, 2, r2);
        r0 = t15;
        r1 = 0;
        r14 = 0;
        r2 = t15;
        goto L_13bf48;
    L_13bf18:
        r0 = (r2 + 7) & 0xfffffff8;
        r1 = r2 + 7;
        r2 = (0x28 + (r7 << 2)) + ((r2 + 7) & 0xfffffff8);
        goto L_13bf48;
    L_13bf30:
        r1 = r7 + (r7 << 1);
        r0 = 0x68 + ((r7 + (r7 << 1)) << 2);
        r2 = ((r2 + 7) & 0xfffffff8) + (0x68 + ((r7 + (r7 << 1)) << 2));
    L_13bf48:
        *G<u8>(r9 + r4) = r11;
        cnd_13bf48 = (r5 + 4) != r8;
        r5 = r5 + 4;
        if (cnd_13bf48) goto L_13be14;
    }
    r5 = 0x1406;
    r4 = 0;
L_13bf60:
    t16 = *G<u8>(r9 + r4);
    r0 = t16;
    if (t16 == 0) {
        switch (r4) {
            case 0: goto L_13bfb4;
            case 1: goto L_13bfb4;
            case 2: goto L_13bfb4;
            case 3: goto L_13bfb4;
            case 4: goto L_13bf9c;
            case 5: goto L_13bfcc;
            case 6: goto L_13bfcc;
            case 7: goto L_13bf9c;
            case 8: goto L_13bfb4;
        }
        goto L_13bfdc;
    L_13bf9c:
        t17 = (u32)sub_1F8EB0(r5, 1, r2);
        r1 = 0;
        r0 = t17;
        r14 = 0;
        r2 = t17;
        goto L_13bfdc;
    L_13bfb4:
        t18 = (u32)sub_1F8EB0(r5, 3, r2);
        r1 = 0;
        r0 = t18;
        r14 = 0;
        r2 = t18;
        goto L_13bfdc;
    L_13bfcc:
        t19 = (u32)sub_1F8EB0(r5, 2, r2);
        r1 = 0;
        r0 = t19;
        r14 = 0;
        r2 = t19;
    L_13bfdc:
        *G<u8>(r9 + r4) = r10;
    }
    cnd_13bfe0 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_13bfe0) goto L_13bf60;
    t20 = *G<u32>(r6 + 4);
    *G<u32>(r6 + 4) = 0x20;
    t21 = *G<u32>(r6 + 8);
    *G<u32>(r6 + 8) = ((t21 >= 0x20) ? t21 : 0x20);
    t22 = *G<u32>(r6);
    *G<u32>(r6 + 4) = t20;
    *G<u32>(r6) = ((t22 + 0x1f) & 0xffffffe0) + r2;
    t23 = *G<u32>(r6 + 8);
    *G<u32>(r6 + 8) = ((t23 >= t20) ? t23 : t20);
    return ((t23 >= t20) ? t23 : t20);
}

// 0x14ba90: machine-generated draft
// not decompiled yet: sub_1F81E0
GFUNC(0x14ba90, u32, sub_14BA90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_1F81E0(r0, r1, r2, r3, f0, f1);
}

// 0x14fb80: machine-generated draft
// not decompiled yet: sub_1F0750, sub_1F27E4, sub_1F3F60
GFUNC(0x14fb80, u32, sub_14FB80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_1F3F60(*G<u32>(0x2ef478), r1);
    t4 = (u32)sub_1F0750(*G<u32>(0x2ef478), (u32)(u16)t2, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 1;
    t6 = (u32)sub_1F27E4(*G<u32>(0x2ef478), (u32)(u16)t2, r2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t6;
}

// 0x152ae8: machine-generated draft
GFUNC(0x152ae8, u32, sub_152AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x94);
    r0 = t1;
    if (t1 != 0) {
        return HAND(NodeOwner_SetVisible(r0, r1));
    }
    return r0;
}

// 0x153ddc: machine-generated draft
// not decompiled yet: sub_14EBC0, sub_1EDD24, sub_1EDD80, sub_1EDE1C, sub_1EDE34, sub_1EDE78, sub_1EDEA0, sub_1EDF10, sub_1EDF68, sub_1EDFDC, sub_1F4C48
GFUNC(0x153ddc, u32, sub_153DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t11{}, t13{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t24{}, t25{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t43{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t7{}, t8{}, t9{};
    float t67{};
    bool cnd_153f0c{}, cnd_1540a4{};
    u32 fl_154264a{}, fl_154264b{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 56) = r0;
    t2 = (u32)sub_1EDF10();
    t3 = (u32)HAND(App_Counter(1));
    t4 = (u32)sub_1EDEA0(9);
    *G<u32>(fr + 0x14) = 0x2e03b4;
    r11 = 0x2ef478;
    r0 = 0x346e463e;
    r1 = 0x2e03b4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t2;
    r6 = t3;
    r10 = t4;
    f16 = 0.0f;
    r9 = 0;
    if (t2 == 0x2f6f041e) {
        if (r6 >= 5) goto L_154044;
        t5 = (u32)sub_1EDE78(0);
        t6 = (u32)sub_1EDE34(t5, 0);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        if (r8 == r0) {
            t7 = (u32)sub_1EDF68(7);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 == 0) {
                t8 = (u32)HAND(Game_Alloc_B(0x14));
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t8;
                if (t8 != 0) {
                    t9 = *G<u32>(fr + 0x38);
                    *G<u16>(r4 + 4) = 7;
                    *G<u32>(r4 + 8) = t9;
                    *G<u32>(r4) = 0x2dfae4;
                    *G<u8>(r4 + 0xc) = 1;
                    *G<u32>(fr + 4) = *G<u32>(0x2e2810);
                    t11 = (u32)sub_1EDE1C(fr + 4, 0, 0, r3, f0);
                    *G<u32>(r4 + 0x10) = t11;
                    r0 = t11;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t13 = (u32)sub_1EDD80(*G<u32>(fr + 0x38), r4, 0, r3, f0);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        if (r6 >= 5) goto L_154044;
    }
    if (r6 == 3) goto L_154224;
    r7 = 0;
    r5 = 0;
    r4 = 0;
L_153ee0:
    t15 = (u32)sub_14EBC0(*G<u32>(r11) + 0x48, r4 & 0xff);
    r0 = t15;
    r1 = r4 & 0xff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        r0 = r5 + 1;
        r7 = ((r4 == 0) ? 1 : r7);
        r5 = (r5 + 1) & 0xff;
    }
    cnd_153f0c = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_153f0c) goto L_153ee0;
    if (r5 != 0) {
        t16 = (u32)sub_1EDF68(0xd);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r11 = 0x2fe9dc;
        r4 = 0x2e0350;
        if (t16 == 0) goto L_153f88;
        t17 = (u32)HAND(Game_Alloc_B(0x24));
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) goto L_154038;
        *G<u16>(r0 + 4) = 0xd;
        *G<u32>(r0 + 8) = 0xaac;
        *G<u32>(r0 + 0xc) = r9;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = *G<u32>(r11);
        *G<u32>(r0 + 0x18) = *G<u32>(r11 + 4);
        t20 = *G<u32>(r11 + 8);
        *G<u32>(r0 + 0x1c) = t20;
        *G<float>(r0 + 0x20) = f16;
        r1 = r0 + 8;
        r2 = t20;
    L_153f80:
        *G<u32>(r0) = r4;
        goto L_154038;
    L_153f88:
        if (r7 != 0) {
            if (r5 == 1) goto L_153fec;
        }
        t21 = (u32)HAND(Game_Alloc_B(0x24));
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 == 0) goto L_154038;
        *G<u16>(r0 + 4) = 0xd;
        *G<u32>(r0 + 8) = 0xaaa;
        *G<u32>(r0 + 0xc) = r9;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = *G<u32>(r11);
        *G<u32>(r0 + 0x18) = *G<u32>(r11 + 4);
        t24 = *G<u32>(r11 + 8);
        *G<u32>(r0 + 0x1c) = t24;
        *G<float>(r0 + 0x20) = f16;
        r2 = t24;
        r3 = 0xaaa;
        r1 = r0;
        goto L_153f80;
    L_153fec:
        t25 = (u32)HAND(Game_Alloc_B(0x24));
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 != 0) {
            *G<u16>(r0 + 4) = 0xd;
            *G<u32>(r0 + 8) = 0xaab;
            *G<u32>(r0 + 0xc) = r9;
            *G<u32>(r0 + 0x10) = r9;
            *G<u32>(r0 + 0x14) = *G<u32>(r11);
            *G<u32>(r0 + 0x18) = *G<u32>(r11 + 4);
            t28 = *G<u32>(r11 + 8);
            *G<u32>(r0 + 0x1c) = t28;
            *G<float>(r0 + 0x20) = f16;
            *G<u32>(r0) = r4;
            r3 = 0xaab;
            r2 = t28;
            r1 = r0 + 8;
        }
    L_154038:
        t30 = (u32)sub_1EDFDC(*G<u32>(fr + 0x38), r0);
        r1 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t30;
    }
L_154044:
    if (r6 == 0) goto L_154194;
    if (r6 >= 2) goto L_154200;
    t31 = (u32)sub_1EDF68(9);
    t32 = *G<u32>(0x2ec8d0);
    t34 = *G<u32>(*G<u32>(t32 + 0x26c));
    if (t34 > 9) { *G<u32>(t32 + 0x274) = 9; }
    if (t34 > 9) { *G<u8>(t32 + 0x27c) = ((t34 > 9) ? 1 : t34); }
    t35 = (u32)HAND(Cursor_ElementAddr(t32 + 0x268, ((t34 <= 9) ? 0xffffffff : 9)));
    *G<u32>(t32 + 0x278) = t35;
    t36 = *G<u32>(t35 + 0x20);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t31 ^ 1;
    r4 = t32 + 0x268;
    if (t36 != r8) goto L_154214;
    *G<u32>(fr + 0x18) = *G<u32>(0x2d0920);
    t38 = (u32)sub_1EDE1C(fr + 0x18, 0, 0, r3, f0);
    cnd_1540a4 = r6 == 0;
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2e0498;
    r5 = t38;
    if (cnd_1540a4) goto L_1541d4;
    t39 = (u32)HAND(Game_Alloc_B(0xc));
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t39;
    if (t39 != 0) {
        *G<u16>(r4 + 4) = 9;
        *G<u32>(r4) = 0x2df908;
        *G<u32>(r4 + 8) = r5;
        *G<u32>(fr + 0x10) = 0x2e0cd4;
        *G<u8>(fr + 0x14) = 0;
        t40 = *G<u32>(r4 + 8);
        t43 = vcall(t40, 8, fr + 0x10, *G<u32>(*G<u32>(t40) + 0x20), r3);
        t67 = xr.s0;
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t67;
    }
    t45 = (u32)sub_1EDD80(*G<u32>(fr + 0x38), r4, 0, r3, f0);
    t46 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t46 == 0) goto L_1541e8;
L_15413c:
    *G<u16>(r0 + 4) = 9;
    *G<u32>(r0 + 8) = r5;
    *G<u32>(r0) = r6;
    r1 = 9;
    goto L_1541e8;
L_154194:
    t47 = (u32)HAND(Game_Alloc_B(8));
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        *G<u16>(r0 + 4) = 6;
        *G<u32>(r0) = 0x2e03d8;
        r1 = 0x2e03d8;
    }
    t49 = (u32)sub_1EDFDC(*G<u32>(fr + 0x38), r0);
    return 1;
L_1541d4:
    t50 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t50 != 0) goto L_15413c;
L_1541e8:
    t52 = (u32)sub_1EDD80(*G<u32>(fr + 0x38), r0, 0, r3, f0);
    r1 = 0;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_154334;
L_154200:
    if (r6 == 3) goto L_154224;
    if ((r6 == 4) || (r6 == 5)) goto L_15430c;
L_154214:
    return 0;
L_154224:
    if (r10 != 0) {
        *G<u32>(fr + 0) = *G<u32>(0x2d0924);
        t54 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        t55 = (u32)sub_1EDD24(t54, 0, 0, 0, 0.0f);
        t56 = (u32)HAND(Game_Alloc_B(0x10));
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t56 != 0) {
            *G<u16>(r0 + 4) = 0xa;
            *G<u32>(r0) = 0x2e00fc;
            *G<u8>(r0 + 8) = r9;
            t57 = (u32)HAND(Game_Alloc_B(0x4c));
            fl_154264a = t57;
            fl_154264b = 0;
            r2 = 0;
            r4 = r0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t57;
            if (t57 != 0) {
                t58 = (u32)sub_1F4C48(r0, 0, 1);
                r2 = 0;
                r1 = 0;
                r0 = t58;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0xc) = r0;
            r1 = r4;
        }
        t60 = (u32)sub_1EDFDC(*G<u32>(fr + 0x38), r1);
        r0 = t60;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t61 = (u32)sub_1EDF68(0xb);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t61 ^ 1) == 0) goto L_154334;
    t62 = (u32)HAND(Game_Alloc_B(0x24));
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t62 == 0) goto L_1541e8;
    *G<u16>(r0 + 4) = 0xb;
    t63 = *G<u32>(fr + 0x14);
    *G<u32>(r0) = t63;
    *G<u32>(r0 + 8) = 0xac2;
    *G<u32>(r0 + 0xc) = r9;
    *G<u32>(r0 + 0x10) = r9;
    *G<float>(r0 + 0x14) = f16;
    *G<float>(r0 + 0x18) = f16;
    *G<float>(r0 + 0x1c) = f16;
    *G<float>(r0 + 0x20) = 150.0f;
    r2 = t63;
    r1 = 0xac2;
    r3 = r0 + 8;
    f0 = 150.0f;
    goto L_1541e8;
L_15430c:
    if (r10 != 0) {
        *G<u32>(fr + 0) = *G<u32>(0x2d0928);
        t65 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        t66 = (u32)sub_1EDD24(t65, 0, 0, 0, 0.0f);
        r0 = t66;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_154334:
    return 1;
}

// 0x154354: machine-generated draft
// not decompiled yet: sub_1EDD24, sub_1EDD80, sub_1EDE1C, sub_1EDE34, sub_1EDE78, sub_1EDEA0, sub_1EDF10, sub_1EDF68, sub_1EDFDC, sub_20BDE8
GFUNC(0x154354, u32, sub_154354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t36{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)sub_1EDF10();
    t3 = (u32)HAND(App_Counter(2));
    t4 = (u32)sub_1EDEA0(0x1b);
    r8 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r4 = t3;
    r5 = t4;
    r0 = 0x8f6acae5;
    if (t2 == 0x8f6acae5) {
        if (r4 < 5) {
            t5 = (u32)sub_1EDE78(0);
            t6 = (u32)sub_1EDE34(t5, 0);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    if (r4 == 0) goto L_1544c4;
    r9 = 0x2d08f8;
    if (r4 >= 2) goto L_154518;
    t7 = (u32)sub_1EDF68(0x1b);
    t8 = *G<u32>(0x2ec8d0);
    t10 = *G<u32>(*G<u32>(t8 + 0x26c));
    if (t10 > 0x1b) { *G<u32>(t8 + 0x274) = 0x1b; }
    if (t10 > 0x1b) { *G<u8>(t8 + 0x27c) = ((t10 > 0x1b) ? 1 : t10); }
    t11 = (u32)HAND(Cursor_ElementAddr(t8 + 0x268, ((t10 <= 0x1b) ? 0xffffffff : 0x1b)));
    *G<u32>(t8 + 0x278) = t11;
    t12 = *G<u32>(t11 + 0x20);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t7 ^ 1;
    r4 = t8 + 0x268;
    if (t12 != r6) goto L_15452c;
    *G<u32>(fr + 0x18) = *G<u32>(r9 + 0x34);
    t14 = (u32)sub_1EDE1C(fr + 0x18, 0, 0, r3, f0);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2e04b8;
    r5 = t14;
    if (r7 == 0) goto L_1544ec;
    t15 = (u32)HAND(Game_Alloc_B(0xc));
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        *G<u16>(r0 + 4) = 0x1b;
        *G<u32>(r0) = 0x2df928;
        *G<u32>(r0 + 8) = r5;
        *G<u32>(fr + 0x10) = 0x2e0cd4;
        *G<u8>(fr + 0x14) = 0;
        t16 = *G<u32>(r0 + 8);
        t19 = vcall(t16, 8, fr + 0x10, *G<u32>(*G<u32>(t16) + 0x20), r3);
        t36 = xr.s0;
        r1 = 0;
        r4 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t36;
    }
    t20 = (u32)sub_1EDD80(r8, r0, 0, r3, f0);
    t21 = (u32)HAND(Game_Alloc_B(0xc));
    r1 = 0;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_154500;
L_1544b0:
    *G<u16>(r0 + 4) = 0x1b;
    *G<u32>(r0 + 8) = r5;
    *G<u32>(r0) = r6;
    r1 = 0x1b;
    goto L_154500;
L_1544c4:
    t22 = (u32)HAND(Game_Alloc_B(8));
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_1545c0;
    *G<u16>(r0 + 4) = 0x13;
    *G<u32>(r0) = 0x2dfb28;
    r1 = 0x2dfb28;
    goto L_1545c0;
L_1544ec:
    t23 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) goto L_1544b0;
L_154500:
    t24 = (u32)sub_1EDD80(r8, r0, 0, r3, f0);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1545fc;
L_154518:
    if (r4 == 3) goto L_154538;
    if ((r4 == 4) || (r4 == 5)) goto L_1545d8;
L_15452c:
    return 0;
L_154538:
    if (r5 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r9 + 0x38);
        t26 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        t27 = (u32)sub_1EDD24(t26, 0, 0, 0, 0.0f);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = (u32)HAND(App_Counter(4));
    t29 = (u32)HAND(Game_Alloc_B(0x18));
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t28 != 5) ? 0xad6 : ((t28 == 5) ? 0xad5 : r5));
    if (t29 != 0) {
        *G<float>(fr + 0xc) = 0.0f;
        *G<float>(fr + 0x10) = 0.0f;
        *G<float>(fr + 0x14) = -700.0f;
        *G<u16>(r0 + 4) = 0x1c;
        *G<u32>(r0) = 0x2df8e8;
        *G<u32>(r0 + 8) = r5;
        t30 = (u32)sub_20BDE8(r0 + 0xc, fr + 0xc);
        t31 = xr.r1;
        r3 = fr + 0x10;
        f0 = 0.0f;
        f1 = -700.0f;
        r2 = 0;
        r4 = r0;
        r1 = t31;
        r14 = 0;
    }
L_1545c0:
    t32 = (u32)sub_1EDFDC(r8, r0);
    return 1;
L_1545d8:
    if (r5 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r9 + 0x3c);
        t34 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        t35 = (u32)sub_1EDD24(t34, 0, 0, 0, 0.0f);
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1545fc:
    return 1;
}

// 0x15463c: machine-generated draft
// not decompiled yet: sub_1EDD24, sub_1EDD80, sub_1EDE1C, sub_1EDE78, sub_1EDEA0, sub_1EDF10, sub_1EDF68, sub_1EDFDC, sub_1F30A8, sub_1F5184, sub_1F518C, sub_1F5254
GFUNC(0x15463c, u32, sub_15463C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t5{}, t6{}, t7{}, t9{};
    float t47{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_1EDF10();
    t3 = (u32)HAND(App_Counter(3));
    t4 = (u32)sub_1EDEA0(0x31);
    r8 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r5 = t4;
    r0 = t4;
    if (t3 == 0) goto L_154764;
    r6 = 0x2d08f8;
    r7 = 0x2e0cd4;
    if (r4 >= 2) goto L_1547cc;
    t5 = (u32)sub_1EDF68(0x31);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5 ^ 1;
    if (r5 == 0) goto L_1547e0;
    t6 = (u32)sub_1EDE78(0);
    t7 = (u32)sub_1EDD24(t6, 0, 0, r3, f0);
    *G<u32>(fr + 8) = *G<u32>(r6 + 0x40);
    t9 = (u32)sub_1EDE1C(fr + 8, 0, 0, 0, 0.0f);
    t10 = (u32)sub_1EDD24(t9, 0, 0, 0, 0.0f);
    *G<u32>(fr + 0xc) = *G<u32>(r6 + 0x44);
    t12 = (u32)sub_1EDE1C(fr + 0xc, 0, 0, 0, 0.0f);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = 0x2e04d8;
    r5 = t12;
    if (r4 == 0) goto L_1547a0;
    t13 = (u32)HAND(Game_Alloc_B(0xc));
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        *G<u16>(r0 + 4) = 0x31;
        *G<u32>(r0) = 0x2df948;
        *G<u32>(r0 + 8) = r5;
        *G<u32>(fr + 0) = r7;
        *G<u8>(fr + 4) = 0;
        t14 = *G<u32>(r0 + 8);
        t17 = vcallx(t14, 8, fr + 0, *G<u32>(*G<u32>(t14) + 0x20), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t47 = xr.s0;
        r1 = 0;
        r4 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t47;
    }
    t18 = (u32)sub_1EDD80(r8, r0, 0, r3, f0);
    t19 = (u32)HAND(Game_Alloc_B(0xc));
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_1547b4;
L_154750:
    *G<u16>(r0 + 4) = 0x31;
    *G<u32>(r0 + 8) = r5;
    *G<u32>(r0) = r6;
    r1 = 0x31;
    goto L_1547b4;
L_154764:
    t20 = (u32)HAND(Game_Alloc_B(8));
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 != 0) {
        *G<u16>(r0 + 4) = 0x22;
        *G<u32>(r0) = 0x2dfbcc;
        r1 = 0x2dfbcc;
    }
    t21 = (u32)sub_1EDFDC(r8, r0);
    return 1;
L_1547a0:
    t22 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) goto L_154750;
L_1547b4:
    t23 = (u32)sub_1EDD80(r8, r0, 0, r3, f0);
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15491c;
L_1547cc:
    if (r4 == 3) goto L_1547ec;
    if ((r4 == 4) || (r4 == 5)) goto L_1548dc;
L_1547e0:
    return 0;
L_1547ec:
    if (r5 == 0) goto L_15491c;
    t24 = (u32)sub_1EDE78(0);
    t25 = (u32)sub_1EDD24(t24, 0, 0, r3, f0);
    *G<u32>(fr + 8) = *G<u32>(r6 + 0x48);
    t27 = (u32)sub_1EDE1C(fr + 8, 0, 0, 0, 0.0f);
    t28 = (u32)sub_1EDD24(t27, 0, 0, 0, 0.0f);
    *G<u32>(fr + 0xc) = *G<u32>(r6 + 0x4c);
    t30 = (u32)sub_1EDE1C(fr + 0xc, 0, 0, 0, 0.0f);
    t31 = (u32)HAND(Game_Alloc_B(0x1c));
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = t30;
    r4 = ((t31 == 0) ? 0 : r4);
    if (t31 != 0) {
        *G<u16>(r0 + 4) = 0x32;
        *G<u32>(r0) = 0x2dfbac;
        *G<u32>(r0 + 8) = r8;
        t32 = (u32)sub_1F5254(r0 + 0xc, r5);
        *G<u32>(t32 + 0xc) = r5;
        t33 = (u32)sub_1F518C(t32, 0, 0, 0, 3.1415927410125732f);
        t34 = (u32)sub_1F5184(t32, 0);
        t35 = (u32)sub_1F30A8(t32, 0x43, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r7;
        *G<u8>(fr + 4) = 0;
        t36 = *G<u32>(t32 + 0xc);
        t39 = vcallx(t36, 8, fr + 0, *G<u32>(*G<u32>(t36) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t32 - 0xc;
    }
    t40 = (u32)sub_1EDFDC(r8, r4);
    r1 = r4;
    r0 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15491c;
L_1548dc:
    if (r5 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r6 + 0x50);
        t42 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        t43 = (u32)sub_1EDD24(t42, 0, 0, 0, 0.0f);
        *G<u32>(fr + 4) = *G<u32>(r6 + 0x54);
        t45 = (u32)sub_1EDE1C(fr + 4, 0, 0, 0, 0.0f);
        t46 = (u32)sub_1EDD24(t45, 0, 0, 0, 0.0f);
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_15491c:
    return 1;
}

// 0x154950: machine-generated draft
// not decompiled yet: sub_1EDD24, sub_1EDD80, sub_1EDE78, sub_1EDEA0, sub_1EDFDC
GFUNC(0x154950, u32, sub_154950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)HAND(App_Counter(4));
    t2 = (u32)sub_1EDEA0(0x3c);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r0 = t2;
    switch (t1) {
        case 0: goto L_15498c;
        case 1: goto L_1549b4;
        case 2: goto L_154a04;
        case 3: goto L_154a60;
        case 4: goto L_154abc;
    }
    goto L_154ad8;
L_15498c:
    t3 = (u32)HAND(Game_Alloc_B(8));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_154aa4;
    *G<u16>(r0 + 4) = 0x38;
    *G<u32>(r0) = 0x2dfbec;
    r1 = 0x2dfbec;
    goto L_154aa4;
L_1549b4:
    if (r0 == 0) goto L_154ad8;
    t4 = (u32)sub_1EDE78(0);
    t5 = (u32)sub_1EDD24(t4, 0, 0, r3, f0);
    t6 = (u32)HAND(Game_Alloc_B(8));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t6 == 0) goto L_154a48;
    *G<u16>(r0 + 4) = 0x3c;
    *G<u32>(r0) = 0x2df968;
    r1 = 0x2df968;
    goto L_154a48;
L_1549fc:
    return 1;
L_154a04:
    if (r0 == 0) goto L_154ad8;
    t7 = (u32)sub_1EDE78(0);
    t8 = (u32)sub_1EDD24(t7, 0, 0, r3, f0);
    t9 = (u32)HAND(Game_Alloc_B(8));
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t9 != 0) {
        *G<u16>(r0 + 4) = 0x3c;
        *G<u32>(r0) = 0x2e02b8;
        r1 = 0x2e02b8;
    }
L_154a48:
    t10 = (u32)sub_1EDD80(r5, r0, 0, r3, f0);
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1549fc;
L_154a60:
    if (r0 == 0) goto L_154ad8;
    t11 = (u32)sub_1EDE78(0);
    t12 = (u32)sub_1EDD24(t11, 0, 0, r3, f0);
    t13 = (u32)HAND(Game_Alloc_B(8));
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t13 != 0) {
        *G<u16>(r0 + 4) = 0x3d;
        *G<u32>(r0) = 0x2e011c;
        r1 = 0x2e011c;
    }
L_154aa4:
    t14 = (u32)sub_1EDFDC(r5, r0);
    r1 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    goto L_1549fc;
L_154abc:
    if (r0 != 0) {
        t15 = (u32)sub_1EDE78(0);
        t16 = (u32)sub_1EDD24(t15, 0, 0, r3, f0);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
L_154ad8:
    return 0;
}

// 0x154af0: machine-generated draft
// not decompiled yet: sub_1ED8C8, sub_1ED958, sub_1ED98C, sub_1EDAC4, sub_1EDBD8, sub_1EDC50, sub_1EDCA8, sub_1EDCC0, sub_1EDCE0, sub_1EDD04, sub_1EDD24, sub_1EDD80, sub_1EDE1C, sub_1EDE78, sub_1EDEA0, sub_1EDF10, sub_1EDF68, sub_1EDFDC, sub_1F3F60, sub_1F4714, sub_1F4724, sub_1F5174, sub_20BDE8
GFUNC(0x154af0, u32, sub_154AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t50{}, t51{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t9{};
    float t88{};
    bool cnd_154d40{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = (u32)sub_1EDD04();
    r8 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x2ef478;
    r0 = t1;
    if (t1 == 0xd) {
        t2 = (u32)sub_1EDF68(0xbb);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_154b80;
    }
    t3 = (u32)HAND(App_Counter(5));
    t4 = (u32)sub_1EDEA0(0x4f);
    t6 = (u32)sub_1EDF10();
    r0 = 0x2d08f8;
    r1 = 0x2e04f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t3;
    r4 = t4;
    r5 = ((t6 != 0x3b9dd4f7) ? 0 : ((t6 == 0x3b9dd4f7) ? 1 : r5));
    r6 = 0x2e04f8;
    switch (t3) {
        case 0: goto L_154e40;
        case 1: goto L_154e68;
        case 2: goto L_154f18;
        case 3: goto L_154f80;
        case 4: goto L_15501c;
        case 5: goto L_155068;
    }
    goto L_155098;
L_154b80:
    t7 = (u32)HAND(Game_Alloc_B(0xf4));
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u16>(r0 + 4) = 0xbb;
        *G<u32>(r0) = 0x2df9e8;
        t8 = (u32)HAND(VecCtor(r0 + 8, 0x1edce0, 0x10, 8));
        t9 = (u32)sub_1EDCE0(t8 + 0x80);
        t10 = (u32)sub_1EDCE0(t9 + 0x10);
        t11 = (u32)HAND(VecCtor(t10 + 0x10, 0x1edcc0, 0xc, 5));
        t12 = (u32)sub_1EDCC0(t11 + 0x3c);
        *G<u8>(t12 + 0xc) = 0;
        *G<u32>(fr + 0x58) = *G<u32>(0x2e27f8);
        t14 = (u32)sub_1EDE1C(fr + 0x58, 0, 0, 0, 0.0f);
        t15 = (u32)sub_1F4714(t12 - 0x3c, t14);
        *G<u32>(fr + 0x5c) = *G<u32>(0x2e27fc);
        t17 = (u32)sub_1EDE1C(fr + 0x5c, 0, 0, 0, 0.0f);
        t18 = (u32)sub_1F4714(t12 - 0x30, t17);
        *G<u32>(fr + 0x60) = *G<u32>(0x2e2800);
        t20 = (u32)sub_1EDE1C(fr + 0x60, 0, 0, 0, 0.0f);
        t21 = (u32)sub_1F4714(t12 - 0x24, t20);
        *G<u32>(fr + 0x64) = *G<u32>(0x2e2804);
        t23 = (u32)sub_1EDE1C(fr + 0x64, 0, 0, 0, 0.0f);
        t24 = (u32)sub_1F4714(t12 - 0x18, t23);
        *G<u32>(fr + 0x68) = *G<u32>(0x2e2808);
        t26 = (u32)sub_1EDE1C(fr + 0x68, 0, 0, 0, 0.0f);
        t27 = (u32)sub_1F4714(t12 - 0xc, t26);
        *G<u32>(fr + 0x6c) = *G<u32>(0x2e280c);
        t29 = (u32)sub_1EDE1C(fr + 0x6c, 0, 0, 0, 0.0f);
        t30 = (u32)sub_1F4714(t12, t29);
        t32 = (u32)sub_1EDCA8(*G<u32>(r9));
        t35 = (u32)sub_1EDC50(*G<u32>(r9));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t35;
        r14 = 0;
        r10 = 0;
        r4 = t12 - 0xe4;
        r7 = 0;
        r6 = t32;
        r5 = 1;
        if (t35 > 1) {
        L_154ce0:
            t37 = (u32)sub_1F3F60(*G<u32>(r9), r5);
            r0 = r5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t37 == r6) {
                t38 = (u32)sub_1F4724(r0);
                t39 = (u32)sub_1F4714(r4 + 0x98, t38);
                r0 = t39;
                r1 = t38;
                r14 = 0;
                r2 = 0;
                r7 = 1;
            } else {
                t40 = (u32)sub_1F4724(r0);
                t41 = *G<u8>(r4 + 0xf0);
                *G<u8>(r4 + 0xf0) = t41 + 1;
                t42 = (u32)sub_1F4714((r4 + (t41 << 4)) + 8, t40);
                r0 = t42;
                r1 = t40;
                r14 = 0;
                r2 = 0;
                r3 = (r4 + (t41 << 4)) + 8;
            }
            t44 = (u32)sub_1EDC50(*G<u32>(r9));
            cnd_154d40 = t44 > ((r5 + 1) & 0xff);
            r0 = t44;
            r5 = (r5 + 1) & 0xff;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_154d40) goto L_154ce0;
        }
        t45 = (u32)sub_1F5174();
        t46 = (u32)sub_1F4714(r4 + 0x88, t45);
        r0 = t46;
        r1 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r7 == 0) {
            t48 = (u32)sub_1EDCA8(*G<u32>(r9));
            t49 = xr.r1;
            r0 = t48;
            r1 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t48 >= (s32)0) {
                *G<u32>(fr + 0) = r10;
                t50 = (u32)sub_1EDBD8(r4 + 0x98, r6 & 0xff, 0x201, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r0 = t50;
                r14 = 0;
            } else {
                *G<u32>(fr + 0x10) = r10;
                *G<u32>(fr + 0x14) = r10;
                *G<u32>(fr + 0x18) = r10;
                *G<u32>(fr + 0x1c) = r10;
                *G<u32>(fr + 0x20) = r10;
                t51 = (u32)sub_1EDAC4(0x1f, fr + 0x10);
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = r10;
                t52 = (u32)sub_1ED98C(fr + 0x24, 0, 0, fr + 0x10, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t54 = (u32)HAND(Object_Lookup(*G<u32>(r9), 0xd));
                t56 = (u32)sub_1ED958(*G<u32>(r9), (u32)(u16)t54);
                *G<u32>(fr + 0) = 0x207;
                *G<u32>(fr + 4) = r10;
                *G<u32>(fr + 8) = r10;
                t57 = (u32)sub_1ED8C8(r4 + 0x98, fr + 0x24, t56, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r1 = 0;
                r0 = t57;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r1 = r4;
    }
    t58 = (u32)sub_1EDFDC(r8, r1);
    return 1;
L_154e40:
    t59 = (u32)HAND(Game_Alloc_B(8));
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t59 == 0) goto L_154ff8;
    *G<u16>(r0 + 4) = 0x43;
    *G<u32>(r0) = 0x2dfc30;
    r1 = 0x2dfc30;
    goto L_154ff8;
L_154e68:
    if (r4 != 0) {
        *G<u32>(fr + 0x18) = *G<u32>(r0 + 0x58);
        t61 = (u32)sub_1EDE1C(fr + 0x18, 0, 0, r3, f0);
        t62 = (u32)HAND(Game_Alloc_B(0xc));
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t61;
        r4 = t62;
        if (t62 != 0) {
            *G<u16>(r4 + 4) = 0x4f;
            *G<u32>(r4) = 0x2df988;
            *G<u32>(r4 + 8) = r5;
            *G<u32>(fr + 0x10) = 0x2e0cd4;
            *G<u8>(fr + 0x14) = 0;
            t63 = *G<u32>(r4 + 8);
            t66 = vcallx(t63, 8, fr + 0x10, *G<u32>(*G<u32>(t63) + 0x20), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t88 = xr.s0;
            r0 = t66;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t88;
        }
        t67 = (u32)sub_1EDD80(r8, r4, 0, r3, f0);
        t68 = (u32)HAND(Game_Alloc_B(0xc));
        r1 = 0;
        r0 = t68;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t68 == 0) goto L_154f5c;
        *G<u16>(r0 + 4) = 0x4f;
        *G<u32>(r0 + 8) = r5;
        *G<u32>(r0) = r6;
        r1 = 0x4f;
        goto L_154f5c;
    }
    if (r5 != 0) goto L_155048;
    goto L_155098;
L_154f18:
    if (r4 == 0) goto L_154f74;
    *G<u32>(fr + 0xc) = *G<u32>(r0 + 0x5c);
    t70 = (u32)sub_1EDE1C(fr + 0xc, 0, 0, r3, f0);
    t71 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t71;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t70;
    if (t71 != 0) {
        *G<u16>(r0 + 4) = 0x4f;
        *G<u32>(r0 + 8) = r4;
        *G<u32>(r0) = r6;
        r1 = 0x4f;
    }
L_154f5c:
    t72 = (u32)sub_1EDD80(r8, r0, 0, r3, f0);
    r1 = 0;
    r0 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_154f68:
    return 1;
L_154f74:
    if (r5 != 0) goto L_155048;
    goto L_155098;
L_154f80:
    if (r4 == 0) goto L_155010;
    *G<u32>(fr + 0x18) = *G<u32>(r0 + 0x60);
    t74 = (u32)sub_1EDE1C(fr + 0x18, 0, 0, r3, f0);
    t75 = (u32)sub_1EDD24(t74, 0, 0, 0, 0.0f);
    t76 = (u32)HAND(Game_Alloc_B(0x18));
    r0 = t76;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 != 0) {
        *G<float>(fr + 0xc) = 0.0f;
        *G<float>(fr + 0x10) = 0.0f;
        *G<float>(fr + 0x14) = -300.0f;
        *G<u16>(r0 + 4) = 0x50;
        *G<u32>(r0) = 0x2df8e8;
        *G<u32>(r0 + 8) = 0xb35;
        t77 = (u32)sub_20BDE8(r0 + 0xc, fr + 0xc);
        t78 = xr.r1;
        r5 = fr + 0x10;
        f0 = 0.0f;
        f1 = -300.0f;
        r2 = 0;
        r4 = r0;
        r3 = 0xb35;
        r1 = t78;
        r14 = 0;
    }
L_154ff8:
    t79 = (u32)sub_1EDFDC(r8, r0);
    r1 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t79;
    goto L_154f68;
L_155010:
    if (r5 != 0) goto L_155048;
    goto L_155098;
L_15501c:
    if (r4 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r0 + 0x64);
        t81 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        t82 = (u32)sub_1EDD24(t81, 0, 0, 0, 0.0f);
        r0 = t82;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r5 == 0) goto L_155098;
L_155048:
    t83 = (u32)sub_1EDE78(0);
    t84 = (u32)sub_1EDD24(t83, 0, 0, r3, f0);
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_155098;
L_155068:
    if (r4 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r0 + 0x68);
        t86 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        t87 = (u32)sub_1EDD24(t86, 0, 0, 0, 0.0f);
        r0 = t87;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_154f68;
    }
L_155098:
    return 0;
}

// 0x1550fc: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1EDD24, sub_1EDD80, sub_1EDE1C, sub_1EDE78, sub_1EDEA0, sub_1EDFDC
GFUNC(0x1550fc, u32, sub_1550FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t19{}, t2{}, t22{}, t23{}, t25{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t14{}, t16{}, t38{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)HAND(App_Counter(6));
    t2 = (u32)sub_1EDEA0(0x6d);
    t4 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x44));
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t1;
    r8 = 0x2ef478;
    r4 = t2;
    r7 = 0x2d08f8;
    r0 = ((t4 != 1) ? 0 : t4);
    switch (t1) {
        case 0: goto L_15515c;
        case 1: goto L_155198;
        case 2: goto L_155198;
        case 3: goto L_155288;
        case 4: goto L_155330;
    }
    goto L_155358;
L_15515c:
    t5 = (u32)HAND(Game_Alloc_B(8));
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        *G<u16>(r0 + 4) = 0x56;
        *G<u32>(r0) = 0x2dfc74;
        r1 = 0x2dfc74;
    }
    t6 = (u32)sub_1EDFDC(r5, r0);
    return 1;
L_155198:
    if (r4 == 0) goto L_155358;
    if (r0 != 0) {
        *G<u32>(fr + 8) = *G<u32>(r7 + 0x6c);
        t8 = (u32)sub_1EDE1C(fr + 8, 0, 0, r3, f0);
        t9 = (u32)HAND(Game_Alloc_B(0xc));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
        if (t9 != 0) {
            *G<u16>(r0 + 4) = 0x6d;
            *G<u32>(r0) = 0x2e0518;
            *G<u32>(r0 + 8) = r4;
            r1 = 0x2e0518;
        }
        t10 = (u32)sub_1EDD80(r5, r0, 0, r3, f0);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 4) = *G<u32>(r7 + 0x70);
        t12 = (u32)sub_1EDE1C(fr + 4, 0, 0, r3, f0);
        t13 = *G<u32>(t12 + 0x10);
        t14 = *G<float>(t13 + 0x18);
        t15 = *G<u32>(t13 + 0x14);
        t16 = *G<float>(t13 + 0x1c);
        *G<u8>(fr + 0x1c) = 0;
        *G<u32>(fr + 0x18) = 0x2e0cd4;
        *G<u32>(fr + 8) = 0x2e0d00;
        *G<u32>(fr + 0xc) = t15;
        *G<float>(fr + 0x10) = t14 + 1000.0f;
        *G<float>(fr + 0x14) = t16;
        t19 = vcallx(t12, 8, fr + 0x18, *G<u32>(*G<u32>(t12) + 0x20), 0, t14 + 1000.0f, t16, 0, 0, 1000.0f);
        t22 = vcall(t12, 8, fr + 8);
        t38 = xr.s0;
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t38;
        r4 = t12;
    }
    t23 = (u32)sub_1EDE78(0);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_155350;
L_155288:
    if (r4 == 0) goto L_155358;
    t25 = (u32)sub_1B5BA0(*G<u32>(r8), 0x44, 2);
    *G<u32>(fr + 0xc) = *G<u32>(r7 + 0x74);
    t27 = (u32)sub_1EDE1C(fr + 0xc, 0, 0, 0, f0);
    *G<u32>(fr + 0x10) = *G<u32>(r7 + 0x78);
    t29 = (u32)sub_1EDE1C(fr + 0x10, 0, 0, 0, 0.0f);
    t30 = (u32)sub_1EDD24(t29, 0, 0, 0, 0.0f);
    t31 = (u32)sub_1EDE78(0);
    t32 = (u32)sub_1EDD24(t31, 0, 0, 0, 0.0f);
    t33 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t33;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t27;
    if (t33 != 0) {
        *G<u16>(r0 + 4) = 0x6d;
        *G<u32>(r0) = 0x2e0058;
        *G<u32>(r0 + 0xc) = r4;
        *G<u32>(r0 + 8) = r5;
        r1 = 0x2e0058;
    }
    t34 = (u32)sub_1EDFDC(r5, r0);
    r1 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t34;
L_155324:
    return 1;
L_155330:
    if (r4 == 0) goto L_155358;
    if (r0 != 0) goto L_155324;
    *G<u32>(fr + 0) = *G<u32>(r7 + 0x7c);
    t36 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_155350:
    t37 = (u32)sub_1EDD24(r0, 0, 0, r3, f0);
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_155324;
L_155358:
    return 0;
}

// 0x155384: machine-generated draft
// not decompiled yet: sub_1EDD24, sub_1EDD80, sub_1EDE1C, sub_1EDE78, sub_1EDEA0, sub_1EDFDC, sub_20BDE8
GFUNC(0x155384, u32, sub_155384, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t5{}, t7{}, t8{};
    float t47{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)HAND(App_Counter(7));
    t2 = (u32)sub_1EDEA0(0x78);
    r7 = r0;
    r1 = 0x2e0530;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r6 = 0x2d08f8;
    r5 = 0x2e0538;
    r0 = t2;
    switch (t1) {
        case 0: goto L_1553d4;
        case 1: goto L_1553fc;
        case 2: goto L_1554d8;
        case 3: goto L_155564;
        case 4: goto L_155624;
        case 5: goto L_15564c;
    }
    goto L_155698;
L_1553d4:
    t3 = (u32)HAND(Game_Alloc_B(8));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_15560c;
    *G<u16>(r0 + 4) = 0x74;
    *G<u32>(r0) = 0x2dfcd8;
    r1 = 0x2dfcd8;
    goto L_15560c;
L_1553fc:
    if (r0 == 0) goto L_155698;
    t4 = (u32)sub_1EDE78(0);
    t5 = (u32)sub_1EDD24(t4, 0, 0, r3, f0);
    *G<u32>(fr + 8) = *G<u32>(r6 + 0x80);
    t7 = (u32)sub_1EDE1C(fr + 8, 0, 0, 0, 0.0f);
    t8 = (u32)sub_1EDD24(t7, 0, 0, 0, 0.0f);
    *G<u32>(fr + 0xc) = *G<u32>(r6 + 0x84);
    t10 = (u32)sub_1EDE1C(fr + 0xc, 0, 0, 0, 0.0f);
    t11 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = t10;
    if (t11 != 0) {
        *G<u16>(r0 + 4) = 0x78;
        *G<u32>(r0) = 0x2df9a8;
        *G<u32>(r0 + 8) = r6;
        *G<u32>(fr + 0) = 0x2e0cd4;
        *G<u8>(fr + 4) = 0;
        t12 = *G<u32>(r0 + 8);
        t15 = vcallx(t12, 8, fr + 0, *G<u32>(*G<u32>(t12) + 0x20), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t47 = xr.s0;
        r1 = 0;
        r4 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t47;
    }
    t16 = (u32)sub_1EDD80(r7, r0, 0, r3, f0);
    t17 = (u32)HAND(Game_Alloc_B(0xc));
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_15554c;
    *G<u16>(r0 + 4) = 0x78;
    *G<u32>(r0) = r5;
    *G<u32>(r0 + 8) = r6;
    r1 = 0x78;
    goto L_15554c;
L_1554d8:
    if (r0 == 0) goto L_155698;
    t18 = (u32)sub_1EDE78(0);
    t19 = (u32)sub_1EDD24(t18, 0, 0, r3, f0);
    *G<u32>(fr + 0) = *G<u32>(r6 + 0x88);
    t21 = (u32)sub_1EDE1C(fr + 0, 0, 0, 0, 0.0f);
    t22 = (u32)sub_1EDD24(t21, 0, 0, 0, 0.0f);
    *G<u32>(fr + 4) = *G<u32>(r6 + 0x8c);
    t24 = (u32)sub_1EDE1C(fr + 4, 0, 0, 0, 0.0f);
    t25 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = t24;
    if (t25 != 0) {
        *G<u16>(r0 + 4) = 0x78;
        *G<u32>(r0 + 8) = r4;
        *G<u32>(r0) = r5;
        r1 = 0x78;
    }
L_15554c:
    t26 = (u32)sub_1EDD80(r7, r0, 0, r3, f0);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_155558:
    return 1;
L_155564:
    if (r0 == 0) goto L_155698;
    t27 = (u32)sub_1EDE78(0);
    t28 = (u32)sub_1EDD24(t27, 0, 0, r3, f0);
    *G<u32>(fr + 0xc) = *G<u32>(r6 + 0x90);
    t30 = (u32)sub_1EDE1C(fr + 0xc, 0, 0, 0, 0.0f);
    t31 = (u32)sub_1EDD24(t30, 0, 0, 0, 0.0f);
    *G<u32>(fr + 0x10) = *G<u32>(r6 + 0x94);
    t33 = (u32)sub_1EDE1C(fr + 0x10, 0, 0, 0, 0.0f);
    t34 = (u32)sub_1EDD24(t33, 0, 0, 0, 0.0f);
    t35 = (u32)HAND(Game_Alloc_B(0x18));
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t35 != 0) {
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = -700.0f;
        *G<u16>(r0 + 4) = 0x79;
        *G<u32>(r0) = 0x2df8e8;
        *G<u32>(r0 + 8) = 0xb8d;
        t36 = (u32)sub_20BDE8(r0 + 0xc, fr + 0);
        t37 = xr.r1;
        r5 = fr + 4;
        f0 = 0.0f;
        f1 = -700.0f;
        r2 = 0;
        r4 = r0;
        r3 = 0xb8d;
        r1 = t37;
        r14 = 0;
    }
L_15560c:
    t38 = (u32)sub_1EDFDC(r7, r0);
    r1 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t38;
    goto L_155558;
L_155624:
    if (r0 == 0) goto L_155698;
    t39 = (u32)sub_1EDE78(0);
    t40 = (u32)sub_1EDD24(t39, 0, 0, r3, f0);
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_155654;
L_15564c:
    if (r0 == 0) goto L_155698;
L_155654:
    *G<u32>(fr + 0) = *G<u32>(r6 + 0x98);
    t42 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
    t43 = (u32)sub_1EDD24(t42, 0, 0, 0, 0.0f);
    *G<u32>(fr + 4) = *G<u32>(r6 + 0x9c);
    t45 = (u32)sub_1EDE1C(fr + 4, 0, 0, 0, 0.0f);
    t46 = (u32)sub_1EDD24(t45, 0, 0, 0, 0.0f);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_155558;
L_155698:
    return 0;
}

// 0x1556c8: machine-generated draft
// not decompiled yet: sub_1ED84C, sub_1ED860, sub_1EDD24, sub_1EDD80, sub_1EDE78, sub_1EDEA0, sub_1EDFDC
GFUNC(0x1556c8, u32, sub_1556C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t14{}, t15{}, t21{}, t22{}, t7{}, t8{};
    t1 = (u32)HAND(App_Counter(8));
    t2 = (u32)sub_1EDEA0(0x8b);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    f16 = 300.0f;
    f17 = 0.5f;
    r0 = t2;
    switch (t1) {
        case 0: goto L_155710;
        case 1: goto L_155738;
        case 2: goto L_1557b4;
        case 3: goto L_15583c;
        case 4: goto L_1558c8;
    }
    goto L_15591c;
L_155710:
    t3 = (u32)HAND(Game_Alloc_B(8));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_155904;
    *G<u16>(r0 + 4) = 0x7f;
    *G<u32>(r0) = 0x2dfd1c;
    r1 = 0x2dfd1c;
    goto L_155904;
L_155738:
    if (r0 == 0) goto L_15591c;
    t4 = (u32)sub_1EDE78(0);
    t5 = (u32)sub_1EDD24(t4, 0, 0, r3, f0);
    t6 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t6 == 0) goto L_1558b0;
    *G<u16>(r0 + 4) = 0x8b;
    *G<u32>(r0) = 0x2e03f8;
    t7 = subf_1ED8B4();
    *G<float>(r0 + 8) = t7;
    t8 = subf_1ED874();
    *G<float>(r0 + 0xc) = t8;
    t9 = (u32)sub_1ED860(0, 0, 0, 0, f16);
    t10 = (u32)sub_1ED84C(0, 0, 0, 0, f17);
    r1 = 0;
    r4 = r0;
    r14 = 0;
    f0 = f17;
    r2 = 0;
    r3 = 0;
    goto L_1558b0;
L_1557b4:
    if (r0 == 0) goto L_15591c;
    t11 = (u32)sub_1EDE78(0);
    t12 = (u32)sub_1EDD24(t11, 0, 0, r3, f0);
    t13 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t13 == 0) goto L_1558b0;
    *G<u16>(r0 + 4) = 0x8b;
    *G<u32>(r0) = 0x2e0438;
    t14 = subf_1ED8B4();
    *G<float>(r0 + 8) = t14;
    t15 = subf_1ED874();
    *G<float>(r0 + 0xc) = t15;
    t16 = (u32)sub_1ED860(0, 0, 0, 0, f16);
    t17 = (u32)sub_1ED84C(0, 0, 0, 0, f17);
    r1 = 0;
    r4 = r0;
    r14 = 0;
    f0 = f17;
    r2 = 0;
    r3 = 0;
    goto L_1558b0;
L_155830:
    return 1;
L_15583c:
    if (r0 == 0) goto L_15591c;
    t18 = (u32)sub_1EDE78(0);
    t19 = (u32)sub_1EDD24(t18, 0, 0, r3, f0);
    t20 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t20 != 0) {
        *G<u16>(r0 + 4) = 0x8c;
        *G<u32>(r0) = 0x2e0418;
        t21 = subf_1ED8B4();
        *G<float>(r0 + 8) = t21;
        t22 = subf_1ED874();
        *G<float>(r0 + 0xc) = t22;
        t23 = (u32)sub_1ED860(0, 0, 0, 0, f16);
        t24 = (u32)sub_1ED84C(0, 0, 0, 0, f17);
        r1 = 0;
        r4 = r0;
        r14 = 0;
        f0 = f17;
        r2 = 0;
        r3 = 0;
    }
L_1558b0:
    t25 = (u32)sub_1EDD80(r5, r0, 0, r3, f0);
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_155830;
L_1558c8:
    t26 = (u32)sub_1EDE78(0);
    t27 = (u32)sub_1EDD24(t26, 0, 0, r3, f0);
    t28 = (u32)HAND(Game_Alloc_B(8));
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t28 != 0) {
        *G<u16>(r0 + 4) = 0x8d;
        *G<u32>(r0) = 0x2e015c;
        r1 = 0x2e015c;
    }
L_155904:
    t29 = (u32)sub_1EDFDC(r5, r0);
    r1 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t29;
    goto L_155830;
L_15591c:
    return 0;
}

// 0x155944: machine-generated draft
// not decompiled yet: sub_1EDD24, sub_1EDD80, sub_1EDE1C, sub_1EDE78, sub_1EDEA0, sub_1EDFDC, sub_1F30A8, sub_1F3BFC, sub_1F5184, sub_1F51F4, sub_1F5254, sub_20BDE8
GFUNC(0x155944, u32, sub_155944, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t27{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{};
    float t22{}, t47{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)HAND(App_Counter(9));
    t2 = (u32)sub_1EDEA0(0x99);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r0 = t2;
    if (t1 != 0) {
        r7 = 0x2d08f8;
        f16 = 0.0f;
        if (r4 == 1) goto L_1559d8;
        if (r4 == 2) goto L_155b2c;
        if (r4 == 3) goto L_155bac;
        if (r0 == 0) goto L_155c7c;
        *G<u32>(fr + 0) = *G<u32>(r7 + 0xac);
        t4 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        t5 = (u32)sub_1EDD24(t4, 0, 0, 0, 0.0f);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_155b9c;
    }
    t6 = (u32)HAND(Game_Alloc_B(8));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_155c34;
    *G<u16>(r0 + 4) = 0x95;
    *G<u32>(r0) = 0x2dfd3c;
    r1 = 0x2dfd3c;
    goto L_155c34;
L_1559d8:
    if (r0 == 0) goto L_155c7c;
    t7 = (u32)sub_1EDE78(0);
    t8 = (u32)sub_1EDD24(t7, 0, 0, r3, f0);
    *G<u32>(fr + 0x24) = *G<u32>(r7 + 0xa0);
    t10 = (u32)sub_1EDE1C(fr + 0x24, 0, 0, 0, 0.0f);
    t11 = (u32)HAND(Game_Alloc_B(0x1c));
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = t10;
    r4 = ((t11 == 0) ? 0 : r4);
    if (t11 != 0) {
        *G<u16>(r0 + 4) = 0x99;
        *G<u32>(r0) = 0x2df9c8;
        *G<u32>(r0 + 8) = r6;
        *G<u32>(r0 + 0xc) = r5;
        t12 = (u32)sub_1F5254(r0 + 0x10, 0);
        *G<u32>(t12) = 0x2dedd4;
        t13 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 8) = *G<u32>(t13 + 0x14);
        *G<u32>(fr + 0xc) = *G<u32>(t13 + 0x18);
        *G<u32>(fr + 0x10) = *G<u32>(t13 + 0x1c);
        t17 = (u32)sub_1F51F4(t12, 0x1a, 0x19, 2);
        t18 = (u32)sub_1F3BFC(t12, fr + 8);
        t19 = (u32)sub_1F5184(t12, 1);
        t20 = (u32)sub_1F30A8(t12, 0x26, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        t21 = *G<u32>(r5 + 0x10);
        t22 = *G<float>(t21 + 0x14);
        *G<u32>(fr + 0x1c) = *G<u32>(t21 + 0x18);
        *G<u32>(fr + 0x20) = *G<u32>(t21 + 0x1c);
        *G<float>(fr + 0x18) = t22 - 700.0f;
        t25 = (u32)sub_1F3BFC(t12, fr + 0x18);
        t26 = (u32)sub_1F5184(t12, 0);
        *G<u8>(fr + 0x2c) = 0;
        *G<u32>(fr + 0x28) = 0x2e0cd4;
        t27 = *G<u32>(t12 - 4);
        t30 = vcallx(t27, 8, fr + 0x28, *G<u32>(*G<u32>(t27) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t47 = xr.s0;
        r1 = 0;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t12 - 0x10;
        r7 = t12;
        f0 = t47;
    }
    t31 = (u32)sub_1EDD80(r6, r4, 0, r3, f0);
    return 1;
L_155b2c:
    if (r0 == 0) goto L_155c7c;
    t32 = (u32)sub_1EDE78(0);
    t33 = (u32)sub_1EDD24(t32, 0, 0, r3, f0);
    *G<u32>(fr + 8) = *G<u32>(r7 + 0xa4);
    t35 = (u32)sub_1EDE1C(fr + 8, 0, 0, 0, 0.0f);
    t36 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = t35;
    if (t36 != 0) {
        *G<u16>(r0 + 4) = 0x99;
        *G<u32>(r0) = 0x2e0cb4;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = r4;
        r2 = 0x2e0cb4;
        r3 = r0 + 8;
        r1 = 0;
    }
    t37 = (u32)sub_1EDD80(r6, r0, 0, r3, f0);
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_155b9c:
    return 1;
L_155bac:
    if (r0 == 0) goto L_155c7c;
    t38 = (u32)sub_1EDE78(0);
    t39 = (u32)sub_1EDD24(t38, 0, 0, r3, f0);
    *G<u32>(fr + 0x18) = *G<u32>(r7 + 0xa8);
    t41 = (u32)sub_1EDE1C(fr + 0x18, 0, 0, 0, 0.0f);
    t42 = (u32)sub_1EDD24(t41, 0, 0, 0, 0.0f);
    t43 = (u32)HAND(Game_Alloc_B(0x18));
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t43 != 0) {
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = f16;
        *G<float>(fr + 0x14) = -700.0f;
        *G<u16>(r0 + 4) = 0x99;
        *G<u32>(r0) = 0x2df8e8;
        *G<u32>(r0 + 8) = 0xbf2;
        t44 = (u32)sub_20BDE8(r0 + 0xc, fr + 0xc);
        t45 = xr.r1;
        f0 = -700.0f;
        r2 = 0;
        r3 = 0xbf2;
        r4 = r0;
        r1 = t45;
        r14 = 0;
    }
L_155c34:
    t46 = (u32)sub_1EDFDC(r6, r0);
    r1 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t46;
    goto L_155b9c;
L_155c7c:
    return 0;
}

// 0x155ce4: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1EDD24, sub_1EDD80, sub_1EDE1C, sub_1EDE78, sub_1EDF10, sub_1EDFDC, sub_1F30A8, sub_1F3BFC, sub_1F5184, sub_1F51F4, sub_1F5254, sub_20BDE8
GFUNC(0x155ce4, u32, sub_155CE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t107{}, t108{}, t11{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t13{}, t15{}, t17{}, t19{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t45{}, t47{}, t49{}, t51{}, t52{}, t56{}, t57{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t74{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t99{};
    float t105{}, t119{}, t120{}, t54{};
    bool cnd_155da8{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)HAND(App_Counter(0xa));
    t3 = (u32)sub_1EDF10();
    t4 = *G<u32>(0x2ec8d0);
    t6 = *G<u32>(*G<u32>(t4 + 0x26c));
    if (t6 > 0xa2) { *G<u32>(t4 + 0x274) = 0xa2; }
    if (t6 > 0xa2) { *G<u8>(t4 + 0x27c) = 1; }
    t7 = (u32)HAND(Cursor_ElementAddr(t4 + 0x268, ((t6 <= 0xa2) ? 0xffffffff : 0xa2)));
    *G<u32>(t4 + 0x278) = t7;
    t8 = *G<u32>(t7 + 0x20);
    t9 = *G<u32>(0x2ec8d0);
    t11 = *G<u32>(*G<u32>(t9 + 0x26c));
    if (t11 > 0xa5) { *G<u32>(t9 + 0x274) = 0xa5; }
    if (t11 > 0xa5) { *G<u8>(t9 + 0x27c) = 1; }
    t12 = (u32)HAND(Cursor_ElementAddr(t9 + 0x268, ((t11 <= 0xa5) ? 0xffffffff : 0xa5)));
    *G<u32>(t9 + 0x278) = t12;
    t13 = *G<u32>(t12 + 0x20);
    *G<u32>(fr + 0x34) = ((t13 != t3) ? 0 : ((t13 == t3) ? 1 : t13));
    r10 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t1;
    r9 = 0x2ec8d0;
    r5 = t3;
    r8 = 1;
    r4 = t9 + 0x268;
    r7 = ((t8 != t3) ? 0 : ((t8 == t3) ? 1 : r7));
    r0 = ((t13 != t3) ? 0 : ((t13 == t3) ? 1 : t13));
    if (t1 != 0) {
        cnd_155da8 = r7 == 0;
        r11 = 0x2d08f8;
        r7 = 0x2df8e8;
        r8 = 0x2dedd4;
        r9 = 0x2e0cd4;
        f16 = 0.0f;
        f18 = 1.0f;
        f17 = 1000.0f;
        if (cnd_155da8) goto L_156094;
        t15 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x47));
        r5 = 0x2ef478;
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == 2) goto L_155e5c;
        if (r6 == 3) goto L_155ea0;
        t17 = (u32)HAND(Object_Lookup(*G<u32>(r5), 0x47));
        *G<u32>(fr + 0x40) = *G<u32>(r11 + 0xb8);
        t19 = (u32)sub_1EDE1C(fr + 0x40, 0, 0, 0, f0);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t17;
        r5 = t19;
        if (t17 == 0) goto L_155f38;
        if (r4 == 1) goto L_156048;
        *G<u32>(fr + 0) = *G<u32>(r11 + 0xbc);
        t21 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_156040;
    }
    t22 = (u32)HAND(Game_Alloc_B(8));
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_156220;
    *G<u16>(r0 + 4) = 0xa0;
    *G<u32>(r0) = 0x2dfd5c;
    r1 = 0x2dfd5c;
    goto L_156220;
L_155e5c:
    *G<u32>(fr + 0) = *G<u32>(r11 + 0xb0);
    t24 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
    t25 = (u32)sub_1EDD24(t24, 0, 0, 0, 0.0f);
    t26 = (u32)sub_1EDE78(0);
    t27 = (u32)sub_1EDD24(t26, 0, 0, 0, 0.0f);
    return 0;
L_155ea0:
    t29 = (u32)sub_1B5BA0(*G<u32>(r5), 0x47, 2);
    *G<u32>(fr + 0x1c) = *G<u32>(r11 + 0xb4);
    t31 = (u32)sub_1EDE1C(fr + 0x1c, 0, 0, 0, f0);
    t32 = (u32)sub_1EDD24(t31, 0, 0, 0, 0.0f);
    t33 = (u32)sub_1EDE78(0);
    t34 = (u32)sub_1EDD24(t33, 0, 0, 0, 0.0f);
    t35 = (u32)HAND(Game_Alloc_B(0x18));
    r0 = t35;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 == 0) goto L_156220;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = -1500.0f;
    *G<u16>(r0 + 4) = 0xa2;
    *G<u32>(r0) = r7;
    *G<u32>(r0 + 8) = 0xbfa;
    t36 = (u32)sub_20BDE8(r0 + 0xc, fr + 0xc);
    t37 = xr.r1;
    f0 = -1500.0f;
    r2 = 0;
    r3 = 0xbfa;
    r4 = r0;
    r1 = t37;
    r14 = 0;
    goto L_156220;
L_155f38:
    t38 = (u32)HAND(Game_Alloc_B(0x1c));
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t38 == 0) ? 0 : r4);
    if (t38 != 0) {
        *G<u16>(r0 + 4) = 0xa2;
        *G<u32>(r0) = 0x2dfee8;
        *G<u32>(r0 + 8) = r10;
        *G<u32>(r0 + 0xc) = r5;
        t39 = (u32)sub_1F5254(r0 + 0x10, 0);
        *G<u32>(t39) = r8;
        *G<u32>(fr + 0x44) = t39;
        t40 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0x1c) = *G<u32>(t40 + 0x14);
        *G<u32>(fr + 0x20) = *G<u32>(t40 + 0x18);
        *G<u32>(fr + 0x24) = *G<u32>(t40 + 0x1c);
        t45 = (u32)sub_1F51F4(*G<u32>(fr + 0x44), 0x2d, 0x19, 2);
        t47 = (u32)sub_1F3BFC(*G<u32>(fr + 0x44), fr + 0x1c);
        t49 = (u32)sub_1F5184(*G<u32>(fr + 0x44), 1);
        t51 = (u32)sub_1F30A8(*G<u32>(fr + 0x44), 0x26, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t52 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t52 + 0x14);
        t54 = *G<float>(t52 + 0x18);
        *G<float>(fr + 0x14) = t54;
        *G<u32>(fr + 0x18) = *G<u32>(t52 + 0x1c);
        *G<float>(fr + 0x14) = t54 + f17;
        t56 = (u32)sub_1F3BFC(t39, fr + 0x10);
        *G<u32>(fr + 0x38) = r9;
        *G<u8>(fr + 0x3c) = 0;
        t57 = *G<u32>(t39 - 4);
        t60 = vcallx(t57, 8, fr + 0x38, *G<u32>(*G<u32>(t57) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t119 = xr.s0;
        r1 = 0;
        r0 = t60;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t39 - 0x10;
        f0 = t119;
    }
    t61 = (u32)sub_1EDD80(r10, r4, 0, r3, f0);
    t62 = (u32)sub_1EDE78(0);
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_156040:
    t63 = (u32)sub_1EDD24(r0, 0, 0, r3, f0);
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_156094;
L_156048:
    t64 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t64 != 0) {
        *G<u16>(r0 + 4) = 0xa2;
        *G<u32>(r0) = 0x2e05c0;
        *G<u32>(r0 + 8) = r5;
        r1 = 0x2e05c0;
        r2 = 0xa2;
    }
    t65 = (u32)sub_1EDD80(r10, r0, 0, r3, f0);
    t66 = (u32)sub_1EDE78(0);
    t67 = (u32)sub_1EDD24(t66, 0, 0, 0, 0.0f);
    r1 = 0;
    r0 = t67;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_156094:
    t68 = *G<u32>(fr + 0x34);
    r0 = t68;
    if (t68 == 0) goto L_156398;
    t70 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x48));
    r5 = 0x2ef478;
    r1 = 0;
    r0 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 != 2) {
        if (r6 == 5) goto L_156190;
        t72 = (u32)HAND(Object_Lookup(*G<u32>(r5), 0x48));
        *G<u32>(fr + 0x24) = *G<u32>(r11 + 0xc8);
        t74 = (u32)sub_1EDE1C(fr + 0x24, 0, 0, 0, f0);
        r0 = t74;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t72;
        r5 = t74;
        if (t72 == 0) goto L_15623c;
        if (r4 == 1) goto L_15634c;
        *G<u32>(fr + 0) = *G<u32>(r11 + 0xcc);
        t76 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
        r0 = t76;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_156344;
    }
    *G<u32>(fr + 0) = *G<u32>(r11 + 0xc0);
    t78 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
    t79 = (u32)sub_1EDD24(t78, 0, 0, 0, 0.0f);
    t80 = (u32)sub_1EDE78(0);
    t81 = (u32)sub_1EDD24(t80, 0, 0, 0, 0.0f);
    return 0;
L_156190:
    t83 = (u32)sub_1B5BA0(*G<u32>(r5), 0x48, 2);
    *G<u32>(fr + 0x1c) = *G<u32>(r11 + 0xc4);
    t85 = (u32)sub_1EDE1C(fr + 0x1c, 0, 0, 0, f0);
    t86 = (u32)sub_1EDD24(t85, 0, 0, 0, 0.0f);
    t87 = (u32)sub_1EDE78(0);
    t88 = (u32)sub_1EDD24(t87, 0, 0, 0, 0.0f);
    t89 = (u32)HAND(Game_Alloc_B(0x18));
    r0 = t89;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t89 != 0) {
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = f16;
        *G<float>(fr + 0x14) = 500.0f;
        *G<u16>(r0 + 4) = 0xa5;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 8) = 0xbf6;
        t90 = (u32)sub_20BDE8(r0 + 0xc, fr + 0xc);
        t91 = xr.r1;
        f0 = 500.0f;
        r2 = 0;
        r3 = 0xbf6;
        r4 = r0;
        r1 = t91;
        r14 = 0;
    }
L_156220:
    t92 = (u32)sub_1EDFDC(r10, r0);
    return 1;
L_15623c:
    t93 = (u32)HAND(Game_Alloc_B(0x1c));
    r0 = t93;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t93 == 0) ? 0 : r4);
    if (t93 != 0) {
        *G<u16>(r0 + 4) = 0xa5;
        *G<u32>(r0) = 0x2dff08;
        *G<u32>(r0 + 8) = r10;
        *G<u32>(r0 + 0xc) = r5;
        t94 = (u32)sub_1F5254(r0 + 0x10, 0);
        *G<u32>(t94) = r8;
        t95 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0x18) = *G<u32>(t95 + 0x14);
        *G<u32>(fr + 0x1c) = *G<u32>(t95 + 0x18);
        *G<u32>(fr + 0x20) = *G<u32>(t95 + 0x1c);
        t99 = (u32)sub_1F51F4(t94, 0x2c, 0x19, 2);
        t100 = (u32)sub_1F3BFC(t94, fr + 0x18);
        t101 = (u32)sub_1F5184(t94, 1);
        t102 = (u32)sub_1F30A8(t94, 0x26, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t103 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0xc) = *G<u32>(t103 + 0x14);
        t105 = *G<float>(t103 + 0x18);
        *G<float>(fr + 0x10) = t105;
        *G<u32>(fr + 0x14) = *G<u32>(t103 + 0x1c);
        *G<float>(fr + 0x10) = t105 + f17;
        t107 = (u32)sub_1F3BFC(t94, fr + 0xc);
        *G<u32>(fr + 0x30) = r9;
        *G<u8>(fr + 0x34) = 0;
        t108 = *G<u32>(t94 - 4);
        t111 = vcallx(t108, 8, fr + 0x30, *G<u32>(*G<u32>(t108) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t120 = xr.s0;
        r1 = 0;
        r0 = t111;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t94 - 0x10;
        r6 = t94;
        f0 = t120;
    }
    t112 = (u32)sub_1EDD80(r10, r4, 0, r3, f0);
    t113 = (u32)sub_1EDE78(0);
    r1 = 0;
    r0 = t113;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_156344:
    t114 = (u32)sub_1EDD24(r0, 0, 0, r3, f0);
    r0 = t114;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_156398;
L_15634c:
    t115 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t115;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t115 != 0) {
        *G<u16>(r0 + 4) = 0xa5;
        *G<u32>(r0) = 0x2e05e0;
        *G<u32>(r0 + 8) = r5;
        r1 = 0x2e05e0;
    }
    t116 = (u32)sub_1EDD80(r10, r0, 0, r3, f0);
    t117 = (u32)sub_1EDE78(0);
    t118 = (u32)sub_1EDD24(t117, 0, 0, 0, 0.0f);
    r1 = 0;
    r0 = t118;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_156398:
    return 0;
}

// 0x1563b8: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1EDD24, sub_1EDD80, sub_1EDE1C, sub_1EDF10, sub_1EDFDC, sub_1F30A8, sub_1F3BFC, sub_1F5184, sub_1F51F4, sub_1F5254, sub_2739E0
GFUNC(0x1563b8, u32, sub_1563B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t112{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t132{}, t133{}, t134{}, t135{}, t136{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t147{}, t148{}, t15{}, t151{}, t152{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t164{}, t165{}, t166{}, t167{}, t168{}, t17{}, t172{}, t173{}, t174{}, t175{}, t176{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t187{}, t188{}, t19{}, t191{}, t192{}, t195{}, t196{}, t197{}, t198{}, t199{}, t20{}, t200{}, t201{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t213{}, t214{}, t215{}, t216{}, t217{}, t221{}, t222{}, t223{}, t224{}, t225{}, t228{}, t229{}, t23{}, t232{}, t233{}, t236{}, t237{}, t239{}, t24{}, t240{}, t241{}, t243{}, t245{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t256{}, t257{}, t258{}, t259{}, t260{}, t264{}, t265{}, t266{}, t267{}, t268{}, t27{}, t272{}, t273{}, t274{}, t275{}, t276{}, t279{}, t28{}, t280{}, t283{}, t284{}, t287{}, t288{}, t29{}, t291{}, t292{}, t295{}, t296{}, t299{}, t3{}, t300{}, t301{}, t303{}, t304{}, t305{}, t307{}, t308{}, t31{}, t310{}, t311{}, t313{}, t314{}, t315{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t99{};
    float t316{}, t317{}, t318{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)HAND(App_Counter(0xb));
    t3 = (u32)sub_1EDF10();
    *G<u8>(0x2eca84) = 0;
    r10 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x2ef478;
    r9 = t1;
    r11 = 0x2eca80;
    r4 = t3;
    r6 = 0x2d08f8;
    r7 = 0;
    r0 = 0x85707b5;
    if (t3 == 0x85707b5) {
        t4 = *G<u8>(r11 + 3);
        r0 = t4;
        if (t4 == 0) goto L_156484;
        t6 = (u32)sub_1B5BA0(*G<u32>(r5), 0x49, 2);
        *G<u32>(fr + 0) = *G<u32>(r6 + 0xd0);
        t8 = (u32)sub_1EDE1C(fr + 0, 0, 0, 0, f0);
        t9 = (u32)sub_1EDD24(t8, 0, 0, 0, 0.0f);
        *G<u8>(r11 + 2) = r7;
        *G<u8>(r11 + 3) = r7;
        r0 = t9;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1575c8;
    }
    switch (r9) {
        case 0: goto L_156520;
        case 1: goto L_15655c;
        case 2: goto L_1565ec;
        case 3: goto L_15667c;
        case 4: goto L_156714;
        case 5: goto L_1567a4;
        case 6: goto L_15683c;
        case 7: goto L_1568cc;
        case 8: goto L_156964;
        case 9: goto L_1569f4;
        case 10: goto L_156aa0;
        case 11: goto L_156b48;
        case 12: goto L_156b50;
        case 13: goto L_157250;
    }
    goto L_157514;
L_156484:
    *G<u32>(fr + 8) = *G<u32>(r6 + 0xd4);
    t11 = (u32)sub_1EDE1C(fr + 8, 0, 0, r3, f0);
    t13 = (u32)HAND(Object_Lookup(*G<u32>(r5), 0x49));
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t11;
    if (t13 != 2) {
        t14 = (u32)HAND(Game_Alloc_B(0x10));
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            *G<u16>(r0 + 4) = 0xaf;
            *G<u32>(r0) = 0x2e0b54;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = r4;
            r2 = 0x2e0b54;
            r3 = r0 + 8;
            r1 = 0;
        }
        t15 = (u32)sub_1EDD80(r10, r0, 0, r3, f0);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1575c8;
    }
    *G<u32>(fr + 0) = *G<u32>(r6 + 0xd8);
    t17 = (u32)sub_1EDE1C(fr + 0, 0, 0, r3, f0);
    t18 = (u32)sub_1EDD24(t17, 0, 0, 0, 0.0f);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1575c8;
L_156520:
    t19 = (u32)HAND(Game_Alloc_B(8));
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 0) {
        *G<u16>(r0 + 4) = 0xab;
        *G<u32>(r0) = 0x2dfdbc;
        r1 = 0x2dfdbc;
    }
    t20 = (u32)sub_1EDFDC(r10, r0);
    r1 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t20;
    goto L_156a90;
L_15655c:
    t21 = *G<u32>(0x2ec8d0);
    t23 = *G<u32>(*G<u32>(t21 + 0x26c));
    if (t23 > 0xb0) { *G<u32>(t21 + 0x274) = 0xb0; }
    if (t23 > 0xb0) { *G<u8>(t21 + 0x27c) = ((t23 > 0xb0) ? 1 : t23); }
    t24 = (u32)HAND(Cursor_ElementAddr(t21 + 0x268, ((t23 <= 0xb0) ? 0xffffffff : 0xb0)));
    *G<u32>(t21 + 0x278) = t24;
    t25 = *G<u32>(t24 + 0x20);
    r0 = t25;
    r1 = 0;
    r5 = t21 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t25 != r4) goto L_1575c0;
    *G<u32>(fr + 8) = *G<u32>(r6 + 0xdc);
    t27 = (u32)sub_1EDE1C(fr + 8, 0, 0, r3, f0);
    t28 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t27;
    if (t28 == 0) goto L_156b30;
    *G<u16>(r0 + 4) = 0xb0;
    *G<u32>(r0) = 0x2e0b74;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = r4;
    r2 = 0x2e0b74;
    r3 = r0 + 8;
    r1 = 0;
    goto L_156b30;
L_1565ec:
    t29 = *G<u32>(0x2ec8d0);
    t31 = *G<u32>(*G<u32>(t29 + 0x26c));
    if (t31 > 0xb0) { *G<u32>(t29 + 0x274) = 0xb0; }
    if (t31 > 0xb0) { *G<u8>(t29 + 0x27c) = ((t31 > 0xb0) ? 1 : t31); }
    t32 = (u32)HAND(Cursor_ElementAddr(t29 + 0x268, ((t31 <= 0xb0) ? 0xffffffff : 0xb0)));
    *G<u32>(t29 + 0x278) = t32;
    t33 = *G<u32>(t32 + 0x20);
    r0 = t33;
    r1 = 0;
    r5 = t29 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t33 != r4) goto L_1575c0;
    *G<u32>(fr + 8) = *G<u32>(r6 + 0xe0);
    t35 = (u32)sub_1EDE1C(fr + 8, 0, 0, r3, f0);
    t36 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t35;
    if (t36 == 0) goto L_156b30;
    *G<u16>(r0 + 4) = 0xb0;
    *G<u32>(r0) = 0x2e0b94;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = r4;
    r1 = r0 + 8;
    r2 = 0;
    goto L_156b30;
L_15667c:
    *G<u8>(r11 + 2) = r7;
    *G<u8>(r11 + 3) = r7;
    t37 = *G<u32>(0x2ec8d0);
    t39 = *G<u32>(*G<u32>(t37 + 0x26c));
    if (t39 > 0xb1) { *G<u32>(t37 + 0x274) = 0xb1; }
    if (t39 > 0xb1) { *G<u8>(t37 + 0x27c) = ((t39 > 0xb1) ? 1 : t39); }
    t40 = (u32)HAND(Cursor_ElementAddr(t37 + 0x268, ((t39 <= 0xb1) ? 0xffffffff : 0xb1)));
    *G<u32>(t37 + 0x278) = t40;
    t41 = *G<u32>(t40 + 0x20);
    r0 = t41;
    r1 = 0;
    r5 = t37 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t41 != r4) goto L_1575c0;
    *G<u32>(fr + 8) = *G<u32>(r6 + 0xe4);
    t43 = (u32)sub_1EDE1C(fr + 8, 0, 0, r3, f0);
    t44 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t43;
    if (t44 == 0) goto L_156b30;
    *G<u16>(r0 + 4) = 0xb1;
    *G<u32>(r0) = 0x2e0bb4;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = r4;
    r2 = 0x2e0bb4;
    r3 = r0 + 8;
    r1 = 0;
    goto L_156b30;
L_156714:
    t45 = *G<u32>(0x2ec8d0);
    t47 = *G<u32>(*G<u32>(t45 + 0x26c));
    if (t47 > 0xb1) { *G<u32>(t45 + 0x274) = 0xb1; }
    if (t47 > 0xb1) { *G<u8>(t45 + 0x27c) = ((t47 > 0xb1) ? 1 : t47); }
    t48 = (u32)HAND(Cursor_ElementAddr(t45 + 0x268, ((t47 <= 0xb1) ? 0xffffffff : 0xb1)));
    *G<u32>(t45 + 0x278) = t48;
    t49 = *G<u32>(t48 + 0x20);
    r0 = t49;
    r1 = 0;
    r5 = t45 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t49 != r4) goto L_1575c0;
    *G<u32>(fr + 8) = *G<u32>(r6 + 0xe8);
    t51 = (u32)sub_1EDE1C(fr + 8, 0, 0, r3, f0);
    t52 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t51;
    if (t52 == 0) goto L_156b30;
    *G<u16>(r0 + 4) = 0xb1;
    *G<u32>(r0) = 0x2e0bd4;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = r4;
    r2 = 0x2e0bd4;
    r3 = r0 + 8;
    r1 = 0;
    goto L_156b30;
L_1567a4:
    *G<u8>(r11 + 2) = r7;
    *G<u8>(r11 + 3) = r7;
    t53 = *G<u32>(0x2ec8d0);
    t55 = *G<u32>(*G<u32>(t53 + 0x26c));
    if (t55 > 0xb2) { *G<u32>(t53 + 0x274) = 0xb2; }
    if (t55 > 0xb2) { *G<u8>(t53 + 0x27c) = ((t55 > 0xb2) ? 1 : t55); }
    t56 = (u32)HAND(Cursor_ElementAddr(t53 + 0x268, ((t55 <= 0xb2) ? 0xffffffff : 0xb2)));
    *G<u32>(t53 + 0x278) = t56;
    t57 = *G<u32>(t56 + 0x20);
    r0 = t57;
    r1 = 0;
    r5 = t53 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t57 != r4) goto L_1575c0;
    *G<u32>(fr + 8) = *G<u32>(r6 + 0xec);
    t59 = (u32)sub_1EDE1C(fr + 8, 0, 0, r3, f0);
    t60 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t60;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t59;
    if (t60 == 0) goto L_156b30;
    *G<u16>(r0 + 4) = 0xb2;
    *G<u32>(r0) = 0x2e0bf4;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = r4;
    r1 = r0 + 8;
    r2 = 0;
    goto L_156b30;
L_15683c:
    t61 = *G<u32>(0x2ec8d0);
    t63 = *G<u32>(*G<u32>(t61 + 0x26c));
    if (t63 > 0xb2) { *G<u32>(t61 + 0x274) = 0xb2; }
    if (t63 > 0xb2) { *G<u8>(t61 + 0x27c) = ((t63 > 0xb2) ? 1 : t63); }
    t64 = (u32)HAND(Cursor_ElementAddr(t61 + 0x268, ((t63 <= 0xb2) ? 0xffffffff : 0xb2)));
    *G<u32>(t61 + 0x278) = t64;
    t65 = *G<u32>(t64 + 0x20);
    r0 = t65;
    r1 = 0;
    r5 = t61 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t65 != r4) goto L_1575c0;
    *G<u32>(fr + 8) = *G<u32>(r6 + 0xf0);
    t67 = (u32)sub_1EDE1C(fr + 8, 0, 0, r3, f0);
    t68 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t68;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t67;
    if (t68 == 0) goto L_156b30;
    *G<u16>(r0 + 4) = 0xb2;
    *G<u32>(r0) = 0x2e0c14;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = r4;
    r2 = 0x2e0c14;
    r3 = r0 + 8;
    r1 = 0;
    goto L_156b30;
L_1568cc:
    *G<u8>(r11 + 2) = r7;
    *G<u8>(r11 + 3) = r7;
    t69 = *G<u32>(0x2ec8d0);
    t71 = *G<u32>(*G<u32>(t69 + 0x26c));
    if (t71 > 0xb3) { *G<u32>(t69 + 0x274) = 0xb3; }
    if (t71 > 0xb3) { *G<u8>(t69 + 0x27c) = ((t71 > 0xb3) ? 1 : t71); }
    t72 = (u32)HAND(Cursor_ElementAddr(t69 + 0x268, ((t71 <= 0xb3) ? 0xffffffff : 0xb3)));
    *G<u32>(t69 + 0x278) = t72;
    t73 = *G<u32>(t72 + 0x20);
    r0 = t73;
    r1 = 0;
    r5 = t69 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t73 != r4) goto L_1575c0;
    *G<u32>(fr + 8) = *G<u32>(r6 + 0xf4);
    t75 = (u32)sub_1EDE1C(fr + 8, 0, 0, r3, f0);
    t76 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t76;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t75;
    if (t76 == 0) goto L_156b30;
    *G<u16>(r0 + 4) = 0xb3;
    *G<u32>(r0) = 0x2e0c34;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = r4;
    r2 = 0x2e0c34;
    r3 = r0 + 8;
    r1 = 0;
    goto L_156b30;
L_156964:
    t77 = *G<u32>(0x2ec8d0);
    t79 = *G<u32>(*G<u32>(t77 + 0x26c));
    if (t79 > 0xb3) { *G<u32>(t77 + 0x274) = 0xb3; }
    if (t79 > 0xb3) { *G<u8>(t77 + 0x27c) = ((t79 > 0xb3) ? 1 : t79); }
    t80 = (u32)HAND(Cursor_ElementAddr(t77 + 0x268, ((t79 <= 0xb3) ? 0xffffffff : 0xb3)));
    *G<u32>(t77 + 0x278) = t80;
    t81 = *G<u32>(t80 + 0x20);
    r0 = t81;
    r1 = 0;
    r5 = t77 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t81 != r4) goto L_1575c0;
    *G<u32>(fr + 8) = *G<u32>(r6 + 0xf8);
    t83 = (u32)sub_1EDE1C(fr + 8, 0, 0, r3, f0);
    t84 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t83;
    if (t84 == 0) goto L_156b30;
    *G<u16>(r0 + 4) = 0xb3;
    *G<u32>(r0) = 0x2e0c54;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = r4;
    r2 = 0x2e0c54;
    r3 = r0 + 8;
    r1 = 0;
    goto L_156b30;
L_1569f4:
    *G<u8>(r11 + 2) = r7;
    *G<u8>(r11 + 3) = r7;
    t85 = *G<u32>(0x2ec8d0);
    t87 = *G<u32>(*G<u32>(t85 + 0x26c));
    if (t87 > 0xb4) { *G<u32>(t85 + 0x274) = 0xb4; }
    if (t87 > 0xb4) { *G<u8>(t85 + 0x27c) = ((t87 > 0xb4) ? 1 : t87); }
    t88 = (u32)HAND(Cursor_ElementAddr(t85 + 0x268, ((t87 <= 0xb4) ? 0xffffffff : 0xb4)));
    *G<u32>(t85 + 0x278) = t88;
    t89 = *G<u32>(t88 + 0x20);
    r0 = t89;
    r1 = 0;
    r5 = t85 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t89 != r4) goto L_1575c0;
    *G<u32>(fr + 8) = *G<u32>(0x2d09f4);
    t91 = (u32)sub_1EDE1C(fr + 8, 0, 0, r3, f0);
    t92 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t92;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t91;
    if (t92 == 0) goto L_156b30;
    *G<u16>(r0 + 4) = 0xb4;
    *G<u32>(r0) = 0x2e0c74;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = r4;
    r2 = 0x2e0c74;
    r3 = r0 + 8;
    r1 = 0;
    goto L_156b30;
L_156a90:
    return 1;
L_156aa0:
    t93 = *G<u32>(0x2ec8d0);
    t95 = *G<u32>(*G<u32>(t93 + 0x26c));
    if (t95 > 0xb4) { *G<u32>(t93 + 0x274) = 0xb4; }
    if (t95 > 0xb4) { *G<u8>(t93 + 0x27c) = ((t95 > 0xb4) ? 1 : t95); }
    t96 = (u32)HAND(Cursor_ElementAddr(t93 + 0x268, ((t95 <= 0xb4) ? 0xffffffff : 0xb4)));
    *G<u32>(t93 + 0x278) = t96;
    t97 = *G<u32>(t96 + 0x20);
    r0 = t97;
    r1 = 0;
    r5 = t93 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t97 != r4) goto L_1575c0;
    *G<u32>(fr + 8) = *G<u32>(0x2d09f8);
    t99 = (u32)sub_1EDE1C(fr + 8, 0, 0, r3, f0);
    t100 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t100;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t99;
    if (t100 != 0) {
        *G<u16>(r0 + 4) = 0xb4;
        *G<u32>(r0) = 0x2e0c94;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = r4;
        r2 = 0x2e0c94;
        r3 = r0 + 8;
        r1 = 0;
    }
L_156b30:
    t101 = (u32)sub_1EDD80(r10, r0, 0, r3, f0);
    r1 = 0;
    r0 = t101;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_156a90;
L_156b48:
    *G<u8>(r11 + 2) = r7;
    *G<u8>(r11 + 3) = r7;
L_156b50:
    t102 = *G<u32>(0x2ec8d0);
    t104 = *G<u32>(*G<u32>(t102 + 0x26c));
    if (t104 > 0xb5) { *G<u32>(t102 + 0x274) = 0xb5; }
    if (t104 > 0xb5) { *G<u8>(t102 + 0x27c) = ((t104 > 0xb5) ? 1 : t104); }
    t105 = (u32)HAND(Cursor_ElementAddr(t102 + 0x268, ((t104 <= 0xb5) ? 0xffffffff : 0xb5)));
    *G<u32>(t102 + 0x278) = t105;
    t106 = *G<u32>(t105 + 0x20);
    r0 = t106;
    r1 = 0;
    r5 = t102 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t106 != r4) goto L_1575c0;
    t107 = *G<u8>(r11 + 3);
    r0 = t107;
    if (t107 != 0) {
        t108 = *G<u32>(r11 + 8);
        *G<u32>(r11 + 8) = t108 + 1;
        *G<u8>(r11 + 2) = r7;
        *G<u8>(r11 + 3) = r7;
        r0 = t108 + 1;
    }
    *G<u32>(fr + 0x24) = *G<u32>(0x2d09fc);
    t110 = (u32)sub_1EDE1C(fr + 0x24, 0, 0, r3, f0);
    *G<u32>(fr + 0x28) = *G<u32>(0x2d0a00);
    t112 = (u32)sub_1EDE1C(fr + 0x28, 0, 0, 0, 0.0f);
    *G<u32>(fr + 0x2c) = *G<u32>(0x2d0a04);
    t114 = (u32)sub_1EDE1C(fr + 0x2c, 0, 0, 0, 0.0f);
    t115 = *G<u32>(r11 + 8);
    r0 = t115;
    r4 = ((r9 != 0xc) ? 0 : ((r9 == 0xc) ? 1 : 0x2d09f8));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t110;
    r6 = t112;
    r8 = t114;
    if (t115 != 0) {
        if (r0 == 1) goto L_157060;
        if (r0 != 2) goto L_156a90;
        t116 = (u32)HAND(Game_Alloc_B(0x38));
        r0 = t116;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t116 == 0) goto L_157248;
        *G<u16>(r0 + 4) = 0xb5;
        *G<u32>(r0) = 0x2e05a0;
        t117 = (u32)sub_1F5254(r0 + 8, 0);
        *G<u32>(t117) = 0x2dedd4;
        t118 = (u32)sub_1F5254(t117 + 0xc, 0);
        *G<u32>(t118) = 0x2dedd4;
        t119 = (u32)sub_1F5254(t118 + 0xc, 0);
        *G<u32>(t119) = 0x2dedd4;
        *G<u32>(t119 + 0x14) = r5;
        *G<u32>(t119 + 0x10) = r6;
        *G<u32>(t119 + 0xc) = r8;
        t120 = *G<u32>(r8 + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t120 + 0x14);
        *G<u32>(fr + 0x14) = *G<u32>(t120 + 0x18);
        *G<u32>(fr + 0x18) = *G<u32>(t120 + 0x1c);
        t124 = (u32)sub_1F51F4(t119 - 0x18, 0x55, 0x19, 2);
        t125 = (u32)sub_1F3BFC(t119 - 0x18, fr + 0x10);
        t126 = (u32)sub_1F5184(t119 - 0x18, 1);
        t127 = (u32)sub_1F30A8(t119 - 0x18, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t128 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t128 + 0x14);
        *G<u32>(fr + 0x14) = *G<u32>(t128 + 0x18);
        *G<u32>(fr + 0x18) = *G<u32>(t128 + 0x1c);
        t132 = (u32)sub_1F51F4(t119 - 0xc, 0x54, 0x19, 2);
        t133 = (u32)sub_1F3BFC(t119 - 0xc, fr + 0x10);
        t134 = (u32)sub_1F5184(t119 - 0xc, 1);
        t135 = (u32)sub_1F30A8(t119 - 0xc, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t136 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t136 + 0x14);
        *G<u32>(fr + 0x14) = *G<u32>(t136 + 0x18);
        *G<u32>(fr + 0x18) = *G<u32>(t136 + 0x1c);
        t140 = (u32)sub_1F51F4(t119, 0x53, 0x19, 2);
        t141 = (u32)sub_1F3BFC(t119, fr + 0x10);
        t142 = (u32)sub_1F5184(t119, 1);
        t143 = (u32)sub_1F30A8(t119, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(fr + 0x34) = 0;
        *G<u32>(fr + 0x30) = 0x2e0cd4;
        t144 = *G<u32>(t119 + 0xc);
        t147 = vcallx(t144, 8, fr + 0x30, *G<u32>(*G<u32>(t144) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t148 = *G<u32>(t119 + 0x10);
        t151 = vcallx(t148, 8, fr + 0x30, *G<u32>(*G<u32>(t148) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t152 = *G<u32>(t119 + 0x14);
        t155 = vcallx(t152, 8, fr + 0x30, *G<u32>(*G<u32>(t152) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t316 = xr.s0;
        r1 = 0;
        r0 = t155;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t119 - 0x20;
        r9 = t119 - 0xc;
        r7 = t119 - 0xc;
        f0 = t316;
        f16 = 0.0f;
        f17 = 1.0f;
        r6 = t119;
    } else {
        t156 = (u32)HAND(Game_Alloc_B(0x3c));
        r0 = t156;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t156 == 0) goto L_157248;
        *G<u16>(r0 + 4) = 0xb5;
        *G<u32>(r0) = 0x2e0580;
        *G<u8>(r0 + 8) = r4;
        t157 = (u32)sub_1F5254(r0 + 0xc, 0);
        *G<u32>(t157) = 0x2dedd4;
        t158 = (u32)sub_1F5254(t157 + 0xc, 0);
        *G<u32>(t158) = 0x2dedd4;
        t159 = (u32)sub_1F5254(t158 + 0xc, 0);
        *G<u32>(t159) = 0x2dedd4;
        *G<u32>(t159 + 0x14) = r5;
        *G<u32>(t159 + 0x10) = r6;
        *G<u32>(t159 + 0xc) = r8;
        t160 = *G<u32>(r8 + 0x10);
        *G<u32>(fr + 0x14) = *G<u32>(t160 + 0x14);
        *G<u32>(fr + 0x18) = *G<u32>(t160 + 0x18);
        *G<u32>(fr + 0x1c) = *G<u32>(t160 + 0x1c);
        t164 = (u32)sub_1F51F4(t159 - 0x18, 0x55, 0x19, 2);
        t165 = (u32)sub_1F3BFC(t159 - 0x18, fr + 0x14);
        t166 = (u32)sub_1F5184(t159 - 0x18, 1);
        t167 = (u32)sub_1F30A8(t159 - 0x18, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t168 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 4) = *G<u32>(t168 + 0x14);
        *G<u32>(fr + 8) = *G<u32>(t168 + 0x18);
        *G<u32>(fr + 0xc) = *G<u32>(t168 + 0x1c);
        t172 = (u32)sub_1F51F4(t159 - 0xc, 0x54, 0x19, 2);
        t173 = (u32)sub_1F3BFC(t159 - 0xc, fr + 4);
        t174 = (u32)sub_1F5184(t159 - 0xc, 1);
        t175 = (u32)sub_1F30A8(t159 - 0xc, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t176 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 4) = *G<u32>(t176 + 0x14);
        *G<u32>(fr + 8) = *G<u32>(t176 + 0x18);
        *G<u32>(fr + 0xc) = *G<u32>(t176 + 0x1c);
        t180 = (u32)sub_1F51F4(t159, 0x53, 0x19, 2);
        t181 = (u32)sub_1F3BFC(t159, fr + 4);
        t182 = (u32)sub_1F5184(t159, 1);
        t183 = (u32)sub_1F30A8(t159, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(fr + 0x34) = r7;
        *G<u32>(fr + 0x30) = 0x2e0cd4;
        t184 = *G<u32>(t159 + 0xc);
        t187 = vcallx(t184, 8, fr + 0x30, *G<u32>(*G<u32>(t184) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t188 = *G<u32>(t159 + 0x10);
        t191 = vcallx(t188, 8, fr + 0x30, *G<u32>(*G<u32>(t188) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t192 = *G<u32>(t159 + 0x14);
        t195 = vcallx(t192, 8, fr + 0x30, *G<u32>(*G<u32>(t192) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t317 = xr.s0;
        r1 = 0;
        r0 = t195;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t159 - 0x24;
        r9 = t159;
        r11 = t159 - 0x18;
        f0 = t317;
        f16 = 0.0f;
        f17 = 1.0f;
        r8 = t159 - 0xc;
        r6 = t159;
    }
L_156fec:
    t196 = (u32)sub_1EDD80(r10, r4, 0, r3, f0);
    r1 = 0;
    r0 = t196;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_156a90;
L_157060:
    t197 = (u32)HAND(Game_Alloc_B(0x38));
    r0 = t197;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t197 != 0) {
        *G<u16>(r0 + 4) = 0xb5;
        *G<u32>(r0) = 0x2e0600;
        t198 = (u32)sub_1F5254(r0 + 8, 0);
        *G<u32>(t198) = 0x2dedd4;
        t199 = (u32)sub_1F5254(t198 + 0xc, 0);
        *G<u32>(t199) = 0x2dedd4;
        t200 = (u32)sub_1F5254(t199 + 0xc, 0);
        *G<u32>(t200) = 0x2dedd4;
        *G<u32>(t200 + 0x14) = r5;
        *G<u32>(t200 + 0x10) = r6;
        *G<u32>(t200 + 0xc) = r8;
        t201 = *G<u32>(r8 + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t201 + 0x14);
        *G<u32>(fr + 0x14) = *G<u32>(t201 + 0x18);
        *G<u32>(fr + 0x18) = *G<u32>(t201 + 0x1c);
        t205 = (u32)sub_1F51F4(t200 - 0x18, 0x55, 0x19, 2);
        t206 = (u32)sub_1F3BFC(t200 - 0x18, fr + 0x10);
        t207 = (u32)sub_1F5184(t200 - 0x18, 1);
        t208 = (u32)sub_1F30A8(t200 - 0x18, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t209 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t209 + 0x14);
        *G<u32>(fr + 0x14) = *G<u32>(t209 + 0x18);
        *G<u32>(fr + 0x18) = *G<u32>(t209 + 0x1c);
        t213 = (u32)sub_1F51F4(t200 - 0xc, 0x54, 0x19, 2);
        t214 = (u32)sub_1F3BFC(t200 - 0xc, fr + 0x10);
        t215 = (u32)sub_1F5184(t200 - 0xc, 1);
        t216 = (u32)sub_1F30A8(t200 - 0xc, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t217 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t217 + 0x14);
        *G<u32>(fr + 0x14) = *G<u32>(t217 + 0x18);
        *G<u32>(fr + 0x18) = *G<u32>(t217 + 0x1c);
        t221 = (u32)sub_1F51F4(t200, 0x53, 0x19, 2);
        t222 = (u32)sub_1F3BFC(t200, fr + 0x10);
        t223 = (u32)sub_1F5184(t200, 1);
        t224 = (u32)sub_1F30A8(t200, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(fr + 0x34) = 0;
        *G<u32>(fr + 0x30) = 0x2e0cd4;
        t225 = *G<u32>(t200 + 0xc);
        t228 = vcallx(t225, 8, fr + 0x30, *G<u32>(*G<u32>(t225) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t229 = *G<u32>(t200 + 0x10);
        t232 = vcallx(t229, 8, fr + 0x30, *G<u32>(*G<u32>(t229) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t233 = *G<u32>(t200 + 0x14);
        t236 = vcallx(t233, 8, fr + 0x30, *G<u32>(*G<u32>(t233) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t318 = xr.s0;
        r1 = 0;
        r0 = t236;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t200 - 0x20;
        r9 = t200 - 0xc;
        r7 = t200 - 0xc;
        f0 = t318;
        f16 = 0.0f;
        f17 = 1.0f;
        r6 = t200;
        goto L_156fec;
    }
L_157248:
    r4 = 0;
    goto L_156fec;
L_157250:
    t237 = *G<u32>(0x2ec8d0);
    t239 = *G<u32>(*G<u32>(t237 + 0x26c));
    if (t239 > 0xb5) { *G<u32>(t237 + 0x274) = 0xb5; }
    if (t239 > 0xb5) { *G<u8>(t237 + 0x27c) = ((t239 > 0xb5) ? 1 : t239); }
    t240 = (u32)HAND(Cursor_ElementAddr(t237 + 0x268, ((t239 <= 0xb5) ? 0xffffffff : 0xb5)));
    *G<u32>(t237 + 0x278) = t240;
    t241 = *G<u32>(t240 + 0x20);
    r0 = t241;
    r1 = 0;
    r5 = t237 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t241 != r4) goto L_1575c0;
    *G<u32>(fr + 0x24) = *G<u32>(0x2d0a08);
    t243 = (u32)sub_1EDE1C(fr + 0x24, 0, 0, r3, f0);
    *G<u32>(fr + 0x30) = *G<u32>(0x2d0a0c);
    t245 = (u32)sub_1EDE1C(fr + 0x30, 0, 0, 0, 0.0f);
    *G<u32>(fr + 0x34) = *G<u32>(0x2d0a10);
    t247 = (u32)sub_1EDE1C(fr + 0x34, 0, 0, 0, 0.0f);
    t248 = (u32)HAND(Game_Alloc_B(0x3c));
    r0 = t248;
    r4 = ((t248 == 0) ? 0 : 0x2d09f8);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t243;
    r6 = t245;
    r5 = t247;
    if (t248 != 0) {
        *G<u16>(r0 + 4) = 0xb5;
        *G<u32>(r0) = 0x2e0374;
        *G<u32>(r0 + 8) = r10;
        t249 = (u32)sub_1F5254(r0 + 0xc, 0);
        *G<u32>(t249) = 0x2dedd4;
        t250 = (u32)sub_1F5254(t249 + 0xc, 0);
        *G<u32>(t250) = 0x2dedd4;
        t251 = (u32)sub_1F5254(t250 + 0xc, 0);
        *G<u32>(t251) = 0x2dedd4;
        *G<u32>(t251 + 0xc) = r5;
        *G<u32>(t251 + 0x10) = r6;
        *G<u32>(t251 + 0x14) = r8;
        t252 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0x14) = *G<u32>(t252 + 0x14);
        *G<u32>(fr + 0x18) = *G<u32>(t252 + 0x18);
        *G<u32>(fr + 0x1c) = *G<u32>(t252 + 0x1c);
        t256 = (u32)sub_1F51F4(t251 - 0x18, 0x55, 0x19, 2);
        t257 = (u32)sub_1F3BFC(t251 - 0x18, fr + 0x14);
        t258 = (u32)sub_1F5184(t251 - 0x18, 1);
        t259 = (u32)sub_1F30A8(t251 - 0x18, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t260 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0x14) = *G<u32>(t260 + 0x14);
        *G<u32>(fr + 0x18) = *G<u32>(t260 + 0x18);
        *G<u32>(fr + 0x1c) = *G<u32>(t260 + 0x1c);
        t264 = (u32)sub_1F51F4(t251 - 0xc, 0x54, 0x19, 2);
        t265 = (u32)sub_1F3BFC(t251 - 0xc, fr + 0x14);
        t266 = (u32)sub_1F5184(t251 - 0xc, 1);
        t267 = (u32)sub_1F30A8(t251 - 0xc, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t268 = *G<u32>(r8 + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t268 + 0x14);
        *G<u32>(fr + 0x14) = *G<u32>(t268 + 0x18);
        *G<u32>(fr + 0x18) = *G<u32>(t268 + 0x1c);
        t272 = (u32)sub_1F51F4(t251, 0x53, 0x19, 2);
        t273 = (u32)sub_1F3BFC(t251, fr + 0x10);
        t274 = (u32)sub_1F5184(t251, 1);
        t275 = (u32)sub_1F30A8(t251, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(fr + 0x2c) = r7;
        *G<u32>(fr + 0x28) = 0x2e0cd4;
        t276 = *G<u32>(t251 + 0xc);
        t279 = vcallx(t276, 8, fr + 0x28, *G<u32>(*G<u32>(t276) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t280 = *G<u32>(t251 + 0x10);
        t283 = vcallx(t280, 8, fr + 0x28, *G<u32>(*G<u32>(t280) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t284 = *G<u32>(t251 + 0x14);
        t287 = vcallx(t284, 8, fr + 0x28, *G<u32>(*G<u32>(t284) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0x38) = 0x2e0d2c;
        t288 = *G<u32>(t251 + 0xc);
        t291 = vcallx(t288, 8, fr + 0x38, *G<u32>(*G<u32>(t288) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t292 = *G<u32>(t251 + 0x10);
        t295 = vcallx(t292, 8, fr + 0x38, *G<u32>(*G<u32>(t292) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t296 = *G<u32>(t251 + 0x14);
        t299 = vcallx(t296, 8, fr + 0x38, *G<u32>(*G<u32>(t296) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r0 = t299;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t251 - 0x24;
        r9 = t251;
        r11 = t251 - 0x18;
        f16 = 0.0f;
        f17 = 1.0f;
        r5 = t251;
    }
    t300 = (u32)sub_1EDFDC(r10, r4);
    r1 = r4;
    r0 = t300;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_156a90;
L_157514:
    t301 = *G<u32>(0x2ec8d0);
    t303 = *G<u32>(*G<u32>(t301 + 0x26c));
    if (t303 > 0xb5) { *G<u32>(t301 + 0x274) = 0xb5; }
    if (t303 > 0xb5) { *G<u8>(t301 + 0x27c) = ((t303 > 0xb5) ? 1 : t303); }
    t304 = (u32)HAND(Cursor_ElementAddr(t301 + 0x268, ((t303 <= 0xb5) ? 0xffffffff : 0xb5)));
    *G<u32>(t301 + 0x278) = t304;
    t305 = *G<u32>(t304 + 0x20);
    r0 = t305;
    r1 = 0;
    r5 = t301 + 0x268;
    r2 = 0;
    r14 = 0;
    if (t305 == r4) {
        *G<u32>(fr + 4) = *G<u32>(0x2d0a14);
        t307 = (u32)sub_1EDE1C(fr + 4, 0, 0, r3, f0);
        t308 = (u32)sub_1EDD24(t307, 0, 0, 0, 0.0f);
        *G<u32>(fr + 8) = *G<u32>(0x2d0a18);
        t310 = (u32)sub_1EDE1C(fr + 8, 0, 0, 0, 0.0f);
        t311 = (u32)sub_1EDD24(t310, 0, 0, 0, 0.0f);
        *G<u32>(fr + 0xc) = *G<u32>(0x2d0a1c);
        t313 = (u32)sub_1EDE1C(fr + 0xc, 0, 0, 0, 0.0f);
        t314 = (u32)sub_1EDD24(t313, 0, 0, 0, 0.0f);
        r0 = t314;
        r4 = 0x2d09f8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1575c8;
    }
L_1575c0:
    t315 = (u32)sub_2739E0(r4, 0, 0, r3, f0);
    r0 = t315;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1575c8:
    return 0;
}

// 0x15b89c: machine-generated draft
GFUNC(0x15b89c, u32, sub_15B89C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t27{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_15b994{}, cnd_15b9c8{};
    t1 = *G<u32>(r0 + 0x64);
    r4 = r0;
    r5 = 1;
    f16 = f0;
    f17 = 0.0f;
    r0 = t1;
    if (t1 != 0) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t4 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t5 = *G<u32>(r4 + 0x6c);
    r0 = t5;
    if (t5 != 0) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t8 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t9 = *G<u32>(r4 + 0x74);
    r0 = t9;
    if (t9 != 0) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t12 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t13 = *G<u32>(r4 + 0x7c);
    if (t13 != 0) { t14 = *G<u32>(r4 + 0x80); }
    r0 = ((t13 != 0) ? t14 : t13);
    if (!((t13 == 0) || (((t13 != 0) ? t14 : t13) == 0))) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t17 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t18 = *G<u32>(r4 + 0x9c);
    *G<float>(r4 + 0x8c) = f16;
    if (t18 != 0) { t19 = *G<u32>(r4 + 0x98); }
    r0 = ((t18 != 0) ? t19 : t18);
    if (!((t18 == 0) || (((t18 != 0) ? t19 : t18) == 0))) {
        t20 = *G<u8>(r4 + 0x95);
        r0 = 0;
        if (t20 > 0) {
        L_15b994:
            *G<float>(*G<u32>(*G<u32>(r4 + 0x98) + ((r0 + (r0 << 1)) << 2)) + 0x16c) = f16;
            t23 = *G<u8>(r4 + 0x95);
            cnd_15b994 = t23 > ((r0 + 1) & 0xff);
            r1 = t23;
            r2 = r0 + (r0 << 1);
            r0 = (r0 + 1) & 0xff;
            if (cnd_15b994) goto L_15b994;
        }
        t24 = *G<u8>(r4 + 0x96);
        r0 = 0;
        if (t24 > 0) {
        L_15b9c8:
            *G<float>(*G<u32>(*G<u32>(r4 + 0x9c) + (r0 << 2)) + 0x25c) = f16;
            t27 = *G<u8>(r4 + 0x96);
            cnd_15b9c8 = t27 > ((r0 + 1) & 0xff);
            r1 = t27;
            r0 = (r0 + 1) & 0xff;
            if (cnd_15b9c8) goto L_15b9c8;
        }
    }
    return r0;
}

// 0x1624bc: machine-generated draft
// not decompiled yet: sub_1E703C, sub_1E705C, sub_1E707C, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_20BDE8, sub_230DD8, sub_29FFB4
GFUNC(0x1624bc, u32, sub_1624BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 sv_162638_r0{}, t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t49{}, t5{}, t7{}, t8{};
    float sv_162638_f2{}, t28{}, t29{}, t48{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)HAND(Tween_Step(r0 + 4, f0));
    t2 = (u32)HAND(Tween_Step(r0 + 0x28, f0));
    t3 = (u32)HAND(Tween_Step(r0 + 0x4c, f0));
    t4 = (u32)HAND(Tween_Step(r0 + 0x70, f0));
    t5 = *G<u32>(r0 + 0x11c);
    r4 = r0;
    f16 = f0;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r6 = t2;
    r9 = t3;
    r7 = t4;
    r8 = fr + 0;
    r10 = 0;
    r0 = t4;
    if ((t5 + 1) != 0) {
        t7 = (u32)sub_1E707C(*G<u32>(0x2ef708), r1);
        r11 = 0x2ef708;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(r4 + 0x11c);
            t10 = (u32)sub_29FFB4(*G<u32>(r11), t8);
            r1 = t8;
            r0 = t10;
            r2 = 0;
            r14 = 0;
            if (t10 != 0) {
                t12 = (u32)sub_20BDE8(r8, *G<u32>(r0 + 0x10) + 0x14);
                t13 = xr.r1;
                r0 = t12;
                r1 = t13;
                r2 = 0;
                r14 = 0;
                r10 = 1;
            }
        }
    }
    if (r5 != 0) {
        r2 = r4 + 0xa4;
        if (r10 != 0) {
            t14 = (u32)sub_1FB164(fr + 0x24, fr + 0, r2);
            t16 = (u32)sub_1FAB28(fr + 0x18, fr + 0x24, 0, 0, *G<float>(r4 + 0xa0));
            t17 = (u32)sub_1FCA48(fr + 0xc, fr + 0x18, r4 + 0xa4);
            t18 = (u32)sub_20BDE8(r4 + 0xf8, fr + 0xc);
            t19 = xr.r1;
            r1 = t19;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_162610;
        }
        t20 = (u32)sub_1FB164(fr + 0x24, r4 + 0xb0, r2);
        t22 = (u32)sub_1FAB28(fr + 0x18, fr + 0x24, 0, 0, *G<float>(r4 + 0xa0));
        t23 = (u32)sub_1FCA48(fr + 0xc, fr + 0x18, r4 + 0xa4);
        t24 = (u32)sub_20BDE8(r4 + 0xf8, fr + 0xc);
        t25 = xr.r1;
        r1 = t25;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r10 != 0) {
            t26 = (u32)sub_20BDE8(r4 + 0xf8, fr + 0);
            t27 = xr.r1;
            r1 = t27;
            r0 = t26;
            r2 = 0;
            r14 = 0;
            r5 = 1;
        }
    }
L_162610:
    t28 = *G<float>(r4 + 0x100);
    t29 = *G<float>(r4 + 0x9c);
    *G<float>(r4 + 0xfc) = 0.0f;
    f0 = t28 - t29;
    f1 = t29;
    r1 = 0x437a0000;
    f2 = 0.0f;
    f3 = fabsf((t28 - t29));
    r0 = f2u(fabsf((t28 - t29)));
    if ((s32)f2u(fabsf((t28 - t29))) > (s32)0x437a0000) {
        *G<float>(r4 + 0x100) = f1 + (float)(s32)(!(f0 >= f2) ? 0xffffffff : ((f0 >= f2) ? 1 : r0)) * 250.0f;
        f1 = f1 + (float)(s32)(!(f0 >= f2) ? 0xffffffff : ((f0 >= f2) ? 1 : r0)) * 250.0f;
        sv_162638_f2 = 250.0f;
        sv_162638_r0 = (!(f0 >= f2) ? 0xffffffff : ((f0 >= f2) ? 1 : r0));
        f0 = (float)(s32)(!(f0 >= f2) ? 0xffffffff : ((f0 >= f2) ? 1 : r0));
        f2 = sv_162638_f2;
        r0 = sv_162638_r0;
    }
    if (r6 != 0) {
        t30 = (u32)sub_1FB164(fr + 0x24, r4 + 0xcc, r4 + 0xc0);
        t32 = (u32)sub_1FAB28(fr + 0x18, fr + 0x24, 0, 0, *G<float>(r4 + 0xbc));
        t33 = (u32)sub_1FCA48(fr + 0xc, fr + 0x18, r4 + 0xc0);
        t34 = (u32)sub_20BDE8(r4 + 0x104, fr + 0xc);
        t35 = xr.r1;
        r2 = 0;
        r1 = t35;
        r0 = t34;
        r3 = 0;
        r14 = 0;
    }
    if (r7 != 0) {
        t36 = (u32)sub_1FB164(fr + 0x24, r4 + 0xe8, r4 + 0xdc);
        t38 = (u32)sub_1FAB28(fr + 0x18, fr + 0x24, 0, 0, *G<float>(r4 + 0xd8));
        t39 = (u32)sub_1FCA48(fr + 0xc, fr + 0x18, r4 + 0xdc);
        t40 = (u32)sub_20BDE8(r4 + 0x110, fr + 0xc);
        t41 = xr.r1;
        r2 = 0;
        r1 = t41;
        r0 = t40;
        r3 = 0;
        r14 = 0;
    }
    r0 = r5 | r7;
    if ((r5 | r7) != 0) {
        t42 = (u32)sub_1FCA48(fr + 0xc, r4 + 0xf8, r4 + 0x110);
        t44 = (u32)sub_1E705C(*G<u32>(r4), 0, fr + 0xc);
        r2 = 0;
        r1 = 0;
        r0 = t44;
        r3 = 0;
        r14 = 0;
    }
    if (r6 != 0) {
        t46 = (u32)sub_230DD8(*G<u32>(r4), 0, r4 + 0x104);
        r0 = t46;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r9 != 0) {
        t47 = *G<u32>(r4);
        t48 = *G<float>(r4 + 0xf4);
        t49 = (u32)sub_1E703C(t47, 0, 0, 0, t48);
        r0 = t49;
        f0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x162758: machine-generated draft
// not decompiled yet: sub_1E7140, sub_20BDE8
GFUNC(0x162758, u32, sub_162758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x11c);
    r4 = r0;
    f18 = f0;
    r0 = t1;
    if ((t1 + 1) != 0) {
        t2 = *G<u8>(r4 + 0x121);
        r0 = t2;
        if (t2 != 0) {
            *G<float>(fr + 0x10) = 0.6800000071525574f;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = 3;
            t3 = (u32)sub_1E7140(r4 + 0x4c, r4 + 0xf4, fr + 0x10, r4 + 0xf4, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
            *G<float>(r4 + 0xd8) = 0.0f;
            *G<float>(fr + 8) = 0.0f;
            *G<float>(fr + 0xc) = 1.0f;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = 3;
            t4 = (u32)sub_1E7140(r4 + 0x70, fr + 8, fr + 0xc, r4 + 0xd8, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
            t5 = (u32)sub_20BDE8(r4 + 0xdc, r4 + 0x110);
            t7 = (u32)sub_20BDE8(r4 + 0xe8, 0x2fe9dc);
            *G<float>(r4 + 0xbc) = 0.0f;
            *G<float>(fr + 0xc) = 0.0f;
            *G<float>(fr + 8) = 1.0f;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0) = 3;
            t9 = (u32)sub_1E7140(r4 + 0x28, fr + 0xc, fr + 8, r4 + 0xbc, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
            t10 = (u32)sub_20BDE8(r4 + 0xc0, r4 + 0x104);
            t12 = (u32)sub_20BDE8(r4 + 0xcc, 0x2fe9dc);
            t13 = xr.r1;
            *G<u8>(r4 + 0x121) = 0;
            r5 = 0;
            f16 = 0.0f;
            f0 = f18;
            r6 = 3;
            f2 = 0.0f;
            r3 = r4 + 0xbc;
            r2 = 0;
            r1 = t13;
            r0 = t12;
            r14 = 0;
            f17 = 1.0f;
        }
    }
    return r0;
}

// 0x1641dc: machine-generated draft
GFUNC(0x1641dc, u32, sub_1641DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r7{};
    return r7;
}

// 0x164634: machine-generated draft
GFUNC(0x164634, u32, sub_164634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_164680{}, cnd_1646a8{};
    r2 = 0;
L_164638:
    t1 = r0 + (((r2 + (r2 << 3)) + ((r2 + (r2 << 3)) << 1)) << 2);
    t2 = *G<u32>(t1 + 0x10);
    r3 = t1;
    r12 = t2;
    if (t2 == r1) {
        t3 = r0 + (((r2 + (r2 << 3)) + ((r2 + (r2 << 3)) << 1)) << 2);
        r1 = (r2 + (r2 << 3)) + ((r2 + (r2 << 3)) << 1);
        r0 = t3;
    } else {
        t4 = *G<u32>(r3 + 0x7c);
        r3 = t4;
        if (t4 == r1) {
            t5 = r0 + (((r2 + (r2 << 3)) + ((r2 + (r2 << 3)) << 1)) << 2);
            return t5 + 0x7c;
        }
        cnd_164680 = (s32)(r2 + 2) < (s32)0x32;
        r2 = r2 + 2;
        if (cnd_164680) goto L_164638;
        r2 = 0;
    L_164690:
        t6 = r0 + (((r2 + (r2 << 3)) + ((r2 + (r2 << 3)) << 1)) << 2);
        t7 = *G<u32>(t6 + 0x10);
        r3 = t7;
        if (t7 != 0) {
            cnd_1646a8 = (s32)(r2 + 1) < (s32)0x32;
            r2 = r2 + 1;
            if (cnd_1646a8) goto L_164690;
            return 0;
        }
        t8 = r0 + (((r2 + (r2 << 3)) + ((r2 + (r2 << 3)) << 1)) << 2);
        *G<u32>(t8 + 0x10) = r1;
        r2 = (r2 + (r2 << 3)) + ((r2 + (r2 << 3)) << 1);
        r0 = t8;
    }
    return r0 + 0x10;
}

// 0x166cc0: machine-generated draft
// not decompiled yet: sub_1E2914
GFUNC(0x166cc0, u32, sub_166CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_166cc0{}, cnd_166d30{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x67);
    *G<u8>(r0 + 0x67) = (t1 & 0xfffffff7) | (r3 << 3);
    *G<u8>(r0 + 0x64) = 0;
    *G<u8>(r0 + 0x65) = ((r2 > 5) ? 5 : r2);
    *G<float>(r0 + 0x6c) = f0;
    *G<float>(r0 + 0x70) = f0;
    t3 = *G<u8>(*G<u32>(0x2ef478) + 0x3fd);
    t4 = ((((((t1 & 0xfffffff7) | (r3 << 3)) & 1) == 0) && (t3 == 2)) ? 3 : t3);
    if (((((t1 & 0xfffffff7) | (r3 << 3)) & 1) == 0) && (t3 == 2)) { *G<u8>(r0 + 0x66) = t4; }
    cnd_166cc0 = (s32)((r2 > 5) ? 5 : r2) <= (s32)0;
    r5 = r0;
    r2 = ((r2 > 5) ? 5 : r2);
    r8 = 0;
    r7 = r1;
    r4 = 0;
    r0 = t4;
    if (!(cnd_166cc0)) {
        r10 = 0x15be1ad4;
        r11 = 0x2ef708;
        r9 = 2;
    L_166d30:
        *G<u8>(r5 + ((r4 + (r4 << 2)) << 2)) = r8;
        *G<u8>(fr + 0xc) = r8;
        *G<u8>(fr + 0xd) = r9;
        *G<u32>(fr + 0) = r8;
        *G<u8>(fr + 0xe) = r8;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0x10) = r8;
        *G<u32>(fr + 4) = r10;
        *G<u8>(fr + 0xe) = *G<u8>(r5 + 0x66);
        t7 = (u32)sub_1E2914(*G<u32>(r11), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>((r5 + ((r4 + (r4 << 2)) << 2)) + 4) = t7;
        t8 = (u32)HAND(NodeOwner_SetVisible(t7, 0));
        t9 = *G<u8>(r5 + 0x65);
        cnd_166d30 = (s32)t9 > (s32)(r4 + 1);
        r0 = t9;
        r1 = 0;
        r6 = r5 + ((r4 + (r4 << 2)) << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_166d30) goto L_166d30;
    }
    return r0;
}

// 0x16fd28: machine-generated draft
// not decompiled yet: sub_1F6C58
GFUNC(0x16fd28, u32, sub_16FD28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16fd9c{};
    t1 = *G<u32>(r0 + 0xd04);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0xc00) : r6) + 0x84) : ((t1 > 0) ? (r0 + 0xc00) : r6));
    r4 = 0;
    r8 = r0;
    r7 = r1;
    r9 = ((t1 > 0) ? 0x2ec8d0 : r9);
    r6 = t2;
    r0 = t1;
    if (t1 > 0) {
    L_16fd50:
        t3 = *G<u32>(r9);
        t4 = *G<u32>(r7);
        t5 = *G<u32>(r6 + (r4 << 2));
        t6 = *G<u8>(t3 + 0x3b0);
        if (t6 == 3) { t7 = *G<u32>(t3 + 0x3a4); }
        if ((t6 == 3) && (t4 == ((t6 == 3) ? t7 : t6))) { t8 = *G<u32>(t3 + 0x3a8); }
        t9 = (((t6 == 3) && (t4 == ((t6 == 3) ? t7 : t6))) ? t8 : (t3 + 0x39c));
        if ((t6 != 3) || (t4 != ((t6 == 3) ? t7 : t6))) { t10 = (u32)sub_1F6C58(t9, t4); }
        t13 = vcall(t5, 7, *G<u32>(*G<u32>(t5) + 0x1c), ((t6 == 3) ? t7 : t6), r3);
        t14 = (((t6 != 3) || (t4 != ((t6 == 3) ? t7 : t6))) ? t10 : t9) != t13;
        r0 = t13;
        r1 = 0;
        r5 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = (((t6 != 3) || (t4 != ((t6 == 3) ? t7 : t6))) ? t10 : t9);
        if (t14 == 0) {
            return r5;
        }
        t15 = *G<u32>(r8 + 0xd04);
        cnd_16fd9c = t15 > (r4 + 1);
        r0 = t15;
        r4 = r4 + 1;
        if (cnd_16fd9c) goto L_16fd50;
    }
    return 0;
}

// 0x171368: machine-generated draft
GFUNC(0x171368, u32, sub_171368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t4{};
    bool cnd_171394{};
    t1 = *G<u32>(r0 + 0xb68);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x800) : r0) + 0x358) : ((t1 > 0) ? (r0 + 0x800) : r0));
    r3 = t1;
    r2 = t2;
    r0 = 0;
    if (t1 > 0) {
    L_171384:
        t4 = *G<u32>(*G<u32>(r2 + (r0 << 2)) + 0x6c);
        r12 = t4;
        if (t4 == r1) goto L_1713a4;
        cnd_171394 = r3 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_171394) goto L_171384;
    }
    r0 = 0;
L_1713a4:
    return r0;
}

// 0x1732f8: machine-generated draft
// not decompiled yet: sub_1430A4, sub_144EBC, sub_197050, sub_197430, sub_1974B4, sub_197574, sub_197794, sub_197804, sub_1DDB50, sub_1F7E7C, sub_1F7EA0, sub_29FB1C, sub_29FB50
GFUNC(0x1732f8, u32, sub_1732F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t44{}, t46{}, t48{}, t5{}, t50{}, t6{}, t7{}, t8{};
    bool cnd_173414{}, cnd_1734b0{}, cnd_1734bc{}, cnd_1734c8{}, cnd_1734d8{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u32>(fr + 0xc);
    t3 = (u32)sub_1DDB50(t1, *G<u32>(fr + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u16>(fr + 0) = 0x19;
    *G<u16>(fr + 2) = 0x19;
    *G<u16>(fr + 4) = 0;
    *G<u16>(fr + 6) = 0;
    t4 = (u32)sub_1430A4(fr + 0, fr + 4, t3);
    t5 = *G<u16>(fr + 4);
    t6 = *G<u16>(fr + 0);
    t7 = *G<u32>(0x2ecb04);
    *G<u8>(t7) = (t5 - t6) + 5;
    t8 = *G<u16>(fr + 6);
    *G<u8>(t7 + 1) = (t8 - *G<u16>(fr + 2)) + 6;
    t10 = (u32)sub_197794(t7);
    t11 = (u32)sub_1F7EA0(t3);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t3;
    r5 = 2;
    r7 = 1;
    r10 = 0x2ecb00;
    r8 = 0;
    r4 = 0;
    r9 = ((t11 > 0) ? 3 : r9);
    if (t11 > 0) {
    L_17338c:
        t12 = (u32)sub_1F7E7C(r11, r4);
        r1 = r4;
        r0 = t12;
        r2 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = *G<u32>(r0 + 0x2c);
            r1 = r0 + 4;
            r0 = t13;
            if (t13 != 0) {
                t14 = (u32)(s32)*G<s16>(r1);
                t15 = (u32)(s32)*G<s16>(fr + 0);
                t16 = (u32)(s32)*G<s16>(r1 + 2);
                t17 = (u32)(s32)*G<s16>(fr + 2);
                t18 = *G<u32>(r10 + 4);
                t19 = (((t14 - t15) + r5) << 8) - ((((t14 - t15) + r5) << 5) - ((t14 - t15) + r5));
                t20 = (t18 + (t19 << 3)) + ((((t16 - t17) + r9) + (((t16 - t17) + r9) << 3)) << 3);
                t21 = (u32)sub_144EBC(t20 + 4, r1, t18);
                t22 = *G<u32>(t20 + 0x40);
                t23 = *G<u8>(t20 + 0xc);
                *G<u8>(t20 + 0xc) = t23 | 0x80;
                r2 = 0;
                r3 = 0;
                r0 = t23 | 0x80;
                r12 = (((t14 - t15) + r5) << 5) - ((t14 - t15) + r5);
                r6 = t20 + 4;
                r1 = 0;
                r14 = 0;
                r8 = ((t22 != 0) ? 1 : r8);
            }
        }
        t24 = (u32)sub_1F7EA0(r11);
        cnd_173414 = t24 > (r4 + 1);
        r4 = r4 + 1;
        r0 = t24;
        r1 = 0;
        r14 = 0;
        if (cnd_173414) goto L_17338c;
    }
    t25 = (u32)sub_29FB1C(r11);
    t26 = (u32)sub_29FB50(r11);
    if (t25 > 0) { t27 = *G<u32>(r10 + 4); }
    r0 = 0;
    r1 = t26;
    r14 = 0;
    r4 = t25;
    r3 = ((t25 > 0) ? t27 : r3);
    r12 = ((t25 > 0) ? (r5 + r7) : r12);
    if (t25 > 0) {
    L_173458:
        t28 = (u32)(s32)*G<s16>(fr + 0);
        t29 = *G<u32>(r1 + ((r0 + (r0 << 1)) << 2));
        t30 = (u32)(s32)*G<s16>((r1 + ((r0 + (r0 << 1)) << 2)) + 4);
        t31 = (u32)(s32)*G<s16>(fr + 2);
        t32 = (u32)(s32)*G<s16>((r1 + ((r0 + (r0 << 1)) << 2)) + 6);
        t33 = (((t30 - t28) + r5) << 8) - ((((t30 - t28) + r5) << 5) - ((t30 - t28) + r5));
        t34 = (r3 + (t33 << 3)) + ((((t32 - t31) + r12) + (((t32 - t31) + r12) << 3)) << 3);
        *G<u32>(t34 + 0x1c) = t29;
        t35 = (u32)(s32)*G<s8>((r1 + ((r0 + (r0 << 1)) << 2)) + 8);
        r6 = t34 + 4;
        r7 = ((t32 - t31) + r12) + (((t32 - t31) + r12) << 3);
        r2 = ((t35 == 0x45) ? 2 : t35);
        r14 = t29;
        r11 = t31;
        r9 = (((t30 - t28) + r5) << 5) - ((t30 - t28) + r5);
        if (t35 != 0x45) {
            cnd_1734b0 = r2 == 0x4e;
            r2 = ((r2 == 0x4e) ? 1 : r2);
            if (!(cnd_1734b0)) {
                cnd_1734bc = r2 == 0x53;
                r2 = ((r2 == 0x53) ? 3 : r2);
                if (!(cnd_1734bc)) {
                    cnd_1734c8 = r2 != 0x57;
                    r2 = ((r2 == 0x57) ? 4 : r2);
                    if (cnd_1734c8) goto L_1734d8;
                }
            }
        }
        *G<u8>(r6 + 0x17) = r2;
    L_1734d8:
        t36 = *G<u8>(r6 + 8);
        *G<u8>(r6 + 8) = t36 | 0x80;
        cnd_1734d8 = (r0 + 1) < r4;
        r2 = t36 | 0x80;
        r0 = r0 + 1;
        if (cnd_1734d8) goto L_173458;
    }
    t37 = *G<u32>(r10 + 4);
    *G<u8>(0xb15e + t37) = r4;
    t38 = *G<u32>(fr + 0xc);
    t40 = (u32)sub_197430(t37, t38, *G<u32>(fr + 0x10), 0, f0, f1, 0, 0, f2, f3);
    t42 = (u32)sub_1974B4(*G<u32>(r10 + 4), 0, 0);
    r0 = t42;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (r8 != 0) {
        t44 = (u32)(s32)*G<s8>(*G<u32>(0x2ef478) + 0x3fe);
        t46 = (u32)sub_197574(*G<u32>(r10 + 4), t44, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t48 = (u32)sub_197050(*G<u32>(r10 + 4), 1);
    t50 = (u32)sub_197804(*G<u32>(r10 + 4));
    return t50;
}

// 0x173574: machine-generated draft
GFUNC(0x173574, u32, sub_173574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0xd8c);
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(*G<u32>(r0 + 0xc));
        r0 = t3;
        if (t3 != 0) {
            return HAND(NodeOwner_SetVisible(r0, r1));
        }
    }
    return r0;
}

// 0x1768a0: machine-generated draft
// not decompiled yet: sub_20D004, sub_238A04
EXTRA_RESULTS(0x1768a0, 2)
GFUNC(0x1768a0, u32, sub_1768A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_238A04(r1, r2, r3);
    r0 = t1;
    r1 = t1 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        r1 = 0x1768c4;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) {
            return sub_20D004(r0, r1);
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x176bcc: machine-generated draft
// not decompiled yet: sub_1DBCAC
GFUNC(0x176bcc, u32, sub_176BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xd8);
    r1 = t1;
    if ((s32)t1 > (s32)0) {
        *G<u32>(r0 + 0xd8) = r1 - 1;
        t2 = *G<u32>((r0 + ((r1 - 1) << 2)) + 0xb0);
        r1 = t2;
        if (t2 != 0) {
            return sub_1DBCAC(r0, r1);
        }
    }
    return r0;
}

// 0x178ecc: machine-generated draft
// not decompiled yet: sub_1DB6C8, sub_1E65D8, sub_1EA254
GFUNC(0x178ecc, u32, sub_178ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t4{}, t5{}, t8{}, t9{};
    float t18{}, t19{}, t20{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x98);
    r4 = r0;
    r3 = t1;
    r6 = 0;
    r5 = 0;
    r0 = t2;
    if (t1 == 0) goto L_178f90;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    r2 = *G<u32>(r4 + 0x30);
    r1 = 0x1230;
L_178f00:
    t4 = (u32)sub_1EA254(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_178f04:
    *G<u32>(r4 + 0xd4) = r6;
    t5 = *G<u32>(r4 + 0x98);
    t8 = vcallx(t5, 8, *G<u32>(*G<u32>(t5) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t20 = xr.s3;
    t19 = xr.s2;
    t18 = xr.s0;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t18;
    f2 = t19;
    f3 = t20;
    if (t8 != 0) {
        t9 = *G<u32>(r4 + 0xb4);
        HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t9, 0, 0));
        *G<u32>(r4 + 0xd4) = 0x2a;
        t11 = *G<u32>(r4 + 0xd4);
        *G<u32>(r4 + 0xd4) = t11 + 1;
        r0 = t11 + 1;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_1DB6C8(r4, 0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t14 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (r5 != 0) { *G<u8>(r4 + 0xc1) = ((r5 != 0) ? 8 : t14); }
    r1 = 0;
    r0 = ((r5 != 0) ? 8 : t14);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) {
        *G<u8>(r4 + 0xc1) = 7;
        *G<u32>(r4 + 0xd4) = r6;
        *G<u8>(r4 + 0xc0) = 1;
        r1 = 7;
        r0 = 1;
    }
    return r0;
L_178f90:
    t15 = *G<u32>(r4 + 0x58);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    if (t15 != 0) { t16 = *G<u32>(r4 + 0x30); }
    r3 = t15;
    r2 = ((t15 != 0) ? t16 : r2);
    r1 = ((t15 != 0) ? 0x1231 : r1);
    if (t15 != 0) goto L_178f00;
    t17 = (u32)sub_1EA254(r0, 0x920, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t17;
    r14 = 0;
    r5 = 1;
    goto L_178f04;
}

// 0x1790ec: machine-generated draft
// not decompiled yet: sub_1DB6C8, sub_1E65D8, sub_1EA254
GFUNC(0x1790ec, u32, sub_1790EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t4{}, t5{}, t8{}, t9{};
    float t18{}, t19{}, t20{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x98);
    r4 = r0;
    r3 = t1;
    r6 = 0;
    r5 = 0;
    r0 = t2;
    if (t1 == 0) goto L_1791b0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    r2 = *G<u32>(r4 + 0x30);
    r1 = 0x1232;
L_179120:
    t4 = (u32)sub_1EA254(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_179124:
    *G<u32>(r4 + 0xd4) = r6;
    t5 = *G<u32>(r4 + 0x98);
    t8 = vcallx(t5, 8, *G<u32>(*G<u32>(t5) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t20 = xr.s3;
    t19 = xr.s2;
    t18 = xr.s0;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t18;
    f2 = t19;
    f3 = t20;
    if (t8 != 0) {
        t9 = *G<u32>(r4 + 0xb4);
        HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t9, 0, 0));
        *G<u32>(r4 + 0xd4) = 0x2a;
        t11 = *G<u32>(r4 + 0xd4);
        *G<u32>(r4 + 0xd4) = t11 + 1;
        r0 = t11 + 1;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_1DB6C8(r4, 0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t14 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (r5 != 0) { *G<u8>(r4 + 0xc1) = ((r5 != 0) ? 8 : t14); }
    r1 = 0;
    r0 = ((r5 != 0) ? 8 : t14);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) {
        *G<u8>(r4 + 0xc1) = 7;
        *G<u32>(r4 + 0xd4) = r6;
        *G<u8>(r4 + 0xc0) = 1;
        r1 = 7;
        r0 = 1;
    }
    return r0;
L_1791b0:
    t15 = *G<u32>(r4 + 0x58);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    if (t15 != 0) { t16 = *G<u32>(r4 + 0x30); }
    r3 = t15;
    r2 = ((t15 != 0) ? t16 : r2);
    r1 = ((t15 != 0) ? 0x1233 : r1);
    if (t15 != 0) goto L_179120;
    t17 = (u32)sub_1EA254(r0, 0x920, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t17;
    r14 = 0;
    r5 = 1;
    goto L_179124;
}

// 0x17da74: machine-generated draft
GFUNC(0x17da74, u32, sub_17DA74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r0) = r1;
    *G<u32>(r1 + 0x1c) = *G<u32>(r1 + 0x1c) + r1;
    t2 = *G<u32>(r0);
    *G<u32>(t2 + 0x18) = r1 + *G<u32>(t2 + 0x18);
    return t2;
}

// 0x185204: machine-generated draft
GFUNC(0x185204, u32, sub_185204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t13{}, t3{}, t6{}, t8{};
    bool cnd_185278{}, cnd_1852f4{};
    t1 = *G<u32>(r0 + 0x34);
    r12 = t1;
    r3 = 0;
    if (t1 > 0) {
    L_185218:
        if (r2 != 0) {
            t3 = *G<u32>((*G<u32>(r0 + 0x24) + (((r3 << 4) - r3) << 3)) + 0x74);
            r4 = t3;
            r5 = (r3 << 4) - r3;
            if (t3 != r1) goto L_185278;
            return *G<u32>(r0 + 0x24) + (((r3 << 4) - r3) << 3);
        }
        t6 = *G<u32>((*G<u32>(r0 + 0x28) + (((r3 << 4) - r3) << 3)) + 0x74);
        r4 = t6;
        r5 = (r3 << 4) - r3;
        if (t6 == r1) {
            return *G<u32>(r0 + 0x28) + (((r3 << 4) - r3) << 3);
        }
    L_185278:
        cnd_185278 = r12 > (r3 + 1);
        r3 = r3 + 1;
        if (cnd_185278) goto L_185218;
    }
    t8 = *G<u32>(r0 + 0x38);
    r12 = t8;
    r3 = 0;
    if (t8 > 0) {
    L_185294:
        if (r2 != 0) {
            t10 = *G<u32>((*G<u32>(r0 + 0x2c) + (((r3 << 4) - r3) << 3)) + 0x74);
            r4 = t10;
            r5 = (r3 << 4) - r3;
            if (t10 != r1) goto L_1852f4;
            return *G<u32>(r0 + 0x2c) + (((r3 << 4) - r3) << 3);
        }
        t13 = *G<u32>((*G<u32>(r0 + 0x30) + (((r3 << 4) - r3) << 3)) + 0x74);
        r4 = t13;
        r5 = (r3 << 4) - r3;
        if (t13 == r1) {
            return *G<u32>(r0 + 0x30) + (((r3 << 4) - r3) << 3);
        }
    L_1852f4:
        cnd_1852f4 = r12 > (r3 + 1);
        r3 = r3 + 1;
        if (cnd_1852f4) goto L_185294;
    }
    return 0;
}

// 0x186290: machine-generated draft
// not decompiled yet: sub_1D69C8
GFUNC(0x186290, u32, sub_186290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1862d4{};
    t1 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r6 = 0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_1862ac:
        t3 = *G<u32>(*G<u32>(r5 + 0x3c) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_1D69C8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t5 = (u32)HAND(Game_Free(t4));
            t6 = *G<u32>(r5 + 0x3c);
            *G<u32>(t6 + (r4 << 2)) = r6;
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(r5 + 0x40);
        cnd_1862d4 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_1862d4) goto L_1862ac;
    }
    t8 = *G<u32>(r5 + 0x3c);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r5 + 0x3c) = r6;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x40) = r6;
    return r0;
}

// 0x187d14: machine-generated draft
// not decompiled yet: sub_190080, sub_190134, sub_1D678C, sub_1D6798, sub_1D67AC, sub_1E3C38, sub_1F83FC, sub_20DE98, sub_22BF78, sub_22C1F8, sub_2740B4, sub_2A2DC8
GFUNC(0x187d14, u32, sub_187D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_187de8{}, cnd_187e98{};
    t2 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0xa90c8038));
    t3 = (u32)HAND(Game_Alloc_B(0x173f0));
    r4 = r1;
    r8 = r0;
    r6 = r2;
    r7 = 0x2ef998;
    r3 = 0;
    r14 = 0;
    r9 = 0x173f0;
    r5 = t3;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_20DE98(r0, r9);
        t5 = (u32)sub_22C1F8(r5);
        *G<u16>(t5 + 4) = 1;
        t6 = (u32)HAND(VecCtor(t5 + 8, 0x169f90, 0x770, 0x32));
        t7 = (u32)sub_190134(t6 + 0x173e4);
        r1 = 0;
        r0 = t7 - 0x173ec;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = r0;
    *G<u32>(0x173e8 + r0) = r4;
    t8 = (u32)sub_1F83FC();
    *G<u32>(t8) = r4;
    t10 = (u32)sub_1E3C38(*G<u32>(r7), 0x63165400, 0);
    t12 = (u32)sub_22BF78(*G<u32>(r8), r6);
    t13 = *G<u32>(r8);
    t14 = (u32)sub_1D67AC(t13);
    *G<u16>(t13 + 4) = (u32)(s32)(s16)t14;
    r1 = 0;
    r0 = (u32)(s32)(s16)t14;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r7 = t10;
    r5 = t13 + 4;
    r6 = t13;
    r4 = 0;
    r9 = (((u32)(s32)(s16)t14 > 0) ? 0 : r9);
    if ((u32)(s32)(s16)t14 > 0) {
    L_187de8:
        t15 = r5 + ((((r4 + (r4 << 4)) << 3) - (r4 + (r4 << 4))) << 4);
        *G<u32>(t15 + 4) = r7;
        *G<u8>(t15 + 0x18) = r9;
        t16 = (u32)sub_2740B4(t15 + 4, r6, r4);
        t17 = (u32)(s32)*G<s16>(r5);
        cnd_187de8 = t17 > (r4 + 1);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_187de8) goto L_187de8;
    }
    t18 = *G<u32>(r8);
    t19 = (u32)(s32)*G<s16>(t18 + 4);
    r6 = t18;
    r4 = 0;
    r5 = t18 + 4;
    r0 = t19;
    if (t19 > 0) {
    L_187e30:
        t20 = (u32)sub_1D6798(r6, r4);
        t21 = (u32)sub_2A2DC8(t20);
        r1 = r4;
        r0 = t20;
        r14 = 0;
        r7 = t20;
        if (t21 != 0) {
            t22 = (u32)sub_2A2DC8(r0);
            t23 = r5 + ((((r4 + (r4 << 4)) << 3) - (r4 + (r4 << 4))) << 4);
            *G<u32>(t23 + 0x1c) = t22;
            r0 = t22;
            r14 = 0;
            r1 = t23;
        } else {
            t24 = (u32)sub_1D678C(r0);
            r0 = t24;
            r14 = 0;
            if (t24 != 0) {
                t25 = (u32)sub_1D678C(r7);
                t26 = r5 + ((((r4 + (r4 << 4)) << 3) - (r4 + (r4 << 4))) << 4);
                *G<u32>(t26 + 0x1c) = t25;
                r0 = t25;
                r14 = 0;
                r1 = t26;
            }
        }
        t27 = (u32)(s32)*G<s16>(r5);
        cnd_187e98 = t27 > (r4 + 1);
        r0 = t27;
        r4 = r4 + 1;
        if (cnd_187e98) goto L_187e30;
    }
    t28 = *G<u32>(r8);
    return sub_190080(t28 + 0x173ec, t28 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x18a458: machine-generated draft
// not decompiled yet: sub_1E98E4, sub_20A514
GFUNC(0x18a458, u32, sub_18A458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f4{}, f5{}, f6{}, f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t16{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t3{}, t33{}, t38{}, t39{}, t4{}, t44{}, t6{}, t7{}, t8{}, t9{};
    float t28{}, t29{}, t30{}, t31{}, t34{}, t35{}, t36{}, t37{}, t5{};
    bool cnd_18a5d0{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u8>(r4 + 0x1cc);
        t4 = (u32)(s32)*G<s8>(0x1c8 + r4);
        t5 = *G<float>(t2 + 0xc0);
        r0 = t2;
        r1 = 0x1c8;
        r2 = t3;
        r5 = t4;
        f17 = 0.0f;
        f16 = t5;
        r6 = r4 + 0x300;
        if (t3 != 0) {
            t6 = *G<u16>(r6 + 0x82);
            r0 = t6;
            if (t6 == 0) {
                t7 = *G<u32>(r4 + 0x414);
                if ((t7 & 0x40000) == 0) { t8 = *G<u8>(r4 + 0x310); }
                r0 = (((t7 & 0x40000) == 0) ? t8 : t7);
                if (!(((t7 & 0x40000) != 0) || ((((t7 & 0x40000) == 0) ? t8 : t7) != 0))) {
                    r0 = f2u(f16);
                    r5 = ((f16 == f17) ? 0 : ((f2u(f16) == 0x3f800000) ? 0 : r5));
                }
            }
        }
        t9 = *G<u32>(r4 + 0x414);
        t12 = vcallx(r4, 10, (((t9 & 0x200000) != 0) ? 0 : r5), *G<u32>(*G<u32>(r4) + 0x28), r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x1c9) = (((t9 & 0x200000) != 0) ? 0 : r5);
        t13 = *G<u8>(r4 + 0x310);
        r0 = t13;
        r5 = (((t9 & 0x200000) != 0) ? 0 : r5);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_18a568;
        t16 = vcallx(r4, 6, 1, 0, *G<u32>(*G<u32>(r4) + 0x18), f17);
        t19 = (u32)HAND(Range_Valid(*G<u32>(*G<u32>(0x2ef784)), 0));
        r0 = t19;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x2ef784;
        if (t19 != 0) {
            t22 = (u32)sub_1E98E4(*G<u32>(*G<u32>(r5)), 0);
            r0 = t22;
            r1 = 0;
            r14 = 0;
            if (t22 == 0) {
                t23 = *G<u8>(r4 + 0x310);
                *G<u8>(r4 + 0x310) = t23 - 1;
                r0 = t23 - 1;
            }
        }
    }
L_18a560:
    return r0;
L_18a568:
    t24 = *G<u16>(r6 + 0x82);
    r0 = t24;
    if (t24 != 0) {
        if (r5 != 0) {
            t26 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
            t27 = xr.r1;
            t28 = *G<float>(r4 + 0x1c4);
            t29 = *G<float>(t26 + 0x1c);
            t30 = *G<float>(t26 + 0x20);
            t31 = *G<float>(t26 + 0x24);
            t33 = *G<u32>(*G<u32>(r4 + 4) + 0x10);
            t34 = *G<float>(t33 + 0x14);
            t35 = *G<float>(t33 + 0x18);
            t36 = *G<float>(t33 + 0x1c);
            r0 = t33 + 0x18;
            r1 = t27;
            r2 = 0;
            r14 = 0;
            f6 = t28;
            f0 = t31 - t36;
            f1 = t30;
            f2 = (t28 + t35) + 100.0f;
            f5 = t29 - t34;
            f3 = t28 + t35;
            f4 = 0.07999999821186066f;
            if (((t28 + t35) + 100.0f) > t30) {
                t37 = *G<float>(r4 + 0x1c0);
                cnd_18a5d0 = !(sqrtf((((f5 * f5) + f17 * f17) + f0 * f0)) < (t37 + 200.0f));
                f1 = ((f5 * f5) + f17 * f17) + f0 * f0;
                f2 = t37 + 200.0f;
                f0 = sqrtf((((f5 * f5) + f17 * f17) + f0 * f0));
                if (!(cnd_18a5d0)) {
                    f0 = f17;
                    if (f16 == f17) goto L_18a684;
                    t38 = *G<u32>(r4);
                    t39 = *G<u32>(t38 + 0x18);
                    r1 = 0x3d200000;
                    r0 = t38;
                    r2 = 0;
                    r3 = t39;
                    if ((s32)f2u(f16) > (s32)0x3d200000) {
                        return fcallx(r3, r4, 0, r2, 0, f4, f1, 0, 0, f2, f3, 0, 0, f4, f5, 0, 0, f6);
                    }
                    return fcallx(r3, r4, 0, r2, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5, 0, 0, f6);
                }
            }
            r0 = f2u(f16);
            if (f2u(f16) != 0x3f800000) {
                return vcallx(r4, 6, 1, 0, 0, f4, f1, 0, 0, f2, f3, 0, 0, f4, f5, 0, 0, f6);
            }
        }
    }
L_18a684:
    if (f16 != f17) goto L_18a560;
    t44 = vcall(r4, 10, 0, *G<u32>(*G<u32>(r4) + 0x28), r3);
    *G<u8>(r4 + 0x1c9) = 0;
    return 0;
}

// 0x18df3c: machine-generated draft
// not decompiled yet: sub_209098
GFUNC(0x18df3c, u32, sub_18DF3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(fr + 8);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = (u32)sub_209098(r0, r1, 1, fr + 8, f0, f1);
        r3 = 0;
        r2 = 0;
        r0 = t2;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x18e27c: machine-generated draft
GFUNC(0x18e27c, u32, sub_18E27C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_18e2a4{};
    r12 = r0;
    r0 = 0;
L_18e288:
    t1 = *G<u32>((r12 + ((r0 + (r0 << 3)) << 2)) + 4);
    if (t1 == r1) { t2 = *G<u32>((r12 + ((r0 + (r0 << 3)) << 2)) + 8); }
    t3 = (t1 == r1) && (((t1 == r1) ? t2 : (r12 + ((r0 + (r0 << 3)) << 2))) == r2);
    r3 = ((t1 == r1) ? t2 : (r12 + ((r0 + (r0 << 3)) << 2)));
    r4 = t1;
    if (t3 == 0) {
        cnd_18e2a4 = (u32)(u16)(r0 + 1) < 0x100;
        r0 = (u32)(u16)(r0 + 1);
        if (cnd_18e2a4) goto L_18e288;
        r0 = 0xffff;
    }
    return r0;
}

// 0x18e2c4: machine-generated draft
GFUNC(0x18e2c4, u32, sub_18E2C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x6f08);
    *G<u8>(t1 + 4) = 0;
    return t1;
}

// 0x18e3b0: machine-generated draft
// not decompiled yet: sub_1866FC, sub_1D42BC, sub_1E72E0, sub_1EB44C, sub_1ED66C, sub_1EE214, sub_1FFC44, sub_1FFD64, sub_20BDE8
GFUNC(0x18e3b0, u32, sub_18E3B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t13{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t53{}, t55{}, t56{}, t57{}, t58{}, t6{}, t65{}, t67{}, t74{}, t76{}, t77{}, t78{}, t79{};
    float t14{}, t31{}, t32{}, t33{}, t34{}, t35{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{};
    const Frame fr(144);   // 144 bytes of locals
    if (r1 == 0) return r0;
    t1 = *G<u32>(r0);
    r5 = r1;
    r7 = r0;
    f17 = f0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 0x48) = 0;
        *G<u32>(fr + 0x1c) = *G<u32>(r5 + 0x14);
        *G<u32>(fr + 0x20) = *G<u32>(r5 + 0x18);
        *G<u32>(fr + 0x24) = *G<u32>(r5 + 0x1c);
        t5 = *G<u32>(r5 + 0x10);
        r9 = 0;
        r0 = t5;
        r10 = 0;
        r11 = 0;
        r8 = 0;
        if ((t5 & 8) != 0) {
            t6 = (u32)sub_1ED66C(r5 + 0x30, r5 + 0x20);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x28) = *G<u32>(r5 + 0x30);
        *G<u32>(fr + 0x2c) = *G<u32>(r5 + 0x34);
        *G<u32>(fr + 0x30) = *G<u32>(r5 + 0x38);
        *G<u32>(fr + 0x10) = *G<u32>(r5 + 0x3c);
        *G<u32>(fr + 0x14) = *G<u32>(r5 + 0x40);
        *G<u32>(fr + 0x18) = *G<u32>(r5 + 0x44);
        t13 = *G<u8>(r5 + 0xc4);
        t14 = *G<float>(r5 + 0xc0);
        *G<u8>(fr + 0x3c) = t13;
        *G<u8>(fr + 0x3d) = *G<u8>(r5 + 0xc5);
        t16 = *G<u8>(r5 + 0xc6);
        *G<u8>(fr + 0x3e) = t16;
        t17 = *G<u8>(r5 + 0xc7);
        *G<u8>(fr + 0x3f) = t17;
        t18 = *G<u32>(r7);
        r1 = t16;
        r0 = t17;
        f16 = t14;
        r6 = t18;
        if (t18 != 0) {
        L_18e480:
            t19 = *G<u32>(r6);
            r4 = t19;
            if (t19 != 0) {
                t20 = (u32)sub_1866FC(r4 + 4, 0, r2, r3, f17, 0.0f, 0, 0, 0.0f, f3);
                t21 = *G<u8>(r4);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                switch (t21) {
                    case 0: goto L_18e4e4;
                    case 1: goto L_18e4f4;
                    case 2: goto L_18e504;
                    case 3: goto L_18e514;
                    case 4: goto L_18e524;
                    case 5: goto L_18e534;
                    case 6: goto L_18e544;
                    case 7: goto L_18e554;
                    case 8: goto L_18e564;
                    case 9: goto L_18e574;
                    case 10: goto L_18e58c;
                    case 11: goto L_18e5a4;
                    case 12: goto L_18e5bc;
                    case 13: goto L_18e5d4;
                    case 14: goto L_18e5e4;
                }
                goto L_18e5f0;
            L_18e4e4:
                t22 = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x1c) = t22;
                r0 = t22;
                r9 = 1;
                goto L_18e5f0;
            L_18e4f4:
                t23 = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x20) = t23;
                r0 = t23;
                r9 = 1;
                goto L_18e5f0;
            L_18e504:
                t24 = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x24) = t24;
                r0 = t24;
                r9 = 1;
                goto L_18e5f0;
            L_18e514:
                t25 = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x28) = t25;
                r0 = t25;
                r10 = 1;
                goto L_18e5f0;
            L_18e524:
                t26 = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x2c) = t26;
                r0 = t26;
                r10 = 1;
                goto L_18e5f0;
            L_18e534:
                t27 = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x30) = t27;
                r0 = t27;
                r10 = 1;
                goto L_18e5f0;
            L_18e544:
                t28 = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x10) = t28;
                r0 = t28;
                r11 = 1;
                goto L_18e5f0;
            L_18e554:
                t29 = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x14) = t29;
                r0 = t29;
                r11 = 1;
                goto L_18e5f0;
            L_18e564:
                t30 = *G<u32>(r4 + 0x20);
                *G<u32>(fr + 0x18) = t30;
                r0 = t30;
                r11 = 1;
                goto L_18e5f0;
            L_18e574:
                t31 = *G<float>(r4 + 0x20);
                *G<u8>(fr + 0x3c) = ftou(t31);
                f0 = u2f(ftou(t31));
                r8 = 1;
                r0 = ftou(t31);
                goto L_18e5f0;
            L_18e58c:
                t32 = *G<float>(r4 + 0x20);
                *G<u8>(fr + 0x3d) = ftou(t32);
                f0 = u2f(ftou(t32));
                r8 = 1;
                r0 = ftou(t32);
                goto L_18e5f0;
            L_18e5a4:
                t33 = *G<float>(r4 + 0x20);
                *G<u8>(fr + 0x3e) = ftou(t33);
                f0 = u2f(ftou(t33));
                r8 = 1;
                r0 = ftou(t33);
                goto L_18e5f0;
            L_18e5bc:
                t34 = *G<float>(r4 + 0x20);
                *G<u8>(fr + 0x3f) = ftou(t34);
                f0 = u2f(ftou(t34));
                r8 = 1;
                r0 = ftou(t34);
                goto L_18e5f0;
            L_18e5d4:
                *G<u32>(fr + 0x48) = 1;
                t35 = *G<float>(r4 + 0x20);
                r0 = 1;
                f16 = t35;
                goto L_18e5f0;
            L_18e5e4:
                t36 = (u32)sub_20BDE8(fr + 0x1c, r4 + 0x24);
                t37 = xr.r1;
                r1 = t37;
                r0 = t36;
                r2 = 0;
                r14 = 0;
            L_18e5f0:
                t38 = *G<u8>(r4 + 4);
                r0 = t38;
                if (t38 == 0) {
                    t39 = *G<u32>(r7);
                    r0 = t39;
                    r2 = r4;
                    r1 = 0;
                    if (t39 != 0) {
                    L_18e610:
                        t40 = *G<u32>(r0);
                        r3 = t40;
                        if (t40 != r2) {
                            t41 = *G<u32>(r0 + 4);
                            r1 = r0;
                            r0 = t41;
                            if (t41 != 0) goto L_18e610;
                        } else {
                            if (r0 != 0) {
                                t42 = *G<u32>(r0 + 4);
                                if (r1 == 0) { *G<u32>(r7) = t42; }
                                if (r1 != 0) { *G<u32>(r1 + 4) = t42; }
                                t43 = (u32)sub_1EB44C(r0);
                                r2 = 0;
                                r0 = t43;
                                r1 = 0;
                                r14 = 0;
                            }
                        }
                        if (r4 == 0) goto L_18e668;
                    }
                    t44 = (u32)sub_1D42BC(r4 + 4);
                    t45 = (u32)HAND(Game_Free(t44 - 4));
                    r0 = t45;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        L_18e668:
            t46 = *G<u32>(r6 + 4);
            r6 = t46;
            if (t46 != 0) goto L_18e480;
            r4 = 0x3727c5ac;
            r6 = 0xb727c5ac;
            if (r9 != 0) {
                t47 = *G<float>(r5 + 0x14);
                t48 = *G<float>(fr + 0x1c);
                f0 = t47 - t48;
                f1 = t48;
                r1 = fr + 0x1c;
                r0 = f2u((t47 - t48));
                if ((s32)f2u((t47 - t48)) < (s32)r4) {
                    if (r0 < r6) {
                        t49 = *G<float>(r5 + 0x18);
                        t50 = *G<float>(fr + 0x20);
                        f0 = t49 - t50;
                        f1 = t50;
                        r0 = f2u((t49 - t50));
                        if ((s32)f2u((t49 - t50)) < (s32)r4) {
                            if (r0 < r6) {
                                t51 = *G<float>(r5 + 0x1c);
                                t52 = *G<float>(fr + 0x24);
                                f0 = t51 - t52;
                                f1 = t52;
                                r0 = f2u((t51 - t52));
                                if ((s32)f2u((t51 - t52)) < (s32)r4) {
                                    if (r0 < r6) goto L_18e6fc;
                                }
                            }
                        }
                    }
                }
                t53 = (u32)sub_20BDE8(r5 + 0x14, r1);
                t55 = *G<u32>(r5 + 0x10);
                *G<u32>(r5 + 0x10) = t55 | 1;
                r0 = t55;
                r1 = t55 | 1;
                r2 = 0;
                r14 = 0;
            }
        L_18e6fc:
            if (r10 != 0) {
                t56 = *G<u32>(r5 + 0x10);
                r0 = t56;
                r1 = fr + 0x28;
                if ((t56 & 8) != 0) {
                    t57 = (u32)sub_1FFD64(fr + 0x50, r1);
                    t58 = (u32)sub_1FFC44(r5, fr + 0x50);
                    r0 = t58;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                } else {
                    t59 = *G<float>(r5 + 0x30);
                    t60 = *G<float>(fr + 0x28);
                    f0 = t59 - t60;
                    f1 = t60;
                    r0 = f2u((t59 - t60));
                    if ((s32)f2u((t59 - t60)) < (s32)r4) {
                        if (r0 < r6) {
                            t61 = *G<float>(r5 + 0x34);
                            t62 = *G<float>(fr + 0x2c);
                            f0 = t61 - t62;
                            f1 = t62;
                            r0 = f2u((t61 - t62));
                            if ((s32)f2u((t61 - t62)) < (s32)r4) {
                                if (r0 < r6) {
                                    t63 = *G<float>(r5 + 0x38);
                                    t64 = *G<float>(fr + 0x30);
                                    f0 = t63 - t64;
                                    f1 = t64;
                                    r0 = f2u((t63 - t64));
                                    if ((s32)f2u((t63 - t64)) < (s32)r4) {
                                        if (r0 < r6) goto L_18e7a8;
                                    }
                                }
                            }
                        }
                    }
                    t65 = (u32)sub_20BDE8(r5 + 0x30, r1);
                    t67 = *G<u32>(r5 + 0x10);
                    *G<u32>(r5 + 0x10) = t67 | 2;
                    r0 = t67;
                    r1 = t67 | 2;
                    r2 = 0;
                    r14 = 0;
                }
            }
        L_18e7a8:
            if (r11 != 0) {
                t68 = *G<float>(r5 + 0x3c);
                t69 = *G<float>(fr + 0x10);
                f0 = t68 - t69;
                f1 = t69;
                r1 = fr + 0x10;
                r0 = f2u((t68 - t69));
                if ((s32)f2u((t68 - t69)) < (s32)r4) {
                    if (r0 < r6) {
                        t70 = *G<float>(r5 + 0x40);
                        t71 = *G<float>(fr + 0x14);
                        f0 = t70 - t71;
                        f1 = t71;
                        r0 = f2u((t70 - t71));
                        if ((s32)f2u((t70 - t71)) < (s32)r4) {
                            if (r0 < r6) {
                                t72 = *G<float>(r5 + 0x44);
                                t73 = *G<float>(fr + 0x18);
                                f0 = t72 - t73;
                                f1 = t73;
                                r0 = f2u((t72 - t73));
                                if ((s32)f2u((t72 - t73)) < (s32)r4) {
                                    if (r0 < r6) goto L_18e828;
                                }
                            }
                        }
                    }
                }
                t74 = (u32)sub_20BDE8(r5 + 0x3c, r1);
                t76 = *G<u32>(r5 + 0x10);
                *G<u32>(r5 + 0x10) = t76 | 4;
                r0 = t76;
                r1 = t76 | 4;
                r2 = 0;
                r14 = 0;
            }
        L_18e828:
            if (r8 != 0) {
                t77 = (u32)sub_1E72E0(r5, 0, fr + 0x3c, 0xffffffff);
                r3 = 0xffffffff;
                r2 = 0;
                r1 = 0;
                r0 = t77;
                r14 = 0;
            }
            t78 = *G<u32>(fr + 0x48);
            r0 = t78;
            if (t78 != 0) {
                t79 = (u32)sub_1EE214(r5, 0, 0, 0, f16);
                f0 = f16;
                r0 = t79;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x191344: machine-generated draft
// not decompiled yet: sub_12B420, sub_1DA8C4, sub_1E8864, sub_200B2C, sub_202134, sub_205580
GFUNC(0x191344, u32, sub_191344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t2{}, t20{}, t21{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t40{}, t41{}, t44{}, t45{}, t46{}, t5{}, t50{}, t51{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t71{}, t72{}, t74{};
    float t11{}, t14{}, t17{}, t18{}, t22{}, t23{}, t24{}, t3{}, t4{}, t43{}, t47{}, t48{}, t52{}, t53{}, t54{}, t6{}, t7{}, t76{}, t77{}, t78{}, t79{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x44);
    *G<u32>(r0 + 0x44) = t1 - 1;
    t2 = *G<u8>(r0 + 0x60);
    *G<u32>(r0 + 0x44) = (((s32)(t1 - 1) <= (s32)0) ? 0 : (t1 - 1));
    r4 = r0;
    r7 = 1;
    r8 = 3;
    r6 = 0;
    f18 = 0.5f;
    f16 = 0.0f;
    r1 = t2;
    r0 = (((s32)(t1 - 1) <= (s32)0) ? 0 : (t1 - 1));
    if (t2 == 1) goto L_191518;
    if (r1 == 3) {
        t3 = *G<float>(r4 + 0x40);
        t4 = *G<float>(r4 + 0x38);
        t5 = *G<u32>(0x2ef744);
        t6 = subf_15964C(t5, 0, 0, 0, t3);
        t7 = *G<float>(r4 + 0x38);
        t8 = u2f((!((t3 - t4) >= f16) ? 0xffffffff : (((t3 - t4) >= f16) ? 1 : t5)));
        *G<float>(r4 + 0x38) = t7 + ((float)(s32)f2u(t8) * (t6 * 200.0f));
        if ((t3 - t4) > f16) { t9 = *G<float>(r4 + 0x40); }
        t10 = ((t3 - t4) > f16) && (((t3 - t4) > f16) && ((t7 + ((float)(s32)f2u(t8) * (t6 * 200.0f))) > (((t3 - t4) > f16) ? t9 : (float)(s32)f2u(t8))));
        f0 = t7 + ((float)(s32)f2u(t8) * (t6 * 200.0f));
        f1 = (((t3 - t4) > f16) ? t9 : (float)(s32)f2u(t8));
        r0 = (!((t3 - t4) >= f16) ? 0xffffffff : (((t3 - t4) >= f16) ? 1 : t5));
        f17 = t3 - t4;
        r1 = 0;
        r14 = 0;
        f2 = t7;
        if (t10 == 0) {
            if (f17 < f16) { t11 = *G<float>(r4 + 0x40); }
            t12 = !(f17 < f16) || (!(f17 < f16) || !(f0 < ((f17 < f16) ? t11 : f1)));
            f1 = ((f17 < f16) ? t11 : f1);
            if (t12 != 0) goto L_19141c;
        }
        *G<u8>(r4 + 0x60) = r6;
        *G<u32>(r4 + 0x44) = r6;
        *G<float>(r4 + 0x38) = f1;
    L_19141c:
        t13 = *G<u32>(r4 + 0x1c);
        t14 = *G<float>(r4 + 0x38);
        r1 = t13;
        f17 = t14;
        if (t13 != 0) {
            t15 = (u32)sub_200B2C(fr + 0, r1);
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = f16;
            t16 = *G<u8>(r4 + 0x18);
            t17 = *G<float>(r4 + 0x10);
            if (t16 == 0) { *G<float>(fr + 0) = ((t16 == 0) ? (f17 - t17) : t17); }
            t18 = ((t16 != 0) ? (((t16 == 0) ? (f17 - t17) : t17) - f17) : ((t16 == 0) ? (f17 - t17) : t17));
            if (t16 != 0) { *G<float>(fr + 4) = t18; }
            t20 = (u32)sub_205580(*G<u32>(r4 + 0x1c), fr + 0);
            t21 = xr.r1;
            t22 = xr.s0;
            r0 = t20;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t22;
        }
        t23 = *G<float>(r4 + 0x30);
        t24 = *G<float>(r4 + 0x38);
        t25 = *G<u32>(r4 + 0x28);
        t26 = *G<u32>(r4 + 0x34);
        *G<u32>(r4 + 0x34) = ftos((((t24 + (t23 * f18)) / (t23 * f18)) * f18));
        f0 = u2f(ftos((((t24 + (t23 * f18)) / (t23 * f18)) * f18)));
        f1 = t24 + (t23 * f18);
        r2 = t25;
        r1 = t26;
        f2 = (t24 + (t23 * f18)) / (t23 * f18);
        r0 = ftos((((t24 + (t23 * f18)) / (t23 * f18)) * f18));
        if (t25 != 0) {
            if (r0 == r1) {
                t27 = *G<u8>(r4 + 0x61);
                r1 = t27;
                if (t27 != 0) goto L_19150c;
            }
            t28 = *G<u32>(r4 + 0x14);
            t29 = *G<u32>(r4 + 0x20);
            if (t29 != 0) { t30 = (u32)sub_1DA8C4(t29, (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r1)), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
            t31 = *G<u32>(r4 + 0x24);
            t32 = ((t31 != 0) ? (((s32)t28 <= (s32)r0) ? 0 : (((s32)t28 > (s32)r0) ? 1 : r5)) : (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r1)));
            if (t31 != 0) { t33 = (u32)sub_1DA8C4(t31, t32, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
            t34 = *G<u32>(r4 + 0x44);
            if ((s32)t34 > (s32)0) { *G<u8>(r4 + 0x61) = r6; }
            r2 = t28;
            r1 = t32;
            r5 = (((s32)t28 <= (s32)r0) ? 0 : (((s32)t28 > (s32)r0) ? 1 : r5));
            r0 = t34;
            if ((s32)t34 <= (s32)0) {
                t35 = *G<u32>(r4 + 0x28);
                t36 = *G<u32>(r4 + 0x34);
                t38 = fcallx(t35, t36, *G<u32>(r4 + 0x2c), t35, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                *G<u8>(r4 + 0x61) = r7;
                *G<u32>(r4 + 0x44) = r8;
                r2 = 0;
                r0 = t38;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_19150c:
    return r0;
L_191518:
    t40 = (u32)sub_202134(*G<u32>(0x2ef780), fr + 0, fr + 4);
    r0 = t40;
    r2 = fr + 4;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_19150c;
    t41 = *G<u16>(fr + 4);
    t43 = subf_191258(r4, *G<u16>(fr + 0), t41);
    *G<float>(r4 + 0x38) = t43;
    t44 = *G<u32>(r4 + 0x1c);
    r2 = 0;
    r1 = t44;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t43;
    f17 = t43;
    if (t44 != 0) {
        t45 = (u32)sub_200B2C(fr + 8, r1);
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = f16;
        t46 = *G<u8>(r4 + 0x18);
        t47 = *G<float>(r4 + 0x10);
        if (t46 == 0) { *G<float>(fr + 8) = ((t46 == 0) ? (f17 - t47) : t47); }
        t48 = ((t46 != 0) ? (((t46 == 0) ? (f17 - t47) : t47) - f17) : ((t46 == 0) ? (f17 - t47) : t47));
        if (t46 != 0) { *G<float>(fr + 0xc) = t48; }
        t50 = (u32)sub_205580(*G<u32>(r4 + 0x1c), fr + 8);
        t51 = xr.r1;
        t52 = xr.s0;
        r0 = t50;
        r1 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t52;
    }
    t53 = *G<float>(r4 + 0x30);
    t54 = *G<float>(r4 + 0x38);
    t55 = *G<u32>(r4 + 0x28);
    t56 = *G<u32>(r4 + 0x34);
    *G<u32>(r4 + 0x34) = ftos((((t54 + (t53 * f18)) / (t53 * f18)) * f18));
    f0 = u2f(ftos((((t54 + (t53 * f18)) / (t53 * f18)) * f18)));
    f1 = t54 + (t53 * f18);
    r2 = t55;
    r1 = t56;
    f2 = (t54 + (t53 * f18)) / (t53 * f18);
    r0 = ftos((((t54 + (t53 * f18)) / (t53 * f18)) * f18));
    if (t55 == 0) goto L_19150c;
    if (r0 == r1) {
        t57 = *G<u8>(r4 + 0x61);
        r1 = t57;
        if (t57 != 0) goto L_19150c;
    }
    t58 = *G<u32>(r4 + 0x14);
    t59 = *G<u32>(r4 + 0x20);
    if (t59 != 0) { t60 = (u32)sub_1DA8C4(t59, (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r1)), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
    t61 = *G<u32>(r4 + 0x24);
    t62 = ((t61 != 0) ? (((s32)t58 <= (s32)r0) ? 0 : (((s32)t58 > (s32)r0) ? 1 : r5)) : (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r1)));
    if (t61 != 0) { t63 = (u32)sub_1DA8C4(t61, t62, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
    t64 = *G<u32>(r4 + 0x44);
    if ((s32)t64 > (s32)0) { *G<u8>(r4 + 0x61) = r6; }
    r2 = t58;
    r1 = t62;
    r5 = (((s32)t58 <= (s32)r0) ? 0 : (((s32)t58 > (s32)r0) ? 1 : r5));
    r0 = t64;
    if ((s32)t64 <= (s32)0) {
        t65 = *G<u32>(r4 + 0x28);
        t66 = *G<u32>(r4 + 0x34);
        t68 = fcallx(t65, t66, *G<u32>(r4 + 0x2c), t65, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t79 = xr.s3;
        t78 = xr.s2;
        t77 = xr.s1;
        t76 = xr.s0;
        *G<u8>(r4 + 0x61) = r7;
        *G<u32>(r4 + 0x44) = r8;
        r2 = 0;
        r0 = t68;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t76;
        f1 = t77;
        f2 = t78;
        f3 = t79;
    }
    t69 = *G<u32>(r4 + 0x5c);
    r1 = t69;
    if (t69 == 0) goto L_19150c;
    t71 = (u32)sub_1E8864(*G<u32>(0x2efa88), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r5 = 0x2efa88;
    r0 = t71;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t71 != 0) goto L_19150c;
    t72 = *G<u32>(r4 + 0x5c);
    t74 = (u32)sub_12B420(*G<u32>(r5), t72, r2, 0, f0, f1, 0, 0, f2, f3);
    return t74;
}

// 0x195b50: machine-generated draft
// not decompiled yet: sub_1D2158, sub_1D2198
GFUNC(0x195b50, u32, sub_195B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_195ba4{};
    t1 = *G<u16>(r0 + 0x80);
    r5 = r0;
    r4 = 0;
    r6 = ((t1 > 0) ? 0x2ef478 : r6);
    r0 = t1;
    if (t1 > 0) {
    L_195b6c:
        t2 = *G<u32>(r5 + (r4 << 2));
        t3 = *G<u32>(t2 + 0xc);
        r0 = t2;
        r1 = t3;
        if ((t3 + 1) != 0) {
            t5 = (u32)sub_1D2198(*G<u32>(r6) + 0x48, r1);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r5 + (r4 << 2));
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_1D2158(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t8 = (u32)HAND(Game_Free(t7));
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = *G<u16>(r5 + 0x80);
        cnd_195ba4 = t9 > (r4 + 1);
        r0 = t9;
        r4 = r4 + 1;
        if (cnd_195ba4) goto L_195b6c;
    }
    *G<u16>(r5 + 0x80) = 0;
    return 0;
}

// 0x19653c: machine-generated draft
// not decompiled yet: sub_195CE4, sub_1D1F74, sub_1D2048, sub_1D2094, sub_1D20BC, sub_1D2198, sub_1D21B4, sub_1D2350, sub_1DDD00, sub_1E26B4, sub_1E2740, sub_1E627C, sub_1F83FC, sub_20BDE8
GFUNC(0x19653c, u32, sub_19653C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t31{}, t33{}, t36{}, t38{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t68{}, t7{}, t8{}, t9{};
    u64 t1{};
    float t10{}, t11{}, t35{}, t51{};
    bool cnd_196814{}, cnd_196934{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 80) = r0;
    *G<u32>(fr + 84) = r1;
    *G<u32>(fr + 88) = r2;
    t1 = os_ticks();
    t2 = (u32)sub_1F83FC();
    *G<u32>(t2) = (u32)t1;
    t3 = *G<u8>(r0 + 0x438);
    t4 = *G<u8>(r0 + 0x439);
    r5 = r0;
    r1 = (u32)(t1 >> 32);
    r4 = (u32)t1;
    r14 = 0;
    r0 = t4;
    if (t3 != 5) {
        if (r0 < 3) goto L_1965a8;
        t5 = (u32)sub_1E627C(2);
        t6 = (u32)sub_1E627C(2);
        r4 = 2;
        r0 = t6 + (2 - t5);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 2 - t5;
        goto L_1965b4;
    }
    t7 = (u32)sub_1E627C(2);
    r0 = t7 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = (t7 + 4) & 0xff;
    goto L_1965b8;
L_1965a8:
    t8 = (u32)sub_1E627C(r0);
    r0 = t8 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1965b4:
    r8 = r0 & 0xff;
L_1965b8:
    t9 = *G<u32>(fr + 0x54);
    t10 = *G<float>(t9 + 8);
    t11 = *G<float>(t9);
    t13 = (u32)sub_1E2740(*G<u32>(0x2ef720), fr + 0x20, fr + 0x24, 0, t11, t10);
    r0 = t13;
    r6 = 0x2ef720;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_196940;
    r4 = 0;
    f16 = 0.0f;
    f18 = 6.2831854820251465f;
    f17 = 1.0f;
    f19 = -1.0f;
    r11 = 0xffffffff;
    r9 = 0;
L_196600:
    *G<u32>(fr + 0) = r11;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f16;
    *G<u8>(fr + 0x18) = r9;
    *G<u8>(fr + 0x19) = r9;
    *G<u32>(fr + 0x14) = r9;
    *G<u8>(fr + 0x1a) = r9;
    t14 = *G<u32>(fr + 0x20);
    t15 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x1c) = fr + 0;
    t16 = *G<u32>(0x2ef720);
    t17 = *G<u16>(t16 + 6);
    t18 = *G<u16>(t16 + 4);
    t19 = (u32)(s32)*G<s16>(0x2fe4dc + (r4 << 2));
    t20 = (u32)(s32)*G<s16>((0x2fe4dc + (r4 << 2)) + 2);
    t21 = ((s32)(t14 + t19) < (s32)(((s32)(t14 - 3) < (s32)0) ? 0 : (t14 - 3))) || ((s32)(((s32)(t14 + 3) >= (s32)t17) ? (t17 - 1) : (t14 + 3)) < (s32)(t14 + t19));
    r1 = (((s32)(t14 + 3) >= (s32)t17) ? (t17 - 1) : (t14 + 3));
    r6 = t14 + t19;
    r12 = t15;
    r3 = (((s32)(t15 + 3) >= (s32)t18) ? (t18 - 1) : (t15 + 3));
    r0 = (((s32)(t14 - 3) < (s32)0) ? 0 : (t14 - 3));
    r10 = t19;
    r2 = (((s32)(t15 - 3) < (s32)0) ? 0 : (t15 - 3));
    r7 = t20 + t15;
    if (t21 == 0) {
        if (!(((s32)r7 < (s32)r2) || ((s32)r3 < (s32)r7))) {
            t22 = *G<u32>(r5 + 0x43c);
            t23 = (t22 + (((r6 << 8) - ((r6 << 5) - r6)) << 3)) + (4 + ((r7 + (r7 << 3)) << 3));
            t24 = *G<u32>(t23 + 0x28);
            r1 = t22 + (((r6 << 8) - ((r6 << 5) - r6)) << 3);
            r3 = (r6 << 8) - ((r6 << 5) - r6);
            r2 = r7 + (r7 << 3);
            r0 = t24;
            r10 = t23;
            if (!((t24 == 0) || ((t24 + 1) == 0))) {
                t26 = (u32)sub_1D2094(*G<u32>(r5 + 0x430), r6, r7);
                r0 = t26;
                r2 = r7;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t26 != 0) {
                    t28 = (u32)sub_1D2048(*G<u32>(0x2ef720), r6, r7, 2);
                    r0 = t28;
                    r3 = 2;
                    r2 = r7;
                    r1 = 0;
                    r14 = 0;
                    if (t28 == 0) {
                        t29 = (u32)sub_1D1F74(r5, r6, r7);
                        r2 = r7;
                        r1 = r6;
                        r0 = t29;
                        r3 = 0;
                        r14 = 0;
                        if (t29 == 0) {
                            t31 = (u32)sub_1E26B4(fr + 0x28, *G<u32>(0x2ef720), r6, r7);
                            t33 = (u32)sub_20BDE8(*G<u32>(fr + 0x1c) + 4, fr + 0x28);
                            t35 = subf_1F6DA8();
                            *G<float>(fr + 0x10) = t35 * f18;
                            t36 = *G<u32>(r10 + 0x28);
                            t38 = (u32)sub_1D20BC(*G<u32>(0x2ef478) + 0x48, t36);
                            *G<u32>(fr + 0) = t38;
                            r0 = t38;
                            r3 = 0;
                            r2 = 0;
                            r1 = 0;
                            r14 = 0;
                            f0 = t35 * f18;
                            r10 = 0x2ef478;
                            if ((t38 + 1) != 0) {
                                t40 = (u32)sub_1D2350(*G<u32>(r10) + 0x48, r0);
                                t41 = *G<u32>(0x2ec8d0);
                                t43 = *G<u32>(*G<u32>(t41 + 0x4b8));
                                if (t43 > t40) { *G<u32>(t41 + 0x4c0) = t40; }
                                if (t43 > t40) { *G<u8>(t41 + 0x4c8) = ((t43 > t40) ? 1 : t43); }
                                t44 = (u32)HAND(Cursor_ElementAddr(t41 + 0x4b4, ((t43 <= t40) ? 0xffffffff : t40)));
                                *G<u32>(t41 + 0x4c4) = t44;
                                *G<u8>(fr + 0x18) = 1;
                                *G<u32>(fr + 0x14) = t44;
                                *G<u8>(fr + 0x19) = r6;
                                t45 = *G<u32>(fr + 0x58);
                                *G<u8>(fr + 0x1a) = r7;
                                t46 = (u32)sub_1D21B4(r5, fr + 0, t45, 0, f17);
                                t48 = (u32)sub_1DDD00(t46 + 0x18, *G<u32>(t46), 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
                                t49 = *G<u16>(r5 + 0x80);
                                r1 = 0;
                                r0 = t49;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                r10 = t41 + 0x4b4;
                                if (t49 >= r8) goto L_196820;
                            }
                        }
                    }
                }
            }
        }
    }
    cnd_196814 = (s32)(r4 + 1) < (s32)0x31;
    r4 = r4 + 1;
    if (cnd_196814) goto L_196600;
L_196820:
    f20 = f17;
    r4 = 0;
L_196828:
    t50 = *G<u16>(r5 + 0x80);
    r0 = t50;
    if (t50 >= r8) goto L_196940;
    t51 = subf_1F6DA8();
    *G<u32>(fr + 4) = 0xffffffff;
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1e) = 0;
    t52 = *G<u32>(0x2ef478);
    t53 = *G<u32>(fr + 0x54);
    t54 = (u32)sub_1D20BC(t52 + 0x48, 0);
    *G<u32>(fr + 4) = t54;
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t51;
    r6 = 0x2ef478;
    f17 = t51 * f18;
    r11 = 1;
    r9 = t53;
    r10 = fr + 4;
    r7 = 1;
    if ((t54 + 1) != 0) {
        t56 = (u32)sub_1D2350(*G<u32>(r6) + 0x48, r0);
        t57 = *G<u32>(0x2ec8d0);
        t59 = *G<u32>(*G<u32>(t57 + 0x4b8));
        if (t59 > t56) { *G<u32>(t57 + 0x4c0) = t56; }
        if (t59 > t56) { *G<u8>(t57 + 0x4c8) = ((t59 > t56) ? 1 : t59); }
        t60 = (u32)HAND(Cursor_ElementAddr(t57 + 0x4b4, ((t59 <= t56) ? 0xffffffff : t56)));
        *G<u32>(t57 + 0x4c4) = t60;
        *G<u32>(fr + 0x18) = t60;
        *G<u32>(fr + 0) = r7;
        t61 = (u32)sub_195CE4(r5, r9, r10, r11, f17, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t57 + 0x4b4;
        if (t61 == 0) goto L_196970;
        t63 = (u32)sub_1D21B4(r5, fr + 4, *G<u32>(fr + 0x58), 0, f20);
        t65 = (u32)sub_1DDD00(t63 + 0x18, *G<u32>(t63), 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t65;
        r3 = 0;
        r14 = 0;
    }
L_196934:
    cnd_196934 = (s32)(r4 + 1) < (s32)0x32;
    r4 = r4 + 1;
    if (cnd_196934) goto L_196828;
L_196940:
    return r0;
L_196970:
    t66 = *G<u32>(fr + 4);
    t68 = (u32)sub_1D2198(*G<u32>(0x2ef478) + 0x48, t66);
    r0 = t68;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_196934;
}

// 0x19d748: machine-generated draft
GFUNC(0x19d748, u32, sub_19D748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_19d790{}, cnd_19d81c{}, cnd_19d82c{};
L_19d748:
    t1 = *G<u32>(r4 + 4);
    r0 = 0;
    r12 = ((t1 > 0) ? (r1 >> 3) : r12);
    if (t1 > 0) {
    L_19d75c:
        if ((s32)r1 >= (s32)r5) {
            t2 = *G<u32>(r4);
            r3 = (t2 - r5) - 1;
            if (((t2 - r5) - 1) > r1) {
                if ((s32)r0 > (s32)r5) {
                    t3 = *G<u32>(r4 + 4);
                    r3 = t3 - r5;
                    if ((t3 - r5) > r0) goto L_19d81c;
                }
            }
        }
        t4 = *G<u32>(r4);
        if (r1 < t4) { t5 = *G<u32>(r4 + 4); }
        cnd_19d790 = (r1 >= t4) || (r0 >= ((r1 < t4) ? t5 : r9));
        r8 = t4;
        r3 = r0;
        r9 = ((r1 < t4) ? t5 : r9);
        if (!(cnd_19d790)) {
            t6 = *G<u32>(r4 + 0xc);
            t7 = *G<u32>((r6 + ((r3 & 7) << 5)) + ((r1 & 7) << 2));
            t8 = *G<u32>(r4 + 8);
            *G<u8>(t6 + (t8 * (t7 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6)))) = r2 >> 0x18;
            t9 = *G<u32>(r4 + 8);
            t11 = (t9 * (t7 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6))) + *G<u32>(r4 + 0xc);
            *G<u8>(t11 + 1) = (r2 << 8) >> 0x18;
            t12 = *G<u32>(r4 + 8);
            t14 = (t12 * (t7 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6))) + *G<u32>(r4 + 0xc);
            *G<u8>(t14 + 2) = (r2 << 0x10) >> 0x18;
            t15 = *G<u32>(r4 + 8);
            t16 = *G<u32>(r4 + 0xc);
            t17 = (t15 * (t7 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6))) + t16;
            *G<u8>(t17 + 3) = r2;
            r9 = t8 * (t7 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6));
            r3 = t17;
            r7 = t15;
            r10 = (r2 << 8) >> 0x18;
            r11 = (r2 << 0x10) >> 0x18;
            r8 = t16;
        }
    L_19d81c:
        t18 = *G<u32>(r4 + 4);
        cnd_19d81c = t18 > (r0 + 1);
        r3 = t18;
        r0 = r0 + 1;
        if (cnd_19d81c) goto L_19d75c;
    }
    t19 = *G<u32>(r4);
    cnd_19d82c = t19 > (r1 + 1);
    r0 = t19;
    r1 = r1 + 1;
    if (cnd_19d82c) goto L_19d748;
    return r0;
}

// 0x19d75c: machine-generated draft
// not decompiled yet: sub_19D748
GFUNC(0x19d75c, u32, sub_19D75C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_19d790{}, cnd_19d81c{};
L_19d75c:
    if ((s32)r1 >= (s32)r5) {
        t1 = *G<u32>(r4);
        r3 = (t1 - r5) - 1;
        if (((t1 - r5) - 1) > r1) {
            if ((s32)r0 > (s32)r5) {
                t2 = *G<u32>(r4 + 4);
                r3 = t2 - r5;
                if ((t2 - r5) > r0) goto L_19d81c;
            }
        }
    }
    t3 = *G<u32>(r4);
    if (r1 < t3) { t4 = *G<u32>(r4 + 4); }
    cnd_19d790 = (r1 >= t3) || (r0 >= ((r1 < t3) ? t4 : r9));
    r8 = t3;
    r3 = r0;
    r9 = ((r1 < t3) ? t4 : r9);
    if (!(cnd_19d790)) {
        t5 = *G<u32>(r4 + 0xc);
        t6 = *G<u32>((r6 + ((r3 & 7) << 5)) + ((r1 & 7) << 2));
        t7 = *G<u32>(r4 + 8);
        *G<u8>(t5 + (t7 * (t6 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6)))) = r2 >> 0x18;
        t8 = *G<u32>(r4 + 8);
        t10 = (t8 * (t6 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6))) + *G<u32>(r4 + 0xc);
        *G<u8>(t10 + 1) = (r2 << 8) >> 0x18;
        t11 = *G<u32>(r4 + 8);
        t13 = (t11 * (t6 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6))) + *G<u32>(r4 + 0xc);
        *G<u8>(t13 + 2) = (r2 << 0x10) >> 0x18;
        t14 = *G<u32>(r4 + 8);
        t15 = *G<u32>(r4 + 0xc);
        t16 = (t14 * (t6 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6))) + t15;
        *G<u8>(t16 + 3) = r2;
        r9 = t7 * (t6 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6));
        r3 = t16;
        r7 = t14;
        r10 = (r2 << 8) >> 0x18;
        r11 = (r2 << 0x10) >> 0x18;
        r8 = t15;
    }
L_19d81c:
    t17 = *G<u32>(r4 + 4);
    cnd_19d81c = t17 > (r0 + 1);
    r3 = t17;
    r0 = r0 + 1;
    if (cnd_19d81c) goto L_19d75c;
    t18 = *G<u32>(r4);
    if (t18 > (r1 + 1)) return sub_19D748(0, r1 + 1, r2);
    r0 = t18;
    r1 = r1 + 1;
    return r0;
}

// 0x1a7a70: machine-generated draft
GFUNC(0x1a7a70, u32, sub_1A7A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x14) = r1;
    *G<u32>(r0 + 0x1c) = r2;
    return r0 + 0x14;
}

// 0x1a7a7c: machine-generated draft
// not decompiled yet: sub_20B938
GFUNC(0x1a7a7c, u32, sub_1A7A7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20B938(0x274f78, r0);
}

// 0x1a7a8c: machine-generated draft
GFUNC(0x1a7a8c, u32, sub_1A7A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x1aab44: machine-generated draft
// not decompiled yet: sub_1A1F44, sub_2534F8, sub_2CC60C, sub_2CCB8C
GFUNC(0x1aab44, u32, sub_1AAB44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t18{}, t27{}, t28{}, t34{}, t35{}, t36{};
    bool cnd_1aab64{}, cnd_1aabbc{}, cnd_1aac98{};
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(t1 + 0x5c);
    t3 = *G<u32>(t1 + 0x60);
    r6 = r0;
    r7 = r1;
    r8 = r2;
    r4 = t2;
    r5 = t3;
    r0 = t1;
    if (t2 != t3) {
    L_1aab64:
        t4 = *G<u32>(r4);
        if (t4 != 0) { t5 = (u32)sub_2534F8(t4, ((t4 != 0) ? r8 : r1), 0, r3, f0); }
        cnd_1aab64 = (r4 + 4) != r5;
        r0 = ((t4 != 0) ? t5 : t4);
        r1 = ((t4 != 0) ? r8 : r1);
        r4 = r4 + 4;
        if (cnd_1aab64) goto L_1aab64;
    }
    t6 = *G<u32>(r6 + 0x10);
    t7 = *G<u32>(t6 + 0xc);
    t8 = *G<u32>(t6 + 0x10);
    t9 = ((t8 > t7) ? (((t8 > t7) ? (t8 - t7) : r2) << 0x1b) : ((t8 > t7) ? (t8 - t7) : r2));
    t10 = (s32)(1 + (u32)((s32)(t8 - t7) >> 4)) > (s32)(((t8 <= t7) ? 0 : ((t8 > t7) ? (t9 >> 0x1f) : t9)) + 1);
    t11 = ((t10 != 0) ? (1 + (u32)((s32)(t8 - t7) >> 4)) : (1 + (u32)((s32)(t8 - t7) >> 4)));
    t12 = (s32)(1 + (u32)((s32)(t8 - t7) >> 4)) <= (s32)(((t8 <= t7) ? 0 : ((t8 > t7) ? (t9 >> 0x1f) : t9)) + 1);
    r3 = t6;
    r4 = 1;
    r12 = 1;
    r0 = t7;
    r1 = ((t8 <= t7) ? 0 : ((t8 > t7) ? (t9 >> 0x1f) : t9)) + 1;
    r2 = t11;
    r5 = t8 - t7;
    if (t12 == 0) {
    L_1aabbc:
        cnd_1aabbc = (s32)r2 > (s32)(r1 + 2);
        r1 = r1 + 2;
        if (cnd_1aabbc) goto L_1aabbc;
    }
    *G<u32>(r3 + 0x10) = r0;
    *G<u8>(r3 + 0x28) = r12;
    t13 = *G<u32>(r7 + 0xc);
    t16 = vcall(t13, 4, 1, *G<u32>(*G<u32>(t13) + 0x10), r3);
    t18 = xr.s0;
    *G<u8>(r6 + 0x18) = r4;
    t19 = (u32)sub_1A1F44(r7, *G<u32>(r6 + 0x10), r8, 0, t18);
    t20 = *G<u32>(r6 + 0x10);
    t21 = *G<u32>(t20 + 0xc);
    t22 = *G<u32>(t20 + 0x10);
    r0 = t20 + 0xc;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t21;
    r4 = t22;
    if (t21 != t22) {
        t23 = (u32)sub_2CCB8C(r5, r4, (u32)((s32)(r4 - r5) >> 4), r3);
        r6 = r4 - r5;
        r1 = 0;
        r2 = 0;
        r0 = 0x10;
        r3 = 0;
        r14 = 0;
        if ((s32)0x10 >= (s32)(u32)((s32)(r4 - r5) >> 4)) goto L_1aacb4;
        t24 = (u32)sub_2CC60C(r5, r5 + 0x100);
        r1 = r5 + 0x100;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r5 + 0x100) != r4) {
        L_1aac44:
            t25 = *G<u32>(r1);
            t26 = *G<u32>(r1 + 4);
            t27 = *G<float>(r1 + 8);
            t28 = *G<float>(r1 + 0xc);
            t29 = *G<u32>(r1 - 0x10);
            t30 = *G<u32>(r1 - 0xc);
            t31 = t26;
            t32 = t30;
            t33 = ((t25 >= t29) ? 0 : 1);
            r0 = r1 - 0x10;
            r3 = t25;
            r12 = t26;
            r2 = r1;
            f4 = t27;
            f5 = t28;
            r5 = (t31 - t32) - t33;
            r6 = t30;
            if (!((u64)t31 >= (u64)t32 + t33)) {
            L_1aac68:
                t34 = *G<float>(r0 + 8);
                t35 = *G<float>(r0 + 0xc);
                t36 = *G<float>(r0);
                *G<float>(r2) = t36;
                *G<float>(r2 + 4) = u2f(r6);
                *G<float>(r2 + 8) = t34;
                *G<float>(r2 + 0xc) = t35;
                t37 = *G<u32>(r0 - 0x10);
                t38 = *G<u32>(r0 - 0xc);
                t39 = r12;
                t40 = t38;
                t41 = ((r3 >= t37) ? 0 : 1);
                r7 = r0 + 8;
                f1 = u2f(r6);
                f2 = t34;
                f3 = t35;
                r5 = (t39 - t40) - t41;
                f0 = t36;
                r2 = r0;
                r0 = r0 - 0x10;
                r6 = t38;
                if (!((u64)t39 >= (u64)t40 + t41)) goto L_1aac68;
            }
            *G<u32>(r2) = r3;
            *G<u32>(r2 + 4) = r12;
            *G<float>(r2 + 8) = f4;
            *G<float>(r2 + 0xc) = f5;
            cnd_1aac98 = (r1 + 0x10) != r4;
            r2 = r2 + 8;
            r1 = r1 + 0x10;
            if (cnd_1aac98) goto L_1aac44;
        }
    }
    return r0;
L_1aacb4:
    t42 = (u32)sub_2CC60C(r5, r4);
    return t42;
}

// 0x1b104c: machine-generated draft
// not decompiled yet: sub_1B1264, sub_1B1298
GFUNC(0x1b104c, u32, sub_1B104C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f4{}, f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t26{}, t27{}, t28{}, t29{}, t32{}, t35{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    *G<float>(fr + 44) = f0;
    *G<float>(fr + 48) = f1;
    *G<float>(fr + 52) = f2;
    *G<float>(fr + 56) = f3;
    t1 = *G<float>(fr + 0x2c);
    t2 = *G<float>(fr + 0x30);
    t3 = *G<float>(fr + 0x34);
    *G<float>(fr + 0x2c) = t1 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    *G<float>(fr + 0x30) = t2 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    *G<float>(fr + 0x34) = t3 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    t4 = *G<u32>(r2 + 0x3c);
    r0 = 0x20 & ~t4;
    r4 = r1;
    r6 = r3;
    r5 = r2;
    f17 = 1.0f;
    f3 = t1 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    f0 = t2 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    f2 = t3;
    f1 = t3 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    f16 = 0.0f;
    r7 = fr + 0x2c;
    f4 = sqrtf((((t1 * t1) + t2 * t2) + t3 * t3));
    r3 = fr + 0x30;
    r1 = t4;
    if ((0x20 & ~t4) == 0) goto L_1b11b4;
    t5 = *G<u32>(r5 + 4);
    t6 = *G<u32>(r5 + 0x14);
    t7 = *G<u32>(r5 + 0x24);
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t6;
    *G<u32>(fr + 8) = t7;
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    t8 = (u32)sub_1B1298(fr + 0, fr + 0, fr + 0xc);
    t9 = (u32)sub_1B1264(fr + 0x18, fr + 0, r7);
    t10 = *G<u32>(r5 + 8);
    t11 = *G<u32>(r5 + 0x18);
    t12 = *G<u32>(r5 + 0x28);
    *G<u32>(fr + 0xc) = t10;
    *G<u32>(fr + 0x10) = t11;
    *G<u32>(fr + 0x14) = t12;
    t13 = (u32)sub_1B1298(t9, t9, fr + 0xc);
    t14 = (u32)sub_1B1264(((r6 != 0) ? (fr + 0) : ((r6 == 0) ? r7 : t13)), ((r6 != 0) ? r7 : (fr + 0x18)), ((r6 != 0) ? (fr + 0x18) : (fr + 0)));
    *G<u32>(r4) = *G<u32>(fr + 0x18);
    *G<u32>(r4 + 4) = *G<u32>(fr + 0);
    *G<u32>(r4 + 8) = *G<u32>(fr + 0x2c);
    *G<u32>(r4 + 0xc) = *G<u32>(r5 + 0xc);
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 0x1c);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0x1c) = *G<u32>(r5 + 0x1c);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 0x34);
    t26 = *G<u32>(r5 + 0x2c);
    *G<u32>(r4 + 0x2c) = t26;
    r0 = t26;
    r1 = ((r6 != 0) ? r7 : (fr + 0x18));
    r2 = ((r6 != 0) ? (fr + 0x18) : (fr + 0));
    r3 = 0;
    r14 = 0;
    r12 = fr + 0xc;
L_1b11a4:
    return r0;
L_1b11b4:
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    *G<float>(fr + 8) = f16;
    t27 = (u32)sub_1B1264(fr + 0xc, fr + 0, r7);
    *G<float>(fr + 0x18) = f17;
    *G<float>(fr + 0x1c) = f16;
    *G<float>(fr + 0x20) = f16;
    t28 = (u32)sub_1B1298(t27, t27, fr + 0x18);
    t29 = (u32)sub_1B1264(((r6 == 0) ? r7 : ((r6 != 0) ? (fr + 0) : t28)), ((r6 == 0) ? (fr + 0xc) : r7), ((r6 == 0) ? (fr + 0) : (fr + 0xc)));
    *G<u32>(r4) = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 4) = *G<u32>(fr + 0);
    t32 = *G<u32>(fr + 0x2c);
    *G<float>(r4 + 0xc) = f16;
    *G<u32>(r4 + 8) = t32;
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 4);
    t35 = *G<u32>(fr + 0x30);
    *G<float>(r4 + 0x1c) = f16;
    *G<u32>(r4 + 0x18) = t35;
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 8);
    t38 = *G<u32>(fr + 0x34);
    *G<float>(r4 + 0x2c) = f16;
    *G<u32>(r4 + 0x28) = t38;
    r2 = ((r6 == 0) ? (fr + 0) : (fr + 0xc));
    r1 = ((r6 == 0) ? (fr + 0xc) : r7);
    r0 = t38;
    r14 = 0;
    r3 = 0;
    goto L_1b11a4;
}

// 0x1b6d80: machine-generated draft
// not decompiled yet: sub_1EAD4C
GFUNC(0x1b6d80, u32, sub_1B6D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t2 = (u32)sub_1EAD4C(*G<u32>(r0 + 0x3c), 0x38b);
    t3 = *G<u32>(t2 + 0x5a8);
    t4 = ((r1 == 0) ? (((r1 != 0) ? (t3 | 8) : t3) & 0xfffffff7) : ((r1 != 0) ? (t3 | 8) : t3));
    *G<u32>(t2 + 0x5a8) = t4;
    t6 = (u32)sub_1EAD4C(*G<u32>(r0 + 0x3c), 0x38c);
    t7 = *G<u32>(t6 + 0x5a8);
    t8 = ((r1 == 0) ? (((r1 != 0) ? (t7 | 8) : t7) & 0xfffffff7) : ((r1 != 0) ? (t7 | 8) : t7));
    *G<u32>(t6 + 0x5a8) = t8;
    return t6;
}

// 0x1b7028: machine-generated draft
GFUNC(0x1b7028, u32, sub_1B7028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1cc984: machine-generated draft
GFUNC(0x1cc984, u32, sub_1CC984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x2c) = r1;
    return r0;
}

// 0x1ce240: machine-generated draft
GFUNC(0x1ce240, u32, sub_1CE240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1ce800: machine-generated draft
// not decompiled yet: sub_1CE844
GFUNC(0x1ce800, u32, sub_1CE800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 4);
    t3 = (u32)sub_1CE844(*G<u32>(r0 + 8), t1);
    t4 = *G<u32>(r1);
    t5 = *G<u32>(r0 + 8);
    t7 = vcall(r1, 4, t5, *G<u32>(t4 + 0x10), r3);
    t8 = *G<u32>(r0 + 8);
    *G<u32>(t8 + 8) = 0;
    return t8;
}

// 0x1cf728: machine-generated draft
GFUNC(0x1cf728, u32, sub_1CF728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1d3108: machine-generated draft
// not decompiled yet: sub_1D31F4, sub_1D3204, sub_219C98, sub_21A084
GFUNC(0x1d3108, u32, sub_1D3108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r8{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(16, 16);   // 0 bytes of locals, 4 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    t1 = *G<u8>(r5 + 0x189);
    r2 = t1;
    r0 = 0;
    r3 = 0;
    if (t1 != 1) {
        if (((r2 != 2) && (r2 != 3)) && (r2 != 4)) goto L_1d3150;
        r0 = (r5 + (r4 << 4)) + 0xb0;
        r3 = r5 + 0x28;
    } else {
        t2 = r5 + ((((r4 << 3) - r4) + (((r4 << 3) - r4) << 1)) << 3);
        r0 = t2 + 0xb0;
        r1 = t2;
        r3 = t2 + 0x28;
    }
L_1d3150:
    t3 = *G<u8>(r0 + 4);
    if (t3 == 0) return sub_1D31F4(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, f5);
    r1 = t3;
    if (r1 != 1) {
        if ((r1 == 2) || (r1 == 3)) goto L_1d319c;
        return sub_1D3204(0, r1, 0, 0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, f5);
    }
    t4 = *G<u32>(r5 + 0x1c);
    t5 = *G<u32>(r0);
    t7 = (u32)sub_219C98(t4 + (((r4 << 5) - r4) << 3), t5, *G<u32>(r0 + 8), r3, 0.0f, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5);
    return sub_1D3204(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f);
L_1d319c:
    if (r2 == 1) {
        t8 = r5 + ((((r4 << 3) - r4) + (((r4 << 3) - r4) << 1)) << 3);
        t9 = *G<u32>(t8 + 0xb0);
        if (t9 == r8) return sub_1D31F4(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, f5);
        r1 = t9;
    }
    t10 = *G<u32>(r0 + 8);
    if (t10 == 0) return sub_1D31F4(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, f5);
    r2 = t10;
    t11 = *G<u32>(r5 + 0x1c);
    *G<u32>(fr) = r3;
    t12 = *G<u32>(r0);
    t14 = (u32)sub_21A084(t11 + (((r4 << 5) - r4) << 3), t12, r2, *G<u32>(r0 + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    return sub_1D3204(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f);
}

// 0x1da8f8: machine-generated draft
// not decompiled yet: sub_201BF8
GFUNC(0x1da8f8, u32, sub_1DA8F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u32>(r2) = r1 & 0xfffffffb;
    return sub_201BF8(r3, r0, 3, r3, f0, 0.0f, 0, 0, f2, f3);
}

// 0x1e0b50: machine-generated draft
// not decompiled yet: sub_1E9A50, sub_1EC9B4
GFUNC(0x1e0b50, u32, sub_1E0B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t17{}, t18{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1e0bbc{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r1 = t1;
    if (t1 == 0) goto L_1e0c50;
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0x138));
    if (t4 > r1) { *G<u32>(t2 + 0x140) = r1; }
    if (t4 > r1) { *G<u8>(t2 + 0x148) = 1; }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0x134, ((t4 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t2 + 0x144) = t5;
    t6 = *G<u32>(r5 + 0x10);
    t7 = *G<u32>(r5 + 0xc);
    r0 = t6 + t7;
    r9 = 1;
    r4 = t7;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t5;
    r6 = 0;
    r8 = (((t6 + t7) > t7) ? 0x2ef478 : r8);
    if ((t6 + t7) > t7) {
    L_1e0bbc:
        t9 = (u32)HAND(App_FlagPair(*G<u32>(r8), r4));
        t10 = *G<u32>(r5 + 0xc);
        t11 = *G<u32>(r5 + 0x10);
        cnd_1e0bbc = (t10 + t11) > (r4 + 1);
        r1 = t11;
        r0 = t10 + t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = (((s32)t9 > (s32)0) ? (r6 + 1) : r6);
        r4 = r4 + 1;
        if (cnd_1e0bbc) goto L_1e0bbc;
        if ((s32)r6 > (s32)1) goto L_1e0c00;
    }
    r0 = *G<u32>(r5);
    goto L_1e0c08;
L_1e0c00:
    r0 = *G<u32>(r5);
L_1e0c08:
    t14 = *G<u32>(r5 + 8);
    r0 = t14;
    if (t14 == 0xfb) {
        t15 = *G<u32>(r5 + 4);
        r12 = t15;
        if (t15 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = r9;
            t17 = (u32)sub_1E9A50(r12, 1, *G<u32>(r7), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t17;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
L_1e0c48:
    return r0;
L_1e0c50:
    t18 = *G<u32>(r0 + 4);
    r0 = t18;
    if (t18 == 0) goto L_1e0c48;
    return sub_1EC9B4(r0 + 0x364);
}

// 0x1ead94: machine-generated draft
GFUNC(0x1ead94, u32, sub_1EAD94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1ebad4: machine-generated draft
GFUNC(0x1ebad4, u32, sub_1EBAD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x2e0808;
    r4 = r0;
    r1 = 0x2e0808;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 5, r4, *G<u32>(*G<u32>(r0) + 0x14), r3, f0, f1);
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x1ec9b4: machine-generated draft
// not decompiled yet: sub_20C300
GFUNC(0x1ec9b4, u32, sub_1EC9B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u8>(r0 + 0x1d);
    t2 = *G<u16>(r0 + 8);
    t3 = *G<u16>(r0 + 0xa);
    t5 = (u32)sub_20C300(*G<u32>(r0 + 0xc), (t1 * t2) * t3);
    *G<u8>(r0 + 0x20) = 1;
    return 1;
}

// 0x1ee004: machine-generated draft
GFUNC(0x1ee004, u32, sub_1EE004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + (r2 << 2)) = r1;
    return r0;
}

// 0x1f842c: machine-generated draft
// not decompiled yet: sub_159690
GFUNC(0x1f842c, u32, sub_1F842C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    if (r1 == 0) return ((r1 == 0) ? 0xffffffff : r0);
    r0 = ((r1 == 0) ? 0xffffffff : r0);
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = ((t1 != 0) ? 0xfffffffe : t1);
    if (t1 == 0) {
        t2 = (u32)sub_159690(r1);
        *G<u32>(r4 + 4) = r5;
        *G<u16>(r5 + 0x2c) = *G<u16>(r5 + 0x2c) + 1;
        *G<u32>(r4 + 0xc) = 0xffffffff;
        *G<u8>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x10) = *G<u32>(*G<u32>(r4 + 4) + 0x10);
        r0 = 0;
        r1 = 0xffffffff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1fa0d8: machine-generated draft
// not decompiled yet: sub_1FA0B4
GFUNC(0x1fa0d8, u32, sub_1FA0D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x24) = *G<u32>(r2);
    *G<u16>(r0 + 0x26) = 0;
    return sub_1FA0B4(r0, r0 + 0x24, 1, 0, f0);
}

// 0x1fa0f4: machine-generated draft
// not decompiled yet: sub_1FA0B4
GFUNC(0x1fa0f4, u32, sub_1FA0F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1FA0B4(r0, *G<u32>(r2), 0xffffffff, 0, f0);
}

// 0x1fa78c: machine-generated draft
// not decompiled yet: sub_1FA768
GFUNC(0x1fa78c, u32, sub_1FA78C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x24) = *G<u32>(r2);
    *G<u8>(r0 + 0x25) = 0;
    return sub_1FA768(r0, r0 + 0x24, 1, 0, f0);
}

// 0x1fa7a8: machine-generated draft
// not decompiled yet: sub_1FA768
GFUNC(0x1fa7a8, u32, sub_1FA7A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1FA768(r0, *G<u32>(r2), 0xffffffff, 0, f0);
}

// 0x1fae48: machine-generated draft
GFUNC(0x1fae48, u32, sub_1FAE48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    if (r2 != 0) {
        *G<u32>(r1) = 1;
        *G<u32>(r1 + 4) = 0xf0111;
        *G<u32>(r1 + 8) = 1;
        *G<u32>(r1 + 0xc) = 0xf0110;
        r12 = 0xf0111;
        r2 = 1;
        r1 = r1 + 0x10;
        r3 = 0xf0110;
    }
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x18);
    r2 = t1;
    r5 = 0x10112;
    r6 = t2;
    r4 = 0x10112 | (u32)((s32)0x10112 >> 8);
    r12 = (0x10112 | (u32)((s32)0x10112 >> 8)) + 1;
    r3 = (0x10112 | (u32)((s32)0x10112 >> 8)) + 2;
    if (t2 != 0) {
        *G<u32>(r1) = 0xf;
        *G<u32>(r1 + 4) = r5;
        *G<u32>(r1 + 8) = 0xf;
        *G<u32>(r1 + 0xc) = r4;
        *G<u32>(r1 + 0x10) = 0;
        *G<u32>(r1 + 0x14) = r12;
        *G<u32>(r1 + 0x18) = 0;
        *G<u32>(r1 + 0x1c) = r3;
        return r1 + 0x20;
    }
    t3 = *G<u8>(r2 + 0x50);
    r6 = t3;
    if (t3 != 0) {
        if (r6 == 0xf) { t4 = *G<u8>(r2); }
        if ((r6 == 0xf) && (((r6 == 0xf) ? t4 : r6) == 0)) { t5 = *G<u8>(r2 + 0x10); }
        t6 = (((r6 == 0xf) && (((r6 == 0xf) ? t4 : r6) == 0)) ? ((((r6 == 0xf) && (((r6 == 0xf) ? t4 : r6) == 0)) ? t5 : r2) != 0) : ((r6 != 0xf) || (((r6 == 0xf) ? t4 : r6) != 0)));
        t7 = ((t6 != 0) ? 0xf : (((r6 == 0xf) && (((r6 == 0xf) ? t4 : r6) == 0)) ? t5 : r2));
        t8 = (((r6 == 0xf) && (((r6 == 0xf) ? t4 : r6) == 0)) ? ((((r6 == 0xf) && (((r6 == 0xf) ? t4 : r6) == 0)) ? t5 : r2) != 0) : ((r6 != 0xf) || (((r6 == 0xf) ? t4 : r6) != 0)));
        r6 = ((r6 == 0xf) ? t4 : r6);
        r2 = t7;
        if (t8 != 0) goto L_1faed8;
    }
    r2 = 0;
L_1faed8:
    *G<u32>(r1) = r2;
    *G<u32>(r1 + 4) = r5;
    t10 = *G<u8>(*G<u32>(r0) + 0x50);
    *G<u32>(r1 + 8) = ((t10 != 0) ? 0xf : t10);
    *G<u32>(r1 + 0xc) = r4;
    t11 = *G<u32>(r0);
    t12 = *G<u8>(t11 + 0x54);
    r1 = r1 + 0x10;
    r2 = 0;
    r0 = t11;
    r4 = 0;
    r5 = t12;
    if (t12 != 0) {
        t13 = *G<u8>(r0 + 0x55);
        r5 = t13;
        r4 = ((t13 != 0) ? ((t13 != 0) ? 2 : r2) : r4);
        r2 = ((t13 != 0) ? 2 : r2);
        if (t13 == 0) {
            t14 = *G<u8>(r0 + 0x50);
            r5 = t14;
            r2 = ((t14 != 0) ? 2 : r2);
        }
    }
    t15 = *G<u8>(r0 + 0x38);
    r5 = t15;
    if (t15 != 0) {
        t16 = *G<u8>(r0 + 0x39);
        r5 = t16;
        r2 = ((t16 != 0) ? (r2 | 1) : r2);
        r4 = ((t16 != 0) ? (r4 | 1) : r4);
        if (t16 == 0) {
            t17 = *G<u8>(r0 + 0x50);
            r0 = t17;
            r2 = ((t17 != 0) ? (r2 | 1) : r2);
        }
    }
    *G<u32>(r1) = r2;
    *G<u32>(r1 + 4) = r12;
    *G<u32>(r1 + 8) = r4;
    *G<u32>(r1 + 0xc) = r3;
    return r1 + 0x10;
}

// 0x1fafa4: machine-generated draft
GFUNC(0x1fafa4, u32, sub_1FAFA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1fb760: machine-generated draft
// not decompiled yet: sub_1FB6D8, sub_1FB89C
GFUNC(0x1fb760, u32, sub_1FB760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_1FB89C(*G<u32>(r2), r0);
    return sub_1FB6D8(r0, r1, t2, 0, f0);
}

// 0x1fb790: machine-generated draft
// not decompiled yet: sub_1FB6D8
GFUNC(0x1fb790, u32, sub_1FB790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>((r2 + 7) & 0xfffffff8);
    return sub_1FB6D8(r0, r1, t1, *G<u32>(((r2 + 7) & 0xfffffff8) + 4), f0);
}

// 0x1fb7a0: machine-generated draft
// not decompiled yet: sub_1FB6D8
GFUNC(0x1fb7a0, u32, sub_1FB7A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r2);
    *G<u32>(r0) = t1 | 0x20;
    *G<u32>(r0 + 0x1c) = 8;
    return sub_1FB6D8(r0, r1, t2, 0, f0);
}

// 0x1fb838: machine-generated draft
// not decompiled yet: sub_1FB7C8, sub_1FB89C
GFUNC(0x1fb838, u32, sub_1FB838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_1FB89C(*G<u32>(r2), r0);
    return sub_1FB7C8(r0, 0, t2, 0, f0);
}

// 0x1fb860: machine-generated draft
// not decompiled yet: sub_1FB7C8
GFUNC(0x1fb860, u32, sub_1FB860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>((r2 + 7) & 0xfffffff8);
    return sub_1FB7C8(r0, 0, t1, *G<u32>(((r2 + 7) & 0xfffffff8) + 4), f0);
}

// 0x20044c: machine-generated draft
// not decompiled yet: sub_1313EC
EXTRA_RESULTS(0x20044c, 2)
GFUNC(0x20044c, u32, sub_20044C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool fc_200470_hs{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (r0 >> 0xc) - (((r0 >> 0x10) >= (r1 << 8)) ? ((r1 << 8) << 8) : (r1 << 8));
    t2 = (r0 >> 0xc) < (((r0 >> 0x10) >= (r1 << 8)) ? ((r1 << 8) << 8) : (r1 << 8));
    r3 = t1;
    r2 = (((r0 >> 0x10) >= (r1 << 8)) ? ((r2 | 0xff000000) | 0xff0000) : (r2 | 0xff000000));
    r1 = (((r0 >> 0x10) >= (r1 << 8)) ? ((r1 << 8) << 8) : (r1 << 8));
    if (t2 != 0) goto L_2004a4;
    fc_200470_hs = 0 >= r1;
    r3 = 0 - r1;
    if (0 >= r1) goto L_200634;
L_200470:
    t3 = (((r0 >> 0xf) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? (r0 - ((fc_200470_hs ? (r1 >> 8) : r1) << 0xf)) : r0);
    t4 = (r2 + r2) + (((r0 >> 0xf) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t5 = (((t3 >> 0xe) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? (t3 - ((fc_200470_hs ? (r1 >> 8) : r1) << 0xe)) : t3);
    t6 = (t4 + t4) + (((t3 >> 0xe) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t7 = (((t5 >> 0xd) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? (t5 - ((fc_200470_hs ? (r1 >> 8) : r1) << 0xd)) : t5);
    t8 = (t6 + t6) + (((t5 >> 0xd) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    t9 = (((t7 >> 0xc) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? (t7 - ((fc_200470_hs ? (r1 >> 8) : r1) << 0xc)) : t7);
    t10 = (t8 + t8) + (((t7 >> 0xc) >= (fc_200470_hs ? (r1 >> 8) : r1)) ? 1 : 0);
    r3 = (t7 >> 0xc) - (fc_200470_hs ? (r1 >> 8) : r1);
    r0 = t9;
    r2 = t10;
    r1 = (fc_200470_hs ? (r1 >> 8) : r1);
L_2004a4:
    t11 = ((((((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0) >> 0xa) >= r1) ? ((((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0) - (r1 << 0xa)) : (((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0));
    t12 = (((r2 + r2) + (((r0 >> 0xb) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 0xb) >= r1) ? 1 : 0))) + ((((((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0) >> 0xa) >= r1) ? 1 : 0);
    t13 = ((((((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11) >> 8) >= r1) ? ((((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11) - (r1 << 8)) : (((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11));
    t14 = (((t12 + t12) + (((t11 >> 9) >= r1) ? 1 : 0)) + ((t12 + t12) + (((t11 >> 9) >= r1) ? 1 : 0))) + ((((((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11) >> 8) >= r1) ? 1 : 0);
    fc_200470_hs = ((u64)((t12 + t12) + (((t11 >> 9) >= r1) ? 1 : 0)) + ((t12 + t12) + (((t11 >> 9) >= r1) ? 1 : 0)) + (((((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11) >> 8) >= r1 ? 1 : 0) >> 32 != 0);
    r3 = ((((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11) >> 8) - r1;
    r0 = t13;
    r2 = t14;
    if (((u64)((t12 + t12) + (((t11 >> 9) >= r1) ? 1 : 0)) + ((t12 + t12) + (((t11 >> 9) >= r1) ? 1 : 0)) + (((((t11 >> 9) >= r1) ? (t11 - (r1 << 9)) : t11) >> 8) >= r1 ? 1 : 0) >> 32 != 0)) goto L_200470;
    t15 = ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? ((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) - (r1 << 6)) : (((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0));
    t16 = (((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0))) + ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? 1 : 0);
    t17 = ((((((t15 >> 5) >= r1) ? (t15 - (r1 << 5)) : t15) >> 4) >= r1) ? ((((t15 >> 5) >= r1) ? (t15 - (r1 << 5)) : t15) - (r1 << 4)) : (((t15 >> 5) >= r1) ? (t15 - (r1 << 5)) : t15));
    t18 = (((t16 + t16) + (((t15 >> 5) >= r1) ? 1 : 0)) + ((t16 + t16) + (((t15 >> 5) >= r1) ? 1 : 0))) + ((((((t15 >> 5) >= r1) ? (t15 - (r1 << 5)) : t15) >> 4) >= r1) ? 1 : 0);
    t19 = ((((((t17 >> 3) >= r1) ? (t17 - (r1 << 3)) : t17) >> 2) >= r1) ? ((((t17 >> 3) >= r1) ? (t17 - (r1 << 3)) : t17) - (r1 << 2)) : (((t17 >> 3) >= r1) ? (t17 - (r1 << 3)) : t17));
    t20 = (((t18 + t18) + (((t17 >> 3) >= r1) ? 1 : 0)) + ((t18 + t18) + (((t17 >> 3) >= r1) ? 1 : 0))) + ((((((t17 >> 3) >= r1) ? (t17 - (r1 << 3)) : t17) >> 2) >= r1) ? 1 : 0);
    t21 = (((((t19 >> 1) >= r1) ? (t19 - (r1 << 1)) : t19) < r1) ? (((t19 >> 1) >= r1) ? (t19 - (r1 << 1)) : t19) : ((((t19 >> 1) >= r1) ? (t19 - (r1 << 1)) : t19) - r1));
    t22 = (((t20 + t20) + (((t19 >> 1) >= r1) ? 1 : 0)) + ((t20 + t20) + (((t19 >> 1) >= r1) ? 1 : 0))) + (((((t19 >> 1) >= r1) ? (t19 - (r1 << 1)) : t19) >= r1) ? 1 : 0);
    return (xr.r1 = t21, t22);
L_200634:
    *G<u32>(fr + 0) = r0;
    t23 = (u32)sub_1313EC(0);
    return (xr.r1 = r1, t23);
}

// 0x200474: machine-generated draft
// not decompiled yet: sub_200470
EXTRA_RESULTS(0x200474, 2)
GFUNC(0x200474, u32, sub_200474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = ((((((r0 >> 0xf) >= r1) ? (r0 - (r1 << 0xf)) : r0) >> 0xe) >= r1) ? ((((r0 >> 0xf) >= r1) ? (r0 - (r1 << 0xf)) : r0) - (r1 << 0xe)) : (((r0 >> 0xf) >= r1) ? (r0 - (r1 << 0xf)) : r0));
    t2 = (((r2 + r2) + (((r0 >> 0xf) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 0xf) >= r1) ? 1 : 0))) + ((((((r0 >> 0xf) >= r1) ? (r0 - (r1 << 0xf)) : r0) >> 0xe) >= r1) ? 1 : 0);
    t3 = ((((((t1 >> 0xd) >= r1) ? (t1 - (r1 << 0xd)) : t1) >> 0xc) >= r1) ? ((((t1 >> 0xd) >= r1) ? (t1 - (r1 << 0xd)) : t1) - (r1 << 0xc)) : (((t1 >> 0xd) >= r1) ? (t1 - (r1 << 0xd)) : t1));
    t4 = (((t2 + t2) + (((t1 >> 0xd) >= r1) ? 1 : 0)) + ((t2 + t2) + (((t1 >> 0xd) >= r1) ? 1 : 0))) + ((((((t1 >> 0xd) >= r1) ? (t1 - (r1 << 0xd)) : t1) >> 0xc) >= r1) ? 1 : 0);
    t5 = ((((((t3 >> 0xb) >= r1) ? (t3 - (r1 << 0xb)) : t3) >> 0xa) >= r1) ? ((((t3 >> 0xb) >= r1) ? (t3 - (r1 << 0xb)) : t3) - (r1 << 0xa)) : (((t3 >> 0xb) >= r1) ? (t3 - (r1 << 0xb)) : t3));
    t6 = (((t4 + t4) + (((t3 >> 0xb) >= r1) ? 1 : 0)) + ((t4 + t4) + (((t3 >> 0xb) >= r1) ? 1 : 0))) + ((((((t3 >> 0xb) >= r1) ? (t3 - (r1 << 0xb)) : t3) >> 0xa) >= r1) ? 1 : 0);
    t7 = ((((((t5 >> 9) >= r1) ? (t5 - (r1 << 9)) : t5) >> 8) >= r1) ? ((((t5 >> 9) >= r1) ? (t5 - (r1 << 9)) : t5) - (r1 << 8)) : (((t5 >> 9) >= r1) ? (t5 - (r1 << 9)) : t5));
    t8 = (((t6 + t6) + (((t5 >> 9) >= r1) ? 1 : 0)) + ((t6 + t6) + (((t5 >> 9) >= r1) ? 1 : 0))) + ((((((t5 >> 9) >= r1) ? (t5 - (r1 << 9)) : t5) >> 8) >= r1) ? 1 : 0);
    if (((u64)((t6 + t6) + (((t5 >> 9) >= r1) ? 1 : 0)) + ((t6 + t6) + (((t5 >> 9) >= r1) ? 1 : 0)) + (((((t5 >> 9) >= r1) ? (t5 - (r1 << 9)) : t5) >> 8) >= r1 ? 1 : 0) >> 32 != 0)) return sub_200470(t7, r1, t8);
    r3 = ((((t5 >> 9) >= r1) ? (t5 - (r1 << 9)) : t5) >> 8) - r1;
    r0 = t7;
    r2 = t8;
    t9 = ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? ((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) - (r1 << 6)) : (((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0));
    t10 = (((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0))) + ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? 1 : 0);
    t11 = ((((((t9 >> 5) >= r1) ? (t9 - (r1 << 5)) : t9) >> 4) >= r1) ? ((((t9 >> 5) >= r1) ? (t9 - (r1 << 5)) : t9) - (r1 << 4)) : (((t9 >> 5) >= r1) ? (t9 - (r1 << 5)) : t9));
    t12 = (((t10 + t10) + (((t9 >> 5) >= r1) ? 1 : 0)) + ((t10 + t10) + (((t9 >> 5) >= r1) ? 1 : 0))) + ((((((t9 >> 5) >= r1) ? (t9 - (r1 << 5)) : t9) >> 4) >= r1) ? 1 : 0);
    t13 = ((((((t11 >> 3) >= r1) ? (t11 - (r1 << 3)) : t11) >> 2) >= r1) ? ((((t11 >> 3) >= r1) ? (t11 - (r1 << 3)) : t11) - (r1 << 2)) : (((t11 >> 3) >= r1) ? (t11 - (r1 << 3)) : t11));
    t14 = (((t12 + t12) + (((t11 >> 3) >= r1) ? 1 : 0)) + ((t12 + t12) + (((t11 >> 3) >= r1) ? 1 : 0))) + ((((((t11 >> 3) >= r1) ? (t11 - (r1 << 3)) : t11) >> 2) >= r1) ? 1 : 0);
    t15 = (((((t13 >> 1) >= r1) ? (t13 - (r1 << 1)) : t13) < r1) ? (((t13 >> 1) >= r1) ? (t13 - (r1 << 1)) : t13) : ((((t13 >> 1) >= r1) ? (t13 - (r1 << 1)) : t13) - r1));
    t16 = (((t14 + t14) + (((t13 >> 1) >= r1) ? 1 : 0)) + ((t14 + t14) + (((t13 >> 1) >= r1) ? 1 : 0))) + (((((t13 >> 1) >= r1) ? (t13 - (r1 << 1)) : t13) >= r1) ? 1 : 0);
    return (xr.r1 = t15, t16);
}

// 0x2004a4: machine-generated draft
// not decompiled yet: sub_200470
EXTRA_RESULTS(0x2004a4, 2)
GFUNC(0x2004a4, u32, sub_2004A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = ((((((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0) >> 0xa) >= r1) ? ((((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0) - (r1 << 0xa)) : (((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0));
    t2 = (((r2 + r2) + (((r0 >> 0xb) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 0xb) >= r1) ? 1 : 0))) + ((((((r0 >> 0xb) >= r1) ? (r0 - (r1 << 0xb)) : r0) >> 0xa) >= r1) ? 1 : 0);
    t3 = ((((((t1 >> 9) >= r1) ? (t1 - (r1 << 9)) : t1) >> 8) >= r1) ? ((((t1 >> 9) >= r1) ? (t1 - (r1 << 9)) : t1) - (r1 << 8)) : (((t1 >> 9) >= r1) ? (t1 - (r1 << 9)) : t1));
    t4 = (((t2 + t2) + (((t1 >> 9) >= r1) ? 1 : 0)) + ((t2 + t2) + (((t1 >> 9) >= r1) ? 1 : 0))) + ((((((t1 >> 9) >= r1) ? (t1 - (r1 << 9)) : t1) >> 8) >= r1) ? 1 : 0);
    if (((u64)((t2 + t2) + (((t1 >> 9) >= r1) ? 1 : 0)) + ((t2 + t2) + (((t1 >> 9) >= r1) ? 1 : 0)) + (((((t1 >> 9) >= r1) ? (t1 - (r1 << 9)) : t1) >> 8) >= r1 ? 1 : 0) >> 32 != 0)) return sub_200470(t3, r1, t4);
    r3 = ((((t1 >> 9) >= r1) ? (t1 - (r1 << 9)) : t1) >> 8) - r1;
    r0 = t3;
    r2 = t4;
    t5 = ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? ((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) - (r1 << 6)) : (((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0));
    t6 = (((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0))) + ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? 1 : 0);
    t7 = ((((((t5 >> 5) >= r1) ? (t5 - (r1 << 5)) : t5) >> 4) >= r1) ? ((((t5 >> 5) >= r1) ? (t5 - (r1 << 5)) : t5) - (r1 << 4)) : (((t5 >> 5) >= r1) ? (t5 - (r1 << 5)) : t5));
    t8 = (((t6 + t6) + (((t5 >> 5) >= r1) ? 1 : 0)) + ((t6 + t6) + (((t5 >> 5) >= r1) ? 1 : 0))) + ((((((t5 >> 5) >= r1) ? (t5 - (r1 << 5)) : t5) >> 4) >= r1) ? 1 : 0);
    t9 = ((((((t7 >> 3) >= r1) ? (t7 - (r1 << 3)) : t7) >> 2) >= r1) ? ((((t7 >> 3) >= r1) ? (t7 - (r1 << 3)) : t7) - (r1 << 2)) : (((t7 >> 3) >= r1) ? (t7 - (r1 << 3)) : t7));
    t10 = (((t8 + t8) + (((t7 >> 3) >= r1) ? 1 : 0)) + ((t8 + t8) + (((t7 >> 3) >= r1) ? 1 : 0))) + ((((((t7 >> 3) >= r1) ? (t7 - (r1 << 3)) : t7) >> 2) >= r1) ? 1 : 0);
    t11 = (((((t9 >> 1) >= r1) ? (t9 - (r1 << 1)) : t9) < r1) ? (((t9 >> 1) >= r1) ? (t9 - (r1 << 1)) : t9) : ((((t9 >> 1) >= r1) ? (t9 - (r1 << 1)) : t9) - r1));
    t12 = (((t10 + t10) + (((t9 >> 1) >= r1) ? 1 : 0)) + ((t10 + t10) + (((t9 >> 1) >= r1) ? 1 : 0))) + (((((t9 >> 1) >= r1) ? (t9 - (r1 << 1)) : t9) >= r1) ? 1 : 0);
    return (xr.r1 = t11, t12);
}

// 0x2004d8: machine-generated draft
EXTRA_RESULTS(0x2004d8, 2)
GFUNC(0x2004d8, u32, sub_2004D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? ((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) - (r1 << 6)) : (((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0));
    t2 = (((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 7) >= r1) ? 1 : 0))) + ((((((r0 >> 7) >= r1) ? (r0 - (r1 << 7)) : r0) >> 6) >= r1) ? 1 : 0);
    t3 = ((((((t1 >> 5) >= r1) ? (t1 - (r1 << 5)) : t1) >> 4) >= r1) ? ((((t1 >> 5) >= r1) ? (t1 - (r1 << 5)) : t1) - (r1 << 4)) : (((t1 >> 5) >= r1) ? (t1 - (r1 << 5)) : t1));
    t4 = (((t2 + t2) + (((t1 >> 5) >= r1) ? 1 : 0)) + ((t2 + t2) + (((t1 >> 5) >= r1) ? 1 : 0))) + ((((((t1 >> 5) >= r1) ? (t1 - (r1 << 5)) : t1) >> 4) >= r1) ? 1 : 0);
    t5 = ((((((t3 >> 3) >= r1) ? (t3 - (r1 << 3)) : t3) >> 2) >= r1) ? ((((t3 >> 3) >= r1) ? (t3 - (r1 << 3)) : t3) - (r1 << 2)) : (((t3 >> 3) >= r1) ? (t3 - (r1 << 3)) : t3));
    t6 = (((t4 + t4) + (((t3 >> 3) >= r1) ? 1 : 0)) + ((t4 + t4) + (((t3 >> 3) >= r1) ? 1 : 0))) + ((((((t3 >> 3) >= r1) ? (t3 - (r1 << 3)) : t3) >> 2) >= r1) ? 1 : 0);
    t7 = (((((t5 >> 1) >= r1) ? (t5 - (r1 << 1)) : t5) < r1) ? (((t5 >> 1) >= r1) ? (t5 - (r1 << 1)) : t5) : ((((t5 >> 1) >= r1) ? (t5 - (r1 << 1)) : t5) - r1));
    t8 = (((t6 + t6) + (((t5 >> 1) >= r1) ? 1 : 0)) + ((t6 + t6) + (((t5 >> 1) >= r1) ? 1 : 0))) + (((((t5 >> 1) >= r1) ? (t5 - (r1 << 1)) : t5) >= r1) ? 1 : 0);
    return (xr.r1 = t7, t8);
}

// 0x2004fc: machine-generated draft
EXTRA_RESULTS(0x2004fc, 2)
GFUNC(0x2004fc, u32, sub_2004FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = ((((((r0 >> 4) >= r1) ? (r0 - (r1 << 4)) : r0) >> 3) >= r1) ? ((((r0 >> 4) >= r1) ? (r0 - (r1 << 4)) : r0) - (r1 << 3)) : (((r0 >> 4) >= r1) ? (r0 - (r1 << 4)) : r0));
    t2 = (((r2 + r2) + (((r0 >> 4) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 4) >= r1) ? 1 : 0))) + ((((((r0 >> 4) >= r1) ? (r0 - (r1 << 4)) : r0) >> 3) >= r1) ? 1 : 0);
    t3 = ((((((t1 >> 2) >= r1) ? (t1 - (r1 << 2)) : t1) >> 1) >= r1) ? ((((t1 >> 2) >= r1) ? (t1 - (r1 << 2)) : t1) - (r1 << 1)) : (((t1 >> 2) >= r1) ? (t1 - (r1 << 2)) : t1));
    t4 = (((t2 + t2) + (((t1 >> 2) >= r1) ? 1 : 0)) + ((t2 + t2) + (((t1 >> 2) >= r1) ? 1 : 0))) + ((((((t1 >> 2) >= r1) ? (t1 - (r1 << 2)) : t1) >> 1) >= r1) ? 1 : 0);
    return (xr.r1 = ((t3 < r1) ? t3 : (t3 - r1)), (t4 + t4) + ((t3 >= r1) ? 1 : 0));
}

// 0x200520: machine-generated draft
EXTRA_RESULTS(0x200520, 2)
GFUNC(0x200520, u32, sub_200520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (((((r0 >> 1) >= r1) ? (r0 - (r1 << 1)) : r0) < r1) ? (((r0 >> 1) >= r1) ? (r0 - (r1 << 1)) : r0) : ((((r0 >> 1) >= r1) ? (r0 - (r1 << 1)) : r0) - r1));
    t2 = (((r2 + r2) + (((r0 >> 1) >= r1) ? 1 : 0)) + ((r2 + r2) + (((r0 >> 1) >= r1) ? 1 : 0))) + (((((r0 >> 1) >= r1) ? (r0 - (r1 << 1)) : r0) >= r1) ? 1 : 0);
    return (xr.r1 = t1, t2);
}

// 0x2007d0: machine-generated draft
// not decompiled yet: sub_2007B8
GFUNC(0x2007d0, u32, sub_2007D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
L_2007d8:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = 0 - t1;
    r1 = 0;
    r2 = 0 - t1;
    if (0 != 0) goto L_2007d8;
    if ((s32)r2 > (s32)1) {
        t2 = *G<u32>(0x2fd258);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t3 = (u32)sub_2007B8(t2, r0, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r4 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x208868: machine-generated draft
// not decompiled yet: sub_10E610, sub_11A388, sub_11E4D8, sub_209040, sub_209060, sub_20BAC0, sub_20BB60, sub_20CF08
GFUNC(0x208868, u32, sub_208868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_2088f8{};
    const Frame fr(32);   // 32 bytes of locals
    r6 = r0;
    r5 = 0x2efd90;
    r7 = 0x2d2158;
    r8 = 0xd0401834;
L_208880:
    t1 = (u32)sub_209060(0x315860, 0, 0, r3);
    t2 = *G<u32>(r5);
    r4 = 0x315860;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        t4 = (u32)sub_10E610(0x2efd90, *G<u32>(r7 + 8));
        r0 = t4;
        r1 = t4 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t4 & 0x80000000) < 0)) goto L_2088b4;
    }
    r0 = 0;
L_2088b4:
    r1 = r0 & 0x80000000;
    if (!((s32)(r0 & 0x80000000) < 0)) {
        t6 = (u32)sub_11A388(r6 + 0xc, *G<u32>(r7));
        *G<u32>(fr + 0) = *G<u32>(r5);
        t8 = (u32)sub_11E4D8(fr + 0, r6, 0, 0);
        t9 = *G<u32>(r5);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_208908;
        t10 = os_close(r0);
        t11 = *G<u32>(r7 + 4);
        *G<u32>(r5) = t11;
        r0 = t11;
    } else {
        if (r0 == r8) { t12 = *G<u8>(r6); }
        cnd_2088f8 = (r0 == r8) && (((r0 == r8) ? t12 : r0) == 2);
        r0 = ((r0 == r8) ? t12 : r0);
        if (cnd_2088f8) goto L_20894c;
    }
L_208908:
    t13 = (u32)sub_209040(r4);
    t14 = xr.r1;
    t15 = *G<u8>(r6);
    r0 = t15;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t15 == 2) || (t15 == 5))) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t16 = (u32)sub_20BAC0(fr + 0, 1, 0, r3);
        t17 = (u32)sub_20BB60(fr + 0, 0, 0, r3);
        r2 = 0;
        r0 = t17;
        r1 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
L_20894c:
    t18 = (u32)sub_20CF08(0x4c4b40, 0, 0, r3);
    t20 = (u32)sub_209040(r4);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_208880;
}

// 0x208ff8: machine-generated draft
// not decompiled yet: sub_2007D0, sub_209040, sub_20905C, sub_209060, sub_20BB60
GFUNC(0x208ff8, u32, sub_208FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = (u32)sub_209060(r0, 0, 0, r3);
    t2 = *G<u8>(r0 + 0x76);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 2) {
        *G<u8>(r4 + 0x76) = 1;
        t3 = (u32)sub_209040(r4);
        return sub_20BB60(r4 + 0x64, 0, 0, 0);
    }
    *G<u8>(r4 + 0x76) = 0;
    t5 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = t5 - 1;
    if (t5 != 1) return sub_20905C(r4);
    r1 = t5 - 1;
    r0 = r4;
    *G<u32>(r0 + 4) = 0;
    return sub_2007D0(r0);
}

// 0x20b328: machine-generated draft
// not decompiled yet: sub_20B318
EXTRA_RESULTS(0x20b328, 2)
GFUNC(0x20b328, u32, sub_20B328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    if ((r0 & 3) != 0) return sub_20B318(r0, 0, (((r0 & 3) == 0) ? 0x1010101 : r2), r3);
    r2 = (((r0 & 3) == 0) ? 0x1010101 : r2);
L_20b334:
    t1 = *G<u32>(r0);
    r1 = ((t1 - r2) & ~t1) & (r2 << 7);
    r0 = r0 + 4;
    r12 = t1 - r2;
    if ((((t1 - r2) & ~t1) & (r2 << 7)) == 0) goto L_20b334;
    if ((r1 << 0x18) != 0) return (xr.r1 = r1, (((r1 << 0x18) != 0) ? ((r0 - r3) - 3) : (r0 - r3)));
    r2 = r1 << 0x18;
    r0 = (((r1 << 0x18) != 0) ? ((r0 - r3) - 3) : (r0 - r3));
    if ((r1 << 0x10) != 0) return (xr.r1 = r1, (((r1 << 0x10) != 0) ? (r0 - 2) : r0));
    r2 = r1 << 0x10;
    r0 = (((r1 << 0x10) != 0) ? (r0 - 2) : r0);
    return (xr.r1 = r1 << 8, (((r1 << 8) != 0) ? (r0 - 1) : r0));
}

// 0x20b92c: machine-generated draft
GFUNC(0x20b92c, u32, sub_20B92C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f0594) = 0;
    *G<u32>(0x2f05d4) = 0;
    return 0;
}

// 0x20bd64: machine-generated draft
GFUNC(0x20bd64, u32, sub_20BD64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x20c2cc: machine-generated draft
GFUNC(0x20c2cc, u32, sub_20C2CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x20c304: machine-generated draft
// not decompiled yet: sub_20DE9C
GFUNC(0x20c304, u32, sub_20C304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    if (r1 >= 4) {
        if ((r0 & 3) == 0) return sub_20DE9C(r0, r1, r2);
        r12 = r0 & 3;
        if ((4 - r12) != 2) { *G<u8>(r0) = r2; }
        if ((s32)(4 - r12) >= (s32)2) { *G<u16>((((4 - r12) != 2) ? (r0 + 1) : r0)) = r2; }
        t1 = (((s32)(4 - r12) >= (s32)2) ? ((((4 - r12) != 2) ? (r0 + 1) : r0) + 2) : (((4 - r12) != 2) ? (r0 + 1) : r0));
        return sub_20DE9C(t1, r1 - (4 - r12), r2);
    }
    if (((r1 >> 1) & 1) != 0) { *G<u8>(r0) = r2; }
    if (((r1 >> 1) & 1) != 0) { *G<u8>(((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0)) = r2; }
    t2 = ((((r1 >> 1) & 1) != 0) ? (((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0) + 1) : ((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0));
    if (((s32)(r1 << 0x1f) < 0)) { *G<u8>(t2) = r2; }
    return (((s32)(r1 << 0x1f) < 0) ? (t2 + 1) : t2);
}

// 0x20c32c: machine-generated draft
GFUNC(0x20c32c, u32, sub_20C32C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (((r1 >> 1) & 1) != 0) { *G<u8>(r0) = r2; }
    if (((r1 >> 1) & 1) != 0) { *G<u8>(((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0)) = r2; }
    t1 = ((((r1 >> 1) & 1) != 0) ? (((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0) + 1) : ((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0));
    if (((s32)(r1 << 0x1f) < 0)) { *G<u8>(t1) = r2; }
    return (((s32)(r1 << 0x1f) < 0) ? (t1 + 1) : t1);
}

// 0x20d480: machine-generated draft
// not decompiled yet: sub_20B970
GFUNC(0x20d480, u32, sub_20D480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    if (r0 != 0) {
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x14) = 0xffffffff;
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0) = 0;
        r12 = 0;
        r4 = 0xffffffff;
    }
    t1 = *G<u32>(r0);
    if (t1 == 0) { t2 = *G<u32>(r0 + 4); }
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = ((t1 == 0) ? t2 : t1);
    if (!((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0))) {
        t3 = (u32)sub_20B970(r4 + 0xc, 0, 0, r3);
        *G<u32>(r4 + 4) = r5 + r6;
        *G<u32>(r4) = r5;
        r0 = r5 + r6;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x20e014: machine-generated draft
// not decompiled yet: sub_136F2C, sub_1FB878, sub_1FB89C, sub_1FB8BC
GFUNC(0x20e014, u32, sub_20E014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_20e014{};
    t1 = *G<u32>(r2);
    cnd_20e014 = r1 == 0x75;
    r7 = r0;
    r6 = 0;
    r1 = r0;
    r5 = 0x20e0b8;
    r0 = t1;
    if (!(cnd_20e014)) {
        t2 = (u32)sub_1FB878(r0, r1);
        r0 = (((s32)t2 < (s32)0) ? (0 - t2) : t2);
        r1 = 0;
        r14 = 0;
        r5 = (((s32)t2 < (s32)0) ? 0x20e0bc : r5);
        if ((s32)t2 >= (s32)0) {
            t3 = *G<u32>(r7);
            r1 = t3;
            r5 = (((t3 & 2) != 0) ? 0x20e0c0 : r5);
            if ((t3 & 2) == 0) goto L_20e064;
        }
    L_20e05c:
        r6 = 1;
        goto L_20e078;
    L_20e064:
        r5 = (((r1 & 4) != 0) ? 0x20e0c4 : r5);
        if ((r1 & 4) != 0) goto L_20e05c;
    } else {
        t4 = (u32)sub_1FB89C(r0, r1);
        r0 = t4;
        r1 = 0;
        r14 = 0;
    }
L_20e078:
    r8 = r7 + 0x24;
    r4 = 0;
    goto L_20e094;
L_20e084:
    t5 = (u32)sub_136F2C(r0);
    t6 = xr.r1;
    *G<u8>(r8 + r4) = t6 + 0x30;
    r0 = t5;
    r1 = t6 + 0x30;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
L_20e094:
    if (r0 != 0) goto L_20e084;
    return sub_1FB8BC(r7, r4, r5, r6, f0);
}

// 0x20e0c8: machine-generated draft
// not decompiled yet: sub_1FA37C
GFUNC(0x20e0c8, u32, sub_20E0C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1FA37C(r0, r1, r2, r3, f0);
}

// 0x233dec: machine-generated draft
GFUNC(0x233dec, u32, sub_233DEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r12{};
    float f4{};
    float t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = f1;
    *G<float>(fr + 8) = f2;
    *G<float>(fr + 12) = f3;
    t1 = *G<float>(fr + 4);
    if (f2 == 0.0f) { *G<float>(r0 + 0x4c) = t1; }
    r3 = r0 + 0x4c;
    r2 = r0 + 0x28;
    r12 = 0;
    f0 = 0.0f;
    f1 = t1;
    r0 = ((f2 == 0.0f) ? 0 : r0);
    if (f2 != 0.0f) {
        *G<u32>(r2 + 4) = 1;
        t2 = *G<float>(fr + 0);
        *G<float>(r2 + 8) = t2;
        *G<float>(r2 + 0xc) = f1;
        *G<float>(r2 + 0x14) = f2;
        *G<float>(r2 + 0x18) = f0;
        *G<float>(r2 + 0x1c) = f0;
        *G<u8>(r2 + 0x20) = r1;
        *G<u32>(r2 + 0x10) = r3;
        *G<u8>(r2 + 0x21) = r12;
        r0 = 1;
        f3 = f0;
        f4 = t2;
    }
    return r0;
}

// 0x238078: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x238078, u32, sub_238078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    r4 = r1;
    r0 = (((r1 == 0) || (r2 == 0)) ? 0 : 0x4000047);
    r5 = r2;
    if (!((r1 == 0) || (r2 == 0))) {
        *G<u32>(0x2efae4) = 0;
        *G<u32>(0x2efae8) = 0;
        *G<u32>(0x2efadc) = r4;
        *G<u32>(0x2efae0) = r5;
        t1 = (u32)sub_20DE98(0x31264c, 0x3000);
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23aff8: machine-generated draft
GFUNC(0x23aff8, u32, sub_23AFF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u16>(r0 + 0xa);
    t2 = *G<u32>(t1 + r1);
    t3 = *G<u32>((r1 + t1) + 4);
    if (t2 == 0) { *G<u32>(r0) = t3; }
    if (t2 != 0) { *G<u32>(((t2 != 0) ? (t1 + t2) : t1) + 4) = t3; }
    t4 = *G<u32>((t1 + r1) + 4);
    if (t4 == 0) { t5 = *G<u32>(t1 + r1); }
    if (t4 == 0) { *G<u32>(r0 + 4) = ((t4 == 0) ? t5 : t4); }
    r3 = ((t2 != 0) ? (t1 + t2) : t1);
    r2 = t1 + r1;
    r12 = t2;
    r1 = ((t4 == 0) ? t5 : t4);
    if (t4 != 0) {
        t6 = *G<u16>(r0 + 0xa);
        t7 = *G<u32>(r2);
        *G<u32>(r1 + t6) = t7;
        r12 = t6;
        r3 = t7;
    }
    *G<u32>(r2) = 0;
    *G<u32>(r2 + 4) = 0;
    *G<u16>(r0 + 8) = *G<u16>(r0 + 8) - 1;
    return r0;
}

// 0x23c204: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_23C6A8, sub_23DD60, sub_240820, sub_240CC0
GFUNC(0x23c204, u32, sub_23C204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    if (r1 >= 0x8000) return ((r1 >= 0x8000) ? 0 : r0);
    r0 = ((r1 >= 0x8000) ? 0 : r0);
    t1 = (u32)sub_209060(r0 + 0x10, 0, 0, r3);
    t3 = (u32)sub_240CC0(*G<u32>(r0));
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 == 0x18) {
        t4 = *G<u32>(r5 + 8);
        t5 = *G<u32>(t4 + 0x20);
        r1 = t4;
        r0 = t5;
        r2 = t5 - 0x7fff;
        if ((t5 - 0x7f00) != 0xff) {
            if ((s32)r0 <= (s32)r6) goto L_23c268;
        }
        t6 = (u32)sub_209040(r5 + 0x10);
        return 0;
    L_23c268:
        t8 = *G<u32>(r1 + 0x2c);
        t9 = *G<u32>(r1 + 0x30);
        t10 = (u32)sub_23C6A8(r5, r1, 0, r3);
        r9 = t8;
        r4 = r1;
        r10 = t9;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r1 = 0;
        if (t8 != 0) {
            t11 = fcall(r9, r4, r10, r2, r3);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t12 = *G<u32>(r5);
    r1 = t12;
    r4 = 0;
    r0 = 0x1f - clz32(((t12 + 1) & ~t12));
    if (((0x1f - clz32(((t12 + 1) & ~t12))) + 1) != 0) {
        if ((s32)r0 < (s32)0x18) {
            *G<u32>(r5) = r1 | lslr(1, r0);
            *G<u16>(r5 + 0xc) = *G<u16>(r5 + 0xc) + 1;
            t14 = *G<u32>((r5 + (r0 << 2)) + 0x15dc);
            t15 = (u32)sub_23DD60(t14);
            r3 = 1;
            r1 = 0;
            r2 = 0;
            r0 = t15;
            r4 = t14;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x20) = r6;
    t16 = *G<u32>(r5 + 4);
    r0 = t16;
    r2 = 0;
    if (t16 != 0) {
    L_23c300:
        t17 = *G<u32>(r0 + 0x20);
        r1 = t17;
        if ((s32)t17 <= (s32)r6) {
            t18 = *G<u32>(r0 + 0x24);
            *G<u32>(r4 + 0x28) = r0;
            *G<u32>(r4 + 0x24) = t18;
            if (t18 != 0) { *G<u32>(t18 + 0x28) = r4; }
            if (t18 == 0) { *G<u32>(r4 + 0x24) = r2; }
            if (t18 == 0) { *G<u32>(r5 + 4) = r4; }
            *G<u32>(r0 + 0x24) = r4;
            r1 = t18;
            r3 = r4;
            goto L_23c364;
        }
        t19 = *G<u32>(r0 + 0x28);
        r1 = t19;
        r0 = ((t19 != 0) ? t19 : r0);
        if (t19 != 0) goto L_23c300;
        *G<u32>(r0 + 0x28) = r4;
        *G<u32>(r4 + 0x24) = r0;
        *G<u32>(r4 + 0x28) = r2;
    } else {
        *G<u32>(r4 + 0x24) = r2;
        *G<u32>(r5 + 4) = r4;
        *G<u32>(r4 + 0x28) = r2;
    }
    *G<u32>(r5 + 8) = r4;
L_23c364:
    t20 = (u32)sub_209040(r5 + 0x10);
    t23 = (u32)sub_240820(*G<u32>(r4 + 0x68), 2);
    t24 = *G<u32>(r4 + 0x68);
    *G<u16>(t24 + 4) = *G<u16>(t24 + 4) + 1;
    *G<u32>(r4 + 0x2c) = r7;
    *G<u32>(r4 + 0x30) = r8;
    return r4;
}

// 0x23c3b8: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x23c3b8, u32, sub_23C3B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_209060(r0 + 0x10, 0, 0, r3);
    t2 = *G<u32>(r1 + 0x24);
    t3 = *G<u32>(r1 + 0x28);
    if ((t2 | t3) == 0) { *G<u32>(r0 + 4) = 0; }
    if ((t2 | t3) == 0) { *G<u32>(r0 + 8) = 0; }
    r5 = r0;
    r4 = r1;
    r7 = r2;
    r6 = r0 + 0x10;
    r3 = 0;
    r12 = t2 | t3;
    r14 = 0;
    r0 = t2;
    r1 = t2;
    r2 = t3;
    if ((t2 | t3) != 0) {
        if (r2 != 0) {
            *G<u32>(r2 + 0x24) = r1;
            if (r1 == 0) { *G<u32>(r5 + 4) = r2; }
        }
        if (r0 != 0) {
            t4 = *G<u32>(r4 + 0x28);
            *G<u32>(r0 + 0x28) = t4;
            if (t4 == 0) { *G<u32>(r5 + 8) = r0; }
            r1 = t4;
        }
    }
    t5 = *G<u32>(r5 + 4);
    r1 = t5;
    if (t5 != 0) {
    L_23c42c:
        t6 = *G<u32>(r1 + 0x20);
        r0 = t6;
        if ((s32)t6 <= (s32)r7) {
            t7 = *G<u32>(r1 + 0x24);
            *G<u32>(r4 + 0x24) = t7;
            *G<u32>(r4 + 0x28) = r1;
            if (t7 != 0) { *G<u32>(t7 + 0x28) = r4; }
            if (t7 == 0) { *G<u32>(r4 + 0x24) = r3; }
            if (t7 == 0) { *G<u32>(r5 + 4) = r4; }
            *G<u32>(r1 + 0x24) = r4;
            r0 = t7;
            goto L_23c488;
        }
        t8 = *G<u32>(r1 + 0x28);
        r0 = t8;
        r1 = ((t8 != 0) ? t8 : r1);
        if (t8 != 0) goto L_23c42c;
        *G<u32>(r1 + 0x28) = r4;
        *G<u32>(r4 + 0x24) = r1;
        *G<u32>(r4 + 0x28) = r3;
        r0 = r4 + 0x24;
    } else {
        *G<u32>(r4 + 0x24) = r3;
        *G<u32>(r5 + 4) = r4;
        *G<u32>(r4 + 0x28) = r3;
    }
    *G<u32>(r5 + 8) = r4;
L_23c488:
    return sub_209040(r6);
}

// 0x23c844: machine-generated draft
// not decompiled yet: sub_1C6E88, sub_1C6EEC, sub_1C6F2C, sub_209040, sub_209060
GFUNC(0x23c844, u32, sub_23C844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_209060(r0 + 0x44, 0, 0, r3);
    t2 = *G<u32>((r0 + (r1 << 3)) + 0x34);
    if (t2 != 0) { t3 = (u32)sub_1C6F2C(t2, 0, 0, 0); }
    t4 = *G<u32>((r0 + (r1 << 3)) + 0x38);
    if (t4 != 0) { t5 = (u32)sub_1C6EEC(t4); }
    *G<u32>((r0 + (r1 << 3)) + 0x34) = 0;
    *G<u32>((r0 + (r1 << 3)) + 0x38) = 0;
    t6 = (u32)sub_1C6E88(0x343bcc, r1, 0, 0);
    return sub_209040(r0 + 0x44);
}

// 0x23c998: machine-generated draft
// not decompiled yet: sub_23D9B4
GFUNC(0x23c998, u32, sub_23C998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r1 = t1;
    if (t1 != 0) {
        *G<float>(r0 + 4) = f0;
        return sub_23D9B4(0x343bcc, 0, 0, 0, f0);
    }
    return r0;
}

// 0x23c9b8: machine-generated draft
// not decompiled yet: sub_23DB20
GFUNC(0x23c9b8, u32, sub_23C9B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>((r0 + (r1 << 2)) + 0x14) = 0;
    *G<u32>((r0 + (r1 << 2)) + 0x1c) = 0;
    return sub_23DB20(0x343bcc, r1, 0, 0);
}

// 0x23c9d8: machine-generated draft
GFUNC(0x23c9d8, u32, sub_23C9D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(r0 + 3);
}

// 0x23c9e0: machine-generated draft
// not decompiled yet: sub_23DAC8
GFUNC(0x23c9e0, u32, sub_23C9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r2 = t1;
    if (t1 != 0) {
        *G<float>((r0 + (r1 << 2)) + 0xc) = f0;
        return sub_23DAC8(0x343bcc, r1, 0, 0, f0);
    }
    return r0;
}

// 0x23ca04: machine-generated draft
// not decompiled yet: sub_23DB20
GFUNC(0x23ca04, u32, sub_23CA04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>((r0 + (r1 << 2)) + 0x14) = r2;
    *G<u32>((r0 + (r1 << 2)) + 0x1c) = r3;
    return sub_23DB20(0x343bcc, r1, r2, r3);
}

// 0x23ca1c: machine-generated draft
// not decompiled yet: sub_23DB8C
GFUNC(0x23ca1c, u32, sub_23CA1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_23DB8C(0x343bcc, r1);
}

// 0x23ca28: machine-generated draft
// not decompiled yet: sub_23EB28
GFUNC(0x23ca28, u32, sub_23CA28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_23EB28(0x3401b0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u32>(r4 + 0x30);
        *G<u32>(r4 + 0x30) = r0 + t2;
        r1 = t2;
        r0 = r0 + t2;
    }
    return r0;
}

// 0x23d778: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x23d778, u32, sub_23D778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0);
    r6 = r0;
    r7 = r1;
    r5 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_209060(r6 + 0x34, 0, 0, r3);
        t3 = *G<u32>((r6 + (r7 << 2)) + 0x14);
        r4 = r6 + 0x34;
        r0 = r6 + (r7 << 2);
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5 + 0x280;
            *G<u32>(fr + 8) = r5 + 0x500;
            *G<u32>(fr + 0xc) = r5 + 0x780;
            t4 = *G<u32>(r0 + 0x14);
            t6 = fcallx(t4, fr + 0, 0xa0, *G<u32>(r0 + 0x1c), t4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            r6 = fr + 4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t6;
            r14 = 0;
        }
        return sub_209040(r4);
    }
    return r0;
}

// 0x23dbb0: machine-generated draft
// not decompiled yet: sub_23EBD4
GFUNC(0x23dbb0, u32, sub_23DBB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_23EBD4(0x3401b0, r1);
}

// 0x23e0ec: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23e0ec, u32, sub_23E0EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_204CF4();
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r4 + (*G<u16>(0x131e + r4) << 2)) + 0x10a0);
        *G<u16>(t3 + 0xbc) = r5;
        t4 = *G<u32>(t3 + 0xc0);
        *G<u32>(t3 + 0xc0) = t4 | 0x10000;
        r0 = t3;
        r1 = t4 | 0x10000;
    }
    return r0;
}

// 0x23effc: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23effc, u32, sub_23EFFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_204CF4();
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(0x131a + r4);
        t3 = (r4 + (((t2 & 1) + ((t2 & 1) << 1)) << 5)) + (r5 << 2);
        t4 = *G<u32>(t3 + 0x10b0);
        t5 = *G<u32>(t4);
        *G<u32>(t4) = t5 | 0x20000000;
        r0 = 1;
        r1 = t5 | 0x20000000;
    }
    return r0;
}

// 0x23fc54: machine-generated draft
// not decompiled yet: sub_23CA54
GFUNC(0x23fc54, u32, sub_23FC54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_23CA54(0x340160, r0, r1, r3);
}

// 0x23fc68: machine-generated draft
// not decompiled yet: sub_23CAF8
GFUNC(0x23fc68, u32, sub_23FC68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_23CAF8(0x340160, r0, r1, r3);
}

// 0x23fc7c: machine-generated draft
// not decompiled yet: sub_1D5000
GFUNC(0x23fc7c, u32, sub_23FC7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{}, t6{};
    *G<u8>(r0 + 0xd) = 2;
    *G<u8>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0x6e) = 0;
    *G<u8>(r0 + 0x6f) = 0;
    *G<u16>(r0 + 0x1e) = (*G<u16>(r0 + 0x1e) & 0xffffffc0) | 5;
    *G<float>(r0 + 0x68) = 1.0f;
    *G<u16>(r0 + 0x6c) = *G<u16>(r0 + 0x6c) | 1;
    *G<u32>(r0 + 0x38) = f2u(1.0f);
    *G<u32>(r0 + 0x40) = f2u(0.0f);
    *G<u32>(r0 + 0x3c) = f2u(1.0f);
    *G<u32>(r0 + 0x44) = f2u(0.0f);
    *G<u32>(r0 + 0x48) = f2u(0.0f);
    *G<u32>(r0 + 0x4c) = f2u(0.0f);
    *G<u32>(r0 + 0x50) = f2u(0.0f);
    *G<u32>(r0 + 0x54) = f2u(0.0f);
    *G<u32>(r0 + 0x58) = f2u(0.0f);
    *G<u32>(r0 + 0x5c) = f2u(0.0f);
    *G<u32>(r0 + 0x60) = f2u(0.0f);
    *G<u32>(r0 + 0x64) = f2u(0.0f);
    *G<u16>(r0 + 0x6c) = *G<u16>(r0 + 0x6c) | 1;
    t4 = *G<u16>(r0 + 0x6c);
    *G<u32>(r0 + 0x20) = 0x7fd8;
    *G<float>(r0 + 0x24) = 1.0f;
    *G<u8>(r0 + 0xe) = 0;
    *G<u16>(r0 + 0x6c) = (u32)(u16)((u32)(u16)(t4 | 2) | 2) | 0x20;
    *G<u8>(r0 + 0xf) = 0;
    *G<u16>(r0 + 0x6c) = *G<u16>(r0 + 0x6c) | 4;
    *G<u32>(r0 + 0x10) = 0;
    t6 = (u32)sub_1D5000(r0 + 0x14);
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u16>(r0 + 0x34) = 0;
    *G<u16>(r0 + 0x36) = 0;
    *G<u16>(r0 + 6) = 0;
    return t6;
}

// 0x240324: machine-generated draft
// not decompiled yet: sub_23EB60
GFUNC(0x240324, u32, sub_240324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_23EB60(0x3401b0, *G<u32>(*G<u32>(r0 + 0x68)) & 0xff, r1, r3);
}

// 0x240364: machine-generated draft
GFUNC(0x240364, u32, sub_240364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x6c);
    *G<u8>(r0 + 0xf) = r1;
    *G<u16>(r0 + 0x6c) = t1 | 4;
    return r0;
}

// 0x2403b0: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_23EC1C, sub_23EC6C, sub_23EE2C, sub_23F25C
GFUNC(0x2403b0, u32, sub_2403B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 sv_2404a0_r5{}, t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t32{}, t34{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2404a0{}, cnd_240514{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_209060(r0 + 0x70, 0, 0, r3);
    t2 = *G<u8>(r0 + 0x6f);
    r4 = r0;
    r8 = r0 + 0x70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 1;
    r7 = 0;
    r0 = t2;
    if (t2 == 0) goto L_240494;
    t4 = (u32)sub_23EC1C(0x3401b0, *G<u32>(r4) & 0xff);
    t5 = *G<u32>(r4 + 0x30);
    r0 = t4;
    r1 = 0;
    r14 = 0;
    r2 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r2 + 0x11);
        if (t6 == 4) { *G<u16>(r4 + 0x34) = r7; }
        r0 = t6;
        if (t6 == 4) goto L_240424;
    }
    t7 = (u32)(s32)*G<s16>(r4 + 0x34);
    r0 = t7;
    if ((s32)t7 > (s32)0) {
        t9 = (u32)sub_23EE2C(0x3401b0, *G<u32>(r4) & 0xff, r2);
        *G<u16>(r4 + 0x34) = r9;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_240424:
    *G<u16>(r4 + 0x36) = r7;
    r0 = *G<u32>(r4 + 0x30);
    r2 = 3;
L_240430:
    if (r0 != 0) {
        t11 = *G<u8>(r0 + 0x11);
        r1 = t11;
        if (t11 != 4) {
            *G<u32>(r4 + 0x30) = r0;
            goto L_24046c;
        }
        t12 = *G<u32>(r0 + 0x14);
        *G<u8>(r0 + 0x11) = r2;
        r3 = t12;
        r1 = r0;
        r0 = t12;
        goto L_240430;
    }
    *G<u32>(r4 + 0x30) = r0;
    goto L_240490;
L_24046c:
    t13 = *G<u32>(r0 + 0x14);
    r1 = t13;
    if (t13 != 0) {
        t14 = *G<u8>(r1 + 0x11);
        r3 = t14;
        if (t14 == 4) goto L_24052c;
    }
    r0 = r1;
L_240488:
    if (r0 != 0) goto L_24046c;
L_240490:
    *G<u8>(r4 + 0x6f) = r7;
L_240494:
    t15 = (u32)(s32)*G<s16>(r4 + 0x34);
    t16 = *G<u32>(r4 + 0x30);
    r0 = t15;
    r5 = t16;
    r6 = t15;
L_2404a0:
    if ((r0 != 0) && (r5 != 0)) { t17 = *G<u32>(r5 + 0x14); }
    cnd_2404a0 = (r0 != 0) && (r5 != 0);
    sv_2404a0_r5 = (((r0 != 0) && (r5 != 0)) ? t17 : r5);
    r0 = (((r0 != 0) && (r5 != 0)) ? (r0 - 1) : r0);
    r5 = sv_2404a0_r5;
    if (cnd_2404a0) goto L_2404a0;
    r10 = (((s32)r6 < (s32)5) ? 2 : r10);
    if ((s32)r6 >= (s32)5) goto L_240520;
L_2404c0:
    if (r5 == 0) goto L_240514;
    t18 = *G<u16>(r4 + 0x34);
    r0 = t18;
    if (t18 == 0) goto L_240540;
    t19 = *G<u32>(r4);
    t20 = (u32)(s32)*G<s16>(r4 + 0x36);
    t21 = (u32)sub_23EC6C(0x3401b0, t19 & 0xff, r5, t20);
    t22 = *G<u16>(r4 + 0x36);
    *G<u16>(r4 + 0x36) = (u32)(s32)(s16)(t22 + 1);
    if ((s32)(u32)(s32)(s16)(t22 + 1) >= (s32)4) { *G<u16>(r4 + 0x36) = r7; }
    r0 = (u32)(s32)(s16)(t22 + 1);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_240504:
    t23 = *G<u16>(r4 + 0x34);
    t24 = *G<u32>(r5 + 0x14);
    *G<u16>(r4 + 0x34) = t23 + 1;
    r0 = t23 + 1;
    r5 = t24;
L_240514:
    cnd_240514 = (s32)(r6 + 1) < (s32)5;
    r6 = r6 + 1;
    if (cnd_240514) goto L_2404c0;
L_240520:
    return sub_209040(r8);
L_24052c:
    t25 = *G<u32>(r1 + 0x14);
    *G<u32>(r0 + 0x14) = t25;
    *G<u8>(r1 + 0x11) = r2;
    r3 = t25;
    goto L_240488;
L_240540:
    *G<u16>(r4 + 0x36) = r7;
    t27 = (u32)sub_23EC1C(0x3401b0, *G<u32>(r4) & 0xff);
    *G<u8>(r5 + 0x11) = r10;
    t28 = *G<u16>(r4 + 0x1e);
    r0 = r4 + 0x1e;
    r1 = t28 << 0x1c;
    r14 = 0;
    if (r10 == ((t28 << 0x1c) >> 0x1e)) {
        t29 = *G<u8>(r4 + 0x6e);
        if (t29 == 0) { t30 = *G<u32>(r5 + 8); }
        if ((t29 != 0) || (((t29 == 0) ? t30 : t29) != 0)) { *G<u8>(r4 + 0x6e) = r9; }
        r1 = ((t29 == 0) ? t30 : t29);
    }
    *G<u16>(fr + 0) = *G<u16>(r0);
    t32 = *G<u32>(r4);
    t34 = (u32)sub_23F25C(0x3401b0, t32 & 0xff, r5, *G<u32>(fr + 0));
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_240504;
}

// 0x24073c: machine-generated draft
GFUNC(0x24073c, u32, sub_24073C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = *G<u32>(r1);
    *G<u16>(r0 + 0x6c) = *G<u16>(r0 + 0x6c) | 8;
    return r0;
}

// 0x2407cc: machine-generated draft
GFUNC(0x2407cc, u32, sub_2407CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x6c);
    *G<float>(r0 + 0x24) = fselect(!(f0 >= 0.0f), 0.0f, f0);
    *G<u16>(r0 + 0x6c) = t1 | 2;
    return r0;
}

// 0x24095c: machine-generated draft
// not decompiled yet: sub_20D6E8, sub_240A80
GFUNC(0x24095c, u32, sub_24095C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(0x2fd2c4);
    r5 = r0;
    r4 = 0x2fd2c4;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_240A80();
        t4 = os_close(*G<u32>(r5));
        if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_20D6E8(0, 0, 0, 0); }
        if ((t4 >> 0x1f) != 0) { t6 = xr.r1; }
        *G<u8>(r4) = 0;
        r0 = 0;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2425f4: machine-generated draft
// not decompiled yet: sub_242680, sub_2426AC
GFUNC(0x2425f4, u32, sub_2425F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    if ((r0 + t1) <= r2) return sub_242680();
    r1 = t1;
    r0 = r0 + t1;
    return sub_2426AC(0, 0, r2);
}

// 0x242620: machine-generated draft
GFUNC(0x242620, u32, sub_242620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_242650{};
    if (r1 == 0) goto L_242688;
    t1 = *G<u32>(r1 + 4);
    t2 = ((t1 << 0x18) | (((t1 << 0x10) >> 0x18) << 0x10)) | (((t1 << 8) >> 0x18) << 8);
    r2 = (t2 | (t1 >> 0x18)) + r1;
    r3 = t2;
    r12 = (t1 << 0x18) | (((t1 << 0x10) >> 0x18) << 0x10);
L_242650:
    t3 = *G<u32>(r0 + 0xc);
    t4 = ((t3 << 0x18) | (((t3 << 0x10) >> 0x18) << 0x10)) | (((t3 << 8) >> 0x18) << 8);
    cnd_242650 = (r0 + (t4 | (t3 >> 0x18))) > r2;
    r1 = t4 | (t3 >> 0x18);
    r3 = t4;
    r12 = (t3 << 0x18) | (((t3 << 0x10) >> 0x18) << 0x10);
    r0 = r0 + (t4 | (t3 >> 0x18));
    if (cnd_242650) goto L_2426ac;
L_242680:
    return 0;
L_242688:
    t5 = *G<u16>(r0 + 0x10);
    r1 = t5;
    if (t5 == 0) goto L_242680;
    t6 = *G<u16>(r0 + 6);
    r1 = (t6 >> 8) | ((t6 & 0xff) << 8);
    r2 = r0 + ((t6 >> 8) | ((t6 & 0xff) << 8));
    goto L_242650;
L_2426ac:
    return r2;
}

// 0x242680: machine-generated draft
GFUNC(0x242680, u32, sub_242680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2426ac: machine-generated draft
GFUNC(0x2426ac, u32, sub_2426AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r2;
}

// 0x245c58: machine-generated draft
// not decompiled yet: sub_1C54A0, sub_1C54D8, sub_1C55A8, sub_1C66F0, sub_1F997C, sub_20344C, sub_247A38
GFUNC(0x245c58, u32, sub_245C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(184);   // 184 bytes of locals
    *G<u32>(fr + 132) = r0;
    *G<u32>(fr + 136) = r1;
    *G<u32>(fr + 140) = r2;
    *G<u32>(fr + 144) = r3;
    r7 = r2;
    r8 = r1;
    if (r2 != 0) {
        t1 = *G<u32>(r8 + 0x22c);
        t2 = *G<u32>(t1 + (r3 << 2));
        t3 = *G<u32>(t2 + 8);
        r0 = t1;
        r11 = 0x40000001;
        r6 = t2;
        r9 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r9);
            r0 = r11 & ~t4;
            r9 = (((r11 & ~t4) != 0) ? 0 : r9);
        }
        t5 = *G<u32>(r1 + 0x240);
        t6 = *G<u8>(r9 + 0x51);
        t7 = *G<u32>(t5 + (r3 << 2));
        if (t6 != 0) { t8 = (u32)sub_247A38(((t6 != 0) ? t7 : t6)); }
        t9 = *G<u8>(t7 + 0x30);
        t10 = *G<u32>((t7 + (((t9 != 0) ? 1 : t9) << 2)) + 0xc);
        t11 = *G<u32>((t7 + (((t9 != 0) ? 1 : t9) << 2)) + 0x14);
        t13 = (u32)sub_1F997C(*G<u32>(0x2f01a8), t10, t11, r3);
        t14 = *G<u32>(0x2f01a8);
        *G<u32>(0x2f01a8) = (t11 & 0xfffffffc) + t14;
        *G<u32>((t11 & 0xfffffffc) + t14) = 0x80000006;
        *G<u32>(((t11 & 0xfffffffc) + t14) + 4) = 0x804f02c0;
        *G<u32>(((t11 & 0xfffffffc) + t14) + 8) = 0;
        *G<u32>(((t11 & 0xfffffffc) + t14) + 0xc) = *G<u32>(r7 + 0x28);
        *G<u32>(((t11 & 0xfffffffc) + t14) + 0x10) = *G<u32>(r7 + 0x24);
        *G<u32>(((t11 & 0xfffffffc) + t14) + 0x14) = *G<u32>(r7 + 0x20);
        t20 = *G<u32>(*G<u32>(*G<u32>(fr + 0x84) + 8) + 0xa4);
        *G<u32>(((t11 & 0xfffffffc) + t14) + 0x18) = 0x80000019;
        *G<u32>(((t11 & 0xfffffffc) + t14) + 0x1c) = 0xf02c0;
        t21 = *G<u32>(r6 + 8);
        r1 = 0xf02c0;
        r0 = t21;
        r5 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = 0;
        r4 = (t11 & 0xfffffffc) + t14;
        r7 = t20;
        if (t21 != 0) {
            t22 = *G<u32>(r0);
            r1 = r11 & ~t22;
            r0 = (((r11 & ~t22) != 0) ? 0 : r0);
        }
        t23 = *G<u8>(r0 + 0x50);
        r11 = 0x3bf02c1;
        r0 = t23;
        if (t23 != 0) {
            t24 = (u32)sub_1C54D8(r4 + 0x20, r7 + 0x148, r11);
            t25 = (u32)sub_1C54A0(r4 + 0x54, r7 + 0x178);
            *G<u32>(r4 + 0x84) = r10;
            *G<u32>(r4 + 0x88) = r10;
            *G<u32>(r4 + 0x8c) = r10;
            *G<u32>(r4 + 0x90) = 0x3f800000;
            *G<u32>(r4 + 0x94) = r10;
            *G<u32>(r4 + 0x98) = r10;
            *G<u32>(r4 + 0x9c) = 0x3f800000;
            *G<u32>(r4 + 0xa0) = r10;
            *G<u32>(r4 + 0xa4) = r10;
            *G<u32>(r4 + 0xa8) = 0x3f800000;
            *G<u32>(r4 + 0xac) = r10;
            *G<u32>(r4 + 0xb0) = r10;
            *G<u32>(r4 + 0xb4) = r10;
            *G<u32>(r4 + 0xb8) = r10;
            *G<u32>(r4 + 0xbc) = r10;
            *G<u32>(r4 + 0xc0) = 0x3f800000;
            *G<u32>(r4 + 0xc4) = r10;
            *G<u32>(r4 + 0xc8) = r10;
            *G<u32>(r4 + 0xcc) = 0x3f800000;
            *G<u32>(r4 + 0xd0) = r10;
            *G<u32>(r4 + 0xd4) = r10;
            *G<u32>(r4 + 0xd8) = 0x3f800000;
            *G<u32>(r4 + 0xdc) = r10;
            *G<u32>(r4 + 0xe0) = r10;
            r2 = r11;
            r0 = 0x3f800000;
            r1 = r4 + 0xd8;
            r14 = 0;
        } else {
            *G<u32>(fr + 4) = r8 + 0x8c;
            t26 = (u32)sub_20344C(fr + 0x40, r7 + 0x148, r8 + 0x8c);
            t27 = (u32)sub_1C54D8(r4 + 0x20, fr + 0x40, r11);
            t28 = (u32)sub_1C66F0(r8);
            t29 = (u32)sub_20344C(fr + 8, t28, r7 + 0x178);
            t30 = (u32)sub_1C54A0(r4 + 0x54, fr + 8);
            t31 = (u32)sub_1C66F0(r8);
            t32 = (u32)sub_1C54A0(r4 + 0x84, t31);
            t34 = (u32)sub_1C54A0(r4 + 0xb4, *G<u32>(fr + 4));
            r0 = t34;
            r2 = r4 + 0x84;
            r1 = 0;
            r14 = 0;
            r3 = 0;
        }
        *G<float>(fr + 0x70) = 0.0f;
        *G<float>(fr + 0x74) = 0.0f;
        *G<float>(fr + 0x78) = 0.0f;
        t35 = *G<u32>(r9 + 0x44);
        t36 = ((t35 == 0) ? r10 : ((t35 != 0) ? (t35 + (r9 + 0x44)) : r7)) == 0;
        f0 = 0.0f;
        r0 = t35;
        r7 = ((t35 == 0) ? r10 : ((t35 != 0) ? (t35 + (r9 + 0x44)) : r7));
        r9 = r9 + 0x44;
        if (t36 == 0) {
            t37 = *G<u32>(r7 + 8);
            t38 = *G<u32>(r7 + 0xc);
            *G<u32>(fr + 0x78) = *G<u32>(r7 + 0x10);
            *G<u32>(fr + 0x70) = t37;
            *G<u32>(fr + 0x74) = t38;
            r0 = fr + 0x70;
            r1 = t37;
            r2 = t38;
        }
        t40 = (u32)sub_1C55A8(r4 + 0xe4, fr + 0x70);
        t41 = (u32)sub_1C55A8(r4 + 0xf4, r6 + 0x74);
        t42 = (u32)sub_1C55A8(r4 + 0x104, r6 + 0x80);
        *G<u32>(r4 + 0x114) = r10;
        *G<u32>(r4 + 0x118) = *G<u32>(*G<u32>(r6 + 0x4c) + 0xcc);
        *G<u32>(r4 + 0x11c) = 0xf0228;
        t45 = *G<u8>(r5 + 0x30);
        r0 = *G<u32>((r5 + (((t45 != 0) ? 1 : 0) << 2)) + 0x200);
        r1 = t45;
        r3 = 0;
        r14 = 0;
        r2 = r4 + 0x118;
        if (r7 != 0) {
            t47 = *G<u8>(r7 + 4);
            r1 = t47;
            if (t47 == 0) {
                t48 = *G<u32>(r6 + 0x4c);
                t49 = *G<u32>(t48 + 0xc8);
                t50 = *G<u32>(t48 + 0xcc);
                r1 = t49 - t50;
                r2 = t49;
                r0 = r0 + ((t49 - t50) << 1);
            }
        }
        *G<u32>(r4 + 0x120) = r0 | 0x80000000;
        *G<u32>(r4 + 0x124) = 0xf0227;
        t51 = *G<u32>(0x2f01a8);
        *G<u32>(0x2f01a8) = t51 + 0x128;
        t52 = *G<u32>(r5 + 0x24);
        t53 = *G<u32>(r5 + 0x28);
        t54 = (u32)sub_1F997C(t51 + 0x128, t52, t53, r3);
        t55 = *G<u32>(0x2f01a8);
        *G<u32>(0x2f01a8) = t55 + (t53 & 0xfffffffc);
        t56 = *G<u32>(r5 + 0x1c);
        t57 = *G<u32>(r5 + 0x20);
        t58 = (u32)sub_1F997C(t55 + (t53 & 0xfffffffc), t56, t57, 0);
        t59 = *G<u32>(0x2f01a8);
        *G<u32>(0x2f01a8) = t59 + (t57 & 0xfffffffc);
        r1 = t57 & 0xfffffffc;
        r6 = 0x2f01a8;
        r4 = t57;
        r0 = t59 + (t57 & 0xfffffffc);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 0x1c;
    }
    return r0;
}

// 0x247b40: machine-generated draft
// not decompiled yet: sub_1C607C
GFUNC(0x247b40, u32, sub_247B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t8{}, t9{};
    float t3{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0xa0);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        t3 = *G<float>(t2 + 0xb4);
        t4 = *G<u32>(t2 + 0xc4);
        r1 = t2;
        f1 = 1.0f;
        r0 = ((t4 != 0) ? (t4 + (t2 + 0xc4)) : 0);
        r3 = t2 + 0xb4;
        f2 = fselect((t3 > 1.0f), 1.0f, t3);
        r12 = t4;
        f0 = 0.0f;
        if (!(t3 > 1.0f)) {
            f3 = f0;
            f2 = fselect((f2 < f0), f0, f2);
        }
        t5 = *G<float>(r3 + 4);
        f3 = 0.5f;
        f4 = 255.0f;
        f5 = 0.5f + f2 * 255.0f;
        r12 = ftou((0.5f + f2 * 255.0f)) & 0xff;
        f2 = fselect((t5 > f1), f1, t5);
        if (!(t5 > f1)) {
            f5 = f0;
            f2 = fselect((f2 < f0), f0, f2);
        }
        t6 = *G<float>(r3 + 8);
        f5 = f3 + f2 * f4;
        r14 = ftou((f3 + f2 * f4)) & 0xff;
        f2 = fselect((t6 > f1), f1, t6);
        if (!(t6 > f1)) {
            f5 = f0;
            f2 = fselect((f2 < f0), f0, f2);
        }
        t7 = *G<float>(r3 + 0xc);
        f5 = f3 + f2 * f4;
        r4 = ftou((f3 + f2 * f4)) & 0xff;
        f0 = ((t7 > f1) ? f1 : f0);
        f2 = t7;
        if (!(t7 > f1)) {
            f0 = fselect(!(f2 < f0), f2, f0);
        }
        t8 = (((r14 << 8) & 0xff00) | (((r2 & 0xffffff00) | (r12 & 0xff)) & 0xffff00ff)) & 0xff00ffff;
        t9 = *G<u32>(r1 + 0x18);
        t10 = ((t8 | ((r4 << 0x10) & 0xff0000)) & 0xffffff) | (ftou((f3 + f0 * f4)) << 0x18);
        t11 = *G<u32>(0x2f01a8);
        *G<u32>(t11 + 0xc) = 0xf00e1;
        *G<u32>(t11) = (((t9 & 2) != 0) ? 0x10000 : (t9 & 2));
        *G<u32>(t11 + 4) = 0x400e0;
        *G<u32>(t11 + 8) = t10 & 0xffffff;
        *G<u32>(0x2f01a8) = t11 + 0x10;
        return sub_1C607C(r0, 0x17);
    }
    return r0;
}

// 0x253160: machine-generated draft
GFUNC(0x253160, u32, sub_253160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t15{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{};
    float sv_2532dc_f0{}, sv_2532dc_f1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_253260{}, cnd_253278{}, cnd_253354{}, cnd_2533bc{};
    t1 = *G<u32>(r1 + 0x10);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r1 + 0x10) + t1) : (r1 + 0x10)));
    *G<u32>(t2) = 0;
    t3 = *G<u32>(r1 + 0x10);
    t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r1 + 0x10) + t3) : (r1 + 0x10)));
    *G<u32>(t4 + 4) = 0xf00e6;
    t5 = *G<u32>(r1 + 0x10);
    *G<u32>(((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (r1 + 0x10)) : t5)) + 0xc) = 0x7ff00e8;
    r5 = r3;
    r6 = r0;
    r9 = r1;
    r8 = r2;
    r7 = 0;
    r10 = 0xff;
    r11 = 0;
    r4 = 0;
    f17 = 0.0f;
    f16 = 0.0f;
    r12 = 0x7ff00e8;
    f20 = -0.0078125f;
    f21 = 0.0078125f;
    f18 = 1.0f;
    f22 = 2.0f;
    f24 = 8191.0f;
    f23 = 4096.0f;
    f19 = 2048.0f;
    r0 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (r1 + 0x10)) : t5));
    r2 = 0;
    r3 = t3;
    r1 = r1 + 0x10;
L_253204:
    t6 = *G<float>(r6 + 0x160);
    f0 = t6;
    if (t6 == f17) {
        t7 = *G<float>(r5 + 0x2c);
        t8 = *G<float>(r5 + 0x28);
        t9 = *G<float>(r5 + 0x3c);
        t10 = *G<float>(r5 + 0x38);
        f3 = (float)(s32)r4 * f20;
        f1 = -(t7 + t8 * ((float)(s32)r4 * f20)) / (t9 + t10 * ((float)(s32)r4 * f20));
        f4 = t8;
        f0 = t9 + t10 * ((float)(s32)r4 * f20);
        f2 = -(t7 + t8 * ((float)(s32)r4 * f20));
    } else {
        t11 = *G<float>(r6 + 0x158);
        t12 = *G<float>(r6 + 0x15c);
        f0 = t12 - t11;
        r0 = r6 + 0x158;
        f1 = t11 + ((float)(s32)r4 * f21) * (t12 - t11);
        f2 = t12;
        f3 = (float)(s32)r4 * f21;
    }
    t13 = *G<float>(r8 + 4);
    cnd_253260 = f1 <= t13;
    f0 = ((f1 <= t13) ? f18 : f1);
    f1 = t13;
    if (!(cnd_253260)) {
        t14 = *G<float>(r8 + 8);
        cnd_253278 = f0 > t14;
        f2 = t14;
        f3 = f0;
        f0 = ((f0 > t14) ? f17 : f0);
        if (!(cnd_253278)) {
            t15 = *G<u32>(r8);
            r0 = t15 & 0xff;
            if ((t15 & 0xff) != 1) {
                if (r0 == 2) goto L_2532c4;
                if (r0 == 3) goto L_2532dc;
                goto L_2532f8;
            }
            f3 = f2 - f0;
            f0 = (f2 - f0) / (f2 - f1);
            f1 = f2 - f1;
            goto L_2532f8;
        L_2532c4:
            t16 = *G<float>(r8 + 0xc);
            f3 = -((f0 - f1) * t16);
            f0 = -((f0 - f1) * t16) / (f2 - f1);
            f1 = f2 - f1;
            goto L_2532f4;
        L_2532dc:
            t17 = *G<float>(r8 + 0xc);
            t18 = -((((f0 - f1) * t17) / (f2 - f1)) * (((f0 - f1) * t17) / (f2 - f1)));
            f3 = t17;
            sv_2532dc_f0 = t18;
            sv_2532dc_f1 = f2 - f1;
            f2 = (f0 - f1) * t17;
            f0 = sv_2532dc_f0;
            f1 = sv_2532dc_f1;
        L_2532f4:
            t19 = subf_1C3CB8(0, 0, 0, 0, f0, 0.0f, 0, 0, f2);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t19;
        }
    }
L_2532f8:
    if ((s32)r4 > (s32)0) {
        t20 = (((((f0 - f16) + f22) * f19) < f17) ? f2u(f17) : f2u((((f0 - f16) + f22) * f19)));
        f1 = ((f0 - f16) + f22) * f19;
        r0 = t20;
        if (!((((f0 - f16) + f22) * f19) < f17)) {
            r0 = (((s32)r0 >= (s32)0x46000000) ? f2u(f24) : r0);
        }
        f1 = u2f(ftos((u2f(r0) - f23)));
        r1 = (ftos((u2f(r0) - f23)) << 0x13) >> 0x13;
        r0 = f2u(f16);
        if (!(f16 <= f17)) {
            cnd_253354 = r10 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_253354) goto L_253368;
        }
        r0 = 0;
        goto L_253388;
    L_253368:
        f1 = f16 * f19;
        r0 = (((s32)f2u((f16 * f19)) >= (s32)0x45000000) ? 0x7ff : f2u((f16 * f19)));
        if ((s32)f2u((f16 * f19)) < (s32)0x45000000) {
            f1 = u2f(ftou(u2f(r0)));
            r0 = ftou(u2f(r0));
        }
    L_253388:
        t21 = *G<u32>(r9 + 0x10);
        t22 = ((t21 == 0) ? r11 : ((t21 != 0) ? ((r9 + 0x10) + t21) : (r9 + 0x10)));
        *G<u32>(t22 + (((r7 != 0) ? (r7 + 3) : ((r7 == 0) ? 2 : r1)) << 2)) = r1 | (((r0 << 0x15) >> 0x15) << 0xd);
        r3 = t21;
        r2 = r1 | (((r0 << 0x15) >> 0x15) << 0xd);
        r0 = t22;
        r1 = ((r7 != 0) ? (r7 + 3) : ((r7 == 0) ? 2 : r1));
        r7 = r7 + 1;
    }
    cnd_2533bc = (r4 + 1) <= 0x80;
    f16 = f0;
    r4 = r4 + 1;
    if (cnd_2533bc) goto L_253204;
    return r0;
}

// 0x253970: machine-generated draft
// not decompiled yet: sub_1F997C, sub_20092C, sub_20A820
GFUNC(0x253970, u32, sub_253970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_253970{}, cnd_2539ac{};
    u32 fl_253970a{}, fl_253970b{};
    t1 = *G<u32>(r1 + 0x14);
    t2 = *G<u32>(0x2efd78);
    cnd_253970 = ((r2 >> 0x10) << 0x10) == 0x2010000;
    fl_253970a = (r2 >> 0x10) << 0x10;
    fl_253970b = 0x2010000;
    r4 = r1;
    r7 = r0;
    r12 = t2;
    r3 = 0x2efd78;
    r9 = 0x102;
    r5 = t1;
    r8 = 0;
    r0 = (r2 >> 0x10) << 0x10;
    r2 = ((r2 >> 0x10) << 0x10) - 0x2010000;
    if (!(cnd_253970)) {
        if ((s32)fl_253970a >= (s32)fl_253970b) goto L_253a0c;
        cnd_2539ac = (r0 - 0x1000000) != 0x10000;
        r0 = r0 - 0x1010000;
        if (!(cnd_2539ac)) {
            t3 = fcallx(r12, 0x10000, r9, r7, r5, f0, f1);
            t4 = *G<u32>(r4 + 0x18);
            t5 = (u32)sub_1F997C(t3, ((t4 != 0) ? (t4 + (r4 + 0x18)) : r8), r5, 0);
            t6 = (u32)sub_20A820(t3, r5);
            *G<u32>(r4 + 0x1c) = t3;
            *G<u32>(r4 + 0x20) = 0x10000;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = 0x10000;
            r14 = 0;
            r6 = t3;
            r8 = ((t4 != 0) ? (t4 + (r4 + 0x18)) : r8);
            r4 = r4 + 0x1c;
        }
    L_253a08:
        return r0;
    L_253a0c:
        if ((r2 != 0x10000) && (r2 != 0x20000)) goto L_253a08;
        t7 = fcallx(r12, r0 & 0x30000, r9, r7, r5, f0, f1);
        t8 = *G<u32>(r4 + 0x18);
        t9 = (u32)sub_20092C(((t8 != 0) ? (t8 + (r4 + 0x18)) : r8), t7, r5);
        *G<u32>(r4 + 0x1c) = t7;
        *G<u32>(r4 + 0x20) = r0 & 0x30000;
        return t9;
    }
    t10 = *G<u32>(r1 + 0x18);
    return sub_20A820(((t10 != 0) ? (t10 + (r1 + 0x18)) : r8), r5);
}

// 0x267558: machine-generated draft
GFUNC(0x267558, u32, sub_267558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    return r0;
}

// 0x2705bc: machine-generated draft
// not decompiled yet: sub_260AD4, sub_2706C4, sub_270764, sub_2716CC
GFUNC(0x2705bc, u32, sub_2705BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2705bc{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = (u32)sub_2716CC(*G<u32>(r1));
    t4 = (u32)sub_260AD4(t3 + ((r2 != 0) ? 0 : 0x9c0), 4, 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_2705bc = r2 == 0;
    r4 = r1;
    r6 = r0;
    r5 = r2;
    r14 = 0;
    r3 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    if (!(cnd_2705bc)) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 4);
        t7 = (u32)sub_2706C4(r6, r5, r0, *G<u32>(r4), 0.0f, 0.0f, *G<u32>(fr + 0));
        return t7;
    }
    t8 = *G<u32>(r4);
    t9 = *G<u32>(r4 + 4);
    t10 = *G<u32>(t8 + 4);
    t11 = *G<u32>((t8 + (t10 << 2)) + 0x14);
    r2 = t8;
    r3 = t11;
    r1 = r0;
    r4 = t9;
    r5 = (t8 + (t10 << 2)) + 8;
    r12 = ((t11 >> 7) + ((t11 >> 7) << 5)) << 2;
    r0 = r6;
    if ((t11 & 0x7f) != 0) {
        r12 = r12 + (((r3 & 0x7f) + 4) & 0xfffffffe);
        r3 = ((r3 & 0x7f) + 4) & 0xfffffffe;
    }
    t12 = *G<u32>(r5 + 0x14);
    r3 = t12;
    r5 = ((t12 >> 7) + ((t12 >> 7) << 5)) << 2;
    if ((t12 & 0x7f) != 0) {
        r5 = r5 + (((r3 & 0x7f) + 4) & 0xfffffffe);
        r3 = ((r3 & 0x7f) + 4) & 0xfffffffe;
    }
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = 1;
    t13 = (u32)sub_270764(r0, r1 + (((r12 + r5) << 2) + 0x3f8), r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t13;
}

// 0x27191c: machine-generated draft
// not decompiled yet: sub_27190C
GFUNC(0x27191c, u32, sub_27191C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0xc) = (r0 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x20;
    *G<u16>(r0 + 4) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u16>(r0 + 6) = 0xffffffff;
    t1 = ((r0 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x20) + ((((r1 + 7) >> 3) + 3) & 0xfffffffc);
    *G<u8>(r0 + 8) = 0;
    *G<u32>(r0 + 0x10) = t1;
    t2 = (u32)sub_27190C(r1);
    *G<u32>(r0 + 0x18) = t2;
    return r0;
}

// 0x280464: machine-generated draft
// not decompiled yet: sub_1B8BC8, sub_1BA54C, sub_1E4D30, sub_1F3C04
GFUNC(0x280464, u32, sub_280464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t2{}, t3{};
    bool cnd_2804b0{}, cnd_280500{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x2ec780);
    t2 = *G<float>(t1 + 0x64);
    t3 = *G<float>(t1 + 0x68);
    *G<u8>(r0 + 0x1eab) = 0;
    t4 = *G<u8>(0x1ead + r0);
    r1 = 0x1ead;
    r7 = r0;
    r5 = r0 + 0x1eab;
    f1 = 0.0f;
    r8 = fr + 0x10;
    f0 = t2;
    f16 = t3;
    r2 = t4;
    r0 = 0;
    if ((s32)t4 > (s32)0) {
    L_2804b0:
        t5 = *G<u8>(r5);
        *G<u8>(r8 + t5) = r0;
        *G<u8>(r5) = t5 + 1;
        cnd_2804b0 = (s32)r2 > (s32)(r0 + 1);
        r1 = t5;
        r3 = t5 + 1;
        r0 = r0 + 1;
        if (cnd_2804b0) goto L_2804b0;
    }
    *G<float>(fr + 4) = f1;
    *G<float>(fr + 8) = f0;
    t6 = *G<u8>(r5);
    *G<float>(fr + 0) = ((float)(s32)(t6 - 1) * f16) * 0.5f;
    r0 = t6;
    f1 = 0.5f;
    r4 = 0;
    r1 = t6 - 1;
    f0 = ((float)(s32)(t6 - 1) * f16) * 0.5f;
    if ((s32)t6 > (s32)0) {
    L_280500:
        t7 = *G<u8>(r8 + r4);
        t9 = (u32)sub_1F3C04(*G<u32>((r7 + ((t7 + (t7 << 5)) << 5)) + 0x1f04), fr + 0);
        *G<float>(fr + 0) = *G<float>(fr + 0) - f16;
        t11 = (u32)sub_1B8BC8((r7 + ((t7 + (t7 << 5)) << 5)) + 0x1f00);
        t12 = (u32)sub_1BA54C((r7 + ((t7 + (t7 << 5)) << 5)) + 0x1f00, 0);
        t13 = (u32)sub_1E4D30((r7 + ((t7 + (t7 << 5)) << 5)) + 0x1f00, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = xr.r1;
        t15 = *G<u8>(r5);
        cnd_280500 = (s32)t15 > (s32)(r4 + 1);
        r0 = t15;
        r1 = t14;
        r6 = (r7 + ((t7 + (t7 << 5)) << 5)) + 0x1f00;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_280500) goto L_280500;
    }
    return r0;
}

// 0x2823b4: machine-generated draft
// not decompiled yet: sub_1DE8A8, sub_1F7C2C
GFUNC(0x2823b4, u32, sub_2823B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2824b8{}, cnd_28257c{}, cnd_282584{}, cnd_2825a8{}, cnd_2825c0{}, cnd_2825f0{}, cnd_2825fc{}, cnd_282648{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_1DE8A8(r0, 0, r1);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u16>(t1 + 0x8c);
    t4 = ((t2 == 3) ? (((t2 == 3) ? (r0 + 0x6100) : r8) + 0x1a) : ((t2 == 3) ? (r0 + 0x6100) : r8));
    *G<u32>(fr + 8) = (u32)(s32)(s8)t3;
    r5 = r1;
    r2 = r1;
    r7 = r0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r8 = ((t2 != 3) ? (r0 + 0x6100) : t4);
    r10 = r0 + 0x1eac;
    r11 = 0xffffffff;
    r4 = 0;
    r1 = t2;
    r0 = (u32)(s32)(s8)t3;
L_282404:
    t5 = (u32)(s32)*G<s8>(r8 + r4);
    r2 = t5;
    if ((t5 + 1) == 0) goto L_2824b8;
    if (r2 == r5) goto L_28260c;
    t6 = *G<u32>(r7 + 4);
    r0 = t6;
    if (t6 == 3) goto L_282614;
    t7 = (u32)sub_1DE8A8(r7, 0, r2);
    r0 = t7;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t7;
L_282434:
    t9 = (u32)sub_1F7C2C(0, r6, 0);
    r0 = t9;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t9 != 0) {
        t10 = *G<u32>(fr + 8);
        r0 = t10;
        if (r11 == t10) {
            t11 = *G<u16>(r6 + 0x8c);
            r0 = t11;
            if (t11 != r11) {
                *G<u32>(fr + 8) = 0xffffffff;
                *G<u8>((fr + 0) + r9) = r5;
                r0 = 0xffffffff;
                r1 = r9 + 1;
                r9 = (r9 + 1) & 0xff;
            }
        }
        if (r9 != 0) {
            t12 = (u32)(s32)*G<s8>(r8 + r4);
            t13 = *G<u8>(((fr + 0) + r9) - 1);
            r0 = t13;
            r1 = t12;
            if (t13 == t12) goto L_2824b8;
        }
        t14 = *G<u8>(r8 + r4);
        *G<u8>((fr + 0) + r9) = t14;
        t15 = *G<u16>(r6 + 0x8c);
        r1 = t14;
        r2 = r9 + 1;
        r0 = t15;
        r11 = (u32)(s32)(s8)t15;
        r9 = (r9 + 1) & 0xff;
    }
L_2824b8:
    cnd_2824b8 = (s32)(r4 + 1) < (s32)0x1a;
    r4 = r4 + 1;
    if (cnd_2824b8) goto L_282404;
    t16 = *G<u32>(fr + 8);
    r0 = t16;
    if ((t16 + 1) != 0) {
        *G<u8>((fr + 0) + r9) = r5;
        r1 = r9 + 1;
        r9 = (r9 + 1) & 0xff;
    }
    r5 = 0;
    r4 = 0;
    r11 = (((s32)r9 > (s32)0) ? (fr + 0) : r11);
    if ((s32)r9 <= (s32)0) goto L_2825cc;
L_2824f0:
    t17 = *G<u32>(r7 + 4);
    r0 = t17;
    if (t17 == 3) goto L_282648;
    t18 = *G<u8>(r11 + r4);
    t19 = (u32)sub_1DE8A8(r7, 0, t18);
    r2 = t18;
    r1 = 0;
    r0 = t19;
    r3 = 0;
    r14 = 0;
L_28250c:
    t20 = *G<u32>(0x2ec8d0);
    t21 = *G<u16>(r0 + 0x8a);
    t23 = *G<u32>(*G<u32>(t20 + 0x49c));
    if (t23 > t21) { *G<u32>(t20 + 0x4a4) = t21; }
    if (t23 > t21) { *G<u8>(t20 + 0x4ac) = ((t23 > t21) ? 1 : t23); }
    t24 = (u32)HAND(Cursor_ElementAddr(t20 + 0x498, ((t23 <= t21) ? 0xffffffff : t21)));
    *G<u32>(t20 + 0x4a8) = t24;
    t25 = *G<u8>(t24 + 0x2a);
    r1 = (r5 + ((t25 > 8) ? 8 : t25)) - r5;
    r2 = r5 + ((t25 > 8) ? 8 : t25);
    r6 = t20 + 0x498;
    r0 = ((t25 > 8) ? 8 : t25);
    r14 = 0;
    if ((s32)((r5 + ((t25 > 8) ? 8 : t25)) - r5) > (s32)0) {
        r3 = r8 + r5;
        r0 = (r8 + r5) - 1;
        if ((r1 & 1) != 0) {
            t26 = *G<u8>(r11 + r4);
            *G<u8>(r0 + 1) = t26;
            r3 = t26;
            r0 = r0 + 1;
        }
        cnd_28257c = (u32)((s32)r1 >> 1) == 0;
        r1 = (u32)((s32)r1 >> 1);
        if (!(cnd_28257c)) {
        L_282584:
            *G<u8>(r0 + 1) = *G<u8>(r11 + r4);
            t28 = *G<u8>(r11 + r4);
            *G<u8>(r0 + 2) = t28;
            cnd_282584 = r1 != 1;
            r3 = t28;
            r1 = r1 - 1;
            r0 = r0 + 2;
            if (cnd_282584) goto L_282584;
        }
    }
    r5 = r2 & 0xff;
    if ((r2 & 0xff) != 0x1a) {
        *G<u8>(r8 + r5) = 0xffffffff;
        cnd_2825a8 = ((r5 + 1) & 0xff) >= 0x1a;
        r0 = 0xffffffff;
        r1 = r5 + 1;
        r5 = (r5 + 1) & 0xff;
        if (!(cnd_2825a8)) {
            cnd_2825c0 = (s32)(r4 + 1) < (s32)r9;
            r4 = r4 + 1;
            if (cnd_2825c0) goto L_2824f0;
        }
    }
L_2825cc:
    r1 = 0x1a - r5;
    if ((s32)(0x1a - r5) > (s32)0) {
        r2 = r8 + r5;
        r0 = (r8 + r5) - 1;
        if ((r1 & 1) != 0) {
            *G<u8>(r0 + 1) = 0xff;
            r2 = 0xff;
            r0 = r0 + 1;
        }
        cnd_2825f0 = (u32)((s32)r1 >> 1) == 0;
        r2 = (((u32)((s32)r1 >> 1) != 0) ? 0xffffffff : r2);
        r1 = (u32)((s32)r1 >> 1);
        if (!(cnd_2825f0)) {
        L_2825fc:
            *G<u8>(r0 + 1) = r2;
            *G<u8>(r0 + 2) = r2;
            cnd_2825fc = r1 != 1;
            r1 = r1 - 1;
            r0 = r0 + 2;
            if (cnd_2825fc) goto L_2825fc;
        }
    }
L_28260c:
    return r0;
L_282614:
    if ((s32)r2 >= (s32)0) { t29 = *G<u8>(r10); }
    t30 = ((((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t29 : r0) <= (s32)r2) : ((s32)r2 <= (s32)0)) ? 0x2fd958 : r6);
    t31 = ((((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t29 : r0) <= (s32)r2) : ((s32)r2 <= (s32)0)) ? 0 : (((s32)r2 >= (s32)0) ? t29 : r0));
    t32 = ((((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t29 : r0) <= (s32)r2) : ((s32)r2 <= (s32)0)) ? t30 : r1);
    if ((((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t29 : r0) <= (s32)r2) : ((s32)r2 <= (s32)0))) { *G<u8>(t32) = t31; }
    t33 = ((((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t29 : r0) > (s32)r2) : ((s32)r2 > (s32)0)) ? (r2 + (r2 << 1)) : t32);
    t34 = ((((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t29 : r0) > (s32)r2) : ((s32)r2 > (s32)0)) ? ((r2 << 5) - t33) : t33);
    t35 = ((((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t29 : r0) > (s32)r2) : ((s32)r2 > (s32)0)) ? (r7 + (t34 << 3)) : t31);
    t36 = ((((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t29 : r0) > (s32)r2) : ((s32)r2 > (s32)0)) ? (t35 + 0x1000) : t30);
    t37 = ((((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t29 : r0) > (s32)r2) : ((s32)r2 > (s32)0)) ? (t36 + 0x28) : t36);
    r0 = t35;
    r6 = t37;
    r1 = t34;
    goto L_282434;
L_282648:
    t38 = *G<u8>(r11 + r4);
    if ((s32)t38 >= (s32)0) { t39 = *G<u8>(r10); }
    cnd_282648 = (((s32)t38 >= (s32)0) ? ((s32)(((s32)t38 >= (s32)0) ? t39 : r1) > (s32)t38) : ((s32)t38 > (s32)0));
    r0 = t38;
    r1 = (((s32)t38 >= (s32)0) ? t39 : r1);
    if (!(cnd_282648)) {
        *G<u8>(0x2fd958) = 0;
        r0 = 0x2fd958;
        r1 = 0;
        r2 = 0x2fd958;
        goto L_28250c;
    }
    r2 = r0 + (r0 << 1);
    r0 = (r7 + (((r0 << 5) - (r0 + (r0 << 1))) << 3)) + 0x1028;
    goto L_28250c;
}

// 0x2835f0: machine-generated draft
// not decompiled yet: sub_28415C
GFUNC(0x2835f0, u32, sub_2835F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u32>(r4 + 0xc) = 0xa;
    *G<float>(r4 + 0x14) = 0.4000000059604645f + (float)(s32)f2u(f0) * 0.10000000149011612f;
    return sub_28415C();
}

// 0x284a88: machine-generated draft
// not decompiled yet: sub_20B120, sub_20B134
GFUNC(0x284a88, u32, sub_284A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_20B134(r0);
        t3 = (u32)HAND(Game_Free(t2));
        *G<u32>(r4) = r5;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 4);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_20B120(r0);
        t6 = (u32)HAND(Game_Free(t5));
        *G<u32>(r4 + 4) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2851f4: machine-generated draft
// not decompiled yet: sub_1E9EE8, sub_1EA02C
GFUNC(0x2851f4, u32, sub_2851F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 8);
    r5 = r1;
    r4 = t1;
    if (t1 != 0) {
    L_285208:
        r0 = r4;
        if (r4 != 0) {
            if (r5 != 0) {
                t2 = (u32)sub_1EA02C(r0, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
                r0 = t2;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t3 = (u32)sub_1E9EE8(r0, 0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
                r0 = t3;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t4 = *G<u32>(r4);
        r4 = t4;
        if (t4 != 0) goto L_285208;
    }
    return r0;
}

// 0x28b268: machine-generated draft
GFUNC(0x28b268, u32, sub_28B268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = *G<u32>(r0 + 0xc) | 0x100;
    *G<u32>(r0 + 0x48) = *G<u32>(r1);
    *G<float>(r0 + 0x4c) = f0;
    return r0;
}

// 0x28c954: machine-generated draft
// not decompiled yet: sub_26519C
GFUNC(0x28c954, u32, sub_28C954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)HAND(SoundPlayer_FindVoice(r0, r1));
    r5 = r0;
    r4 = r2;
    f16 = f0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r2 = 0;
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u32>(r5 + 0x494);
        t3 = *G<u32>(t2 + (r0 << 2));
        r2 = t2;
        f0 = f16;
        r1 = r4;
        r0 = t3;
        if (t3 != 0) {
            return sub_26519C(r0, r1, 0, 0, f0);
        }
    }
    return r0;
}

// 0x28f080: machine-generated draft
// not decompiled yet: sub_13F608
GFUNC(0x28f080, u32, sub_28F080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 == 0) return r0;
    t1 = (u32)sub_13F608(r0 + 4, r1, 0x20);
    *G<u8>(r0 + 0x23) = 0;
    return 0;
}

// 0x296968: machine-generated draft
GFUNC(0x296968, u32, sub_296968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = *G<u8>(r0 + 0x75);
    r1 = t1;
    if (t1 != 2) {
        *G<u8>(r0 + 0x75) = 2;
        *G<u32>(r0 + 0x40) = 1;
        *G<u32>(r0 + 0x44) = *G<u32>(r0 + 0x38);
        *G<float>(r0 + 0x48) = 0.0f;
        *G<float>(r0 + 0x58) = 0.0f;
        *G<float>(r0 + 0x50) = 0.5f;
        *G<float>(r0 + 0x54) = 0.0f;
        *G<u8>(r0 + 0x5c) = 0;
        *G<u32>(r0 + 0x4c) = r0 + 0x38;
        *G<u8>(r0 + 0x5d) = 0;
        r1 = r0 + 0x38;
        f0 = 0.0f;
        r12 = r0 + 0x50;
        f3 = 0.0f;
        f2 = 0.0f;
        f1 = 0.5f;
        r2 = 0;
        r0 = r0 + 0x3c;
    }
    return r0;
}

// 0x29738c: machine-generated draft
// not decompiled yet: sub_1B4110, sub_1B41FC, sub_1DC070, sub_1E6E40, sub_1E705C, sub_1FFD44, sub_20BDE8
GFUNC(0x29738c, u32, sub_29738C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t4{}, t5{}, t7{}, t8{};
    float t2{};
    *G<u8>(r0 + 0x56) = 0x15;
    *G<u8>(r0 + 0x312) = 0;
    *G<u8>(r0 + 0x310) = 0;
    t1 = *G<u8>(r0 + 0x57);
    *G<u8>(r0 + 0x57) = 6;
    *G<float>(r0 + 0x68) = 0.0f;
    *G<float>(r0 + 0x6c) = 0.0f;
    *G<float>(r0 + 0x70) = 0.0f;
    *G<float>(r0 + 0x320) = 0.0f;
    *G<float>(r0 + 0x324) = 3.1415927410125732f;
    *G<float>(r0 + 0x328) = 0.0f;
    t2 = *G<float>(r0 + 0x318);
    r4 = r0;
    r7 = 0;
    r6 = r1;
    f17 = 3.1415927410125732f;
    r5 = t1;
    f16 = 0.0f;
    f0 = 3.1415927410125732f;
    f1 = 3.1415927410125732f - t2;
    r2 = 0x40490fdb;
    f2 = fabsf((3.1415927410125732f - t2));
    r0 = f2u(fabsf((3.1415927410125732f - t2)));
    r1 = 6;
    if ((s32)f2u(fabsf((3.1415927410125732f - t2))) >= (s32)0x40490fdb) {
        f0 = (!(f1 < f16) ? -3.1415927410125732f : ((f1 < f16) ? 9.42477798461914f : f0));
    }
    *G<float>(r4 + 0x324) = f0;
    t4 = (u32)sub_1E6E40(*G<u32>(r4 + 0x58), r1, 1, r3, f16, f1, 0, 0, f2, f3);
    r2 = 0;
    r0 = t4;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_2974a4;
    *G<float>(r4 + 0x68) = f16;
    *G<float>(r4 + 0x6c) = f16;
    *G<float>(r4 + 0x70) = f16;
    t5 = *G<u8>(r4 + 0x57);
    t7 = (u32)sub_1E705C(*G<u32>(r4 + 0x58), t5, r4 + 0x68);
    *G<float>(r4 + 0x320) = f16;
    *G<float>(r4 + 0x324) = f16;
    *G<float>(r4 + 0x328) = f16;
    t8 = *G<u8>(r4 + 0x57);
    t10 = (u32)sub_1FFD44(*G<u32>(r4 + 0x58), t8, r4 + 0x320);
    t11 = (u32)sub_20BDE8(r4 + 0x5c, r4 + 0x68);
    *G<float>(r4 + 0x320) = f16;
    *G<float>(r4 + 0x324) = f17;
    *G<float>(r4 + 0x328) = f16;
    t13 = (u32)sub_20BDE8(r4 + 0x314, r4 + 0x320);
    t14 = xr.r1;
    *G<u32>(r4 + 0x84) = r7;
    *G<u32>(r4 + 0x1e4) = r7;
    *G<u8>(r4 + 0x311) = r7;
    *G<u32>(r4 + 0x33c) = r7;
    *G<u8>(r4 + 0x310) = r7;
    r1 = t14;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29749c:
    return r0;
L_2974a4:
    t15 = *G<u8>(r4 + 0x57);
    r0 = t15;
    if (t15 == r5) goto L_29749c;
    t17 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    t18 = (u32)sub_1DC070(t17, 2, 0, 0, 1.0f);
    t19 = (u32)sub_1B41FC(r4, 0, 0, 0, 1.0f);
    return sub_1B4110(r4, 0, 0, 0, 1.0f);
}

// 0x297f68: machine-generated draft
// not decompiled yet: sub_1E703C, sub_1E705C, sub_1FFD44, sub_20BDE8
GFUNC(0x297f68, u32, sub_297F68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t13{}, t3{}, t4{}, t6{}, t7{}, t9{};
    *G<float>(r0 + 0x68) = 0.0f;
    *G<float>(r0 + 0x6c) = 0.0f;
    *G<float>(r0 + 0x70) = 0.0f;
    t1 = *G<u8>(r0 + 0x57);
    t3 = (u32)sub_1E705C(*G<u32>(r0 + 0x58), t1, r0 + 0x68);
    *G<float>(r0 + 0x320) = 0.0f;
    *G<float>(r0 + 0x324) = 0.0f;
    *G<float>(r0 + 0x328) = 0.0f;
    t4 = *G<u8>(r0 + 0x57);
    t6 = (u32)sub_1FFD44(*G<u32>(r0 + 0x58), t4, r0 + 0x320);
    t7 = (u32)sub_20BDE8(r0 + 0x5c, r0 + 0x68);
    *G<float>(r0 + 0x320) = 0.0f;
    *G<float>(r0 + 0x324) = 3.1415927410125732f;
    *G<float>(r0 + 0x328) = 0.0f;
    t9 = (u32)sub_20BDE8(r0 + 0x314, r0 + 0x320);
    *G<float>(r0 + 0xb4) = 0.0f;
    *G<float>(r0 + 0xb8) = 0.0f;
    *G<float>(r0 + 0xbc) = 0.0f;
    *G<float>(r0 + 0xc0) = 0.0f;
    *G<float>(r0 + 0xc4) = 0.0f;
    *G<float>(r0 + 0xc8) = 0.0f;
    *G<float>(r0 + 0xcc) = 0.0f;
    *G<float>(r0 + 0xd0) = 0.0f;
    *G<float>(r0 + 0xd4) = 0.0f;
    *G<float>(r0 + 0xd8) = 0.0f;
    *G<float>(r0 + 0xdc) = 0.0f;
    *G<float>(r0 + 0xe0) = 0.0f;
    *G<float>(r0 + 0x22c) = 1.0f;
    *G<float>(r0 + 0x230) = 1.0f;
    t11 = *G<u8>(r0 + 0x57);
    t13 = (u32)sub_1E703C(*G<u32>(r0 + 0x58), t11, 0, 0, 1.0f);
    *G<u32>(r0 + 0x84) = 0;
    *G<u32>(r0 + 0x1e4) = 0;
    *G<u8>(r0 + 0x311) = 0;
    *G<u32>(r0 + 0x33c) = 0;
    *G<u8>(r0 + 0x310) = 0;
    *G<u32>(r0 + 0x20c) = 0;
    *G<float>(r0 + 0x22c) = 1.0f;
    *G<float>(r0 + 0x230) = 1.0f;
    return 0;
}

// 0x29e8fc: machine-generated draft
// not decompiled yet: sub_16C49C, sub_1B1BAC, sub_1B1F50, sub_1B1FC4, sub_1D19CC, sub_1DDE58, sub_1F83FC, sub_1FB164, sub_1FDF88, sub_20A638, sub_20BDE8, sub_29D2E4
GFUNC(0x29e8fc, u32, sub_29E8FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t25{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t9{};
    float t16{}, t2{}, t20{}, t23{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t52{}, t57{}, t65{}, t67{}, t73{};
    bool cnd_29eaf0{}, cnd_29eb28{}, cnd_29eb44{}, cnd_29ebf8{}, cnd_29ec2c{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<float>(t1 + 0x60); }
    r4 = r0;
    f0 = ((t1 != 0) ? t2 : f0);
    r5 = ((t1 != 0) ? 0 : r5);
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(r4 + 0xdc);
        t5 = (u32)sub_16C49C(t3, r4 + 0xc, *G<u32>(r4 + 8), 0, f0 + 140.0f);
        t7 = (u32)sub_1DDE58(fr + 0x44, *G<u32>(r4));
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t5;
        r9 = 0x3727c5ac;
        f16 = 0.0f;
        r6 = 0;
        r11 = 0xb727c5ac;
        r7 = 0;
        if ((s32)t5 >= (s32)0) {
            t9 = (u32)sub_1D19CC(*G<u32>(r4 + 0xdc), r8);
            t10 = (u32)sub_20BDE8(fr + 0x34, t9 + 0xc);
            t11 = xr.r1;
            t12 = *G<u32>(r4 + 0xa8);
            r0 = t12;
            r1 = t11;
            r2 = 0;
            r14 = 0;
            r6 = t9;
            r7 = 1;
            if (t12 != r8) {
                t13 = *G<u32>(0x2ecff0);
                r8 = 0x2ecfe8;
                r0 = t13;
                if ((t13 & 1) == 0) {
                    t14 = (u32)sub_20A638(r8 + 8);
                    t15 = xr.r1;
                    r0 = t14;
                    r1 = t15;
                    r14 = 0;
                    if (t14 != 0) {
                        t16 = subf_1FB544(0, 0, 0, 0, 49.777774810791016f, f1);
                        *G<float>(r8 + 0xc) = t16;
                        f0 = t16;
                        r0 = r8 + 8;
                        r1 = 0;
                        r14 = 0;
                    }
                }
                t17 = (u32)sub_1FB164(fr + 0x1c, fr + 0x34, r4 + 0xc);
                *G<float>(fr + 0x20) = f16;
                t18 = *G<u32>(fr + 0x1c);
                r2 = 0;
                r1 = fr + 0x1c;
                r0 = t18;
                r3 = 0;
                r14 = 0;
                if ((s32)t18 < (s32)r9) {
                    if (r0 < r11) {
                        t19 = *G<u32>(fr + 0x24);
                        r0 = t19;
                        if ((s32)t19 < (s32)r9) {
                            if (r0 < r11) goto L_29ea48;
                        }
                    }
                }
                t20 = subf_203950(r1);
                *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * (1.0f / (!(t20 <= f16) ? sqrtf(t20) : f16));
                *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * (1.0f / (!(t20 <= f16) ? sqrtf(t20) : f16));
                t23 = *G<float>(fr + 0x24);
                *G<float>(fr + 0x24) = t23 * (1.0f / (!(t20 <= f16) ? sqrtf(t20) : f16));
                r0 = 0;
                r14 = 0;
                f0 = t23 * (1.0f / (!(t20 <= f16) ? sqrtf(t20) : f16));
                f1 = t23;
                f2 = 1.0f;
                f17 = (!(t20 <= f16) ? sqrtf(t20) : f16);
            L_29ea48:
                t25 = (u32)sub_1DDE58(fr + 0x5c, *G<u32>(r6));
                t26 = subf_1FF378(fr + 0x44, fr + 0x1c);
                t27 = *G<float>(fr + 0x1c);
                t28 = *G<float>(fr + 0x20);
                t29 = *G<float>(fr + 0x24);
                *G<float>(fr + 0x50) = -t27;
                *G<float>(fr + 0x54) = -t28;
                *G<float>(fr + 0x58) = -t29;
                t30 = subf_1FF378(fr + 0x5c, fr + 0x50);
                t31 = *G<float>(r8 + 0xc);
                r1 = fr + 0x50;
                r0 = 0;
                r2 = fr + 0x54;
                r14 = 0;
                f0 = t26;
                f1 = t30;
                f2 = t31;
                f17 = t26;
                if (!(!(t26 > t31) || (!(t26 > t31) || !(t30 > t31)))) {
                    *G<u32>(fr + 8) = 0x3c;
                    *G<u8>(fr + 0x28) = 7;
                    r0 = 0x3c;
                    r1 = 7;
                    r5 = 1;
                }
            }
        }
        t32 = *G<u8>(r4 + 0xd0);
        r0 = t32;
        r3 = 0x14;
        r10 = fr + 8;
        if (t32 != 4) {
            *G<u32>(r10 + (r5 << 2)) = r3;
            *G<u8>((fr + 0x28) + r5) = 4;
            r0 = fr + 0x28;
            r1 = 4;
            r5 = r5 + 1;
        }
        *G<u32>(r10 + (r5 << 2)) = 0x3c;
        *G<u8>((fr + 0x28) + r5) = 2;
        *G<u32>(r10 + ((r5 + 1) << 2)) = r3;
        *G<u8>((fr + 0x28) + (r5 + 1)) = 3;
        cnd_29eaf0 = (s32)(r5 + 1) <= (s32)0;
        r0 = r5 + 1;
        r2 = r5 + 1;
        r1 = 0;
        r12 = 3;
        r5 = r5 + 2;
        if (!(cnd_29eaf0)) {
            if ((r5 & 1) == 0) { t33 = *G<u32>(r10); }
            t34 = *G<u32>((((r5 & 1) == 0) ? r10 : (r10 - 4)) + 4);
            cnd_29eb28 = (u32)((s32)r2 >> 1) == 0;
            r0 = (((r5 & 1) == 0) ? r10 : (r10 - 4));
            r1 = (((r5 & 1) == 0) ? t33 : r1);
            r2 = (u32)((s32)r2 >> 1);
            r12 = t34;
            r3 = 0;
            if (!(cnd_29eb28)) {
            L_29eb44:
                t35 = *G<u32>(r0 + 8);
                t36 = *G<u32>(r0 + 0xc);
                cnd_29eb44 = r2 != 1;
                r0 = r0 + 8;
                r1 = r1 + r12;
                r8 = t35;
                r2 = r2 - 1;
                r3 = r3 + t35;
                r12 = t36;
                if (cnd_29eb44) goto L_29eb44;
            }
            r1 = r1 + r3;
        }
        if ((s32)(r5 - 1) >= (s32)0) { t37 = *G<u32>(r10 + ((r5 - 1) << 2)); }
        t38 = (((s32)(r5 - 1) >= (s32)0) ? (r1 + (((s32)(r5 - 1) >= (s32)0) ? t37 : (r5 - 1))) : r1);
        t39 = (u32)sub_1F83FC();
        r0 = 0;
        r1 = t38;
        r8 = t38;
        r14 = 0;
        r3 = 0x269ec3;
        r2 = t39;
        if (t38 > 0x10000) {
            t40 = *G<u32>(r2);
            *G<u32>(r2) = (((0x343fd * t40) + r3) * 0x343fd) + r3;
            t41 = (((0x343fd * t40) + r3) >> 0x10) | ((((((0x343fd * t40) + r3) * 0x343fd) + r3) >> 0x10) << 0x10);
            t42 = (u32)sub_1FDF88(t41, r1);
            t43 = xr.r1;
            r0 = t43;
            r8 = 0x343fd;
            r3 = 0;
            r2 = 0;
            r1 = t43;
            r14 = 0;
        } else {
            if (r1 != 0) {
                t44 = *G<u32>(r2);
                *G<u32>(r2) = (t44 * 0x343fd) + r3;
                t45 = (u32)sub_1FDF88(((t44 * 0x343fd) + r3) >> 0x10, r1);
                t46 = xr.r1;
                r0 = t46;
                r1 = t46;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r2 = 0;
        r1 = 0;
        if ((s32)r5 > (s32)0) {
        L_29ebf8:
            t47 = *G<u32>(r10 + (r1 << 2));
            cnd_29ebf8 = !((s32)(r0 - t47) < 0);
            r3 = t47;
            r0 = r0 - t47;
            if (!(cnd_29ebf8)) {
                r2 = r1;
            } else {
                cnd_29ec2c = (s32)(r1 + 1) < (s32)r5;
                r1 = r1 + 1;
                if (cnd_29ec2c) goto L_29ebf8;
            }
        }
        *G<u8>(r4 + 0xd0) = 0;
        t48 = *G<u8>((fr + 0x28) + r2);
        r8 = 0;
        r0 = fr + 0x28;
        r1 = t48;
        if (t48 == 2) goto L_29ed38;
        f17 = 3.4906585216522217f;
        r0 = fr + 0x34;
        if (r1 == 3) goto L_29ee04;
        if (r1 == 4) goto L_29ed50;
        if (r1 == 7) {
            t49 = (u32)sub_1B1F50(r4, 0, 0, 0, 4.0f, 8.0f, 0, 0, f16);
            t50 = *G<u32>(r4 + 0xa4);
            t51 = (u32)sub_1FB164(fr + 0x1c, r4 + 0xc, r6 + 0xc);
            *G<float>(fr + 0x20) = f16;
            t52 = subf_1B1C50(r6, fr + 0x1c, 2, 0, f17);
            *G<u8>(r6 + 0xd0) = r8;
            t53 = (u32)sub_1B1FC4(r6, 7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t54 = *G<u32>(r4 + 8);
            *G<u32>(r6 + 0xa8) = t54;
            *G<float>(r6 + 0xac) = 10.0f;
            *G<u32>(r6 + 0xa4) = t50;
            t55 = *G<u32>(r4 + 0xa4);
            r0 = t54;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t50;
            r5 = t55;
            f18 = 10.0f;
            if (r6 != 0) {
                t56 = (u32)sub_1FB164(fr + 0x1c, r6 + 0xc, r4 + 0xc);
                *G<float>(fr + 0x20) = f16;
                t57 = subf_1B1C50(r4, fr + 0x1c, 2, 0, f17);
                *G<u8>(r4 + 0xd0) = r8;
                t58 = (u32)sub_1B1FC4(r4, 7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t59 = *G<u32>(r6 + 8);
                *G<u32>(r4 + 0xa8) = t59;
                *G<float>(r4 + 0xac) = f18;
                *G<u32>(r4 + 0xa4) = r5;
                r2 = 0;
                r1 = 0;
                r0 = t59;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
L_29ed38:
    t60 = (u32)sub_1B1FC4(r4, 2, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    return t60;
L_29ed50:
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0) = r7;
    t61 = (u32)sub_29D2E4(fr + 0x50, 0, r4 + 0xc, fr + 0x44, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t62 = (u32)sub_1FB164(fr + 0x1c, fr + 0x50, r4 + 0xc);
    *G<float>(fr + 0x20) = f16;
    t63 = *G<u32>(fr + 0x1c);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t63;
    r14 = 0;
    if ((s32)t63 < (s32)r9) {
        if (r0 < r11) {
            t64 = *G<u32>(fr + 0x24);
            r1 = t64;
            if ((s32)t64 < (s32)r9) {
                if (r1 < r11) goto L_29ed38;
            }
        }
    }
    t65 = *G<float>(fr + 0x24);
    t66 = (u32)sub_1B1BAC(r4, fr + 0x50, 0, 0, sqrtf((((u2f(r0) * u2f(r0)) + f16 * f16) + t65 * t65)) * 0.014285714365541935f);
    t67 = subf_1B1C50(r4, fr + 0x1c, 2, 0, f17);
    t68 = (u32)sub_1B1FC4(r4, 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t68;
L_29ee04:
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0) = r7;
    t69 = (u32)sub_29D2E4(fr + 0x50, 0, r4 + 0xc, fr + 0x44, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t70 = (u32)sub_1FB164(fr + 0x1c, fr + 0x50, r4 + 0xc);
    *G<float>(fr + 0x20) = f16;
    t71 = *G<u32>(fr + 0x1c);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t71;
    r14 = 0;
    if ((s32)t71 < (s32)r9) {
        if (r0 < r11) {
            t72 = *G<u32>(fr + 0x24);
            r0 = t72;
            if ((s32)t72 < (s32)r9) {
                if (r0 < r11) goto L_29ed38;
            }
        }
    }
    t73 = subf_1B1C50(r4, fr + 0x1c, 2, 0, f17);
    t74 = (u32)sub_1B1FC4(r4, 3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t74;
}

// 0x29ef6c: machine-generated draft
// not decompiled yet: sub_1B1FC4, sub_1ED66C
GFUNC(0x29ef6c, u32, sub_29EF6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t9{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        if (r1 != 0) {
            *G<u8>(r4 + 0xd4) = 0;
            t2 = (u32)sub_1B1FC4(r4, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            r0 = t2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t3 = *G<u32>(r4 + 0x34);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_1B1FC4(r4, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(*G<u32>(r4) + 0x10);
        t7 = *G<u32>(t6 + 0x10);
        r0 = t6;
        r1 = t7;
        if ((t7 & 8) != 0) {
            t8 = (u32)sub_1ED66C(r0 + 0x30, r0 + 0x20);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r14 = 0;
        }
        t9 = subf_1B1C50(r4, 0x2fe9d0, 2, 0, 3.4906585216522217f);
        *G<u8>(r4 + 0xd7) = 2;
        r1 = 0;
        r2 = 0;
        f0 = t9;
        r0 = 2;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x29f57c: machine-generated draft
// not decompiled yet: sub_2063C8, sub_20B30C
EXTRA_RESULTS(0x29f57c, 2)
GFUNC(0x29f57c, u32, sub_29F57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_29f684{};
    t1 = *G<u32>(r0 + 0x5c);
    r8 = r1;
    r7 = r2;
    r4 = t1;
    r9 = 0;
    if (t1 != 0) goto L_29f5c8;
    t2 = *G<u32>(r0 + 0x58);
    r4 = t2;
    r5 = 0x2f0b7c;
    if (t2 == 0) goto L_29f694;
    t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0);
    t20 = xr.r1;
    r0 = t5;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29f5b8:
    if (r0 != r5) goto L_29f610;
    if (r4 == 0) goto L_29f694;
L_29f5c8:
    t6 = *G<u32>(r4 + 8);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r0);
        r1 = 0x40000092 & ~t7;
        r2 = 0x40000092;
        r0 = (((0x40000092 & ~t7) != 0) ? 0 : r0);
    }
    if (r0 == 0) goto L_29f698;
    t8 = *G<u32>(r0 + 0xe0);
    t9 = *G<u32>(((t8 != 0) ? (t8 + (r0 + 0xe0)) : ((t8 == 0) ? r9 : r6)) + 0x18);
    r1 = t8;
    r4 = 0;
    r6 = ((t8 != 0) ? (t8 + (r0 + 0xe0)) : ((t8 == 0) ? r9 : r6));
    r0 = t9;
    if ((s32)t9 > (s32)0) goto L_29f620;
    goto L_29f694;
L_29f610:
    t10 = *G<u32>(r0);
    r0 = t10;
    if (t10 != 0) goto L_29f5b8;
    goto L_29f694;
L_29f620:
    t11 = *G<u32>(r6 + 0x1c);
    t12 = ((t11 == 0) ? r9 : ((t11 != 0) ? ((r6 + 0x1c) + t11) : (r6 + 0x1c)));
    r1 = t11;
    r0 = t12;
    r5 = ((t12 == 0) ? 0 : r5);
    if (t12 != 0) {
        t13 = *G<u32>((r0 + (r4 << 4)) + 0x28);
        t14 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + ((r0 + (r4 << 4)) + 0x28)) : r5));
        r0 = (r0 + (r4 << 4)) + 0x28;
        r1 = t13;
        r5 = t14;
    }
    t15 = (u32)sub_20B30C(r8, 0, r2);
    t16 = *G<u32>(r5);
    t17 = (u32)sub_2063C8(((t16 == 0) ? r9 : ((t16 != 0) ? (t16 + r5) : t16)), r8, t15);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_29f69c;
    t19 = *G<u32>(r6 + 0x18);
    cnd_29f684 = (s32)t19 > (s32)(r4 + 1);
    r0 = t19;
    r4 = r4 + 1;
    if (cnd_29f684) goto L_29f620;
L_29f694:
    r0 = 0;
L_29f698:
    return (xr.r1 = r1, r0);
L_29f69c:
    *G<u16>(r7) = r4;
    return (xr.r1 = r1, 1);
}

// 0x29f6b0: machine-generated draft
GFUNC(0x29f6b0, u32, sub_29F6B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x24);
}

// 0x29fd7c: machine-generated draft
GFUNC(0x29fd7c, u32, sub_29FD7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    bool cnd_29fdd4{};
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 8);
        r2 = t1;
        if (t1 != 0) {
        L_29fd90:
            t2 = *G<u32>(r2 + 0x14);
            r3 = t2;
            if (t2 == r1) goto L_29fdcc;
            t3 = *G<u32>(r2);
            r2 = t3;
            if (t3 != 0) goto L_29fd90;
        }
        t4 = *G<u16>(r0 + 0xcc);
        r12 = t4;
        r2 = 0;
        if ((s32)t4 <= (s32)0) goto L_29fde0;
    L_29fdb8:
        t6 = *G<u32>(*G<u32>((r0 + (r2 << 2)) + 0xc) + 0x14);
        r3 = t6;
        if (t6 != r1) goto L_29fdd4;
    L_29fdcc:
        return 0;
    L_29fdd4:
        cnd_29fdd4 = (s32)r12 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_29fdd4) goto L_29fdb8;
    }
L_29fde0:
    return 1;
}

// 0x29fe20: machine-generated draft
// not decompiled yet: sub_1FDF88
GFUNC(0x29fe20, u32, sub_29FE20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_29fe20{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(t1 + 0x14);
    t4 = *G<u32>(t1 + 0x18);
    t5 = (u32)sub_1FDF88(r1 - t2, t3);
    t6 = xr.r1;
    cnd_29fe20 = ((r1 - t2) != 0) && (t6 != 0);
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r5 = t4;
    r0 = ((((r1 - t2) != 0) && (t6 != 0)) ? 0 : t5);
    r6 = r1 - t2;
    r14 = 0;
    r1 = t6;
    if (!(cnd_29fe20)) {
        t7 = *G<u32>(r4 + 0x1c);
        t8 = *G<u32>(r5 + (r0 << 2));
        r1 = t7;
        r0 = (t8 + t7) + 2;
    }
    return r0;
}

// 0x29ffd4: machine-generated draft
GFUNC(0x29ffd4, u32, sub_29FFD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return *G<u32>(r0 + 0xc) - t1;
}

// 0x2a1858: machine-generated draft
// not decompiled yet: sub_1FFB70
EXTRA_RESULTS(0x2a1858, 4)
GFUNC(0x2a1858, u32, sub_2A1858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    f0 = ((t1 == 0) ? 0.0f : f0);
    if (t1 != 0) {
        t2 = (u32)sub_1FFB70(r0);
        r0 = t2;
        r14 = 0;
        f0 = (float)t2;
    }
    return (xr.s0 = f0, r0);
}

// 0x2a1880: machine-generated draft
// not decompiled yet: sub_169890, sub_16A074, sub_16A15C
GFUNC(0x2a1880, u32, sub_2A1880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a188c{};
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u32>(r0);
        if (t1 != 0) { t2 = (u32)(s32)*G<s16>(t1); }
        cnd_2a188c = ((t1 == 0) ? 0 : ((t1 != 0) ? t2 : r0)) > r1;
        r4 = t1;
        r0 = ((t1 == 0) ? 0 : ((t1 != 0) ? t2 : r0));
        if (cnd_2a188c) goto L_2a18ac;
    }
    return 0;
L_2a18ac:
    t3 = *G<u32>(r4 + 0x173e4);
    r5 = r4 + 0x17000;
    r6 = r1;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_16A074(r0, 0, r2, r3, f0);
        t5 = *G<u32>(r5 + 0x3e4);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = (u32)HAND(Game_Free(r0));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0x3e4) = 0;
        r1 = 0;
    }
    t7 = (u32)HAND(Game_Alloc_B(4));
    if (t7 != 0) { t8 = (u32)sub_16A15C(t7); }
    *G<u32>(r5 + 0x3e4) = ((t7 != 0) ? t8 : t7);
    t9 = r4 + ((((r6 + (r6 << 4)) << 3) - (r6 + (r6 << 4))) << 4);
    t10 = (u32)sub_169890(((t7 != 0) ? t8 : t7), t9 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
    return *G<u32>(r5 + 0x3e4);
}

// 0x2a37ec: machine-generated draft
GFUNC(0x2a37ec, u32, sub_2A37EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a380c{};
    t1 = *G<u32>(r1 + 0xec);
    t2 = *G<u32>(r1 + 0xf0);
    t3 = *G<u32>(0x2d7bd0);
    t4 = *G<u32>(0x2d7bcc);
    r1 = r1 + 0xec;
    r0 = 0x2d7bcc;
    r4 = t1;
    r6 = t2;
    r5 = t3;
    r7 = t4;
    if (t1 != t2) {
    L_2a380c:
        t5 = *G<u32>(r4);
        if ((r5 & 1) != 0) { t6 = *G<u32>(t5 + (u32)((s32)r5 >> 1)); }
        if ((r5 & 1) != 0) { t7 = *G<u32>((((r5 & 1) != 0) ? t6 : (((r5 & 1) == 0) ? r7 : r1)) + r7); }
        t8 = (((r5 & 1) != 0) ? t7 : (((r5 & 1) != 0) ? t6 : (((r5 & 1) == 0) ? r7 : r1)));
        t9 = fcall(t8, t5 + (u32)((s32)r5 >> 1), t8, r2, r3);
        cnd_2a380c = (r4 + 4) != r6;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_2a380c) goto L_2a380c;
    }
    return r0;
}

// 0x2a96ac: machine-generated draft
GFUNC(0x2a96ac, u32, sub_2A96AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a96ec{}, cnd_2a9704{}, cnd_2a9730{}, cnd_2a9748{}, cnd_2a9768{}, cnd_2a9780{}, cnd_2a97a0{}, cnd_2a97b8{}, cnd_2a97d8{}, cnd_2a97f0{}, cnd_2a980c{}, cnd_2a9824{};
    r3 = r1 >> 0x18;
    r12 = 1;
    r2 = 0xffffffff;
    switch (r1 >> 0x18) {
        case 0: goto L_2a9718;
        case 1: goto L_2a96e4;
        case 2: goto L_2a97cc;
        case 3: goto L_2a9724;
        case 4: goto L_2a9718;
        case 5: goto L_2a975c;
        case 6: goto L_2a9794;
    }
    goto L_2a9718;
L_2a96e4:
    if (r12 != (r1 >> 0x18)) goto L_2a9718;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + t1);
    cnd_2a96ec = t2 <= (r1 & 0xffffff);
    r3 = t2;
    r1 = r1 & 0xffffff;
    r0 = r0 + t1;
    if (cnd_2a96ec) goto L_2a9718;
    t3 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_2a9704 = (r0 + t3) == 0;
    r1 = t3;
    r0 = r0 + t3;
    if (cnd_2a9704) goto L_2a9718;
L_2a9714:
    r2 = *G<u32>(r0);
L_2a9718:
    return r2;
L_2a9724:
    r3 = 3;
    if (3 != (r1 >> 0x18)) goto L_2a9718;
    t5 = *G<u32>(r0 + 0x14);
    t6 = *G<u32>(r0 + t5);
    cnd_2a9730 = t6 <= (r1 & 0xffffff);
    r3 = t6;
    r1 = r1 & 0xffffff;
    r0 = r0 + t5;
    if (cnd_2a9730) goto L_2a9718;
    t7 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_2a9748 = (r0 + t7) == 0;
    r1 = t7;
    r0 = r0 + t7;
    if (cnd_2a9748) goto L_2a9718;
    goto L_2a9714;
L_2a975c:
    r3 = 5;
    if (5 != (r1 >> 0x18)) goto L_2a9718;
    t8 = *G<u32>(r0 + 0x1c);
    t9 = *G<u32>(r0 + t8);
    cnd_2a9768 = t9 <= (r1 & 0xffffff);
    r3 = t9;
    r1 = r1 & 0xffffff;
    r0 = r0 + t8;
    if (cnd_2a9768) goto L_2a9718;
    t10 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_2a9780 = (r0 + t10) == 0;
    r1 = t10;
    r0 = r0 + t10;
    if (cnd_2a9780) goto L_2a9718;
    goto L_2a9714;
L_2a9794:
    r3 = 6;
    if (6 != (r1 >> 0x18)) goto L_2a9718;
    t11 = *G<u32>(r0 + 0x24);
    t12 = *G<u32>(r0 + t11);
    cnd_2a97a0 = t12 <= (r1 & 0xffffff);
    r3 = t12;
    r1 = r1 & 0xffffff;
    r0 = r0 + t11;
    if (cnd_2a97a0) goto L_2a9718;
    t13 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_2a97b8 = (r0 + t13) == 0;
    r1 = t13;
    r0 = r0 + t13;
    if (cnd_2a97b8) goto L_2a9718;
    goto L_2a9714;
L_2a97cc:
    r3 = 2;
    if (2 != (r1 >> 0x18)) goto L_2a9718;
    t14 = *G<u32>(r0 + 0xc);
    t15 = *G<u32>(t14 + r0);
    cnd_2a97d8 = t15 <= (r1 & 0xffffff);
    r4 = t15;
    r3 = r1 & 0xffffff;
    r1 = t14 + r0;
    if (cnd_2a97d8) goto L_2a9718;
    t16 = *G<u32>((r1 + (r3 << 3)) + 8);
    cnd_2a97f0 = (r1 + t16) == 0;
    r3 = t16;
    r1 = r1 + t16;
    if (cnd_2a97f0) goto L_2a9718;
    t17 = *G<u32>(r1);
    r1 = t17;
    if (r12 != (t17 >> 0x18)) goto L_2a9718;
    t18 = *G<u32>(r0 + 4);
    t19 = *G<u32>(r0 + t18);
    cnd_2a980c = t19 <= (r1 & 0xffffff);
    r3 = t19;
    r1 = r1 & 0xffffff;
    r0 = r0 + t18;
    if (cnd_2a980c) goto L_2a9718;
    t20 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_2a9824 = (r0 + t20) == 0;
    r1 = t20;
    r0 = r0 + t20;
    if (cnd_2a9824) goto L_2a9718;
    goto L_2a9714;
}

// 0x2b9394: machine-generated draft
// not decompiled yet: sub_2AEB1C, sub_2B885C, sub_2B88EC
GFUNC(0x2b9394, u32, sub_2B9394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(0x2f04cc);
    t2 = (((r0 != 4) && (r0 != 5)) ? (r0 == 6) : ((r0 == 4) || (r0 == 5)));
    r9 = r2;
    r10 = r0;
    r4 = t1;
    r0 = 0x2f04cc;
    if (t2 == 0) {
        r0 = r10 - 0x6010;
        if ((r10 - 0x6000) != 0x10) goto L_2b97d0;
        t3 = *G<u32>(r4);
        *G<u32>(r4) = t3 | 0x80000;
        r0 = t3 | 0x80000;
    }
    t4 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = r10;
    *G<u8>(r4 + 0x18) = 1;
    *G<u32>(r4 + 0x14) = t4;
    *G<u8>(r4 + 0x19) = 1;
    t5 = (u32)sub_2B885C(0, 0, r2, r3, f0, 0.0f, 0, 0, f2, f3);
    t6 = *G<u8>(r4 + 0x3c);
    r0 = t6;
    r8 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 1) {
        t7 = *G<u32>(r4 + 0x38);
        r0 = t7;
        r1 = t7 - 0x408;
        if ((t7 - 0x400) == 8) goto L_2b97d0;
    }
    if (r9 != 0) {
        t8 = (u32)sub_2AEB1C();
        r0 = t8;
        r1 = 0x2025e;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x2f01ac;
        r5 = 0x2f01a8;
        r7 = 0;
        if (r10 == 4) goto L_2b94d0;
        if (r10 == 5) goto L_2b94f4;
        t9 = *G<u32>(r6);
        t10 = *G<u32>(r5);
        r0 = t9;
        r2 = t10;
        if (r10 == 6) goto L_2b951c;
        if (r0 > r2) {
            *G<u32>(r2 + 4) = r1;
            *G<u32>(r2) = 0x300;
            *G<u32>(r5) = r2 + 8;
            r3 = 0x300;
            r12 = r2 + 8;
        }
    L_2b9460:
        t11 = *G<u32>(r5);
        t12 = *G<u32>(r6);
        r1 = t11;
        r0 = t12;
        if (t11 < t12) {
            *G<u32>(r1 + 4) = 0xf025f;
            *G<u32>(r1) = r8;
            *G<u32>(r5) = r1 + 8;
            r2 = 0xf025f;
            r3 = r1 + 8;
        }
        t13 = *G<u32>(r4 + 0x770);
        r0 = t13;
        r11 = t13 & 7;
        if ((t13 & 7) != 0) {
            t14 = *G<u32>(r6);
            t15 = *G<u32>(r5);
            r0 = t14;
            r1 = t15;
            if (t14 > t15) {
                *G<u32>(r1 + 4) = 0x10080;
                *G<u32>(r1) = r11;
                *G<u32>(r5) = r1 + 8;
                r2 = 0x10080;
                r3 = r1 + 8;
            }
        }
        t16 = *G<u8>(r4 + 0x81c);
        r0 = t16;
        if (t16 == 0) goto L_2b972c;
        t17 = *G<u32>(r4 + 8);
        r0 = t17;
        if ((t17 & 0x200) == 0) goto L_2b953c;
        goto L_2b95ac;
    L_2b94d0:
        t18 = *G<u32>(r6);
        t19 = *G<u32>(r5);
        r0 = t18;
        r2 = t19;
        if (t19 >= t18) goto L_2b9460;
        *G<u32>(r2 + 4) = r1;
        *G<u32>(r2) = r7;
        *G<u32>(r5) = r2 + 8;
        r3 = r2 + 8;
        goto L_2b9460;
    L_2b94f4:
        t20 = *G<u32>(r6);
        t21 = *G<u32>(r5);
        r0 = t20;
        r2 = t21;
        if (t21 >= t20) goto L_2b9460;
        *G<u32>(r2 + 4) = r1;
        *G<u32>(r2) = 0x100;
        *G<u32>(r5) = r2 + 8;
        r3 = 0x100;
        r12 = r2 + 8;
        goto L_2b9460;
    L_2b951c:
        if (r2 >= r0) goto L_2b9460;
        *G<u32>(r2 + 4) = r1;
        *G<u32>(r2) = 0x200;
        *G<u32>(r5) = r2 + 8;
        r3 = 0x200;
        r12 = r2 + 8;
        goto L_2b9460;
    L_2b953c:
        t22 = *G<u32>(r4 + 0x6e4);
        t23 = (((s32)r9 > (s32)0x10) ? ((((s32)r9 > (s32)0x10) ? (r9 << 1) : r0) - 0x20) : (((s32)r9 > (s32)0x10) ? (r9 << 1) : r0));
        t24 = *G<u32>(r6);
        t25 = *G<u32>(r5);
        r1 = t24;
        r0 = t25;
        r2 = 0xf0227;
        if (((((((s32)r9 <= (s32)0x10) ? 0 : t23) + t22) << 0x14) >> 0x14) >= 0xfe0) {
            if (r0 >= r1) goto L_2b95ac;
            *G<u32>(r0 + 4) = r2;
            *G<u32>(r0) = 0x80000020;
            *G<u32>(r5) = r0 + 8;
            r3 = 0x80000020;
            r12 = r0 + 8;
        } else {
            if (r0 < r1) {
                *G<u32>(r0 + 4) = r2;
                *G<u32>(r0) = 0x80000000;
                *G<u32>(r5) = r0 + 8;
                r3 = 0x80000000;
                r12 = r0 + 8;
            }
        }
    L_2b95ac:
        t26 = *G<u32>(r6);
        t27 = *G<u32>(r5);
        r1 = t26;
        r0 = t27;
        r2 = 0x10253;
        if (t26 > t27) {
            *G<u32>(r0 + 4) = r2;
            *G<u32>(r0) = r8;
            *G<u32>(r5) = r0 + 8;
            r3 = r0 + 8;
        }
        t28 = *G<u32>(r5);
        t29 = *G<u32>(r6);
        r0 = t28;
        r1 = t29;
        if (t28 < t29) {
            *G<u32>(r0 + 4) = 0xf0228;
            *G<u32>(r0) = r9;
            *G<u32>(r5) = r0 + 8;
            r3 = 0xf0228;
            r12 = r0 + 8;
        }
        t30 = *G<u32>(r5);
        t31 = *G<u32>(r6);
        r0 = t30;
        r1 = t31;
        if (t30 < t31) {
            t32 = *G<u32>(fr + 4);
            *G<u32>(r0) = t32;
            *G<u32>(r0 + 4) = 0xf022a;
            *G<u32>(r5) = r0 + 8;
            r12 = 0xf022a;
            r3 = t32;
            r9 = r0 + 8;
        }
        t33 = *G<u32>(r6);
        t34 = *G<u32>(r5);
        r3 = t33;
        r1 = t34;
        r0 = 0x10245;
        if (t34 < t33) {
            *G<u32>(r1 + 4) = r0;
            *G<u32>(r1) = r7;
            *G<u32>(r5) = r1 + 8;
            r12 = r1 + 8;
        }
        t35 = *G<u32>(r5);
        t36 = *G<u32>(r6);
        r1 = t35;
        r3 = t36;
        if (t35 < t36) {
            *G<u32>(r1) = r8;
            *G<u32>(r1 + 4) = 0xf022e;
            *G<u32>(r5) = r1 + 8;
            r12 = 0xf022e;
            r9 = r1 + 8;
        }
        t37 = *G<u32>(r5);
        t38 = *G<u32>(r6);
        r1 = t37;
        r3 = t38;
        if (t37 < t38) {
            *G<u32>(r1 + 4) = r0;
            *G<u32>(r1) = r8;
            *G<u32>(r5) = r1 + 8;
            r12 = r1 + 8;
        }
        t39 = *G<u32>(r5);
        t40 = *G<u32>(r6);
        r0 = t39;
        r1 = t40;
        if (t39 < t40) {
            *G<u32>(r0 + 4) = 0xf0231;
            *G<u32>(r0) = r8;
            *G<u32>(r5) = r0 + 8;
            r3 = 0xf0231;
            r12 = r0 + 8;
        }
        t41 = *G<u32>(r6);
        t42 = *G<u32>(r5);
        r1 = t41;
        r0 = t42;
        r3 = 0x8025e;
        if (t42 < t41) {
            *G<u32>(r0 + 4) = r3;
            *G<u32>(r0) = r7;
            *G<u32>(r5) = r0 + 8;
            r12 = r0 + 8;
        }
        t43 = *G<u32>(r5);
        t44 = *G<u32>(r6);
        r0 = t43;
        r1 = t44;
        if (t43 < t44) {
            *G<u32>(r0 + 4) = r3;
            *G<u32>(r0) = r7;
            *G<u32>(r5) = r0 + 8;
            r12 = r0 + 8;
        }
        t45 = *G<u32>(r5);
        t46 = *G<u32>(r6);
        r0 = t45;
        r1 = t46;
        if (t45 < t46) {
            *G<u32>(r0 + 4) = r2;
            *G<u32>(r0) = r7;
            *G<u32>(r5) = r0 + 8;
            r3 = r0 + 8;
        }
        t47 = *G<u32>(r6);
        t48 = *G<u32>(r5);
        r0 = t47;
        r1 = t48;
        if (t48 >= t47) goto L_2b9740;
        *G<u32>(r1 + 4) = 0xf0111;
        *G<u32>(r1) = r8;
        *G<u32>(r5) = r1 + 8;
        r2 = 0xf0111;
        r3 = r1 + 8;
        goto L_2b9740;
    L_2b972c:
        t50 = (u32)sub_2B88EC(r9, 2, *G<u32>(fr + 4), 0);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t50;
        r14 = 0;
    L_2b9740:
        if (r11 != 0) {
            t51 = *G<u32>(r6);
            t52 = *G<u32>(r5);
            r0 = t51;
            r1 = t52;
            if (t51 > t52) {
                *G<u32>(r1 + 4) = 0x10080;
                *G<u32>(r1) = r7;
                *G<u32>(r5) = r1 + 8;
                r2 = 0x10080;
                r3 = r1 + 8;
            }
        }
        t53 = *G<u32>(r6);
        t54 = *G<u32>(r5);
        r0 = t53;
        r1 = t54;
        r2 = 0x7fff0000;
        if (t54 < t53) {
            *G<u32>(r1) = r2;
            *G<u32>(r1 + 4) = 0xc02ba;
            *G<u32>(r5) = r1 + 8;
            r3 = 0xc02ba;
            r12 = r1 + 8;
        }
        r0 = r10 - 0x6010;
        if ((r10 - 0x6000) == 0x10) {
            t55 = *G<u32>(r6);
            t56 = *G<u32>(r5);
            r0 = t55;
            r1 = t56;
            if (t56 < t55) {
                *G<u32>(r1) = r2;
                *G<u32>(r1 + 4) = 0xc028a;
                *G<u32>(r5) = r1 + 8;
                r3 = 0xc028a;
                r12 = r1 + 8;
            }
        }
        t57 = *G<u32>(r4 + 4);
        *G<u8>(r4 + 0x18) = r7;
        *G<u8>(r4 + 0x19) = r7;
        if (t57 != 0) { *G<u32>(r4 + 4) = r7; }
        r0 = t57;
    }
L_2b97d0:
    return r0;
}
