// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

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
    t37 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c);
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

// 0x184d94: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0, sub_322B24

// 0x184e10: machine-generated draft
// not decompiled yet: sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EE344, sub_2EEEC4, sub_2EEF20, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2FD338, sub_2FE4F4, sub_303EEC, sub_303F58, sub_303FB4, sub_304228, sub_304378, sub_304448, sub_3049F8, sub_307DD0, sub_30804C, sub_3083BC, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_308EA4, sub_308F88, sub_30921C, sub_309284, sub_309330, sub_309358, sub_31B9F4, sub_31F1A0, sub_322B24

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
    t5 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c);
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
    if (t2 != 0) { t4 = (u32)sub_19D068(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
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
    if (t5 != 0) { t7 = (u32)sub_322DBC(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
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
            *G<u32>((r4 + (*G<u8>(r4 + 1) << 2)) + 4) = t14;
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
            *G<u32>((t20 + (*G<u8>(t20 + 2) << 2)) + 0x124) = t23;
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

// 0x18b718: machine-generated draft
// not decompiled yet: sub_177C58, sub_177CF4, sub_17E510, sub_17E5F0, sub_17E928, sub_1A9050, sub_2EC880, sub_2EC96C, sub_3048B0, sub_30E798, sub_3160AC, sub_318E1C, sub_31B6EC, sub_31B93C, sub_31CC80, sub_31ED8C, sub_31F1A0, sub_31F940, sub_31F9B4, sub_320C24, sub_322234, sub_3A4860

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
            t12 = (u32)sub_18C0FC(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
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

// 0x18c494: machine-generated draft
// not decompiled yet: sub_2EC658
GFUNC(0x18c494, u32, sub_18C494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t4{}, t5{}, t8{};
    float t13{}, t14{}, t15{}, t16{};
    bool cnd_18c494{}, cnd_18c508{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u8>(r0 + 0x67);
    *G<u8>(r0 + 0x67) = (t2 & 0xfffffff7) | (t1 << 3);
    *G<u8>(r0 + 0x64) = 0;
    *G<u8>(r0 + 0x65) = ((r3 > 5) ? 5 : r3);
    *G<float>(r0 + 0x6c) = f0;
    *G<float>(r0 + 0x70) = f0;
    t4 = *G<u8>(*G<u32>(0x530640) + 0x405);
    t5 = ((((((t2 & 0xfffffff7) | (t1 << 3)) & 1) == 0) && (t4 == 2)) ? 3 : t4);
    if (((((t2 & 0xfffffff7) | (t1 << 3)) & 1) == 0) && (t4 == 2)) { *G<u8>(r0 + 0x66) = t5; }
    cnd_18c494 = (s32)((r3 > 5) ? 5 : r3) <= (s32)0;
    r5 = r0;
    r7 = r1;
    r9 = 0;
    r8 = r2;
    r4 = 0;
    r11 = (((s32)((r3 > 5) ? 5 : r3) > (s32)0) ? 0x540898 : r11);
    r10 = (((s32)((r3 > 5) ? 5 : r3) > (s32)0) ? 2 : r10);
    r0 = t5;
    r1 = t2 & 0xfffffff7;
    r3 = ((r3 > 5) ? 5 : r3);
    if (!(cnd_18c494)) {
    L_18c508:
        *G<u8>(r5 + ((r4 + (r4 << 2)) << 2)) = r9;
        *G<u8>(fr + 0xc) = r9;
        *G<u8>(fr + 0xd) = r10;
        *G<u8>(fr + 0xe) = r9;
        *G<u32>(fr + 0) = r9;
        *G<u8>(fr + 0xf) = r9;
        *G<u32>(fr + 0x10) = r9;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r8;
        *G<u8>(fr + 0xe) = *G<u8>(r5 + 0x66);
        t8 = (u32)sub_2EC658(*G<u32>(r11), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>((r5 + ((r4 + (r4 << 2)) << 2)) + 4) = t8;
        t11 = vcallx(t8, 3, 0, *G<u32>(*G<u32>(t8) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t16 = xr.s3;
        t15 = xr.s2;
        t14 = xr.s1;
        t13 = xr.s0;
        t12 = *G<u8>(r5 + 0x65);
        cnd_18c508 = (s32)t12 > (s32)(r4 + 1);
        r0 = t12;
        r1 = 0;
        r6 = r5 + ((r4 + (r4 << 2)) << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t13;
        f1 = t14;
        f2 = t15;
        f3 = t16;
        r4 = r4 + 1;
        if (cnd_18c508) goto L_18c508;
    }
    return r0;
}

// 0x18c57c: machine-generated draft
// not decompiled yet: sub_18C318, sub_18C928, sub_2F9AC8, sub_31C77C
GFUNC(0x18c57c, u32, sub_18C57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t34{}, t35{}, t36{}, t37{};
    bool cnd_18c640{}, cnd_18c6f0{}, cnd_18c714{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x65);
    r5 = r0;
    r8 = r2;
    r9 = r1;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        r7 = 0x3c5008;
        r4 = r5;
        r6 = r5 + ((r0 + (r0 << 2)) << 2);
        r0 = r0 + (r0 << 2);
    L_18c5b4:
        if (r4 != r6) {
            t2 = fcall(r7, r4, r1, r2, r3);
            t35 = xr.s3;
            t34 = xr.s2;
            r0 = t2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t34;
            f3 = t35;
            r4 = ((t2 == 0) ? (r4 + 0x14) : r4);
            if (t2 == 0) goto L_18c5b4;
        }
        if (r4 != r6) {
            *G<u8>(r4) = 0;
            t3 = *G<u32>(r4 + 4);
            t6 = vcall(t3, 3, 0, *G<u32>(*G<u32>(t3) + 0xc), r3);
            t37 = xr.s3;
            t36 = xr.s2;
            t7 = *G<u8>(r5 + 0x64);
            *G<u8>(r5 + 0x64) = t7 - 1;
            r0 = t7 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t36;
            f3 = t37;
        }
        t8 = *G<u8>(r5 + 0x67);
        r0 = t8;
        if ((t8 & 8) != 0) {
            t9 = *G<u8>(r5 + 0x64);
            t10 = *G<u8>(r5 + 0x65);
            r1 = t9;
            r2 = t10;
            if (t10 > t9) {
                t11 = *G<float>(r5 + 0x6c);
                if (t11 > 0.0f) { *G<float>(r5 + 0x6c) = ((t11 > 0.0f) ? (t11 - f16) : t11); }
                f0 = ((t11 > 0.0f) ? (t11 - f16) : t11);
                f1 = 0.0f;
                if (!(t11 > 0.0f)) {
                    if ((r0 & 4) != 0) {
                        if ((r0 & 2) != 0) { *G<u8>(r5 + 0x67) = (((r0 & 2) != 0) ? (r0 & 0xfffffffd) : r0); }
                        cnd_18c640 = (r0 & 2) == 0;
                        r0 = (((r0 & 2) != 0) ? (r0 & 0xfffffffd) : r0);
                        if (cnd_18c640) goto L_18c65c;
                    }
                    t12 = (u32)sub_18C318(r5, r9, r2, r3, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t12;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_18c65c:
        t13 = *G<u8>(r5 + 0x64);
        r0 = t13;
        if (t13 != 0) {
            t14 = *G<u8>(r5 + 0x67);
            r0 = t14;
            if ((t14 & 1) != 0) {
                t16 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
                *G<u32>(fr + 0) = *G<u32>(t16 + 0x1c);
                *G<u32>(fr + 4) = *G<u32>(t16 + 0x20);
                *G<u32>(fr + 8) = *G<u32>(t16 + 0x24);
                t21 = (u32)sub_18C928(r5, fr + 0);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
        t22 = *G<u8>(r5 + 0x66);
        r0 = t22;
        if (t22 == 3) {
            t23 = *G<u8>(r5 + 0x64);
            r0 = t23;
            if (t23 != 0) {
                t24 = *G<u32>(r8);
                t25 = *G<u32>(r8 + 4);
                t26 = *G<u32>(r8 + 8);
                *G<u32>(fr + 0) = t24;
                *G<u32>(fr + 4) = t25;
                *G<u32>(fr + 8) = t26;
                t27 = *G<u8>(r5 + 0x65);
                r0 = t27;
                r1 = t25;
                r2 = t26;
                r6 = 0;
                r4 = 0;
                if ((s32)t27 > (s32)0) {
                L_18c6dc:
                    t28 = *G<u8>(r5 + ((r4 + (r4 << 2)) << 2));
                    r0 = r5 + ((r4 + (r4 << 2)) << 2);
                    r1 = t28;
                    if (t28 != 0) {
                        t31 = (u32)sub_2F9AC8(*G<u32>(*G<u32>(r0 + 4) + 0x10), fr + 0);
                        t32 = *G<u8>(r5 + 0x64);
                        cnd_18c6f0 = t32 == ((r6 + 1) & 0xff);
                        r0 = t32;
                        r1 = r6 + 1;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r6 = (r6 + 1) & 0xff;
                        if (cnd_18c6f0) goto L_18c724;
                    }
                    t33 = *G<u8>(r5 + 0x65);
                    cnd_18c714 = (s32)t33 > (s32)(r4 + 1);
                    r0 = t33;
                    r4 = r4 + 1;
                    if (cnd_18c714) goto L_18c6dc;
                }
            }
        }
    }
L_18c724:
    return r0;
}

// 0x18c73c: machine-generated draft
// not decompiled yet: sub_2EC658, sub_309A20
GFUNC(0x18c73c, u32, sub_18C73C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t33{}, t36{}, t37{}, t4{}, t5{}, t7{}, t8{};
    float t13{}, t14{}, t38{}, t39{}, t40{};
    bool cnd_18c87c{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t2 = *G<u8>(r1 + 0xa8ca);
    t4 = *G<u32>(*G<u32>(t1 + 0x368));
    if (t4 > t2) { *G<u32>(t1 + 0x370) = t2; }
    if (t4 > t2) { *G<u8>(t1 + 0x378) = 1; }
    t5 = (u32)sub_309A20(t1 + 0x364, ((t4 <= t2) ? 0xffffffff : t2));
    *G<u32>(t1 + 0x374) = t5;
    t7 = *G<u8>(t5 + 3);
    r5 = r0;
    r1 = t7;
    r7 = 0x4ec440;
    r6 = 1;
    r4 = t1 + 0x364;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    if (t7 != 0) {
        t8 = *G<u32>(r7);
        t10 = *G<u32>(*G<u32>(t8 + 0x2f8));
        if (t10 > r1) { *G<u32>(t8 + 0x300) = r1; }
        if (t10 > r1) { *G<u8>(t8 + 0x308) = r6; }
        t11 = (u32)sub_309A20(t8 + 0x2f4, ((t10 <= r1) ? 0xffffffff : r1));
        *G<u32>(t8 + 0x304) = t11;
        t13 = *G<float>(t11);
        t14 = *G<float>(t11 + 4);
        *G<u8>(r5 + 0x64) = 0;
        t15 = *G<u8>(t11 + 0x14);
        *G<u8>(r5 + 0x65) = t15;
        t16 = *G<u8>(r5 + 0x67);
        t17 = *G<u32>(t11 + 8);
        *G<u8>(r5 + 0x67) = (t17 & 1) | (t16 & 0xfffffffe);
        *G<float>(r5 + 0x68) = (float)*G<u16>(t11 + 0x12);
        *G<float>(r5 + 0x6c) = (float)*G<u8>(t11 + 0x15);
        t20 = *G<u8>(t11 + 0x15);
        *G<float>(r5 + 0x70) = (float)t20;
        t21 = *G<u32>(t11 + 8);
        *G<u8>(r5 + 0x67) = (((t17 & 1) | (t16 & 0xfffffffe)) & 0xfffffff7) | ((t21 & 2) << 2);
        if (t15 > 5) { *G<u8>(r5 + 0x65) = ((t15 > 5) ? 5 : t15); }
        t22 = *G<u32>(0x530640);
        t23 = *G<u8>(t22 + 0x405);
        t24 = (((((t17 & 1) | (t16 & 0xfffffffe)) & 0xfffffff7) | ((t21 & 2) << 2)) & 1) == 0;
        t25 = ((t24 != 0) ? (t23 == 2) : ((((((t17 & 1) | (t16 & 0xfffffffe)) & 0xfffffff7) | ((t21 & 2) << 2)) & 1) == 0));
        t26 = ((t24 != 0) ? (t23 == 2) : ((((((t17 & 1) | (t16 & 0xfffffffe)) & 0xfffffff7) | ((t21 & 2) << 2)) & 1) == 0));
        if (t26 != 0) { *G<u8>(r5 + 0x66) = ((t25 != 0) ? 3 : t23); }
        t27 = *G<u8>(r5 + 0x65);
        r0 = t27;
        r4 = t8 + 0x2f4;
        r1 = t22;
        r2 = ((t17 & 1) | (t16 & 0xfffffffe)) & 0xfffffff7;
        r14 = 0;
        r8 = 0;
        f16 = t13;
        f17 = t14;
        r6 = t11;
        r7 = 0;
        r3 = t17;
        f0 = (float)t20;
        r10 = (((s32)t27 > (s32)0) ? 0x540898 : r10);
        r9 = (((s32)t27 > (s32)0) ? 2 : r9);
        if ((s32)t27 > (s32)0) {
        L_18c87c:
            *G<u8>(r5 + ((r7 + (r7 << 2)) << 2)) = r8;
            t28 = (u32)(s32)*G<s16>(r6 + 0xc);
            *G<float>((r5 + ((r7 + (r7 << 2)) << 2)) + 8) = (float)(s32)t28;
            t29 = (u32)(s32)*G<s16>(r6 + 0xe);
            *G<float>((r5 + ((r7 + (r7 << 2)) << 2)) + 0xc) = (float)(s32)t29;
            t30 = (u32)(s32)*G<s16>(r6 + 0x10);
            *G<float>((r5 + ((r7 + (r7 << 2)) << 2)) + 0x10) = (float)(s32)t30;
            *G<u8>(fr + 0xc) = r8;
            *G<u8>(fr + 0xd) = r9;
            *G<u8>(fr + 0xe) = r8;
            *G<u32>(fr + 0) = r8;
            *G<u8>(fr + 0xf) = r8;
            *G<u32>(fr + 0x10) = r8;
            *G<float>(fr + 4) = f16;
            *G<float>(fr + 8) = f17;
            *G<u8>(fr + 0xe) = *G<u8>(r5 + 0x66);
            t33 = (u32)sub_2EC658(*G<u32>(r10), fr + 0, 0, 0, (float)(s32)t30, f1, 0, 0, f2, f3);
            *G<u32>((r5 + ((r7 + (r7 << 2)) << 2)) + 4) = t33;
            t36 = vcallx(t33, 3, 0, *G<u32>(*G<u32>(t33) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t40 = xr.s3;
            t39 = xr.s2;
            t38 = xr.s1;
            t37 = *G<u8>(r5 + 0x65);
            cnd_18c87c = (s32)t37 > (s32)(r7 + 1);
            r0 = t37;
            r1 = 0;
            r4 = r5 + ((r7 + (r7 << 2)) << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t38;
            f2 = t39;
            f3 = t40;
            r7 = r7 + 1;
            if (cnd_18c87c) goto L_18c87c;
        }
    }
    return r0;
}

// 0x18c928: machine-generated draft
// not decompiled yet: sub_3154A4, sub_31B9F4, sub_31C77C
GFUNC(0x18c928, u32, sub_18C928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{};
    u32 t13{}, t16{}, t2{}, t24{}, t25{}, t27{}, t30{}, t31{}, t39{}, t4{}, t40{}, t41{}, t42{}, t6{}, t7{};
    float t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t26{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t5{}, t8{}, t9{};
    bool cnd_18cb4c{}, cnd_18cb60{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t4 = *G<u32>(t2 + 0x28);
    *G<u32>(fr + 0xc) = t4;
    t5 = *G<float>(t2 + 0x2c);
    *G<float>(fr + 0x10) = t5;
    t6 = *G<u32>(t2 + 0x30);
    *G<u32>(fr + 0x14) = t6;
    r5 = r0;
    r8 = r1;
    f17 = 1.0f;
    f16 = 1.0f;
    r2 = 0;
    r14 = 0;
    f1 = 0.0f;
    f0 = t5;
    r1 = t4;
    r0 = t6;
    if (t5 < 0.0f) {
        t7 = (u32)sub_3154A4(fr + 0xc, r8, fr + 0);
        t8 = *G<float>(fr + 0x10);
        t9 = *G<float>(r8 + 4);
        t10 = *G<float>(fr + 8);
        t11 = *G<float>(fr + 0);
        t12 = *G<float>(fr + 4);
        *G<float>(fr + 0x18) = t11 * (-t9 / (t8 - t9));
        *G<float>(fr + 0x1c) = t12 * (-t9 / (t8 - t9));
        *G<float>(fr + 0x20) = t10 * (-t9 / (t8 - t9));
        *G<float>(fr + 0) = t11 * (-t9 / (t8 - t9));
        *G<float>(fr + 4) = t12 * (-t9 / (t8 - t9));
        *G<float>(fr + 8) = t10 * (-t9 / (t8 - t9));
        t13 = (u32)sub_31B9F4(r8, fr + 0, fr + 0x18);
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
        t16 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x14) = t16;
        r2 = fr + 0x18;
        r0 = t16;
        r1 = fr + 0;
        r14 = 0;
        f3 = t10;
        f2 = t11 * (-t9 / (t8 - t9));
    }
    t17 = *G<float>(r8);
    t18 = *G<float>(fr + 0xc);
    t19 = *G<float>(r8 + 4);
    t20 = *G<float>(fr + 0x10);
    t21 = *G<float>(r8 + 8);
    t22 = (((t18 - t17) * (t18 - t17)) + (t20 - t19) * (t20 - t19)) + (u2f(r0) - t21) * (u2f(r0) - t21);
    f5 = t17;
    f1 = t22;
    f4 = t19;
    f2 = t20 - t19;
    f0 = sqrtf(t22);
    f3 = t21;
    r1 = 0x44d48000;
    r0 = f2u(sqrtf(t22));
    if ((s32)0x44d48000 > (s32)f2u(sqrtf(t22))) {
        t23 = (((s32)f2u(((u2f(r0) * 0.0005882352706976235f) * 1.2000000476837158f)) > (s32)0x3f800000) ? f17 : ((u2f(r0) * 0.0005882352706976235f) * 1.2000000476837158f));
        f0 = u2f(r0) * 0.0005882352706976235f;
        f1 = 0.0005882352706976235f;
        f2 = 1.2000000476837158f;
        f16 = t23;
        r0 = f2u(((u2f(r0) * 0.0005882352706976235f) * 1.2000000476837158f));
    }
    t24 = *G<u8>(r5 + 0x65);
    t25 = (((s32)t24 > (s32)0) ? ((((s32)t24 > (s32)0) ? 0x3727c5ac : r9) | ((((s32)t24 > (s32)0) ? 0x3727c5ac : r9) << 0x1a)) : r10);
    r0 = t24;
    r4 = 0;
    r6 = 0;
    r9 = (((s32)t24 > (s32)0) ? 0x3727c5ac : r9);
    r10 = t25;
    if ((s32)t24 > (s32)0) {
    L_18ca78:
        t26 = *G<float>((r5 + ((r6 + (r6 << 2)) << 2)) + 8);
        t27 = *G<u32>((r5 + ((r6 + (r6 << 2)) << 2)) + 4);
        *G<float>(fr + 0x18) = t26 * f16;
        *G<float>(fr + 0x1c) = *G<float>((r5 + ((r6 + (r6 << 2)) << 2)) + 0xc) * f16;
        *G<float>(fr + 0x20) = *G<float>((r5 + ((r6 + (r6 << 2)) << 2)) + 0x10) * f16;
        t30 = (u32)sub_31B9F4(r8, fr + 0x18, fr + 0);
        t31 = *G<u32>(t27 + 0x10);
        t32 = *G<float>(fr + 0);
        t33 = *G<float>(t31 + 0x14);
        r0 = f2u((t33 - t32));
        r2 = t31;
        r1 = t31 + 0x14;
        f0 = t33 - t32;
        r7 = t27;
        r14 = 0;
        f1 = t32;
        if ((s32)r9 > (s32)f2u((t33 - t32))) {
            r0 = f2u(f0);
            if (f2u(f0) < r10) {
                t34 = *G<float>(r1 + 4);
                t35 = *G<float>(fr + 4);
                f0 = t34 - t35;
                f2 = t35;
                r0 = f2u((t34 - t35));
                if ((s32)f2u((t34 - t35)) < (s32)r9) {
                    if (r0 < r10) {
                        t36 = *G<float>(r1 + 8);
                        t37 = *G<float>(fr + 8);
                        f0 = t36 - t37;
                        f2 = t37;
                        r0 = f2u((t36 - t37));
                        if ((s32)f2u((t36 - t37)) < (s32)r9) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r10) goto L_18cb4c;
                        }
                    }
                }
            }
        }
        *G<float>(r2 + 0x14) = f1;
        *G<u32>(r2 + 0x18) = *G<u32>(fr + 4);
        t39 = *G<u32>(fr + 8);
        *G<u32>(r2 + 0x1c) = t39;
        t40 = *G<u32>(r2 + 0x10);
        *G<u32>(r2 + 0x10) = t40 | 1;
        r1 = t39;
        r0 = t40 | 1;
    L_18cb4c:
        t41 = *G<u8>(r5 + 0x64);
        cnd_18cb4c = t41 == ((r4 + 1) & 0xff);
        r0 = t41;
        r1 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (!(cnd_18cb4c)) {
            t42 = *G<u8>(r5 + 0x65);
            cnd_18cb60 = (s32)t42 > (s32)(r6 + 1);
            r0 = t42;
            r6 = r6 + 1;
            if (cnd_18cb60) goto L_18ca78;
        }
    }
    return r0;
}

// 0x18cb98: machine-generated draft
// not decompiled yet: sub_307DD8, sub_318A78
GFUNC(0x18cb98, u32, sub_18CB98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t5{}, t8{};
    float t16{}, t17{}, t7{};
    t1 = *G<u8>(r0 + 0xd8);
    t2 = *G<u8>(r0 + 0xd9);
    r6 = r0 + 0x74;
    r8 = r1;
    r0 = t2;
    r1 = t1;
    if (t1 < t2) {
        r7 = 0x3c4ff4;
        r4 = r6;
        r5 = r6 + ((r0 + (r0 << 2)) << 2);
        r0 = r0 + (r0 << 2);
    L_18cbcc:
        if (r4 != r5) {
            t3 = fcall(r7, r4, r1, r2, r3);
            t17 = xr.s3;
            t16 = xr.s2;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t16;
            f3 = t17;
            r4 = ((t3 == 0) ? (r4 + 0x14) : r4);
            if (t3 == 0) goto L_18cbcc;
        }
        if (r4 != r5) {
            *G<u8>(r4) = 1;
            t5 = (u32)sub_318A78(*G<u32>(r4 + 4), 0, 1, r3, 1.0f, 0.0f, 0, 0, f2, f3);
            t7 = xr.s1;
            t8 = *G<u32>(r4 + 4);
            t11 = vcallx(t8, 3, 1, *G<u32>(*G<u32>(t8) + 0xc), 0, 0.0f, t7);
            t13 = (u32)sub_307DD8(*G<u32>(r4 + 4), r8);
            t14 = xr.r1;
            t15 = *G<u8>(r6 + 0x64);
            *G<u8>(r6 + 0x64) = t15 + 1;
            r0 = t15 + 1;
            r2 = 0;
            r1 = t14;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x18cc4c: machine-generated draft
// not decompiled yet: sub_17BB30, sub_317F40
GFUNC(0x18cc4c, u32, sub_18CC4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t2{}, t5{}, t8{}, t9{};
    bool cnd_18ccb4{};
    t1 = *G<u8>(r0 + 0x65);
    r6 = r0;
    r4 = 0;
    f16 = (((s32)t1 > (s32)0) ? 0.0f : f16);
    r7 = (((s32)t1 > (s32)0) ? 0 : r7);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_18cc70:
        t2 = *G<u8>(r6 + ((r4 + (r4 << 2)) << 2));
        r0 = t2;
        r5 = r6 + ((r4 + (r4 << 2)) << 2);
        if (t2 != 0) {
            *G<u8>(r5) = r7;
            t5 = (u32)sub_17BB30(*G<u32>(*G<u32>(r5 + 4) + 0x10), 0, r2, r3, f16, f1, 0, 0, f2, f3);
            t8 = (u32)sub_317F40(*G<u32>(*G<u32>(r5 + 4) + 0x10), 0);
            t9 = *G<u8>(r6 + 0x64);
            *G<u8>(r6 + 0x64) = t9 - 1;
            r0 = t9 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u8>(r6 + 0x65);
        cnd_18ccb4 = (s32)t10 > (s32)(r4 + 1);
        r0 = t10;
        r4 = r4 + 1;
        if (cnd_18ccb4) goto L_18cc70;
    }
    return r0;
}

// 0x18ccd0: machine-generated draft
// not decompiled yet: sub_3131F8
GFUNC(0x18ccd0, u32, sub_18CCD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{};
    bool cnd_18cd04{}, cnd_18cd28{};
    t1 = *G<u8>(r0 + 0x65);
    r5 = r0;
    r6 = 0;
    r7 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_18ccf0:
        t2 = *G<u8>(r5 + ((r4 + (r4 << 2)) << 2));
        r0 = r5 + ((r4 + (r4 << 2)) << 2);
        r1 = t2;
        if (t2 != 0) {
            t5 = (u32)sub_3131F8(*G<u32>(*G<u32>(r0 + 4) + 0x10), r7, 0, 0, f0, f1, 0, 0, f2, f3);
            t6 = *G<u8>(r5 + 0x64);
            cnd_18cd04 = t6 == ((r6 + 1) & 0xff);
            r0 = t6;
            r1 = r6 + 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = (r6 + 1) & 0xff;
            if (cnd_18cd04) goto L_18cd38;
        }
        t7 = *G<u8>(r5 + 0x65);
        cnd_18cd28 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_18cd28) goto L_18ccf0;
    }
L_18cd38:
    return r0;
}

// 0x18cd3c: machine-generated draft
// not decompiled yet: sub_31F1A0

// 0x18cd90: machine-generated draft
GFUNC(0x18cd90, u32, sub_18CD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18cd94: machine-generated draft
GFUNC(0x18cd94, u32, sub_18CD94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x24) = 6.283195495605469f;
    return r0;
}

// 0x18cda4: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x18cda4, u32, sub_18CDA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t6{};
    t1 = *G<u8>(r0 + 7);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        t4 = (u32)sub_2FF170(*G<u32>(0x540898), t2, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = xr.r1;
        t6 = xr.s1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t6;
    }
    *G<u32>(r4) = 0;
    *G<u32>(r4 + 0xcc) = 0;
    return 0;
}

// 0x18cddc: machine-generated draft
// not decompiled yet: sub_2F82F4, sub_3CCD00
GFUNC(0x18cddc, u32, sub_18CDDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_2F82F4();
    t3 = xr.r1;
    r4 = r0;
    r5 = 0x530640;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 == 7) {
        t4 = *G<u8>(r4 + 5);
        r0 = t4;
        if ((t4 & 4) == 0) {
            *G<float>(r4 + 0xd0) = 0.0f;
            *G<float>(r4 + 0xd4) = 0.0f;
            *G<float>(r4 + 0xd8) = 0.0f;
            f0 = 0.0f;
        }
        return sub_3CCD00(0, 1, r4 + 0xd0);
    }
    return r0;
}

// 0x18ce3c: machine-generated draft
// not decompiled yet: sub_2FE4A8
GFUNC(0x18ce3c, u32, sub_18CE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t14{}, t15{}, t18{}, t19{}, t20{}, t21{}, t3{};
    float t10{}, t13{}, t16{}, t17{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_18ce3c{}, cnd_18cee4{};
    cnd_18ce3c = (s32)f2u(fabsf(f1)) >= (s32)0x3727c5ac;
    r4 = r0;
    r2 = f2u(fabsf(f1));
    f1 = fabsf(f1);
    r0 = 0x3727c5ac;
    if (!(cnd_18ce3c)) {
        f1 = fabsf(f2);
        r2 = f2u(fabsf(f2));
        if ((s32)f2u(fabsf(f2)) < (s32)r0) {
            t1 = *G<u32>(r4);
            t2 = *G<float>(r1);
            t3 = *G<u32>(t1 + 0x10);
            t4 = *G<float>(t3 + 0x14);
            r2 = t1;
            f1 = t2 - t4;
            r3 = t3;
            f2 = t4;
            r12 = f2u((t2 - t4));
            if ((s32)f2u((t2 - t4)) < (s32)r0) {
                r5 = f2u(f1);
                r12 = r0 | (r0 << 0x1a);
                if (f2u(f1) < (r0 | (r0 << 0x1a))) {
                    t5 = *G<float>(r1 + 4);
                    t6 = *G<float>(r3 + 0x18);
                    f1 = t5 - t6;
                    f2 = t6;
                    r5 = f2u((t5 - t6));
                    if ((s32)f2u((t5 - t6)) < (s32)r0) {
                        r5 = f2u(f1);
                        if (f2u(f1) < r12) {
                            t7 = *G<float>(r1 + 8);
                            t8 = *G<float>(r3 + 0x1c);
                            f1 = t7 - t8;
                            f2 = t8;
                            r1 = f2u((t7 - t8));
                            if ((s32)f2u((t7 - t8)) < (s32)r0) {
                                r0 = f2u(f1);
                                if (f2u(f1) < r12) {
                                    t9 = *G<float>(r4 + 0xc0);
                                    *G<float>(r4 + 0xc0) = t9 - f0;
                                    cnd_18cee4 = !((t9 - f0) < 0.0f);
                                    f1 = t9;
                                    f16 = 0.0f;
                                    f17 = 1.0f;
                                    f0 = t9 - f0;
                                    if (cnd_18cee4) goto L_18cf50;
                                    t10 = subf_303424();
                                    t12 = (u32)sub_2FE4A8(*G<u32>(r4), (((s32)f2u(t10) >= (s32)0x3f000000) ? 5 : 6), (((s32)f2u(t10) >= (s32)0x3f000000) ? 0 : 2), 0, f17, f16, 0, 0, f2, f3);
                                    t13 = subf_303424();
                                    *G<float>(r4 + 0xc4) = 3.0f + t13 * 12.0f;
                                    *G<float>(r4 + 0xc0) = 3.0f + t13 * 12.0f;
                                    r0 = 0;
                                    r1 = 0;
                                    r2 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t13;
                                    f1 = 3.0f + t13 * 12.0f;
                                    f2 = 12.0f;
                                L_18cf48:
                                    return r0;
                                L_18cf50:
                                    t14 = *G<u16>(r2 + 0x50);
                                    r0 = t14;
                                    if (t14 != 5) goto L_18cf48;
                                    t15 = *G<u32>(r2 + 0x10);
                                    t16 = subf_318C00(t15, 0, 0, 0, f0);
                                    t17 = subf_318BA4(t15, 0, 0, 0, t16);
                                    r5 = t15;
                                    r0 = 0;
                                    r1 = 0;
                                    r14 = 0;
                                    f0 = t17 - 20.0f;
                                    f18 = t16;
                                    f1 = 20.0f;
                                    if (!(t16 > (t17 - 20.0f))) goto L_18cf48;
                                    t18 = *G<u32>(r4);
                                    t19 = *G<u8>(t18 + 0xdc);
                                    t20 = ((((t19 & 2) >> 1) == 0) ? 1 : ((((t19 & 2) >> 1) != 0) ? 4 : ((t19 & 2) >> 1)));
                                    return sub_2FE4A8(t18, t20, 0, 0, f17, f16, 0, 0, f2, f3);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t21 = *G<u32>(r4 + 0xc4);
    *G<u32>(r4 + 0xc0) = t21;
    return t21;
}

// 0x18cfe0: machine-generated draft
// not decompiled yet: sub_2EB878, sub_311454, sub_31B9F4
GFUNC(0x18cfe0, u32, sub_18CFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f16{}, f17{};
    u32 t1{}, t12{}, t16{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t31{}, t32{}, t6{}, t7{}, t8{};
    float t19{}, t33{}, t34{}, t35{};
    bool cnd_18d154{}, cnd_18d188{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2EB878(r1);
    t2 = *G<u8>(r0 + 5);
    r4 = r0;
    r6 = r2;
    r5 = r1;
    f17 = 25.0f;
    r3 = 0;
    r14 = 0;
    r8 = t1;
    f16 = 0.0f;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if ((t2 & 2) != 0) {
        t3 = (u32)sub_2EB878(r4 + 0xd0);
        r7 = 0;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            r0 = ((r8 != 0) ? 0 : r0);
            r7 = ((r8 == 0) ? 1 : r7);
            if (r8 != 0) goto L_18d210;
        }
        *G<u32>(fr + 0) = *G<u32>(r4 + 0xd0);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0xd4);
        t6 = *G<u32>(r4 + 0xd8);
        *G<u32>(fr + 8) = t6;
        r0 = t6;
        if (r7 == 0) goto L_18d108;
    }
    t7 = (u32)sub_2EB878(r5);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_2EB878(r4 + 0xd0);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = 1.0f;
            *G<float>(fr + 8) = f16;
            f0 = 1.0f;
            goto L_18d0e4;
        }
        *G<u32>(fr + 0) = *G<u32>(r4 + 0xd0);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0xd4);
        *G<u32>(fr + 8) = *G<u32>(r4 + 0xd8);
        t12 = (u32)sub_311454(fr + 0);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = *G<u32>(r5);
        *G<u32>(fr + 4) = *G<u32>(r5 + 4);
        *G<u32>(fr + 8) = *G<u32>(r5 + 8);
        t16 = (u32)sub_311454(fr + 0);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
L_18d0e4:
    *G<float>(fr + 0) = *G<float>(fr + 0) * f17;
    *G<float>(fr + 4) = *G<float>(fr + 4) * f17;
    t19 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t19 * f17;
    f0 = t19 * f17;
L_18d108:
    *G<u8>(r6) = 0;
    t20 = *G<u8>(r4 + 5);
    r0 = t20;
    if ((t20 & 0x40) != 0) {
        t22 = *G<u32>(*G<u32>(r4) + 0x10);
        t23 = *G<u32>(t22 + 0x14);
        r0 = t23;
        r1 = 0xba2e9fff + t23;
        r3 = 0x225fff;
        r2 = t22;
        if ((0xba2e9fff + t23) < 0x225fff) {
            t24 = *G<u32>(r2 + 0x1c);
            r1 = t24;
            r3 = (((s32)t24 > (s32)0x452f0000) ? 0x45b22000 : 0x452f0000);
            if (((s32)t24 > (s32)0x452f0000) && ((s32)(((s32)t24 > (s32)0x452f0000) ? 0x45b22000 : 0x452f0000) > (s32)t24)) goto L_18d180;
        }
        cnd_18d154 = (r0 - 0x45b54001) >= 0x52afff;
        r1 = 0xba4abfff;
        r3 = 0x52afff;
        r0 = r0 - 0x45b54001;
        if (cnd_18d154) goto L_18d188;
        t25 = *G<u32>(r2 + 0x1c);
        t26 = ((s32)t25 <= (s32)(r3 - r1)) || ((s32)(((s32)t25 > (s32)(r3 - r1)) ? 0x46354000 : (r3 - r1)) <= (s32)t25);
        r0 = t25;
        r1 = (((s32)t25 > (s32)(r3 - r1)) ? 0x46354000 : (r3 - r1));
        if (t26 != 0) goto L_18d188;
    L_18d180:
        *G<u8>(r6) = 1;
        r0 = 1;
    }
L_18d188:
    if (r8 == 0) { t27 = *G<u8>(r6); }
    cnd_18d188 = (r8 != 0) || (((r8 == 0) ? t27 : r0) != 0);
    r0 = ((r8 == 0) ? t27 : r0);
    if (!(cnd_18d188)) {
        *G<float>(fr + 0xc) = *G<float>(r5) * 0.009999999776482582f;
        *G<float>(fr + 0x10) = *G<float>(r5 + 4) * 0.009999999776482582f;
        *G<float>(fr + 0x14) = *G<float>(r5 + 8) * 0.009999999776482582f;
        t31 = (u32)sub_31B9F4(fr + 0, fr + 0xc, fr + 0);
        r2 = fr + 0;
        r1 = fr + 0xc;
        r0 = t31;
        r14 = 0;
    }
    t32 = (u32)sub_311454(fr + 0);
    t33 = *G<float>(fr + 0);
    t34 = *G<float>(fr + 4);
    t35 = *G<float>(fr + 8);
    *G<float>(r4 + 0xd0) = t33 * f17;
    *G<float>(r4 + 0xd4) = t34 * f17;
    *G<float>(r4 + 0xd8) = t35 * f17;
    *G<float>(r4 + 0xd4) = f16;
    *G<u32>(r5) = *G<u32>(r4 + 0xd0);
    *G<u32>(r5 + 4) = *G<u32>(r4 + 0xd4);
    *G<u32>(r5 + 8) = *G<u32>(r4 + 0xd8);
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t33 * f17;
    f1 = t34 * f17;
    f2 = t35 * f17;
L_18d210:
    return r0;
}

// 0x18d248: machine-generated draft
// not decompiled yet: sub_30A05C
GFUNC(0x18d248, u32, sub_18D248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u32>(r0) = r1;
    *G<u8>(r0 + 4) = r2;
    t2 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r2, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0xcc) = t2;
    *G<u8>(r0 + 7) = 0;
    return t2;
}

// 0x18d288: machine-generated draft
// not decompiled yet: sub_307DD8
GFUNC(0x18d288, u32, sub_18D288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{};
    u32 t16{}, t2{}, t20{}, t21{}, t32{}, t34{}, t36{}, t38{}, t5{}, t8{}, t9{};
    float sv_18d30c_f3{}, sv_18d324_f1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t37{}, t6{}, t7{};
    bool cnd_18d4d0{};
    const Frame fr(96);   // 96 bytes of locals
    t2 = *G<u32>(*G<u32>(r0) + 0x10);
    t3 = *G<float>(t2 + 0x14);
    *G<float>(fr + 0) = t3;
    *G<u32>(fr + 4) = *G<u32>(t2 + 0x18);
    t5 = *G<u32>(t2 + 0x1c);
    *G<u32>(fr + 8) = t5;
    r4 = r0;
    f0 = t3;
    r2 = (((s32)t5 < (s32)0x45dac000) ? 0 : 0x45dac000);
    r0 = t5;
    if ((s32)t5 >= (s32)0x45dac000) {
        r12 = 0xba208fff;
        r3 = f2u(f0) - 0x45df7001;
        r14 = 0x63fff;
        r2 = 1;
        if ((f2u(f0) - 0x45df7001) < 0x63fff) {
            r3 = (((s32)r0 > (s32)0x461e9800) ? 0x4621b800 : 0x461e9800);
            if (((s32)r0 > (s32)0x461e9800) && ((s32)(((s32)r0 > (s32)0x461e9800) ? 0x4621b800 : 0x461e9800) > (s32)r0)) goto L_18d4c8;
        }
    }
    t6 = *G<float>(r1);
    t7 = *G<float>(r1 + 8);
    f3 = t6;
    f2 = u2f(r0);
    f1 = t7;
    if (f0 < t6) {
        f4 = f3;
        sv_18d30c_f3 = f0;
        f0 = f3;
        f3 = sv_18d30c_f3;
    }
    if (f1 > f2) {
        f4 = f1;
        sv_18d324_f1 = f2;
        f2 = f1;
        f1 = sv_18d324_f1;
    }
    t8 = *G<u32>(0x49525c);
    t9 = *G<u32>(0x495260);
    *G<u32>(fr + 0x38) = t8;
    *G<u32>(fr + 0x3c) = t9;
    t10 = *G<float>(0x495284);
    t11 = *G<float>(0x495288);
    t12 = *G<float>(0x49528c);
    t13 = *G<float>(0x495290);
    t14 = *G<float>(0x495294);
    t15 = *G<float>(0x495298);
    *G<float>(fr + 0x20) = t10;
    *G<float>(fr + 0x24) = t11;
    *G<float>(fr + 0x28) = t12;
    *G<float>(fr + 0x2c) = t13;
    *G<float>(fr + 0x30) = t14;
    *G<float>(fr + 0x34) = t15;
    r0 = 0;
    r5 = fr + 0x38;
    r12 = (fr + 0x20) + ((r2 + (r2 << 1)) << 2);
    r1 = r2 + (r2 << 1);
    r3 = fr + 0x20;
    f4 = t10;
    f5 = t11;
    f6 = t12;
    f7 = t13;
    f8 = t14;
    f9 = t15;
    r14 = (r2 + (r2 << 1)) + (fr + 0x38);
L_18d368:
    t16 = *G<u8>(r14 + r0);
    r3 = t16;
    r1 = r12 + (r0 << 2);
    if (t16 != 0) {
        if (r3 != 2) {
            if (r3 != 1) goto L_18d4d0;
            t17 = *G<float>(r1);
            f4 = t17;
            if (!(t17 > f3)) goto L_18d4d0;
            if (!(f4 < f0)) goto L_18d4d0;
            *G<float>(fr + 0) = f4;
            r5 = r3 & 0xff;
        } else {
            t18 = *G<float>(r1);
            f4 = t18;
            if (!(t18 > f1)) goto L_18d4d0;
            if (!(f4 < f2)) goto L_18d4d0;
            *G<float>(fr + 8) = f4;
            r5 = r3 & 0xff;
        }
        t20 = (u32)sub_307DD8(*G<u32>(r4), fr + 0);
        t21 = xr.r1;
        t22 = *G<float>(r4 + 0xd0);
        t23 = *G<float>(r4 + 0xc);
        t24 = *G<float>(r4 + 0xd4);
        t25 = *G<float>(r4 + 0xd8);
        t26 = *G<float>(r4 + 0x10);
        t27 = *G<float>(r4 + 8);
        t28 = *G<float>(r4 + 0x14);
        t29 = *G<float>(r4 + 0x18);
        t30 = *G<float>(r4 + 0x1c);
        r0 = r4 + 0x18;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 0.0f;
        f1 = sqrtf((((t28 * t28) + t29 * t29) + t30 * t30));
        f2 = t25;
        f6 = t22;
        f4 = sqrtf((((t27 * t27) + t23 * t23) + t26 * t26));
        f3 = sqrtf((((t22 * t22) + t24 * t24) + t25 * t25));
        f5 = ((t28 * t28) + t29 * t29) + t30 * t30;
        if (r5 == 1) goto L_18d4e4;
        if (r5 == 2) {
            *G<float>(r4 + 0xd0) = (float)(s32)(!(f6 >= f0) ? 0xffffffff : ((f6 >= f0) ? 1 : r0)) * f3;
            *G<float>(r4 + 0xd4) = f0;
            *G<float>(r4 + 0xd8) = f0;
            t31 = *G<float>(r4 + 8);
            t32 = ((t31 >= f0) ? 1 : (!(f6 >= f0) ? 0xffffffff : ((f6 >= f0) ? 1 : r0)));
            *G<float>(r4 + 8) = (float)(s32)(!(t31 >= f0) ? 0xffffffff : t32) * f4;
            *G<float>(r4 + 0xc) = f0;
            *G<float>(r4 + 0x10) = f0;
            t33 = *G<float>(r4 + 0x14);
            t34 = (!(t33 >= f0) ? 0xffffffff : ((t33 >= f0) ? 1 : (!(t31 >= f0) ? 0xffffffff : t32)));
            *G<float>(r4 + 0x14) = (float)(s32)t34 * f1;
            *G<float>(r4 + 0x18) = f0;
            *G<float>(r4 + 0x1c) = f0;
            r0 = t34;
            f2 = (float)(s32)t34;
            f1 = (float)(s32)t34 * f1;
        }
    }
L_18d4c8:
    return r0;
L_18d4d0:
    cnd_18d4d0 = (s32)(r0 + 1) < (s32)3;
    r0 = r0 + 1;
    if (cnd_18d4d0) goto L_18d368;
    return r0;
L_18d4e4:
    *G<float>(r4 + 0xd0) = f0;
    *G<float>(r4 + 0xd4) = f0;
    *G<float>(r4 + 0xd8) = (float)(s32)(!(f2 >= f0) ? 0xffffffff : ((f2 >= f0) ? 1 : r0)) * f3;
    t35 = *G<float>(r4 + 0x10);
    *G<float>(r4 + 8) = f0;
    t36 = ((t35 >= f0) ? 1 : (!(f2 >= f0) ? 0xffffffff : ((f2 >= f0) ? 1 : r0)));
    *G<float>(r4 + 0xc) = f0;
    *G<float>(r4 + 0x10) = (float)(s32)(!(t35 >= f0) ? 0xffffffff : t36) * f4;
    t37 = *G<float>(r4 + 0x1c);
    t38 = (!(t37 >= f0) ? 0xffffffff : ((t37 >= f0) ? 1 : (!(t35 >= f0) ? 0xffffffff : t36)));
    *G<float>(r4 + 0x14) = f0;
    *G<float>(r4 + 0x18) = f0;
    *G<float>(r4 + 0x1c) = (float)(s32)t38 * f1;
    return t38;
}

// 0x18d594: machine-generated draft
// not decompiled yet: sub_2F82F4, sub_3CCD00
GFUNC(0x18d594, u32, sub_18D594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t2{}, t3{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t2 = (u32)sub_2F82F4();
    t3 = xr.r1;
    r4 = r0;
    r5 = 0x530640;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 == 7) {
        t5 = (u32)sub_3CCD00(0, 0, r4 + 0xd0);
        t6 = *G<float>(r4 + 0xd0);
        if (t6 == 0.0f) { t7 = *G<float>(r4 + 0xd4); }
        if ((t6 == 0.0f) && ((t6 == 0.0f) && (((t6 == 0.0f) ? t7 : t6) == 0.0f))) { t8 = *G<float>(r4 + 0xd8); }
        t9 = (((t6 == 0.0f) && ((t6 == 0.0f) && (((t6 == 0.0f) ? t7 : t6) == 0.0f))) ? t8 : ((t6 == 0.0f) ? t7 : t6));
        t10 = ((t6 == 0.0f) && ((t6 == 0.0f) && (((t6 == 0.0f) ? t7 : t6) == 0.0f))) && (((t6 == 0.0f) && ((t6 == 0.0f) && (((t6 == 0.0f) ? t7 : t6) == 0.0f))) ? (t9 == 0.0f) : ((t6 == 0.0f) && (((t6 == 0.0f) ? t7 : t6) == 0.0f)));
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 0.0f;
        f1 = t9;
        if (t10 == 0) {
            t11 = *G<u8>(r4 + 5);
            *G<u8>(r4 + 5) = t11 | 2;
            r0 = t11 | 2;
        }
    }
    return r0;
}

// 0x18d60c: machine-generated draft
// not decompiled yet: sub_2EA270, sub_2EB9BC, sub_2F0E4C, sub_2F0E84, sub_300C74, sub_300DA8, sub_311454, sub_3154A4, sub_31B9F4, sub_3FBEBC
GFUNC(0x18d60c, u32, sub_18D60C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t12{}, t15{}, t19{}, t21{}, t23{}, t25{}, t27{}, t28{}, t32{}, t33{}, t34{}, t35{}, t4{}, t43{}, t44{}, t45{}, t46{}, t5{}, t54{}, t55{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t69{}, t71{}, t75{}, t76{}, t77{}, t78{}, t9{};
    float t10{}, t11{}, t29{}, t30{}, t31{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t56{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t8{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = *G<u32>(r1);
    t4 = (u32)sub_2F0E4C(0, *G<u8>(r0 + 4));
    r5 = r1;
    r4 = r0;
    r8 = r2;
    r11 = r3;
    r7 = 0x530640;
    f22 = f0;
    f16 = f1;
    r6 = t1;
    r14 = 0;
    f20 = 1.0f;
    f21 = 100.0f;
    f19 = 0.0f;
    r9 = 0;
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r6 + 0x10);
        t6 = *G<u32>(r4);
        t7 = *G<float>(t5 + 0x14);
        t8 = *G<float>(t5 + 0x1c);
        t9 = *G<u32>(t6 + 0x10);
        t10 = *G<float>(t9 + 0x14);
        t11 = *G<float>(t9 + 0x1c);
        t12 = (s32)f2u((((t7 - t10) * (t7 - t10)) + (t8 - t11) * (t8 - t11))) < (s32)0x461c4000;
        r0 = f2u((((t7 - t10) * (t7 - t10)) + (t8 - t11) * (t8 - t11)));
        r1 = t6;
        r2 = 0x461c4000;
        f0 = ((t7 - t10) * (t7 - t10)) + (t8 - t11) * (t8 - t11);
        f1 = t8 - t11;
        f3 = t10;
        f2 = t11;
        if (t12 != 0) goto L_18d930;
        t15 = (u32)sub_2F0E84(0, *G<u8>(r4 + 4), 0);
        t19 = vcall(*G<u32>(r4), 3, 1);
        t21 = (u32)sub_300DA8(*G<u32>(r4), 0, 0, 0, f19);
        t23 = (u32)sub_300C74(*G<u32>(r4), 0, 0, 0, f20, 0.5f, 0, 0, f19);
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x40) = -1.0f;
    *G<u8>(fr + 0x4c) = r9;
    *G<u16>(fr + 0x48) = r9;
    *G<u8>(fr + 0x4d) = r9;
    *G<u32>(fr + 0x44) = r9;
    *G<u16>(fr + 0x4a) = r9;
    *G<u8>(fr + 0x4f) = r9;
    *G<u32>(fr + 0x50) = r9;
    t25 = *G<u32>(*G<u32>(r4) + 0x10);
    t27 = (u32)sub_3154A4(*G<u32>(r6 + 0x10) + 0x14, t25 + 0x14, fr + 0x18);
    *G<float>(fr + 0x1c) = f19;
    r2 = fr + 0x18;
    r0 = t27;
    r7 = t25 + 0x14;
    r1 = t25 + 0x14;
    r14 = 0;
    if (r8 != 0) {
        t28 = (u32)sub_31B9F4(fr + 0x18, r8, fr + 0x18);
        r2 = fr + 0x18;
        r1 = r8;
        r0 = t28;
        r14 = 0;
    }
    t29 = *G<float>(fr + 0x18);
    t30 = *G<float>(fr + 0x1c);
    t31 = *G<float>(fr + 0x20);
    f2 = t29;
    r0 = f2u((sqrtf((((t29 * t29) + t30 * t30) + t31 * t31)) - f21));
    r10 = 0x3727c5ac;
    f3 = ((t29 * t29) + t30 * t30) + t31 * t31;
    f0 = t30;
    f1 = t31;
    f18 = sqrtf((((t29 * t29) + t30 * t30) + t31 * t31));
    f17 = sqrtf((((t29 * t29) + t30 * t30) + t31 * t31)) - f21;
    if ((s32)f2u((sqrtf((((t29 * t29) + t30 * t30) + t31 * t31)) - f21)) >= (s32)0x3727c5ac) goto L_18d99c;
    t32 = *G<u32>(r5 + 8);
    f16 = fabsf(f17);
    r1 = t32;
    r0 = r10 | (r10 << 0x1a);
    if ((s32)t32 < (s32)r10) {
        if (r1 < r0) {
            t33 = *G<u32>(r5 + 0xc);
            r1 = t33;
            if ((s32)t33 < (s32)r10) {
                if (r1 < r0) {
                    t34 = *G<u32>(r5 + 0x10);
                    r1 = t34;
                    if ((s32)t34 < (s32)r10) {
                        if (r1 < r0) goto L_18d96c;
                    }
                }
            }
        }
    }
    t35 = *G<u8>(r4 + 5);
    r1 = t35;
    if ((t35 & 0x20) != 0) goto L_18d96c;
    r2 = f2u(f2);
    r1 = fr + 0x18;
    if ((s32)f2u(f2) < (s32)r10) {
        r2 = f2u(f2);
        if (f2u(f2) < r0) {
            r2 = f2u(f0);
            if ((s32)f2u(f0) < (s32)r10) {
                r2 = f2u(f0);
                if (f2u(f0) < r0) {
                    r2 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)r10) {
                        r2 = f2u(f1);
                        if (f2u(f1) < r0) goto L_18d96c;
                    }
                }
            }
        }
    }
    t36 = subf_31548C(r1);
    t37 = *G<float>(fr + 0x18);
    *G<float>(fr + 0x18) = t37 * (f20 / (!(t36 <= f19) ? sqrtf(t36) : f19));
    t38 = *G<float>(fr + 0x1c);
    *G<float>(fr + 0x1c) = t38 * (f20 / (!(t36 <= f19) ? sqrtf(t36) : f19));
    t39 = *G<float>(fr + 0x20);
    *G<float>(fr + 0x20) = t39 * (f20 / (!(t36 <= f19) ? sqrtf(t36) : f19));
    t40 = (t37 * (f20 / (!(t36 <= f19) ? sqrtf(t36) : f19))) * -(((s32)f2u((f16 * 0.20000000298023224f)) > (s32)0x41200000) ? 10.0f : (f16 * 0.20000000298023224f));
    t41 = (t38 * (f20 / (!(t36 <= f19) ? sqrtf(t36) : f19))) * -(((s32)f2u((f16 * 0.20000000298023224f)) > (s32)0x41200000) ? 10.0f : (f16 * 0.20000000298023224f));
    t42 = (t39 * (f20 / (!(t36 <= f19) ? sqrtf(t36) : f19))) * -(((s32)f2u((f16 * 0.20000000298023224f)) > (s32)0x41200000) ? 10.0f : (f16 * 0.20000000298023224f));
    *G<float>(fr + 0x18) = t40;
    *G<float>(fr + 0x1c) = t41;
    *G<float>(fr + 0x20) = t42;
    *G<float>(fr + 0x68) = t40;
    *G<float>(fr + 0x6c) = t41;
    *G<float>(fr + 0x70) = t42;
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 4) = 6;
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0xc) = r9;
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0) = r9;
    t43 = (u32)sub_2EA270(r4, fr + 0x68, fr + 0x28, 1, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, t40, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(r4 + 0xb0) = 105.0f;
    t44 = *G<u32>(r4);
    t45 = *G<u32>(r6 + 0x10);
    t46 = *G<u32>(t44 + 0x10);
    t47 = *G<float>(t45 + 0x14);
    t48 = *G<float>(t45 + 0x18);
    t49 = *G<float>(t45 + 0x1c);
    t50 = *G<float>(t46 + 0x14);
    t51 = *G<float>(t46 + 0x18);
    t52 = *G<float>(t46 + 0x1c);
    t53 = (((t47 - t50) * (t47 - t50)) + (t48 - t51) * (t48 - t51)) + (t49 - t52) * (t49 - t52);
    r0 = t45 + 0x14;
    r14 = 0;
    f0 = t53;
    f1 = f18 * f18;
    f2 = t49 - t52;
    r1 = t46 + 0x14;
    r3 = 0;
    r2 = 0;
    f19 = (!(t36 <= f19) ? sqrtf(t36) : f19);
    f3 = t50;
    f4 = t51;
    f5 = t52;
    if ((f18 * f18) > t53) {
        t54 = *G<u8>(r4 + 5);
        *G<u8>(r4 + 5) = t54 | 0x20;
        r0 = t54 | 0x20;
    }
L_18d930:
    return r0;
L_18d96c:
    *G<float>(r4 + 0x20) = f19;
    *G<float>(r4 + 8) = f19;
    *G<float>(r4 + 0xc) = f19;
    *G<float>(r4 + 0x10) = f19;
    t55 = (u32)sub_2EB9BC(r4, r7, 0, r3, f22, f19, 0, 0, f2, f3);
    return t55;
L_18d99c:
    t56 = *G<float>(r4 + 0xb0);
    t57 = *G<u8>(r4 + 5);
    *G<u8>(r4 + 5) = t57 & 0xffffffdf;
    f0 = t56;
    r0 = t57 & 0xffffffdf;
    if (f18 < t56) goto L_18d96c;
    r0 = 0x43960000;
    r1 = f2u(f18);
    if ((s32)f2u(f18) > (s32)0x43960000) {
        t58 = (u32)sub_3FBEBC(r5 + 0x28, r7, fr + 0x68, 0, 0.0f, 0.0f, 0, 0, f2, f3, 0, 0, f4);
        r2 = fr + 0x68;
        r1 = r7;
        r0 = t58;
        r3 = 0;
        r14 = 0;
        if (t58 != 0) {
            t60 = (u32)sub_3154A4(*G<u32>(r6 + 0x10) + 0x14, r7, fr + 0xc);
            *G<u32>(fr + 0x18) = *G<u32>(fr + 0xc);
            t62 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0x20) = t62;
            *G<float>(fr + 0x1c) = f19;
            r0 = t62;
            r2 = fr + 0xc;
            r1 = r7;
            r14 = 0;
            if (r8 != 0) {
                t63 = (u32)sub_31B9F4(fr + 0x18, r8, fr + 0x18);
                r2 = fr + 0x18;
                r1 = r8;
                r0 = t63;
                r14 = 0;
            }
            t64 = *G<float>(fr + 0x18);
            t65 = *G<float>(fr + 0x1c);
            t66 = *G<float>(fr + 0x20);
            f0 = t66;
            f2 = t65;
            f1 = ((t64 * t64) + t65 * t65) + t66 * t66;
            f17 = sqrtf((((t64 * t64) + t65 * t65) + t66 * t66));
        }
    }
    t67 = ((0 != 0) ? ((f22 * 500.0f) * ((0 != 0) ? 3.0f : f19)) : (f22 * 500.0f));
    t68 = fselect((f17 > (((((s32)f2u(f16) > (s32)r10) && (f16 > t67)) ? f16 : t67) * 1.399999976158142f)), (((((s32)f2u(f16) > (s32)r10) && (f16 > t67)) ? f16 : t67) * 1.399999976158142f), f17);
    t69 = (u32)sub_311454(fr + 0x18);
    t70 = *G<float>(fr + 0x18);
    t71 = (((s32)f2u(f18) > (s32)0x43160000) ? 2 : ((r11 == 0) ? 2 : ((r11 != 0) ? 6 : t69)));
    *G<float>(fr + 0x18) = t70 * t68;
    *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * t68;
    *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * t68;
    *G<u32>(*G<u32>(0x5408b0) + 0x44) = 0x160294;
    *G<float>(fr + 0x58) = t70 * t68;
    t75 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x5c) = t75;
    t76 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 4) = t71;
    *G<u32>(fr + 0x60) = t76;
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0xc) = r9;
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0) = r9;
    t77 = (u32)sub_2EA270(r4, fr + 0x58, fr + 0x28, 0, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t78 = *G<u32>(0x5408b0);
    *G<u32>(t78 + 0x44) = r9;
    *G<float>(r4 + 0xb0) = f21;
    return t78;
}

// 0x18db54: machine-generated draft
// not decompiled yet: sub_14E8D4, sub_18CFE0, sub_2EA270, sub_2EB39C, sub_2EB878, sub_30B1B0, sub_311454
GFUNC(0x18db54, u32, sub_18DB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t2{}, t21{}, t22{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t4{}, t41{}, t42{}, t45{}, t46{}, t5{};
    float t13{}, t18{}, t29{}, t3{}, t38{}, t39{}, t40{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(136, 8);   // 128 bytes of locals, 2 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 132) = a5;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(fr + 0x84);
    t3 = *G<float>(fr + 0x80);
    r4 = r0;
    r7 = r1;
    r9 = r2;
    r8 = r3;
    f17 = f0;
    r5 = t2;
    f19 = t3;
    r0 = t1;
    if (t1 == 0) goto L_18ddec;
    t4 = (u32)sub_2EB39C(fr + 0x38);
    t5 = *G<u8>(r4 + 5);
    t6 = ((0 != 0) ? ((f17 * 500.0f) * ((0 != 0) ? 3.0f : f17)) : (f17 * 500.0f));
    t7 = (((t5 & 0x10) != 0) ? (t6 * (((t5 & 0x10) != 0) ? 0.5f : ((0 != 0) ? 3.0f : f17))) : t6);
    t8 = *G<float>(fr + 0x38);
    t9 = *G<float>(fr + 0x3c);
    *G<float>(fr + 0x28) = t8 * t7;
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x30) = -(t7 * t9);
    *G<u8>(fr + 0x18) = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t8 * t7;
    f1 = -(t7 * t9);
    f18 = t7;
    f16 = 0.0f;
    if (r5 != 0) {
        t10 = (u32)sub_18CFE0(r4, fr + 0x28, fr + 0x18);
        t11 = *G<u8>(r4 + 5);
        *G<u8>(r4 + 5) = (t11 & 0xfffffffb) | (t10 << 2);
        r2 = 0;
        r1 = t11 & 0xfffffffb;
        r0 = (t11 & 0xfffffffb) | (t10 << 2);
        r3 = 0;
        r14 = 0;
    } else {
        t12 = *G<u8>(r4 + 5);
        *G<u8>(r4 + 5) = t12 & 0xfffffffb;
        if (((t12 & 0xfffffffb) & 2) != 0) { *G<float>(r4 + 0xdc) = ((((t12 & 0xfffffffb) & 2) != 0) ? 0.30000001192092896f : f0); }
        r0 = t12 & 0xfffffffb;
        f0 = ((((t12 & 0xfffffffb) & 2) != 0) ? 0.30000001192092896f : f0);
    }
    t13 = *G<float>(r4 + 0xdc);
    f0 = t13;
    r10 = 0x3727c5ac;
    r0 = f2u(t13);
    r6 = 0;
    if ((s32)f2u(t13) > (s32)0x3727c5ac) {
        *G<float>(r4 + 0xdc) = f0 - f17;
        t14 = (u32)sub_2EB878(r4 + 0xd0);
        f0 = f0 - f17;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) {
            t15 = (u32)sub_311454(r4 + 0xd0);
            *G<float>(r4 + 0xd0) = *G<float>(r4 + 0xd0) * 5.55555534362793f;
            *G<float>(r4 + 0xd4) = *G<float>(r4 + 0xd4) * 5.55555534362793f;
            t18 = *G<float>(r4 + 0xd8);
            *G<float>(r4 + 0xd8) = t18 * 5.55555534362793f;
            *G<u32>(fr + 0x28) = *G<u32>(r4 + 0xd0);
            *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0xd4);
            t21 = *G<u32>(r4 + 0xd8);
            *G<u32>(fr + 0x30) = t21;
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t18 * 5.55555534362793f;
            f1 = t18;
        }
        t22 = *G<u32>(r4 + 0xdc);
        r0 = t22;
        r6 = (((s32)t22 <= (s32)r10) ? 1 : r6);
    }
    *G<u8>(r4 + 5) = (*G<u8>(r4 + 5) & 0xfffffffd) | (r5 << 1);
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x2c);
    t26 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = r8;
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0x24) = t26;
    t27 = (u32)(s32)*G<s8>(fr + 0x18);
    *G<float>(fr + 0x10) = f19;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 6;
    *G<u32>(fr + 0x14) = t27;
    t28 = (u32)sub_2EA270(r4, fr + 0x1c, r7, 0, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t28;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (r5 == 0) goto L_18dde0;
    t29 = *G<float>(r7 + 0x18);
    f0 = t29;
    if (!(t29 > f16)) goto L_18de20;
    t30 = (u32)sub_2EB878(r4 + 8);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) {
        t31 = (u32)sub_2EB878(r4 + 0x14);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t31 == 0) goto L_18dd68;
    }
    *G<float>(r4 + 0xd0) = f16;
    *G<float>(r4 + 0xd4) = f16;
    *G<float>(r4 + 0xd8) = f16;
    goto L_18dde0;
L_18dd68:
    t32 = *G<u8>(r4 + 0xe8);
    r0 = t32;
    if (t32 == 0) goto L_18ddf8;
    t33 = (u32)sub_30B1B0(fr + 0x40, r4 + 8);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x44);
    t36 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x14) = t36;
    r1 = 0;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_18dd98:
    t37 = (u32)sub_14E8D4(fr + 0xc, r7 + 0xc, fr + 0);
    t38 = *G<float>(fr + 0);
    t39 = *G<float>(fr + 4);
    t40 = *G<float>(fr + 8);
    *G<float>(r4 + 0xd8) = t40 * 750.0f;
    *G<float>(r4 + 0xd0) = t38 * 750.0f;
    *G<float>(r4 + 0xd4) = t39 * 750.0f;
    *G<float>(r4 + 0xd4) = f16;
    t41 = *G<u8>(r4 + 0xe8);
    r2 = 0;
    r1 = 0;
    r0 = ((t41 < 9) ? (t41 + 1) : t41);
    r3 = 0;
    r14 = 0;
    f0 = t40 * 750.0f;
    f1 = t38 * 750.0f;
    f2 = t39 * 750.0f;
    f3 = t40;
    if (t41 >= 9) goto L_18dde0;
L_18dddc:
    *G<u8>(r4 + 0xe8) = r0;
L_18dde0:
    if (r6 != 0) { *G<float>(r4 + 0x24) = ((r6 != 0) ? 6.283195495605469f : f0); }
    f0 = ((r6 != 0) ? 6.283195495605469f : f0);
L_18ddec:
    return r0;
L_18ddf8:
    t42 = (u32)sub_30B1B0(fr + 0x40, r4 + 0x14);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x44);
    t45 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x14) = t45;
    r1 = 0;
    r0 = t45;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18dd98;
L_18de20:
    t46 = *G<u8>(r4 + 0xe8);
    r0 = ((t46 != 0) ? (t46 - 1) : t46);
    if (t46 != 0) goto L_18dddc;
    goto L_18dde0;
}

// 0x18de58: machine-generated draft
// not decompiled yet: sub_171FC8
GFUNC(0x18de58, u32, sub_18DE58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t1{}, t13{}, t3{}, t7{};
    float t10{}, t11{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_18de58{};
    if (r1 != 0) { t1 = *G<u32>(r0 + 0xcc); }
    cnd_18de58 = (r1 == 0) || (((r1 != 0) ? t1 : r2) == 0);
    r2 = ((r1 != 0) ? t1 : r2);
    if (!(cnd_18de58)) {
        t3 = *G<u32>(*G<u32>(r0) + 0x10);
        t4 = *G<float>(t3 + 0x14);
        t5 = *G<float>(t3 + 0x18);
        t6 = *G<float>(t3 + 0x1c);
        t7 = *G<u8>(r0 + 5);
        if ((t7 & 1) == 0) { *G<u8>(r0 + 5) = (((t7 & 1) == 0) ? (t7 | 1) : t7); }
        r2 = (((t7 & 1) == 0) ? (t7 | 1) : t7);
        f1 = t4;
        f3 = t5;
        f2 = t6;
        if ((t7 & 1) != 0) {
            t8 = *G<float>(r0 + 0xb4);
            t9 = *G<float>(r0 + 0xb8);
            t10 = *G<float>(r0 + 0xbc);
            t11 = (((f1 - t8) * (f1 - t8)) + (f3 - t9) * (f3 - t9)) + (f2 - t10) * (f2 - t10);
            f0 = t11;
            r2 = f2u(t11);
            f5 = f3 - t9;
            f6 = t8;
            f7 = t9;
            f8 = t10;
            f4 = f2 - t10;
            r3 = 0x461c4000;
            r0 = (((s32)0x461c4000 > (s32)f2u(t11)) ? 0 : r0);
            if ((s32)0x461c4000 > (s32)f2u(t11)) goto L_18def0;
        }
        *G<float>(r0 + 0xb4) = f1;
        *G<float>(r0 + 0xb8) = f3;
        *G<float>(r0 + 0xbc) = f2;
        t13 = (u32)sub_171FC8(*G<u32>(r0 + 0xcc), r1);
        r0 = ((t13 != 0) ? 1 : t13);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_18def0:
        return r0;
    }
    *G<u8>(r0 + 5) = *G<u8>(r0 + 5) & 0xfffffffe;
    return 0;
}

// 0x18df0c: machine-generated draft
GFUNC(0x18df0c, u32, sub_18DF0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t2{};
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = *G<u8>(r0 + 5) & 0xffffff00;
    *G<u8>(r0 + 6) = 0;
    *G<u8>(r0 + 7) = 1;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 6.283195495605469f;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x28) = 0xa;
    *G<u32>(r0 + 0x30) = 0;
    *G<float>(r0 + 0xac) = 10000.0f;
    *G<float>(r0 + 0xb0) = 100.0f;
    *G<float>(r0 + 0xb4) = 0.0f;
    *G<float>(r0 + 0xb8) = 0.0f;
    *G<float>(r0 + 0xbc) = 0.0f;
    *G<u32>(r0 + 0xc8) = 0;
    *G<u32>(r0 + 0xcc) = 0;
    *G<float>(r0 + 0xd0) = 0.0f;
    *G<float>(r0 + 0xd4) = 0.0f;
    *G<float>(r0 + 0xd8) = 0.0f;
    *G<float>(r0 + 0xdc) = 0.0f;
    *G<float>(r0 + 0xe0) = 500.0f;
    *G<float>(r0 + 0xe4) = 500.0f;
    *G<u8>(r0 + 0xe8) = 0;
    t2 = subf_303424();
    *G<float>(r0 + 0xc4) = 3.0f + t2 * 12.0f;
    *G<float>(r0 + 0xc0) = 3.0f + t2 * 12.0f;
    return r0;
}

// 0x18dff0: machine-generated draft
GFUNC(0x18dff0, u32, sub_18DFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18dff4: machine-generated draft
// not decompiled yet: sub_2EA228, sub_309A20, sub_3F8320, sub_3F86C8, sub_404610
GFUNC(0x18dff4, u32, sub_18DFF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_18e0b0{}, cnd_18e0e4{}, cnd_18e15c{}, cnd_18e210{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0xf2d1);
    t2 = *G<u32>(r0 + 0xf1e0);
    t3 = *G<u8>(r0 + 0xf2d0);
    *G<u32>(fr + 0x28) = 0;
    r6 = r0;
    r10 = r0 + 0xf000;
    r1 = t1;
    r7 = t2;
    r4 = t3;
    r0 = 0;
    if ((s32)t1 > (s32)0) {
        r9 = r6 + 0xea60;
        f16 = 60.0f;
        f17 = -45.0f;
        f18 = 255.0f;
        r8 = r6 + 0xf100;
    L_18e03c:
        t4 = *G<u16>(r8 + 0xec);
        t5 = *G<u8>((r9 + ((r4 + (r4 << 1)) << 2)) + 3);
        r0 = t5;
        r3 = t4;
        r5 = r9 + ((r4 + (r4 << 1)) << 2);
        r1 = t5 & 0x7f;
        r14 = r6;
        r4 = (((s32)(r4 + 1) >= (s32)r7) ? 0 : (r4 + 1));
        if (t4 < 7) {
            t6 = ((r3 > 0) ? (((r3 > 0) ? (r14 + 0xf000) : r11) + 0x1e4) : ((r3 > 0) ? (r14 + 0xf000) : r11));
            r2 = 0;
            r11 = t6;
            r0 = 0;
            if (r3 > 0) {
            L_18e080:
                t8 = *G<u32>((r14 + (*G<u8>(r11 + r0) << 5)) + 0xf204);
                r12 = t8;
                if (t8 != 0) {
                    t9 = *G<u8>(r12 + 3);
                    t10 = (((t9 & 0x7f) == r1) ? ((((t9 & 0x7f) == r1) ? (r2 + 1) : r2) & 0xff) : (((t9 & 0x7f) == r1) ? (r2 + 1) : r2));
                    r12 = t9 & 0x7f;
                    r2 = t10;
                }
                cnd_18e0b0 = r3 > (r0 + 1);
                r0 = r0 + 1;
                if (cnd_18e0b0) goto L_18e080;
            }
            r3 = r6 + 0xf2ec;
            r12 = r1 & 0xff;
            r0 = 0;
        L_18e0cc:
            t11 = *G<u8>(r3 + (r0 << 2));
            r1 = r3 + (r0 << 2);
            r11 = t11;
            if (t11 == r12) {
                r0 = *G<u8>(r1 + 2);
            } else {
                cnd_18e0e4 = (s32)(r0 + 1) < (s32)3;
                r0 = r0 + 1;
                if (cnd_18e0e4) goto L_18e0cc;
                r0 = 0;
            }
            if (r0 > r2) {
                t13 = (u32)sub_3F86C8(r5, 1, 0, 0, f16);
                r1 = 0;
                r0 = t13;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t13 != 0) {
                    t14 = *G<u8>(r10 + 0x2d6);
                    t16 = (u32)sub_3F8320(r5, r6, *G<u8>(r10 + 0x2d5), t14);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t16;
                    r14 = 0;
                    if (t16 != 0) {
                        *G<u32>(fr + 0xc) = r5;
                        r11 = r0;
                        r5 = 0;
                    L_18e144:
                        t17 = *G<u8>((r6 + (r5 << 5)) + 0xf1f0);
                        r0 = t17;
                        if (t17 != 0) {
                            cnd_18e15c = (s32)(r5 + 1) < (s32)7;
                            r5 = r5 + 1;
                            if (cnd_18e15c) goto L_18e144;
                        } else {
                            if ((s32)r5 >= (s32)0) {
                                t18 = *G<u32>(0x4ec440);
                                *G<u32>(fr + 0) = t18 + 0x5e8;
                                t20 = *G<u32>(*G<u32>(t18 + 0x5ec));
                                r0 = t20;
                                r1 = ((t20 <= r11) ? 0xffffffff : r11);
                                if (t20 > r11) {
                                    *G<u32>(*G<u32>(fr + 0) + 0xc) = r1;
                                    t22 = *G<u32>(fr + 0);
                                    *G<u8>(t22 + 0x14) = 1;
                                    r2 = t22;
                                    r0 = 1;
                                }
                                t24 = (u32)sub_309A20(*G<u32>(fr + 0), r1);
                                t26 = *G<u32>(fr + 0);
                                *G<u32>(t26 + 0x10) = t24;
                                t27 = *G<u32>(t24 + 0xc);
                                r0 = t27;
                                r1 = t26;
                                r2 = 0;
                                r14 = 0;
                                if ((t27 & 0xc00) != 0) {
                                    t28 = *G<u16>(0xf1ec + r6);
                                    t29 = ((t28 > 0) ? (((t28 > 0) ? (r6 + 0xf000) : r2) + 0x1f0) : ((t28 > 0) ? (r6 + 0xf000) : r2));
                                    t30 = ((t28 > 0) ? (((t28 > 0) ? (r6 + 0xf000) : r3) + 0x1e4) : ((t28 > 0) ? (r6 + 0xf000) : r3));
                                    r0 = 0;
                                    r1 = r6;
                                    r12 = t28;
                                    r2 = t29;
                                    r3 = t30;
                                    if (t28 > 0) {
                                    L_18e1f8:
                                        t33 = *G<u32>(*G<u32>((r2 + (*G<u8>(r3 + r0) << 5)) + 0x18) + 0xc);
                                        r1 = t33;
                                        if ((t33 & 0xc00) != 0) goto L_18e2a4;
                                        cnd_18e210 = r12 > (r0 + 1);
                                        r0 = r0 + 1;
                                        if (cnd_18e210) goto L_18e1f8;
                                    }
                                }
                                t34 = *G<u32>(0xf2e4 + r6);
                                r1 = t34;
                                f19 = f17;
                                r0 = 0x1587fae0;
                                if (t34 == 0x1587fae0) {
                                    t36 = (u32)sub_2EA228(fr + 0x14, *G<u32>(fr + 0xc));
                                    t37 = *G<u32>(fr + 0x1c);
                                    r1 = 0x457a0000;
                                    r0 = t37;
                                    r2 = 0;
                                    r14 = 0;
                                    f19 = (((s32)t37 < (s32)0x457a0000) ? f18 : f19);
                                }
                                t39 = (u32)sub_404610((r6 + 0xf1f0) + (r5 << 5), *G<u32>(fr + 0xc), r11, 0, f19);
                                r0 = t39;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                if (t39 != 0) {
                                    *G<u8>((r6 + 0xf1e4) + *G<u16>(r6 + 0xf1ec)) = r5;
                                    *G<u16>(r6 + 0xf1ec) = *G<u16>(r6 + 0xf1ec) + 1;
                                    t42 = *G<u32>(fr + 0xc);
                                    t43 = *G<u8>(t42 + 3);
                                    *G<u8>(t42 + 3) = t43 | 0x80;
                                    r0 = t42;
                                    r1 = t43 | 0x80;
                                }
                            }
                        }
                    }
                }
            L_18e2a4:
                t44 = *G<u32>(fr + 0x28);
                t45 = *G<u8>(r10 + 0x2d1);
                *G<u32>(fr + 0x28) = t44 + 1;
                r0 = t44 + 1;
                r1 = t45;
                if ((s32)(t44 + 1) < (s32)t45) goto L_18e03c;
            }
        }
    }
    *G<u8>(r10 + 0x2d0) = r4;
    return r0;
}

// 0x18e2ec: machine-generated draft
// not decompiled yet: sub_2EA1A4, sub_2F1C54, sub_4048B0
GFUNC(0x18e2ec, u32, sub_18E2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f16{};
    u32 t1{}, t10{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t28{};
    float t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{};
    bool cnd_18e310{}, cnd_18e354{}, cnd_18e380{}, cnd_18e480{}, cnd_18e4a0{}, cnd_18e4e8{};
    *G<u32>(r0 + 0xf2e4) = r1;
    r6 = r0 + 0xf1f0;
    r8 = r0 + 0xf000;
    r5 = r0;
    r7 = r2;
    r4 = 0;
L_18e310:
    t1 = (u32)sub_4048B0(r6 + (r4 << 5), r7, 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_18e310 = (s32)(r4 + 1) < (s32)7;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_18e310) goto L_18e310;
    t2 = *G<u32>(r8 + 0x1e0);
    t3 = (((r5 + 0xea60) != ((r5 + ((t2 + (t2 << 1)) << 2)) + 0xea60)) ? 0.0f : f16);
    r0 = r5 + ((t2 + (t2 << 1)) << 2);
    r4 = r5 + 0xea60;
    r6 = r5 + 0xea60;
    r7 = (r5 + ((t2 + (t2 << 1)) << 2)) + 0xea60;
    f16 = t3;
    if ((r5 + 0xea60) != ((r5 + ((t2 + (t2 << 1)) << 2)) + 0xea60)) {
    L_18e354:
        t4 = (u32)sub_2EA1A4(r4, 0, 0, 0, f16);
        cnd_18e354 = (r4 + 0xc) != r7;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0xc;
        if (cnd_18e354) goto L_18e354;
    }
    t5 = *G<u32>(r8 + 0x1e0);
    r0 = t5;
    r4 = t5 - 1;
    if ((s32)(t5 - 1) > (s32)0) {
    L_18e380:
        t6 = (u32)sub_2F1C54(r4 + 1);
        t7 = *G<u8>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xea62);
        t8 = *G<u8>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xea61);
        t9 = *G<u8>((r5 + ((t6 + (t6 << 1)) << 2)) + 0xea62);
        t10 = *G<u8>((r5 + ((t6 + (t6 << 1)) << 2)) + 0xea61);
        t11 = *G<float>(r6 + ((t6 + (t6 << 1)) << 2));
        t12 = *G<float>((r6 + ((t6 + (t6 << 1)) << 2)) + 4);
        t13 = *G<float>((r6 + ((t6 + (t6 << 1)) << 2)) + 8);
        t14 = *G<float>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xea60);
        t15 = *G<float>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xea64);
        t16 = *G<float>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xea68);
        *G<float>(r6 + ((r4 + (r4 << 1)) << 2)) = t11;
        *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 4) = t12;
        *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 8) = t13;
        *G<float>(r6 + ((t6 + (t6 << 1)) << 2)) = t14;
        *G<float>((r6 + ((t6 + (t6 << 1)) << 2)) + 4) = t15;
        *G<float>((r6 + ((t6 + (t6 << 1)) << 2)) + 8) = t16;
        t17 = *G<u16>(r5 + ((u32)(u16)(t10 + (((t9 + (t9 << 3)) + (t9 << 4)) << 3)) << 1));
        t18 = *G<u16>(r5 + ((u32)(u16)(t8 + (((t7 + (t7 << 3)) + (t7 << 4)) << 3)) << 1));
        *G<u16>(r5 + ((u32)(u16)(t8 + (((t7 + (t7 << 3)) + (t7 << 4)) << 3)) << 1)) = t17;
        *G<u16>(r5 + ((u32)(u16)(t10 + (((t9 + (t9 << 3)) + (t9 << 4)) << 3)) << 1)) = t18;
        cnd_18e380 = (s32)(r4 - 1) > (s32)0;
        r0 = r5 + ((u32)(u16)(t8 + (((t7 + (t7 << 3)) + (t7 << 4)) << 3)) << 1);
        r1 = r5 + ((u32)(u16)(t10 + (((t9 + (t9 << 3)) + (t9 << 4)) << 3)) << 1);
        r2 = t17;
        r3 = t18;
        r12 = t10;
        r14 = 0;
        r9 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0xea60;
        r7 = t9;
        r10 = t7 + (t7 << 3);
        f3 = t11;
        f4 = t12;
        f5 = t13;
        f0 = t14;
        f1 = t15;
        f2 = t16;
        r4 = r4 - 1;
        if (cnd_18e380) goto L_18e380;
    }
    r1 = r5 + 0xf2ec;
    r12 = 0;
    r2 = 0;
    r7 = 5;
    r9 = 3;
    r10 = 2;
    r11 = 1;
    r4 = 4;
L_18e440:
    t19 = *G<u8>((r1 + (r2 << 2)) + 1);
    r0 = r1 + (r2 << 2);
    r3 = t19;
    if (t19 != 0) {
        if (r3 >= 0x1e) { *G<u8>(r0 + 2) = r7; }
        if (r3 < 0x1e) {
            if (r3 >= 0x14) { *G<u8>(r0 + 2) = r4; }
            if (r3 < 0x14) {
                if (r3 >= 9) { *G<u8>(r0 + 2) = r9; }
                if (r3 < 9) {
                    if (r3 >= 3) { *G<u8>(r0 + 2) = r10; }
                    if (r3 < 3) { *G<u8>(r0 + 2) = r11; }
                }
            }
        }
        t20 = *G<u8>(r0 + 2);
        cnd_18e480 = (s32)(r2 + 1) < (s32)3;
        r0 = t20;
        r2 = r2 + 1;
        r12 = r12 + t20;
        if (cnd_18e480) goto L_18e440;
    }
    r0 = (((s32)r12 > (s32)7) ? 0 : r0);
    if ((s32)r12 > (s32)7) {
    L_18e4a0:
        t21 = *G<u8>((r1 + (r0 << 2)) + 2);
        if (t21 == 5) { *G<u8>((r1 + (r0 << 2)) + 2) = r4; }
        cnd_18e4a0 = (s32)(r0 + 1) < (s32)3;
        r2 = r1 + (r0 << 2);
        r3 = t21;
        r0 = r0 + 1;
        if (cnd_18e4a0) goto L_18e4a0;
    }
    t22 = *G<u8>(r1 + 0xa);
    t23 = (u32)sub_2F1C54(((t22 > 7) ? 7 : t22) + 1);
    r0 = t23;
    f16 = 3600.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 0xf1e0;
    r7 = t23;
    r4 = 0;
    if ((s32)t23 > (s32)0) {
    L_18e4e8:
        t25 = (u32)sub_2F1C54(*G<u32>(r5));
        t26 = (u32)sub_2EA1A4(r6 + ((t25 + (t25 << 1)) << 2), 1, 0, 0, f16);
        cnd_18e4e8 = (s32)r7 > (s32)(r4 + 1);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_18e4e8) goto L_18e4e8;
    }
    t28 = (u64)0x88888889 * (u64)*G<u32>(r5);
    *G<u8>(r8 + 0x2d1) = ((u32)(t28 >> 32) >> 4) + 1;
    return ((u32)(t28 >> 32) >> 4) + 1;
}

// 0x18e53c: machine-generated draft
GFUNC(0x18e53c, u32, sub_18E53C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(0xf1e0 + r0);
    r12 = 0xf1e0;
    r5 = t1;
    r4 = t1 & 0xff;
    if ((t1 & 0xff) < 0xa0) {
        *G<u32>(r12 + r0) = r5 + 1;
        *G<u8>(((r0 + 0xea60) + ((r5 + (r5 << 1)) << 2)) + 1) = r1;
        *G<u8>(((r0 + 0xea60) + ((r5 + (r5 << 1)) << 2)) + 2) = r2;
        t2 = *G<u8>(((r0 + 0xea60) + ((r5 + (r5 << 1)) << 2)) + 3);
        t3 = r0 + ((r1 + (((r2 + (r2 << 3)) + (r2 << 4)) << 3)) << 1);
        *G<u8>(((r0 + 0xea60) + ((r5 + (r5 << 1)) << 2)) + 3) = (t2 & 0xffffff80) | (r3 & 0x7f);
        *G<u16>(t3) = r4;
        t4 = *G<u8>(r0 + 0xf2ec);
        r8 = r5 + (r5 << 1);
        r6 = (r2 + (r2 << 3)) + (r2 << 4);
        r7 = r0 + 0xea60;
        r12 = (r0 + 0xea60) + ((r5 + (r5 << 1)) << 2);
        r1 = t4;
        r5 = r3 & 0x7f;
        r2 = (t2 & 0xffffff80) | (r3 & 0x7f);
        r0 = r0 + 0xf2ec;
        if (t4 != r3) goto L_18e5c8;
        t5 = *G<u8>(r0 + 1);
        *G<u8>(r0 + 1) = t5 + 1;
        r1 = t5 + 1;
    }
L_18e5c0:
    return r0;
L_18e5c8:
    t6 = *G<u8>(r0 + 4);
    r12 = t6;
    if (t6 == r3) {
        *G<u8>(r0 + 5) = *G<u8>(r0 + 5) + 1;
        return r0;
    }
    t8 = *G<u8>(r0 + 8);
    r2 = t8;
    if (t8 == r3) {
        *G<u8>(r0 + 9) = *G<u8>(r0 + 9) + 1;
        return r0;
    }
    if (r1 != 0) {
        if (r12 == 0) goto L_18e650;
        if (r2 != 0) goto L_18e5c0;
        t10 = *G<u8>(r0 + 9);
        *G<u8>(r0 + 8) = r3;
        *G<u8>(r0 + 9) = t10 + 1;
        return r0;
    }
    t11 = *G<u8>(r0 + 1);
    *G<u8>(r0) = r3;
    *G<u8>(r0 + 1) = t11 + 1;
    return r0;
L_18e650:
    t12 = *G<u8>(r0 + 5);
    *G<u8>(r0 + 4) = r3;
    *G<u8>(r0 + 5) = t12 + 1;
    return r0;
}

// 0x18e66c: machine-generated draft
// not decompiled yet: sub_2EA154, sub_2EA17C, sub_309A20
GFUNC(0x18e66c, u32, sub_18E66C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t14{}, t16{}, t17{}, t19{}, t5{}, t7{}, t8{};
    *G<u8>(r0 + 0xf2d2) = 1;
    *G<u32>(r0 + 0xf2d8) = *G<u32>(r1);
    *G<u32>(r0 + 0xf2dc) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0xf2e0) = *G<u32>(r1 + 8);
    *G<u8>(r0 + 0xf2d4) = 0;
    t5 = (u32)sub_2EA17C();
    t7 = (u32)sub_2EA154();
    t8 = *G<u32>(0x4ec440);
    t10 = *G<u32>(*G<u32>(t8 + 0x138));
    if (t10 > t5) { *G<u32>(t8 + 0x140) = ((t10 <= t5) ? 0xffffffff : t5); }
    if (t10 > t5) { *G<u8>(t8 + 0x148) = 1; }
    t11 = (u32)sub_309A20(t8 + 0x134, ((t10 <= t5) ? 0xffffffff : t5));
    *G<u32>(t8 + 0x144) = t11;
    *G<u8>(r0 + 0xf2d5) = *G<u8>(t11 + 0x2d);
    t14 = *G<u32>(0x4ec440);
    t16 = *G<u32>(*G<u32>(t14 + 0x138));
    if (t16 > t7) { *G<u32>(t14 + 0x140) = t7; }
    if (t16 > t7) { *G<u8>(t14 + 0x148) = 1; }
    t17 = (u32)sub_309A20(t14 + 0x134, ((t16 <= t7) ? 0xffffffff : t7));
    *G<u32>(t14 + 0x144) = t17;
    t19 = *G<u8>(t17 + 0x2d);
    *G<u8>(r0 + 0xf2d6) = t19;
    return t19;
}

// 0x18e74c: machine-generated draft
// not decompiled yet: sub_18DFF4, sub_404594, sub_404920
GFUNC(0x18e74c, u32, sub_18E74C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t4{}, t7{}, t8{}, t9{};
    float t34{}, t5{}, t6{};
    bool cnd_18e854{}, cnd_18e8bc{};
    u32 fl_18e770a{}, fl_18e770b{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 84) = r0;
    *G<u32>(fr + 88) = r1;
    *G<u32>(fr + 92) = r2;
    *G<u32>(fr + 96) = r3;
    *G<u32>(fr + 0x40) = r0 + 0xf200;
    t1 = *G<u8>(r0 + 0xf2d7);
    r9 = r0;
    r0 = t1;
    if (t1 == 0) {
        t3 = *G<u8>(*G<u32>(fr + 0x40) + 0xd2);
        t4 = *G<u32>(((t3 == 0) ? 0x5408d4 : ((t3 != 0) ? 0x540af8 : t3)));
        if (t3 != 0) { t5 = *G<float>(t4 + 0x174); }
        if (t3 == 0) { t6 = *G<float>(t4); }
        t7 = *G<u16>(r9 + 0xf1ec);
        fl_18e770a = t7;
        fl_18e770b = 0;
        r0 = t7;
        r10 = r9 + 0xf100;
        f16 = ((t3 == 0) ? t6 : ((t3 != 0) ? t5 : f16));
        if (t7 != 0) {
            *G<u32>(fr + 0x3c) = 0xffffffff;
            *G<u32>(fr + 0xc) = r1;
            r0 = 0xffffffff;
            r4 = 0;
            if (fl_18e770a > fl_18e770b) {
                *G<u32>(fr + 0x34) = r9 + 0xf1f0;
                r0 = r9 + 0xf1f0;
                r11 = r9 + 0xf2d8;
                r5 = r9 + 0xf1e4;
                r7 = r9 + 0xf200;
            L_18e7d4:
                t8 = *G<u8>(r5 + r4);
                *G<u32>(fr + 4) = r9;
                *G<u32>(fr + 0) = r11;
                t9 = *G<u32>(fr + 0x34);
                t10 = (u32)(s32)*G<s8>(r7 + 0xd3);
                t11 = (u32)(s32)*G<s8>(r7 + 0xd2);
                t13 = (u32)sub_404920(t9 + (t8 << 5), t11, 1 + (u32)((s32)t10 >> 0x1f), *G<u32>(fr + 0xc), f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r6 = t8;
                r1 = 0;
                r2 = 0;
                r0 = t13;
                r8 = t9 + (t8 << 5);
                r3 = 0;
                r14 = 0;
                if (t13 != 0) {
                    t14 = *G<u32>(r8 + 0x14);
                    t15 = *G<u8>(t14 + 3);
                    *G<u8>(t14 + 3) = t15 & 0xffffff7f;
                    t16 = *G<u16>(r5 + 8);
                    *G<u16>(r5 + 8) = (u32)(u16)(t16 - 1);
                    if ((s32)(u32)(u16)(t16 - 1) > (s32)r4) { t17 = *G<u8>(r5 + (u32)(u16)(t16 - 1)); }
                    if ((s32)(u32)(u16)(t16 - 1) > (s32)r4) { *G<u8>(r5 + r4) = (((s32)(u32)(u16)(t16 - 1) > (s32)r4) ? t17 : (u32)(u16)(t16 - 1)); }
                    r0 = (((s32)(u32)(u16)(t16 - 1) > (s32)r4) ? t17 : (u32)(u16)(t16 - 1));
                    r1 = t15 & 0xffffff7f;
                } else {
                    t18 = *G<u8>(r8);
                    if (t18 == 6) { *G<u32>(fr + 0x3c) = ((t18 == 6) ? (u32)(s32)(s8)r6 : t18); }
                    r0 = ((t18 == 6) ? (u32)(s32)(s8)r6 : t18);
                }
                t19 = *G<u16>(r10 + 0xec);
                cnd_18e854 = t19 > (r4 + 1);
                r0 = t19;
                r4 = r4 + 1;
                if (cnd_18e854) goto L_18e7d4;
            }
            t20 = *G<u32>(fr + 0x3c);
            *G<u8>(0xf2d3 + r9) = t20;
            r1 = 0xf2d3;
            r0 = t20;
        }
        t22 = *G<u8>(*G<u32>(fr + 0x40) + 0xd4);
        r0 = t22;
        if (t22 == 0) {
            t23 = *G<u16>(r10 + 0xec);
            if (t23 < 7) { t24 = (u32)sub_18DFF4(((t23 < 7) ? r9 : t23)); }
            r0 = ((t23 < 7) ? t24 : ((t23 < 7) ? r9 : t23));
        }
        t25 = *G<u32>(fr + 0x5c);
        r0 = t25;
        if (t25 == 2) {
            t26 = *G<u16>(r10 + 0xec);
            t27 = ((t26 > 0) ? (((t26 > 0) ? (r9 + 0xf000) : r5) + 0x1f0) : ((t26 > 0) ? (r9 + 0xf000) : r5));
            t28 = ((t26 > 0) ? (((t26 > 0) ? (r9 + 0xf000) : r6) + 0x1e4) : ((t26 > 0) ? (r9 + 0xf000) : r6));
            r0 = t26;
            r4 = 0;
            r5 = t27;
            r6 = t28;
            if (t26 > 0) {
            L_18e8bc:
                t29 = *G<u8>(r6 + r4);
                t30 = *G<u32>(fr + 0x5c);
                t32 = (u32)sub_404594(r5 + (t29 << 5), t30, *G<u32>(fr + 0x60));
                t33 = *G<u16>(r10 + 0xec);
                cnd_18e8bc = t33 > (r4 + 1);
                r0 = t33;
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_18e8bc) goto L_18e8bc;
            }
        }
        t34 = *G<float>(r9 + 0xf2e8);
        if (t34 > 0.0f) { *G<float>(r9 + 0xf2e8) = ((t34 > 0.0f) ? (t34 - f16) : t34); }
        r0 = r9 + 0xf000;
        f1 = 0.0f;
        f0 = ((t34 > 0.0f) ? (t34 - f16) : t34);
    }
    return r0;
}

// 0x18e91c: machine-generated draft
GFUNC(0x18e91c, u32, sub_18E91C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xf2e8) = 10.0f;
    return r0 + 0xf000;
}

