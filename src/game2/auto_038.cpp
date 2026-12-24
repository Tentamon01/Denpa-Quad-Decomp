// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x237508: machine-generated draft
GFUNC(0x237508, u32, sub_237508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 5;
    return r0;
}

// 0x237514: machine-generated draft
GFUNC(0x237514, u32, sub_237514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 7;
    return r0;
}

// 0x237520: machine-generated draft
GFUNC(0x237520, u32, sub_237520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 2;
    return r0;
}

// 0x23752c: machine-generated draft
GFUNC(0x23752c, u32, sub_23752C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x3c8074;
}

// 0x237538: machine-generated draft
// not decompiled yet: sub_2B42C0, sub_2F7DC4, sub_2F7DE4, sub_2FC3B4
GFUNC(0x237538, u32, sub_237538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2375ac{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if (t2 != 0) { t3 = *G<u32>(t2); }
    r6 = 0x4ec440;
    r5 = 0x530640;
    r4 = 0;
    r0 = ((t2 != 0) ? t3 : t2);
    if (!((t2 != 0) ? (((t2 != 0) ? t3 : t2) <= 0) : (t2 <= 0))) {
    L_237564:
        t5 = (u32)sub_2F7DC4(0, r4, 1);
        t6 = xr.r1;
        r0 = t5;
        r2 = 0;
        r1 = t6;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t8 = (u32)sub_2F7DE4(0, r4, fr + 0, fr + 4);
            t9 = xr.r1;
            t10 = *G<u8>(fr + 0);
            r0 = t10;
            r3 = fr + 4;
            r2 = 0;
            r1 = t9;
            r14 = 0;
            if ((t10 == 5) || (t10 == 4)) goto L_237630;
        }
        t12 = *G<u32>(*G<u32>(r6) + 0x138);
        if (t12 != 0) { t13 = *G<u32>(t12); }
        cnd_2375ac = ((t12 != 0) ? t13 : t12) > (r4 + 1);
        r0 = ((t12 != 0) ? t13 : t12);
        r4 = r4 + 1;
        if (cnd_2375ac) goto L_237564;
    }
    t15 = (u32)sub_2FC3B4();
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) {
        t16 = (u32)sub_2B42C0(0x3c81fc, 0, 0, 0, f0);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) {
            t17 = (u32)sub_2B42C0(0x3c82fc, 0, 0, 0, f0);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 == 0) {
                t18 = (u32)sub_2B42C0(0x3c8244, 0, 0, 0, f0);
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t18 == 0) {
                    t19 = (u32)sub_2B42C0(0x3c8378, 0, 0, 0, f0);
                    r0 = t19;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t19 == 0) goto L_23763c;
                }
            }
        }
    }
L_237630:
    return 2;
L_23763c:
    t20 = (u32)sub_2B42C0(0x3c8074, 0, 0, 0, f0);
    return ((t20 != 0) ? 1 : t20);
}

