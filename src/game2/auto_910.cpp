// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1507f8: machine-generated draft
GFUNC(0x1507f8, u32, sub_1507F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1b0780: machine-generated draft
// not decompiled yet: sub_2D7314, sub_2D7364, sub_303094, sub_3095D4, sub_320DD4
GFUNC(0x1b0780, u32, sub_1B0780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_1b084c{};
    const Frame fr(20, 20);   // 0 bytes of locals, 5 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
L_1b0780:
    t1 = *G<u8>(r5 + 0x368);
    r0 = t1;
    if (t1 != 0) {
        if (r0 == 1) goto L_1b08d0;
        if (r0 == 2) goto L_1b0800;
        if (r0 != 3) goto L_1b07e4;
        goto L_1b0844;
    }
    t2 = *G<u32>(r5 + 0x14);
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t3 | 1;
        r0 = t3 | 1;
    }
    t5 = *G<u32>(*G<u32>(r9) + 0x18);
    r0 = t5;
    if ((t5 + 1) != 0) {
        return r6;
    }
    t7 = (u32)sub_320DD4(*G<u32>(r10));
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b07e4:
    t8 = *G<u8>(r5 + 0x368);
    r0 = t8;
    if (t8 != 4) goto L_1b0780;
L_1b07f0:
    *G<u8>(r5 + 0x36a) = r6;
    return r6;
L_1b0800:
    t10 = *G<u32>(*G<u32>(r7) + 0x138);
    r0 = t10;
    r4 = 0;
    if (t10 == 0) goto L_1b0868;
    t11 = *G<u32>(r0);
    r0 = t11;
    r11 = ((t11 > 0) ? 0x530640 : r11);
    if (t11 <= 0) goto L_1b0868;
L_1b0824:
    t13 = (u32)sub_2D7364(0, r4);
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t13 <= (s32)0) goto L_1b084c;
    r6 = 2;
L_1b0844:
    *G<u8>(r5 + 0x368) = r8;
    goto L_1b07f0;
L_1b084c:
    t15 = *G<u32>(*G<u32>(r7) + 0x138);
    if (t15 != 0) { t16 = *G<u32>(t15); }
    cnd_1b084c = ((t15 != 0) ? t16 : t15) > (r4 + 1);
    r0 = ((t15 != 0) ? t16 : t15);
    r4 = r4 + 1;
    if (cnd_1b084c) goto L_1b0824;
L_1b0868:
    t18 = (u32)sub_303094(*G<u32>(0x540a10), 8);
    t19 = (u32)sub_2D7314(t18, 0, 0, r3, f0, f1);
    *G<u8>(t18 + 0x399) = 0;
    t21 = *G<u32>(*G<u32>(fr + 0x10) + 0x2c);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr) = 0;
    *G<u32>(fr + 4) = 0;
    t22 = (u32)sub_3095D4(t18, t21, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    t23 = xr.r1;
    t24 = *G<u32>(r5 + 0x14);
    r0 = t24;
    r1 = t23;
    r2 = 0;
    r14 = 0;
    r4 = t18;
    r3 = 0;
    r11 = 0;
    if (t24 == 0) {
        t25 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t25 | 1;
        r0 = t25 | 1;
    }
    *G<u8>(r5 + 0x368) = r11;
    goto L_1b0780;
L_1b08d0:
    r6 = 1;
    goto L_1b0844;
}