// 0x18e930: machine-generated draft
// not decompiled yet: sub_309A20, sub_404D28, sub_404E3C
GFUNC(0x18e930, u32, sub_18E930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_18ea5c{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u8>(r0 + 0xf2d4) = 1;
    t1 = *G<u16>(r0 + 0xf1ec);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0xf000) : r1) + 0x1f0) : ((t1 > 0) ? (r0 + 0xf000) : r1));
    t3 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0xf000) : r2) + 0x1e4) : ((t1 > 0) ? (r0 + 0xf000) : r2));
    r5 = r0;
    r7 = r0 + 0xf000;
    r9 = 1;
    r3 = t1;
    r8 = r2;
    r1 = t2;
    r0 = 0;
    r2 = t3;
    if (t1 > 0) {
    L_18e96c:
        t4 = *G<u8>(r2 + r0);
        t5 = *G<u8>(r1 + (t4 << 5));
        r12 = t5;
        r4 = r1 + (t4 << 5);
        if (t5 == 6) {
            t6 = *G<u8>(r4 + 2);
            r12 = t6;
            if (t6 != 0) {
                t7 = *G<u8>(r7 + 0x2d5);
                t8 = *G<u32>(0x4ec440);
                t10 = *G<u32>(*G<u32>(t8 + 0x640));
                if (t10 > t7) { *G<u32>(t8 + 0x648) = t7; }
                if (t10 > t7) { *G<u8>(t8 + 0x650) = r9; }
                t11 = (u32)sub_309A20(t8 + 0x63c, ((t10 <= t7) ? 0xffffffff : t7));
                *G<u32>(t8 + 0x64c) = t11;
                t13 = *G<u32>(t11);
                t14 = *G<u8>(r7 + 0x2d6);
                t15 = *G<u32>(0x4ec440);
                t17 = *G<u32>(*G<u32>(t15 + 0x608));
                if (t17 > t14) { *G<u32>(t15 + 0x610) = t14; }
                if (t17 > t14) { *G<u8>(t15 + 0x618) = r9; }
                t18 = (u32)sub_309A20(t15 + 0x604, ((t17 <= t14) ? 0xffffffff : t14));
                *G<u32>(t15 + 0x614) = t18;
                t20 = *G<u32>(t18);
                t21 = ((((t13 & 0x7f) * ((t20 << 0xf) >> 0x19)) >= 0xff) ? 0xff : ((t13 & 0x7f) * ((t20 << 0xf) >> 0x19)));
                *G<u32>(r8) = *G<u32>(r4 + 0x18);
                t23 = (u32)sub_404D28(r4, t21 & 0xff);
                r10 = 0x4ec440;
                r1 = 0;
                r0 = t23;
                r6 = t15 + 0x604;
                r2 = 0;
                r14 = 0;
                r11 = t13 & 0x7f;
                r3 = 0;
                if (t23 != 0) {
                    t25 = (u32)sub_404E3C(r4);
                    t27 = *G<u16>(*G<u32>(r4 + 0x18) + 0x10);
                    r2 = r5 + 0xf2d8;
                    r1 = 0;
                    r0 = t27;
                    r14 = 0;
                }
                return r0;
            }
        }
        cnd_18ea5c = r3 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_18ea5c) goto L_18e96c;
    }
    return 0;
}

