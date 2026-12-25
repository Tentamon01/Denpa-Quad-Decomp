// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x24a470: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x24a470, u32, sub_24A470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd8, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x24a4b4: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E5910, sub_2E66CC, sub_2E6794, sub_2ED7D4, sub_2ED908, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE420, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_3064A4, sub_307DC4, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31F1A0, sub_322B24
GFUNC(0x24a4b4, u32, sub_24A4B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{};
    u32 t1{}, t10{}, t100{}, t103{}, t11{}, t110{}, t112{}, t113{}, t116{}, t117{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t128{}, t13{}, t130{}, t131{}, t134{}, t135{}, t136{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t15{}, t153{}, t155{}, t156{}, t159{}, t16{}, t160{}, t161{}, t163{}, t164{}, t165{}, t166{}, t167{}, t169{}, t170{}, t173{}, t174{}, t175{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t19{}, t192{}, t194{}, t195{}, t198{}, t199{}, t2{}, t20{}, t200{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t209{}, t21{}, t211{}, t213{}, t214{}, t217{}, t218{}, t219{}, t22{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t246{}, t247{}, t248{}, t249{}, t25{}, t251{}, t252{}, t253{}, t254{}, t255{}, t256{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t67{}, t69{}, t7{}, t70{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t84{}, t85{}, t87{}, t88{}, t9{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t102{}, t83{};
    bool cnd_24a568{}, cnd_24a810{}, cnd_24a988{}, cnd_24aa54{}, cnd_24ab40{}, cnd_24ac58{}, cnd_24ad6c{}, cnd_24ade4{}, cnd_24aea0{}, cnd_24af64{}, cnd_24afdc{}, cnd_24b09c{}, cnd_24b1a0{}, cnd_24b218{}, cnd_24b284{}, cnd_24b314{};
    const Frame fr(424);   // 424 bytes of locals
    t1 = (u32)sub_30A218(0xe);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        *G<float>(fr + 0x104) = 8750.0f;
        *G<float>(fr + 0x108) = 215.0f;
        *G<float>(fr + 0x10c) = 6650.0f;
        *G<float>(fr + 0xf8) = 8750.0f;
        *G<float>(fr + 0xfc) = 0.0f;
        *G<float>(fr + 0x100) = 4900.0f;
        t2 = (u32)sub_309358(0x38);
        t3 = (u32)sub_309340(fr + 0x120, t2);
        t4 = (u32)sub_2EDFBC(r4 + 0xd8, 1);
        t5 = (u32)sub_2EDFBC(fr + 0x120, 1);
        t6 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t7 = (u32)sub_3084E0();
        r0 = t7;
        f16 = 8750.0f;
        f21 = 0.0f;
        f19 = 230.0f;
        f20 = 5480.0f;
        f17 = 25.0f;
        f18 = 6455.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r7 = fr + 8;
        if (t7 > 0) {
        L_24a568:
            t8 = (u32)sub_2F086C(r5);
            t9 = (u32)sub_308710(r7 + (((r5 << 3) - r5) << 2), t8, 0, 0, f0);
            t10 = (u32)sub_3084E0();
            cnd_24a568 = t10 > ((r5 + 1) & 0xff);
            r0 = t10;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r5 = (r5 + 1) & 0xff;
            r3 = 0;
            if (cnd_24a568) goto L_24a568;
        }
        *G<u32>(fr + 0) = 1;
        t11 = (u32)sub_3064A4(r4 + 0xd8, 0, 0, 0, 3.1415927410125732f, 0.5f, *G<u32>(fr + 0));
        *G<float>(fr + 0x110) = f16;
        *G<float>(fr + 0x114) = f21;
        *G<float>(fr + 0x118) = 7050.0f;
        *G<u32>(fr + 0) = 0;
        t12 = (u32)sub_2F4C20(r4 + 0xd8, fr + 0x110, 0, 0, f21, f21, *G<u32>(fr + 0));
        t13 = (u32)sub_2F4BA4(r4 + 0xd8);
        t14 = (u32)sub_2ED908(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_2FD338(0x1fc4, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t16 = (u32)sub_2EEFB4(1);
        t18 = (u32)sub_2EE83C(r4 + 0xd8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t19 = (u32)sub_2F2ACC(r4 + 0xd8);
        r3 = 0;
        f27 = 0.5f;
        f23 = 3.1415927410125732f;
        r5 = 1;
        f1 = f21;
        f0 = 1.0f;
        r2 = 0;
        r1 = 0;
        r0 = t19;
        r14 = 0;
        f22 = f16;
        r8 = 0;
        f26 = 0.20000000298023224f;
        f25 = 0.30000001192092896f;
        f24 = 1.0f;
        if (t19 != 0) {
            t20 = (u32)sub_2F9844(r4 + 0xd8, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t21 = (u32)sub_2F9844(r4 + 0xd8, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0) = r5;
        t22 = (u32)sub_3064A4(r4 + 0xd8, 0, 0, 0, f23, f24, *G<u32>(fr + 0));
        *G<float>(fr + 0x110) = f22;
        *G<float>(fr + 0x114) = f21;
        *G<float>(fr + 0x118) = 6400.0f;
        *G<u32>(fr + 0) = r8;
        t23 = (u32)sub_2F4C20(r4 + 0xd8, fr + 0x110, 0, 0, 3.200000047683716f, f21, *G<u32>(fr + 0));
        t24 = (u32)sub_304448(r4 + 0xf4);
        t25 = (u32)sub_303CA0(r4 + 0xf4, fr + 0x104, fr + 0xf8, 3, 2.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_2AF770(r4 + 0xf4);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t26;
        r14 = 0;
        f23 = 6400.0f;
        r5 = ((t26 != 0) ? 0x46027800 : r5);
        f28 = 425.0f;
        if (t26 != 0) {
        L_24a730:
            t27 = (u32)sub_2ED7D4(r4 + 0xf4, 0, 0, r3, 0.0f, f1);
            t28 = (u32)sub_307DC4(r4 + 0xf4);
            t29 = *G<u32>(t28 + 8);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r5 > (s32)t29) {
                t30 = (u32)sub_2EDE0C(r4 + 0xf4, 1, 0);
                t31 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f28);
                t32 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
                r2 = 0;
                r1 = 0;
                r0 = t32;
                r3 = 0;
                r14 = 0;
                f0 = f28;
            } else {
                t33 = (u32)sub_2F4CF8();
                t34 = (u32)sub_2AF770(r4 + 0xf4);
                r0 = t34;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t34 != 0) goto L_24a730;
            }
        }
        t35 = (u32)sub_2EE858(r4 + 0xf4, 0, 0, r3, 0.0f, f1);
        t36 = (u32)sub_2FD338(0x1fc5, 0, 0, 0, f26, 0.0f);
        *G<float>(fr + 0x110) = f16;
        *G<float>(fr + 0xe8) = f16;
        *G<float>(fr + 0xec) = f17;
        *G<float>(fr + 0xf0) = f18;
        *G<float>(fr + 0x114) = f19;
        *G<float>(fr + 0x118) = f20;
        t37 = (u32)sub_304378(r4 + 0xf4, fr + 0x110, fr + 0xe8, 0x5b8c20);
        t39 = (u32)sub_3084E0();
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r6 = fr + 0x120;
        if (t39 > 0) {
        L_24a810:
            t40 = (u32)sub_2F086C(r5);
            t43 = vcallx(t40, 3, 1, *G<u32>(*G<u32>(t40) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t44 = (u32)sub_3084E0();
            cnd_24a810 = t44 > ((r5 + 1) & 0xff);
            r0 = t44;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24a810) goto L_24a810;
        }
        t45 = (u32)sub_308C28(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t47 = (u32)sub_308CEC(r6, 0);
        t48 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, 488.0f);
        t49 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t50 = (u32)sub_2EEFC8(3, 0, 0, 1, f24, f21, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0xe8) = f22;
        *G<float>(fr + 0xec) = f21;
        *G<float>(fr + 0xf0) = f23;
        t51 = (u32)sub_2EF1FC(fr + 0xe8, 3, 1);
        r1 = 0;
        r0 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f29 = 488.0f;
        goto L_24a91c;
    L_24a91c:
        *G<float>(fr + 0xe8) = f22;
        *G<float>(fr + 0xec) = f21;
        *G<float>(fr + 0xf0) = 6300.0f;
        t52 = (u32)sub_2E5910(fr + 0xe8, 0, 3, 1, f27, f21);
        t53 = (u32)sub_2F5220(0, 0, 0, 0, f27);
        t54 = (u32)sub_2EEFC8(1, 0, 0, 1, f24, f21, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_3084E0();
        r0 = t55;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = 0;
        if (t55 > 0) {
        L_24a988:
            t56 = (u32)sub_309330(fr + 0x120);
            *G<u32>(fr + 0) = r8;
            t57 = (u32)sub_2EE70C(r7 + (((r5 << 3) - r5) << 2), t56, 0, 0, f25, 0.0f, *G<u32>(fr + 0));
            t58 = (u32)sub_2E6794(r7 + (((r5 << 3) - r5) << 2), 1, 0, 0, 0.0f);
            t59 = (u32)sub_3084E0();
            cnd_24a988 = t59 > ((r5 + 1) & 0xff);
            r0 = t59;
            r14 = 0;
            r1 = 0;
            r6 = r7 + (((r5 << 3) - r5) << 2);
            r3 = 0;
            r2 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24a988) goto L_24a988;
        }
        t60 = (u32)sub_2FD338(0x1fc6, 0, 0, 0, f26, f1);
        *G<u32>(fr + 0xe8) = *G<u32>(fr + 0x104);
        *G<u32>(fr + 0xec) = *G<u32>(fr + 0x108);
        *G<u32>(fr + 0xf0) = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0x110) = *G<u32>(fr + 0xf8);
        *G<u32>(fr + 0x114) = *G<u32>(fr + 0xfc);
        *G<u32>(fr + 0x118) = *G<u32>(fr + 0x100);
        t67 = (u32)sub_304378(r4 + 0xf4, fr + 0xe8, fr + 0x110, 0x5b8c20);
        t69 = (u32)sub_3084E0();
        f22 = f26;
        r3 = 0;
        r0 = t69;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r6 = fr + 0x120;
        r5 = 0;
        if (t69 > 0) {
        L_24aa54:
            t70 = (u32)sub_2F086C(r5);
            t73 = vcallx(t70, 3, 0, *G<u32>(*G<u32>(t70) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t74 = (u32)sub_3084E0();
            cnd_24aa54 = t74 > ((r5 + 1) & 0xff);
            r0 = t74;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24aa54) goto L_24aa54;
        }
        t75 = (u32)sub_308C28(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t77 = (u32)sub_308CEC(r6, 1);
        t78 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f28);
        t79 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t80 = (u32)sub_2E6794(fr + 0x120, 0x41, 0, 0, f28);
        t81 = (u32)sub_30921C(fr + 0x120, 0x47, 0, 0, f24, f21, 0, 0, 0.0f, 0.0f);
        t83 = xr.s1;
        t84 = (u32)sub_2FD338(0x1fc7, 0, 0, 0, f22, t83);
        *G<float>(fr + 0xe8) = f16;
        *G<float>(fr + 0x110) = f16;
        *G<float>(fr + 0x114) = f17;
        *G<float>(fr + 0x118) = f18;
        *G<float>(fr + 0xec) = f19;
        *G<float>(fr + 0xf0) = f20;
        t85 = (u32)sub_304378(r4 + 0xf4, fr + 0xe8, fr + 0x110, 0x5b8c20);
        t87 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t87;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f26 = f28;
        r5 = 0;
        r6 = fr + 0x120;
        if (t87 > 0) {
        L_24ab40:
            t88 = (u32)sub_2F086C(r5);
            t91 = vcallx(t88, 3, 1, *G<u32>(*G<u32>(t88) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t92 = (u32)sub_3084E0();
            cnd_24ab40 = t92 > ((r5 + 1) & 0xff);
            r0 = t92;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24ab40) goto L_24ab40;
        }
        t93 = (u32)sub_308C28(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t95 = (u32)sub_308CEC(r6, 0);
        t96 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f29);
        t97 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t98 = (u32)sub_2E6794(r4 + 0xd8, 1, 0, 0, f29);
        t99 = (u32)sub_2F9844(r4 + 0xd8, 0x1f, 1, 0, f24, f21, 0, 0, 0.0f, 0.0f);
        t100 = (u32)sub_30921C(fr + 0x120, 0x41, 0, 0, f24, f21, 0, 0, 0.0f, 0.0f);
        t102 = xr.s1;
        t103 = (u32)sub_2FD338(0x1fc8, 0, 0, 0, f22, t102);
        *G<u32>(fr + 0xe8) = *G<u32>(fr + 0x104);
        *G<u32>(fr + 0xec) = *G<u32>(fr + 0x108);
        *G<u32>(fr + 0xf0) = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0x110) = *G<u32>(fr + 0xf8);
        *G<u32>(fr + 0x114) = *G<u32>(fr + 0xfc);
        *G<u32>(fr + 0x118) = *G<u32>(fr + 0x100);
        t110 = (u32)sub_304378(r4 + 0xf4, fr + 0xe8, fr + 0x110, 0x5b8c20);
        t112 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t112;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f23 = f29;
        r6 = fr + 0x120;
        r5 = 0;
        if (t112 > 0) {
        L_24ac58:
            t113 = (u32)sub_2F086C(r5);
            t116 = vcallx(t113, 3, 0, *G<u32>(*G<u32>(t113) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t117 = (u32)sub_3084E0();
            cnd_24ac58 = t117 > ((r5 + 1) & 0xff);
            r0 = t117;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24ac58) goto L_24ac58;
        }
        t118 = (u32)sub_308C28(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t120 = (u32)sub_308CEC(r6, 1);
        t121 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f26);
        t122 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t123 = (u32)sub_2FD338(0x1fc9, 0, 0, 0, f22, 0.0f);
        t124 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 2;
        r0 = r4 + 0xd8;
        r2 = 0;
        r3 = 1;
        r14 = 0;
        f0 = 0.699999988079071f;
        f27 = 0.699999988079071f;
        r6 = 0x5b8c38;
        goto L_24ad18;
    L_24ad18:
        *G<u32>(fr + 0) = r6;
        t126 = (u32)sub_3085D8(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0));
        *G<float>(fr + 0xe8) = f16;
        *G<float>(fr + 0x110) = f16;
        *G<float>(fr + 0x114) = f17;
        *G<float>(fr + 0x118) = f18;
        *G<float>(fr + 0xec) = f19;
        *G<float>(fr + 0xf0) = f20;
        t128 = (u32)sub_304378(r4 + 0xf4, fr + 0xe8, fr + 0x110, 0x5b8c20);
        t130 = (u32)sub_3084E0();
        r0 = t130;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r7 = fr + 0x120;
        if (t130 > 0) {
        L_24ad6c:
            t131 = (u32)sub_2F086C(r5);
            t134 = vcallx(t131, 3, 1, *G<u32>(*G<u32>(t131) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t135 = (u32)sub_3084E0();
            cnd_24ad6c = t135 > ((r5 + 1) & 0xff);
            r0 = t135;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24ad6c) goto L_24ad6c;
        }
        t136 = (u32)sub_308C28(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t138 = (u32)sub_308CEC(r7, 0);
        t139 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f23);
        t140 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t141 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t141;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f23;
        r5 = 0;
        if (t141 > 0) {
        L_24ade4:
            t142 = (u32)sub_2F086C(r5);
            t143 = (u32)sub_2FE420(t142, 4, 0, 0, f21);
            t144 = (u32)sub_3084E0();
            cnd_24ade4 = t144 > ((r5 + 1) & 0xff);
            r0 = t144;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24ade4) goto L_24ade4;
        }
        t145 = (u32)sub_2F9844(r4 + 0xd8, 0x19, 1, r3, f24, f21, 0, 0, f2, f3);
        t146 = (u32)sub_2FD338(0x1fca, 0, 0, 0, f22, 0.0f);
        *G<u32>(fr + 0xe8) = *G<u32>(fr + 0x104);
        *G<u32>(fr + 0xec) = *G<u32>(fr + 0x108);
        *G<u32>(fr + 0xf0) = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0x110) = *G<u32>(fr + 0xf8);
        *G<u32>(fr + 0x114) = *G<u32>(fr + 0xfc);
        *G<u32>(fr + 0x118) = *G<u32>(fr + 0x100);
        t153 = (u32)sub_304378(r4 + 0xf4, fr + 0xe8, fr + 0x110, 0x5b8c20);
        t155 = (u32)sub_3084E0();
        r2 = 0;
        r1 = 0;
        r0 = t155;
        r3 = 0;
        r14 = 0;
        r7 = fr + 0x120;
        r5 = 0;
        if (t155 > 0) {
        L_24aea0:
            t156 = (u32)sub_2F086C(r5);
            t159 = vcallx(t156, 3, 0, *G<u32>(*G<u32>(t156) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t160 = (u32)sub_3084E0();
            cnd_24aea0 = t160 > ((r5 + 1) & 0xff);
            r0 = t160;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24aea0) goto L_24aea0;
        }
        t161 = (u32)sub_308C28(r7, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t163 = (u32)sub_308CEC(r7, 1);
        t164 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f26);
        t165 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t166 = (u32)sub_2FD338(0x1fcb, 0, 0, 0, f22, 0.0f);
        *G<float>(fr + 0xe8) = f16;
        *G<float>(fr + 0x110) = f16;
        *G<float>(fr + 0x114) = f17;
        *G<float>(fr + 0x118) = f18;
        *G<float>(fr + 0xec) = f19;
        *G<float>(fr + 0xf0) = f20;
        t167 = (u32)sub_304378(r4 + 0xf4, fr + 0xe8, fr + 0x110, 0x5b8c20);
        t169 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t169;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r7 = fr + 0x120;
        if (t169 > 0) {
        L_24af64:
            t170 = (u32)sub_2F086C(r5);
            t173 = vcallx(t170, 3, 1, *G<u32>(*G<u32>(t170) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t174 = (u32)sub_3084E0();
            cnd_24af64 = t174 > ((r5 + 1) & 0xff);
            r0 = t174;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24af64) goto L_24af64;
        }
        t175 = (u32)sub_308C28(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t177 = (u32)sub_308CEC(r7, 0);
        t178 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f23);
        t179 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t180 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t180;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f23;
        r5 = 0;
        if (t180 > 0) {
        L_24afdc:
            t181 = (u32)sub_2F086C(r5);
            t182 = (u32)sub_2FE420(t181, 2, 0, 0, f21);
            t183 = (u32)sub_3084E0();
            cnd_24afdc = t183 > ((r5 + 1) & 0xff);
            r0 = t183;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24afdc) goto L_24afdc;
        }
        t184 = (u32)sub_2EEFC8(0x16, 2, 0, 1, f24, f21, 0, 0, f2, f3);
        t185 = (u32)sub_2FD338(0x1fcc, 0, 0, 0, f22, 0.0f);
        *G<u32>(fr + 0xe8) = *G<u32>(fr + 0x104);
        *G<u32>(fr + 0xec) = *G<u32>(fr + 0x108);
        *G<u32>(fr + 0xf0) = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0x110) = *G<u32>(fr + 0xf8);
        *G<u32>(fr + 0x114) = *G<u32>(fr + 0xfc);
        *G<u32>(fr + 0x118) = *G<u32>(fr + 0x100);
        t192 = (u32)sub_304378(r4 + 0xf4, fr + 0xe8, fr + 0x110, 0x5b8c20);
        t194 = (u32)sub_3084E0();
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t194;
        r14 = 0;
        r7 = fr + 0x120;
        r5 = 0;
        if (t194 > 0) {
        L_24b09c:
            t195 = (u32)sub_2F086C(r5);
            t198 = vcallx(t195, 3, 0, *G<u32>(*G<u32>(t195) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t199 = (u32)sub_3084E0();
            cnd_24b09c = t199 > ((r5 + 1) & 0xff);
            r0 = t199;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24b09c) goto L_24b09c;
        }
        t200 = (u32)sub_308C28(r7, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t202 = (u32)sub_308CEC(r7, 1);
        t203 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f26);
        t204 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t205 = (u32)sub_2EEFC8(1, 0, 0, 1, f24, f21, 0, 0, 0.0f, 0.0f);
        t206 = (u32)sub_2FD338(0x1fcd, 0, 0, 0, f22, 0.0f);
        t207 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r6;
        t209 = (u32)sub_3085D8(r4 + 0xd8, 2, 4, 1, f27, 0.0f, *G<u32>(fr + 0));
        *G<float>(fr + 0xe8) = f16;
        *G<float>(fr + 0x110) = f16;
        *G<float>(fr + 0x114) = f17;
        *G<float>(fr + 0x118) = f18;
        *G<float>(fr + 0xec) = f19;
        *G<float>(fr + 0xf0) = f20;
        t211 = (u32)sub_304378(r4 + 0xf4, fr + 0xe8, fr + 0x110, 0x5b8c20);
        t213 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t213;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r6 = fr + 0x120;
        if (t213 > 0) {
        L_24b1a0:
            t214 = (u32)sub_2F086C(r5);
            t217 = vcallx(t214, 3, 1, *G<u32>(*G<u32>(t214) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t218 = (u32)sub_3084E0();
            cnd_24b1a0 = t218 > ((r5 + 1) & 0xff);
            r0 = t218;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24b1a0) goto L_24b1a0;
        }
        t219 = (u32)sub_308C28(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t221 = (u32)sub_308CEC(r6, 0);
        t222 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f23);
        t223 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t224 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t224;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f23;
        r5 = 0;
        if (t224 > 0) {
        L_24b218:
            t225 = (u32)sub_2F086C(r5);
            t226 = (u32)sub_2FE420(t225, 0, 0, 0, f21);
            t227 = (u32)sub_3084E0();
            cnd_24b218 = t227 > ((r5 + 1) & 0xff);
            r0 = t227;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24b218) goto L_24b218;
        }
        t228 = (u32)sub_2EEFC8(0x1a, 1, 0, 1, f24, f21, 0, 0, f2, f3);
        t229 = (u32)sub_2F9778(r4 + 0xd8, 0x3e);
        t230 = (u32)sub_3084E0();
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t230;
        r14 = 0;
        r5 = 0;
        if (t230 > 0) {
        L_24b284:
            t231 = (u32)sub_2F086C(r5);
            t232 = (u32)sub_2FE420(t231, 6, 0, 0, f21);
            t233 = (u32)sub_3084E0();
            cnd_24b284 = t233 > ((r5 + 1) & 0xff);
            r0 = t233;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24b284) goto L_24b284;
        }
        t234 = (u32)sub_2EEFC8(0x23, 0, 0, 1, f24, f21, 0, 0, f2, f3);
        t235 = (u32)sub_2FD338(0x1fce, 0, 0, 0, f22, 0.0f);
        t236 = (u32)sub_303F58(2, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t237 = (u32)sub_303F0C();
        t238 = (u32)sub_3084E0();
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t238;
        r14 = 0;
        r5 = 0;
        if (t238 > 0) {
        L_24b314:
            t239 = (u32)sub_2F086C(r5);
            t240 = (u32)sub_2FE420(t239, 6, 0, 0, f21);
            t241 = (u32)sub_2E66CC(fr + 8);
            t242 = (u32)sub_3084E0();
            cnd_24b314 = t242 > ((r5 + 1) & 0xff);
            r0 = t242;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24b314) goto L_24b314;
        }
        t243 = (u32)sub_2EEFC8(1, 0, 0, 1, f24, f21, 0, 0, f2, f3);
        t244 = (u32)sub_308C28(fr + 0x120, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t246 = (u32)sub_308CEC(fr + 0x120, 1);
        t247 = (u32)sub_2EDE0C(r4 + 0xf4, 0, 0);
        t248 = (u32)sub_2EE344(r4 + 0xf4);
        t249 = (u32)sub_2EEFB4(1);
        t251 = (u32)sub_3049F8(0x3e, 0);
        t252 = (u32)sub_303EEC(2, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t253 = (u32)sub_303F0C();
        t254 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        t255 = (u32)sub_309284(fr + 0x120, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t256 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t256;
        r0 = t255;
        r14 = 0;
    }
    return r0;
}

// 0x24b410: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4
GFUNC(0x24b410, u32, sub_24B410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_303BCC(r0);
    return sub_30A1B4(0xe, 1);
}

// 0x24b428: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_30804C, sub_321AB0
GFUNC(0x24b428, u32, sub_24B428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(r0) = 0x4cc108;
    t1 = (u32)sub_2EE220(r0 + 0xf4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2F9694(t2 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x24b454: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x24b454, u32, sub_24B454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0xe);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0xe;
        return sub_2E91F4(0xa, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x24b494: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x24b494, u32, sub_24B494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x24b498: machine-generated draft
// not decompiled yet: sub_2C45F8, sub_2E66CC, sub_2E6794, sub_2ED878, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE7A0, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F82A0, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304448, sub_3049F8, sub_307454, sub_307B84, sub_307DB8, sub_307DD0, sub_30804C, sub_3080CC, sub_3082D0, sub_3083BC, sub_3084E0, sub_3085D8, sub_308710, sub_308980, sub_30921C, sub_309284, sub_309330, sub_309358, sub_30A218, sub_30A6B4, sub_3154A4, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x24b498, u32, sub_24B498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t114{}, t115{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t55{}, t57{}, t59{}, t6{}, t61{}, t63{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_24b4dc{}, cnd_24b5d0{}, cnd_24b9dc{};
    const Frame fr(544);   // 544 bytes of locals
    t1 = (u32)sub_308980();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 4) goto L_24b7a4;
    t2 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
    t3 = (u32)sub_3084E0();
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t3;
    r14 = 0;
    r4 = 0;
    r6 = fr + 8;
    if (t3 > 0) {
    L_24b4dc:
        t4 = (u32)sub_2F086C(r4);
        t5 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t4, 0, 0, f0);
        t6 = (u32)sub_3084E0();
        cnd_24b4dc = t6 > ((r4 + 1) & 0xff);
        r0 = t6;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_24b4dc) goto L_24b4dc;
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
    t18 = (u32)sub_307B84(fr + 0x104, 0, 1);
    t19 = (u32)sub_2E6794(r5 + 0x10, 1, 0, 0, 0.0f);
    t20 = (u32)sub_2F9844(fr + 0xe8, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t21 = (u32)sub_3084E0();
    r0 = t21;
    r7 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r4 = 1;
    if (t21 > 1) {
    L_24b5d0:
        t22 = (u32)sub_2F9844(r6 + (((r4 << 3) - r4) << 2), 1, 0, r3, f17, f16, 0, 0, f2, f3);
        t23 = (u32)sub_3084E0();
        cnd_24b5d0 = t23 > ((r4 + 1) & 0xff);
        r0 = t23;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_24b5d0) goto L_24b5d0;
    }
    *G<u32>(fr + 0) = r7;
    t24 = (u32)sub_2EE7A0(fr + 0xe8, r5 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t25 = (u32)sub_30A218(0xe);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t25;
    r14 = 0;
    f21 = 900.0f;
    f18 = 0.20000000298023224f;
    if (t25 == 2) goto L_24b7b0;
    t26 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0x5b8c38;
    t28 = (u32)sub_3085D8(r5 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t30 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t31 = (u32)sub_304448(fr + 0x104);
    t32 = (u32)sub_2EEA3C(fr + 0x104, 0, 0, 0);
    t33 = (u32)sub_2F9844(fr + 0xe8, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_309330(r5 + 0x10);
    t35 = (u32)sub_309330(fr + 0xe8);
    t36 = (u32)sub_3154A4(t34, t35, fr + 0x1a0);
    t37 = (u32)sub_307DB8(fr + 0x104);
    t38 = (u32)sub_31B9F4(t37, fr + 0x1a0, fr + 0x1ac);
    t39 = (u32)sub_2C45F8(fr + 0x104, fr + 0x1ac, 2, 0, f21, f17);
    t40 = (u32)sub_2EE858(fr + 0x104, 0, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_2E6794(r5 + 0x10, 1, 0, 0, 0.0f);
    t42 = (u32)sub_2F9844(r5 + 0x10, 0x15, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_2FD338(0x1fd7, 0, 0, 0, f18, 0.0f);
    t44 = (u32)sub_2E66CC(r5 + 0x10);
    t45 = (u32)sub_2EE500(fr + 0x104, 2, 0, 0, f17);
    t46 = (u32)sub_2EE858(fr + 0x104, 0, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_2EE344(fr + 0x104);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 0.699999988079071f;
    r4 = fr + 0x1ac;
    r6 = t34;
L_24b77c:
    t48 = (u32)sub_2EE220(fr + 0x104, 0, r2, r3, f0, f1);
    t49 = (u32)sub_30804C(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t51 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_24b7a4:
    return r0;
L_24b7b0:
    t52 = (u32)sub_304448(fr + 0x104);
    *G<float>(fr + 0x1a0) = 8750.0f;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = 4350.0f;
    t55 = (u32)sub_3083BC(*G<u32>(*G<u32>(r5 + 0x14) + 0x3c), fr + 0x1a0, 0);
    t57 = *G<u32>(*G<u32>(r5 + 0x14) + 0x3c);
    t59 = (u32)sub_3082D0(*G<u32>(0x5408b0), t57);
    t61 = *G<u32>(*G<u32>(r5 + 0x14) + 0x3c);
    t63 = (u32)sub_3080CC(*G<u32>(0x5408b0), t61);
    t66 = (u32)sub_304448(fr + 0x104);
    t67 = (u32)sub_309330(r5 + 0x10);
    t68 = (u32)sub_309330(fr + 0xe8);
    t69 = (u32)sub_3154A4(t67, t68, fr + 0x1c8);
    t70 = (u32)sub_307DB8(fr + 0x104);
    t71 = (u32)sub_31B9F4(t70, fr + 0x1c8, fr + 0x1d4);
    t72 = (u32)sub_2EEA3C(fr + 0x104, 0, 0, 0);
    t73 = (u32)sub_2C45F8(fr + 0x104, fr + 0x1d4, 2, 0, f21, f17);
    t74 = (u32)sub_2EE858(fr + 0x104, 0, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_309358(1);
    t76 = (u32)sub_30A6B4(fr + 0x1b0, t75);
    t77 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t79 = (u32)sub_30921C(fr + 0x1b0, 0x53, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t82 = (u32)sub_307454(1);
    t83 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    t84 = (u32)sub_303F58(2, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t85 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x1a0) = 8750.0f;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = 4350.0f;
    t86 = (u32)sub_307DD0(r5 + 0x10, fr + 0x1a0);
    t87 = (u32)sub_309330(r5 + 0x10);
    *G<float>(fr + 0x1a0) = f16;
    *G<float>(fr + 0x1a4) = f16;
    *G<float>(fr + 0x1a8) = 200.0f;
    t88 = (u32)sub_31B9F4(t87, fr + 0x1a0, fr + 0x1e0);
    t89 = (u32)sub_2EEFB4(0);
    t91 = (u32)sub_2EF1FC(fr + 0x1e0, 3, 1);
    r0 = fr + 0x104;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 8750.0f;
    f20 = 4350.0f;
    r4 = fr + 0x1e0;
    r8 = t67;
    f21 = 1.5f;
    goto L_24b9b4;
L_24b9b4:
    t92 = (u32)sub_2EE344(r0);
    t93 = (u32)sub_2F5220(0, 0, 0, 0, 1.2000000476837158f);
    t94 = (u32)sub_3084E0();
    r0 = t94;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f19 = ((t94 > 0) ? 0.10000000149011612f : f19);
    if (t94 > 0) {
    L_24b9dc:
        *G<u32>(fr + 0) = r7;
        t95 = (u32)sub_2EE7A0(r6 + (((r4 << 3) - r4) << 2), r5 + 0x10, 0, 0, f19, 0.0f, *G<u32>(fr + 0));
        t96 = (u32)sub_3084E0();
        cnd_24b9dc = t96 > ((r4 + 1) & 0xff);
        r0 = t96;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_24b9dc) goto L_24b9dc;
    }
    t97 = (u32)sub_2F4BA4(fr + 0xe8);
    t98 = (u32)sub_303EEC(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t99 = (u32)sub_303F0C();
    t100 = (u32)sub_304448(fr + 0x104);
    t101 = (u32)sub_2EE8C4(fr + 0x104, 0, 0, 0, 1000.0f, f17);
    t102 = (u32)sub_2EE858(fr + 0x104, 0, 0, 0, 0.0f, 0.0f);
    t103 = (u32)sub_2F9844(r5 + 0x10, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t104 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t105 = (u32)sub_2FDE20(0x1fd8, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t106 = (u32)sub_2FDDF0(0x1fd9, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t107 = (u32)sub_2EDBA8(fr + 0x104, 0, 0, 0, f17);
    t108 = (u32)sub_2EE858(fr + 0x104, 0, 0, 0, 0.0f, 0.0f);
    t109 = (u32)sub_2F82A0(4);
    t110 = (u32)sub_3049F8(0x40, 0);
    t111 = (u32)sub_2EE344(fr + 0x104);
    t112 = (u32)sub_2EEFB4(1);
    t114 = (u32)sub_309284(fr + 0x1b0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t115 = xr.r1;
    r0 = t114;
    r1 = t115;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_24b77c;
}

// 0x24bb2c: machine-generated draft
// not decompiled yet: sub_30804C, sub_321AB0
GFUNC(0x24bb2c, u32, sub_24BB2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc148;
    t1 = (u32)sub_30804C(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x24bb4c: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EE344, sub_2EE70C, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F484C, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE418, sub_2FE628, sub_303EEC, sub_303F58, sub_303F78, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_309330, sub_30A218, sub_31F1A0, sub_322B24
GFUNC(0x24bb4c, u32, sub_24BB4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t100{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t110{}, t113{}, t114{}, t116{}, t117{}, t120{}, t121{}, t122{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t134{}, t135{}, t138{}, t139{}, t140{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t152{}, t153{}, t154{}, t156{}, t157{}, t158{}, t159{}, t161{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t172{}, t173{}, t176{}, t177{}, t178{}, t18{}, t180{}, t181{}, t182{}, t183{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t194{}, t195{}, t196{}, t197{}, t199{}, t2{}, t200{}, t201{}, t202{}, t204{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t35{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t79{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t88{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t99{};
    float t112{}, t60{};
    bool cnd_24bbbc{}, cnd_24bde4{}, cnd_24be88{}, cnd_24bfd8{}, cnd_24c0a0{}, cnd_24c14c{}, cnd_24c228{}, cnd_24c2a0{}, cnd_24c34c{}, cnd_24c428{}, cnd_24c4e4{}, cnd_24c588{}, cnd_24c658{};
    const Frame fr(448);   // 448 bytes of locals
    t1 = (u32)sub_30A218(0x1d);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t3 = (u32)sub_3084E0();
        r1 = 0;
        f25 = 0.0f;
        f16 = 8750.0f;
        f20 = 215.0f;
        f17 = 0.0f;
        f19 = 6650.0f;
        f18 = 4900.0f;
        f23 = 230.0f;
        f24 = 5480.0f;
        f21 = 25.0f;
        f22 = 6455.0f;
        r3 = 0;
        r2 = 0;
        r0 = t3;
        r14 = 0;
        r4 = 0;
        r6 = fr + 8;
        if (t3 > 0) {
        L_24bbbc:
            t4 = (u32)sub_2F086C(r4);
            t5 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t4, 0, 0, f0);
            t6 = (u32)sub_3084E0();
            cnd_24bbbc = t6 > ((r4 + 1) & 0xff);
            r0 = t6;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_24bbbc) goto L_24bbbc;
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
        t18 = (u32)sub_2F9844(fr + 0xe8, 1, 0, r3, 1.0f, f25, 0, 0, f2, f3);
        t19 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
        t22 = (u32)sub_303F58(2, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_2ED878(0, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f25;
        *G<float>(fr + 0x110) = 6300.0f;
        t26 = (u32)sub_2EF1FC(fr + 0x108, 3, 1);
        t27 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, f25, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0x5b8c38;
        t28 = (u32)sub_3085D8(fr + 0xe8, 2, 3, 0, f25, 0.0f, *G<u32>(fr + 0));
        t30 = (u32)sub_308CEC(r5 + 0x10, 1);
        t31 = (u32)sub_308C28(r5 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t35 = (u32)sub_2FE628(*G<u32>(*G<u32>(r5 + 0x14) + 0xa4), 0, 0, 0, 1.0f);
        t37 = (u32)sub_30921C(r5 + 0x10, 0x41, 0, 0, 1.0f, f25, 0, 0, 0.0f, 0.0f);
        t40 = (u32)sub_304448(r5 + 0x28);
        t41 = (u32)sub_2EDE0C(r5 + 0x28, 1, 0);
        t42 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, 425.0f);
        t43 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f20;
        *G<float>(fr + 0x110) = f19;
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x118) = f17;
        *G<float>(fr + 0x11c) = f18;
        t44 = (u32)sub_304378(r5 + 0x28, fr + 0x108, fr + 0x114, 0x5b8c20);
        t46 = (u32)sub_3084E0();
        r0 = t46;
        f26 = 1.0f;
        r7 = 0;
        r9 = r6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x5b8c38;
        f29 = 425.0f;
        r4 = 0;
        if (t46 > 0) {
        L_24bde4:
            t47 = (u32)sub_2F086C(r4);
            t50 = vcallx(t47, 3, 0, *G<u32>(*G<u32>(t47) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t51 = (u32)sub_3084E0();
            cnd_24bde4 = t51 > ((r4 + 1) & 0xff);
            r0 = t51;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24bde4) goto L_24bde4;
        }
        t52 = (u32)sub_308C28(r5 + 0x10, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t54 = (u32)sub_308CEC(r5 + 0x10, 1);
        t55 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f29);
        t56 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t57 = (u32)sub_309330(r5 + 0x10);
        *G<u32>(fr + 0x154) = *G<u32>(t57);
        *G<u32>(fr + 0x158) = *G<u32>(t57 + 4);
        t60 = *G<float>(t57 + 8);
        *G<float>(fr + 0x15c) = t60 + -300.0f;
        t61 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t60 + -300.0f;
        f1 = -300.0f;
        r4 = 0;
        f27 = ((t61 > 0) ? 0.10000000149011612f : f27);
        r6 = ((t61 > 0) ? r9 : r6);
        if (t61 > 0) {
        L_24be88:
            *G<u32>(fr + 0) = r7;
            t62 = (u32)sub_2EE70C(r6 + (((r4 << 3) - r4) << 2), fr + 0x154, 0, 0, f27, 0.0f, *G<u32>(fr + 0));
            t63 = (u32)sub_3084E0();
            cnd_24be88 = t63 > ((r4 + 1) & 0xff);
            r0 = t63;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24be88) goto L_24be88;
        }
        t64 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
        t65 = (u32)sub_303EEC(2, 0, 0, 0, f26, f1, 0, 0, f2, f3);
        t66 = (u32)sub_2EEF20(0, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
        t67 = (u32)sub_30921C(r5 + 0x10, 0x47, 0, 0, f26, f25, 0, 0, 0.0f, 0.0f);
        t70 = (u32)sub_2E6794(r5 + 0x10, 0x41, 0, 0, 0.0f);
        t71 = (u32)sub_2F484C(0x153, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
        t72 = (u32)sub_2FD338(0x215e, 0, 0, 0, 0.20000000298023224f, 0.0f);
        *G<float>(fr + 0x114) = f16;
        r2 = 0;
        r3 = 0;
        r1 = fr + 0x114;
        r0 = t72;
        r14 = 0;
        f0 = f16;
        f28 = 0.20000000298023224f;
        goto L_24bf9c;
    L_24bf9c:
        *G<float>(fr + 0x108) = f0;
        *G<float>(fr + 0x10c) = f21;
        *G<float>(fr + 0x110) = f22;
        *G<float>(fr + 0x118) = f23;
        *G<float>(fr + 0x11c) = f24;
        t73 = (u32)sub_304378(r5 + 0x28, r1, fr + 0x108, 0x5b8c20);
        t75 = (u32)sub_3084E0();
        r4 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t75;
        r1 = 0;
        r14 = 0;
        if (t75 > 0) {
        L_24bfd8:
            t76 = (u32)sub_2F086C(r4);
            t79 = vcallx(t76, 3, 1, *G<u32>(*G<u32>(t76) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t80 = (u32)sub_3084E0();
            cnd_24bfd8 = t80 > ((r4 + 1) & 0xff);
            r0 = t80;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24bfd8) goto L_24bfd8;
        }
        t81 = (u32)sub_308C28(r5 + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t83 = (u32)sub_308CEC(r5 + 0x10, 0);
        t84 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, 488.0f);
        t85 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t86 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r8;
        t88 = (u32)sub_3085D8(fr + 0xe8, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t90 = (u32)sub_2EEFC8(0x19, 0, 0, 1, f26, f25, 0, 0, 0.0f, 0.0f);
        t91 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t91;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f30 = 488.0f;
        f31 = 0.699999988079071f;
        f27 = f26;
        r4 = 0;
        r7 = ((t91 > 0) ? r9 : r7);
        if (t91 > 0) {
        L_24c0a0:
            t92 = (u32)sub_2FE418(r7 + (((r4 << 3) - r4) << 2), 4, 0, 0, f25);
            t93 = (u32)sub_2E6794(r7 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f);
            t94 = (u32)sub_3084E0();
            cnd_24c0a0 = t94 > ((r4 + 1) & 0xff);
            r0 = t94;
            r6 = r7 + (((r4 << 3) - r4) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c0a0) goto L_24c0a0;
        }
        t95 = (u32)sub_2F9778(fr + 0xe8, 0x3e);
        t96 = (u32)sub_2FD338(0x215f, 0, 0, 0, f28, 0.0f);
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x118) = f20;
        *G<float>(fr + 0x11c) = f19;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f17;
        *G<float>(fr + 0x110) = f18;
        t97 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
        t99 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t99;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f26 = f28;
        r4 = 0;
        if (t99 > 0) {
        L_24c14c:
            t100 = (u32)sub_2F086C(r4);
            t103 = vcallx(t100, 3, 0, *G<u32>(*G<u32>(t100) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t104 = (u32)sub_3084E0();
            cnd_24c14c = t104 > ((r4 + 1) & 0xff);
            r0 = t104;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c14c) goto L_24c14c;
        }
        t105 = (u32)sub_308C28(r5 + 0x10, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t107 = (u32)sub_308CEC(r5 + 0x10, 1);
        t108 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f29);
        t109 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t110 = (u32)sub_30921C(r5 + 0x10, 0x41, 0, 0, f27, f25, 0, 0, 0.0f, 0.0f);
        t112 = xr.s1;
        t113 = (u32)sub_2FD338(0x2160, 0, 0, 0, f26, t112);
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f21;
        *G<float>(fr + 0x110) = f22;
        *G<float>(fr + 0x118) = f23;
        *G<float>(fr + 0x11c) = f24;
        t114 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
        t116 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t116;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f28 = f26;
        r4 = 0;
        if (t116 > 0) {
        L_24c228:
            t117 = (u32)sub_2F086C(r4);
            t120 = vcallx(t117, 3, 1, *G<u32>(*G<u32>(t117) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t121 = (u32)sub_3084E0();
            cnd_24c228 = t121 > ((r4 + 1) & 0xff);
            r0 = t121;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c228) goto L_24c228;
        }
        t122 = (u32)sub_308C28(r5 + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t124 = (u32)sub_308CEC(r5 + 0x10, 0);
        t125 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f30);
        t126 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t127 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t127;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f30;
        r4 = 0;
        r6 = ((t127 > 0) ? r9 : r6);
        if (t127 > 0) {
        L_24c2a0:
            t128 = (u32)sub_2FE418(r6 + (((r4 << 3) - r4) << 2), 1, 0, 0, f25);
            t129 = (u32)sub_3084E0();
            cnd_24c2a0 = t129 > ((r4 + 1) & 0xff);
            r0 = t129;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c2a0) goto L_24c2a0;
        }
        t130 = (u32)sub_2F9844(fr + 0xe8, 0x1d, 0, r3, f27, f25, 0, 0, f2, f3);
        t131 = (u32)sub_2FD338(0x2161, 0, 0, 0, f28, 0.0f);
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x118) = f20;
        *G<float>(fr + 0x11c) = f19;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f17;
        *G<float>(fr + 0x110) = f18;
        t132 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
        t134 = (u32)sub_3084E0();
        f26 = f27;
        r2 = 0;
        r1 = 0;
        r0 = t134;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f27 = f28;
        if (t134 > 0) {
        L_24c34c:
            t135 = (u32)sub_2F086C(r4);
            t138 = vcallx(t135, 3, 0, *G<u32>(*G<u32>(t135) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t139 = (u32)sub_3084E0();
            cnd_24c34c = t139 > ((r4 + 1) & 0xff);
            r0 = t139;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c34c) goto L_24c34c;
        }
        t140 = (u32)sub_308C28(r5 + 0x10, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t142 = (u32)sub_308CEC(r5 + 0x10, 1);
        t143 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f29);
        t144 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t145 = (u32)sub_2FD338(0x2162, 0, 0, 0, f27, 0.0f);
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f21;
        *G<float>(fr + 0x110) = f22;
        *G<float>(fr + 0x118) = f23;
        *G<float>(fr + 0x11c) = f24;
        t146 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
        t147 = xr.r1;
        r1 = t147;
        r0 = t146;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        goto L_24c418;
    L_24c418:
        t148 = (u32)sub_3084E0();
        r0 = t148;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t148 > 0) {
        L_24c428:
            t149 = (u32)sub_2F086C(r4);
            t152 = vcallx(t149, 3, 1, *G<u32>(*G<u32>(t149) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t153 = (u32)sub_3084E0();
            cnd_24c428 = t153 > ((r4 + 1) & 0xff);
            r0 = t153;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c428) goto L_24c428;
        }
        t154 = (u32)sub_308C28(r5 + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t156 = (u32)sub_308CEC(r5 + 0x10, 0);
        t157 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f30);
        t158 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t159 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r8;
        t161 = (u32)sub_3085D8(fr + 0xe8, 2, 0, 1, f31, 0.0f, *G<u32>(fr + 0));
        t163 = (u32)sub_2EEFC8(0x19, 0, 0, 1, f26, f25, 0, 0, 0.0f, 0.0f);
        t164 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t164;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        r7 = ((t164 > 0) ? r9 : r7);
        if (t164 > 0) {
        L_24c4e4:
            t165 = (u32)sub_2FE418(r7 + (((r4 << 3) - r4) << 2), 4, 0, 0, f25);
            t166 = (u32)sub_2E6794(r7 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f);
            t167 = (u32)sub_3084E0();
            cnd_24c4e4 = t167 > ((r4 + 1) & 0xff);
            r0 = t167;
            r6 = r7 + (((r4 << 3) - r4) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c4e4) goto L_24c4e4;
        }
        t168 = (u32)sub_2F9778(fr + 0xe8, 0x3e);
        t169 = (u32)sub_2FD338(0x2163, 0, 0, 0, f27, 0.0f);
        *G<float>(fr + 0x114) = f16;
        *G<float>(fr + 0x118) = f20;
        *G<float>(fr + 0x11c) = f19;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f17;
        *G<float>(fr + 0x110) = f18;
        t170 = (u32)sub_304378(r5 + 0x28, fr + 0x114, fr + 0x108, 0x5b8c20);
        t172 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t172;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if (t172 > 0) {
        L_24c588:
            t173 = (u32)sub_2F086C(r4);
            t176 = vcallx(t173, 3, 0, *G<u32>(*G<u32>(t173) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t177 = (u32)sub_3084E0();
            cnd_24c588 = t177 > ((r4 + 1) & 0xff);
            r0 = t177;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c588) goto L_24c588;
        }
        t178 = (u32)sub_308C28(r5 + 0x10, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t180 = (u32)sub_308CEC(r5 + 0x10, 1);
        t181 = (u32)sub_2EDDE8(r5 + 0x28, 0, 0, 0, f29);
        t182 = (u32)sub_2EDDB4(r5 + 0x28, 0x32);
        t183 = (u32)sub_30921C(r5 + 0x10, 0x45, 0, 0, f26, f25, 0, 0, 0.0f, 0.0f);
        t186 = (u32)sub_2F484C(0x173, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
        t187 = (u32)sub_2FD338(0x2164, 0, 0, 0, f27, 0.0f);
        t188 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t189 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t190 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t190;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.5f;
        r4 = 0;
        if (t190 > 0) {
        L_24c658:
            t191 = (u32)sub_2FE418(r9 + (((r4 << 3) - r4) << 2), 6, 0, 0, f25);
            t192 = (u32)sub_308C28(r9 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t194 = (u32)sub_3084E0();
            cnd_24c658 = t194 > ((r4 + 1) & 0xff);
            r0 = t194;
            r6 = r9 + (((r4 << 3) - r4) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24c658) goto L_24c658;
        }
        t195 = (u32)sub_2EDE0C(r5 + 0x28, 0, 0);
        t196 = (u32)sub_2EE344(r5 + 0x28);
        t197 = (u32)sub_2EEFB4(1);
        t199 = (u32)sub_303EEC(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t200 = (u32)sub_2EEF20(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t201 = (u32)sub_3049F8(0x41, 0);
        t202 = (u32)sub_30804C(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t204 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        r2 = 0;
        r1 = 0;
        r0 = t204;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24c720: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x24c720, u32, sub_24C720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x1d);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x1d, 1);
    }
    return r0;
}

// 0x24c74c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x24c74c, u32, sub_24C74C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cc168;
    t1 = (u32)sub_2EE220(r0 + 0x28, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x24c774: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x24c774, u32, sub_24C774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x1d);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x1d;
        return sub_2E91F4(0x1f, 0x1d, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x24c7b0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x24c7b0, u32, sub_24C7B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x24c7b4: machine-generated draft
// not decompiled yet: sub_306494, sub_306590, sub_3085D8, sub_308710
GFUNC(0x24c7b4, u32, sub_24C7B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306590(0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_308710(r4 + 0x10, t2, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0x10, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24c808: machine-generated draft
// not decompiled yet: sub_2E66E4, sub_2EE7A0, sub_2EEFB4, sub_2EEFC8, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9778, sub_2FD338, sub_303FB4, sub_3041FC, sub_3049F8, sub_305B7C, sub_305D18, sub_306494, sub_306590, sub_30788C, sub_3078A0, sub_307C54, sub_3085D8, sub_308C28, sub_308CEC, sub_308D84, sub_30921C, sub_309284, sub_309330, sub_309358, sub_30A6B4
GFUNC(0x24c808, u32, sub_24C808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t7{};
    float t19{}, t20{}, t21{}, t29{}, t39{}, t42{}, t46{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_306590(0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2EEFB4(0);
        t4 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_309358(0x40);
        t6 = (u32)sub_30A6B4(fr + 8, t5);
        t7 = (u32)sub_30921C(fr + 8, 0x5a, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        t10 = (u32)sub_2EE7A0(fr + 8, r4 + 0x10, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        t11 = (u32)sub_2F4BA4(fr + 8);
        t12 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x20) = 0.0f;
        *G<float>(fr + 0x24) = 160.0f;
        *G<float>(fr + 0x28) = 0.0f;
        *G<u32>(fr + 0) = fr + 0x20;
        t14 = (u32)sub_3085D8(fr + 8, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t16 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
        t17 = (u32)sub_306494();
        t18 = *G<u32>(t17 + 0x10);
        t19 = *G<float>(t18 + 0x14);
        t20 = *G<float>(t18 + 0x18);
        t21 = *G<float>(t18 + 0x1c);
        *G<float>(fr + 0x20) = t19 - 100.0f;
        *G<float>(fr + 0x24) = t20;
        *G<float>(fr + 0x28) = t21;
        *G<u32>(fr + 0) = 0;
        t22 = (u32)sub_2F4C20(fr + 8, fr + 0x20, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t23 = (u32)sub_2F4BA4(fr + 8);
        *G<u32>(fr + 0) = 0;
        t24 = (u32)sub_2EE7A0(fr + 8, r4 + 0x10, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0;
        t25 = (u32)sub_2EE7A0(r4 + 0x10, fr + 8, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        t26 = (u32)sub_2F4BA4(r4 + 0x10);
        t27 = (u32)sub_30921C(fr + 8, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = xr.s1;
        t30 = (u32)sub_307C54(0x11b);
        t31 = xr.r1;
        r0 = t30;
        r1 = t31;
        r14 = 0;
        f16 = 0.0f;
        f18 = 1.0f;
        r3 = 0;
        f1 = t29;
        r2 = 0;
        f17 = 0.5f;
        r5 = 0;
        f19 = 0.20000000298023224f;
        if (t30 == 0) {
            t32 = (u32)sub_307C54(0x11c);
            t33 = xr.r1;
            r0 = t32;
            r1 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t32 == 0) {
                t34 = (u32)sub_307C54(0x11d);
                t35 = xr.r1;
                r0 = t34;
                r1 = t35;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t34 == 0) goto L_24ca0c;
            }
        }
        t36 = (u32)sub_305B7C(0x112, 1);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = f16;
        f0 = f18;
        if (t36 == 0) goto L_24ca48;
        t37 = (u32)sub_30921C(fr + 8, 0x5c, r2, r3, f0, f1, 0, 0, f2, f3);
        t39 = xr.s1;
        r1 = 0;
        r0 = 0x1e3b;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f19;
        f1 = t39;
        goto L_24ca68;
    L_24ca0c:
        t40 = (u32)sub_30921C(fr + 8, 0x5b, 0, r3, f18, f16, 0, 0, f2, f3);
        t42 = xr.s1;
        t43 = (u32)sub_2FD338(0x1e39, 0, 0, 0, f19, t42);
        r2 = 0;
        r1 = 0;
        r0 = t43;
        r3 = 0;
        r14 = 0;
        goto L_24ca6c;
    L_24ca48:
        t44 = (u32)sub_30921C(fr + 8, 0x5e, r2, r3, f0, f1, 0, 0, f2, f3);
        t46 = xr.s1;
        r1 = 0;
        r0 = 0x1e3a;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f19;
        f1 = t46;
    L_24ca68:
        t47 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_24ca6c:
        t48 = (u32)sub_309330(fr + 8);
        t49 = (u32)sub_3078A0(r4 + 0x2c, t48);
        t50 = (u32)sub_3041FC(r4 + 0x2c, 0, 0, 0, f18);
        t51 = (u32)sub_2E66E4(r4 + 0x2c, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_30788C(r4 + 0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
        t56 = (u32)sub_308C28(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t58 = (u32)sub_308CEC(fr + 8, 0);
        t59 = (u32)sub_2F9778(r4 + 0x2c, 0x3e);
        t60 = (u32)sub_308D84(0x40, 0, 0, 0, 0.0f);
        t61 = (u32)sub_2EEFB4(1);
        t63 = (u32)sub_3049F8(0x28, 0);
        t64 = (u32)sub_305D18(0, 1);
        t65 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t66 = xr.r1;
        r0 = t65;
        r14 = 0;
        r1 = t66;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x24cb60: machine-generated draft
// not decompiled yet: sub_303BCC
GFUNC(0x24cb60, u32, sub_24CB60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_303BCC(r0);
}

// 0x24cb64: machine-generated draft
// not decompiled yet: sub_30804C, sub_309284, sub_321AB0
GFUNC(0x24cb64, u32, sub_24CB64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cc1a8;
    t1 = (u32)sub_309284(r0 + 0x2c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x24cb8c: machine-generated draft
// not decompiled yet: sub_2ED0EC, sub_2ED7F8, sub_2ED908, sub_2EDFC8, sub_2EEF20, sub_2EEFA0, sub_2EEFB4, sub_2F2ACC, sub_2F2B90, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE418, sub_303EEC, sub_303F58, sub_3049F8, sub_306494, sub_30804C, sub_30845C, sub_308980, sub_309330, sub_31B9F4
GFUNC(0x24cb8c, u32, sub_24CB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_308980();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 < 2) {
        t2 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 4, t3, 0, 0, 0.0f);
        t5 = (u32)sub_2F2B90(0);
        t6 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x30) = 7250.0f;
        *G<float>(fr + 0x34) = 0.0f;
        *G<float>(fr + 0x38) = 13200.0f;
        t7 = (u32)sub_2EDFC8(fr + 0x30, 3, 1, 1, 100.0f);
        t8 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t11 = (u32)sub_2F2ACC(fr + 4);
        r0 = t11;
        f16 = 0.0f;
        f0 = 1.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = 0.0f;
        f17 = 0.5f;
        if (t11 != 0) {
            t12 = (u32)sub_2F9844(fr + 4, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t13 = (u32)sub_2F9844(fr + 4, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = (u32)sub_309330(fr + 4);
        *G<float>(fr + 0x24) = f16;
        *G<float>(fr + 0x28) = f16;
        *G<float>(fr + 0x2c) = -700.0f;
        t15 = (u32)sub_31B9F4(t14, fr + 0x24, fr + 0x30);
        *G<u32>(fr + 0) = 0;
        t16 = (u32)sub_2F4C20(fr + 4, fr + 0x30, 0, 0, 2.5f, f16, *G<u32>(fr + 0));
        t17 = (u32)sub_2F4BA4(fr + 4);
        t18 = (u32)sub_2ED908(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2FE418(fr + 4, 3, 0, 0, f16);
        t20 = (u32)sub_2FD338(0x1e3e, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t21 = (u32)sub_2FE418(fr + 4, 6, 0, 0, f16);
        t22 = (u32)sub_2ED7F8(r5, 0, 0, 0);
        t23 = (u32)sub_2F2B90(1);
        t24 = (u32)sub_2EEFB4(1);
        t26 = (u32)sub_3049F8(0x13, 0);
        t27 = (u32)sub_2ED0EC(4, 0x78, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = xr.r1;
        r4 = fr + 0x30;
        r0 = t28;
        r14 = 0;
        r1 = t29;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x24cd74: machine-generated draft
// not decompiled yet: sub_2F82A0, sub_303BCC
GFUNC(0x24cd74, u32, sub_24CD74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_303BCC(r0);
    return sub_2F82A0(2);
}

// 0x24cd88: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x24cd88, u32, sub_24CD88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x24cd98: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710, sub_30A218
GFUNC(0x24cd98, u32, sub_24CD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_30A218(0xf);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_308710(r4 + 0xd8, t2, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0xd8, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24cdec: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E66CC, sub_2E6794, sub_2ED7D4, sub_2ED878, sub_2ED908, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE420, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_3049F8, sub_3064A4, sub_307DC4, sub_307DD0, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x24cdec, u32, sub_24CDEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{};
    u32 t1{}, t10{}, t11{}, t111{}, t113{}, t114{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t137{}, t139{}, t14{}, t140{}, t143{}, t144{}, t145{}, t147{}, t149{}, t15{}, t150{}, t151{}, t152{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t172{}, t173{}, t175{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t74{}, t76{}, t77{}, t8{}, t80{}, t81{}, t82{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t93{}, t95{}, t96{};
    float t44{};
    bool cnd_24cef8{}, cnd_24d1e4{}, cnd_24d270{}, cnd_24d36c{}, cnd_24d4f4{}, cnd_24d650{}, cnd_24d6e4{}, cnd_24d774{};
    const Frame fr(456);   // 456 bytes of locals
    t1 = (u32)sub_30A218(0xf);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        *G<float>(fr + 0x154) = 8750.0f;
        *G<float>(fr + 0x158) = 350.0f;
        *G<float>(fr + 0x15c) = 6480.0f;
        *G<float>(fr + 0x148) = 8750.0f;
        *G<float>(fr + 0x14c) = 200.0f;
        *G<float>(fr + 0x150) = 5730.0f;
        t2 = (u32)sub_309358(0x14);
        t3 = (u32)sub_309340(fr + 0x100, t2);
        t4 = (u32)sub_309330(fr + 0x100);
        *G<u32>(fr + 0x13c) = *G<u32>(t4);
        *G<u32>(fr + 0x140) = *G<u32>(t4 + 4);
        *G<u32>(fr + 0x144) = *G<u32>(t4 + 8);
        *G<float>(fr + 0x118) = 50.0f;
        *G<float>(fr + 0x11c) = 0.0f;
        *G<float>(fr + 0x120) = 0.0f;
        t8 = (u32)sub_31B9F4(fr + 0x13c, fr + 0x118, fr + 0x124);
        t9 = (u32)sub_307DD0(fr + 0x100, fr + 0x124);
        t10 = (u32)sub_2EDFBC(r4 + 0xd8, 1);
        t11 = (u32)sub_2EDFBC(fr + 0x100, 1);
        t12 = (u32)sub_2EEFB4(1);
        t14 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t15 = (u32)sub_3084E0();
        r0 = t15;
        f16 = 8750.0f;
        r1 = 0;
        f19 = 340.0f;
        f20 = 5180.0f;
        f17 = 220.0f;
        f18 = 5540.0f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f21 = 0.0f;
        r5 = 0;
        r7 = fr + 8;
        if (t15 > 0) {
        L_24cef8:
            t16 = (u32)sub_2F086C(r5);
            t17 = (u32)sub_308710(r7 + (((r5 << 3) - r5) << 2), t16, 0, 0, f0);
            t18 = (u32)sub_3084E0();
            cnd_24cef8 = t18 > ((r5 + 1) & 0xff);
            r0 = t18;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r5 = (r5 + 1) & 0xff;
            r3 = 0;
            if (cnd_24cef8) goto L_24cef8;
        }
        *G<u32>(fr + 0) = 1;
        t19 = (u32)sub_3064A4(r4 + 0xd8, 0, 0, 0, 3.1415927410125732f, 0.5f, *G<u32>(fr + 0));
        *G<float>(fr + 0x118) = f16;
        *G<float>(fr + 0x11c) = f21;
        *G<float>(fr + 0x120) = 6540.0f;
        *G<u32>(fr + 0) = 0;
        t20 = (u32)sub_2F4C20(r4 + 0xd8, fr + 0x118, 0, 0, f21, f21, *G<u32>(fr + 0));
        t21 = (u32)sub_2F4BA4(r4 + 0xd8);
        t22 = (u32)sub_2ED908(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_2FD338(0x1e3f, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t24 = (u32)sub_2EEFB4(1);
        t26 = (u32)sub_2EE83C(r4 + 0xd8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t27 = (u32)sub_2F2ACC(r4 + 0xd8);
        r3 = 0;
        f23 = 0.5f;
        f27 = 3.1415927410125732f;
        r5 = 1;
        f1 = f21;
        f0 = 1.0f;
        r2 = 0;
        r1 = 0;
        r0 = t27;
        r14 = 0;
        f22 = f16;
        r8 = 0;
        f24 = 0.20000000298023224f;
        f25 = 0.30000001192092896f;
        f26 = 1.0f;
        if (t27 != 0) {
            t28 = (u32)sub_2F9844(r4 + 0xd8, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t29 = (u32)sub_2F9844(r4 + 0xd8, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0) = r5;
        t30 = (u32)sub_3064A4(r4 + 0xd8, 0, 0, 0, f27, f23, *G<u32>(fr + 0));
        *G<float>(fr + 0x118) = f22;
        *G<float>(fr + 0x11c) = f21;
        *G<float>(fr + 0x120) = 6000.0f;
        *G<u32>(fr + 0) = r8;
        t31 = (u32)sub_2F4C20(r4 + 0xd8, fr + 0x118, 0, 0, 3.5f, f21, *G<u32>(fr + 0));
        t32 = (u32)sub_304448(r4 + 0xf4);
        t33 = (u32)sub_303CA0(r4 + 0xf4, fr + 0x154, fr + 0x148, 3, 2.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_2AF770(r4 + 0xf4);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t34;
        r14 = 0;
        f23 = 6000.0f;
        r5 = ((t34 != 0) ? 0x45ce4000 : r5);
        f27 = 655.0f;
        if (t34 != 0) {
        L_24d0c0:
            t35 = (u32)sub_2ED7D4(r4 + 0xf4, 0, 0, r3, 0.0f, f1);
            t36 = (u32)sub_307DC4(r4 + 0xf4);
            t37 = *G<u32>(t36 + 8);
            r0 = t37;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r5 > (s32)t37) {
                t38 = (u32)sub_2EDE0C(r4 + 0xf4, 1, 0);
                t39 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f27);
                t40 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
                t41 = (u32)sub_2E6794(fr + 0x100, 0x41, 0, 0, f27);
                t42 = (u32)sub_30921C(fr + 0x100, 0x47, 0, 0, f26, f21, 0, 0, 0.0f, f3);
                t44 = xr.s1;
                t45 = (u32)sub_303FB4(0x76, 0, 0, 0, 0.0f, t44, 0, 0, 0.0f, 0.0f);
                t46 = xr.r1;
                r2 = 0;
                r1 = t46;
                r0 = t45;
                r3 = 0;
                r14 = 0;
            } else {
                t47 = (u32)sub_2F4CF8();
                t48 = (u32)sub_2AF770(r4 + 0xf4);
                r0 = t48;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t48 != 0) goto L_24d0c0;
            }
        }
        t49 = (u32)sub_2EE858(r4 + 0xf4, 0, 0, r3, 0.0f, f1);
        t50 = (u32)sub_3084E0();
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        if (t50 > 0) {
        L_24d1e4:
            t51 = (u32)sub_2F086C(r5);
            t54 = vcallx(t51, 3, 0, *G<u32>(*G<u32>(t51) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t55 = (u32)sub_3084E0();
            cnd_24d1e4 = t55 > ((r5 + 1) & 0xff);
            r0 = t55;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d1e4) goto L_24d1e4;
        }
        t56 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x118) = f22;
        *G<float>(fr + 0x11c) = f21;
        *G<float>(fr + 0x120) = f23;
        t58 = (u32)sub_2EF1FC(fr + 0x118, 3, 1);
        t59 = (u32)sub_2EEFC8(1, 0, 0, 1, f26, f21, 0, 0, 0.0f, 0.0f);
        t60 = (u32)sub_3084E0();
        r0 = t60;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        f22 = f26;
        r5 = 0;
        f23 = ((t60 > 0) ? 0.10000000149011612f : f23);
        if (t60 > 0) {
        L_24d270:
            *G<u32>(fr + 0) = r8;
            t61 = (u32)sub_2EE70C(r7 + (((r5 << 3) - r5) << 2), fr + 0x13c, 0, 0, f23, 0.0f, *G<u32>(fr + 0));
            t62 = (u32)sub_2E6794(r7 + (((r5 << 3) - r5) << 2), 1, 0, 0, 0.0f);
            t63 = (u32)sub_3084E0();
            cnd_24d270 = t63 > ((r5 + 1) & 0xff);
            r0 = t63;
            r6 = r7 + (((r5 << 3) - r5) << 2);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d270) goto L_24d270;
        }
        t64 = (u32)sub_2F5220(0, 0, 0, 0, 1.5f);
        t65 = (u32)sub_2FD338(0x1e40, 0, 0, 0, f24, 0.0f);
        *G<float>(fr + 0x118) = f16;
        *G<float>(fr + 0x124) = f16;
        *G<float>(fr + 0x128) = f17;
        *G<float>(fr + 0x12c) = f18;
        *G<float>(fr + 0x11c) = f19;
        *G<float>(fr + 0x120) = f20;
        *G<u32>(fr + 0xec) = *G<u32>(fr + 0x104);
        *G<u8>(fr + 0xf0) = *G<u8>(fr + 0x108);
        *G<u8>(fr + 0xf1) = *G<u8>(fr + 0x109);
        *G<u8>(fr + 0xf2) = *G<u8>(fr + 0x10a);
        *G<u8>(fr + 0xf3) = *G<u8>(fr + 0x10b);
        *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x110);
        *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x114);
        *G<u32>(fr + 0xe8) = 0x4c824c;
        t74 = (u32)sub_304378(r4 + 0xf4, fr + 0x118, fr + 0x124, 0x5b8c20);
        t76 = (u32)sub_3084E0();
        r0 = t76;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x4c824c;
        r8 = fr + 0xe8;
        r5 = 0;
        if (t76 > 0) {
        L_24d36c:
            t77 = (u32)sub_2F086C(r5);
            t80 = vcallx(t77, 3, 1, *G<u32>(*G<u32>(t77) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t81 = (u32)sub_3084E0();
            cnd_24d36c = t81 > ((r5 + 1) & 0xff);
            r0 = t81;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d36c) goto L_24d36c;
        }
        t82 = (u32)sub_308C28(r8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t84 = (u32)sub_308CEC(r8, 0);
        t86 = (u32)sub_2EEF84(*G<u32>(r8 + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t87 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, 520.0f);
        t88 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t89 = (u32)sub_309284(fr + 0xe8, 0, 0, 0, 520.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t91 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0x5b8c38;
        t93 = (u32)sub_3085D8(r4 + 0xd8, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t95 = (u32)sub_2F9844(r4 + 0xd8, 0x1f, 1, 0, f22, f21, 0, 0, 0.0f, 0.0f);
        t96 = (u32)sub_2FD338(0x1e41, 0, 0, 0, f24, 0.0f);
        *G<u32>(fr + 0x118) = *G<u32>(fr + 0x154);
        *G<u32>(fr + 0x11c) = *G<u32>(fr + 0x158);
        *G<u32>(fr + 0x120) = *G<u32>(fr + 0x15c);
        *G<u32>(fr + 0x124) = *G<u32>(fr + 0x148);
        *G<u32>(fr + 0x128) = *G<u32>(fr + 0x14c);
        *G<u32>(fr + 0x12c) = *G<u32>(fr + 0x150);
        *G<u32>(fr + 0xec) = *G<u32>(fr + 0x104);
        *G<u8>(fr + 0xf0) = *G<u8>(fr + 0x108);
        *G<u8>(fr + 0xf1) = *G<u8>(fr + 0x109);
        *G<u8>(fr + 0xf2) = *G<u8>(fr + 0x10a);
        *G<u8>(fr + 0xf3) = *G<u8>(fr + 0x10b);
        *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x110);
        *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x114);
        *G<u32>(fr + 0xe8) = r6;
        t111 = (u32)sub_304378(r4 + 0xf4, fr + 0x118, fr + 0x124, 0x5b8c20);
        t113 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t113;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f23 = 520.0f;
        r8 = fr + 0xe8;
        r5 = 0;
        if (t113 > 0) {
        L_24d4f4:
            t114 = (u32)sub_2F086C(r5);
            t117 = vcallx(t114, 3, 0, *G<u32>(*G<u32>(t114) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t118 = (u32)sub_3084E0();
            cnd_24d4f4 = t118 > ((r5 + 1) & 0xff);
            r0 = t118;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d4f4) goto L_24d4f4;
        }
        t119 = (u32)sub_308C28(r8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t121 = (u32)sub_308CEC(r8, 1);
        t123 = (u32)sub_2EEF84(*G<u32>(r8 + 4), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t124 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f27);
        t125 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t126 = (u32)sub_309284(fr + 0xe8, 0, 0, 0, f27, 0.0f, 0, 0, 0.0f, 0.0f);
        t128 = (u32)sub_2FD338(0x1e42, 0, 0, 0, f24, 0.0f);
        *G<float>(fr + 0x118) = f16;
        *G<float>(fr + 0x124) = f16;
        *G<float>(fr + 0x128) = f17;
        *G<float>(fr + 0x12c) = f18;
        *G<float>(fr + 0x11c) = f19;
        *G<float>(fr + 0x120) = f20;
        *G<u32>(fr + 0xec) = *G<u32>(fr + 0x104);
        *G<u8>(fr + 0xf0) = *G<u8>(fr + 0x108);
        *G<u8>(fr + 0xf1) = *G<u8>(fr + 0x109);
        *G<u8>(fr + 0xf2) = *G<u8>(fr + 0x10a);
        *G<u8>(fr + 0xf3) = *G<u8>(fr + 0x10b);
        *G<u32>(fr + 0xf4) = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0xf8) = *G<u32>(fr + 0x110);
        *G<u32>(fr + 0xfc) = *G<u32>(fr + 0x114);
        *G<u32>(fr + 0xe8) = r6;
        t137 = (u32)sub_304378(r4 + 0xf4, fr + 0x118, fr + 0x124, 0x5b8c20);
        t139 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t139;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = fr + 0xe8;
        r5 = 0;
        if (t139 > 0) {
        L_24d618:
            t140 = (u32)sub_2F086C(r5);
            r0 = t140;
            r1 = 0;
            r14 = 0;
            goto L_24d650;
        L_24d650:
            t143 = vcallx(r0, 3, 1, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t144 = (u32)sub_3084E0();
            cnd_24d650 = t144 > ((r5 + 1) & 0xff);
            r1 = 0;
            r2 = 0;
            r0 = t144;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d650) goto L_24d618;
        }
        t145 = (u32)sub_308C28(r8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t147 = (u32)sub_308CEC(r8, 0);
        t149 = (u32)sub_2EEF84(*G<u32>(r8 + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t150 = (u32)sub_2EDDE8(r4 + 0xf4, 0, 0, 0, f23);
        t151 = (u32)sub_2EDDB4(r4 + 0xf4, 0x32);
        t152 = (u32)sub_309284(fr + 0xe8, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
        t154 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t154;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        if (t154 > 0) {
        L_24d6e4:
            t155 = (u32)sub_2F086C(r5);
            t156 = (u32)sub_2FE420(t155, 2, 0, 0, f21);
            t157 = (u32)sub_3084E0();
            cnd_24d6e4 = t157 > ((r5 + 1) & 0xff);
            r0 = t157;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d6e4) goto L_24d6e4;
        }
        t158 = (u32)sub_2EEFC8(0x16, 2, 0, 1, f22, f21, 0, 0, f2, f3);
        t159 = (u32)sub_2FD338(0x1e43, 0, 0, 0, f24, 0.0f);
        t160 = (u32)sub_303F58(2, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t161 = (u32)sub_2ED878(0, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t162 = (u32)sub_3084E0();
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t162;
        r14 = 0;
        r5 = 0;
        if (t162 > 0) {
        L_24d774:
            t163 = (u32)sub_2F086C(r5);
            t164 = (u32)sub_2FE420(t163, 6, 0, 0, f21);
            t165 = (u32)sub_2E66CC(r7 + (((r5 << 3) - r5) << 2));
            t166 = (u32)sub_3084E0();
            cnd_24d774 = t166 > ((r5 + 1) & 0xff);
            r0 = t166;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24d774) goto L_24d774;
        }
        t167 = (u32)sub_2EE83C(r4 + 0xd8, 0, 0, 0, f21, 0.0f, 0, 0, f2);
        t168 = (u32)sub_2EEFC8(1, 0, 0, 1, f22, f21, 0, 0, 0.0f, 0.0f);
        t169 = (u32)sub_2EE344(r4 + 0xf4);
        t170 = (u32)sub_2EEFB4(1);
        t172 = (u32)sub_2EDE0C(r4 + 0xf4, 0, 0);
        t173 = (u32)sub_308C28(fr + 0x100, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t175 = (u32)sub_308CEC(fr + 0x100, 1);
        t177 = (u32)sub_2EEF84(*G<u32>(fr + 0x104), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t178 = (u32)sub_307DD0(fr + 0x100, fr + 0x13c);
        t179 = (u32)sub_3049F8(0x15, 0);
        t180 = (u32)sub_303EEC(2, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t181 = (u32)sub_2EEF20(0, 0, 0, 0, f25, 0.0f, 0, 0, 0.0f, 0.0f);
        t182 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        t183 = (u32)sub_309284(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t184 = xr.r1;
        r2 = 0;
        r1 = t184;
        r0 = t183;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24d898: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x24d898, u32, sub_24D898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0xf);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0xf, 1);
    }
    return r0;
}

// 0x24d8c4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_30804C, sub_321AB0
GFUNC(0x24d8c4, u32, sub_24D8C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(r0) = 0x4cc1e8;
    t1 = (u32)sub_2EE220(r0 + 0xf4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2F9694(t2 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x24d8f0: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x24d8f0, u32, sub_24D8F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0xf);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0xf;
        return sub_2E91F4(0xb, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x24d930: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x24d930, u32, sub_24D930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x24d934: machine-generated draft
// not decompiled yet: sub_1B4874, sub_2EDFAC, sub_2F086C, sub_2F4C20, sub_2F5220, sub_2F58AC, sub_300C6C, sub_303F58, sub_303FB4, sub_30804C, sub_30845C, sub_3084E0, sub_309330
GFUNC(0x24d934, u32, sub_24D934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{};
    float t6{};
    bool cnd_24da2c{}, cnd_24da80{};
    const Frame fr(264);   // 264 bytes of locals
    t1 = (u32)sub_3084E0();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r7 = t1;
    r10 = fr + 8;
    f17 = 0.0f;
    f19 = 0.30000001192092896f;
    f18 = 100.0f;
    f20 = 0.45000001788139343f;
    r11 = 0;
    f21 = 0.6000000238418579f;
    goto L_24da94;
L_24d96c:
    t2 = (u32)sub_2F086C(r4);
    t3 = (u32)sub_30845C(fr + 0x84, t2, 0, 0, f0);
    t4 = (u32)sub_309330(fr + 0x84);
    t5 = *G<u32>(t4);
    *G<u32>(r10 + ((r4 + (r4 << 1)) << 2)) = t5;
    t6 = *G<float>(t4 + 4);
    *G<float>((r10 + ((r4 + (r4 << 1)) << 2)) + 4) = t6;
    t7 = *G<u32>(t4 + 8);
    *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 8) = t7;
    r0 = t7;
    r1 = t5;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t6;
    r5 = r10 + ((r4 + (r4 << 1)) << 2);
    if (r4 == r6) {
        *G<u32>(fr + 0x80) = r0;
        *G<u32>(fr + 0x78) = r1;
        *G<float>(fr + 0x7c) = f0 - (f18 + (float)(s32)r8 * f18);
        t8 = (u32)sub_300C6C(fr + 0x84, 1, 0, 0, f17, f20, 0, 0, f17);
        r9 = 1;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t8;
        f16 = (float)(s32)r8 * f19;
        r14 = 0;
    } else {
        *G<u32>(fr + 0x78) = *G<u32>(r5 - 0xc);
        *G<u32>(fr + 0x7c) = *G<u32>(r5 - 8);
        t11 = *G<u32>(r5 - 4);
        *G<u32>(fr + 0x80) = t11;
        r0 = t11;
        f16 = f19;
        r9 = 0;
    }
    *G<u32>(fr + 0) = r11;
    t12 = (u32)sub_2F4C20(fr + 0x84, fr + 0x78, r9, 0, f16, f17, *G<u32>(fr + 0));
    t13 = (u32)sub_30804C(fr + 0x84, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = xr.r1;
    cnd_24da2c = (s32)r7 > (s32)(r4 + 1);
    r3 = 0;
    r2 = 0;
    r1 = t14;
    r0 = t13;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_24da2c) goto L_24d96c;
    if (r6 == 0) {
        t15 = (u32)sub_303FB4(0x59, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t17 = (u32)sub_303F58(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    cnd_24da80 = (s32)(r6 + 1) >= (s32)3;
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 + 1;
    if (cnd_24da80) goto L_24daa4;
L_24da94:
    r4 = (((s32)r6 < (s32)r7) ? r6 : r4);
    r8 = (((s32)r6 < (s32)r7) ? (3 - r6) : r8);
    if ((s32)r6 < (s32)r7) goto L_24d96c;
L_24daa4:
    t19 = (u32)sub_2F086C(0);
    t20 = (u32)sub_30845C(fr + 0xa4, t19, 0, 0, f0);
    t21 = (u32)sub_309330(fr + 0xa4);
    t22 = (u32)sub_1B4874(t21);
    t24 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0x889897b1, 0x22dfba65, 0);
    t25 = (u32)sub_2EDFAC(4, 0);
    t26 = (u32)sub_30804C(fr + 0xa4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    return t26;
}

// 0x24db30: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x24db30, u32, sub_24DB30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x24db34: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710, sub_30A218
GFUNC(0x24db34, u32, sub_24DB34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_30A218(0x11);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_308710(r4 + 0x10, t2, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24db88: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E8F8C, sub_2ED7D4, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4C20, sub_2F4CF8, sub_2F9844, sub_2FD338, sub_2FE418, sub_300C6C, sub_303CA0, sub_303EEC, sub_303F58, sub_304378, sub_304448, sub_3049F8, sub_307B84, sub_307DC4, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31F1A0, sub_322B24
GFUNC(0x24db88, u32, sub_24DB88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t9{};
    bool cnd_24dbd4{}, cnd_24dd64{}, cnd_24dec0{}, cnd_24df48{}, cnd_24e0c8{};
    const Frame fr(512);   // 512 bytes of locals
    t1 = (u32)sub_30A218(0x11);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2EEFA0(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t3 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t4 = (u32)sub_3084E0();
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        r6 = fr + 8;
        if (t4 > 0) {
        L_24dbd4:
            t5 = (u32)sub_2F086C(r4);
            t6 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t5, 0, 0, f0);
            t7 = (u32)sub_3084E0();
            cnd_24dbd4 = t7 > ((r4 + 1) & 0xff);
            r0 = t7;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_24dbd4) goto L_24dbd4;
        }
        t8 = (u32)sub_309358(0x6e);
        t9 = (u32)sub_309340(fr + 0x190, t8);
        t10 = (u32)sub_2EDFBC(r5 + 0x10, 1);
        t11 = (u32)sub_2EDFBC(fr + 0x190, 1);
        t12 = (u32)sub_2F2ACC(r5 + 0x10);
        r0 = t12;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 1.0f;
        f17 = 0.0f;
        f0 = 1.0f;
        f1 = 0.0f;
        if (t12 != 0) {
            t13 = (u32)sub_2F9844(r5 + 0x10, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t14 = (u32)sub_2F9844(r5 + 0x10, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x184) = 6750.0f;
        *G<float>(fr + 0x188) = f17;
        *G<float>(fr + 0x18c) = 8300.0f;
        *G<u32>(fr + 0) = 0;
        t15 = (u32)sub_2F4C20(r5 + 0x10, fr + 0x184, 0, 0, f17, f17, *G<u32>(fr + 0));
        t16 = (u32)sub_307B84(fr + 0xe8, 0, 1);
        t17 = (u32)sub_304448(fr + 0xe8);
        *G<float>(fr + 0x1b4) = 6750.0f;
        *G<float>(fr + 0x1b8) = 210.0f;
        *G<float>(fr + 0x1bc) = 8750.0f;
        *G<float>(fr + 0x1c0) = 6750.0f;
        *G<float>(fr + 0x1c4) = 130.0f;
        *G<float>(fr + 0x1c8) = 8170.0f;
        t18 = (u32)sub_303CA0(fr + 0xe8, fr + 0x1b4, fr + 0x1c0, 3, 2.5f, 8170.0f, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2AF770(fr + 0xe8);
        f16 = 6750.0f;
        f20 = 8300.0f;
        r7 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t19;
        r14 = 0;
        f19 = 210.0f;
        r4 = ((t19 != 0) ? 0x4607f000 : r4);
        if (t19 != 0) {
        L_24dd30:
            t20 = (u32)sub_2ED7D4(fr + 0xe8, 0, 0, r3, 0.0f, f1);
            t21 = (u32)sub_309330(r5 + 0x10);
            t22 = *G<u32>(t21 + 8);
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r4 > (s32)t22) {
                t23 = (u32)sub_3084E0();
                r4 = 0;
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t23 <= 0) goto L_24ddd4;
            L_24dd64:
                t24 = (u32)sub_2E8F8C(r6 + (((r4 << 3) - r4) << 2), 0, 0, r3, f18, f1);
                t25 = (u32)sub_300C6C(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f17, f18, 0, 0, f17);
                t26 = (u32)sub_3084E0();
                cnd_24dd64 = t26 > ((r4 + 1) & 0xff);
                r0 = t26;
                r5 = r6 + (((r4 << 3) - r4) << 2);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = (r4 + 1) & 0xff;
                if (cnd_24dd64) goto L_24dd64;
            } else {
                t27 = (u32)sub_2F4CF8();
                t28 = (u32)sub_2AF770(fr + 0xe8);
                r0 = t28;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t28 != 0) goto L_24dd30;
            }
        }
    L_24ddd4:
        t29 = (u32)sub_2AF770(fr + 0xe8);
        r0 = t29;
        r1 = 0;
        r14 = 0;
        r4 = ((t29 != 0) ? 0x460ca000 : r4);
        if (t29 != 0) {
        L_24dde8:
            t30 = (u32)sub_2ED7D4(fr + 0xe8, 0, 0, r3, 0.0f, f1);
            t31 = (u32)sub_307DC4(fr + 0xe8);
            t32 = *G<u32>(t31 + 8);
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r4 > (s32)t32) {
                t33 = (u32)sub_2EDE0C(fr + 0xe8, 1, 0);
                t34 = (u32)sub_2EDDB4(fr + 0xe8, 0x32);
                t35 = (u32)sub_2EDDE8(fr + 0xe8, 0, 0, 0, 530.0f);
                r2 = 0;
                r1 = 0;
                r0 = t35;
                r3 = 0;
                r14 = 0;
                f0 = 530.0f;
            } else {
                t36 = (u32)sub_2F4CF8();
                t37 = (u32)sub_2AF770(fr + 0xe8);
                r0 = t37;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t37 != 0) goto L_24dde8;
            }
        }
        t38 = (u32)sub_2EE858(fr + 0xe8, 0, 0, r3, 0.0f, f1);
        t39 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x18c) = f20;
        *G<float>(fr + 0x184) = f16;
        *G<float>(fr + 0x188) = f17;
        t41 = (u32)sub_2EF1FC(fr + 0x184, 3, 1);
        t42 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f17, 0, 0, 0.0f, 0.0f);
        t43 = (u32)sub_3084E0();
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f20 = ((t43 > 0) ? 0.10000000149011612f : f20);
        if (t43 > 0) {
        L_24dec0:
            t44 = (u32)sub_308CEC(r6 + (((r4 << 3) - r4) << 2), 0);
            t45 = (u32)sub_308C28(r6 + (((r4 << 3) - r4) << 2), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r7;
            t47 = (u32)sub_2EE7A0(r6 + (((r4 << 3) - r4) << 2), fr + 0x190, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
            t48 = (u32)sub_3084E0();
            cnd_24dec0 = t48 > ((r4 + 1) & 0xff);
            r0 = t48;
            r1 = 0;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24dec0) goto L_24dec0;
        }
        t49 = (u32)sub_2FD338(0x20ad, 0, 0, 0, 0.20000000298023224f, f1);
        t50 = (u32)sub_3084E0();
        r3 = 0;
        f20 = 0.20000000298023224f;
        r0 = t50;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = 0;
        if (t50 > 0) {
        L_24df48:
            t51 = (u32)sub_2E8F8C(r6 + (((r4 << 3) - r4) << 2), 0, 0, r3, f18, f1);
            t52 = (u32)sub_308C28(r6 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t54 = (u32)sub_2F9844(r6 + (((r4 << 3) - r4) << 2), 0x16, 2, 0, f18, f17, 0, 0, 0.0f, 0.0f);
            t55 = (u32)sub_2FE418(r6 + (((r4 << 3) - r4) << 2), 2, 0, 0, f17);
            t56 = (u32)sub_3084E0();
            cnd_24df48 = t56 > ((r4 + 1) & 0xff);
            r0 = t56;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24df48) goto L_24df48;
        }
        t57 = (u32)sub_308CEC(fr + 0x190, 0);
        t58 = (u32)sub_308C28(fr + 0x190, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t61 = (u32)sub_2EEF84(*G<u32>(fr + 0x194), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t62 = (u32)sub_2EDDE8(fr + 0xe8, 0, 0, 0, 510.0f);
        *G<float>(fr + 0x1a8) = f16;
        *G<float>(fr + 0x1ac) = 55.0f;
        *G<float>(fr + 0x1b0) = 8200.0f;
        *G<float>(fr + 0x184) = f16;
        *G<float>(fr + 0x188) = f19;
        *G<float>(fr + 0x18c) = 7350.0f;
        t63 = (u32)sub_304378(fr + 0xe8, fr + 0x184, fr + 0x1a8, 0x5b8c20);
        t64 = xr.r1;
        r1 = t64;
        r0 = t63;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_24e07c;
    L_24e07c:
        t65 = (u32)sub_2FD338(0x20ae, 0, 0, 0, f20, f1);
        t66 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t67 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t68 = (u32)sub_3084E0();
        r3 = 0;
        r0 = t68;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f16 = 0.5f;
        r4 = 0;
        if (t68 > 0) {
        L_24e0c8:
            t69 = (u32)sub_2FE418(r6 + (((r4 << 3) - r4) << 2), 6, 0, 0, f17);
            t70 = (u32)sub_3084E0();
            cnd_24e0c8 = t70 > ((r4 + 1) & 0xff);
            r0 = t70;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24e0c8) goto L_24e0c8;
        }
        t71 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f17, 0, 0, f2, f3);
        t72 = (u32)sub_308CEC(fr + 0x190, 1);
        t73 = (u32)sub_308C28(fr + 0x190, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t76 = (u32)sub_2EEF84(*G<u32>(fr + 0x194), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t77 = (u32)sub_2EE344(fr + 0xe8);
        t78 = (u32)sub_2EDE0C(fr + 0xe8, 0, 0);
        t79 = (u32)sub_2EEFB4(1);
        t81 = (u32)sub_3049F8(1, 0);
        t82 = (u32)sub_303EEC(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t83 = (u32)sub_2EEF20(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t84 = (u32)sub_2EE220(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
        t85 = (u32)sub_309284(fr + 0x190, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t87 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t87;
        r14 = 0;
    }
    return r0;
}

// 0x24e1d0: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x24e1d0, u32, sub_24E1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x11);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x11, 1);
    }
    return r0;
}

// 0x24e1fc: machine-generated draft
// not decompiled yet: sub_30804C, sub_321AB0
GFUNC(0x24e1fc, u32, sub_24E1FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc248;
    t1 = (u32)sub_30804C(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x24e21c: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710, sub_30A218
GFUNC(0x24e21c, u32, sub_24E21C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_30A218(0x13);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_308710(r4 + 0x10, t2, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24e270: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E8F8C, sub_2ED7D4, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4C20, sub_2F4CF8, sub_2F9844, sub_2FD338, sub_2FE418, sub_300C6C, sub_303CA0, sub_303EEC, sub_303F58, sub_304378, sub_304448, sub_3049F8, sub_307B84, sub_307DC4, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31F1A0, sub_322B24
GFUNC(0x24e270, u32, sub_24E270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t9{};
    bool cnd_24e2b8{}, cnd_24e448{}, cnd_24e5a4{}, cnd_24e62c{}, cnd_24e7ac{};
    const Frame fr(512);   // 512 bytes of locals
    t1 = (u32)sub_30A218(0x13);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t3 = (u32)sub_3084E0();
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t3;
        r14 = 0;
        r4 = 0;
        r6 = fr + 8;
        if (t3 > 0) {
        L_24e2b8:
            t4 = (u32)sub_2F086C(r4);
            t5 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t4, 0, 0, f0);
            t6 = (u32)sub_3084E0();
            cnd_24e2b8 = t6 > ((r4 + 1) & 0xff);
            r0 = t6;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_24e2b8) goto L_24e2b8;
        }
        t7 = (u32)sub_309358(0x72);
        t8 = (u32)sub_309340(fr + 0x190, t7);
        t9 = (u32)sub_2EDFBC(r5 + 0x10, 1);
        t10 = (u32)sub_2EDFBC(fr + 0x190, 1);
        t11 = (u32)sub_2F2ACC(r5 + 0x10);
        r0 = t11;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 1.0f;
        f17 = 0.0f;
        f0 = 1.0f;
        f1 = 0.0f;
        if (t11 != 0) {
            t12 = (u32)sub_2F9844(r5 + 0x10, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t13 = (u32)sub_2F9844(r5 + 0x10, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x184) = 6750.0f;
        *G<float>(fr + 0x188) = f17;
        *G<float>(fr + 0x18c) = 8300.0f;
        *G<u32>(fr + 0) = 0;
        t14 = (u32)sub_2F4C20(r5 + 0x10, fr + 0x184, 0, 0, f17, f17, *G<u32>(fr + 0));
        t15 = (u32)sub_307B84(fr + 0xe8, 0, 1);
        t16 = (u32)sub_304448(fr + 0xe8);
        *G<float>(fr + 0x1b4) = 6750.0f;
        *G<float>(fr + 0x1b8) = 210.0f;
        *G<float>(fr + 0x1bc) = 8750.0f;
        *G<float>(fr + 0x1c0) = 6750.0f;
        *G<float>(fr + 0x1c4) = 130.0f;
        *G<float>(fr + 0x1c8) = 8170.0f;
        t17 = (u32)sub_303CA0(fr + 0xe8, fr + 0x1b4, fr + 0x1c0, 3, 2.5f, 8170.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2AF770(fr + 0xe8);
        f16 = 6750.0f;
        f20 = 8300.0f;
        r7 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t18;
        r14 = 0;
        f19 = 210.0f;
        r4 = ((t18 != 0) ? 0x4607f000 : r4);
        if (t18 != 0) {
        L_24e414:
            t19 = (u32)sub_2ED7D4(fr + 0xe8, 0, 0, r3, 0.0f, f1);
            t20 = (u32)sub_309330(r5 + 0x10);
            t21 = *G<u32>(t20 + 8);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r4 > (s32)t21) {
                t22 = (u32)sub_3084E0();
                r4 = 0;
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t22 <= 0) goto L_24e4b8;
            L_24e448:
                t23 = (u32)sub_2E8F8C(r6 + (((r4 << 3) - r4) << 2), 0, 0, r3, f18, f1);
                t24 = (u32)sub_300C6C(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f17, f18, 0, 0, f17);
                t25 = (u32)sub_3084E0();
                cnd_24e448 = t25 > ((r4 + 1) & 0xff);
                r0 = t25;
                r5 = r6 + (((r4 << 3) - r4) << 2);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = (r4 + 1) & 0xff;
                if (cnd_24e448) goto L_24e448;
            } else {
                t26 = (u32)sub_2F4CF8();
                t27 = (u32)sub_2AF770(fr + 0xe8);
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t27 != 0) goto L_24e414;
            }
        }
    L_24e4b8:
        t28 = (u32)sub_2AF770(fr + 0xe8);
        r0 = t28;
        r1 = 0;
        r14 = 0;
        r4 = ((t28 != 0) ? 0x460ca000 : r4);
        if (t28 != 0) {
        L_24e4cc:
            t29 = (u32)sub_2ED7D4(fr + 0xe8, 0, 0, r3, 0.0f, f1);
            t30 = (u32)sub_307DC4(fr + 0xe8);
            t31 = *G<u32>(t30 + 8);
            r0 = t31;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r4 > (s32)t31) {
                t32 = (u32)sub_2EDE0C(fr + 0xe8, 1, 0);
                t33 = (u32)sub_2EDDB4(fr + 0xe8, 0x32);
                t34 = (u32)sub_2EDDE8(fr + 0xe8, 0, 0, 0, 530.0f);
                r2 = 0;
                r1 = 0;
                r0 = t34;
                r3 = 0;
                r14 = 0;
                f0 = 530.0f;
            } else {
                t35 = (u32)sub_2F4CF8();
                t36 = (u32)sub_2AF770(fr + 0xe8);
                r0 = t36;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t36 != 0) goto L_24e4cc;
            }
        }
        t37 = (u32)sub_2EE858(fr + 0xe8, 0, 0, r3, 0.0f, f1);
        t38 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x18c) = f20;
        *G<float>(fr + 0x184) = f16;
        *G<float>(fr + 0x188) = f17;
        t40 = (u32)sub_2EF1FC(fr + 0x184, 3, 1);
        t41 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f17, 0, 0, 0.0f, 0.0f);
        t42 = (u32)sub_3084E0();
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f20 = ((t42 > 0) ? 0.10000000149011612f : f20);
        if (t42 > 0) {
        L_24e5a4:
            t43 = (u32)sub_308CEC(r6 + (((r4 << 3) - r4) << 2), 0);
            t44 = (u32)sub_308C28(r6 + (((r4 << 3) - r4) << 2), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r7;
            t46 = (u32)sub_2EE7A0(r6 + (((r4 << 3) - r4) << 2), fr + 0x190, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
            t47 = (u32)sub_3084E0();
            cnd_24e5a4 = t47 > ((r4 + 1) & 0xff);
            r0 = t47;
            r1 = 0;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24e5a4) goto L_24e5a4;
        }
        t48 = (u32)sub_2FD338(0x20b0, 0, 0, 0, 0.20000000298023224f, f1);
        t49 = (u32)sub_3084E0();
        r3 = 0;
        f20 = 0.20000000298023224f;
        r0 = t49;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = 0;
        if (t49 > 0) {
        L_24e62c:
            t50 = (u32)sub_2E8F8C(r6 + (((r4 << 3) - r4) << 2), 0, 0, r3, f18, f1);
            t51 = (u32)sub_308C28(r6 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t53 = (u32)sub_2F9844(r6 + (((r4 << 3) - r4) << 2), 0x22, 2, 0, f18, f17, 0, 0, 0.0f, 0.0f);
            t54 = (u32)sub_2FE418(r6 + (((r4 << 3) - r4) << 2), 3, 0, 0, f17);
            t55 = (u32)sub_3084E0();
            cnd_24e62c = t55 > ((r4 + 1) & 0xff);
            r0 = t55;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24e62c) goto L_24e62c;
        }
        t56 = (u32)sub_308CEC(fr + 0x190, 0);
        t57 = (u32)sub_308C28(fr + 0x190, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t60 = (u32)sub_2EEF84(*G<u32>(fr + 0x194), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t61 = (u32)sub_2EDDE8(fr + 0xe8, 0, 0, 0, 510.0f);
        *G<float>(fr + 0x1a8) = f16;
        *G<float>(fr + 0x1ac) = 55.0f;
        *G<float>(fr + 0x1b0) = 8200.0f;
        *G<float>(fr + 0x184) = f16;
        *G<float>(fr + 0x188) = f19;
        *G<float>(fr + 0x18c) = 7350.0f;
        t62 = (u32)sub_304378(fr + 0xe8, fr + 0x184, fr + 0x1a8, 0x5b8c20);
        t63 = xr.r1;
        r1 = t63;
        r0 = t62;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_24e760;
    L_24e760:
        t64 = (u32)sub_2FD338(0x20b1, 0, 0, 0, f20, f1);
        t65 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t66 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t67 = (u32)sub_3084E0();
        r3 = 0;
        r0 = t67;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f16 = 0.5f;
        r4 = 0;
        if (t67 > 0) {
        L_24e7ac:
            t68 = (u32)sub_2FE418(r6 + (((r4 << 3) - r4) << 2), 6, 0, 0, f17);
            t69 = (u32)sub_3084E0();
            cnd_24e7ac = t69 > ((r4 + 1) & 0xff);
            r0 = t69;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24e7ac) goto L_24e7ac;
        }
        t70 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f17, 0, 0, f2, f3);
        t71 = (u32)sub_308CEC(fr + 0x190, 1);
        t72 = (u32)sub_308C28(fr + 0x190, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t75 = (u32)sub_2EEF84(*G<u32>(fr + 0x194), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t76 = (u32)sub_2EE344(fr + 0xe8);
        t77 = (u32)sub_2EDE0C(fr + 0xe8, 0, 0);
        t78 = (u32)sub_2EEFB4(1);
        t80 = (u32)sub_3049F8(1, 0);
        t81 = (u32)sub_303EEC(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t82 = (u32)sub_2EEF20(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t83 = (u32)sub_2EE220(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
        t84 = (u32)sub_309284(fr + 0x190, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t86 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t86;
        r14 = 0;
    }
    return r0;
}

// 0x24e8b4: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x24e8b4, u32, sub_24E8B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x13);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x13, 1);
    }
    return r0;
}

// 0x24e8e0: machine-generated draft
// not decompiled yet: sub_30804C, sub_321AB0
GFUNC(0x24e8e0, u32, sub_24E8E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc268;
    t1 = (u32)sub_30804C(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x24e900: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710, sub_30A218
GFUNC(0x24e900, u32, sub_24E900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_30A218(0x12);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_308710(r4 + 0x10, t2, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24e954: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E8F8C, sub_2ED7D4, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4C20, sub_2F4CF8, sub_2F9844, sub_2FD338, sub_2FE418, sub_300C6C, sub_303CA0, sub_303EEC, sub_303F58, sub_304378, sub_304448, sub_3049F8, sub_307B84, sub_307DC4, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31F1A0, sub_322B24
GFUNC(0x24e954, u32, sub_24E954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t9{};
    bool cnd_24e99c{}, cnd_24eb2c{}, cnd_24ec88{}, cnd_24ed10{}, cnd_24ee90{};
    const Frame fr(512);   // 512 bytes of locals
    t1 = (u32)sub_30A218(0x12);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t3 = (u32)sub_3084E0();
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t3;
        r14 = 0;
        r4 = 0;
        r6 = fr + 8;
        if (t3 > 0) {
        L_24e99c:
            t4 = (u32)sub_2F086C(r4);
            t5 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t4, 0, 0, f0);
            t6 = (u32)sub_3084E0();
            cnd_24e99c = t6 > ((r4 + 1) & 0xff);
            r0 = t6;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_24e99c) goto L_24e99c;
        }
        t7 = (u32)sub_309358(0x77);
        t8 = (u32)sub_309340(fr + 0x190, t7);
        t9 = (u32)sub_2EDFBC(r5 + 0x10, 1);
        t10 = (u32)sub_2EDFBC(fr + 0x190, 1);
        t11 = (u32)sub_2F2ACC(r5 + 0x10);
        r0 = t11;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 1.0f;
        f17 = 0.0f;
        f0 = 1.0f;
        f1 = 0.0f;
        if (t11 != 0) {
            t12 = (u32)sub_2F9844(r5 + 0x10, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t13 = (u32)sub_2F9844(r5 + 0x10, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x184) = 6750.0f;
        *G<float>(fr + 0x188) = f17;
        *G<float>(fr + 0x18c) = 8300.0f;
        *G<u32>(fr + 0) = 0;
        t14 = (u32)sub_2F4C20(r5 + 0x10, fr + 0x184, 0, 0, f17, f17, *G<u32>(fr + 0));
        t15 = (u32)sub_307B84(fr + 0xe8, 0, 1);
        t16 = (u32)sub_304448(fr + 0xe8);
        *G<float>(fr + 0x1b4) = 6750.0f;
        *G<float>(fr + 0x1b8) = 210.0f;
        *G<float>(fr + 0x1bc) = 8950.0f;
        *G<float>(fr + 0x1c0) = 6750.0f;
        *G<float>(fr + 0x1c4) = 130.0f;
        *G<float>(fr + 0x1c8) = 8170.0f;
        t17 = (u32)sub_303CA0(fr + 0xe8, fr + 0x1b4, fr + 0x1c0, 3, 2.5f, 8170.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2AF770(fr + 0xe8);
        f16 = 6750.0f;
        f20 = 8300.0f;
        r7 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t18;
        r14 = 0;
        f19 = 210.0f;
        r4 = ((t18 != 0) ? 0x4607f000 : r4);
        if (t18 != 0) {
        L_24eaf8:
            t19 = (u32)sub_2ED7D4(fr + 0xe8, 0, 0, r3, 0.0f, f1);
            t20 = (u32)sub_309330(r5 + 0x10);
            t21 = *G<u32>(t20 + 8);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r4 > (s32)t21) {
                t22 = (u32)sub_3084E0();
                r4 = 0;
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t22 <= 0) goto L_24eb9c;
            L_24eb2c:
                t23 = (u32)sub_2E8F8C(r6 + (((r4 << 3) - r4) << 2), 0, 0, r3, f18, f1);
                t24 = (u32)sub_300C6C(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f17, f18, 0, 0, f17);
                t25 = (u32)sub_3084E0();
                cnd_24eb2c = t25 > ((r4 + 1) & 0xff);
                r0 = t25;
                r5 = r6 + (((r4 << 3) - r4) << 2);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = (r4 + 1) & 0xff;
                if (cnd_24eb2c) goto L_24eb2c;
            } else {
                t26 = (u32)sub_2F4CF8();
                t27 = (u32)sub_2AF770(fr + 0xe8);
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t27 != 0) goto L_24eaf8;
            }
        }
    L_24eb9c:
        t28 = (u32)sub_2AF770(fr + 0xe8);
        r0 = t28;
        r1 = 0;
        r14 = 0;
        r4 = ((t28 != 0) ? 0x460ca000 : r4);
        if (t28 != 0) {
        L_24ebb0:
            t29 = (u32)sub_2ED7D4(fr + 0xe8, 0, 0, r3, 0.0f, f1);
            t30 = (u32)sub_307DC4(fr + 0xe8);
            t31 = *G<u32>(t30 + 8);
            r0 = t31;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r4 > (s32)t31) {
                t32 = (u32)sub_2EDE0C(fr + 0xe8, 1, 0);
                t33 = (u32)sub_2EDDB4(fr + 0xe8, 0x32);
                t34 = (u32)sub_2EDDE8(fr + 0xe8, 0, 0, 0, 530.0f);
                r2 = 0;
                r1 = 0;
                r0 = t34;
                r3 = 0;
                r14 = 0;
                f0 = 530.0f;
            } else {
                t35 = (u32)sub_2F4CF8();
                t36 = (u32)sub_2AF770(fr + 0xe8);
                r0 = t36;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t36 != 0) goto L_24ebb0;
            }
        }
        t37 = (u32)sub_2EE858(fr + 0xe8, 0, 0, r3, 0.0f, f1);
        t38 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x18c) = f20;
        *G<float>(fr + 0x184) = f16;
        *G<float>(fr + 0x188) = f17;
        t40 = (u32)sub_2EF1FC(fr + 0x184, 3, 1);
        t41 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f17, 0, 0, 0.0f, 0.0f);
        t42 = (u32)sub_3084E0();
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f20 = ((t42 > 0) ? 0.10000000149011612f : f20);
        if (t42 > 0) {
        L_24ec88:
            t43 = (u32)sub_308CEC(r6 + (((r4 << 3) - r4) << 2), 0);
            t44 = (u32)sub_308C28(r6 + (((r4 << 3) - r4) << 2), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r7;
            t46 = (u32)sub_2EE7A0(r6 + (((r4 << 3) - r4) << 2), fr + 0x190, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
            t47 = (u32)sub_3084E0();
            cnd_24ec88 = t47 > ((r4 + 1) & 0xff);
            r0 = t47;
            r1 = 0;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24ec88) goto L_24ec88;
        }
        t48 = (u32)sub_2FD338(0x20b3, 0, 0, 0, 0.20000000298023224f, f1);
        t49 = (u32)sub_3084E0();
        r3 = 0;
        f20 = 0.20000000298023224f;
        r0 = t49;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = 0;
        if (t49 > 0) {
        L_24ed10:
            t50 = (u32)sub_2E8F8C(r6 + (((r4 << 3) - r4) << 2), 0, 0, r3, f18, f1);
            t51 = (u32)sub_308C28(r6 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t53 = (u32)sub_2F9844(r6 + (((r4 << 3) - r4) << 2), 0x16, 2, 0, f18, f17, 0, 0, 0.0f, 0.0f);
            t54 = (u32)sub_2FE418(r6 + (((r4 << 3) - r4) << 2), 2, 0, 0, f17);
            t55 = (u32)sub_3084E0();
            cnd_24ed10 = t55 > ((r4 + 1) & 0xff);
            r0 = t55;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24ed10) goto L_24ed10;
        }
        t56 = (u32)sub_308CEC(fr + 0x190, 0);
        t57 = (u32)sub_308C28(fr + 0x190, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t60 = (u32)sub_2EEF84(*G<u32>(fr + 0x194), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t61 = (u32)sub_2EDDE8(fr + 0xe8, 0, 0, 0, 510.0f);
        *G<float>(fr + 0x1a8) = f16;
        *G<float>(fr + 0x1ac) = 55.0f;
        *G<float>(fr + 0x1b0) = 8200.0f;
        *G<float>(fr + 0x184) = f16;
        *G<float>(fr + 0x188) = f19;
        *G<float>(fr + 0x18c) = 7350.0f;
        t62 = (u32)sub_304378(fr + 0xe8, fr + 0x184, fr + 0x1a8, 0x5b8c20);
        t63 = xr.r1;
        r1 = t63;
        r0 = t62;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_24ee44;
    L_24ee44:
        t64 = (u32)sub_2FD338(0x20b4, 0, 0, 0, f20, f1);
        t65 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t66 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t67 = (u32)sub_3084E0();
        r3 = 0;
        r0 = t67;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f16 = 0.5f;
        r4 = 0;
        if (t67 > 0) {
        L_24ee90:
            t68 = (u32)sub_2FE418(r6 + (((r4 << 3) - r4) << 2), 6, 0, 0, f17);
            t69 = (u32)sub_3084E0();
            cnd_24ee90 = t69 > ((r4 + 1) & 0xff);
            r0 = t69;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24ee90) goto L_24ee90;
        }
        t70 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f17, 0, 0, f2, f3);
        t71 = (u32)sub_308CEC(fr + 0x190, 1);
        t72 = (u32)sub_308C28(fr + 0x190, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t75 = (u32)sub_2EEF84(*G<u32>(fr + 0x194), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t76 = (u32)sub_2EE344(fr + 0xe8);
        t77 = (u32)sub_2EDE0C(fr + 0xe8, 0, 0);
        t78 = (u32)sub_2EEFB4(1);
        t80 = (u32)sub_3049F8(0x4d, 0);
        t81 = (u32)sub_303EEC(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t82 = (u32)sub_2EEF20(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t83 = (u32)sub_2EE220(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
        t84 = (u32)sub_309284(fr + 0x190, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t86 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t86;
        r14 = 0;
    }
    return r0;
}

// 0x24ef98: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x24ef98, u32, sub_24EF98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x12);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x12, 1);
    }
    return r0;
}

// 0x24efc4: machine-generated draft
// not decompiled yet: sub_30804C, sub_321AB0
GFUNC(0x24efc4, u32, sub_24EFC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc288;
    t1 = (u32)sub_30804C(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x24efe4: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710, sub_30A218
GFUNC(0x24efe4, u32, sub_24EFE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_30A218(0x14);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_308710(r4 + 0x10, t2, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x24f038: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2E8F8C, sub_2ED7D4, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F2ACC, sub_2F4C20, sub_2F4CF8, sub_2F9844, sub_2FD338, sub_2FE418, sub_300C6C, sub_303CA0, sub_303EEC, sub_303F58, sub_304378, sub_304448, sub_3049F8, sub_307B84, sub_307DC4, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31F1A0, sub_322B24
GFUNC(0x24f038, u32, sub_24F038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t9{};
    bool cnd_24f080{}, cnd_24f210{}, cnd_24f36c{}, cnd_24f3f4{}, cnd_24f574{};
    const Frame fr(512);   // 512 bytes of locals
    t1 = (u32)sub_30A218(0x14);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t3 = (u32)sub_3084E0();
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t3;
        r14 = 0;
        r4 = 0;
        r6 = fr + 8;
        if (t3 > 0) {
        L_24f080:
            t4 = (u32)sub_2F086C(r4);
            t5 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t4, 0, 0, f0);
            t6 = (u32)sub_3084E0();
            cnd_24f080 = t6 > ((r4 + 1) & 0xff);
            r0 = t6;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_24f080) goto L_24f080;
        }
        t7 = (u32)sub_309358(0x78);
        t8 = (u32)sub_309340(fr + 0x190, t7);
        t9 = (u32)sub_2EDFBC(r5 + 0x10, 1);
        t10 = (u32)sub_2EDFBC(fr + 0x190, 1);
        t11 = (u32)sub_2F2ACC(r5 + 0x10);
        r0 = t11;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 1.0f;
        f17 = 0.0f;
        f0 = 1.0f;
        f1 = 0.0f;
        if (t11 != 0) {
            t12 = (u32)sub_2F9844(r5 + 0x10, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t13 = (u32)sub_2F9844(r5 + 0x10, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x184) = 6750.0f;
        *G<float>(fr + 0x188) = f17;
        *G<float>(fr + 0x18c) = 8300.0f;
        *G<u32>(fr + 0) = 0;
        t14 = (u32)sub_2F4C20(r5 + 0x10, fr + 0x184, 0, 0, f17, f17, *G<u32>(fr + 0));
        t15 = (u32)sub_307B84(fr + 0xe8, 0, 1);
        t16 = (u32)sub_304448(fr + 0xe8);
        *G<float>(fr + 0x1b4) = 6750.0f;
        *G<float>(fr + 0x1b8) = 210.0f;
        *G<float>(fr + 0x1bc) = 8750.0f;
        *G<float>(fr + 0x1c0) = 6750.0f;
        *G<float>(fr + 0x1c4) = 130.0f;
        *G<float>(fr + 0x1c8) = 8170.0f;
        t17 = (u32)sub_303CA0(fr + 0xe8, fr + 0x1b4, fr + 0x1c0, 3, 2.5f, 8170.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2AF770(fr + 0xe8);
        f16 = 6750.0f;
        f20 = 8300.0f;
        r7 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t18;
        r14 = 0;
        f19 = 210.0f;
        r4 = ((t18 != 0) ? 0x4607f000 : r4);
        if (t18 != 0) {
        L_24f1dc:
            t19 = (u32)sub_2ED7D4(fr + 0xe8, 0, 0, r3, 0.0f, f1);
            t20 = (u32)sub_309330(r5 + 0x10);
            t21 = *G<u32>(t20 + 8);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r4 > (s32)t21) {
                t22 = (u32)sub_3084E0();
                r4 = 0;
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t22 <= 0) goto L_24f280;
            L_24f210:
                t23 = (u32)sub_2E8F8C(r6 + (((r4 << 3) - r4) << 2), 0, 0, r3, f18, f1);
                t24 = (u32)sub_300C6C(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f17, f18, 0, 0, f17);
                t25 = (u32)sub_3084E0();
                cnd_24f210 = t25 > ((r4 + 1) & 0xff);
                r0 = t25;
                r5 = r6 + (((r4 << 3) - r4) << 2);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = (r4 + 1) & 0xff;
                if (cnd_24f210) goto L_24f210;
            } else {
                t26 = (u32)sub_2F4CF8();
                t27 = (u32)sub_2AF770(fr + 0xe8);
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t27 != 0) goto L_24f1dc;
            }
        }
    L_24f280:
        t28 = (u32)sub_2AF770(fr + 0xe8);
        r0 = t28;
        r1 = 0;
        r14 = 0;
        r4 = ((t28 != 0) ? 0x460ca000 : r4);
        if (t28 != 0) {
        L_24f294:
            t29 = (u32)sub_2ED7D4(fr + 0xe8, 0, 0, r3, 0.0f, f1);
            t30 = (u32)sub_307DC4(fr + 0xe8);
            t31 = *G<u32>(t30 + 8);
            r0 = t31;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r4 > (s32)t31) {
                t32 = (u32)sub_2EDE0C(fr + 0xe8, 1, 0);
                t33 = (u32)sub_2EDDB4(fr + 0xe8, 0x32);
                t34 = (u32)sub_2EDDE8(fr + 0xe8, 0, 0, 0, 530.0f);
                r2 = 0;
                r1 = 0;
                r0 = t34;
                r3 = 0;
                r14 = 0;
                f0 = 530.0f;
            } else {
                t35 = (u32)sub_2F4CF8();
                t36 = (u32)sub_2AF770(fr + 0xe8);
                r0 = t36;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t36 != 0) goto L_24f294;
            }
        }
        t37 = (u32)sub_2EE858(fr + 0xe8, 0, 0, r3, 0.0f, f1);
        t38 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x18c) = f20;
        *G<float>(fr + 0x184) = f16;
        *G<float>(fr + 0x188) = f17;
        t40 = (u32)sub_2EF1FC(fr + 0x184, 3, 1);
        t41 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f17, 0, 0, 0.0f, 0.0f);
        t42 = (u32)sub_3084E0();
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f20 = ((t42 > 0) ? 0.10000000149011612f : f20);
        if (t42 > 0) {
        L_24f36c:
            t43 = (u32)sub_308CEC(r6 + (((r4 << 3) - r4) << 2), 0);
            t44 = (u32)sub_308C28(r6 + (((r4 << 3) - r4) << 2), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r7;
            t46 = (u32)sub_2EE7A0(r6 + (((r4 << 3) - r4) << 2), fr + 0x190, 0, 0, f20, 0.0f, *G<u32>(fr + 0));
            t47 = (u32)sub_3084E0();
            cnd_24f36c = t47 > ((r4 + 1) & 0xff);
            r0 = t47;
            r1 = 0;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24f36c) goto L_24f36c;
        }
        t48 = (u32)sub_2FD338(0x20b6, 0, 0, 0, 0.20000000298023224f, f1);
        t49 = (u32)sub_3084E0();
        r3 = 0;
        f20 = 0.20000000298023224f;
        r0 = t49;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = 0;
        if (t49 > 0) {
        L_24f3f4:
            t50 = (u32)sub_2E8F8C(r6 + (((r4 << 3) - r4) << 2), 0, 0, r3, f18, f1);
            t51 = (u32)sub_308C28(r6 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t53 = (u32)sub_2F9844(r6 + (((r4 << 3) - r4) << 2), 0x16, 2, 0, f18, f17, 0, 0, 0.0f, 0.0f);
            t54 = (u32)sub_2FE418(r6 + (((r4 << 3) - r4) << 2), 2, 0, 0, f17);
            t55 = (u32)sub_3084E0();
            cnd_24f3f4 = t55 > ((r4 + 1) & 0xff);
            r0 = t55;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24f3f4) goto L_24f3f4;
        }
        t56 = (u32)sub_308CEC(fr + 0x190, 0);
        t57 = (u32)sub_308C28(fr + 0x190, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t60 = (u32)sub_2EEF84(*G<u32>(fr + 0x194), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t61 = (u32)sub_2EDDE8(fr + 0xe8, 0, 0, 0, 510.0f);
        *G<float>(fr + 0x1a8) = f16;
        *G<float>(fr + 0x1ac) = 55.0f;
        *G<float>(fr + 0x1b0) = 8200.0f;
        *G<float>(fr + 0x184) = f16;
        *G<float>(fr + 0x188) = f19;
        *G<float>(fr + 0x18c) = 7350.0f;
        t62 = (u32)sub_304378(fr + 0xe8, fr + 0x184, fr + 0x1a8, 0x5b8c20);
        t63 = xr.r1;
        r1 = t63;
        r0 = t62;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_24f528;
    L_24f528:
        t64 = (u32)sub_2FD338(0x20b7, 0, 0, 0, f20, f1);
        t65 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t66 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t67 = (u32)sub_3084E0();
        r3 = 0;
        r0 = t67;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f16 = 0.5f;
        r4 = 0;
        if (t67 > 0) {
        L_24f574:
            t68 = (u32)sub_2FE418(r6 + (((r4 << 3) - r4) << 2), 6, 0, 0, f17);
            t69 = (u32)sub_3084E0();
            cnd_24f574 = t69 > ((r4 + 1) & 0xff);
            r0 = t69;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_24f574) goto L_24f574;
        }
        t70 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f17, 0, 0, f2, f3);
        t71 = (u32)sub_308CEC(fr + 0x190, 1);
        t72 = (u32)sub_308C28(fr + 0x190, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t75 = (u32)sub_2EEF84(*G<u32>(fr + 0x194), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t76 = (u32)sub_2EE344(fr + 0xe8);
        t77 = (u32)sub_2EDE0C(fr + 0xe8, 0, 0);
        t78 = (u32)sub_2EEFB4(1);
        t80 = (u32)sub_3049F8(0x75, 0);
        t81 = (u32)sub_303EEC(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t82 = (u32)sub_2EEF20(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t83 = (u32)sub_2EE220(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f);
        t84 = (u32)sub_309284(fr + 0x190, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t86 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t86;
        r14 = 0;
    }
    return r0;
}

// 0x24f67c: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x24f67c, u32, sub_24F67C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x14);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x14, 1);
    }
    return r0;
}

// 0x24f6a8: machine-generated draft
// not decompiled yet: sub_30804C, sub_321AB0
GFUNC(0x24f6a8, u32, sub_24F6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc2a8;
    t1 = (u32)sub_30804C(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x24f6c8: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x24f6c8, u32, sub_24F6C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x15);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x15;
        return sub_2E91F4(0x11, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x24f708: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x24f708, u32, sub_24F708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x24f70c: machine-generated draft
// not decompiled yet: sub_307F4C, sub_3085D8, sub_309358, sub_30A218
GFUNC(0x24f70c, u32, sub_24F70C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_30A218(0x16);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_309358(0x1c);
        t3 = (u32)sub_307F4C(r4 + 0x10, t2);
        *G<u32>(fr + 0) = 0x5b8c38;
        t5 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0x5b8c38;
        t7 = (u32)sub_3085D8(r4 + 0x10, 2, 2, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0x5b8c38;
        t9 = (u32)sub_3085D8(r4 + 0x10, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.0f;
        r5 = 0x5b8c38;
    }
    return r0;
}

// 0x24f7b0: machine-generated draft
// not decompiled yet: sub_2AF770, sub_2CD688, sub_2D5C7C, sub_2E5910, sub_2E66CC, sub_2E66E4, sub_2E6794, sub_2E8AA4, sub_2E8DB8, sub_2E8F8C, sub_2ED068, sub_2ED7D4, sub_2ED878, sub_2EDBA8, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEEC4, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F2ACC, sub_2F484C, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2F9D0C, sub_2FD338, sub_2FE418, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_3041C8, sub_3041FC, sub_304378, sub_304448, sub_3049F8, sub_3064A4, sub_30788C, sub_3078A0, sub_307DC4, sub_307DD0, sub_30804C, sub_3083BC, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x24f7b0, u32, sub_24F7B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t122{}, t124{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t140{}, t141{}, t142{}, t144{}, t145{}, t147{}, t149{}, t151{}, t152{}, t154{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t168{}, t17{}, t170{}, t171{}, t172{}, t174{}, t175{}, t176{}, t179{}, t18{}, t180{}, t181{}, t182{}, t184{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t202{}, t203{}, t206{}, t207{}, t208{}, t21{}, t210{}, t212{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t223{}, t224{}, t227{}, t228{}, t229{}, t23{}, t230{}, t232{}, t233{}, t234{}, t236{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t245{}, t246{}, t249{}, t25{}, t250{}, t252{}, t253{}, t254{}, t255{}, t256{}, t258{}, t26{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t269{}, t27{}, t272{}, t273{}, t274{}, t275{}, t277{}, t278{}, t280{}, t282{}, t283{}, t285{}, t286{}, t288{}, t289{}, t29{}, t290{}, t291{}, t293{}, t294{}, t296{}, t298{}, t299{}, t3{}, t30{}, t300{}, t303{}, t304{}, t306{}, t307{}, t308{}, t309{}, t31{}, t310{}, t312{}, t314{}, t316{}, t319{}, t32{}, t320{}, t321{}, t322{}, t323{}, t324{}, t326{}, t329{}, t33{}, t330{}, t331{}, t332{}, t333{}, t334{}, t336{}, t337{}, t338{}, t339{}, t34{}, t340{}, t341{}, t342{}, t343{}, t344{}, t345{}, t346{}, t347{}, t348{}, t349{}, t35{}, t350{}, t351{}, t354{}, t356{}, t357{}, t358{}, t359{}, t360{}, t361{}, t362{}, t363{}, t365{}, t366{}, t368{}, t370{}, t371{}, t373{}, t375{}, t376{}, t377{}, t378{}, t379{}, t381{}, t384{}, t385{}, t388{}, t389{}, t391{}, t392{}, t394{}, t396{}, t397{}, t398{}, t4{}, t400{}, t401{}, t404{}, t405{}, t407{}, t408{}, t409{}, t410{}, t411{}, t413{}, t414{}, t416{}, t418{}, t419{}, t421{}, t422{}, t424{}, t425{}, t426{}, t427{}, t428{}, t429{}, t430{}, t433{}, t434{}, t435{}, t436{}, t438{}, t439{}, t442{}, t444{}, t446{}, t447{}, t449{}, t450{}, t453{}, t454{}, t455{}, t456{}, t458{}, t459{}, t460{}, t461{}, t462{}, t463{}, t464{}, t465{}, t466{}, t469{}, t47{}, t470{}, t471{}, t473{}, t475{}, t476{}, t477{}, t479{}, t48{}, t480{}, t481{}, t482{}, t485{}, t486{}, t487{}, t489{}, t49{}, t490{}, t491{}, t492{}, t495{}, t497{}, t498{}, t499{}, t50{}, t500{}, t501{}, t502{}, t503{}, t504{}, t505{}, t506{}, t507{}, t509{}, t51{}, t511{}, t512{}, t514{}, t515{}, t518{}, t519{}, t52{}, t520{}, t521{}, t523{}, t524{}, t525{}, t526{}, t527{}, t528{}, t53{}, t530{}, t531{}, t532{}, t533{}, t534{}, t535{}, t536{}, t538{}, t540{}, t541{}, t542{}, t544{}, t545{}, t546{}, t549{}, t55{}, t550{}, t551{}, t554{}, t555{}, t557{}, t559{}, t56{}, t561{}, t562{}, t563{}, t565{}, t567{}, t568{}, t57{}, t570{}, t571{}, t574{}, t575{}, t576{}, t577{}, t578{}, t579{}, t58{}, t580{}, t581{}, t583{}, t584{}, t586{}, t588{}, t589{}, t590{}, t592{}, t593{}, t594{}, t597{}, t598{}, t599{}, t60{}, t600{}, t601{}, t602{}, t603{}, t604{}, t605{}, t606{}, t607{}, t608{}, t609{}, t611{}, t612{}, t614{}, t615{}, t618{}, t619{}, t62{}, t620{}, t621{}, t622{}, t625{}, t626{}, t627{}, t628{}, t63{}, t631{}, t632{}, t633{}, t634{}, t635{}, t636{}, t637{}, t64{}, t640{}, t641{}, t642{}, t643{}, t644{}, t645{}, t647{}, t648{}, t649{}, t65{}, t650{}, t651{}, t653{}, t654{}, t656{}, t657{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t108{}, t248{}, t302{}, t353{}, t387{}, t494{};
    bool cnd_24f97c{}, cnd_24fae4{}, cnd_24fd94{}, cnd_24fe1c{}, cnd_2500e0{}, cnd_250160{}, cnd_250240{}, cnd_250370{}, cnd_250594{}, cnd_250620{}, cnd_2506bc{}, cnd_250c2c{}, cnd_251258{}, cnd_2512c0{}, cnd_251354{}, cnd_2515a4{}, cnd_251668{}, cnd_251740{}, cnd_251850{}, cnd_251894{}, cnd_251988{}, cnd_251b7c{}, cnd_251bd0{};
    const Frame fr(592);   // 592 bytes of locals
    t1 = (u32)sub_30A218(0x16);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_309358(0x1a);
        t3 = (u32)sub_309340(fr + 0x1a8, t2);
        t4 = (u32)sub_309330(fr + 0x1a8);
        *G<u32>(fr + 0x84) = *G<u32>(t4);
        *G<u32>(fr + 0x88) = *G<u32>(t4 + 4);
        *G<u32>(fr + 0x8c) = *G<u32>(t4 + 8);
        *G<float>(fr + 0x170) = 7950.0f;
        *G<float>(fr + 0x174) = 0.0f;
        *G<float>(fr + 0x178) = 4800.0f;
        t8 = (u32)sub_307DD0(fr + 0x1a8, fr + 0x170);
        t9 = (u32)sub_3091B4(fr + 0x1a8, 0, 0, 0, 1.5707963705062866f);
        t10 = (u32)sub_2EDFBC(fr + 0x1a8, 1);
        *G<float>(fr + 0x170) = 8550.0f;
        *G<float>(fr + 0x174) = 0.0f;
        *G<float>(fr + 0x178) = 4800.0f;
        t11 = (u32)sub_307DD0(r4 + 0x10, fr + 0x170);
        t12 = (u32)sub_3091B4(r4 + 0x10, 0, 0, 0, 4.71238899230957f);
        t13 = (u32)sub_30921C(r4 + 0x10, 0x41, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_2EDFBC(r4 + 0x10, 1);
        t17 = (u32)sub_309358(0x1b);
        t18 = (u32)sub_30845C(fr + 0x188, t17, 0, 0, 0.0f);
        t19 = (u32)sub_309330(fr + 0x188);
        *G<float>(fr + 0x184) = 0.0f;
        *G<float>(fr + 0x17c) = -125.0f;
        *G<float>(fr + 0x180) = 200.0f;
        t20 = (u32)sub_31B9F4(fr + 0x84, fr + 0x17c, fr + 0x170);
        t21 = (u32)sub_307DD0(fr + 0x188, fr + 0x170);
        t22 = (u32)sub_3091B4(fr + 0x188, 0, 0, 0, 1.5707963705062866f);
        t23 = (u32)sub_2E6794(fr + 0x188, 4, 0, 0, 0.0f);
        t24 = (u32)sub_2F9844(fr + 0x188, 0x10, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2FE418(fr + 0x188, 5, 0, 0, 0.0f);
        t26 = (u32)sub_308CEC(fr + 0x188, 0);
        t27 = (u32)sub_308C28(fr + 0x188, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = (u32)sub_2D5C7C(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_2EDFBC(fr + 0x188, 1);
        t31 = (u32)sub_31F1A0(fr + 0x90, 0x308f64, 0x1c, 8);
        t32 = (u32)sub_3084E0();
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f20 = 0.0f;
        f16 = 4800.0f;
        f17 = 1.5707963705062866f;
        f21 = 1.0f;
        r5 = 0;
        r7 = fr + 0x90;
        if (t32 > 0) {
        L_24f97c:
            t33 = (u32)sub_2F086C(r5);
            t34 = (u32)sub_308710(r7 + (((r5 << 3) - r5) << 2), t33, 0, 0, f0);
            t35 = (u32)sub_3084E0();
            cnd_24f97c = t35 > ((r5 + 1) & 0xff);
            r0 = t35;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r5 = (r5 + 1) & 0xff;
            r3 = 0;
            if (cnd_24f97c) goto L_24f97c;
        }
        *G<u32>(fr + 0x6c) = *G<u32>(fr + 0x94);
        *G<u8>(fr + 0x70) = *G<u8>(fr + 0x98);
        *G<u8>(fr + 0x71) = *G<u8>(fr + 0x99);
        *G<u8>(fr + 0x72) = *G<u8>(fr + 0x9a);
        *G<u8>(fr + 0x73) = *G<u8>(fr + 0x9b);
        *G<u32>(fr + 0x74) = *G<u32>(fr + 0x9c);
        *G<u32>(fr + 0x78) = *G<u32>(fr + 0xa0);
        *G<u32>(fr + 0x7c) = *G<u32>(fr + 0xa4);
        *G<u32>(fr + 0x68) = 0x4c8280;
        *G<u8>(fr + 0x80) = *G<u8>(fr + 0xa8);
        *G<u16>(fr + 0x81) = *G<u16>(fr + 0xa9);
        *G<u8>(fr + 0x83) = *G<u8>(fr + 0xab);
        t47 = (u32)sub_2F2ACC(fr + 0x68);
        r0 = t47;
        r8 = 0;
        r14 = 0;
        f1 = f20;
        f0 = f21;
        r2 = 0;
        if (t47 != 0) {
            t48 = (u32)sub_2F9844(fr + 0x68, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t48;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t49 = (u32)sub_2F9844(fr + 0x68, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x17c) = 8250.0f;
        *G<float>(fr + 0x180) = f20;
        *G<float>(fr + 0x184) = 6100.0f;
        *G<u32>(fr + 0) = r8;
        t50 = (u32)sub_2F4C20(fr + 0x68, fr + 0x17c, 0, 0, f20, f20, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 1;
        t51 = (u32)sub_3064A4(fr + 0x68, 0, 0, 0, 3.1415927410125732f, 0.5f, *G<u32>(fr + 0));
        t52 = (u32)sub_2F4BA4(fr + 0x68);
        t53 = (u32)sub_2EEFB4(0);
        t55 = (u32)sub_3084E0();
        f17 = 8250.0f;
        r0 = t55;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        f18 = 0.5f;
        f19 = 3.1415927410125732f;
        r9 = 1;
        r5 = 1;
        if (t55 > 1) {
        L_24fae4:
            t56 = (u32)sub_2F9844(r7 + (((r5 << 3) - r5) << 2), 6, 0, r3, f21, f20, 0, 0, f2, f3);
            t57 = (u32)sub_3084E0();
            cnd_24fae4 = t57 > ((r5 + 1) & 0xff);
            r0 = t57;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24fae4) goto L_24fae4;
        }
        t58 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0x5b8c38;
        t60 = (u32)sub_3085D8(fr + 0x68, 2, 2, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t62 = (u32)sub_2F9844(fr + 0x68, 0x24, 0, 0, f21, f20, 0, 0, 0.0f, 0.0f);
        t63 = (u32)sub_2F5220(0, 0, 0, 0, f21);
        t64 = (u32)sub_2F9844(fr + 0x68, 1, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r9;
        t65 = (u32)sub_3064A4(fr + 0x68, 0, 0, 0, 0.0f, f18, *G<u32>(fr + 0));
        t66 = (u32)sub_304448(r4 + 0x28);
        t67 = (u32)sub_2EEA3C(r4 + 0x28, 0, 0, 0);
        t68 = (u32)sub_2EE8C4(r4 + 0x28, 2, 0, 0, 900.0f, f21);
        t69 = (u32)sub_2EE858(r4 + 0x28, 0, 0, 0, 0.0f, 0.0f);
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f29 = 0.699999988079071f;
        r10 = 0x5b8c38;
        goto L_24fc2c;
    L_24fc2c:
        t70 = (u32)sub_2EE83C(fr + 0x68, 1, r2, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
        t71 = (u32)sub_2F9844(fr + 0x68, 0x1f, 1, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        t72 = (u32)sub_2FD338(0x20e7, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t73 = (u32)sub_2EE83C(fr + 0x68, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        *G<u32>(fr + 0) = r9;
        t74 = (u32)sub_3064A4(fr + 0x68, 0, 0, 0, f19, f18, *G<u32>(fr + 0));
        *G<float>(fr + 0x170) = f17;
        *G<float>(fr + 0x174) = 50.0f;
        *G<float>(fr + 0x178) = 4650.0f;
        *G<float>(fr + 0x17c) = f17;
        *G<float>(fr + 0x180) = 420.0f;
        *G<float>(fr + 0x184) = 6150.0f;
        t75 = (u32)sub_303CA0(r4 + 0x28, fr + 0x17c, fr + 0x170, 3, 2.0f, 6150.0f, 0, 0, 0.0f, 0.0f);
        t76 = (u32)sub_2AF770(r4 + 0x28);
        f26 = 0.30000001192092896f;
        r1 = 0;
        r0 = t76;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f27 = 0.20000000298023224f;
        f22 = 50.0f;
        r5 = ((t76 != 0) ? 0x45cb2000 : r5);
        if (t76 != 0) {
        L_24fd00:
            t77 = (u32)sub_2ED7D4(r4 + 0x28, 0, 0, r3, 0.0f, f1);
            t78 = (u32)sub_307DC4(r4 + 0x28);
            t79 = *G<u32>(t78 + 8);
            r0 = t79;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r5 > (s32)t79) {
                t80 = (u32)sub_2EDE0C(r4 + 0x28, 1, 0);
                t81 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, 800.0f);
                t82 = (u32)sub_2EDDB4(r4 + 0x28, 0x32);
                r2 = 0;
                r1 = 0;
                r0 = t82;
                r3 = 0;
                r14 = 0;
                f0 = 800.0f;
            } else {
                t83 = (u32)sub_2F4CF8();
                t84 = (u32)sub_2AF770(r4 + 0x28);
                r0 = t84;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t84 != 0) goto L_24fd00;
            }
        }
        t85 = (u32)sub_2EE858(r4 + 0x28, 0, 0, r3, 0.0f, f1);
        t86 = (u32)sub_3084E0();
        r0 = t86;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        if (t86 > 0) {
        L_24fd94:
            t87 = (u32)sub_2E8F8C(r7 + (((r5 << 3) - r5) << 2), 0, 0, r3, f21, f1);
            t88 = (u32)sub_3084E0();
            cnd_24fd94 = t88 > ((r5 + 1) & 0xff);
            r0 = t88;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24fd94) goto L_24fd94;
        }
        *G<float>(fr + 0x17c) = f17;
        *G<float>(fr + 0x180) = f20;
        *G<float>(fr + 0x184) = 5200.0f;
        t89 = (u32)sub_2E5910(fr + 0x17c, 0, 3, 1, 3.0f, f20);
        t90 = (u32)sub_2EEFC8(1, 0, 0, 1, f21, f20, 0, 0, 0.0f, 0.0f);
        t91 = (u32)sub_3084E0();
        f23 = 5200.0f;
        r0 = t91;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r6 = 0;
        r5 = 0;
        if (t91 > 0) {
        L_24fe1c:
            t92 = (u32)sub_2F086C(r5);
            t95 = vcallx(t92, 3, r6, *G<u32>(*G<u32>(t92) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t96 = (u32)sub_3084E0();
            cnd_24fe1c = t96 > ((r5 + 1) & 0xff);
            r0 = t96;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_24fe1c) goto L_24fe1c;
        }
        t97 = (u32)sub_2FD338(0x20e8, 0, 0, 0, f27, f1);
        *G<float>(fr + 0x34) = 9100.0f;
        *G<float>(fr + 0x38) = 400.0f;
        *G<float>(fr + 0x3c) = 4750.0f;
        *G<float>(fr + 0x40) = f17;
        *G<float>(fr + 0x44) = 225.0f;
        *G<float>(fr + 0x48) = 4750.0f;
        t98 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, 700.0f);
        t99 = (u32)sub_304378(r4 + 0x28, fr + 0x34, fr + 0x40, 0x5b8c20);
        t101 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t103 = (u32)sub_308CEC(r4 + 0x10, 0);
        t104 = (u32)sub_2F484C(0x104, 0, 0, 0, 0.75f, 0.0f, 0, 0, 0.0f, 0.0f);
        t105 = (u32)sub_2E6794(fr + 0x1a8, 0x41, 0, 0, 0.0f);
        t106 = (u32)sub_30921C(fr + 0x1a8, 0x47, 0, 0, f21, f20, 0, 0, 0.0f, 0.0f);
        t108 = xr.s1;
        t109 = (u32)sub_2FD338(0x20e9, 0, 0, 0, 0.20000000298023224f, t108);
        *G<float>(fr + 0x170) = 8250.0f;
        *G<float>(fr + 0x174) = 250.0f;
        *G<float>(fr + 0x178) = 4565.0f;
        *G<float>(fr + 0x17c) = 8935.0f;
        *G<float>(fr + 0x180) = 400.0f;
        *G<float>(fr + 0x184) = 4565.0f;
        t110 = (u32)sub_303CA0(r4 + 0x28, fr + 0x17c, fr + 0x170, 2, f21, 8935.0f, 0, 0, 400.0f, 0.0f);
        t111 = (u32)sub_2EE858(r4 + 0x28, 0, 0, 0, 0.0f, 0.0f);
        t112 = (u32)sub_309330(fr + 0x188);
        t113 = (u32)sub_3078A0(r4 + 0x164, t112);
        t114 = (u32)sub_308C28(r4 + 0x164, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t116 = (u32)sub_30788C(r4 + 0x164, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t117 = (u32)sub_303FB4(0xcf, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t119 = (u32)sub_2F9778(r4 + 0x164, 0x3e);
        t120 = (u32)sub_2F9844(fr + 0x188, 0xc, 1, 0, f21, f20, 0, 0, 0.0f, 0.0f);
        t121 = (u32)sub_2FE418(fr + 0x188, 3, 0, 0, f20);
        t122 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        f0 = f29;
        r3 = 1;
        r0 = t122;
        r2 = 4;
        r1 = 2;
        r14 = 0;
        f24 = 400.0f;
        f19 = 4750.0f;
        f30 = 700.0f;
        r5 = 0;
        f25 = 250.0f;
        goto L_250054;
    L_250054:
        *G<u32>(fr + 0) = r10;
        t124 = (u32)sub_3085D8(fr + 0x188, r1, r2, r3, f0, f1, *G<u32>(fr + 0));
        t126 = (u32)sub_2F9778(fr + 0x188, 2);
        t127 = (u32)sub_2E6794(fr + 0x188, 4, 0, 0, 0.0f);
        t128 = (u32)sub_2F9844(fr + 0x188, 0x1f, 1, 0, f21, f20, 0, 0, 0.0f, 0.0f);
        t129 = (u32)sub_2FD338(0x20ea, 0, 0, 0, 0.20000000298023224f, 0.0f);
        *G<float>(fr + 4) = 8250.0f;
        *G<float>(fr + 8) = 255.0f;
        *G<float>(fr + 0xc) = 4350.0f;
        *G<float>(fr + 0x10) = 8250.0f;
        *G<float>(fr + 0x14) = f22;
        *G<float>(fr + 0x18) = f23;
        t130 = (u32)sub_3084E0();
        r0 = t130;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 8250.0f;
        f1 = 255.0f;
        f2 = 4350.0f;
        f23 = ((t130 > 0) ? -500.0f : f23);
        f28 = ((t130 > 0) ? 0.10000000149011612f : f28);
        if (t130 > 0) {
        L_2500e0:
            t131 = (u32)sub_309330(fr + 0x68);
            *G<float>(fr + 0x1cc) = f20;
            *G<float>(fr + 0x1d0) = f20;
            *G<float>(fr + 0x1d4) = f23;
            t132 = (u32)sub_31B9F4(t131, fr + 0x1cc, fr + 0x1dc);
            *G<u32>(fr + 0) = r8;
            t133 = (u32)sub_2EE70C(r7 + (((r5 << 3) - r5) << 2), fr + 0x1dc, 0, 0, f28, 0.0f, *G<u32>(fr + 0));
            t134 = (u32)sub_3084E0();
            cnd_2500e0 = t134 > ((r5 + 1) & 0xff);
            r6 = fr + 0x1dc;
            r0 = t134;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_2500e0) goto L_2500e0;
        }
        t135 = (u32)sub_2F4BA4(fr + 0x68);
        t136 = (u32)sub_3084E0();
        r0 = t136;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 1;
        r5 = 0;
        if (t136 > 0) {
        L_250160:
            t137 = (u32)sub_2F086C(r5);
            t140 = vcallx(t137, 3, r6, *G<u32>(*G<u32>(t137) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
            t141 = (u32)sub_3084E0();
            cnd_250160 = t141 > ((r5 + 1) & 0xff);
            r0 = t141;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_250160) goto L_250160;
        }
        t142 = (u32)sub_308C28(fr + 0x188, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t144 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, 550.0f);
        t145 = (u32)sub_304378(r4 + 0x28, fr + 4, fr + 0x10, 0x5b8c20);
        t147 = (u32)sub_308C28(fr + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t149 = (u32)sub_308CEC(fr + 0x1a8, 0);
        t151 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t152 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r10;
        t154 = (u32)sub_3085D8(fr + 0x68, 2, 0, 1, f21, 0.0f, *G<u32>(fr + 0));
        t156 = (u32)sub_2F5220(0, 0, 0, 0, f21);
        t157 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t157;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0x1a8;
        r5 = 0;
        if (t157 > 0) {
        L_250240:
            t158 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 2, 0, 0, f20);
            t159 = (u32)sub_2E6794(r7 + (((r5 << 3) - r5) << 2), 1, 0, 0, 0.0f);
            t160 = (u32)sub_3084E0();
            cnd_250240 = t160 > ((r5 + 1) & 0xff);
            r0 = t160;
            r6 = r7 + (((r5 << 3) - r5) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_250240) goto L_250240;
        }
        t161 = (u32)sub_2F9844(fr + 0x68, 0x1f, 1, r3, f21, f20, 0, 0, f2, f3);
        t162 = (u32)sub_2FD338(0x20eb, 0, 0, 0, f27, 0.0f);
        *G<float>(fr + 0x1c) = 8000.0f;
        *G<float>(fr + 0x30) = f19;
        *G<float>(fr + 0x20) = 450.0f;
        *G<float>(fr + 0x24) = 5850.0f;
        *G<float>(fr + 0x28) = 8000.0f;
        *G<float>(fr + 0x2c) = 150.0f;
        t163 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, f30);
        t164 = (u32)sub_304378(r4 + 0x28, fr + 0x1c, fr + 0x28, 0x5b8c20);
        t166 = (u32)sub_308C28(fr + 0x1a8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t168 = (u32)sub_308CEC(fr + 0x1a8, 1);
        t170 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t171 = (u32)sub_308CEC(fr + 0x188, 0);
        t172 = (u32)sub_308C28(fr + 0x188, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t174 = (u32)sub_2D5C7C(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t175 = (u32)sub_3084E0();
        f23 = f20;
        f28 = f21;
        r2 = 0;
        r1 = 0;
        r0 = t175;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r6 = 0;
        f20 = 8000.0f;
        f21 = 150.0f;
        if (t175 > 0) {
        L_250370:
            t176 = (u32)sub_2F086C(r5);
            t179 = vcallx(t176, 3, r6, *G<u32>(*G<u32>(t176) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t180 = (u32)sub_3084E0();
            cnd_250370 = t180 > ((r5 + 1) & 0xff);
            r0 = t180;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_250370) goto L_250370;
        }
        t181 = (u32)sub_2FE418(fr + 0x188, 5, 0, 0, f23);
        t182 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r10;
        t184 = (u32)sub_3085D8(fr + 0x1a8, 2, 2, 1, f29, 0.0f, *G<u32>(fr + 0));
        t186 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        *G<u32>(fr + 0) = r9;
        t187 = (u32)sub_3064A4(fr + 0x1a8, 0, 0, 0, f23, 0.30000001192092896f, *G<u32>(fr + 0));
        t188 = (u32)sub_2FD338(0x20ec, 0, 0, 0, f27, 0.0f);
        t189 = (u32)sub_2FE4F4(fr + 0x1a8, 0, 0, 0, f23, 0.800000011920929f, 0, 0, f23);
        f0 = f23;
        r1 = 0;
        r0 = t189;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = 0.5f;
        f31 = f29;
        f19 = f27;
        goto L_2504a0;
    L_2504a0:
        *G<u32>(fr + 0) = r9;
        t190 = (u32)sub_3064A4(fr + 0x188, r1, r2, r3, f0, f1, *G<u32>(fr + 0));
        t191 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, 500.0f);
        *G<float>(fr + 0x170) = 8130.0f;
        *G<float>(fr + 0x174) = f22;
        *G<float>(fr + 0x178) = 3850.0f;
        *G<float>(fr + 0x17c) = 8130.0f;
        *G<float>(fr + 0x180) = 350.0f;
        *G<float>(fr + 0x184) = 5150.0f;
        t192 = (u32)sub_303CA0(r4 + 0x28, fr + 0x17c, fr + 0x170, 2, 1.5f, 350.0f, 0, 0, 5150.0f, 0.0f);
        t193 = (u32)sub_2EE858(r4 + 0x28, 0, 0, 0, 0.0f, 0.0f);
        t194 = (u32)sub_2FE418(fr + 0x188, 3, 0, 0, f23);
        t195 = (u32)sub_2E6794(fr + 0x188, 4, 0, 0, 0.0f);
        t196 = (u32)sub_2F9844(fr + 0x188, 0x1f, 1, 0, f28, f23, 0, 0, 0.0f, 0.0f);
        t197 = (u32)sub_2FD338(0x20ed, 0, 0, 0, f19, 0.0f);
        t198 = (u32)sub_3041C8(fr + 0x1a8, 0, 0, 0, f28, 0.0f);
        t199 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, 550.0f);
        t200 = (u32)sub_304378(r4 + 0x28, fr + 4, fr + 0x10, 0x5b8c20);
        t202 = (u32)sub_3084E0();
        r0 = t202;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = f28;
        f29 = 550.0f;
        r6 = 1;
        r5 = 0;
        if (t202 > 0) {
        L_250594:
            t203 = (u32)sub_2F086C(r5);
            t206 = vcallx(t203, 3, r6, *G<u32>(*G<u32>(t203) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t207 = (u32)sub_3084E0();
            cnd_250594 = t207 > ((r5 + 1) & 0xff);
            r0 = t207;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_250594) goto L_250594;
        }
        t208 = (u32)sub_308C28(fr + 0x188, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t210 = (u32)sub_308C28(fr + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t212 = (u32)sub_308CEC(fr + 0x1a8, 0);
        t214 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t215 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t215;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r6 = 0;
        if (t215 > 0) {
        L_250620:
            t216 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 6, 0, 0, f23);
            t217 = (u32)sub_3084E0();
            cnd_250620 = t217 > ((r5 + 1) & 0xff);
            r0 = t217;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_250620) goto L_250620;
        }
        t218 = (u32)sub_2F9844(fr + 0x68, 0x23, 0, r3, f18, f23, 0, 0, f2, f3);
        t219 = (u32)sub_2FD338(0x20ee, 0, 0, 0, f19, 0.0f);
        t220 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, f30);
        t221 = (u32)sub_304378(r4 + 0x28, fr + 0x1c, fr + 0x28, 0x5b8c20);
        t223 = (u32)sub_3084E0();
        r2 = 0;
        r1 = 0;
        r0 = t223;
        r3 = 0;
        r14 = 0;
        f26 = f19;
        f28 = f30;
        r6 = 0;
        r5 = 0;
        if (t223 > 0) {
        L_2506bc:
            t224 = (u32)sub_2F086C(r5);
            t227 = vcallx(t224, 3, r6, *G<u32>(*G<u32>(t224) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t228 = (u32)sub_3084E0();
            cnd_2506bc = t228 > ((r5 + 1) & 0xff);
            r0 = t228;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_2506bc) goto L_2506bc;
        }
        t229 = (u32)sub_308CEC(fr + 0x188, 0);
        t230 = (u32)sub_308C28(fr + 0x188, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t232 = (u32)sub_2D5C7C(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t233 = (u32)sub_2FE418(fr + 0x188, 5, 0, 0, f23);
        t234 = (u32)sub_308C28(fr + 0x1a8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t236 = (u32)sub_308CEC(fr + 0x1a8, 1);
        t238 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t239 = (u32)sub_2FD338(0x20ef, 0, 0, 0, f26, 0.0f);
        t240 = (u32)sub_2F484C(0x16f, 0, 0, 0, 0.75f, 0.0f, 0, 0, 0.0f, 0.0f);
        t241 = (u32)sub_2E66CC(fr + 0x1a8);
        t242 = (u32)sub_30921C(fr + 0x1a8, 0x47, 0, 0, f18, f23, 0, 0, 0.0f, 0.0f);
        t245 = (u32)sub_2F9778(fr + 0x1a8, 2);
        t246 = (u32)sub_30921C(fr + 0x1a8, 0x41, 0, 0, f18, f23, 0, 0, 0.0f, 0.0f);
        t248 = xr.s1;
        t249 = (u32)sub_30788C(r4 + 0x164, 0, 0, 0, 0.0f, t248, 0, 0, 0.0f, 0.0f);
        t250 = (u32)sub_303FB4(0xcf, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t252 = (u32)sub_2F9778(r4 + 0x164, 0x3e);
        t253 = (u32)sub_2E6794(fr + 0x188, 0x10, 0, 0, 0.0f);
        t254 = (u32)sub_2F9844(fr + 0x188, 0xc, 1, 0, f18, f23, 0, 0, 0.0f, 0.0f);
        t255 = (u32)sub_2FE418(fr + 0x188, 3, 0, 0, f23);
        t256 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r10;
        t258 = (u32)sub_3085D8(fr + 0x188, 2, 0, 1, f31, 0.0f, *G<u32>(fr + 0));
        t260 = (u32)sub_2FD338(0x20f0, 0, 0, 0, f26, 0.0f);
        t261 = (u32)sub_2FD338(0x20f1, 0, 0, 0, f26, 0.0f);
        r1 = 0;
        r0 = fr + 0x1a8;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = fr + 0x17c;
        r6 = 1;
        f22 = f18;
        f18 = f31;
        goto L_2508bc;
    L_2508bc:
        t262 = (u32)sub_309330(r0);
        *G<float>(fr + 0x170) = f23;
        *G<float>(fr + 0x174) = f21;
        *G<float>(fr + 0x178) = 30.0f;
        t263 = (u32)sub_31B9F4(t262, fr + 0x170, r5);
        t264 = (u32)sub_3078A0(r4 + 0xc4, fr + 0x17c);
        t265 = (u32)sub_3041FC(r4 + 0xc4, 0, 0, 0, 2.0f);
        t266 = (u32)sub_30788C(r4 + 0xc4, 0, 0, 0, 2.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t267 = (u32)sub_303FB4(0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t269 = (u32)sub_30921C(fr + 0x1a8, 0x49, 0, 0, f22, f23, 0, 0, 0.0f, 0.0f);
        t272 = (u32)sub_2E8DB8(r4 + 0x28, 3, 0, 0, 30.0f, 0.25f);
        t273 = (u32)sub_2EE858(r4 + 0x28, 0, 0, 0, 0.0f, 0.0f);
        t274 = (u32)sub_2ED068(r4 + 0xc4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x4c) = 7580.0f;
        *G<float>(fr + 0x50) = f24;
        *G<float>(fr + 0x54) = f16;
        *G<float>(fr + 0x58) = f20;
        *G<float>(fr + 0x5c) = 280.0f;
        *G<float>(fr + 0x60) = f16;
        t275 = (u32)sub_308C28(r4 + 0x10, 1, 0, 0, 280.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t277 = (u32)sub_308CEC(r4 + 0x10, 1);
        t278 = (u32)sub_308C28(fr + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t280 = (u32)sub_308CEC(fr + 0x1a8, 0);
        t282 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t283 = (u32)sub_308C28(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t285 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, 400.0f);
        t286 = (u32)sub_304378(r4 + 0x28, fr + 0x4c, fr + 0x58, 0x5b8c20);
        *G<float>(fr + 0x178) = f16;
        *G<float>(fr + 0x170) = 8000.0f;
        *G<float>(fr + 0x174) = 330.0f;
        *G<float>(fr + 0x17c) = 7900.0f;
        *G<float>(fr + 0x180) = 361.0f;
        *G<float>(fr + 0x184) = f16;
        t288 = (u32)sub_303CA0(r4 + 0x28, fr + 0x17c, fr + 0x170, 1, 0.30000001192092896f, 7900.0f, 0, 0, 0.0f, 0.0f);
        t289 = (u32)sub_2EE858(r4 + 0x28, 0, 0, 0, 0.0f, 0.0f);
        t290 = (u32)sub_2FD338(0x20f2, 0, 0, 0, f26, 0.0f);
        t291 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t293 = (u32)sub_308CEC(r4 + 0x10, 0);
        t294 = (u32)sub_308C28(fr + 0x1a8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t296 = (u32)sub_308CEC(fr + 0x1a8, 1);
        t298 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t299 = (u32)sub_3091B4(fr + 0x1a8, 0, 0, 0, 1.5707963705062866f);
        t300 = (u32)sub_30921C(fr + 0x1a8, 0x41, 0, 0, f22, f23, 0, 0, 0.0f, 0.0f);
        t302 = xr.s1;
        t303 = (u32)sub_308CEC(fr + 0x188, 0);
        t304 = (u32)sub_308C28(fr + 0x188, 1, 0, 0, 0.0f, t302, 0, 0, 0.0f, 0.0f);
        t306 = (u32)sub_2D5C7C(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t307 = (u32)sub_2FE418(fr + 0x188, 3, 0, 0, f23);
        t308 = (u32)sub_3091B4(fr + 0x188, 0, 0, 0, 1.5707963705062866f);
        t309 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, f28);
        t310 = (u32)sub_304378(r4 + 0x28, fr + 0x34, fr + 0x40, 0x5b8c20);
        t312 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r10;
        t314 = (u32)sub_3085D8(fr + 0x1a8, 2, 4, 1, f18, 0.0f, *G<u32>(fr + 0));
        t316 = (u32)sub_2FD338(0x20f3, 0, 0, 0, f26, 0.0f);
        *G<u16>(fr + 0x64) = r8;
        t319 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(fr + 0x1ac) + 0x10), 0x250cd8, fr + 0x64, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t320 = xr.r1;
        r0 = t319;
        r14 = 0;
        r1 = t320;
        r2 = 0;
        r3 = 0;
        f31 = 2.0f;
        r5 = fr + 0x1a8;
        r6 = 1;
        f27 = 0.30000001192092896f;
        if (t319 != 0) {
            t321 = *G<u32>(r4 + 0x188);
            t322 = *G<u32>(fr + 0x1ac);
            t323 = *G<u32>(t321 + 0x10);
            t324 = *G<u32>(t322 + 0x10);
            t326 = (u32)sub_2F9D0C(t324, t323, 1, *G<u16>(fr + 0x64));
            r0 = t326;
            r5 = t321;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
        t329 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(fr + 0x1ac) + 0x10), 0x250ce0, fr + 0x64, r3, f0, f1, 0, 0, f2, f3);
        t330 = xr.r1;
        r0 = t329;
        r2 = 0;
        r1 = t330;
        r3 = 0;
        r14 = 0;
        if (t329 != 0) {
            t331 = *G<u32>(r4 + 0x1c8);
            t332 = *G<u32>(fr + 0x1ac);
            t333 = *G<u32>(t331 + 0x10);
            t334 = *G<u32>(t332 + 0x10);
            t336 = (u32)sub_2F9D0C(t334, t333, 1, *G<u16>(fr + 0x64));
            r0 = t336;
            r5 = t331;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
        r5 = 0;
    L_250c2c:
        t337 = (u32)sub_308C28((r4 + (r5 << 5)) + 0x184, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t338 = xr.r1;
        cnd_250c2c = ((r5 + 1) & 0xff) < 4;
        r1 = t338;
        r0 = r5 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_250c2c) goto L_250c2c;
        t339 = (u32)sub_309330(fr + 0x1a8);
        t340 = (u32)sub_3078A0(r4 + 0x184, t339);
        t341 = (u32)sub_309330(fr + 0x1a8);
        t342 = (u32)sub_3078A0(r4 + 0x1c4, t341);
        t343 = (u32)sub_309330(fr + 0x1a8);
        *G<float>(fr + 0x170) = 500.0f;
        *G<float>(fr + 0x174) = f23;
        *G<float>(fr + 0x178) = f23;
        r0 = t343;
        r14 = 0;
        r1 = fr + 0x170;
        r2 = fr + 0x17c;
        r3 = 0;
        r5 = fr + 0x17c;
        f19 = 500.0f;
        goto L_250cec;
    L_250cec:
        t344 = (u32)sub_31B9F4(r0, r1, r2);
        t345 = (u32)sub_3078A0(r4 + 0x1a4, fr + 0x17c);
        t346 = (u32)sub_309330(fr + 0x1a8);
        *G<float>(fr + 0x170) = f19;
        *G<float>(fr + 0x174) = f23;
        *G<float>(fr + 0x178) = f23;
        t347 = (u32)sub_31B9F4(t346, fr + 0x170, fr + 0x17c);
        t348 = (u32)sub_3078A0(r4 + 0x1e4, fr + 0x17c);
        t349 = (u32)sub_30788C(r4 + 0x184, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t350 = (u32)sub_30788C(r4 + 0x1c4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t351 = (u32)sub_30921C(fr + 0x1a8, 0x46, 0, 0, f22, f23, 0, 0, 0.0f, 0.0f);
        t353 = xr.s1;
        t354 = (u32)sub_303FB4(0x170, 0, 0, 0, 0.0f, t353, 0, 0, 0.0f, 0.0f);
        t356 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, f19);
        *G<float>(fr + 0x170) = f17;
        *G<float>(fr + 0x174) = 275.0f;
        *G<float>(fr + 0x178) = f16;
        *G<float>(fr + 0x17c) = 8800.0f;
        *G<float>(fr + 0x180) = 480.0f;
        *G<float>(fr + 0x184) = 4800.0f;
        t357 = (u32)sub_303CA0(r4 + 0x28, fr + 0x17c, fr + 0x170, 0, f27, 480.0f, 0, 0, 4800.0f, 0.0f);
        t358 = (u32)sub_2EE858(r4 + 0x28, 0, 0, 0, 0.0f, 0.0f);
        t359 = (u32)sub_2F5220(0, 0, 0, 0, f26);
        t360 = (u32)sub_30788C(r4 + 0x1a4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t361 = (u32)sub_30788C(r4 + 0x1e4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t362 = (u32)sub_2F9778(fr + 0x1a8, 2);
        t363 = (u32)sub_308C28(r4 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t365 = (u32)sub_308CEC(r4 + 0x10, 1);
        t366 = (u32)sub_308C28(fr + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t368 = (u32)sub_308CEC(fr + 0x1a8, 0);
        t370 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t371 = (u32)sub_308C28(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x170) = f20;
        *G<float>(fr + 0x174) = 290.0f;
        *G<float>(fr + 0x178) = 4800.0f;
        *G<float>(fr + 0x184) = 4800.0f;
        *G<float>(fr + 0x17c) = 7815.0f;
        *G<float>(fr + 0x180) = 344.0f;
        t373 = (u32)sub_304378(r4 + 0x28, fr + 0x17c, fr + 0x170, 0x5b8c20);
        t375 = (u32)sub_309330(r4 + 0x10);
        t376 = (u32)sub_3078A0(r4 + 0xe4, t375);
        t377 = (u32)sub_3041FC(r4 + 0xe4, 0, 0, 0, f31);
        t378 = (u32)sub_30788C(r4 + 0xe4, 0, 0, 0, f31, 0.0f, 0, 0, 0.0f, 0.0f);
        t379 = (u32)sub_303FB4(0xfc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t381 = (u32)sub_30921C(r4 + 0x10, 0x4a, 0, 0, f22, f23, 0, 0, 0.0f, 0.0f);
        t384 = (u32)sub_2F9778(r4 + 0x10, 0x3e);
        t385 = (u32)sub_30921C(r4 + 0x10, 0x42, 0, 0, f22, f23, 0, 0, 0.0f, 0.0f);
        t387 = xr.s1;
        t388 = (u32)sub_2FD338(0x20f4, 0, 0, 0, f26, t387);
        t389 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t391 = (u32)sub_308CEC(r4 + 0x10, 0);
        t392 = (u32)sub_308C28(fr + 0x1a8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t394 = (u32)sub_308CEC(fr + 0x1a8, 1);
        t396 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t397 = (u32)sub_308CEC(fr + 0x188, 0);
        t398 = (u32)sub_308C28(fr + 0x188, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t400 = (u32)sub_2D5C7C(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t401 = (u32)sub_30921C(fr + 0x1a8, 0x41, 0, 0, f22, f23, 0, 0, 0.0f, 0.0f);
        t404 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, 300.0f);
        *G<float>(fr + 0x170) = f17;
        *G<float>(fr + 0x174) = f25;
        *G<float>(fr + 0x178) = 4550.0f;
        *G<float>(fr + 0x17c) = 8675.0f;
        *G<float>(fr + 0x180) = 385.0f;
        *G<float>(fr + 0x184) = 4550.0f;
        t405 = (u32)sub_304378(r4 + 0x28, fr + 0x17c, fr + 0x170, 0x5b8c20);
        t407 = (u32)sub_2FE418(fr + 0x188, 3, 0, 0, f23);
        t408 = (u32)sub_2E6794(fr + 0x188, 4, 0, 0, 0.0f);
        t409 = (u32)sub_2F9844(fr + 0x188, 0x1f, 1, 0, f22, f23, 0, 0, 0.0f, 0.0f);
        t410 = (u32)sub_2FD338(0x20f5, 0, 0, 0, f26, 0.0f);
        t411 = (u32)sub_308C28(r4 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t413 = (u32)sub_308CEC(r4 + 0x10, 1);
        t414 = (u32)sub_308C28(fr + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t416 = (u32)sub_308CEC(fr + 0x1a8, 0);
        t418 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t419 = (u32)sub_308C28(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t421 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, f24);
        *G<float>(fr + 0x170) = f20;
        *G<float>(fr + 0x174) = 290.0f;
        *G<float>(fr + 0x178) = 4800.0f;
        *G<float>(fr + 0x184) = 4800.0f;
        *G<float>(fr + 0x17c) = 7815.0f;
        *G<float>(fr + 0x180) = 344.0f;
        t422 = (u32)sub_304378(r4 + 0x28, fr + 0x17c, fr + 0x170, 0x5b8c20);
        t424 = (u32)sub_2FD338(0x20f6, 0, 0, 0, f26, 0.0f);
        t425 = (u32)sub_2CD688(r4 + 0xe4);
        t426 = (u32)sub_309330(r4 + 0x10);
        t427 = (u32)sub_3078A0(r4 + 0x124, t426);
        t428 = (u32)sub_30788C(r4 + 0x124, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t429 = (u32)sub_303FB4(0x91, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t430 = xr.r1;
        r14 = 0;
        r0 = t429;
        f0 = f23;
        r1 = t430;
        r2 = 0;
        r3 = 0;
        r5 = 0x540914;
        f21 = f22;
        f30 = f27;
        f16 = f26;
        r6 = fr + 0x1a8;
        f22 = 290.0f;
        f26 = 7815.0f;
        f27 = 344.0f;
        goto L_25117c;
    L_25117c:
        *G<u8>(*G<u32>(*G<u32>(r5) + 0xc) + 0x14) = r8;
        t433 = (u32)sub_2FE4F4(r4 + 0x10, 0, 0, 0, f0, 1.5f, 0, 0, f0);
        *G<u32>(fr + 0) = r8;
        t434 = (u32)sub_2EEEC4(r4 + 0x10, 0x5b8c38, 0, 0, 1.5f, 0.0f, *G<u32>(fr + 0));
        t435 = (u32)sub_2F4BA4(r4 + 0x10);
        t436 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t438 = (u32)sub_308CEC(r4 + 0x10, 0);
        t439 = (u32)sub_2EDFBC(r4 + 0x10, 0);
        *G<u8>(*G<u32>(*G<u32>(r5) + 0xc) + 0x14) = r9;
        t442 = (u32)sub_308C28(fr + 0x1a8, r8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t444 = (u32)sub_308CEC(fr + 0x1a8, r8);
        t446 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), r8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t447 = (u32)sub_308C28(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t449 = (u32)sub_3084E0();
        r0 = t449;
        f17 = 1.5f;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = 0;
        r6 = 1;
        if (t449 > 0) {
        L_251258:
            t450 = (u32)sub_2F086C(r5);
            t453 = vcallx(t450, 3, r6, *G<u32>(*G<u32>(t450) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t454 = (u32)sub_3084E0();
            cnd_251258 = t454 > ((r5 + 1) & 0xff);
            r0 = t454;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_251258) goto L_251258;
        }
        t455 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, f29);
        t456 = (u32)sub_304378(r4 + 0x28, fr + 4, fr + 0x10, 0x5b8c20);
        t458 = (u32)sub_3084E0();
        r0 = t458;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r5 = 0;
        if (t458 > 0) {
        L_2512c0:
            t459 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 3, 0, 0, f23);
            t460 = (u32)sub_2E6794(r7 + (((r5 << 3) - r5) << 2), 1, 0, 0, 0.0f);
            t461 = (u32)sub_3084E0();
            cnd_2512c0 = t461 > ((r5 + 1) & 0xff);
            r0 = t461;
            r6 = r7 + (((r5 << 3) - r5) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_2512c0) goto L_2512c0;
        }
        t462 = (u32)sub_2E6794(fr + 0x68, 1, 0, 0, f0);
        t463 = (u32)sub_2EEFC8(0x1f, 1, 0, 1, f21, f23, 0, 0, f2, f3);
        t464 = (u32)sub_2FD338(0x20f7, 0, 0, 0, f16, 0.0f);
        t465 = (u32)sub_3084E0();
        r1 = 0;
        r0 = t465;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r6 = 0;
        r5 = 0;
        if (t465 > 0) {
        L_251354:
            t466 = (u32)sub_2F086C(r5);
            t469 = vcallx(t466, 3, r6, *G<u32>(*G<u32>(t466) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t470 = (u32)sub_3084E0();
            cnd_251354 = t470 > ((r5 + 1) & 0xff);
            r0 = t470;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_251354) goto L_251354;
        }
        t471 = (u32)sub_308C28(fr + 0x1a8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t473 = (u32)sub_308CEC(fr + 0x1a8, 1);
        t475 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t476 = (u32)sub_308CEC(fr + 0x188, 0);
        t477 = (u32)sub_308C28(fr + 0x188, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t479 = (u32)sub_2D5C7C(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t480 = (u32)sub_3091B4(fr + 0x188, 0, 0, 0, f23);
        t481 = (u32)sub_3091B4(fr + 0x1a8, 0, 0, 0, f23);
        t482 = (u32)sub_30921C(fr + 0x1a8, 0x41, 0, 0, f21, f23, 0, 0, 0.0f, 0.0f);
        t485 = (u32)sub_2F9844(fr + 0x188, 0x10, 0, 0, f21, f23, 0, 0, 0.0f, 0.0f);
        t486 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, f28);
        t487 = (u32)sub_304378(r4 + 0x28, fr + 0x1c, fr + 0x28, 0x5b8c20);
        t489 = (u32)sub_2FD338(0x20f8, 0, 0, 0, f16, 0.0f);
        t490 = (u32)sub_30788C(r4 + 0x184, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t491 = (u32)sub_30788C(r4 + 0x1c4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t492 = (u32)sub_30921C(fr + 0x1a8, 0x46, 0, 0, f21, f23, 0, 0, 0.0f, 0.0f);
        t494 = xr.s1;
        t495 = (u32)sub_303FB4(0x170, 0, 0, 0, 0.0f, t494, 0, 0, 0.0f, 0.0f);
        t497 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t498 = (u32)sub_309330(fr + 0x1a8);
        *G<float>(fr + 0x170) = f23;
        *G<float>(fr + 0x174) = f23;
        *G<float>(fr + 0x178) = f19;
        t499 = (u32)sub_31B9F4(t498, fr + 0x170, fr + 0x17c);
        t500 = (u32)sub_3078A0(r4 + 0x1a4, fr + 0x17c);
        t501 = (u32)sub_309330(fr + 0x1a8);
        *G<float>(fr + 0x170) = f23;
        *G<float>(fr + 0x174) = f23;
        *G<float>(fr + 0x178) = f19;
        t502 = (u32)sub_31B9F4(t501, fr + 0x170, fr + 0x17c);
        t503 = (u32)sub_3078A0(r4 + 0x1e4, fr + 0x17c);
        t504 = (u32)sub_30788C(r4 + 0x1a4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t505 = (u32)sub_30788C(r4 + 0x1e4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t506 = (u32)sub_2F9778(fr + 0x1a8, 2);
        t507 = (u32)sub_308C28(fr + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t509 = (u32)sub_308CEC(fr + 0x1a8, 0);
        t511 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r5 = fr + 0x1a8;
        r6 = 0;
        r1 = 0;
        r0 = fr + 0x188;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = f16;
        f16 = 0.5f;
        goto L_251588;
    L_251588:
        t512 = (u32)sub_308C28(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
        t514 = (u32)sub_3084E0();
        r0 = t514;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 1;
        r5 = 0;
        if (t514 > 0) {
        L_2515a4:
            t515 = (u32)sub_2F086C(r5);
            t518 = vcallx(t515, 3, r6, *G<u32>(*G<u32>(t515) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t519 = (u32)sub_3084E0();
            cnd_2515a4 = t519 > ((r5 + 1) & 0xff);
            r0 = t519;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_2515a4) goto L_2515a4;
        }
        t520 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, f29);
        t521 = (u32)sub_304378(r4 + 0x28, fr + 4, fr + 0x10, 0x5b8c20);
        t523 = (u32)sub_309330(fr + 0x68);
        *G<float>(fr + 0x170) = f23;
        *G<float>(fr + 0x174) = -20.0f;
        *G<float>(fr + 0x178) = -300.0f;
        t524 = (u32)sub_31B9F4(t523, fr + 0x170, fr + 0x17c);
        t525 = (u32)sub_3078A0(r4 + 0x104, fr + 0x17c);
        t526 = (u32)sub_3041FC(r4 + 0x104, 0, 0, 0, 3.0f);
        t527 = (u32)sub_30788C(r4 + 0x104, 0, 0, 0, 3.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t528 = (u32)sub_303FB4(0x137, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t530 = (u32)sub_3084E0();
        r0 = t530;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r5 = 0;
        if (t530 > 0) {
        L_251668:
            t531 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 4, 0, 0, f23);
            t532 = (u32)sub_2E6794(r7 + (((r5 << 3) - r5) << 2), 1, 0, 0, 0.0f);
            t533 = (u32)sub_3084E0();
            cnd_251668 = t533 > ((r5 + 1) & 0xff);
            r0 = t533;
            r6 = r7 + (((r5 << 3) - r5) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_251668) goto L_251668;
        }
        t534 = (u32)sub_2EEFC8(0x19, 1, 0, 1, f21, f23, 0, 0, f2, f3);
        t535 = (u32)sub_2F9778(fr + 0x68, 0x3e);
        t536 = (u32)sub_308C28(fr + 0x1a8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t538 = (u32)sub_308CEC(fr + 0x1a8, 1);
        t540 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t541 = (u32)sub_308CEC(fr + 0x188, 0);
        t542 = (u32)sub_308C28(fr + 0x188, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t544 = (u32)sub_2D5C7C(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t545 = (u32)sub_3084E0();
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t545;
        r14 = 0;
        r5 = 0;
        r6 = 0;
        if (t545 > 0) {
        L_251740:
            t546 = (u32)sub_2F086C(r5);
            t549 = vcallx(t546, 3, r6, *G<u32>(*G<u32>(t546) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t550 = (u32)sub_3084E0();
            cnd_251740 = t550 > ((r5 + 1) & 0xff);
            r0 = t550;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_251740) goto L_251740;
        }
        t551 = (u32)sub_30921C(fr + 0x1a8, 0x41, 0, r3, f21, f23, 0, 0, f2, f3);
        t554 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, f28);
        t555 = (u32)sub_304378(r4 + 0x28, fr + 0x1c, fr + 0x28, 0x5b8c20);
        t557 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r10;
        t559 = (u32)sub_3085D8(fr + 0x1a8, 2, 0, 1, f18, 0.0f, *G<u32>(fr + 0));
        t561 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        t562 = (u32)sub_2FD338(0x20f9, 0, 0, 0, f17, 0.0f);
        t563 = (u32)sub_308C28(fr + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t565 = (u32)sub_308CEC(fr + 0x1a8, 0);
        t567 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t568 = (u32)sub_308C28(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t570 = (u32)sub_3084E0();
        r2 = 0;
        r1 = 0;
        r0 = t570;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r6 = 1;
        if (t570 > 0) {
        L_251850:
            t571 = (u32)sub_2F086C(r5);
            t574 = vcallx(t571, 3, r6, *G<u32>(*G<u32>(t571) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t575 = (u32)sub_3084E0();
            cnd_251850 = t575 > ((r5 + 1) & 0xff);
            r0 = t575;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_251850) goto L_251850;
        }
        t576 = (u32)sub_3084E0();
        r5 = 0;
        r0 = t576;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t576 > 0) {
        L_251894:
            t577 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 2, 0, 0, f23);
            t578 = (u32)sub_3084E0();
            cnd_251894 = t578 > ((r5 + 1) & 0xff);
            r0 = t578;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_251894) goto L_251894;
        }
        t579 = (u32)sub_2EEFC8(0x16, 2, 0, 1, f21, f23, 0, 0, f2, f3);
        t580 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, f29);
        t581 = (u32)sub_304378(r4 + 0x28, fr + 4, fr + 0x10, 0x5b8c20);
        t583 = (u32)sub_2FD338(0x20fa, 0, 0, 0, f17, 0.0f);
        t584 = (u32)sub_308C28(fr + 0x1a8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t586 = (u32)sub_308CEC(fr + 0x1a8, 1);
        t588 = (u32)sub_2EEF84(*G<u32>(fr + 0x1ac), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t589 = (u32)sub_308CEC(fr + 0x188, 0);
        t590 = (u32)sub_308C28(fr + 0x188, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t592 = (u32)sub_2D5C7C(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t593 = (u32)sub_3084E0();
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t593;
        r14 = 0;
        r5 = 0;
        r6 = 0;
        if (t593 > 0) {
        L_251988:
            t594 = (u32)sub_2F086C(r5);
            t597 = vcallx(t594, 3, r6, *G<u32>(*G<u32>(t594) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t598 = (u32)sub_3084E0();
            cnd_251988 = t598 > ((r5 + 1) & 0xff);
            r0 = t598;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_251988) goto L_251988;
        }
        t599 = (u32)sub_2EDDE8(r4 + 0x28, 0, 0, 0, f28);
        t600 = (u32)sub_304378(r4 + 0x28, fr + 0x1c, fr + 0x28, 0x5b8c20);
        t601 = xr.r1;
        f0 = f17;
        r0 = t600;
        r1 = t601;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        goto L_2519fc;
    L_2519fc:
        t602 = (u32)sub_2FD338(0x20fb, 0, 0, 0, f0, f1);
        t603 = (u32)sub_2FE418(fr + 0x188, 4, 0, 0, f23);
        t604 = (u32)sub_2F9844(fr + 0x188, 0x24, 2, 0, f21, f23, 0, 0, 0.0f, 0.0f);
        t605 = (u32)sub_309330(fr + 0x188);
        t606 = (u32)sub_3078A0(r4 + 0x144, t605);
        t607 = (u32)sub_2E66E4(r4 + 0x144, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t608 = (u32)sub_30788C(r4 + 0x144, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t609 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t611 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
        t612 = (u32)sub_308C28(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t614 = (u32)sub_308CEC(fr + 0x188, 0);
        t615 = (u32)sub_2EDFBC(fr + 0x188, 0);
        *G<float>(fr + 0x17c) = f20;
        *G<float>(fr + 0x180) = f23;
        *G<float>(fr + 0x184) = 3000.0f;
        t618 = (u32)sub_3083BC(*G<u32>(*G<u32>(fr + 0x18c) + 0x3c), fr + 0x17c, 0);
        t619 = (u32)sub_2F5220(0, 0, 0, 0, f16);
        t620 = (u32)sub_2F484C(0x16f, 0, 0, 0, 0.75f, 0.0f, 0, 0, 0.0f, 0.0f);
        t621 = (u32)sub_2E6794(fr + 0x1a8, 0x41, 0, 0, 0.0f);
        t622 = (u32)sub_30921C(fr + 0x1a8, 0x47, 0, 0, f21, f23, 0, 0, 0.0f, 0.0f);
        t625 = (u32)sub_2F5220(0, 0, 0, 0, 0.800000011920929f);
        t626 = (u32)sub_303F58(2, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        t627 = (u32)sub_2ED878(0, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        t628 = (u32)sub_30921C(fr + 0x1a8, 0x41, 0, 0, f21, f23, 0, 0, 0.0f, 0.0f);
        t631 = (u32)sub_2EEFC8(1, 0, 0, 1, f21, f23, 0, 0, 0.0f, 0.0f);
        t632 = (u32)sub_3084E0();
        r3 = 0;
        r0 = t632;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = 0;
        if (t632 > 0) {
        L_251b7c:
            t633 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 6, 0, 0, f23);
            t634 = (u32)sub_3084E0();
            cnd_251b7c = t634 > ((r5 + 1) & 0xff);
            r0 = t634;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_251b7c) goto L_251b7c;
        }
        t635 = (u32)sub_2EDE0C(r4 + 0x28, 0, 0);
        t636 = (u32)sub_3084E0();
        r2 = 0;
        r1 = 0;
        r0 = t636;
        r3 = 0;
        r14 = 0;
        r6 = 1;
        r5 = 0;
        if (t636 > 0) {
        L_251bd0:
            t637 = (u32)sub_2F086C(r5);
            t640 = vcallx(t637, 3, r6, *G<u32>(*G<u32>(t637) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t641 = (u32)sub_3084E0();
            cnd_251bd0 = t641 > ((r5 + 1) & 0xff);
            r0 = t641;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_251bd0) goto L_251bd0;
        }
        t642 = (u32)sub_2EDBA8(r4 + 0x28, 0, r2, r3, 0.10000000149011612f);
        t643 = (u32)sub_2EE858(r4 + 0x28, 0, 0, 0, 0.0f, 0.0f);
        t644 = (u32)sub_2EE344(r4 + 0x28);
        t645 = (u32)sub_2EEFB4(1);
        t647 = (u32)sub_3049F8(7, 0);
        t648 = (u32)sub_307DD0(fr + 0x1a8, fr + 0x84);
        t649 = (u32)sub_303EEC(2, 0, 0, 0, f30, 0.0f, 0, 0, 0.0f, 0.0f);
        t650 = (u32)sub_303F0C();
        t651 = (u32)sub_30804C(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t653 = (u32)sub_322B24(fr + 0x90, 0x30804c, 0x1c, 8);
        t654 = (u32)sub_30804C(fr + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t656 = (u32)sub_309284(fr + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t657 = xr.r1;
        r1 = t657;
        r0 = t656;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x251cc8: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4
GFUNC(0x251cc8, u32, sub_251CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_303BCC(r0);
    return sub_30A1B4(0x16, 1);
}

// 0x251ce0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x251ce0, u32, sub_251CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t2{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4cc2e8;
    t1 = (u32)sub_322B24(r0 + 0x184, 0x1b466c, 0x20, 4);
    t2 = (u32)sub_309284(r0 + 0x164, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t4 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_309284(t6 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_309284(t8 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_309284(t10 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2EE220(t12 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_309284(t14 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t15 - 0x10, 0, 0, 0);
}

// 0x251d54: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x251d54, u32, sub_251D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x16);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x16;
        return sub_2E91F4(0x12, 0x1d, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x251d94: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x251d94, u32, sub_251D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x251d98: machine-generated draft
// not decompiled yet: sub_3085D8, sub_30A218
GFUNC(0x251d98, u32, sub_251D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_30A218(0x17);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 0x5b8c38;
        t2 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0x5b8c38;
        t4 = (u32)sub_3085D8(r4 + 0x10, 2, 2, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0x5b8c38;
        t6 = (u32)sub_3085D8(r4 + 0x10, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 0x5b8c38;
        t8 = (u32)sub_3085D8(r4 + 0x10, 2, 3, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t9 = xr.r1;
        r5 = 0x5b8c38;
        f16 = 0.0f;
        r3 = 0;
        r2 = 0;
        r1 = t9;
        r0 = t8;
        r14 = 0;
    }
    return r0;
}

// 0x251e44: machine-generated draft
// not decompiled yet: sub_2E5910, sub_2E66CC, sub_2E6794, sub_2E69AC, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EDFBC, sub_2EE344, sub_2EE70C, sub_2EE7A0, sub_2EE858, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE418, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_3041FC, sub_304378, sub_304448, sub_3049F8, sub_3064A4, sub_30788C, sub_3078A0, sub_307DD0, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x251e44, u32, sub_251E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t110{}, t112{}, t113{}, t114{}, t116{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t133{}, t135{}, t136{}, t138{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t157{}, t159{}, t16{}, t160{}, t161{}, t162{}, t164{}, t165{}, t166{}, t167{}, t169{}, t171{}, t172{}, t174{}, t176{}, t177{}, t178{}, t179{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t196{}, t198{}, t199{}, t2{}, t200{}, t201{}, t203{}, t204{}, t205{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t54{}, t55{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t81{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t60{}, t72{}, t92{};
    bool cnd_251f24{}, cnd_25248c{}, cnd_25263c{}, cnd_2527ec{}, cnd_252a00{}, cnd_252a74{};
    const Frame fr(520);   // 520 bytes of locals
    t1 = (u32)sub_30A218(0x17);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_309358(0x15);
        t3 = (u32)sub_309340(fr + 0x118, t2);
        *G<float>(fr + 0x100) = 8800.0f;
        *G<float>(fr + 0x104) = 0.0f;
        *G<float>(fr + 0x108) = 6100.0f;
        t4 = (u32)sub_307DD0(fr + 0x118, fr + 0x100);
        *G<u32>(fr + 0) = 0;
        t5 = (u32)sub_2EE7A0(fr + 0x118, r4 + 0x10, 0, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0));
        t6 = (u32)sub_3091B4(r4 + 0x28, 0, 0, 0, 2.356194496154785f);
        t7 = (u32)sub_3091B4(r4 + 0x40, 0, 0, 0, 3.9269907474517822f);
        t8 = (u32)sub_2EDFBC(r4 + 0x28, 1);
        t9 = (u32)sub_2EDFBC(r4 + 0x40, 1);
        t10 = (u32)sub_2EEFB4(1);
        t12 = (u32)sub_31F1A0(fr + 0x20, 0x308f64, 0x1c, 8);
        t13 = (u32)sub_3084E0();
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f22 = 0.0f;
        f18 = 0.10000000149011612f;
        r8 = 0;
        r5 = 0;
        r7 = fr + 0x20;
        if (t13 > 0) {
        L_251f24:
            t14 = (u32)sub_2F086C(r5);
            t15 = (u32)sub_308710(r7 + (((r5 << 3) - r5) << 2), t14, 0, 0, f0);
            t16 = (u32)sub_3084E0();
            cnd_251f24 = t16 > ((r5 + 1) & 0xff);
            r0 = t16;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r5 = (r5 + 1) & 0xff;
            r3 = 0;
            if (cnd_251f24) goto L_251f24;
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
        *G<u32>(fr + 0) = 1;
        t28 = (u32)sub_3064A4(fr + 4, 0, 0, 0, 3.1415927410125732f, 0.30000001192092896f, *G<u32>(fr + 0));
        t29 = (u32)sub_2F4BA4(fr + 4);
        t30 = (u32)sub_2F2ACC(fr + 4);
        r0 = t30;
        f21 = 0.30000001192092896f;
        r3 = 0;
        f1 = f22;
        r2 = 0;
        r1 = 0;
        f0 = 1.0f;
        r14 = 0;
        f20 = 1.0f;
        if (t30 != 0) {
            t31 = (u32)sub_2F9844(fr + 4, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t32 = (u32)sub_2F9844(fr + 4, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x100) = 8250.0f;
        *G<float>(fr + 0x104) = f22;
        *G<float>(fr + 0x108) = 6800.0f;
        *G<u32>(fr + 0) = r8;
        t33 = (u32)sub_2F4C20(fr + 4, fr + 0x100, 0, 0, 2.5f, f22, *G<u32>(fr + 0));
        *G<float>(fr + 0x174) = 8250.0f;
        *G<float>(fr + 0x178) = 320.0f;
        *G<float>(fr + 0x17c) = 6600.0f;
        *G<float>(fr + 0x188) = 5400.0f;
        *G<float>(fr + 0x180) = 8250.0f;
        *G<float>(fr + 0x184) = 50.0f;
        t34 = (u32)sub_2E69AC(fr + 4);
        f1 = 320.0f;
        f16 = 8250.0f;
        f25 = 6800.0f;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        f0 = 5400.0f;
        r0 = t34;
        r14 = 0;
        f17 = 50.0f;
        r5 = ((t34 != 0) ? 0x45e42000 : r5);
        f26 = 700.0f;
        if (t34 != 0) {
        L_2520a8:
            t35 = (u32)sub_309330(fr + 4);
            t36 = *G<u32>(t35 + 8);
            r0 = t36;
            r14 = 0;
            if ((s32)r5 > (s32)t36) {
                t37 = (u32)sub_304448(r4 + 0x58);
                t38 = (u32)sub_303CA0(r4 + 0x58, fr + 0x174, fr + 0x180, 3, 1.2999999523162842f, 0.0f, 0, 0, 0.0f, 0.0f);
                t39 = (u32)sub_2EDE0C(r4 + 0x58, 1, 0);
                t40 = (u32)sub_2EDDB4(r4 + 0x58, 0x32);
                t41 = (u32)sub_2EDDE8(r4 + 0x58, 0, 0, 0, f26);
                r0 = t41;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = f26;
            } else {
                t42 = (u32)sub_2F4CF8();
                t43 = (u32)sub_2E69AC(fr + 4);
                r0 = t43;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t43 != 0) goto L_2520a8;
            }
        }
        t44 = (u32)sub_2EE858(r4 + 0x58, 0, 0, r3, 0.0f, f1);
        t45 = (u32)sub_309330(r4 + 0x10);
        *G<float>(fr + 0x10c) = f22;
        *G<float>(fr + 0x110) = 100.0f;
        *G<float>(fr + 0x114) = f22;
        t46 = (u32)sub_31B9F4(t45, fr + 0x10c, fr + 0x100);
        t47 = (u32)sub_3078A0(r4 + 0xf4, fr + 0x100);
        t48 = (u32)sub_3041FC(r4 + 0xf4, 0, 0, 0, 2.0f);
        t49 = (u32)sub_2E6794(r4 + 0x28, 0x41, 0, 0, 2.0f);
        t50 = (u32)sub_30921C(r4 + 0x28, 0x45, 0, 0, 2.0f, f22, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t54 = (u32)sub_30788C(r4 + 0xf4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_303FB4(0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t57 = (u32)sub_2E6794(r4 + 0x10, 0x41, 0, 0, 0.0f);
        t58 = (u32)sub_30921C(r4 + 0x10, 0x49, 0, 0, f20, f22, 0, 0, 0.0f, 0.0f);
        t60 = xr.s1;
        t61 = (u32)sub_2FD338(0x2111, 0, 0, 0, 0.20000000298023224f, t60);
        t62 = (u32)sub_2E6794(r4 + 0x40, 0x41, 0, 0, 0.0f);
        t63 = (u32)sub_30921C(r4 + 0x40, 0x45, 0, 0, 2.0f, f22, 0, 0, 0.0f, 0.0f);
        t66 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t67 = (u32)sub_30788C(r4 + 0xf4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t68 = (u32)sub_303FB4(0x80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t69 = xr.r1;
        r0 = t68;
        r1 = t69;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f20;
        f1 = f22;
        r5 = fr + 0x100;
        f24 = 100.0f;
        f27 = 2.0f;
        f23 = 0.5f;
        f19 = 0.20000000298023224f;
        goto L_2522c0;
    L_2522c0:
        t70 = (u32)sub_30921C(r4 + 0x10, 0x49, 0, r3, f0, f1, 0, 0, f2, f3);
        t72 = xr.s1;
        t73 = (u32)sub_2FD338(0x2112, 0, 0, 0, f19, t72);
        t74 = (u32)sub_309330(r4 + 0x10);
        *G<float>(fr + 0x100) = f22;
        *G<float>(fr + 0x104) = f24;
        *G<float>(fr + 0x108) = f22;
        t75 = (u32)sub_31B9F4(t74, fr + 0x100, fr + 0x10c);
        t76 = (u32)sub_3078A0(r4 + 0x114, fr + 0x10c);
        t77 = (u32)sub_3041FC(r4 + 0x114, 0, 0, 0, 3.0f);
        t78 = (u32)sub_30921C(r4 + 0x28, 0x45, 0, 0, f27, f22, 0, 0, 0.0f, 0.0f);
        t81 = (u32)sub_30921C(r4 + 0x40, 0x45, 0, 0, f27, f22, 0, 0, 0.0f, 0.0f);
        t84 = (u32)sub_2F5220(0, 0, 0, 0, f23);
        t85 = (u32)sub_303FB4(0x81, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t87 = (u32)sub_30788C(r4 + 0x114, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t88 = (u32)sub_2E66CC(r4 + 0x10);
        t89 = (u32)sub_2E6794(r4 + 0x10, 0x42, 0, 0, 0.0f);
        t90 = (u32)sub_30921C(r4 + 0x10, 0x4a, 0, 0, f20, f22, 0, 0, 0.0f, 0.0f);
        t92 = xr.s1;
        t93 = (u32)sub_2FD338(0x2113, 0, 0, 0, f19, t92);
        t94 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x10c) = f16;
        *G<float>(fr + 0x110) = f22;
        *G<float>(fr + 0x114) = f25;
        t96 = (u32)sub_2E5910(fr + 0x10c, 0, 3, 1, f20, f22);
        *G<float>(fr + 0x130) = 8150.0f;
        *G<float>(fr + 0x134) = 350.0f;
        *G<float>(fr + 0x138) = 7050.0f;
        *G<float>(fr + 0x13c) = 9130.0f;
        *G<float>(fr + 0x140) = f17;
        *G<float>(fr + 0x144) = 5635.0f;
        t97 = (u32)sub_303CA0(r4 + 0x58, fr + 0x130, fr + 0x13c, 2, f20, 9130.0f, 0, 0, 7050.0f, 0.0f);
        t98 = (u32)sub_2EE858(r4 + 0x58, 0, 0, 0, 0.0f, 0.0f);
        t99 = (u32)sub_308C28(r4 + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t101 = (u32)sub_308CEC(r4 + 0x40, 0);
        t102 = (u32)sub_2EEFC8(1, 0, 0, 1, f20, f22, 0, 0, 0.0f, 0.0f);
        t103 = (u32)sub_3084E0();
        r2 = 0;
        r1 = 0;
        r0 = t103;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        f17 = ((t103 > 0) ? 500.0f : f17);
        if (t103 > 0) {
        L_25248c:
            t104 = (u32)sub_309330(r4 + 0x10);
            *G<float>(fr + 0x1a4) = f22;
            *G<float>(fr + 0x1a8) = f22;
            *G<float>(fr + 0x1ac) = f17;
            t105 = (u32)sub_31B9F4(t104, fr + 0x1a4, fr + 0x1b0);
            *G<u32>(fr + 0) = r8;
            t106 = (u32)sub_2EE70C(r7 + (((r5 << 3) - r5) << 2), fr + 0x1b0, 0, 0, f18, 0.0f, *G<u32>(fr + 0));
            t107 = (u32)sub_3084E0();
            cnd_25248c = t107 > ((r5 + 1) & 0xff);
            r6 = fr + 0x1b0;
            r0 = t107;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_25248c) goto L_25248c;
        }
        t108 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<float>(fr + 0x10c) = -100.0f;
        *G<float>(fr + 0x110) = f22;
        *G<float>(fr + 0x114) = 150.0f;
        *G<u32>(fr + 0) = fr + 0x10c;
        t110 = (u32)sub_3085D8(fr + 0x118, 2, 3, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t112 = (u32)sub_2FD338(0x2114, 0, 0, 0, f19, 0.0f);
        *G<float>(fr + 0x18c) = f16;
        *G<float>(fr + 0x190) = 310.0f;
        *G<float>(fr + 0x194) = 5900.0f;
        *G<float>(fr + 0x198) = f16;
        *G<float>(fr + 0x19c) = 80.0f;
        *G<float>(fr + 0x1a0) = 6700.0f;
        t113 = (u32)sub_2EDDE8(r4 + 0x58, 0, 0, 0, 600.0f);
        t114 = (u32)sub_304378(r4 + 0x58, fr + 0x18c, fr + 0x198, 0x5b8c20);
        t116 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0x5b8c38;
        t118 = (u32)sub_3085D8(fr + 4, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t120 = (u32)sub_2FE418(fr + 4, 3, 0, 0, f22);
        t121 = (u32)sub_2E6794(fr + 4, 1, 0, 0, 0.0f);
        t122 = (u32)sub_2F9844(fr + 4, 0x1f, 1, 0, f20, f22, 0, 0, 0.0f, 0.0f);
        t123 = (u32)sub_2FD338(0x2115, 0, 0, 0, f19, 0.0f);
        t124 = (u32)sub_304378(r4 + 0x58, fr + 0x174, fr + 0x180, 0x5b8c20);
        t126 = (u32)sub_2EDDE8(r4 + 0x58, 0, 0, 0, f26);
        t127 = (u32)sub_308C28(r4 + 0x40, 1, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
        t128 = xr.r1;
        r0 = t127;
        r1 = t128;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = -100.0f;
        f24 = 0.699999988079071f;
        f18 = 150.0f;
        f27 = 600.0f;
        f16 = f22;
        r5 = 0;
    L_25263c:
        t129 = (u32)sub_3091B4((r4 + ((r5 + (r5 << 1)) << 3)) + 0x28, 0, r2, r3, f16);
        cnd_25263c = ((r5 + 1) & 0xff) < 2;
        r0 = r5 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_25263c) goto L_25263c;
        t130 = (u32)sub_2FD338(0x2116, 0, 0, 0, f19, f1);
        t131 = (u32)sub_304378(r4 + 0x58, fr + 0x130, fr + 0x13c, 0x5b8c20);
        t133 = (u32)sub_308C28(r4 + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t135 = (u32)sub_308CEC(r4 + 0x40, 0);
        t136 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x10c) = f17;
        *G<float>(fr + 0x110) = f16;
        *G<float>(fr + 0x114) = f18;
        f0 = f24;
        r3 = 1;
        r0 = fr + 0x10c;
        r2 = 2;
        r1 = 2;
        r14 = 0;
        goto L_25272c;
    L_25272c:
        *G<u32>(fr + 0) = r0;
        t138 = (u32)sub_3085D8(fr + 0x118, r1, r2, r3, f0, f1, *G<u32>(fr + 0));
        t140 = (u32)sub_2F5220(0, 0, 0, 0, f24);
        *G<u32>(fr + 0) = r8;
        t141 = (u32)sub_2EE7A0(fr + 0x118, fr + 4, 0, 0, f23, 0.0f, *G<u32>(fr + 0));
        t142 = (u32)sub_2F4BA4(fr + 0x118);
        t143 = (u32)sub_2FD338(0x2117, 0, 0, 0, f19, 0.0f);
        *G<float>(fr + 0x14c) = 8355.0f;
        *G<float>(fr + 0x150) = 235.0f;
        *G<float>(fr + 0x154) = 5885.0f;
        *G<float>(fr + 0x158) = 8255.0f;
        *G<float>(fr + 0x15c) = 68.0f;
        *G<float>(fr + 0x160) = f25;
        t144 = (u32)sub_2EDDE8(r4 + 0x58, 0, 0, 0, f27);
        t145 = (u32)sub_304378(r4 + 0x58, fr + 0x14c, fr + 0x158, 0x5b8c20);
        t147 = (u32)sub_3084E0();
        r0 = t147;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f22 = 8355.0f;
        f23 = 5885.0f;
        f25 = f27;
        r5 = 0;
        if (t147 > 0) {
        L_2527ec:
            *G<float>(fr + 0x164) = f22;
            *G<float>(fr + 0x168) = f16;
            *G<float>(fr + 0x16c) = f23;
            *G<u32>(fr + 0) = r8;
            t148 = (u32)sub_2EE70C(r7 + (((r5 << 3) - r5) << 2), fr + 0x164, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
            t149 = (u32)sub_3084E0();
            cnd_2527ec = t149 > ((r5 + 1) & 0xff);
            r0 = t149;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_2527ec) goto L_2527ec;
        }
        t150 = (u32)sub_2F4BA4(fr + 0x20);
        t151 = (u32)sub_2FE418(fr + 4, 6, 0, 0, f16);
        t152 = (u32)sub_2F9844(fr + 4, 0x1f, 1, 0, f20, f16, 0, 0, 0.0f, 0.0f);
        t153 = (u32)sub_2FD338(0x2118, 0, 0, 0, f19, 0.0f);
        t154 = (u32)sub_2EDDE8(r4 + 0x58, 0, 0, 0, f26);
        t155 = (u32)sub_304378(r4 + 0x58, fr + 0x130, fr + 0x13c, 0x5b8c20);
        t157 = (u32)sub_308C28(r4 + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t159 = (u32)sub_308CEC(r4 + 0x40, 0);
        t160 = (u32)sub_2FD338(0x2119, 0, 0, 0, f19, 0.0f);
        t161 = (u32)sub_2EDDE8(r4 + 0x58, 0, 0, 0, f25);
        t162 = (u32)sub_304378(r4 + 0x58, fr + 0x14c, fr + 0x158, 0x5b8c20);
        t164 = (u32)sub_2F9844(fr + 4, 0x1f, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
        t165 = (u32)sub_2FD338(0x211a, 0, 0, 0, f19, 0.0f);
        t166 = (u32)sub_2EDDE8(r4 + 0x58, 0, 0, 0, f26);
        t167 = (u32)sub_304378(r4 + 0x58, fr + 0x130, fr + 0x13c, 0x5b8c20);
        t169 = (u32)sub_308C28(r4 + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t171 = (u32)sub_308CEC(r4 + 0x40, 0);
        t172 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x10c) = f17;
        *G<float>(fr + 0x110) = f16;
        *G<float>(fr + 0x114) = f18;
        *G<u32>(fr + 0) = fr + 0x10c;
        t174 = (u32)sub_3085D8(fr + 0x118, 2, 4, 1, f24, 0.0f, *G<u32>(fr + 0));
        t176 = (u32)sub_2F5220(0, 0, 0, 0, f24);
        t177 = (u32)sub_2FD338(0x211b, 0, 0, 0, f19, 0.0f);
        t178 = (u32)sub_2EDDE8(r4 + 0x58, 0, 0, 0, f25);
        t179 = (u32)sub_304378(r4 + 0x58, fr + 0x14c, fr + 0x158, 0x5b8c20);
        t181 = (u32)sub_2EEFC8(0x16, 2, 0, 1, f20, f16, 0, 0, 0.0f, 0.0f);
        t182 = (u32)sub_3084E0();
        r0 = t182;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        if (t182 > 0) {
        L_252a00:
            t183 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 2, 0, 0, f16);
            t184 = (u32)sub_3084E0();
            cnd_252a00 = t184 > ((r5 + 1) & 0xff);
            r0 = t184;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_252a00) goto L_252a00;
        }
        t185 = (u32)sub_2FD338(0x211c, 0, 0, 0, f19, f1);
        t186 = (u32)sub_303F58(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        t187 = (u32)sub_303F0C();
        t188 = (u32)sub_3084E0();
        r3 = 0;
        r0 = t188;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = 0;
        if (t188 > 0) {
        L_252a74:
            t189 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 6, 0, 0, f16);
            t190 = (u32)sub_3084E0();
            cnd_252a74 = t190 > ((r5 + 1) & 0xff);
            r0 = t190;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_252a74) goto L_252a74;
        }
        t191 = (u32)sub_2EEFC8(1, 0, 0, 1, f20, f16, 0, 0, f2, f3);
        t192 = (u32)sub_2EDE0C(r4 + 0x58, 0, 0);
        t193 = (u32)sub_2EE344(r4 + 0x58);
        t194 = (u32)sub_2EEFB4(1);
        t196 = (u32)sub_308C28(r4 + 0x40, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t198 = (u32)sub_3049F8(0x19, 0);
        t199 = (u32)sub_303EEC(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        t200 = (u32)sub_303F0C();
        t201 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t203 = (u32)sub_322B24(fr + 0x20, 0x30804c, 0x1c, 8);
        t204 = (u32)sub_309284(fr + 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t205 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t205;
        r0 = t204;
        r14 = 0;
    }
    return r0;
}

// 0x252b7c: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4
GFUNC(0x252b7c, u32, sub_252B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_303BCC(r0);
    return sub_30A1B4(0x17, 1);
}

// 0x252b94: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x252b94, u32, sub_252B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0x4cc328;
    t1 = (u32)sub_309284(r0 + 0x114, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2EE220(t3 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_322B24(t5 - 0x30, 0x1cb478, 0x18, 2);
    t7 = (u32)sub_309284(t5 - 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t7 - 0x10, 0, 0, 0);
}

// 0x252be8: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x252be8, u32, sub_252BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x17);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x17;
        return sub_2E91F4(0x13, 0x1d, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x252c28: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x252c28, u32, sub_252C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x252c2c: machine-generated draft
GFUNC(0x252c2c, u32, sub_252C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x40); }
    t3 = (((t1 != 0) || (((t1 == 0) ? t2 : r0) != 0)) ? 1 : ((t1 == 0) ? t2 : r0));
    return t3;
}

// 0x252c44: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294
GFUNC(0x252c44, u32, sub_252C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(0x540988);
    r0 = 0x540978;
    r5 = t1;
    if (r1 != 0) {
        t2 = (u32)sub_320294(r5 + 0x58, 0, 0, r3);
        t4 = (u32)sub_320260(r5, r1);
        return sub_320240(r5 + 0x58);
    }
    return r0;
}

// 0x252c88: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x252c88, u32, sub_252C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x540988);
    t2 = *G<u8>(0x54097a);
    t3 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_320194(t1, r1, r2, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = (u32)sub_320240(t1 + 0x58);
    return t5;
}

// 0x252cec: machine-generated draft
GFUNC(0x252cec, u32, sub_252CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x252cf0: machine-generated draft
GFUNC(0x252cf0, u32, sub_252CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t51{}, t54{}, t55{}, t57{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t16{}, t19{}, t20{}, t25{}, t27{}, t29{}, t33{}, t37{}, t40{}, t42{}, t46{}, t50{}, t58{};
    bool cnd_252d10{}, cnd_252d88{}, cnd_252e40{}, cnd_252ec4{}, cnd_252f98{}, cnd_252fe8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x34);
    r8 = r2;
    r10 = r0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        if ((r0 & 4) == 0) { *G<u8>(r10 + 0x34) = (((r0 & 4) == 0) ? (r0 | 4) : r0); }
        cnd_252d10 = (r0 & 4) != 0;
        r0 = (((r0 & 4) == 0) ? (r0 | 4) : r0);
        if (cnd_252d10) goto L_252ffc;
    }
    t2 = *G<u32>(r10 + 0xc);
    t3 = *G<u32>(t2 + 0x10);
    t4 = *G<u32>(t3 + (t2 + (r1 << 2)));
    *G<u32>(fr + 0) = t2 + t4;
    *G<u32>(fr + 4) = (t2 + t4) + 0x18;
    t6 = *G<u8>(*G<u32>(fr + 0) + 0x14);
    r0 = t6;
    r11 = 0;
    r1 = t4;
    r2 = t3;
    if ((s32)t6 > (s32)0) {
        f21 = 0.0f;
        f18 = 0.0010000000474974513f;
        f19 = -0.0010000000474974513f;
        f20 = 0.5f;
    L_252d64:
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(t7 + (r11 << 2));
        t10 = *G<u32>(t9 + t8);
        r0 = 0xbeafb3bd + t10;
        r1 = t10;
        r2 = t9;
        r6 = t9 + t8;
        r9 = (t9 + t8) + 8;
        if ((0xbeafb3bd + t10) != 0) {
            cnd_252d88 = (r0 - 0x2000000) == 0x60000;
            r0 = r0 - 0x2060000;
            if (cnd_252d88) goto L_252f84;
            if (r0 != 0x6000000) goto L_252fe8;
        } else {
            t11 = *G<u8>(r6 + 4);
            t12 = *G<float>(r10 + 0x10);
            r0 = t11;
            f17 = t12;
            r5 = 0;
            f16 = (((s32)t11 > (s32)0) ? f21 : f16);
            if ((s32)t11 <= (s32)0) goto L_252fe8;
        L_252db8:
            t13 = *G<u32>(r9 + (r5 << 2));
            t14 = *G<u32>((t13 + r6) + 8);
            t15 = *G<u16>((t13 + r6) + 4);
            t16 = subf_2AF5CC(t14 + (t13 + r6), t15, 0, r3, f17, f1);
            t17 = *G<u8>((t13 + r6) + 1);
            r0 = t17;
            f0 = t16;
            r4 = t13 + r6;
            r1 = t15;
            r7 = t14 + (t13 + r6);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = f16;
            if (t17 != 0) {
                if (r0 == 1) goto L_252e54;
                if (r0 != 2) goto L_252e14;
                goto L_252e68;
            }
            t18 = *G<u32>(r10 + 0x30);
            if ((t18 & 1) != 0) { t19 = *G<float>(r10 + 0x20); }
            r1 = t18;
            f1 = (((t18 & 1) != 0) ? t19 : f1);
            if ((t18 & 1) == 0) goto L_252e14;
        L_252e0c:
            t20 = *G<float>(r7 + 4);
            f2 = t20;
            f1 = f1 - t20;
        L_252e14:
            t21 = *G<u8>(r4 + 1);
            *G<float>((r8 + 0x28) + (t21 << 2)) = f0 + f1;
            r1 = t21;
            r2 = (r8 + 0x28) + (t21 << 2);
            r0 = r8;
            f0 = f0 + f1;
            if (t21 < 8) {
                t22 = *G<u8>(r0 + 0xb7);
                *G<u8>(r8 + 0xb7) = t22 & 0xcf;
                r1 = t22 & 0xcf;
            }
            t23 = *G<u8>(r6 + 4);
            cnd_252e40 = (s32)t23 > (s32)(r5 + 1);
            r0 = t23;
            r5 = r5 + 1;
            if (cnd_252e40) goto L_252db8;
            goto L_252fe8;
        L_252e54:
            t24 = *G<u32>(r10 + 0x30);
            if ((t24 & 2) != 0) { t25 = *G<float>(r10 + 0x24); }
            r1 = t24;
            f1 = (((t24 & 2) != 0) ? t25 : f1);
            if ((t24 & 2) != 0) goto L_252e0c;
            goto L_252e14;
        L_252e68:
            t26 = *G<u32>(r10 + 0x30);
            if ((t26 & 4) != 0) { t27 = *G<float>(r10 + 0x28); }
            r1 = t26;
            f1 = (((t26 & 4) != 0) ? t27 : f1);
            if ((t26 & 4) != 0) goto L_252e0c;
            goto L_252e14;
        }
        t28 = *G<u8>(r6 + 4);
        t29 = *G<float>(r10 + 0x10);
        r0 = t28;
        f0 = t29;
        r12 = 0;
        if ((s32)t28 <= (s32)0) goto L_252fe8;
    L_252e90:
        t30 = *G<u32>(r9 + (r12 << 2));
        t31 = *G<u32>((t30 + r6) + 8);
        t32 = *G<u16>((t30 + r6) + 4);
        r0 = t32;
        r1 = t31;
        r2 = (t30 + r6) + t31;
        if (t32 != 1) {
            t33 = *G<float>(r2);
            f1 = f0;
            f2 = t33;
            if (!(f0 <= t33)) goto L_252ef4;
        }
        r0 = *G<u16>(r2 + 4);
    L_252ec4:
        t35 = *G<u8>(r8 + 0xb7);
        *G<u8>(r8 + 0xb7) = ((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) | (t35 & 0xfe);
        t36 = *G<u8>(r6 + 4);
        cnd_252ec4 = (s32)t36 > (s32)(r12 + 1);
        r2 = t35 & 0xfe;
        r12 = r12 + 1;
        r1 = ((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) | (t35 & 0xfe);
        r0 = t36;
        if (cnd_252ec4) goto L_252e90;
        goto L_252fe8;
    L_252ef4:
        t37 = *G<float>((r2 + (r0 << 3)) - 8);
        if (t37 <= f0) { t38 = *G<u16>((r2 + (r0 << 3)) - 4); }
        t39 = (!(t37 <= f0) ? (((t37 <= f0) ? t38 : r0) - 1) : ((t37 <= f0) ? t38 : r0));
        f1 = f0;
        r1 = (!(t37 <= f0) ? 0 : (r2 + (r0 << 3)));
        f2 = t37;
        r0 = t39;
        if (t37 <= f0) goto L_252ec4;
    L_252f18:
        r3 = r0 - 1;
        if (!((r1 == (r0 - 1)) || (r1 == r0))) {
            t40 = *G<float>(r2 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3));
            t41 = (!(t40 > f0) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r1);
            r3 = (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1);
            f1 = f0;
            r4 = r2 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3);
            f2 = t40;
            r0 = ((t40 > f0) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r0);
            r1 = t41;
            goto L_252f18;
        }
        t42 = *G<float>(r2 + (r0 << 3));
        t43 = !(f19 < (f0 - t42)) || (!(f19 < (f0 - t42)) || !((f0 - t42) < f18));
        t44 = *G<u16>(((t43 != 0) ? (r2 + (r1 << 3)) : (r2 + (r0 << 3))) + 4);
        f1 = f0 - t42;
        r0 = t44;
        f2 = f18;
        f3 = t42;
        goto L_252ec4;
    L_252f84:
        t45 = *G<u8>(r6 + 4);
        t46 = *G<float>(r10 + 0x10);
        r0 = t45;
        f16 = t46;
        r5 = 0;
        if ((s32)t45 > (s32)0) {
        L_252f98:
            t47 = *G<u32>(r9 + (r5 << 2));
            t48 = *G<u32>((t47 + r6) + 8);
            t50 = subf_2AF5CC(t48 + (t47 + r6), *G<u16>((t47 + r6) + 4), 0, r3, f16, f1);
            t51 = *G<u8>((t47 + r6) + 1);
            t54 = vcallx(r8, 6, t51, ftou((t50 + f20)) & 0xff, *G<u32>(*G<u32>(r8) + 0x18), u2f(ftou((t50 + f20))), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t58 = xr.s1;
            t55 = *G<u8>(r6 + 4);
            cnd_252f98 = (s32)t55 > (s32)(r5 + 1);
            r0 = t55;
            r4 = t47 + r6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t58;
            r5 = r5 + 1;
            if (cnd_252f98) goto L_252f98;
        }
    L_252fe8:
        t57 = *G<u8>(*G<u32>(fr + 0) + 0x14);
        cnd_252fe8 = (s32)t57 > (s32)(r11 + 1);
        r0 = t57;
        r11 = r11 + 1;
        if (cnd_252fe8) goto L_252d64;
    }
L_252ffc:
    return r0;
}

// 0x25301c: machine-generated draft
// not decompiled yet: sub_2AF440, sub_3B0134, sub_3B02EC
GFUNC(0x25301c, u32, sub_25301C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t66{}, t67{}, t68{}, t7{}, t75{}, t77{}, t78{}, t79{}, t81{}, t83{}, t84{}, t86{}, t88{}, t89{}, t9{};
    float t16{}, t28{}, t37{}, t42{}, t50{}, t56{}, t64{}, t82{}, t85{}, t87{};
    bool cnd_2530c8{}, cnd_2531e4{}, cnd_2532c0{}, cnd_2533c4{}, cnd_2533d4{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 56) = r0;
    *G<u32>(fr + 60) = r1;
    *G<u32>(fr + 64) = r2;
    t2 = *G<u8>(*G<u32>(fr + 0x38) + 0x34);
    r0 = t2;
    if ((t2 & 1) != 0) {
        if ((r0 & 2) != 0) goto L_2533e8;
        t3 = *G<u32>(fr + 0x38);
        *G<u8>(t3 + 0x34) = r0 | 2;
        r2 = r0 | 2;
        r0 = t3;
    }
    t5 = *G<u32>(*G<u32>(fr + 0x38) + 0xc);
    r0 = t5;
    if (t5 == 0) goto L_2533e8;
    t6 = *G<u32>(r0 + 0x10);
    t7 = *G<u32>(t6 + (r0 + (r1 << 2)));
    *G<u32>(fr + 4) = r0 + t7;
    *G<u32>(fr + 0xc) = (r0 + t7) + 0x18;
    t9 = *G<u8>(*G<u32>(fr + 4) + 0x14);
    r2 = t6;
    r1 = t7;
    r11 = 0;
    r0 = t9;
    if ((s32)t9 <= (s32)0) goto L_2533e8;
    f20 = 0.5f;
    f17 = 0.003921568859368563f;
    f18 = 0.0f;
    f19 = 255.0f;
    f21 = 0.0010000000474974513f;
    f22 = -0.0010000000474974513f;
L_2530a4:
    t10 = *G<u32>(fr + 0xc);
    t11 = *G<u32>(fr + 4);
    t12 = *G<u32>(t10 + (r11 << 2));
    t13 = *G<u32>(t12 + t11);
    r0 = 0xbcb2b3bd + t13;
    r1 = t13;
    r2 = t12;
    r6 = t12 + t11;
    r8 = (t12 + t11) + 8;
    if ((0xbcb2b3bd + t13) != 0) {
        cnd_2530c8 = (r0 - 0xd000000) == 0x70000;
        r0 = r0 - 0xd070000;
        if (cnd_2530c8) goto L_2532d4;
        if (r0 != 0x3000000) goto L_2533d4;
    } else {
        t14 = *G<u32>(fr + 0x38);
        t15 = *G<u32>(fr + 0x40);
        t16 = *G<float>(t14 + 0x10);
        *G<u8>(fr + 8) = *G<u8>(t14 + 0x2c);
        *G<u8>(fr + 9) = *G<u8>(*G<u32>(fr + 0x38) + 0x2d);
        *G<u8>(fr + 0xa) = *G<u8>(*G<u32>(fr + 0x38) + 0x2e);
        *G<u8>(fr + 0xb) = *G<u8>(*G<u32>(fr + 0x38) + 0x2f);
        t24 = *G<u8>(r6 + 4);
        r0 = t24;
        r9 = t15;
        r7 = fr + 8;
        r5 = 0;
        f16 = t16;
        if ((s32)t24 <= (s32)0) goto L_2533d4;
    L_25312c:
        t25 = *G<u32>(r8 + (r5 << 2));
        t26 = *G<u32>((t25 + r6) + 8);
        t27 = *G<u16>((t25 + r6) + 4);
        t28 = subf_2AF5CC(t26 + (t25 + r6), t27, 0, r3, f16, f1);
        *G<float>(fr + 0) = t28 + f20;
        t29 = *G<u8>((t25 + r6) + 1);
        r0 = t29;
        f0 = t28 + f20;
        r4 = t25 + r6;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != 4) {
            if (r0 == 5) goto L_253194;
            if (r0 == 6) goto L_2531b0;
            if (r0 != 7) goto L_2531e4;
            goto L_2531cc;
        }
        t30 = *G<u8>(r7);
        *G<float>(fr + 0) = ((float)t30 * f17) * f0;
        r0 = t30;
        f1 = (float)t30 * f17;
        f0 = ((float)t30 * f17) * f0;
        goto L_2531e4;
    L_253194:
        t31 = *G<u8>(r7 + 1);
        *G<float>(fr + 0) = ((float)t31 * f17) * f0;
        r0 = t31;
        f1 = (float)t31 * f17;
        f0 = ((float)t31 * f17) * f0;
        goto L_2531e4;
    L_2531b0:
        t32 = *G<u8>(r7 + 2);
        *G<float>(fr + 0) = ((float)t32 * f17) * f0;
        r0 = t32;
        f1 = (float)t32 * f17;
        f0 = ((float)t32 * f17) * f0;
        goto L_2531e4;
    L_2531cc:
        t33 = *G<u8>(r7 + 3);
        *G<float>(fr + 0) = ((float)t33 * f17) * f0;
        r0 = t33;
        f1 = (float)t33 * f17;
        f0 = ((float)t33 * f17) * f0;
    L_2531e4:
        *G<float>(fr + 0x10) = f18;
        *G<float>(fr + 0x14) = f19;
        t34 = *G<u8>(r4 + 1);
        t36 = (!(*G<float>((!(f0 > f18) ? (fr + 0x10) : (fr + 0))) < f19) ? (fr + 0x14) : (!(f0 > f18) ? (fr + 0x10) : (fr + 0)));
        t37 = *G<float>(t36);
        t38 = (u32)sub_3B02EC(r9, t34, ftou(t37) & 0xff);
        t39 = *G<u8>(r6 + 4);
        cnd_2531e4 = (s32)t39 > (s32)(r5 + 1);
        r0 = t39;
        r1 = 0;
        r2 = ftou(t37) & 0xff;
        f0 = u2f(ftou(t37));
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_2531e4) goto L_25312c;
        goto L_2533d4;
    }
    t40 = *G<u32>(fr + 0x38);
    t41 = *G<u32>(fr + 0x40);
    t42 = *G<float>(t40 + 0x10);
    t43 = *G<u8>(r6 + 4);
    r0 = t43;
    r5 = t41;
    r4 = 0;
    f23 = t42;
    if ((s32)t43 <= (s32)0) goto L_2533d4;
L_253260:
    t44 = *G<u32>(r8 + (r4 << 2));
    t45 = *G<u32>(r5 + 0x2c);
    t46 = *G<u8>(t44 + r6);
    r0 = (t45 << 0x1c) >> 0x1e;
    r2 = t45;
    r1 = t44 + r6;
    r7 = t46;
    if (t46 < ((t45 << 0x1c) >> 0x1e)) {
        t47 = *G<u32>(r1 + 8);
        t48 = *G<u8>(r1 + 1);
        t50 = subf_2AF5CC(t47 + r1, *G<u16>(r1 + 4), 0, r3, f23, f1);
        t51 = (u32)sub_3B0134(r5);
        *G<float>((t51 + ((r7 + (r7 << 2)) << 2)) + (t48 << 2)) = t50;
        t52 = *G<u8>(r5 + 0x4d);
        *G<u8>(r5 + 0x4d) = t52 & 0xfb;
        r0 = (t51 + ((r7 + (r7 << 2)) << 2)) + (t48 << 2);
        f0 = t50;
        r9 = t48;
        r1 = t52 & 0xfb;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t50;
    }
    t53 = *G<u8>(r6 + 4);
    cnd_2532c0 = (s32)t53 > (s32)(r4 + 1);
    r0 = t53;
    r4 = r4 + 1;
    if (cnd_2532c0) goto L_253260;
    goto L_2533d4;
L_2532d4:
    t54 = *G<u32>(fr + 0x38);
    t55 = *G<u32>(t54 + 0x14);
    r0 = t54;
    r9 = t55;
    if (t55 == 0) goto L_2533d4;
    t56 = *G<float>(r0 + 0x10);
    t57 = *G<u8>(r6 + 4);
    t58 = *G<u32>(fr + 0x40);
    f16 = t56;
    r0 = t57;
    r7 = t58;
    r4 = 0;
    if ((s32)t57 <= (s32)0) goto L_2533d4;
L_2532fc:
    t59 = *G<u32>(r8 + (r4 << 2));
    t60 = *G<u32>(r7 + 0x30);
    t61 = *G<u8>(t59 + r6);
    r0 = t59 + r6;
    r1 = t60 & 3;
    r2 = t61;
    if (t61 >= (t60 & 3)) goto L_2533c4;
    t62 = *G<u32>(r0 + 8);
    t63 = *G<u16>(r0 + 4);
    r1 = t62;
    r3 = r0 + t62;
    r0 = t63;
    if (t63 != 1) {
        t64 = *G<float>(r3);
        f0 = f16;
        f1 = t64;
        if (!(f16 <= t64)) goto L_253414;
    }
    r0 = *G<u16>(r3 + 4);
L_253340:
    t66 = *G<u32>((r9 + ((r0 + (r0 << 2)) << 2)) + 4);
    r10 = r0 + (r0 << 2);
    r5 = r9 + ((r0 + (r0 << 2)) << 2);
    r0 = t66;
    if (t66 != 0) {
        *G<u32>(fr + 0) = r2;
        t67 = *G<u32>(r7 + 0x34);
        t68 = *G<u32>(fr + 0);
        *G<u32>(t67 + (t68 << 5)) = *G<u32>(r9 + (r10 << 2));
        *G<u32>((t67 + (t68 << 5)) + 4) = *G<u32>(r5 + 4);
        *G<u16>((t67 + (t68 << 5)) + 8) = *G<u16>(r5 + 8);
        *G<u16>((t67 + (t68 << 5)) + 0xa) = *G<u16>(r5 + 0xa);
        *G<u16>((t67 + (t68 << 5)) + 0xc) = *G<u16>(r5 + 0xc);
        *G<u16>((t67 + (t68 << 5)) + 0xe) = *G<u16>(r5 + 0xe);
        t75 = *G<u8>(r5 + 0x10);
        *G<u32>((t67 + (t68 << 5)) + 0x10) = (0xf00 & (t75 << 8)) | (*G<u32>((t67 + (t68 << 5)) + 0x10) & 0xfffff0ff);
        t77 = (u32)sub_2AF440(t67 + (t68 << 5));
        t78 = *G<u8>(r7 + 0x4d);
        *G<u8>(r7 + 0x4d) = t78 & 0xfb;
        r0 = t77;
        r2 = 0;
        r1 = t78 & 0xfb;
        r3 = 0;
        r14 = 0;
    }
L_2533c4:
    t79 = *G<u8>(r6 + 4);
    cnd_2533c4 = (s32)t79 > (s32)(r4 + 1);
    r0 = t79;
    r4 = r4 + 1;
    if (cnd_2533c4) goto L_2532fc;
L_2533d4:
    t81 = *G<u8>(*G<u32>(fr + 4) + 0x14);
    cnd_2533d4 = (s32)t81 > (s32)(r11 + 1);
    r0 = t81;
    r11 = r11 + 1;
    if (cnd_2533d4) goto L_2530a4;
L_2533e8:
    return r0;
L_253414:
    t82 = *G<float>((r3 + (r0 << 3)) - 8);
    if (t82 <= f16) { t83 = *G<u16>((r3 + (r0 << 3)) - 4); }
    t84 = (!(t82 <= f16) ? (((t82 <= f16) ? t83 : r0) - 1) : ((t82 <= f16) ? t83 : r0));
    f0 = f16;
    r1 = (!(t82 <= f16) ? 0 : (r3 + (r0 << 3)));
    f1 = t82;
    r0 = t84;
    if (t82 <= f16) goto L_253340;
L_253438:
    r12 = r0 - 1;
    if (!((r1 == (r0 - 1)) || (r1 == r0))) {
        t85 = *G<float>(r3 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3));
        t86 = (!(t85 > f16) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r1);
        r12 = (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1);
        f0 = f16;
        r5 = r3 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3);
        f1 = t85;
        r0 = ((t85 > f16) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r0);
        r1 = t86;
        goto L_253438;
    }
    t87 = *G<float>(r3 + (r0 << 3));
    t88 = !(f22 < (f16 - t87)) || (!(f22 < (f16 - t87)) || !((f16 - t87) < f21));
    t89 = *G<u16>(((t88 != 0) ? (r3 + (r1 << 3)) : (r3 + (r0 << 3))) + 4);
    f2 = f16;
    r0 = t89;
    f1 = f21;
    f0 = f16 - t87;
    goto L_253340;
}

// 0x2534a4: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294
GFUNC(0x2534a4, u32, sub_2534A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(0x54097c);
    r0 = 0x540978;
    r5 = t1;
    if (r1 != 0) {
        t2 = (u32)sub_320294(r5 + 0x58, 0, 0, r3);
        t4 = (u32)sub_320260(r5, r1);
        return sub_320240(r5 + 0x58);
    }
    return r0;
}

// 0x2534e8: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x2534e8, u32, sub_2534E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x54097c);
    t2 = *G<u8>(0x54097a);
    t3 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_320194(t1, r1, r2, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = (u32)sub_320240(t1 + 0x58);
    return t5;
}

// 0x25354c: machine-generated draft
GFUNC(0x25354c, u32, sub_25354C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x253550: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F9844, sub_2FD338, sub_303CA0, sub_304448, sub_3049F8, sub_306494, sub_307B84, sub_30804C, sub_30845C, sub_30A218
GFUNC(0x253550, u32, sub_253550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_30A218(0x1e);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_30845C(fr + 0xac, t2, 0, 0, f0);
        t4 = (u32)sub_2F9844(fr + 0xac, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_2FD338(0x1c89, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t6 = (u32)sub_307B84(fr + 0, 0, 1);
        t7 = (u32)sub_304448(fr + 0);
        t8 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
        *G<float>(fr + 0xc8) = 8750.0f;
        *G<float>(fr + 0xcc) = 50.0f;
        *G<float>(fr + 0xd0) = 6750.0f;
        *G<float>(fr + 0xa0) = 8750.0f;
        *G<float>(fr + 0xa4) = 1187.5f;
        *G<float>(fr + 0xa8) = 8000.0f;
        t9 = (u32)sub_303CA0(fr + 0, fr + 0xa0, fr + 0xc8, 3, 2.0f, 8750.0f, 0, 0, 8000.0f, 1187.5f);
        t10 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2FD338(0x1c8a, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t12 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 2.0f);
        t13 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2EE344(fr + 0);
        t15 = (u32)sub_3049F8(0xa, 0);
        t16 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_30804C(fr + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.20000000298023224f;
        f17 = 2.0f;
    }
    return r0;
}

// 0x2536a8: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x2536a8, u32, sub_2536A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x1e);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x1e, 1);
    }
    return r0;
}

// 0x2536d4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x2536d4, u32, sub_2536D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2536d8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F9844, sub_2FD338, sub_303CA0, sub_304448, sub_3049F8, sub_306494, sub_307B84, sub_30804C, sub_30845C, sub_30A218
GFUNC(0x2536d8, u32, sub_2536D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_30A218(0x1f);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_30845C(fr + 0xac, t2, 0, 0, f0);
        t4 = (u32)sub_2F9844(fr + 0xac, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_2FD338(0x1cf8, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t6 = (u32)sub_307B84(fr + 0, 0, 1);
        t7 = (u32)sub_304448(fr + 0);
        t8 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
        *G<float>(fr + 0xc8) = 8750.0f;
        *G<float>(fr + 0xcc) = 50.0f;
        *G<float>(fr + 0xd0) = 6750.0f;
        *G<float>(fr + 0xa0) = 8750.0f;
        *G<float>(fr + 0xa4) = 1187.5f;
        *G<float>(fr + 0xa8) = 8000.0f;
        t9 = (u32)sub_303CA0(fr + 0, fr + 0xa0, fr + 0xc8, 3, 2.0f, 8750.0f, 0, 0, 8000.0f, 1187.5f);
        t10 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2FD338(0x1cf9, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t12 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 2.0f);
        t13 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2EE344(fr + 0);
        t15 = (u32)sub_3049F8(0x3d, 0);
        t16 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_30804C(fr + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.20000000298023224f;
        f17 = 2.0f;
    }
    return r0;
}

// 0x253830: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x253830, u32, sub_253830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x1f);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x1f, 1);
    }
    return r0;
}

// 0x25385c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x25385c, u32, sub_25385C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x253860: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F9844, sub_2FD338, sub_303CA0, sub_304448, sub_3049F8, sub_306494, sub_307B84, sub_30804C, sub_30845C, sub_30A218
GFUNC(0x253860, u32, sub_253860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_30A218(0x20);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_30845C(fr + 0xac, t2, 0, 0, f0);
        t4 = (u32)sub_2F9844(fr + 0xac, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_2FD338(0x209e, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t6 = (u32)sub_307B84(fr + 0, 0, 1);
        t7 = (u32)sub_304448(fr + 0);
        t8 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
        *G<float>(fr + 0xc8) = 8750.0f;
        *G<float>(fr + 0xcc) = 50.0f;
        *G<float>(fr + 0xd0) = 6750.0f;
        *G<float>(fr + 0xa0) = 8750.0f;
        *G<float>(fr + 0xa4) = 1187.5f;
        *G<float>(fr + 0xa8) = 8000.0f;
        t9 = (u32)sub_303CA0(fr + 0, fr + 0xa0, fr + 0xc8, 3, 2.0f, 8750.0f, 0, 0, 8000.0f, 1187.5f);
        t10 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2FD338(0x209f, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t12 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 2.0f);
        t13 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2EE344(fr + 0);
        t15 = (u32)sub_3049F8(0x26, 0);
        t16 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_30804C(fr + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.20000000298023224f;
        f17 = 2.0f;
    }
    return r0;
}

// 0x2539b8: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x2539b8, u32, sub_2539B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x20);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x20, 1);
    }
    return r0;
}

// 0x2539e4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x2539e4, u32, sub_2539E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2539e8: machine-generated draft
// not decompiled yet: sub_2D0314, sub_307ADC
GFUNC(0x2539e8, u32, sub_2539E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_307ADC(0x34);
    *G<u32>(r0 + 0x28) = ((t1 != 0) ? 0x1c4d : ((t1 == 0) ? 0x1c4c : t1));
    *G<u32>(r0 + 0xe8) = 2;
    return sub_2D0314(r0, 0, 0, 0);
}

// 0x253a24: machine-generated draft
// not decompiled yet: sub_2D0314
GFUNC(0x253a24, u32, sub_253A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xe8) = 3;
    *G<u32>(r0 + 0x28) = 0x1c4e;
    return sub_2D0314(r0, 0, 0x1c4e, r3);
}

// 0x253a3c: machine-generated draft
// not decompiled yet: sub_2D0314, sub_2F132C, sub_308EA4
GFUNC(0x253a3c, u32, sub_253A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_308EA4(0x13, 6);
    t2 = xr.r1;
    if (t1 != 0) { *G<u32>(r0 + 0x28) = 0x1c4f; }
    if (t1 != 0) { *G<u32>(r0 + 0xe8) = 4; }
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x1c4f;
    r6 = 4;
    r0 = t1;
    if (t1 == 0) goto L_253a74;
L_253a68:
    return sub_2D0314(r4, 0, r2, r3);
L_253a74:
    t3 = (u32)sub_308EA4(0x15, 2);
    t4 = xr.r1;
    r1 = t4;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        *G<u32>(r4 + 0x28) = 0x1c50;
        *G<u32>(r4 + 0xe8) = r6;
        t5 = (u32)sub_2F132C(0x13, 6, 1);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_253a68;
    }
    *G<u32>(r4 + 0xe8) = 3;
    *G<u32>(r4 + 0x28) = r5;
    r0 = 3;
    goto L_253a68;
}

// 0x253acc: machine-generated draft
// not decompiled yet: sub_2D0314, sub_2F132C, sub_308EA4
GFUNC(0x253acc, u32, sub_253ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_308EA4(0x13, 6);
    t2 = xr.r1;
    if (t1 != 0) { *G<u32>(r0 + 0x28) = 0x1c51; }
    if (t1 != 0) { *G<u32>(r0 + 0xe8) = 4; }
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x1c51;
    r6 = 4;
    r0 = t1;
    if (t1 == 0) goto L_253b04;
L_253af8:
    return sub_2D0314(r4, 0, r2, r3);
L_253b04:
    t3 = (u32)sub_308EA4(0x15, 2);
    t4 = xr.r1;
    r1 = t4;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        *G<u32>(r4 + 0x28) = 0x1c52;
        *G<u32>(r4 + 0xe8) = r6;
        t5 = (u32)sub_2F132C(0x13, 6, 1);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_253af8;
    }
    *G<u32>(r4 + 0xe8) = 3;
    *G<u32>(r4 + 0x28) = r5;
    r0 = 3;
    goto L_253af8;
}

// 0x253b5c: machine-generated draft
// not decompiled yet: sub_2D3A40, sub_2EDFAC, sub_305B98, sub_307F4C, sub_309358
GFUNC(0x253b5c, u32, sub_253B5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_309358(0x3b);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    t4 = (u32)sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = *G<u32>(0x530640);
    *G<u8>(t6 + 0x406) = *G<u8>(t6 + 0x406) | 2;
    t8 = *G<u32>(0x530640);
    t9 = (u32)sub_305B98();
    *G<u32>(t8 + 0xa3c) = t9;
    return sub_2EDFAC(8, *G<u32>(r0 + 0xe8));
}

// 0x253bc4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x253bc4, u32, sub_253BC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x253bec: machine-generated draft
// not decompiled yet: sub_2CC6A4, sub_2EEFC8, sub_2FD338, sub_307ADC, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x253bec, u32, sub_253BEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t25{}, t26{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t21{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_309358(3);
    t2 = (u32)sub_309340(fr + 0, t1);
    t3 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_2EEFC8(0x58, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t7;
    if (t7 == 2) {
        t8 = (u32)sub_30A218(0x1c);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 2) {
            t9 = (u32)sub_30A218(0x1d);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 2) {
                t10 = (u32)sub_30A218(0x19);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 == 2) goto L_253cd4;
            }
        }
    }
    t11 = (u32)sub_308494(0xa);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 2) goto L_253cf8;
    t13 = (u32)sub_308494(9);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 3) goto L_253d10;
    t15 = (u32)sub_307ADC(0x1a);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_253d64;
    goto L_253d78;
L_253cd4:
    t17 = (u32)sub_2FD338(0x1c3b, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_253d28;
L_253cf8:
    f0 = f18;
    r3 = 0;
    r0 = 0x1c3a;
    r2 = 0;
    r1 = 0;
    goto L_253d24;
L_253d10:
    f0 = f18;
    r3 = 0;
    r0 = 0x1c39;
    r2 = 0;
    r1 = 0;
L_253d24:
    t18 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_253d28:
    t19 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f16, f17, 0, 0, f2, f3);
    t21 = xr.s1;
    t22 = (u32)sub_2CC6A4(r4);
    t23 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t21, 0, 0, 0.0f, 0.0f);
    return t23;
L_253d64:
    t25 = (u32)sub_307ADC(3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_253d90;
L_253d78:
    f0 = f18;
    r3 = 0;
    r0 = 0x1c38;
    r2 = 0;
    r1 = 0;
    goto L_253d24;
L_253d90:
    f0 = f18;
    r3 = 0;
    r0 = 0x1c37;
    r2 = 0;
    r1 = 0;
    goto L_253d24;
}

// 0x253dc8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x253dc8, u32, sub_253DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x253dcc: machine-generated draft
// not decompiled yet: sub_2C7358, sub_2E8BFC, sub_2E8C60, sub_2E8D3C, sub_2ED210, sub_2ED2A4, sub_2ED32C, sub_2EE220, sub_2EE344, sub_2EEA3C, sub_2F086C, sub_2F0E84, sub_2F2ACC, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F5278, sub_2F97E8, sub_2F9844, sub_303094, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_305C8C, sub_306494, sub_307B84, sub_307DC4, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308C28, sub_3091B4, sub_309330, sub_31B9F4, sub_31F1A0, sub_320AB0, sub_322B24
GFUNC(0x253dcc, u32, sub_253DCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{};
    float t25{};
    bool cnd_254148{}, cnd_254224{};
    const Frame fr(536);   // 536 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0x17c, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 0x17c, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_320AB0(*G<u32>(0x540af8));
    *G<u32>(fr + 0x1a4) = t5;
    t7 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    t8 = *G<u32>(0x540af8);
    t9 = *G<u8>(t8 + 0xce);
    *G<u8>(t8 + 0xce) = 0x1e;
    *G<u8>(t8 + 0xcf) = 0;
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_2F5278(0x1c67, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r7 = 0x540af8;
    r8 = 0;
    r6 = t9;
    if (t10 != 0) {
        t11 = (u32)sub_2F2ACC(fr + 0x17c);
        r0 = t11;
        r14 = 0;
        f1 = f16;
        f0 = f17;
        r2 = 0;
        if (t11 != 0) {
            t12 = (u32)sub_2F9844(fr + 0x17c, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t13 = (u32)sub_2F9844(fr + 0x17c, 3, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = (u32)sub_309330(fr + 0x17c);
        *G<float>(fr + 0x1a8) = 50.0f;
        *G<float>(fr + 0x1ac) = f16;
        *G<float>(fr + 0x1b0) = f16;
        t15 = (u32)sub_31B9F4(t14, fr + 0x1a8, fr + 0x1b4);
        *G<u32>(fr + 0) = r8;
        t16 = (u32)sub_2F4C20(fr + 0x17c, fr + 0x1b4, 2, 0, f17, f16, *G<u32>(fr + 0));
        t17 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_303F0C();
        t19 = (u32)sub_307B84(fr + 0xe0, 0, 1);
        t20 = (u32)sub_304448(fr + 0xe0);
        t21 = (u32)sub_2EEA3C(fr + 0xe0, 0, 0, 0);
        t22 = (u32)sub_307DC4(fr + 0xe0);
        t23 = *G<u32>(t22);
        *G<u32>(fr + 0x1c0) = t23;
        *G<u32>(fr + 0x1c4) = *G<u32>(t22 + 4);
        t25 = *G<float>(t22 + 8);
        *G<float>(fr + 0x1c8) = t25;
        *G<float>(fr + 0x1c4) = 2000.0f;
        *G<u32>(fr + 0x1d8) = t23;
        *G<float>(fr + 0x1dc) = 2100.0f;
        *G<float>(fr + 0x1e0) = t25 - f17;
        t26 = (u32)sub_304378(fr + 0xe0, fr + 0x1c0, fr + 0x1d8, 0x5b8c20);
        t28 = (u32)sub_2E8D3C(0, 0, 0);
        t29 = (u32)sub_2F4CF8();
        t30 = (u32)sub_303EEC(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t33 = (u32)sub_303FB4(0x2d, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t35 = (u32)sub_2ED32C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t36 = (u32)sub_2F5220(0, 0, 0, 0, 1.5f);
        t37 = (u32)sub_2F97E8(0x1be2, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t39 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
        t40 = *G<u32>(t39 + 0x35c);
        t41 = *G<u32>(t40 + 8);
        r4 = 0x540a10;
        r0 = t41;
        r14 = 0;
        r1 = t39;
        r2 = t40;
        r3 = 0;
        r10 = 0x49f580;
        if (t41 != 0) {
            t42 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t42 & 0xfffffffe;
            r3 = t42 & 0xfffffffe;
        }
        t43 = *G<u32>(r2 + 0xc);
        r0 = t43;
        if (t43 != 0) {
            t44 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t44 & 0xfffffffe;
            r2 = t44 & 0xfffffffe;
        }
        t45 = *G<u32>(r1 + 0x360);
        t46 = *G<u32>(t45 + 8);
        r1 = t45;
        r0 = t46;
        if (t46 != 0) {
            t47 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t47 & 0xfffffffe;
            r2 = t47 & 0xfffffffe;
        }
        t48 = *G<u32>(r1 + 0xc);
        r0 = t48;
        if (t48 != 0) {
            t49 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t49 & 0xfffffffe;
            r1 = t49 & 0xfffffffe;
        }
        t50 = (u32)sub_303EEC(1, 0, 0, 0, f16, f1, 0, 0, f2, f3);
        t51 = (u32)sub_2C7358(0, 0, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_303F58(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_2E8C60();
        t54 = (u32)sub_2E8BFC(fr + 0xe0, 0, 0, 0, f16);
        t55 = (u32)sub_2EE344(fr + 0xe0);
        t57 = (u32)sub_303094(*G<u32>(r4), 0x26);
        t58 = *G<u32>(t57 + 0x35c);
        t59 = *G<u32>(t58 + 8);
        r0 = t59;
        r1 = t57;
        r2 = t58;
        r3 = 0;
        r14 = 0;
        if (t59 != 0) {
            t60 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t60 | 1;
            r3 = t60 | 1;
        }
        t61 = *G<u32>(r2 + 0xc);
        r0 = t61;
        if (t61 != 0) {
            t62 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t62 | 1;
            r2 = t62 | 1;
        }
        t63 = *G<u32>(r1 + 0x360);
        t64 = *G<u32>(t63 + 8);
        r1 = t63;
        r0 = t64;
        if (t64 != 0) {
            t65 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t65 | 1;
            r2 = t65 | 1;
        }
        t66 = *G<u32>(r1 + 0xc);
        r0 = t66;
        if (t66 != 0) {
            t67 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t67 | 1;
            r1 = t67 | 1;
        }
        t68 = (u32)sub_31F1A0(fr + 0, 0x308f64, 0x1c, 8);
        t69 = (u32)sub_3084E0();
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t69;
        r14 = 0;
        r4 = 0;
        r9 = fr + 0;
        if (t69 > 0) {
        L_254148:
            t70 = (u32)sub_2F086C(r4);
            t71 = (u32)sub_308710(r9 + (((r4 << 3) - r4) << 2), t70, 0, 0, f0);
            t72 = (u32)sub_3084E0();
            cnd_254148 = t72 > ((r4 + 1) & 0xff);
            r0 = t72;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r4 = (r4 + 1) & 0xff;
            r3 = 0;
            if (cnd_254148) goto L_254148;
        }
        t73 = (u32)sub_2F9844(fr + 0, 1, 0, r3, f17, f16, 0, 0, f2, f3);
        *G<float>(fr + 0x1cc) = 3050.0f;
        *G<float>(fr + 0x1d0) = f16;
        *G<float>(fr + 0x1d4) = 3050.0f;
        t74 = (u32)sub_307DD0(fr + 0, fr + 0x1cc);
        t75 = (u32)sub_3091B4(fr + 0, 0, 0, 0, 4.71238899230957f);
        r2 = 0;
        r1 = 0;
        r0 = t75;
        r3 = 0;
        r14 = 0;
        f16 = 4.71238899230957f;
        goto L_254210;
    L_254210:
        t76 = (u32)sub_3084E0();
        r4 = 1;
        r0 = t76;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r11 = ((t76 > 1) ? 0x530640 : r11);
        if (t76 > 1) {
        L_254224:
            t77 = (u32)sub_309330(fr + 0);
            t78 = (u32)sub_307DD0(r9 + (((r4 << 3) - r4) << 2), t77);
            t79 = (u32)sub_3091B4(r9 + (((r4 << 3) - r4) << 2), 0, 0, 0, f16);
            t81 = (u32)sub_2F0E84(0, r4, 1);
            t82 = (u32)sub_308C28(r9 + (((r4 << 3) - r4) << 2), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t84 = (u32)sub_3084E0();
            cnd_254224 = t84 > ((r4 + 1) & 0xff);
            r0 = t84;
            r14 = 0;
            r1 = 0;
            r5 = r9 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_254224) goto L_254224;
        }
        t85 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
        t86 = (u32)sub_303F0C();
        t88 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(r10), 0.0f, 0, 0, 0.0f, 0.0f);
        t89 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 8);
        t90 = (u32)sub_2EE220(fr + 0xe0, 0, 0, 0, 0.0f, 0.0f);
        r0 = t90;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t91 = *G<u32>(fr + 0x1a4);
    t93 = (u32)sub_305C8C(*G<u32>(r7), t91);
    t94 = *G<u32>(r7);
    *G<u8>(t94 + 0xce) = r6;
    *G<u8>(t94 + 0xcf) = r8;
    t95 = (u32)sub_30804C(fr + 0x17c, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    return t95;
}

// 0x254304: machine-generated draft
GFUNC(0x254304, u32, sub_254304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x254308: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x254308, u32, sub_254308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x25430c: machine-generated draft
// not decompiled yet: sub_2BEE90, sub_307ADC, sub_307F4C, sub_309358, sub_30A218
GFUNC(0x25430c, u32, sub_25430C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_309358(0x17);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    t4 = (u32)sub_30A218(7);
    if (t4 != 2) { *G<u32>(r0 + 0xd8) = ((t4 != 2) ? 0x1d50 : t4); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t4 != 2) ? 0x1d50 : t4);
    if (t4 == 2) goto L_25434c;
L_254340:
    return sub_2BEE90(r4, 0, r2, r3);
L_25434c:
    t5 = (u32)sub_307ADC(0x3c);
    t6 = xr.r1;
    *G<u32>(r4 + 0xd8) = ((t5 != 0) ? 0x1d53 : ((t5 == 0) ? 0x1d51 : t5));
    r0 = ((t5 != 0) ? 0x1d53 : ((t5 == 0) ? 0x1d51 : t5));
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_254340;
}

// 0x254374: machine-generated draft
// not decompiled yet: sub_303BCC, sub_307AA8, sub_30A218
GFUNC(0x254374, u32, sub_254374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(7);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 < 2) {
        return sub_307AA8(0x3c, 0);
    }
    return r0;
}

// 0x2543a0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x2543a0, u32, sub_2543A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2543c8: machine-generated draft
// not decompiled yet: sub_2CC6A4, sub_2EEFC8, sub_2FD338, sub_307ADC, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x2543c8, u32, sub_2543C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t25{}, t26{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t21{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_309358(0x37);
    t2 = (u32)sub_309340(fr + 0, t1);
    t3 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_2EEFC8(0x58, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t7;
    if (t7 == 2) {
        t8 = (u32)sub_30A218(0x1c);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 2) {
            t9 = (u32)sub_30A218(0x1d);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 2) {
                t10 = (u32)sub_30A218(0x19);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 == 2) goto L_2544b0;
            }
        }
    }
    t11 = (u32)sub_308494(0xa);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 2) goto L_2544d4;
    t13 = (u32)sub_308494(9);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 3) goto L_2544ec;
    t15 = (u32)sub_307ADC(0x3b);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_254540;
    goto L_254554;
L_2544b0:
    t17 = (u32)sub_2FD338(0x1d5a, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_254504;
L_2544d4:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d59;
    r2 = 0;
    r1 = 0;
    goto L_254500;
L_2544ec:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d58;
    r2 = 0;
    r1 = 0;
L_254500:
    t18 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_254504:
    t19 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f16, f17, 0, 0, f2, f3);
    t21 = xr.s1;
    t22 = (u32)sub_2CC6A4(r4);
    t23 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t21, 0, 0, 0.0f, 0.0f);
    return t23;
L_254540:
    t25 = (u32)sub_307ADC(0x37);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_25456c;
L_254554:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d57;
    r2 = 0;
    r1 = 0;
    goto L_254500;
L_25456c:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d56;
    r2 = 0;
    r1 = 0;
    goto L_254500;
}

// 0x2545a4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x2545a4, u32, sub_2545A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2545a8: machine-generated draft
// not decompiled yet: sub_2BEE90, sub_307F4C, sub_309358
GFUNC(0x2545a8, u32, sub_2545A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_309358(0x16);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    return sub_2BEE90(r0, 0, 0, 0);
}

// 0x2545d0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x2545d0, u32, sub_2545D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2545f8: machine-generated draft
// not decompiled yet: sub_2BEE90, sub_307F4C, sub_309358
GFUNC(0x2545f8, u32, sub_2545F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_309358(0xb);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    return sub_2BEE90(r0, 0, 0, 0);
}

// 0x254620: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x254620, u32, sub_254620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x254648: machine-generated draft
// not decompiled yet: sub_2BAE18, sub_2EDFAC, sub_305B98
GFUNC(0x254648, u32, sub_254648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE18(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x11);
}

// 0x254694: machine-generated draft
// not decompiled yet: sub_2BAE0C, sub_2EDFAC, sub_305B98
GFUNC(0x254694, u32, sub_254694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE0C(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x11);
}

// 0x2546e0: machine-generated draft
// not decompiled yet: sub_2BAE00, sub_2EDFAC, sub_305B98
GFUNC(0x2546e0, u32, sub_2546E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE00(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x11);
}

// 0x25472c: machine-generated draft
// not decompiled yet: sub_2BADF4, sub_2EDFAC, sub_305B98
GFUNC(0x25472c, u32, sub_25472C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BADF4(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x11);
}

// 0x254778: machine-generated draft
// not decompiled yet: sub_2D3A40, sub_307F4C, sub_309358
GFUNC(0x254778, u32, sub_254778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_309358(0xa);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2547a0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x2547a0, u32, sub_2547A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2547c8: machine-generated draft
GFUNC(0x2547c8, u32, sub_2547C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x398) = 2;
    return r0;
}

// 0x2547d4: machine-generated draft
// not decompiled yet: sub_2AF3DC, sub_2C6F90, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E03E8, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_2FE564, sub_317FC8, sub_320C24, sub_321854, sub_322234
GFUNC(0x2547d4, u32, sub_2547D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t100{}, t101{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t115{}, t116{}, t12{}, t122{}, t123{}, t125{}, t126{}, t127{}, t129{}, t131{}, t133{}, t134{}, t136{}, t137{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t152{}, t154{}, t16{}, t161{}, t163{}, t166{}, t167{}, t168{}, t17{}, t173{}, t175{}, t179{}, t18{}, t180{}, t181{}, t182{}, t187{}, t189{}, t19{}, t190{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t6{}, t63{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t75{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t98{}, t99{};
    float t118{}, t119{}, t120{}, t121{}, t151{}, t153{}, t158{}, t159{}, t162{}, t164{}, t165{}, t169{}, t177{}, t178{}, t191{}, t192{}, t43{}, t44{}, t60{}, t61{}, t77{}, t78{};
    bool cnd_254908{}, cnd_254914{}, cnd_254c00{};
    const Frame fr(144);   // 144 bytes of locals
    t2 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x29);
    *G<u32>(r0 + 0x38c) = *G<u32>(t2 + 0x43c);
    t4 = (u32)sub_320C24(0x68, 0, 0, 0);
    t5 = xr.r1;
    if (t4 != 0) { t6 = (u32)sub_322234(t4, ((t4 != 0) ? 0x68 : t5)); }
    if (t4 != 0) { t7 = xr.r1; }
    *G<u32>(r0 + 0x390) = t4;
    *G<u32>(t4 + 0x60) = 0;
    *G<u32>(t4 + 0x64) = 0;
    t8 = *G<u32>(0x4e6768);
    r5 = r0;
    r1 = ((t4 != 0) ? t7 : ((t4 != 0) ? 0x68 : t5));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    r10 = 0x4e6768;
    r8 = 0;
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u8>(r0 + 0xbdac);
        r0 = t9;
        r7 = 0;
        r6 = 0;
        r9 = (((s32)t9 > (s32)0) ? 1 : r9);
        if ((s32)t9 > (s32)0) {
        L_254854:
            t11 = (u32)sub_2AF3DC(*G<u32>(r10), r6);
            t12 = (u32)(s32)*G<s16>(t11 + 0x5c);
            r0 = t12;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t12 > (s32)0) {
                *G<u32>(r4 + 0x64) = *G<u32>(r4 + 0x64) + 1;
                t14 = *G<u16>(r1 + 4);
                r0 = t14;
                r2 = lslr(r9, t14);
                if ((r7 & lslr(r9, t14)) == 0) goto L_2548c4;
                t15 = *G<u32>(r4 + 0x60);
                r2 = t15;
                r1 = 0;
                if ((s32)t15 <= (s32)0) goto L_254914;
            L_25489c:
                t16 = *G<u32>(r4 + ((r1 + (r1 << 1)) << 2));
                r3 = t16;
                if (t16 != r0) goto L_254908;
                t17 = *G<u32>((r4 + ((r1 + (r1 << 1)) << 2)) + 4);
                *G<u32>((r4 + ((r1 + (r1 << 1)) << 2)) + 4) = t17 + 1;
                r0 = r4 + ((r1 + (r1 << 1)) << 2);
                r1 = t17 + 1;
                goto L_254914;
            L_2548c4:
                t18 = *G<u32>(r4 + 0x60);
                *G<u32>(r4 + ((t18 + (t18 << 1)) << 2)) = r0;
                t19 = *G<u32>(r4 + 0x60);
                *G<u32>((r4 + ((t19 + (t19 << 1)) << 2)) + 4) = r9;
                t20 = *G<u32>(r4 + 0x60);
                t21 = *G<u16>(r1 + 2);
                *G<u32>((r4 + ((t20 + (t20 << 1)) << 2)) + 8) = t21;
                t22 = *G<u32>(r4 + 0x60);
                *G<u32>(r4 + 0x60) = t22 + 1;
                r3 = t18;
                r7 = r7 | r2;
                r0 = t22 + 1;
                r1 = t21;
                r2 = t18 + (t18 << 1);
                goto L_254914;
            L_254908:
                cnd_254908 = (s32)r2 > (s32)(r1 + 1);
                r1 = r1 + 1;
                if (cnd_254908) goto L_25489c;
            }
        L_254914:
            t24 = *G<u8>(*G<u32>(r10) + 0xbdac);
            cnd_254914 = (s32)t24 > (s32)(r6 + 1);
            r0 = t24;
            r6 = r6 + 1;
            if (cnd_254914) goto L_254854;
        }
    }
    *G<u32>(fr + 0) = 0xb206d800;
    *G<u32>(fr + 4) = 0x254cd8;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t25 = (u32)sub_2E88E0(r5, fr + 0, 0, r3);
    *G<u32>(r5 + 0x37c) = t25;
    t26 = *G<u32>(t25 + 8);
    r2 = 0;
    r0 = t25;
    r7 = 0x254cd8;
    r9 = 0;
    r6 = 1;
    r4 = 6;
    r1 = t26;
    r3 = 0;
    r14 = 0;
    if (t26 != 0) {
        t27 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t27 & 0xfffffffe;
        r2 = t27 & 0xfffffffe;
    }
    t28 = *G<u32>(r0 + 0xc);
    r0 = t28;
    if (t28 != 0) {
        t29 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t29 & 0xfffffffe;
        r1 = t29 & 0xfffffffe;
    }
    t31 = (u32)sub_321854(fr + 8, *G<u32>(0x51b410));
    r11 = 0x51b410;
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r9 = 0x34;
    goto L_254a8c;
L_2549bc:
    t33 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t34 = xr.r1;
    r1 = t34;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t33 == 0) ? 0 : r6);
    if (t33 != 0) {
        t35 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t35;
        r6 = t35;
    }
    r2 = r5 + 0x224;
    if (r6 != 0) {
        t36 = *G<u32>(r2);
        if (t36 == 0) { *G<u32>(r6) = r8; }
        r0 = t36;
        if (t36 != 0) {
            if (r0 == r6) goto L_254a38;
            t37 = *G<u32>(r0);
            r1 = t37;
            if (t37 != 0) {
            L_254a0c:
                if (r1 == r6) goto L_254a38;
                t38 = *G<u32>(r1);
                r0 = r1;
                r1 = t38;
                if (t38 != 0) goto L_254a0c;
            }
            *G<u32>(r6) = r8;
            if (r0 != 0) { *G<u32>(r0) = r6; }
            if (r0 != 0) goto L_254a38;
        }
        *G<u32>(r2) = r6;
    }
L_254a38:
    *G<u32>(r6 + 8) = 0x25525c;
    *G<u32>(r6 + 0xc) = r5;
    t39 = *G<u32>(r5 + 0x37c);
    *G<u32>(r6 + 0x20) = t39;
    t41 = (u32)sub_2E9824(*G<u32>(t39 + 4), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t42 = xr.r1;
    t43 = xr.s2;
    t44 = xr.s3;
    *G<u32>(r6 + 0x24) = t41;
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 3;
    *G<u32>(r6 + 0x78) = r4;
    *G<u32>(r6 + 0x70) = r9;
    if (r4 == 0) { *G<u32>(r5 + 0x384) = r6; }
    t46 = *G<u8>(fr + 0x12);
    *G<u8>(fr + 0x12) = t46 + 1;
    r0 = t46 + 1;
    r2 = 0;
    r1 = t42;
    r7 = r6 + 0x18;
    r3 = 0;
    r14 = 0;
    f2 = t43;
    f3 = t44;
    r4 = r4 + 1;
L_254a8c:
    t48 = *G<u32>(*G<u32>(r5 + 0x390) + 0x60);
    r0 = t48;
    if ((s32)t48 > (s32)r4) goto L_2549bc;
    t49 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t49 == 0) ? 0 : r4);
    if (t49 != 0) {
        t51 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t51;
        r4 = t51;
        if (t51 != 0) {
            t52 = *G<u32>(r5 + 0x224);
            if (t52 == 0) { *G<u32>(r4) = r8; }
            r1 = t52;
            if (t52 != 0) {
                if (r1 == r4) goto L_254b10;
                t53 = *G<u32>(r1);
                r0 = t53;
                if (t53 != 0) {
                L_254ae4:
                    if (r0 == r4) goto L_254b10;
                    t54 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t54;
                    if (t54 != 0) goto L_254ae4;
                }
                *G<u32>(r4) = r8;
                if (r1 != 0) { *G<u32>(r1) = r4; }
                if (r1 != 0) goto L_254b10;
            }
            *G<u32>(r5 + 0x224) = r4;
        }
    }
L_254b10:
    *G<u32>(r4 + 8) = 0x2547c8;
    *G<u32>(r4 + 0xc) = r5;
    *G<u32>(r4 + 0x6c) = *G<u32>(0x5409ec);
    t56 = *G<u32>(r5 + 0x37c);
    *G<u32>(r4 + 0x20) = t56;
    t58 = (u32)sub_2E9824(*G<u32>(t56 + 4), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t60 = xr.s2;
    t61 = xr.s3;
    *G<u32>(r4 + 0x24) = t58;
    *G<u32>(r4 + 4) = (*G<u32>(r4 + 4) | 2) | 1;
    *G<u32>(r4 + 0x78) = 0xffffffff;
    *G<u32>(r4 + 0x70) = 0x36;
    t63 = *G<u8>(r4 + 0x28);
    r0 = *G<u32>(r5 + 0x384);
    r1 = r4 + 0x28;
    r2 = 0x80;
    r3 = t63;
    r14 = 0;
    f2 = t60;
    f3 = t61;
    if (t63 < 8) {
        if (r0 != 0) {
            *G<u32>((r1 + (r3 << 3)) + 4) = r2;
            *G<u32>((r1 + ((u32)*G<u8>(r1) << 3)) + 8) = r0;
            t66 = *G<u8>(r1);
            *G<u8>(r1) = t66 + 1;
            r12 = r1 + (r3 << 3);
            r2 = t66 + 1;
        }
    }
    if (r0 != 0) {
        t67 = *G<u8>(r0 + 0x28);
        r1 = t67;
        r0 = r0 + 0x28;
        r2 = 0x40;
        if (t67 < 8) {
            *G<u32>((r0 + (r1 << 3)) + 4) = r2;
            *G<u32>((r0 + ((u32)*G<u8>(r0) << 3)) + 8) = r4;
            t69 = *G<u8>(r0);
            *G<u8>(r0) = t69 + 1;
            r1 = t69 + 1;
        }
    }
    *G<u8>(fr + 0x12) = *G<u8>(fr + 0x12) + 1;
    t71 = *G<u32>(r5 + 0x390);
    *G<u32>(fr + 0x2c) = 0x4c7618;
    t72 = *G<u32>(t71 + 0x60);
    r0 = t72;
    r1 = 0x4c7618;
    r4 = t72 + 1;
    if ((s32)(t72 + 1) < (s32)9) {
    L_254c00:
        t73 = *G<u32>(r5 + 0x37c);
        t75 = (u32)sub_2E9824(*G<u32>(t73 + 4), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
        t77 = xr.s2;
        t78 = xr.s3;
        *G<u8>(t75 + 0xb7) = *G<u8>(t75 + 0xb7) & 0xfe;
        t80 = *G<u32>(t73 + 4);
        t81 = *G<u8>(t80 + 0x1cf);
        *G<u8>(t80 + 0x1cf) = t81 | 4;
        t82 = *G<u8>(fr + 0x12);
        *G<u8>(fr + 0x12) = t82 + 1;
        cnd_254c00 = (s32)(r4 + 1) < (s32)9;
        r6 = t73;
        r1 = t81 | 4;
        r0 = t82 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t77;
        f3 = t78;
        r4 = r4 + 1;
        if (cnd_254c00) goto L_254c00;
    }
    t83 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t84 = xr.r1;
    r0 = t83;
    r1 = t84;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t83 != 0) {
        t85 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t85;
        if (t85 != 0) {
            t86 = *G<u32>(r5 + 0x224);
            if (t86 == 0) { *G<u32>(r0) = r8; }
            r3 = t86;
            if (t86 != 0) {
                if (r3 == r0) goto L_254cb8;
                t87 = *G<u32>(r3);
                r2 = t87;
                if (t87 != 0) {
                L_254c8c:
                    if (r2 == r0) goto L_254cb8;
                    t88 = *G<u32>(r2);
                    r3 = r2;
                    r2 = t88;
                    if (t88 != 0) goto L_254c8c;
                }
                *G<u32>(r0) = r8;
                if (r3 != 0) { *G<u32>(r3) = r0; }
                if (r3 != 0) goto L_254cb8;
            }
            *G<u32>(r5 + 0x224) = r0;
        }
    }
L_254cb8:
    *G<u32>(r0 + 8) = 0x255224;
    *G<u32>(r0 + 0xc) = r5;
    r1 = 0x20;
    r2 = r0 + 8;
    goto L_254d00;
L_254d00:
    *G<u32>(r0 + 0x6c) = r1;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 4;
    t90 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t91 = xr.r1;
    r1 = t91;
    r0 = t90;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t90 != 0) {
        t92 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t92;
        if (t92 != 0) {
            t93 = *G<u32>(r5 + 0x224);
            if (t93 == 0) { *G<u32>(r0) = r8; }
            r2 = t93;
            if (t93 != 0) {
                if (r2 == r0) goto L_254d84;
                t94 = *G<u32>(r2);
                r1 = t94;
                if (t94 != 0) {
                L_254d58:
                    if (r1 == r0) goto L_254d84;
                    t95 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t95;
                    if (t95 != 0) goto L_254d58;
                }
                *G<u32>(r0) = r8;
                if (r2 != 0) { *G<u32>(r2) = r0; }
                if (r2 != 0) goto L_254d84;
            }
            *G<u32>(r5 + 0x224) = r0;
        }
    }
L_254d84:
    *G<u32>(r0 + 8) = 0x255240;
    *G<u32>(r0 + 0xc) = r5;
    *G<u32>(r0 + 0x6c) = 0x10;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 4;
    t98 = (u32)sub_321854(fr + 0x30, *G<u32>(0x51b414));
    t99 = *G<u32>(0x255168);
    t100 = *G<u32>(0x25516c);
    *G<u32>(fr + 0x40) = t99;
    *G<u32>(fr + 0x44) = t100;
    r1 = t100;
    r2 = 0;
    r0 = t99;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r4 = 0;
    goto L_254ec4;
L_254dcc:
    t101 = (u32)sub_2D9914(r0, fr + 0x30, fr + 0x40, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t103 = *G<u32>((*G<u32>(r5 + 0x390) + ((r4 + (r4 << 1)) << 2)) + 8);
    t105 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r7);
    if (t105 != 0) { t106 = *G<u32>(t105 + 0x2f0); }
    if ((t105 != 0) && (((t105 != 0) ? t106 : t105) != 0)) { t107 = *G<u16>(((t105 != 0) ? t106 : t105) + 6); }
    t108 = *G<u32>(r5 + 0x390);
    t109 = (((t105 == 0) || (((t105 != 0) ? t106 : t105) == 0)) ? 0 : (((t105 != 0) && (((t105 != 0) ? t106 : t105) != 0)) ? t107 : r9));
    t110 = *G<u32>((t108 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x1c) = 9;
    t111 = (u32)sub_317FC8(t101 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t112 = *G<u32>(t101 + 0x14);
    t115 = vcallx(t112, 4, *G<u32>(*G<u32>(t112) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t121 = xr.s3;
    t120 = xr.s2;
    t119 = xr.s1;
    t118 = xr.s0;
    *G<u32>(fr + 0) = t109;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t116 = *G<u32>(t101 + 0x14);
    t122 = (u32)sub_2D97B8(t101 + 0x18, t116, *G<u32>(fr + 0x1c), t103, t118, t119, *G<u32>(fr + 0), *G<u32>(fr + 4), t120, t121, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t123 = *G<u8>(t101 + 0x11c);
    r2 = 0;
    r1 = 0;
    r0 = t123;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r6 = t101;
    r8 = t103;
    r9 = t109;
    r11 = 0;
    r7 = r7 + t110;
    if (t123 != 0) {
        t125 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t126 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 3;
    t127 = (u32)sub_2D95BC(r6, 0x13);
    *G<u32>((r5 + (r4 << 2)) + 0x35c) = r6;
    *G<u8>(fr + 0x46) = *G<u8>(fr + 0x46) + 1;
    t129 = *G<u8>(fr + 0x39);
    *G<u8>(fr + 0x39) = t129 + 1;
    r1 = 0;
    r0 = t129 + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
L_254ec4:
    t131 = *G<u32>(*G<u32>(r5 + 0x390) + 0x60);
    *G<u32>(fr + 0) = 1;
    r0 = *G<u32>(r5 + 0x37c);
    r3 = 1;
    if ((s32)t131 > (s32)r4) goto L_254dcc;
    t133 = (u32)sub_2D9914(r0, fr + 0x30, 0x255170, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t134 = (u32)sub_317FC8(t133 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t136 = (u32)sub_2D97B8(t133 + 0x18, *G<u32>(t133 + 0x14), 0x2986, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t137 = *G<u8>(t133 + 0x11c);
    r2 = 0;
    r1 = 0;
    r0 = t137;
    r3 = 0;
    r14 = 0;
    r4 = t133;
    r6 = 0x2986;
    r9 = 0;
    if (t137 != 0) {
        t139 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t139;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t140 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    t141 = (u32)sub_2D95BC(r4, 0x13);
    *G<u32>(fr + 4) = 0x21b08c00;
    *G<u32>(fr + 8) = 0x255180;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 1;
    t142 = (u32)sub_2E88E0(r5, fr + 4, 0, 0);
    *G<u32>(r5 + 0x380) = t142;
    t143 = *G<u32>(t142 + 8);
    r1 = t143;
    r0 = t142;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x255180;
    r8 = 0;
    r6 = 1;
    if (t143 != 0) {
        t144 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t144 & 0xfffffffe;
        r2 = t144 & 0xfffffffe;
    }
    t145 = *G<u32>(r0 + 0xc);
    r0 = t145;
    if (t145 != 0) {
        t146 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t146 & 0xfffffffe;
        r1 = t146 & 0xfffffffe;
    }
    t147 = (u32)sub_2C6F90(fr + 4, r5, r2);
    t148 = *G<u32>(fr + 4);
    t149 = *G<u32>(r5 + 0x37c);
    t150 = *G<u32>(0x51b410);
    t151 = *G<float>(fr + 8);
    t152 = *G<u32>(t149 + 4);
    t153 = *G<float>(fr + 0xc);
    t154 = (u32)sub_2E9824(t152, t150, 0, 0, u2f(t148), (((s32)t148 >= (s32)0x43480000) ? 100.0f : 20.0f), 0, 0, 0.0f, 0.0f);
    t158 = *G<float>(t154 + 0x48);
    t159 = *G<float>(t154 + 0x4c);
    t161 = *G<u32>(*G<u32>(r5 + 0x390) + 0x60);
    t162 = ((float)(s32)((t161 + 1) * (u32)((s32)((u32)(u16)ftos(t158) | (ftos(t159) << 0x10)) >> 0x10)) + 5.0f) + t151;
    t163 = (((s32)ftos(t162) >= (s32)0x1d6) ? (0x1d6 - ((t161 + 1) * (u32)((s32)((u32)(u16)ftos(t158) | (ftos(t159) << 0x10)) >> 0x10))) : ((t161 + 1) * (u32)((s32)((u32)(u16)ftos(t158) | (ftos(t159) << 0x10)) >> 0x10)));
    t164 = (((s32)ftos(t162) < (s32)0x1d6) ? ((((s32)ftos(t162) < (s32)0x1d6) ? t151 : u2f(ftos(t162))) + 5.0f) : f18);
    t165 = (((s32)ftos(t162) >= (s32)0x1d6) ? (float)(s32)f2u((((s32)ftos(t162) >= (s32)0x1d6) ? u2f(t163) : (((s32)ftos(t162) < (s32)0x1d6) ? t151 : u2f(ftos(t162))))) : t164);
    t166 = (u32)sub_320C24(0x60, 0, 0, 0);
    t167 = xr.r1;
    r1 = t167;
    r0 = t166;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t148;
    r10 = 0x51b410;
    f17 = u2f(t148) - (((s32)t148 >= (s32)0x43480000) ? 100.0f : 20.0f);
    f16 = t151;
    f19 = t153;
    f18 = t165;
    r7 = 0x4c92d8;
    r8 = 0x499c7c;
    f20 = 0.20000000298023224f;
    if (t166 != 0) {
        t168 = *G<u32>(r5 + 0x37c);
        *G<u32>(fr + 4) = r6;
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = f19;
        *G<float>(r0 + 4) = f20;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = r7;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r8;
        t169 = *G<float>(fr + 0x2c);
        *G<float>(r0 + 0x34) = t169;
        *G<u32>(r0 + 0x3c) = r9;
        *G<u32>(r0 + 0x40) = r9;
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 8);
        *G<u32>(r0 + 0x4c) = *G<u32>(fr + 0xc);
        *G<float>(r0 + 0x58) = f19;
        *G<float>(r0 + 0x50) = f17;
        *G<float>(r0 + 0x54) = f18;
        *G<u8>(r0 + 0x5c) = 1;
        t173 = *G<u32>(r10 + 8);
        *G<u32>(r0 + 0x3c) = t168;
        t175 = (u32)sub_2E9824(*G<u32>(t168 + 4), t173, 0, 0, f19, t169, 0, 0, f2, f3);
        t177 = xr.s2;
        t178 = xr.s3;
        *G<u32>(r0 + 0x40) = t175;
        r1 = t175;
        r2 = 0;
        r4 = r0;
        r3 = 0;
        r14 = 0;
        f2 = t177;
        f3 = t178;
    }
    t179 = (u32)sub_2E8678(r5, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t180 = (u32)sub_320C24(0x60, 0, 0, 0);
    t181 = xr.r1;
    r1 = t181;
    r2 = 0;
    r0 = t180;
    r3 = 0;
    r14 = 0;
    r4 = t180;
    if (t180 != 0) {
        f0 = f19;
        r1 = 2;
        r2 = fr + 4;
        goto L_2551ac;
    L_2551ac:
        t182 = *G<u32>(r5 + 0x37c);
        *G<float>(r2) = f17;
        *G<float>(r2 + 4) = f18;
        *G<float>(r2 + 8) = f19;
        *G<float>(r4 + 4) = f20;
        *G<u8>(r4 + 8) = r1;
        *G<u32>(r4 + 0x10) = r7;
        *G<u32>(r4 + 0x14) = r9;
        *G<u32>(r4) = r8;
        *G<u32>(r4 + 0x34) = *G<u32>(fr + 0x2c);
        *G<u32>(r4 + 0x3c) = r9;
        *G<u32>(r4 + 0x44) = r6;
        *G<u32>(r4 + 0x40) = r9;
        *G<float>(r4 + 0x48) = f16;
        *G<float>(r4 + 0x4c) = f0;
        *G<u32>(r4 + 0x50) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x54) = *G<u32>(fr + 8);
        *G<u32>(r4 + 0x58) = *G<u32>(fr + 0xc);
        *G<u8>(r4 + 0x5c) = r9;
        t187 = *G<u32>(r10 + 8);
        *G<u32>(r4 + 0x3c) = t182;
        t189 = (u32)sub_2E9824(*G<u32>(t182 + 4), t187, 0, 0, f0, f1, 0, 0, f2, f3);
        t190 = xr.r1;
        t191 = xr.s2;
        t192 = xr.s3;
        *G<u32>(r4 + 0x40) = t189;
        r0 = t189;
        r1 = t190;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t191;
        f3 = t192;
    }
    *G<u32>(r5 + 0x388) = r4;
    return r0;
}

// 0x255224: machine-generated draft
// not decompiled yet: sub_2AF304
GFUNC(0x255224, u32, sub_255224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    r1 = t2;
    if ((s32)t2 >= (s32)0) {
        return sub_2AF304(r0, 0xffffffff);
    }
    return r0;
}

// 0x255240: machine-generated draft
// not decompiled yet: sub_2AF304
GFUNC(0x255240, u32, sub_255240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    r1 = t2;
    if ((s32)t2 >= (s32)0) {
        return sub_2AF304(r0, 1);
    }
    return r0;
}

// 0x25525c: machine-generated draft
GFUNC(0x25525c, u32, sub_25525C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x398) = 1;
    return r0;
}

// 0x255268: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x255268, u32, sub_255268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t6{}, t8{};
    t1 = *G<u32>(r0 + 0x388);
    *G<u32>(r0) = 0x4cc540;
    r2 = 0x4cc540;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_321AB0(*G<u32>(r4 + 0x390), 0, 0, r3);
    t8 = (u32)sub_2E7E9C(r4, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t8, 0, 0, 0);
}

// 0x2552b8: machine-generated draft
// not decompiled yet: sub_255408, sub_2D6E50, sub_2E88E0, sub_2E9824
GFUNC(0x2552b8, u32, sub_2552B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t23{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t13{}, t21{}, t22{};
    bool cnd_255354{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 4) = 0x3562d000;
    *G<u32>(fr + 8) = 0x2553e0;
    *G<u32>(fr + 0xc) = 0x5000;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 0;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x15) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 4, 0, 1);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r1 = t2;
    r8 = 0x2553e0;
    r5 = 0x3562d000;
    r6 = r0;
    r4 = 6;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r0 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    t6 = *G<u32>(0x51b430);
    r9 = 0x51b430;
    r7 = 0x4c7618;
    r8 = 0;
    r4 = 0;
    r0 = t6;
    r10 = (((s32)t6 > (s32)0) ? 0x51b448 : r10);
    if ((s32)t6 > (s32)0) {
    L_255354:
        t7 = *G<u32>(r6 + 0x35c);
        t8 = *G<u32>(r10 + (r4 << 2));
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x18) = t7;
        *G<u32>(fr + 0x1c) = r8;
        t10 = (u32)sub_2E9824(*G<u32>(t7 + 4), t8, 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = xr.s2;
        t13 = xr.s3;
        *G<u32>(fr + 0x1c) = t10;
        t14 = (u32)sub_2D6E50(fr + 0x10, 0);
        t15 = xr.r1;
        t16 = *G<u32>(r9);
        cnd_255354 = (s32)t16 > (s32)(r4 + 1);
        r2 = 0;
        r1 = t15;
        r0 = t16;
        r5 = fr + 0x10;
        r3 = 0;
        r14 = 0;
        f2 = t12;
        f3 = t13;
        r4 = r4 + 1;
        if (cnd_255354) goto L_255354;
    }
    t17 = *G<u32>(r6 + 0x35c);
    *G<u32>(fr + 0x20) = r7;
    *G<u32>(fr + 0x28) = t17;
    *G<u32>(fr + 0x2c) = r8;
    t19 = (u32)sub_2E9824(*G<u32>(t17 + 4), 0x2553fc, 0, 0, f0, f1, 0, 0, f2, f3);
    t21 = xr.s2;
    t22 = xr.s3;
    *G<u32>(fr + 0x2c) = t19;
    t23 = (u32)sub_2D6E50(fr + 0x20, 0);
    t25 = *G<u32>(r6 + 0x360);
    if ((s32)t25 >= (s32)0) { t26 = (u32)sub_255408((((s32)t25 >= (s32)0) ? r6 : t25), 0, 0, 0, 0.0f, 0.0f, 0, 0, t21, t22); }
    return (((s32)t25 >= (s32)0) ? t26 : (((s32)t25 >= (s32)0) ? r6 : t25));
}

// 0x255408: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2D9018, sub_2E9340, sub_2E9578, sub_2E9750, sub_2E9824, sub_2FBC90, sub_2FCA80, sub_2FE564, sub_30A05C, sub_317A5C, sub_31F940, sub_321AB0
GFUNC(0x255408, u32, sub_255408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t108{}, t110{}, t113{}, t114{}, t115{}, t117{}, t118{}, t120{}, t124{}, t127{}, t129{}, t132{}, t133{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t146{}, t148{}, t15{}, t151{}, t152{}, t153{}, t155{}, t156{}, t158{}, t162{}, t165{}, t167{}, t170{}, t171{}, t173{}, t174{}, t175{}, t176{}, t178{}, t184{}, t186{}, t187{}, t189{}, t19{}, t190{}, t191{}, t192{}, t194{}, t200{}, t202{}, t203{}, t205{}, t206{}, t207{}, t208{}, t21{}, t210{}, t216{}, t218{}, t219{}, t22{}, t221{}, t222{}, t223{}, t224{}, t226{}, t23{}, t232{}, t234{}, t235{}, t237{}, t238{}, t239{}, t24{}, t240{}, t242{}, t248{}, t250{}, t253{}, t254{}, t255{}, t257{}, t258{}, t26{}, t260{}, t264{}, t267{}, t269{}, t272{}, t273{}, t275{}, t276{}, t277{}, t278{}, t280{}, t286{}, t288{}, t289{}, t291{}, t292{}, t293{}, t294{}, t296{}, t3{}, t302{}, t304{}, t305{}, t307{}, t308{}, t309{}, t310{}, t312{}, t318{}, t32{}, t320{}, t321{}, t323{}, t324{}, t325{}, t326{}, t328{}, t334{}, t336{}, t337{}, t339{}, t34{}, t340{}, t341{}, t342{}, t344{}, t350{}, t352{}, t355{}, t356{}, t357{}, t359{}, t360{}, t362{}, t366{}, t369{}, t37{}, t371{}, t374{}, t376{}, t378{}, t38{}, t382{}, t384{}, t385{}, t388{}, t389{}, t39{}, t390{}, t393{}, t394{}, t396{}, t397{}, t398{}, t399{}, t4{}, t401{}, t407{}, t409{}, t41{}, t412{}, t413{}, t414{}, t416{}, t417{}, t419{}, t42{}, t423{}, t426{}, t428{}, t431{}, t433{}, t435{}, t439{}, t44{}, t441{}, t442{}, t445{}, t447{}, t450{}, t451{}, t453{}, t454{}, t455{}, t456{}, t458{}, t464{}, t466{}, t469{}, t470{}, t471{}, t473{}, t474{}, t476{}, t48{}, t480{}, t483{}, t485{}, t488{}, t490{}, t492{}, t496{}, t498{}, t499{}, t5{}, t502{}, t504{}, t507{}, t508{}, t51{}, t510{}, t511{}, t512{}, t513{}, t515{}, t521{}, t523{}, t526{}, t527{}, t528{}, t53{}, t530{}, t531{}, t533{}, t537{}, t539{}, t541{}, t544{}, t546{}, t548{}, t554{}, t555{}, t557{}, t559{}, t56{}, t562{}, t563{}, t565{}, t566{}, t567{}, t568{}, t57{}, t570{}, t576{}, t578{}, t579{}, t581{}, t582{}, t583{}, t584{}, t586{}, t59{}, t592{}, t594{}, t595{}, t597{}, t598{}, t599{}, t6{}, t60{}, t600{}, t602{}, t608{}, t61{}, t610{}, t611{}, t613{}, t614{}, t615{}, t616{}, t618{}, t62{}, t624{}, t626{}, t627{}, t629{}, t630{}, t631{}, t632{}, t634{}, t64{}, t640{}, t642{}, t643{}, t645{}, t646{}, t647{}, t648{}, t650{}, t656{}, t658{}, t659{}, t661{}, t662{}, t663{}, t664{}, t666{}, t672{}, t674{}, t675{}, t677{}, t678{}, t679{}, t680{}, t682{}, t688{}, t690{}, t691{}, t693{}, t694{}, t695{}, t696{}, t698{}, t7{}, t70{}, t704{}, t706{}, t707{}, t709{}, t710{}, t711{}, t712{}, t714{}, t72{}, t720{}, t722{}, t723{}, t725{}, t726{}, t727{}, t728{}, t730{}, t736{}, t738{}, t739{}, t741{}, t743{}, t749{}, t75{}, t750{}, t752{}, t756{}, t757{}, t758{}, t759{}, t76{}, t760{}, t761{}, t762{}, t77{}, t79{}, t8{}, t80{}, t82{}, t86{}, t89{}, t91{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t13{}, t380{}, t381{}, t437{}, t438{}, t494{}, t495{}, t550{}, t551{}, t754{}, t755{};
    bool cnd_255468{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r0 + 0x360);
    t3 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t1, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 4) = t3;
    t4 = *G<u32>(0x51b430);
    t5 = (u32)sub_31F940((t4 + (t4 << 1)) << 2, 0, 0, 0);
    t6 = *G<u32>(0x51b430);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x51b430;
    r7 = t5;
    r6 = 0x4c7618;
    r10 = 0;
    r11 = 0x51b448;
    r4 = 0;
    r0 = t6;
    if ((s32)t6 > (s32)0) {
    L_255468:
        t7 = *G<u32>(r11 + (r4 << 2));
        t8 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t8;
        *G<u32>(fr + 0x34) = r10;
        t10 = (u32)sub_2E9824(*G<u32>(t8 + 4), t7, 0, 0, f0, f1, 0, 0, f2, f3);
        t13 = xr.s3;
        *G<u32>(fr + 0x34) = t10;
        t14 = (u32)sub_2E9750(fr + 0xc, fr + 0x28);
        t15 = xr.r1;
        *G<u32>(r7 + ((r4 + (r4 << 1)) << 2)) = *G<u32>(fr + 0xc);
        *G<u32>((r7 + ((r4 + (r4 << 1)) << 2)) + 4) = *G<u32>(fr + 0x10);
        *G<u32>((r7 + ((r4 + (r4 << 1)) << 2)) + 8) = *G<u32>(fr + 0x14);
        t19 = *G<u32>(0x51b430);
        cnd_255468 = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r1 = t15;
        r8 = r7 + ((r4 + (r4 << 1)) << 2);
        r2 = 0;
        r9 = fr + 0x28;
        r3 = 0;
        r14 = 0;
        f3 = t13;
        r4 = r4 + 1;
        if (cnd_255468) goto L_255468;
    }
    t21 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x20);
    t22 = xr.r1;
    r8 = 0;
    r0 = t21;
    r4 = 0;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x51b4a8;
    if (t21 != 0) {
        t23 = *G<u32>(r5 + 0x35c);
        t24 = *G<u32>(r11 + 4);
        *G<u32>(fr + 0x30) = r6;
        *G<u32>(fr + 0x38) = t23;
        *G<u32>(fr + 0x3c) = r10;
        t26 = (u32)sub_2E9824(*G<u32>(t23 + 4), t24, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x3c) = t26;
        *G<u8>(t26 + 0xb7) = (*G<u8>(t26 + 0xb7) & 0xfe) | 1;
        t32 = *G<u32>(*G<u32>(fr + 0x38) + 4);
        *G<u8>(t32 + 0x1cf) = *G<u8>(t32 + 0x1cf) | 4;
        t34 = (u32)sub_317A5C(fr + 0x30, r7);
        t37 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x20);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 1;
        r8 = 1;
        if ((s32)t37 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t38 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t38 : r1);
            if ((s32)r0 <= (s32)9) goto L_25556c;
        }
        r1 = 0;
    L_25556c:
        t39 = *G<u32>(r11 + 4);
        t41 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x255918, t39, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x28) = t41;
        t42 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t42;
        *G<u32>(fr + 0x1c) = r10;
        t44 = (u32)sub_2E9824(*G<u32>(t42 + 4), 0x255920, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x1c) = t44;
        t48 = (u32)sub_2E9750(fr + 0x40, fr + 0x10);
        t51 = (u32)sub_317A5C(*G<u32>(fr + 0x28), fr + 0x40);
        t53 = *G<u32>(fr + 0x1c);
        *G<u8>(t53 + 0xb7) = *G<u8>(t53 + 0xb7) & 0xfe;
        t56 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        t57 = *G<u8>(t56 + 0x1cf);
        *G<u8>(t56 + 0x1cf) = t57 | 4;
        r3 = 0;
        r0 = t56;
        r2 = 0;
        r1 = t57 | 4;
        r14 = 0;
    }
    t59 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x22);
    t60 = xr.r1;
    r0 = t59;
    r1 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t59 != 0) {
        t61 = *G<u32>(r5 + 0x35c);
        t62 = *G<u32>(r11 + 0x14);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t61;
        *G<u32>(fr + 0x1c) = r10;
        t64 = (u32)sub_2E9824(*G<u32>(t61 + 4), t62, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t64;
        *G<u8>(t64 + 0xb7) = (*G<u8>(t64 + 0xb7) & 0xfe) | 1;
        t70 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t70 + 0x1cf) = *G<u8>(t70 + 0x1cf) | 4;
        t72 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t75 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x22);
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t75 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t76 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t76 : r1);
            if ((s32)r0 <= (s32)9) goto L_255678;
        }
        r1 = 0;
    L_255678:
        t77 = *G<u32>(r11 + 0x14);
        t79 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x255924, t77, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x38) = t79;
        t80 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t80;
        *G<u32>(fr + 0x34) = r10;
        t82 = (u32)sub_2E9824(*G<u32>(t80 + 4), 0x25592c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x34) = t82;
        t86 = (u32)sub_2E9750(fr + 0x3c, fr + 0x28);
        t89 = (u32)sub_317A5C(*G<u32>(fr + 0x38), fr + 0x3c);
        t91 = *G<u32>(fr + 0x34);
        *G<u8>(t91 + 0xb7) = *G<u8>(t91 + 0xb7) & 0xfe;
        t94 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        t95 = *G<u8>(t94 + 0x1cf);
        *G<u8>(t94 + 0x1cf) = t95 | 4;
        r3 = 0;
        r0 = t94;
        r2 = 0;
        r1 = t95 | 4;
        r14 = 0;
    }
    t97 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x24);
    t98 = xr.r1;
    r0 = t97;
    r1 = t98;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t97 != 0) {
        t99 = *G<u32>(r5 + 0x35c);
        t100 = *G<u32>(r11 + 0x24);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t99;
        *G<u32>(fr + 0x34) = r10;
        t102 = (u32)sub_2E9824(*G<u32>(t99 + 4), t100, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x34) = t102;
        *G<u8>(t102 + 0xb7) = (*G<u8>(t102 + 0xb7) & 0xfe) | 1;
        t108 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        *G<u8>(t108 + 0x1cf) = *G<u8>(t108 + 0x1cf) | 4;
        t110 = (u32)sub_317A5C(fr + 0x28, r7 + ((r4 + (r4 << 1)) << 2));
        t113 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x24);
        r0 = t113;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t113 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t114 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t114 : r1);
            if ((s32)r0 <= (s32)9) goto L_255784;
        }
        r1 = 0;
    L_255784:
        t115 = *G<u32>(r11 + 0x24);
        t117 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x255934, t115, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x14) = t117;
        t118 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x38) = r6;
        *G<u32>(fr + 0x40) = t118;
        *G<u32>(fr + 0x44) = r10;
        t120 = (u32)sub_2E9824(*G<u32>(t118 + 4), 0x25593c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x44) = t120;
        t124 = (u32)sub_2E9750(fr + 0x48, fr + 0x38);
        t127 = (u32)sub_317A5C(*G<u32>(fr + 0x14), fr + 0x48);
        t129 = *G<u32>(fr + 0x44);
        *G<u8>(t129 + 0xb7) = *G<u8>(t129 + 0xb7) & 0xfe;
        t132 = *G<u32>(*G<u32>(fr + 0x40) + 4);
        t133 = *G<u8>(t132 + 0x1cf);
        *G<u8>(t132 + 0x1cf) = t133 | 4;
        r3 = 0;
        r0 = t132;
        r2 = 0;
        r1 = t133 | 4;
        r14 = 0;
    }
    t135 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x26);
    t136 = xr.r1;
    r0 = t135;
    r1 = t136;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t135 != 0) {
        t137 = *G<u32>(r5 + 0x35c);
        t138 = *G<u32>(r11 + 0x34);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t137;
        *G<u32>(fr + 0x34) = r10;
        t140 = (u32)sub_2E9824(*G<u32>(t137 + 4), t138, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x34) = t140;
        *G<u8>(t140 + 0xb7) = (*G<u8>(t140 + 0xb7) & 0xfe) | 1;
        t146 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        *G<u8>(t146 + 0x1cf) = *G<u8>(t146 + 0x1cf) | 4;
        t148 = (u32)sub_317A5C(fr + 0x28, r7 + ((r4 + (r4 << 1)) << 2));
        t151 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x26);
        r0 = t151;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t151 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t152 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t152 : r1);
            if ((s32)r0 <= (s32)9) goto L_255890;
        }
        r1 = 0;
    L_255890:
        t153 = *G<u32>(r11 + 0x34);
        t155 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x255944, t153, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x38) = t155;
        t156 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t156;
        *G<u32>(fr + 0x1c) = r10;
        t158 = (u32)sub_2E9824(*G<u32>(t156 + 4), 0x25594c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x1c) = t158;
        t162 = (u32)sub_2E9750(fr + 0x3c, fr + 0x10);
        t165 = (u32)sub_317A5C(*G<u32>(fr + 0x38), fr + 0x3c);
        t167 = *G<u32>(fr + 0x1c);
        *G<u8>(t167 + 0xb7) = *G<u8>(t167 + 0xb7) & 0xfe;
        t170 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        t171 = *G<u8>(t170 + 0x1cf);
        *G<u8>(t170 + 0x1cf) = t171 | 4;
        r3 = 0;
        r0 = t170;
        r2 = 0;
        r1 = t171 | 4;
        r14 = 0;
    }
    r1 = 0x1d;
    goto L_255954;
L_255954:
    t173 = (u32)sub_2FCA80(*G<u32>(fr + 4), r1);
    t174 = xr.r1;
    r0 = t173;
    r1 = t174;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t173 != 0) {
        t175 = *G<u32>(r5 + 0x35c);
        t176 = *G<u32>(r11);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t175;
        *G<u32>(fr + 0x1c) = r10;
        t178 = (u32)sub_2E9824(*G<u32>(t175 + 4), t176, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t178;
        *G<u8>(t178 + 0xb7) = (*G<u8>(t178 + 0xb7) & 0xfe) | 1;
        t184 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t184 + 0x1cf) = *G<u8>(t184 + 0x1cf) | 4;
        t186 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t187 = xr.r1;
        r0 = t186;
        r1 = t187;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t189 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x32);
    t190 = xr.r1;
    r0 = t189;
    r1 = t190;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t189 != 0) {
        t191 = *G<u32>(r5 + 0x35c);
        t192 = *G<u32>(r11 + 0x10);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t191;
        *G<u32>(fr + 0x1c) = r10;
        t194 = (u32)sub_2E9824(*G<u32>(t191 + 4), t192, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t194;
        *G<u8>(t194 + 0xb7) = (*G<u8>(t194 + 0xb7) & 0xfe) | 1;
        t200 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t200 + 0x1cf) = *G<u8>(t200 + 0x1cf) | 4;
        t202 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t203 = xr.r1;
        r0 = t202;
        r1 = t203;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t205 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x14);
    t206 = xr.r1;
    r0 = t205;
    r1 = t206;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t205 != 0) {
        t207 = *G<u32>(r5 + 0x35c);
        t208 = *G<u32>(r11 + 0x20);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t207;
        *G<u32>(fr + 0x1c) = r10;
        t210 = (u32)sub_2E9824(*G<u32>(t207 + 4), t208, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t210;
        *G<u8>(t210 + 0xb7) = (*G<u8>(t210 + 0xb7) & 0xfe) | 1;
        t216 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t216 + 0x1cf) = *G<u8>(t216 + 0x1cf) | 4;
        t218 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t219 = xr.r1;
        r0 = t218;
        r1 = t219;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t221 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x18);
    t222 = xr.r1;
    r0 = t221;
    r1 = t222;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t221 != 0) {
        t223 = *G<u32>(r5 + 0x35c);
        t224 = *G<u32>(r11 + 0x30);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t223;
        *G<u32>(fr + 0x1c) = r10;
        t226 = (u32)sub_2E9824(*G<u32>(t223 + 4), t224, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t226;
        *G<u8>(t226 + 0xb7) = (*G<u8>(t226 + 0xb7) & 0xfe) | 1;
        t232 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t232 + 0x1cf) = *G<u8>(t232 + 0x1cf) | 4;
        t234 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t235 = xr.r1;
        r0 = t234;
        r1 = t235;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t237 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x11);
    t238 = xr.r1;
    r0 = t237;
    r1 = t238;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t237 != 0) {
        t239 = *G<u32>(r5 + 0x35c);
        t240 = *G<u32>(r11 + 0x44);
        *G<u32>(fr + 0x38) = r6;
        *G<u32>(fr + 0x40) = t239;
        *G<u32>(fr + 0x44) = r10;
        t242 = (u32)sub_2E9824(*G<u32>(t239 + 4), t240, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x44) = t242;
        *G<u8>(t242 + 0xb7) = (*G<u8>(t242 + 0xb7) & 0xfe) | 1;
        t248 = *G<u32>(*G<u32>(fr + 0x40) + 4);
        *G<u8>(t248 + 0x1cf) = *G<u8>(t248 + 0x1cf) | 4;
        t250 = (u32)sub_317A5C(fr + 0x38, r7 + ((r4 + (r4 << 1)) << 2));
        t253 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x11);
        r0 = t253;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t253 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t254 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t254 : r1);
            if ((s32)r0 <= (s32)9) goto L_255bbc;
        }
        r1 = 0;
    L_255bbc:
        t255 = *G<u32>(r11 + 0x44);
        t257 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x255f64, t255, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x14) = t257;
        t258 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t258;
        *G<u32>(fr + 0x34) = r10;
        t260 = (u32)sub_2E9824(*G<u32>(t258 + 4), 0x255f70, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x34) = t260;
        t264 = (u32)sub_2E9750(fr + 0x48, fr + 0x28);
        t267 = (u32)sub_317A5C(*G<u32>(fr + 0x14), fr + 0x48);
        t269 = *G<u32>(fr + 0x34);
        *G<u8>(t269 + 0xb7) = *G<u8>(t269 + 0xb7) & 0xfe;
        t272 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        t273 = *G<u8>(t272 + 0x1cf);
        *G<u8>(t272 + 0x1cf) = t273 | 4;
        r3 = 0;
        r0 = t272;
        r2 = 0;
        r1 = t273 | 4;
        r14 = 0;
    }
    t275 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x57);
    t276 = xr.r1;
    r0 = t275;
    r1 = t276;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t275 != 0) {
        t277 = *G<u32>(r5 + 0x35c);
        t278 = *G<u32>(r11 + 0x40);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t277;
        *G<u32>(fr + 0x1c) = r10;
        t280 = (u32)sub_2E9824(*G<u32>(t277 + 4), t278, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t280;
        *G<u8>(t280 + 0xb7) = (*G<u8>(t280 + 0xb7) & 0xfe) | 1;
        t286 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t286 + 0x1cf) = *G<u8>(t286 + 0x1cf) | 4;
        t288 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t289 = xr.r1;
        r0 = t288;
        r1 = t289;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t291 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0xe);
    t292 = xr.r1;
    r0 = t291;
    r1 = t292;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t291 != 0) {
        t293 = *G<u32>(r5 + 0x35c);
        t294 = *G<u32>(r11 + 0x54);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t293;
        *G<u32>(fr + 0x1c) = r10;
        t296 = (u32)sub_2E9824(*G<u32>(t293 + 4), t294, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t296;
        *G<u8>(t296 + 0xb7) = (*G<u8>(t296 + 0xb7) & 0xfe) | 1;
        t302 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t302 + 0x1cf) = *G<u8>(t302 + 0x1cf) | 4;
        t304 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t305 = xr.r1;
        r0 = t304;
        r1 = t305;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t307 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x58);
    t308 = xr.r1;
    r0 = t307;
    r1 = t308;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t307 != 0) {
        t309 = *G<u32>(r5 + 0x35c);
        t310 = *G<u32>(r11 + 0x50);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t309;
        *G<u32>(fr + 0x1c) = r10;
        t312 = (u32)sub_2E9824(*G<u32>(t309 + 4), t310, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t312;
        *G<u8>(t312 + 0xb7) = (*G<u8>(t312 + 0xb7) & 0xfe) | 1;
        t318 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t318 + 0x1cf) = *G<u8>(t318 + 0x1cf) | 4;
        t320 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t321 = xr.r1;
        r0 = t320;
        r1 = t321;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t323 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x17);
    t324 = xr.r1;
    r0 = t323;
    r1 = t324;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t323 != 0) {
        t325 = *G<u32>(r5 + 0x35c);
        t326 = *G<u32>(r11 + 0xc);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t325;
        *G<u32>(fr + 0x1c) = r10;
        t328 = (u32)sub_2E9824(*G<u32>(t325 + 4), t326, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t328;
        *G<u8>(t328 + 0xb7) = (*G<u8>(t328 + 0xb7) & 0xfe) | 1;
        t334 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t334 + 0x1cf) = *G<u8>(t334 + 0x1cf) | 4;
        t336 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t337 = xr.r1;
        r0 = t336;
        r1 = t337;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t339 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x21);
    t340 = xr.r1;
    r0 = t339;
    r1 = t340;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t339 != 0) {
        t341 = *G<u32>(r5 + 0x35c);
        t342 = *G<u32>(r11 + 4);
        *G<u32>(fr + 0x48) = r6;
        *G<u32>(fr + 0x50) = t341;
        *G<u32>(fr + 0x54) = r10;
        t344 = (u32)sub_2E9824(*G<u32>(t341 + 4), t342, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x54) = t344;
        *G<u8>(t344 + 0xb7) = (*G<u8>(t344 + 0xb7) & 0xfe) | 1;
        t350 = *G<u32>(*G<u32>(fr + 0x50) + 4);
        *G<u8>(t350 + 0x1cf) = *G<u8>(t350 + 0x1cf) | 4;
        t352 = (u32)sub_317A5C(fr + 0x48, r7 + ((r4 + (r4 << 1)) << 2));
        t355 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x21);
        r0 = t355;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t355 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t356 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t356 : r1);
            if ((s32)r0 <= (s32)9) goto L_255e98;
        }
        r1 = 0;
    L_255e98:
        t357 = *G<u32>(r11 + 4);
        t359 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x255f78, t357, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x18) = t359;
        t360 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t360;
        *G<u32>(fr + 0x34) = r10;
        t362 = (u32)sub_2E9824(*G<u32>(t360 + 4), 0x255f80, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x34) = t362;
        t366 = (u32)sub_2E9750(fr + 0x58, fr + 0x28);
        t369 = (u32)sub_317A5C(*G<u32>(fr + 0x18), fr + 0x58);
        t371 = *G<u32>(fr + 0x34);
        *G<u8>(t371 + 0xb7) = *G<u8>(t371 + 0xb7) & 0xfe;
        t374 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        *G<u8>(t374 + 0x1cf) = *G<u8>(t374 + 0x1cf) | 4;
        t376 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x38) = r6;
        *G<u32>(fr + 0x40) = t376;
        *G<u32>(fr + 0x44) = r10;
        t378 = (u32)sub_2E9824(*G<u32>(t376 + 4), 0x255f84, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t380 = xr.s2;
        t381 = xr.s3;
        *G<u32>(fr + 0x44) = t378;
        t382 = *G<u32>(r11 + 4);
        t384 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), 0x499c9c, 0x255f90, t382, 0.0f, 0.0f, 0, 0, t380, t381);
        *G<u32>(fr + 0x18) = t384;
        t385 = (u32)sub_2E9750(fr + 0x58, fr + 0x38);
        t388 = (u32)sub_317A5C(*G<u32>(fr + 0x18), fr + 0x58);
        t389 = xr.r1;
        r3 = 0;
        r0 = t388;
        r2 = 0;
        r1 = t389;
        r14 = 0;
        goto L_255f9c;
    L_255f9c:
        t390 = *G<u32>(fr + 0x44);
        *G<u8>(t390 + 0xb7) = *G<u8>(t390 + 0xb7) & 0xfe;
        t393 = *G<u32>(*G<u32>(fr + 0x40) + 4);
        t394 = *G<u8>(t393 + 0x1cf);
        *G<u8>(t393 + 0x1cf) = t394 | 4;
        r0 = t393;
        r1 = t394 | 4;
    }
    t396 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x23);
    t397 = xr.r1;
    r0 = t396;
    r1 = t397;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t396 != 0) {
        t398 = *G<u32>(r5 + 0x35c);
        t399 = *G<u32>(r11 + 0x14);
        *G<u32>(fr + 0x48) = r6;
        *G<u32>(fr + 0x50) = t398;
        *G<u32>(fr + 0x54) = r10;
        t401 = (u32)sub_2E9824(*G<u32>(t398 + 4), t399, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x54) = t401;
        *G<u8>(t401 + 0xb7) = (*G<u8>(t401 + 0xb7) & 0xfe) | 1;
        t407 = *G<u32>(*G<u32>(fr + 0x50) + 4);
        *G<u8>(t407 + 0x1cf) = *G<u8>(t407 + 0x1cf) | 4;
        t409 = (u32)sub_317A5C(fr + 0x48, r7 + ((r4 + (r4 << 1)) << 2));
        t412 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x23);
        r0 = t412;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t412 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t413 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t413 : r1);
            if ((s32)r0 <= (s32)9) goto L_25605c;
        }
        r1 = 0;
    L_25605c:
        t414 = *G<u32>(r11 + 0x14);
        t416 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x2563fc, t414, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x18) = t416;
        t417 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x38) = r6;
        *G<u32>(fr + 0x40) = t417;
        *G<u32>(fr + 0x44) = r10;
        t419 = (u32)sub_2E9824(*G<u32>(t417 + 4), 0x256404, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x44) = t419;
        t423 = (u32)sub_2E9750(fr + 0x58, fr + 0x38);
        t426 = (u32)sub_317A5C(*G<u32>(fr + 0x18), fr + 0x58);
        t428 = *G<u32>(fr + 0x44);
        *G<u8>(t428 + 0xb7) = *G<u8>(t428 + 0xb7) & 0xfe;
        t431 = *G<u32>(*G<u32>(fr + 0x40) + 4);
        *G<u8>(t431 + 0x1cf) = *G<u8>(t431 + 0x1cf) | 4;
        t433 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t433;
        *G<u32>(fr + 0x34) = r10;
        t435 = (u32)sub_2E9824(*G<u32>(t433 + 4), 0x25640c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t437 = xr.s2;
        t438 = xr.s3;
        *G<u32>(fr + 0x34) = t435;
        t439 = *G<u32>(r11 + 0x14);
        t441 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), 0x499c9c, 0x256418, t439, 0.0f, 0.0f, 0, 0, t437, t438);
        *G<u32>(fr + 0x18) = t441;
        t442 = (u32)sub_2E9750(fr + 0x58, fr + 0x28);
        t445 = (u32)sub_317A5C(*G<u32>(fr + 0x18), fr + 0x58);
        t447 = *G<u32>(fr + 0x34);
        *G<u8>(t447 + 0xb7) = *G<u8>(t447 + 0xb7) & 0xfe;
        t450 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        t451 = *G<u8>(t450 + 0x1cf);
        *G<u8>(t450 + 0x1cf) = t451 | 4;
        r3 = 0;
        r0 = t450;
        r2 = 0;
        r1 = t451 | 4;
        r14 = 0;
    }
    t453 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x25);
    t454 = xr.r1;
    r0 = t453;
    r1 = t454;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t453 != 0) {
        t455 = *G<u32>(r5 + 0x35c);
        t456 = *G<u32>(r11 + 0x24);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t455;
        *G<u32>(fr + 0x34) = r10;
        t458 = (u32)sub_2E9824(*G<u32>(t455 + 4), t456, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x34) = t458;
        *G<u8>(t458 + 0xb7) = (*G<u8>(t458 + 0xb7) & 0xfe) | 1;
        t464 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        *G<u8>(t464 + 0x1cf) = *G<u8>(t464 + 0x1cf) | 4;
        t466 = (u32)sub_317A5C(fr + 0x28, r7 + ((r4 + (r4 << 1)) << 2));
        t469 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x25);
        r0 = t469;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t469 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t470 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t470 : r1);
            if ((s32)r0 <= (s32)9) goto L_2561dc;
        }
        r1 = 0;
    L_2561dc:
        t471 = *G<u32>(r11 + 0x24);
        t473 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x256424, t471, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x18) = t473;
        t474 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x48) = r6;
        *G<u32>(fr + 0x50) = t474;
        *G<u32>(fr + 0x54) = r10;
        t476 = (u32)sub_2E9824(*G<u32>(t474 + 4), 0x25642c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x54) = t476;
        t480 = (u32)sub_2E9750(fr + 0x58, fr + 0x48);
        t483 = (u32)sub_317A5C(*G<u32>(fr + 0x18), fr + 0x58);
        t485 = *G<u32>(fr + 0x54);
        *G<u8>(t485 + 0xb7) = *G<u8>(t485 + 0xb7) & 0xfe;
        t488 = *G<u32>(*G<u32>(fr + 0x50) + 4);
        *G<u8>(t488 + 0x1cf) = *G<u8>(t488 + 0x1cf) | 4;
        t490 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x38) = r6;
        *G<u32>(fr + 0x40) = t490;
        *G<u32>(fr + 0x44) = r10;
        t492 = (u32)sub_2E9824(*G<u32>(t490 + 4), 0x256434, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t494 = xr.s2;
        t495 = xr.s3;
        *G<u32>(fr + 0x44) = t492;
        t496 = *G<u32>(r11 + 0x24);
        t498 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), 0x499c9c, 0x256440, t496, 0.0f, 0.0f, 0, 0, t494, t495);
        *G<u32>(fr + 0x18) = t498;
        t499 = (u32)sub_2E9750(fr + 0x58, fr + 0x38);
        t502 = (u32)sub_317A5C(*G<u32>(fr + 0x18), fr + 0x58);
        t504 = *G<u32>(fr + 0x44);
        *G<u8>(t504 + 0xb7) = *G<u8>(t504 + 0xb7) & 0xfe;
        t507 = *G<u32>(*G<u32>(fr + 0x40) + 4);
        t508 = *G<u8>(t507 + 0x1cf);
        *G<u8>(t507 + 0x1cf) = t508 | 4;
        r3 = 0;
        r0 = t507;
        r2 = 0;
        r1 = t508 | 4;
        r14 = 0;
    }
    t510 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x27);
    t511 = xr.r1;
    r0 = t510;
    r1 = t511;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t510 != 0) {
        t512 = *G<u32>(r5 + 0x35c);
        t513 = *G<u32>(r11 + 0x34);
        *G<u32>(fr + 0x38) = r6;
        *G<u32>(fr + 0x40) = t512;
        *G<u32>(fr + 0x44) = r10;
        t515 = (u32)sub_2E9824(*G<u32>(t512 + 4), t513, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x44) = t515;
        *G<u8>(t515 + 0xb7) = (*G<u8>(t515 + 0xb7) & 0xfe) | 1;
        t521 = *G<u32>(*G<u32>(fr + 0x40) + 4);
        *G<u8>(t521 + 0x1cf) = *G<u8>(t521 + 0x1cf) | 4;
        t523 = (u32)sub_317A5C(fr + 0x38, r7 + ((r4 + (r4 << 1)) << 2));
        t526 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x27);
        r0 = t526;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t526 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t527 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t527 : r1);
            if ((s32)r0 <= (s32)9) goto L_25635c;
        }
        r1 = 0;
    L_25635c:
        t528 = *G<u32>(r11 + 0x34);
        t530 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x25644c, t528, f0, f1, 0, 0, f2, f3);
        t531 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t531;
        *G<u32>(fr + 0x34) = r10;
        t533 = (u32)sub_2E9824(*G<u32>(t531 + 4), 0x256454, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x34) = t533;
        t537 = (u32)sub_2E9750(fr + 0x4c, fr + 0x28);
        t539 = (u32)sub_317A5C(t530, fr + 0x4c);
        t541 = *G<u32>(fr + 0x34);
        *G<u8>(t541 + 0xb7) = *G<u8>(t541 + 0xb7) & 0xfe;
        t544 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        *G<u8>(t544 + 0x1cf) = *G<u8>(t544 + 0x1cf) | 4;
        t546 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t546;
        *G<u32>(fr + 0x1c) = r10;
        t548 = (u32)sub_2E9824(*G<u32>(t546 + 4), 0x25645c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t550 = xr.s2;
        t551 = xr.s3;
        *G<u32>(fr + 0x1c) = t548;
        r3 = *G<u32>(r11 + 0x34);
        r0 = t548;
        r2 = 0x256468;
        r1 = 0x499c9c;
        r14 = 0;
        f2 = t550;
        f3 = t551;
        r9 = t530;
        goto L_256474;
    L_256474:
        t554 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t555 = (u32)sub_2E9750(fr + 0x4c, fr + 0x10);
        t557 = (u32)sub_317A5C(t554, fr + 0x4c);
        t559 = *G<u32>(fr + 0x1c);
        *G<u8>(t559 + 0xb7) = *G<u8>(t559 + 0xb7) & 0xfe;
        t562 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        t563 = *G<u8>(t562 + 0x1cf);
        *G<u8>(t562 + 0x1cf) = t563 | 4;
        r0 = t562;
        r1 = t563 | 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t554;
    }
    t565 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0xb);
    t566 = xr.r1;
    r0 = t565;
    r1 = t566;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t565 != 0) {
        t567 = *G<u32>(r5 + 0x35c);
        t568 = *G<u32>(r11 + 0x1c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t567;
        *G<u32>(fr + 0x1c) = r10;
        t570 = (u32)sub_2E9824(*G<u32>(t567 + 4), t568, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t570;
        *G<u8>(t570 + 0xb7) = (*G<u8>(t570 + 0xb7) & 0xfe) | 1;
        t576 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t576 + 0x1cf) = *G<u8>(t576 + 0x1cf) | 4;
        t578 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t579 = xr.r1;
        r0 = t578;
        r1 = t579;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t581 = (u32)sub_2FCA80(*G<u32>(fr + 4), 8);
    t582 = xr.r1;
    r0 = t581;
    r1 = t582;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t581 != 0) {
        t583 = *G<u32>(r5 + 0x35c);
        t584 = *G<u32>(r11 + 0x18);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t583;
        *G<u32>(fr + 0x1c) = r10;
        t586 = (u32)sub_2E9824(*G<u32>(t583 + 4), t584, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t586;
        *G<u8>(t586 + 0xb7) = (*G<u8>(t586 + 0xb7) & 0xfe) | 1;
        t592 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t592 + 0x1cf) = *G<u8>(t592 + 0x1cf) | 4;
        t594 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t595 = xr.r1;
        r0 = t594;
        r1 = t595;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t597 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0xa);
    t598 = xr.r1;
    r0 = t597;
    r1 = t598;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t597 != 0) {
        t599 = *G<u32>(r5 + 0x35c);
        t600 = *G<u32>(r11 + 0x2c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t599;
        *G<u32>(fr + 0x1c) = r10;
        t602 = (u32)sub_2E9824(*G<u32>(t599 + 4), t600, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t602;
        *G<u8>(t602 + 0xb7) = (*G<u8>(t602 + 0xb7) & 0xfe) | 1;
        t608 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t608 + 0x1cf) = *G<u8>(t608 + 0x1cf) | 4;
        t610 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t611 = xr.r1;
        r0 = t610;
        r1 = t611;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t613 = (u32)sub_2FCA80(*G<u32>(fr + 4), 4);
    t614 = xr.r1;
    r0 = t613;
    r1 = t614;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t613 != 0) {
        t615 = *G<u32>(r5 + 0x35c);
        t616 = *G<u32>(r11 + 0x28);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t615;
        *G<u32>(fr + 0x1c) = r10;
        t618 = (u32)sub_2E9824(*G<u32>(t615 + 4), t616, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t618;
        *G<u8>(t618 + 0xb7) = (*G<u8>(t618 + 0xb7) & 0xfe) | 1;
        t624 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t624 + 0x1cf) = *G<u8>(t624 + 0x1cf) | 4;
        t626 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t627 = xr.r1;
        r0 = t626;
        r1 = t627;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t629 = (u32)sub_2FCA80(*G<u32>(fr + 4), 3);
    t630 = xr.r1;
    r0 = t629;
    r1 = t630;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t629 != 0) {
        t631 = *G<u32>(r5 + 0x35c);
        t632 = *G<u32>(r11 + 0x3c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t631;
        *G<u32>(fr + 0x1c) = r10;
        t634 = (u32)sub_2E9824(*G<u32>(t631 + 4), t632, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t634;
        *G<u8>(t634 + 0xb7) = (*G<u8>(t634 + 0xb7) & 0xfe) | 1;
        t640 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t640 + 0x1cf) = *G<u8>(t640 + 0x1cf) | 4;
        t642 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t643 = xr.r1;
        r0 = t642;
        r1 = t643;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t645 = (u32)sub_2FCA80(*G<u32>(fr + 4), 7);
    t646 = xr.r1;
    r0 = t645;
    r1 = t646;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t645 != 0) {
        t647 = *G<u32>(r5 + 0x35c);
        t648 = *G<u32>(r11 + 0x38);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t647;
        *G<u32>(fr + 0x1c) = r10;
        t650 = (u32)sub_2E9824(*G<u32>(t647 + 4), t648, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t650;
        *G<u8>(t650 + 0xb7) = (*G<u8>(t650 + 0xb7) & 0xfe) | 1;
        t656 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t656 + 0x1cf) = *G<u8>(t656 + 0x1cf) | 4;
        t658 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t659 = xr.r1;
        r0 = t658;
        r1 = t659;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t661 = (u32)sub_2FCA80(*G<u32>(fr + 4), 9);
    t662 = xr.r1;
    r0 = t661;
    r1 = t662;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t661 != 0) {
        t663 = *G<u32>(r5 + 0x35c);
        t664 = *G<u32>(r11 + 0x4c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t663;
        *G<u32>(fr + 0x1c) = r10;
        t666 = (u32)sub_2E9824(*G<u32>(t663 + 4), t664, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t666;
        *G<u8>(t666 + 0xb7) = (*G<u8>(t666 + 0xb7) & 0xfe) | 1;
        t672 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t672 + 0x1cf) = *G<u8>(t672 + 0x1cf) | 4;
        t674 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t675 = xr.r1;
        r0 = t674;
        r1 = t675;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t677 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0xd);
    t678 = xr.r1;
    r0 = t677;
    r1 = t678;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t677 != 0) {
        t679 = *G<u32>(r5 + 0x35c);
        t680 = *G<u32>(r11 + 0x48);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t679;
        *G<u32>(fr + 0x1c) = r10;
        t682 = (u32)sub_2E9824(*G<u32>(t679 + 4), t680, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t682;
        *G<u8>(t682 + 0xb7) = (*G<u8>(t682 + 0xb7) & 0xfe) | 1;
        t688 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t688 + 0x1cf) = *G<u8>(t688 + 0x1cf) | 4;
        t690 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t691 = xr.r1;
        r0 = t690;
        r1 = t691;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t693 = (u32)sub_2FCA80(*G<u32>(fr + 4), 5);
    t694 = xr.r1;
    r0 = t693;
    r1 = t694;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t693 != 0) {
        t695 = *G<u32>(r5 + 0x35c);
        t696 = *G<u32>(r11 + 0x5c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t695;
        *G<u32>(fr + 0x1c) = r10;
        t698 = (u32)sub_2E9824(*G<u32>(t695 + 4), t696, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t698;
        *G<u8>(t698 + 0xb7) = (*G<u8>(t698 + 0xb7) & 0xfe) | 1;
        t704 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t704 + 0x1cf) = *G<u8>(t704 + 0x1cf) | 4;
        t706 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t707 = xr.r1;
        r0 = t706;
        r1 = t707;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t709 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x59);
    t710 = xr.r1;
    r0 = t709;
    r1 = t710;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t709 != 0) {
        t711 = *G<u32>(r5 + 0x35c);
        t712 = *G<u32>(r11 + 0x58);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t711;
        *G<u32>(fr + 0x1c) = r10;
        t714 = (u32)sub_2E9824(*G<u32>(t711 + 4), t712, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t714;
        *G<u8>(t714 + 0xb7) = (*G<u8>(t714 + 0xb7) & 0xfe) | 1;
        t720 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t720 + 0x1cf) = *G<u8>(t720 + 0x1cf) | 4;
        t722 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t723 = xr.r1;
        r0 = t722;
        r1 = t723;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t725 = (u32)sub_2FCA80(*G<u32>(fr + 4), 6);
    t726 = xr.r1;
    r0 = t725;
    r1 = t726;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t725 != 0) {
        t727 = *G<u32>(r5 + 0x35c);
        t728 = *G<u32>(r11 + 8);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t727;
        *G<u32>(fr + 0x1c) = r10;
        t730 = (u32)sub_2E9824(*G<u32>(t727 + 4), t728, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t730;
        *G<u8>(t730 + 0xb7) = (*G<u8>(t730 + 0xb7) & 0xfe) | 1;
        t736 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t736 + 0x1cf) = *G<u8>(t736 + 0x1cf) | 4;
        t738 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t739 = xr.r1;
        r0 = t738;
        r1 = t739;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r8 == 0) goto L_256a54;
    }
    t741 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x29);
    t743 = (u32)sub_2E9578(t741, *G<u32>(r5 + 0x360), fr + 0x28, fr + 0x30);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = 0x256aa0;
    *G<u32>(fr + 4) = 0x256a9c;
    t749 = (u32)sub_2E9340(*G<u32>(r5 + 0x35c), t743, fr + 0x38, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t750 = *G<u32>(r5 + 0x35c);
    *G<u32>(fr + 0x40) = r6;
    *G<u32>(fr + 0x48) = t750;
    *G<u32>(fr + 0x4c) = r10;
    t752 = (u32)sub_2E9824(*G<u32>(t750 + 4), 0x256aa4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t754 = xr.s2;
    t755 = xr.s3;
    *G<u32>(fr + 0x4c) = t752;
    t756 = (u32)sub_2D6E50(fr + 0x40, 1);
    t757 = xr.r1;
    r0 = t756;
    r1 = t757;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t754;
    f3 = t755;
    r4 = fr + 0x40;
L_256a54:
    t758 = *G<u32>(r5 + 0x35c);
    t759 = *G<u32>(t758 + 8);
    r1 = t758;
    r0 = t759;
    if (t759 != 0) {
        t760 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t760 | 1;
        r2 = t760 | 1;
    }
    t761 = *G<u32>(r1 + 0xc);
    r0 = t761;
    if (t761 != 0) {
        t762 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t762 | 1;
        r1 = t762 | 1;
    }
    return sub_321AB0(r7, 0, 0, r3);
}
