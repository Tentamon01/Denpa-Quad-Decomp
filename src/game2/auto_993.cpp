// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1c4658: machine-generated draft
// not decompiled yet: sub_17F2BC, sub_1B5E24, sub_1C57A0, sub_1EE53C, sub_26EEA0, sub_26F0B4, sub_2CF65C, sub_2CF674, sub_2CF68C, sub_2CF7C8, sub_2CFC3C, sub_2CFC84, sub_2CFD04, sub_2CFDE4, sub_2CFF3C, sub_2CFF98, sub_2CFFA4, sub_2CFFB4, sub_2D015C, sub_2D59A4, sub_2D5A2C, sub_2D6E7C, sub_2D8BD8, sub_2E9824, sub_2F0E34, sub_2F5870, sub_2F58AC, sub_303DFC, sub_303E90, sub_304050, sub_30985C, sub_309A20, sub_31B9F4, sub_320DD4, sub_3CE6C4, sub_4013E4, sub_41D85C
GFUNC(0x1c4658, u32, sub_1C4658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t105{}, t106{}, t108{}, t109{}, t110{}, t111{}, t113{}, t114{}, t115{}, t117{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t128{}, t130{}, t131{}, t133{}, t135{}, t137{}, t138{}, t14{}, t141{}, t143{}, t145{}, t147{}, t148{}, t150{}, t151{}, t153{}, t154{}, t155{}, t157{}, t16{}, t160{}, t162{}, t163{}, t164{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t178{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t187{}, t188{}, t19{}, t190{}, t191{}, t192{}, t194{}, t196{}, t198{}, t2{}, t200{}, t202{}, t204{}, t205{}, t206{}, t207{}, t209{}, t21{}, t211{}, t213{}, t215{}, t216{}, t218{}, t220{}, t222{}, t224{}, t226{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t241{}, t244{}, t245{}, t247{}, t248{}, t25{}, t250{}, t251{}, t252{}, t253{}, t255{}, t256{}, t258{}, t259{}, t261{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t286{}, t29{}, t296{}, t298{}, t299{}, t3{}, t30{}, t300{}, t301{}, t302{}, t304{}, t306{}, t308{}, t31{}, t310{}, t312{}, t313{}, t314{}, t315{}, t316{}, t317{}, t318{}, t319{}, t32{}, t33{}, t34{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t46{}, t48{}, t49{}, t51{}, t53{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t8{}, t80{}, t82{}, t83{}, t85{}, t87{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t98{}, t99{};
    float t240{}, t263{}, t264{}, t278{}, t279{}, t280{}, t281{}, t282{}, t283{}, t284{}, t285{}, t287{}, t288{}, t289{}, t290{}, t291{}, t292{}, t293{}, t294{}, t320{}, t321{}, t322{}, t323{}, t324{}, t325{};
    bool cnd_1c4bfc{}, cnd_1c4ed4{}, cnd_1c5448{}, fc_1c4928_ne{}, fc_1c49d0_ne{}, fc_1c4a08_ne{}, fc_1c4c50_ne{}, fc_1c4c5c_ne{}, fc_1c51a8_eq{};
    u32 fl_1c4908a{}, fl_1c4908b{}, fl_1c4990a{}, fl_1c4990b{}, fl_1c49e8a{}, fl_1c49e8b{}, fl_1c4bb8a{}, fl_1c4bb8b{}, fl_1c50f8a{}, fl_1c50f8b{}, fl_1c53c4a{}, fl_1c53c4b{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x374);
    r6 = r0;
    r0 = t1;
    if (t1 == 5) goto L_1c4958;
    r9 = 0x5334bc;
    f18 = -6.0f;
    f20 = 0.30000001192092896f;
    f19 = 23.0f;
    f17 = 1.0f;
    f16 = 0.0f;
    r8 = 0;
L_1c4690:
    t2 = *G<u8>(r6 + 0x374);
    r0 = t2;
    switch (t2) {
        case 0: goto L_1c46b4;
        case 1: goto L_1c4a24;
        case 2: goto L_1c4c78;
        case 3: goto L_1c46f8;
        case 4: goto L_1c4e6c;
    }
    goto L_1c494c;
L_1c46b4:
    t3 = *G<u32>(r6 + 0x14);
    r0 = t3;
    if (t3 == 0) {
        t4 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t4 | 1;
        r0 = t4 | 1;
    }
    t6 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r0 = t6;
    if ((t6 + 1) != 0) goto L_1c4958;
    t8 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c494c;
L_1c46f8:
    t9 = *G<u32>(r6 + 0x14);
    r0 = t9;
    if (t9 == 0) {
        t10 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t10 & 0xfffffffe;
        r1 = t10 & 0xfffffffe;
    }
    *G<u32>(r6 + 0x14) = r0 + 1;
    t12 = *G<u32>(*G<u32>(r6 + 0x39c) + 0x44);
    r0 = t12;
    if (t12 != 0) {
        t14 = (u32)sub_2CFF3C(*G<u32>(r6 + 0x3a0), 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_2CFDE4(*G<u32>(r6 + 0x3a4), 1, 0, 0, 0.0f);
        t17 = *G<u32>(r6 + 0x39c);
        *G<u32>(fr + 0) = *G<u32>(t17 + 0xc);
        *G<float>(fr + 8) = f17;
        t19 = (u32)sub_2CFFB4(t17 + 0xc, fr + 0, fr + 8, 2, f20);
        t21 = (u32)sub_2D8BD8(*G<u32>(t17 + 0x34), 1);
        t23 = (u32)sub_2D8BD8(*G<u32>(t17 + 0x38), 1);
        *G<u32>(t17 + 0x44) = r8;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f20;
        r4 = t17;
    }
    t25 = *G<u32>(*G<u32>(0x540948) + 0xc);
    r0 = t25;
    if (t25 != 1) goto L_1c47f4;
    t27 = (u32)sub_2CFFA4(*G<u32>(r9));
    r0 = t27;
    r14 = 0;
    if (t27 != 0) goto L_1c47f4;
    t29 = (u32)sub_26F0B4(*G<u32>(0x530640), 6);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 1) goto L_1c47f4;
    t31 = (u32)sub_1C57A0(r6, 1);
    if (t31 != 0) { *G<u8>(r6 + 0x374) = ((t31 != 0) ? 5 : t31); }
    r1 = 0;
    r0 = ((t31 != 0) ? 5 : t31);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_1c49e8;
L_1c47e4:
    t32 = *G<u8>(r6 + 0x374);
    r0 = t32;
    if (t32 == 5) goto L_1c4e64;
    goto L_1c4e5c;
L_1c47f4:
    t33 = (u32)sub_303DFC(0, 0x1e, 0, 0, 0.0f, f1);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f18;
    *G<float>(fr + 0x14) = f16;
    t34 = (u32)sub_1B5E24(t33, fr + 0xc, (u32)(u16)0 | 0x80000);
    t37 = vcallx(t33, 7, 0, 0, *G<u32>(*G<u32>(t33) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
    t321 = xr.s1;
    t320 = xr.s0;
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t320;
    f1 = t321;
    r4 = t33;
    if (t37 == 0) goto L_1c4990;
    t39 = (u32)sub_304050(*G<u32>(0x540a10), r4, 0, 0, f0, f1);
    t40 = *G<u32>(r4 + 8);
    t42 = (u32)sub_303E90(*G<u32>(0x540a10), t40);
    t43 = (u32)sub_303DFC(1, 0x1f, 0, 0, 0.0f, 0.0f);
    t46 = vcallx(t43, 7, 0, 0, *G<u32>(*G<u32>(t43) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
    t323 = xr.s1;
    t322 = xr.s0;
    r5 = 0x540a10;
    r2 = 0;
    r1 = 0;
    r0 = t46;
    r3 = 0;
    r14 = 0;
    f0 = t322;
    f1 = t323;
    r4 = t43;
    if (t46 == 0) goto L_1c4990;
    t48 = (u32)sub_304050(*G<u32>(r5), r4, 1, 0, f0, f1);
    t49 = *G<u32>(r4 + 8);
    t51 = (u32)sub_303E90(*G<u32>(r5), t49);
    t53 = (u32)sub_26EEA0(*G<u32>(0x530640), 6, 0);
    t56 = (u32)sub_2D59A4(*G<u32>(0x4e7eb4), 0, 0, 0, 0.0f);
    t57 = (u32)sub_1C57A0(r6, 1);
    if (t57 != 0) { *G<u8>(r6 + 0x374) = ((t57 != 0) ? 5 : t57); }
    r0 = ((t57 != 0) ? 5 : t57);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t57 == 0) goto L_1c4908;
L_1c48f8:
    t58 = *G<u8>(r6 + 0x374);
    r0 = t58;
    if (t58 == 5) goto L_1c4e64;
    goto L_1c4e5c;
L_1c4908:
    t59 = *G<u32>(r6 + 0x14);
    *G<u32>(r6 + 0x14) = t59 - 1;
    fl_1c4908a = t59 - 1;
    fl_1c4908b = 0;
    fc_1c4928_ne = (t59 - 1) != 0;
    r0 = t59 - 1;
    if ((t59 - 1) == 0) {
        t60 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t60 | 1;
        fc_1c4928_ne = fl_1c4908a != fl_1c4908b;
        r0 = t60 | 1;
    }
    if (!fc_1c4928_ne) {
        t61 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t61 | 1;
        r0 = t61 | 1;
    }
    *G<u8>(r6 + 0x374) = r8;
    goto L_1c48f8;
L_1c4944:
    t62 = (u32)sub_2CFD04(r6, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1c494c:
    t63 = *G<u8>(r6 + 0x374);
    r0 = t63;
    if (t63 != 5) goto L_1c4690;
L_1c4958:
    return r0;
L_1c4990:
    t65 = (u32)sub_304050(*G<u32>(0x540a10), r4, 1, 0, f0, f1);
    t66 = *G<u32>(r4 + 8);
    t68 = (u32)sub_303E90(*G<u32>(0x540a10), t66);
    t69 = *G<u32>(r6 + 0x14);
    *G<u32>(r6 + 0x14) = t69 - 1;
    fl_1c4990a = t69 - 1;
    fl_1c4990b = 0;
    fc_1c49d0_ne = (t69 - 1) != 0;
    r5 = 0x540a10;
    r2 = 0;
    r1 = 0;
    r0 = t69 - 1;
    r3 = 0;
    r14 = 0;
    if ((t69 - 1) == 0) {
        t70 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t70 | 1;
        fc_1c49d0_ne = fl_1c4990a != fl_1c4990b;
        r0 = t70 | 1;
    }
    *G<u8>(r6 + 0x374) = r8;
    if (fc_1c49d0_ne) goto L_1c4e5c;
    t71 = *G<u32>(r6 + 0xc);
    *G<u32>(r6 + 0xc) = t71 | 1;
    r0 = t71 | 1;
    goto L_1c4e5c;
L_1c49e8:
    t72 = *G<u32>(r6 + 0x14);
    *G<u32>(r6 + 0x14) = t72 - 1;
    fl_1c49e8a = t72 - 1;
    fl_1c49e8b = 0;
    fc_1c4a08_ne = (t72 - 1) != 0;
    r0 = t72 - 1;
    if ((t72 - 1) == 0) {
        t73 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t73 | 1;
        fc_1c4a08_ne = fl_1c49e8a != fl_1c49e8b;
        r0 = t73 | 1;
    }
    if (!fc_1c4a08_ne) {
        t74 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t74 | 1;
        r0 = t74 | 1;
    }
    *G<u8>(r6 + 0x374) = r8;
    goto L_1c47e4;
L_1c4a24:
    t75 = *G<u32>(r6 + 0x14);
    r0 = t75;
    if (t75 == 0) {
        t76 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t76 & 0xfffffffe;
        r1 = t76 & 0xfffffffe;
    }
    *G<u32>(r6 + 0x14) = r0 + 1;
    t78 = *G<u32>(*G<u32>(r6 + 0x39c) + 0x44);
    r0 = t78;
    if (t78 != 0) {
        t80 = (u32)sub_2CFF3C(*G<u32>(r6 + 0x3a0), 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t82 = (u32)sub_2CFDE4(*G<u32>(r6 + 0x3a4), 1, 0, 0, 0.0f);
        t83 = *G<u32>(r6 + 0x39c);
        *G<u32>(fr + 8) = *G<u32>(t83 + 0xc);
        *G<float>(fr + 4) = f17;
        t85 = (u32)sub_2CFFB4(t83 + 0xc, fr + 8, fr + 4, 2, f20);
        t87 = (u32)sub_2D8BD8(*G<u32>(t83 + 0x34), 1);
        t89 = (u32)sub_2D8BD8(*G<u32>(t83 + 0x38), 1);
        *G<u32>(t83 + 0x44) = r8;
        r0 = t89;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f20;
        r4 = t83;
    }
    t90 = (u32)sub_17F2BC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t90;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t90 == 0) goto L_1c4bb8;
    t92 = (u32)sub_2CFFA4(*G<u32>(r9));
    r0 = t92;
    r14 = 0;
    if (t92 == 0) goto L_1c4bd0;
    t93 = (u32)sub_2CFC84();
    t95 = (u32)sub_2CFC3C(*G<u32>(0x530640));
    r0 = t95;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x530640;
    if (t95 != 0) {
        t96 = (u32)sub_2CF7C8();
        t98 = (u32)sub_2CF68C();
        r0 = t98;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t96;
        if (t96 != 0) {
            t99 = (u32)sub_2D6E7C(0x131, 0, 0, 0, 0.0f, f1);
            r3 = 0;
            r0 = t99;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    t100 = (u32)sub_2CFD04(r6, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 4) = 0xe55ddd6c;
    *G<u32>(fr + 8) = 0xb1ea814b;
    *G<u8>(*G<u32>(0x530640) + 0x407) = 1;
    t102 = (u32)sub_41D85C();
    r1 = 0;
    r0 = t102;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 1;
    r11 = 0x4ec440;
    r7 = t102;
    r5 = 0;
L_1c4b6c:
    t103 = *G<u32>(r11);
    t105 = *G<u32>(*G<u32>(t103 + 0x3f4));
    if (t105 > r5) { *G<u32>(t103 + 0x3fc) = r5; }
    if (t105 > r5) { *G<u8>(t103 + 0x404) = r10; }
    t106 = (u32)sub_309A20(t103 + 0x3f0, ((t105 <= r5) ? 0xffffffff : r5));
    *G<u32>(t103 + 0x400) = t106;
    t108 = *G<u32>(t106);
    r1 = t108;
    r0 = t106;
    r4 = t103 + 0x3f0;
    r2 = 0;
    r14 = 0;
    if (t108 != r7) goto L_1c4bfc;
    *G<u32>(fr + 4) = r1;
    t109 = *G<u32>(r0 + 4);
    *G<u32>(fr + 8) = t109;
    r0 = t109;
    goto L_1c4c08;
L_1c4bb8:
    t110 = *G<u32>(r6 + 0x14);
    *G<u32>(r6 + 0x14) = t110 - 1;
    fl_1c4bb8a = t110 - 1;
    fl_1c4bb8b = 0;
    fc_1c4c5c_ne = (t110 - 1) != 0;
    r0 = t110 - 1;
    if ((t110 - 1) != 0) goto L_1c4c5c;
    fc_1c4c50_ne = fl_1c4bb8a != fl_1c4bb8b;
    goto L_1c4c50;
L_1c4bd0:
    t111 = (u32)sub_2CFD04(r6, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t113 = (u32)sub_2F5870(*G<u32>(0x540948), 3, 0);
    r1 = 0;
    r0 = t113;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c4c38;
L_1c4bfc:
    cnd_1c4bfc = (s32)(r5 + 1) < (s32)0xb;
    r5 = r5 + 1;
    if (cnd_1c4bfc) goto L_1c4b6c;
L_1c4c08:
    t114 = *G<u32>(fr + 4);
    t115 = *G<u32>(fr + 8);
    t117 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, t114, t115, fr + 4);
    t119 = (u32)sub_2F5870(*G<u32>(0x540948), 4, 0);
    r0 = t119;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_1c4c38:
    *G<u8>(r6 + 0x374) = 5;
    r0 = 5;
L_1c4c40:
    t120 = *G<u8>(r6 + 0x374);
    r0 = t120;
    if (t120 == 5) goto L_1c4e64;
    goto L_1c4e5c;
L_1c4c50:
    t121 = *G<u32>(r6 + 0xc);
    *G<u32>(r6 + 0xc) = t121 | 1;
    fc_1c4c5c_ne = fc_1c4c50_ne;
    r0 = t121 | 1;
L_1c4c5c:
    if (!fc_1c4c5c_ne) {
        t122 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t122 | 1;
        r0 = t122 | 1;
    }
    *G<u8>(r6 + 0x374) = r8;
    goto L_1c4c40;
L_1c4c78:
    t123 = *G<u32>(r6 + 0x14);
    r0 = t123;
    if (t123 == 0) {
        t124 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t124 & 0xfffffffe;
        r1 = t124 & 0xfffffffe;
    }
    *G<u32>(r6 + 0x14) = r0 + 1;
    t126 = *G<u32>(*G<u32>(r6 + 0x39c) + 0x44);
    r0 = t126;
    if (t126 != 0) {
        t128 = (u32)sub_2CFF3C(*G<u32>(r6 + 0x3a0), 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t130 = (u32)sub_2CFDE4(*G<u32>(r6 + 0x3a4), 1, 0, 0, 0.0f);
        t131 = *G<u32>(r6 + 0x39c);
        *G<u32>(fr + 8) = *G<u32>(t131 + 0xc);
        *G<float>(fr + 4) = f17;
        t133 = (u32)sub_2CFFB4(t131 + 0xc, fr + 8, fr + 4, 2, f20);
        t135 = (u32)sub_2D8BD8(*G<u32>(t131 + 0x34), 1);
        t137 = (u32)sub_2D8BD8(*G<u32>(t131 + 0x38), 1);
        *G<u32>(t131 + 0x44) = r8;
        r0 = t137;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f20;
        r4 = t131;
    }
    t138 = (u32)sub_303DFC(0, 0x20, 0, 0, 0.0f, f1);
    t141 = vcallx(t138, 7, 0, 0, *G<u32>(*G<u32>(t138) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t325 = xr.s1;
    t324 = xr.s0;
    r1 = 0;
    r0 = t141;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t324;
    f1 = t325;
    r4 = t138;
    if (t141 != 0) {
        t143 = (u32)sub_304050(*G<u32>(0x540a10), r4, 1, 0, f0, f1);
        t145 = (u32)sub_303E90(*G<u32>(0x540a10), 0);
        t147 = (u32)sub_3CE6C4(*G<u32>(r9), 0, 0, 0, 0.0f, 0.0f);
        t148 = (u32)sub_2CFC84();
        t150 = (u32)sub_2CFC3C(*G<u32>(0x530640));
        r1 = 0;
        r4 = 0x540a10;
        r2 = 0;
        r0 = t150;
        r3 = 0;
        r14 = 0;
        r5 = 0x530640;
        if (t150 != 0) {
            t151 = (u32)sub_2CF7C8();
            t153 = (u32)sub_2CF68C();
            r0 = t153;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t151;
            if (t151 != 0) {
                t154 = (u32)sub_2D6E7C(0x131, 0, 0, 0, 0.0f, f1);
                r3 = 0;
                r0 = t154;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
        }
        t155 = (u32)sub_2CFD04(r6, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t157 = (u32)sub_26F0B4(*G<u32>(r5), 0x4f);
        t160 = (u32)sub_4013E4(*G<u32>(r5) + 0x404, (u32)(u16)t157);
        t162 = (u32)sub_2F5870(*G<u32>(0x540948), 4, 0);
        *G<u8>(r6 + 0x374) = 5;
        r1 = 0;
        r0 = 5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t163 = *G<u32>(r6 + 0x14);
        *G<u32>(r6 + 0x14) = t163 - 1;
        r0 = t163 - 1;
        if (t163 == 1) {
            t164 = *G<u32>(r6 + 0xc);
            *G<u32>(r6 + 0xc) = t164 | 1;
            r0 = t164 | 1;
        }
        t166 = (u32)sub_304050(*G<u32>(0x540a10), r4, 1, 0, f0, f1);
        *G<u8>(r6 + 0x374) = r8;
        t167 = *G<u32>(r6 + 0x14);
        r0 = t167;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t167 == 0) {
            t168 = *G<u32>(r6 + 0xc);
            *G<u32>(r6 + 0xc) = t168 | 1;
            r0 = t168 | 1;
        }
    }
    t169 = *G<u8>(r6 + 0x374);
    r0 = t169;
    if (t169 == 5) goto L_1c4e64;
L_1c4e5c:
    r1 = 0;
    goto L_1c4944;
L_1c4e64:
    r1 = 1;
    goto L_1c4944;
L_1c4e6c:
    t170 = *G<u32>(r6 + 0x14);
    r0 = t170;
    if (t170 == 0) {
        t171 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t171 & 0xfffffffe;
        r0 = t171 & 0xfffffffe;
    }
    t172 = *G<u32>(r6 + 0x37c);
    t173 = *G<u32>(t172 + 8);
    r0 = t172;
    r1 = t173;
    if (t173 != 0) {
        t174 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t174 & 0xfffffffe;
        r2 = t174 & 0xfffffffe;
    }
    t175 = *G<u32>(r0 + 0xc);
    r0 = t175;
    if (t175 != 0) {
        t176 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t176 & 0xfffffffe;
        r1 = t176 & 0xfffffffe;
    }
    r7 = 0x540948;
    r10 = 0x5408e8;
    r4 = 0;
L_1c4ec4:
    t178 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t178;
    if ((t178 + 1) != 0) goto L_1c4958;
    t180 = (u32)sub_320DD4(*G<u32>(r10));
    cnd_1c4ed4 = (s32)(r4 + 1) < (s32)5;
    r0 = t180;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1c4ed4) goto L_1c4ec4;
    t181 = *G<u32>(r6 + 0x370);
    t182 = *G<u32>(t181 + 0x14);
    r0 = t181;
    r1 = t182;
    if (t182 == 0) {
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t183 = (u32)sub_2CFFB4(r0 + 0xc, fr + 4, fr + 8, 1, 0.4000000059604645f);
        r3 = 1;
        f0 = 0.4000000059604645f;
        r2 = fr + 8;
        r1 = 0;
        r0 = t183;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t184 = *G<u32>(r6 + 0x3a0);
    t185 = *G<u32>(r6 + 0x3a4);
    t187 = (u32)sub_30985C(*G<u32>(0x540a10), 0xe, t184, t185, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t188 = (u32)sub_1EE53C(t187);
    t190 = (u32)sub_304050(*G<u32>(0x540a10), t187, 1, 0, 0.0f, 0.0f);
    t191 = *G<u32>(r6 + 0x14);
    r4 = 0x540a10;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t191;
    r14 = 0;
    r11 = t187;
    if (t191 == 0) {
        t192 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t192 & 0xfffffffe;
        r0 = t192 & 0xfffffffe;
    }
    t194 = *G<u32>(*G<u32>(r6 + 0x36c) + 4);
    r0 = t194;
    r5 = 0;
    if ((t194 & 8) == 0) {
        t196 = (u32)sub_2CFF98(*G<u32>(r9));
        r0 = t196;
        r14 = 0;
        if (t196 == 0) {
            t198 = (u32)sub_2D5A2C();
            r0 = t198;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t198 == 1) goto L_1c502c;
        }
        t200 = (u32)sub_2CFF98(*G<u32>(r9));
        r0 = t200;
        r14 = 0;
        if (t200 != 0) goto L_1c50f8;
        t202 = (u32)sub_2CFFA4(*G<u32>(r9));
        r0 = t202;
        r14 = 0;
        if (t202 == 0) goto L_1c50f8;
        t204 = (u32)sub_2F0E34(*G<u32>(0x530640));
        t205 = *G<u32>(0x530640);
        r4 = 0x530640;
        r0 = t205;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t204 != 0) {
            t206 = (u32)sub_2CF674(r0);
            r0 = t206;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t206 == 0) goto L_1c50f8;
        } else {
            t207 = (u32)sub_2D015C(r0);
            r0 = t207;
            r14 = 0;
            if (t207 == 0) goto L_1c50f8;
            t209 = (u32)sub_2CF65C(*G<u32>(r4));
            r0 = t209;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t209 != 0) goto L_1c50f8;
        }
    L_1c502c:
        t211 = *G<u32>(*G<u32>(r7) + 0xc);
        r0 = t211;
        if (t211 != 1) goto L_1c5434;
        t213 = (u32)sub_2CFFA4(*G<u32>(r9));
        r0 = t213;
        r14 = 0;
        if (t213 != 0) goto L_1c5434;
        t215 = (u32)sub_26F0B4(*G<u32>(0x530640), 6);
        t216 = xr.r1;
        r4 = 0x530640;
        r1 = t216;
        r0 = t215;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t215 == 1) goto L_1c5434;
        t218 = (u32)sub_2CFF98(*G<u32>(r9));
        r0 = t218;
        r14 = 0;
        if (t218 == 0) {
            t220 = (u32)sub_2D5A2C();
            r0 = t220;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t220 == 1) goto L_1c5434;
        }
        t222 = (u32)sub_2CFF98(*G<u32>(r9));
        r0 = t222;
        r14 = 0;
        if (t222 == 0) {
            t224 = (u32)sub_2CFFA4(*G<u32>(r9));
            r0 = t224;
            r14 = 0;
            if (t224 != 0) {
                t226 = (u32)sub_2F0E34(*G<u32>(r4));
                r0 = *G<u32>(r4);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t226 != 0) {
                    t228 = (u32)sub_2CF674(r0);
                    r0 = t228;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t229 = (u32)sub_2D015C(r0);
                    if (t229 != 0) { t230 = *G<u32>(r4); }
                    if (t229 != 0) { t231 = (u32)sub_2CF65C(((t229 != 0) ? t230 : t229)); }
                    r0 = ((t229 != 0) ? t231 : ((t229 != 0) ? t230 : t229));
                    r14 = 0;
                }
            }
        }
    L_1c50f8:
        t232 = *G<u32>(r6 + 0x370);
        *G<float>(t232 + 0x3c) = *G<float>(t232 + 0x3c) + f19;
        *G<float>(t232 + 0x48) = *G<float>(t232 + 0x48) + f19;
        *G<float>(t232 + 0x54) = *G<float>(t232 + 0x54) + f19;
        *G<float>(t232 + 0x60) = *G<float>(t232 + 0x60) + f19;
        *G<float>(t232 + 0x6c) = *G<float>(t232 + 0x6c) + f19;
        *G<float>(t232 + 0x78) = *G<float>(t232 + 0x78) + f19;
        *G<float>(t232 + 0x84) = *G<float>(t232 + 0x84) + f19;
        t240 = *G<float>(t232 + 0x90);
        *G<float>(t232 + 0x90) = t240 + f19;
        t241 = *G<u32>(r6 + 0x36c);
        *G<u32>(t241 + 4) = *G<u32>(t241 + 4) | 8;
        *G<u8>(*G<u32>(r6 + 0x35c) + 0x28) = r8;
        t244 = *G<u32>(r6 + 0x35c);
        t245 = *G<u32>(r6 + 0x368);
        fl_1c50f8a = t245;
        fl_1c50f8b = 0;
        fc_1c51a8_eq = t245 == 0;
        r0 = t245;
        r3 = 0x40;
        f0 = t240 + f19;
        r1 = t244 + 0x28;
        r2 = t244;
        if (t245 != 0) {
            *G<u32>(r1 + 4) = r3;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r0;
            t247 = *G<u8>(r1);
            *G<u8>(r1) = t247 + 1;
            fc_1c51a8_eq = fl_1c50f8a == fl_1c50f8b;
            r3 = t247 + 1;
        }
        if (!fc_1c51a8_eq) {
            t248 = *G<u8>(r0 + 0x28);
            r3 = t248;
            r0 = r0 + 0x28;
            r1 = 0x80;
            if (t248 < 8) {
                *G<u32>((r0 + (r3 << 3)) + 4) = r1;
                *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r2;
                t250 = *G<u8>(r0);
                *G<u8>(r0) = t250 + 1;
                r3 = r0 + (r3 << 3);
                r1 = t250 + 1;
            }
        }
        t251 = *G<u32>(r6 + 0x35c);
        t252 = *G<u32>(r6 + 0x368);
        t253 = *G<u8>(t251 + 0x28);
        r2 = t251;
        r0 = t252;
        r3 = 0x80;
        r1 = t251 + 0x28;
        r12 = t253;
        if (t253 < 8) {
            if (r0 != 0) {
                *G<u32>((r1 + (r12 << 3)) + 4) = r3;
                *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r0;
                t255 = *G<u8>(r1);
                *G<u8>(r1) = t255 + 1;
                r4 = r1 + (r12 << 3);
                r3 = t255 + 1;
            }
        }
        if (r0 != 0) {
            t256 = *G<u8>(r0 + 0x28);
            r3 = t256;
            r0 = r0 + 0x28;
            r1 = 0x40;
            if (t256 < 8) {
                *G<u32>((r0 + (r3 << 3)) + 4) = r1;
                *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r2;
                t258 = *G<u8>(r0);
                *G<u8>(r0) = t258 + 1;
                r3 = r0 + (r3 << 3);
                r1 = t258 + 1;
            }
        }
        t259 = *G<u32>(r6 + 0x378);
        t261 = (u32)sub_2E9824(*G<u32>(t259 + 4), 0x1c52a4, 0, 0, f0, f1, 0, 0, f2, f3);
        t263 = xr.s2;
        t264 = xr.s3;
        *G<u8>(t261 + 0xb7) = *G<u8>(t261 + 0xb7) & 0xfe;
        t266 = *G<u32>(t259 + 4);
        t267 = *G<u8>(t266 + 0x1cf);
        *G<u8>(t266 + 0x1cf) = t267 | 4;
        r4 = t259;
        r1 = t267 | 4;
        r0 = t266;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t263;
        f3 = t264;
        f21 = f19;
        goto L_1c52b0;
    L_1c52b0:
        t268 = *G<u32>(r6 + 0x360);
        r0 = t268;
        if (t268 != 0) {
            t269 = *G<u32>(r0 + 0x74);
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f21;
            *G<float>(fr + 0x28) = f16;
            t270 = (u32)sub_31B9F4(t269 + 0x40, fr + 0x20, t269 + 0x40);
            r0 = t270;
            r1 = fr + 0x20;
            r2 = t269 + 0x40;
            r14 = 0;
        }
        t271 = *G<u32>(r6 + 0x364);
        r0 = t271;
        if (t271 != 0) {
            t272 = *G<u32>(r0 + 0x74);
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f21;
            *G<float>(fr + 0x28) = f16;
            t273 = (u32)sub_31B9F4(t272 + 0x40, fr + 0x20, t272 + 0x40);
            r0 = t273;
            r1 = fr + 0x20;
            r2 = t272 + 0x40;
            r14 = 0;
        }
        t274 = *G<u32>(r6 + 0x368);
        r0 = t274;
        if (t274 != 0) {
            t275 = *G<u32>(r0 + 0x74);
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f21;
            *G<float>(fr + 0x28) = f16;
            t276 = (u32)sub_31B9F4(t275 + 0x40, fr + 0x20, t275 + 0x40);
            r0 = t276;
            r1 = fr + 0x20;
            r2 = t275 + 0x40;
            r14 = 0;
        }
        t277 = *G<u32>(r6 + 0x31c);
        r0 = t277;
        if (t277 != 0) {
            t278 = *G<float>(r0 + 0x40);
            t279 = *G<float>(r0 + 0x4c);
            t280 = *G<float>(r0 + 0x58);
            t281 = *G<float>(r0 + 0x64);
            t282 = *G<float>(r0 + 0x70);
            t283 = *G<float>(r0 + 0x7c);
            t284 = *G<float>(r0 + 0x88);
            t285 = *G<float>(r0 + 0x94);
            *G<float>(r0 + 0x40) = t278 + f21;
            *G<float>(r0 + 0x4c) = t279 + f21;
            *G<float>(r0 + 0x58) = t280 + f21;
            *G<float>(r0 + 0x64) = t281 + f21;
            *G<float>(r0 + 0x70) = t282 + f21;
            *G<float>(r0 + 0x7c) = t283 + f21;
            *G<float>(r0 + 0x88) = t284 + f21;
            *G<float>(r0 + 0x94) = t285 + f21;
            f5 = t278 + f21;
            f6 = t279 + f21;
            f7 = t280 + f21;
            f1 = t281 + f21;
            f3 = t282 + f21;
            f2 = t283 + f21;
            f0 = t284 + f21;
            f4 = t285 + f21;
        }
        t286 = *G<u32>(r6 + 0x320);
        fl_1c53c4a = t286;
        fl_1c53c4b = 0;
        r0 = t286;
        if (t286 != 0) {
            t287 = *G<float>(r0 + 0x40);
            t288 = *G<float>(r0 + 0x4c);
            t289 = *G<float>(r0 + 0x58);
            t290 = *G<float>(r0 + 0x64);
            t291 = *G<float>(r0 + 0x70);
            t292 = *G<float>(r0 + 0x7c);
            t293 = *G<float>(r0 + 0x88);
            t294 = *G<float>(r0 + 0x94);
            *G<float>(r0 + 0x40) = t287 + f21;
            *G<float>(r0 + 0x4c) = t288 + f21;
            *G<float>(r0 + 0x58) = t289 + f21;
            *G<float>(r0 + 0x64) = t290 + f21;
            *G<float>(r0 + 0x70) = t291 + f21;
            *G<float>(r0 + 0x7c) = t292 + f21;
            *G<float>(r0 + 0x88) = t293 + f21;
            *G<float>(r0 + 0x94) = t294 + f21;
            f7 = t287 + f21;
            f5 = t288 + f21;
            f6 = t289 + f21;
            f0 = t292 + f21;
            f4 = t291 + f21;
            f3 = t292;
            f1 = t293 + f21;
            f8 = t290 + f21;
            f2 = t294 + f21;
        }
        r5 = 1;
    }
L_1c5434:
    r4 = 0;
L_1c5438:
    t296 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t296;
    if ((t296 + 1) != 0) goto L_1c4958;
    t298 = (u32)sub_320DD4(*G<u32>(r10));
    cnd_1c5448 = (s32)(r4 + 1) < (s32)5;
    r0 = t298;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1c5448) goto L_1c5438;
    t299 = *G<u32>(r6 + 0x370);
    t300 = *G<u32>(t299 + 0x14);
    r0 = t299;
    r1 = t300;
    if (t300 == 0) {
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = f17;
        t301 = (u32)sub_2CFFB4(r0 + 0xc, fr + 8, fr + 0xc, 2, 0.4000000059604645f);
        r4 = fr + 8;
        r3 = 2;
        f0 = 0.4000000059604645f;
        r2 = fr + 0xc;
        r1 = 0;
        r0 = t301;
        r14 = 0;
    }
    t302 = *G<u32>(r11 + 8);
    t304 = (u32)sub_303E90(*G<u32>(0x540a10), t302);
    r0 = t304;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
    L_1c54a8:
        t306 = *G<u32>(*G<u32>(r6 + 0x370) + 0x14);
        r0 = t306;
        if (t306 != 0) {
            t308 = *G<u32>(*G<u32>(r7) + 0x18);
            r0 = t308;
            if ((t308 + 1) != 0) goto L_1c4958;
            t310 = (u32)sub_320DD4(*G<u32>(r10));
            r0 = t310;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1c54a8;
        }
        *G<u32>(r6 + 0x2cc) = *G<u32>(r6 + 0x35c);
        t312 = *G<u32>(r6 + 0x228);
        *G<u32>(r6 + 0x228) = (t312 & 0xfffffff9) | 1;
        r0 = (t312 & 0xfffffff9) | 1;
    }
    t313 = *G<u32>(r6 + 0x37c);
    t314 = *G<u32>(t313 + 8);
    r1 = t313;
    r0 = t314;
    if (t314 != 0) {
        t315 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t315 | 1;
        r2 = t315 | 1;
    }
    t316 = *G<u32>(r1 + 0xc);
    r0 = t316;
    if (t316 != 0) {
        t317 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t317 | 1;
        r1 = t317 | 1;
    }
    t318 = *G<u32>(r6 + 0x14);
    r0 = t318;
    if (t318 == 0) {
        t319 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t319 | 1;
        r0 = t319 | 1;
    }
    *G<u8>(r6 + 0x374) = r8;
    goto L_1c4690;
}

// 0x276b2c: machine-generated draft
GFUNC(0x276b2c, u32, sub_276B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_276b2c{}, cnd_276b44{}, fc_276ba4_eq{}, fc_276bb8_eq{};
    u32 fl_276b5ca{}, fl_276b5cb{};
    t1 = *G<u32>(r1 + 8);
    cnd_276b2c = t1 < ((r2 << 4) + 0x10);
    r3 = t1;
    r12 = (r2 << 4) + 0x10;
    r2 = r2 << 4;
    if (!(cnd_276b2c)) {
        t2 = *G<u32>(r1 + 0x10);
        t3 = *G<u32>(r1 + 4);
        cnd_276b44 = t3 < ((r2 + t2) + 0x10);
        r12 = (r2 + t2) + 0x10;
        r3 = t3;
        r2 = r2 + t2;
        if (!(cnd_276b44)) {
            t4 = *G<u32>(r1);
            t5 = (u32)(s32)*G<s8>(r1 + 0x20);
            t6 = *G<u32>(r2 + t4);
            t7 = *G<u8>((r2 + t4) + 3);
            t8 = ((t5 != 0) ? (((t5 != 0) ? (t6 & 0xffffff) : t6) | (t7 << 0x18)) : ((t5 != 0) ? (t6 & 0xffffff) : t6));
            t9 = ((t5 == 0) ? (((t5 == 0) ? rev32(t8) : t8) & 0xffffff00) : ((t5 == 0) ? rev32(t8) : t8));
            *G<u32>(r0) = ((t5 == 0) ? (t9 | t7) : t9);
            fl_276b5ca = t5;
            fl_276b5cb = 0;
            fc_276ba4_eq = t5 == 0;
            r12 = ((t5 == 0) ? (t9 | t7) : t9);
            r3 = t5;
            r2 = r2 + t4;
            r4 = t7;
            if (t5 != 0) {
                t10 = *G<u32>(r2 + 4);
                t11 = *G<u8>(r2 + 7);
                fc_276bb8_eq = fl_276b5ca == fl_276b5cb;
                r12 = (t10 & 0xffffff) | (t11 << 0x18);
                r4 = t11;
            } else {
                t12 = *G<u32>(r2 + 4);
                t13 = *G<u8>(r2 + 7);
                fc_276bb8_eq = fc_276ba4_eq;
                r4 = rev32(t12) & 0xffffff00;
                r12 = t13 | (rev32(t12) & 0xffffff00);
            }
            *G<u32>(r0 + 4) = r12;
            if (!fc_276bb8_eq) {
                t14 = *G<u32>(r2 + 8);
                t15 = *G<u8>(r2 + 0xb);
                r12 = (t14 & 0xffffff) | (t15 << 0x18);
                r4 = t15;
            } else {
                t16 = *G<u32>(r2 + 8);
                t17 = *G<u8>(r2 + 0xb);
                r4 = rev32(t16) & 0xffffff00;
                r12 = t17 | (rev32(t16) & 0xffffff00);
            }
            *G<u32>(r0 + 8) = r12;
            if (r12 != 0) {
                t18 = *G<u32>(r1 + 0x1c);
                *G<u32>(r0 + 8) = r12 + t18;
                r4 = t18;
                r12 = r12 + t18;
            }
            t19 = *G<u16>(r2 + 0xc);
            *G<u16>(r0 + 0xc) = ((r3 == 0) ? rev16(t19) : t19);
            t20 = *G<u16>(r2 + 0xe);
            *G<u16>(r0 + 0xe) = ((r3 == 0) ? rev16(t20) : t20);
            *G<u32>(r0 + 0x10) = *G<u32>(r1);
            return 1;
        }
    }
    return 0;
}

// 0x28ca98: machine-generated draft
GFUNC(0x28ca98, u32, sub_28CA98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28cb68{}, fc_28cae0_eq{}, fc_28caf4_eq{};
    u32 fl_28ca98a{}, fl_28ca98b{};
    const Frame fr(16, 4);   // 12 bytes of locals, 1 stack arguments
    *G<u32>(fr + 12) = a4;
    t1 = *G<u32>(fr + 0xc);
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t2 = *G<u16>(r1);
    *G<u16>(r0 + 8) = ((t1 == 0) ? rev16(t2) : t2);
    t3 = *G<u16>(r1 + 2);
    fl_28ca98a = t1;
    fl_28ca98b = 0;
    fc_28cae0_eq = t1 == 0;
    r4 = 0;
    r12 = ((t1 == 0) ? rev16(t3) : t3);
    if (t1 != 0) {
        t4 = *G<u32>(r1 + 4);
        t5 = *G<u8>(r1 + 7);
        fc_28caf4_eq = fl_28ca98a == fl_28ca98b;
        r4 = t4 & 0xffffff;
        r5 = (t4 & 0xffffff) | (t5 << 0x18);
    } else {
        t6 = *G<u32>(r1 + 4);
        t7 = *G<u8>(r1 + 7);
        fc_28caf4_eq = fc_28cae0_eq;
        r5 = (rev32(t6) & 0xffffff00) | t7;
        r4 = t7;
    }
    if (!fc_28caf4_eq) {
        t8 = *G<u32>(r1 + 8);
        t9 = *G<u8>(r1 + 0xb);
        r4 = (t8 & 0xffffff) | (t9 << 0x18);
        r6 = t9;
    } else {
        t10 = *G<u32>(r1 + 8);
        t11 = *G<u8>(r1 + 0xb);
        r6 = rev32(t10) & 0xffffff00;
        r4 = t11 | (rev32(t10) & 0xffffff00);
    }
    if (r12 < 0xb) {
        *G<u8>(r0 + 0xa) = r12;
        if (r5 < 0x10000) {
            t12 = *G<u8>(0x4c0134 + r12);
            *G<u32>(r0) = lslr(r5, t12);
            r6 = 0x4c0134;
            r12 = lslr(r5, t12);
            r1 = ((lslr(r5, t12) <= 4) ? (r1 + 8) : r1);
            if (lslr(r5, t12) > 4) {
                r1 = r3 - r2;
                if ((r3 - r2) <= r4) goto L_28cb88;
                if (r12 > r1) goto L_28cb88;
                cnd_28cb68 = (r12 + r4) > r1;
                r3 = r12 + r4;
                r1 = (((r12 + r4) <= r1) ? (r2 + r4) : r1);
                if (cnd_28cb68) goto L_28cb88;
            }
            *G<u32>(r0 + 4) = r1;
            return 1;
        }
    }
L_28cb88:
    return 0;
}

// 0x381e94: machine-generated draft
// not decompiled yet: sub_28C364, sub_28C97C, sub_28CA98, sub_2FF23C, sub_322234
GFUNC(0x381e94, u32, sub_381E94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t14{}, t140{}, t141{}, t143{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_381fcc{}, cnd_381fe0{}, cnd_382054{}, cnd_382060{}, cnd_3820a4{}, cnd_3821fc{}, cnd_382270{}, fc_3823a4_eq{}, fc_3823a4_ne{}, fc_3823b8_eq{}, fc_3823b8_ne{};
    u32 fl_382380a{}, fl_382380b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 0x54);
    r7 = r0;
    r4 = r0 + 0x22f8;
    r3 = t2;
    r6 = 0;
    r2 = t3 + r1;
    r8 = (t1 + t3) + 2;
    r11 = (t1 + t3) + r1;
    r0 = t1 + t3;
    if ((t3 + r1) <= t2) {
        t4 = (u32)sub_322234(r7 + 0x2244, 0xb4);
        t6 = (u32)sub_322234(r4, 0x78);
        t7 = xr.r1;
        r0 = r8 + 4;
        r1 = t7;
        r5 = r7 + 0x2244;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r8 + 4) < r11) {
            t8 = (u32)sub_2FF23C(r8, 0x4c0104, 4, r3);
            r1 = 0x4c0104;
            r2 = 4;
            r0 = t8;
            r14 = 0;
            if (t8 == 0) {
                t9 = *G<u8>(r7 + 0x32);
                if (t9 == 0) { t10 = *G<u8>(r7 + 0x33); }
                r0 = ((t9 == 0) ? t10 : t9);
                r8 = r8 + 4;
                if ((t9 != 0) || (((t9 == 0) ? t10 : t9) != 0)) goto L_382578;
                t11 = *G<u32>(r7 + 0x34);
                r0 = t11;
                if (t11 == 0) {
                    t12 = *G<u32>(r7);
                    t13 = *G<u32>(r7 + 0x54);
                    *G<u32>(r7 + 0x34) = (t12 + t13) - 2;
                    r0 = (t12 + t13) - 2;
                    r1 = t13;
                }
                r0 = r8 + 8;
                if ((r8 + 8) >= r11) goto L_382578;
                t14 = (u32)sub_2FF23C(r8, 0x4c0108, 4, r3);
                r1 = 0x4c0108;
                r2 = 4;
                r0 = t14;
                r14 = 0;
                if (t14 != 0) {
                    t15 = (u32)sub_2FF23C(r8, 0x4c010c, 4, r3);
                    r1 = 0x4c010c;
                    r2 = 4;
                    r0 = t15;
                    r14 = 0;
                    if (t15 == 0) goto L_381fa8;
                    goto L_382578;
                }
                t16 = *G<u32>(r8 + 4);
                t17 = *G<u8>(r8 + 7);
                r1 = t16 & 0xffffff;
                r0 = (t16 & 0xffffff) | (t17 << 0x18);
                r6 = 1;
                goto L_381fbc;
            L_381fa8:
                t18 = *G<u32>(r8 + 4);
                t19 = *G<u8>(r8 + 7);
                r1 = rev32(t18) & 0xffffff00;
                r0 = t19 | (rev32(t18) & 0xffffff00);
            L_381fbc:
                r1 = 0xfff8;
                r2 = r0 - 8;
                if ((r0 - 8) >= 0xfff8) goto L_382578;
                *G<u32>(fr + 0x10) = r0 + r8;
                cnd_381fcc = ((r0 + r8) + 2) >= r11;
                r1 = (r0 + r8) + 2;
                r0 = r0 + r8;
                if (cnd_381fcc) goto L_382578;
                if (r6 == 0) { t20 = *G<u16>(r0); }
                if (r6 != 0) { t21 = *G<u16>(r0); }
                t22 = ((r6 == 0) ? rev16(((r6 == 0) ? t20 : r1)) : ((r6 != 0) ? t21 : r10)) + (((r6 == 0) ? rev16(((r6 == 0) ? t20 : r1)) : ((r6 != 0) ? t21 : r10)) << 1);
                cnd_381fe0 = (((r0 + 2) + (t22 << 2)) + 4) > r11;
                r10 = ((r6 == 0) ? rev16(((r6 == 0) ? t20 : r1)) : ((r6 != 0) ? t21 : r10));
                r9 = r0 + 2;
                r1 = t22;
                r0 = ((r0 + 2) + (t22 << 2)) + 4;
                if (cnd_381fe0) goto L_382578;
                if (r10 != 0) {
                L_382010:
                    *G<u32>(fr + 0) = r6;
                    t23 = (u32)sub_28CA98(fr + 4, r9, r8, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
                    r3 = 0;
                    r2 = r8;
                    r1 = 0;
                    r0 = t23;
                    r14 = 0;
                    if (t23 == 0) goto L_382578;
                    t24 = (u32)sub_28C97C(r5, fr + 4, 0x4c01f8, 5);
                    r2 = 0;
                    r3 = 0;
                    r1 = 0;
                    r0 = t24;
                    r14 = 0;
                    if (t24 == 0) goto L_382578;
                    cnd_382054 = r10 != 1;
                    r10 = r10 - 1;
                    r9 = r9 + 0xc;
                    if (cnd_382054) goto L_382010;
                }
                t25 = (u32)(s32)*G<s8>(r5 + 0x17);
                if (t25 == 0) { t26 = *G<u8>(r5 + 0x23); }
                cnd_382060 = (t25 != 0) || (((t25 == 0) ? t26 : r1) != 0);
                r0 = t25;
                r1 = ((t25 == 0) ? t26 : r1);
                if (!(cnd_382060)) {
                    t27 = *G<u8>(r5 + 0x2f);
                    if (t27 == 0) { t28 = *G<u8>(r5 + 0x3b); }
                    if ((t27 == 0) && (((t27 == 0) ? t28 : t27) == 0)) { t29 = *G<u32>(fr + 0x10); }
                    r1 = ((t27 == 0) ? t28 : t27);
                    r9 = (((t27 == 0) && (((t27 == 0) ? t28 : t27) == 0)) ? t29 : r9);
                    if ((t27 == 0) && (((t27 == 0) ? t28 : t27) == 0)) goto L_3821d8;
                }
                t30 = *G<u8>(r5 + 0xb);
                r1 = t30;
                if (t30 == 0) goto L_382578;
                t31 = *G<u32>(r5);
                r1 = t31;
                if (t31 != 4) goto L_382578;
                if (r0 != 0) { t32 = *G<u8>(r5 + 0x23); }
                cnd_3820a4 = (r0 == 0) || (((r0 != 0) ? t32 : r0) == 0);
                r0 = ((r0 != 0) ? t32 : r0);
                if (cnd_3820a4) goto L_382578;
                *G<u8>(r7 + 0x32) = 1;
                t33 = *G<u8>(r7 + 0x31);
                r0 = 1;
                r1 = t33;
                if (t33 != 0) {
                    if (r6 == 0) goto L_3821b8;
                    t34 = *G<u32>(r9);
                    t35 = *G<u8>(r9 + 3);
                    r0 = (t34 & 0xffffff) | (t35 << 0x18);
                    r1 = t35;
                    goto L_3821cc;
                }
                t36 = *G<u32>(r7);
                *G<u32>(r4) = t36;
                t37 = *G<u32>(r7 + 4);
                t38 = *G<u32>(fr + 0x10);
                *G<u32>(r4 + 4) = t37;
                *G<u32>(r4 + 0x1c) = r8 - t36;
                *G<u32>(r4 + 0x18) = t38 - t36;
                *G<u8>(r4 + 0x20) = r6;
                *G<u8>(r4 + 0x21) = r0;
                *G<u32>(r4 + 0x24) = *G<u32>(*G<u32>(r5 + 4));
                *G<u8>(r4 + 0x22) = r0;
                t41 = *G<u32>(r5 + 0x10);
                t42 = *G<u32>(t41);
                t43 = *G<u8>(t41 + 3);
                t44 = ((r6 != 0) ? (((r6 != 0) ? (t42 & 0xffffff) : t42) | (t43 << 0x18)) : t43);
                t45 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t42 & 0xffffff) : t42)) : ((r6 != 0) ? (t42 & 0xffffff) : t42)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t42 & 0xffffff) : t42)) : ((r6 != 0) ? (t42 & 0xffffff) : t42)));
                *G<u32>(r4 + 0x28) = ((r6 == 0) ? (t44 | t45) : t44);
                *G<u32>(r4 + 0x10) = *G<u32>(r5 + 0x1c) - t36;
                *G<u32>(r4 + 8) = *G<u32>(r5 + 0x18);
                t48 = *G<u8>(r5 + 0x2f);
                r1 = t36;
                r2 = t48;
                r12 = t38 - t36;
                r3 = t45;
                if (t48 != 0) {
                    t49 = *G<u32>(r5 + 0x28);
                    *G<u32>(r4 + 0x14) = t49 - r1;
                    t50 = *G<u32>(r5 + 0x24);
                    *G<u32>(r4 + 0xc) = t50;
                    r2 = t49;
                    r1 = t50;
                }
                t51 = *G<u8>(r5 + 0x3b);
                r1 = t51;
                if (t51 == 0) goto L_38256c;
                *G<u8>(r4 + 0x23) = r0;
                t52 = *G<u32>(r5 + 0x34);
                t53 = *G<u32>(t52);
                t54 = *G<u8>(t52 + 3);
                t55 = ((r6 != 0) ? (((r6 != 0) ? (t53 & 0xffffff) : t53) | (t54 << 0x18)) : t54);
                t56 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t53 & 0xffffff) : t53)) : ((r6 != 0) ? (t53 & 0xffffff) : t53)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t53 & 0xffffff) : t53)) : ((r6 != 0) ? (t53 & 0xffffff) : t53)));
                *G<u32>(r4 + 0x2c) = ((r6 == 0) ? (t55 | t56) : t55);
                r0 = ((r6 == 0) ? (t55 | t56) : t55);
                r1 = t56;
                goto L_38256c;
            L_3821b8:
                t57 = *G<u32>(r9);
                t58 = *G<u8>(r9 + 3);
                r1 = rev32(t57) & 0xffffff00;
                r0 = t58 | (rev32(t57) & 0xffffff00);
            L_3821cc:
                r9 = ((r0 != 0) ? (r8 + r0) : r9);
                if (r0 == 0) goto L_38256c;
            L_3821d8:
                t59 = (u32)sub_322234(r5, 0xb4);
                t61 = (u32)sub_322234(r4, 0x78);
                t62 = xr.r1;
                r1 = t62;
                r0 = r9 + 2;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (r11 <= (r9 + 2)) goto L_382578;
                if (r6 == 0) { t63 = *G<u16>(r9); }
                if (r6 != 0) { t64 = *G<u16>(r9); }
                t65 = ((r6 == 0) ? rev16(((r6 == 0) ? t63 : r0)) : ((r6 != 0) ? t64 : r10)) + (((r6 == 0) ? rev16(((r6 == 0) ? t63 : r0)) : ((r6 != 0) ? t64 : r10)) << 1);
                cnd_3821fc = (((r9 + 2) + (t65 << 2)) + 4) > r11;
                r10 = ((r6 == 0) ? rev16(((r6 == 0) ? t63 : r0)) : ((r6 != 0) ? t64 : r10));
                r0 = ((r9 + 2) + (t65 << 2)) + 4;
                r9 = r9 + 2;
                if (cnd_3821fc) goto L_382578;
                if (r10 != 0) {
                L_38222c:
                    *G<u32>(fr + 0) = r6;
                    t66 = (u32)sub_28CA98(fr + 4, r9, r8, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
                    r3 = 0;
                    r2 = r8;
                    r1 = 0;
                    r0 = t66;
                    r14 = 0;
                    if (t66 == 0) goto L_382578;
                    t67 = (u32)sub_28C97C(r5, fr + 4, 0x4c020c, 0xf);
                    r2 = 0;
                    r3 = 0;
                    r1 = 0;
                    r0 = t67;
                    r14 = 0;
                    if (t67 == 0) goto L_382578;
                    cnd_382270 = r10 != 1;
                    r10 = r10 - 1;
                    r9 = r9 + 0xc;
                    if (cnd_382270) goto L_38222c;
                }
                *G<u8>(r7 + 0x33) = 1;
                t68 = *G<u8>(r5 + 0xb);
                r8 = 1;
                r0 = t68;
                if (t68 != 0) {
                    t69 = *G<u32>(r5);
                    r0 = t69;
                    if (t69 == 4) {
                        *G<u8>(r4) = r8;
                        t71 = *G<u32>(*G<u32>(r5 + 4));
                        *G<u32>(r4 + 0x10) = t71;
                        r0 = t71;
                    }
                }
                t72 = *G<u8>(r5 + 0x17);
                r0 = t72;
                if (t72 != 0) {
                    *G<u8>(r4 + 1) = r8;
                    t73 = *G<u32>(r5 + 0x10);
                    t74 = *G<u32>(t73);
                    t75 = *G<u8>(t73 + 3);
                    t76 = ((r6 != 0) ? (((r6 != 0) ? (t74 & 0xffffff) : t74) | (t75 << 0x18)) : t75);
                    t77 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t74 & 0xffffff) : t74)) : ((r6 != 0) ? (t74 & 0xffffff) : t74)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t74 & 0xffffff) : t74)) : ((r6 != 0) ? (t74 & 0xffffff) : t74)));
                    *G<u32>(r4 + 0x14) = ((r6 == 0) ? (t76 | t77) : t76);
                    r0 = ((r6 == 0) ? (t76 | t77) : t76);
                    r1 = t77;
                }
                t78 = *G<u8>(r5 + 0x23);
                r0 = t78;
                if (t78 != 0) {
                    *G<u8>(r4 + 2) = r8;
                    t79 = *G<u32>(r5 + 0x1c);
                    t80 = *G<u32>(t79);
                    t81 = *G<u8>(t79 + 3);
                    t82 = ((r6 != 0) ? (((r6 != 0) ? (t80 & 0xffffff) : t80) | (t81 << 0x18)) : t81);
                    t83 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t80 & 0xffffff) : t80)) : ((r6 != 0) ? (t80 & 0xffffff) : t80)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t80 & 0xffffff) : t80)) : ((r6 != 0) ? (t80 & 0xffffff) : t80)));
                    *G<u32>(r4 + 0x18) = ((r6 == 0) ? (t82 | t83) : t82);
                    r0 = ((r6 == 0) ? (t82 | t83) : t82);
                    r1 = t83;
                }
                t84 = *G<u8>(r5 + 0x2f);
                r0 = t84;
                if (t84 != 0) {
                    *G<u8>(r4 + 3) = r8;
                    t85 = *G<u32>(r5 + 0x28);
                    t86 = *G<u32>(t85);
                    t87 = *G<u8>(t85 + 3);
                    t88 = ((r6 != 0) ? (((r6 != 0) ? (t86 & 0xffffff) : t86) | (t87 << 0x18)) : ((r6 != 0) ? (t86 & 0xffffff) : t86));
                    t89 = ((r6 == 0) ? (((r6 == 0) ? rev32(t88) : t88) & 0xffffff00) : ((r6 == 0) ? rev32(t88) : t88));
                    *G<u32>(r4 + 0x1c) = ((r6 == 0) ? (t89 | t87) : t89);
                    t90 = *G<u32>(t85 + 4);
                    t91 = *G<u8>(t85 + 7);
                    t92 = ((r6 != 0) ? (((r6 != 0) ? (t90 & 0xffffff) : t90) | (t91 << 0x18)) : t91);
                    t93 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t90 & 0xffffff) : t90)) : ((r6 != 0) ? (t90 & 0xffffff) : t90)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t90 & 0xffffff) : t90)) : ((r6 != 0) ? (t90 & 0xffffff) : t90)));
                    *G<u32>(r4 + 0x20) = ((r6 == 0) ? (t92 | t93) : t92);
                    r0 = ((r6 == 0) ? (t92 | t93) : t92);
                    r1 = t93;
                    r2 = t87;
                }
                t94 = *G<u8>(r5 + 0x3b);
                r0 = t94;
                if (t94 != 0) {
                    *G<u8>(r4 + 4) = r8;
                    t95 = *G<u32>(r5 + 0x34);
                    fl_382380a = r6;
                    fl_382380b = 0;
                    fc_3823a4_eq = r6 == 0;
                    fc_3823a4_ne = r6 != 0;
                    r0 = t95;
                    if (r6 != 0) {
                        t96 = *G<u32>(r0);
                        t97 = *G<u8>(r0 + 3);
                        fc_3823b8_eq = fl_382380a == fl_382380b;
                        fc_3823b8_ne = fl_382380a != fl_382380b;
                        r1 = (t96 & 0xffffff) | (t97 << 0x18);
                        r2 = t97;
                    } else {
                        t98 = *G<u32>(r0);
                        t99 = *G<u8>(r0 + 3);
                        fc_3823b8_eq = fc_3823a4_eq;
                        fc_3823b8_ne = fc_3823a4_ne;
                        r2 = rev32(t98) & 0xffffff00;
                        r1 = t99 | (rev32(t98) & 0xffffff00);
                    }
                    *G<u32>(r4 + 0x24) = r1;
                    t100 = *G<u32>(r0 + 4);
                    t101 = *G<u8>(r0 + 7);
                    t102 = (fc_3823b8_eq ? ((fc_3823b8_eq ? rev32((fc_3823b8_ne ? (t100 & 0xffffff) : t100)) : (fc_3823b8_ne ? (t100 & 0xffffff) : t100)) & 0xffffff00) : (fc_3823b8_eq ? rev32((fc_3823b8_ne ? (t100 & 0xffffff) : t100)) : (fc_3823b8_ne ? (t100 & 0xffffff) : t100)));
                    t103 = (fc_3823b8_eq ? ((fc_3823b8_ne ? ((fc_3823b8_ne ? (t100 & 0xffffff) : t100) | (t101 << 0x18)) : t101) | t102) : (fc_3823b8_ne ? ((fc_3823b8_ne ? (t100 & 0xffffff) : t100) | (t101 << 0x18)) : t101));
                    *G<u32>(r4 + 0x28) = t103;
                    r1 = t102;
                    r0 = t103;
                }
                t104 = *G<u8>(r5 + 0x47);
                r0 = t104;
                if (t104 != 0) {
                    *G<u8>(r4 + 5) = r8;
                    t105 = *G<u32>(r5 + 0x40);
                    t106 = *G<u32>(t105);
                    t107 = *G<u8>(t105 + 3);
                    t108 = ((r6 != 0) ? (((r6 != 0) ? (t106 & 0xffffff) : t106) | (t107 << 0x18)) : t107);
                    t109 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t106 & 0xffffff) : t106)) : ((r6 != 0) ? (t106 & 0xffffff) : t106)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t106 & 0xffffff) : t106)) : ((r6 != 0) ? (t106 & 0xffffff) : t106)));
                    *G<u32>(r4 + 0x2c) = ((r6 == 0) ? (t108 | t109) : t108);
                    r0 = ((r6 == 0) ? (t108 | t109) : t108);
                    r1 = t109;
                }
                t110 = *G<u8>(r5 + 0x53);
                r0 = t110;
                if (t110 != 0) {
                    *G<u8>(r4 + 6) = r8;
                    t112 = (u32)sub_28C364(r4 + 0x30, *G<u32>(r5 + 0x4c), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t112;
                    r3 = 0;
                    r14 = 0;
                }
                t113 = *G<u8>(r5 + 0x5f);
                r0 = t113;
                if (t113 != 0) {
                    *G<u8>(r4 + 7) = r8;
                    t114 = *G<u32>(r5 + 0x58);
                    t115 = *G<u32>(t114);
                    t116 = *G<u8>(t114 + 3);
                    t117 = ((r6 != 0) ? (((r6 != 0) ? (t115 & 0xffffff) : t115) | (t116 << 0x18)) : ((r6 != 0) ? (t115 & 0xffffff) : t115));
                    t118 = ((r6 == 0) ? (((r6 == 0) ? rev32(t117) : t117) & 0xffffff00) : ((r6 == 0) ? rev32(t117) : t117));
                    *G<u32>(r4 + 0x38) = ((r6 == 0) ? (t118 | t116) : t118);
                    t119 = *G<u32>(t114 + 4);
                    t120 = *G<u8>(t114 + 7);
                    t121 = ((r6 != 0) ? (((r6 != 0) ? (t119 & 0xffffff) : t119) | (t120 << 0x18)) : t120);
                    t122 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t119 & 0xffffff) : t119)) : ((r6 != 0) ? (t119 & 0xffffff) : t119)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t119 & 0xffffff) : t119)) : ((r6 != 0) ? (t119 & 0xffffff) : t119)));
                    *G<u32>(r4 + 0x3c) = ((r6 == 0) ? (t121 | t122) : t121);
                    r0 = ((r6 == 0) ? (t121 | t122) : t121);
                    r1 = t122;
                    r2 = t116;
                }
                t123 = *G<u8>(r5 + 0x6b);
                r0 = t123;
                if (t123 != 0) {
                    *G<u8>(r4 + 8) = r8;
                    t125 = (u32)sub_28C364(r4 + 0x40, *G<u32>(r5 + 0x64), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t125;
                    r3 = 0;
                    r14 = 0;
                }
                t126 = *G<u8>(r5 + 0x77);
                r0 = t126;
                if (t126 != 0) {
                    *G<u8>(r4 + 9) = r8;
                    t128 = (u32)sub_28C364(r4 + 0x48, *G<u32>(r5 + 0x70), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t128;
                    r3 = 0;
                    r14 = 0;
                }
                t129 = *G<u8>(r5 + 0x83);
                r0 = t129;
                if (t129 != 0) {
                    *G<u8>(r4 + 0xa) = r8;
                    t131 = (u32)sub_28C364(r4 + 0x50, *G<u32>(r5 + 0x7c), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t131;
                    r3 = 0;
                    r14 = 0;
                }
                t132 = *G<u8>(r5 + 0x8f);
                r0 = t132;
                if (t132 != 0) {
                    *G<u8>(r4 + 0xb) = r8;
                    t134 = (u32)sub_28C364(r4 + 0x58, *G<u32>(r5 + 0x88), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t134;
                    r3 = 0;
                    r14 = 0;
                }
                t135 = *G<u8>(r5 + 0x9b);
                r0 = t135;
                if (t135 != 0) {
                    *G<u8>(r4 + 0xc) = r8;
                    t137 = (u32)sub_28C364(r4 + 0x60, *G<u32>(r5 + 0x94), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t137;
                    r3 = 0;
                    r14 = 0;
                }
                t138 = *G<u8>(r5 + 0xa7);
                r0 = t138;
                if (t138 != 0) {
                    *G<u8>(r4 + 0xd) = r8;
                    t140 = (u32)sub_28C364(r4 + 0x68, *G<u32>(r5 + 0xa0), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t140;
                    r3 = 0;
                    r14 = 0;
                }
                t141 = *G<u8>(r5 + 0xb3);
                r0 = t141;
                if (t141 != 0) {
                    *G<u8>(r4 + 0xe) = r8;
                    t143 = (u32)sub_28C364(r4 + 0x70, *G<u32>(r5 + 0xac), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t143;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_38256c:
        return 1;
    }
L_382578:
    if (*G<u8>(r7 + 0x44) == 0) { *G<u8>(r7 + 0x44) = 0xffffffe0; }
    return 0;
}

// 0x383060: machine-generated draft
// not decompiled yet: sub_28C3AC, sub_31F33C, sub_3216CC, sub_322234
GFUNC(0x383060, u32, sub_383060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool fc_383110_eq{}, fc_383130_eq{}, fc_3831b4_eq{}, fc_3831b4_ne{}, fc_3831d0_eq{}, fc_3831d0_ne{};
    u32 fl_383094a{}, fl_383094b{}, fl_383178a{}, fl_383178b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0xa74);
    t2 = *G<u32>(r0 + 0xa78);
    t3 = (u32)(s32)*G<s8>(r0 + 0x69f);
    r4 = r0;
    r7 = r0 + 0x600;
    r5 = r0 + 0xa78;
    r12 = t2;
    r3 = t3;
    r0 = t1;
    if (t1 <= t2) goto L_38331c;
    if (r1 != 0) goto L_383340;
    t4 = *G<u32>(r4 + 0xa7c);
    t5 = *G<u32>(r4 + 0xa6c);
    t6 = *G<u8>(r4 + 0xa8c);
    t7 = *G<u8>(r4 + 0xa8d);
    t8 = *G<u32>(r4 + 0xa60);
    t9 = *G<u8>(r4 + 0xa8e);
    t10 = ((t7 == 0) ? 0 : ((t7 != 0) ? 0x40000000 : t5)) | ((t9 != 0) ? 0x20000000 : t9);
    fl_383094a = r3;
    fl_383094b = 0;
    fc_383110_eq = r3 == 0;
    r1 = (((t6 != 0) ? 0x80000000 : t6) | t5) | t10;
    r8 = r4 + 0xa00;
    r2 = t10;
    r9 = t4 + 8;
    r10 = ((t9 != 0) ? 0x20000000 : t9);
    r0 = t8 + (r12 << 4);
    r6 = r4 + 0xa6c;
    if (r3 != 0) {
        *G<u8>(r0) = r1;
        *G<u8>(r0 + 1) = r1 >> 8;
        *G<u8>(r0 + 2) = r1 >> 0x10;
        *G<u8>(r0 + 3) = r1 >> 0x18;
        fc_383130_eq = fl_383094a == fl_383094b;
        r2 = r1 >> 8;
        r10 = r1 >> 0x10;
        r11 = r1 >> 0x18;
    } else {
        *G<u8>(r0) = r1 >> 0x18;
        *G<u8>(r0 + 1) = r1 >> 0x10;
        *G<u8>(r0 + 2) = r1 >> 8;
        *G<u8>(r0 + 3) = r1;
        fc_383130_eq = fc_383110_eq;
        r11 = r1 >> 0x18;
        r2 = r1 >> 0x10;
        r10 = r1 >> 8;
        r14 = r0;
    }
    r1 = *G<u32>(r4 + 0x314);
    r2 = r0 + 4;
    if (!fc_383130_eq) {
        *G<u8>(r2) = r1;
        *G<u8>(r2 + 1) = r1 >> 8;
        *G<u8>(r2 + 2) = r1 >> 0x10;
        *G<u8>(r2 + 3) = r1 >> 0x18;
        r10 = r1 >> 8;
        r11 = r1 >> 0x10;
        r14 = r1 >> 0x18;
    } else {
        *G<u8>(r2) = r1 >> 0x18;
        *G<u8>(r2 + 1) = r1 >> 0x10;
        *G<u8>(r2 + 2) = r1 >> 8;
        *G<u8>(r2 + 3) = r1;
        r14 = r1 >> 0x18;
        r10 = r1 >> 0x10;
        r11 = r1 >> 8;
    }
    if (r12 != 0) { t12 = *G<u32>(r4 + 0x310); }
    t13 = ((r12 != 0) ? (((r12 != 0) ? t12 : r1) - r9) : ((r12 != 0) ? t12 : r1));
    fl_383178a = r3;
    fl_383178b = 0;
    fc_3831b4_eq = r3 == 0;
    fc_3831b4_ne = r3 != 0;
    r1 = ((r12 == 0) ? 0 : t13);
    r2 = r0 + 8;
    if (r3 != 0) {
        *G<u8>(r2) = r1;
        *G<u8>(r2 + 1) = r1 >> 8;
        *G<u8>(r2 + 2) = r1 >> 0x10;
        *G<u8>(r2 + 3) = r1 >> 0x18;
        fc_3831d0_eq = fl_383178a == fl_383178b;
        fc_3831d0_ne = fl_383178a != fl_383178b;
        r3 = r1 >> 8;
        r9 = r1 >> 0x10;
        r10 = r1 >> 0x18;
    } else {
        *G<u8>(r2) = r1 >> 0x18;
        *G<u8>(r2 + 1) = r1 >> 0x10;
        *G<u8>(r2 + 2) = r1 >> 8;
        *G<u8>(r2 + 3) = r1;
        fc_3831d0_eq = fc_3831b4_eq;
        fc_3831d0_ne = fc_3831b4_ne;
        r10 = r1 >> 0x18;
        r3 = r1 >> 0x10;
        r9 = r1 >> 8;
    }
    t14 = *G<u16>(r8 + 0x88);
    if (fc_3831d0_ne) { *G<u8>(r0 + 0xc) = t14; }
    if (fc_3831d0_ne) { *G<u8>(r0 + 0xd) = t14 >> 8; }
    if (fc_3831d0_eq) { *G<u8>(r0 + 0xc) = t14 >> 8; }
    if (fc_3831d0_eq) { *G<u8>(r0 + 0xd) = t14; }
    t15 = *G<u16>(r8 + 0x8a);
    if (fc_3831d0_ne) { *G<u8>(r0 + 0xe) = t15; }
    if (fc_3831d0_ne) { *G<u8>(r0 + 0xf) = t15 >> 8; }
    if (fc_3831d0_eq) { *G<u8>(r0 + 0xe) = t15 >> 8; }
    if (fc_3831d0_eq) { *G<u8>(r0 + 0xf) = t15; }
    t16 = *G<u8>(r8 + 0x90);
    r1 = r0 + 0xe;
    r2 = t15 >> 8;
    r3 = t14 >> 8;
    r0 = t16;
    if (!((t16 == 0) || (r12 == 0))) {
        t17 = *G<u32>(r4 + 0x820);
        t18 = *G<u32>(r4 + 0xa64);
        r1 = t17;
        r0 = t18 + (r12 + (r12 << 5));
        r2 = r12 + (r12 << 5);
        if (t17 == 0x21) goto L_383328;
        t19 = (u32)sub_31F33C(r0, 0x21);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_383238:
    *G<u32>(r5) = *G<u32>(r4 + 0xa78) + 1;
    t21 = (u32)sub_322234(r4 + 0xb10, 0xb4);
    *G<u32>(r4 + 0xa9c) = *G<u32>(r4 + 0xa78) + 1;
    t24 = *G<u32>(r5);
    t25 = *G<u32>(r4 + 0xa74);
    r0 = t25;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 >= t25) {
        *G<u32>(r4 + 0xa94) = r0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = r4 + 0xaa4;
        *G<u32>(fr + 4) = 0x4c02ce;
        *G<u32>(fr + 0xc) = 5;
        *G<u32>(fr + 0x10) = r4;
        t26 = *G<u32>(r4 + 0xa7c);
        t27 = (u32)(s32)*G<s8>(r7 + 0x9f);
        t28 = (u32)sub_28C3AC(t26 + 0x10, t26 + 8, t27, r4 + 0xad4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t29 = *G<u32>(r4 + 0xa80);
        r3 = 0;
        r2 = t27;
        r0 = t28;
        r1 = t29;
        r8 = r4 + 0xa94;
        r5 = r4 + 0xad4;
        r14 = 0;
        if (t29 < t28) goto L_383340;
        t30 = *G<u32>(r4 + 0xa6c);
        t31 = (u32)sub_322234(r6, 0x158);
        *G<u32>(r6) = t30;
        *G<u32>(r4 + 0xaa0) = 1;
        *G<u16>(r5 + 8) = 0xb000;
        *G<u8>(r5 + 0xa) = 7;
        *G<u32>(r5) = 4;
        *G<u32>(r5 + 4) = 0x4c02e4;
        *G<u16>(r4 + 0xae8) = 0xb000 | (u32)((s32)0xb000 >> 0xf);
        *G<u8>(r4 + 0xaea) = 4;
        *G<u32>(r4 + 0xae0) = 4;
        *G<u32>(r4 + 0xae4) = r8;
        r7 = t30;
        r1 = 4;
        r0 = r4 + 0xae0;
        r2 = 4;
        r3 = 0xb000 | (u32)((s32)0xb000 >> 0xf);
        r14 = 0;
    }
L_38331c:
    return 1;
L_383328:
    t34 = (u32)sub_3216CC(r0, *G<u32>(r4 + 0x824), 0x21, r3);
    t35 = xr.r1;
    r1 = t35;
    r2 = 0;
    r0 = t34;
    r3 = 0;
    r14 = 0;
    goto L_383238;
L_383340:
    if (*G<u8>(r4 + 0x324) == 0) { *G<u8>(r4 + 0x324) = 0xffffff81; }
    return 0;
}