// 0x237670: machine-generated draft
// not decompiled yet: sub_21D4E8, sub_225A70, sub_226A28, sub_226FB8, sub_227004, sub_243810, sub_243CB0, sub_243DF0, sub_26CAC4, sub_2B3C7C, sub_2B3C88, sub_2B410C, sub_2BAAFC, sub_2BAB60, sub_2BAB70, sub_2D8598, sub_2DA458, sub_2FE564, sub_304050, sub_307CFC, sub_307D7C, sub_307DB8, sub_307DC4, sub_309828, sub_30985C, sub_320C24, sub_320DD4, sub_321AB0
GFUNC(0x237670, u32, sub_237670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t100{}, t102{}, t104{}, t106{}, t108{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t117{}, t119{}, t12{}, t121{}, t122{}, t124{}, t126{}, t127{}, t13{}, t130{}, t131{}, t132{}, t133{}, t135{}, t137{}, t139{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t63{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t82{}, t85{}, t86{}, t87{}, t9{}, t92{}, t96{}, t98{}, t99{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0 + 0x360);
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r1 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t3 | 1;
        r2 = t3 | 1;
    }
    t4 = *G<u32>(r1 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 | 1;
        r1 = t5 | 1;
    }
    t6 = *G<u32>(r4 + 0x14);
    r0 = t6;
    if (t6 == 0) {
        t7 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t7 & 0xfffffffe;
        r0 = t7 & 0xfffffffe;
    }
    t8 = (u32)sub_309828(r4);
    t9 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0) = 0x2379c4;
    t10 = (u32)sub_2D8598(r4 + 0x228, r4, t9, 0x2379b8, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t11 = *G<u8>(r4 + 0x22c);
    t12 = *G<u32>(r4 + 0x368);
    r0 = r4 + 0x228;
    r1 = t12;
    r2 = t11;
    r3 = 0;
    r14 = 0;
    if (t11 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t13 = *G<u32>(r0);
        *G<u32>(r0) = (t13 & 0xfffffff9) | 1;
        r1 = (t13 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t15 = *G<u32>(r4 + 0x364);
    t16 = *G<u32>(t15 + 8);
    r0 = t16;
    r1 = t15;
    if (t16 != 0) {
        t17 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t17 | 1;
        r2 = t17 | 1;
    }
    t18 = *G<u32>(r1 + 0xc);
    r0 = t18;
    if (t18 != 0) {
        t19 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t19 | 1;
        r1 = t19 | 1;
    }
    t20 = (u32)sub_2B410C(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t21 = *G<u32>(r4 + 0x14);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) {
        t22 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t22 | 1;
        r0 = t22 | 1;
    }
    t23 = *G<u8>(r4 + 0x370);
    r0 = t23;
    if (t23 == 8) goto L_237c08;
    r9 = 0x540948;
    r10 = 0x540914;
    r11 = 0x51be00;
    r5 = 0x540a10;
    r6 = 0x5408e8;
    f16 = 0.30000001192092896f;
    r8 = 0xffffffff;
    r7 = 0;
L_2377a4:
    t24 = *G<u8>(r4 + 0x370);
    r0 = t24;
    switch (t24) {
        case 0: goto L_2377d4;
        case 1: goto L_237810;
        case 2: goto L_237974;
        case 3: goto L_2379e8;
        case 4: goto L_237810;
        case 5: goto L_237810;
        case 6: goto L_237810;
        case 7: goto L_237810;
    }
    goto L_237bfc;
L_2377d4:
    t25 = *G<u32>(r4 + 0x14);
    r0 = t25;
    if (t25 == 0) {
        t26 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t26 | 1;
        r0 = t26 | 1;
    }
    t28 = *G<u32>(*G<u32>(r9) + 0x18);
    r0 = t28;
    if ((t28 + 1) != 0) goto L_237c08;
    t30 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_237bfc;
L_237810:
    t31 = *G<u32>(r4 + 0x36c);
    t33 = (u32)sub_2BAB70(*G<u32>(r5), t31);
    t34 = *G<u32>(r4 + 0x14);
    r1 = 0;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 == 0) {
        t35 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t35 & 0xfffffffe;
        r1 = t35 & 0xfffffffe;
    }
    *G<u32>(r4 + 0x14) = r0 + 1;
    *G<u32>(fr + 0) = r8;
    t37 = (u32)sub_2BAB60(*G<u32>(r4 + 0x36c), fr + 4, fr + 8, 0xffffffff, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t37;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t37 != 0) {
        t38 = *G<u8>(fr + 8);
        t40 = (u32)sub_2B3C88(*G<u16>(fr + 4), t38, 0, 0, f0, f1, 0, 0, f2, f3);
        t41 = *G<u16>(fr + 4);
        r1 = 0;
        r0 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t41 == 0x1c) {
            t43 = (u32)sub_2FE564(*G<u32>(r5), 0x21);
            r0 = t43;
            r1 = 0x21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t43 != 0) {
                t45 = *G<u32>(*G<u32>(r0 + 0x3f0) + 0x18);
                t46 = *G<u32>(t45 + 8);
                t47 = *G<u32>(t46);
                t48 = *G<u32>(t46 + 4);
                t49 = *G<u32>(t46 + 8);
                t50 = ((t48 != 0) ? (((t47 != 0) ? 1 : 0) + 1) : ((t47 != 0) ? 1 : 0));
                t51 = *G<u32>(t46 + 0xc);
                t52 = ((t49 != 0) ? (((t48 != 0) ? (t50 & 0xff) : t50) + 1) : ((t48 != 0) ? (t50 & 0xff) : t50));
                t53 = *G<u32>(t46 + 0x10);
                t54 = ((t51 != 0) ? (((t49 != 0) ? (t52 & 0xff) : t52) + 1) : ((t49 != 0) ? (t52 & 0xff) : t52));
                t55 = *G<u32>(t45 + 4);
                t56 = ((t53 != 0) ? (((t51 != 0) ? (t54 & 0xff) : t54) + 1) : ((t51 != 0) ? (t54 & 0xff) : t54));
                r0 = ((t53 != 0) ? (t56 & 0xff) : t56) | t55;
                r2 = t45;
                r1 = t55;
                r3 = t51;
                if ((((t53 != 0) ? (t56 & 0xff) : t56) | t55) != 0) {
                    t57 = *G<u32>(r4 + 0x36c);
                    t59 = (u32)sub_304050(*G<u32>(r5), t57, 1, 0, f0, f1);
                    *G<u32>(r4 + 0x36c) = r7;
                    return 1;
                }
            }
        }
        t60 = *G<u32>(r4 + 0x36c);
        t62 = (u32)sub_304050(*G<u32>(r5), t60, 1, 0, f0, f1);
        *G<u32>(r4 + 0x36c) = r7;
        t63 = (u32)sub_2B410C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t66 = (u32)sub_2BAAFC(*G<u32>(r5));
        r1 = 0;
        r0 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t67 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t67 - 1;
    r0 = t67 - 1;
    if (t67 == 1) {
        t68 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t68 | 1;
        r0 = t68 | 1;
    }
    *G<u8>(r4 + 0x370) = r7;
    goto L_2377a4;
L_237974:
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t70 = (u32)sub_30985C(*G<u32>(r5), 0x1c, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = t70;
    t71 = (u32)sub_21D4E8(t70);
    t72 = *G<u32>(fr + 0);
    t74 = (u32)sub_304050(*G<u32>(r5), t72, 1, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x370) = r7;
    r3 = 0;
    r0 = t74;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_2377a4;
L_2379e8:
    t76 = *G<u32>(*G<u32>(r10));
    *G<u32>(fr + 0) = t76;
    t77 = (u32)sub_26CAC4(t76, 0, 1, 2, f16, f1, 0, 0, f2, f3);
    t78 = (u32)sub_225A70();
    r0 = t78;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_237a14:
    t80 = (u32)sub_2DA458(*G<u32>(fr + 0), 2);
    r0 = t80;
    r1 = 0;
    r14 = 0;
    if (t80 == 0) goto L_237c18;
    t82 = (u32)sub_2FE564(*G<u32>(r5), 0x21);
    *G<u32>(fr + 4) = t82;
    r0 = t82;
    r1 = 0x21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t82 != 0) {
        *G<u8>(*G<u32>(fr + 4) + 0x3ee) = 1;
        t85 = (u32)sub_2B3C7C(*G<u32>(fr + 4), 1);
        r1 = 1;
        r0 = t85;
        r14 = 0;
    }
    t86 = *G<u32>(r11);
    *G<u32>(fr + 8) = t86;
    t87 = (u32)sub_307DC4(t86);
    *G<u32>(fr + 0xc) = *G<u32>(t87);
    *G<u32>(fr + 0x10) = *G<u32>(t87 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(t87 + 8);
    t92 = (u32)sub_307DB8(*G<u32>(fr + 8));
    *G<u32>(fr + 0x18) = *G<u32>(t92);
    *G<u32>(fr + 0x1c) = *G<u32>(t92 + 4);
    *G<u32>(fr + 0x20) = *G<u32>(t92 + 8);
    t96 = (u32)sub_320C24(0xc4, 0, 0, r3);
    if (t96 != 0) { t98 = (u32)sub_243DF0(t96); }
    *G<u32>(fr + 0x28) = ((t96 != 0) ? t98 : t96);
    t99 = (u32)sub_243810(((t96 != 0) ? t98 : t96), 0, 0, 0, 0.0f);
    t100 = (u32)sub_227004(0, 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x24) = t100;
    t102 = (u32)sub_26CAC4(*G<u32>(fr + 0), 0, 0, 2, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t104 = (u32)sub_226A28(*G<u32>(fr + 0x24));
    t106 = (u32)sub_26CAC4(*G<u32>(fr + 0), 0, 1, 2, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t106;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_237b10:
    t108 = (u32)sub_2DA458(*G<u32>(fr + 0), 2);
    r0 = t108;
    r1 = 0;
    r14 = 0;
    if (t108 == 0) goto L_237c2c;
    t110 = (u32)sub_226FB8(*G<u32>(fr + 0x24), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t112 = (u32)sub_243CB0(*G<u32>(fr + 0x28));
    t113 = *G<u32>(fr + 0x28);
    r0 = t113;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t113 != 0) {
        t114 = (u32)sub_321AB0(r0, 0, 0, r3);
        t115 = xr.r1;
        r0 = t114;
        r1 = t115;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t117 = (u32)sub_307D7C(*G<u32>(fr + 8), fr + 0xc);
    t119 = (u32)sub_307CFC(*G<u32>(fr + 8), fr + 0x18);
    t121 = (u32)sub_26CAC4(*G<u32>(fr + 0), 0, 0, 2, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t122 = *G<u32>(fr + 0x24);
    t124 = (u32)sub_304050(*G<u32>(r5), t122, 0, 0, 0.0f, 0.0f);
    r0 = t124;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_237b98:
    t126 = (u32)sub_2DA458(*G<u32>(fr + 0), 2);
    r0 = t126;
    r1 = 0;
    r14 = 0;
    if (t126 == 0) goto L_237c40;
    t127 = *G<u32>(fr + 4);
    *G<u8>(r4 + 0x370) = r7;
    r0 = t127;
    if (t127 != 0) {
        *G<u8>(*G<u32>(fr + 4) + 0x3ee) = r7;
        t130 = (u32)sub_2B3C7C(*G<u32>(fr + 4), 0);
        r0 = t130;
        r1 = 0;
        r14 = 0;
    }
    t131 = *G<u32>(r4 + 0x14);
    t132 = *G<u32>(r4 + 0xc);
    if (t131 == 0) { *G<u32>(r4 + 0xc) = ((t131 == 0) ? (t132 | 1) : t132); }
    r0 = ((t131 == 0) ? (t132 | 1) : t132);
    if ((((t131 == 0) ? (t132 | 1) : t132) & 8) != 0) {
        *G<u32>(r4 + 0xc) = (r0 & 0xffffff3f) | 0x310;
        r0 = (r0 & 0xffffff3f) | 0x310;
    }
L_237bfc:
    t133 = *G<u8>(r4 + 0x370);
    r0 = t133;
    if (t133 != 8) goto L_2377a4;
L_237c08:
    return 0;
L_237c18:
    t135 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t135;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_237a14;
L_237c2c:
    t137 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t137;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_237b10;
L_237c40:
    t139 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t139;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_237b98;
}

// 0x237c54: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24

// 0x237cc0: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_303084, sub_321AB0
GFUNC(0x237cc0, u32, sub_237CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{};
    t1 = *G<u32>(r0 + 0x35c);
    *G<u32>(r0) = 0x4cb84c;
    r2 = 0x4cb84c;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1, 0, 0, f2, f3);
        t13 = xr.s3;
        t12 = xr.s2;
        t11 = xr.s1;
        t10 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t10;
        f1 = t11;
        f2 = t12;
        f3 = t13;
    }
    t5 = *G<u32>(r4 + 0x36c);
    r1 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t9, 0, 0, 0);
}

// 0x237d20: machine-generated draft
GFUNC(0x237d20, u32, sub_237D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 3;
    return r0;
}

// 0x237d2c: machine-generated draft
// not decompiled yet: sub_2C6F90, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_317FC8, sub_31F1A0, sub_320C24

// 0x2383b8: machine-generated draft
GFUNC(0x2383b8, u32, sub_2383B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 1;
    return r0;
}

// 0x2383c4: machine-generated draft
GFUNC(0x2383c4, u32, sub_2383C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 2;
    return r0;
}

// 0x2383d0: machine-generated draft
// not decompiled yet: sub_2B3C6C, sub_2D8598, sub_301824, sub_309828, sub_320DD4
GFUNC(0x2383d0, u32, sub_2383D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2384c0{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0 + 0x36c) = r1;
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r5 = 0;
    r1 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t3 | 1;
        r2 = t3 | 1;
    }
    t4 = *G<u32>(r1 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 | 1;
        r1 = t5 | 1;
    }
    t6 = (u32)sub_309828(r4);
    t7 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x238554;
    t8 = (u32)sub_2D8598(r4 + 0x228, r4, t7, 0x238548, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t9 = *G<u8>(r4 + 0x22c);
    t10 = *G<u32>(r4 + 0x364);
    r0 = r4 + 0x228;
    r1 = t10;
    r2 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t11 = *G<u32>(r0);
        *G<u32>(r0) = (t11 & 0xfffffff9) | 1;
        r1 = (t11 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t13 = *G<u32>(r4 + 0x360);
    t14 = *G<u32>(t13 + 8);
    r0 = t14;
    r1 = t13;
    if (t14 != 0) {
        t15 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t15 | 1;
        r2 = t15 | 1;
    }
    t16 = *G<u32>(r1 + 0xc);
    r0 = t16;
    if (t16 != 0) {
        t17 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t17 | 1;
        r1 = t17 | 1;
    }
    t18 = (u32)sub_2B3C6C(r4 + 0x228);
    t19 = *G<u8>(r4 + 0x368);
    r0 = t19;
    r1 = 0;
    r14 = 0;
    if (t19 != 4) {
        r7 = 0x540948;
        r8 = 0x5408e8;
        r6 = 4;
    L_2384c0:
        cnd_2384c0 = (r0 & 0xff) == 0;
        r0 = r0 & 0xff;
        if (!(cnd_2384c0)) {
            r5 = ((r0 == 1) ? 1 : r5);
            if (r0 == 1) goto L_238524;
            r5 = ((r0 == 2) ? 2 : r5);
            if ((r0 == 2) || (r0 == 3)) goto L_238524;
            goto L_238528;
        }
        t20 = *G<u32>(r4 + 0x14);
        r0 = t20;
        if (t20 == 0) {
            t21 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t21 | 1;
            r0 = t21 | 1;
        }
        t23 = *G<u32>(*G<u32>(r7) + 0x18);
        r0 = t23;
        if ((t23 + 1) != 0) goto L_238540;
        t25 = (u32)sub_320DD4(*G<u32>(r8));
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_238528;
    L_238524:
        *G<u8>(r4 + 0x368) = r6;
    L_238528:
        t27 = (u32)sub_301824(*G<u32>(r4 + 0x36c), 0);
        t28 = *G<u8>(r4 + 0x368);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 != 4) goto L_2384c0;
    }
L_238540:
    return r5;
}

// 0x238568: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x238568, u32, sub_238568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cb870;
    return t1;
}

// 0x238580: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x238580, u32, sub_238580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x238f80: machine-generated draft
GFUNC(0x238f80, u32, sub_238F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x39c) = 1;
    return r0;
}

// 0x238f8c: machine-generated draft
// not decompiled yet: sub_2B6F94, sub_2B8700, sub_2B8798, sub_2C1BE0, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8, sub_3CB514, sub_3CBF9C
GFUNC(0x238f8c, u32, sub_238F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t100{}, t101{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t112{}, t113{}, t114{}, t115{}, t117{}, t118{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t34{}, t37{}, t43{}, t44{}, t45{}, t47{}, t48{}, t51{}, t54{}, t55{}, t57{}, t59{}, t60{}, t61{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t80{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t90{}, t91{}, t93{}, t94{}, t95{}, t98{}, t99{};
    float t10{}, t11{}, t12{}, t39{}, t40{}, t41{}, t42{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(r1 + 4);
    t3 = (u32)sub_317FC8(t1 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t7 = vcall(*G<u32>(t1 + 0x14), 4);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t13 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0xa, t2, t9, t10, *G<u32>(fr + 0), *G<u32>(fr + 4), t11, t12, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(t1 + 0x11c);
    r4 = r0;
    r7 = 0;
    r5 = r1;
    r6 = t1;
    r10 = t2;
    r11 = 0xa;
    r8 = 0;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    r1 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r7;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u32>(r4 + 0x35c);
    t18 = (u32)sub_2D8698(t17, 1);
    t20 = (u32)sub_2D9480(t17, 1);
    *G<u8>(t17 + 0x44) = 4;
    t21 = (u32)sub_2D95BC(t17, 0x13);
    *G<u32>(r4 + 0x3b0) = *G<u32>(r5 + 0xc);
    t23 = *G<u32>(r5 + 4);
    t25 = (u32)sub_2C1BE0(0, t23);
    r6 = t23;
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x530640;
    if (t25 == 8) goto L_2392a4;
    t27 = (u32)sub_2C1BE0(0, r6);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t27 == 9) goto L_2392a4;
    t28 = *G<u32>(r5 + 4);
    r0 = ((((u32)(u16)t28 - 0x26) <= 0x3c) ? (t28 + 0x4d) : t28);
    r1 = (u32)(u16)t28 - 0x26;
    r6 = ((((u32)(u16)t28 - 0x26) <= 0x3c) ? (u32)(u16)((((u32)(u16)t28 - 0x26) <= 0x3c) ? (t28 + 0x4d) : t28) : r6);
    if (((u32)(u16)t28 - 0x26) <= 0x3c) {
        t30 = (u32)sub_2C1BE0(0, r6);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t30 == 8) goto L_2392a4;
        t32 = (u32)sub_2C1BE0(0, r6);
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t32 == 9) goto L_2392a4;
    }
    r6 = 0x169;
L_2390d0:
    t34 = *G<u32>(*G<u32>(r4 + 0x368) + 0x14);
    t37 = vcallx(t34, 4, *G<u32>(*G<u32>(t34) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t42 = xr.s3;
    t41 = xr.s2;
    t40 = xr.s1;
    t39 = xr.s0;
    t43 = (u32)sub_2B8798(*G<u32>(r4 + 0x368), r6, 0, 0, t39, t40, 0, 0, t41, t42);
    t44 = *G<u32>(r4 + 0x368);
    t45 = (u32)sub_2D8698(t44, 1);
    t47 = (u32)sub_2D9480(t44, 1);
    *G<u8>(t44 + 0x44) = 4;
    t48 = (u32)sub_2D95BC(t44, 0x13);
    t51 = (u32)sub_2C1BE0(0, *G<u32>(r5 + 4));
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t44;
    if (t51 == 2) goto L_2392ac;
    t54 = (u32)sub_2C1BE0(0, *G<u32>(r5 + 4));
    if (t54 != 7) { t55 = *G<u32>(r5 + 4); }
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = ((t54 != 7) ? t55 : r6);
    if (t54 != 7) {
        t57 = (u32)sub_2C1BE0(0, r6);
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t57 != 8) {
            t59 = (u32)sub_2C1BE0(0, r6);
            r0 = t59;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t59 != 9) goto L_23929c;
        }
    }
    t60 = *G<u32>(r5 + 4);
    t61 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = r7;
    t63 = (u32)sub_3CBF9C(0, (u32)(u16)(t60 - 0x4d), fr + 0);
    t64 = *G<u32>(t61 + 0x14);
    t65 = *G<u32>(fr + 0);
    t68 = vcallx(t64, 4, *G<u32>(*G<u32>(t64) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = t65;
    t69 = (u32)sub_2B8700(fr + 8, 8, 7, 0x2393c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t70 = (u32)sub_2B6F94(t61, fr + 8, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t71 = (u32)sub_2D8698(t61, 1);
    t73 = (u32)sub_2D9480(t61, 1);
    *G<u8>(t61 + 0x44) = 4;
    t74 = (u32)sub_2D95BC(t61, 0x13);
    t75 = *G<u32>(r5 + 4);
    t76 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0) = r7;
    t78 = (u32)sub_3CB514(0, (u32)(u16)t75, fr + 0);
    t79 = *G<u32>(t76 + 0x14);
    t80 = *G<u32>(fr + 0);
    t83 = vcallx(t79, 4, *G<u32>(*G<u32>(t79) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = t80;
    t84 = (u32)sub_2B8700(fr + 0x18, 8, 7, 0x2393c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t85 = (u32)sub_2B6F94(t76, fr + 0x18, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t86 = (u32)sub_2D8698(t76, 1);
    t88 = (u32)sub_2D9480(t76, 1);
    *G<u8>(t76 + 0x44) = 4;
    t89 = (u32)sub_2D95BC(t76, 0x13);
    r0 = t89;
    r6 = t61;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t65;
    r4 = t76;
    r5 = t80;
L_23929c:
    return r0;
L_2392a4:
    r6 = 0x1a3;
    goto L_2390d0;
L_2392ac:
    t90 = *G<u32>(r5 + 4);
    t91 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = r7;
    t93 = (u32)sub_3CBF9C(0, (u32)(u16)t90, fr + 0);
    t94 = *G<u32>(t91 + 0x14);
    t95 = *G<u32>(fr + 0);
    t98 = vcallx(t94, 4, *G<u32>(*G<u32>(t94) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = t95;
    t99 = (u32)sub_2B8700(fr + 8, 8, 7, 0x2393c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t100 = (u32)sub_2B6F94(t91, fr + 8, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t101 = (u32)sub_2D8698(t91, 1);
    t103 = (u32)sub_2D9480(t91, 1);
    *G<u8>(t91 + 0x44) = 4;
    t104 = (u32)sub_2D95BC(t91, 0x13);
    t105 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0) = r7;
    t107 = (u32)sub_3CB514(0, (u32)(u16)(t90 + 0x4d), fr + 0);
    t108 = *G<u32>(t105 + 0x14);
    t109 = *G<u32>(fr + 0);
    t112 = vcallx(t108, 4, *G<u32>(*G<u32>(t108) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = t109;
    t113 = (u32)sub_2B8700(fr + 0x18, 8, 7, 0x2393c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t114 = (u32)sub_2B6F94(t105, fr + 0x18, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t115 = (u32)sub_2D8698(t105, 1);
    t117 = (u32)sub_2D9480(t105, 1);
    *G<u8>(t105 + 0x44) = 4;
    t118 = (u32)sub_2D95BC(t105, 0x13);
    return t118;
}

// 0x2393d4: machine-generated draft
// not decompiled yet: sub_132A44, sub_2B320C, sub_2B3508, sub_2B3A2C, sub_2D73D0, sub_2D7630, sub_2D8BD8, sub_320C24, sub_321AB0
GFUNC(0x2393d4, u32, sub_2393D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t6{}, t8{}, t9{};
    float t4{};
    bool cnd_239478{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_132A44(*G<u32>(0x540d80), 0x38, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t4 = xr.s1;
    t5 = *G<u32>(r0 + 0x3ac);
    t6 = ((t5 != 3) ? (((t5 == 3) ? 0 : t5) + 1) : ((t5 == 3) ? 0 : t5));
    *G<u32>(r0 + 0x3ac) = t6;
    t8 = (u32)sub_2D7630(*G<u32>(r0 + 0x3a4), r0, 0, 0, 0.0f, t4);
    t9 = *G<u32>(r0 + 0x3a4);
    t10 = *G<u8>(t9 + 8);
    *G<u8>(t9 + 8) = t10 | 2;
    *G<u32>(r0 + 0x3a4) = 0;
    t11 = *G<u32>(r0 + 0x3a0);
    r4 = r0;
    r2 = 0;
    r1 = t10 | 2;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_321AB0(r0, 0, 0, r3);
        t13 = xr.r1;
        *G<u32>(r4 + 0x3a0) = r5;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) & 0xffffffdf;
    t15 = *G<u32>(r4 + 0x3ac);
    r0 = t15;
    r2 = 0x42dc;
    r5 = 0x49bc48;
    if (t15 == 0) goto L_23950c;
    if (r0 == 1) goto L_239538;
    if (r0 == 2) goto L_239568;
    cnd_239478 = r0 == 3;
    r0 = r2;
    if (cnd_239478) goto L_239598;
    t16 = (u32)sub_320C24(r0, 0, 0, r3);
    t17 = xr.r1;
    if (t16 != 0) { *G<u32>(fr + 0) = r5; }
    r0 = t16;
    r1 = ((t16 != 0) ? (fr + 0) : t17);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_23949c;
L_239498:
    t18 = (u32)sub_2B3A2C(r0, r1, 0, r3, f0);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_23949c:
    *G<u32>(r4 + 0x3a0) = r0;
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x38c);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x390);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x394);
    t22 = *G<u32>(r4 + 0x3a0);
    t23 = *G<u32>(t22);
    *G<u32>(fr + 0) = fr + 4;
    t24 = *G<u32>(r4 + 0x378);
    t26 = (u32)sub_2B3508(r4, t23, t22, t24, *G<float>(r4 + 0x398), 0.0f, *G<u32>(fr + 0));
    t27 = *G<u32>(r4 + 0x3a4);
    t29 = (u32)sub_2D73D0(t27, *G<u32>(r4 + 0x384), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = *G<u32>(*G<u32>(r4 + 0x3a4) + 0xe0);
    t32 = *G<u32>(t31);
    r1 = 0;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t32;
    if (t32 == 0) goto L_2395d0;
    t33 = *G<u8>(r4 + 0x22c);
    r1 = t33;
    r0 = r4 + 0x228;
    if (t33 == 1) goto L_2395bc;
    goto L_2395d0;
L_23950c:
    t34 = (u32)sub_320C24(r2, 0, 0, r3);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 == 0) goto L_23949c;
    *G<u32>(fr + 0x10) = r5;
    t36 = (u32)sub_2B3A2C(r0, fr + 0x10, 0, r3, f0);
    r1 = 0;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23949c;
L_239538:
    t37 = (u32)sub_320C24(r2, 0, 0, r3);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_23949c;
    *G<u32>(fr + 0x10) = 0x49bc5c;
    t39 = (u32)sub_2B3A2C(r0, fr + 0x10, 0, r3, f0);
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23949c;
L_239568:
    t40 = (u32)sub_320C24(r2, 0, 0, r3);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_23949c;
    *G<u32>(fr + 0x10) = 0x49bc70;
    t42 = (u32)sub_2B3A2C(r0, fr + 0x10, 0, r3, f0);
    r1 = 0;
    r0 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23949c;
L_239598:
    t43 = (u32)sub_320C24(r0, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_23949c;
    *G<u32>(fr + 0x10) = 0x49bc84;
    r1 = fr + 0x10;
    goto L_239498;
L_2395bc:
    *G<u32>(r0 + 0xa4) = r5;
    t45 = *G<u32>(r0);
    *G<u32>(r0) = (t45 & 0xfffffff9) | 1;
    r1 = (t45 & 0xfffffff9) | 1;
L_2395d0:
    t46 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = t46 | 8;
    t48 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x388), ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : (t46 | 8))));
    t49 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = ((r5 == 0) ? (t49 | 0x10) : (t49 & 0xffffffef));
    t50 = (u32)sub_2B320C(r4, 0, 0, 0, f0, f1);
    return t50;
}

// 0x239634: machine-generated draft
// not decompiled yet: sub_2B6F94, sub_2B8700, sub_2B8798, sub_2C1BE0, sub_2D5454, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D9914, sub_2DA4B4, sub_317FC8
GFUNC(0x239634, u32, sub_239634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t44{}, t46{}, t48{}, t5{}, t50{}, t52{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t74{}, t79{}, t8{}, t81{}, t82{}, t84{}, t85{}, t87{}, t88{}, t89{};
    float t75{}, t76{}, t77{}, t78{};
    bool cnd_2398fc{}, cnd_2399a0{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x37c);
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_2D9914(t1, 0x239a2c, 0x239a34, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t3 = (u32)sub_2D9480(t2, 1);
    *G<u8>(t2 + 0x44) = 4;
    t4 = (u32)sub_2D95BC(t2, 0x13);
    *G<u32>(r0 + 0x35c) = t2;
    t5 = *G<u32>(r0 + 0x37c);
    *G<u32>(fr + 0) = 1;
    t6 = (u32)sub_2D9914(t5, 0x239a38, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t7 = (u32)sub_2B8798(t6, 0x168, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2D8698(t6, 1);
    t10 = (u32)sub_2D9480(t6, 1);
    *G<u8>(t6 + 0x44) = 4;
    t11 = (u32)sub_2D95BC(t6, 0x13);
    *G<u32>(fr + 0) = 1;
    t12 = (u32)sub_2D9914(t5, 0x239a48, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x360) = t12;
    t13 = *G<u32>(r0 + 0x37c);
    *G<u32>(fr + 0) = 1;
    t14 = (u32)sub_2D9914(t13, 0x239a54, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x364) = t14;
    t15 = *G<u32>(r0 + 0x37c);
    *G<u32>(fr + 0) = 1;
    t16 = (u32)sub_2D9914(t15, 0x239a60, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x368) = t16;
    t17 = *G<u32>(r0 + 0x380);
    *G<u32>(fr + 0) = 1;
    t18 = (u32)sub_2D9914(t17, 0x239a70, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t19 = (u32)sub_2B8798(t18, 0xba, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2D8698(t18, 1);
    t22 = (u32)sub_2D9480(t18, 1);
    *G<u8>(t18 + 0x44) = 3;
    t23 = (u32)sub_2D95BC(t18, 0x13);
    *G<u32>(fr + 0) = 1;
    t24 = (u32)sub_2D9914(t17, 0x239a80, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x36c) = t24;
    t25 = *G<u32>(r0 + 0x380);
    *G<u32>(fr + 0) = 1;
    t26 = (u32)sub_2D9914(t25, 0x239a8c, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t27 = (u32)sub_2B8798(t26, 0x17b, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2D8698(t26, 1);
    t30 = (u32)sub_2D9480(t26, 1);
    *G<u8>(t26 + 0x44) = 3;
    t31 = (u32)sub_2D95BC(t26, 0x13);
    *G<u32>(fr + 0) = 1;
    t32 = (u32)sub_2D9914(t25, 0x239a98, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x370) = t32;
    t33 = *G<u32>(r0 + 0x380);
    *G<u32>(fr + 0) = 1;
    t34 = (u32)sub_2D9914(t33, 0x239aa4, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t35 = (u32)sub_2B8798(t34, 0x177, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_2D8698(t34, 1);
    t38 = (u32)sub_2D9480(t34, 1);
    *G<u8>(t34 + 0x44) = 3;
    t39 = (u32)sub_2D95BC(t34, 0x13);
    *G<u32>(fr + 0) = 1;
    t40 = (u32)sub_2D9914(t33, 0x239ab0, 0x239a34, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x374) = t40;
    r6 = r0;
    r5 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 0;
    r7 = 0x530640;
    r0 = t40;
L_239888:
    t42 = (u32)sub_2C1BE0(0, r4);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t42 != 7) {
        t44 = (u32)sub_2C1BE0(0, r4);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t44 != 2) {
            t46 = (u32)sub_2C1BE0(0, r4);
            r0 = t46;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t46 != 8) {
                t48 = (u32)sub_2C1BE0(0, r4);
                r0 = t48;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t48 != 9) goto L_2398fc;
            }
        }
    }
    r5 = r5 + 1;
L_2398fc:
    cnd_2398fc = (r4 + 1) <= 0x2c8;
    r4 = r4 + 1;
    if (cnd_2398fc) goto L_239888;
    f0 = u2f(r5);
    r4 = 0;
    f16 = (float)r5;
    r5 = 0;
L_239918:
    t50 = (u32)sub_2C1BE0(0, r4);
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t50 != 7) {
        t52 = (u32)sub_2C1BE0(0, r4);
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t52 != 2) {
            t54 = (u32)sub_2C1BE0(0, r4);
            r0 = t54;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t54 != 8) {
                t56 = (u32)sub_2C1BE0(0, r4);
                r0 = t56;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t56 != 9) goto L_2399a0;
            }
        }
    }
    t58 = (u32)sub_2DA4B4(0, r4);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t58 != 0) ? (r5 + 1) : r5);
L_2399a0:
    cnd_2399a0 = (r4 + 1) <= 0x2c8;
    r4 = r4 + 1;
    if (cnd_2399a0) goto L_239918;
    t59 = *G<u32>(r6 + 0x370);
    t60 = *G<u32>(t59 + 0x14);
    t63 = vcallx(t60, 4, *G<u32>(*G<u32>(t60) + 0x10), r2, r3, u2f(r5), 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0) = u2f(ftou((float)r5));
    t64 = (u32)sub_2B8700(fr + 0x18, 8, 7, 0x239abc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t65 = (u32)sub_2B6F94(t59, fr + 0x18, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t66 = (u32)sub_2D8698(t59, 1);
    t68 = (u32)sub_2D9480(t59, 1);
    *G<u8>(t59 + 0x44) = 4;
    t69 = (u32)sub_2D95BC(t59, 0x13);
    f0 = (float)r5 / f16;
    r4 = t59;
    r0 = t69;
    f17 = (float)r5;
    r1 = 0;
    f18 = u2f(ftou((float)r5));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_239ac4;
L_239ac4:
    t70 = *G<u32>(r6 + 0x374);
    t71 = *G<u32>(t70 + 0x14);
    t74 = vcallx(t71, 4, *G<u32>(*G<u32>(t71) + 0x10), r2, r3, f0 * 100.0f, 100.0f, *G<u32>(fr + 0));
    t78 = xr.s3;
    t77 = xr.s2;
    t76 = xr.s1;
    t75 = xr.s0;
    *G<float>(fr + 8) = u2f(ftou((f0 * 100.0f)));
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t79 = (u32)sub_317FC8(t70 + 0x18, 0, 0, fr + 0xc, t75, t76, 0, 0, t77, t78);
    t81 = (u32)sub_2D5454(t70 + 0x18, *G<u32>(t70 + 0x14), 0x1a0, fr + 8, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t82 = *G<u8>(t70 + 0x11c);
    r4 = t70;
    r0 = t82;
    r1 = 0;
    f16 = u2f(ftou((f0 * 100.0f)));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x1a0;
    r5 = fr + 8;
    if (t82 != 0) {
        t84 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t84;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t85 = (u32)sub_2D8698(r4, 1);
    t87 = (u32)sub_2D9480(r4, 1);
    t88 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    t89 = (u32)sub_2D95BC(r4, 0x13);
    return t89;
}

// 0x239b88: machine-generated draft
// not decompiled yet: sub_2B320C, sub_2D72E0
GFUNC(0x239b88, u32, sub_239B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t2{};
    t2 = (u32)sub_2D72E0(*G<u32>(r0 + 0x3a4));
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 >= (s32)0) {
        return sub_2B320C(r4, r1, r2, r3, f0, f1);
    }
    return r0;
}

// 0x239bb0: machine-generated draft
// not decompiled yet: sub_2D8BD8, sub_2E88E0, sub_2E9750, sub_2E9824, sub_317A5C
GFUNC(0x239bb0, u32, sub_239BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t22{}, t25{}, t29{}, t3{}, t32{}, t36{}, t39{}, t43{}, t5{};
    float t16{}, t21{}, t35{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 0x54) = ((r1 & 0xffffff00) & 0xffff00ff) | 0x100;
    *G<u32>(fr + 0x44) = 0xb16d0800;
    *G<u32>(fr + 0x48) = 0x239e4c;
    *G<u32>(fr + 0x4c) = 0x4000;
    *G<u32>(fr + 0x50) = 0x3000000 | (((r2 & 0xff0000) & 0xff00ffff) & 0xffffff);
    *G<u32>(fr + 0x30) = 0xb16d0800;
    *G<u32>(fr + 0x34) = 0x239e64;
    *G<u32>(fr + 0x38) = 0x5800;
    *G<u32>(fr + 0x3c) = ((0x10000 | ((0 | (r6 & 0xff0000)) & 0xff00ffff)) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x40) = 0x100 | ((r7 & 0xffffff00) & 0xffff00ff);
    *G<u32>(fr + 0x1c) = 0xb16d0800;
    *G<u32>(fr + 0x20) = 0x239e74;
    *G<u32>(fr + 0x24) = 0x5800;
    *G<u32>(fr + 0x28) = ((((r12 & 0xff0000) & 0xff00ffff) | 0x10000) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x2c) = ((0 | (r5 & 0xffffff00)) & 0xffff00ff) | 0x100;
    t1 = (u32)sub_2E88E0(r0, fr + 0x44, 0, 0x5800);
    *G<u32>(r0 + 0x37c) = t1;
    t2 = (u32)sub_2D8BD8(t1, 0);
    t3 = *G<u32>(r0 + 0x37c);
    t5 = (u32)sub_2E9824(*G<u32>(t3 + 4), 0x239e84, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t5 + 0xb7) = *G<u8>(t5 + 0xb7) & 0xfe;
    t10 = *G<u32>(t3 + 4);
    *G<u8>(t10 + 0x1cf) = *G<u8>(t10 + 0x1cf) | 4;
    t12 = (u32)sub_2E88E0(r0, fr + 0x30, 0, 0);
    *G<u32>(r0 + 0x380) = t12;
    t13 = (u32)sub_2D8BD8(t12, 0);
    t14 = (u32)sub_2E88E0(r0, fr + 0x1c, 0, 0);
    *G<u32>(r0 + 0x384) = t14;
    t15 = (u32)sub_2D8BD8(t14, 0);
    t16 = *G<float>(r0 + 0x37c);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<float>(fr + 0x10) = t16;
    *G<u32>(fr + 0x14) = 0;
    t18 = (u32)sub_2E9824(*G<u32>(f2u(t16) + 4), 0x239ea0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = xr.s3;
    *G<u32>(fr + 0x14) = t18;
    t22 = (u32)sub_2E9750(fr + 0x5c, fr + 8);
    *G<float>(fr + 0x64) = -0.30000001192092896f;
    *G<u32>(fr + 8) = 0x4c7618;
    *G<float>(fr + 0x10) = t16;
    *G<u32>(fr + 0x14) = 0;
    t25 = (u32)sub_2E9824(*G<u32>(f2u(t16) + 4), 0x239ea0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t21);
    *G<u32>(fr + 0x14) = t25;
    t29 = (u32)sub_317A5C(fr + 8, fr + 0x5c);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<float>(fr + 8) = t16;
    *G<u32>(fr + 0xc) = 0;
    t32 = (u32)sub_2E9824(*G<u32>(f2u(t16) + 4), 0x239eac, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = xr.s3;
    *G<u32>(fr + 0xc) = t32;
    t36 = (u32)sub_2E9750(fr + 0x5c, fr + 0);
    *G<float>(fr + 0x64) = 0.10000000149011612f;
    *G<u32>(fr + 0) = 0x4c7618;
    *G<float>(fr + 8) = t16;
    *G<u32>(fr + 0xc) = 0;
    t39 = (u32)sub_2E9824(*G<u32>(f2u(t16) + 4), 0x239eac, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t35);
    *G<u32>(fr + 0xc) = t39;
    t43 = (u32)sub_317A5C(fr + 0, fr + 0x5c);
    return t43;
}

// 0x239eb4: machine-generated draft
// not decompiled yet: sub_23A154, sub_2EA104, sub_2EE220, sub_2EE344, sub_303F0C, sub_303F58, sub_304050, sub_304378, sub_304448, sub_305C8C, sub_307B84, sub_30985C, sub_320AB0
GFUNC(0x239eb4, u32, sub_239EB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_239eb4{};
    const Frame fr(216);   // 216 bytes of locals
    t2 = (u32)sub_320AB0(*G<u32>(0x540af8));
    cnd_239eb4 = ((t2 != 0x3c) ? 0 : ((t2 == 0x3c) ? 1 : r4)) != 0;
    r6 = 0x540af8;
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r4 = ((t2 != 0x3c) ? 0 : ((t2 == 0x3c) ? 1 : r4));
    if (!(cnd_239eb4)) {
        t4 = (u32)sub_305C8C(*G<u32>(r6), 0x3c);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_30985C(*G<u32>(0x540a10), 0x43, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t7 = (u32)sub_307B84(fr + 8, 0, 1);
    t8 = (u32)sub_304448(fr + 8);
    *G<float>(fr + 0xb0) = 168.0f;
    *G<float>(fr + 0xb4) = 35.0f;
    *G<float>(fr + 0xb8) = 0.0f;
    *G<float>(fr + 0xa4) = 168.0f;
    *G<float>(fr + 0xa8) = 35.0f;
    *G<float>(fr + 0xac) = 1000.0f;
    t9 = (u32)sub_304378(fr + 8, fr + 0xa4, fr + 0xb0, 0x5b8c20);
    t11 = (u32)sub_23A154(t6);
    t13 = (u32)sub_304050(*G<u32>(0x540a10), t6, 1, 0, 0.0f, 0.0f);
    t14 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2EA104(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_303F0C();
    t17 = (u32)sub_2EE344(fr + 8);
    t18 = (u32)sub_2EE220(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    r0 = (u32)(s32)(s8)r4;
    r7 = 0x540a10;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r5 = t6;
    f16 = 0.5f;
    if ((u32)(s32)(s8)r4 == 0) {
        t20 = (u32)sub_305C8C(*G<u32>(r6), 0x1e);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23a000: machine-generated draft
// not decompiled yet: sub_2D5454, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x23a000, u32, sub_23A000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t3{}, t31{}, t35{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t7{};
    float t10{}, t11{}, t12{}, t27{}, t28{}, t29{}, t30{}, t37{}, t38{}, t39{}, t40{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x10c);
    t2 = *G<u32>(r0 + 0x110);
    t3 = *G<u32>(t2 + (r1 << 3));
    t4 = *G<u32>(t3 + 0x14);
    t7 = vcallx(t4, 4, *G<u32>(*G<u32>(t4) + 0x10), (4 + ((r2 + (r2 << 1)) << 3)) + t1, t1, f0, f1);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 0x10) = *G<u32>(((4 + ((r2 + (r2 << 1)) << 3)) + t1) + 0x10);
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t13 = (u32)sub_317FC8(t3 + 0x18, 0, 0, 0, t9, t10, 0, 0, t11, t12);
    t15 = (u32)sub_2D5454(t3 + 0x18, *G<u32>(t3 + 0x14), 0xbb, fr + 0x10, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = *G<u8>(t3 + 0x11c);
    r3 = 0;
    r0 = t16;
    r6 = t2 + (r1 << 3);
    r5 = (4 + ((r2 + (r2 << 1)) << 3)) + t1;
    r4 = t3;
    r14 = 0;
    r7 = fr + 0x10;
    r8 = 0xbb;
    r9 = 0;
    r2 = 0;
    r1 = 0;
    if (t16 != 0) {
        t18 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x44) = 3;
    t19 = (u32)sub_2D95BC(r4, 0x13);
    t20 = (u32)sub_2D9480(r4, 1);
    t21 = *G<u32>(r6 + 4);
    t25 = vcall(*G<u32>(t21 + 0x14), 4);
    t30 = xr.s3;
    t29 = xr.s2;
    t28 = xr.s1;
    t27 = xr.s0;
    t26 = *G<u32>(r5 + 4);
    t31 = (u32)sub_317FC8(t21 + 0x18, 0, 0, 0, t27, t28, 0, 0, t29, t30);
    t35 = vcall(*G<u32>(t21 + 0x14), 4);
    t40 = xr.s3;
    t39 = xr.s2;
    t38 = xr.s1;
    t37 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t41 = (u32)sub_2D97B8(t21 + 0x18, *G<u32>(t21 + 0x14), 0xa, t26, t37, t38, *G<u32>(fr + 0), *G<u32>(fr + 4), t39, t40, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t42 = *G<u8>(t21 + 0x11c);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t21;
    r6 = 0;
    r5 = t26;
    r10 = 0xa;
    r7 = 0;
    r8 = 0;
    if (t42 != 0) {
        t44 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x44) = 3;
    t45 = (u32)sub_2D95BC(r4, 0x13);
    t46 = (u32)sub_2D9480(r4, 1);
    return t46;
}

// 0x23a154: machine-generated draft
// not decompiled yet: sub_2D7314, sub_2D8BD8, sub_2F5220, sub_2FE548, sub_303084, sub_303094, sub_303E90, sub_304688, sub_3095D4, sub_309828, sub_320DD4
GFUNC(0x23a154, u32, sub_23A154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t5{}, t6{}, t7{}, t9{};
    float t18{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_309828(r0);
    t3 = *G<u32>(*G<u32>(r0 + 0x3a4) + 0xe0);
    t4 = *G<u32>(t3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t4;
    r0 = t3;
    if (t4 != 0) {
        t5 = *G<u8>(r4 + 0x22c);
        r1 = t5;
        r0 = r4 + 0x228;
        if (t5 == 1) {
            *G<u32>(r0 + 0xa4) = r5;
            t6 = *G<u32>(r0);
            *G<u32>(r0) = (t6 & 0xfffffff9) | 1;
            r1 = (t6 & 0xfffffff9) | 1;
        }
    }
    t7 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = t7 | 8;
    t9 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x388), ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : (t7 | 8))));
    t10 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = ((r5 == 0) ? (t10 | 0x10) : (t10 & 0xffffffef));
    r0 = t10;
    r1 = ((r5 == 0) ? (t10 | 0x10) : (t10 & 0xffffffef));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x540a10;
    r8 = 0x5b1d60;
    r10 = 0x540948;
    r11 = 0x5408e8;
    r7 = 0;
L_23a1e4:
    t11 = *G<u8>(r4 + 0x39c);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_2F5220(0, 0, 0, 0, 0.10000000149011612f);
        t13 = *G<u32>(r9);
        t14 = (u32)sub_303094(t13, 9);
        if (t14 != 0) { t15 = (u32)sub_303084(0, t14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if (t14 != 0) { t16 = xr.r1; }
        t17 = *G<u32>(r4 + 0x3a8);
        r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? t13 : t14));
        r1 = ((t14 != 0) ? t16 : t14);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t13;
        r4 = t17;
        if (t17 == 0) goto L_23a358;
        t18 = subf_2E658C(r4, 0, 0, 0, f0);
        return sub_2FE548(*G<u32>(r4 + 0x30), 2, 0, 0, t18, 0.0f, 0, 0, 0.5f, 0.0f);
    }
    t20 = *G<u32>(r4 + 0x3b0);
    r5 = t20;
    if (t20 != 0) {
        t22 = (u32)sub_303094(*G<u32>(r9), 9);
        r0 = t22;
        r1 = 9;
        r2 = 0;
        r14 = 0;
        r6 = t22;
        if (t22 != 0) goto L_23a2e0;
    } else {
        t23 = *G<u32>(r8);
        r0 = t23;
        if (t23 == 0) goto L_23a31c;
        *G<u32>(r8) = r7;
        t24 = *G<u32>(r9);
        t25 = (u32)sub_303094(t24, 9);
        if (t25 != 0) { t26 = (u32)sub_303084(0, t25, 0, r3, f0, f1, 0, 0, f2, f3); }
        if (t25 != 0) { t27 = xr.r1; }
        r5 = t24;
        r1 = ((t25 != 0) ? t27 : t25);
        r0 = ((t25 != 0) ? t26 : ((t25 != 0) ? t24 : t25));
        r2 = 0;
        r14 = 0;
        goto L_23a31c;
    }
    t29 = (u32)sub_303E90(*G<u32>(r9), 9);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t31 = (u32)sub_304688(*G<u32>(r9), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t32 = xr.r1;
    *G<u32>(r8) = r7;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t31;
L_23a2e0:
    t33 = *G<u32>(r8);
    r0 = t33;
    if (t33 != r5) {
        *G<u32>(r8) = r5;
        t34 = (u32)sub_2D7314(r6, 0, r2, r3, f0, f1);
        *G<u8>(r6 + 0x399) = r7;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t35 = (u32)sub_3095D4(r6, r5, r7, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t36 = xr.r1;
        r0 = t35;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_23a31c:
    t37 = *G<u32>(r4 + 0x14);
    r0 = t37;
    if (t37 == 0) {
        t38 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t38 | 1;
        r0 = t38 | 1;
    }
    t40 = *G<u32>(*G<u32>(r10) + 0x18);
    r0 = t40;
    if ((t40 + 1) == 0) {
        t42 = (u32)sub_320DD4(*G<u32>(r11));
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_23a1e4;
    }
L_23a358:
    return r0;
}

// 0x23a37c: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x23a37c, u32, sub_23A37C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cb894;
    *G<u8>(t1 + 0x39c) = 0;
    *G<u32>(t1 + 0x3a0) = 0;
    *G<u32>(t1 + 0x3a8) = 0;
    *G<u32>(t1 + 0x3ac) = 0;
    *G<u32>(t1 + 0x3b0) = 0;
    *G<u32>(0x540a80) = 0;
    return t1;
}

// 0x23a3b8: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_2FF170, sub_321AB0, sub_322B4C
GFUNC(0x23a3b8, u32, sub_23A3B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t10{};
    *G<u32>(r0) = 0x4cb894;
    t2 = (u32)sub_322B4C(*G<u32>(r0 + 0x378), 0, 0, r3);
    t3 = *G<u32>(r0 + 0x3a0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_321AB0(r0, 0, 0, r3);
        t5 = xr.r1;
        *G<u32>(r4 + 0x3a0) = r5;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x3a8);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r4 + 0x3a8) = r5;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    *G<u32>(0x540a80) = 0x34;
    t11 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x23a430: machine-generated draft
// not decompiled yet: sub_2B9278, sub_2D6818, sub_2D698C, sub_2D6C7C, sub_2D6FE0, sub_2D8598, sub_2E3FBC, sub_2ED7D4, sub_303084, sub_303094, sub_304688, sub_309828, sub_320DD4
GFUNC(0x23a430, u32, sub_23A430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t6{}, t7{}, t8{}, t9{};
    float t29{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D6FE0();
    *G<u32>(r0 + 0x460) = 0;
    t2 = *G<u32>(r0 + 0x35c);
    t3 = *G<u32>(t2 + 8);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t4 | 1;
        r2 = t4 | 1;
    }
    t5 = *G<u32>(r1 + 0xc);
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t6 | 1;
        r1 = t6 | 1;
    }
    t7 = (u32)sub_309828(r4);
    t8 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x23a6e0;
    t9 = (u32)sub_2D8598(r4 + 0x228, r4, t8, 0x23a6d4, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x30c) = 0x325614;
    *G<u32>(r4 + 0x310) = r4;
    t10 = *G<u8>(r4 + 0x22c);
    t11 = *G<u32>(r4 + 0x364);
    r0 = r4 + 0x228;
    r1 = t11;
    r2 = t10;
    r3 = 0;
    r14 = 0;
    if (t10 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t12 = *G<u32>(r0);
        *G<u32>(r0) = (t12 & 0xfffffff9) | 1;
        r1 = (t12 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t14 = *G<u32>(r4 + 0x360);
    t15 = *G<u32>(t14 + 8);
    r0 = t15;
    r1 = t14;
    if (t15 != 0) {
        t16 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t16 | 1;
        r2 = t16 | 1;
    }
    t17 = *G<u32>(r1 + 0xc);
    r0 = t17;
    if (t17 != 0) {
        t18 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t18 | 1;
        r1 = t18 | 1;
    }
    t19 = *G<u32>(r4 + 0x460);
    t21 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
    r7 = 0x540a10;
    r5 = t19;
    r1 = 0x10;
    r0 = t21;
    r2 = 0;
    r14 = 0;
    if (t21 != 0) {
        *G<u32>(r0 + 0x41c) = r5;
        t22 = (u32)sub_2E3FBC(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t24 = (u32)sub_304688(*G<u32>(r7), 0x10, r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t25 = xr.r1;
        r0 = t24;
        r3 = 0;
        r2 = 0;
        r1 = t25;
        r14 = 0;
    }
    r8 = 0x51be00;
    r9 = 0x540948;
    r10 = 0x5408e8;
    f17 = 0.05999999865889549f;
    f16 = 0.5f;
L_23a57c:
    t26 = *G<u8>(r4 + 0x44c);
    r0 = t26;
    if (t26 != 1) {
        if (r0 != 2) {
            if (r0 != 3) goto L_23a65c;
            goto L_23a6a0;
        }
        t27 = *G<u32>(r4 + 0x454);
        r0 = t27;
        if ((s32)t27 >= (s32)0) {
            t28 = *G<u32>(r4 + 0x460);
            *G<u32>(r4 + 0x460) = r0;
            t29 = f16 + (float)(s32)(((s32)(r0 - t28) <= (s32)0) ? (0 - (r0 - t28)) : (r0 - t28)) * f17;
            t30 = (u32)sub_2B9278(r0, 0, 0, 0, t29, (float)(s32)(((s32)(r0 - t28) <= (s32)0) ? (0 - (r0 - t28)) : (r0 - t28)), 0, 0, f2, f3);
            t31 = (u32)sub_2D6C7C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t32 = *G<u32>(r4 + 0x454);
            t34 = (u32)sub_303094(*G<u32>(r7), 0x10);
            r1 = 0x10;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t32;
            if (t34 != 0) {
                *G<u32>(r0 + 0x41c) = r5;
                t35 = (u32)sub_2E3FBC(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t35;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0) = r6;
                *G<u32>(fr + 4) = r6;
                t37 = (u32)sub_304688(*G<u32>(r7), 0x10, r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t38 = xr.r1;
                r0 = t37;
                r3 = 0;
                r2 = 0;
                r1 = t38;
                r14 = 0;
            }
        }
        *G<u8>(r4 + 0x44c) = r6;
        t39 = *G<u32>(r4 + 0x14);
        r0 = t39;
        if (t39 != 0) goto L_23a65c;
    } else {
        *G<u8>(r4 + 0x44c) = r6;
        t40 = *G<u32>(r4 + 0x14);
        r0 = t40;
        if (t40 != 0) goto L_23a65c;
    }
    t41 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t41 | 1;
    r0 = t41;
    r1 = t41 | 1;
L_23a65c:
    t43 = (u32)sub_2ED7D4(*G<u32>(r8), 0, 0, r3, 0.0f, f1);
    t44 = (u32)sub_2D698C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_2D6818(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = *G<u32>(*G<u32>(r9) + 0x18);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t47 + 1) != 0) goto L_23a6c8;
    t49 = (u32)sub_320DD4(*G<u32>(r10));
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23a57c;
L_23a6a0:
    t50 = *G<u32>(r7);
    t51 = (u32)sub_303094(t50, 0x10);
    if (t51 != 0) { t52 = (u32)sub_303084(0, t51, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t51 != 0) { t53 = xr.r1; }
    t54 = *G<u32>(r4 + 0x368);
    *G<u32>(r4 + 0x320) = t54;
    *G<u32>(r4 + 0x368) = r6;
    r5 = t50;
    r1 = ((t51 != 0) ? t53 : t51);
    r0 = t54;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 0x320;
L_23a6c8:
    return r0;
}

// 0x23a708: machine-generated draft
// not decompiled yet: sub_2B2E54
GFUNC(0x23a708, u32, sub_23A708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2B2E54(r0, r1, 0, 1);
    *G<u32>(t1 + 0x460) = 0;
    *G<u32>(t1) = 0x4cb8b8;
    return t1;
}

// 0x23a730: machine-generated draft
// not decompiled yet: sub_2B2D90, sub_321AB0
GFUNC(0x23a730, u32, sub_23A730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2B2D90(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x23a740: machine-generated draft
// not decompiled yet: sub_2BBC80, sub_2D4A18, sub_2DB1C0, sub_2DBB34, sub_2EDB04, sub_2EDB7C, sub_2F4CF8, sub_2F9778, sub_2F984C, sub_303FB4, sub_3041FC, sub_306494, sub_30788C, sub_3078A0, sub_307DD0, sub_308C28, sub_308CEC, sub_309330
GFUNC(0x23a740, u32, sub_23A740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t4{}, t6{}, t7{}, t8{};
    float t15{}, t30{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_2F984C(t1, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t3 = *G<u32>(r0 + 0x14);
    t4 = (u32)sub_308C28(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_308CEC(r0 + 0x10, 0);
    t7 = (u32)sub_2BBC80(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_303FB4(0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_309330(r0 + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t10);
    *G<u32>(fr + 8) = *G<u32>(t10 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(t10 + 8);
    t14 = (u32)sub_3078A0(r0 + 0x28, fr + 4);
    t15 = subf_2DBB10(t3);
    t16 = (u32)sub_3041FC(r0 + 0x28, 0, 0, 0, 1.0f + t15 * 5.0f);
    t17 = (u32)sub_30788C(r0 + 0x28, 0, 0, 0, 1.0f + t15 * 5.0f, t15, 0, 0, 5.0f, 0.0f);
    t18 = (u32)sub_2F9778(r0 + 0x28, 0x3e);
    t19 = (u32)sub_308C28(r0 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_308CEC(r0 + 0x10, 1);
    t22 = (u32)sub_2DBB34(t3, 0, 0, 0, 0.0f);
    t23 = (u32)sub_2EDB7C(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_307DD0(r0 + 0x10, r0 + 0x48);
    *G<u32>(fr + 0) = 0;
    t25 = (u32)sub_2EDB04(r0 + 0x10, 0x5b8c44, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t26 = (u32)sub_2BBC80(t3, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_2D4A18(t3, 0);
    *G<float>(fr + 0x10) = 0.0f;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r5 = t3;
    f18 = 2.0f;
    r0 = t27;
L_23a888:
    t28 = (u32)sub_2DB1C0(r4 + 0x10);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 != 0) {
        *G<float>(fr + 0x10) = f16 * f18;
        t29 = (u32)sub_2D4A18(r5, fr + 0x10);
        t30 = subf_2F48D0();
        t31 = (u32)sub_2F4CF8();
        r1 = 0;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t30 + f16;
        goto L_23a888;
    }
    *G<float>(fr + 0x10) = f17;
    t32 = (u32)sub_2D4A18(r5, fr + 0x10);
    return t32;
}

// 0x23a908: machine-generated draft
// not decompiled yet: sub_307B40, sub_308D0C, sub_308F3C, sub_30A6B4
GFUNC(0x23a908, u32, sub_23A908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t7{};
    t1 = (u32)sub_307B40(r0, r1);
    *G<u32>(t1) = 0x4cb8dc;
    t2 = (u32)sub_30A6B4(t1 + 0x10, r2);
    t3 = (u32)sub_308F3C(t2 + 0x18);
    *G<u32>(t3 + 0x20) = *G<u32>(r3);
    *G<u32>(t3 + 0x24) = *G<u32>(r3 + 4);
    *G<u32>(t3 + 0x28) = *G<u32>(r3 + 8);
    t7 = (u32)sub_308D0C(t3, 0xa2, 1, 0, f0, f1, 0, 0, f2, f3);
    return t3 - 0x28;
}

// 0x23a96c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23a96c, u32, sub_23A96C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cb8dc;
    t1 = (u32)sub_309284(r0 + 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x23a994: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23a994, u32, sub_23A994, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23a9bc: machine-generated draft
// not decompiled yet: sub_311638
GFUNC(0x23a9bc, u32, sub_23A9BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t4{}, t7{};
    float t3{};
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_311638(r4 + 0x10, 0, 0, 0, f0);
        t3 = *G<float>(r4 + 0xc);
        t4 = *G<u32>(r4 + 0x3c);
        t7 = vcallx(t4, 7, ftos((t3 * 100.0f)), *G<u32>(*G<u32>(t4) + 0x1c), 0, u2f(ftos((t3 * 100.0f))), 100.0f);
        return vcall(*G<u32>(r4 + 0x40), 7, ftos((t3 * 100.0f)), 0, 0);
    }
    return r0;
}

// 0x23aa20: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23aa20, u32, sub_23AA20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23aa24: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F97E8, sub_2F9844, sub_306494, sub_30804C, sub_30845C
GFUNC(0x23aa24, u32, sub_23AA24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2EE7A0(fr + 4, r0 + 0x2c, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_2F97E8(0x1e1e, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t6 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t6;
}

// 0x23aab4: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23aab4, u32, sub_23AAB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cb940;
    t1 = (u32)sub_309284(r0 + 0x2c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0x2c) = 0x4cc964;
    t3 = (u32)sub_309284(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x23aae8: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F97E8, sub_2F9844, sub_306494, sub_30804C, sub_30845C
GFUNC(0x23aae8, u32, sub_23AAE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2EE7A0(fr + 4, r0 + 0x2c, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_2F97E8(0x1e1f, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t6 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t6;
}

// 0x23ab78: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23ab78, u32, sub_23AB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cb960;
    t1 = (u32)sub_309284(r0 + 0x2c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0x2c) = 0x4cc964;
    t3 = (u32)sub_309284(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x23abac: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F4BA4, sub_2F9844, sub_2FD338, sub_306494, sub_30804C, sub_30845C, sub_308494, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218
GFUNC(0x23abac, u32, sub_23ABAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{}, t31{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_309330(fr + 4);
    t4 = *G<u32>(t3);
    r0 = t4;
    r1 = 0x45992000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t4 >= (s32)0x45992000) {
        t5 = (u32)sub_309330(fr + 4);
        t6 = *G<u32>(t5);
        r0 = t6;
        r14 = 0;
        r1 = 0x459f6000;
        r4 = (((s32)t6 <= (s32)0x459f6000) ? 1 : r4);
        if ((s32)t6 <= (s32)0x459f6000) goto L_23ac00;
    }
    r4 = 0;
L_23ac00:
    t7 = (u32)sub_309330(fr + 4);
    t8 = *G<u32>(t7 + 8);
    r0 = t8;
    r14 = 0;
    r1 = 0x4541c000;
    if ((s32)t8 >= (s32)0x4541c000) {
        t9 = (u32)sub_309330(fr + 4);
        t10 = *G<u32>(t9 + 8);
        r0 = (((s32)t10 <= (s32)0x4544e000) ? 1 : t10);
        r14 = 0;
        r1 = 0x4544e000;
        if ((s32)t10 <= (s32)0x4544e000) goto L_23ac38;
    }
    r0 = 0;
L_23ac38:
    if ((r0 & r4) != 0) {
        t11 = (u32)sub_309358(0xc);
        t12 = (u32)sub_309340(fr + 0x20, t11);
        t13 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        t14 = (u32)sub_2EE7A0(fr + 4, fr + 0x20, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t15 = (u32)sub_2EE7A0(fr + 0x20, fr + 4, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
        t16 = (u32)sub_2F4BA4(fr + 0x20);
        t17 = (u32)sub_30921C(fr + 0x20, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = xr.s1;
        t20 = (u32)sub_30A218(0x18);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = 0.0f;
        f16 = 1.0f;
        f1 = t19;
        f18 = 0.20000000298023224f;
        r4 = 0;
        if (t20 == 2) {
            t21 = (u32)sub_30A218(0x1c);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t21 == 2) {
                t22 = (u32)sub_30A218(0x1d);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t22 == 2) {
                    t23 = (u32)sub_30A218(0x19);
                    r0 = t23;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t23 == 2) goto L_23ad6c;
                }
            }
        }
        t24 = (u32)sub_308494(0xa);
        t25 = xr.r1;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 == 2) goto L_23ad84;
        t26 = (u32)sub_308494(9);
        r0 = ((t26 != 3) ? 0x1f6b : ((t26 == 3) ? 0x1f6c : t26));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f18;
        goto L_23ad98;
    L_23ad6c:
        f0 = f18;
        r3 = 0;
        r0 = 0x1f6e;
        r2 = 0;
        r1 = 0;
        goto L_23ad98;
    L_23ad84:
        f0 = f18;
        r3 = 0;
        r0 = 0x1f6d;
        r2 = 0;
        r1 = 0;
    L_23ad98:
        t28 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
        t29 = (u32)sub_30921C(fr + 0x20, 0x58, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
        t31 = xr.s1;
        t32 = (u32)sub_309284(fr + 0x20, 0, 0, 0, 0.0f, t31, 0, 0, 0.0f, 0.0f);
        t33 = xr.r1;
        r0 = t32;
        r1 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = (u32)sub_30804C(fr + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t34;
}

// 0x23ae00: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23ae00, u32, sub_23AE00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23ae20: machine-generated draft
// not decompiled yet: sub_2BAE18, sub_2EDFAC, sub_305B98
GFUNC(0x23ae20, u32, sub_23AE20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE18(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x10);
}

// 0x23ae6c: machine-generated draft
// not decompiled yet: sub_2BAE0C, sub_2EDFAC, sub_305B98
GFUNC(0x23ae6c, u32, sub_23AE6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE0C(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x10);
}

// 0x23aeb8: machine-generated draft
// not decompiled yet: sub_2BAE00, sub_2EDFAC, sub_305B98
GFUNC(0x23aeb8, u32, sub_23AEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE00(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x10);
}

// 0x23af04: machine-generated draft
// not decompiled yet: sub_2BADF4, sub_2EDFAC, sub_305B98
GFUNC(0x23af04, u32, sub_23AF04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BADF4(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x10);
}

// 0x23af50: machine-generated draft
// not decompiled yet: sub_2D3A40, sub_307F4C, sub_309358
GFUNC(0x23af50, u32, sub_23AF50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_309358(0x12);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x23af78: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23af78, u32, sub_23AF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23afa0: machine-generated draft
// not decompiled yet: sub_2BAE18, sub_2EDFAC, sub_305B98
GFUNC(0x23afa0, u32, sub_23AFA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE18(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0xe);
}

// 0x23afec: machine-generated draft
// not decompiled yet: sub_2BAE0C, sub_2EDFAC, sub_305B98
GFUNC(0x23afec, u32, sub_23AFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE0C(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0xe);
}

// 0x23b038: machine-generated draft
// not decompiled yet: sub_2BAE00, sub_2EDFAC, sub_305B98
GFUNC(0x23b038, u32, sub_23B038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE00(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0xe);
}

// 0x23b084: machine-generated draft
// not decompiled yet: sub_2BADF4, sub_2EDFAC, sub_305B98
GFUNC(0x23b084, u32, sub_23B084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BADF4(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0xe);
}

// 0x23b0d0: machine-generated draft
// not decompiled yet: sub_2D3A40, sub_307F4C, sub_309358
GFUNC(0x23b0d0, u32, sub_23B0D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_309358(0x11);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x23b0f8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23b0f8, u32, sub_23B0F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23b120: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2EDFAC, sub_2F132C, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305B98, sub_307C54, sub_307F4C, sub_308494, sub_30921C, sub_309358
GFUNC(0x23b120, u32, sub_23B120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t4{}, t5{}, t6{}, t9{};
    float t8{};
    t1 = (u32)sub_309358(0x14);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    t4 = (u32)sub_2D471C(r0, 0, 0, 0);
    t5 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = xr.s1;
    t9 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, t8);
    t10 = (u32)sub_308494(9);
    t11 = xr.r1;
    r4 = r0;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    r0 = t10;
    if (t10 != 3) {
        t12 = (u32)sub_2FDE20(0x2082, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t13 = (u32)sub_307C54(0x11b);
        t15 = (u32)sub_2FDDF0(((t13 != 0) ? 0x2083 : ((t13 == 0) ? 0x2084 : t13)), 0, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_2F132C(0x21, 1, 1);
        f16 = f0;
        r3 = 0;
        r0 = t16;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t17 = (u32)sub_2FDDF0(0x2081, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r0 = t17;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(0x530640);
    *G<u8>(t18 + 0x406) = *G<u8>(t18 + 0x406) | 2;
    t20 = *G<u32>(0x530640);
    t21 = (u32)sub_305B98();
    *G<u32>(t20 + 0xa3c) = t21;
    return sub_2EDFAC(8, 0xf);
}

// 0x23b254: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23b254, u32, sub_23B254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23b27c: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x23b27c, u32, sub_23B27C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd8, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x23b2c0: machine-generated draft
// not decompiled yet: sub_17EEAC, sub_2C1BE0, sub_2D46AC, sub_2D471C, sub_2DA4B4, sub_2F132C, sub_2F5220, sub_2F9844, sub_2FD338, sub_303FB4, sub_3049F8, sub_3064A4, sub_307F4C, sub_308494, sub_3085D8, sub_308EA4, sub_30921C, sub_309358, sub_309A20, sub_30A218
GFUNC(0x23b2c0, u32, sub_23B2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t31{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t50{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t9{};
    float t16{}, t73{};
    bool cnd_23b470{}, cnd_23b47c{}, cnd_23b588{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_308EA4(0x21, 0);
    t2 = xr.r1;
    r1 = t2;
    r7 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) goto L_23b6e8;
    t3 = (u32)sub_309358(0x10);
    t4 = (u32)sub_307F4C(r7 + 0x10, t3);
    t6 = (u32)sub_2F9844(r7 + 0xd8, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t7 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 160.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t9 = (u32)sub_3085D8(r7 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t12 = (u32)sub_2D471C(r7, 0, 0, 0);
    t13 = (u32)sub_2D46AC(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_30921C(r7 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = xr.r1;
    t16 = xr.s1;
    t18 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if ((t18 + 0) != 0) { t19 = *G<u32>(t18); }
    r0 = t18;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    f1 = t16;
    r10 = 0x4ec440;
    r9 = 0x530640;
    r8 = 0;
    r11 = 1;
    r4 = 0;
    r6 = (((t18 + 0) != 0) ? t19 : t18);
    if ((((t18 + 0) != 0) ? t19 : t18) > 0) {
    L_23b3ac:
        t20 = *G<u32>(r10);
        t22 = *G<u32>(*G<u32>(t20 + 0x138));
        if (t22 > r4) { *G<u32>(t20 + 0x140) = r4; }
        if (t22 > r4) { *G<u8>(t20 + 0x148) = r11; }
        t23 = (u32)sub_309A20(t20 + 0x134, ((t22 <= r4) ? 0xffffffff : r4));
        t24 = xr.r1;
        *G<u32>(t20 + 0x144) = t23;
        t25 = *G<u16>(t23 + 0x28);
        r0 = t25;
        r1 = t24;
        r5 = t20 + 0x134;
        r2 = 0;
        r14 = 0;
        if (t25 != 0) {
            t27 = (u32)sub_2C1BE0(0, r4);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t27 != 6) {
                t29 = (u32)sub_2C1BE0(0, r4);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t29 != 7) {
                    t31 = (u32)sub_2C1BE0(0, r4);
                    r0 = t31;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t31 != 2) {
                        t33 = (u32)sub_2C1BE0(0, r4);
                        r0 = t33;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        if (t33 != 8) {
                            t35 = (u32)sub_2C1BE0(0, r4);
                            r0 = t35;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            r8 = ((t35 != 9) ? (r8 + 1) : r8);
                        }
                    }
                }
            }
        }
        cnd_23b470 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_23b470) goto L_23b3ac;
    }
    t37 = *G<u32>(*G<u32>(r10) + 0x138);
    if (t37 != 0) { t38 = *G<u32>(t37); }
    cnd_23b47c = ((t37 == 0) ? 0 : ((t37 != 0) ? t38 : r6)) <= 0;
    f0 = u2f(r8);
    r0 = t37;
    r4 = 0;
    f16 = (float)r8;
    r6 = ((t37 == 0) ? 0 : ((t37 != 0) ? t38 : r6));
    r8 = 0;
    if (!(cnd_23b47c)) {
    L_23b4a8:
        t39 = *G<u32>(r10);
        t41 = *G<u32>(*G<u32>(t39 + 0x138));
        if (t41 > r4) { *G<u32>(t39 + 0x140) = r4; }
        if (t41 > r4) { *G<u8>(t39 + 0x148) = r11; }
        t42 = (u32)sub_309A20(t39 + 0x134, ((t41 <= r4) ? 0xffffffff : r4));
        t43 = xr.r1;
        *G<u32>(t39 + 0x144) = t42;
        t44 = *G<u16>(t42 + 0x28);
        r0 = t44;
        r1 = t43;
        r5 = t39 + 0x134;
        r2 = 0;
        r14 = 0;
        if (t44 != 0) {
            t46 = (u32)sub_2C1BE0(0, r4);
            r0 = t46;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = ((t46 != 6) ? r4 : r5);
            if (t46 != 6) {
                t48 = (u32)sub_2C1BE0(0, r4);
                r0 = t48;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t48 != 7) {
                    t50 = (u32)sub_2C1BE0(0, r5);
                    r0 = t50;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t50 != 2) {
                        t52 = (u32)sub_2C1BE0(0, r5);
                        r0 = t52;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        if (t52 != 8) {
                            t54 = (u32)sub_2C1BE0(0, r5);
                            r0 = t54;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            if (t54 != 9) {
                                t56 = (u32)sub_2DA4B4(0, r4);
                                r0 = t56;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                r8 = ((t56 != 0) ? (r8 + 1) : r8);
                            }
                        }
                    }
                }
            }
        }
        cnd_23b588 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_23b588) goto L_23b4a8;
    }
    t57 = (u32)sub_17EEAC();
    f0 = (float)r8;
    f19 = (float)r8 / f16;
    r0 = t57;
    r14 = 0;
    f16 = 0.20000000298023224f;
    if (t57 == 0) {
        t58 = (u32)sub_30A218(0x18);
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t58 == 2) {
            t59 = (u32)sub_30A218(0x19);
            r0 = t59;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t59 == 2) {
                t60 = (u32)sub_30A218(0x1c);
                r0 = t60;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t60 == 2) {
                    t61 = (u32)sub_30A218(0x1d);
                    r0 = t61;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t61 == 2) goto L_23b610;
                }
            }
        }
        r1 = 0x3f333333;
        r0 = f2u(f19);
        if ((s32)0x3f333333 > (s32)f2u(f19)) goto L_23b674;
    }
L_23b610:
    t62 = (u32)sub_2FD338(0x2070, 0, 0, 0, f16, f1);
    t63 = (u32)sub_2F132C(0x21, 0, 1);
    t64 = (u32)sub_3049F8(0xb, 0);
    r3 = 0;
    r0 = t64;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_23b6b0;
L_23b674:
    t65 = (u32)sub_308494(0xa);
    t66 = xr.r1;
    r0 = t65;
    r1 = t66;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t65 == 2) goto L_23b6f4;
    t67 = (u32)sub_308494(9);
    t69 = (u32)sub_2FD338(((t67 != 3) ? 0x206d : ((t67 == 3) ? 0x206e : t67)), 0, 0, 0, f16, f1);
    r0 = t69;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_23b6b0:
    *G<u32>(fr + 0) = r11;
    t70 = (u32)sub_3064A4(r7 + 0x10, 0, 0, 0, f17, 0.30000001192092896f, *G<u32>(fr + 0));
    t71 = (u32)sub_30921C(r7 + 0x10, 0x58, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t72 = xr.r1;
    t73 = xr.s1;
    r3 = 0;
    r2 = 0;
    r1 = t72;
    f1 = t73;
    r0 = t71;
    r14 = 0;
L_23b6e8:
    return r0;
L_23b6f4:
    t74 = (u32)sub_2FD338(0x206f, 0, 0, 0, f16, f1);
    r3 = 0;
    r0 = t74;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_23b6b0;
}

// 0x23b728: machine-generated draft
GFUNC(0x23b728, u32, sub_23B728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23b72c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x23b72c, u32, sub_23B72C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4cba20;
    t1 = (u32)sub_30804C(r0 + 0xd8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0xd8) = 0x4cd43c;
    t3 = (u32)sub_2EE220(t1 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t3 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x23b768: machine-generated draft
// not decompiled yet: sub_2B286C, sub_2B2B50, sub_2C4ADC, sub_30495C, sub_307ADC
GFUNC(0x23b768, u32, sub_23B768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(5);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B2B50();
        t8 = (u32)sub_30495C();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            return sub_2B286C();
        }
    }
    return r0;
}

// 0x23b7b4: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23b7b4, u32, sub_23B7B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23b7d4: machine-generated draft
// not decompiled yet: sub_2B286C, sub_2B2B50, sub_2C4ADC, sub_30495C, sub_307ADC
GFUNC(0x23b7d4, u32, sub_23B7D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(6);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B2B50();
        t8 = (u32)sub_30495C();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            return sub_2B286C();
        }
    }
    return r0;
}

// 0x23b820: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23b820, u32, sub_23B820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23b840: machine-generated draft
// not decompiled yet: sub_2B286C, sub_2B2B50, sub_2C4ADC, sub_30495C, sub_307ADC
GFUNC(0x23b840, u32, sub_23B840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(7);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B2B50();
        t8 = (u32)sub_30495C();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            return sub_2B286C();
        }
    }
    return r0;
}

// 0x23b88c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23b88c, u32, sub_23B88C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23b8ac: machine-generated draft
// not decompiled yet: sub_2B286C, sub_2B2B50, sub_2C4ADC, sub_30495C, sub_307ADC
GFUNC(0x23b8ac, u32, sub_23B8AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(8);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B2B50();
        t8 = (u32)sub_30495C();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            return sub_2B286C();
        }
    }
    return r0;
}

// 0x23b8f8: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23b8f8, u32, sub_23B8F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23b918: machine-generated draft
// not decompiled yet: sub_2B286C, sub_2B2B50, sub_2C4ADC, sub_30495C, sub_307ADC
GFUNC(0x23b918, u32, sub_23B918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(9);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B2B50();
        t8 = (u32)sub_30495C();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            return sub_2B286C();
        }
    }
    return r0;
}

// 0x23b964: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23b964, u32, sub_23B964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23b984: machine-generated draft
// not decompiled yet: sub_2B286C, sub_2B2B50, sub_2C4ADC, sub_30495C, sub_307ADC
GFUNC(0x23b984, u32, sub_23B984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(0xa);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2C4ADC(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t6 = vcall(r4, 4);
        t7 = (u32)sub_2B2B50();
        t8 = (u32)sub_30495C();
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            return sub_2B286C();
        }
    }
    return r0;
}

// 0x23b9d0: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23b9d0, u32, sub_23B9D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23b9f0: machine-generated draft
// not decompiled yet: sub_2BB898, sub_2D6608
GFUNC(0x23b9f0, u32, sub_23B9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t7{}, t8{};
    t1 = (u32)sub_2BB898(r0 + 0x10, 0, 0, 0, f0);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(t2 + 0x1c) = *G<u32>(r0 + 4);
    *G<u32>(t2 + 0x20) = *G<u32>(r0 + 8);
    *G<u32>(t2 + 0x24) = *G<u32>(r0 + 0xc);
    *G<u16>(t2) = *G<u16>(t2) | 3;
    t7 = *G<u8>(r1 + 0x24);
    if (t7 != 0) { t8 = (u32)sub_2D6608(((t7 != 0) ? r1 : t7)); }
    return t1;
}

// 0x23ba48: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23ba48, u32, sub_23BA48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23ba4c: machine-generated draft
// not decompiled yet: sub_1CB6FC, sub_1CBA40, sub_1CBAA4, sub_214130, sub_309A20, sub_40E3D0
GFUNC(0x23ba4c, u32, sub_23BA4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t6{}, t7{};
    float t14{}, t15{}, t2{}, t4{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x2e);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<float>(r4 + 0x28);
        t4 = *G<float>(*G<u32>(0x5408d4));
        t6 = (u32)sub_1CB6FC(*G<u32>(r4 + 4), 0, 0, 0, t2 * t4, f1, 0, 0, f2, f3);
        t7 = *G<u16>(r4 + 0x2c);
        r0 = t6;
        f16 = t4;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0x6c) {
            t8 = *G<float>(r4 + 0x24);
            *G<float>(r4 + 0x24) = t8 + *G<float>(r4 + 0x28) * f16;
            t11 = *G<u32>(*G<u32>(r4 + 0xc));
            if (t11 > r1) { *G<u32>(r4 + 0x14) = r1; }
            if (t11 > r1) { *G<u8>(r4 + 0x1c) = ((t11 > r1) ? 1 : t11); }
            t12 = (u32)sub_309A20(r4 + 8, ((t11 <= r1) ? 0xffffffff : r1));
            t13 = xr.r1;
            *G<u32>(r4 + 0x18) = t12;
            t14 = *G<float>(r4 + 0x24);
            t15 = *G<float>(t12 + 0x10);
            r0 = t12;
            r5 = r4 + 8;
            f0 = t14;
            f1 = t15;
            r1 = t13;
            r2 = 0;
            r14 = 0;
            if (t15 <= t14) {
                t16 = *G<u32>(r0);
                r1 = t16;
                f16 = 200.0f;
                if (t16 != 0) {
                    t17 = *G<u32>(r0 + 8);
                    t18 = *G<u32>(r0 + 0xc);
                    *G<u32>(fr + 0xc) = 0;
                    *G<u32>(fr + 0x10) = 0;
                    *G<u32>(fr + 0x14) = 0;
                    *G<u32>(fr + 0x18) = 0;
                    *G<u32>(fr + 0) = r1;
                    *G<u32>(fr + 4) = t17;
                    *G<u32>(fr + 8) = t18;
                    t19 = *G<u16>(r4 + 0x2c);
                    t21 = (u32)sub_1CBAA4(*G<u32>(r4 + 4), t19, fr + 0, 0, f0, f1);
                    *G<float>(fr + 0x20) = f16;
                    *G<float>(fr + 0x24) = 554.0f;
                    r0 = t21;
                    r2 = 0;
                    r3 = 0;
                    r1 = fr + 0x20;
                    r14 = 0;
                    f0 = 554.0f;
                } else {
                    t22 = *G<u32>(r0 + 4);
                    t23 = *G<u16>(r4 + 0x2c);
                    t25 = (u32)sub_1CBA40(*G<u32>(r4 + 4), t23, t22);
                    t26 = (u32)sub_40E3D0(t25, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                    *G<float>(fr + 0) = f16;
                    *G<float>(fr + 4) = (float)(s32)(u32)((s32)((u32)((s32)t26 >> 0x10) + ((u32)((s32)t26 >> 0x10) >> 0x1f)) >> 1) + 544.0f;
                    r2 = 0;
                    r1 = fr + 0;
                    r0 = t25;
                    r3 = 0;
                    r14 = 0;
                    r6 = t25;
                    r5 = fr + 0;
                    f0 = (float)(s32)(u32)((s32)((u32)((s32)t26 >> 0x10) + ((u32)((s32)t26 >> 0x10) >> 0x1f)) >> 1) + 544.0f;
                    f1 = 544.0f;
                }
                t27 = (u32)sub_214130(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
                t28 = *G<u16>(r4 + 0x2c);
                *G<u16>(r4 + 0x2c) = t28 + 1;
                r0 = t28 + 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x23bba8: machine-generated draft
// not decompiled yet: sub_1CB47C, sub_2D8C1C, sub_2EF674, sub_30985C
GFUNC(0x23bba8, u32, sub_23BBA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4cbb14;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_2EF674(r0 + 8);
    *G<float>(t1 + 0x1c) = 0.0f;
    *G<float>(t1 + 0x20) = 0.0f;
    *G<u16>(t1 + 0x24) = 0;
    *G<u8>(t1 + 0x26) = 0;
    *G<u32>(t1 + 0x18) = 0x4ca37800;
    t2 = (u32)sub_2D8C1C(t1, 0x4ca37800);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_30985C(*G<u32>(0x540a10), 0x59, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t1 - 4) = t4;
    t5 = (u32)sub_1CB47C(t4, 0x20, 8);
    return t1 - 8;
}

// 0x23bc30: machine-generated draft
// not decompiled yet: sub_2D7178, sub_2DA6F8, sub_2F54EC, sub_321AB0
GFUNC(0x23bc30, u32, sub_23BC30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4cbb14;
    t2 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t4 = (u32)sub_2D7178(r0 + 8, *G<u32>(r0 + 0x20), 0, 0);
    *G<u32>(r0 + 0x20) = 0;
    t5 = (u32)sub_2D7178(r0 + 8, 0, 0, 0);
    *G<u32>(r0 + 0x20) = 0;
    t6 = (u32)sub_2DA6F8(r0 + 8);
    return sub_321AB0(t6 - 8, 0, 0, 0);
}

// 0x23bc94: machine-generated draft
// not decompiled yet: sub_2F8238, sub_307F4C, sub_30A218
GFUNC(0x23bc94, u32, sub_23BC94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    t1 = (u32)sub_30A218(5);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t4 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), 0x16, 0, 0, f0, f1);
        t5 = (u32)sub_30A218(5);
        return sub_307F4C(r5 + 0x10, *G<u32>(t4 + 0x14));
    }
    return r0;
}

// 0x23bcec: machine-generated draft
// not decompiled yet: sub_2EE70C, sub_2EEEC4, sub_2F4BA4, sub_2F4C20, sub_2F9844, sub_2FE4F4, sub_303FB4, sub_3049F8, sub_306494, sub_307AA8, sub_307ADC, sub_30804C, sub_30845C, sub_308C28, sub_308CEC, sub_30921C
GFUNC(0x23bcec, u32, sub_23BCEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_307ADC(0x11);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 4, t3, 0, 0, f0);
        t5 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t6 = (u32)sub_30921C(r4 + 0x10, 0x5a, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x20) = 6250.0f;
        *G<float>(fr + 0x24) = 0.0f;
        *G<float>(fr + 0x28) = 12750.0f;
        *G<u32>(fr + 0) = 0;
        t9 = (u32)sub_2EE70C(r4 + 0x10, fr + 0x20, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
        t10 = (u32)sub_2F4BA4(r4 + 0x10);
        *G<float>(fr + 0x20) = 6250.0f;
        *G<float>(fr + 0x24) = 0.0f;
        *G<float>(fr + 0x28) = 12750.0f;
        *G<u32>(fr + 0) = 0;
        t11 = (u32)sub_2F4C20(r4 + 0x10, fr + 0x20, 0, 0, 0.800000011920929f, 0.0f, *G<u32>(fr + 0));
        t12 = (u32)sub_2F4BA4(r4 + 0x10);
        t13 = (u32)sub_303FB4(0x57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        t15 = (u32)sub_2EEEC4(r4 + 0x10, 0x5b8c38, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
        t16 = (u32)sub_2FE4F4(r4 + 0x10, 0, 0, 0, 0.0f, 1.0f, 0, 0, 0.0f);
        t17 = (u32)sub_2F4BA4(r4 + 0x10);
        t18 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_308CEC(r4 + 0x10, 0);
        t21 = (u32)sub_307AA8(0x11, 1);
        t22 = (u32)sub_307AA8(0x12, 1);
        t23 = (u32)sub_307AA8(0x13, 1);
        t24 = (u32)sub_307AA8(0x14, 1);
        t25 = (u32)sub_3049F8(0x11, 0);
        t26 = (u32)sub_3049F8(0x12, 0);
        t27 = (u32)sub_3049F8(0x13, 0);
        t28 = (u32)sub_3049F8(0x14, 0);
        t29 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t30 = xr.r1;
        r0 = t29;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.0f;
        f19 = 1.0f;
        f17 = 6250.0f;
        f18 = 12750.0f;
        r5 = 0;
    }
    return r0;
}

// 0x23beb4: machine-generated draft
// not decompiled yet: sub_303BCC
GFUNC(0x23beb4, u32, sub_23BEB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_303BCC(r0);
}

// 0x23beb8: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23beb8, u32, sub_23BEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cbb24;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23bed8: machine-generated draft
// not decompiled yet: sub_2F8238, sub_307ADC, sub_307F4C, sub_30A218
GFUNC(0x23bed8, u32, sub_23BED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{}, t8{};
    t1 = (u32)sub_307ADC(0x15);
    t2 = xr.r1;
    r5 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_307ADC(0x19);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) {
            t7 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), 0x16, 0, 0, f0, f1);
            t8 = (u32)sub_30A218(5);
            return sub_307F4C(r5 + 0x10, *G<u32>(t7 + 0x2c));
        }
    }
    return r0;
}

// 0x23bf40: machine-generated draft
// not decompiled yet: sub_2EE70C, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F9844, sub_3049F8, sub_307ADC, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_31F1A0, sub_322B24

// 0x23c14c: machine-generated draft
// not decompiled yet: sub_307AA8
GFUNC(0x23c14c, u32, sub_23C14C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_307AA8(0x15, 1);
    t2 = (u32)sub_307AA8(0x19, 1);
    return sub_307AA8(0x17, 1);
}

// 0x23c178: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23c178, u32, sub_23C178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cbb44;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23c198: machine-generated draft
GFUNC(0x23c198, u32, sub_23C198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23c19c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23c19c, u32, sub_23C19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cbb64;
    t1 = (u32)sub_309284(r0 + 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x23c1c4: machine-generated draft
// not decompiled yet: sub_2F8238, sub_3049F8, sub_307AA8, sub_307ADC, sub_307DD0, sub_307F4C, sub_309330, sub_30A218, sub_3154A4
GFUNC(0x23c1c4, u32, sub_23C1C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_307ADC(0x17);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_307AA8(0x15, 1);
        t4 = (u32)sub_3049F8(0x15, 0);
        t7 = (u32)sub_2F8238(*G<u32>(*G<u32>(0x5361e4) + 0x18), 0x16, 0, 0, 0.0f, 0.0f);
        t8 = (u32)sub_30A218(5);
        t10 = (u32)sub_307F4C(r4 + 0x10, *G<u32>(t7 + 0x2c));
        t12 = (u32)sub_309330(r4 + 0x10);
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = 400.0f;
        *G<float>(fr + 8) = 0.0f;
        t13 = (u32)sub_3154A4(t12, fr + 0, fr + 0xc);
        t14 = (u32)sub_307DD0(r4 + 0x10, fr + 0xc);
        t15 = (u32)sub_3049F8(0x17, 0);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 0xc;
    }
    return r0;
}

// 0x23c280: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23c280, u32, sub_23C280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cbb84;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x23c2a0: machine-generated draft
// not decompiled yet: sub_2D2F18, sub_2E66CC, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD050, sub_303FB4, sub_3041C8, sub_304448, sub_306494, sub_3064A4, sub_306590, sub_3078A0, sub_307ADC, sub_307B84, sub_307DD0, sub_30804C, sub_30845C, sub_308C28, sub_309330, sub_31B9F4
GFUNC(0x23c2a0, u32, sub_23C2A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_306590(4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_307ADC(0x1d);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_306494();
            t5 = (u32)sub_30845C(fr + 0xa0, t4, 0, 0, f0);
            t6 = (u32)sub_2F9844(fr + 0xa0, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(fr + 0) = 1;
            t7 = (u32)sub_3064A4(fr + 0xa0, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
            t8 = (u32)sub_2F4BA4(fr + 0xa0);
            t9 = (u32)sub_309330(fr + 0xa0);
            *G<float>(fr + 0xbc) = 0.0f;
            *G<float>(fr + 0xc0) = 250.0f;
            *G<float>(fr + 0xc4) = 0.0f;
            t10 = (u32)sub_31B9F4(t9, fr + 0xbc, fr + 0xc8);
            t11 = (u32)sub_307DD0(r4 + 0x30, fr + 0xc8);
            t12 = (u32)sub_2EDB7C(r4 + 0x30, 0, 0, 0, 0.0f, 0.0f);
            t13 = (u32)sub_309330(r4 + 0x30);
            *G<float>(fr + 0xc8) = 0.0f;
            *G<float>(fr + 0xcc) = -30.0f;
            *G<float>(fr + 0xd0) = 0.0f;
            t14 = (u32)sub_31B9F4(t13, fr + 0xc8, fr + 0xbc);
            t15 = (u32)sub_3078A0(r4 + 0x10, fr + 0xbc);
            t16 = (u32)sub_307B84(fr + 4, 0, 1);
            t17 = (u32)sub_304448(fr + 4);
            t18 = (u32)sub_2EE8C4(fr + 4, 0, 0, 0, 1100.0f, 1.2000000476837158f);
            t19 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
            t21 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_2EE83C(fr + 0xa0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
            *G<u8>(fr + 0xb8) = 0;
            t23 = (u32)sub_2E66CC(fr + 0xa0);
            t24 = (u32)sub_2F9844(fr + 0xa0, 0x25, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t25 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
            t26 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t28 = (u32)sub_2EDB7C(r4 + 0x30, 0, 0, 0, 8.0f, 0.0f);
            t29 = (u32)sub_3041C8(r4 + 0x30, 0, 0, 0, 1.0f, 0.0f);
            t30 = (u32)sub_2D2F18(r4 + 0x10, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = (u32)sub_2FD050(0x1e7, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = 0;
            t32 = (u32)sub_2EDB04(r4 + 0x30, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
            *G<u32>(fr + 0) = 0;
            t33 = (u32)sub_2EDB04(r4 + 0x10, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
            t34 = (u32)sub_2F4BA4(r4 + 0x30);
            t35 = (u32)sub_308C28(r4 + 0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t37 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t39 = (u32)sub_2F9844(fr + 0xa0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t40 = (u32)sub_2EE83C(fr + 0xa0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
            t42 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
            t43 = (u32)sub_2EDBA8(fr + 4, 0, 0, 0, 1.2000000476837158f);
            t44 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
            t45 = (u32)sub_2EE344(fr + 4);
            t46 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
            t47 = (u32)sub_30804C(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t48 = xr.r1;
            r0 = t47;
            r1 = t48;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = 0.0f;
            f18 = 1.0f;
            f17 = 0.5f;
            r5 = 0;
            f19 = 1.2000000476837158f;
            r6 = 0x49f580;
            f20 = 0.30000001192092896f;
        }
    }
    return r0;
}

// 0x23c570: machine-generated draft
// not decompiled yet: sub_305D18, sub_307ADC
GFUNC(0x23c570, u32, sub_23C570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_307ADC(0x1d);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_305D18(4, 1);
    }
    return r0;
}

// 0x23c598: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x23c598, u32, sub_23C598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cbba4;
    t1 = (u32)sub_309284(r0 + 0x30, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x23c5c0: machine-generated draft
// not decompiled yet: sub_2B2428, sub_307ADC
GFUNC(0x23c5c0, u32, sub_23C5C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_307ADC(6);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        *G<float>(fr + 0) = 3050.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 27000.0f;
        t3 = (u32)sub_2B2428(1, fr + 0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23c608: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23c608, u32, sub_23C608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23c60c: machine-generated draft
// not decompiled yet: sub_2B2428, sub_307ADC
GFUNC(0x23c60c, u32, sub_23C60C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_307ADC(7);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        *G<float>(fr + 0) = 2350.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 24600.0f;
        t3 = (u32)sub_2B2428(2, fr + 0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23c654: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23c654, u32, sub_23C654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23c658: machine-generated draft
// not decompiled yet: sub_2B2428, sub_307ADC
GFUNC(0x23c658, u32, sub_23C658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_307ADC(8);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        *G<float>(fr + 0) = 3250.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 23200.0f;
        t3 = (u32)sub_2B2428(3, fr + 0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23c6a0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23c6a0, u32, sub_23C6A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23c6a4: machine-generated draft
// not decompiled yet: sub_2B2428, sub_307ADC
GFUNC(0x23c6a4, u32, sub_23C6A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_307ADC(9);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        *G<float>(fr + 0) = 7250.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 26900.0f;
        t3 = (u32)sub_2B2428(4, fr + 0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23c6ec: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23c6ec, u32, sub_23C6EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23c6f0: machine-generated draft
// not decompiled yet: sub_2B2428, sub_307ADC
GFUNC(0x23c6f0, u32, sub_23C6F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_307ADC(0xc);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        *G<float>(fr + 0) = 11650.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 28100.0f;
        t3 = (u32)sub_2B2428(5, fr + 0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23c738: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x23c738, u32, sub_23C738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x23c73c: machine-generated draft
GFUNC(0x23c73c, u32, sub_23C73C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23c740: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23c740, u32, sub_23C740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23c768: machine-generated draft
GFUNC(0x23c768, u32, sub_23C768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23c76c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23c76c, u32, sub_23C76C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23c794: machine-generated draft
GFUNC(0x23c794, u32, sub_23C794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x23c798: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x23c798, u32, sub_23C798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x23c7c0: machine-generated draft
GFUNC(0x23c7c0, u32, sub_23C7C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}
