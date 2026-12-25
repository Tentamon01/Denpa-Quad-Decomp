// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3ff934: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x3ff934, u32, sub_3FF934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3ff944: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E66CC, sub_2E6794, sub_2ED7D4, sub_2ED908, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EDFC8, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE83C, sub_2EE858, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE418, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_3064A4, sub_307B84, sub_307DC4, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x3ff944, u32, sub_3FF944, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t106{}, t107{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t76{}, t77{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t79{};
    bool cnd_3ffa88{}, cnd_3ffd58{}, cnd_3fff10{}, cnd_3fffe4{};
    const Frame fr(528);   // 528 bytes of locals
    *G<float>(fr + 0x1d0) = 8200.0f;
    *G<float>(fr + 0x1c8) = 8750.0f;
    *G<float>(fr + 0x1cc) = 0.0f;
    *G<float>(fr + 0x1dc) = 7250.0f;
    *G<float>(fr + 0x1d4) = 8750.0f;
    *G<float>(fr + 0x1d8) = 0.0f;
    t1 = (u32)sub_2EDFC8(fr + 0x1c8, 3, 1, 1, 100.0f);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_2F2ACC(r0 + 0xd8);
    r5 = r0;
    r3 = 0;
    f0 = 1.0f;
    r2 = 0;
    r4 = fr + 0x1d4;
    f16 = 8750.0f;
    f17 = 0.0f;
    r1 = 0;
    r14 = 0;
    f1 = 0.0f;
    f18 = 1.0f;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_2F9844(r5 + 0xd8, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t5 = (u32)sub_2F9844(r5 + 0xd8, 3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0;
    t6 = (u32)sub_2F4C20(r5 + 0xd8, fr + 0x1d4, 0, 0, f17, f17, *G<u32>(fr + 0));
    t7 = (u32)sub_2F4BA4(r5 + 0xd8);
    t8 = (u32)sub_2ED908(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x198) = f16;
    *G<float>(fr + 0x19c) = 200.0f;
    *G<float>(fr + 0x1a0) = 7150.0f;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = 150.0f;
    *G<float>(fr + 0x1ac) = 5700.0f;
    *G<float>(fr + 0x1b0) = f16;
    *G<float>(fr + 0x1b4) = 200.0f;
    *G<float>(fr + 0x1b8) = 6400.0f;
    *G<float>(fr + 0x1bc) = f16;
    *G<float>(fr + 0x1c0) = 50.0f;
    *G<float>(fr + 0x1c4) = 7300.0f;
    t9 = (u32)sub_31F1A0(fr + 0xa0, 0x308f64, 0x1c, 8);
    t10 = (u32)sub_3084E0();
    r8 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r14 = 0;
    r4 = 0;
    r7 = fr + 0xa0;
    if (t10 > 0) {
    L_3ffa88:
        t11 = (u32)sub_2F086C(r4);
        t12 = (u32)sub_308710(r7 + (((r4 << 3) - r4) << 2), t11, 0, 0, f0);
        t13 = (u32)sub_3084E0();
        cnd_3ffa88 = t13 > ((r4 + 1) & 0xff);
        r0 = t13;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_3ffa88) goto L_3ffa88;
    }
    t14 = (u32)sub_2FD338(0x20dd, 0, 0, 0, 0.20000000298023224f, f1);
    t15 = (u32)sub_2FD338(0x20de, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t16 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t18 = (u32)sub_3085D8(r5 + 0xd8, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t20 = (u32)sub_2FE418(r5 + 0xd8, 4, 0, 0, f17);
    t21 = (u32)sub_2F9844(r5 + 0xd8, 0x19, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t23 = (u32)sub_2F9844(r5 + 0xd8, 1, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2FD338(0x20df, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t25 = (u32)sub_2EE83C(r5 + 0xd8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 1;
    t26 = (u32)sub_3064A4(r5 + 0xd8, 0, 0, 0, 3.1415927410125732f, 0.5f, *G<u32>(fr + 0));
    t27 = (u32)sub_307B84(fr + 4, 0, 1);
    t28 = (u32)sub_304448(fr + 4);
    t29 = (u32)sub_303CA0(fr + 4, fr + 0x198, fr + 0x1a4, 2, 2.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_2AF770(fr + 4);
    r3 = 0;
    f16 = 0.20000000298023224f;
    r0 = t30;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    f19 = 0.30000001192092896f;
    r4 = ((t30 != 0) ? 0x45ea6000 : r4);
    f20 = 525.0f;
    if (t30 != 0) {
    L_3ffc0c:
        t31 = (u32)sub_2ED7D4(fr + 4, 0, 0, r3, 0.0f, f1);
        t32 = (u32)sub_307DC4(fr + 4);
        t33 = *G<u32>(t32 + 8);
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)r4 > (s32)t33) {
            t34 = (u32)sub_2EDE0C(fr + 4, 1, 0);
            t35 = (u32)sub_2EDDB4(fr + 4, 0x32);
            t36 = (u32)sub_2EDDE8(fr + 4, 0, 0, 0, f20);
            r2 = 0;
            r1 = 0;
            r0 = t36;
            r3 = 0;
            r14 = 0;
            f0 = f20;
        } else {
            t37 = (u32)sub_2F4CF8();
            t38 = (u32)sub_2AF770(fr + 4);
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t38 != 0) goto L_3ffc0c;
        }
    }
    t39 = (u32)sub_2EE858(fr + 4, 0, 0, r3, 0.0f, f1);
    t40 = (u32)sub_309330(r5 + 0xd8);
    t41 = (u32)sub_2EF1FC(t40, 3, 1);
    t42 = (u32)sub_2EEFC8(0x23, 2, 0, 1, f18, f17, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_309358(0x12);
    t44 = (u32)sub_309340(fr + 0x180, t43);
    t45 = (u32)sub_3084E0();
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f21 = ((t45 > 0) ? 0.10000000149011612f : f21);
    if (t45 > 0) {
    L_3ffd58:
        *G<u32>(fr + 0) = r8;
        t46 = (u32)sub_2EE7A0(r7 + (((r4 << 3) - r4) << 2), fr + 0x180, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
        t47 = (u32)sub_2E6794(r7 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f);
        t48 = (u32)sub_3084E0();
        cnd_3ffd58 = t48 > ((r4 + 1) & 0xff);
        r0 = t48;
        r6 = r7 + (((r4 << 3) - r4) << 2);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_3ffd58) goto L_3ffd58;
    }
    t49 = (u32)sub_2EDFBC(r5 + 0xd8, 1);
    t50 = (u32)sub_2EDFBC(fr + 0x180, 1);
    t51 = (u32)sub_2FD338(0x20e0, 0, 0, 0, f16, f1);
    t52 = (u32)sub_2FE418(r5 + 0xd8, 6, 0, 0, f17);
    t53 = (u32)sub_304378(fr + 4, fr + 0x1b0, fr + 0x1bc, 0x5b8c20);
    t55 = (u32)sub_2EDDE8(fr + 4, 0, 0, 0, 510.0f);
    t56 = (u32)sub_308C28(fr + 0x180, 0, 0, 0, 510.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t58 = (u32)sub_308CEC(fr + 0x180, 0);
    t59 = (u32)sub_2FD338(0x20e1, 0, 0, 0, f16, 0.0f);
    t60 = (u32)sub_2E6794(fr + 0x180, 0x41, 0, 0, 0.0f);
    t61 = (u32)sub_30921C(fr + 0x180, 0x47, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_304378(fr + 4, fr + 0x198, fr + 0x1a4, 0x5b8c20);
    t66 = (u32)sub_2EDDE8(fr + 4, 0, 0, 0, f20);
    t67 = (u32)sub_308C28(fr + 0x180, 1, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t69 = (u32)sub_308CEC(fr + 0x180, 1);
    t70 = (u32)sub_2FD338(0x20e2, 0, 0, 0, f16, 0.0f);
    t71 = (u32)sub_304378(fr + 4, fr + 0x1b0, fr + 0x1bc, 0x5b8c20);
    t73 = (u32)sub_2EDDE8(fr + 4, 0, 0, 0, 510.0f);
    t74 = (u32)sub_308C28(fr + 0x180, 0, 0, 0, 510.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t76 = (u32)sub_308CEC(fr + 0x180, 0);
    t77 = (u32)sub_30921C(fr + 0x180, 1, 0, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t79 = xr.s1;
    t80 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t80;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    f1 = t79;
    f21 = 510.0f;
    r4 = 0;
    if (t80 > 0) {
    L_3fff10:
        t81 = (u32)sub_2FE418(r7 + (((r4 << 3) - r4) << 2), 0, 0, 0, f17);
        t82 = (u32)sub_3084E0();
        cnd_3fff10 = t82 > ((r4 + 1) & 0xff);
        r0 = t82;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_3fff10) goto L_3fff10;
    }
    t83 = (u32)sub_2EEFC8(0x1a, 1, 0, 1, f18, f17, 0, 0, f2, f3);
    t84 = (u32)sub_2F9778(r5 + 0xd8, 0x3e);
    t85 = (u32)sub_2EEFC8(0x23, 2, 0, 1, f18, f17, 0, 0, 0.0f, 0.0f);
    t86 = (u32)sub_2FD338(0x20e3, 0, 0, 0, f16, 0.0f);
    t87 = (u32)sub_303F58(2, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t88 = (u32)sub_303F0C();
    t89 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f17, 0, 0, 0.0f, 0.0f);
    t90 = (u32)sub_3084E0();
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t90;
    r14 = 0;
    r4 = 0;
    if (t90 > 0) {
    L_3fffe4:
        t91 = (u32)sub_2FE418(r7 + (((r4 << 3) - r4) << 2), 6, 0, 0, f17);
        t92 = (u32)sub_2E66CC(r7 + (((r4 << 3) - r4) << 2));
        t93 = (u32)sub_3084E0();
        cnd_3fffe4 = t93 > ((r4 + 1) & 0xff);
        r0 = t93;
        r6 = r7 + (((r4 << 3) - r4) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_3fffe4) goto L_3fffe4;
    }
    t94 = (u32)sub_308C28(fr + 0x180, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t96 = (u32)sub_308CEC(fr + 0x180, 1);
    t97 = (u32)sub_2EE83C(r5 + 0xd8, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f);
    t98 = (u32)sub_2EE344(fr + 4);
    t99 = (u32)sub_2EDE0C(fr + 4, 0, 0);
    t100 = (u32)sub_2EEFB4(1);
    t102 = (u32)sub_303EEC(2, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t103 = (u32)sub_303F0C();
    t104 = (u32)sub_309284(fr + 0x180, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t106 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t107 = (u32)sub_322B24(fr + 0xa0, 0x30804c, 0x1c, 8);
    return t107;
}

// 0x4000e4: machine-generated draft
// not decompiled yet: sub_2F82A0, sub_30A1B4
GFUNC(0x4000e4, u32, sub_4000E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F82A0(1);
    return sub_30A1B4(0x15, 1);
}

// 0x400100: machine-generated draft
// not decompiled yet: sub_2F9694, sub_30804C, sub_321AB0
GFUNC(0x400100, u32, sub_400100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cd1a0;
    t1 = (u32)sub_30804C(r0 + 0xd8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2F9694(t1 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3, 0, 0, 0);
}

// 0x400124: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2E8BFC, sub_2EE220, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2F5220, sub_2F9844, sub_2FD338, sub_304448, sub_306494, sub_307B84, sub_30804C, sub_30845C
GFUNC(0x400124, u32, sub_400124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t2 = (u32)sub_306494();
    t3 = (u32)sub_30845C(fr + 0x9c, t2, 0, 0, 0.0f);
    t4 = (u32)sub_2F9844(fr + 0x9c, 0x24, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t6 = (u32)sub_2F9844(fr + 0x9c, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_307B84(fr + 0, 0, 1);
    t8 = (u32)sub_304448(fr + 0);
    t9 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
    t10 = (u32)sub_2EE8C4(fr + 0, 2, 0, 0, 900.0f, 1.0f);
    t11 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2EE83C(fr + 0x9c, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t13 = (u32)sub_2E6794(fr + 0x9c, 1, 0, 0, 0.0f);
    t14 = (u32)sub_2F9844(fr + 0x9c, 0x1f, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2FD338(0x2110, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t16 = (u32)sub_2EE83C(fr + 0x9c, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t17 = (u32)sub_2E66CC(fr + 0x9c);
    t18 = (u32)sub_2E8BFC(fr + 0, 0, 0, 0, 1.0f);
    t19 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2EE344(fr + 0);
    t21 = (u32)sub_2EEFB4(1);
    t23 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_30804C(fr + 0x9c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t24;
}

// 0x400290: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x400290, u32, sub_400290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(1);
}

// 0x400298: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x400298, u32, sub_400298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x40029c: machine-generated draft
// not decompiled yet: sub_1515EC, sub_151B94, sub_151E5C, sub_15205C, sub_152E6C, sub_152E74, sub_152F30, sub_153268, sub_1532B0, sub_153310, sub_2F82F4, sub_307858, sub_307974, sub_307B08, sub_320C24
GFUNC(0x40029c, u32, sub_40029C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t34{}, t36{}, t4{}, t40{}, t42{}, t5{}, t6{}, t8{}, t9{};
    u32 fl_40029ca{}, fl_40029cb{}, fl_400398a{}, fl_400398b{}, fl_4003bca{}, fl_4003bcb{};
    const Frame fr(24);   // 24 bytes of locals
    fl_40029ca = r1;
    fl_40029cb = 0x15;
    r4 = r0;
    r5 = r2;
    if (r1 == 0x15) goto L_400328;
    if ((s32)fl_40029ca < (s32)fl_40029cb) {
        if (r1 == 0) goto L_400410;
        if (r1 == 0x14) goto L_4002e0;
        goto L_400410;
    }
    if (r1 == 0x16) goto L_400370;
    if (r1 != 0x24) goto L_400410;
    goto L_400398;
L_4002e0:
    t1 = (u32)sub_320C24(0x100, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(r5 + 8);
        t4 = *G<u32>(r5 + 4);
        *G<u32>(fr + 4) = (u32)(u16)t3;
        *G<u32>(fr + 0) = ((t4 != 1) ? 0 : t4);
        t5 = *G<u32>(r4 + 4);
        t6 = *G<u32>(r5);
        t8 = (u32)sub_307974(r0, t5, *G<u32>(r4 + 0x18), t6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r1 = 0;
        r2 = 0;
        r4 = r4 + 4;
        r3 = 0;
        r0 = t8;
        r14 = 0;
    }
L_400320:
    return r0;
L_400328:
    t9 = (u32)sub_320C24(0x100, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_400320;
    t11 = *G<u32>(r5 + 8);
    t12 = *G<u32>(r5 + 4);
    *G<u32>(fr + 4) = (u32)(u16)t11;
    *G<u32>(fr + 0) = ((t12 != 1) ? 0 : t12);
    t13 = *G<u32>(r4 + 4);
    t14 = *G<u32>(r5);
    t16 = (u32)sub_307858(r0, t13, *G<u32>(r4 + 0x18), t14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t16;
L_400370:
    t17 = (u32)sub_320C24(0x100, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_400320;
    t19 = *G<u32>(r4 + 4);
    return sub_307B08(r0, t19, *G<u32>(r4 + 0x18));
L_400398:
    t22 = (u32)sub_2F82F4();
    t23 = xr.r1;
    fl_400398a = t22 & 0xff;
    fl_400398b = 0x10;
    r0 = t22 & 0xff;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t22 & 0xff) == 0x10) goto L_400494;
    if ((s32)fl_400398a <= (s32)fl_400398b) {
        fl_4003bca = r0;
        fl_4003bcb = 8;
        if (r0 == 8) goto L_40044c;
        if ((s32)fl_4003bca <= (s32)fl_4003bcb) {
            if (r0 == 1) goto L_40041c;
            if (r0 != 6) goto L_400410;
            goto L_400434;
        }
        if (r0 == 9) goto L_400464;
        if (r0 != 0xf) goto L_400410;
        goto L_40047c;
    }
    if (r0 == 0x11) goto L_4004ac;
    if (r0 == 0x16) goto L_4004c4;
    if (r0 == 0x19) goto L_4004dc;
    if (r0 == 0x1e) goto L_4004f4;
L_400410:
    return 0;
L_40041c:
    t24 = *G<u32>(r4 + 4);
    return sub_1515EC(t24, *G<u32>(r4 + 0x18), 0, r3);
L_400434:
    t26 = *G<u32>(r4 + 4);
    return sub_151B94(t26, *G<u32>(r4 + 0x18), 0, r3);
L_40044c:
    t28 = *G<u32>(r4 + 4);
    return sub_151E5C(t28, *G<u32>(r4 + 0x18), 0, r3);
L_400464:
    t30 = *G<u32>(r4 + 4);
    return sub_15205C(t30, *G<u32>(r4 + 0x18), 0, r3);
L_40047c:
    return sub_152E6C();
L_400494:
    t34 = *G<u32>(r4 + 4);
    return sub_152E74(t34, *G<u32>(r4 + 0x18), 0, r3);
L_4004ac:
    t36 = *G<u32>(r4 + 4);
    return sub_152F30(t36, *G<u32>(r4 + 0x18), 0, r3);
L_4004c4:
    return sub_153268();
L_4004dc:
    t40 = *G<u32>(r4 + 4);
    return sub_1532B0(t40, *G<u32>(r4 + 0x18), 0, r3);
L_4004f4:
    t42 = *G<u32>(r4 + 4);
    return sub_153310(t42, *G<u32>(r4 + 0x18), 0, r3);
}

// 0x400510: machine-generated draft
// not decompiled yet: sub_2F60BC, sub_2F9728, sub_305444, sub_307ADC
GFUNC(0x400510, u32, sub_400510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t11{}, t13{}, t14{}, t17{}, t19{}, t2{}, t20{}, t23{}, t24{}, t27{}, t28{}, t29{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{}, t21{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4cd1e0;
    *G<u32>(t1 + 0x18) = r2;
    t2 = (u32)sub_307ADC(r1);
    t4 = *G<u32>(t1 + 8);
    t5 = *G<u8>(t4 + 0x4d);
    t6 = *G<u8>(t4 + 0x4e);
    r6 = r1;
    r5 = r2;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    f16 = 0.0f;
    f17 = 1.0f;
    r1 = t2;
    r2 = t6;
    if (t5 != 0) {
        if (r2 != 0) goto L_400584;
        t7 = *G<u8>(r0 + 0x4f);
        r0 = t7;
        if (t7 != 0) goto L_4005a8;
        if (r1 == 1) goto L_4005e0;
        goto L_4005b0;
    }
    if (r2 == 0) goto L_40059c;
L_400584:
    t8 = *G<u8>(r0 + 0x4f);
    r0 = t8;
    if (t8 != 0) goto L_4005a8;
    if (r1 == 2) goto L_4005e0;
    goto L_4005b0;
L_40059c:
    t9 = *G<u8>(r0 + 0x4f);
    r0 = t9;
    if (t9 == 0) goto L_4005b0;
L_4005a8:
    if (r1 == 3) goto L_4005e0;
L_4005b0:
    t11 = (u32)sub_2F9728(*G<u32>(r4 + 0x18), 0);
    t13 = (u32)sub_305444(*G<u32>(r4 + 0x18), 0x51, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t14 = xr.r1;
    t15 = xr.s1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t15;
L_4005d4:
    return r4;
L_4005e0:
    t17 = (u32)sub_2F9728(*G<u32>(r4 + 0x18), 1);
    t19 = (u32)sub_305444(*G<u32>(r4 + 0x18), 0x52, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t20 = xr.r1;
    t21 = xr.s1;
    t23 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cd);
    r0 = t23;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t21;
    if (t23 == 0) goto L_4005d4;
    t24 = *G<u32>(r4 + 0x18);
    t27 = vcallx(t24, 3, 0, *G<u32>(*G<u32>(t24) + 0xc), r3, 0.0f, f1);
    t28 = *G<u32>(r4 + 0x18);
    t29 = *G<u32>(t28 + 0xc);
    *G<u32>(t28 + 0xc) = t29 & 0xffffff7f;
    r0 = t28;
    r1 = t29 & 0xffffff7f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_4005d4;
}

// 0x40055c: machine-generated draft
// not decompiled yet: sub_2F9728, sub_305444
GFUNC(0x40055c, u32, sub_40055C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t4{}, t6{}, t7{};
    float t14{}, t8{};
    if (r2 == 0) {
        t1 = *G<u8>(r0 + 0x4f);
        r0 = t1;
        if (t1 != 0) goto L_4005a8;
        if (r1 == 1) goto L_4005e0;
        goto L_4005b0;
    }
    t2 = *G<u8>(r0 + 0x4f);
    r0 = t2;
    if (t2 == 0) {
        if (r1 == 2) goto L_4005e0;
        goto L_4005b0;
    }
L_4005a8:
    if (r1 == 3) goto L_4005e0;
L_4005b0:
    t4 = (u32)sub_2F9728(*G<u32>(r4 + 0x18), 0);
    t6 = (u32)sub_305444(*G<u32>(r4 + 0x18), 0x51, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t7 = xr.r1;
    t8 = xr.s1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t8;
L_4005d4:
    return r4;
L_4005e0:
    t10 = (u32)sub_2F9728(*G<u32>(r4 + 0x18), 1);
    t12 = (u32)sub_305444(*G<u32>(r4 + 0x18), 0x52, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t13 = xr.r1;
    t14 = xr.s1;
    t16 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cd);
    r0 = t16;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t14;
    if (t16 == 0) goto L_4005d4;
    t17 = *G<u32>(r4 + 0x18);
    t20 = vcallx(t17, 3, 0, *G<u32>(*G<u32>(t17) + 0xc), r3, 0.0f, f1);
    t21 = *G<u32>(r4 + 0x18);
    t22 = *G<u32>(t21 + 0xc);
    *G<u32>(t21 + 0xc) = t22 & 0xffffff7f;
    r0 = t21;
    r1 = t22 & 0xffffff7f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_4005d4;
}

// 0x400564: machine-generated draft
// not decompiled yet: sub_2F9728, sub_305444
GFUNC(0x400564, u32, sub_400564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t19{}, t20{}, t21{}, t3{}, t5{}, t6{}, t9{};
    float t13{}, t7{};
    t1 = *G<u8>(r0 + 0x4f);
    r0 = t1;
    if (t1 == 0) {
        if (r1 == 1) goto L_4005e0;
    } else {
        if (r1 == 3) goto L_4005e0;
    }
    t3 = (u32)sub_2F9728(*G<u32>(r4 + 0x18), 0);
    t5 = (u32)sub_305444(*G<u32>(r4 + 0x18), 0x51, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t6 = xr.r1;
    t7 = xr.s1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
L_4005d4:
    return r4;
L_4005e0:
    t9 = (u32)sub_2F9728(*G<u32>(r4 + 0x18), 1);
    t11 = (u32)sub_305444(*G<u32>(r4 + 0x18), 0x52, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t12 = xr.r1;
    t13 = xr.s1;
    t15 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cd);
    r0 = t15;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t13;
    if (t15 == 0) goto L_4005d4;
    t16 = *G<u32>(r4 + 0x18);
    t19 = vcallx(t16, 3, 0, *G<u32>(*G<u32>(t16) + 0xc), r3, 0.0f, f1);
    t20 = *G<u32>(r4 + 0x18);
    t21 = *G<u32>(t20 + 0xc);
    *G<u32>(t20 + 0xc) = t21 & 0xffffff7f;
    r0 = t20;
    r1 = t21 & 0xffffff7f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_4005d4;
}

// 0x400570: machine-generated draft
// not decompiled yet: sub_2F9728, sub_305444
GFUNC(0x400570, u32, sub_400570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t10{}, t11{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t4{}, t5{}, t8{};
    float t12{}, t6{};
    if (r1 == 1) goto L_4005e0;
    goto L_4005b0;
L_4005b0:
    t2 = (u32)sub_2F9728(*G<u32>(r4 + 0x18), 0);
    t4 = (u32)sub_305444(*G<u32>(r4 + 0x18), 0x51, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t5 = xr.r1;
    t6 = xr.s1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t6;
L_4005d4:
    return r4;
L_4005e0:
    t8 = (u32)sub_2F9728(*G<u32>(r4 + 0x18), 1);
    t10 = (u32)sub_305444(*G<u32>(r4 + 0x18), 0x52, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t11 = xr.r1;
    t12 = xr.s1;
    t14 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cd);
    r0 = t14;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t12;
    if (t14 == 0) goto L_4005d4;
    t15 = *G<u32>(r4 + 0x18);
    t18 = vcallx(t15, 3, 0, *G<u32>(*G<u32>(t15) + 0xc), r3, 0.0f, f1);
    t19 = *G<u32>(r4 + 0x18);
    t20 = *G<u32>(t19 + 0xc);
    *G<u32>(t19 + 0xc) = t20 & 0xffffff7f;
    r0 = t19;
    r1 = t20 & 0xffffff7f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_4005d4;
}

// 0x400578: machine-generated draft
// not decompiled yet: sub_2F9728, sub_305444
GFUNC(0x400578, u32, sub_400578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f16{}, f17{};
    u32 t2{}, t4{};
    goto L_4005b0;
L_4005b0:
    t2 = (u32)sub_2F9728(*G<u32>(r4 + 0x18), 0);
    t4 = (u32)sub_305444(*G<u32>(r4 + 0x18), 0x51, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    return r4;
}

// 0x400654: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x400654, u32, sub_400654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x400664: machine-generated draft
// not decompiled yet: sub_2CDFF0, sub_2E6794, sub_2E7630, sub_2E7A20, sub_2E7C84, sub_2ED878, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE7A0, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2464, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_3064A4, sub_306528, sub_30788C, sub_3078A0, sub_307B84, sub_307DD0, sub_3083BC, sub_3084E0, sub_308710, sub_308980, sub_308C28, sub_308F88, sub_3091B4, sub_30921C, sub_309330, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x400664, u32, sub_400664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t122{}, t123{}, t126{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t139{}, t14{}, t140{}, t145{}, t146{}, t147{}, t149{}, t15{}, t150{}, t152{}, t153{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t57{}, t58{}, t62{}, t63{}, t64{}, t67{}, t68{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t96{}, t97{};
    float t125{}, t138{}, t24{}, t43{}, t6{}, t66{}, t95{}, t99{};
    bool cnd_400760{};
    const Frame fr(560);   // 560 bytes of locals
    t1 = (u32)sub_308980();
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 < 2) {
        t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        *G<float>(fr + 0x1b4) = 4150.0f;
        *G<float>(fr + 0x1b8) = 0.0f;
        *G<float>(fr + 0x1bc) = 4450.0f;
        t4 = (u32)sub_307DD0(r4 + 0xf4, fr + 0x1b4);
        t5 = (u32)sub_309330(r4 + 0xf4);
        t6 = *G<float>(t5);
        *G<float>(fr + 0x1a4) = t6;
        *G<u32>(fr + 0x1a8) = *G<u32>(t5 + 4);
        *G<u32>(fr + 0x1ac) = *G<u32>(t5 + 8);
        *G<float>(fr + 0x1a4) = t6 + 200.0f;
        t9 = (u32)sub_2EEFB4(0);
        t11 = (u32)sub_2EF1FC(fr + 0x1a4, 2, 1);
        t12 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_3091B4(r4 + 0xf4, 0, 0, 0, 1.5707963705062866f);
        t14 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t15 = (u32)sub_3084E0();
        r0 = t15;
        f16 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f19 = 0.5f;
        f17 = 4450.0f;
        f20 = 1.0f;
        f24 = 1.5707963705062866f;
        r5 = 0;
        f18 = ((t15 > 0) ? 0.10000000149011612f : f18);
        r7 = 0;
        r8 = ((t15 > 0) ? (fr + 8) : r8);
        if (t15 > 0) {
        L_400760:
            t16 = (u32)sub_2F086C(r5);
            t17 = (u32)sub_308710(r8 + (((r5 << 3) - r5) << 2), t16, 0, 0, f0);
            *G<u32>(fr + 0) = r7;
            t18 = (u32)sub_2EE7A0(r8 + (((r5 << 3) - r5) << 2), r4 + 0xf4, 0, 0, f18, 0.0f, *G<u32>(fr + 0));
            t19 = (u32)sub_3084E0();
            cnd_400760 = t19 > ((r5 + 1) & 0xff);
            r0 = t19;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r6 = r8 + (((r5 << 3) - r5) << 2);
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_400760) goto L_400760;
        }
        t20 = (u32)sub_303EEC(2, 0, 0, 0, f19, f1, 0, 0, f2, f3);
        t21 = (u32)sub_303F0C();
        t22 = (u32)sub_30921C(r4 + 0xf4, 0x5b, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
        t24 = xr.s1;
        t25 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, t24);
        t27 = *G<u32>(*G<u32>(r4 + 0x10));
        r0 = t27 << 2;
        r1 = 0x2ff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x1cb2;
        f21 = 0.20000000298023224f;
        if (0x2ff != ((t27 << 2) >> 0x16)) {
            t29 = (u32)sub_2F2464(*G<u32>(0x530640), 0x83, r0 >> 0x16, fr + 0);
            t30 = *G<u8>(fr + 0);
            r2 = 0;
            r0 = t30;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            if (t30 != 0) {
                t31 = (u32)sub_2FDE20(r5, 0, 0, 0, f21, f1, 0, 0, f2, f3);
                t32 = (u32)sub_2FDDF0(r5 | (u32)((s32)r5 >> 0xb), 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
                t33 = (u32)sub_30921C(r4 + 0xf4, 0x58, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
                t36 = (u32)sub_2F5220(0, 0, 0, 0, f19);
                t38 = (u32)sub_2E7C84(*G<u32>(r4 + 0x10), 0, 0, 0, 0.0f, 0.0f);
                t39 = (u32)sub_2E7A20(r4, 0, 0, 0, 0.0f);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t39;
                r14 = 0;
                goto L_4008d8;
            }
        }
        t40 = (u32)sub_2FDDF0(r5, 0, 0, 0, f21, f1, 0, 0, f2, f3);
        t41 = (u32)sub_30921C(r4 + 0xf4, 0x58, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
        t42 = xr.r1;
        t43 = xr.s1;
        r3 = 0;
        r2 = 0;
        r1 = t42;
        r0 = t41;
        r14 = 0;
        f1 = t43;
    L_4008d8:
        t44 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
        t45 = (u32)sub_30921C(r4 + 0xf4, 0x5b, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
        t48 = (u32)sub_309330(r4 + 0xf4);
        *G<float>(fr + 0x1c0) = 50.0f;
        *G<float>(fr + 0x1c4) = 75.0f;
        *G<float>(fr + 0x1c8) = f16;
        t49 = (u32)sub_31B9F4(t48, fr + 0x1c0, fr + 0x1b4);
        t50 = (u32)sub_3078A0(r4 + 0x12c, fr + 0x1b4);
        t51 = (u32)sub_3091B4(r4 + 0x12c, 0, 0, 0, f24);
        t52 = (u32)sub_308C28(r4 + 0x12c, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t54 = (u32)sub_30788C(r4 + 0x12c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_303FB4(0x196, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t57 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
        t58 = (u32)sub_30921C(r4 + 0xf4, 0x58, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        t62 = (u32)sub_2E7630(*G<u32>(r4 + 0x10), 0x61);
        t63 = (u32)sub_2E7A20(r4, 0, 0, 0, 0.0f);
        t64 = (u32)sub_30921C(r4 + 0xf4, 0x5b, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        t66 = xr.s1;
        t67 = (u32)sub_2FD338(0x1cb4, 0, 0, 0, f21, t66);
        t68 = (u32)sub_30921C(r4 + 0xf4, 0x58, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        t71 = (u32)sub_307B84(fr + 0xe8, 0, 1);
        t72 = (u32)sub_304448(fr + 0xe8);
        t73 = (u32)sub_2EEA3C(fr + 0xe8, 0, 0, 0);
        t74 = (u32)sub_2EE8C4(fr + 0xe8, 2, 0, 0, 900.0f, 1.0f);
        t75 = (u32)sub_2EE858(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
        t76 = (u32)sub_2F9844(fr + 8, 0x21, 2, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        t77 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
        f18 = 0.30000001192092896f;
        f0 = 1.0f;
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = f16;
        r5 = fr + 0x1b4;
        f22 = 50.0f;
        goto L_400aac;
    L_400aac:
        t78 = (u32)sub_2F9844(fr + 8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 1;
        t79 = (u32)sub_3064A4(fr + 8, 0, 0, 0, f16, f19, *G<u32>(fr + 0));
        t80 = (u32)sub_2F4BA4(fr + 8);
        t81 = (u32)sub_2EE83C(fr + 8, 1, 0, 0, f18, 0.0f, 0, 0, 0.0f);
        t82 = (u32)sub_2E6794(fr + 8, 1, 0, 0, 0.0f);
        t83 = (u32)sub_2F9844(fr + 8, 0x1f, 1, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        t84 = (u32)sub_2FE418(fr + 8, 3, 0, 0, f16);
        t85 = (u32)sub_2FD338(0x1ccb, 0, 0, 0, f21, 0.0f);
        t86 = (u32)sub_2FE418(fr + 8, 6, 0, 0, f16);
        t87 = (u32)sub_2EE500(fr + 0xe8, 2, 0, 0, 1.0f);
        t88 = (u32)sub_2EE858(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
        t89 = (u32)sub_2EE83C(fr + 8, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f);
        t90 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        *G<u32>(fr + 0) = 1;
        t91 = (u32)sub_3064A4(fr + 8, 0, 0, 0, 4.71238899230957f, f19, *G<u32>(fr + 0));
        t92 = (u32)sub_2F4BA4(fr + 8);
        t93 = (u32)sub_30921C(r4 + 0xf4, 0x5b, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        t95 = xr.s1;
        t96 = (u32)sub_2FD338(0x1cb5, 0, 0, 0, f21, t95);
        t97 = (u32)sub_30921C(r4 + 0xf4, 0x58, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        t99 = xr.s1;
        *G<float>(fr + 0x184) = 3850.0f;
        *G<float>(fr + 0x1d8) = 3850.0f;
        *G<float>(fr + 0x188) = f16;
        *G<float>(fr + 0x18c) = f17;
        *G<float>(fr + 0x1dc) = f16;
        *G<float>(fr + 0x1e0) = 4350.0f;
        t100 = (u32)sub_303F58(2, 0, 0, 0, f19, t99, 0, 0, 0.0f, 0.0f);
        t101 = (u32)sub_2ED878(0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
        t102 = (u32)sub_2EF1FC(fr + 0x184, 0, 1);
        t103 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        t104 = (u32)sub_307DD0(r4 + 0xf4, fr + 0x1d8);
        t105 = (u32)sub_3091B4(r4 + 0xf4, 0, 0, 0, f24);
        *G<float>(fr + 0x1b4) = 3850.0f;
        *G<float>(fr + 0x1b8) = f22;
        *G<float>(fr + 0x1c4) = 1187.0f;
        *G<float>(fr + 0x1c8) = 5713.0f;
        *G<float>(fr + 0x1bc) = f17;
        *G<float>(fr + 0x1c0) = 3850.0f;
        t106 = (u32)sub_304378(fr + 0xe8, fr + 0x1c0, fr + 0x1b4, 0x5b8c20);
        t108 = (u32)sub_303EEC(2, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
        t109 = (u32)sub_2EEF20(0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x1e4) = 4400.0f;
        *G<float>(fr + 0x1e8) = f16;
        *G<float>(fr + 0x1ec) = f17;
        *G<u8>(fr + 0x190) = r7;
        t110 = (u32)sub_2CDFF0(0, 0x61, r4 + 0x14c, fr + 0x190);
        t112 = (u32)sub_306528(r4 + 0x24, *G<u8>(fr + 0x190));
        t113 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, 4.71238899230957f);
        t115 = (u32)sub_2EEF84(*G<u32>(r4 + 0x28), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x1d4) = f16;
        *G<float>(fr + 0x1cc) = 700.0f;
        *G<float>(fr + 0x1d0) = 1000.0f;
        t116 = (u32)sub_31B9F4(fr + 0x1e4, fr + 0x1cc, fr + 0x194);
        t117 = (u32)sub_307DD0(r4 + 0x24, fr + 0x194);
        t118 = (u32)sub_2E6794(r4 + 0x24, 0x41, 0, 0, 0.0f);
        *G<u32>(fr + 0) = r7;
        t119 = (u32)sub_2F4C20(r4 + 0x24, fr + 0x1e4, 0, 0, 1.0f, f16, *G<u32>(fr + 0));
        t120 = (u32)sub_2F4BA4(r4 + 0x24);
        t122 = (u32)sub_2EEF84(*G<u32>(r4 + 0x28), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t123 = (u32)sub_30921C(r4 + 0x24, 0x41, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
        t125 = xr.s1;
        t126 = (u32)sub_303FB4(0x4f, 0, 0, 0, 0.0f, t125, 0, 0, 0.0f, 0.0f);
        t128 = (u32)sub_309330(r4 + 0x24);
        *G<float>(fr + 0x194) = f16;
        *G<float>(fr + 0x198) = 10.0f;
        *G<float>(fr + 0x19c) = f16;
        t129 = (u32)sub_31B9F4(t128, fr + 0x194, fr + 0x1cc);
        t130 = (u32)sub_3078A0(r4 + 0x10c, fr + 0x1cc);
        t131 = (u32)sub_30788C(r4 + 0x10c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t132 = (u32)sub_3049F8(1, 1);
        t133 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        *G<u32>(fr + 0) = r7;
        t134 = (u32)sub_2EE7A0(fr + 8, r4 + 0xf4, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = r7;
        t135 = (u32)sub_2EE7A0(r4 + 0xf4, fr + 8, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
        t136 = (u32)sub_30921C(r4 + 0xf4, 0x5b, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
        t138 = xr.s1;
        t139 = (u32)sub_2FD338(0x1cb6, 0, 0, 0, f21, t138);
        t140 = (u32)sub_30921C(r4 + 0xf4, 0x58, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x1c0) = f16;
        *G<float>(fr + 0x1c4) = f16;
        *G<float>(fr + 0x1c8) = f16;
        t145 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xf8) + 0x3c), fr + 0x1c0, 0);
        t146 = (u32)sub_2EEFC8(1, 0, 0, 1, f20, f16, 0, 0, 0.0f, 0.0f);
        t147 = (u32)sub_2EEFB4(1);
        t149 = (u32)sub_2EE344(fr + 0xe8);
        t150 = (u32)sub_308F88(r4 + 0xf4);
        t152 = (u32)sub_2EE220(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
        t153 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        r2 = 0;
        r1 = 0;
        r0 = t153;
        r3 = 0;
        r14 = 0;
        r5 = fr + 0x1c0;
        f23 = 4.71238899230957f;
        f18 = 3850.0f;
    }
    return r0;
}

// 0x400f7c: machine-generated draft
// not decompiled yet: sub_2F04F0, sub_2F82A0
GFUNC(0x400f7c, u32, sub_400F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2F04F0(0xb, 1, *G<u8>(r0 + 0x14c));
    return sub_2F82A0(2);
}

// 0x400f9c: machine-generated draft
// not decompiled yet: sub_2CD754, sub_2E7C84, sub_309284, sub_321AB0
GFUNC(0x400f9c, u32, sub_400F9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4cd1fc;
    t2 = (u32)sub_2E7C84(*G<u32>(r0 + 0x10), 0, 0, 0, 0.0f, f1);
    t3 = (u32)sub_309284(r0 + 0x12c, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_309284(t3 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2CD754(t7 - 0xf4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t9, 0, 0, 0);
}

// 0x400fe0: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x400fe0, u32, sub_400FE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0) = 0;
    t1 = *G<u8>(r0 + 2);
    *G<u8>(r0 + 2) = t1 & 0xfffffffb;
    r2 = t1 & 0xfffffffb;
    if (r1 != 0) {
        return sub_26EEA0(*G<u32>(0x530640), 0x4f, 0);
    }
    return r0;
}

// 0x401018: machine-generated draft
// not decompiled yet: sub_2F1610, sub_2FF48C
GFUNC(0x401018, float, sub_401018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t2{}, t4{}, t6{}, t7{};
    bool cnd_401074{};
    const Frame fr(24);   // 24 bytes of locals
    *G<float>(fr + 0) = 0.0f;
    t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x59, 0, fr + 0);
    t4 = *G<u32>(fr + 0);
    r4 = 0x530640;
    r2 = t4 & 0x7fffffff;
    f16 = 0.0f;
    r3 = 0;
    r0 = t4;
    r1 = (0x7f800000 - (t4 & 0x7fffffff)) >> 0x1f;
    r14 = 0;
    if (((0x7f800000 - (t4 & 0x7fffffff)) >> 0x1f) == 0) {
        r1 = 0xff000000;
        if (0xff000000 != (r0 << 1)) {
            r1 = 0xc0c90ff0;
            if (r0 <= 0xc0c90ff0) {
                cnd_401074 = (s32)r0 <= (s32)(r1 - 0x80000000);
                r1 = r1 - 0x80000000;
                if (cnd_401074) goto L_40109c;
            }
        }
    }
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    t6 = (u32)sub_2FF48C(*G<u32>(r4), 0x59, 0, fr + 4);
    t7 = xr.r1;
    r0 = t6;
    r3 = 0;
    r2 = 0;
    r1 = t7;
    r14 = 0;
L_40109c:
    return *G<float>(fr + 0);
}

// 0x4010bc: machine-generated draft
// not decompiled yet: sub_2E5840, sub_2F26B0, sub_2FF48C
GFUNC(0x4010bc, u32, sub_4010BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t2{}, t4{}, t6{}, t9{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x28);
    t2 = (u32)sub_2E5840(r1);
    r0 = t2;
    r6 = r3;
    r4 = t1;
    r1 = 0;
    r14 = 0;
    r5 = t2;
    if (t2 < 0xd) {
        *G<u8>(fr + 0) = 1;
        t4 = (u32)sub_2F26B0(*G<u32>(0x530640), 0x5f, r5, fr + 0);
        t6 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x61, r5, fr + 0xc);
        t9 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x62, r5, r6);
        *G<u8>(fr + 0) = r4;
        t12 = (u32)sub_2F26B0(*G<u32>(0x530640), 0x63, r5, fr + 0);
        r7 = 0x530640;
        r0 = t12;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x40114c: machine-generated draft
// not decompiled yet: sub_2E5840, sub_2F26B0
GFUNC(0x40114c, u32, sub_40114C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_2E5840(r1);
    r0 = t1;
    r1 = 0;
    r14 = 0;
    r2 = t1;
    if (t1 < 0xd) {
        *G<u8>(fr + 0) = 0;
        t3 = (u32)sub_2F26B0(*G<u32>(0x530640), 0x5f, r2, fr + 0);
        r0 = t3;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x401188: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_2E5840, sub_2F1610, sub_2F26B0, sub_309A20
GFUNC(0x401188, u32, sub_401188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t12{}, t15{}, t17{}, t18{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t6{}, t9{};
    bool cnd_401188{}, cnd_401294{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 2) = *G<u8>(r0 + 2) & 0xfffffffb;
    t3 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x4f, r1);
    t6 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x50, 0);
    t9 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x51, 0);
    t12 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x52, 0);
    *G<u16>(*G<u32>(0x530640) + 0xa38) = r1;
    t15 = *G<u32>(0x4ec440);
    t17 = *G<u32>(*G<u32>(t15 + 0x2dc));
    if (t17 > r1) { *G<u32>(t15 + 0x2e4) = r1; }
    if (t17 > r1) { *G<u8>(t15 + 0x2ec) = ((t17 > r1) ? 1 : t17); }
    t18 = (u32)sub_309A20(t15 + 0x2d8, ((t17 <= r1) ? 0xffffffff : r1));
    *G<u32>(t15 + 0x2e8) = t18;
    t20 = *G<u32>(t18);
    *G<u8>(r0 + 1) = (((t20 & 1) != 0) ? 2 : (t20 & 1));
    t21 = (u32)sub_2E5840(r1);
    cnd_401188 = r2 == 0;
    r4 = r0;
    r7 = r2;
    r9 = 0;
    r8 = 0x530640;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r5 = t15 + 0x2d8;
    r0 = t21;
    r2 = t21;
    r1 = 0;
    if (!(cnd_401188)) {
        if (r2 < 0xd) {
            *G<u32>(fr + 0) = r9;
            t23 = (u32)sub_2F1610(*G<u32>(r8), 0x61, r2, fr + 0);
            t25 = *G<u32>(fr + 0);
            t27 = (u32)sub_26EEA0(*G<u32>(r8), 0x50, t25);
            t28 = xr.r1;
            t29 = *G<u8>(r4 + 2);
            *G<u8>(r4 + 2) = t29 | 4;
            r0 = t29 | 4;
            r3 = 0;
            r1 = t28;
            r2 = 0;
            r14 = 0;
        }
    }
    r4 = 0;
L_401294:
    *G<u8>(fr + 0) = r9;
    t31 = (u32)sub_2F26B0(*G<u32>(r8), 0x54, r4, fr + 0);
    cnd_401294 = (s32)(r4 + 1) < (s32)8;
    r0 = t31;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_401294) goto L_401294;
    return r0;
}

// 0x4012c4: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4, sub_2E587C
GFUNC(0x4012c4, u32, sub_4012C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    bool cnd_4012c4{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x50);
    t3 = xr.r1;
    cnd_4012c4 = r1 != 0;
    r5 = r1;
    r6 = 0x530640;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r1 = t3;
    if (!(cnd_4012c4)) {
        r5 = 0xe55ddd6c;
        if (r4 != 0xe55ddd6c) {
            t4 = (u32)sub_2E587C(r0, 0, 0, r3);
            t5 = xr.r1;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t4 == 0x13) ? r5 : r4);
        }
    }
    return sub_26EEA0(*G<u32>(r6), 0x56, r4);
}

// 0x40131c: machine-generated draft
// not decompiled yet: sub_2E3244, sub_2F26B0
GFUNC(0x40131c, u32, sub_40131C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_401374{}, cnd_4013ac{}, cnd_4013c0{};
    const Frame fr(64);   // 64 bytes of locals
    r0 = ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391);
    r6 = r1;
    r7 = r2;
    if ((r1 != 0xa8654391) && (r1 != ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) goto L_4013a4;
    t1 = *G<u32>(0x49e234);
    t2 = *G<u32>(0x49e238);
    *G<u32>(fr + 0x18) = t1;
    *G<u32>(fr + 0x1c) = t2;
    r1 = t2;
    r4 = 0;
    r8 = 0;
    r9 = fr + 0x18;
    r0 = t1;
L_401358:
    t3 = *G<u32>(r9 + (r8 << 2));
    t4 = (u32)sub_2E3244(fr + 8, t3, 0, r3);
    t5 = *G<u32>(fr + 8);
    t6 = *G<u32>(fr + 0xc);
    r5 = t3;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == t5) goto L_4013c0;
L_401374:
    if (r6 == r5) { t7 = *G<u32>(r0 + 4); }
    cnd_401374 = (r6 != r5) || (((r6 == r5) ? t7 : r1) != r7);
    r1 = ((r6 == r5) ? t7 : r1);
    if (cnd_401374) goto L_4013ac;
    *G<u8>(fr + 0) = 1;
    t9 = (u32)sub_2F26B0(*G<u32>(0x530640), 0x64, r4, fr + 0);
    r0 = t9;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_4013a4:
    return r0;
L_4013ac:
    t10 = *G<u32>(fr + 0xc);
    cnd_4013ac = t10 != (r0 + 0x24);
    r1 = t10;
    r0 = r0 + 0x24;
    r4 = r4 + 1;
    if (cnd_4013ac) goto L_401374;
L_4013c0:
    cnd_4013c0 = (s32)(r8 + 1) < (s32)2;
    r8 = r8 + 1;
    if (cnd_4013c0) goto L_401358;
    return r0;
}

// 0x4013e4: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x4013e4, u32, sub_4013E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x2dc));
    if (t3 > r1) { *G<u32>(t1 + 0x2e4) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x2ec) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x2d8, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0x2e8) = t4;
    t6 = *G<u32>(t4);
    *G<u8>(r0 + 1) = (((t6 & 1) != 0) ? 2 : (t6 & 1));
    return (((t6 & 1) != 0) ? 2 : (t6 & 1));
}

// 0x401438: machine-generated draft
GFUNC(0x401438, u32, sub_401438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<float>(r0 + 8) = 3000.0f;
    return r0;
}

// 0x401458: machine-generated draft
// not decompiled yet: sub_259378, sub_303084
GFUNC(0x401458, u32, sub_401458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t3{}, t6{}, t7{}, t9{};
    float t5{};
    t3 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, f0);
    t5 = xr.s0;
    t6 = (u32)sub_259378(*G<u32>(r0 + 0xc), 0, 0, 0, t5);
    t7 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t7 != 0) {
        t9 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t10 = xr.r1;
        *G<u32>(r4 + 0x10) = 0;
        r0 = 0;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x4014a0: machine-generated draft
// not decompiled yet: sub_198CB0, sub_198E98, sub_1AD3FC, sub_1B447C, sub_1D011C, sub_1E1FD8, sub_219A88, sub_240718, sub_259140, sub_2591CC, sub_2592E8, sub_26CAC4, sub_26CCFC, sub_26CD54, sub_26CD84, sub_26CD9C, sub_27C80C, sub_2B60AC, sub_2BCD54, sub_2D6C7C, sub_2D6FE0, sub_2DA458, sub_2DBAD4, sub_2DBAF0, sub_2EBC20, sub_2ED7D4, sub_2EDFAC, sub_2EDFC8, sub_2EE344, sub_2EE858, sub_2EE8C4, sub_2EEFB4, sub_2F072C, sub_2F086C, sub_2F3F48, sub_2F4060, sub_2F82F4, sub_2F834C, sub_300C74, sub_300DA8, sub_300FA0, sub_303CA0, sub_304050, sub_304448, sub_30454C, sub_305C8C, sub_306494, sub_307CFC, sub_307D7C, sub_307DB8, sub_307DC4, sub_3084E0, sub_30985C, sub_31B9F4, sub_320DD4, sub_32A184, sub_40CDA8
GFUNC(0x4014a0, u32, sub_4014A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t11{}, t110{}, t111{}, t113{}, t114{}, t117{}, t119{}, t120{}, t121{}, t123{}, t124{}, t125{}, t127{}, t128{}, t131{}, t132{}, t135{}, t139{}, t143{}, t144{}, t145{}, t147{}, t148{}, t149{}, t150{}, t152{}, t153{}, t154{}, t158{}, t16{}, t160{}, t161{}, t163{}, t164{}, t165{}, t167{}, t169{}, t171{}, t173{}, t174{}, t176{}, t181{}, t184{}, t185{}, t187{}, t189{}, t191{}, t193{}, t194{}, t196{}, t198{}, t2{}, t201{}, t203{}, t205{}, t208{}, t209{}, t21{}, t210{}, t212{}, t213{}, t214{}, t215{}, t217{}, t219{}, t220{}, t222{}, t225{}, t229{}, t230{}, t231{}, t233{}, t234{}, t236{}, t238{}, t239{}, t240{}, t242{}, t243{}, t244{}, t245{}, t247{}, t249{}, t253{}, t254{}, t257{}, t259{}, t261{}, t263{}, t264{}, t266{}, t269{}, t271{}, t275{}, t279{}, t281{}, t282{}, t283{}, t284{}, t285{}, t286{}, t287{}, t288{}, t290{}, t291{}, t293{}, t295{}, t296{}, t299{}, t30{}, t32{}, t34{}, t37{}, t39{}, t4{}, t40{}, t41{}, t43{}, t46{}, t48{}, t50{}, t51{}, t53{}, t55{}, t58{}, t60{}, t62{}, t64{}, t66{}, t68{}, t7{}, t71{}, t73{}, t75{}, t76{}, t79{}, t8{}, t82{}, t83{}, t84{}, t87{}, t88{}, t9{}, t90{}, t93{}, t97{}, t98{}, t99{};
    float t100{}, t130{}, t182{}, t228{}, t237{}, t26{}, t267{}, t272{}, t273{}, t274{}, t276{}, t277{}, t278{}, t28{}, t300{}, t96{};
    bool cnd_401830{}, cnd_401e34{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x84) = 1;
        t2 = (u32)sub_1AD3FC(r0, 0, 0, r3, f0, f1);
        r6 = 1;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r11 = 0;
        if (t2 != 0) {
            if (r0 == 1) goto L_401fc4;
            if (r0 == 2) goto L_401fdc;
            goto L_401fec;
        }
        t4 = *G<u32>(*G<u32>(r4 + 4) + 0x14);
        t7 = vcall(t4, 5, *G<u32>(*G<u32>(t4) + 0x14), r2, r3);
        r0 = t7;
        r9 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0x530640;
        if (t7 == 2) goto L_4015f0;
        t8 = *G<u32>(0x4fbd24);
        t9 = (u32)(s32)*G<s8>(t8 + 0xa8cd);
        r0 = t8;
        r9 = t9;
    L_40151c:
        t10 = *G<u32>(0x51be00);
        *G<u32>(fr + 8) = t10;
        t11 = (u32)sub_307DC4(t10);
        *G<u32>(r4 + 0x58) = *G<u32>(t11);
        *G<u32>(r4 + 0x5c) = *G<u32>(t11 + 4);
        *G<u32>(r4 + 0x60) = *G<u32>(t11 + 8);
        t16 = (u32)sub_307DB8(*G<u32>(fr + 8));
        *G<u32>(r4 + 0x64) = *G<u32>(t16);
        *G<u32>(r4 + 0x68) = *G<u32>(t16 + 4);
        *G<u32>(r4 + 0x6c) = *G<u32>(t16 + 8);
        t21 = (u32)sub_40CDA8(*G<u32>(fr + 8));
        *G<u32>(r4 + 0x70) = *G<u32>(t21);
        *G<u32>(r4 + 0x74) = *G<u32>(t21 + 4);
        *G<u32>(r4 + 0x78) = *G<u32>(t21 + 8);
        t26 = subf_40CDD4(*G<u32>(fr + 8));
        *G<float>(r4 + 0x7c) = t26;
        t28 = subf_40CD9C(*G<u32>(fr + 8));
        *G<float>(r4 + 0x80) = t28;
        t30 = (u32)sub_304448(*G<u32>(fr + 8));
        t32 = (u32)sub_2F072C();
        r0 = t32;
        r5 = r4 + 0x70;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t32 == 0) goto L_40160c;
        t34 = (u32)sub_2BCD54(fr + 0x24, *G<u32>(r4 + 4));
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x28);
        t37 = *G<u32>(fr + 0x2c);
        r1 = 0;
        r0 = t37;
        r2 = 0;
        r14 = 0;
        goto L_40162c;
    L_4015f0:
        t39 = (u32)sub_2F072C();
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = ((t39 != 0) ? 1 : r9);
        goto L_40151c;
    L_40160c:
        t40 = (u32)sub_306494();
        t41 = *G<u32>(t40 + 0x10);
        *G<u32>(fr + 0xc) = *G<u32>(t41 + 0x14);
        t43 = *G<u32>(t41 + 0x18);
        *G<u32>(fr + 0x10) = t43;
        r0 = *G<u32>(t41 + 0x1c);
        r1 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_40162c:
        *G<u32>(fr + 0x14) = r0;
        t46 = (u32)sub_307DB8(*G<u32>(fr + 8));
        t48 = (u32)sub_303CA0(*G<u32>(fr + 8), fr + 0xc, t46, 1, 0.699999988079071f, f1, 0, 0, f2, f3);
        t50 = *G<u32>(*G<u32>(0x540914));
        *G<u32>(fr + 0x38) = t50;
        t51 = (u32)sub_26CAC4(t50, 0, 1, 2, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t51;
        r14 = 0;
        f16 = 0.699999988079071f;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        f17 = 0.30000001192092896f;
        r10 = 0x5408e8;
    L_401680:
        t53 = (u32)sub_2DA458(*G<u32>(fr + 0x38), 2);
        r0 = t53;
        r1 = 0;
        r14 = 0;
        if (t53 != 0) {
            t55 = *G<u32>(*G<u32>(r4 + 4) + 0x1c);
            t58 = vcall(t55, 5, *G<u32>(*G<u32>(t55) + 0x14), r2, r3);
            t60 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
            t62 = (u32)sub_2F3F48(*G<u32>(0x540b78), 0, 0, 0);
            t64 = (u32)sub_2F82F4();
            t66 = *G<u32>(0x540b78);
            if (t64 == 8) { *G<u8>(t66 + 9) = r11; }
            if (t64 != 8) { *G<u8>(t66 + 9) = r6; }
            t68 = *G<u32>(*G<u32>(r4 + 4) + 0x14);
            t71 = vcall(t68, 5);
            r0 = t71;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t68;
            if (t71 != 2) goto L_401740;
        } else {
            t73 = (u32)sub_2ED7D4(*G<u32>(fr + 8), 0, 0, r3, 0.0f, f1);
            t75 = (u32)sub_320DD4(*G<u32>(r10));
            r0 = t75;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_401680;
        }
        t76 = (u32)sub_27C80C(r8, 1);
        r1 = 1;
        r0 = t76;
        r2 = 0;
        r14 = 0;
    L_401740:
        t79 = vcall(r8, 5, *G<u32>(*G<u32>(r8) + 0x14), r2, r3);
        r0 = t79;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t79 == 2) {
            t82 = *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x28) + 4);
            t83 = (u32)sub_2DBAF0(t82);
            t84 = (u32)sub_2DBAD4(t82);
            t87 = vcall(t82, 3, 0, *G<u32>(*G<u32>(t82) + 0xc), r3);
            t88 = *G<u32>(t82 + 0xc);
            *G<u32>(t82 + 0xc) = t88 & 0xffffff7f;
            r0 = t88 & 0xffffff7f;
            r5 = t82;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
        t90 = *G<u32>(*G<u32>(r4 + 4) + 0x14);
        t93 = vcall(t90, 8, 0, *G<u32>(*G<u32>(t90) + 0x20), r3);
        t96 = xr.s0;
        t97 = (u32)sub_26CD9C(*G<u32>(*G<u32>(r4 + 4) + 0x20), 0, 0, 0, t96);
        t98 = (u32)sub_3084E0();
        r0 = t98;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 0.0f;
        r7 = t98;
        r5 = 0;
        if ((s32)t98 > (s32)0) {
        L_4017dc:
            t99 = (u32)sub_2F086C(r5);
            r0 = t99;
            r1 = 0;
            r14 = 0;
            r6 = t99;
            if (t99 != 0) {
                t100 = subf_2E6588(r0, 0, 0, 0, f0);
                *G<float>((r4 + (r5 << 3)) + 0x18) = t100;
                *G<u8>((r4 + (r5 << 3)) + 0x1c) = *G<u16>(*G<u32>(r6 + 0x10) + 4) & 1;
                t103 = *G<u32>(r6 + 0xc);
                *G<u8>((r4 + (r5 << 3)) + 0x1d) = (t103 & 0x80) >> 7;
                r0 = r4 + (r5 << 3);
                r14 = 0;
                f0 = t100;
                r1 = (t103 & 0x80) >> 7;
            } else {
                *G<float>((r4 + (r5 << 3)) + 0x18) = f18;
                *G<u8>((r4 + (r5 << 3)) + 0x1c) = r11;
                *G<u8>((r4 + (r5 << 3)) + 0x1d) = r11;
                r0 = r4 + (r5 << 3);
            }
            cnd_401830 = (s32)(r5 + 1) < (s32)r7;
            r5 = r5 + 1;
            if (cnd_401830) goto L_4017dc;
        }
        t104 = (u32)sub_300FA0(0, 1, 1, r3, 0.10000000149011612f, f1, 0, 0, f2, f3);
        t105 = (u32)sub_3084E0();
        t106 = (u32)sub_198CB0();
        t107 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x14) = f18;
        *G<float>(fr + 0x18) = f18;
        *G<float>(fr + 0x1c) = f18;
        t109 = (u32)sub_2EDFC8(fr + 0x14, 2, 0, 0, 120.0f);
        t110 = (u32)sub_2D6FE0();
        t111 = (u32)sub_2D6C7C(1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t113 = *G<u32>(*G<u32>(0x5361e4) + 0x14);
        t114 = *G<u32>(t113 + 0x1a0c);
        t117 = vcall(r8, 5);
        r2 = 0;
        r1 = 0;
        r0 = t117;
        r3 = 0;
        r14 = 0;
        r5 = t105;
        r6 = ((t114 == 0) ? 0 : (t113 + 0x1a0c));
        if (t117 == 2) {
            t119 = (u32)sub_2F072C();
            r0 = t119;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t119 != 0) {
                t120 = (u32)sub_26CD84(r6, 1);
                t121 = (u32)sub_2F086C(0);
                t123 = (u32)sub_26CD54(r8, *G<u32>(t121 + 0x10) + 0x14);
                r1 = 0;
                r0 = t123;
                r14 = 0;
                r2 = 0;
                r3 = 0;
            } else {
                t124 = (u32)sub_26CD84(r6, 0);
                r1 = 0;
                r0 = t124;
                r14 = 0;
            }
        }
        t125 = (u32)sub_2F086C(r5 >> 1);
        t127 = *G<u32>(*G<u32>(t125 + 0x10) + 0x14);
        t128 = (u32)sub_2F086C(r5 >> 1);
        t130 = *G<float>(*G<u32>(t128 + 0x10) + 0x1c);
        *G<u32>(fr + 0x24) = t127;
        *G<float>(fr + 0x28) = f18;
        *G<float>(fr + 0x2c) = t130 + ((r9 != 0) ? 100.0f : 200.0f);
        t131 = (u32)sub_1D011C(r6, fr + 0x24);
        t132 = (u32)sub_26CCFC(r6, 1, 0, 0, 0.0f);
        t135 = (u32)sub_1E1FD8(*G<u32>(*G<u32>(r4 + 4) + 0x24), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t139 = (u32)sub_2591CC(*G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x1c) + 0xc));
        t143 = (u32)sub_259140(*G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x1c) + 0xc), 0);
        t144 = (u32)sub_30454C(4);
        t145 = *G<u32>(r4 + 8);
        t147 = (u32)sub_304050(*G<u32>(0x540a10), t145, 1, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 8) = r11;
        t148 = *G<u32>(r4 + 0x10);
        if (t148 != 0) { t149 = (u32)sub_2B60AC(t148, 0); }
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        t150 = *G<u32>(r4 + 4);
        t152 = (u32)sub_30985C(*G<u32>(0x540a10), 0x21, t150, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t153 = (u32)sub_306494();
        t154 = *G<u32>(t153 + 0x10);
        *G<u32>(fr + 0xc) = *G<u32>(t154 + 0x14);
        *G<u32>(fr + 0x10) = *G<u32>(t154 + 0x18);
        *G<u32>(fr + 0x14) = *G<u32>(t154 + 0x1c);
        *G<float>(fr + 0x3c) = f18;
        *G<float>(fr + 0x40) = 100.0f;
        *G<float>(fr + 0x44) = f18;
        *G<float>(fr + 0x18) = f18;
        *G<float>(fr + 0x1c) = 200.0f;
        *G<float>(fr + 0x20) = 1100.0f;
        t158 = (u32)sub_31B9F4(fr + 0xc, fr + 0x3c, fr + 0x24);
        t160 = (u32)sub_307CFC(*G<u32>(fr + 8), fr + 0x24);
        t161 = (u32)sub_31B9F4(fr + 0xc, fr + 0x18, fr + 0x24);
        t163 = (u32)sub_307D7C(*G<u32>(fr + 8), fr + 0x24);
        *G<float>(fr + 0x18) = f18;
        *G<float>(fr + 0x1c) = 150.0f;
        *G<float>(fr + 0x20) = 800.0f;
        t164 = (u32)sub_31B9F4(fr + 0xc, fr + 0x3c, fr + 0x48);
        t165 = (u32)sub_31B9F4(fr + 0xc, fr + 0x18, fr + 0x24);
        t167 = (u32)sub_303CA0(*G<u32>(fr + 8), fr + 0x24, fr + 0x48, 2, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t169 = (u32)sub_1B447C(*G<u32>(fr + 8), 0, 0, 0, 23.0f);
        t171 = (u32)sub_26CAC4(*G<u32>(fr + 0x38), 0, 0, 2, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t173 = (u32)sub_2EE858(*G<u32>(fr + 8), 0, 0, 0, 0.0f, 0.0f);
        t174 = (u32)sub_240718(t152, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t176 = (u32)sub_307DB8(*G<u32>(fr + 8));
        *G<u32>(fr + 0x18) = *G<u32>(t176);
        *G<u32>(fr + 0x1c) = *G<u32>(t176 + 4);
        *G<u32>(fr + 0x20) = *G<u32>(t176 + 8);
        t181 = (u32)sub_307DC4(*G<u32>(fr + 8));
        t182 = *G<float>(t181 + 8);
        *G<float>(fr + 0x24) = f18;
        *G<float>(fr + 0x28) = ((t182 > 1400.0f) ? 260.0f : 160.0f);
        *G<float>(fr + 0x2c) = ((t182 > 1400.0f) ? (t182 + 200.0f) : 1400.0f);
        t184 = (u32)sub_307DB8(*G<u32>(fr + 8));
        t185 = (u32)sub_31B9F4(fr + 0x18, fr + 0x24, fr + 0x3c);
        t187 = (u32)sub_303CA0(*G<u32>(fr + 8), fr + 0x3c, t184, 1, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t189 = (u32)sub_26CAC4(*G<u32>(fr + 0x38), 0, 1, 2, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        f21 = f16;
        f20 = ((t182 > 1400.0f) ? 260.0f : 160.0f);
        f19 = f16;
        r5 = t152;
        r0 = t189;
        r1 = 0;
        r14 = 0;
        r7 = t184;
        r2 = 0;
        r3 = 0;
        r6 = 0x540a10;
        f22 = f17;
        f17 = ((t182 > 1400.0f) ? (t182 + 200.0f) : 1400.0f);
        f16 = f18;
    L_401c14:
        t191 = (u32)sub_2DA458(*G<u32>(fr + 0x38), 2);
        r0 = t191;
        r1 = 0;
        r14 = 0;
        if (t191 != 0) {
            t193 = (u32)sub_304050(*G<u32>(r6), r5, 1, 0, f0, f1);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            t194 = *G<u32>(r4 + 4);
            t196 = (u32)sub_30985C(*G<u32>(r6), 0x1f, t194, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(r4 + 8) = t196;
            t198 = *G<u32>(*G<u32>(r4 + 4) + 0x14);
            t201 = vcallx(t198, 5, *G<u32>(*G<u32>(t198) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t201;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t198;
            if (t201 == 2) goto L_401cc8;
            goto L_401d40;
        }
        t203 = (u32)sub_2ED7D4(*G<u32>(fr + 8), 0, 0, r3, 0.0f, f1);
        t205 = (u32)sub_320DD4(*G<u32>(r10));
        r0 = t205;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_401c14;
    L_401cc8:
        t208 = *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x28) + 4);
        t209 = *G<u32>(t208);
        t210 = *G<u8>(t208 + 0x5c);
        t212 = vcallx(t208, 3, t210 & 1, *G<u32>(t209 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t213 = *G<u8>(t208 + 0x5c);
        t214 = *G<u32>(t208 + 0xc);
        t215 = ((((t213 & 2) >> 1) == 0) ? (((((t213 & 2) >> 1) != 0) ? (t214 | 0x80) : t214) & 0xffffff7f) : ((((t213 & 2) >> 1) != 0) ? (t214 | 0x80) : t214));
        *G<u32>(t208 + 0xc) = t215;
        t217 = (u32)sub_2F072C();
        r0 = t217;
        r5 = t208;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t217 != 0) {
            t219 = (u32)sub_2BCD54(fr + 0xc, *G<u32>(r4 + 4));
            t220 = (u32)sub_26CD54(r6, fr + 0xc);
            r1 = 0;
            r0 = t220;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    L_401d40:
        t222 = *G<u32>(*G<u32>(r4 + 4) + 0x14);
        t225 = vcallx(t222, 8, 1, *G<u32>(*G<u32>(t222) + 0x20), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t228 = xr.s0;
        t229 = (u32)sub_26CD9C(*G<u32>(*G<u32>(r4 + 4) + 0x20), 1, 0, 0, t228);
        t230 = (u32)sub_198E98();
        t231 = (u32)sub_2EEFB4(1);
        t233 = (u32)sub_3084E0();
        r0 = t233;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t233;
        f17 = 1.0f;
        f18 = (((s32)t233 > (s32)0) ? 0.5f : f18);
        r5 = 0;
        if ((s32)t233 > (s32)0) {
        L_401da0:
            t234 = (u32)sub_2F086C(r5);
            r0 = t234;
            r1 = 0;
            r14 = 0;
            r6 = t234;
            if (t234 != 0) {
                t236 = (u32)sub_300DA8(r6, 0, 0, 0, *G<float>((r4 + (r5 << 3)) + 0x18));
                t237 = *G<float>((r4 + (r5 << 3)) + 0x18);
                r7 = r4 + (r5 << 3);
                r0 = f2u(t237);
                f0 = t237;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f2 = f16;
                if (f16 < t237) {
                    if ((s32)r0 < (s32)0x3f800000) {
                        t238 = (u32)sub_300C74(r6, 0, 0, 0, f17, (f17 - u2f(r0)) * f18, 0, 0, f2);
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t238;
                        r14 = 0;
                    }
                }
                t239 = *G<u32>(r6);
                t240 = (u32)(s32)*G<s8>(r7 + 0x1c);
                t242 = vcallx(r6, 3, t240, *G<u32>(t239 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t300 = xr.s0;
                t243 = *G<u8>(r7 + 0x1d);
                t244 = *G<u32>(r6 + 0xc);
                t245 = ((t243 == 0) ? (((t243 != 0) ? (t244 | 0x80) : t244) & 0xffffff7f) : ((t243 != 0) ? (t244 | 0x80) : t244));
                *G<u32>(r6 + 0xc) = t245;
                r0 = t245;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t300;
            }
            cnd_401e34 = (s32)(r5 + 1) < (s32)r8;
            r5 = r5 + 1;
            if (cnd_401e34) goto L_401da0;
        }
        t247 = *G<u32>(*G<u32>(0x5361e4) + 0x14);
        t249 = (u32)sub_26CCFC(((*G<u32>(t247 + 0x1a0c) == 0) ? 0 : (t247 + 0x1a0c)), 0, 0, r3, f0);
        t253 = (u32)sub_2592E8(*G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x1c) + 0xc), 0);
        t254 = (u32)sub_30454C(3);
        *G<u8>(*G<u32>(0x540b78) + 9) = r11;
        t257 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x1e);
        t259 = (u32)sub_219A88(*G<u32>(0x540b78), 0, 0, 0);
        t261 = (u32)sub_307D7C(*G<u32>(fr + 8), r4 + 0x58);
        t263 = (u32)sub_307CFC(*G<u32>(fr + 8), r4 + 0x64);
        t264 = *G<u32>(fr + 8);
        t266 = (u32)sub_1B447C(t264, 0, 0, 0, *G<float>(r4 + 0x80));
        t267 = *G<float>(r4 + 0x7c);
        t269 = (u32)sub_2EE8C4(*G<u32>(fr + 8), 0, 0, 0, t267 - 500.0f, f16);
        t271 = (u32)sub_307DC4(*G<u32>(fr + 8));
        t272 = *G<float>(t271);
        t273 = *G<float>(t271 + 4);
        t274 = *G<float>(t271 + 8);
        t275 = *G<u32>(fr + 8);
        t276 = *G<float>(r4 + 0x58);
        t277 = *G<float>(r4 + 0x5c);
        t278 = *G<float>(r4 + 0x60);
        t279 = (u32)sub_2EE344(t275);
        t281 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
        t282 = *G<u32>(t281);
        t283 = *G<u32>(((t282 == 0) ? (t281 + 0x360) : t282) + 0x30);
        if (t283 != 0) { t284 = (u32)sub_32A184(((t283 != 0) ? ((t282 == 0) ? (t281 + 0x360) : t282) : t283)); }
        t285 = ((t283 != 0) ? t284 : ((t283 != 0) ? ((t282 == 0) ? (t281 + 0x360) : t282) : t283));
        *G<float>(((t282 == 0) ? (t281 + 0x360) : t282) + 0x18) = t272 - t276;
        *G<float>(((t282 == 0) ? (t281 + 0x360) : t282) + 0x1c) = t273 - t277;
        *G<float>(((t282 == 0) ? (t281 + 0x360) : t282) + 0x20) = t274 - t278;
        t286 = (u32)sub_2EBC20(((t282 == 0) ? (t281 + 0x360) : t282), 5, 0, 0, f17, f16, 0, 0, f21, 0.0f);
        t287 = *G<u32>(r4 + 0x10);
        if (t287 != 0) { t288 = (u32)sub_2B60AC(t287, ((t287 != 0) ? 1 : 5)); }
        t290 = (u32)sub_26CAC4(*G<u32>(fr + 0x38), 0, 0, 2, f22, 0.0f, 0, 0, f21, 0.0f);
        t291 = *G<u32>(r4 + 4);
        *G<u8>(t291 + 0x6e) = 9;
        r0 = t291;
        r1 = 9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t282 == 0) ? (t281 + 0x360) : t282);
        f18 = t272 - t276;
        f19 = t273 - t277;
        f20 = t274 - t278;
    L_401f98:
        t293 = (u32)sub_2DA458(*G<u32>(fr + 0x38), 2);
        r0 = t293;
        r1 = 0;
        r14 = 0;
        if (t293 != 0) goto L_401fec;
        t295 = (u32)sub_320DD4(*G<u32>(r10));
        r0 = t295;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_401f98;
    L_401fc4:
        t296 = (u32)sub_2EDFAC(2, 0);
        r1 = 0;
        r0 = t296;
        r2 = 0;
        r14 = 0;
        goto L_401fec;
    L_401fdc:
        t299 = (u32)sub_2F834C(*G<u32>(*G<u32>(r4 + 4) + 0x18), 0x110000c, 0, 0, f0, f1);
        r0 = t299;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_401fec:
        *G<u8>(r4 + 0x84) = r11;
    }
    return r0;
}

// 0x402010: machine-generated draft
GFUNC(0x402010, u32, sub_402010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x402014: machine-generated draft
GFUNC(0x402014, u32, sub_402014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x402018: machine-generated draft
GFUNC(0x402018, u32, sub_402018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x40201c: machine-generated draft
GFUNC(0x40201c, u32, sub_40201C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x402020: machine-generated draft
GFUNC(0x402020, u32, sub_402020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x402028: machine-generated draft
// not decompiled yet: sub_2F4328, sub_303084, sub_303094, sub_321AB0
GFUNC(0x402028, u32, sub_402028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t12{}, t13{}, t2{}, t4{}, t6{}, t8{}, t9{};
    *G<u32>(r0) = 0x4cd238;
    t2 = (u32)sub_2F4328(*G<u32>(0x540a10), 0x1f, 1, 0, f0, f1);
    t4 = (u32)sub_2F4328(*G<u32>(0x540a10), 0x20, 1, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F4328(*G<u32>(0x540a10), 0x21, 1, 0, 0.0f, 0.0f);
    t8 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
    if (t8 != 0) { t9 = (u32)sub_303084(0, t8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t12 = (u32)sub_303094(*G<u32>(0x540a10), 0x1e);
    if (t12 != 0) { t13 = (u32)sub_303084(0, t12, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x4020b8: machine-generated draft
// not decompiled yet: sub_2CEAAC, sub_2F2EF8, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_3154A4, sub_315620, sub_31B9F4
GFUNC(0x4020b8, u32, sub_4020B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t14{}, t15{}, t2{}, t23{}, t24{}, t25{}, t29{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t51{}, t57{}, t58{}, t59{}, t60{}, t62{}, t64{}, t68{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t20{}, t21{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t43{}, t46{}, t52{}, t54{}, t55{};
    const Frame fr(184);   // 184 bytes of locals
    t2 = *G<u32>(*G<u32>(r0) + 0x10);
    *G<u32>(fr + 0x14) = *G<u32>(t2 + 0x14);
    t4 = *G<u32>(t2 + 0x18);
    *G<u32>(fr + 0x18) = t4;
    *G<u32>(fr + 0x1c) = *G<u32>(t2 + 0x1c);
    t7 = *G<u32>(*G<u32>(r0) + 0x10);
    t8 = *G<u32>(t7 + 0x10);
    r4 = r0;
    r6 = r1;
    f19 = f0;
    r5 = t7;
    r0 = t8;
    r1 = t4;
    if ((t8 & 8) != 0) {
        t9 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<float>(r5 + 0x30);
    t11 = subf_31ECA0(0, 0, 0, 0, t10 * 40.7436637878418f, 0.0f, 0, 0, f2);
    t12 = subf_30E9EC(0, 0, 0, 0, t10 * 40.7436637878418f, 0.0f);
    t13 = *G<float>(r4 + 0x1c);
    *G<float>(fr + 0x28) = t12 * (t13 * f19);
    *G<float>(fr + 0x20) = t11 * (t13 * f19);
    *G<float>(fr + 0x24) = 0.0f * (t13 * f19);
    t14 = (u32)sub_31B9F4(fr + 0x14, fr + 0x20, fr + 8);
    t15 = (u32)sub_3154A4(r4 + 4, fr + 8, fr + 0x38);
    t16 = subf_31548C(fr + 0x38);
    t17 = *G<float>(r4 + 0x10);
    f0 = t16;
    f1 = t17 * t17;
    f18 = t12;
    r0 = 0;
    r1 = fr + 8;
    r14 = 0;
    f17 = t11;
    f16 = 0.0f;
    r3 = fr + 0x20;
    r2 = fr + 0x38;
    f20 = 0.02454369328916073f;
    f21 = 0.5f;
    f22 = 1.5707963705062866f;
    if (!((t17 * t17) < t16)) goto L_4021e4;
    t18 = *G<float>(fr + 0x38);
    t20 = subf_30F248(0, 0, 0, 0, t18, *G<float>(fr + 0x40), 0, 0, 0.0f, f3);
    *G<float>(r4 + 0x24) = t20 * f20;
    t21 = subf_303424();
    *G<float>(r4 + 0x24) = *G<float>(r4 + 0x24) + (t21 - f21) * f22;
    t23 = (u32)sub_2CEAAC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t23;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_4021d8:
    return r0;
L_4021e4:
    t24 = (u32)sub_3154A4(r6, fr + 0x14, fr + 0x2c);
    t25 = *G<u32>(r4);
    t26 = *G<float>(r6);
    t27 = *G<float>(r6 + 4);
    t28 = *G<float>(r6 + 8);
    t29 = *G<u32>(t25 + 0x10);
    t30 = *G<float>(t29 + 0x14);
    t31 = *G<float>(t29 + 0x18);
    t32 = *G<float>(t29 + 0x1c);
    t33 = (((t30 - t26) * (t30 - t26)) + (t31 - t27) * (t31 - t27)) + (t32 - t28) * (t32 - t28);
    r2 = fr + 0x2c;
    r1 = 0x461c4000;
    r0 = f2u(t33);
    r14 = 0;
    f0 = t33;
    f1 = t32 - t28;
    f2 = t31 - t27;
    f3 = t30;
    f4 = t31;
    f5 = t32;
    if ((s32)f2u(t33) < (s32)0x461c4000) {
        t34 = *G<float>(fr + 0x2c);
        t35 = *G<float>(fr + 0x30);
        t36 = *G<float>(fr + 0x34);
        f0 = t34;
        f4 = t35;
        f1 = t36;
        f2 = ((t34 * f17) + t35 * f16) + t36 * f18;
        f3 = f16;
        if (f16 < (((t34 * f17) + t35 * f16) + t36 * f18)) {
            t37 = subf_30F248(0, 0, 0, 0, f0, f1, 0, 0, 0.0f, f3);
            t38 = subf_303424();
            *G<float>(r4 + 0x24) = (-(t37 * f20) - 1.0471975803375244f) + t38 * 2.094395160675049f;
            t39 = (u32)sub_2CEAAC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 2.094395160675049f, -(t37 * f20));
            return t39;
        }
    }
    t40 = *G<float>(fr + 0x18);
    t41 = *G<u32>(fr + 0x14);
    t42 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x38) = t41;
    *G<float>(fr + 0x3c) = t40 + 50.0f;
    *G<u32>(fr + 0x40) = t42;
    t43 = *G<float>(fr + 0xc);
    t44 = *G<u32>(fr + 8);
    t45 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x7c) = t44;
    *G<float>(fr + 0x80) = t43 + 50.0f;
    *G<u32>(fr + 0x84) = t45;
    t46 = *G<float>(r4 + 0x14);
    *G<float>(fr + 0x78) = f18 * (t46 + 10.0f);
    *G<float>(fr + 0x70) = f17 * (t46 + 10.0f);
    *G<float>(fr + 0x74) = f16 * (t46 + 10.0f);
    t47 = (u32)sub_3154A4(fr + 0x38, fr + 0x70, fr + 0x38);
    *G<float>(fr + 0x70) = f17 * 10.0f;
    *G<float>(fr + 0x74) = f16 * 10.0f;
    *G<float>(fr + 0x78) = f18 * 10.0f;
    t48 = (u32)sub_31B9F4(fr + 0x7c, fr + 0x70, fr + 0x7c);
    *G<float>(fr + 0x5c) = -1.0f;
    *G<u8>(fr + 0x68) = 0;
    *G<u16>(fr + 0x64) = 0;
    *G<u8>(fr + 0x69) = 0;
    *G<u16>(fr + 0x66) = 0;
    *G<u8>(fr + 0x6b) = 0;
    *G<u32>(fr + 0) = fr + 0x44;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x60) = 0;
    *G<u32>(fr + 0x6c) = 0;
    t49 = *G<u32>(0x5408b0);
    t51 = (u32)sub_315620(t49, fr + 0x38, fr + 0x7c, 6, *G<float>(r4 + 0x14), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r1 = 0;
    r0 = t51;
    f19 = 10.0f;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r6 = 0x5408b0;
    if (t51 != 0) {
        t52 = *G<float>(fr + 0x50);
        t54 = subf_30F248(0, 0, 0, 0, t52, *G<float>(fr + 0x58), 0, 0, 0.0f, f3);
        *G<float>(r4 + 0x24) = t54 * f20;
        t55 = subf_303424();
        *G<float>(r4 + 0x24) = *G<float>(r4 + 0x24) + (t55 - f21) * f22;
        t57 = (u32)sub_2CEAAC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t57;
    }
    t58 = *G<u32>(r4);
    t59 = *G<u32>(t58 + 0x3c);
    r0 = t58;
    r5 = t59;
    if (t59 == 0) goto L_4021d8;
    t60 = (u32)sub_3083BC(r5, fr + 8, 0);
    r2 = 0;
    r1 = fr + 8;
    r0 = t60;
    r3 = 0;
    r14 = 0;
    if (t60 == 0) goto L_4021d8;
    t62 = (u32)sub_3082D0(*G<u32>(r6), r5);
    t64 = (u32)sub_3080CC(*G<u32>(r6), r5);
    t68 = (u32)sub_307DD8(*G<u32>(r4), fr + 8);
    return t68;
}

// 0x402458: machine-generated draft
// not decompiled yet: sub_2CEAAC, sub_4020B8
GFUNC(0x402458, u32, sub_402458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f4{}, f5{}, f16{};
    u32 t1{}, t3{}, t5{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x20);
        t3 = *G<u8>(r4 + 0x18);
        *G<float>(r4 + 0x20) = t2 - f0;
        f1 = t2 - f0;
        r2 = t3;
        f2 = 0.0f;
        if (t3 != 0) {
            if (r2 != 1) goto L_40255c;
            if (!(f1 < f2)) goto L_40254c;
            t4 = subf_303424();
            *G<float>(r4 + 0x24) = t4 * 6.2831854820251465f;
            return sub_2CEAAC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        }
        if (!(f1 < f2)) goto L_40255c;
        t5 = *G<u32>(r0 + 0x10);
        t6 = *G<float>(r1);
        t7 = *G<float>(r1 + 4);
        t8 = *G<float>(r1 + 8);
        t9 = *G<float>(t5 + 0x14);
        t10 = *G<float>(t5 + 0x18);
        t11 = *G<float>(t5 + 0x1c);
        t12 = (((t9 - t6) * (t9 - t6)) + (t10 - t7) * (t10 - t7)) + (t11 - t8) * (t11 - t8);
        r0 = f2u(t12);
        f0 = t9 - t6;
        f2 = t12;
        f1 = t11 - t8;
        r1 = 0x461c4000;
        f5 = t9;
        f3 = t10 - t7;
        f4 = t11;
        if ((s32)f2u(t12) < (s32)0x461c4000) {
            t13 = subf_30F248(0, 0, 0, 0, f0, f1, 0, 0, 0.0f, f3);
            t14 = subf_303424();
            *G<float>(r4 + 0x24) = ((t13 * 0.02454369328916073f) - 1.0471975803375244f) + t14 * 2.094395160675049f;
            r0 = 0;
            r1 = 0;
            r14 = 0;
            f0 = t14;
            f1 = ((t13 * 0.02454369328916073f) - 1.0471975803375244f) + t14 * 2.094395160675049f;
            f2 = 2.094395160675049f;
            f16 = t13 * 0.02454369328916073f;
            r2 = 0;
            r3 = 0;
        }
        return sub_2CEAAC(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    L_40254c:
        return sub_4020B8(r4, r1, r2, r3, f0, 0.0f, 0, 0, f2);
    }
L_40255c:
    return r0;
}

// 0x40257c: machine-generated draft
// not decompiled yet: sub_2DECF4, sub_2DEDB0, sub_2EB39C, sub_2F04D4, sub_3154A4, sub_315620, sub_31B9F4
GFUNC(0x40257c, u32, sub_40257C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t18{}, t2{}, t20{}, t27{}, t29{}, t32{}, t35{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t51{};
    float t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t3{}, t36{}, t37{}, t38{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(272);   // 272 bytes of locals
    t1 = *G<u8>(r0 + 0x20);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 4);
        r1 = t2;
        if (t2 != 0) {
            t3 = *G<float>(r4 + 0x18);
            f0 = t3;
            f16 = 0.0f;
            if (!(0.0f > t3)) {
                t4 = *G<u8>(r4 + 0x26);
                r0 = t4;
                if (t4 == 1) {
                    t5 = (u32)sub_2DEDB0(fr + 0x10, r1, r2, r3);
                    t6 = *G<float>(r4 + 0xc);
                    t7 = *G<float>(fr + 0x10);
                    t8 = *G<float>(r4 + 0x10);
                    t9 = *G<float>(fr + 0x14);
                    t10 = *G<float>(r4 + 0x14);
                    t11 = *G<float>(fr + 0x18);
                    r0 = f2u((((t7 * t6) + t9 * t8) + t11 * t10));
                    r1 = 0xbf5db3d7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = ((t7 * t6) + t9 * t8) + t11 * t10;
                    f1 = t11;
                    f2 = t10;
                    f3 = t9;
                    f4 = t8;
                    f5 = t6;
                    if (0xbf5db3d7 <= f2u((((t7 * t6) + t9 * t8) + t11 * t10))) {
                        t12 = *G<u8>(r4 + 0x27);
                        r0 = t12;
                        if (t12 != 2) {
                            t13 = (u32)sub_2EB39C(fr + 8);
                            t14 = *G<float>(fr + 0x10);
                            t15 = *G<float>(fr + 8);
                            t16 = *G<float>(fr + 0x18);
                            t17 = *G<float>(fr + 0xc);
                            r0 = f2u(((t14 * t15) - t16 * t17));
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            f0 = (t14 * t15) - t16 * t17;
                            f1 = t16;
                            f2 = t17;
                            f3 = t15;
                            if ((s32)f2u(((t14 * t15) - t16 * t17)) >= (s32)0x3f000000) {
                                t18 = *G<u8>(r5 + 0x21);
                                *G<u8>(r5 + 0x22) = 1;
                                *G<u8>(r5 + 0x21) = (t18 + 1) & 0xff;
                                r1 = t18 + 1;
                                r0 = (t18 + 1) & 0xff;
                                if (((t18 + 1) & 0xff) >= 5) {
                                    t20 = *G<u32>(*G<u32>(r5 + 4) + 0x10);
                                    *G<u32>(fr + 0x1c) = *G<u32>(t20 + 0x14);
                                    *G<u32>(fr + 0x20) = *G<u32>(t20 + 0x18);
                                    *G<u32>(fr + 0x24) = *G<u32>(t20 + 0x1c);
                                    *G<float>(fr + 0x84) = *G<float>(r4 + 0xc) * 100.0f;
                                    *G<float>(fr + 0x88) = *G<float>(r4 + 0x10) * 100.0f;
                                    *G<float>(fr + 0x8c) = *G<float>(r4 + 0x14) * 100.0f;
                                    t27 = (u32)sub_3154A4(fr + 0x1c, fr + 0x84, fr + 0x94);
                                    *G<float>(fr + 0x98) = 50.0f;
                                    *G<float>(fr + 0x20) = 50.0f;
                                    *G<float>(fr + 0x6c) = -1.0f;
                                    *G<u8>(fr + 0x78) = 0;
                                    *G<u16>(fr + 0x74) = 0;
                                    *G<u8>(fr + 0x79) = 0;
                                    *G<u32>(fr + 0x70) = 0;
                                    *G<u16>(fr + 0x76) = 0;
                                    *G<u8>(fr + 0x7b) = 0;
                                    *G<u32>(fr + 0x7c) = 0;
                                    *G<u32>(fr + 0) = fr + 0x54;
                                    *G<u32>(fr + 4) = 0;
                                    t29 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0x1c, fr + 0x94, 4, 40.0f, 50.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                                    r0 = t29;
                                    r2 = 0;
                                    r1 = 0;
                                    r14 = 0;
                                    f17 = -1.0f;
                                    r7 = 0;
                                    r8 = 0x5408b0;
                                    r3 = 0;
                                    if (t29 == 0) {
                                        t32 = (u32)sub_2DECF4(*G<u32>(*G<u32>(r8) + 0x2c));
                                        r0 = t32;
                                        r5 = fr + 0x94;
                                        r14 = 0;
                                        if (t32 != 0) goto L_402864;
                                        t35 = (u32)sub_2F04D4(*G<u32>(*G<u32>(r8) + 0x2c), 1);
                                        *G<float>(fr + 0x40) = f17;
                                        *G<u8>(fr + 0x4c) = r7;
                                        *G<u16>(fr + 0x48) = r7;
                                        *G<u8>(fr + 0x4d) = r7;
                                        *G<u32>(fr + 0x44) = r7;
                                        *G<u16>(fr + 0x4a) = r7;
                                        *G<u8>(fr + 0x4f) = r7;
                                        *G<u32>(fr + 0x50) = r7;
                                        t36 = *G<float>(r4 + 0x14);
                                        t37 = *G<float>(r4 + 0xc);
                                        t38 = *G<float>(0x495258);
                                        *G<float>(fr + 0xa0) = t36 * t38;
                                        *G<float>(fr + 0xa4) = f16 * t38;
                                        *G<float>(fr + 0xa8) = t37 * t38;
                                        *G<float>(fr + 0xac) = t36 * 1.100000023841858f;
                                        *G<float>(fr + 0xb0) = f16;
                                        *G<float>(fr + 0xb4) = t37 * 1.100000023841858f;
                                        t39 = (u32)sub_31B9F4(r5, fr + 0xac, fr + 0xc4);
                                        t40 = (u32)sub_3154A4(r5, fr + 0xa0, fr + 0xb8);
                                        *G<u32>(fr + 4) = r7;
                                        *G<u32>(fr + 0) = fr + 0x28;
                                        t41 = *G<u32>(r8);
                                        t43 = (u32)sub_315620(t41, fr + 0xb8, fr + 0xc4, 2, *G<float>(0x495258), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                                        r0 = t43;
                                        r6 = 0;
                                        r1 = 0;
                                        r14 = 0;
                                        r4 = 0x495258;
                                        r2 = 0;
                                        r9 = fr + 0x28;
                                        r3 = 0;
                                        if (t43 == 0) {
                                            t44 = (u32)sub_3154A4(r5, fr + 0xac, fr + 0xdc);
                                            t45 = (u32)sub_31B9F4(r5, fr + 0xa0, fr + 0xd0);
                                            *G<u32>(fr + 4) = r7;
                                            *G<u32>(fr + 0) = r9;
                                            t46 = *G<u32>(r8);
                                            t48 = (u32)sub_315620(t46, fr + 0xd0, fr + 0xdc, 2, *G<float>(r4), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                                            r2 = 0;
                                            r1 = 0;
                                            r0 = t48;
                                            r14 = 0;
                                            r3 = 0;
                                            if (t48 == 0) goto L_402838;
                                        }
                                        r6 = 1;
                                    L_402838:
                                        t51 = (u32)sub_2F04D4(*G<u32>(*G<u32>(r8) + 0x2c), 0);
                                        r0 = t51;
                                        r1 = 0;
                                        r14 = 0;
                                        if (r6 == 0) goto L_402864;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        r0 = 0;
    }
    return r0;
L_402864:
    return 1;
}

// 0x402898: machine-generated draft
// not decompiled yet: sub_27C370, sub_2EBF18, sub_2EC658, sub_2F04B8, sub_305B98, sub_307DD8, sub_3150D4, sub_41D83C
GFUNC(0x402898, u32, sub_402898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t14{}, t19{}, t2{}, t20{}, t22{}, t25{}, t4{}, t6{}, t8{};
    float t12{}, t17{};
    const Frame fr(72);   // 72 bytes of locals
    if (r1 != 2) return r0;
    t2 = (u32)sub_41D83C();
    r4 = r0;
    r6 = 0x530640;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        *G<u8>(fr + 0xc) = 0;
        *G<u8>(fr + 0xd) = 2;
        *G<u8>(fr + 0xe) = 0;
        *G<u8>(fr + 0xf) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0) = 1;
        *G<u32>(fr + 4) = 0xd98f0e82;
        *G<u32>(fr + 8) = 0xf934dc00;
        t4 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 4) = t4;
        t6 = (u32)sub_2F04B8(fr + 0x14);
        *G<float>(fr + 0x18) = -100.0f;
        t8 = (u32)sub_305B98();
        t10 = (u32)sub_2EBF18();
        t11 = (u32)sub_27C370(t8, t10);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = -100.0f;
        r5 = t8;
        if (t11 != 0) {
            t12 = *G<float>(fr + 0x1c);
            *G<float>(fr + 0x1c) = t12 + 100.0f;
            f0 = t12 + 100.0f;
            f1 = 100.0f;
        }
        t14 = (u32)sub_307DD8(*G<u32>(r4 + 4), fr + 0x14);
        t17 = subf_401018();
        *G<float>(fr + 0x20) = 0.0f;
        *G<float>(fr + 0x24) = t17;
        *G<float>(fr + 0x28) = 0.0f;
        t19 = (u32)sub_3150D4(*G<u32>(r4 + 4), fr + 0x20, 0, 0);
        *G<float>(r4 + 0x18) = t17;
        t20 = *G<u8>(r4 + 0x20);
        r0 = *G<u32>(r4 + 4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t17;
        if (t20 == 0) goto L_4029d8;
        t22 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 0xc) = t22 | 0x80;
        r1 = t22 | 0x80;
    }
    return r0;
L_4029d8:
    t25 = vcallx(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return t25;
}

// 0x402a10: machine-generated draft
// not decompiled yet: sub_2EB39C, sub_2EDD6C, sub_2EDD98, sub_2F2EF8, sub_402B60
GFUNC(0x402a10, u32, sub_402A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t6{};
    float t16{}, t3{}, t4{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    f17 = f0;
    r6 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2EB39C(fr + 8);
        t3 = *G<float>(fr + 0xc);
        t4 = ((0 != 0) ? ((f17 * 500.0f) * ((0 != 0) ? 3.0f : f17)) : (f17 * 500.0f));
        *G<float>(fr + 0x10) = *G<float>(fr + 8) * t4;
        *G<float>(fr + 0x14) = 0.0f;
        *G<float>(fr + 0x18) = -(t4 * t3);
        t6 = (u32)sub_402B60(r4, fr + 0x10, r5, r6);
        t10 = (u32)sub_2EDD98(0, *G<u32>(*G<u32>(r4 + 4) + 0x10) + 0x14);
        t12 = *G<u32>(*G<u32>(r4 + 4) + 0x10);
        t13 = *G<u32>(t12 + 0x10);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t4;
        r6 = 0x530640;
        r5 = t12;
        if ((t13 & 8) != 0) {
            t14 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t15 = *G<u32>(r6);
        t16 = *G<float>(r5 + 0x30);
        t17 = (u32)sub_2EDD6C(t15 + 0x404, 0, 0, 0, t16, f1);
        t18 = *G<u8>(r4 + 0x21);
        t19 = *G<u8>(r4 + 0x22);
        r0 = 0;
        f0 = t16;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            if (r1 == 0) { *G<u8>(r4 + 0x21) = r0; }
            if (r1 == 0) goto L_402b14;
        } else {
            if (r1 == 0) goto L_402b14;
        }
        *G<u8>(r4 + 0x22) = r0;
    }
L_402b14:
    return r0;
}

// 0x402b30: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x402b30, u32, sub_402B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return r0;
    r1 = t1;
    t3 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 4) = 0;
    return 0;
}

// 0x402b60: machine-generated draft
// not decompiled yet: sub_2EBB34, sub_303FB4, sub_307DD8, sub_3150D4, sub_3154A4, sub_315620, sub_31B9F4
GFUNC(0x402b60, u32, sub_402B60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t115{}, t119{}, t128{}, t131{}, t133{}, t136{}, t143{}, t145{}, t148{}, t19{}, t2{}, t20{}, t21{}, t22{}, t27{}, t34{}, t37{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t50{}, t51{}, t55{}, t56{}, t57{}, t62{}, t69{}, t7{}, t74{}, t78{}, t83{}, t84{}, t85{}, t86{}, t9{}, t94{}, t99{};
    float t108{}, t111{}, t13{}, t132{}, t134{}, t135{}, t137{}, t138{}, t14{}, t15{}, t16{}, t17{}, t23{}, t24{}, t25{}, t26{}, t58{}, t59{}, t60{}, t61{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t95{}, t96{}, t97{}, t98{};
    const Frame fr(368);   // 368 bytes of locals
    *G<u32>(fr + 316) = r0;
    *G<u32>(fr + 320) = r1;
    *G<u32>(fr + 324) = r2;
    *G<u32>(fr + 328) = r3;
    t1 = *G<u32>(r0 + 4);
    r4 = r2;
    r5 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 == 0) goto L_403438;
    t2 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0x7c) = *G<u32>(t2 + 0x14);
    *G<u32>(fr + 0x80) = *G<u32>(t2 + 0x18);
    *G<u32>(fr + 0x84) = *G<u32>(t2 + 0x1c);
    *G<float>(fr + 0x80) = 50.0f;
    t7 = (u32)sub_2EBB34(*G<u32>(r5 + 4), r6);
    t9 = *G<u32>(*G<u32>(r5 + 4) + 0x10);
    *G<u32>(fr + 0x58) = *G<u32>(t9 + 0x14);
    *G<u32>(fr + 0x5c) = *G<u32>(t9 + 0x18);
    *G<u32>(fr + 0x60) = *G<u32>(t9 + 0x1c);
    *G<float>(fr + 0x5c) = 50.0f;
    t13 = *G<float>(r6);
    t14 = *G<float>(r6 + 4);
    t15 = *G<float>(r6 + 8);
    r0 = f2u(sqrtf((((t13 * t13) + t14 * t14) + t15 * t15)));
    f24 = 50.0f;
    r1 = 0x3dcccccd;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t13;
    f1 = t15;
    f2 = ((t13 * t13) + t14 * t14) + t15 * t15;
    f19 = 0.0f;
    f3 = t14;
    f17 = sqrtf((((t13 * t13) + t14 * t14) + t15 * t15));
    if ((s32)f2u(sqrtf((((t13 * t13) + t14 * t14) + t15 * t15))) > (s32)0x3dcccccd) {
        t16 = subf_30F248(0, 0, 0, 0, f0, f1, 0, 0, 0.0f, f3);
        t17 = *G<float>(r5 + 0x18);
        r0 = f2u(fabsf((t17 - (t16 * 0.02454369328916073f))));
        r1 = 0x3c23d70a;
        r14 = 0;
        f0 = fabsf((t17 - (t16 * 0.02454369328916073f)));
        f1 = t17;
        f2 = 0.02454369328916073f;
        f16 = t16 * 0.02454369328916073f;
        if ((s32)f2u(fabsf((t17 - (t16 * 0.02454369328916073f)))) > (s32)0x3c23d70a) {
            *G<float>(fr + 4) = f19;
            *G<float>(fr + 8) = f16;
            *G<float>(fr + 0xc) = f19;
            t19 = (u32)sub_3150D4(*G<u32>(r5 + 4), fr + 4, r2, r3);
            *G<float>(r5 + 0x18) = f16;
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r7 = 0;
    if (!(f17 > f19)) goto L_4033e8;
    t20 = *G<u32>(r6);
    *G<u32>(fr + 0x34) = t20;
    t21 = *G<u32>(r6 + 4);
    *G<u32>(fr + 0x38) = t21;
    t22 = *G<u32>(r6 + 8);
    *G<u32>(fr + 0x3c) = t22;
    r0 = t20;
    r10 = 0x3727c5ac;
    r3 = fr + 0x34;
    r1 = t21;
    r8 = 0xb727c5ac;
    r2 = t22;
    if ((s32)t20 < (s32)0x3727c5ac) {
        if (r0 < r8) {
            if ((s32)r1 < (s32)r10) {
                if (r1 < r8) {
                    if ((s32)r2 < (s32)r10) {
                        if (r2 < r8) goto L_402db0;
                    }
                }
            }
        }
    }
    t23 = subf_31548C(r3);
    t24 = *G<float>(fr + 0x34);
    *G<float>(fr + 0x34) = t24 * (1.0f / ((t23 <= f19) ? f19 : sqrtf(t23)));
    t25 = *G<float>(fr + 0x38);
    *G<float>(fr + 0x38) = t25 * (1.0f / ((t23 <= f19) ? f19 : sqrtf(t23)));
    t26 = *G<float>(fr + 0x3c);
    *G<float>(fr + 0x3c) = t26 * (1.0f / ((t23 <= f19) ? f19 : sqrtf(t23)));
    *G<float>(fr + 0xb4) = (t24 * (1.0f / ((t23 <= f19) ? f19 : sqrtf(t23)))) * 40.0f;
    *G<float>(fr + 0xb8) = (t25 * (1.0f / ((t23 <= f19) ? f19 : sqrtf(t23)))) * 40.0f;
    *G<float>(fr + 0xbc) = (t26 * (1.0f / ((t23 <= f19) ? f19 : sqrtf(t23)))) * 40.0f;
    t27 = (u32)sub_3154A4(fr + 0x7c, fr + 0xb4, fr + 0xc0);
    *G<float>(fr + 0xc4) = f24;
    *G<u32>(fr + 0xcc) = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 0xd4) = *G<u32>(fr + 0x60);
    *G<float>(fr + 0xb4) = *G<float>(fr + 0x34) * 0.009999999776482582f;
    *G<float>(fr + 0xb8) = *G<float>(fr + 0x38) * 0.009999999776482582f;
    *G<float>(fr + 0xbc) = *G<float>(fr + 0x3c) * 0.009999999776482582f;
    t34 = (u32)sub_31B9F4(fr + 0xcc, fr + 0xb4, fr + 0xcc);
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xc4);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = 1;
    t37 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0xc0, fr + 0xcc, 2, 40.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t37;
    r14 = 0;
    r11 = 1;
    r2 = 0;
    r1 = 0;
    f21 = 1.0f;
    f16 = 40.0f;
    f22 = 0.009999999776482582f;
    r9 = 0x5408b0;
    r3 = 0;
    if (t37 != 0) goto L_402e08;
    goto L_402dcc;
L_402db0:
    *G<u32>(fr + 0x58) = *G<u32>(fr + 0x7c);
    *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x80);
    t40 = *G<u32>(fr + 0x84);
    *G<u32>(fr + 0x60) = t40;
    r0 = t40;
    goto L_4033e8;
L_402dcc:
    t41 = *G<u32>(fr + 0x148);
    r0 = t41;
    if (t41 == 0) goto L_4033e8;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = r4;
    t43 = (u32)sub_315620(*G<u32>(r9), fr + 0xc0, fr + 0xcc, 4, f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t43;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t43 == 0) goto L_4033e8;
L_402e08:
    t44 = *G<u32>(r4);
    t45 = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 0x4c) = t44;
    *G<u32>(fr + 0x50) = t45;
    t46 = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x54) = t46;
    *G<u32>(fr + 0xe0) = t44;
    *G<u32>(fr + 0xe4) = t45;
    *G<u32>(fr + 0xe8) = t46;
    *G<float>(fr + 0x64) = *G<float>(r4 + 0xc) * 0.10000000149011612f;
    *G<float>(fr + 0x68) = *G<float>(r4 + 0x10) * 0.10000000149011612f;
    *G<float>(fr + 0x6c) = *G<float>(r4 + 0x14) * 0.10000000149011612f;
    t50 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x64, fr + 0x4c);
    t51 = (u32)sub_3154A4(fr + 0x4c, fr + 0x7c, fr + 0x64);
    *G<u32>(r6) = *G<u32>(fr + 0x64);
    *G<u32>(r6 + 4) = *G<u32>(fr + 0x68);
    *G<u32>(r6 + 8) = *G<u32>(fr + 0x6c);
    *G<float>(r6 + 4) = f19;
    *G<float>(fr + 0x20) = -1.0f;
    *G<u8>(fr + 0x2c) = 0;
    *G<u16>(fr + 0x28) = 0;
    *G<u8>(fr + 0x2d) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u16>(fr + 0x2a) = 0;
    *G<u8>(fr + 0x2f) = 0;
    *G<u32>(fr + 0x30) = 0;
    t55 = *G<u32>(r6);
    *G<u32>(fr + 0x40) = t55;
    t56 = *G<u32>(r6 + 4);
    *G<u32>(fr + 0x44) = t56;
    t57 = *G<u32>(r6 + 8);
    *G<u32>(fr + 0x48) = t57;
    r0 = t55;
    r1 = t56;
    r3 = fr + 0x40;
    r2 = t57;
    f18 = 0.10000000149011612f;
    r7 = 1;
    r14 = 0;
    f20 = f19;
    f25 = -1.0f;
    if ((s32)t55 < (s32)r10) {
        if (r0 < r8) {
            if ((s32)r1 < (s32)r10) {
                if (r1 < r8) {
                    if ((s32)r2 < (s32)r10) {
                        if (r2 < r8) goto L_40303c;
                    }
                }
            }
        }
    }
    t58 = subf_31548C(r3);
    t59 = *G<float>(fr + 0x40);
    *G<float>(fr + 0x40) = t59 * (f21 / ((t58 <= f20) ? f20 : sqrtf(t58)));
    t60 = *G<float>(fr + 0x44);
    *G<float>(fr + 0x44) = t60 * (f21 / ((t58 <= f20) ? f20 : sqrtf(t58)));
    t61 = *G<float>(fr + 0x48);
    *G<float>(fr + 0x48) = t61 * (f21 / ((t58 <= f20) ? f20 : sqrtf(t58)));
    *G<float>(fr + 0x98) = (t59 * (f21 / ((t58 <= f20) ? f20 : sqrtf(t58)))) * f18;
    *G<float>(fr + 0x9c) = (t60 * (f21 / ((t58 <= f20) ? f20 : sqrtf(t58)))) * f18;
    *G<float>(fr + 0xa0) = (t61 * (f21 / ((t58 <= f20) ? f20 : sqrtf(t58)))) * f18;
    t62 = (u32)sub_3154A4(fr + 0x7c, fr + 0x98, fr + 0x8c);
    r0 = t62;
    r14 = 0;
    f2 = (t59 * (f21 / ((t58 <= f20) ? f20 : sqrtf(t58)))) * f18;
    r2 = fr + 0x8c;
    r1 = fr + 0x98;
    f3 = t61;
    goto L_402fac;
L_402fac:
    *G<u32>(fr + 0xc0) = *G<u32>(fr + 0x8c);
    *G<u32>(fr + 0xc4) = *G<u32>(fr + 0x90);
    *G<u32>(fr + 0xc8) = *G<u32>(fr + 0x94);
    *G<float>(fr + 0x8c) = *G<float>(fr + 0x40) * f18;
    *G<float>(fr + 0x90) = *G<float>(fr + 0x44) * f18;
    *G<float>(fr + 0x94) = *G<float>(fr + 0x48) * f18;
    t69 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x8c, fr + 0x98);
    *G<u32>(fr + 0xcc) = *G<u32>(fr + 0x98);
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0x9c);
    *G<u32>(fr + 0xd4) = *G<u32>(fr + 0xa0);
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 4) = r11;
    t74 = (u32)sub_315620(*G<u32>(r9), fr + 0xc0, fr + 0xcc, 2, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t74;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r3 = 0;
    if ((t74 ^ 1) == 0) goto L_403448;
L_40303c:
    *G<float>(fr + 0x98) = *G<float>(r4 + 0xc) * 10.0f;
    *G<float>(fr + 0x9c) = *G<float>(r4 + 0x10) * 10.0f;
    *G<float>(fr + 0xa0) = *G<float>(r4 + 0x14) * 10.0f;
    t78 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x98, fr + 0x88);
    *G<u32>(fr + 0xcc) = *G<u32>(fr + 0x88);
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0x8c);
    *G<u32>(fr + 0xd4) = *G<u32>(fr + 0x90);
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 4) = r11;
    t83 = (u32)sub_315620(*G<u32>(r9), fr + 0xe0, fr + 0xcc, 2, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    f23 = 10.0f;
    r2 = 0;
    r0 = t83;
    r1 = 0;
    r14 = 0;
    r3 = 0;
    if ((t83 ^ 1) == 0) goto L_403448;
    t84 = *G<u32>(fr + 0x4c);
    t85 = *G<u32>(fr + 0x50);
    t86 = *G<u32>(fr + 0x54);
    *G<u32>(fr + 0x58) = t84;
    *G<u32>(fr + 0x5c) = t85;
    *G<u32>(fr + 0x60) = t86;
    *G<u32>(fr + 0x104) = t84;
    *G<u32>(fr + 0x108) = t85;
    *G<u32>(fr + 0x10c) = t86;
    t87 = *G<float>(r4 + 0xc);
    t88 = *G<float>(fr + 0x34);
    t89 = *G<float>(r4 + 0x10);
    t90 = *G<float>(fr + 0x38);
    t91 = *G<float>(r4 + 0x14);
    t92 = *G<float>(fr + 0x3c);
    *G<float>(fr + 0xf8) = t87 * (((t88 * t87) + t90 * t89) + t92 * t91);
    *G<float>(fr + 0xfc) = t89 * (((t88 * t87) + t90 * t89) + t92 * t91);
    *G<float>(fr + 0x100) = *G<float>(r4 + 0x14) * (((t88 * t87) + t90 * t89) + t92 * t91);
    t94 = (u32)sub_3154A4(fr + 0x34, fr + 0xf8, fr + 8);
    t95 = *G<float>(r6);
    t96 = *G<float>(r6 + 4);
    t97 = *G<float>(r6 + 8);
    r0 = f2u((((t88 * t87) + t90 * t89) + t92 * t91));
    r1 = 0xbf5db22d;
    r2 = fr + 8;
    r3 = fr + 0x104;
    f0 = ((t95 * t95) + t96 * t96) + t97 * t97;
    f5 = t88;
    f1 = sqrtf((((t95 * t95) + t96 * t96) + t97 * t97));
    f4 = t90;
    f18 = ((t88 * t87) + t90 * t89) + t92 * t91;
    f3 = t91;
    f2 = t97;
    r14 = 0;
    r6 = r6 + 4;
    f17 = f17 - sqrtf((((t95 * t95) + t96 * t96) + t97 * t97));
    if (f2u((((t88 * t87) + t90 * t89) + t92 * t91)) > 0xbf5db22d) {
        t98 = *G<float>(r5 + 0x1c);
        f1 = t98;
        f0 = f18 * -0.10000000149011612f;
        f17 = (f18 * -0.10000000149011612f) * f17;
        if (t98 == f20) {
            t99 = *G<u32>(r4 + 0x1c);
            r0 = t99;
            if (t99 != 0) {
                t100 = *G<u16>(r0 + 4);
                r0 = t100;
                if (t100 == 4) goto L_40318c;
            }
            t101 = (u32)sub_303FB4(0x52, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t102 = xr.r1;
            r0 = t101;
            r1 = t102;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_40318c:
    t103 = *G<u32>(fr + 8);
    r0 = t103;
    if ((s32)t103 < (s32)r10) {
        if (r0 < r8) {
            t104 = *G<u32>(fr + 0xc);
            r1 = t104;
            if ((s32)t104 < (s32)r10) {
                if (r1 < r8) {
                    t105 = *G<u32>(fr + 0x10);
                    r1 = t105;
                    if ((s32)t105 < (s32)r10) {
                        if (r1 < r8) goto L_4033e8;
                    }
                }
            }
        }
    }
    r1 = f2u(f17);
    if ((s32)f2u(f17) <= (s32)r10) goto L_4033e8;
    r1 = fr + 8;
    if ((s32)r10 > (s32)r0) {
        if (r0 < r8) {
            t106 = *G<u32>(fr + 0xc);
            r0 = t106;
            if ((s32)t106 < (s32)r10) {
                if (r0 < r8) {
                    t107 = *G<u32>(fr + 0x10);
                    r0 = t107;
                    if ((s32)t107 < (s32)r10) {
                        if (r0 < r8) goto L_40324c;
                    }
                }
            }
        }
    }
    t108 = subf_31548C(r1);
    *G<float>(fr + 8) = *G<float>(fr + 8) * (f21 / (!(t108 <= f20) ? sqrtf(t108) : f20));
    *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * (f21 / (!(t108 <= f20) ? sqrtf(t108) : f20));
    t111 = *G<float>(fr + 0x10);
    *G<float>(fr + 0x10) = t111 * (f21 / (!(t108 <= f20) ? sqrtf(t108) : f20));
    r0 = 0;
    r14 = 0;
    f0 = t111 * (f21 / (!(t108 <= f20) ? sqrtf(t108) : f20));
    f1 = t111;
    f20 = (!(t108 <= f20) ? sqrtf(t108) : f20);
L_40324c:
    *G<float>(fr + 0xec) = *G<float>(fr + 8) * f17;
    *G<float>(fr + 0xf0) = *G<float>(fr + 0xc) * f17;
    *G<float>(fr + 0xf4) = *G<float>(fr + 0x10) * f17;
    t115 = (u32)sub_31B9F4(fr + 0x104, fr + 0xec, fr + 0x40);
    *G<float>(fr + 0x20) = *G<float>(fr + 0x34) * f16;
    *G<float>(fr + 0x24) = *G<float>(fr + 0x38) * f16;
    *G<float>(fr + 0x28) = *G<float>(fr + 0x3c) * f16;
    t119 = (u32)sub_3154A4(fr + 0x104, fr + 0x20, fr + 0x14);
    *G<u32>(fr + 0xc0) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xc8) = *G<u32>(fr + 0x1c);
    *G<float>(fr + 0xc4) = f24;
    *G<u32>(fr + 0xcc) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0xd4) = *G<u32>(fr + 0x48);
    *G<float>(fr + 0x20) = *G<float>(fr + 0x34) * f23;
    *G<float>(fr + 0x24) = *G<float>(fr + 0x38) * f23;
    *G<float>(fr + 0x28) = *G<float>(fr + 0x3c) * f23;
    t128 = (u32)sub_31B9F4(fr + 0xcc, fr + 0x20, fr + 0xcc);
    *G<u32>(fr + 0xd0) = *G<u32>(fr + 0xc4);
    *G<float>(fr + 0xa0) = f25;
    *G<u8>(fr + 0xac) = 0;
    *G<u16>(fr + 0xa8) = 0;
    *G<u8>(fr + 0xad) = 0;
    *G<u32>(fr + 0xa4) = 0;
    *G<u16>(fr + 0xaa) = 0;
    *G<u8>(fr + 0xaf) = 0;
    *G<u32>(fr + 0xb0) = 0;
    *G<u32>(fr + 0) = fr + 0x88;
    *G<u32>(fr + 4) = r11;
    t131 = (u32)sub_315620(*G<u32>(r9), fr + 0xc0, fr + 0xcc, 2, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r0 = t131;
    r1 = 0;
    r14 = 0;
    r3 = 0;
    if (t131 != 0) {
        t132 = *G<float>(fr + 0xa0);
        f0 = t132;
        f1 = 2500.0f;
        if (!(t132 > 2500.0f)) {
            t133 = *G<u16>(fr + 0xa8);
            r0 = t133;
            if (t133 != 0xa) goto L_4033e8;
        }
        t134 = *G<float>(fr + 0x88);
        t135 = *G<float>(fr + 8);
        *G<float>(fr + 0x4c) = t134 - t135 * f22;
        t136 = *G<u32>(fr + 0x5c);
        *G<u32>(fr + 0x50) = t136;
        t137 = *G<float>(fr + 0x90);
        t138 = *G<float>(fr + 0x10);
        *G<float>(fr + 0x54) = t137 - t138 * f22;
        *G<float>(fr + 0x58) = t134 - t135 * f22;
        *G<float>(fr + 0x60) = t137 - t138 * f22;
        f0 = t134 - t135 * f22;
        f1 = t137 - t138 * f22;
        r0 = t136;
        f2 = t138;
        goto L_4033e8;
    }
    *G<u32>(fr + 0x58) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x44);
    r0 = *G<u32>(fr + 0x48);
L_4033e4:
    *G<u32>(fr + 0x60) = r0;
L_4033e8:
    *G<float>(fr + 0x5c) = -100.0f;
    t143 = (u32)sub_307DD8(*G<u32>(r5 + 4), fr + 0x58);
    t145 = (u32)sub_3154A4(fr + 0x58, fr + 0x7c, fr + 0x70);
    *G<u32>(r5 + 0xc) = *G<u32>(fr + 0x70);
    *G<u32>(r5 + 0x10) = *G<u32>(fr + 0x74);
    t148 = *G<u32>(fr + 0x78);
    *G<u32>(r5 + 0x14) = t148;
    *G<float>(r5 + 0x10) = f19;
    *G<float>(r5 + 0x1c) = (float)r7;
    f0 = (float)r7;
    r1 = fr + 0x7c;
    r0 = t148;
    r2 = fr + 0x70;
    r3 = 0;
    r14 = 0;
    r4 = r5 + 0xc;
L_403438:
    return r0;
L_403448:
    *G<u32>(fr + 0x58) = *G<u32>(fr + 0x7c);
    *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x80);
    r0 = *G<u32>(fr + 0x84);
    goto L_4033e4;
}

// 0x403464: machine-generated draft
// not decompiled yet: sub_2EB39C, sub_3154A4
GFUNC(0x403464, u32, sub_403464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t18{}, t2{}, t23{}, t3{};
    float t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x20);
    f16 = f0;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        r0 = t2;
        if (t2 == 0) goto L_40356c;
        t3 = *G<u32>(r0 + 0x10);
        t4 = *G<float>(0x495258);
        t5 = *G<float>(t3 + 0x14);
        t6 = *G<float>(t3 + 0x18);
        t7 = *G<float>(t3 + 0x1c);
        t8 = *G<float>(r1);
        t9 = *G<float>(r1 + 4);
        t10 = *G<float>(r1 + 8);
        t11 = (((t8 - t5) * (t8 - t5)) + (t9 - t6) * (t9 - t6)) + (t10 - t7) * (t10 - t7);
        r2 = 0x495258;
        f1 = t11;
        f2 = t9 - t6;
        r3 = t3;
        f0 = ((t4 + 40.0f) + 80.0f) * ((t4 + 40.0f) + 80.0f);
        f3 = t10 - t7;
        f5 = t6;
        f4 = t7;
        if (!(t11 > (((t4 + 40.0f) + 80.0f) * ((t4 + 40.0f) + 80.0f)))) {
            t12 = (u32)sub_3154A4(r3 + 0x14, r1, fr + 0);
            t13 = subf_31ECA0(0, 0, 0, 0, f16 * 40.7436637878418f, 0.0f, 0, 0, f2);
            t14 = subf_30E9EC(0, 0, 0, 0, f16 * 40.7436637878418f, 0.0f);
            t15 = *G<float>(fr + 0);
            t16 = *G<float>(fr + 4);
            t17 = *G<float>(fr + 8);
            r2 = fr + 0;
            r0 = f2u((((t15 * t13) + t16 * 0.0f) + t17 * t14));
            r14 = 0;
            f0 = ((t15 * t13) + t16 * 0.0f) + t17 * t14;
            f1 = t14;
            f18 = f16 * 40.7436637878418f;
            r1 = 0x3f3504f3;
            f2 = t15;
            f3 = t16;
            f17 = 0.0f;
            f4 = t17;
            f16 = t13;
            if ((s32)0x3f3504f3 <= (s32)f2u((((t15 * t13) + t16 * 0.0f) + t17 * t14))) {
                t18 = (u32)sub_2EB39C(fr + 0x10);
                t19 = *G<float>(fr + 0);
                t20 = *G<float>(fr + 0x10);
                t21 = *G<float>(fr + 8);
                t22 = *G<float>(fr + 0x14);
                t23 = (((s32)f2u(((t19 * t20) - t21 * t22)) >= (s32)0x3f000000) ? 1 : f2u(((t19 * t20) - t21 * t22)));
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = (t19 * t20) - t21 * t22;
                f1 = t21;
                f2 = t22;
                f3 = t20;
                if ((s32)f2u(((t19 * t20) - t21 * t22)) >= (s32)0x3f000000) goto L_40356c;
            }
        }
    }
    r0 = 0;
L_40356c:
    return r0;
}

// 0x403590: machine-generated draft
// not decompiled yet: sub_2BCDA0
GFUNC(0x403590, u32, sub_403590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t1{};
    *G<u32>(r0) = 0x4cd260;
    *G<u32>(r0 + 4) = 0;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 6.283195495605469f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<u8>(r0 + 0x20) = 0;
    *G<u8>(r0 + 0x21) = 0;
    *G<u8>(r0 + 0x22) = 0;
    t1 = (u32)sub_2BCDA0();
    r4 = r0;
    r5 = r1;
    f0 = 0.0f;
    f1 = 6.283195495605469f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        if (r5 == 0xa8654391) { *G<u8>(r4 + 0x20) = ((r5 == 0xa8654391) ? 1 : 0xa8654391); }
        r0 = ((r5 == 0xa8654391) ? 1 : 0xa8654391);
    }
    return r4;
}

// 0x403608: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x403608, u32, sub_403608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x40360c: machine-generated draft
// not decompiled yet: sub_2F82F4, sub_40E0AC
GFUNC(0x40360c, u32, sub_40360C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(0x5361e4);
    r0 = 0x5361e4;
    r4 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2F82F4();
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0x13) {
            t6 = (u32)sub_40E0AC(*G<u32>(r4 + 0x18), 0x23);
            r0 = ((t6 != 0) ? 1 : t6);
            r1 = 0x23;
            r14 = 0;
            if (t6 != 0) goto L_403658;
        }
    }
    r0 = 0;
L_403658:
    return r0;
}

// 0x403664: machine-generated draft
// not decompiled yet: sub_1E2628, sub_2D34C8, sub_2D3570, sub_2D3628, sub_3045C8, sub_304628, sub_305DA8, sub_307C6C, sub_320C24, sub_403990
GFUNC(0x403664, u32, sub_403664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t4{}, t7{}, t8{}, t9{};
    float t5{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x48);
    t4 = *G<u32>(fr + 0x4c);
    t5 = *G<float>(fr + 0x50);
    *G<u16>(r0 + 0x12c) = r2;
    *G<u16>(r0 + 0x12e) = r3;
    *G<u16>(r0 + 0x130) = t1;
    *G<u16>(r0 + 0x132) = t2;
    t7 = (u32)sub_307C6C(0, 0xd98f0e82);
    t8 = (u32)sub_320C24(0x30294, 0, 0, 0);
    t9 = xr.r1;
    r4 = r0;
    r8 = r1;
    r6 = t3;
    r7 = t4;
    f16 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x30294;
    r5 = 0x4c85e4;
    r0 = t8;
    r1 = t9;
    if (t8 != 0) {
        t10 = (u32)sub_2D3628(r0);
        *G<u32>(t10) = r5;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r0;
    t11 = (u32)sub_320C24(r9, 0, 0, r3);
    t12 = xr.r1;
    r1 = t12;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2D3628(r0);
        *G<u32>(t13) = r5;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = r0;
    *G<float>(fr + 0) = f16;
    t15 = (u32)sub_2D3570(*G<u32>(r4), r8, (u32)(u16)r6, (u32)(u16)r7, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0) = f16;
    t17 = (u32)sub_2D3570(*G<u32>(r4 + 4), r8, (u32)(u16)(r6 - 0xc), (u32)(u16)(r7 - 6), 0.0f, 0.0f, *G<u32>(fr + 0));
    t19 = (u32)sub_2D34C8(*G<u32>(r4), r8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2D34C8(*G<u32>(r4 + 4), r8, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_403990(r4, r8, 0, 0);
    t23 = (u32)sub_403990(r4, r8, 1, 0);
    t25 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t26 = *G<u32>(t25);
    *G<float>(fr + 0xc) = ((t26 == 3) ? 21100.0f : 8000.0f);
    *G<float>(fr + 4) = 3431.0f;
    *G<float>(fr + 8) = -50.0f;
    t27 = (u32)sub_1E2628(r4 + 8, 0, fr + 4, fr + 4);
    *G<float>(fr + 0xc) = ((t26 == 3) ? 21100.0f : 8000.0f) + 1450.0f;
    *G<float>(fr + 4) = 3431.0f;
    *G<float>(fr + 8) = -50.0f;
    t28 = (u32)sub_1E2628(r4 + 0x18, 1, fr + 4, fr + 4);
    t30 = (u32)sub_304628(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_3045C8(*G<u32>(0x540d30) + 0x34, 1, 2, 0, 0.0f, 0.0f);
    t33 = *G<u32>(r4);
    t34 = *G<u8>(0x30291 + t33);
    r3 = 0;
    r2 = 0;
    r0 = t33;
    r1 = t34;
    r14 = 0;
    f0 = 1900.0f;
    f1 = 2900.0f;
    f16 = ((t26 == 3) ? 21100.0f : 8000.0f);
    f17 = 3431.0f;
    f18 = -50.0f;
    r5 = 0x540d30;
    if (t34 != 0) {
        *G<float>(r0 + 0x2d5ac) = f1;
        *G<float>(r0 + 0x2d5b0) = f0;
        r0 = r0 + 0x2d400;
    }
    return r0;
}

// 0x403864: machine-generated draft
// not decompiled yet: sub_26CC58, sub_26CCBC, sub_2D2F2C, sub_31B9F4
GFUNC(0x403864, u32, sub_403864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t19{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_26CCBC(fr + 0x20, r0 + 8);
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    t2 = *G<u32>(fr + 0x28);
    r4 = r0;
    r1 = 0x46ea6000;
    r2 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = (((s32)t2 > (s32)0x46ea6000) ? -30000.0f : f1);
    r0 = t2;
    if ((s32)t2 <= (s32)0x46ea6000) {
        r1 = 0xb727c5ac;
        f1 = ((r0 > 0xb727c5ac) ? 30000.0f : f1);
        if (r0 <= 0xb727c5ac) goto L_40396c;
    }
    *G<float>(fr + 0x18) = f1;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = f0;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x18);
    t4 = *G<u32>(r4);
    t5 = *G<u8>(0x30291 + t4);
    t6 = ((t5 != 0) ? (((t5 != 0) ? (t4 + 0x2d000) : t4) + 0x510) : ((t5 != 0) ? (t4 + 0x2d000) : t4));
    if (t5 != 0) { t7 = (u32)sub_2D2F2C(t6, fr + 0); }
    t8 = *G<u8>(r4 + 0x13c);
    f1 = f0;
    r2 = t5;
    r5 = fr + 0;
    r1 = fr + 0;
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u32>(r4 + 4);
        t10 = *G<u8>(0x30291 + t9);
        t11 = ((t10 != 0) ? (((t10 != 0) ? (t9 + 0x2d000) : t9) + 0x510) : ((t10 != 0) ? (t9 + 0x2d000) : t9));
        if (t10 != 0) { t12 = (u32)sub_2D2F2C(t11, r5); }
        r0 = ((t10 != 0) ? t12 : t11);
        r2 = t10;
        r1 = r5;
    }
    t13 = (u32)sub_31B9F4(fr + 0x20, fr + 0x10, fr + 0x20);
    *G<u32>(fr + 0) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 4) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x28);
    t17 = (u32)sub_26CC58(r4 + 8, fr + 0);
    *G<float>(fr + 8) = *G<float>(fr + 8) + 1450.0f;
    t19 = (u32)sub_26CC58(r4 + 0x18, fr + 0);
    r2 = 0;
    r1 = 0;
    r0 = t19;
    r14 = 0;
    r5 = fr + 0;
L_40396c:
    return r0;
}

// 0x403990: machine-generated draft
// not decompiled yet: sub_2DDC04, sub_2E3244, sub_2E7CF4, sub_2EC658, sub_307DD8, sub_309A20, sub_3150D4, sub_318A78
GFUNC(0x403990, u32, sub_403990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t2{}, t20{}, t22{}, t24{}, t25{}, t27{}, t29{}, t3{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t52{}, t54{}, t55{}, t6{}, t7{}, t8{}, t9{};
    float t26{};
    bool cnd_403a1c{}, cnd_403bd4{}, cnd_403c14{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 120) = r0;
    *G<u32>(fr + 124) = r1;
    *G<u32>(fr + 128) = r2;
    t1 = (u32)sub_2E3244(fr + 0x38, r1, 0, r3);
    t2 = *G<u32>(fr + 0x3c);
    t3 = *G<u32>(fr + 0x38);
    r9 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t2;
    if (t2 == t3) goto L_403be4;
    r11 = 0x4ec440;
    f22 = 1.0f;
    f21 = 100.0f;
    f20 = 50.0f;
    f17 = -1.5707963705062866f;
    f18 = 3.1415927410125732f;
    f19 = 1.5707963705062866f;
    f16 = 0.0f;
    r10 = 0;
    r6 = r9 + 0x100;
L_4039e0:
    t4 = (u32)(s32)*G<s16>(r4 + 0x1c);
    t5 = (u32)(s32)*G<s16>(r6 + 0x2c);
    t6 = (u32)(s32)*G<s16>(r4 + 0x1e);
    if ((s32)t5 <= (s32)t4) { t7 = (u32)(s32)*G<s16>(r6 + 0x30); }
    r5 = t4;
    r0 = (((s32)t5 <= (s32)t4) ? t7 : t5);
    r7 = t6;
    if (((s32)t5 > (s32)t4) || ((s32)t4 > (s32)(((s32)t5 <= (s32)t4) ? t7 : t5))) goto L_403bd4;
    t8 = (u32)(s32)*G<s16>(r6 + 0x2e);
    if ((s32)t8 <= (s32)r7) { t9 = (u32)(s32)*G<s16>(r6 + 0x32); }
    r0 = (((s32)t8 <= (s32)r7) ? t9 : t8);
    if (((s32)t8 > (s32)r7) || ((s32)r7 > (s32)(((s32)t8 <= (s32)r7) ? t9 : t8))) goto L_403bd4;
    t10 = *G<u32>(r4 + 0x18);
    r8 = t10;
    if (t10 == 0) goto L_403bf4;
L_403a1c:
    t11 = ((r8 != 0xfd) ? (((r8 != 0xfd) ? (r8 - 0x100) : r0) - 3) : ((r8 != 0xfd) ? (r8 - 0x100) : r0));
    cnd_403a1c = (r8 == 0xfd) || (((r8 != 0xfd) ? (r8 - 0x100) : r0) == 3);
    r0 = t11;
    if (cnd_403a1c) goto L_403bd4;
L_403a2c:
    t12 = *G<u32>(r11);
    t14 = *G<u32>(*G<u32>(t12 + 0x3d8));
    if (t14 > r8) { *G<u32>(t12 + 0x3e0) = r8; }
    if (t14 > r8) { *G<u8>(t12 + 0x3e8) = ((t14 > r8) ? 1 : t14); }
    t15 = (u32)sub_309A20(t12 + 0x3d4, ((t14 <= r8) ? 0xffffffff : r8));
    *G<u32>(t12 + 0x3e4) = t15;
    *G<u8>(fr + 0x14) = r10;
    *G<u8>(fr + 0x15) = 2;
    *G<u8>(fr + 0x16) = r10;
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0x10) = r10;
    *G<u8>(fr + 0x17) = r10;
    *G<u32>(fr + 0xc) = 0x3a309010;
    *G<u32>(fr + 0x18) = r10;
    t17 = *G<u32>(t15 + 4);
    *G<u32>(fr + 0x18) = 0x110;
    *G<u32>(fr + 0x10) = t17;
    *G<u8>(fr + 0x14) = *G<u32>(fr + 0x80);
    t20 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = t20;
    t22 = (u32)sub_2DDC04(*G<u32>(t20 + 0x10), 0);
    r0 = t22;
    r1 = 0;
    r8 = t15;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t22 != 0) {
        t24 = (u32)sub_318A78(*G<u32>(fr + 0), 0, 0, r3, f22, f16, 0, 0, f2, f3);
        t25 = xr.r1;
        t26 = xr.s1;
        f1 = t26;
        r2 = 0;
        r0 = t24;
        r1 = t25;
        r3 = 0;
        r14 = 0;
    }
    t27 = *G<u32>(r8 + 0x14);
    *G<u32>(fr + 0x28) = t27;
    *G<u32>(fr + 0x2c) = t27;
    *G<u32>(fr + 0x30) = t27;
    t29 = (u32)sub_2E7CF4(*G<u32>(fr + 0), fr + 0x28);
    *G<float>(fr + 0x40) = f20 + (float)(s32)r5 * f21;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f20 + (float)(s32)r7 * f21;
    t32 = (u32)sub_307DD8(*G<u32>(fr + 0), fr + 0x40);
    t33 = xr.r1;
    t34 = *G<u8>(r4 + 0x20);
    r0 = t34;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f3 = (float)(s32)r5;
    if (t34 != 0) {
        f0 = ((r0 == 1) ? f17 : f0);
        if (r0 == 1) goto L_403b70;
        f0 = ((r0 == 2) ? f18 : f0);
        if (r0 == 2) goto L_403b70;
        f0 = ((r0 == 3) ? f19 : f0);
        if (r0 == 3) goto L_403b70;
    }
    f0 = f16;
L_403b70:
    *G<float>(fr + 0x28) = f16;
    *G<float>(fr + 0x2c) = f0;
    *G<float>(fr + 0x30) = f16;
    t36 = (u32)sub_3150D4(*G<u32>(fr + 0), fr + 0x28, r2, r3);
    t37 = *G<u32>(r4 + 4);
    r1 = 0xd6278b5b;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0xd6278b5b) {
        t38 = *G<u32>(fr + 0x80);
        t39 = *G<u32>(fr + 0);
        *G<u32>((r9 + (((t38 != 0) ? 1 : t38) << 2)) + 0x134) = t39;
        r0 = t39;
        r1 = r9 + (((t38 != 0) ? 1 : t38) << 2);
    }
    t40 = *G<u32>(r9 + 0x128);
    r0 = t40;
    if (t40 < 0x40) {
        t41 = *G<u32>(fr + 0);
        *G<u32>((r9 + 0x28) + (r0 << 2)) = t41;
        t42 = *G<u32>(r9 + 0x128);
        *G<u32>(r9 + 0x128) = t42 + 1;
        r2 = t41;
        r1 = r9 + 0x28;
        r0 = t42 + 1;
    }
L_403bd4:
    t43 = *G<u32>(fr + 0x3c);
    cnd_403bd4 = t43 != (r4 + 0x24);
    r0 = t43;
    r4 = r4 + 0x24;
    if (cnd_403bd4) goto L_4039e0;
L_403be4:
    return r0;
L_403bf4:
    t44 = *G<u32>(r4);
    r1 = t44;
    if (t44 == 0x4b) {
        t45 = *G<u32>(r4 + 4);
        r2 = t45;
        r0 = 0x13befa50;
        r8 = ((t45 == 0x13befa50) ? 0xed : r8);
        if (t45 == 0x13befa50) goto L_403a2c;
    }
    t46 = *G<u32>(r11);
    *G<u32>(fr + 0) = t46 + 0x658;
    t48 = *G<u32>(*G<u32>(t46 + 0x65c));
    cnd_403c14 = t48 <= r1;
    r0 = t48;
    r1 = ((t48 <= r1) ? 0xffffffff : r1);
    if (!(cnd_403c14)) {
        *G<u32>(*G<u32>(fr + 0) + 0xc) = r1;
        t50 = *G<u32>(fr + 0);
        *G<u8>(t50 + 0x14) = 1;
        r2 = t50;
        r0 = 1;
    }
    t52 = (u32)sub_309A20(*G<u32>(fr + 0), r1);
    t54 = *G<u32>(fr + 0);
    *G<u32>(t54 + 0x10) = t52;
    t55 = *G<u8>(t52 + 8);
    r0 = t55;
    r1 = t54;
    r2 = 0;
    r14 = 0;
    if (t55 == 0) goto L_403a2c;
    r8 = r0;
    if ((r0 == 0xf3) || (r0 == 0xf1)) goto L_403bd4;
    goto L_403a1c;
}

// 0x403cac: machine-generated draft
GFUNC(0x403cac, u32, sub_403CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(0x30291 + t1);
    r1 = t1;
    r2 = t2;
    if (t2 != 0) {
        *G<float>(r1 + 0x2d5a8) = f0;
        *G<float>(r1 + 0x2d5a4) = f0;
        f1 = f0;
        r1 = r1 + 0x2d400;
    }
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u8>(0x30291 + t3);
    r0 = t3;
    r1 = t4;
    if (t4 != 0) {
        *G<float>(r0 + 0x2d5a8) = f0;
        *G<float>(r0 + 0x2d5a4) = f0;
        r0 = r0 + 0x2d400;
    }
    return r0;
}

// 0x403cf8: machine-generated draft
// not decompiled yet: sub_26CC58
GFUNC(0x403cf8, u32, sub_403CF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_26CC58(r0 + 8, r1);
    *G<float>(r1 + 8) = *G<float>(r1 + 8) + 1450.0f;
    return sub_26CC58(r0 + 0x18, r1);
}

// 0x403d30: machine-generated draft
// not decompiled yet: sub_26CC58, sub_26CCBC, sub_2EBB34, sub_31B9F4, sub_403864
GFUNC(0x403d30, u32, sub_403D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t20{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t37{}, t4{}, t40{}, t8{};
    float t35{}, t36{};
    bool cnd_403e70{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0);
    if (t1 == 0) { t2 = *G<u32>(r0 + 4); }
    r5 = r0;
    r0 = ((t1 == 0) ? t2 : t1);
    if (!((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0))) {
        t3 = *G<u8>(r5 + 0x158);
        r0 = t3;
        r7 = r5 + 0x100;
        if (t3 == 0) {
            t4 = *G<u8>(r7 + 0x3d);
            r0 = t4;
            if (t4 != 0) {
                *G<u8>(r5 + 0x13d) = 0;
                *G<u32>(fr + 0) = *G<u32>(r5 + 0x140);
                *G<u32>(fr + 4) = *G<u32>(r5 + 0x144);
                *G<u32>(fr + 8) = *G<u32>(r5 + 0x148);
                t8 = (u32)sub_26CC58(r5 + 8, fr + 0);
                *G<float>(fr + 8) = *G<float>(fr + 8) + 1450.0f;
                t10 = (u32)sub_26CC58(r5 + 0x18, fr + 0);
                r0 = t10;
                r4 = fr + 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
            t11 = (u32)sub_403864(r5, 0, 0, 0, 0.0f, f1);
            t12 = (u32)sub_26CCBC(fr + 0x20, r5 + 8);
            t13 = *G<u32>(r5);
            t16 = vcallx(t13, 2, fr + 0x20, *G<u32>(*G<u32>(t13) + 8), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t17 = *G<u32>(fr + 0x28);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t17;
            r8 = 0x466a6000;
            f17 = 30000.0f;
            f16 = 0.0f;
            f18 = -30000.0f;
            r4 = 0;
        L_403e08:
            if ((s32)r6 > (s32)r8) {
                t20 = *G<u32>(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x134) + 0x10) + 0x1c);
                r2 = r5 + (r4 << 2);
                r0 = t20;
                if ((s32)t20 >= (s32)r8) goto L_403e70;
                *G<float>(fr + 4) = f16;
                *G<float>(fr + 8) = f16;
                *G<float>(fr + 0xc) = f17;
                r0 = *G<u32>(r2 + 0x134);
                r1 = fr + 4;
            } else {
                t24 = *G<u32>(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x134) + 0x10) + 0x1c);
                r0 = r5 + (r4 << 2);
                r1 = t24;
                if ((s32)t24 <= (s32)r8) goto L_403e70;
                *G<float>(fr + 4) = f16;
                *G<float>(fr + 8) = f16;
                *G<float>(fr + 0xc) = f18;
                r0 = *G<u32>(r0 + 0x134);
                r1 = fr + 4;
            }
            t26 = (u32)sub_2EBB34(r0, r1);
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_403e70:
            cnd_403e70 = (s32)(r4 + 1) < (s32)2;
            r4 = r4 + 1;
            if (cnd_403e70) goto L_403e08;
            t27 = *G<u8>(r7 + 0x3c);
            r0 = t27;
            if (t27 != 0) {
                t28 = (u32)sub_26CCBC(fr + 0, r5 + 0x18);
                t29 = *G<u32>(r5 + 4);
                t32 = vcallx(t29, 2, fr + 0, *G<u32>(*G<u32>(t29) + 8), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t32;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
            t33 = *G<u8>(r7 + 0x4c);
            r0 = t33;
            if (t33 != 0) {
                t34 = (u32)sub_26CCBC(fr + 0, r5 + 8);
                t35 = *G<float>(r5 + 0x154);
                t36 = *G<float>(r5 + 0x150);
                *G<float>(r5 + 0x154) = t35 + t36;
                *G<float>(r5 + 0x154) = ((f2u((t35 + t36)) >= 0xc0a00000) ? -5.0f : (t35 + t36));
                *G<float>(fr + 0xc) = f16;
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = ((f2u((t35 + t36)) >= 0xc0a00000) ? -5.0f : (t35 + t36));
                t37 = (u32)sub_31B9F4(fr + 0, fr + 0xc, fr + 0);
                *G<u8>(r5 + 0x13d) = 1;
                *G<u32>(r5 + 0x140) = *G<u32>(fr + 0);
                *G<u32>(r5 + 0x144) = *G<u32>(fr + 4);
                t40 = *G<u32>(fr + 8);
                *G<u32>(r5 + 0x148) = t40;
                r0 = t40;
                r1 = fr + 0xc;
                r2 = fr + 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x403f50: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_1E287C, sub_2E9EA8, sub_2F5A7C, sub_2FF170
GFUNC(0x403f50, u32, sub_403F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t13{}, t14{}, t17{}, t18{}, t2{}, t21{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t12{};
    bool cnd_403f94{};
    t2 = (u32)sub_2E9EA8(*G<u32>(0x540b78));
    t4 = (u32)sub_2F5A7C(*G<u32>(0x540d30), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t5 = (u32)sub_1E287C(r0 + 8);
    t6 = (u32)sub_1E287C(r0 + 0x18);
    t7 = *G<u32>(r0 + 0x128);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = ((t7 > 0) ? 0x540898 : r6);
    r0 = t7;
    if (t7 > 0) {
    L_403f94:
        t8 = *G<u32>((r5 + 0x28) + (r4 << 2));
        t10 = (u32)sub_2FF170(*G<u32>(r6), t8, r2, r3, f0, f1, 0, 0, f2, f3);
        t12 = xr.s1;
        t13 = *G<u32>(r5 + 0x128);
        cnd_403f94 = t13 > ((r4 + 1) & 0xff);
        r0 = t13;
        r1 = r4 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t12;
        r4 = (r4 + 1) & 0xff;
        if (cnd_403f94) goto L_403f94;
    }
    *G<u32>(r5 + 0x128) = 0;
    t14 = *G<u32>(r5);
    r0 = t14;
    if (t14 != 0) {
        t17 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r5 + 4);
    r0 = t18;
    if (t18 != 0) {
        t21 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_10D9F8(*G<u32>(0x540c78), 0xd98f0e82, 0, r3);
}

// 0x404018: machine-generated draft
// not decompiled yet: sub_1E28BC
GFUNC(0x404018, u32, sub_404018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_1E28BC(r0 + 8);
    t2 = (u32)sub_1E28BC(t1 + 0x10);
    *G<u32>(t2 + 0x110) = 0;
    *G<u8>(t2 + 0x124) = 1;
    *G<u8>(t2 + 0x125) = 0;
    *G<float>(t2 + 0x128) = 0.0f;
    *G<float>(t2 + 0x12c) = 0.0f;
    *G<float>(t2 + 0x130) = 0.0f;
    *G<u8>(t2 + 0x134) = 0;
    *G<float>(t2 + 0x138) = -0.07500000298023224f;
    *G<float>(t2 + 0x13c) = 0.0f;
    *G<u8>(t2 + 0x140) = 0;
    *G<u32>(t2 + 0x11c) = 0;
    *G<u32>(t2 + 0x120) = 0;
    return t2 - 0x18;
}

// 0x404084: machine-generated draft
GFUNC(0x404084, u32, sub_404084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x4040a0: machine-generated draft
// not decompiled yet: sub_2F1C54, sub_309A20
GFUNC(0x4040a0, u32, sub_4040A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_4041a0{}, cnd_4041b8{}, cnd_4041d4{}, cnd_4041f0{};
    t1 = (u32)(s32)*G<s8>(r0 + 3);
    r5 = r0;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u32>(r5 + 0x18);
        t3 = *G<u8>(r1 + 0xf2d6);
        t4 = *G<u32>(t2 + 4);
        t5 = *G<u32>(t2 + 0xc);
        r0 = t5 << 0xf;
        r1 = t3;
        r7 = 1;
        r2 = t4 << 0xe;
        r6 = (t4 << 0xe) >> 0x19;
        if (t3 == ((t5 << 0xf) >> 0x1b)) {
            if (r1 != 0) {
                t6 = *G<u32>(0x4ec440);
                t8 = *G<u32>(*G<u32>(t6 + 0x608));
                if (t8 > r1) { *G<u32>(t6 + 0x610) = r1; }
                if (t8 > r1) { *G<u8>(t6 + 0x618) = r7; }
                t9 = (u32)sub_309A20(t6 + 0x604, ((t8 <= r1) ? 0xffffffff : r1));
                t10 = xr.r1;
                *G<u32>(t6 + 0x614) = t9;
                t11 = *G<u32>(t9);
                t12 = (((t11 & 0xfe0000) != 0) ? ((((t11 & 0xfe0000) != 0) ? (t11 << 8) : t11) >> 0x19) : r6);
                r0 = (((t11 & 0xfe0000) != 0) ? (t11 << 8) : t11);
                r4 = t6 + 0x604;
                r1 = t10;
                r2 = 0;
                r14 = 0;
                r6 = t12;
            }
        }
        t13 = (u32)sub_2F1C54(0x64);
        *G<u8>(r5 + 2) = ((t13 >= r6) ? 0 : ((t13 < r6) ? 1 : t13));
        t14 = *G<u32>(r5 + 0x18);
        t15 = *G<u8>(t14 + 0x13);
        t16 = *G<u8>(t14 + 0x14);
        t17 = *G<u8>(t14 + 0x15);
        t18 = *G<u8>(t14 + 0x16);
        t20 = (u32)sub_2F1C54((((t15 + t16) + t17) + t18) + *G<u8>(t14 + 0x17));
        t21 = *G<u8>(t14 + 0x13);
        r0 = 0;
        r1 = t20;
        r2 = t21;
        r3 = 0;
        r14 = 0;
        r4 = t14;
        if (t21 != 0) {
            r0 = r2;
            if ((s32)r1 <= (s32)r2) goto L_404200;
        }
        t22 = *G<u8>(r4 + 0x14);
        r2 = t22;
        if (t22 != 0) {
            cnd_4041a0 = (s32)r1 <= (s32)(r0 + r2);
            r0 = r0 + r2;
            if (cnd_4041a0) goto L_404204;
        }
        t23 = *G<u8>(r4 + 0x15);
        r2 = t23;
        if (t23 != 0) {
            cnd_4041b8 = (s32)r1 <= (s32)(r0 + r2);
            r7 = (((s32)r1 <= (s32)(r0 + r2)) ? 2 : r7);
            r0 = r0 + r2;
            if (cnd_4041b8) goto L_404204;
        }
        t24 = *G<u8>(r4 + 0x16);
        r2 = t24;
        if (t24 != 0) {
            cnd_4041d4 = (s32)r1 <= (s32)(r0 + r2);
            r7 = (((s32)r1 <= (s32)(r0 + r2)) ? 3 : r7);
            r0 = r0 + r2;
            if (cnd_4041d4) goto L_404204;
        }
        t25 = *G<u8>(r4 + 0x17);
        r2 = t25;
        if (t25 != 0) {
            cnd_4041f0 = (s32)r1 <= (s32)(r0 + r2);
            r7 = (((s32)r1 <= (s32)(r0 + r2)) ? 4 : r7);
            r0 = r0 + r2;
            if (cnd_4041f0) goto L_404204;
        }
    L_404200:
        r7 = r3;
    L_404204:
        t26 = *G<u8>(r5 + 2);
        *G<u8>(r5 + 1) = r7;
        *G<u8>(r5) = 6;
        if (t26 != 0) { t27 = *G<u32>(((t26 != 0) ? 0x4970fc : 6) + (r7 << 2)); }
        if (t26 == 0) { t28 = *G<u32>(r5 + 0x1c); }
        *G<u32>(r5 + 0xc) = ((t26 == 0) ? t28 : ((t26 != 0) ? t27 : ((t26 != 0) ? 0x4970fc : 6)));
        *G<u8>(r5 + 5) = r3;
        r1 = t26;
        r0 = ((t26 == 0) ? t28 : ((t26 != 0) ? t27 : ((t26 != 0) ? 0x4970fc : 6)));
    }
    return r0;
}

// 0x404238: machine-generated draft
// not decompiled yet: sub_2E65A4, sub_2F1C54, sub_3150D4, sub_3154A4, sub_40C5C4, sub_40CA44
GFUNC(0x404238, u32, sub_404238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t11{}, t13{}, t16{}, t2{}, t22{}, t23{}, t24{}, t25{}, t3{}, t30{}, t32{}, t35{}, t4{}, t40{}, t42{}, t47{}, t5{}, t52{}, t6{}, t7{};
    float t10{}, t26{}, t27{}, t29{}, t31{}, t36{}, t38{}, t8{}, t9{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_40CA44(r1);
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if ((s32)t1 < (s32)1) {
        t2 = *G<u8>(0xf2d4 + r6);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4 + 0x18);
            t4 = *G<u32>(r4 + 0x10);
            t5 = *G<u32>(t3 + 4);
            t6 = *G<u32>(t4 + 0x10);
            r0 = t5;
            r1 = t6 + 0x14;
            f18 = 50.0f;
            f20 = 100.0f;
            f19 = 50.0f;
            if ((t5 & 0xe) != 0) {
                f0 = (float)((r0 << 0x1c) >> 0x1d);
                f19 = f19 + (float)((r0 << 0x1c) >> 0x1d) * f20;
                r0 = (r0 << 0x1c) >> 0x1d;
            }
            t7 = (u32)sub_3154A4(r5, r1, fr + 8);
            *G<float>(fr + 0xc) = 0.0f;
            t8 = subf_31548C(fr + 8);
            r2 = fr + 8;
            r0 = 0;
            r14 = 0;
            f0 = t8;
            f1 = f19 * f19;
            f16 = 0.0f;
            f17 = t8;
            if (!((f19 * f19) < t8)) {
                r1 = 0x461c4000;
                r0 = f2u(f17);
                if ((s32)f2u(f17) > (s32)0x461c4000) {
                    t9 = (!(f17 <= f16) ? sqrtf((!(f17 <= f16) ? f17 : f0)) : ((f17 <= f16) ? f16 : f19));
                    t10 = subf_303424();
                    f0 = t10;
                    f19 = t9;
                    r0 = 0;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = f20 / t9;
                    if (t10 < (f20 / t9)) goto L_40455c;
                }
                t11 = (u32)sub_2F1C54(0x64);
                t13 = *G<u32>(*G<u32>(r4 + 0x18) + 4);
                r0 = t11;
                r1 = t13 << 0x15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 < ((t13 << 0x15) >> 0x19)) {
                    t16 = (u32)sub_40C5C4(r6, *G<u32>(*G<u32>(r4 + 0x10) + 0x10) + 0x14, r5);
                    r0 = t16;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t16 != 0) {
                        *G<u8>(r4) = 5;
                        *G<float>(r4 + 0xc) = (!(f17 <= f16) ? sqrtf(f17) : ((f17 <= f16) ? f16 : f0)) * 0.009999999776482582f;
                        *G<u32>(fr + 0x30) = *G<u32>(r5);
                        *G<u32>(fr + 0x34) = *G<u32>(r5 + 4);
                        *G<float>(fr + 0x38) = *G<float>(r5 + 8) + 20.0f;
                        t22 = (u32)sub_3154A4(fr + 0x30, *G<u32>(*G<u32>(r4 + 0x10) + 0x10) + 0x14, fr + 0x14);
                        t23 = *G<u32>(fr + 0x14);
                        t24 = *G<u32>(fr + 0x18);
                        *G<u32>(fr + 8) = t23;
                        t25 = *G<u32>(fr + 0x1c);
                        *G<u32>(fr + 0xc) = t24;
                        *G<u32>(fr + 0x10) = t25;
                        r0 = 0xb727c5ac;
                        r2 = t25;
                        f17 = 0.009999999776482582f;
                        r1 = t24;
                        r14 = 0;
                        r3 = t23;
                        r12 = 0x3727c5ac;
                        if ((s32)t23 < (s32)0x3727c5ac) {
                            if (r3 < r0) {
                                if ((s32)r1 < (s32)r12) {
                                    if (r1 < r0) {
                                        if ((s32)r2 < (s32)r12) {
                                            if (r2 < r0) goto L_4044c4;
                                        }
                                    }
                                }
                            }
                        }
                        r5 = fr + 8;
                        if ((s32)r3 < (s32)r12) {
                            if (r3 < r0) {
                                if ((s32)r1 < (s32)r12) {
                                    if (r1 < r0) {
                                        if ((s32)r2 < (s32)r12) {
                                            if (r2 < r0) goto L_404478;
                                        }
                                    }
                                }
                            }
                        }
                        t26 = subf_31548C(r5);
                        t27 = *G<float>(fr + 8);
                        *G<float>(fr + 8) = t27 * (1.0f / ((t26 <= f16) ? f16 : sqrtf(t26)));
                        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * (1.0f / ((t26 <= f16) ? f16 : sqrtf(t26)));
                        t29 = *G<float>(fr + 0x10);
                        *G<float>(fr + 0x10) = t29 * (1.0f / ((t26 <= f16) ? f16 : sqrtf(t26)));
                        r0 = 0;
                        r14 = 0;
                        f0 = t29 * (1.0f / ((t26 <= f16) ? f16 : sqrtf(t26)));
                        f1 = t29;
                        f2 = t27;
                        f3 = 1.0f;
                    L_404478:
                        t30 = *G<u32>(r4 + 0x18);
                        t31 = *G<float>(fr + 8);
                        t32 = *G<u8>(t30 + 0x18);
                        *G<float>(fr + 0x3c) = t31 * (((float)t32 * f17) * f18);
                        *G<float>(fr + 0x40) = *G<float>(fr + 0xc) * (((float)t32 * f17) * f18);
                        *G<float>(fr + 0x44) = *G<float>(fr + 0x10) * (((float)t32 * f17) * f18);
                        t35 = (u32)sub_3154A4(fr + 0x30, fr + 0x3c, fr + 0x30);
                        r0 = t35;
                        r2 = fr + 0x30;
                        r1 = fr + 0x3c;
                        r14 = 0;
                    L_4044c4:
                        t36 = *G<float>(fr + 8);
                        t38 = subf_30F248(0, 0, 0, 0, t36, *G<float>(fr + 0x10), 0, 0, 0.0f, f3);
                        *G<float>(fr + 0x14) = f16;
                        *G<float>(fr + 0x18) = 1.5707963705062866f + t38 * 0.02454369328916073f;
                        *G<float>(fr + 0x1c) = f16;
                        t40 = (u32)sub_3150D4(*G<u32>(r4 + 0x10), fr + 0x14, r2, r3);
                        t42 = *G<u32>(*G<u32>(r4 + 0x10) + 0x30);
                        *G<u32>(fr + 0x24) = *G<u32>(fr + 0x30);
                        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x34);
                        *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x38);
                        t47 = *G<u32>(*G<u32>(r4 + 0x10) + 0x10);
                        *G<u32>(fr + 0x14) = *G<u32>(t47 + 0x14);
                        *G<u32>(fr + 0x18) = *G<u32>(t47 + 0x18);
                        *G<u32>(fr + 0x1c) = *G<u32>(t47 + 0x1c);
                        *G<u32>(fr + 0) = 0;
                        *G<u32>(fr + 4) = 0;
                        t52 = (u32)sub_2E65A4(t42, fr + 0x14, fr + 0x24, 2, *G<float>(r4 + 0xc), f16, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        r0 = t52;
                        r1 = 0;
                        r14 = 0;
                        r2 = 0;
                        r3 = 0;
                    }
                }
            }
        }
    }
L_40455c:
    return r0;
}

// 0x404594: machine-generated draft
// not decompiled yet: sub_2F9AC8
GFUNC(0x404594, u32, sub_404594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    if (r1 != 2) return r0;
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r2 + 4);
    *G<u32>(fr + 8) = *G<u32>(r2 + 8);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    t6 = (u32)sub_2F9AC8(*G<u32>(*G<u32>(r0 + 0x10) + 0x10), fr + 0);
    return t6;
}

// 0x4045cc: machine-generated draft
GFUNC(0x4045cc, u32, sub_4045CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{};
    float t2{};
    t1 = *G<u8>(r0);
    r4 = r0;
    r0 = t1;
    if (!(((t1 != 5) && (t1 != 6)) && (t1 != 7))) {
        *G<u8>(r4) = 3;
        t2 = subf_303424();
        *G<float>(r4 + 0xc) = 1.0f + t2 * 9.0f;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t2;
        f1 = 1.0f + t2 * 9.0f;
        f2 = 9.0f;
    }
    return r0;
}

// 0x404610: machine-generated draft
// not decompiled yet: sub_2F1B9C, sub_2F1C54, sub_2F9B74, sub_2FE548, sub_2FE658, sub_307DD8, sub_309A20, sub_3150D4
GFUNC(0x404610, u32, sub_404610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t14{}, t17{}, t19{}, t21{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t4{}, t40{}, t44{}, t47{}, t48{}, t50{}, t51{}, t54{}, t58{}, t59{}, t6{}, t7{};
    float t10{}, t12{}, t53{}, t8{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u8>(r0) = 1;
    *G<float>(r0 + 0xc) = 1.0f;
    *G<u32>(r0 + 0x14) = r1;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x5ec));
    if (t3 > r2) { *G<u32>(t1 + 0x5f4) = r2; }
    if (t3 > r2) { *G<u8>(t1 + 0x5fc) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x5e8, ((t3 <= r2) ? 0xffffffff : r2));
    *G<u32>(t1 + 0x5f8) = t4;
    *G<u32>(r0 + 0x18) = t4;
    t6 = *G<u8>(r1 + 1);
    t7 = *G<u8>(r1 + 2);
    *G<float>(fr + 4) = 50.0f + (float)t6 * 100.0f;
    *G<float>(fr + 8) = f0;
    *G<float>(fr + 0xc) = 50.0f + (float)t7 * 100.0f;
    t8 = subf_303424();
    *G<float>(fr + 4) = (25.0f + t8 * 50.0f) + *G<float>(fr + 4);
    t10 = subf_303424();
    *G<float>(fr + 0xc) = (25.0f + t10 * 50.0f) + *G<float>(fr + 0xc);
    t12 = subf_303424();
    t14 = (u32)sub_307DD8(*G<u32>(r0 + 0x10), fr + 4);
    t17 = *G<u8>(*G<u32>(r0 + 0x18) + 0x18);
    t19 = (u32)sub_2FE658(*G<u32>(r0 + 0x10), 0, 0, 0, (float)t17 * 0.009999999776482582f);
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = t12 * 6.2831854820251465f;
    *G<float>(fr + 0x18) = 0.0f;
    t21 = (u32)sub_3150D4(*G<u32>(r0 + 0x10), fr + 0x10, 0, 0);
    t25 = vcall(*G<u32>(r0 + 0x10), 3, 1);
    t26 = *G<u32>(0x497164);
    t27 = *G<u32>(0x497168);
    t28 = *G<u32>(0x49716c);
    *G<u32>(fr + 0x1c) = t26;
    *G<u32>(fr + 0x20) = t27;
    *G<u32>(fr + 0x24) = t28;
    t30 = *G<u32>(*G<u32>(r0 + 0x18) + 0xc);
    t31 = *G<u8>((((t30 << 0xd) >> 0x1e) + (((t30 << 0xd) >> 0x1e) << 1)) + (fr + 0x1c));
    t32 = (((t30 << 0xd) >> 0x1e) + (((t30 << 0xd) >> 0x1e) << 1)) + (fr + 0x1c);
    t33 = *G<u8>(t32 + 1);
    t34 = *G<u8>(t32 + 2);
    *G<u8>(fr + 0) = t31;
    *G<u8>(fr + 1) = t33;
    *G<u8>(fr + 2) = t34;
    *G<u8>(fr + 3) = 0xff;
    t37 = (u32)sub_2F1B9C(*G<u32>(*G<u32>(r0 + 0x10) + 0x10), 0, fr + 0, 0xffffffff);
    t40 = (u32)sub_2F9B74(*G<u32>(*G<u32>(r0 + 0x10) + 0x10), 0, 0, 0, 0.0f);
    t44 = (u32)sub_2FE548(*G<u32>(*G<u32>(r0 + 0x10) + 0x30), 0, 0, 0, 0.0f, 1.0f, 0, 0, 1.0f, 0.0f);
    t47 = *G<u8>(*G<u32>(r0 + 0x14) + 3);
    t48 = *G<u32>(0x4ec440);
    t50 = *G<u32>(*G<u32>(t48 + 0x624));
    if (t50 > (t47 & 0x7f)) { *G<u32>(t48 + 0x62c) = t47 & 0x7f; }
    if (t50 > (t47 & 0x7f)) { *G<u8>(t48 + 0x634) = 1; }
    t51 = (u32)sub_309A20(t48 + 0x620, ((t50 <= (t47 & 0x7f)) ? 0xffffffff : (t47 & 0x7f)));
    *G<u32>(t48 + 0x630) = t51;
    t53 = subf_303424();
    t54 = *G<u16>(t51 + 8);
    *G<float>(r0 + 8) = (float)t54 + (float)(s32)((u32)*G<u16>(t51 + 0xa) - t54) * t53;
    *G<u8>(r0 + 4) = (*G<u32>(t51) << 0x12) >> 0x19;
    t58 = *G<u32>(*G<u32>(r0 + 0x18) + 4);
    t59 = (u32)sub_2F1C54((((t58 << 2) >> 0x1c) - ((t58 << 6) >> 0x1c)) + 1);
    *G<u8>(r0 + 3) = t59 + ((t58 << 6) >> 0x1c);
    return 1;
}

// 0x4048b0: machine-generated draft
// not decompiled yet: sub_2EC658, sub_30890C
GFUNC(0x4048b0, u32, sub_4048B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xf) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0x3a309010;
    *G<u32>(fr + 8) = 0x6f46d000;
    *G<u32>(fr + 0x10) = 0x12;
    *G<u8>(fr + 0xe) = r1;
    t2 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x10) = t2;
    t4 = (u32)sub_30890C(*G<u32>(t2 + 0x10), 0xfb);
    return t4;
}

// 0x404920: machine-generated draft
// not decompiled yet: sub_18E91C, sub_1E3F04, sub_2F1C54, sub_2FE548, sub_309A20, sub_4040A0, sub_404238, sub_404E54
GFUNC(0x404920, u32, sub_404920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t35{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t48{}, t5{}, t51{}, t56{}, t57{}, t6{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t69{}, t7{}, t8{}, t9{};
    float t2{}, t20{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t39{}, t49{}, t50{}, t52{}, t58{};
    const Frame fr(88, 8);   // 80 bytes of locals, 2 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    *G<u32>(fr + 36) = r3;
    *G<float>(fr + 16) = f0;
    *G<float>(fr + 20) = f1;
    t1 = *G<u8>(r0);
    r4 = r0;
    r8 = r2;
    r11 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 8);
        t3 = *G<float>(r4 + 0xc);
        *G<float>(r4 + 8) = t2 - f0;
        *G<float>(r4 + 0xc) = t3 - f0;
        r1 = r4 + 8;
        f1 = t2 - f0;
        f2 = t3;
        f17 = 1.0f;
        f16 = 0.0f;
        r10 = 2;
        r9 = 1;
        f0 = t3 - f0;
        if (!((r0 == 2) || (r0 == 6))) {
            if (!(f16 > f1)) {
                t4 = (u32)(s32)*G<s8>(r4 + 3);
                r0 = t4;
                if ((s32)t4 > (s32)0) goto L_404a60;
            }
            t5 = (u32)sub_2F1C54(0x64);
            t6 = *G<u8>(r4 + 4);
            r0 = t5;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 < t6) {
                *G<u8>(r4) = r10;
                *G<float>(r4 + 0xc) = f17;
                t7 = *G<u32>(r4 + 0x10);
                t8 = *G<u32>(t7 + 0x10);
                t9 = *G<u32>(t7 + 0x30);
                t11 = (u32)sub_2FE548(t9, 0, 0, 0, *G<float>(t8 + 0xc4), f16, 0, 0, f17, f16);
                t12 = xr.r1;
                r3 = 0;
                r2 = 0;
                r0 = t11;
                r1 = t12;
                r14 = 0;
            } else {
                t14 = *G<u8>(*G<u32>(r4 + 0x14) + 3);
                t15 = *G<u32>(0x4ec440);
                t17 = *G<u32>(*G<u32>(t15 + 0x624));
                if (t17 > (t14 & 0x7f)) { *G<u32>(t15 + 0x62c) = t14 & 0x7f; }
                if (t17 > (t14 & 0x7f)) { *G<u8>(t15 + 0x634) = r9; }
                t18 = (u32)sub_309A20(t15 + 0x620, ((t17 <= (t14 & 0x7f)) ? 0xffffffff : (t14 & 0x7f)));
                *G<u32>(t15 + 0x630) = t18;
                t20 = subf_303424();
                t21 = *G<u16>(t18 + 8);
                t22 = *G<u16>(t18 + 0xa);
                *G<float>(r4 + 8) = (float)t21 + (float)(s32)(t22 - t21) * t20;
                t23 = *G<u32>(t18);
                *G<u8>(r4 + 4) = (t23 << 0x12) >> 0x19;
                r0 = (t23 << 0x12) >> 0x19;
                r7 = r4;
                r1 = t22 - t21;
                r5 = t15 + 0x620;
                r2 = 0;
                r14 = 0;
                r6 = t18;
                r3 = 0;
                f0 = t20;
                f1 = (float)t21 + (float)(s32)(t22 - t21) * t20;
                f2 = (float)(s32)(t22 - t21);
            }
        L_404a60:
            t24 = *G<u8>(r4);
            r0 = t24;
            if (!((t24 != 3) && (t24 != 4))) {
                r0 = r11 & ~r8;
                if ((r11 & ~r8) != 0) {
                    t25 = *G<u32>(fr + 0x54);
                    t27 = (u32)sub_404238(r4, t25, *G<u32>(fr + 0x50));
                    r1 = 0;
                    r2 = 0;
                    r0 = t27;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t28 = *G<u8>(r4);
        r2 = t28;
        f18 = 9.0f;
        r0 = 0;
        r1 = 3;
        switch (t28) {
            case 0: goto L_404c80;
            case 1: goto L_404ac8;
            case 2: goto L_404af8;
            case 3: goto L_404b10;
            case 4: goto L_404b54;
            case 5: goto L_404b38;
            case 6: goto L_404b78;
            case 7: goto L_404c54;
            case 8: goto L_404c90;
        }
        goto L_404c80;
    L_404ac8:
        t29 = *G<float>(r4 + 0xc);
        f0 = t29;
        if (!(t29 < f16)) goto L_404ca0;
        *G<u8>(r4) = r1;
        t30 = subf_303424();
        *G<float>(r4 + 0xc) = f17 + t30 * f18;
        t31 = subf_303424();
        *G<float>(r4 + 0x1c) = 0.5f;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 0.5f;
        f17 = f17 + t30 * f18;
        goto L_404c80;
    L_404af8:
        t32 = *G<float>(r4 + 0xc);
        f0 = t32;
        if (!(t32 < f16)) goto L_404ca0;
    L_404b08:
        *G<u8>(r4) = r0;
        goto L_404cb0;
    L_404b10:
        t33 = *G<float>(r4 + 0xc);
        f0 = t33;
        if (!(t33 < f16)) goto L_404ca0;
        t35 = (u32)sub_404E54(r4, *G<u32>(fr + 0x54));
        r1 = 0;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_404c80;
    L_404b38:
        t36 = *G<float>(r4 + 0xc);
        f0 = t36;
        if (!(t36 < f16)) goto L_404ca0;
        if (r8 != 0) goto L_404ca0;
        goto L_404c6c;
    L_404b54:
        t37 = *G<float>(r4 + 0xc);
        f0 = t37;
        if (!(t37 < f16)) goto L_404ca0;
        *G<u8>(r4) = r1;
        t38 = subf_303424();
        *G<float>(r4 + 0xc) = f17 + t38 * f18;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t38;
        f17 = f17 + t38 * f18;
        goto L_404c80;
    L_404b78:
        t39 = *G<float>(r4 + 0xc);
        f1 = f16;
        f0 = t39;
        if (f16 > t39) {
            t40 = *G<u8>(r4 + 3);
            *G<u8>(r4 + 3) = (u32)(s32)(s8)(t40 - 1);
            r0 = (u32)(s32)(s8)(t40 - 1);
            if ((s32)(u32)(s32)(s8)(t40 - 1) <= (s32)0) {
                *G<u8>(r4) = r10;
                *G<float>(r4 + 0xc) = f17;
                t41 = *G<u32>(r4 + 0x10);
                t42 = *G<u32>(t41 + 0x10);
                t43 = *G<u32>(t41 + 0x30);
                t45 = (u32)sub_2FE548(t43, 0, 0, 0, *G<float>(t42 + 0xc4), f1, 0, 0, f17, f1);
                t46 = xr.r1;
                r3 = 0;
                r2 = 0;
                r0 = t45;
                r1 = t46;
                r14 = 0;
                goto L_404c80;
            }
            *G<u8>(r4) = 7;
            t48 = *G<u32>(*G<u32>(r4 + 0x18) + 8);
            t49 = subf_303424();
            t50 = ((float)((t48 << 0x16) >> 0x1b) * 0.10000000149011612f) - ((float)(t48 & 0x1f) * 0.10000000149011612f);
            *G<float>(r4 + 0xc) = ((float)(t48 & 0x1f) * 0.10000000149011612f) + t50 * t49;
            r0 = 0;
            f0 = t49;
            r1 = 0;
            f1 = t50;
            f2 = u2f(((t48 << 0x16) >> 0x1b));
            f3 = (float)(t48 & 0x1f);
            f16 = ((float)(t48 & 0x1f) * 0.10000000149011612f) + t50 * t49;
            f17 = (float)((t48 << 0x16) >> 0x1b) * 0.10000000149011612f;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_404c80;
        }
        t51 = *G<u8>(r4 + 5);
        if (t51 == 0) { *G<u8>(r4 + 5) = r9; }
        r0 = t51;
        goto L_404ca0;
    L_404c54:
        t52 = *G<float>(r4 + 0xc);
        f0 = t52;
        if (!(t52 < f16)) goto L_404ca0;
        if (r8 != 0) goto L_404ca0;
    L_404c6c:
        t56 = (u32)sub_4040A0(r4, *G<u32>(fr + 0x54));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t56;
        r14 = 0;
    L_404c80:
        t57 = *G<u8>(r4);
        r0 = t57;
        if (t57 == 0) goto L_404cb0;
        goto L_404ca0;
    L_404c90:
        t58 = *G<float>(r4 + 0xc);
        f0 = t58;
        if (t58 < f16) goto L_404b08;
    L_404ca0:
        r0 = 0;
    }
    return r0;
L_404cb0:
    t60 = *G<u32>(*G<u32>(r4 + 0x18) + 0xc);
    if ((t60 & 0x100000) != 0) { t61 = *G<u32>(fr + 0x54); }
    if ((t60 & 0x100000) != 0) { t62 = (u32)sub_18E91C((((t60 & 0x100000) != 0) ? t61 : t60)); }
    t63 = *G<u32>(r4 + 0x10);
    t66 = vcall(t63, 3, 0, *G<u32>(*G<u32>(t63) + 0xc), r3);
    t68 = *G<u32>(*G<u32>(r4 + 0x10) + 0x30);
    if (t68 != 0) { t69 = (u32)sub_1E3F04(t68); }
    return 1;
}

// 0x404cf8: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x404cf8, u32, sub_404CF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 == 0) return r0;
    r1 = t1;
    t3 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x10) = 0;
    return 0;
}

// 0x404d28: machine-generated draft
// not decompiled yet: sub_3077C0, sub_308EA4
GFUNC(0x404d28, u32, sub_404D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t8{}, t9{};
    float t4{}, t5{}, t6{};
    bool cnd_404d28{}, cnd_404de0{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u8>(r0 + 1);
    t3 = *G<u32>(t1 + 4);
    t4 = *G<float>(0x497110 + (t2 << 2));
    t5 = *G<float>((0x3c & (t3 >> 0x10)) + 0x497124);
    cnd_404d28 = (s32)r1 <= (s32)0;
    r6 = r0;
    r5 = r1;
    r2 = 0x497124;
    r4 = 0;
    f1 = t4;
    f0 = t5;
    f16 = t5 * t4;
    r0 = (0x3c & (t3 >> 0x10)) + 0x497124;
    r1 = 0x497110 + (t2 << 2);
    if (!(cnd_404d28)) {
    L_404d70:
        t6 = subf_303424();
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        if (t6 < f16) {
            t8 = *G<u32>(*G<u32>(r6 + 0x18) + 0xc);
            r0 = t8;
            if ((t8 & 0x200000) != 0) {
                t9 = (u32)sub_3077C0(0x14, 0);
                r1 = 0;
                r0 = t9;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 == 0) goto L_404dd8;
            }
            t11 = *G<u32>(*G<u32>(r6 + 0x18) + 0xc);
            r0 = t11;
            if ((t11 & 0x100000) != 0) {
                t12 = (u32)sub_308EA4(0x1b, 2);
                t13 = xr.r1;
                r1 = t13;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 != 0) goto L_404dec;
            }
            r0 = 1;
        L_404dd8:
            return r0;
        }
        cnd_404de0 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_404de0) goto L_404d70;
    }
L_404dec:
    return 0;
}

// 0x404dfc: machine-generated draft
// not decompiled yet: sub_2FE548
GFUNC(0x404dfc, u32, sub_404DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u8>(r0) = 2;
    *G<float>(r0 + 0xc) = 1.0f;
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(t1 + 0x10);
    t3 = *G<u32>(t1 + 0x30);
    return sub_2FE548(t3, 0, 0, 0, *G<float>(t2 + 0xc4), 0.0f, 0, 0, 1.0f, 0.0f);
}

// 0x404e3c: machine-generated draft
GFUNC(0x404e3c, u32, sub_404E3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 8;
    *G<float>(r0 + 0xc) = 0.10000000149011612f;
    return r0;
}

// 0x404e54: machine-generated draft
// not decompiled yet: sub_2E65A4, sub_2F1C54, sub_3150D4, sub_3154A4, sub_40CAA0
GFUNC(0x404e54, u32, sub_404E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t15{}, t2{}, t22{}, t23{}, t24{}, t3{}, t30{}, t35{}, t5{}, t6{}, t7{}, t9{};
    float t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t31{}, t33{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_2F1C54(4);
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<u8>(t2 + 1);
    t5 = (u32)sub_40CAA0(r1, t3, *G<u8>(t2 + 2), t1 + 1);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 9.0f;
    f17 = 1.0f;
    r6 = 3;
    r0 = t5;
    r1 = 0;
    if (t5 != 0) {
        t6 = *G<u8>(r0 + 1);
        t7 = *G<u8>(r0 + 2);
        t9 = *G<u32>(*G<u32>(r4 + 0x10) + 0x10);
        t10 = *G<float>(t9 + 0x18);
        *G<float>(fr + 0x28) = (float)(s32)t7 * 100.0f;
        *G<float>(fr + 0x20) = (float)(s32)t6 * 100.0f;
        *G<float>(fr + 0x24) = t10;
        t11 = subf_303424();
        *G<float>(fr + 0x20) = (25.0f + t11 * 50.0f) + *G<float>(fr + 0x20);
        t13 = subf_303424();
        *G<float>(fr + 0x28) = (25.0f + t13 * 50.0f) + *G<float>(fr + 0x28);
        t15 = (u32)sub_3154A4(fr + 0x20, t9 + 0x14, fr + 8);
        t16 = *G<float>(fr + 8);
        t17 = *G<float>(fr + 0xc);
        t18 = *G<float>(fr + 0x10);
        r1 = 0x3727c5ac;
        r0 = f2u(sqrtf((((t16 * t16) + t17 * t17) + t18 * t18)));
        f2 = t18;
        f0 = ((t16 * t16) + t17 * t17) + t18 * t18;
        f1 = t17;
        r2 = fr + 8;
        f19 = 50.0f;
        f3 = (float)(s32)t6;
        r5 = t9 + 0x14;
        r3 = 0;
        r14 = 0;
        f16 = sqrtf((((t16 * t16) + t17 * t17) + t18 * t18));
        if ((s32)0x3727c5ac <= (s32)f2u(sqrtf((((t16 * t16) + t17 * t17) + t18 * t18)))) goto L_404f7c;
        *G<u8>(r4) = r6;
        t19 = subf_303424();
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t19;
        f17 = f17 + t19 * f18;
        goto L_405030;
    }
    *G<u8>(r4) = r6;
    t20 = subf_303424();
    *G<float>(r4 + 0xc) = f17 + t20 * f18;
    return 0;
L_404f7c:
    t21 = subf_303424();
    t22 = *G<u32>(r4 + 0x10);
    t23 = *G<u32>(fr + 0x20);
    t24 = *G<u32>(t22 + 0x30);
    *G<u32>(fr + 0x14) = t23;
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x2c) = *G<u32>(r5);
    *G<u32>(fr + 0x30) = *G<u32>(r5 + 4);
    *G<u32>(fr + 0x34) = *G<u32>(r5 + 8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t30 = (u32)sub_2E65A4(t24, fr + 0x2c, fr + 0x14, 5, f16 / (5.0f + t21 * 45.0f), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t31 = *G<float>(fr + 8);
    t33 = subf_30F248(0, 0, 0, 0, t31, *G<float>(fr + 0x10), 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = (t33 * 0.02454369328916073f) + 1.5707963705062866f;
    *G<float>(fr + 0x1c) = 0.0f;
    t35 = (u32)sub_3150D4(*G<u32>(r4 + 0x10), fr + 0x14, 0, 0);
    *G<u8>(r4) = 4;
    r0 = 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = f16 / (5.0f + t21 * 45.0f);
    f16 = 0.0f;
L_405030:
    *G<float>(r4 + 0xc) = f17;
    return r0;
}

// 0x40506c: machine-generated draft
GFUNC(0x40506c, u32, sub_40506C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 0;
    *G<u8>(r0 + 4) = 0x64;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<float>(r0 + 0x1c) = 0.5f;
    return r0;
}

// 0x4050b4: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x4050b4, u32, sub_4050B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    float t5{};
    t1 = *G<u32>(r0 + 0x10);
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r4 + 0x10) = 0;
        r0 = 0;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    return r4;
}

// 0x4050e8: machine-generated draft
// not decompiled yet: sub_1F96DC, sub_2F64CC, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_305FF8, sub_30A05C
EXTRA_RESULTS(0x4050e8, 2)
GFUNC(0x4050e8, u32, sub_4050E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_4051d0{};
    const Frame fr(168);   // 168 bytes of locals
    if (r1 == 0) return (xr.r1 = r1, ((r1 == 0) ? 0 : r0));
    r0 = ((r1 == 0) ? 0 : r0);
    if (r2 != 0) { *G<u8>(r2) = ((r2 != 0) ? 0 : r0); }
    t2 = (u32)sub_2F64CC();
    t3 = xr.r1;
    r7 = r2;
    r0 = t2;
    r8 = r1;
    r10 = 0x530640;
    r6 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r4 = 0;
    r11 = (((s32)t2 > (s32)0) ? 1 : r11);
    r1 = t3;
    r2 = 0;
    if ((s32)t2 > (s32)0) {
    L_40512c:
        t5 = (u32)sub_30A05C(*G<u32>(r10) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = *G<u8>(t5 + 0xc);
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = (u32)(s32)*G<s16>(r0 + 0x5c);
            r0 = t7;
            if ((s32)t7 <= (s32)0) {
                *G<u8>(r8 + r6) = r4;
                r0 = r6 + 1;
                r6 = (u32)(u16)(r6 + 1);
                if (r7 != 0) {
                    t8 = *G<u8>(r7);
                    r0 = t8;
                    if (t8 == 0) {
                        t10 = (u32)sub_305FF8(*G<u32>(r10) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                        t11 = xr.r1;
                        r0 = t10;
                        r1 = t11;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t10 == 0) {
                            t12 = (u32)sub_2FD2FC(fr + 0xc);
                            t13 = (u32)sub_2FD2E8(t12 + 0x28);
                            t14 = (u32)sub_2FD27C(t13 - 0x34, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                            t15 = (u32)sub_1F96DC(t13 - 0x34);
                            t16 = xr.r1;
                            if (t15 != 0) { *G<u8>(r7) = r11; }
                            r0 = t15;
                            r1 = t16;
                            r2 = 0;
                            r14 = 0;
                            r9 = t13 - 0x34;
                            r3 = 0;
                        }
                    }
                }
            }
        }
        cnd_4051d0 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_4051d0) goto L_40512c;
    }
    return (xr.r1 = r1, r6 & 0xff);
}

// 0x4051ec: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2FB154
GFUNC(0x4051ec, u32, sub_4051EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x3d);
    t3 = xr.r1;
    *G<float>(r0 + 4) = (float)t2;
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = (float)t2;
    f1 = 0.0f;
    r0 = t2;
    if ((float)t2 > 0.0f) {
        t4 = (u32)sub_2FB154(r4 + 0x6c, 1, 0);
        *G<u8>(r4 + 3) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x405244: machine-generated draft
// not decompiled yet: sub_26CBF0, sub_26EEA0
GFUNC(0x405244, u32, sub_405244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_26CBF0(r0 + 0x6c);
    *G<u8>(r0 + 3) = 0;
    *G<float>(r0 + 4) = 0.0f;
    return sub_26EEA0(*G<u32>(0x530640), 0x3d, 0);
}

// 0x405284: machine-generated draft
// not decompiled yet: sub_26CBF0, sub_26CC1C, sub_26EEA0, sub_2F64CC, sub_2F7B60, sub_2FCA80, sub_30A05C
GFUNC(0x405284, u32, sub_405284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t2{}, t21{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t14{}, t19{};
    bool cnd_4052e4{};
    if (r1 != 0) return ((r1 != 0) ? 0 : r0);
    r0 = ((r1 != 0) ? 0 : r0);
    t1 = (u32)sub_26CC1C(r0 + 0x6c);
    t2 = xr.r1;
    t3 = *G<u8>(r0 + 1);
    t4 = *G<u8>(r0);
    r5 = r0;
    r7 = 0;
    r8 = ((t1 != 0) ? 1 : 0);
    f16 = f0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x530640;
    r6 = t4;
    r0 = t3;
    if (t3 != 0) {
        t6 = (u32)sub_2F64CC();
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t6;
    }
    r4 = 0;
    if ((s32)r6 > (s32)0) {
    L_4052e4:
        t9 = (u32)sub_30A05C(*G<u32>(r9) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_2FCA80(t9, 0x5d);
        t11 = xr.r1;
        cnd_4052e4 = (s32)(r4 + 1) < (s32)r6;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = ((t10 != 0) ? 1 : r7);
        r4 = r4 + 1;
        if (cnd_4052e4) goto L_4052e4;
    }
    r0 = r8 & ~r7;
    f17 = 0.0f;
    r4 = 0;
    if ((r8 & ~r7) != 0) {
        t12 = *G<u8>(r5 + 3);
        r0 = t12;
        if (t12 == 0) {
            *G<u8>(r5 + 3) = 1;
            t13 = (u32)sub_2F7B60(r5 + 0x6c);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = ((t13 == 2) ? 10.0f : f0);
            if (t13 != 2) {
                if (r0 == 3) { *G<float>(r5 + 4) = ((r0 != 3) ? 5.0f : ((r0 == 3) ? 20.0f : f0)); }
                f0 = ((r0 != 3) ? 5.0f : ((r0 == 3) ? 20.0f : f0));
                if (r0 == 3) goto L_405368;
            }
            *G<float>(r5 + 4) = f0;
        }
    L_405368:
        t14 = *G<float>(r5 + 4);
        if (f17 <= t14) { *G<float>(r5 + 4) = ((f17 <= t14) ? (t14 - f16) : t14); }
        f0 = ((f17 <= t14) ? (t14 - f16) : t14);
        if (f17 <= t14) goto L_4053b8;
        t15 = (u32)sub_26CBF0(r5 + 0x6c);
        *G<u8>(r5 + 3) = r4;
        *G<float>(r5 + 4) = f17;
        t17 = (u32)sub_26EEA0(*G<u32>(r9), 0x3d, 0);
        return 1;
    }
    if (r7 == 0) { *G<u8>(r5 + 3) = r4; }
    if (r7 == 0) { *G<float>(r5 + 4) = f17; }
L_4053b8:
    t19 = *G<float>(r5 + 4);
    t21 = (u32)sub_26EEA0(*G<u32>(r9), 0x3d, ftou(t19));
    return 0;
}

// 0x4053f0: machine-generated draft
// not decompiled yet: sub_26CBF0, sub_2FB198
GFUNC(0x4053f0, u32, sub_4053F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_4053fc{};
    r5 = r0;
    r4 = 0;
L_4053fc:
    t1 = (u32)sub_2FB198(r5, r4);
    if (t1 != 0) { t2 = (u32)sub_26CBF0(t1); }
    cnd_4053fc = (s32)(r4 + 1) < (s32)0x5e;
    r0 = ((t1 != 0) ? t2 : t1);
    r1 = r4;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_4053fc) goto L_4053fc;
    return r0;
}

// 0x405424: machine-generated draft
// not decompiled yet: sub_2FB198, sub_304BD8
EXTRA_RESULTS(0x405424, 2)
GFUNC(0x405424, u32, sub_405424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_2FB198(r0, r1);
    r2 = r0;
    r3 = r1;
    r14 = 0;
    r4 = t1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_304BD8(r2, r3, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = (u32)(s32)*G<s16>(r4 + 2);
        r1 = t4;
        r0 = (((s32)t4 > (s32)t2) ? 0 : (((s32)t4 <= (s32)t2) ? 1 : t2));
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x40545c: machine-generated draft
// not decompiled yet: sub_235260, sub_309A20
GFUNC(0x40545c, u32, sub_40545C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_405518{};
    u32 fl_405470a{}, fl_405470b{};
    r4 = 0;
    r7 = r0;
    r9 = 1;
    r8 = 0x4ec440;
L_405470:
    fl_405470a = r4;
    fl_405470b = 0x52;
    r6 = ((r4 == 0x52) ? (r7 + 0x44) : r6);
    if (r4 != 0x52) {
        if ((s32)fl_405470a < (s32)fl_405470b) {
            r6 = ((r4 == 0x4f) ? (r7 + 8) : r6);
            if (r4 == 0x4f) goto L_4054c0;
            r6 = ((r4 == 0x50) ? (r7 + 0x1c) : r6);
            if (r4 == 0x50) goto L_4054c0;
            r6 = ((r4 == 0x51) ? (r7 + 0x30) : r6);
            if (r4 == 0x51) goto L_4054c0;
            goto L_405518;
        }
        r6 = ((r4 == 0x53) ? (r7 + 0x58) : r6);
        if (r4 != 0x53) {
            r6 = ((r4 == 0x5d) ? (r7 + 0x6c) : r6);
            if (r4 != 0x5d) goto L_405518;
        }
    }
L_4054c0:
    if (r6 != 0) {
        t1 = *G<u32>(r8);
        t3 = *G<u32>(*G<u32>(t1 + 0x1e0));
        if (t3 > r4) { *G<u32>(t1 + 0x1e8) = r4; }
        if (t3 > r4) { *G<u8>(t1 + 0x1f0) = r9; }
        t4 = (u32)sub_309A20(t1 + 0x1dc, ((t3 <= r4) ? 0xffffffff : r4));
        t5 = xr.r1;
        *G<u32>(t1 + 0x1ec) = t4;
        r0 = t4;
        r1 = t5;
        r5 = t1 + 0x1dc;
        r2 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = *G<u8>(r0 + 0x32);
            t7 = (u32)(s32)*G<s16>(r0 + 4);
            t8 = (u32)(s32)*G<s16>(r0 + 6);
            t9 = (u32)sub_235260(r6, t7, t8, t6 & 0xf);
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r0 = t9;
            r14 = 0;
        }
    }
L_405518:
    cnd_405518 = (s32)(r4 + 1) < (s32)0x5e;
    r4 = r4 + 1;
    if (cnd_405518) goto L_405470;
    return r0;
}

// 0x40552c: machine-generated draft
// not decompiled yet: sub_23520C, sub_2FB198
GFUNC(0x40552c, u32, sub_40552C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_2FB198(r0, r1);
    r0 = t1;
    r14 = 0;
    if (t1 != 0) {
        return sub_23520C(r0);
    }
    return r0;
}

// 0x405548: machine-generated draft
// not decompiled yet: sub_2F75AC
GFUNC(0x405548, u32, sub_405548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2F75AC();
    if (t2 == 0) { *G<u8>(r0) = t2; }
    return t2;
}

// 0x405574: machine-generated draft
// not decompiled yet: sub_26CC1C, sub_2F64CC, sub_2FB198, sub_2FCA80, sub_30A05C
GFUNC(0x405574, u32, sub_405574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_40560c{};
    t1 = (u32)sub_2FB198(r0, 0x5d);
    r6 = 0x5d;
    r4 = r0;
    r1 = 0x5d;
    r14 = 0;
    r8 = 0;
    r0 = t1;
    if (t1 == 0) goto L_4055ac;
    t2 = (u32)sub_26CC1C(r0);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 1;
    if (t2 == 0) goto L_4055b4;
L_4055a4:
    return r9;
L_4055ac:
    return r8;
L_4055b4:
    t4 = *G<u8>(r4 + 1);
    t5 = *G<u8>(r4);
    r0 = t4;
    r7 = 0x530640;
    r5 = t5;
    if (t4 != 0) {
        t7 = (u32)sub_2F64CC();
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t7;
    }
    r4 = 0;
    if ((s32)r5 <= (s32)0) goto L_4055ac;
L_4055e0:
    t10 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_2FCA80(t10, r6);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) goto L_4055a4;
    cnd_40560c = (s32)(r4 + 1) < (s32)r5;
    r4 = r4 + 1;
    if (cnd_40560c) goto L_4055e0;
    goto L_4055ac;
}

// 0x405620: machine-generated draft
// not decompiled yet: sub_17D218, sub_1A5300, sub_26CBC8, sub_26F0B4, sub_27D6C0, sub_27D82C, sub_2CF5E4, sub_2CFFA4, sub_2F3EE8, sub_30A1E8, sub_3CB8B8, sub_3CC210, sub_3CD2A8, sub_3CD974, sub_3CE1F4, sub_3CE430, sub_3F88D0
GFUNC(0x405620, u32, sub_405620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t34{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t5{}, t6{}, t8{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u8>(fr + 0x18) = 0;
    t1 = *G<u32>(0x530640);
    t2 = *G<u32>(0x530640);
    t3 = *G<u32>(t2 + 0xd14);
    *G<u32>(fr + 8) = 0x8a80;
    *G<u32>(fr + 0xc) = t3;
    *G<u32>(fr + 0x10) = 0x27b0;
    *G<u32>(fr + 0x14) = fr + 0x18;
    t4 = *G<u32>(t2 + 0xd0c);
    *G<u32>(fr + 0) = t1 + 0x450;
    *G<u32>(fr + 4) = t4;
    t5 = *G<u32>(t2 + 4);
    t6 = *G<u32>(t2 + 8);
    t8 = (u32)sub_3CD974(*G<u32>(0x5334bc), t6, t5, t1 + 0x410, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t10 = (u32)sub_2CF5E4(*G<u32>(0x5334bc));
    r4 = r0;
    r6 = 0x530640;
    r5 = 0;
    r3 = 0;
    r7 = 0x5334bc;
    r1 = 0;
    r8 = fr + 8;
    r2 = 0;
    r14 = 0;
    r0 = t10;
    if (t10 != 0) {
        if (r0 != 1) {
            if (r0 == 2) goto L_4056c8;
            if (r0 != 3) goto L_4056f8;
            goto L_4056d8;
        }
        t11 = (u32)sub_27D82C();
        r5 = 1;
        r0 = t11;
        r1 = 0;
        r14 = 0;
        goto L_4056f8;
    L_4056c8:
        *G<u32>(r4 + 8) = 0x2c;
        r0 = 0x2c;
        r5 = 1;
        goto L_4056f8;
    L_4056d8:
        t12 = *G<u8>(fr + 0x18);
        r0 = t12;
        r5 = 1;
        if (t12 == 0) {
            t13 = (u32)sub_27D82C();
            t15 = (u32)sub_3CE430(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t15;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
L_4056f8:
    t17 = (u32)sub_26F0B4(*G<u32>(r6), 5);
    t18 = xr.r1;
    *G<u8>(r4 + 4) = ((t17 != 0) ? 0 : ((t17 == 0) ? 1 : t17));
    if (r5 != 0) { *G<u8>(r4 + 4) = 1; }
    t19 = *G<u8>(r4 + 4);
    r0 = t19;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 1;
    if (t19 != 0) {
        t21 = (u32)sub_3F88D0(*G<u32>(r6));
        t23 = (u32)sub_3CB8B8(*G<u32>(r6));
        t25 = (u32)sub_30A1E8(*G<u32>(r6));
        t27 = (u32)sub_3CC210(*G<u32>(r6));
        t29 = (u32)sub_3CE1F4(*G<u32>(r7));
        if (t29 == 0) { *G<u32>(r4 + 8) = ((t29 == 0) ? 0x2b : t29); }
        r0 = ((t29 == 0) ? 0x2b : t29);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    } else {
        t31 = (u32)sub_2CFFA4(*G<u32>(r7));
        if (t31 == 0) { *G<u8>(r4 + 4) = r8; }
        r0 = t31;
        r14 = 0;
    }
    t34 = (u32)sub_1A5300(*G<u32>(*G<u32>(r6) + 0xd18));
    t36 = (u32)sub_2F3EE8(*G<u32>(r6));
    t37 = (u32)sub_3CD2A8();
    t39 = (u32)sub_17D218(*G<u32>(r6) + 0x44);
    t41 = (u32)sub_27D6C0(*G<u32>(0x4e6488));
    t42 = (u32)sub_26CBC8(0, 0, 0, 0, 0.0f, 0.0f);
    return t42;
}

// 0x4057e8: machine-generated draft
// not decompiled yet: sub_17F2A4, sub_192714, sub_26CBC8, sub_27D63C, sub_27D654, sub_27D668, sub_2D565C, sub_303E90, sub_320DD4
GFUNC(0x4057e8, u32, sub_4057E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 5);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u8>(0x51d4e0) = 0;
        t2 = (u32)sub_27D668(fr + 0, 0x3c49bc, r4, 0x1000);
        r0 = t2;
        r6 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = 0x5408e8;
    L_405824:
        t3 = (u32)sub_27D654(fr + 0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_320DD4(*G<u32>(r5));
            t6 = (u32)sub_192714(0, 0, 0, 0, 0.0f, 0.0f);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_405824;
        }
        t7 = (u32)sub_26CBC8(0, 0, 0, 0, f0, f1);
        t9 = (u32)sub_303E90(*G<u32>(0x540a10), 4);
        t10 = *G<u32>(r4 + 8);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
            t11 = (u32)sub_17F2A4(r0, 0, 0, 0, 0.0f, f1);
            *G<u32>(r4 + 8) = r6;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t12 = (u32)sub_2D565C(1, 0);
        *G<u8>(r4 + 5) = 1;
        t13 = (u32)sub_27D63C(fr + 0);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x4058b8: machine-generated draft
// not decompiled yet: sub_2F5870
EXTRA_RESULTS(0x4058b8, 2)
GFUNC(0x4058b8, u32, sub_4058B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 5);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x540948);
        t3 = *G<u32>(t2 + 0x28);
        r1 = t3 & 0xfffffffc;
        r3 = t2;
        if ((t3 & 0xfffffffc) != 0) {
            t4 = *G<u8>(r0 + 4);
            t5 = (u32)sub_2F5870(r3, 2, (((t4 + 0) != 0) ? 1 : t4));
            return 1;
        }
    }
    return (xr.r1 = r1, 0);
}

// 0x405908: machine-generated draft
// not decompiled yet: sub_26CAC4
GFUNC(0x405908, u32, sub_405908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 0, 2, 0.05000000074505806f, f1, 0, 0, f2, f3);
}

// 0x405930: machine-generated draft
// not decompiled yet: sub_26C9E0
GFUNC(0x405930, u32, sub_405930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    t3 = (u32)sub_26C9E0(*G<u32>(*G<u32>(0x540914)), 0, 1, 2, 0.05000000074505806f, f1, 0, 0, f2, f3);
    return 1;
}

// 0x405964: machine-generated draft
// not decompiled yet: sub_2195FC, sub_321AB0
GFUNC(0x405964, u32, sub_405964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cd270;
    t1 = (u32)sub_2195FC(1);
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x40598c: machine-generated draft
// not decompiled yet: sub_1AEC2C, sub_1B06E8, sub_2F5870, sub_304050, sub_309588, sub_3095D4, sub_30985C, sub_309A20, sub_320DD4
GFUNC(0x40598c, u32, sub_40598C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t19{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t35{}, t36{}, t37{}, t39{}, t41{}, t5{}, t7{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x1c);
    r4 = r0;
    r8 = 1;
    r10 = 0x540948;
    r7 = 0x540a10;
    r9 = 0;
    r0 = t1;
    if (t1 == 0) goto L_405a6c;
    if (!((r0 != 1) && (r0 != 2))) {
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t3 = (u32)sub_30985C(*G<u32>(r7), 0x38, ((r0 != 1) ? 0 : ((r0 == 1) ? 1 : r6)), 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4 + 0x14) = t3;
        t5 = *G<u32>(*G<u32>(r10) + 0xc);
        t7 = *G<u32>(*G<u32>(r4 + 0x30));
        if (t7 > t5) { *G<u32>(r4 + 0x38) = t5; }
        if (t7 > t5) { *G<u8>(r4 + 0x40) = r8; }
        t8 = (u32)sub_309A20(r4 + 0x2c, ((t7 <= t5) ? 0xffffffff : t5));
        *G<u32>(r4 + 0x3c) = t8;
        t10 = *G<u32>(r4 + 0x14);
        t12 = (u32)sub_1AEC2C(t10, *G<u32>(r4 + 0x18), t8, 0, 0.0f, 0.0f);
        t13 = *G<u32>(r4 + 0x14);
        t15 = (u32)sub_304050(*G<u32>(r7), t13, 1, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t17 = (u32)sub_30985C(*G<u32>(r7), 0x39, ((((r0 != 1) ? 0 : ((r0 == 1) ? 1 : r6)) == 0) ? 2 : 1), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4 + 0x10) = t17;
        *G<u8>(r4 + 0x1c) = r9;
        r6 = ((r0 != 1) ? 0 : ((r0 == 1) ? 1 : r6));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = r4 + 0x2c;
        r0 = t17;
    }
L_405a64:
    return r0;
L_405a6c:
    t19 = *G<u32>(*G<u32>(r10) + 0xc);
    t21 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t21 > t19) { *G<u32>(r4 + 0x38) = t19; }
    if (t21 > t19) { *G<u8>(r4 + 0x40) = r8; }
    t22 = (u32)sub_309A20(r4 + 0x2c, ((t21 <= t19) ? 0xffffffff : t19));
    *G<u32>(r4 + 0x3c) = t22;
    t24 = *G<u8>(r4 + 0x48);
    if (t24 == 0) { t25 = *G<u32>(r4 + 0x10); }
    r0 = ((t24 == 0) ? t25 : t22);
    r5 = r4 + 0x2c;
    r1 = t24;
    r2 = 0;
    r14 = 0;
    r6 = t22;
    if (t24 != 0) {
        t26 = *G<u32>(r4 + 0x18);
        t27 = *G<u32>(r6 + 0xc);
        *G<u32>(fr + 8) = r9;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t28 = (u32)sub_3095D4(t26, t27, r9, r9, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t29 = xr.r1;
        *G<u8>(r4 + 0x48) = r9;
        r0 = t28;
        r1 = t29;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = 0x5408e8;
    L_405ad8:
        t31 = (u32)sub_309588(*G<u32>(r4 + 0x18));
        r0 = t31;
        r14 = 0;
        if (t31 != 0) {
            t33 = (u32)sub_320DD4(*G<u32>(r5));
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_405ad8;
        }
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t35 = (u32)sub_30985C(*G<u32>(r7), 0x39, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4 + 0x10) = t35;
        r3 = 0;
        r0 = t35;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t36 = (u32)sub_1B06E8(r0, r6);
    t37 = *G<u32>(r4 + 0x10);
    t39 = (u32)sub_304050(*G<u32>(r7), t37, 1, 0, 0.0f, 0.0f);
    if (t36 == 1) { *G<u8>(r4 + 0x1c) = r8; }
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t36;
    if (t36 == 1) goto L_405a64;
    r0 = ((r5 == 2) ? 2 : r0);
    if (r5 != 2) {
        if (r5 != 3) goto L_405a64;
        t41 = (u32)sub_2F5870(*G<u32>(r10), 4, 0);
        r0 = 3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x1c) = r0;
    return r0;
}

// 0x405b88: machine-generated draft
GFUNC(0x405b88, u32, sub_405B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x405b90: machine-generated draft
// not decompiled yet: sub_2E5630, sub_2F5714, sub_2F5FB4, sub_305B98
GFUNC(0x405b90, u32, sub_405B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_405bd0{}, cnd_405bdc{};
    t2 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r5 = r0;
    r4 = 0;
    r0 = t2;
    if (t2 == 4) {
        t4 = (u32)sub_305B98();
        r0 = t4;
        r1 = 0x5cb645c1 + t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((0x5cb645c1 + t4) != 0) {
            cnd_405bd0 = (r1 + 0xa71b8447) == 0;
            r2 = 0xa71b8447;
            r1 = r1 - 0x58e47bb9;
            if (!(cnd_405bd0)) {
                cnd_405bdc = r1 != 0x3842cb7b;
                r2 = 0x3842cb7b;
                r1 = r1 - 0x3842cb7b;
                if (cnd_405bdc) goto L_405bf4;
            }
        }
        t5 = (u32)sub_2E5630(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5;
    }
L_405bf4:
    t7 = (u32)sub_2F5714(r4, 0, 0, r3, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
    t8 = (u32)sub_2F5FB4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x405c34: machine-generated draft
// not decompiled yet: sub_1A75FC, sub_2D8C1C, sub_2EF674, sub_2F4060, sub_2F4070, sub_2F4108, sub_2F4290, sub_2FE4A8, sub_30454C, sub_3045C8, sub_304688, sub_304730, sub_304794, sub_305C8C, sub_307C6C, sub_307DD8, sub_309A20, sub_318A78, sub_31F940, sub_320C24, sub_321408
GFUNC(0x405c34, u32, sub_405C34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t18{}, t2{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t4{}, t40{}, t44{}, t45{}, t47{}, t50{}, t54{}, t55{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t66{}, t68{}, t69{}, t7{}, t71{}, t73{}, t74{}, t76{}, t8{}, t9{};
    float t42{}, t43{}, t52{}, t53{}, t56{}, t59{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(r0) = 0x4cd298;
    t1 = (u32)sub_31F940(0x40, 0, 0, r3);
    *G<u32>(r0 + 8) = t1;
    *G<u16>(r0 + 0xc) = 0x10;
    *G<u16>(r0 + 0xe) = 0;
    t2 = (u32)sub_2EF674(r0 + 0x2c);
    *G<u32>(t2 + 0x18) = 0;
    t3 = *G<u16>(t2 - 0x1e);
    t4 = *G<u16>(t2 - 0x20);
    r1 = t4;
    r0 = t3;
    r5 = t2 - 0x24;
    r4 = t2 - 0x2c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r6 = 0x49a43b63;
    if (t3 < t4) {
        t6 = (u32)sub_307C6C(0, r6);
        t7 = *G<u32>(r5);
        t8 = *G<u16>(r5 + 6);
        *G<u32>(t7 + (t8 << 2)) = r6;
        t9 = *G<u16>(r5 + 6);
        *G<u16>(r5 + 6) = t9 + 1;
        r0 = t9 + 1;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x44) = 0xd5cef800;
    t10 = (u32)sub_2D8C1C(r4 + 0x2c, 0xd5cef800);
    t12 = *G<u32>(*G<u32>(0x540948) + 0xc);
    t14 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t14 > t12) { *G<u32>(r4 + 0x38) = t12; }
    if (t14 > t12) { *G<u8>(r4 + 0x40) = 1; }
    t15 = (u32)sub_309A20(r4 + 0x2c, ((t14 <= t12) ? 0xffffffff : t12));
    *G<u32>(r4 + 0x3c) = t15;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t18 = (u32)sub_304688(*G<u32>(0x540a10), 0xa, 0xf6bf2c00, 0x53d2f0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t21 = (u32)sub_3045C8(*G<u32>(0x540d30) + 0x10, 0, 2, 0, 0.0f, 0.0f);
    t23 = (u32)sub_3045C8(*G<u32>(0x540d30) + 0x34, 0, 4, 0, 0.0f, 0.0f);
    t24 = *G<u32>(t15 + 8);
    t25 = *G<u32>(0x4ec440);
    t27 = *G<u32>(*G<u32>(t25 + 0x3d8));
    if (t27 > t24) { *G<u32>(t25 + 0x3e0) = t24; }
    if (t27 > t24) { *G<u8>(t25 + 0x3e8) = 1; }
    t28 = (u32)sub_309A20(t25 + 0x3d4, ((t27 <= t24) ? 0xffffffff : t24));
    *G<u32>(t25 + 0x3e4) = t28;
    t30 = *G<u8>(t15 + 0x35);
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = (float)t30;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0) = r7;
    t31 = *G<u32>(t28);
    t32 = *G<u32>(t28 + 4);
    t34 = (u32)sub_2F4290(*G<u32>(0x540898), 1, t31, t32, (float)t30, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x20) = t34;
    t35 = (u32)sub_307DD8(t34, fr + 0x14);
    t37 = *G<u32>(r4 + 0x20);
    t40 = vcallx(t37, 3, 1, *G<u32>(*G<u32>(t37) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t43 = xr.s3;
    t42 = xr.s2;
    t44 = (u32)sub_2FE4A8(*G<u32>(r4 + 0x20), 0x58, 0, 0, 1.0f, 0.0f, 0, 0, t42, t43);
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t45 = *G<u32>(t15);
    t47 = (u32)sub_304730(*G<u32>(0x540898), 1, t45, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x24) = t47;
    t50 = vcallx(t47, 3, 1, *G<u32>(*G<u32>(t47) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t53 = xr.s3;
    t52 = xr.s2;
    t54 = (u32)sub_318A78(*G<u32>(r4 + 0x24), 0, 0, 0, 1.0f, 0.0f, 0, 0, t52, t53);
    t55 = xr.r1;
    t56 = xr.s1;
    t57 = *G<u32>(0x53d2e8);
    r1 = t55;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t56;
    r6 = 2;
    r8 = 1;
    r9 = 0x540a10;
    r5 = t15;
    f16 = 0.0f;
    r10 = 0x540898;
    f17 = 1.0f;
    if ((t57 & 1) == 0) {
        t58 = (u32)sub_321408(0x53d2e8, r1, r2, r3);
        t59 = xr.s0;
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t59;
        if (t58 != 0) {
            *G<u32>(0x53d2ec) = *G<u32>(r5 + 4);
            r1 = 0x53d2ec;
            r0 = 0x53d2e8;
        }
    }
    t61 = (u32)sub_320C24(0x14, 0, 0, r3);
    t62 = xr.r1;
    r1 = t62;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 != 0) {
        t63 = (u32)sub_2F4108(r0, 0x53d2ec, 1, r3);
        r1 = 0;
        r2 = 0;
        r0 = t63;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x28) = r0;
    t64 = (u32)sub_2F4070(r0, 0, 1, r3, f16, f1, 0, 0, f2, f3);
    t66 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t68 = (u32)sub_1A75FC(t66, *G<u32>(r4 + 0x28), 0, 0, f16);
    t69 = (u32)sub_30454C(0x14);
    t71 = (u32)sub_304794(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    t74 = *G<u32>(0x540af8);
    *G<u8>(t74 + 0xce) = 0x1e;
    *G<u8>(t74 + 0xcf) = r7;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t76 = (u32)sub_304688(*G<u32>(r9), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r4 + 0x18) = t76;
    *G<u8>(r4 + 0x48) = r8;
    *G<u8>(r4 + 0x1c) = r7;
    return r4;
}

// 0x405fa8: machine-generated draft
// not decompiled yet: sub_321AB0, sub_405FB8
GFUNC(0x405fa8, u32, sub_405FA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{};
    t1 = (u32)sub_405FB8(r0, 0, 0, 0, f0, f1, 0, 0, f2);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x405fb8: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2D7178, sub_2DA3F0, sub_2DA6F8, sub_2E5630, sub_2F4034, sub_2F4060, sub_2F54EC, sub_2F5530, sub_3033E0, sub_305B98, sub_320D48, sub_322B4C
GFUNC(0x405fb8, u32, sub_405FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f3{};
    u32 t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_406020{}, cnd_40602c{}, cnd_4060a8{};
    *G<u32>(r0) = 0x4cd298;
    t2 = (u32)sub_3033E0(*G<u32>(0x540d30));
    t4 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t5 = (u32)sub_2F4034(t4, 0, 0, 0, f0, f1, 0, 0, f2);
    t7 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r4 = r0;
    r6 = 0x540d30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t7;
    if (t7 == 4) {
        t9 = (u32)sub_305B98();
        r0 = t9;
        r1 = 0x5cb645c1 + t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((0x5cb645c1 + t9) != 0) {
            cnd_406020 = (r1 + 0xa71b8447) == 0;
            r2 = 0xa71b8447;
            r1 = r1 - 0x58e47bb9;
            if (!(cnd_406020)) {
                cnd_40602c = r1 != 0x3842cb7b;
                r2 = 0x3842cb7b;
                r1 = r1 - 0x3842cb7b;
                if (cnd_40602c) goto L_406044;
            }
        }
        t10 = (u32)sub_2E5630(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t10;
    }
L_406044:
    t11 = (u32)sub_2F5530(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t13 = (u32)sub_320D48(*G<u32>(0x540898), 0, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t17 = (u32)sub_2DA3F0(*G<u32>(r6) + 0x34);
    t19 = (u32)sub_2D7178(r4 + 0x2c, *G<u32>(r4 + 0x44), 0, 0);
    *G<u32>(r4 + 0x44) = 0;
    t20 = (u32)sub_2DA6F8(r4 + 0x2c);
    t21 = xr.r1;
    t22 = *G<u16>(t20 - 0x1e);
    r0 = t22;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r5 = t20 - 0x24;
    r6 = (((s32)t22 > (s32)0) ? 0x540c78 : r6);
    if ((s32)t22 > (s32)0) {
    L_4060a8:
        t24 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        t26 = (u32)sub_10D9F8(*G<u32>(r6), t24, 0, r3);
        t27 = *G<u16>(r5 + 6);
        cnd_4060a8 = (s32)t27 > (s32)(r4 + 1);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_4060a8) goto L_4060a8;
    }
    t29 = (u32)sub_322B4C(*G<u32>(r5), 0, 0, r3);
    return r5 - 8;
}

// 0x406110: machine-generated draft
GFUNC(0x406110, u32, sub_406110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    return r0;
}

// 0x406134: machine-generated draft
GFUNC(0x406134, u32, sub_406134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    r3 = 1;
    if (!((r2 != 0) && (r2 != 2))) {
        t1 = *G<u32>(r1);
        *G<u32>(r0 + 0x14) = t1;
        *G<u8>(r0 + 0x18) = r3;
        r12 = t1;
    }
    if (!((r2 != 1) && (r2 != 2))) {
        t2 = *G<u32>(r1);
        *G<u32>(r0 + 0x30) = t2;
        *G<u8>(r0 + 0x34) = r3;
        r1 = t2;
    }
    return r0;
}

// 0x40616c: machine-generated draft
GFUNC(0x40616c, u32, sub_40616C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t12{}, t17{}, t2{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_4061cc{};
    r4 = r0;
    r5 = r1;
    r7 = 0;
    if (r1 == 2) goto L_4061dc;
    t2 = *G<u32>((r4 + ((u32)*G<u8>((r4 + (((r5 << 3) - r5) << 2)) + 5) << 2)) + 0x38);
    t5 = vcallx(t2, 3, *G<u32>(*G<u32>(t2) + 0xc), r2, r3, f0);
    *G<u8>(r4 + (((r5 << 3) - r5) << 2)) = r7;
    r0 = t5;
    r6 = r4 + (((r5 << 3) - r5) << 2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_4061a8:
    r0 = 0;
L_4061ac:
    t6 = *G<u8>((r4 + (((r0 << 3) - r0) << 2)) + 0x18);
    r1 = r4 + (((r0 << 3) - r0) << 2);
    r2 = t6;
    if (t6 != 0) {
        t7 = *G<u8>(r1 + 1);
        r2 = t7;
        if (t7 == 0) goto L_406218;
    }
L_4061cc:
    cnd_4061cc = (s32)(r0 + 1) < (s32)2;
    r0 = r0 + 1;
    if (cnd_4061cc) goto L_4061ac;
    return r0;
L_4061dc:
    t9 = *G<u32>((r4 + ((u32)*G<u8>(r4 + 5) << 2)) + 0x38);
    t12 = vcallx(t9, 3, *G<u32>(*G<u32>(t9) + 0xc), r2, r3, f0);
    *G<u8>(r4) = r7;
    t17 = vcall(*G<u32>((r4 + ((u32)*G<u8>(r4 + 0x21) << 2)) + 0x38), 3);
    *G<u8>(r4 + 0x1c) = r7;
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_4061a8;
L_406218:
    if ((r5 == r0) || (r5 == 2)) { *G<u8>(r1 + 0x18) = r7; }
    goto L_4061cc;
}

// 0x406228: machine-generated draft
GFUNC(0x406228, u32, sub_406228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x14);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x1c);
        return fcallx(r3, *G<u8>(r0 + 6), r1, t2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x406244: machine-generated draft
GFUNC(0x406244, u32, sub_406244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    r1 = t1;
    if (t1 != 0) {
        return fcallx(r1, *G<u32>(r0 + 0x18), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x40625c: machine-generated draft
// not decompiled yet: sub_2F3704, sub_321AB0
GFUNC(0x40625c, u32, sub_40625C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F3704(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x40626c: machine-generated draft
GFUNC(0x40626c, u32, sub_40626C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x406270: machine-generated draft
// not decompiled yet: sub_3189A8
GFUNC(0x406270, u32, sub_406270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3189A8(r0, r1, 0);
    *G<u32>(t1 + 0x10) = 7;
    *G<u32>(t1) = 0x4cd2e4;
    *G<float>(t1 + 0x14) = 0.0f;
    *G<float>(t1 + 0x18) = 0.0f;
    *G<float>(t1 + 0x1c) = 0.0f;
    *G<float>(t1 + 0x20) = 1.0f;
    *G<float>(t1 + 0x24) = 1.0f;
    *G<float>(t1 + 0x28) = 1.0f;
    *G<float>(t1 + 0x2c) = 0.0f;
    *G<float>(t1 + 0x30) = 0.0f;
    *G<float>(t1 + 0x34) = 0.0f;
    *G<float>(t1 + 0x38) = 0.0f;
    *G<float>(t1 + 0x3c) = 0.0f;
    *G<float>(t1 + 0x40) = 0.0f;
    *G<float>(t1 + 0x44) = 1.0f;
    *G<u32>(t1 + 0x48) = 0;
    return t1;
}

// 0x4062e8: machine-generated draft
// not decompiled yet: sub_2F3704, sub_321AB0
GFUNC(0x4062e8, u32, sub_4062E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0x48);
    *G<u32>(r0) = 0x4cd2e4;
    if (t1 != 0) { t2 = (u32)sub_321AB0(((t1 != 0) ? t1 : r0), 0, 0, r3); }
    t4 = (u32)sub_2F3704(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x40631c: machine-generated draft
// not decompiled yet: sub_2F3704, sub_321AB0
GFUNC(0x40631c, u32, sub_40631C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x48);
    *G<u32>(r0) = 0x4cd2e4;
    if (t1 != 0) { t2 = (u32)sub_321AB0(t1, 0, 0, r3); }
    return sub_2F3704(r0, 0, 0, r3, f0, f1);
}

// 0x406348: machine-generated draft
// not decompiled yet: sub_31FF38, sub_320F2C
GFUNC(0x406348, u32, sub_406348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_40635c{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    r0 = ((r1 != 9) ? 0 : r0);
    r7 = t1;
    if (r1 == 9) {
        *G<u8>(r0 + 0xd) = r1;
        t2 = *G<u32>(r0 + 0x10);
        if (t2 != 0) { t3 = *G<u32>(r0 + 0x14); }
        cnd_40635c = (t2 == 0) || (t2 == ((t2 != 0) ? t3 : r0));
        r1 = t2;
        r4 = r0;
        r5 = r2;
        r6 = r3;
        r0 = ((t2 != 0) ? t3 : r0);
        if (!(cnd_40635c)) {
            t5 = (u32)sub_320F2C(*G<u32>(r4 + 0x40), r1, 0, r3);
            *G<u32>(r4 + 0x10) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = (u32)sub_31FF38(r7, (r5 * r6) << 2, 0x80, r3);
        *G<u32>(r4 + 0x10) = t6;
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            *G<u16>(r4) = r5;
            *G<u16>(r4 + 2) = r6;
            *G<u8>(r4 + 4) = 4;
            *G<u32>(r4 + 0x40) = r7;
            r1 = 4;
            r0 = 1;
        }
    }
    return r0;
}

// 0x4063cc: machine-generated draft
GFUNC(0x4063cc, u32, sub_4063CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xd) = 9;
    *G<u16>(r0) = 0;
    *G<u16>(r0 + 2) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<u8>(r0 + 7) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0xa) = 2;
    *G<u8>(r0 + 0xb) = 2;
    *G<u8>(r0 + 0xc) = 2;
    *G<u8>(r0 + 0xe) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x14) = 0;
    return r0;
}

// 0x406424: machine-generated draft
// not decompiled yet: sub_320F2C
GFUNC(0x406424, u32, sub_406424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    bool cnd_406424{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x14); }
    cnd_406424 = (t1 == 0) || (t1 == ((t1 != 0) ? t2 : r0));
    r1 = t1;
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_406424)) {
        t4 = (u32)sub_320F2C(*G<u32>(r4 + 0x40), r1, 0, r3);
        *G<u32>(r4 + 0x10) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x406458: machine-generated draft
// not decompiled yet: sub_117DE0, sub_3204C0, sub_37E77C, sub_37E824
GFUNC(0x406458, u32, sub_406458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{};
    *G<u8>(r0 + 4) = 1;
    t1 = (u32)sub_37E77C(0x5ab6d4, 0x4a418e, 0, r3);
    t2 = (u32)sub_117DE0(1);
    t3 = (u32)sub_37E824(r0);
    t5 = os_clear(*G<u32>(r0));
    r4 = r0;
    r1 = t5 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if ((t5 >> 0x1f) != 0) {
        return sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x4064a8: machine-generated draft
// not decompiled yet: sub_15165C, sub_151BEC, sub_1530EC, sub_2F82F4, sub_307A5C, sub_320C24
GFUNC(0x4064a8, u32, sub_4064A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{};
    r4 = r0;
    r5 = r2;
    if (r1 != 0) {
        if (r1 != 0xf) {
            if (r1 == 0x10) goto L_406500;
            if (r1 != 0x24) goto L_406558;
            goto L_406528;
        }
        t1 = (u32)sub_320C24(0xf8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 == 0) goto L_40655c;
        t3 = *G<u32>(r4 + 4);
        return sub_307A5C(r0, t3, *G<u32>(r4 + 0x18), 0);
    L_406500:
        t5 = (u32)sub_320C24(0xf8, 0, 0, r3);
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_40655c;
        t7 = *G<u32>(r4 + 4);
        return sub_307A5C(r0, t7, *G<u32>(r4 + 0x18), 1);
    L_406528:
        t10 = (u32)sub_2F82F4();
        t11 = xr.r1;
        r0 = t10 & 0xff;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t10 & 0xff) == 2) goto L_406574;
        if (r0 == 6) goto L_406588;
        if (r0 == 0x13) goto L_406560;
    }
L_406558:
    r0 = 0;
L_40655c:
    return r0;
L_406560:
    t12 = *G<u32>(r4 + 4);
    return sub_1530EC(t12, *G<u32>(r4 + 0x18), 0, r3);
L_406574:
    t14 = *G<u32>(r4 + 4);
    return sub_15165C(t14, *G<u32>(r4 + 0x18), 0, r3);
L_406588:
    t16 = *G<u32>(r4 + 4);
    return sub_151BEC(t16, *G<u32>(r4 + 0x18), 0, r3);
}

// 0x4065a0: machine-generated draft
// not decompiled yet: sub_17CF24, sub_2F60BC, sub_320C24
GFUNC(0x4065a0, u32, sub_4065A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_2F60BC(r0, 0x1100000);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1) = 0x4cd308;
    t2 = (u32)sub_320C24(0xf8, 0, 0, 0);
    if (t2 != 0) { t4 = (u32)sub_17CF24(t2); }
    *G<u32>(t1 + 0xc) = ((t2 != 0) ? t4 : t2);
    return t1;
}

// 0x4065e4: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x4065e4, u32, sub_4065E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x4065f4: machine-generated draft
// not decompiled yet: sub_151870, sub_1D2C3C, sub_2F82F4, sub_320C24
GFUNC(0x4065f4, u32, sub_4065F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    r4 = r0;
    r5 = r2;
    if (r1 != 0) {
        if (r1 != 0x1c) {
            if (r1 != 0x24) goto L_406660;
        } else {
            t1 = (u32)sub_320C24(0x14, 0, 0, r3);
            t2 = xr.r1;
            r0 = t1;
            r1 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t1 == 0) goto L_406664;
            t3 = *G<u32>(r4 + 4);
            return sub_1D2C3C(r0, t3, *G<u32>(r4 + 0x18));
        }
        t6 = (u32)sub_2F82F4();
        t7 = xr.r1;
        r0 = t6 & 0xff;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t6 & 0xff) == 4) goto L_406668;
    }
L_406660:
    r0 = 0;
L_406664:
    return r0;
L_406668:
    t8 = *G<u32>(r4 + 4);
    return sub_151870(t8, *G<u32>(r4 + 0x18), 0, r3);
}