// 0x18ea78: machine-generated draft
// not decompiled yet: sub_404CF8
GFUNC(0x18ea78, u32, sub_18EA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_18ea88{};
    r5 = r0 + 0xf1f0;
    r4 = 0;
L_18ea88:
    t1 = (u32)sub_404CF8(r5 + (r4 << 5), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    cnd_18ea88 = (s32)(r4 + 1) < (s32)7;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_18ea88) goto L_18ea88;
    return r0;
}

// 0x18eaa0: machine-generated draft
// not decompiled yet: sub_3183BC, sub_31F1A0, sub_41E678

// 0x18eb54: machine-generated draft
// not decompiled yet: sub_1D9408, sub_22244C, sub_224F70, sub_239EB4, sub_25B8CC, sub_25E19C, sub_2EA104, sub_2F5870, sub_2F58AC, sub_303F0C, sub_303F58, sub_304050, sub_30985C
GFUNC(0x18eb54, u32, sub_18EB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t34{}, t36{}, t37{}, t39{}, t4{}, t6{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r5 = r0;
    r0 = t1;
    if (t1 == 0) goto L_18ec7c;
    t3 = *G<u32>(*G<u32>(0x540948) + 0xc);
    r9 = 0x540948;
    r6 = 0;
    r0 = t3;
    if (t3 == 1) goto L_18ec9c;
    r8 = ((r0 != 2) ? 0x52a800 : r8);
    r7 = ((r0 != 2) ? 0x540a10 : r7);
    if (r0 == 2) goto L_18ec88;
L_18eb98:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t4 = (u32)(s32)*G<s8>(r8);
    t6 = (u32)sub_30985C(*G<u32>(r7), 0x44, t4, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if (*G<u8>(r8) != 0) { *G<u8>(r8) = r6; }
    t9 = (u32)sub_1D9408(t6, *G<u8>(r8 + 1));
    *G<u8>(r8 + 1) = *G<u8>(t6 + 0x35c);
    t12 = (u32)sub_304050(*G<u32>(r7), t6, 1, 0, 0.0f, 0.0f);
    t13 = *G<u8>(r8 + 1);
    r2 = 0;
    r0 = t13;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t6;
    if (t13 == 1) goto L_18ecb0;
    if (r0 == 2) goto L_18ecf4;
    if (r0 == 3) goto L_18ed38;
    t14 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    t15 = (u32)sub_2EA104(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_303F0C();
    *G<u8>(r8) = 1;
    r0 = 1;
    f16 = 0.5f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_18ec38:
    t17 = *G<u32>(0x530640);
    t18 = *G<u32>(t17 + 0xa3c);
    r0 = t17;
    r2 = ((t18 != 0xe55ddd6c) ? 0xd24da527 : 0xe55ddd6c);
    r1 = t18;
    if (!((t18 != 0xe55ddd6c) && (t18 != ((t18 != 0xe55ddd6c) ? 0xd24da527 : 0xe55ddd6c)))) {
        t20 = (u32)sub_2F58AC(r0 + 0x404, r1, *G<u32>(r0 + 0xa40), r3);
        r2 = 0;
        r0 = t20;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_2F5870(*G<u32>(r9), 4, 0);
    *G<u8>(r5 + 4) = r6;
    r0 = t22;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_18ec7c:
    return r0;
L_18ec88:
    t23 = (u32)sub_239EB4(0, 0, 0, 0, 0.0f, f1);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18ec38;
L_18ec9c:
    t24 = (u32)sub_22244C(0, 0, 0, 0, 0.0f, f1);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18ec38;
L_18ecb0:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t26 = (u32)sub_30985C(*G<u32>(r7), 0x3f, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t27 = (u32)sub_25B8CC(t26);
    t29 = (u32)sub_304050(*G<u32>(r7), t26, 1, 0, 0.0f, 0.0f);
    r3 = 0;
    r0 = t29;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t26;
    goto L_18eb98;
L_18ecf4:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t31 = (u32)sub_30985C(*G<u32>(r7), 0x42, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t32 = (u32)sub_25E19C(t31);
    t34 = (u32)sub_304050(*G<u32>(r7), t31, 1, 0, 0.0f, 0.0f);
    r3 = 0;
    r0 = t34;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t31;
    goto L_18eb98;
L_18ed38:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t36 = (u32)sub_30985C(*G<u32>(r7), 0x41, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t37 = (u32)sub_224F70(t36);
    t39 = (u32)sub_304050(*G<u32>(r7), t36, 1, 0, 0.0f, 0.0f);
    r3 = 0;
    r0 = t39;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t36;
    goto L_18eb98;
}

// 0x18ed98: machine-generated draft
// not decompiled yet: sub_2E9F64
GFUNC(0x18ed98, u32, sub_18ED98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = (u32)sub_2E9F64(*G<u32>(0x540b78), 0, r2, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    return 0;
}

// 0x18edb4: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2E9EA8, sub_2EE220, sub_2EE344, sub_2F54EC, sub_2F5530, sub_2F5A7C, sub_2FF170, sub_303084, sub_303094, sub_321AB0
GFUNC(0x18edb4, u32, sub_18EDB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t10{};
    *G<u32>(r0) = 0x4c7a88;
    t1 = (u32)sub_2EE344(r0 + 8);
    t2 = *G<u32>(0x540a10);
    t3 = (u32)sub_303094(t2, 0xa);
    if (t3 != 0) { t4 = (u32)sub_303084(0, t3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t6 = *G<u32>(r0 + 0xa4);
    r1 = t6;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x540a10;
    r5 = t2;
    r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? t2 : t3));
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r4 + 0xa4) = 0;
        r0 = 0;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    t12 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x56860091, 0, r3);
    t14 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x2713402f, 0, 0);
    t16 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x1d37838b, 0, 0);
    t18 = (u32)sub_2E9EA8(*G<u32>(0x540b78));
    t20 = (u32)sub_2F54EC(*G<u32>(r6));
    t22 = (u32)sub_2F5A7C(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2F5530(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2EE220(r4 + 8, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t24 - 8, 0, 0, 0);
}