// 0x32b758: machine-generated draft
// not decompiled yet: sub_2AA288, sub_2AA408, sub_2BAB60, sub_2BABBC, sub_2F7DC4, sub_2F7DE4, sub_303084, sub_303094, sub_303DFC, sub_303E90, sub_304050, sub_30985C, sub_320DD4, sub_322234
GFUNC(0x32b758, u32, sub_32B758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t13{}, t14{}, t17{}, t18{}, t2{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t34{}, t36{}, t37{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t97{}, t99{};
    float t110{}, t111{}, t112{}, t113{};
    bool cnd_32bb38{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
L_32b758:
    t1 = *G<u8>(r5 + 0x370);
    r0 = t1;
    switch (t1) {
        case 0: goto L_32b788;
        case 1: goto L_32b804;
        case 2: goto L_32b818;
        case 3: goto L_32b8cc;
        case 4: goto L_32b9f4;
        case 5: goto L_32bc54;
        case 6: goto L_32b7d8;
        case 7: goto L_32b7cc;
    }
    goto L_32bbfc;
L_32b788:
    t2 = *G<u32>(r5 + 0x14);
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t3 | 1;
        r0 = t3 | 1;
    }
    t5 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r0 = t5;
    if ((t5 + 1) != 0) goto L_32bc44;
    t7 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_32bbfc;
L_32b7cc:
    *G<u8>(r5 + 0x370) = 8;
    r0 = 8;
    goto L_32bc08;
L_32b7d8:
    t8 = (u32)sub_2AA288(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r5 + 0x370) = 0;
    t9 = *G<u32>(r5 + 0x14);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) goto L_32b758;
    t10 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t10 | 1;
    r0 = t10 | 1;
    goto L_32b758;
L_32b804:
    *G<u8>(r5 + 0x370) = 8;
    r0 = 8;
    r1 = 1;
    r2 = r6 & 0xffffff00;
    goto L_32bc74;
L_32b818:
    t11 = (((r10 != 2) && (r10 != 3)) ? (r10 == 4) : ((r10 == 2) || (r10 == 3)));
    if (t11 == 0) {
        t13 = (u32)sub_303094(*G<u32>(0x540a10), 9);
        if (t13 != 0) { t14 = (u32)sub_303084(0, t13, 0, r3, f0, f1, 0, 0, f2, f3); }
        t17 = (u32)sub_303E90(*G<u32>(0x540a10), 9);
        t18 = (u32)sub_303DFC(0, 0x29ec, 0, 0, 0.0f, 0.0f);
        t21 = vcall(t18, 7, 0, 0);
        t113 = xr.s3;
        t112 = xr.s2;
        t111 = xr.s1;
        t110 = xr.s0;
        r7 = 0x540a10;
        r1 = 0;
        r4 = t18;
        r0 = t21;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        f0 = t110;
        f1 = t111;
        f2 = t112;
        f3 = t113;
        if (t21 == 0) goto L_32b898;
    }
    *G<u8>(r5 + 0x370) = 8;
    r1 = 8;
    r2 = r6 & 0xffffff00;
    r6 = (r6 & 0xffffff00) | 2;
    goto L_32bc08;
L_32b898:
    t23 = (u32)sub_304050(*G<u32>(r7), r4, 1, 0, f0, f1);
    t24 = *G<u32>(r4 + 8);
    t26 = (u32)sub_303E90(*G<u32>(r7), t24);
    t27 = (u32)sub_2AA288(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r5 + 0x370) = 0;
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_32b758;
L_32b8cc:
    t28 = *G<u8>(r9 + 0x71);
    r0 = t28;
    if (t28 != 0) {
        t30 = (u32)sub_303094(*G<u32>(0x540a10), 9);
        if (t30 != 0) { t31 = (u32)sub_303084(0, t30, 0, r3, f0, f1, 0, 0, f2, f3); }
        t34 = (u32)sub_303E90(*G<u32>(0x540a10), 9);
        t36 = (u32)sub_2BABBC(*G<u32>(r5 + 0x368), 1, 3);
        *G<u32>(fr) = 0;
        *G<u32>(fr + 4) = 0;
        t37 = *G<u32>(r5 + 0x368);
        t39 = (u32)sub_30985C(*G<u32>(0x540a10), 0x14, t37, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(fr) = 0xffffffff;
        *G<u32>(fr + 4) = t39;
        t40 = (u32)sub_2BAB60(t39, fr + 8, 0, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        t41 = *G<u32>(fr + 4);
        t43 = (u32)sub_304050(*G<u32>(0x540a10), t41, 1, 0, 0.0f, 0.0f);
        t44 = *G<u16>(fr + 8);
        r4 = 0x540a10;
        r1 = 0;
        r7 = 0;
        r0 = t44;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t44 == 0) goto L_32b9cc;
        *G<u8>(r5 + 0x370) = 8;
        r1 = 8;
        r3 = r6 & 0xffffff00;
        r8 = r0;
        r6 = (r6 & 0xffffff00) | 3;
        goto L_32bc08;
    }
    t45 = *G<u32>(r5 + 0x14);
    r0 = t45;
    if (t45 == 0) goto L_32bc88;
L_32b9c0:
    *G<u8>(r5 + 0x370) = 0;
    r0 = 0;
    goto L_32b758;
L_32b9cc:
    t46 = *G<u32>(r4);
    *G<u32>(fr) = t46;
    t47 = (u32)sub_303094(t46, 9);
    if (t47 != 0) { t48 = *G<u32>(fr); }
    if (t47 != 0) { t49 = (u32)sub_303084(0, t47, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t47 != 0) { t50 = xr.r1; }
    r0 = ((t47 != 0) ? t49 : ((t47 != 0) ? t48 : t47));
    r1 = ((t47 != 0) ? t50 : t47);
    r2 = 0;
    r14 = 0;
    goto L_32bbe4;
L_32b9f4:
    t51 = *G<u8>(r9 + 0x73);
    r0 = t51;
    if (t51 == 0) goto L_32baa8;
    t52 = *G<u32>(0x540a10);
    t53 = (u32)sub_303094(t52, 9);
    r4 = 0x540a10;
    r1 = 9;
    r7 = t52;
    r0 = t53;
    r2 = 0;
    r14 = 0;
    if (t53 != 0) {
        t54 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t55 = xr.r1;
        r1 = t55;
        r0 = t54;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t57 = (u32)sub_303E90(*G<u32>(0x540a10), 9);
    t58 = *G<u32>(r5 + 0x36c);
    t59 = *G<u32>(r5 + 0x368);
    *G<u32>(fr + 4) = t58;
    *G<u32>(t59 + 4) = 0;
    t60 = (u32)sub_322234(t59 + 8, 0x200);
    t61 = xr.r1;
    r0 = t60;
    r1 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t59;
    r4 = 0;
L_32ba60:
    t63 = (u32)sub_2F7DC4(0, r4, 1);
    t64 = xr.r1;
    r0 = t63;
    r2 = 0;
    r1 = t64;
    r3 = 0;
    r14 = 0;
    if (t63 == 0) goto L_32bb38;
    t66 = (u32)sub_2F7DE4(0, r4, fr + 0xc, fr + 0x10);
    t67 = xr.r1;
    t68 = *G<u8>(fr + 0xc);
    r0 = t68;
    r3 = fr + 0x10;
    r2 = 0;
    r1 = t67;
    r14 = 0;
    if (t68 == 1) goto L_32bab8;
    goto L_32bb38;
L_32baa8:
    t69 = *G<u32>(r5 + 0x14);
    r0 = t69;
    if (t69 != 0) goto L_32b9c0;
    goto L_32bc88;
L_32bab8:
    t70 = *G<u8>(fr + 0x10);
    r0 = t70;
    if (t70 == 4) {
        *G<u8>(fr) = 0;
        t72 = (u32)sub_2AA408(*G<u32>(fr + 4), r4, fr);
        r0 = t72;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t72 != 0) {
            t73 = *G<u8>(fr);
            r0 = t73;
            if (t73 == 0) {
                *G<u16>((r7 + (*G<u32>(r7 + 4) << 2)) + 8) = r4;
                t76 = (u32)sub_2F7DC4(0, r4, 1);
                t78 = *G<u32>(r7 + 4);
                t79 = *G<u16>((r7 + (t78 << 2)) + 0xa);
                *G<u16>((r7 + (t78 << 2)) + 0xa) = t76 | (t79 & 0x8000);
                t80 = *G<u32>(r7 + 4);
                *G<u32>(r7 + 4) = t80 + 1;
                r0 = t80 + 1;
                r2 = t79 & 0x8000;
                r1 = r7 + (t78 << 2);
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_32bb38:
    cnd_32bb38 = (u32)(u16)(r4 + 1) <= 0x2c8;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_32bb38) goto L_32ba60;
    *G<u32>(fr) = 0;
    *G<u32>(fr + 4) = 0;
    t81 = *G<u32>(r5 + 0x368);
    t83 = (u32)sub_30985C(*G<u32>(0x540a10), 0x14, t81, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr) = 0xffffffff;
    *G<u32>(fr + 4) = t83;
    t84 = (u32)sub_2BAB60(t83, fr + 8, 0, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t85 = *G<u32>(fr + 4);
    t87 = (u32)sub_304050(*G<u32>(0x540a10), t85, 1, 0, 0.0f, 0.0f);
    t88 = *G<u16>(fr + 8);
    r7 = 0;
    r4 = 0x540a10;
    r2 = 0;
    r0 = t88;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    if (t88 != 0) {
        *G<u8>(r5 + 0x370) = 8;
        r1 = 8;
        r3 = r6 & 0xffffff00;
        r8 = r0;
        r6 = (r6 & 0xffffff00) | 4;
        goto L_32bc08;
    }
    t89 = *G<u32>(r4);
    *G<u32>(fr) = t89;
    t90 = (u32)sub_303094(t89, 9);
    r0 = t90;
    r1 = 9;
    r2 = 0;
    r14 = 0;
    if (t90 != 0) {
        t92 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t93 = xr.r1;
        r1 = t93;
        r0 = t92;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_32bbe4:
    t95 = (u32)sub_303E90(*G<u32>(r4), 9);
    *G<u8>(r5 + 0x370) = r7;
    t96 = (u32)sub_2AA288(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t96;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_32bbfc:
    t97 = *G<u8>(r5 + 0x370);
    r0 = t97;
    if (t97 != 8) goto L_32b758;
L_32bc08:
    t99 = (u32)sub_303094(*G<u32>(0x540a10), 9);
    if (t99 != 0) { t100 = (u32)sub_303084(0, t99, 0, r3, f0, f1, 0, 0, f2, f3); }
    t102 = *G<u32>(0x540a10);
    t103 = (u32)sub_303094(t102, 0x28);
    if (t103 != 0) { t104 = (u32)sub_303084(0, t103, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t103 != 0) { t105 = xr.r1; }
    r5 = 0x540a10;
    r1 = ((t103 != 0) ? t105 : t103);
    r4 = t102;
    r0 = ((t103 != 0) ? t104 : ((t103 != 0) ? t102 : t103));
    r2 = 0;
    r14 = 0;
L_32bc44:
    t106 = *G<u32>(fr + 0x14);
    *G<u32>(t106) = r6;
    *G<u32>(t106 + 4) = r8;
    return t106;
L_32bc54:
    t107 = *G<u8>(r9 + 0x72);
    r0 = t107;
    if (t107 == 0) goto L_32bc7c;
    *G<u8>(r5 + 0x370) = 8;
    r0 = 8;
    r1 = 5;
    r2 = r6 & 0xffffff00;
    r8 = 0x72;
L_32bc74:
    r6 = r2 | r1;
    goto L_32bc08;
L_32bc7c:
    t108 = *G<u32>(r5 + 0x14);
    r0 = t108;
    if (t108 != 0) goto L_32b9c0;
L_32bc88:
    t109 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t109 | 1;
    r0 = t109 | 1;
    goto L_32b9c0;
}
