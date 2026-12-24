// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x322b8c: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4
GFUNC(0x322b8c, u32, sub_322B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_303BCC(r0);
    return sub_30A1B4(9, 1);
}

// 0x322ba4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_321AB0
GFUNC(0x322ba4, u32, sub_322BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cc824;
    t1 = (u32)sub_2EE220(r0 + 0x2c, 0, r2, r3, f0, f1);
    t2 = (u32)sub_30804C(t1 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x322bcc: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x322bcc, u32, sub_322BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(9);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 2) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 9;
        return sub_2E91F4(7, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x322c0c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x322c0c, u32, sub_322C0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x322c10: machine-generated draft
GFUNC(0x322c10, u32, sub_322C10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x322c14: machine-generated draft
// not decompiled yet: sub_19CBD4, sub_2DF0A4, sub_2DF1D8, sub_2EDB04, sub_2F29C4, sub_2F4BA4, sub_2F5220, sub_303F0C, sub_303F58, sub_303F78, sub_303FB4, sub_305CF4, sub_306494, sub_307DD0, sub_30804C, sub_30845C, sub_308C28, sub_308CEC, sub_30921C, sub_309330
GFUNC(0x322c14, u32, sub_322C14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t5{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_303FB4(0x10a, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t5 = (u32)sub_30921C(r0 + 0x1b8, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_309330(fr + 4);
    t9 = (u32)sub_307DD0(r0 + 0x1b8, t8);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_2EDB04(r0 + 0x1b8, 0x5b8c44, 1, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_2F4BA4(r0 + 0x1b8);
    t12 = (u32)sub_30921C(r0 + 0x1d0, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_309330(fr + 4);
    t16 = (u32)sub_307DD0(r0 + 0x1d0, t15);
    t17 = (u32)sub_308C28(r0 + 0x1d0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_308CEC(r0 + 0x1d0, 1);
    t20 = (u32)sub_19CBD4(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t22 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t23 = (u32)sub_303F58(2, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2DF1D8();
    if (t24 != 0) { t25 = (u32)sub_305CF4(); }
    t26 = (u32)sub_2DF1D8();
    if (t26 != 0) { t27 = (u32)sub_2DF1D8(); }
    t28 = (u32)sub_2F29C4(((t26 != 0) ? t27 : ((t26 == 0) ? 0xa8654391 : t26)), 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_303F0C();
    t30 = (u32)sub_305CF4();
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.5f;
    r6 = 0xa8654391;
    r5 = ((t30 == 0) ? 0x13befa50 : r5);
    r0 = t30;
    if (t30 != 0) {
        t31 = (u32)sub_305CF4();
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t31;
    }
    t32 = (u32)sub_2DF1D8();
    if (t32 != 0) { t33 = (u32)sub_2DF1D8(); }
    *G<u32>(fr + 0) = 0x5b8c38;
    t34 = (u32)sub_2DF0A4(0, ((t32 != 0) ? t33 : ((t32 == 0) ? r6 : t32)), r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t35 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t35;
}

// 0x322dbc: machine-generated draft
// not decompiled yet: sub_2E7CEC, sub_2F295C, sub_305B98, sub_307FB0, sub_308030, sub_308C28, sub_308CEC, sub_31F1A0

// 0x322f40: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0, sub_322B24

// 0x322f94: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x322f94, u32, sub_322F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r0, 0, 0, r3);
        t3 = xr.r1;
        *G<u32>(r4 + 0xc) = r5;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_321AB0(*G<u32>(r4 + 4), 0, 0, r3);
    *G<u8>(r4 + 8) = r5;
    return t5;
}

// 0x322fc4: machine-generated draft
// not decompiled yet: sub_2FF2B0, sub_316FD4, sub_31C0B4, sub_31E20C, sub_31E3F0, sub_31F33C, sub_31F940, sub_3204C0, sub_320A1C, sub_320A2C, sub_320DD4, sub_3227A0, sub_38B8D0, sub_38B9AC, sub_38BA48
GFUNC(0x322fc4, u32, sub_322FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_3231d4{}, cnd_3231e0{}, cnd_323204{};
    const Frame fr(1096);   // 1096 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4a13b4));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
    t10 = *G<u32>(fr + 0);
    if (t5 != t10) { *G<u32>(r0 + 0x10) = r1; }
    r4 = r0;
    r5 = r1;
    r6 = 0x5408e8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t5;
    r0 = t10;
    r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
    if (t5 == t10) goto L_323038;
L_32301c:
    t12 = (u32)sub_320DD4(*G<u32>(r6));
    t13 = *G<u32>(r4 + 0x10);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) goto L_32301c;
L_323030:
    return r0;
L_323038:
    t14 = (u32)sub_38B8D0(fr + 0x18);
    t15 = *G<u8>(r5 + 0x10);
    r6 = fr + 0x18;
    r0 = ((t15 == 1) ? 2 : t15);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 1) {
        r0 = ((r0 == 2) ? 1 : ((r0 != 2) ? 0 : r0));
    }
    *G<u32>(fr + 0x2c) = 1;
    *G<u32>(fr + 0x18) = r0;
    *G<u32>(fr + 0x1c) = 1;
    t16 = *G<u32>(r5);
    *G<u8>(fr + 0x134) = 1;
    *G<u16>(fr + 0x38) = t16;
    *G<u8>(fr + 0x12a) = 1;
    *G<u8>(fr + 0x12b) = 0;
    *G<u32>(fr + 0x30) = 0x12;
    t17 = *G<u32>(r5 + 0xc);
    r8 = 1;
    r1 = 0x12;
    r7 = 0;
    r0 = t17;
    r9 = 0x540d60;
    if (t17 != 0) {
        *G<u32>(r9 + 4) = r0;
        *G<u32>(fr + 0x30) = 0x32;
        r1 = 0x32;
    }
    t18 = *G<u32>(r5 + 4);
    r0 = t18;
    if (t18 != 0) {
        t19 = (u32)sub_316FD4(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t21 = (u32)sub_2FF2B0(r6 + 0x90, *G<u32>(r5 + 4), t19 << 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_38B9AC(r6, 0, 0);
    t24 = (u32)sub_31F940(*G<u32>(r9 + 8) + t22, 0, 0, 0);
    *G<u32>(r4 + 0xc) = t24;
    t25 = *G<u32>(r9 + 8);
    t26 = (u32)sub_3227A0(t24, t25);
    t27 = xr.r1;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0x10) = 0x16705c;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 0) = *G<u32>(r5 + 8);
    t29 = (u32)sub_38BA48(fr + 0x14, r6, ((t27 != 0) ? (t24 + ((t27 != 0) ? (t25 - t27) : t26)) : t24), t22, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t30 = (u32)sub_320A2C();
    if (t30 == 0) { t31 = (u32)sub_320A1C(); }
    t32 = (u32)sub_31E3F0(0x3fff);
    t33 = (u32)sub_31E20C(0x3fff, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = *G<u32>(fr + 0x150);
    if (t34 != 2) { *G<u8>(r4 + 8) = r7; }
    r2 = 0;
    r1 = 0;
    r11 = r6;
    r0 = t34;
    r3 = 0;
    r14 = 0;
    r10 = t22;
    r9 = 0x3fff;
    r6 = ((t27 != 0) ? (t24 + ((t27 != 0) ? (t25 - t27) : t26)) : t24);
    if (t34 != 2) goto L_323030;
    t35 = *G<u32>(r5);
    t36 = *G<u32>(fr + 0x15c);
    t37 = (u32)sub_31F940((t35 << 1) + 2, 0, 0, r3);
    *G<u32>(r4 + 4) = t37;
    t38 = (u32)sub_31F33C(t37, (t35 << 1) + 2);
    r5 = t35;
    r0 = t38;
    r6 = r6 + t36;
    r7 = t35 << 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 > 0) {
    L_3231b4:
        t39 = *G<u16>(r6 + (r1 << 1));
        t40 = (((t39 - 0xff10) <= 9) ? (u32)(u16)(((t39 - 0xff10) <= 9) ? (t39 + 0x120) : t39) : (((t39 - 0xff10) <= 9) ? (t39 + 0x120) : t39));
        r0 = t40;
        r2 = t39 - 0xff10;
        if ((t39 - 0xff10) > 9) {
            cnd_3231d4 = r0 == 0xd7;
            r0 = ((r0 == 0xd7) ? 0x78 : r0);
            if (!(cnd_3231d4)) {
                cnd_3231e0 = (r0 - 0xff00) == 0xb;
                r2 = r0 - 0xff0b;
                r0 = (((r0 - 0xff00) == 0xb) ? 0x2b : r0);
                if (!(cnd_3231e0)) {
                    r0 = ((r2 == 2) ? 0x2d : r0);
                    if (r2 != 2) {
                        r0 = ((r2 == 3) ? 0x2e : r0);
                    }
                }
            }
        }
        t41 = *G<u32>(r4 + 4);
        *G<u16>(t41 + (r1 << 1)) = r0;
        cnd_323204 = (r1 + 1) < r5;
        r2 = t41 + (r1 << 1);
        r1 = r1 + 1;
        if (cnd_323204) goto L_3231b4;
    }
    *G<u8>(r4 + 8) = r8;
    return r0;
}

// 0x323030: machine-generated draft
GFUNC(0x323030, u32, sub_323030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x323240: machine-generated draft
GFUNC(0x323240, u32, sub_323240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 == 0) return r0;
    r1 = t1;
    t4 = vcallx(r0, 2, r1, *G<u32>(*G<u32>(r0) + 8), r3, f0, f1);
    *G<u32>(r0 + 0x10) = 0;
    return 0;
}

// 0x323270: machine-generated draft
GFUNC(0x323270, u32, sub_323270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(0x540d60) = r0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0) = 0x4cc8b0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x3232a8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3232a8, u32, sub_3232A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c9ce8;
    *G<u32>(0x540d60) = 0;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x3232c8: machine-generated draft
// not decompiled yet: sub_171F04, sub_177460, sub_1A6068, sub_2AAE28, sub_2C6F90, sub_2D2814, sub_2D8FB8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_30A05C, sub_3175E4, sub_317FC8, sub_31F1A0, sub_320C24
GFUNC(0x3232c8, u32, sub_3232C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t100{}, t102{}, t103{}, t105{}, t107{}, t109{}, t110{}, t112{}, t114{}, t116{}, t117{}, t119{}, t120{}, t121{}, t123{}, t124{}, t126{}, t127{}, t128{}, t13{}, t130{}, t134{}, t136{}, t138{}, t143{}, t145{}, t147{}, t15{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t16{}, t160{}, t161{}, t162{}, t163{}, t169{}, t170{}, t172{}, t173{}, t175{}, t176{}, t178{}, t180{}, t182{}, t183{}, t185{}, t186{}, t187{}, t189{}, t19{}, t190{}, t191{}, t192{}, t194{}, t199{}, t2{}, t200{}, t201{}, t202{}, t205{}, t207{}, t209{}, t210{}, t214{}, t220{}, t221{}, t223{}, t224{}, t228{}, t23{}, t232{}, t233{}, t234{}, t235{}, t236{}, t24{}, t240{}, t246{}, t247{}, t249{}, t250{}, t254{}, t255{}, t258{}, t259{}, t26{}, t260{}, t261{}, t262{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t37{}, t38{}, t4{}, t41{}, t43{}, t45{}, t49{}, t5{}, t53{}, t55{}, t59{}, t6{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t75{}, t76{}, t77{}, t79{}, t80{}, t81{}, t82{}, t85{}, t86{}, t87{}, t88{}, t9{}, t94{}, t95{}, t97{}, t99{};
    float t106{}, t12{}, t132{}, t133{}, t135{}, t140{}, t141{}, t144{}, t149{}, t150{}, t165{}, t166{}, t167{}, t168{}, t17{}, t179{}, t196{}, t197{}, t203{}, t204{}, t206{}, t213{}, t22{}, t225{}, t226{}, t230{}, t231{}, t25{}, t251{}, t252{}, t256{}, t257{}, t39{}, t40{}, t42{}, t48{}, t52{}, t57{}, t58{}, t60{}, t62{}, t63{}, t70{}, t72{}, t90{}, t91{}, t92{}, t93{};
    bool cnd_323974{}, cnd_323b78{}, cnd_323d3c{}, cnd_323e38{};
    const Frame fr(224);   // 224 bytes of locals
    *G<u32>(fr + 0x2c) = 0xb206d800;
    *G<u32>(fr + 0x30) = 0x323694;
    *G<u32>(fr + 0x34) = 0x6000;
    *G<u16>(fr + 0x38) = 0;
    *G<u8>(fr + 0x3a) = 1;
    *G<u8>(fr + 0x3c) = 0;
    *G<u8>(fr + 0x3b) = 6;
    *G<u8>(fr + 0x3d) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0x2c, 0, 1);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r6 = 0x323694;
    r8 = 0x6000;
    r5 = 0;
    r3 = 0;
    r1 = t2;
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
    *G<u32>(r4 + 0x364) = 0;
    t6 = *G<u32>(r4 + 0x35c);
    t7 = *G<u32>(0x51b924);
    *G<u32>(fr + 0x70) = 0x4c7618;
    *G<u32>(fr + 0x78) = t6;
    *G<u32>(fr + 0x7c) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t6 + 4), t7, 0, 0, f0, f1, 0, 0, f2, f3);
    t12 = xr.s3;
    *G<u32>(fr + 0x7c) = t9;
    t13 = (u32)sub_2E9750(fr + 0x14, fr + 0x70);
    t15 = *G<u32>(r4 + 0x35c);
    t16 = *G<u32>(0x51b920);
    t17 = *G<float>(fr + 0x18);
    *G<u32>(fr + 0x88) = 0x4c7618;
    *G<u32>(fr + 0x90) = t15;
    *G<u32>(fr + 0x94) = 0;
    t19 = (u32)sub_2E9824(*G<u32>(t15 + 4), t16, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t12);
    t22 = xr.s3;
    *G<u32>(fr + 0x94) = t19;
    t23 = (u32)sub_2E9750(fr + 0x20, fr + 0x88);
    t24 = xr.r1;
    t25 = *G<float>(fr + 0x24);
    r10 = 0x51b920;
    r6 = 0;
    r9 = 0x4c7618;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r5 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t17 - t25;
    f1 = 1.0f;
    f3 = t22;
    f16 = t17;
    r8 = r4 + 0x300;
    f18 = (t17 - t25) - 1.0f;
L_3233d4:
    t26 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t26 == 0) ? t26 : r6);
    if (t26 != 0) {
        t28 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t28;
        r6 = t28;
        if (t28 != 0) {
            t29 = *G<u32>(r4 + 0x224);
            if (t29 == 0) { *G<u32>(r0) = ((t29 == 0) ? 0 : r1); }
            r2 = t29;
            r1 = ((t29 == 0) ? 0 : r1);
            if (t29 != 0) {
                if (r2 == r0) goto L_323450;
                t30 = *G<u32>(r2);
                r1 = t30;
                if (t30 != 0) {
                L_323420:
                    if (r1 == r0) goto L_323450;
                    t31 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t31;
                    if (t31 != 0) goto L_323420;
                }
                *G<u32>(r0) = 0;
                if (r2 != 0) { *G<u32>(r2) = r6; }
                r1 = 0;
                if (r2 != 0) goto L_323450;
            }
            *G<u32>(r4 + 0x224) = r6;
        }
    }
L_323450:
    if (*G<u32>(r4 + 0x364) == 0) { *G<u32>(r4 + 0x364) = r6; }
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 2;
    t34 = *G<u32>(r4 + 0x35c);
    t35 = *G<u32>(r10 + (r5 << 2));
    *G<u32>(r6 + 0x20) = t34;
    t37 = (u32)sub_2E9824(*G<u32>(t34 + 4), t35, 0, 0, f0, f1, 0, 0, f2, f3);
    t38 = xr.r1;
    t39 = xr.s2;
    t40 = xr.s3;
    *G<u32>(r6 + 0x24) = t37;
    t41 = *G<u32>(r6 + 4);
    *G<u32>(r6 + 4) = (t41 | 2) | 1;
    r0 = (t41 | 2) | 1;
    r7 = r6;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t39;
    f3 = t40;
    if ((s32)r5 < (s32)1) goto L_3235c4;
    t42 = *G<float>(r4 + 0x35c);
    t43 = *G<u32>((r10 + (r5 << 2)) - 4);
    *G<u32>(fr + 0x40) = r9;
    *G<float>(fr + 0x48) = t42;
    *G<u32>(fr + 0x4c) = 0;
    t45 = (u32)sub_2E9824(*G<u32>(f2u(t42) + 4), t43, 0, 0, t42, f1, 0, 0, f2, f3);
    t48 = xr.s3;
    *G<u32>(fr + 0x4c) = t45;
    t49 = (u32)sub_2E9750(fr + 0x98, fr + 0x40);
    *G<float>(fr + 0x9c) = *G<float>(fr + 0x9c) + f18;
    t52 = *G<float>(r4 + 0x35c);
    t53 = *G<u32>(r10 + (r5 << 2));
    *G<u32>(fr + 0x40) = r9;
    *G<float>(fr + 0x48) = t52;
    *G<u32>(fr + 0x4c) = 0;
    t55 = (u32)sub_2E9824(*G<u32>(f2u(t52) + 4), t53, 0, 0, t52, 0.0f, 0, 0, 0.0f, t48);
    t57 = xr.s2;
    t58 = xr.s3;
    *G<u32>(fr + 0x4c) = t55;
    t59 = *G<u32>(fr + 0x48);
    t60 = *G<float>(fr + 0xa0);
    t62 = *G<float>(fr + 0x98);
    t63 = *G<float>(fr + 0x9c);
    t64 = (u32)sub_3175E4(0, 0);
    t65 = *G<u32>(t59 + 4);
    *G<u32>(fr + 0x6c) = (u32)((s32)t64 >> 0x10);
    t66 = *G<u8>(t65 + 0x1ce);
    *G<u32>(fr + 0xa4) = (u32)((s32)(u32)(s32)(s16)t64 >> 1);
    r0 = (u32)((s32)t64 >> 0x10);
    r1 = t66;
    r11 = t59;
    r7 = t55;
    r2 = (u32)((s32)(u32)((s32)t64 >> 0x10) >> 1);
    r3 = 0;
    r14 = 0;
    f2 = t57;
    f3 = t58;
    f19 = t60;
    f16 = t62;
    f17 = t63;
    if (t66 == 0) goto L_323734;
    t68 = (u32)sub_3175E4(0, 1);
    t69 = *G<u32>(fr + 0x6c);
    t70 = *G<float>(fr + 0xa4);
    t71 = *G<u32>(r11 + 4);
    t72 = *G<float>(t71 + 0xdc);
    r2 = t69;
    r1 = t69 + (u32)((s32)(u32)((s32)t68 >> 0x10) >> 1);
    r0 = t71;
    r14 = 0;
    f1 = (-f17 + (float)(s32)(t69 + (u32)((s32)(u32)((s32)t68 >> 0x10) >> 1))) + t72;
    f2 = (float)(s32)(t69 + (u32)((s32)(u32)((s32)t68 >> 0x10) >> 1));
    f0 = f16 - (float)(s32)f2u(t70);
    f3 = t72;
L_323598:
    *G<float>(r7 + 0x30) = f19;
    *G<float>(r7 + 0x28) = f0;
    *G<float>(r7 + 0x2c) = f1;
    *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
    t75 = *G<u32>(*G<u32>(fr + 0x48) + 4);
    t76 = *G<u8>(t75 + 0x1cf);
    *G<u8>(t75 + 0x1cf) = t76 | 4;
    r0 = t75;
    r1 = t76 | 4;
L_3235c4:
    *G<u32>(fr + 0) = 1;
    t77 = *G<u32>(r4 + 0x35c);
    t79 = (u32)sub_2D9914(t77, *G<u32>(0x51b948 + (r5 << 2)), 0x3236a0, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t80 = *G<u8>(r8 + 0x6d);
    r1 = 0;
    r0 = t80;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t79;
    if (t80 == 0) goto L_3239c4;
    if (r5 == 0) goto L_323754;
    if (r5 == 9) goto L_3237c4;
    *G<u32>(r6 + 0x78) = r5 - 1;
    *G<u32>(r6 + 8) = 0x323f1c;
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x64) = 0;
    t81 = (u32)sub_317FC8(r7 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t82 = *G<u32>(r7 + 0x14);
    t85 = vcallx(t82, 4, *G<u32>(*G<u32>(t82) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t93 = xr.s3;
    t92 = xr.s2;
    t91 = xr.s1;
    t90 = xr.s0;
    t86 = *G<u32>(fr + 8);
    t87 = *G<u32>(fr + 0x4c);
    t88 = *G<u32>(fr + 0x64);
    *G<u32>(fr + 0) = t86;
    *G<u32>(fr + 4) = t87;
    *G<u32>(fr + 8) = t88;
    t94 = (u32)sub_2D97B8(r7 + 0x18, *G<u32>(r7 + 0x14), 0x299f, r5, t90, t91, *G<u32>(fr + 0), *G<u32>(fr + 4), t92, t93, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t95 = *G<u8>(r7 + 0x11c);
    r0 = t95;
    r11 = r5 - 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t95 != 0) {
        t97 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r7);
        *G<u8>(r7 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = 0x530640;
    r1 = r11 & 0xff;
    goto L_3236c4;
L_3236c4:
    t99 = (u32)sub_2AAE28(0, r1);
    r0 = t99;
    r1 = 0;
    r14 = 0;
    if (t99 == 0) goto L_323920;
    t100 = *G<u32>(r4 + 0x368);
    t102 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t100, 0, 0, f0, f1, 0, 0, f2, f3);
    t103 = (u32)sub_171F04(t102, r11 & 0xff);
    r6 = 0x530640;
    r1 = 0;
    r0 = t103;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t103 == 0) goto L_3238e4;
    t105 = (u32)sub_1A6068(0, r11 & 0xff, 0, 0);
    r0 = t105;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t105 == 0) goto L_3238a8;
    goto L_323974;
L_323734:
    t106 = *G<float>(fr + 0xa4);
    f2 = (float)(s32)r2;
    f0 = f16 - (float)(s32)f2u(t106);
    f1 = -f17 + (float)(s32)r2;
    goto L_323598;
L_323754:
    *G<u32>(r6 + 0x78) = 0xa;
    *G<u32>(r6 + 0x70) = 0x34;
    *G<u32>(r6 + 8) = 0x324030;
    *G<u32>(r6 + 0xc) = r4;
    t107 = (u32)sub_317FC8(r7 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t109 = (u32)sub_2D97B8(r7 + 0x18, *G<u32>(r7 + 0x14), 0x299e, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t110 = *G<u8>(r7 + 0x11c);
    r1 = 0;
    r0 = t110;
    r6 = 0;
    r11 = 0x299e;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t110 == 0) goto L_323974;
    t112 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r7);
    *G<u8>(r7 + 0x11c) = r6;
    r0 = t112;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_323974;
L_3237c4:
    *G<u32>(r6 + 0x78) = 0xa;
    *G<u32>(r6 + 8) = 0x324024;
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r6 + 0x6c) = *G<u32>(0x5409ec);
    t114 = (u32)sub_317FC8(r7 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t116 = (u32)sub_2D97B8(r7 + 0x18, *G<u32>(r7 + 0x14), 0x2986, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t117 = *G<u8>(r7 + 0x11c);
    r0 = t117;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0;
    if (t117 != 0) {
        t119 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r7);
        *G<u8>(r7 + 0x11c) = r11;
        r0 = t119;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t120 = *G<u8>(r6 + 0x28);
    t121 = *G<u32>(r4 + 0x364);
    r2 = t120;
    r0 = t121;
    r3 = 0x80;
    r1 = r6 + 0x28;
    if (t120 < 8) {
        if (r0 != 0) {
            *G<u32>((r1 + (r2 << 3)) + 4) = r3;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r0;
            t123 = *G<u8>(r1);
            *G<u8>(r1) = t123 + 1;
            r2 = t123 + 1;
        }
    }
    if (r0 == 0) goto L_323b6c;
    t124 = *G<u8>(r0 + 0x28);
    r3 = t124;
    r0 = r0 + 0x28;
    r1 = 0x40;
    if (t124 >= 8) goto L_323b6c;
L_323884:
    *G<u32>((r0 + (r3 << 3)) + 4) = r1;
    *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r6;
    t126 = *G<u8>(r0);
    *G<u8>(r0) = t126 + 1;
    r3 = r0 + (r3 << 3);
    r1 = t126 + 1;
    goto L_323b6c;
L_3238a8:
    t127 = *G<u32>(r4 + 0x35c);
    t128 = *G<u32>(0x51b970 + (r5 << 2));
    *G<u32>(fr + 0x98) = r9;
    *G<u32>(fr + 0xa0) = t127;
    *G<u32>(fr + 0xa4) = 0;
    t130 = (u32)sub_2E9824(*G<u32>(t127 + 4), t128, 0, 0, f0, f1, 0, 0, f2, f3);
    t132 = xr.s2;
    t133 = xr.s3;
    *G<u32>(fr + 0xa4) = t130;
    r1 = 1;
    r0 = fr + 0x98;
    r3 = 0;
    r2 = 0;
    r6 = fr + 0x98;
    r14 = 0;
    f2 = t132;
    f3 = t133;
L_3238dc:
    t134 = (u32)sub_177460(r0, r1, r2, r3, f0);
    r0 = t134;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_323974;
L_3238e4:
    t135 = *G<float>(r4 + 0x35c);
    t136 = *G<u32>(0x51b970 + (r5 << 2));
    *G<u32>(fr + 0x98) = r9;
    *G<float>(fr + 0xa0) = t135;
    *G<u32>(fr + 0xa4) = 0;
    t138 = (u32)sub_2E9824(*G<u32>(f2u(t135) + 4), t136, 0, 0, t135, f1, 0, 0, f2, f3);
    t140 = xr.s2;
    t141 = xr.s3;
    *G<u32>(fr + 0xa4) = t138;
    r0 = fr + 0x98;
    r6 = fr + 0x98;
    r1 = 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t140;
    f3 = t141;
    goto L_3238dc;
L_323920:
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 8;
    t143 = (u32)sub_2D8FB8(r7, 0x80, 0, r3, f0, f1);
    t144 = *G<float>(r4 + 0x35c);
    t145 = *G<u32>(0x51b970 + (r5 << 2));
    *G<u32>(fr + 0x98) = r9;
    *G<float>(fr + 0xa0) = t144;
    *G<u32>(fr + 0xa4) = 0;
    t147 = (u32)sub_2E9824(*G<u32>(f2u(t144) + 4), t145, 0, 0, t144, 0.0f, 0, 0, 0.0f, 0.0f);
    t149 = xr.s2;
    t150 = xr.s3;
    *G<u32>(fr + 0xa4) = t147;
    r0 = fr + 0x98;
    r1 = 0x80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t149;
    f3 = t150;
    r6 = fr + 0x98;
L_323970:
    t151 = (u32)sub_2D8FB8(r0, r1, 0, r3, f0, f1);
    r0 = t151;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_323974:
    t152 = (u32)sub_2D9480(r7, 1);
    *G<u8>(r7 + 0x44) = 3;
    t153 = (u32)sub_2D95BC(r7, 0x13);
    t154 = *G<u8>(r8 + 0x6d);
    cnd_323974 = (s32)((t154 == 0) ? 9 : ((t154 != 0) ? 0xa : t154)) > (s32)(r5 + 1);
    r1 = 0;
    r0 = ((t154 == 0) ? 9 : ((t154 != 0) ? 0xa : t154));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_323974) goto L_3233d4;
    t155 = *G<u8>(r8 + 0x6d);
    r0 = t155;
    r5 = ((t155 == 0) ? 9 : r5);
    if (t155 != 0) goto L_323bb0;
    goto L_323b78;
L_3239c4:
    if (r5 != 8) {
        *G<u32>(r6 + 0x78) = r5;
        *G<u32>(r6 + 8) = 0x323f1c;
        *G<u32>(r6 + 0xc) = r4;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0x64) = 0;
        *G<u32>(fr + 0x68) = r5 + 1;
        t156 = (u32)sub_317FC8(r7 + 0x18, 0, 0, r5 + 1, f0, f1, 0, 0, f2, f3);
        t157 = *G<u32>(r7 + 0x14);
        t160 = vcallx(t157, 4, *G<u32>(*G<u32>(t157) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t168 = xr.s3;
        t167 = xr.s2;
        t166 = xr.s1;
        t165 = xr.s0;
        t161 = *G<u32>(fr + 0x64);
        t162 = *G<u32>(fr + 8);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 8) = t161;
        *G<u32>(fr + 4) = t162;
        t163 = *G<u32>(r7 + 0x14);
        t169 = (u32)sub_2D97B8(r7 + 0x18, t163, 0x29a0, *G<u32>(fr + 0x68), t165, t166, *G<u32>(fr + 0), *G<u32>(fr + 4), t167, t168, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t170 = *G<u8>(r7 + 0x11c);
        r0 = t170;
        r2 = 0;
        r11 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t170 != 0) {
            t172 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r7);
            *G<u8>(r7 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t173 = *G<u32>(r4 + 0x368);
        t175 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t173, 0, 0, f0, f1, 0, 0, f2, f3);
        t176 = (u32)sub_2D2814(t175, 0);
        *G<u32>(r6 + 0x70) = ((t176 == 0) ? 0x35 : ((t176 != 0) ? 0x34 : t176));
        t178 = (u32)sub_2AAE28(0, r5 & 0xff);
        r11 = 0x530640;
        r1 = 0x80;
        r0 = ((t178 == 0) ? r7 : t178);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t178 != 0) goto L_323974;
        goto L_323970;
    }
    *G<u32>(r6 + 0x78) = 9;
    *G<u32>(r6 + 8) = 0x324024;
    *G<u32>(r6 + 0xc) = r4;
    t179 = *G<float>(0x5409ec);
    *G<float>(r6 + 0x6c) = t179;
    t180 = (u32)sub_317FC8(r7 + 0x18, 0, 0, r3, t179, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t182 = (u32)sub_2D97B8(r7 + 0x18, *G<u32>(r7 + 0x14), 0x2986, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t183 = *G<u8>(r7 + 0x11c);
    r0 = t183;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0;
    if (t183 != 0) {
        t185 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r7);
        *G<u8>(r7 + 0x11c) = r11;
        r0 = t185;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t186 = *G<u8>(r6 + 0x28);
    t187 = *G<u32>(r4 + 0x364);
    r2 = t186;
    r0 = t187;
    r3 = 0x80;
    r1 = r6 + 0x28;
    if (t186 < 8) {
        if (r0 != 0) {
            *G<u32>((r1 + (r2 << 3)) + 4) = r3;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r0;
            t189 = *G<u8>(r1);
            *G<u8>(r1) = t189 + 1;
            r2 = t189 + 1;
        }
    }
    if (r0 != 0) {
        t190 = *G<u8>(r0 + 0x28);
        r3 = t190;
        r0 = r0 + 0x28;
        r1 = 0x40;
        if (t190 < 8) goto L_323884;
    }
L_323b6c:
    *G<u32>(r6 + 0x70) = 0x36;
    r0 = 0x36;
    goto L_323974;
L_323b78:
    t191 = *G<u32>(r4 + 0x35c);
    t192 = *G<u32>(r10 + (r5 << 2));
    t194 = (u32)sub_2E9824(*G<u32>(t191 + 4), t192, 0, 0, f0, f1, 0, 0, f2, f3);
    t196 = xr.s2;
    t197 = xr.s3;
    *G<u8>(t194 + 0xb7) = *G<u8>(t194 + 0xb7) & 0xfe;
    t199 = *G<u32>(t191 + 4);
    t200 = *G<u8>(t199 + 0x1cf);
    *G<u8>(t199 + 0x1cf) = t200 | 4;
    cnd_323b78 = (r5 + 1) < 0xa;
    r6 = t191;
    r1 = t199;
    r0 = t200 | 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t196;
    f3 = t197;
    r5 = r5 + 1;
    if (cnd_323b78) goto L_323b78;
L_323bb0:
    *G<u32>(fr + 0x2c) = 0x21b08c00;
    *G<u32>(fr + 0x30) = 0x323eec;
    *G<u32>(fr + 0x34) = 0;
    *G<u16>(fr + 0x38) = 0;
    *G<u8>(fr + 0x3a) = 1;
    *G<u8>(fr + 0x3c) = 0;
    *G<u8>(fr + 0x3d) = 1;
    *G<u8>(fr + 0x3b) = 6;
    t201 = (u32)sub_2E88E0(r4, fr + 0x2c, 0, r3);
    *G<u32>(r4 + 0x360) = t201;
    t202 = (u32)sub_2C6F90(fr + 0x50, r4, 0);
    t203 = *G<float>(fr + 0x50);
    *G<float>(fr + 0x50) = t203 - 39.0f;
    t204 = *G<float>(fr + 0x54);
    t205 = (u32)(s32)*G<s8>(r8 + 0x6d);
    r6 = 0x21b08c00;
    r1 = ftos(f18);
    r5 = 0;
    r7 = 0x323eec;
    r11 = 0;
    r0 = ftos(t204);
    r2 = (ftos(f18) * ((t205 == 0) ? 9 : 0xa)) + ftos(t204);
    r3 = t205;
    r14 = 0;
    f0 = u2f(ftos(t204));
    f1 = t203;
    f2 = 39.0f;
    f16 = t203 - 39.0f;
    if ((s32)((ftos(f18) * ((t205 == 0) ? 9 : 0xa)) + ftos(t204)) > (s32)0x1c4) {
        r0 = 0x1c4 - (((r3 == 0) ? 9 : ((r3 != 0) ? 0xa : r0)) * r1);
    }
    t206 = *G<float>(fr + 0x58);
    t207 = (u32)sub_320C24(0x178, 0, 0, r3);
    *G<u32>(fr + 8) = 0x49a0bc;
    r1 = ((t207 == 0) ? 0 : 0x49a0bc);
    f18 = t206;
    f17 = (float)(s32)r0;
    f16 = (((s32)f2u(f16) > (s32)0x435c0000) ? (f16 - (((s32)f2u(f16) > (s32)0x435c0000) ? 100.0f : u2f(r0))) : f16);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x4c92d8;
    f19 = 0.20000000298023224f;
    r0 = t207;
    if (t207 != 0) {
        t209 = *G<u32>(fr + 0x50);
        t210 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = t209;
        *G<u32>(fr + 0x24) = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x58);
        *G<float>(fr + 0x14) = f16;
        *G<float>(fr + 0x18) = f17;
        *G<float>(fr + 0x1c) = f18;
        *G<float>(r0 + 4) = f19;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x14) = 0;
        *G<u32>(r0 + 0x10) = r11;
        t213 = *G<float>(fr + 8);
        *G<float>(r0) = t213;
        t214 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10);
        *G<u32>(t214 + 0x118) = r9;
        *G<u32>(t214 + 0x120) = 0;
        *G<u32>(t214 + 0x124) = 0;
        *G<u32>(t214 + 0x128) = *G<u32>(fr + 0x20);
        *G<u32>(t214 + 0x12c) = *G<u32>(fr + 0x24);
        *G<u32>(t214 + 0x130) = *G<u32>(fr + 0x28);
        *G<u32>(t214 + 0x134) = *G<u32>(fr + 0x14);
        *G<u32>(t214 + 0x138) = *G<u32>(fr + 0x18);
        t220 = *G<u32>(fr + 0x1c);
        *G<u32>(t214 + 0x13c) = t220;
        *G<u8>(t214 + 0x140) = 1;
        r1 = t220;
        r8 = t210;
        r2 = 0x10;
        r6 = 0;
        r5 = 0;
        r3 = 0xa;
        f0 = t213;
        r0 = t214 + 0x118;
        r14 = 0;
        r7 = t214 - 0x34;
    L_323d3c:
        t221 = *G<u32>(r10 + (r5 << 2));
        *G<u32>((r7 + (r5 << 4)) + 0x3c) = r8;
        t223 = (u32)sub_2E9824(*G<u32>(r8 + 4), t221, 0, 0, f0, f1, 0, 0, f2, f3);
        t224 = xr.r1;
        t225 = xr.s2;
        t226 = xr.s3;
        *G<u32>((r7 + (r5 << 4)) + 0x40) = t223;
        cnd_323d3c = (r5 + 1) < 0xa;
        r0 = t223;
        r1 = t224;
        r6 = (r7 + (r5 << 4)) + 0x34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t225;
        f3 = t226;
        r5 = r5 + 1;
        if (cnd_323d3c) goto L_323d3c;
        *G<u32>(r7 + 0x154) = r8;
        t228 = (u32)sub_2E9824(*G<u32>(r8 + 4), 0x49a0a8, 0, 0, f0, f1, 0, 0, f2, f3);
        t230 = xr.s2;
        t231 = xr.s3;
        *G<u32>(r7 + 0x158) = t228;
        r1 = r7;
        r0 = t228;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t230;
        f3 = t231;
    }
    t232 = (u32)sub_2E8678(r4, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t233 = (u32)sub_320C24(0x178, 0, 0, 0);
    t234 = xr.r1;
    r2 = 0;
    r0 = t233;
    r1 = t234;
    r3 = 0;
    r14 = 0;
    r7 = ((t233 == 0) ? 0 : r7);
    if (t233 != 0) {
        t235 = *G<u32>(fr + 0x50);
        t236 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x20) = t235;
        *G<u32>(fr + 0x24) = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x58);
        *G<float>(fr + 0x14) = f16;
        *G<float>(fr + 0x18) = f17;
        *G<float>(fr + 0x1c) = f18;
        *G<float>(r0 + 4) = f19;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x14) = 0;
        *G<u32>(r0 + 0x10) = r11;
        *G<u32>(r0) = *G<u32>(fr + 8);
        t240 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10);
        *G<u32>(t240 + 0x118) = r9;
        *G<u32>(t240 + 0x120) = 0;
        *G<u32>(t240 + 0x124) = 0;
        *G<u32>(t240 + 0x128) = *G<u32>(fr + 0x20);
        *G<u32>(t240 + 0x12c) = *G<u32>(fr + 0x24);
        *G<u32>(t240 + 0x130) = *G<u32>(fr + 0x28);
        *G<u32>(t240 + 0x134) = *G<u32>(fr + 0x14);
        *G<u32>(t240 + 0x138) = *G<u32>(fr + 0x18);
        t246 = *G<u32>(fr + 0x1c);
        *G<u32>(t240 + 0x13c) = t246;
        *G<u8>(t240 + 0x140) = 0;
        r1 = t246;
        r8 = t236;
        r2 = 0x10;
        r5 = 0;
        r3 = 0xa;
        r0 = t240 + 0x118;
        r14 = 0;
        r7 = t240 - 0x34;
    L_323e38:
        t247 = *G<u32>(r10 + (r5 << 2));
        *G<u32>((r7 + (r5 << 4)) + 0x3c) = r8;
        t249 = (u32)sub_2E9824(*G<u32>(r8 + 4), t247, 0, 0, f0, f1, 0, 0, f2, f3);
        t250 = xr.r1;
        t251 = xr.s2;
        t252 = xr.s3;
        *G<u32>((r7 + (r5 << 4)) + 0x40) = t249;
        cnd_323e38 = (r5 + 1) < 0xa;
        r0 = t249;
        r1 = t250;
        r6 = (r7 + (r5 << 4)) + 0x34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t251;
        f3 = t252;
        r5 = r5 + 1;
        if (cnd_323e38) goto L_323e38;
        *G<u32>(r7 + 0x154) = r8;
        t254 = (u32)sub_2E9824(*G<u32>(r8 + 4), 0x49a0a8, 0, 0, f0, f1, 0, 0, f2, f3);
        t255 = xr.r1;
        t256 = xr.s2;
        t257 = xr.s3;
        *G<u32>(r7 + 0x158) = t254;
        r1 = t255;
        r0 = t254;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t256;
        f3 = t257;
    }
    *G<u32>(r4 + 0x320) = r7;
    t258 = *G<u32>(r4 + 0x360);
    t259 = *G<u32>(t258 + 8);
    r1 = t258;
    r0 = t259;
    if (t259 != 0) {
        t260 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t260 & 0xfffffffe;
        r2 = t260 & 0xfffffffe;
    }
    t261 = *G<u32>(r1 + 0xc);
    r0 = t261;
    if (t261 != 0) {
        t262 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t262 & 0xfffffffe;
        r1 = t262 & 0xfffffffe;
    }
    *G<u32>(r4 + 0x310) = r4;
    *G<u8>(r4 + 0x36c) = 0;
    *G<u32>(r4 + 0x30c) = 0x323f28;
    return 0x323f28;
}

// 0x323f1c: machine-generated draft
GFUNC(0x323f1c, u32, sub_323F1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x36c) = 2;
    return r0;
}

// 0x323f28: machine-generated draft
// not decompiled yet: sub_171F04, sub_172514, sub_199968, sub_2AAE28, sub_2E3488, sub_2E52F0, sub_30A05C
GFUNC(0x323f28, u32, sub_323F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t14{}, t17{}, t2{}, t20{}, t23{}, t24{}, t26{}, t27{}, t28{}, t30{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(r0 + 0x36d);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x368);
        t4 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t2, 0, 0, f0, f1, 0, 0, f2, f3);
        t5 = *G<u32>(r4 + 0x2cc);
        t6 = *G<u32>(r4 + 0x368);
        t7 = *G<u32>(t5 + 0x78);
        t9 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2E52F0(t9, 4, *G<u32>(r4 + 0x370), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2E52F0(t9, 0, *G<u32>(r4 + 0x374), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_2E52F0(t9, 3, *G<u32>(r4 + 0x378), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_2E52F0(t9, 1, *G<u32>(r4 + 0x37c), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_2E52F0(t9, 2, *G<u32>(r4 + 0x380), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = xr.r1;
        r8 = 0x530640;
        r1 = t24;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t4;
        r5 = t7;
        r6 = t9;
        if ((s32)t7 < (s32)8) {
            t26 = (u32)sub_2AAE28(0, r5 & 0xff);
            r0 = t26;
            r1 = 0;
            r14 = 0;
            if (t26 != 0) {
                t27 = (u32)sub_171F04(r7, r5 & 0xff);
                r1 = 0;
                r0 = t27;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t27 != 0) {
                    t28 = (u32)sub_172514(r7, r5 & 0xff, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t28;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t30 = (u32)sub_2E3488(*G<u32>(r4 + 0x368) & 0xff, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        return sub_199968(*G<u32>(r4 + 0x368), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x324024: machine-generated draft
GFUNC(0x324024, u32, sub_324024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x36c) = 3;
    return r0;
}

// 0x324030: machine-generated draft
GFUNC(0x324030, u32, sub_324030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x36c) = 1;
    return r0;
}

// 0x32403c: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x32403c, u32, sub_32403C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x32404c: machine-generated draft
GFUNC(0x32404c, u32, sub_32404C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x44c) = 3;
    return r0;
}

// 0x324058: machine-generated draft
// not decompiled yet: sub_2B55DC, sub_2C6F90, sub_2D8698, sub_2D8FB8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8178, sub_2E8678, sub_2E88E0, sub_2E9340, sub_2E9578, sub_2E970C, sub_2E9824, sub_2F22AC, sub_2F22D0, sub_2FE564, sub_304E10, sub_30A05C, sub_3175E4, sub_317FC8, sub_31E708, sub_3209F0, sub_320C24, sub_321E1C
GFUNC(0x324058, u32, sub_324058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t101{}, t103{}, t108{}, t109{}, t11{}, t111{}, t112{}, t114{}, t115{}, t116{}, t117{}, t119{}, t121{}, t122{}, t123{}, t124{}, t125{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t137{}, t138{}, t140{}, t141{}, t142{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t151{}, t152{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t169{}, t17{}, t177{}, t179{}, t18{}, t181{}, t184{}, t186{}, t19{}, t190{}, t192{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t203{}, t205{}, t206{}, t21{}, t210{}, t212{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t221{}, t223{}, t226{}, t23{}, t238{}, t24{}, t240{}, t241{}, t244{}, t246{}, t247{}, t25{}, t251{}, t252{}, t253{}, t255{}, t257{}, t258{}, t259{}, t26{}, t261{}, t262{}, t263{}, t265{}, t266{}, t267{}, t269{}, t27{}, t270{}, t271{}, t273{}, t274{}, t275{}, t277{}, t278{}, t279{}, t28{}, t282{}, t283{}, t284{}, t287{}, t288{}, t289{}, t29{}, t292{}, t293{}, t294{}, t297{}, t298{}, t299{}, t3{}, t302{}, t303{}, t304{}, t305{}, t306{}, t308{}, t31{}, t310{}, t312{}, t313{}, t314{}, t315{}, t317{}, t32{}, t321{}, t322{}, t323{}, t325{}, t329{}, t330{}, t331{}, t333{}, t337{}, t338{}, t339{}, t34{}, t341{}, t345{}, t346{}, t347{}, t349{}, t353{}, t354{}, t355{}, t357{}, t36{}, t361{}, t362{}, t363{}, t364{}, t365{}, t366{}, t367{}, t368{}, t369{}, t37{}, t370{}, t371{}, t372{}, t377{}, t379{}, t38{}, t383{}, t384{}, t386{}, t39{}, t390{}, t391{}, t393{}, t397{}, t4{}, t40{}, t400{}, t401{}, t402{}, t403{}, t404{}, t405{}, t407{}, t409{}, t41{}, t411{}, t412{}, t413{}, t416{}, t42{}, t422{}, t423{}, t425{}, t426{}, t427{}, t428{}, t429{}, t43{}, t433{}, t435{}, t436{}, t438{}, t439{}, t44{}, t441{}, t442{}, t443{}, t445{}, t47{}, t48{}, t49{}, t5{}, t52{}, t53{}, t54{}, t56{}, t60{}, t62{}, t63{}, t65{}, t7{}, t70{}, t72{}, t74{}, t79{}, t8{}, t81{}, t83{}, t88{}, t89{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t105{}, t106{}, t171{}, t172{}, t173{}, t174{}, t175{}, t183{}, t187{}, t188{}, t189{}, t194{}, t195{}, t200{}, t201{}, t202{}, t207{}, t208{}, t230{}, t231{}, t232{}, t234{}, t235{}, t236{}, t237{}, t418{}, t419{}, t420{}, t421{}, t45{}, t46{}, t50{}, t51{}, t67{}, t68{}, t76{}, t77{}, t85{}, t86{};
    bool cnd_324168{}, cnd_324488{}, cnd_32473c{}, cnd_3248b0{}, cnd_324bb8{}, cnd_324d68{}, cnd_3251e4{}, cnd_325210{}, cnd_325394{}, cnd_3254d4{};
    const Frame fr(216);   // 216 bytes of locals
    *G<u32>(fr + 0x30) = 0xb206d800;
    *G<u32>(fr + 0x34) = 0x324368;
    *G<u32>(fr + 0x38) = 0x10400;
    *G<u16>(fr + 0x3c) = 0;
    *G<u8>(fr + 0x3e) = 1;
    *G<u8>(fr + 0x40) = 0;
    *G<u8>(fr + 0x41) = 1;
    *G<u8>(fr + 0x3f) = 6;
    t1 = (u32)sub_2E88E0(r0, fr + 0x30, 0, r3);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r4 = 0;
    r7 = 0x324368;
    r8 = 0x10400;
    r6 = r0;
    r5 = 0xb206d800;
    r1 = t2;
    r2 = 0;
    r3 = 0;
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
    t7 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r9 = 0x530640;
    r5 = 0;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r10 = r6 + 0x400;
    r8 = (((s32)t7 > (s32)0) ? (fr + 0x88) : r8);
    if ((s32)t7 > (s32)0) {
    L_324104:
        t8 = *G<u8>(r10 + 0x5c);
        r0 = t8;
        r1 = r5;
        if (t8 != 0) {
            t10 = (u32)sub_2F22AC(0, r1);
            *G<u8>(r8 + r5) = t10;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t11 = *G<u32>(r6 + 0x458);
            r7 = t11;
            r0 = ((r1 >= 8) ? r4 : r0);
            if (r1 < 8) {
                t13 = (u32)sub_30A05C(*G<u32>(r9) + 0xba8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
                t15 = (u32)sub_304E10(0, (u32)(u16)r7, t13, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u8>(r8 + r5) = r0;
        }
        t17 = (u32)sub_2F22D0(*G<u32>(r9) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_324168 = (s32)t17 > (s32)(r5 + 1);
        r0 = t17;
        r5 = r5 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_324168) goto L_324104;
    }
    *G<u32>(r6 + 0x364) = r4;
    t18 = *G<u32>(0x32437c);
    t19 = *G<u32>(0x324380);
    *G<u32>(fr + 0x58) = t18;
    *G<u32>(fr + 0x5c) = t19;
    t20 = *G<u32>(0x324388);
    t21 = *G<u32>(0x324384);
    t22 = *G<u32>(0x32438c);
    *G<u32>(fr + 0x80) = t20;
    *G<u32>(fr + 0x7c) = t21;
    *G<u32>(fr + 0x84) = t22;
    t23 = *G<u32>(0x324394);
    t24 = *G<u32>(0x324390);
    t25 = *G<u32>(0x324398);
    *G<u32>(fr + 0x74) = t23;
    *G<u32>(fr + 0x70) = t24;
    *G<u32>(fr + 0x78) = t25;
    t26 = *G<u32>(0x3243a4);
    t27 = *G<u32>(0x3243a0);
    t28 = *G<u32>(0x32439c);
    t29 = *G<u32>(0x3243a8);
    *G<u32>(fr + 0x4c) = t26;
    *G<u32>(fr + 0x50) = t29;
    *G<u32>(fr + 0x48) = t27;
    *G<u32>(fr + 0x44) = t28;
    *G<u32>(fr + 0x10) = r4;
    *G<u32>(fr + 0x14) = r4;
    *G<u32>(fr + 0x18) = r4;
    *G<u32>(fr + 0x1c) = r4;
    *G<u32>(fr + 0x20) = r4;
    *G<u32>(fr + 0x24) = r4;
    *G<u32>(fr + 0x28) = r4;
    *G<u32>(fr + 0x2c) = r4;
    r12 = t21;
    r3 = t28;
    r5 = 0x34;
    r2 = t27;
    r1 = t26;
    r0 = t29;
    r7 = 0x4c7618;
    r8 = 0;
    r11 = fr + 0x10;
L_324228:
    t31 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = 0x530640;
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t31 > (s32)r8) {
        t32 = *G<u8>((fr + 0x88) + r8);
        r0 = t32;
        if (t32 != 0) {
            *G<u32>((r6 + (r8 << 3)) + 0x40c) = r6;
            *G<u32>((r6 + (r8 << 3)) + 0x410) = r8;
            t34 = (u32)sub_320C24(0x7c, 0, 0, r3);
            if (t34 != 0) { t36 = (u32)sub_2E970C(t34); }
            r9 = (r6 + (r8 << 3)) + 0x40c;
            r0 = ((t34 != 0) ? t36 : t34);
            r1 = r6 + 0x224;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (((t34 != 0) ? t36 : t34) != 0) {
                t37 = *G<u32>(r1);
                if (t37 == 0) { *G<u32>(r0) = ((t37 == 0) ? 0 : r3); }
                r2 = t37;
                r3 = ((t37 == 0) ? 0 : r3);
                if (t37 != 0) {
                    if (r2 == r0) goto L_3242e4;
                    t38 = *G<u32>(r2);
                    r3 = t38;
                    if (t38 != 0) {
                    L_3242b4:
                        if (r3 == r0) goto L_3242e4;
                        t39 = *G<u32>(r3);
                        r2 = r3;
                        r3 = t39;
                        if (t39 != 0) goto L_3242b4;
                    }
                    *G<u32>(r0) = 0;
                    if (r2 != 0) { *G<u32>(r2) = r0; }
                    r3 = 0;
                    if (r2 != 0) goto L_3242e4;
                }
                *G<u32>(r1) = r0;
            }
        L_3242e4:
            t40 = *G<u8>(r10 + 0x5c);
            *G<u32>(r0 + 8) = 0x32562c;
            *G<u32>(r0 + 0xc) = r9;
            t41 = *G<u32>(r6 + 0x35c);
            *G<u32>(r0 + 0x20) = t41;
            t42 = *G<u32>(t41 + 4);
            r4 = r0;
            r2 = r0 + 8;
            r1 = fr + 0x58;
            r9 = r0 + 0x18;
            r0 = t42;
            if (t40 != 0) {
                t43 = (u32)sub_2E9824(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
                t44 = xr.r1;
                t45 = xr.s2;
                t46 = xr.s3;
                *G<u32>(r9 + 0xc) = t43;
                t47 = *G<u32>(r4 + 4);
                *G<u32>(r4 + 4) = t47 | 3;
                *G<u32>(r4 + 0x78) = r8;
                r0 = t47 | 3;
                r1 = t44;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f2 = t45;
                f3 = t46;
            } else {
                t48 = (u32)sub_2E9824(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
                t49 = xr.r1;
                t50 = xr.s2;
                t51 = xr.s3;
                *G<u32>(r9 + 0xc) = t48;
                t52 = *G<u32>(r4 + 4);
                *G<u32>(r4 + 4) = t52 | 3;
                *G<u32>(r4 + 0x70) = r5;
                *G<u32>(r4 + 0x78) = r8;
                r0 = t52 | 3;
                r1 = t49;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f2 = t50;
                f3 = t51;
            }
            *G<u32>(r11 + (r8 << 2)) = r4;
            t53 = *G<u32>(r6 + 0x364);
            if (t53 == 0) { *G<u32>(r6 + 0x364) = r4; }
            r0 = t53;
            goto L_324488;
        }
    }
    t54 = *G<u32>(r6 + 0x35c);
    *G<u32>(fr + 0x6c) = 0;
    *G<u32>(fr + 0x68) = t54;
    *G<u32>(fr + 0x60) = r7;
    t56 = (u32)sub_2E9824(*G<u32>(t54 + 4), fr + 0x58, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x6c) = t56;
    t60 = (u32)sub_2D8FB8(fr + 0x60, 0x80, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_2F22D0(*G<u32>(r4) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r2 = 0;
    r0 = t62;
    r9 = fr + 0x60;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t62 <= (s32)r8) {
        t63 = *G<u32>(r6 + 0x35c);
        t65 = (u32)sub_2E9824(*G<u32>(t63 + 4), fr + 0x7c, 0, 0, f0, f1, 0, 0, f2, f3);
        t67 = xr.s2;
        t68 = xr.s3;
        *G<u8>(t65 + 0xb7) = *G<u8>(t65 + 0xb7) & 0xfe;
        t70 = *G<u32>(t63 + 4);
        *G<u8>(t70 + 0x1cf) = *G<u8>(t70 + 0x1cf) | 4;
        t72 = *G<u32>(r6 + 0x35c);
        t74 = (u32)sub_2E9824(*G<u32>(t72 + 4), fr + 0x70, 0, 0, 0.0f, 0.0f, 0, 0, t67, t68);
        t76 = xr.s2;
        t77 = xr.s3;
        *G<u8>(t74 + 0xb7) = *G<u8>(t74 + 0xb7) & 0xfe;
        t79 = *G<u32>(t72 + 4);
        *G<u8>(t79 + 0x1cf) = *G<u8>(t79 + 0x1cf) | 4;
        t81 = *G<u32>(r6 + 0x35c);
        t83 = (u32)sub_2E9824(*G<u32>(t81 + 4), fr + 0x44, 0, 0, 0.0f, 0.0f, 0, 0, t76, t77);
        t85 = xr.s2;
        t86 = xr.s3;
        *G<u8>(t83 + 0xb7) = *G<u8>(t83 + 0xb7) & 0xfe;
        t88 = *G<u32>(t81 + 4);
        t89 = *G<u8>(t88 + 0x1cf);
        *G<u8>(t88 + 0x1cf) = t89 | 4;
        r4 = t81;
        r1 = t89 | 4;
        r0 = t88;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t85;
        f3 = t86;
    }
L_324488:
    *G<u8>(fr + 0x5d) = *G<u8>(fr + 0x5d) + 1;
    *G<u8>(fr + 0x84) = *G<u8>(fr + 0x84) + 1;
    *G<u8>(fr + 0x78) = *G<u8>(fr + 0x78) + 1;
    t93 = *G<u8>(fr + 0x4f);
    *G<u8>(fr + 0x4f) = t93 + 1;
    cnd_324488 = (s32)(r8 + 1) < (s32)8;
    r0 = t93 + 1;
    r8 = r8 + 1;
    if (cnd_324488) goto L_324228;
    t94 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t95 = xr.r1;
    r0 = t94;
    r1 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t94 != 0) {
        t96 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t96;
        if (t96 != 0) {
            t97 = *G<u32>(r6 + 0x224);
            if (t97 == 0) { *G<u32>(r0) = ((t97 == 0) ? 0 : r1); }
            r2 = t97;
            r1 = ((t97 == 0) ? 0 : r1);
            if (t97 != 0) {
                if (r2 == r0) goto L_324540;
                t98 = *G<u32>(r2);
                r1 = t98;
                if (t98 != 0) {
                L_324510:
                    if (r1 == r0) goto L_324540;
                    t99 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t99;
                    if (t99 != 0) goto L_324510;
                }
                *G<u32>(r0) = 0;
                if (r2 != 0) { *G<u32>(r2) = r0; }
                r1 = 0;
                if (r2 != 0) goto L_324540;
            }
            *G<u32>(r6 + 0x224) = r0;
        }
    }
L_324540:
    *G<u32>(r0 + 8) = 0x32404c;
    *G<u32>(r0 + 0xc) = r6;
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
    t101 = *G<u32>(r6 + 0x35c);
    *G<u32>(r0 + 0x20) = t101;
    t103 = (u32)sub_2E9824(*G<u32>(t101 + 4), 0x324914, 0, 0, f0, f1, 0, 0, f2, f3);
    t105 = xr.s2;
    t106 = xr.s3;
    *G<u32>(r0 + 0x24) = t103;
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) | 2) | 1;
    *G<u32>(r0 + 0x70) = 0x36;
    *G<u32>(r0 + 0x78) = 0xffffffff;
    t108 = *G<u32>(r6 + 0x364);
    if (t108 == 0) { *G<u32>(r6 + 0x364) = r0; }
    r1 = 0xffffffff;
    r2 = 0;
    r5 = r0;
    r4 = r0;
    r3 = 0;
    r14 = 0;
    f2 = t105;
    f3 = t106;
    r0 = t108;
    if (t108 != 0) {
        t109 = *G<u8>(r5 + 0x28);
        r3 = t109;
        r2 = 0x80;
        r1 = r5 + 0x28;
        if (t109 < 8) {
            *G<u32>((r1 + (r3 << 3)) + 4) = r2;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r0;
            t111 = *G<u8>(r1);
            *G<u8>(r1) = t111 + 1;
            r3 = r1 + (r3 << 3);
            r2 = t111 + 1;
        }
        t112 = *G<u8>(r0 + 0x28);
        r3 = t112;
        r0 = r0 + 0x28;
        r1 = 0x40;
        if (t112 < 8) {
            *G<u32>((r0 + (r3 << 3)) + 4) = r1;
            *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r5;
            t114 = *G<u8>(r0);
            *G<u8>(r0) = t114 + 1;
            r3 = r0 + (r3 << 3);
            r1 = t114 + 1;
        }
    }
    r0 = 0;
L_324618:
    t115 = *G<u32>(r11 + (r0 << 2));
    r3 = t115;
    if (t115 != 0) {
        t116 = *G<u32>(fr + 0x20);
        r12 = t116;
        r1 = 0;
        r2 = 0xffffffff;
        if (t116 != 0) {
            r2 = (((s32)r0 >= (s32)0) ? r0 : (((s32)r0 < (s32)0) ? (0 - r0) : r2));
            r1 = r12;
        }
        t117 = *G<u32>(fr + 0x24);
        r12 = t117;
        if (t117 != 0) {
            r12 = (((s32)(r0 - 1) < (s32)0) ? (0 - (r0 - 1)) : (r0 - 1));
            if ((s32)r2 >= (s32)0) {
                if ((s32)r2 <= (s32)r12) goto L_324678;
            }
            r1 = *G<u32>(fr + 0x24);
            r2 = r12;
        }
    L_324678:
        t119 = *G<u32>(fr + 0x28);
        r12 = t119;
        if (t119 != 0) {
            r12 = (((s32)(r0 - 2) < (s32)0) ? (0 - (r0 - 2)) : (r0 - 2));
            if ((s32)r2 >= (s32)0) {
                if ((s32)r2 <= (s32)r12) goto L_3246a8;
            }
            r1 = *G<u32>(fr + 0x28);
            r2 = r12;
        }
    L_3246a8:
        t121 = *G<u32>(fr + 0x2c);
        r12 = t121;
        if (t121 != 0) {
            t122 = ((s32)r2 < (s32)0) || ((s32)(((s32)(r0 - 3) < (s32)0) ? (0 - (r0 - 3)) : (r0 - 3)) < (s32)r2);
            if (t122 != 0) { t123 = *G<u32>(fr + 0x2c); }
            t124 = ((s32)r2 < (s32)0) || ((s32)(((s32)(r0 - 3) < (s32)0) ? (0 - (r0 - 3)) : (r0 - 3)) < (s32)r2);
            r12 = (((s32)(r0 - 3) < (s32)0) ? (0 - (r0 - 3)) : (r0 - 3));
            r1 = ((t122 != 0) ? t123 : r1);
            if (t124 != 0) goto L_3246d8;
        }
        if (r1 == 0) goto L_32473c;
    L_3246d8:
        t125 = *G<u8>(r3 + 0x28);
        r4 = t125;
        r2 = r3 + 0x28;
        r12 = 0x10;
        if (t125 < 8) {
            *G<u32>((r2 + (r4 << 3)) + 4) = r12;
            *G<u32>((r2 + (*G<u8>(r2) << 3)) + 8) = r1;
            t127 = *G<u8>(r2);
            *G<u8>(r2) = t127 + 1;
            r4 = r2 + (r4 << 3);
            r12 = t127 + 1;
        }
        t128 = *G<u8>(r3 + 0x28);
        r2 = t128;
        r3 = r3 + 0x28;
        r12 = 0x20;
        if (t128 < 8) {
            *G<u32>((r3 + (r2 << 3)) + 4) = r12;
            t129 = *G<u8>(r3);
            *G<u32>((r3 + (t129 << 3)) + 8) = r1;
            t130 = *G<u8>(r3);
            *G<u8>(r3) = t130 + 1;
            r2 = r3 + (t129 << 3);
            r1 = t130 + 1;
        }
    }
L_32473c:
    cnd_32473c = (s32)(r0 + 1) < (s32)4;
    r0 = r0 + 1;
    if (cnd_32473c) goto L_324618;
    r0 = 4;
L_32474c:
    t131 = *G<u32>(r11 + (r0 << 2));
    r3 = t131;
    if (t131 != 0) {
        t132 = *G<u32>(fr + 0x10);
        r12 = t132;
        r1 = 0;
        r2 = 0xffffffff;
        if (t132 != 0) {
            t133 = (((s32)(0 - (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc))) < (s32)0) ? (0 - (0 - (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc)))) : (0 - (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc))));
            r1 = r12;
            r2 = t133;
        }
        t134 = *G<u32>(fr + 0x14);
        r12 = t134;
        if (t134 != 0) {
            t135 = (((s32)(1 - (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc))) < (s32)0) ? (0 - (1 - (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc)))) : (1 - (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc))));
            r12 = t135;
            if ((s32)r2 >= (s32)0) {
                if ((s32)r2 <= (s32)r12) goto L_3247cc;
            }
            r1 = *G<u32>(fr + 0x14);
            r2 = r12;
        }
    L_3247cc:
        t137 = *G<u32>(fr + 0x18);
        r12 = t137;
        if (t137 != 0) {
            t138 = (((s32)(2 - (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc))) < (s32)0) ? (0 - (2 - (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc)))) : (2 - (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc))));
            r12 = t138;
            if ((s32)r2 >= (s32)0) {
                if ((s32)r2 <= (s32)r12) goto L_32480c;
            }
            r1 = *G<u32>(fr + 0x18);
            r2 = r12;
        }
    L_32480c:
        t140 = *G<u32>(fr + 0x1c);
        r12 = t140;
        if (t140 != 0) {
            t141 = (((s32)(3 - (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc))) < (s32)0) ? (0 - (3 - (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc)))) : (3 - (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc))));
            if (((s32)r2 < (s32)0) || ((s32)t141 < (s32)r2)) { t142 = *G<u32>(fr + 0x1c); }
            r12 = t141;
            r1 = ((((s32)r2 < (s32)0) || ((s32)t141 < (s32)r2)) ? t142 : r1);
            if (((s32)r2 < (s32)0) || ((s32)t141 < (s32)r2)) goto L_32484c;
        }
        if (r1 == 0) goto L_3248b0;
    L_32484c:
        t143 = *G<u8>(r3 + 0x28);
        r4 = t143;
        r2 = r3 + 0x28;
        r12 = 0x20;
        if (t143 < 8) {
            *G<u32>((r2 + (r4 << 3)) + 4) = r12;
            *G<u32>((r2 + (*G<u8>(r2) << 3)) + 8) = r1;
            t145 = *G<u8>(r2);
            *G<u8>(r2) = t145 + 1;
            r4 = r2 + (r4 << 3);
            r12 = t145 + 1;
        }
        t146 = *G<u8>(r3 + 0x28);
        r2 = t146;
        r3 = r3 + 0x28;
        r12 = 0x10;
        if (t146 < 8) {
            *G<u32>((r3 + (r2 << 3)) + 4) = r12;
            t147 = *G<u8>(r3);
            *G<u32>((r3 + (t147 << 3)) + 8) = r1;
            t148 = *G<u8>(r3);
            *G<u8>(r3) = t148 + 1;
            r2 = r3 + (t147 << 3);
            r1 = t148 + 1;
        }
    }
L_3248b0:
    cnd_3248b0 = (s32)(r0 + 1) < (s32)8;
    r0 = r0 + 1;
    if (cnd_3248b0) goto L_32474c;
    t150 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r9 = 0x530640;
    r4 = 4;
    r0 = t150;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t150 <= (s32)4) goto L_324938;
L_3248e0:
    t151 = *G<u32>(r11 + (r4 << 2));
    r0 = t151;
    if (t151 == 0) goto L_324bb8;
    t152 = *G<u8>(r0 + 0x28);
    r2 = t152;
    r0 = r0 + 0x28;
    r1 = 0x40;
    if (t152 < 8) {
        if (r5 != 0) {
            r2 = r0 + (r2 << 3);
            goto L_32491c;
        L_32491c:
            *G<u32>(r2 + 4) = r1;
            *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r5;
            t154 = *G<u8>(r0);
            *G<u8>(r0) = t154 + 1;
            r1 = t154 + 1;
        }
    }
L_324938:
    *G<u32>(fr + 0x30) = 0x21b08c00;
    *G<u32>(fr + 0x34) = 0x324d1c;
    *G<u32>(fr + 0x38) = 0x3c00;
    *G<u16>(fr + 0x3c) = 0;
    *G<u8>(fr + 0x3e) = 1;
    *G<u8>(fr + 0x40) = 0;
    *G<u8>(fr + 0x41) = 1;
    *G<u8>(fr + 0x3f) = 6;
    t155 = (u32)sub_2E88E0(r6, fr + 0x30, 0, r3);
    *G<u32>(r6 + 0x360) = t155;
    t156 = *G<u32>(t155 + 8);
    r5 = 0x21b08c00;
    r1 = t156;
    r8 = 0x324d1c;
    r10 = 0x3c00;
    r4 = 0;
    r0 = t155;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t156 != 0) {
        t157 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t157 & 0xfffffffe;
        r2 = t157 & 0xfffffffe;
    }
    t158 = *G<u32>(r0 + 0xc);
    r0 = t158;
    if (t158 != 0) {
        t159 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t159 & 0xfffffffe;
        r1 = t159 & 0xfffffffe;
    }
    t160 = *G<u32>(r6 + 0x35c);
    t161 = *G<u32>(t160 + 8);
    r1 = t160;
    r0 = t161;
    if (t161 != 0) {
        t162 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t162 & 0xfffffffe;
        r2 = t162 & 0xfffffffe;
    }
    t163 = *G<u32>(r1 + 0xc);
    r0 = t163;
    if (t163 != 0) {
        t164 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t164 & 0xfffffffe;
        r1 = t164 & 0xfffffffe;
    }
    t165 = (u32)sub_2C6F90(fr + 0x44, r6, r2);
    t166 = *G<u32>(r6 + 0x35c);
    t167 = *G<u32>(0x51ba80);
    t169 = (u32)sub_2E9824(*G<u32>(t166 + 4), t167, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t171 = xr.s2;
    t172 = xr.s3;
    t173 = *G<float>(t169 + 0x28);
    t174 = *G<float>(t169 + 0x2c);
    t175 = *G<float>(t169 + 0x30);
    t177 = (u32)sub_3175E4(0, 0);
    t179 = *G<u8>(*G<u32>(t166 + 4) + 0x1ce);
    r1 = t179;
    r0 = (u32)((s32)(u32)((s32)t177 >> 0x10) >> 1);
    r2 = (u32)(s32)(s16)t177;
    r3 = 0;
    r14 = 0;
    f2 = t171;
    f3 = t172;
    r10 = 0x51ba80;
    r4 = t166;
    r11 = 0x540af8;
    f17 = t173;
    f16 = t174;
    f18 = t175;
    r8 = (u32)((s32)t177 >> 0x10);
    r5 = (u32)((s32)(u32)(s32)(s16)t177 >> 1);
    if (t179 == 0) goto L_324bdc;
    t181 = (u32)sub_3175E4(0, 1);
    t183 = *G<float>(*G<u32>(r4 + 4) + 0xdc);
    r0 = r8 + (u32)((s32)t181 >> 0x11);
    r1 = t181;
    r2 = 0;
    r14 = 0;
    f0 = (f16 - t183) - (float)(s32)(r8 + (u32)((s32)t181 >> 0x11));
    f1 = f16 - t183;
    f17 = f17 + (float)(s32)r5;
L_324a70:
    t184 = (u32)sub_320C24(0x60, 0, 0, r3);
    r11 = 0;
    r1 = ((t184 == 0) ? 0 : t184);
    r0 = t184;
    f16 = -f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4c92d8;
    r8 = 0x49a1b4;
    f19 = 0.20000000298023224f;
    if (t184 != 0) {
        t186 = *G<u32>(r6 + 0x35c);
        t187 = *G<float>(fr + 0x44);
        t188 = *G<float>(fr + 0x48);
        t189 = *G<float>(fr + 0x4c);
        *G<float>(r1 + 4) = f19;
        *G<u8>(r1 + 8) = 2;
        *G<u32>(r1 + 0x10) = r5;
        *G<u32>(r1 + 0x14) = r11;
        *G<u32>(r1 + 0x34) = r7;
        *G<u32>(r1) = r8;
        *G<u32>(r1 + 0x3c) = r11;
        *G<u32>(r1 + 0x40) = r11;
        *G<float>(r1 + 0x44) = t187;
        *G<float>(r1 + 0x48) = t188;
        *G<float>(r1 + 0x4c) = t189;
        *G<float>(r1 + 0x50) = f17;
        *G<float>(r1 + 0x54) = f16;
        *G<float>(r1 + 0x58) = f18;
        *G<u8>(r1 + 0x5c) = 1;
        t190 = *G<u32>(r10);
        *G<u32>(r1 + 0x3c) = t186;
        t192 = (u32)sub_2E9824(*G<u32>(t186 + 4), t190, 0, 0, t187, t188, 0, 0, t189, f3);
        t194 = xr.s2;
        t195 = xr.s3;
        *G<u32>(r1 + 0x40) = t192;
        r0 = t192;
        r2 = 0;
        f2 = t194;
        r4 = r1;
        r3 = 0;
        r14 = 0;
        f3 = t195;
    }
    t196 = (u32)sub_2E8678(r6, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t197 = (u32)sub_320C24(0x60, 0, 0, 0);
    t198 = xr.r1;
    r2 = t197;
    r0 = t197;
    r1 = t198;
    r3 = 0;
    r14 = 0;
    if (t197 != 0) {
        t199 = *G<u32>(r6 + 0x35c);
        t200 = *G<float>(fr + 0x44);
        t201 = *G<float>(fr + 0x48);
        t202 = *G<float>(fr + 0x4c);
        *G<float>(r2 + 4) = f19;
        *G<u8>(r2 + 8) = 2;
        *G<u32>(r0 + 0x10) = r5;
        *G<u32>(r0 + 0x14) = r11;
        *G<u32>(r0 + 0x34) = r7;
        *G<u32>(r0) = r8;
        *G<u32>(r0 + 0x3c) = r11;
        *G<u32>(r0 + 0x40) = r11;
        *G<float>(r0 + 0x44) = t200;
        *G<float>(r0 + 0x48) = t201;
        *G<float>(r0 + 0x4c) = t202;
        *G<float>(r0 + 0x50) = f17;
        *G<float>(r0 + 0x54) = f16;
        *G<float>(r0 + 0x58) = f18;
        *G<u8>(r0 + 0x5c) = r11;
        t203 = *G<u32>(r10);
        *G<u32>(r0 + 0x3c) = t199;
        t205 = (u32)sub_2E9824(*G<u32>(t199 + 4), t203, 0, 0, t200, t201, 0, 0, t202, f3);
        t206 = xr.r1;
        t207 = xr.s2;
        t208 = xr.s3;
        *G<u32>(r0 + 0x40) = t205;
        r3 = 0;
        r1 = t206;
        r4 = r0;
        f2 = t207;
        r2 = r0;
        r14 = 0;
        f3 = t208;
        r0 = t205;
    }
    *G<u32>(r6 + 0x368) = r2;
    t210 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x29);
    *G<u32>(fr + 0xc) = t210;
    r4 = 0x540a10;
    r1 = 0x29;
    r0 = t210;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t210 != 0) goto L_324c08;
    goto L_324bf8;
L_324bb8:
    t212 = (u32)sub_2F22D0(*G<u32>(r9) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_324bb8 = (s32)t212 > (s32)(r4 + 1);
    r0 = t212;
    r4 = r4 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_324bb8) goto L_3248e0;
    goto L_324938;
L_324bdc:
    f1 = (float)(s32)r0;
    f0 = f16 - (float)(s32)r0;
    f2 = (float)(s32)r5;
    f17 = f17 + (float)(s32)r5;
    goto L_324a70;
L_324bf8:
    t214 = (u32)sub_2FE564(*G<u32>(r4), 0x21);
    *G<u32>(fr + 0xc) = t214;
    r0 = t214;
    r1 = 0x21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_324c08:
    t215 = *G<u32>(0x324d40);
    t216 = *G<u32>(0x324d44);
    t217 = *G<u32>(0x324d48);
    *G<u32>(fr + 0x44) = t215;
    *G<u32>(fr + 0x48) = t216;
    *G<u32>(fr + 0x4c) = t217;
    t218 = *G<u32>(0x324d4c);
    t219 = *G<u32>(0x324d50);
    *G<u32>(fr + 0x50) = t218;
    *G<u32>(fr + 0x54) = t219;
    t221 = (u32)sub_2F22D0(*G<u32>(r9) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r4 = fr + 0x44;
    r0 = t221;
    r1 = 0;
    r2 = 0;
    r8 = 0;
    r14 = 0;
    if ((s32)t221 > (s32)0) {
        r4 = fr + 0x44;
        f17 = 1.5f;
        f18 = 0.5f;
        f19 = 0.001953125f;
        f20 = 17.0f;
        f16 = 0.6666666865348816f;
        r5 = fr + 0x50;
        r10 = fr + 0x88;
    L_324c64:
        t223 = (u32)sub_2E9578(*G<u32>(fr + 0xc), r8, fr + 0x10, fr + 0x58);
        *G<u32>(fr + 0x24) = t223;
        t226 = (u32)sub_2E9824(*G<u32>(*G<u32>(r6 + 0x35c) + 4), fr + 0x44, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t230 = *G<float>(fr + 0x10);
        t231 = *G<float>(t226 + 0x48);
        t232 = *G<float>(t226 + 0x4c);
        t234 = t230 + ((*G<float>(fr + 0x58) - ((float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t231) | (ftos(t232) << 0x10)) * f17)) * f18) * f19;
        *G<float>(fr + 0x10) = t234;
        t235 = *G<float>(fr + 0x5c);
        t236 = *G<float>(fr + 0x14);
        t237 = ((t235 - ((float)(s32)(u32)((s32)((u32)(u16)ftos(t231) | (ftos(t232) << 0x10)) >> 0x10) * f17)) + f20) * f18;
        *G<float>(fr + 0x14) = t236 + t237 * f19;
        *G<float>(fr + 0x60) = t234;
        *G<float>(fr + 0x64) = t236 + t237 * f19;
        *G<float>(fr + 0x68) = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t231) | (ftos(t232) << 0x10)) * f17;
        *G<float>(fr + 0x6c) = (float)(s32)(u32)((s32)((u32)(u16)ftos(t231) | (ftos(t232) << 0x10)) >> 0x10) * f17;
        r0 = (u32)((s32)((u32)(u16)ftos(t231) | (ftos(t232) << 0x10)) >> 0x10);
        r3 = fr + 0x68;
        r2 = fr + 0x60;
        r1 = (u32)(s32)(s16)((u32)(u16)ftos(t231) | (ftos(t232) << 0x10));
        r14 = 0;
        f0 = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t231) | (ftos(t232) << 0x10)) * f17;
        f1 = (float)(s32)(u32)((s32)((u32)(u16)ftos(t231) | (ftos(t232) << 0x10)) >> 0x10) * f17;
        f2 = t234;
        f3 = t237;
        f4 = t236 + t237 * f19;
        goto L_324d68;
    L_324d68:
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 0) = r5;
        t238 = *G<u32>(r6 + 0x35c);
        t240 = (u32)sub_2E9340(t238, *G<u32>(fr + 0x24), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t241 = *G<u32>(t240 + 0xc);
        *G<float>(t241 + 0x40) = f16;
        *G<float>(t241 + 0x44) = f16;
        *G<u8>(t241 + 0xb7) = *G<u8>(t241 + 0xb7) & 0xcf;
        t244 = *G<u32>(*G<u32>(t240 + 8) + 4);
        *G<u8>(t244 + 0x1cf) = *G<u8>(t244 + 0x1cf) | 4;
        t246 = *G<u8>(r10 + r8);
        if (t246 == 0) { t247 = (u32)sub_2D8FB8(t240, ((t246 == 0) ? 0x80 : t246), 0, 0, 0.0f, 0.0f); }
        *G<u8>(fr + 0x4e) = *G<u8>(fr + 0x4e) + 1;
        *G<u8>(fr + 0x56) = *G<u8>(fr + 0x56) + 1;
        t251 = (u32)sub_2F22D0(*G<u32>(r9) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        cnd_324d68 = (s32)t251 > (s32)(r8 + 1);
        r0 = t251;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = r8 + 1;
        if (cnd_324d68) goto L_324c64;
    }
    *G<u32>(r6 + 0x36c) = 0;
    *G<u32>(r6 + 0x370) = 0;
    *G<u32>(r6 + 0x374) = 0;
    *G<u32>(r6 + 0x378) = 0;
    *G<u32>(r6 + 0x37c) = 0;
    *G<u32>(r6 + 0x380) = 0;
    *G<u32>(r6 + 0x384) = 0;
    *G<u32>(r6 + 0x388) = 0;
    *G<u32>(r6 + 0x38c) = 0;
    *G<u32>(r6 + 0x390) = 0;
    *G<u32>(r6 + 0x394) = 0;
    *G<u32>(r6 + 0x398) = 0;
    *G<u32>(r6 + 0x39c) = 0;
    *G<u32>(r6 + 0x3a0) = 0;
    *G<u32>(r6 + 0x3a4) = 0;
    *G<u32>(r6 + 0x3a8) = 0;
    *G<u32>(r6 + 0x3ac) = 0;
    *G<u32>(r6 + 0x3b0) = 0;
    *G<u32>(r6 + 0x3b4) = 0;
    *G<u32>(r6 + 0x3b8) = 0;
    *G<u32>(r6 + 0x3bc) = 0;
    *G<u32>(r6 + 0x3c0) = 0;
    *G<u32>(r6 + 0x3c4) = 0;
    *G<u32>(r6 + 0x3c8) = 0;
    *G<u32>(r6 + 0x3cc) = 0;
    *G<u32>(r6 + 0x3d0) = 0;
    *G<u32>(r6 + 0x3d4) = 0;
    *G<u32>(r6 + 0x3d8) = 0;
    *G<u32>(r6 + 0x3dc) = 0;
    *G<u32>(r6 + 0x3e0) = 0;
    *G<u32>(r6 + 0x3e4) = 0;
    *G<u32>(r6 + 0x3e8) = 0;
    *G<u32>(r6 + 0x3ec) = 0;
    *G<u32>(r6 + 0x3f0) = 0;
    *G<u32>(r6 + 0x3f4) = 0;
    *G<u32>(r6 + 0x3f8) = 0;
    *G<u32>(r6 + 0x3fc) = 0;
    *G<u32>(r6 + 0x400) = 0;
    *G<u32>(r6 + 0x404) = 0;
    *G<u32>(r6 + 0x408) = 0;
    t252 = *G<u32>(0x325194);
    t253 = *G<u32>(0x325198);
    *G<u32>(fr + 0x90) = t252;
    *G<u32>(fr + 0x94) = t253;
    t255 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t255;
    r1 = 0;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = (((s32)t255 > (s32)0) ? 1.0f : f16);
    r8 = (((s32)t255 > (s32)0) ? 0 : r8);
    if ((s32)t255 > (s32)0) {
    L_324ec8:
        t257 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
        t258 = (u32)sub_320C24(0x40, 0, 0, 0);
        t259 = xr.r1;
        r0 = t258;
        r1 = t259;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t257;
        if (t258 != 0) {
            t261 = (u32)sub_2B55DC(r0, *G<u32>(r6 + 0x35c), 3, 0x51baf8 + ((r9 + (r9 << 1)) << 2));
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t261;
            r14 = 0;
        }
        *G<u32>((r6 + (r9 << 2)) + 0x36c) = r0;
        t262 = (u32)sub_320C24(0x40, 0, 0, r3);
        t263 = xr.r1;
        r4 = r6 + (r9 << 2);
        r1 = t263;
        r0 = t262;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t262 != 0) {
            t265 = (u32)sub_2B55DC(r0, *G<u32>(r6 + 0x35c), 3, 0x51bbb8 + ((r9 + (r9 << 1)) << 2));
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t265;
            r14 = 0;
        }
        *G<u32>(r4 + 0x38c) = r0;
        t266 = (u32)sub_320C24(0x40, 0, 0, r3);
        t267 = xr.r1;
        r1 = t267;
        r0 = t266;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t266 != 0) {
            t269 = (u32)sub_2B55DC(r0, *G<u32>(r6 + 0x35c), 3, 0x51ba98 + ((r9 + (r9 << 1)) << 2));
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t269;
            r14 = 0;
        }
        *G<u32>(r4 + 0x3ac) = r0;
        t270 = (u32)sub_320C24(0x40, 0, 0, r3);
        t271 = xr.r1;
        r1 = t271;
        r0 = t270;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t270 != 0) {
            t273 = (u32)sub_2B55DC(r0, *G<u32>(r6 + 0x35c), 3, 0x51bb58 + ((r9 + (r9 << 1)) << 2));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t273;
            r14 = 0;
        }
        *G<u32>(r4 + 0x3cc) = r0;
        t274 = (u32)sub_320C24(0x40, 0, 0, r3);
        t275 = xr.r1;
        r1 = t275;
        r0 = t274;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t274 != 0) {
            t277 = (u32)sub_2B55DC(r0, *G<u32>(r6 + 0x35c), 2, 0x51bc18 + (r9 << 3));
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t277;
            r14 = 0;
        }
        *G<u32>(r4 + 0x3ec) = r0;
        t278 = *G<u32>(r4 + 0x36c);
        t279 = (u32)(s32)*G<s16>(r5 + 0x5c);
        t282 = vcallx(t278, 2, t279, 1, *G<u32>(*G<u32>(t278) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t283 = *G<u32>(r4 + 0x38c);
        t284 = (u32)(s32)*G<s16>(r5 + 0x6a);
        t287 = vcallx(t283, 2, t284, 1, *G<u32>(*G<u32>(t283) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t288 = *G<u32>(r4 + 0x3ac);
        t289 = (u32)(s32)*G<s16>(r5 + 0x60);
        t292 = vcallx(t288, 2, t289, 1, *G<u32>(*G<u32>(t288) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t293 = *G<u32>(r4 + 0x3cc);
        t294 = (u32)(s32)*G<s16>(r5 + 0x6e);
        t297 = vcallx(t293, 2, t294, 1, *G<u32>(*G<u32>(t293) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t298 = *G<u32>(r4 + 0x3ec);
        t299 = (u32)(s32)*G<s8>(r5 + 0xc);
        t302 = vcallx(t298, 2, t299, 1, *G<u32>(*G<u32>(t298) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t303 = (u32)(s32)*G<s16>(r5 + 0x5c);
        t304 = (u32)(s32)*G<s16>(r5 + 0x60);
        t305 = (u32)sub_321E1C((u32)((s32)(s16)(t303) * (s32)(s16)(0x64)), t304);
        t306 = xr.r1;
        r0 = t305;
        r1 = ((t303 == 0) ? 0x3251b4 : t306);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t303;
        if (t303 != 0) {
            r1 = (((s32)r0 < (s32)0x14) ? 0x3251c0 : r1);
            if ((s32)r0 >= (s32)0x14) {
                r1 = (((s32)r0 >= (s32)0x32) ? 0x3251d8 : (((s32)r0 < (s32)0x32) ? 0x3251cc : r1));
            }
        }
        t308 = (u32)sub_2E8178(*G<u32>(r6 + 0x35c), r1, fr + 0x90, r3, f0, f1, 0, 0, f2, f3);
        t310 = (u32)sub_31E708(t308, 0, 0, 0, f16);
        t312 = (u32)sub_3209F0(*G<u32>(r6 + 0x35c), t308, 0);
        t313 = *G<u8>((fr + 0x88) + r9);
        r0 = t313;
        r2 = 0;
        r1 = t308;
        r3 = 0;
        r14 = 0;
        f0 = f16;
        r4 = ((t313 == 0) ? 0 : t308);
        r11 = ((t313 == 0) ? (r9 + (r9 << 1)) : r11);
        if (t313 == 0) {
        L_3250d4:
            t314 = *G<u32>(0x51baf8 + ((r11 + r4) << 2));
            t315 = *G<u32>(r6 + 0x35c);
            *G<u32>(fr + 0x20) = r7;
            *G<u32>(fr + 0x28) = t315;
            *G<u32>(fr + 0x2c) = r8;
            t317 = (u32)sub_2E9824(*G<u32>(t315 + 4), t314, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x2c) = t317;
            t321 = (u32)sub_2D8FB8(fr + 0x20, 0x80, 0, 0, 0.0f, 0.0f);
            t322 = *G<u32>(r6 + 0x35c);
            t323 = *G<u32>(0x51bbb8 + ((r11 + r4) << 2));
            *G<u32>(fr + 0x20) = r7;
            *G<u32>(fr + 0x28) = t322;
            *G<u32>(fr + 0x2c) = r8;
            t325 = (u32)sub_2E9824(*G<u32>(t322 + 4), t323, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x2c) = t325;
            t329 = (u32)sub_2D8FB8(fr + 0x20, 0x80, 0, 0, 0.0f, 0.0f);
            t330 = *G<u32>(r6 + 0x35c);
            t331 = *G<u32>(0x51ba98 + ((r11 + r4) << 2));
            *G<u32>(fr + 0x20) = r7;
            *G<u32>(fr + 0x28) = t330;
            *G<u32>(fr + 0x2c) = r8;
            t333 = (u32)sub_2E9824(*G<u32>(t330 + 4), t331, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x2c) = t333;
            t337 = (u32)sub_2D8FB8(fr + 0x20, 0x80, 0, 0, 0.0f, 0.0f);
            t338 = *G<u32>(r6 + 0x35c);
            t339 = *G<u32>(0x51bb58 + ((r11 + r4) << 2));
            *G<u32>(fr + 0x20) = r7;
            *G<u32>(fr + 0x28) = t338;
            *G<u32>(fr + 0x2c) = r8;
            r0 = t338;
            r5 = r11 + r4;
            r2 = fr + 0x28;
            r10 = fr + 0x20;
            r1 = t339;
            r3 = 0;
            r14 = 0;
            goto L_3251e4;
        L_3251e4:
            t341 = (u32)sub_2E9824(*G<u32>(r0 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x2c) = t341;
            t345 = (u32)sub_2D8FB8(r10, 0x80, 0, 0, 0.0f, 0.0f);
            cnd_3251e4 = (s32)(r4 + 1) < (s32)3;
            r0 = t345;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_3251e4) goto L_3250d4;
            r11 = 0x51bc18;
            r4 = 0;
        L_325210:
            t346 = *G<u32>(r6 + 0x35c);
            t347 = *G<u32>(r11 + ((r4 + (r9 << 1)) << 2));
            *G<u32>(fr + 0x20) = r7;
            *G<u32>(fr + 0x28) = t346;
            *G<u32>(fr + 0x2c) = r8;
            t349 = (u32)sub_2E9824(*G<u32>(t346 + 4), t347, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x2c) = t349;
            t353 = (u32)sub_2D8FB8(fr + 0x20, 0x80, 0, 0, 0.0f, 0.0f);
            t354 = *G<u32>(r6 + 0x35c);
            t355 = *G<u32>(0x51bc58 + ((r4 + (r9 << 1)) << 2));
            *G<u32>(fr + 0x20) = r7;
            *G<u32>(fr + 0x28) = t354;
            *G<u32>(fr + 0x2c) = r8;
            t357 = (u32)sub_2E9824(*G<u32>(t354 + 4), t355, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x2c) = t357;
            t361 = (u32)sub_2D8FB8(fr + 0x20, 0x80, 0, 0, 0.0f, 0.0f);
            cnd_325210 = (s32)(r4 + 1) < (s32)2;
            r10 = r4 + (r9 << 1);
            r2 = 0;
            r1 = 0;
            r0 = t361;
            r5 = fr + 0x20;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_325210) goto L_325210;
            t362 = *G<u32>(0x3255b8);
            t363 = *G<u32>(0x3255bc);
            t364 = *G<u32>(0x3255c0);
            t365 = *G<u32>(0x3255c4);
            *G<u32>(fr + 0x64) = t364;
            *G<u32>(fr + 0x68) = t365;
            *G<u32>(fr + 0x5c) = t362;
            *G<u32>(fr + 0x60) = t363;
            t366 = *G<u32>(0x3255d0);
            t367 = *G<u32>(0x3255cc);
            t368 = *G<u32>(0x3255c8);
            t369 = *G<u32>(0x3255d4);
            *G<u32>(fr + 0x78) = t366;
            *G<u32>(fr + 0x74) = t367;
            *G<u32>(fr + 0x7c) = t369;
            *G<u32>(fr + 0x70) = t368;
            t370 = *G<u32>(0x3255d8);
            t371 = *G<u32>(0x3255dc);
            t372 = *G<u32>(0x3255e0);
            *G<u32>(fr + 0x58) = *G<u32>(0x3255e4);
            *G<u32>(fr + 0x4c) = t370;
            *G<u32>(fr + 0x50) = t371;
            *G<u32>(fr + 0x54) = t372;
            *G<u8>(fr + 0x68) = *G<u8>(fr + 0x68) + r9;
            *G<u8>(fr + 0x7c) = *G<u8>(fr + 0x7c) + r9;
            *G<u8>(fr + 0x58) = *G<u8>(fr + 0x58) + r9;
            t377 = *G<u32>(r6 + 0x35c);
            *G<u32>(fr + 0x10) = r7;
            *G<u32>(fr + 0x18) = t377;
            *G<u32>(fr + 0x1c) = r8;
            t379 = (u32)sub_2E9824(*G<u32>(t377 + 4), fr + 0x5c, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x1c) = t379;
            t383 = (u32)sub_2D8FB8(fr + 0x10, 0x80, 0, 0, 0.0f, 0.0f);
            t384 = *G<u32>(r6 + 0x35c);
            *G<u32>(fr + 0x10) = r7;
            *G<u32>(fr + 0x18) = t384;
            *G<u32>(fr + 0x1c) = r8;
            t386 = (u32)sub_2E9824(*G<u32>(t384 + 4), fr + 0x70, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x1c) = t386;
            t390 = (u32)sub_2D8FB8(fr + 0x10, 0x80, 0, 0, 0.0f, 0.0f);
            t391 = *G<u32>(r6 + 0x35c);
            *G<u32>(fr + 0x10) = r7;
            *G<u32>(fr + 0x18) = t391;
            *G<u32>(fr + 0x1c) = r8;
            t393 = (u32)sub_2E9824(*G<u32>(t391 + 4), fr + 0x4c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x1c) = t393;
            t397 = (u32)sub_2D8FB8(fr + 0x10, 0x80, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r1 = 0;
            r4 = fr + 0x10;
            r0 = t397;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(fr + 0x95) = *G<u8>(fr + 0x95) + 1;
        t400 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_325394 = (s32)t400 > (s32)(r9 + 1);
        r0 = t400;
        r9 = r9 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_325394) goto L_324ec8;
    }
    t401 = *G<u32>(0x3255ec);
    t402 = *G<u32>(0x3255f0);
    t403 = *G<u32>(0x3255f4);
    *G<u32>(fr + 0x44) = t401;
    *G<u32>(fr + 0x48) = t402;
    *G<u32>(fr + 0x4c) = t403;
    t404 = *G<u32>(0x3255f8);
    t405 = *G<u32>(0x3255fc);
    *G<u32>(fr + 0x20) = t404;
    *G<u32>(fr + 0x24) = t405;
    t407 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r4 = fr + 0x44;
    r1 = 0;
    r2 = 0;
    r0 = t407;
    r10 = 0x530640;
    r5 = 0;
    r14 = 0;
    if ((s32)t407 > (s32)0) {
    L_325404:
        t409 = (u32)sub_30A05C(*G<u32>(r10) + 0xba8, r5, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 1;
        t411 = (u32)sub_2D9914(*G<u32>(r6 + 0x35c), fr + 0x44, fr + 0x20, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        t412 = (u32)sub_317FC8(t411 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t413 = *G<u32>(t411 + 0x14);
        t416 = vcallx(t413, 4, *G<u32>(*G<u32>(t413) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t421 = xr.s3;
        t420 = xr.s2;
        t419 = xr.s1;
        t418 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t422 = (u32)sub_2D97B8(t411 + 0x18, *G<u32>(t411 + 0x14), 7, r5, t418, t419, *G<u32>(fr + 0), *G<u32>(fr + 4), t420, t421, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t423 = *G<u8>(t411 + 0x11c);
        r0 = t423;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        r4 = t411;
        r11 = 7;
        r8 = 0;
        r9 = 0;
        if (t423 != 0) {
            t425 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
            *G<u8>(r4 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t426 = (u32)sub_2D9480(r4, 1);
        *G<u8>(r4 + 0x44) = 3;
        t427 = (u32)sub_2D95BC(r4, 0x13);
        t428 = *G<u8>((fr + 0x88) + r5);
        r1 = 0;
        r0 = t428;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t428 == 0) {
            t429 = (u32)sub_2D8FB8(r4, 0x80, 0, r3, f0, f1);
            r1 = 0;
            r0 = t429;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(fr + 0x4e) = *G<u8>(fr + 0x4e) + 1;
        *G<u8>(fr + 0x26) = *G<u8>(fr + 0x26) + 1;
        t433 = (u32)sub_2F22D0(*G<u32>(r10) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_3254d4 = (s32)t433 > (s32)(r5 + 1);
        r0 = t433;
        r5 = r5 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_3254d4) goto L_325404;
    }
    *G<u32>(fr + 0) = 1;
    t435 = (u32)sub_2D9914(*G<u32>(r6 + 0x35c), 0x325608, 0x325600, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t436 = (u32)sub_317FC8(t435 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t438 = (u32)sub_2D97B8(t435 + 0x18, *G<u32>(t435 + 0x14), 0x2986, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t439 = *G<u8>(t435 + 0x11c);
    r0 = t439;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t435;
    r7 = 0x2986;
    r5 = 0;
    if (t439 != 0) {
        t441 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r5;
        r0 = t441;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t442 = (u32)sub_2D9480(r4, 1);
    t443 = (u32)sub_2D8698(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    t445 = (u32)sub_2D95BC(r4, 0x13);
    *G<u8>(r6 + 0x44c) = r5;
    return t445;
}

// 0x325614: machine-generated draft
GFUNC(0x325614, u32, sub_325614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x454) = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    *G<u8>(r0 + 0x44c) = 2;
    return r0;
}

// 0x32562c: machine-generated draft
GFUNC(0x32562c, u32, sub_32562C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0);
    *G<u32>(t1 + 0x450) = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0);
    *G<u8>(t3 + 0x44c) = 1;
    return t3;
}

// 0x325644: machine-generated draft
// not decompiled yet: sub_2D8598, sub_309828, sub_320DD4
GFUNC(0x325644, u32, sub_325644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(t1 + 8);
    r5 = r1;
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
    t6 = (u32)sub_309828(r4);
    t7 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x3257c0;
    t8 = (u32)sub_2D8598(r4 + 0x228, r4, t7, 0x3257b4, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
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
    t18 = *G<u8>(r4 + 0x44c);
    r0 = t18;
    r6 = 0;
    r7 = ((t18 != 3) ? 0x540948 : r7);
    r8 = ((t18 != 3) ? 0x5408e8 : r8);
    if (t18 != 3) {
    L_325728:
        t19 = *G<u8>(r4 + 0x44c);
        r0 = t19;
        if (t19 != 0) {
            if (r0 == 1) goto L_3257a4;
            if (r0 == 2) { *G<u8>(r4 + 0x44c) = r6; }
            if (r0 == 2) goto L_325728;
        } else {
            t20 = *G<u32>(r4 + 0x14);
            r0 = t20;
            if (t20 == 0) {
                t21 = *G<u32>(r4 + 0xc);
                *G<u32>(r4 + 0xc) = t21 | 1;
                r0 = t21 | 1;
            }
            t23 = *G<u32>(*G<u32>(r7) + 0x18);
            r0 = t23;
            if ((t23 + 1) != 0) {
                return 0;
            }
            t25 = (u32)sub_320DD4(*G<u32>(r8));
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t26 = *G<u8>(r4 + 0x44c);
        r0 = t26;
        if (t26 != 3) goto L_325728;
    }
    *G<u32>(r4 + 0x320) = *G<u32>(r4 + 0x368);
    *G<u32>(r4 + 0x368) = r6;
    return 0;
L_3257a4:
    *G<u8>(r5) = *G<u32>(r4 + 0x450);
    return 1;
}

// 0x3257d4: machine-generated draft
// not decompiled yet: sub_2B2D90, sub_321AB0
GFUNC(0x3257d4, u32, sub_3257D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2B2D90(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3257e4: machine-generated draft
// not decompiled yet: sub_1A5E74, sub_2D7364, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_2FE564, sub_317FC8, sub_320C24, sub_321854, sub_325F70, sub_3CA990
GFUNC(0x3257e4, u32, sub_3257E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t3{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t66{}, t68{}, t7{}, t70{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{};
    float t30{}, t31{}, t32{}, t33{}, t63{}, t64{}, t72{}, t73{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = 0xf6bf2c00;
    *G<u32>(fr + 4) = 0x325b50;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 0x325b50);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r6 = 0;
    r3 = 0;
    r8 = 0;
    r1 = t1;
    r5 = 1;
    r4 = r0;
    r2 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r1 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    t6 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = ((t6 == 0) ? 0 : t7);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    if (t6 != 0) {
        t8 = (u32)sub_2E970C(r0);
        r1 = t8;
        r3 = 0;
        r14 = 0;
        r0 = t8;
        if (t8 != 0) {
            t9 = *G<u32>(r4 + 0x224);
            if (t9 == 0) { *G<u32>(r1) = r9; }
            r2 = t9;
            if (t9 != 0) {
                if (r2 == r1) goto L_3258dc;
                t10 = *G<u32>(r2);
                r0 = t10;
                if (t10 != 0) {
                L_3258b0:
                    if (r0 == r1) goto L_3258dc;
                    t11 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t11;
                    if (t11 != 0) goto L_3258b0;
                }
                *G<u32>(r1) = r9;
                if (r2 != 0) { *G<u32>(r2) = r1; }
                if (r2 != 0) goto L_3258dc;
            }
            *G<u32>(r4 + 0x224) = r1;
        }
    }
L_3258dc:
    *G<u32>(r1 + 0x6c) = *G<u32>(0x5409e8);
    *G<u32>(r1 + 8) = 0x326124;
    *G<u32>(r1 + 0xc) = r4;
    t13 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r2 = 0;
    r1 = ((t13 == 0) ? 0 : t14);
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t15 = (u32)sub_2E970C(r0);
        r1 = t15;
        r3 = 0;
        r14 = 0;
        r0 = t15;
        if (t15 != 0) {
            t16 = *G<u32>(r4 + 0x224);
            if (t16 == 0) { *G<u32>(r1) = r9; }
            r2 = t16;
            if (t16 != 0) {
                if (r2 == r1) goto L_325968;
                t17 = *G<u32>(r2);
                r0 = t17;
                if (t17 != 0) {
                L_32593c:
                    if (r0 == r1) goto L_325968;
                    t18 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t18;
                    if (t18 != 0) goto L_32593c;
                }
                *G<u32>(r1) = r9;
                if (r2 != 0) { *G<u32>(r2) = r1; }
                if (r2 != 0) goto L_325968;
            }
            *G<u32>(r4 + 0x224) = r1;
        }
    }
L_325968:
    *G<u32>(r1 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r1 + 8) = 0x326118;
    *G<u32>(r1 + 0xc) = r4;
    *G<u32>(r1 + 0x70) = 0x36;
    *G<u32>(fr + 0) = 1;
    t21 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x325b70, 0x325b6c, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0xc) = 0xa;
    t22 = *G<u32>(r4 + 0x374);
    t23 = (u32)sub_317FC8(t21 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = *G<u32>(t21 + 0x14);
    t27 = vcallx(t24, 4, *G<u32>(*G<u32>(t24) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t33 = xr.s3;
    t32 = xr.s2;
    t31 = xr.s1;
    t30 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t28 = *G<u32>(t21 + 0x14);
    t34 = (u32)sub_2D97B8(t21 + 0x18, t28, *G<u32>(fr + 0xc), t22, t30, t31, *G<u32>(fr + 0), *G<u32>(fr + 4), t32, t33, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t35 = *G<u8>(t21 + 0x11c);
    r0 = t35;
    r2 = 0;
    r10 = 1;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r5 = t21;
    r6 = 0;
    r11 = t22;
    r7 = 0;
    r8 = 0;
    if (t35 != 0) {
        t37 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r9;
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r5 + 0x44) = 3;
    t38 = (u32)sub_2D95BC(r5, 0x13);
    t39 = (u32)sub_2D9480(r5, 1);
    *G<u32>(fr + 0) = r10;
    t41 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x325b78, 0x325b6c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x360) = t41;
    *G<u32>(fr + 0) = r10;
    t43 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x325b80, 0x325b6c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x364) = t43;
    t45 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x38);
    t46 = (u32)(s32)*G<s8>(t45 + 0x40d);
    *G<u8>(r4 + 0x384) = t46;
    *G<u8>(r4 + 0x368) = r9;
    *G<u32>(r4 + 0x37c) = r9;
    t47 = *G<u32>(0x530640);
    t48 = *G<u32>(r4 + 0x374);
    r0 = t47 + 0x4a0;
    r1 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t46 != 0) {
        t49 = (u32)sub_1A5E74(0, r1);
        *G<u32>(r4 + 0x380) = t49;
        r0 = t49;
        r1 = r4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t50 = (u32)sub_2D7364(0, r1);
        *G<u32>(r4 + 0x380) = t50;
        r0 = t50;
        r1 = r4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x378) = r10;
    t51 = (u32)sub_325F70(r1, 0, r2, r3, f0);
    t52 = *G<u32>(r4 + 0x380);
    r0 = t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 != 1) {
        t53 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t54 = xr.r1;
        r0 = t53;
        r1 = t54;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t53 == 0) ? 0 : r5);
        if (t53 == 0) goto L_325cfc;
        t55 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t55;
        r5 = t55;
        if (t55 == 0) goto L_325cfc;
        t56 = *G<u32>(r4 + 0x224);
        if (t56 == 0) { *G<u32>(r5) = r9; }
        r1 = t56;
        if (t56 == 0) goto L_325cf8;
        if (r1 == r5) goto L_325cfc;
        t57 = *G<u32>(r1);
        r0 = t57;
        if (t57 != 0) {
        L_325b20:
            if (r0 == r5) goto L_325cfc;
            t58 = *G<u32>(r0);
            r1 = r0;
            r0 = t58;
            if (t58 != 0) goto L_325b20;
        }
        *G<u32>(r5) = r9;
        if (r1 != 0) { *G<u32>(r1) = r5; }
        if (r1 != 0) goto L_325cfc;
        goto L_325cf8;
    }
    t59 = *G<u32>(r4 + 0x35c);
    t61 = (u32)sub_2E9824(*G<u32>(t59 + 4), 0x325f14, 0, 0, f0, f1, 0, 0, f2, f3);
    t63 = xr.s2;
    t64 = xr.s3;
    *G<u8>(t61 + 0xb7) = *G<u8>(t61 + 0xb7) & 0xfe;
    t66 = *G<u32>(t59 + 4);
    *G<u8>(t66 + 0x1cf) = *G<u8>(t66 + 0x1cf) | 4;
    t68 = *G<u32>(r4 + 0x35c);
    t70 = (u32)sub_2E9824(*G<u32>(t68 + 4), 0x325f18, 0, 0, 0.0f, 0.0f, 0, 0, t63, t64);
    t72 = xr.s2;
    t73 = xr.s3;
    *G<u8>(t70 + 0xb7) = *G<u8>(t70 + 0xb7) & 0xfe;
    t75 = *G<u32>(t68 + 4);
    t76 = *G<u8>(t75 + 0x1cf);
    *G<u8>(t75 + 0x1cf) = t76 | 4;
    r5 = t68;
    r1 = t76 | 4;
    r0 = t75;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t72;
    f3 = t73;
L_325be8:
    t77 = (u32)sub_320C24(0x54, 0, 0, r3);
    t78 = xr.r1;
    r1 = t78;
    r0 = t77;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t77 != 0) {
        t80 = (u32)sub_3CA990(r0, 1, *G<u32>(r4 + 0x35c), 2, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t80;
        r14 = 0;
    }
    t81 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t82 = (u32)sub_320C24(0x54, 0, 0, 0);
    t83 = xr.r1;
    r1 = t83;
    r2 = 0;
    r0 = t82;
    r3 = 0;
    r14 = 0;
    if (t82 != 0) {
        t85 = (u32)sub_3CA990(r0, 0, *G<u32>(r4 + 0x35c), 1, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t85;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t86 = (u32)sub_320C24(0x70, 0, 0, r3);
    t87 = xr.r1;
    r1 = t87;
    r0 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4cbd0c;
    r5 = ((t86 == 0) ? 0 : t86);
    if (t86 != 0) {
        t88 = *G<u32>(r4 + 0x35c);
        *G<u32>(r5) = r6;
        *G<u32>(r5 + 0xc) = r9;
        *G<u32>(r5 + 4) = t88;
        *G<u32>(r5 + 8) = r9;
        t89 = (u32)sub_321854(r5 + 0x10, 0x325f24);
        t90 = (u32)sub_321854(r5 + 0x50, 0x325f14);
        r0 = t90;
        r2 = 0;
        r1 = 0;
        r7 = 0x325f14;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x36c) = r5;
    t91 = (u32)sub_320C24(0x70, 0, 0, r3);
    t92 = xr.r1;
    r1 = t92;
    r0 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t91 == 0) ? 0 : r5);
    if (t91 != 0) {
        t93 = *G<u32>(r4 + 0x35c);
        *G<u32>(r0) = r6;
        *G<u32>(r0 + 0xc) = r9;
        *G<u32>(r0 + 4) = t93;
        *G<u32>(r0 + 8) = r9;
        t94 = (u32)sub_321854(r0 + 0x10, 0x325f2c);
        t95 = (u32)sub_321854(r0 + 0x50, 0x325f18);
        r1 = 0;
        r3 = 0;
        r5 = r0;
        r2 = 0;
        r7 = 0x325f18;
        r14 = 0;
        r0 = t95;
    }
    *G<u32>(r4 + 0x370) = r5;
    return r0;
L_325cf8:
    *G<u32>(r4 + 0x224) = r5;
L_325cfc:
    *G<u32>(r5 + 0x6c) = 0x40;
    *G<u32>(r5 + 8) = 0x3264c0;
    *G<u32>(r5 + 0xc) = r4;
    t96 = *G<u32>(r4 + 0x35c);
    *G<u32>(r5 + 0x20) = t96;
    t98 = (u32)sub_2E9824(*G<u32>(t96 + 4), 0x325f14, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t98;
    *G<u32>(r5 + 4) = (*G<u32>(r5 + 4) | 2) | 4;
    t103 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t104 = xr.r1;
    r0 = t103;
    r1 = t104;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t103 == 0) ? 0 : r5);
    if (t103 != 0) {
        t105 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t105;
        r5 = t105;
        if (t105 != 0) {
            t106 = *G<u32>(r4 + 0x224);
            if (t106 == 0) { *G<u32>(r5) = r9; }
            r1 = t106;
            if (t106 != 0) {
                if (r1 == r5) goto L_325dac;
                t107 = *G<u32>(r1);
                r0 = t107;
                if (t107 != 0) {
                L_325d80:
                    if (r0 == r5) goto L_325dac;
                    t108 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t108;
                    if (t108 != 0) goto L_325d80;
                }
                *G<u32>(r5) = r9;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_325dac;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_325dac:
    *G<u32>(r5 + 0x6c) = 0x80;
    *G<u32>(r5 + 8) = 0x3264ac;
    *G<u32>(r5 + 0xc) = r4;
    t109 = *G<u32>(r4 + 0x35c);
    *G<u32>(r5 + 0x20) = t109;
    t111 = (u32)sub_2E9824(*G<u32>(t109 + 4), 0x325f18, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t111;
    *G<u32>(r5 + 4) = (*G<u32>(r5 + 4) | 2) | 4;
    t116 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t117 = xr.r1;
    r0 = t116;
    r1 = t117;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t116 != 0) {
        t118 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t118;
        if (t118 != 0) {
            t119 = *G<u32>(r4 + 0x224);
            if (t119 == 0) { *G<u32>(r0) = r9; }
            r1 = t119;
            if (t119 != 0) {
                if (r1 == r0) goto L_325e5c;
                t120 = *G<u32>(r1);
                r2 = t120;
                if (t120 != 0) {
                L_325e30:
                    if (r2 == r0) goto L_325e5c;
                    t121 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t121;
                    if (t121 != 0) goto L_325e30;
                }
                *G<u32>(r0) = r9;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_325e5c;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_325e5c:
    *G<u32>(r0 + 0x6c) = 0x10;
    *G<u32>(r0 + 8) = 0x325f5c;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 4;
    t123 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t124 = xr.r1;
    r1 = ((t123 == 0) ? 0 : t124);
    r2 = 0;
    r0 = t123;
    r3 = 0;
    r14 = 0;
    if (t123 != 0) {
        t125 = (u32)sub_2E970C(r0);
        r1 = t125;
        r3 = 0;
        r14 = 0;
        r0 = t125;
        if (t125 != 0) {
            t126 = *G<u32>(r4 + 0x224);
            if (t126 == 0) { *G<u32>(r1) = r9; }
            r2 = t126;
            if (t126 != 0) {
                if (r2 == r1) goto L_325ef0;
                t127 = *G<u32>(r2);
                r0 = t127;
                if (t127 != 0) {
                L_325ec4:
                    if (r0 == r1) goto L_325ef0;
                    t128 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t128;
                    if (t128 != 0) goto L_325ec4;
                }
                *G<u32>(r1) = r9;
                if (r2 != 0) { *G<u32>(r2) = r1; }
                if (r2 != 0) goto L_325ef0;
            }
            *G<u32>(r4 + 0x224) = r1;
        }
    }
L_325ef0:
    *G<u32>(r1 + 0x6c) = 0x20;
    *G<u32>(r1 + 8) = 0x325f48;
    *G<u32>(r1 + 0xc) = r4;
    t129 = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = t129 | 4;
    r0 = t129 | 4;
    r2 = 0x325f48;
    goto L_325be8;
}

// 0x325f48: machine-generated draft
GFUNC(0x325f48, u32, sub_325F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 3;
    *G<u32>(r0 + 0x37c) = 0xfffffff6;
    return r0;
}

// 0x325f5c: machine-generated draft
GFUNC(0x325f5c, u32, sub_325F5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 3;
    *G<u32>(r0 + 0x37c) = 0xa;
    return r0;
}

// 0x325f70: machine-generated draft
// not decompiled yet: sub_1A59B8, sub_2D723C, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x325f70, u32, sub_325F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t12{}, t16{}, t2{}, t22{}, t23{}, t25{}, t28{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t44{}, t45{}, t5{}, t50{}, t51{}, t54{}, t6{}, t60{}, t61{}, t63{}, t66{}, t68{}, t7{};
    float t10{}, t11{}, t18{}, t19{}, t20{}, t21{}, t46{}, t47{}, t48{}, t49{}, t56{}, t57{}, t58{}, t59{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x360) + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t11 = xr.s3;
    t10 = xr.s2;
    t9 = xr.s1;
    t8 = xr.s0;
    t6 = *G<u32>(r0 + 0x360);
    t7 = *G<u32>(r0 + 0x378);
    t12 = (u32)sub_317FC8(t6 + 0x18, 0, 0, 0, t8, t9, 0, 0, t10, t11);
    t16 = vcall(*G<u32>(t6 + 0x14), 4);
    t21 = xr.s3;
    t20 = xr.s2;
    t19 = xr.s1;
    t18 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t22 = (u32)sub_2D97B8(t6 + 0x18, *G<u32>(t6 + 0x14), 2, t7, t18, t19, *G<u32>(fr + 0), *G<u32>(fr + 4), t20, t21, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t23 = *G<u8>(t6 + 0x11c);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    r6 = 0;
    r9 = t7;
    r10 = 0;
    r7 = 0;
    r8 = 0;
    r0 = t23;
    if (t23 != 0) {
        t25 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r10;
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r4 + 0x360) + 0x44) = 3;
    t28 = (u32)sub_2D95BC(*G<u32>(r4 + 0x360), 0x13);
    t30 = (u32)sub_2D9480(*G<u32>(r4 + 0x360), 1);
    t32 = (u32)sub_2D8698(*G<u32>(r4 + 0x360), 1);
    t34 = *G<u8>(r4 + 0x384);
    t35 = *G<u32>(0x530640);
    t36 = *G<u32>(r4 + 0x374);
    r0 = t35 + 0x4a0;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        t37 = (u32)sub_2D723C(0, r1);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        t38 = (u32)sub_1A59B8(0, r1);
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t39 = *G<u32>(r4 + 0x364);
    t40 = *G<u32>(r4 + 0x378);
    t41 = *G<u32>(t39 + 0x14);
    t44 = vcallx(t41, 4, t41, *G<u32>(*G<u32>(t41) + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t49 = xr.s3;
    t48 = xr.s2;
    t47 = xr.s1;
    t46 = xr.s0;
    t45 = *G<u32>(r4 + 0x364);
    t50 = (u32)sub_317FC8(t45 + 0x18, 0, 0, 0, t46, t47, 0, 0, t48, t49);
    t51 = *G<u32>(t45 + 0x14);
    t54 = vcallx(t51, 4, *G<u32>(*G<u32>(t51) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t59 = xr.s3;
    t58 = xr.s2;
    t57 = xr.s1;
    t56 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t60 = (u32)sub_2D97B8(t45 + 0x18, *G<u32>(t45 + 0x14), 0xe, t40 * r0, t56, t57, *G<u32>(fr + 0), *G<u32>(fr + 4), t58, t59, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t61 = *G<u8>(t45 + 0x11c);
    r1 = 0;
    r2 = 0;
    r6 = t40 * r0;
    r3 = 0;
    r14 = 0;
    r5 = t45;
    r7 = 0;
    r11 = 0xe;
    r8 = 0;
    r9 = 0;
    r0 = t61;
    if (t61 != 0) {
        t63 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r10;
        r0 = t63;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r4 + 0x364) + 0x44) = 3;
    t66 = (u32)sub_2D95BC(*G<u32>(r4 + 0x364), 0x13);
    t68 = (u32)sub_2D9480(*G<u32>(r4 + 0x364), 1);
    return sub_2D8698(*G<u32>(r4 + 0x364), 0);
}

// 0x326118: machine-generated draft
GFUNC(0x326118, u32, sub_326118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 2;
    return r0;
}

// 0x326124: machine-generated draft
GFUNC(0x326124, u32, sub_326124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 1;
    return r0;
}

// 0x326130: machine-generated draft
// not decompiled yet: sub_132A44, sub_1A596C, sub_1A6114, sub_1A6218, sub_1AE7C8, sub_2AACE0, sub_2AAD70, sub_2D7364, sub_2F5278, sub_2FE564, sub_303FB4, sub_309828, sub_309A20, sub_320DD4, sub_325F70
GFUNC(0x326130, u32, sub_326130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t23{}, t25{}, t28{}, t29{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t44{}, t48{}, t5{}, t50{}, t53{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t64{}, t66{}, t69{}, t70{}, t72{}, t73{}, t76{}, t77{}, t8{}, t80{}, t81{}, t82{}, t85{}, t86{}, t89{};
    float t100{}, t101{}, t102{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_32616c{}, cnd_3263c8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = (u32)sub_309828(r0);
    t2 = *G<u8>(r0 + 0x368);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 == 4) goto L_326450;
    r10 = 0x540948;
    r11 = 0x5408e8;
    f16 = 1.0f;
    r9 = 4;
    r7 = r4 + 0x300;
L_32616c:
    cnd_32616c = (r0 & 0xff) == 0;
    r0 = r0 & 0xff;
    if (!(cnd_32616c)) {
        if (r0 == 1) goto L_3261f0;
        if (r0 == 2) { *G<u8>(r4 + 0x368) = r9; }
        if (r0 == 2) { *G<u32>(r4 + 0x378) = r8; }
        if (r0 == 2) goto L_32640c;
        if (r0 == 3) goto L_326368;
        goto L_32640c;
    }
    t4 = fcall(r5, *G<u32>(fr + 0x18), r1, r2, r3);
    t5 = *G<u32>(r4 + 0x14);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) {
        t6 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t6 | 1;
        r0 = t6 | 1;
    }
    t8 = *G<u32>(*G<u32>(r10) + 0x18);
    r0 = t8;
    if ((t8 + 1) == 0) goto L_3261dc;
    r0 = 0;
L_3261cc:
    return r0;
L_3261dc:
    t10 = (u32)sub_320DD4(*G<u32>(r11));
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_32640c;
L_3261f0:
    t12 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x38);
    *G<u32>(fr + 4) = t12;
    t13 = *G<u8>(r7 + 0x84);
    r0 = t13;
    r1 = 0x38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = *G<u32>(r4 + 0x374);
        t15 = *G<u32>(r4 + 0x378);
        t17 = (u32)sub_1A6114(*G<u32>(0x530640) + 0x4a0, t14, t15);
        t19 = (u32)sub_132A44(*G<u32>(0x540d80), 0x48, 0, 0, f16, f1, 0, 0, f2, f3);
        t23 = (u32)sub_2AAD70(*G<u32>(fr + 4), 0, 0, 0, 0.0f);
        t25 = (u32)sub_2AACE0(*G<u32>(fr + 4), 0, 0, 0, 0.0f);
        t28 = (u32)sub_1A596C(0, *G<u32>(r4 + 0x374));
        r6 = 0x530640;
        r1 = 0;
        r2 = 0;
        r0 = t28;
        r3 = 0;
        r14 = 0;
        if (t28 != 0) goto L_326360;
        t29 = *G<u32>(r4 + 0x374);
        r1 = t29;
        r0 = t29 - 0x11b;
        if ((t29 - 0x100) != 0x1b) goto L_326360;
    } else {
        t30 = *G<u32>(r4 + 0x374);
        t31 = *G<u32>(0x4ec440);
        t33 = *G<u32>(*G<u32>(t31 + 0x138));
        if (t33 > t30) { *G<u32>(t31 + 0x140) = t30; }
        if (t33 > t30) { *G<u8>(t31 + 0x148) = ((t33 > t30) ? 1 : t33); }
        t34 = (u32)sub_309A20(t31 + 0x134, ((t33 <= t30) ? 0xffffffff : t30));
        t35 = xr.r1;
        *G<u32>(t31 + 0x144) = t34;
        t36 = *G<u32>(t34 + 8);
        r0 = t36;
        r1 = t35;
        r6 = t31 + 0x134;
        r2 = 0;
        r14 = 0;
        if ((t36 & 2) != 0) {
            *G<u32>(fr + 0) = 1;
            t38 = (u32)sub_2F5278(0xb2, *G<u32>(r4 + 0x374), 0, 0, 0.0f, f1, *G<u32>(fr + 0));
            if (t38 == 0) { *G<u32>(r4 + 0x378) = r8; }
            r0 = t38;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t38 == 0) goto L_326360;
        }
        t39 = *G<u32>(r4 + 0x374);
        t40 = *G<u32>(r4 + 0x378);
        t42 = (u32)sub_1A6218(*G<u32>(0x530640) + 0x4a0, t39, t40);
        t44 = (u32)sub_132A44(*G<u32>(0x540d80), 0x48, 0, 0, f16, f1, 0, 0, f2, f3);
        t48 = (u32)sub_2AAD70(*G<u32>(fr + 4), 0, 0, 0, 0.0f);
        t50 = (u32)sub_2AACE0(*G<u32>(fr + 4), 0, 0, 0, 0.0f);
        t53 = (u32)sub_2D7364(0, *G<u32>(r4 + 0x374));
        r6 = 0x530640;
        r1 = 0;
        r2 = 0;
        r0 = t53;
        r3 = 0;
        r14 = 0;
        if (t53 != 0) goto L_326360;
    }
    t55 = (u32)sub_1AE7C8(*G<u32>(fr + 4), 0, 0, r3);
    r0 = t55;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_326360:
    *G<u8>(r4 + 0x368) = r9;
    goto L_32640c;
L_326368:
    t56 = *G<u32>(r4 + 0x378);
    t57 = *G<u32>(r4 + 0x37c);
    *G<u32>(r4 + 0x378) = t56 + t57;
    t59 = *G<u32>(*G<u32>(r4 + 0x32c) + 4);
    t60 = *G<u32>(r4 + 0x380);
    r0 = t56;
    r2 = t57;
    r3 = t56 + t57;
    r1 = t60;
    if ((t59 & 0x10) == 0) goto L_3263c8;
    *G<u32>(r4 + 0x378) = (((s32)r3 <= (s32)r1) ? r3 : r1);
    r1 = (((s32)(((s32)r3 <= (s32)r1) ? r3 : r1) <= (s32)1) ? 1 : (((s32)r3 <= (s32)r1) ? r3 : r1));
L_3263a0:
    *G<u32>(r4 + 0x378) = r1;
L_3263a4:
    if (r1 == r0) goto L_326408;
    if ((s32)r2 >= (s32)0) goto L_3263e4;
    t61 = *G<u32>(r4 + 0x370);
    t64 = vcallx(t61, 2, *G<u32>(*G<u32>(t61) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t93 = xr.s3;
    t92 = xr.s2;
    t91 = xr.s1;
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t91;
    f2 = t92;
    f3 = t93;
    goto L_3263f4;
L_3263c8:
    if ((s32)r3 > (s32)r1) { *G<u32>(r4 + 0x378) = (((s32)r3 > (s32)r1) ? 1 : r1); }
    cnd_3263c8 = (((s32)r3 <= (s32)r1) ? ((s32)r3 < (s32)1) : ((s32)r3 < (s32)r1));
    r1 = (((s32)r3 > (s32)r1) ? 1 : r1);
    if (cnd_3263c8) goto L_3263a0;
    r1 = *G<u32>(r4 + 0x378);
    goto L_3263a4;
L_3263e4:
    t66 = *G<u32>(r4 + 0x36c);
    t69 = vcallx(t66, 2, *G<u32>(*G<u32>(t66) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t96 = xr.s3;
    t95 = xr.s2;
    t94 = xr.s1;
    r0 = t69;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t94;
    f2 = t95;
    f3 = t96;
L_3263f4:
    t70 = (u32)sub_303FB4(0x38, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t72 = (u32)sub_325F70(r4, 0, 0, 0, 0.0f);
    r0 = t72;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_326408:
    *G<u8>(r4 + 0x368) = r8;
L_32640c:
    t73 = *G<u32>(r4 + 0x36c);
    r0 = t73;
    if (t73 != 0) {
        t76 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t99 = xr.s3;
        t98 = xr.s2;
        t97 = xr.s1;
        r1 = 0;
        r0 = t76;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t97;
        f2 = t98;
        f3 = t99;
    }
    t77 = *G<u32>(r4 + 0x370);
    r0 = t77;
    if (t77 != 0) {
        t80 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t102 = xr.s3;
        t101 = xr.s2;
        t100 = xr.s1;
        r1 = 0;
        r0 = t80;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t100;
        f2 = t101;
        f3 = t102;
    }
    t81 = *G<u8>(r4 + 0x368);
    r0 = t81;
    if (t81 != 4) goto L_32616c;
L_326450:
    t82 = *G<u32>(r4 + 0x36c);
    r0 = t82;
    if (t82 != 0) {
        t85 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4 + 0x36c) = r8;
        r1 = 0;
        r0 = t85;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t86 = *G<u32>(r4 + 0x370);
    r0 = t86;
    if (t86 != 0) {
        t89 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4 + 0x370) = r8;
        r1 = 0;
        r0 = t89;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = *G<u32>(r4 + 0x378);
    goto L_3261cc;
}

// 0x3264ac: machine-generated draft
GFUNC(0x3264ac, u32, sub_3264AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 3;
    *G<u32>(r0 + 0x37c) = 0xffffffff;
    return r0;
}

// 0x3264c0: machine-generated draft
GFUNC(0x3264c0, u32, sub_3264C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 3;
    *G<u32>(r0 + 0x37c) = 1;
    return r0;
}

// 0x3264d4: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x3264d4, u32, sub_3264D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1 + 0x36c) = 0;
    *G<u32>(t1) = 0x4cc918;
    *G<u32>(t1 + 0x370) = 0;
    *G<u32>(t1 + 0x374) = r2;
    return t1;
}

// 0x326500: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x326500, u32, sub_326500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x326510: machine-generated draft
// not decompiled yet: sub_243B44
GFUNC(0x326510, u32, sub_326510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(0x524d40);
    r0 = t1;
    if (t1 != 0) {
        return sub_243B44(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x32652c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x32652c, u32, sub_32652C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x326530: machine-generated draft
GFUNC(0x326530, u32, sub_326530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x326534: machine-generated draft
// not decompiled yet: sub_17BFD0, sub_2AAA34, sub_2AAC20, sub_3154A4, sub_31B9F4
GFUNC(0x326534, u32, sub_326534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t24{}, t29{}, t33{}, t34{}, t38{}, t43{}, t5{}, t6{};
    float t25{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r5 = r1;
    r1 = t1;
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u32>(r0 + 8);
        t5 = (u32)sub_17BFD0(*G<u32>(*G<u32>(t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x10), 0, r5, r3, 0.0f);
        t6 = (u32)sub_31B9F4(r5 + 0x1c, (t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x10, fr + 0);
        *G<u32>(fr + 0xc) = *G<u32>(r5 + 0x28);
        *G<u32>(fr + 0x10) = *G<u32>(r5 + 0x2c);
        *G<u32>(fr + 0x14) = *G<u32>(r5 + 0x30);
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0);
        *G<u32>(fr + 0x24) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 8);
        t13 = (u32)sub_2AAC20(fr + 0x20, (t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x1c);
        t14 = *G<u32>(fr + 0x20);
        t15 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t14;
        t16 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x20) = t15;
        t17 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 4) = t16;
        t18 = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0x24) = t17;
        t19 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 8) = t18;
        *G<u32>(fr + 0x28) = t19;
        t20 = (u32)sub_2AAC20(fr + 0x20, (t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x1c);
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x28);
        t24 = (u32)sub_3154A4(fr + 0, fr + 0xc, fr + 0x2c);
        t25 = *G<float>((t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x2c);
        *G<float>(fr + 0x38) = *G<float>(fr + 0x2c) * t25;
        *G<float>(fr + 0x3c) = *G<float>(fr + 0x30) * t25;
        *G<float>(fr + 0x40) = *G<float>(fr + 0x34) * t25;
        t29 = (u32)sub_31B9F4(fr + 0x38, fr + 0xc, fr + 0x20);
        *G<u32>(fr + 0) = *G<u32>(fr + 0x20);
        *G<u32>(fr + 4) = *G<u32>(fr + 0x24);
        *G<u32>(fr + 8) = *G<u32>(fr + 0x28);
        t33 = (u32)sub_31B9F4(fr + 0, (t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 4, fr + 0);
        t34 = (u32)sub_31B9F4(fr + 0xc, (t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 4, fr + 0xc);
        *G<u32>(r5 + 0x1c) = *G<u32>(fr + 0);
        *G<u32>(r5 + 0x20) = *G<u32>(fr + 4);
        *G<u32>(r5 + 0x24) = *G<u32>(fr + 8);
        t38 = *G<u16>(r5);
        *G<u16>(r5) = t38 | 3;
        *G<u32>(r5 + 0x28) = *G<u32>(fr + 0xc);
        *G<u32>(r5 + 0x2c) = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 0x30) = *G<u32>(fr + 0x14);
        *G<u16>(r5) = (u32)(u16)(t38 | 3) | 3;
        t43 = (u32)sub_2AAA34(*G<u32>(0x540ce8), r5 + 0x28);
        r0 = t43;
        r2 = 0;
        r4 = t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2);
        r3 = 0;
        r14 = 0;
        r8 = fr + 0;
        r7 = fr + 0xc;
        r6 = fr + 0x20;
        r1 = 0;
    }
    return r0;
}

// 0x326708: machine-generated draft
// not decompiled yet: sub_2FF170, sub_321AB0, sub_322B4C
GFUNC(0x326708, u32, sub_326708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t7{};
    bool cnd_326758{};
    *G<u32>(r0) = 0x4cc950;
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r7 = 0;
    r1 = 0x4cc950;
    r4 = 0;
    r8 = (((s32)t1 > (s32)0) ? 0x540898 : r8);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_326730:
        t3 = *G<u32>(*G<u32>(r5 + 8) + (((r4 + (r4 << 2)) + (r4 << 3)) << 2));
        r1 = t3;
        r0 = r4 + (r4 << 2);
        r6 = (r4 + (r4 << 2)) + (r4 << 3);
        if (t3 != 0) {
            t5 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t6 = xr.r1;
            t7 = xr.s1;
            t8 = *G<u32>(r5 + 8);
            *G<u32>(t8 + (r6 << 2)) = r7;
            r0 = t8;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t7;
        }
        t9 = *G<u32>(r5 + 0xc);
        cnd_326758 = (s32)t9 > (s32)(r4 + 1);
        r0 = t9;
        r4 = r4 + 1;
        if (cnd_326758) goto L_326730;
    }
    t10 = *G<u32>(r5 + 8);
    r0 = t10;
    if (t10 != 0) {
        t11 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r5 + 8) = r7;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_321AB0(r5, 0, 0, r3);
}

// 0x326790: machine-generated draft
// not decompiled yet: sub_307AA8
GFUNC(0x326790, u32, sub_326790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x28);
    t2 = *G<u32>(r0 + 4);
    t3 = (u32)(s32)*G<s8>(t1 + 0x80);
    return sub_307AA8(t2, t3);
}

// 0x3267a0: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x3267a0, u32, sub_3267A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc964;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x3267c0: machine-generated draft
// not decompiled yet: sub_2B1B64, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_30A05C, sub_317FC8, sub_320C24
GFUNC(0x3267c0, u32, sub_3267C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t25{}, t28{}, t29{}, t3{}, t30{}, t36{}, t37{}, t39{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{};
    float t32{}, t33{}, t34{}, t35{}, t70{}, t71{}, t72{}, t73{};
    bool cnd_326b50{}, cnd_326b70{};
    u32 fl_3268e4a{}, fl_3268e4b{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 0xc) = 0x3562d000;
    *G<u32>(fr + 0x10) = 0x326b84;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1b) = 6;
    *G<u8>(fr + 0x1d) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, r3);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = (u32)sub_320C24(0x60, 0, 0, 0);
    t3 = xr.r1;
    r7 = r0;
    r1 = t3;
    r2 = 0;
    r6 = 0x326b84;
    r9 = 0;
    r5 = 6;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t5 = (u32)sub_2B1B64(r0, *G<u32>(r7 + 0x35c), 0x326b9c, 1, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t5;
        r14 = 0;
    }
    *G<u32>(r7 + 0x368) = r0;
    t6 = (u32)sub_2E8678(r7, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_320C24(0x60, 0, 0, 0);
    t8 = xr.r1;
    r1 = t8;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t10 = (u32)sub_2B1B64(r0, *G<u32>(r7 + 0x35c), 0x326b9c, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t10;
        r14 = 0;
    }
    *G<u32>(r7 + 0x320) = r0;
    t11 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t13;
        if (t13 != 0) {
            t14 = *G<u32>(r7 + 0x224);
            if (t14 == 0) { *G<u32>(r0) = r6; }
            r1 = t14;
            if (t14 != 0) {
                if (r1 == r0) goto L_3268e4;
                t15 = *G<u32>(r1);
                r2 = t15;
                if (t15 != 0) {
                L_3268b8:
                    if (r2 == r0) goto L_3268e4;
                    t16 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t16;
                    if (t16 != 0) goto L_3268b8;
                }
                *G<u32>(r0) = r6;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_3268e4;
            }
            *G<u32>(r7 + 0x224) = r0;
        }
    }
L_3268e4:
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409e8);
    *G<u32>(r0 + 8) = 0x326be0;
    *G<u32>(r0 + 0xc) = r7;
    t18 = *G<u32>(r7 + 0x360);
    t20 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t18, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 1;
    t22 = (u32)sub_2D9914(*G<u32>(r7 + 0x35c), 0x326bb4, 0x326ba4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x2c) = 7;
    *G<u32>(fr + 0x28) = *G<u32>(r7 + 0x360);
    t24 = (u32)sub_317FC8(t22 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = *G<u32>(t22 + 0x14);
    t28 = vcallx(t25, 4, *G<u32>(*G<u32>(t25) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t35 = xr.s3;
    t34 = xr.s2;
    t33 = xr.s1;
    t32 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t29 = *G<u32>(t22 + 0x14);
    t30 = *G<u32>(fr + 0x2c);
    t36 = (u32)sub_2D97B8(t22 + 0x18, t29, t30, *G<u32>(fr + 0x28), t32, t33, *G<u32>(fr + 0), *G<u32>(fr + 4), t34, t35, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t37 = *G<u8>(t22 + 0x11c);
    fl_3268e4a = t37;
    fl_3268e4b = 0;
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 1;
    r9 = t20;
    r4 = t22;
    r5 = 0;
    r8 = 0;
    r11 = 0;
    if (t37 != 0) {
        t39 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r6;
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t40 = (u32)sub_2D9480(r4, 1);
    t41 = (u32)sub_2D8698(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    t43 = (u32)sub_2D95BC(r4, 0x13);
    r1 = 0;
    r0 = t43;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x51b600;
    r5 = 0;
L_3269d4:
    r4 = 0;
L_3269d8:
    *G<u32>(fr + 0) = r10;
    t44 = *G<u32>(r11 + ((r4 + (r5 << 2)) << 2));
    t46 = (u32)sub_2D9914(*G<u32>(r7 + 0x35c), t44, 0x326ba4, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r8 = r4 + (r5 << 2);
    r1 = 0;
    r0 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t46;
    switch (r5) {
        case 0: goto L_326a20;
        case 1: goto L_326a38;
        case 2: goto L_326a50;
        case 3: goto L_326a68;
        case 4: goto L_326a80;
        case 5: goto L_326a98;
    }
    goto L_326aac;
L_326a20:
    if (r4 == 1) { t47 = (u32)(s32)*G<s8>(r9 + 0xd); }
    r0 = ((r4 == 1) ? t47 : r0);
    if (r4 == 1) goto L_326aac;
    if (r4 == 3) { t48 = (u32)(s32)*G<s8>(r9 + 0xc); }
    r0 = ((r4 == 3) ? t48 : r0);
    goto L_326aac;
L_326a38:
    if (r4 == 1) { t49 = (u32)(s32)*G<s16>(r9 + 0x62); }
    r0 = ((r4 == 1) ? t49 : r0);
    if (r4 == 1) goto L_326aac;
    if (r4 == 3) { t50 = (u32)(s32)*G<s16>(r9 + 0x60); }
    r0 = ((r4 == 3) ? t50 : r0);
    goto L_326aac;
L_326a50:
    if (r4 == 1) { t51 = (u32)(s32)*G<s16>(r9 + 0x70); }
    r0 = ((r4 == 1) ? t51 : r0);
    if (r4 == 1) goto L_326aac;
    if (r4 == 3) { t52 = (u32)(s32)*G<s16>(r9 + 0x6e); }
    r0 = ((r4 == 3) ? t52 : r0);
    goto L_326aac;
L_326a68:
    if (r4 == 1) { t53 = (u32)(s32)*G<s16>(r9 + 0x7e); }
    r0 = ((r4 == 1) ? t53 : r0);
    if (r4 == 1) goto L_326aac;
    if (r4 == 3) { t54 = (u32)(s32)*G<s16>(r9 + 0x7c); }
    r0 = ((r4 == 3) ? t54 : r0);
    goto L_326aac;
L_326a80:
    if (r4 == 1) { t55 = (u32)(s32)*G<s16>(r9 + 0x8c); }
    r0 = ((r4 == 1) ? t55 : r0);
    if (r4 == 1) goto L_326aac;
    if (r4 == 3) { t56 = (u32)(s32)*G<s16>(r9 + 0x8a); }
    r0 = ((r4 == 3) ? t56 : r0);
    goto L_326aac;
L_326a98:
    if (r4 == 1) { t57 = (u32)(s32)*G<s16>(r9 + 0x9a); }
    r0 = ((r4 == 1) ? t57 : r0);
    if (r4 != 1) {
        if (r4 == 3) { t58 = (u32)(s32)*G<s16>(r9 + 0x98); }
        r0 = ((r4 == 3) ? t58 : r0);
    }
L_326aac:
    *G<u32>(fr + 0x38) = r0;
    *G<u32>(fr + 0x40) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t59 = *G<u32>(0x499d08 + (r8 << 2));
    t60 = (u32)sub_317FC8(r6 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t61 = *G<u32>(r6 + 0x14);
    t64 = vcallx(t61, 4, *G<u32>(*G<u32>(t61) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t73 = xr.s3;
    t72 = xr.s2;
    t71 = xr.s1;
    t70 = xr.s0;
    t65 = *G<u32>(fr + 0x40);
    t66 = *G<u32>(fr + 4);
    t67 = *G<u32>(fr + 8);
    t68 = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0) = t65;
    *G<u32>(fr + 8) = t66;
    *G<u32>(fr + 4) = t67;
    t74 = (u32)sub_2D97B8(r6 + 0x18, *G<u32>(r6 + 0x14), t59, t68, t70, t71, *G<u32>(fr + 0), *G<u32>(fr + 4), t72, t73, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t75 = *G<u8>(r6 + 0x11c);
    r2 = 0;
    r1 = 0;
    r0 = t75;
    r8 = t59;
    r3 = 0;
    r14 = 0;
    if (t75 != 0) {
        t77 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t78 = (u32)sub_2D9480(r6, 1);
    r1 = 0;
    r0 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((r4 != 1) && (r4 != 3))) {
        t79 = (u32)sub_2D8698(r6, 2);
        t80 = xr.r1;
        r1 = t80;
        r0 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r6 + 0x44) = 3;
    t81 = (u32)sub_2D95BC(r6, 0x13);
    cnd_326b50 = (s32)(r4 + 1) < (s32)4;
    r0 = t81;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_326b50) goto L_3269d8;
    cnd_326b70 = (s32)(r5 + 1) < (s32)6;
    r5 = r5 + 1;
    if (cnd_326b70) goto L_3269d4;
    goto L_326bc4;
L_326bc4:
    *G<u32>(r7 + 0xc) = *G<u32>(r7 + 0xc) | 0x800;
    *G<u8>(r7 + 0x364) = 0;
    return 0;
}

// 0x326be0: machine-generated draft
GFUNC(0x326be0, u32, sub_326BE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x364) = 1;
    return r0;
}

// 0x326bec: machine-generated draft
// not decompiled yet: sub_320DD4
GFUNC(0x326bec, u32, sub_326BEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t5{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 0x368);
    r5 = r0;
    r6 = 0x540948;
    r7 = 0x5408e8;
    r4 = t1;
L_326c00:
    t2 = *G<u32>(r4 + 0xc);
    r0 = t2;
    if ((s32)t2 < (s32)0x3f400000) {
        t4 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t4;
        if ((t4 + 1) == 0) goto L_326c50;
    }
    t5 = *G<u8>(r5 + 0x364);
    r0 = t5;
    if (t5 != 1) {
    L_326c28:
        t7 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t7;
        if ((t7 + 1) == 0) {
            t9 = (u32)sub_320DD4(*G<u32>(r7));
            t10 = *G<u8>(r5 + 0x364);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 1) goto L_326c28;
        }
    }
    return r0;
L_326c50:
    t12 = (u32)sub_320DD4(*G<u32>(r7));
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_326c00;
}

// 0x326c6c: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x326c6c, u32, sub_326C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cc984;
    *G<u32>(t1 + 0x360) = r2;
    return t1;
}

// 0x326c8c: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x326c8c, u32, sub_326C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x326c9c: machine-generated draft
// not decompiled yet: sub_2BFE08, sub_2D8598, sub_2D8C1C, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_2EF674, sub_304730, sub_307DD8, sub_317FC8, sub_31F940, sub_320C24, sub_3275A8, sub_327748
GFUNC(0x326c9c, u32, sub_326C9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t105{}, t106{}, t107{}, t109{}, t11{}, t114{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t125{}, t129{}, t13{}, t130{}, t131{}, t133{}, t135{}, t137{}, t14{}, t141{}, t142{}, t143{}, t145{}, t148{}, t149{}, t15{}, t151{}, t152{}, t154{}, t155{}, t156{}, t158{}, t159{}, t16{}, t160{}, t161{}, t163{}, t168{}, t169{}, t170{}, t171{}, t18{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t38{}, t43{}, t44{}, t46{}, t50{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t62{}, t64{}, t69{}, t70{}, t71{}, t74{}, t78{}, t79{}, t8{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t95{}, t97{}, t98{}, t99{};
    float t108{}, t110{}, t111{}, t112{}, t113{}, t127{}, t128{}, t139{}, t140{}, t165{}, t166{}, t172{}, t173{}, t174{}, t175{}, t37{}, t52{}, t77{};
    bool cnd_327154{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(r0 + 0x38c);
    r4 = r0;
    r8 = 0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 2;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 8) = r8;
        t3 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xc7bcac00, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x38c) = t3;
        t6 = vcallx(t3, 3, 1, *G<u32>(*G<u32>(t3) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<float>(fr + 0xc) = 0.0f;
        *G<float>(fr + 0x10) = 1000.0f;
        *G<float>(fr + 0x14) = 0.0f;
        t8 = (u32)sub_307DD8(*G<u32>(r4 + 0x38c), fr + 0xc);
        t9 = xr.r1;
        r0 = t8;
        r3 = 0;
        r2 = 0;
        r1 = t9;
        r14 = 0;
    }
    t10 = (u32)sub_327748(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x384) = 0xffffffff;
    *G<u32>(fr + 8) = 0x95c8f000;
    *G<u32>(fr + 0xc) = 0x32709c;
    *G<u32>(fr + 0x10) = 0;
    *G<u16>(fr + 0x14) = 0;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x16) = 1;
    *G<u8>(fr + 0x17) = 6;
    *G<u8>(fr + 0x19) = 1;
    t11 = (u32)sub_2E88E0(r4, fr + 8, 0, 1);
    *G<u32>(r4 + 0x35c) = t11;
    t12 = *G<u32>(t11 + 8);
    r0 = t12;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x95c8f000;
    r6 = 0x32709c;
    r9 = 0;
    if (t12 != 0) {
        t13 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t13 & 0xfffffffe;
        r2 = t13 & 0xfffffffe;
    }
    t14 = *G<u32>(r1 + 0xc);
    r0 = t14;
    if (t14 != 0) {
        t15 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t15 & 0xfffffffe;
        r1 = t15 & 0xfffffffe;
    }
    t16 = *G<u32>(r4 + 0x35c);
    *G<u32>(fr + 0x30) = 0x4c7618;
    *G<u32>(fr + 0x38) = t16;
    *G<u32>(fr + 0x3c) = r8;
    t18 = (u32)sub_2E9824(*G<u32>(t16 + 4), 0x3270ac, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x3c) = t18;
    *G<u8>(t18 + 0xb7) = *G<u8>(t18 + 0xb7) & 0xfe;
    t24 = *G<u32>(*G<u32>(fr + 0x38) + 4);
    *G<u8>(t24 + 0x1cf) = *G<u8>(t24 + 0x1cf) | 4;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = 0x3270bc;
    *G<u32>(fr + 0x10) = 0x8000;
    *G<u16>(fr + 0x14) = r8;
    *G<u8>(fr + 0x16) = 1;
    *G<u8>(fr + 0x17) = 6;
    *G<u8>(fr + 0x18) = r8;
    *G<u8>(fr + 0x19) = 1;
    t26 = (u32)sub_2E88E0(r4, fr + 8, 0, 0x8000);
    *G<u32>(r4 + 0x360) = t26;
    t27 = *G<u32>(t26 + 8);
    r7 = 0x4c7618;
    r0 = t26;
    r2 = 0;
    r1 = t27;
    r3 = 0;
    r14 = 0;
    r9 = 1;
    if (t27 != 0) {
        t28 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t28 & 0xfffffffe;
        r2 = t28 & 0xfffffffe;
    }
    t29 = *G<u32>(r0 + 0xc);
    r0 = t29;
    if (t29 != 0) {
        t30 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t30 & 0xfffffffe;
        r1 = t30 & 0xfffffffe;
    }
    t31 = *G<u32>(r4 + 0x360);
    t32 = *G<u32>(0x51b6b8);
    *G<u32>(fr + 0x30) = r7;
    *G<u32>(fr + 0x38) = t31;
    *G<u32>(fr + 0x3c) = r8;
    t34 = (u32)sub_2E9824(*G<u32>(t31 + 4), t32, 0, 0, f0, f1, 0, 0, f2, f3);
    t37 = xr.s3;
    *G<u32>(fr + 0x3c) = t34;
    t38 = (u32)sub_2E9750(fr + 0x20, fr + 0x30);
    *G<u32>(r4 + 0x374) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x378) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x37c) = *G<u32>(fr + 0x28);
    t43 = *G<u32>(r4 + 0x360);
    t44 = *G<u32>(0x51b6bc);
    *G<u32>(fr + 0x30) = r7;
    *G<u32>(fr + 0x38) = t43;
    *G<u32>(fr + 0x3c) = r8;
    t46 = (u32)sub_2E9824(*G<u32>(t43 + 4), t44, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t37);
    *G<u32>(fr + 0x3c) = t46;
    t50 = (u32)sub_2E9750(fr + 0x20, fr + 0x30);
    t52 = *G<float>(r4 + 0x378);
    *G<float>(r4 + 0x380) = *G<float>(fr + 0x24) - t52;
    t54 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t55 = xr.r1;
    r10 = 0x51b6b8;
    r0 = t54;
    r2 = 0;
    r5 = fr + 0x30;
    r1 = t55;
    r6 = fr + 0x30;
    r3 = 0;
    r14 = 0;
    if (t54 != 0) {
        t56 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t56;
        if (t56 != 0) {
            t57 = *G<u32>(r4 + 0x224);
            if (t57 == 0) { *G<u32>(r0) = r8; }
            r1 = t57;
            if (t57 != 0) {
                if (r1 == r0) goto L_326f44;
                t58 = *G<u32>(r1);
                r2 = t58;
                if (t58 != 0) {
                L_326f18:
                    if (r2 == r0) goto L_326f44;
                    t59 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t59;
                    if (t59 != 0) goto L_326f18;
                }
                *G<u32>(r0) = r8;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_326f44;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_326f44:
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r0 + 8) = 0x32773c;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t62 = *G<u32>(r4 + 0x35c);
    *G<u32>(r0 + 0x20) = t62;
    t64 = (u32)sub_2E9824(*G<u32>(t62 + 4), 0x3270dc, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t64;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t69 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t70 = xr.r1;
    *G<u32>(fr + 0x44) = 0x4c92d8;
    r1 = t70;
    r2 = 0;
    r5 = ((t69 == 0) ? 0 : t69);
    r3 = 0;
    r14 = 0;
    r10 = r0;
    r0 = 0x4c92d8;
    if (t69 != 0) {
        t71 = *G<u32>(r4 + 0x35c);
        *G<u32>(r5) = 0x4cc7cc;
        *G<u32>(r5 + 8) = *G<u32>(fr + 0x44);
        *G<u32>(r5 + 0xc) = r8;
        *G<u8>(r5 + 0x2c) = r8;
        *G<u32>(r5 + 0x38) = t71;
        *G<u32>(r5 + 0x3c) = r8;
        *G<u32>(r5 + 0x30) = r7;
        t74 = (u32)sub_2E9824(*G<u32>(t71 + 4), 0x3270dc, 0, 0, f0, f1, 0, 0, f2, f3);
        t77 = xr.s3;
        *G<u32>(r5 + 0x3c) = t74;
        t78 = (u32)sub_2E9750(fr + 0xc, r5 + 0x30);
        t79 = xr.r1;
        *G<u32>(r5 + 0x40) = *G<u32>(fr + 0xc);
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0x10);
        t82 = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x48) = t82;
        r2 = 0;
        r0 = t82;
        r1 = t79;
        r3 = 0;
        r14 = 0;
        f3 = t77;
        r6 = r5 + 0x40;
    }
    *G<u32>(r10 + 0x70) = 0x36;
    *G<u32>(r10 + 0x74) = r5;
    *G<u32>(fr + 8) = 0x21b08c00;
    *G<u32>(fr + 0xc) = 0x3270f0;
    *G<u32>(fr + 0x10) = 0;
    *G<u16>(fr + 0x14) = 0;
    *G<u8>(fr + 0x16) = 1;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x19) = 1;
    *G<u8>(fr + 0x17) = 6;
    t83 = (u32)sub_2E88E0(r4, fr + 8, 0, r3);
    *G<u32>(r4 + 0x364) = t83;
    t84 = *G<u32>(t83 + 8);
    r10 = 0x3270f0;
    r0 = t83;
    r1 = t84;
    r6 = 0x21b08c00;
    r5 = 0;
    r11 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t84 != 0) {
        t85 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t85 & 0xfffffffe;
        r2 = t85 & 0xfffffffe;
    }
    goto L_3270fc;
L_3270fc:
    t86 = *G<u32>(r0 + 0xc);
    r0 = t86;
    if (t86 != 0) {
        t87 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t87 & 0xfffffffe;
        r1 = t87 & 0xfffffffe;
    }
    t88 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0) = 0x3274c8;
    t89 = (u32)sub_2D8598(r4 + 0x228, r4, t88, 0x3274bc, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x30c) = 0x2aa930;
    *G<u32>(r4 + 0x310) = r4;
    t90 = (u32)sub_31F940(0x48, 0, 0, 0);
    *G<u32>(0x51b698) = t90;
    r2 = 0;
    r0 = t90;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r10 = 0x51b698;
    r5 = 0;
    r11 = 0x51b700;
L_327154:
    *G<u32>(fr + 0) = r9;
    t91 = *G<u32>(r11 + (r5 << 3));
    t93 = (u32)sub_2D9914(*G<u32>(r4 + 0x360), t91, 0x3270b4, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(*G<u32>(r10) + (r5 << 3)) = t93;
    *G<u32>(fr + 0) = r9;
    t95 = *G<u32>((r11 + (r5 << 3)) + 4);
    t97 = (u32)sub_2D9914(*G<u32>(r4 + 0x360), t95, 0x3270b4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t98 = *G<u32>(r10);
    *G<u32>((t98 + (r5 << 3)) + 4) = t97;
    cnd_327154 = (r5 + 1) < 9;
    r6 = r11 + (r5 << 3);
    r1 = t97;
    r0 = t98 + (r5 << 3);
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_327154) goto L_327154;
    t99 = (u32)sub_320C24(0x128, 0, 0, r3);
    t100 = xr.r1;
    r0 = t99;
    r1 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t99 == 0) ? 0 : r5);
    if (t99 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x4c805c;
        *G<u8>(r0 + 0x14) = *G<u8>(r0 + 0x14) & 0xfffffffc;
        *G<u32>(r0 + 0xc) = 0x4c7b24;
        *G<u32>(r0 + 0x18) = r8;
        *G<u8>(r0 + 0x24) = *G<u8>(r0 + 0x24) & 0xfffffffc;
        *G<u32>(r0 + 0x1c) = 0x4c8024;
        *G<u32>(r0 + 0x28) = r7;
        *G<u32>(r0 + 0x30) = r8;
        *G<u32>(r0 + 0x38) = r7;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r8;
        *G<u32>(r0 + 0x44) = r8;
        *G<u32>(r0 + 0x88) = *G<u32>(fr + 0x44);
        *G<u32>(r0 + 0x8c) = r8;
        *G<u32>(r0 + 0xb0) = r8;
        *G<u32>(r0 + 0xac) = r8;
        *G<u32>(r0 + 0xb8) = r8;
        *G<u16>(r0 + 0xd2) = r8;
        *G<u16>(r0 + 0xd4) = r8;
        *G<u32>(r0 + 0xe0) = r8;
        *G<u32>(r0 + 0xe4) = r8;
        *G<u32>(r0 + 0xf8) = r8;
        *G<u32>(r0 + 0x100) = r8;
        *G<u32>(r0 + 0xdc) = r8;
        *G<u32>(r0) = 0x4cbecc;
        *G<u32>(r0 + 0xd8) = r8;
        t105 = (u32)sub_2EF674(r0 + 0x10c);
        *G<u32>(t105 + 0x18) = 0x9997a000;
        t106 = (u32)sub_2D8C1C(t105, 0x9997a000);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t106;
        r14 = 0;
        r5 = t105 - 0x10c;
    }
    *G<u32>(r4 + 0x36c) = r5;
    t107 = *G<u32>(r5 + 0x110);
    t108 = *G<float>(r4 + 0x360);
    if (t107 != 0) { t109 = *G<u32>(t107); }
    t110 = *G<float>(r4 + 0x374);
    t111 = *G<float>(r4 + 0x378);
    t112 = *G<float>(r4 + 0x37c);
    t113 = *G<float>(r4 + 0x380);
    *G<u32>(fr + 8) = r4;
    *G<float>(fr + 0xc) = t108;
    *G<u16>(fr + 0x14) = (((t107 != 0) ? t109 : t107) << 0xf) >> 0x10;
    *G<u16>(fr + 0x16) = 9;
    *G<u32>(fr + 0x10) = r4 + 0x228;
    *G<float>(fr + 0x18) = t110;
    *G<float>(fr + 0x1c) = t111;
    *G<float>(fr + 0x20) = t112;
    *G<float>(fr + 0x24) = t113;
    *G<u32>(fr + 0x28) = 0x3274f4;
    *G<u32>(fr + 0x2c) = 0x327500;
    *G<u32>(fr + 0x30) = 0x327500;
    *G<u32>(fr + 0x34) = 0x32750c;
    *G<u32>(fr + 0x38) = 0x327518;
    *G<u32>(fr + 0x3c) = 0x51b6b8;
    *G<u8>(fr + 0x40) = 1;
    *G<u8>(fr + 0x41) = 2;
    t114 = *G<u32>(r4 + 0x36c);
    t117 = vcallx(t114, 3, fr + 8, *G<u32>(*G<u32>(t114) + 0xc), 0x32750c, t110, t111, *G<u32>(fr + 0), *G<u32>(fr + 4), t112, t113, *G<u32>(fr + 8), *G<u32>(fr + 12), t108, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t175 = xr.s3;
    t174 = xr.s2;
    t173 = xr.s1;
    t172 = xr.s0;
    t118 = *G<u32>(r4 + 0x36c);
    *G<u32>(t118 + 0xe4) = 0x32798c;
    *G<u32>(t118 + 0xe8) = r4;
    t119 = *G<u32>(r4 + 0x36c);
    r0 = t118 + 0xe4;
    r6 = 1;
    r10 = fr + 0x28;
    f0 = t172;
    f1 = t173;
    f2 = t174;
    f3 = t175;
    r11 = r4 + 0x228;
    r14 = 0;
    r1 = 0x32798c;
    r2 = t119;
    r3 = 0;
    r5 = 0x327518;
    r7 = 2;
    if (t119 != 0) {
        t120 = *G<u32>(r4 + 0x318);
        if (t120 == 0) { *G<u32>(r2 + 4) = r8; }
        r1 = t120;
        if (t120 != 0) {
            if (r1 == r2) goto L_32736c;
            t121 = *G<u32>(r1 + 4);
            r0 = t121;
            if (t121 != 0) {
            L_327340:
                if (r0 == r2) goto L_32736c;
                t122 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t122;
                if (t122 != 0) goto L_327340;
            }
            *G<u32>(r2 + 4) = r8;
            if (r1 != 0) { *G<u32>(r1 + 4) = r2; }
            if (r1 != 0) goto L_32736c;
        }
        *G<u32>(r4 + 0x318) = r2;
    }
L_32736c:
    t123 = *G<u32>(r4 + 0x360);
    t125 = (u32)sub_2E9824(*G<u32>(t123 + 4), 0x327528, 0, 0, f0, f1, 0, 0, f2, f3);
    t127 = xr.s2;
    t128 = xr.s3;
    t129 = *G<u32>(r4 + 0x36c);
    t130 = *G<u16>(t129 + 0xc0);
    t131 = *G<u16>(t129 + 0xc2);
    *G<u8>(t125 + 0xb7) = ((t130 > t131) ? 0 : ((t130 <= t131) ? 1 : t131)) | (*G<u8>(t125 + 0xb7) & 0xfe);
    t133 = *G<u32>(t123 + 4);
    *G<u8>(t133 + 0x1cf) = *G<u8>(t133 + 0x1cf) | 4;
    t135 = *G<u32>(r4 + 0x360);
    t137 = (u32)sub_2E9824(*G<u32>(t135 + 4), 0x3274f4, 0, 0, 0.0f, 0.0f, 0, 0, t127, t128);
    t139 = xr.s2;
    t140 = xr.s3;
    t141 = *G<u32>(r4 + 0x36c);
    t142 = *G<u16>(t141 + 0xc0);
    t143 = *G<u16>(t141 + 0xc2);
    *G<u8>(t137 + 0xb7) = ((t142 > t143) ? 0 : ((t142 <= t143) ? 1 : t143)) | (*G<u8>(t137 + 0xb7) & 0xfe);
    t145 = *G<u32>(t135 + 4);
    *G<u8>(t145 + 0x1cf) = *G<u8>(t145 + 0x1cf) | 4;
    *G<u32>(fr + 0) = r9;
    t148 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x327534, 0x3270b4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, t139, t140);
    t149 = (u32)sub_317FC8(t148 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t151 = (u32)sub_2D97B8(t148 + 0x18, *G<u32>(t148 + 0x14), 0x2a9a, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t152 = *G<u8>(t148 + 0x11c);
    r5 = t148;
    r1 = 0;
    r0 = t152;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2a9a;
    if (t152 != 0) {
        t154 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r8;
        r0 = t154;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t155 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t156 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r9;
    t158 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x327544, 0x3270b4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x368) = t158;
    t159 = (u32)sub_2BFE08();
    t160 = (u32)sub_3275A8(r4, t159, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0x327550;
    r0 = t160;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_32755c;
L_32755c:
    t161 = *G<u32>(r4 + 0x35c);
    t163 = (u32)sub_2E9824(*G<u32>(t161 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t165 = xr.s2;
    t166 = xr.s3;
    *G<u8>(t163 + 0xb7) = *G<u8>(t163 + 0xb7) & 0xfe;
    t168 = *G<u32>(t161 + 4);
    t169 = *G<u8>(t168 + 0x1cf);
    *G<u8>(t168 + 0x1cf) = t169 | 4;
    t170 = *G<u32>(r4 + 0x14);
    r5 = t161;
    r0 = t170;
    r1 = t169 | 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t165;
    f3 = t166;
    if (t170 == 0) {
        t171 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t171 & 0xfffffffe;
        r0 = t171 & 0xfffffffe;
    }
    *G<u8>(r4 + 0x370) = r8;
    return r0;
}

// 0x3275a8: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2F2464, sub_309A20, sub_317FC8
GFUNC(0x3275a8, u32, sub_3275A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t2{}, t21{}, t23{}, t26{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r0;
    r6 = r1;
    r2 = r1;
    r7 = 0;
    if (r1 != 0x3f) {
        *G<u8>(fr + 0) = r7;
        t2 = (u32)sub_2F2464(*G<u32>(0x530640), 0x3b, r2, fr + 0);
        t3 = *G<u8>(fr + 0);
        r0 = t3;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r4 + 0x36c);
            t6 = *G<u32>(*G<u32>(t4 + 0x110));
            if (t6 > r6) { *G<u32>(t4 + 0x118) = r6; }
            if (t6 > r6) { *G<u8>(t4 + 0x120) = ((t6 > r6) ? 1 : t6); }
            t7 = (u32)sub_309A20(t4 + 0x10c, ((t6 <= r6) ? 0xffffffff : r6));
            t8 = xr.r1;
            *G<u32>(t4 + 0x11c) = t7;
            t9 = *G<u32>(t7);
            r0 = t7;
            r1 = t8;
            r5 = t4 + 0x10c;
            r2 = 0;
            r14 = 0;
            r6 = t9;
            goto L_32762c;
        }
    }
    r6 = 0x2aa1;
L_32762c:
    t10 = *G<u32>(r4 + 0x368);
    t11 = (u32)sub_317FC8(t10 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t13 = (u32)sub_2D97B8(t10 + 0x18, *G<u32>(t10 + 0x14), r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(t10 + 0x11c);
    r5 = t10;
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r7;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(*G<u32>(r4 + 0x368) + 0x14);
    t21 = vcallx(t18, 4, *G<u32>(*G<u32>(t18) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t23 = (u32)sub_2D9480(*G<u32>(r4 + 0x368), 1);
    *G<u8>(*G<u32>(r4 + 0x368) + 0x44) = 3;
    t26 = (u32)sub_2D95BC(*G<u32>(r4 + 0x368), 0x13);
    return sub_2D8698(*G<u32>(r4 + 0x368), 1);
}

// 0x3276c8: machine-generated draft
// not decompiled yet: sub_2AC7C4, sub_2FE4A8
GFUNC(0x3276c8, u32, sub_3276C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{}, t7{};
    float t3{}, t5{};
    bool cnd_3276ec{};
    t1 = (u32)sub_2AC7C4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    t3 = *G<float>(r0 + 0x3bc);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t3;
    f16 = 0.0f;
    r0 = t1;
    if (t3 > 0.0f) {
        t4 = *G<u32>(0x5408d4);
        t5 = *G<float>(t4);
        *G<float>(r4 + 0x3bc) = f0 - t5;
        cnd_3276ec = !((f0 - t5) < f16);
        r0 = t4;
        f1 = t5;
        f0 = f0 - t5;
        if (!(cnd_3276ec)) {
            t7 = (u32)sub_2FE4A8(*G<u32>(r4 + 0x3b4), 1, 0, 0, 1.0f, f16, 0, 0, f2, f3);
            *G<float>(r4 + 0x3bc) = f16;
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x32773c: machine-generated draft
GFUNC(0x32773c, u32, sub_32773C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 1;
    return r0;
}

// 0x327748: machine-generated draft
// not decompiled yet: sub_2AA8EC, sub_2B60DC, sub_2B6110, sub_2C28C4, sub_2D5C84, sub_2EF634, sub_2F1E08, sub_2FE4A8, sub_2FF170, sub_307DD8, sub_3150D4
GFUNC(0x327748, u32, sub_327748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t25{}, t26{}, t28{}, t29{}, t30{}, t33{}, t39{}, t4{}, t42{}, t44{}, t47{}, t5{}, t53{}, t55{}, t7{}, t9{};
    float t35{}, t36{}, t37{}, t38{}, t49{}, t50{}, t51{}, t52{}, t56{}, t57{}, t58{}, t59{}, t6{};
    bool cnd_327790{}, cnd_3278a8{}, cnd_327900{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x390);
    r5 = r0 + 0x390;
    r7 = 0;
    r9 = r0;
    r4 = 0;
    r8 = ((t1 > 0) ? 0x540898 : r8);
    r0 = t1;
    if (t1 > 0) {
    L_327774:
        t2 = *G<u32>((r5 + (r4 << 2)) + 4);
        r6 = r5 + (r4 << 2);
        r1 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t5 = xr.r1;
            t6 = xr.s1;
            *G<u32>(r6 + 4) = r7;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t6;
        }
        t7 = *G<u32>(r5);
        cnd_327790 = t7 > (r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_327790) goto L_327774;
    }
    *G<u32>(r5) = r7;
    t9 = (u32)sub_2EF634(*G<u32>(0x530640), 0, 0);
    t11 = (u32)sub_2AA8EC(*G<u32>(0x530640), 2, 0, t9);
    t13 = (u32)sub_2B6110(*G<u32>(0x530640), 2, 0);
    r7 = 0x530640;
    r2 = 0;
    r6 = r9 + 0x390;
    r1 = 0;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    r10 = 0x20f;
    f16 = 0.0f;
    f17 = 1.0f;
    r4 = 0;
    r8 = 2;
L_3277f4:
    t15 = (u32)sub_2C28C4(*G<u32>(r7) + 0xba8, r4, 2, 0, f0, f1, 0, 0, f2, f3);
    t16 = *G<u8>(t15 + 0xc);
    r0 = t16;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t16 != 0) {
        *G<u32>(fr + 0) = r8;
        t17 = (u32)sub_2F1E08(r4, r10, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = f16;
        t18 = (u32)sub_307DD8(t17, fr + 4);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = f16;
        t20 = (u32)sub_3150D4(t17, fr + 4, 0, 0);
        t21 = (u32)sub_2FE4A8(t17, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        *G<u32>((r6 + (*G<u32>(r6) << 2)) + 4) = t17;
        t25 = vcallx(t17, 3, 0, *G<u32>(*G<u32>(t17) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t59 = xr.s3;
        t58 = xr.s2;
        t57 = xr.s1;
        t56 = xr.s0;
        t26 = *G<u32>(r6);
        *G<u32>(r6) = t26 + 1;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t26 + 1;
        r14 = 0;
        f0 = t56;
        f1 = t57;
        f2 = t58;
        f3 = t59;
        r5 = t17;
    }
    cnd_3278a8 = (r4 + 1) < 8;
    r4 = r4 + 1;
    if (cnd_3278a8) goto L_3277f4;
    t28 = (u32)sub_2B60DC(*G<u32>(r7));
    t29 = *G<u32>(r9 + 0x390);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t29;
    r5 = 0;
    r7 = r9 + 0x390;
    r4 = 0;
    if (t29 > 0) {
    L_3278d4:
        t30 = *G<u32>((r7 + (r4 << 2)) + 4);
        r6 = r7 + (r4 << 2);
        r0 = t30;
        if (t30 != 0) {
            t33 = vcallx(r0, 3, r5, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t38 = xr.s3;
            t37 = xr.s2;
            t36 = xr.s1;
            t35 = xr.s0;
            t39 = (u32)sub_2D5C84(*G<u32>(r6 + 4), 0, 0, 0, t35, t36, 0, 0, t37, t38);
            r1 = 0;
            r2 = 0;
            r0 = t39;
            r3 = 0;
            r14 = 0;
        }
        cnd_327900 = (r4 + 1) < r8;
        r4 = r4 + 1;
        if (cnd_327900) goto L_3278d4;
    }
    *G<u32>(r9 + 0x3b4) = *G<u32>(r9 + 0x394);
    *G<float>(fr + 0x10) = 50.0f;
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = f16;
    t42 = (u32)sub_307DD8(*G<u32>(r9 + 0x3b4), fr + 0x10);
    t44 = *G<u32>(r9 + 0x3b4);
    t47 = vcallx(t44, 3, 1, *G<u32>(*G<u32>(t44) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
    t52 = xr.s3;
    t51 = xr.s2;
    t50 = xr.s1;
    t49 = xr.s0;
    t53 = (u32)sub_2D5C84(*G<u32>(r9 + 0x3b4), 0, 0, 0, t49, t50, 0, 0, t51, t52);
    t55 = (u32)sub_2FE4A8(*G<u32>(r9 + 0x3b4), 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    return t55;
}

// 0x32798c: machine-generated draft
// not decompiled yet: sub_132A44, sub_2BF7D8, sub_2D72E0, sub_2F2464, sub_2FE4A8, sub_3CD464
GFUNC(0x32798c, u32, sub_32798C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t10{}, t20{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u8>(t1 + 0x109);
    t3 = (u32)sub_2D72E0(t1);
    r4 = r0;
    r5 = t2 + (t3 << 1);
    r1 = 0;
    r2 = t2 + (t3 << 1);
    r3 = 0;
    r14 = 0;
    r6 = 0x540d80;
    f16 = 1.0f;
    r0 = 0;
    if ((t2 + (t3 << 1)) != 0x3f) {
        *G<u8>(fr + 0) = r0;
        t5 = (u32)sub_2F2464(*G<u32>(0x530640), 0x3b, r2, fr + 0);
        t6 = *G<u8>(fr + 0);
        r0 = t6;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t6 != 0) {
            t8 = (u32)sub_132A44(*G<u32>(r6), 0x34, 0, 0, f16, f1, 0, 0, f2, f3);
            t9 = xr.r1;
            t10 = xr.s1;
            t11 = *G<u32>(r4 + 0x3b8);
            if (t11 != 0) { t12 = (u32)sub_2BF7D8(t11, ((t11 != 0) ? r5 : t9), 0, 0, 0.0f); }
            t13 = (u32)sub_3CD464(r5 & 0xff);
            t14 = *G<u32>(r4 + 0x3b4);
            t15 = *G<u16>(t14 + 0x50);
            r0 = t14;
            r2 = 0;
            r1 = t15;
            r3 = 0;
            r14 = 0;
            f1 = t10;
            if (t15 == 0x15) goto L_327a54;
            t16 = (u32)sub_2FE4A8(r0, 0x15, 0, 0, f16, 0.0f, 0, 0, f2, f3);
            *G<float>(r4 + 0x3bc) = f16;
            r2 = 0;
            r1 = 0;
            r0 = t16;
            r3 = 0;
            r14 = 0;
            goto L_327a54;
        }
    }
    t18 = (u32)sub_132A44(*G<u32>(r6), 0x35, 0, 0, f16, f1, 0, 0, f2, f3);
    t19 = xr.r1;
    t20 = xr.s1;
    r0 = t18;
    r2 = 0;
    r1 = t19;
    r3 = 0;
    r14 = 0;
    f1 = t20;
L_327a54:
    *G<u8>(r4 + 0x370) = 2;
    return 2;
}

// 0x327a78: machine-generated draft
// not decompiled yet: sub_2AA610, sub_2AA824, sub_2AA954, sub_2AEDE8, sub_2BF7D8, sub_2BF88C, sub_2BF958, sub_2BFA24, sub_2BFAEC, sub_2BFC9C, sub_2BFE08, sub_2BFFC8, sub_2C131C, sub_2C133C, sub_2C135C, sub_2C1BE0, sub_2D7178, sub_2D72E0, sub_2D8698, sub_2D8C1C, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2DA4B4, sub_2DA6F8, sub_2E8678, sub_2E9750, sub_2E9824, sub_2EF674, sub_2F1610, sub_2F2464, sub_2FF170, sub_303084, sub_303EEC, sub_303F0C, sub_303F58, sub_304378, sub_30454C, sub_304688, sub_309828, sub_309A20, sub_317FC8, sub_320C24, sub_320DD4, sub_321AB0, sub_321E1C, sub_3CD0D0, sub_3CD3C4
GFUNC(0x327a78, u32, sub_327A78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t100{}, t101{}, t102{}, t104{}, t107{}, t108{}, t11{}, t111{}, t112{}, t115{}, t116{}, t119{}, t12{}, t120{}, t122{}, t127{}, t129{}, t131{}, t135{}, t137{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t152{}, t153{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t168{}, t169{}, t170{}, t171{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t192{}, t193{}, t194{}, t195{}, t196{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t212{}, t215{}, t217{}, t218{}, t219{}, t220{}, t221{}, t223{}, t224{}, t226{}, t227{}, t228{}, t229{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t237{}, t239{}, t24{}, t240{}, t241{}, t242{}, t244{}, t245{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t253{}, t254{}, t258{}, t260{}, t261{}, t262{}, t264{}, t265{}, t267{}, t268{}, t269{}, t271{}, t272{}, t274{}, t275{}, t276{}, t278{}, t279{}, t28{}, t280{}, t282{}, t283{}, t284{}, t286{}, t287{}, t289{}, t29{}, t291{}, t294{}, t296{}, t299{}, t30{}, t301{}, t302{}, t303{}, t304{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t4{}, t40{}, t42{}, t44{}, t46{}, t48{}, t5{}, t50{}, t52{}, t54{}, t56{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t74{}, t76{}, t77{}, t8{}, t81{}, t84{}, t89{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{}, t99{};
    float t124{}, t125{}, t134{}, t138{}, t139{}, t140{}, t141{}, t266{};
    bool cnd_327ae4{}, cnd_327c90{}, cnd_327d54{}, cnd_327df4{}, cnd_327e84{}, cnd_327f88{}, cnd_327fe8{}, cnd_328094{}, cnd_32871c{};
    const Frame fr(384);   // 384 bytes of locals
    *G<u32>(fr + 340) = r0;
    *G<u32>(fr + 344) = r1;
    *G<float>(fr + 0x118) = 67.4000015258789f;
    *G<float>(fr + 0x11c) = 85.9000015258789f;
    *G<float>(fr + 0x120) = 484.6000061035156f;
    *G<float>(fr + 0x10c) = 68.4000015258789f;
    *G<float>(fr + 0x110) = 81.30000305175781f;
    *G<float>(fr + 0x114) = 950.0f;
    t2 = (u32)sub_304378(*G<u32>(fr + 0x158), fr + 0x10c, fr + 0x118, 0x5b8c20);
    t4 = (u32)sub_30454C(4);
    *G<u32>(fr + 0xd8) = 0;
    t5 = (u32)sub_2EF674(fr + 0xdc);
    *G<u32>(t5 + 0x18) = 0;
    r4 = r0;
    r3 = t5 - 0xcc;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r5 = 0;
    r0 = 0;
L_327ae4:
    *G<u32>(r3 + (r1 << 2)) = 0;
    *G<u32>(r3 + ((r1 + 1) << 2)) = 0;
    cnd_327ae4 = (r0 + 2) < 0x32;
    r2 = 0;
    r1 = r1 + 2;
    r0 = r0 + 2;
    if (cnd_327ae4) goto L_327ae4;
    *G<u32>(fr + 0xf4) = 0x9997a000;
    t6 = (u32)sub_2D8C1C(fr + 0xdc, 0x9997a000);
    t7 = (u32)sub_320C24(4, 0, 0, 0);
    t8 = xr.r1;
    r1 = t8;
    r5 = fr + 0x10;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = fr + 0x10;
    if (t7 != 0) {
        *G<u32>(r0) = 0x4d1574;
        r1 = 0x4d1574;
    }
    *G<u32>(r5 + (*G<u32>(fr + 0xd8) << 2)) = r0;
    *G<u32>(fr + 0xd8) = *G<u32>(fr + 0xd8) + 1;
    t11 = (u32)sub_320C24(4, 0, 0, r3);
    t12 = xr.r1;
    r1 = t12;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(r0) = 0x4d15d4;
        r1 = 0x4d15d4;
    }
    *G<u32>(r9 + (*G<u32>(fr + 0xd8) << 2)) = r0;
    *G<u32>(fr + 0xd8) = *G<u32>(fr + 0xd8) + 1;
    t15 = (u32)sub_320C24(4, 0, 0, r3);
    t16 = xr.r1;
    r2 = 0;
    r1 = t16;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        *G<u32>(r0) = 0x4d1598;
        r1 = 0x4d1598;
    }
    *G<u32>(r9 + (*G<u32>(fr + 0xd8) << 2)) = r0;
    *G<u32>(fr + 0xd8) = *G<u32>(fr + 0xd8) + 1;
    t19 = (u32)sub_320C24(0xc, 0, 0, r3);
    t20 = xr.r1;
    r2 = 0;
    r1 = t20;
    r0 = t19;
    r3 = 0;
    r14 = 0;
    if (t19 != 0) {
        *G<u32>(r0) = 0x4d15ec;
        t21 = (u32)sub_3CD0D0(r0 + 4, r0 + 8);
        r1 = 0;
        r5 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r9 + (*G<u32>(fr + 0xd8) << 2)) = r0;
    *G<u32>(fr + 0xd8) = *G<u32>(fr + 0xd8) + 1;
    t24 = (u32)sub_320C24(4, 0, 0, r3);
    t25 = xr.r1;
    r2 = 0;
    r1 = t25;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    if (t24 != 0) {
        *G<u32>(r0) = 0x4d15e0;
        r1 = 0x4d15e0;
    }
    *G<u32>(r9 + (*G<u32>(fr + 0xd8) << 2)) = r0;
    *G<u32>(fr + 0xd8) = *G<u32>(fr + 0xd8) + 1;
    t28 = (u32)sub_320C24(8, 0, 0, r3);
    t29 = xr.r1;
    r2 = 0;
    r1 = t29;
    r0 = t28;
    r3 = 0;
    r14 = 0;
    r6 = t28;
    if (t28 != 0) {
        *G<u32>(r6) = 0x4d15c8;
        *G<u32>(r6 + 4) = 0;
        r0 = 0x4d15c8;
        r8 = 0x530640;
        r7 = 0;
        r5 = 0;
    L_327c60:
        t30 = *G<u32>(r8);
        *G<u32>(fr + 0x108) = r7;
        t31 = (u32)sub_2F1610(t30, 0x39, r5, fr + 0x108);
        t32 = xr.r1;
        t33 = *G<u32>(fr + 0x108);
        r0 = t33;
        r1 = t32;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t33 != 0) {
            t34 = *G<u32>(r6 + 4);
            *G<u32>(r6 + 4) = t34 + 1;
            r0 = t34 + 1;
        }
        cnd_327c90 = (r5 + 1) < 0x14;
        r5 = r5 + 1;
        if (cnd_327c90) goto L_327c60;
    }
    *G<u32>(r9 + (*G<u32>(fr + 0xd8) << 2)) = r6;
    *G<u32>(fr + 0xd8) = *G<u32>(fr + 0xd8) + 1;
    t37 = (u32)sub_320C24(0xc, 0, 0, r3);
    t38 = xr.r1;
    r1 = t38;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = ((t37 == 0) ? 0 : r7);
    if (t37 != 0) {
        *G<u32>(r0) = 0x4d15bc;
        r7 = r0;
        r8 = 0x530640;
        r6 = 0;
        r5 = 0;
        r0 = 0x4d15bc;
    L_327ce0:
        t40 = (u32)sub_2C1BE0(0, r5);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t40 != 7) {
            t42 = (u32)sub_2C1BE0(0, r5);
            r0 = t42;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t42 != 2) {
                t44 = (u32)sub_2C1BE0(0, r5);
                r0 = t44;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t44 != 8) {
                    t46 = (u32)sub_2C1BE0(0, r5);
                    r0 = t46;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t46 != 9) goto L_327d54;
                }
            }
        }
        r6 = r6 + 1;
    L_327d54:
        cnd_327d54 = (r5 + 1) <= 0x2c8;
        r5 = r5 + 1;
        if (cnd_327d54) goto L_327ce0;
        *G<u32>(r7 + 4) = r6;
        r6 = 0;
        r5 = 0;
    L_327d6c:
        t48 = (u32)sub_2C1BE0(0, r5);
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
                    if (t54 != 9) goto L_327df4;
                }
            }
        }
        t56 = (u32)sub_2DA4B4(0, r5);
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t56 != 0) ? (r6 + 1) : r6);
    L_327df4:
        cnd_327df4 = (r5 + 1) <= 0x2c8;
        r5 = r5 + 1;
        if (cnd_327df4) goto L_327d6c;
        *G<u32>(r7 + 8) = r6;
    }
    *G<u32>(r9 + (*G<u32>(fr + 0xd8) << 2)) = r7;
    *G<u32>(fr + 0xd8) = *G<u32>(fr + 0xd8) + 1;
    t59 = (u32)sub_320C24(0xc, 0, 0, r3);
    t60 = xr.r1;
    r1 = t60;
    r0 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x4ec440;
    if (t59 != 0) {
        r2 = 0x4d15a4;
        r1 = 0;
        goto L_327e84;
    L_327e84:
        *G<u32>(fr + 0x104) = r0;
        *G<u32>(r0) = r2;
        *G<u32>(*G<u32>(fr + 0x104) + 8) = r1;
        t62 = *G<u32>(r11);
        t63 = *G<u32>(t62 + 0x5ec);
        if (t63 != 0) { t64 = *G<u32>(t63); }
        t65 = *G<u32>(fr + 0x104);
        *G<u32>(t65 + 4) = ((t63 != 0) ? t64 : t63) - 1;
        t66 = *G<u32>(t62 + 0x5ec);
        if (t66 != 0) { t67 = *G<u32>(t66); }
        cnd_327e84 = ((t66 == 0) ? 0 : ((t66 != 0) ? t67 : r10)) <= 1;
        r0 = t66;
        r8 = 0;
        r5 = 1;
        r1 = t65;
        r2 = ((t63 != 0) ? t64 : t63) - 1;
        r10 = ((t66 == 0) ? 0 : ((t66 != 0) ? t67 : r10));
        if (!(cnd_327e84)) {
        L_327ed8:
            t68 = *G<u32>(r11);
            t70 = *G<u32>(*G<u32>(t68 + 0x5ec));
            if (t70 > r5) { *G<u32>(t68 + 0x5f4) = r5; }
            if (t70 > r5) { *G<u8>(t68 + 0x5fc) = ((t70 > r5) ? 1 : t70); }
            t71 = (u32)sub_309A20(t68 + 0x5e8, ((t70 <= r5) ? 0xffffffff : r5));
            *G<u32>(t68 + 0x5f8) = t71;
            t73 = *G<u32>(r11);
            t74 = *G<u16>(t71 + 0x10);
            t76 = *G<u32>(*G<u32>(t73 + 0x138));
            if (t76 > t74) { *G<u32>(t73 + 0x140) = t74; }
            if (t76 > t74) { *G<u8>(t73 + 0x148) = ((t76 > t74) ? 1 : t76); }
            t77 = (u32)sub_309A20(t73 + 0x134, ((t76 <= t74) ? 0xffffffff : t74));
            *G<u32>(t73 + 0x144) = t77;
            t81 = (u32)sub_2C1BE0(0, *G<u16>(t71 + 0x10));
            r0 = t81;
            r1 = 0;
            r6 = 0x530640;
            r2 = 0;
            r14 = 0;
            r7 = t71;
            if (t81 != 0) {
                t84 = (u32)sub_2DA4B4(0, *G<u16>(r7 + 0x10));
                r0 = t84;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t84 == 0) goto L_327f88;
            }
            r8 = r8 + 1;
        L_327f88:
            cnd_327f88 = (r5 + 1) < r10;
            r5 = r5 + 1;
            if (cnd_327f88) goto L_327ed8;
        }
        *G<u32>(*G<u32>(fr + 0x104) + 8) = r8;
        r0 = *G<u32>(fr + 0x104);
    }
    *G<u32>(r9 + (*G<u32>(fr + 0xd8) << 2)) = r0;
    *G<u32>(fr + 0xd8) = *G<u32>(fr + 0xd8) + 1;
    t89 = (u32)sub_320C24(0xc, 0, 0, r3);
    t90 = xr.r1;
    r2 = 0;
    r1 = t90;
    r0 = t89;
    r3 = 0;
    r14 = 0;
    r8 = t89;
    if (t89 != 0) {
        *G<u32>(r8 + 8) = 0;
        *G<u32>(r8) = 0x4d15b0;
        r0 = 0;
        r1 = 0x4d15b0;
        r7 = 0;
        r5 = 0;
        r10 = 1;
    L_327fe8:
        t91 = *G<u32>(r11);
        t93 = *G<u32>(*G<u32>(t91 + 0x138));
        if (t93 > r5) { *G<u32>(t91 + 0x140) = r5; }
        if (t93 > r5) { *G<u8>(t91 + 0x148) = r10; }
        t94 = (u32)sub_309A20(t91 + 0x134, ((t93 <= r5) ? 0xffffffff : r5));
        t95 = xr.r1;
        *G<u32>(t91 + 0x144) = t94;
        t96 = *G<u16>(t94 + 0x28);
        cnd_327fe8 = (r5 + 1) <= 0x2c8;
        r0 = t96;
        r1 = t95;
        r6 = t91 + 0x134;
        r2 = 0;
        r14 = 0;
        r5 = r5 + 1;
        r7 = ((t96 != 0) ? (r7 + 1) : r7);
        if (cnd_327fe8) goto L_327fe8;
        *G<u32>(r8 + 4) = r7;
        r7 = 0;
        r5 = 0;
    L_32803c:
        t97 = *G<u32>(r11);
        t99 = *G<u32>(*G<u32>(t97 + 0x138));
        if (t99 > r5) { *G<u32>(t97 + 0x140) = r5; }
        if (t99 > r5) { *G<u8>(t97 + 0x148) = r10; }
        t100 = (u32)sub_309A20(t97 + 0x134, ((t99 <= r5) ? 0xffffffff : r5));
        t101 = xr.r1;
        *G<u32>(t97 + 0x144) = t100;
        t102 = *G<u16>(t100 + 0x28);
        r0 = t102;
        r1 = t101;
        r6 = t97 + 0x134;
        r2 = 0;
        r14 = 0;
        if (t102 != 0) {
            t104 = (u32)sub_2DA4B4(0, r5);
            r0 = t104;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = ((t104 != 0) ? (r7 + 1) : r7);
        }
        cnd_328094 = (r5 + 1) <= 0x2c8;
        r5 = r5 + 1;
        if (cnd_328094) goto L_32803c;
        *G<u32>(r8 + 8) = r7;
    }
    *G<u32>(r9 + (*G<u32>(fr + 0xd8) << 2)) = r8;
    *G<u32>(fr + 0xd8) = *G<u32>(fr + 0xd8) + 1;
    t107 = (u32)sub_320C24(4, 0, 0, r3);
    t108 = xr.r1;
    r1 = t108;
    r0 = t107;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t107 != 0) {
        *G<u32>(r0) = 0x4d1580;
        r1 = 0x4d1580;
    }
    *G<u32>(r9 + (*G<u32>(fr + 0xd8) << 2)) = r0;
    *G<u32>(fr + 0xd8) = *G<u32>(fr + 0xd8) + 1;
    t111 = (u32)sub_320C24(4, 0, 0, r3);
    t112 = xr.r1;
    r2 = 0;
    r1 = t112;
    r0 = t111;
    r3 = 0;
    r14 = 0;
    if (t111 != 0) {
        *G<u32>(r0) = 0x4d158c;
        r1 = 0x4d158c;
    }
    *G<u32>(r9 + (*G<u32>(fr + 0xd8) << 2)) = r0;
    *G<u32>(fr + 0xd8) = *G<u32>(fr + 0xd8) + 1;
    t115 = (u32)sub_320C24(4, 0, 0, r3);
    t116 = xr.r1;
    r2 = 0;
    r1 = t116;
    r0 = t115;
    r3 = 0;
    r14 = 0;
    if (t115 != 0) {
        *G<u32>(r0) = 0x4d15f8;
        r1 = 0x4d15f8;
    }
    *G<u32>(r9 + (*G<u32>(fr + 0xd8) << 2)) = r0;
    *G<u32>(fr + 0xd8) = *G<u32>(fr + 0xd8) + 1;
    t119 = *G<u32>(r4 + 0x360);
    t120 = *G<u32>(0x51b6d8);
    t122 = (u32)sub_2E9824(*G<u32>(t119 + 4), t120, 0, 0, f0, f1, 0, 0, f2, f3);
    t124 = xr.s2;
    t125 = xr.s3;
    *G<u8>(t122 + 0xb7) = (*G<u8>(t122 + 0xb7) & 0xfe) | 1;
    t127 = *G<u32>(t119 + 4);
    *G<u8>(t127 + 0x1cf) = *G<u8>(t127 + 0x1cf) | 4;
    t129 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0xf8) = 0x4c7618;
    *G<u32>(fr + 0x100) = t129;
    *G<u32>(fr + 0x104) = 0;
    t131 = (u32)sub_2E9824(*G<u32>(t129 + 4), 0x328534, 0, 0, 0.0f, 0.0f, 0, 0, t124, t125);
    t134 = xr.s3;
    *G<u32>(fr + 0x104) = t131;
    t135 = (u32)sub_2E9750(fr + 0x128, fr + 0xf8);
    t137 = *G<u32>(fr + 0x104);
    t138 = *G<float>(t137 + 0x48);
    t139 = *G<float>(t137 + 0x4c);
    t140 = *G<float>(fr + 0x12c);
    t141 = *G<float>(fr + 0x128);
    t143 = *G<u32>(*G<u32>(r4 + 0x360) + 4);
    t144 = *G<u8>(t143 + 0x1ce);
    r1 = (u32)(u16)((u32)(u16)ftos(t138) | (ftos(t139) << 0x10));
    r6 = 0;
    r0 = t143;
    r9 = 0;
    r5 = (u32)(u16)ftou(t140);
    r2 = ((u32)(u16)ftos(t138) | (ftos(t139) << 0x10)) >> 0x10;
    r3 = 0;
    r12 = (u32)(u16)ftou(t141);
    r14 = 0;
    f0 = u2f(ftou(t140));
    f1 = u2f(ftou(t141));
    f3 = t134;
    r10 = 1;
    r7 = 0x190;
    r8 = t144;
    if (t144 == 1) {
        r7 = 0x140;
        r3 = 0x28;
        r6 = 0xf0;
    }
    *G<u32>(r0 + 0xcc) = r10;
    *G<u16>(r0 + 0xd0) = (r6 + (0xf0 - r2)) - r5;
    *G<u16>(r0 + 0xd2) = (u32)(u16)(((r7 - r1) + r3) - r12);
    *G<u16>(r0 + 0xd4) = r2;
    *G<u16>(r0 + 0xd6) = r1;
    if ((u32)(u16)(((r7 - r1) + r3) - r12) > 0xf0) { *G<u16>(r0 + 0xd2) = r9; }
    t145 = (u32)sub_2BFE08();
    t146 = *G<u32>(r4 + 0x36c);
    t147 = ((t145 == 0x3f) ? ((t145 != 0x3f) ? (t145 & 1) : ((t145 == 0x3f) ? 0 : r2)) : ((t145 != 0x3f) ? (t145 >> 1) : r1));
    t148 = (u32)sub_2AEDE8(t146, t147, ((t145 != 0x3f) ? (t145 & 1) : ((t145 == 0x3f) ? 0 : r2)), 0, f0);
    t149 = *G<u32>(r4 + 0x36c);
    t152 = vcallx(t149, 2, *G<u32>(*G<u32>(t149) + 8), 0, 0, 0.0f);
    t153 = *G<u32>(r4 + 0x3b8);
    r7 = t145;
    r8 = 0xf0 - r2;
    r6 = r6 + (0xf0 - r2);
    r0 = t153;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    f17 = 0.0f;
    r11 = 0x540a10;
    r2 = 0;
    if (t153 == 0) {
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t155 = (u32)sub_304688(*G<u32>(r11), 0x45, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t156 = xr.r1;
        *G<u32>(r4 + 0x3b8) = t155;
        r3 = 0;
        r0 = t155;
        r2 = 0;
        r1 = t156;
        r14 = 0;
    }
    t157 = *G<u32>(r4 + 0x3b8);
    t158 = (u32)sub_3CD3C4(fr + 0x128);
    t159 = (u32)sub_2BFFC8();
    *G<u32>(fr + 8) = t159;
    t160 = (u32)sub_2C135C();
    *G<u32>(fr + 0xc) = t160;
    t161 = (u32)sub_2C133C();
    t162 = (u32)sub_2C131C();
    t163 = (u32)sub_2BFAEC(t157, t161);
    t164 = (u32)sub_2BFC9C(t157, fr + 0x128, 0, 0, 0.0f);
    t166 = (u32)sub_2BFA24(t157, *G<u32>(fr + 0xc), 0, 0, 0.0f);
    t168 = (u32)sub_2AA824(t157, *G<u32>(fr + 8), 0, 0, 0.0f);
    t169 = (u32)sub_2BF958(t157, t161, 0, 0, 0.0f);
    t170 = (u32)sub_2BF88C(t157, t162, 0, 0, 0.0f);
    t171 = (u32)sub_2BFE08();
    r6 = t157;
    r0 = t171;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t161;
    r5 = t171;
    if (t171 != 0x3f) {
        *G<u8>(fr + 8) = r9;
        t173 = (u32)sub_2F2464(*G<u32>(0x530640), 0x3b, r5, fr + 8);
        t174 = *G<u8>(fr + 8);
        r0 = t174;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t174 != 0) {
            t175 = (u32)sub_2BF7D8(r6, r5, r2, r3, f0);
            r1 = 0;
            r0 = t175;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3283d0;
        }
    }
    t176 = (u32)sub_2BF7D8(r6, 0x3f, r2, r3, f0);
    r1 = 0;
    r0 = t176;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3283d0:
    t177 = (u32)sub_303EEC(0, 0, 0, 0, 0.20000000298023224f, f1, 0, 0, f2, f3);
    t178 = *G<u32>(r4 + 0x35c);
    t179 = *G<u32>(t178 + 8);
    f16 = 0.20000000298023224f;
    r0 = t178;
    r1 = t179;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t179 != 0) {
        t180 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t180 | 1;
        r2 = t180 | 1;
    }
    t181 = *G<u32>(r0 + 0xc);
    r0 = t181;
    if (t181 != 0) {
        t182 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t182 | 1;
        r1 = t182 | 1;
    }
    t183 = *G<u32>(r4 + 0x360);
    t184 = *G<u32>(t183 + 8);
    r1 = t183;
    r0 = t184;
    if (t184 != 0) {
        t185 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t185 | 1;
        r2 = t185 | 1;
    }
    t186 = *G<u32>(r1 + 0xc);
    r0 = t186;
    if (t186 != 0) {
        t187 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t187 | 1;
        r1 = t187 | 1;
    }
    t188 = (u32)sub_320C24(0x88, 0, 0, r3);
    t189 = xr.r1;
    r1 = t189;
    r0 = t188;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 0.4000000059604645f;
    if (t188 != 0) {
        *G<u32>(fr + 0) = 2;
        t190 = *G<u32>(r4 + 0x35c);
        t192 = (u32)sub_2AA610(r0, 1, t190, *G<u32>(r4 + 0x360), f18, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t192;
        r14 = 0;
    }
    t193 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t194 = (u32)sub_320C24(0x88, 0, 0, 0);
    t195 = xr.r1;
    r1 = t195;
    r2 = 0;
    r0 = t194;
    r3 = 0;
    r14 = 0;
    if (t194 != 0) {
        *G<u32>(fr + 0) = r10;
        t196 = *G<u32>(r4 + 0x35c);
        t198 = (u32)sub_2AA610(r0, 0, t196, *G<u32>(r4 + 0x360), f18, f1, *G<u32>(fr + 0), 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t198;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t199 = (u32)sub_309828(r4);
    t200 = (u32)sub_303F0C();
    t201 = *G<u32>(r4 + 0x36c);
    t202 = *G<u16>(t201 + 0xc0);
    t203 = *G<u32>(t201 + 0xec);
    t205 = (u32)sub_321E1C(*G<u32>(t201 + 0xf0), t202);
    t206 = xr.r1;
    t207 = *G<u8>(t201 + 0x109);
    t208 = *G<u32>(t201 + 0xe0);
    t209 = *G<u8>(t203 + 4);
    r0 = *G<u32>(t208 + (((t207 * t202) + t206) << 2));
    r1 = t209;
    r2 = t208;
    r3 = 0;
    r14 = 0;
    r5 = t201;
    r8 = t202;
    r6 = t203;
    if (t209 == 1) {
        *G<u32>(r6 + 0xa4) = r0;
        r0 = (*G<u32>(r6) & 0xfffffff9) | 1;
        goto L_32854c;
    L_32854c:
        *G<u32>(r6) = r0;
    }
    t212 = *G<u32>(r4 + 0x36c);
    t215 = vcallx(t212, 2, *G<u32>(*G<u32>(t212) + 8), r2, r3, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t217 = *G<u32>(r4 + 0x364);
    t218 = *G<u32>(t217 + 8);
    r0 = t218;
    r1 = t217;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t218 != 0) {
        t219 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t219 | 1;
        r2 = t219 | 1;
    }
    t220 = *G<u32>(r1 + 0xc);
    r0 = t220;
    if (t220 != 0) {
        t221 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t221 | 1;
        r1 = t221 | 1;
    }
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t223 = (u32)sub_304688(*G<u32>(r11), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t224 = xr.r1;
    *G<u32>(r4 + 0x388) = t223;
    r3 = 0;
    r0 = t223;
    r2 = 0;
    r1 = t224;
    r14 = 0;
    if (r7 == 0x3f) {
        *G<u8>(fr + 0) = r9;
        t226 = (u32)sub_2F2464(*G<u32>(0x530640), 0x3b, r9, fr + 0);
        t227 = *G<u8>(fr + 0);
        r0 = t227;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t227 != 0) {
            t228 = (u32)sub_2AA954(r4, 0, r2, r3, f0, f1);
            r1 = 0;
            r0 = t228;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_328618;
        }
    }
    t229 = (u32)sub_2AA954(r4, r7, r2, r3, f0, f1);
    r1 = 0;
    r0 = t229;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_328618:
    t230 = *G<u32>(r4 + 0x14);
    r0 = t230;
    if (t230 == 0) {
        t231 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t231 | 1;
        r0 = t231 | 1;
    }
    t232 = *G<u8>(r4 + 0x370);
    r0 = t232;
    if (t232 == 3) goto L_3286a8;
    r6 = 0x540948;
    r7 = 0x5408e8;
    r8 = 0x530640;
    r10 = 0x2aa1;
L_32864c:
    t233 = *G<u8>(r4 + 0x370);
    r0 = t233;
    if (t233 != 0) {
        if (r0 == 1) goto L_328754;
        if (r0 != 2) goto L_32869c;
        goto L_3287a0;
    }
    t234 = *G<u32>(r4 + 0x14);
    r0 = t234;
    if (t234 == 0) {
        t235 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t235 | 1;
        r0 = t235 | 1;
    }
    t237 = *G<u32>(*G<u32>(r6) + 0x18);
    r0 = t237;
    if ((t237 + 1) != 0) goto L_328728;
    t239 = (u32)sub_320DD4(*G<u32>(r7));
    r0 = t239;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_32869c:
    t240 = *G<u8>(r4 + 0x370);
    r0 = t240;
    if (t240 != 3) goto L_32864c;
L_3286a8:
    t241 = *G<u32>(fr + 0x158);
    *G<float>(fr + 0x124) = 3750.0f;
    *G<float>(fr + 0x128) = 60.0f;
    *G<float>(fr + 0x12c) = 2950.0f;
    *G<float>(fr + 0xf8) = 3750.0f;
    *G<float>(fr + 0xfc) = 266.0f;
    *G<float>(fr + 0x100) = 3503.5f;
    t242 = (u32)sub_304378(t241, fr + 0xf8, fr + 0x124, 0x5b8c20);
    t244 = (u32)sub_30454C(3);
    t245 = *G<u32>(r4 + 0x3b8);
    r0 = t244;
    r2 = 0;
    r5 = fr + 0xf8;
    r1 = t245;
    r3 = 0;
    r14 = 0;
    if (t245 != 0) {
        t247 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t248 = xr.r1;
        *G<u32>(r4 + 0x3b8) = r9;
        r0 = t247;
        r1 = t248;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r5 = fr + 0x10;
    r4 = 0;
L_328708:
    t249 = *G<u32>(r5 + (r4 << 2));
    r0 = t249;
    if (t249 != 0) {
        t250 = (u32)sub_321AB0(r0, 0, 0, r3);
        t251 = xr.r1;
        *G<u32>(r5 + (r4 << 2)) = r9;
        r0 = t250;
        r1 = t251;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_32871c = (r4 + 1) < 0x32;
    r4 = r4 + 1;
    if (cnd_32871c) goto L_328708;
L_328728:
    t253 = (u32)sub_2D7178(fr + 0xdc, *G<u32>(fr + 0xf4), r2, r3);
    *G<u32>(fr + 0xf4) = r9;
    t254 = (u32)sub_2DA6F8(fr + 0xdc);
    return t254;
L_328754:
    t258 = (u32)sub_303084(0, *G<u32>(r4 + 0x388), r2, r3, f0, f1, 0, 0, f2, f3);
    t260 = (u32)sub_303F58(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t261 = (u32)sub_303F0C();
    t262 = *G<u32>(r4 + 0x38c);
    r1 = t262;
    r0 = t261;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t262 != 0) {
        t264 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t265 = xr.r1;
        t266 = xr.s1;
        *G<u32>(r4 + 0x38c) = r9;
        r0 = t264;
        r1 = t265;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t266;
    }
    *G<u8>(r4 + 0x370) = 3;
    r0 = 3;
    goto L_3286a8;
L_3287a0:
    t267 = *G<u32>(r4 + 0x36c);
    t268 = (u32)sub_2D72E0(t267);
    t269 = *G<u8>(t267 + 0x109);
    r5 = t269 + (t268 << 1);
    r0 = t268;
    r1 = t269;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t269 + (t268 << 1)) != 0x3f) {
        *G<u8>(fr + 8) = r9;
        t271 = (u32)sub_2F2464(*G<u32>(r8), 0x3b, r5, fr + 8);
        t272 = *G<u8>(fr + 8);
        r0 = t272;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t272 != 0) {
            *G<u32>(0x51b69c) = r5;
            *G<u8>(fr + 4) = r9;
            t274 = (u32)sub_2F2464(*G<u32>(r8), 0x3b, r5, fr + 4);
            t275 = *G<u8>(fr + 4);
            r0 = ((t275 == 0) ? r10 : t275);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            if (t275 != 0) {
                t276 = *G<u32>(r4 + 0x36c);
                t278 = *G<u32>(*G<u32>(t276 + 0x110));
                if (t278 > r5) { *G<u32>(t276 + 0x118) = r5; }
                if (t278 > r5) { *G<u8>(t276 + 0x120) = ((t278 > r5) ? 1 : t278); }
                t279 = (u32)sub_309A20(t276 + 0x10c, ((t278 <= r5) ? 0xffffffff : r5));
                t280 = xr.r1;
                *G<u32>(t276 + 0x11c) = t279;
                r0 = *G<u32>(t279);
                r1 = t280;
                r5 = t276 + 0x10c;
                r2 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 0xc) = r0;
            t282 = *G<u32>(r4 + 0x368);
            t283 = (u32)sub_317FC8(t282 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            t284 = *G<u32>(t282 + 0x14);
            t286 = (u32)sub_2D97B8(t282 + 0x18, t284, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t287 = *G<u8>(t282 + 0x11c);
            r5 = t282;
            r0 = t287;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t287 != 0) {
                t289 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
                *G<u8>(r5 + 0x11c) = r9;
                r0 = t289;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t291 = *G<u32>(*G<u32>(r4 + 0x368) + 0x14);
            t294 = vcallx(t291, 4, *G<u32>(*G<u32>(t291) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t296 = (u32)sub_2D9480(*G<u32>(r4 + 0x368), 1);
            *G<u8>(*G<u32>(r4 + 0x368) + 0x44) = 3;
            t299 = (u32)sub_2D95BC(*G<u32>(r4 + 0x368), 0x13);
            t301 = (u32)sub_2D8698(*G<u32>(r4 + 0x368), 1);
            t302 = xr.r1;
            r0 = t301;
            r1 = t302;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t303 = *G<u32>(r4 + 0x14);
    r0 = t303;
    if (t303 == 0) {
        t304 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t304 | 1;
        r0 = t304 | 1;
    }
    *G<u8>(r4 + 0x370) = r9;
    goto L_32864c;
}

// 0x328920: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x328920, u32, sub_328920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1 + 0x36c) = 0;
    *G<u32>(t1) = 0x4cc9a8;
    *G<u32>(t1 + 0x388) = 0;
    *G<u32>(t1 + 0x38c) = 0;
    *G<u32>(t1 + 0x390) = 0;
    *G<u32>(t1 + 0x394) = 0;
    *G<u32>(t1 + 0x398) = 0;
    *G<u32>(t1 + 0x39c) = 0;
    *G<u32>(t1 + 0x3a0) = 0;
    *G<u32>(t1 + 0x3a4) = 0;
    *G<u32>(t1 + 0x3a8) = 0;
    *G<u32>(t1 + 0x3ac) = 0;
    *G<u32>(t1 + 0x3b0) = 0;
    *G<u32>(t1 + 0x3b8) = 0;
    *G<float>(t1 + 0x3bc) = 0.0f;
    *G<u32>(0x540a80) = 0;
    return t1;
}

// 0x328990: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_2FF170, sub_321AB0, sub_322B4C
GFUNC(0x328990, u32, sub_328990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t7{}, t9{};
    float t6{};
    bool cnd_3289d8{};
    *G<u32>(r0) = 0x4cc9a8;
    t1 = *G<u32>(r0 + 0x390);
    r7 = r0;
    r8 = 0;
    r5 = r0 + 0x390;
    r4 = 0;
    r9 = ((t1 > 0) ? 0x540898 : r9);
    r0 = t1;
    if (t1 > 0) {
    L_3289bc:
        t2 = *G<u32>((r5 + (r4 << 2)) + 4);
        r6 = r5 + (r4 << 2);
        r1 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_2FF170(*G<u32>(r9), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t5 = xr.r1;
            t6 = xr.s1;
            *G<u32>(r6 + 4) = r8;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t6;
        }
        t7 = *G<u32>(r5);
        cnd_3289d8 = t7 > (r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_3289d8) goto L_3289bc;
    }
    *G<u32>(r5) = r8;
    t9 = (u32)sub_322B4C(*G<u32>(0x51b698), 0, 0, r3);
    *G<u32>(0x540a80) = 0x34;
    t10 = (u32)sub_2E7E9C(r7, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t10, 0, 0, 0);
}

// 0x328a28: machine-generated draft
// not decompiled yet: sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E9750, sub_2E9824, sub_30220C, sub_3175E4, sub_320C24
GFUNC(0x328a28, u32, sub_328A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t11{}, t12{}, t13{}, t18{}, t19{}, t22{}, t23{}, t24{}, t25{}, t3{}, t30{}, t31{}, t34{}, t36{}, t37{}, t38{}, t40{}, t48{}, t50{}, t52{}, t53{}, t55{}, t56{}, t7{};
    float t10{}, t20{}, t21{}, t32{}, t33{}, t42{}, t43{}, t44{}, t45{}, t46{}, t54{}, t9{};
    bool cnd_328c10{}, cnd_328cd0{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 0) = 0x7697cc00;
    *G<u32>(fr + 4) = 0x328d2c;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 6);
    *G<u32>(r0 + 0x3a8) = t1;
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t1;
    *G<u32>(fr + 0x1c) = 0;
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x328d3c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x1c) = t3;
    t7 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    t9 = *G<float>(fr + 4);
    t10 = *G<float>(fr + 0);
    t11 = (u32)sub_320C24(0x60, 0, 0, 0);
    t12 = xr.r1;
    r5 = r0;
    r2 = 0;
    r8 = 0x4c7618;
    r3 = 0;
    r7 = 0x49a058;
    r1 = t12;
    r14 = 0;
    r9 = 0;
    r4 = ((t11 == 0) ? 0 : t11);
    f18 = t9;
    f19 = t10;
    f16 = -0.4350000023841858f;
    f17 = 600.0f;
    r6 = 0x4c92d8;
    f20 = 0.20000000298023224f;
    r0 = t11;
    if (t11 != 0) {
        t13 = *G<u32>(r5 + 0x3a8);
        *G<float>(fr + 0) = f17;
        *G<float>(fr + 4) = f18;
        *G<float>(fr + 8) = f16;
        *G<float>(r4 + 4) = f20;
        *G<u8>(r4 + 8) = 2;
        *G<u32>(r4 + 0x10) = r6;
        *G<u32>(r4 + 0x14) = r9;
        *G<u32>(r4) = r7;
        *G<u32>(r4 + 0x34) = r8;
        *G<u32>(r4 + 0x3c) = r9;
        *G<u32>(r4 + 0x40) = r9;
        *G<u32>(r4 + 0x44) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x48) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x4c) = *G<u32>(fr + 8);
        *G<float>(r4 + 0x50) = f19;
        *G<float>(r4 + 0x54) = f18;
        *G<float>(r4 + 0x58) = f16;
        *G<u8>(r4 + 0x5c) = 1;
        *G<u32>(r4 + 0x3c) = t13;
        t18 = (u32)sub_2E9824(*G<u32>(t13 + 4), 0x49a044, 0, 0, f16, f18, 0, 0, f2, f3);
        t19 = xr.r1;
        t20 = xr.s2;
        t21 = xr.s3;
        *G<u32>(r4 + 0x40) = t18;
        r0 = t18;
        r2 = 0;
        r1 = t19;
        r3 = 0;
        r14 = 0;
        f2 = t20;
        f3 = t21;
    }
    t22 = (u32)sub_2E8678(r5, r4, 1, r3, f0, f1, 0, 0, f2, f3);
    t23 = (u32)sub_320C24(0x60, 0, 0, 0);
    t24 = xr.r1;
    r2 = 0;
    r1 = t24;
    r0 = t23;
    r3 = 0;
    r14 = 0;
    r4 = t23;
    if (t23 != 0) {
        t25 = *G<u32>(r5 + 0x3a8);
        *G<float>(fr + 0) = f19;
        *G<float>(fr + 4) = f18;
        *G<float>(fr + 8) = f16;
        *G<float>(r4 + 4) = f20;
        *G<u8>(r4 + 8) = 2;
        *G<u32>(r4 + 0x10) = r6;
        *G<u32>(r4 + 0x14) = r9;
        *G<u32>(r4) = r7;
        *G<u32>(r4 + 0x34) = r8;
        *G<u32>(r4 + 0x3c) = r9;
        *G<u32>(r4 + 0x40) = r9;
        *G<float>(r4 + 0x44) = f17;
        *G<float>(r4 + 0x48) = f18;
        *G<float>(r4 + 0x4c) = f16;
        *G<u32>(r4 + 0x50) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x54) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x58) = *G<u32>(fr + 8);
        *G<u8>(r4 + 0x5c) = r9;
        *G<u32>(r4 + 0x3c) = t25;
        t30 = (u32)sub_2E9824(*G<u32>(t25 + 4), 0x49a044, 0, 0, f18, f16, 0, 0, f2, f3);
        t31 = xr.r1;
        t32 = xr.s2;
        t33 = xr.s3;
        *G<u32>(r4 + 0x40) = t30;
        r0 = t30;
        r1 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t32;
        f3 = t33;
    }
    *G<u32>(r5 + 0x320) = r4;
    r6 = 0x51b888;
    r4 = 0;
    r10 = 1;
L_328c10:
    *G<u32>(fr + 0) = r10;
    t34 = *G<u32>(r5 + 0x3a8);
    t36 = (u32)sub_2D9914(t34, *G<u32>(r6 + (r4 << 2)), 0x328d38, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>((r5 + (r4 << 2)) + 0x35c) = t36;
    cnd_328c10 = (s32)(r4 + 1) < (s32)0x13;
    r0 = r5 + (r4 << 2);
    r1 = t36;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_328c10) goto L_328c10;
    r11 = 0x540af8;
    r4 = 3;
L_328c48:
    t37 = *G<u32>(r5 + 0x3a8);
    t38 = *G<u32>(0x51b888 + (r4 << 2));
    t40 = (u32)sub_2E9824(*G<u32>(t37 + 4), t38, 0, 0, f0, f1, 0, 0, f2, f3);
    t42 = xr.s2;
    t43 = xr.s3;
    t44 = *G<float>(t40 + 0x28);
    t45 = *G<float>(t40 + 0x2c);
    t46 = *G<float>(t40 + 0x30);
    t48 = (u32)sub_3175E4(0, 0);
    t50 = *G<u8>(*G<u32>(t37 + 4) + 0x1ce);
    r7 = t37;
    r0 = t50;
    r6 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x394;
    r1 = (u32)((s32)(u32)((s32)t48 >> 0x10) >> 1);
    r2 = (u32)(s32)(s16)t48;
    r3 = 0;
    r14 = 0;
    f2 = t42;
    f3 = t43;
    f16 = t44;
    f17 = t45;
    f18 = t46;
    r9 = (u32)((s32)t48 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t48 >> 1);
    if (t50 == 0) goto L_328d0c;
    t52 = (u32)sub_3175E4(0, 1);
    t53 = *G<u32>(r7 + 4);
    t54 = *G<float>(t53 + 0xdc);
    r0 = r9 + (u32)((s32)t52 >> 0x11);
    r1 = t53;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t54) - (float)(s32)(r9 + (u32)((s32)t52 >> 0x11));
    f2 = (float)(s32)(r9 + (u32)((s32)t52 >> 0x11));
    f1 = f16 + (float)(s32)r8;
L_328cd0:
    *G<float>(r6) = f1;
    *G<float>(r6 + 4) = -f0;
    *G<float>(r6 + 8) = f18;
    cnd_328cd0 = (s32)(r4 + 1) <= (s32)6;
    r4 = r4 + 1;
    f0 = -f0;
    if (cnd_328cd0) goto L_328c48;
    *G<u8>(r5 + 0x3e8) = r10;
    t55 = *G<u32>(r5 + 0x3ac);
    t56 = *G<u32>(r5 + 0x3b0);
    return sub_30220C(r5, t55, t56, *G<u32>(r5 + 0x3b4), f0, f1, 0, 0, f2);
L_328d0c:
    f0 = f17 - (float)(s32)r1;
    f1 = f16 + (float)(s32)r8;
    goto L_328cd0;
}

// 0x328d6c: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x328d6c, u32, sub_328D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x328d7c: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E88E0, sub_2E9750, sub_2E9824, sub_317FC8, sub_31B9F4, sub_320C24, sub_3295C4
GFUNC(0x328d7c, u32, sub_328D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t101{}, t104{}, t109{}, t114{}, t116{}, t117{}, t119{}, t124{}, t125{}, t126{}, t129{}, t135{}, t136{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t146{}, t147{}, t148{}, t149{}, t150{}, t153{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t166{}, t19{}, t2{}, t21{}, t25{}, t3{}, t30{}, t32{}, t36{}, t41{}, t43{}, t47{}, t52{}, t54{}, t58{}, t6{}, t63{}, t67{}, t7{}, t71{}, t75{}, t79{}, t8{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t91{}, t92{}, t95{};
    float t106{}, t107{}, t111{}, t112{}, t121{}, t122{}, t13{}, t131{}, t132{}, t133{}, t134{}, t152{}, t155{}, t24{}, t35{}, t46{}, t57{}, t93{}, t97{}, t98{};
    bool fc_3291c8_ne{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 0x58) = r0 + 0x300;
    t1 = *G<u8>(r0 + 0x370);
    *G<u32>(fr + 0x38) = 0x91cae000;
    *G<u32>(fr + 0x3c) = 0x329158;
    *G<u32>(fr + 0x40) = 0;
    *G<u16>(fr + 0x44) = 0;
    *G<u8>(fr + 0x46) = 0;
    *G<u8>(fr + 0x47) = ((t1 != 0) ? 3 : 6);
    *G<u8>(fr + 0x48) = 0;
    *G<u8>(fr + 0x49) = 1;
    t2 = (u32)sub_2E88E0(r0, fr + 0x38, 0, r3);
    *G<u32>(r0 + 0x364) = t2;
    t3 = (u32)sub_320C24(0xb4, 0, 0, 0);
    *G<u32>(fr + 0x34) = 0x4c8048;
    r1 = 0x4c8048;
    r7 = 0x329158;
    r8 = 0;
    r6 = 0x4c7618;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    r4 = ((t3 == 0) ? 0 : r4);
    r0 = t3;
    if (t3 != 0) {
        t6 = *G<u8>(r0 + 8);
        t7 = *G<u32>(r5 + 0x364);
        *G<u8>(r0 + 8) = t6 & 0xfffffffc;
        *G<u32>(r0 + 0xc) = t7;
        *G<u32>(r0) = 0x4cd4d8;
        *G<u32>(r0 + 0x88) = 0x4c92d8;
        *G<u32>(r0 + 0x8c) = 0;
        *G<float>(r0 + 0xac) = f16;
        *G<u8>(r0 + 0xb0) = 0;
        t8 = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 0x18) = r6;
        *G<u32>(fr + 0x20) = t8;
        *G<u32>(fr + 0x24) = 0;
        t10 = (u32)sub_2E9824(*G<u32>(t8 + 4), 0x329174, 0, 0, f0, f1, 0, 0, f2, f3);
        t13 = xr.s3;
        *G<u32>(fr + 0x24) = t10;
        t14 = (u32)sub_2E9750(fr + 0, fr + 0x18);
        *G<u32>(r0 + 0x1c) = *G<u32>(fr + 0);
        *G<u32>(r0 + 0x20) = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x24) = *G<u32>(fr + 8);
        t19 = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 0x18) = r6;
        *G<u32>(fr + 0x20) = t19;
        *G<u32>(fr + 0x24) = 0;
        t21 = (u32)sub_2E9824(*G<u32>(t19 + 4), 0x329180, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t13);
        t24 = xr.s3;
        *G<u32>(fr + 0x24) = t21;
        t25 = (u32)sub_2E9750(fr + 0, fr + 0x18);
        *G<u32>(r0 + 0x34) = *G<u32>(fr + 0);
        *G<u32>(r0 + 0x38) = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x3c) = *G<u32>(fr + 8);
        t30 = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 0x18) = r6;
        *G<u32>(fr + 0x20) = t30;
        *G<u32>(fr + 0x24) = 0;
        t32 = (u32)sub_2E9824(*G<u32>(t30 + 4), 0x329190, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t24);
        t35 = xr.s3;
        *G<u32>(fr + 0x24) = t32;
        t36 = (u32)sub_2E9750(fr + 0, fr + 0x18);
        *G<u32>(r0 + 0x4c) = *G<u32>(fr + 0);
        *G<u32>(r0 + 0x50) = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x54) = *G<u32>(fr + 8);
        t41 = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 0x18) = r6;
        *G<u32>(fr + 0x20) = t41;
        *G<u32>(fr + 0x24) = 0;
        t43 = (u32)sub_2E9824(*G<u32>(t41 + 4), 0x3291a0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t35);
        t46 = xr.s3;
        *G<u32>(fr + 0x24) = t43;
        t47 = (u32)sub_2E9750(fr + 0, fr + 0x18);
        *G<u32>(r0 + 0x64) = *G<u32>(fr + 0);
        *G<u32>(r0 + 0x68) = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x6c) = *G<u32>(fr + 8);
        t52 = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 0x18) = r6;
        *G<u32>(fr + 0x20) = t52;
        *G<u32>(fr + 0x24) = 0;
        t54 = (u32)sub_2E9824(*G<u32>(t52 + 4), 0x3291b0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t46);
        t57 = xr.s3;
        *G<u32>(fr + 0x24) = t54;
        t58 = (u32)sub_2E9750(fr + 0, fr + 0x18);
        *G<u32>(r0 + 0x7c) = *G<u32>(fr + 0);
        *G<u32>(r0 + 0x80) = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x84) = *G<u32>(fr + 8);
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = -100.0f;
        *G<float>(fr + 0x14) = f16;
        t63 = (u32)sub_31B9F4(r0 + 0x1c, fr + 0xc, fr + 0);
        *G<u32>(r0 + 0x10) = *G<u32>(fr + 0);
        *G<u32>(r0 + 0x14) = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x18) = *G<u32>(fr + 8);
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = 100.0f;
        *G<float>(fr + 8) = f16;
        t67 = (u32)sub_31B9F4(r0 + 0x34, fr + 0, fr + 0xc);
        *G<u32>(r0 + 0x28) = *G<u32>(fr + 0xc);
        *G<u32>(r0 + 0x2c) = *G<u32>(fr + 0x10);
        *G<u32>(r0 + 0x30) = *G<u32>(fr + 0x14);
        *G<float>(fr + 0) = -200.0f;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f16;
        t71 = (u32)sub_31B9F4(r0 + 0x4c, fr + 0, fr + 0xc);
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0xc);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x10);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x14);
        *G<float>(fr + 0) = -200.0f;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f16;
        t75 = (u32)sub_31B9F4(r0 + 0x64, fr + 0, fr + 0xc);
        *G<u32>(r0 + 0x58) = *G<u32>(fr + 0xc);
        *G<u32>(r0 + 0x5c) = *G<u32>(fr + 0x10);
        *G<u32>(r0 + 0x60) = *G<u32>(fr + 0x14);
        *G<float>(fr + 0) = -200.0f;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f16;
        t79 = (u32)sub_31B9F4(r0 + 0x7c, fr + 0, fr + 0xc);
        *G<u32>(r0 + 0x70) = *G<u32>(fr + 0xc);
        *G<u32>(r0 + 0x74) = *G<u32>(fr + 0x10);
        t82 = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0x78) = t82;
        r2 = fr + 0xc;
        r1 = fr + 0;
        r4 = r0;
        r3 = 0;
        r8 = fr + 0x18;
        r7 = r0 + 0x70;
        r14 = 0;
        f3 = t57;
        r9 = r0 + 0x34;
        r10 = r0 + 0x4c;
        r11 = r0 + 0x64;
        f17 = -200.0f;
        f18 = f16;
        r0 = t82;
    }
    *G<u32>(r5 + 0x360) = r4;
    *G<u8>(r4 + 8) = *G<u8>(r4 + 8) | 1;
    t84 = *G<u32>(r5 + 0x360);
    r0 = t84;
    if (t84 != 0) {
        t85 = *G<u32>(r5 + 0x318);
        if (t85 == 0) { *G<u32>(r0 + 4) = ((t85 == 0) ? 0 : r2); }
        r1 = t85;
        r2 = ((t85 == 0) ? 0 : r2);
        if (t85 != 0) {
            if (r1 == r0) goto L_3291d8;
            t86 = *G<u32>(r1 + 4);
            r2 = t86;
            if (t86 != 0) {
            L_329130:
                if (r2 == r0) goto L_3291d8;
                t87 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t87;
                if (t87 != 0) goto L_329130;
            }
            fc_3291c8_ne = r1 != 0;
            r2 = 0;
            goto L_3291c8;
        L_3291c8:
            *G<u32>(r0 + 4) = r2;
            if (fc_3291c8_ne) { *G<u32>(r1 + 4) = r0; }
            if (fc_3291c8_ne) goto L_3291d8;
        }
        *G<u32>(r5 + 0x318) = r0;
    }
L_3291d8:
    t88 = (u32)sub_320C24(0x6c, 0, 0, r3);
    t89 = xr.r1;
    r1 = t89;
    r0 = t88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 1;
    r4 = ((t88 == 0) ? 0 : r4);
    if (t88 != 0) {
        t91 = *G<u8>(r0 + 8);
        t92 = *G<u32>(r5 + 0x364);
        t93 = *G<float>(r5 + 0x368);
        *G<u8>(r0 + 8) = t91 & 0xfffffffc;
        *G<u32>(r0) = 0x4ccc24;
        *G<u32>(r0 + 0x14) = 0;
        *G<u32>(r0 + 0x18) = r6;
        *G<u32>(r0 + 0x20) = 0;
        *G<u32>(r0 + 0x24) = 0;
        *G<u32>(r0 + 0x28) = r6;
        *G<u32>(r0 + 0x30) = 0;
        *G<u32>(r0 + 0x38) = r6;
        *G<u32>(r0 + 0x34) = 0;
        *G<u32>(r0 + 0x40) = 0;
        *G<u32>(r0 + 0x44) = 0;
        *G<u32>(r0 + 0x60) = 0;
        *G<u8>(r0 + 0x64) = 0;
        *G<u8>(r0 + 0x65) = 0;
        *G<u8>(r0 + 0x66) = 0;
        *G<u32>(r0 + 0xc) = t92;
        *G<float>(r0 + 0x50) = (float)f2u(t93);
        *G<float>(r0 + 0x48) = (float)f2u(t93);
        *G<float>(r0 + 0x4c) = f16;
        *G<float>(r0 + 0x5c) = f16;
        *G<float>(r0 + 0x54) = -1.0f;
        *G<float>(r0 + 0x58) = -1.0f;
        *G<u32>(r0 + 0x20) = t92;
        t95 = (u32)sub_2E9824(*G<u32>(t92 + 4), 0x329174, 0, 0, (float)f2u(t93), -1.0f, 0, 0, f2, f3);
        t97 = xr.s2;
        t98 = xr.s3;
        *G<u32>(r0 + 0x24) = t95;
        *G<float>(t95 + 0x30) = -0.10000000149011612f;
        *G<u8>(t95 + 0xb7) = *G<u8>(t95 + 0xb7) & 0xcf;
        t101 = *G<u32>(*G<u32>(r0 + 0x20) + 4);
        *G<u8>(t101 + 0x1cf) = *G<u8>(t101 + 0x1cf) | 4;
        *G<u32>(r0 + 0x30) = t92;
        t104 = (u32)sub_2E9824(*G<u32>(t92 + 4), 0x3294ec, 0, 0, -0.10000000149011612f, 0.0f, 0, 0, t97, t98);
        t106 = xr.s2;
        t107 = xr.s3;
        *G<u32>(r0 + 0x34) = t104;
        t109 = (u32)sub_2E9824(*G<u32>(t92 + 4), 0x329504, 0, 0, 0.0f, 0.0f, 0, 0, t106, t107);
        t111 = xr.s2;
        t112 = xr.s3;
        *G<float>(t109 + 0x30) = -0.07999999821186066f;
        *G<u8>(t109 + 0xb7) = *G<u8>(t109 + 0xb7) & 0xcf;
        t114 = *G<u32>(t92 + 4);
        *G<u8>(t114 + 0x1cf) = *G<u8>(t114 + 0x1cf) | 4;
        *G<u32>(fr + 0) = r10;
        t116 = (u32)sub_2D9914(t92, 0x3294f0, 0x329510, 1, -0.07999999821186066f, 0.0f, *G<u32>(fr + 0), 0, t111, t112);
        *G<u32>(r0 + 0x10) = t116;
        t117 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 0x40) = t117;
        t119 = (u32)sub_2E9824(*G<u32>(t117 + 4), 0x3291b0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t121 = xr.s2;
        t122 = xr.s3;
        *G<u32>(r0 + 0x44) = t119;
        *G<u32>(fr + 0) = r10;
        t124 = (u32)sub_2D9914(*G<u32>(r0 + 0xc), 0x329524, 0x32951c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, t121, t122);
        t125 = (u32)sub_317FC8(t124 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t126 = *G<u32>(t124 + 0x14);
        t129 = vcallx(t126, 4, *G<u32>(*G<u32>(t126) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
        t134 = xr.s3;
        t133 = xr.s2;
        t132 = xr.s1;
        t131 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t135 = (u32)sub_2D97B8(t124 + 0x18, *G<u32>(t124 + 0x14), 0x2af2, 0, t131, t132, *G<u32>(fr + 0), *G<u32>(fr + 4), t133, t134, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t136 = *G<u8>(t124 + 0x11c);
        r1 = 0;
        r7 = 0x2af2;
        r4 = r0;
        r8 = 0;
        r9 = 0x3294ec;
        r11 = 0x3294f0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t124;
        r0 = t136;
        if (t136 != 0) {
            t138 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
            *G<u8>(r6 + 0x11c) = r8;
            r0 = t138;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r6 + 0x44) = 4;
        t139 = (u32)sub_2D95BC(r6, 0x13);
        t140 = (u32)sub_2D9480(r6, 1);
        t141 = (u32)sub_2D8698(r6, 1);
        t143 = *G<u32>(r4 + 0x44);
        *G<u8>(t143 + 0xb7) = *G<u8>(t143 + 0xb7) & 0xfe;
        t146 = *G<u32>(*G<u32>(r4 + 0x40) + 4);
        t147 = *G<u8>(t146 + 0x1cf);
        *G<u8>(t146 + 0x1cf) = t147 | 4;
        *G<u16>(r4 + 0x67) = r8;
        *G<u8>(r4 + 0x69) = r8;
        *G<u8>(r4 + 0x67) = 0xff;
        r0 = 0xff;
        r1 = t147 | 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x35c) = r4;
    t148 = *G<u8>(r4 + 8);
    *G<u8>(r4 + 8) = t148 | 1;
    t149 = *G<u32>(r5 + 0x36c);
    r0 = t148 | 1;
    r1 = t149;
    if (t149 != 0) {
        t150 = *G<u32>(r5 + 0x35c);
        *G<u32>(t150 + 0x60) = r1;
        *G<u8>(t150 + 0x64) = r10;
        t152 = subf_2C6E08(*G<u32>(0x4e6488), r1, 0, 0, f0);
        *G<float>(t150 + 0x50) = t152;
        t153 = *G<u32>(t150 + 0x60);
        t155 = subf_2AA508(*G<u32>(0x4e6488), t153);
        *G<float>(t150 + 0x48) = t155;
        r4 = t150;
        r6 = 0x4e6488;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t155;
    }
    t157 = *G<u8>(*G<u32>(fr + 0x58) + 0x70);
    if (t157 != 0) { t158 = (u32)sub_3295C4(((t157 != 0) ? r5 : t157), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
    t159 = *G<u32>(r5 + 0x35c);
    r0 = ((t157 != 0) ? t158 : ((t157 != 0) ? r5 : t157));
    r1 = t159;
    if (t159 != 0) {
        t160 = *G<u32>(r5 + 0x318);
        if (t160 == 0) { *G<u32>(r1 + 4) = ((t160 == 0) ? 0 : r2); }
        r0 = t160;
        r2 = ((t160 == 0) ? 0 : r2);
        if (t160 != 0) {
            if (r0 == r1) goto L_3294cc;
            t161 = *G<u32>(r0 + 4);
            r2 = t161;
            if (t161 != 0) {
            L_32949c:
                if (r2 == r1) goto L_3294cc;
                t162 = *G<u32>(r2 + 4);
                r0 = r2;
                r2 = t162;
                if (t162 != 0) goto L_32949c;
            }
            *G<u32>(r1 + 4) = 0;
            if (r0 != 0) { *G<u32>(r0 + 4) = r1; }
            r2 = 0;
            if (r0 != 0) goto L_3294cc;
        }
        *G<u32>(r5 + 0x318) = r1;
    }
L_3294cc:
    t163 = *G<u32>(r5 + 0x35c);
    t166 = vcallx(t163, 2, *G<u32>(*G<u32>(t163) + 8), r2, r3, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
    return t166;
}

// 0x329538: machine-generated draft
// not decompiled yet: sub_303084, sub_303094
GFUNC(0x329538, u32, sub_329538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(0x540a10);
    t2 = (u32)sub_303094(t1, 0x53);
    r0 = t2;
    r1 = t2;
    r4 = t1;
    r2 = 0;
    r14 = 0;
    if (t2 != 0) {
        return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x32956c: machine-generated draft
// not decompiled yet: sub_304688
GFUNC(0x32956c, u32, sub_32956C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_304688(*G<u32>(0x540a10), 0x27, 0, r0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(*G<u32>(t2 + 0x35c) + 0x58) = 11.0f;
    *G<float>(*G<u32>(t2 + 0x35c) + 0x54) = 4.0f;
    return t2;
}

// 0x3295c4: machine-generated draft
// not decompiled yet: sub_2D9914, sub_2E9750, sub_2E9824, sub_317A5C, sub_3D44D4
GFUNC(0x3295c4, u32, sub_3295C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r6{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t18{}, t2{}, t20{}, t22{}, t26{}, t28{}, t30{}, t34{}, t37{}, t39{}, t40{}, t42{}, t46{}, t49{}, t5{}, t51{}, t54{}, t55{}, t56{}, t6{}, t7{}, t9{};
    float t17{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 0x2c) = 0x3297d0;
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(t1 + 0x24);
    *G<float>(t2 + 0x30) = -0.4350000023841858f;
    *G<u8>(t2 + 0xb7) = *G<u8>(t2 + 0xb7) & 0xcf;
    t5 = *G<u32>(*G<u32>(t1 + 0x20) + 4);
    t6 = *G<u8>(t5 + 0x1cf);
    *G<u8>(t5 + 0x1cf) = t6 | 4;
    t7 = *G<u32>(t1 + 0x14);
    r6 = r0;
    r10 = 0x329798;
    r4 = t1;
    f0 = -0.4350000023841858f;
    r8 = 0x3297a4;
    r1 = 0x3297b4;
    r11 = 0x3297c0;
    r9 = 0;
    r2 = t6 | 4;
    r0 = t7;
    if (t7 == 0) {
        *G<u32>(fr + 0) = 1;
        t9 = (u32)sub_2D9914(*G<u32>(r4 + 0xc), r1, 0x3297e4, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(r4 + 0x14) = t9;
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_3D44D4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u8>(*G<u32>(r4 + 0x10) + 0x44) = 4;
    t12 = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t12;
    *G<u32>(fr + 0x14) = r9;
    t14 = (u32)sub_2E9824(*G<u32>(t12 + 4), r8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = xr.s3;
    *G<u32>(fr + 0x14) = t14;
    t18 = (u32)sub_2E9750(fr + 0x1c, fr + 8);
    t20 = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x30) = 0x4c7618;
    *G<u32>(fr + 0x38) = t20;
    *G<u32>(fr + 0x3c) = r9;
    t22 = (u32)sub_2E9824(*G<u32>(t20 + 4), r10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t17);
    *G<u32>(fr + 0x3c) = t22;
    t26 = (u32)sub_317A5C(fr + 0x30, fr + 0x1c);
    t28 = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t28;
    *G<u32>(fr + 0x14) = r9;
    t30 = (u32)sub_2E9824(*G<u32>(t28 + 4), r11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x14) = t30;
    t34 = (u32)sub_2E9750(fr + 0x1c, fr + 8);
    t37 = (u32)sub_317A5C(*G<u32>(r4 + 0x10), fr + 0x1c);
    t39 = *G<u32>(r4 + 0xc);
    t40 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t39;
    *G<u32>(fr + 0x14) = r9;
    t42 = (u32)sub_2E9824(*G<u32>(t39 + 4), t40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x14) = t42;
    t46 = (u32)sub_2E9750(fr + 0x1c, fr + 8);
    t49 = (u32)sub_317A5C(*G<u32>(r4 + 0x14), fr + 0x1c);
    t51 = *G<u32>(r4 + 0x44);
    *G<u8>(t51 + 0xb7) = (*G<u8>(t51 + 0xb7) & 0xfe) | 1;
    t54 = *G<u32>(*G<u32>(r4 + 0x40) + 4);
    t55 = *G<u8>(t54 + 0x1cf);
    *G<u8>(t54 + 0x1cf) = t55 | 4;
    *G<u8>(r4 + 0x66) = 1;
    *G<u8>(r6 + 0x370) = 1;
    t56 = *G<u32>(r6 + 0x360);
    *G<u8>(t56 + 0xb0) = 1;
    *G<float>(t56 + 0xac) = 1.0f;
    return vcallx(t56, 2, 0, t55 | 4, 0, 0.0f);
}

// 0x3297fc: machine-generated draft
// not decompiled yet: sub_304688
GFUNC(0x3297fc, u32, sub_3297FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_304688(*G<u32>(0x540a10), 0x53, r0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(*G<u32>(t2 + 0x35c) + 0x58) = 11.0f;
    *G<float>(*G<u32>(t2 + 0x35c) + 0x54) = 4.0f;
    return t2;
}

// 0x329854: machine-generated draft
GFUNC(0x329854, u32, sub_329854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x35c);
    *G<u8>(t1 + 0x65) = 1;
    return t1;
}

// 0x329864: machine-generated draft
GFUNC(0x329864, u32, sub_329864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x35c);
    *G<u8>(t1 + 0x65) = 0;
    return t1;
}

// 0x329874: machine-generated draft
GFUNC(0x329874, u32, sub_329874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<float>(*G<u32>(r0 + 0x35c) + 0x50) = f0;
    return vcallx(*G<u32>(r0 + 0x35c), 2, 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
}

// 0x329894: machine-generated draft
GFUNC(0x329894, u32, sub_329894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x360);
    *G<u32>(t1 + 0x8c) = 1;
    *G<u32>(t1 + 0x90) = *G<u32>(t1 + 0xac);
    *G<float>(t1 + 0x94) = 1.0f;
    *G<float>(t1 + 0x9c) = 0.20000000298023224f;
    *G<float>(t1 + 0xa0) = 0.0f;
    *G<float>(t1 + 0xa4) = 0.0f;
    *G<u8>(t1 + 0xa8) = 2;
    *G<u32>(t1 + 0x98) = t1 + 0xac;
    *G<u8>(t1 + 0xa9) = 0;
    return t1 + 0x88;
}

// 0x3298fc: machine-generated draft
GFUNC(0x3298fc, u32, sub_3298FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x360);
    *G<u32>(t1 + 0x8c) = 1;
    *G<u32>(t1 + 0x90) = *G<u32>(t1 + 0xac);
    *G<float>(t1 + 0x94) = 0.0f;
    *G<float>(t1 + 0x9c) = 0.20000000298023224f;
    *G<float>(t1 + 0xa0) = 0.0f;
    *G<float>(t1 + 0xa4) = 0.0f;
    *G<u8>(t1 + 0xa8) = 1;
    *G<u32>(t1 + 0x98) = t1 + 0xac;
    *G<u8>(t1 + 0xa9) = 0;
    return t1 + 0x88;
}

// 0x329954: machine-generated draft
GFUNC(0x329954, u32, sub_329954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = *G<u8>(*G<u32>(*G<u32>(r0 + 0x35c) + 0x24) + 0xb7);
    return (((t3 & 1) != 0) ? 1 : (t3 & 1));
}

// 0x32996c: machine-generated draft
// not decompiled yet: sub_304688
GFUNC(0x32996c, u32, sub_32996C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_304688(*G<u32>(0x540a10), 0x53, 0, r0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(*G<u32>(t2 + 0x35c) + 0x58) = 11.0f;
    *G<float>(*G<u32>(t2 + 0x35c) + 0x54) = 4.0f;
    return t2;
}

// 0x3299c4: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x3299c4, u32, sub_3299C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    t2 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t2) = 0x4cc9f0;
    *G<u32>(t2 + 0x368) = r2;
    *G<u32>(t2 + 0x36c) = r3;
    *G<u8>(t2 + 0x370) = t1;
    return t2;
}

// 0x3299f4: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x3299f4, u32, sub_3299F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x329a04: machine-generated draft
// not decompiled yet: sub_2D0CEC, sub_31BBE4
GFUNC(0x329a04, u32, sub_329A04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t17{}, t18{}, t19{}, t20{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = 0;
    t3 = vcallx(r1, 2, 0x74696d67, r2, fr + 0, f0, f1, *G<u32>(fr + 0));
    t20 = xr.s3;
    t19 = xr.s2;
    t18 = xr.s1;
    t17 = xr.s0;
    if (t3 != 0) { t4 = *G<u32>(fr + 0); }
    r4 = r0;
    r6 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t17;
    f1 = t18;
    f2 = t19;
    f3 = t20;
    r5 = t3;
    r0 = ((t3 != 0) ? t4 : t3);
    if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
        *G<u32>(fr + 0x1c) = r6;
        *G<u32>(fr + 0x20) = r6;
        t6 = (u32)sub_31BBE4(*G<u32>(0x540af8), fr + 0x1c, fr + 0x20);
        t7 = *G<u32>(fr + 0x1c);
        t8 = *G<u32>(fr + 0x20);
        t10 = (u32)sub_2D0CEC(fr + 4, r5, *G<u32>(fr + 0), ((t7 <= t8) ? 0x2030000 : ((t7 > t8) ? 0x2020000 : r3)), f0, f1, 0, 0, f2, f3);
        t11 = *G<u32>(fr + 8);
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        if (t11 != 0) {
            *G<u16>(r4 + 8) = r6;
            *G<u16>(r4 + 0xa) = r6;
            *G<u16>(r4 + 0xc) = r6;
            *G<u16>(r4 + 0xe) = r6;
            t12 = *G<u32>(fr + 4);
            t13 = *G<u32>(fr + 8);
            t14 = *G<u32>(fr + 0xc);
            t15 = *G<u32>(fr + 0x10);
            t16 = *G<u32>(fr + 0x14);
            *G<u32>(r4) = t12;
            *G<u32>(r4 + 4) = t13;
            *G<u32>(r4 + 8) = t14;
            *G<u32>(r4 + 0xc) = t15;
            *G<u32>(r4 + 0x10) = t16;
            return t12;
        }
    }
    *G<u32>(r4) = r6;
    *G<u32>(r4 + 4) = r6;
    *G<u16>(r4 + 8) = r6;
    *G<u16>(r4 + 0xa) = r6;
    *G<u16>(r4 + 0xc) = r6;
    *G<u16>(r4 + 0xe) = r6;
    return r0;
}

// 0x329adc: machine-generated draft
// not decompiled yet: sub_321AB0, sub_3AC798, sub_3ACF50
GFUNC(0x329adc, u32, sub_329ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4d07b8;
    t1 = (u32)sub_3ACF50(r0 + 0x30, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_3AC798(t1 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x24, 0, 0, 0);
}

// 0x329b08: machine-generated draft
// not decompiled yet: sub_2E3754, sub_2E8678, sub_2E88E0, sub_2E9824, sub_3175E4, sub_320C24
GFUNC(0x329b08, u32, sub_329B08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t5{};
    float t10{}, t11{}, t19{}, t26{}, t27{}, t35{}, t36{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 0) = 0x7697cc00;
    *G<u32>(fr + 4) = 0x329d70;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, r3);
    *G<u32>(r0 + 0x384) = t1;
    *G<u32>(r0 + 0x35c) = 0;
    *G<u32>(r0 + 0x360) = 0;
    *G<u32>(r0 + 0x364) = 0;
    *G<u32>(r0 + 0x368) = 0;
    *G<u32>(r0 + 0x36c) = 0;
    *G<u32>(r0 + 0x370) = 0;
    *G<u32>(r0 + 0x374) = 0;
    *G<u32>(r0 + 0x378) = 0;
    *G<u32>(r0 + 0x37c) = 0;
    *G<u32>(r0 + 0x380) = 0;
    *G<u8>(r0 + 0x38c) = 1;
    t2 = (u32)sub_2E3754(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = *G<u32>(r0 + 0x384);
    t5 = (u32)sub_2E9824(*G<u32>(t3 + 4), 0x329d7c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s2;
    t8 = xr.s3;
    t9 = *G<float>(t5 + 0x28);
    t10 = *G<float>(t5 + 0x2c);
    t11 = *G<float>(t5 + 0x30);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t3 + 4) + 0x1ce);
    r5 = r0;
    r8 = 0x4c7618;
    r6 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    r2 = (u32)(s32)(s16)t13;
    r7 = (u32)((s32)t13 >> 0x10);
    r1 = t15;
    r3 = 0;
    r14 = 0;
    f2 = t7;
    f3 = t8;
    r9 = 0;
    r4 = t3;
    r11 = 0x540af8;
    f17 = t9;
    f16 = t10;
    f20 = t11;
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    if (t15 == 0) goto L_329d50;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r4 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = r7 + (u32)((s32)t17 >> 0x11);
    r1 = t18;
    r2 = 0;
    r14 = 0;
    f0 = (f16 - t19) - (float)(s32)(r7 + (u32)((s32)t17 >> 0x11));
    f1 = f16 - t19;
    f17 = f17 + (float)(s32)r6;
L_329c18:
    t20 = (u32)sub_320C24(0x60, 0, 0, r3);
    t21 = xr.r1;
    f19 = 600.0f;
    f18 = -0.4350000023841858f;
    r1 = t21;
    r0 = t20;
    f16 = -f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4c92d8;
    r7 = 0x49a024;
    f21 = 0.20000000298023224f;
    if (t20 != 0) {
        t22 = *G<u32>(r5 + 0x384);
        *G<float>(r0 + 4) = f21;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = r6;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r9;
        *G<float>(r0 + 0x44) = f19;
        *G<float>(r0 + 0x48) = f16;
        *G<float>(r0 + 0x4c) = f20;
        *G<float>(r0 + 0x50) = f17;
        *G<float>(r0 + 0x54) = f16;
        *G<float>(r0 + 0x58) = f18;
        *G<u8>(r0 + 0x5c) = 1;
        *G<u32>(r0 + 0x3c) = t22;
        t24 = (u32)sub_2E9824(*G<u32>(t22 + 4), 0x49a010, 0, 0, f16, f16, 0, 0, f2, f3);
        t26 = xr.s2;
        t27 = xr.s3;
        *G<u32>(r0 + 0x40) = t24;
        r2 = 0;
        r3 = 0;
        r4 = r0;
        r1 = t24;
        r14 = 0;
        f2 = t26;
        f3 = t27;
    }
    t28 = (u32)sub_2E8678(r5, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t29 = (u32)sub_320C24(0x60, 0, 0, 0);
    t30 = xr.r1;
    r1 = t30;
    r2 = 0;
    r0 = t29;
    r3 = 0;
    r14 = 0;
    if (t29 != 0) {
        t31 = *G<u32>(r5 + 0x384);
        *G<float>(r0 + 4) = f21;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = r6;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r9;
        *G<float>(r0 + 0x44) = f19;
        *G<float>(r0 + 0x48) = f16;
        *G<float>(r0 + 0x4c) = f20;
        *G<float>(r0 + 0x50) = f17;
        *G<float>(r0 + 0x54) = f16;
        *G<float>(r0 + 0x58) = f18;
        *G<u8>(r0 + 0x5c) = r9;
        *G<u32>(r0 + 0x3c) = t31;
        t33 = (u32)sub_2E9824(*G<u32>(t31 + 4), 0x49a010, 0, 0, f16, f16, 0, 0, f2, f3);
        t35 = xr.s2;
        t36 = xr.s3;
        *G<u32>(r0 + 0x40) = t33;
        r2 = 0;
        r1 = t33;
        r4 = r0;
        r3 = 0;
        r14 = 0;
        f2 = t35;
        f3 = t36;
    }
    *G<u32>(r5 + 0x320) = r0;
    return r0;
L_329d50:
    f0 = f16 - (float)(s32)r0;
    f1 = (float)(s32)r6;
    f17 = f17 + (float)(s32)r6;
    goto L_329c18;
}

// 0x329da4: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x329da4, u32, sub_329DA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x329db4: machine-generated draft
GFUNC(0x329db4, u32, sub_329DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x329db8: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24

// 0x329e14: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x329e14, u32, sub_329E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t6{}, t7{};
    t1 = *G<u32>(r0 + 0x35c);
    *G<u32>(r0) = 0x4cca5c;
    r2 = 0x4cca5c;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        t7 = xr.s1;
        t6 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        f1 = t7;
    }
    t5 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x329e58: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_317FC8, sub_320C24, sub_321854
GFUNC(0x329e58, u32, sub_329E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t7{}, t8{};
    bool cnd_32a008{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 0xc) = 0x5e5b3800;
    *G<u32>(fr + 0x10) = 0x32a0ec;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    *G<u8>(fr + 0x1b) = 6;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 0x5e5b3800);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r1 = t2;
    r4 = 0;
    r7 = 0x32a0ec;
    r3 = 0;
    r8 = 0;
    r6 = r0;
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
    *G<u32>(fr + 0) = 1;
    t7 = (u32)sub_2D9914(*G<u32>(r6 + 0x35c), 0x32a0fc, 0x32a0f8, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t8 = (u32)sub_317FC8(t7 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t10 = (u32)sub_2D97B8(t7 + 0x18, *G<u32>(t7 + 0x14), 0x2975, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t11 = *G<u8>(t7 + 0x11c);
    r10 = 1;
    r0 = t11;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t7;
    r5 = 0x2975;
    r9 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = (u32)sub_2D9480(r4, 1);
    t15 = (u32)sub_2D8698(r4, 1);
    *G<u8>(r4 + 0x44) = 2;
    t17 = (u32)sub_2D95BC(r4, 3);
    t18 = *G<u32>(0x49bb20);
    t19 = *G<u32>(0x49bb24);
    t20 = *G<u32>(0x49bb28);
    *G<u32>(fr + 0x20) = t18;
    *G<u32>(fr + 0x24) = t19;
    *G<u32>(fr + 0x28) = t20;
    t21 = *G<u32>(0x49bb34);
    t22 = *G<u32>(0x49bb2c);
    t23 = *G<u32>(0x49bb30);
    *G<u32>(fr + 0x34) = t21;
    *G<u32>(fr + 0x2c) = t22;
    *G<u32>(fr + 0x30) = t23;
    r1 = t22;
    r0 = fr + 0x2c;
    r2 = t23;
    r3 = t20;
    r14 = 0;
    r5 = fr + 0x20;
    r7 = 3;
    r4 = 0;
    r11 = fr + 0x20;
L_329fa0:
    *G<u32>(fr + 0) = r10;
    t24 = *G<u32>(r6 + 0x35c);
    t26 = (u32)sub_2D9914(t24, *G<u32>((fr + 0x2c) + (r4 << 2)), 0x32a0f8, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t27 = *G<u32>(r11 + (r4 << 2));
    t28 = (u32)sub_317FC8(t26 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t30 = (u32)sub_2D97B8(t26 + 0x18, *G<u32>(t26 + 0x14), t27, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t31 = *G<u8>(t26 + 0x11c);
    r1 = 0;
    r0 = t31;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t26;
    r8 = t27;
    if (t31 != 0) {
        t33 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r9;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = (u32)sub_2D9480(r5, 1);
    t35 = (u32)sub_2D8698(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t37 = (u32)sub_2D95BC(r5, 0x13);
    cnd_32a008 = r7 > (r4 + 1);
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_32a008) goto L_329fa0;
    t38 = (u32)sub_320C24(0x70, 0, 0, r3);
    t39 = xr.r1;
    r1 = ((t38 == 0) ? 0 : t39);
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4cbd0c;
    if (t38 != 0) {
        t40 = *G<u32>(r6 + 0x35c);
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 0xc) = r9;
        *G<u32>(r0 + 4) = t40;
        *G<u32>(r0 + 8) = r9;
        t41 = (u32)sub_321854(r0 + 0x10, 0x32a110);
        t42 = (u32)sub_321854(r0 + 0x50, 0x49bb38);
        r2 = 0;
        r4 = r0;
        r3 = 0;
        r1 = r0;
        r14 = 0;
        r0 = t42;
    }
    t43 = (u32)sub_2E8678(r6, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t44 = (u32)sub_320C24(0x70, 0, 0, 0);
    t45 = xr.r1;
    r2 = 0;
    r0 = t44;
    r1 = t45;
    r3 = 0;
    r14 = 0;
    r4 = t44;
    if (t44 != 0) {
        t46 = *G<u32>(r6 + 0x35c);
        *G<u32>(r4) = r5;
        *G<u32>(r4 + 0xc) = r9;
        *G<u32>(r4 + 4) = t46;
        *G<u32>(r4 + 8) = r9;
        t47 = (u32)sub_321854(r4 + 0x10, 0x32a11c);
        t48 = (u32)sub_321854(r4 + 0x50, 0x49bb38);
        r0 = t48;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6 + 0x320) = r4;
    return r0;
}

// 0x32a124: machine-generated draft
GFUNC(0x32a124, u32, sub_32A124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(t1 + 8);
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
    return r0;
}

// 0x32a15c: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x32a15c, u32, sub_32A15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cca80;
    return t1;
}

// 0x32a174: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x32a174, u32, sub_32A174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x32a184: machine-generated draft
GFUNC(0x32a184, u32, sub_32A184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x30) = 0;
    return r0;
}

// 0x32a190: machine-generated draft
// not decompiled yet: sub_2AAA34, sub_2EBF2C, sub_30C61C, sub_31B9F4, sub_31BA28, sub_3F8B34
GFUNC(0x32a190, u32, sub_32A190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t13{}, t14{}, t17{}, t2{}, t25{}, t28{}, t33{}, t40{}, t41{}, t42{}, t43{}, t46{}, t56{}, t57{}, t59{}, t9{};
    float t15{}, t16{}, t18{}, t38{}, t39{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t7{};
    bool cnd_32a24c{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 8) + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t2 + 0x14);
    *G<u32>(fr + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(fr + 8) = *G<u32>(t2 + 0x1c);
    if (*G<u8>(r0 + 0x28) != 0) { *G<float>(fr + 4) = 0.0f; }
    t7 = *G<float>(r0 + 0x24);
    *G<float>(fr + 4) = *G<float>(fr + 4) + t7;
    t9 = (u32)sub_3F8B34(r1);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 4);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 8);
    t13 = (u32)sub_30C61C(r1 + 0x80, fr + 0xc, fr + 0xc);
    t14 = (u32)sub_2EBF2C(r1 + 0x40, fr + 0xc);
    t15 = *G<float>(fr + 0xc);
    t16 = *G<float>(fr + 0x10);
    t17 = !(fabsf(t15) < 0.10000000149011612f) || (!(fabsf(t15) < 0.10000000149011612f) || !(fabsf(t16) < 0.10000000149011612f));
    r5 = r0;
    r4 = r1;
    f16 = 0.0f;
    f18 = 1.0f;
    f19 = 0.10000000149011612f;
    f1 = fabsf(t15);
    f0 = fabsf(t16);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    r1 = fr + 0xc;
    if (t17 == 0) {
        t18 = (!(f16 >= ((f1 * f1) + f0 * f0)) ? sqrtf(((f1 * f1) + f0 * f0)) : f17);
        cnd_32a24c = !(((f16 >= ((f1 * f1) + f0 * f0)) ? f16 : t18) < f19);
        f17 = ((f16 >= ((f1 * f1) + f0 * f0)) ? f16 : t18);
        f1 = (f1 * f1) + f0 * f0;
        if (!(cnd_32a24c)) {
            f1 = f17 / f19;
            f0 = (f17 / f19) * f18;
            r0 = f2u(((f17 / f19) * f18));
            if ((s32)f2u(((f17 / f19) * f18)) < (s32)0x3f800000) {
                *G<float>(fr + 0x18) = *G<float>(fr + 0) * f0;
                *G<float>(fr + 0x1c) = *G<float>(fr + 4) * f0;
                *G<float>(fr + 0x20) = *G<float>(fr + 8) * f0;
                *G<float>(fr + 0x24) = *G<float>(r4 + 0x28) * (f18 - f0);
                *G<float>(fr + 0x28) = *G<float>(r4 + 0x2c) * (f18 - f0);
                *G<float>(fr + 0x2c) = *G<float>(r4 + 0x30) * (f18 - f0);
                t25 = (u32)sub_31B9F4(fr + 0x18, fr + 0x24, fr + 0xc);
                *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
                *G<u32>(fr + 4) = *G<u32>(fr + 0x10);
                t28 = *G<u32>(fr + 0x14);
                *G<u32>(fr + 8) = t28;
                r2 = fr + 0xc;
                r0 = t28;
                r1 = fr + 0x24;
                r14 = 0;
            }
        }
    }
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 8);
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t33 = (u32)sub_31B9F4(fr + 0, r5 + 0xc, fr + 0);
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 8);
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t38 = *G<float>(r5 + 0xc);
    r1 = f2u(fabsf(t38));
    r2 = fr + 0;
    r0 = 0x3a83126f;
    r14 = 0;
    f0 = fabsf(t38);
    if ((s32)f2u(fabsf(t38)) < (s32)0x3a83126f) {
        t39 = *G<float>(r5 + 0x14);
        f0 = fabsf(t39);
        r1 = f2u(fabsf(t39));
        if ((s32)f2u(fabsf(t39)) < (s32)r0) {
            *G<float>(r4 + 0x34) = f16;
            *G<float>(r4 + 0x38) = f16;
            *G<float>(r4 + 0x3c) = -1.0f;
            t40 = *G<u16>(r4);
            *G<u16>(r4) = t40 | 2;
            f0 = -1.0f;
            r0 = t40 | 2;
            goto L_32a3b8;
        }
    }
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x38) = f18;
    *G<float>(r4 + 0x3c) = f16;
    t41 = *G<u16>(r4);
    *G<u16>(r4) = t41 | 2;
    r0 = t41 | 2;
L_32a3b8:
    t42 = *G<u32>(r5 + 0x30);
    r0 = t42;
    if (t42 != 0) {
        t43 = *G<u8>(r5 + 0x29);
        r0 = t43;
        if (t43 == 0) {
            t46 = (u32)sub_31BA28(r5 + 0x2c, 0, 0, 0, *G<float>(*G<u32>(0x540af8) + 0xc4));
            r0 = t46;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t47 = *G<float>(r4 + 0x20);
        t48 = *G<float>(r4 + 0x1c);
        *G<float>(fr + 4) = t47;
        t49 = *G<float>(r4 + 0x24);
        *G<float>(fr + 8) = t49;
        t50 = *G<float>(r5 + 0x18);
        t51 = *G<float>(r5 + 0x50);
        *G<float>(fr + 0) = t48 + t50 * t51;
        t52 = *G<float>(r5 + 0x1c);
        *G<float>(fr + 4) = t47 + t52 * t51;
        t53 = *G<float>(r5 + 0x20);
        t54 = *G<float>(r5 + 0x50);
        *G<float>(fr + 8) = t49 + t53 * t54;
        *G<float>(r4 + 0x1c) = t48 + t50 * t51;
        *G<u32>(r4 + 0x20) = *G<u32>(fr + 4);
        t56 = *G<u32>(fr + 8);
        *G<u32>(r4 + 0x24) = t56;
        t57 = *G<u16>(r4);
        *G<u16>(r4) = t57 | 3;
        f0 = t53;
        f1 = t48 + t50 * t51;
        f2 = t49 + t53 * t54;
        f4 = t52;
        f3 = t54;
        r1 = t56;
        r0 = t57 | 3;
    }
    t59 = (u32)sub_2AAA34(*G<u32>(0x540ce8), r4 + 0x28);
    return t59;
}

// 0x32a47c: machine-generated draft
GFUNC(0x32a47c, u32, sub_32A47C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0) = 0x4ccabc;
    *G<u32>(r0 + 0xc) = *G<u32>(r2);
    *G<u32>(r0 + 0x10) = *G<u32>(r2 + 4);
    *G<u32>(r0 + 0x14) = *G<u32>(r2 + 8);
    *G<u32>(r0 + 0x18) = *G<u32>(r3);
    *G<u32>(r0 + 0x1c) = *G<u32>(r3 + 4);
    *G<u32>(r0 + 0x20) = *G<u32>(r3 + 8);
    *G<float>(r0 + 0x24) = f0;
    *G<u8>(r0 + 0x28) = 0;
    *G<u8>(r0 + 0x29) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x2c) = 0x4c92d8;
    return r0;
}

// 0x32a4e8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x32a4e8, u32, sub_32A4E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x32a4ec: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E88E0, sub_2E9824, sub_317FC8
GFUNC(0x32a4ec, u32, sub_32A4EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t11{}, t16{}, t19{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t70{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t88{}, t89{}, t90{}, t91{};
    float t13{}, t14{}, t21{}, t22{}, t5{}, t6{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 0x10) = 0x32a8e8;
    *G<u32>(fr + 0xc) = 0x95c8f000;
    *G<u32>(fr + 0x14) = 0x5000;
    *G<u32>(fr + 0x18) = (((0 | (r0 & 0xff0000)) & 0xff00ffff) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x1c) = ((r1 & 0xffffff00) & 0xffff00ff) | 0x100;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 0x95c8f000);
    *G<u32>(r0 + 0x35c) = t1;
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x32a8fc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s2;
    t6 = xr.s3;
    *G<float>(t3 + 0x30) = -0.4350000023841858f;
    *G<u8>(t3 + 0xb7) = *G<u8>(t3 + 0xb7) & 0xcf;
    t8 = *G<u32>(t1 + 4);
    *G<u8>(t8 + 0x1cf) = *G<u8>(t8 + 0x1cf) | 4;
    t11 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x32a908, 0, 0, 0.0f, 0.0f, 0, 0, t5, t6);
    t13 = xr.s2;
    t14 = xr.s3;
    *G<float>(t11 + 0x30) = -0.4350000023841858f;
    *G<u8>(t11 + 0xb7) = *G<u8>(t11 + 0xb7) & 0xcf;
    t16 = *G<u32>(t1 + 4);
    *G<u8>(t16 + 0x1cf) = *G<u8>(t16 + 0x1cf) | 4;
    t19 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x32a914, 0, 0, 0.0f, 0.0f, 0, 0, t13, t14);
    t21 = xr.s2;
    t22 = xr.s3;
    *G<float>(t19 + 0x30) = -0.4350000023841858f;
    *G<u8>(t19 + 0xb7) = *G<u8>(t19 + 0xb7) & 0xcf;
    t24 = *G<u32>(t1 + 4);
    *G<u8>(t24 + 0x1cf) = *G<u8>(t24 + 0x1cf) | 4;
    t26 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t27 = (u32)sub_2D9914(t26, 0x32a920, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, t21, t22);
    t28 = (u32)sub_317FC8(t27 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t30 = (u32)sub_2D97B8(t27 + 0x18, *G<u32>(t27 + 0x14), 0x2a92, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t31 = *G<u8>(t27 + 0x11c);
    r1 = 0;
    r2 = 0;
    r4 = r0;
    r3 = 0;
    r5 = t27;
    r6 = 0;
    r7 = 1;
    r14 = 0;
    f16 = -0.4350000023841858f;
    r8 = t26;
    r9 = 0x2a92;
    r0 = t31;
    if (t31 != 0) {
        t33 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = (u32)sub_2D8698(r5, 1);
    t36 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t37 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r7;
    t38 = (u32)sub_2D9914(r8, 0x32a930, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x360) = t38;
    t39 = *G<u32>(r4 + 0x35c);
    *G<u32>(fr + 0) = r7;
    t40 = (u32)sub_2D9914(t39, 0x32a938, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t41 = (u32)sub_317FC8(t40 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t43 = (u32)sub_2D97B8(t40 + 0x18, *G<u32>(t40 + 0x14), 0x2a95, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = *G<u8>(t40 + 0x11c);
    r1 = 0;
    r0 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t39;
    r5 = t40;
    r9 = 0x2a95;
    if (t44 != 0) {
        t46 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t47 = (u32)sub_2D8698(r5, 1);
    t49 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t50 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r7;
    t51 = (u32)sub_2D9914(r8, 0x32a948, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x364) = t51;
    t52 = *G<u32>(r4 + 0x35c);
    *G<u32>(fr + 0) = r7;
    t53 = (u32)sub_2D9914(t52, 0x32a954, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t54 = (u32)sub_317FC8(t53 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t56 = (u32)sub_2D97B8(t53 + 0x18, *G<u32>(t53 + 0x14), 0x2a96, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t57 = *G<u8>(t53 + 0x11c);
    r1 = 0;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t52;
    r5 = t53;
    r9 = 0x2a96;
    if (t57 != 0) {
        t59 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t59;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t60 = (u32)sub_2D8698(r5, 1);
    t62 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t63 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r7;
    t64 = (u32)sub_2D9914(r8, 0x32a964, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x368) = t64;
    t65 = *G<u32>(r4 + 0x35c);
    *G<u32>(fr + 0) = r7;
    t66 = (u32)sub_2D9914(t65, 0x32a970, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t67 = (u32)sub_317FC8(t66 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t69 = (u32)sub_2D97B8(t66 + 0x18, *G<u32>(t66 + 0x14), 0x2aa0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t70 = *G<u8>(t66 + 0x11c);
    r1 = 0;
    r0 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t65;
    r5 = t66;
    r9 = 0x2aa0;
    if (t70 != 0) {
        t72 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t73 = (u32)sub_2D8698(r5, 1);
    t75 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t76 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r7;
    t77 = (u32)sub_2D9914(r8, 0x32a984, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x374) = t77;
    t78 = *G<u32>(r4 + 0x35c);
    r1 = 0x32a994;
    r0 = t78;
    r2 = 0x32a904;
    r3 = 1;
    r14 = 0;
    r8 = t78;
    goto L_32a99c;
L_32a99c:
    *G<u32>(fr + 0) = r7;
    t79 = (u32)sub_2D9914(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t80 = (u32)sub_317FC8(t79 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t82 = (u32)sub_2D97B8(t79 + 0x18, *G<u32>(t79 + 0x14), 0x2a97, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t83 = *G<u8>(t79 + 0x11c);
    r0 = t83;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t79;
    r9 = 0x2a97;
    if (t83 != 0) {
        t85 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t85;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t86 = (u32)sub_2D8698(r5, 1);
    t88 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t89 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r7;
    t90 = (u32)sub_2D9914(r8, 0x32aa68, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t91 = (u32)sub_2D9914(r8, 0x32aa70, 0x32a904, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x36c) = t90;
    *G<u32>(r4 + 0x370) = t91;
    return t91;
}

// 0x32aa78: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x32aa78, u32, sub_32AA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4ccad0;
    return t1;
}

// 0x32aa90: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x32aa90, u32, sub_32AA90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x32aaa0: machine-generated draft
GFUNC(0x32aaa0, u32, sub_32AAA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 5;
    return r0;
}

// 0x32aaac: machine-generated draft
// not decompiled yet: sub_2AA408, sub_2BAA7C, sub_2D8698, sub_2D8FB8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_2F2464, sub_2F7DC4, sub_2F7DE4, sub_304688, sub_317FC8, sub_31F1A0, sub_320C24, sub_41DAA4

// 0x32b5e0: machine-generated draft
GFUNC(0x32b5e0, u32, sub_32B5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 3;
    return r0;
}

// 0x32b5ec: machine-generated draft
GFUNC(0x32b5ec, u32, sub_32B5EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 4;
    return r0;
}

// 0x32b5f8: machine-generated draft
GFUNC(0x32b5f8, u32, sub_32B5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 6;
    return r0;
}

// 0x32b604: machine-generated draft
GFUNC(0x32b604, u32, sub_32B604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 7;
    return r0;
}

// 0x32b610: machine-generated draft
// not decompiled yet: sub_2AA288, sub_2AA408, sub_2BAB60, sub_2BABBC, sub_2D8598, sub_2F2464, sub_2F7DC4, sub_2F7DE4, sub_303084, sub_303094, sub_303DFC, sub_303E90, sub_304050, sub_309828, sub_30985C, sub_320DD4, sub_322234
GFUNC(0x32b610, u32, sub_32B610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t117{}, t118{}, t12{}, t120{}, t121{}, t122{}, t124{}, t125{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t42{}, t43{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t56{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{};
    float t135{}, t136{}, t137{}, t138{};
    bool cnd_32bb38{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    t2 = *G<u32>(*G<u32>(r1 + 0x36c));
    r5 = r1;
    r8 = 0;
    r6 = r0 & 0xffffff00;
    r0 = t2 << 2;
    r1 = 0x2ff;
    if (0x2ff != ((t2 << 2) >> 0x16)) {
        t4 = (u32)sub_2F2464(*G<u32>(0x530640), 0x83, r0 >> 0x16, fr + 0);
        t5 = *G<u8>(fr + 0);
        r11 = 0x530640;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
        r10 = t5;
        if (t5 != 0) {
            t6 = *G<u32>(r5 + 0x35c);
            t7 = *G<u32>(t6 + 8);
            r1 = t6;
            r0 = t7;
            if (t7 != 0) {
                t8 = *G<u16>(r0 + 4);
                *G<u16>(r0 + 4) = t8 | 1;
                r2 = t8 | 1;
            }
            t9 = *G<u32>(r1 + 0xc);
            r0 = t9;
            if (t9 != 0) {
                t10 = *G<u16>(r0 + 4);
                *G<u16>(r0 + 4) = t10 | 1;
                r1 = t10 | 1;
            }
            t11 = (u32)sub_309828(r5);
            t12 = *G<u32>(r5 + 0x360);
            *G<u32>(fr + 0) = 0x32b998;
            t13 = (u32)sub_2D8598(r5 + 0x228, r5, t12, 0x32b98c, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
            t14 = *G<u8>(r5 + 0x22c);
            t15 = *G<u32>(r5 + 0x364);
            r0 = r5 + 0x228;
            r1 = t15;
            r2 = t14;
            r3 = 0;
            r14 = 0;
            if (t14 != 1) goto L_32b700;
            goto L_32b6ec;
        }
    }
    t16 = *G<u32>(fr + 0x14);
    *G<u32>(t16) = (r6 & 0xffffff00) | r8;
    *G<u32>(t16 + 4) = r8;
    return (r6 & 0xffffff00) | r8;
L_32b6ec:
    *G<u32>(r0 + 0xa4) = r1;
    t17 = *G<u32>(r0);
    *G<u32>(r0) = (t17 & 0xfffffff9) | 1;
    r1 = (t17 & 0xfffffff9) | 1;
L_32b700:
    *G<u32>(r5 + 0x228) = *G<u32>(r5 + 0x228) | 8;
    t19 = *G<u32>(r5 + 0x360);
    t20 = *G<u32>(t19 + 8);
    r0 = t20;
    r1 = t19;
    if (t20 != 0) {
        t21 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t21 | 1;
        r2 = t21 | 1;
    }
    t22 = *G<u32>(r1 + 0xc);
    r0 = t22;
    if (t22 != 0) {
        t23 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t23 | 1;
        r1 = t23 | 1;
    }
    t24 = (u32)sub_2AA288(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t25 = *G<u8>(r5 + 0x370);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = ((t25 != 8) ? (r5 + 0x300) : r9);
    if (t25 == 8) goto L_32bc08;
L_32b758:
    t26 = *G<u8>(r5 + 0x370);
    r0 = t26;
    switch (t26) {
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
    t27 = *G<u32>(r5 + 0x14);
    r0 = t27;
    if (t27 == 0) {
        t28 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t28 | 1;
        r0 = t28 | 1;
    }
    t30 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r0 = t30;
    if ((t30 + 1) != 0) goto L_32bc44;
    t32 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t32;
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
    t33 = (u32)sub_2AA288(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r5 + 0x370) = 0;
    t34 = *G<u32>(r5 + 0x14);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) goto L_32b758;
    t35 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t35 | 1;
    r0 = t35 | 1;
    goto L_32b758;
L_32b804:
    *G<u8>(r5 + 0x370) = 8;
    r0 = 8;
    r1 = 1;
    r2 = r6 & 0xffffff00;
    goto L_32bc74;
L_32b818:
    t36 = (((r10 != 2) && (r10 != 3)) ? (r10 == 4) : ((r10 == 2) || (r10 == 3)));
    if (t36 == 0) {
        t38 = (u32)sub_303094(*G<u32>(0x540a10), 9);
        if (t38 != 0) { t39 = (u32)sub_303084(0, t38, 0, r3, f0, f1, 0, 0, f2, f3); }
        t42 = (u32)sub_303E90(*G<u32>(0x540a10), 9);
        t43 = (u32)sub_303DFC(0, 0x29ec, 0, 0, 0.0f, 0.0f);
        t46 = vcallx(t43, 7, 0, 0, *G<u32>(*G<u32>(t43) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
        t138 = xr.s3;
        t137 = xr.s2;
        t136 = xr.s1;
        t135 = xr.s0;
        r7 = 0x540a10;
        r1 = 0;
        r4 = t43;
        r0 = t46;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        f0 = t135;
        f1 = t136;
        f2 = t137;
        f3 = t138;
        if (t46 == 0) goto L_32b898;
    }
    *G<u8>(r5 + 0x370) = 8;
    r1 = 8;
    r2 = r6 & 0xffffff00;
    r6 = (r6 & 0xffffff00) | 2;
    goto L_32bc08;
L_32b898:
    t48 = (u32)sub_304050(*G<u32>(r7), r4, 1, 0, f0, f1);
    t49 = *G<u32>(r4 + 8);
    t51 = (u32)sub_303E90(*G<u32>(r7), t49);
    t52 = (u32)sub_2AA288(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r5 + 0x370) = 0;
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_32b758;
L_32b8cc:
    t53 = *G<u8>(r9 + 0x71);
    r0 = t53;
    if (t53 != 0) {
        t55 = (u32)sub_303094(*G<u32>(0x540a10), 9);
        if (t55 != 0) { t56 = (u32)sub_303084(0, t55, 0, r3, f0, f1, 0, 0, f2, f3); }
        t59 = (u32)sub_303E90(*G<u32>(0x540a10), 9);
        t61 = (u32)sub_2BABBC(*G<u32>(r5 + 0x368), 1, 3);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t62 = *G<u32>(r5 + 0x368);
        t64 = (u32)sub_30985C(*G<u32>(0x540a10), 0x14, t62, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = t64;
        t65 = (u32)sub_2BAB60(t64, fr + 8, 0, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        t66 = *G<u32>(fr + 4);
        t68 = (u32)sub_304050(*G<u32>(0x540a10), t66, 1, 0, 0.0f, 0.0f);
        t69 = *G<u16>(fr + 8);
        r4 = 0x540a10;
        r1 = 0;
        r7 = 0;
        r0 = t69;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t69 == 0) goto L_32b9cc;
        *G<u8>(r5 + 0x370) = 8;
        r1 = 8;
        r3 = r6 & 0xffffff00;
        r8 = r0;
        r6 = (r6 & 0xffffff00) | 3;
        goto L_32bc08;
    }
    t70 = *G<u32>(r5 + 0x14);
    r0 = t70;
    if (t70 == 0) goto L_32bc88;
L_32b9c0:
    *G<u8>(r5 + 0x370) = 0;
    r0 = 0;
    goto L_32b758;
L_32b9cc:
    t71 = *G<u32>(r4);
    *G<u32>(fr + 0) = t71;
    t72 = (u32)sub_303094(t71, 9);
    if (t72 != 0) { t73 = *G<u32>(fr + 0); }
    if (t72 != 0) { t74 = (u32)sub_303084(0, t72, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t72 != 0) { t75 = xr.r1; }
    r0 = ((t72 != 0) ? t74 : ((t72 != 0) ? t73 : t72));
    r1 = ((t72 != 0) ? t75 : t72);
    r2 = 0;
    r14 = 0;
    goto L_32bbe4;
L_32b9f4:
    t76 = *G<u8>(r9 + 0x73);
    r0 = t76;
    if (t76 == 0) goto L_32baa8;
    t77 = *G<u32>(0x540a10);
    t78 = (u32)sub_303094(t77, 9);
    r4 = 0x540a10;
    r1 = 9;
    r7 = t77;
    r0 = t78;
    r2 = 0;
    r14 = 0;
    if (t78 != 0) {
        t79 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t80 = xr.r1;
        r1 = t80;
        r0 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t82 = (u32)sub_303E90(*G<u32>(0x540a10), 9);
    t83 = *G<u32>(r5 + 0x36c);
    t84 = *G<u32>(r5 + 0x368);
    *G<u32>(fr + 4) = t83;
    *G<u32>(t84 + 4) = 0;
    t85 = (u32)sub_322234(t84 + 8, 0x200);
    t86 = xr.r1;
    r0 = t85;
    r1 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t84;
    r4 = 0;
L_32ba60:
    t88 = (u32)sub_2F7DC4(0, r4, 1);
    t89 = xr.r1;
    r0 = t88;
    r2 = 0;
    r1 = t89;
    r3 = 0;
    r14 = 0;
    if (t88 == 0) goto L_32bb38;
    t91 = (u32)sub_2F7DE4(0, r4, fr + 0xc, fr + 0x10);
    t92 = xr.r1;
    t93 = *G<u8>(fr + 0xc);
    r0 = t93;
    r3 = fr + 0x10;
    r2 = 0;
    r1 = t92;
    r14 = 0;
    if (t93 == 1) goto L_32bab8;
    goto L_32bb38;
L_32baa8:
    t94 = *G<u32>(r5 + 0x14);
    r0 = t94;
    if (t94 != 0) goto L_32b9c0;
    goto L_32bc88;
L_32bab8:
    t95 = *G<u8>(fr + 0x10);
    r0 = t95;
    if (t95 == 4) {
        *G<u8>(fr + 0) = 0;
        t97 = (u32)sub_2AA408(*G<u32>(fr + 4), r4, fr + 0);
        r0 = t97;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t97 != 0) {
            t98 = *G<u8>(fr + 0);
            r0 = t98;
            if (t98 == 0) {
                *G<u16>((r7 + (*G<u32>(r7 + 4) << 2)) + 8) = r4;
                t101 = (u32)sub_2F7DC4(0, r4, 1);
                t103 = *G<u32>(r7 + 4);
                t104 = *G<u16>((r7 + (t103 << 2)) + 0xa);
                *G<u16>((r7 + (t103 << 2)) + 0xa) = t101 | (t104 & 0x8000);
                t105 = *G<u32>(r7 + 4);
                *G<u32>(r7 + 4) = t105 + 1;
                r0 = t105 + 1;
                r2 = t104 & 0x8000;
                r1 = r7 + (t103 << 2);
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
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t106 = *G<u32>(r5 + 0x368);
    t108 = (u32)sub_30985C(*G<u32>(0x540a10), 0x14, t106, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = t108;
    t109 = (u32)sub_2BAB60(t108, fr + 8, 0, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t110 = *G<u32>(fr + 4);
    t112 = (u32)sub_304050(*G<u32>(0x540a10), t110, 1, 0, 0.0f, 0.0f);
    t113 = *G<u16>(fr + 8);
    r7 = 0;
    r4 = 0x540a10;
    r2 = 0;
    r0 = t113;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    if (t113 != 0) {
        *G<u8>(r5 + 0x370) = 8;
        r1 = 8;
        r3 = r6 & 0xffffff00;
        r8 = r0;
        r6 = (r6 & 0xffffff00) | 4;
        goto L_32bc08;
    }
    t114 = *G<u32>(r4);
    *G<u32>(fr + 0) = t114;
    t115 = (u32)sub_303094(t114, 9);
    r0 = t115;
    r1 = 9;
    r2 = 0;
    r14 = 0;
    if (t115 != 0) {
        t117 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t118 = xr.r1;
        r1 = t118;
        r0 = t117;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_32bbe4:
    t120 = (u32)sub_303E90(*G<u32>(r4), 9);
    *G<u8>(r5 + 0x370) = r7;
    t121 = (u32)sub_2AA288(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t121;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_32bbfc:
    t122 = *G<u8>(r5 + 0x370);
    r0 = t122;
    if (t122 != 8) goto L_32b758;
L_32bc08:
    t124 = (u32)sub_303094(*G<u32>(0x540a10), 9);
    if (t124 != 0) { t125 = (u32)sub_303084(0, t124, 0, r3, f0, f1, 0, 0, f2, f3); }
    t127 = *G<u32>(0x540a10);
    t128 = (u32)sub_303094(t127, 0x28);
    if (t128 != 0) { t129 = (u32)sub_303084(0, t128, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t128 != 0) { t130 = xr.r1; }
    r5 = 0x540a10;
    r1 = ((t128 != 0) ? t130 : t128);
    r4 = t127;
    r0 = ((t128 != 0) ? t129 : ((t128 != 0) ? t127 : t128));
    r2 = 0;
    r14 = 0;
L_32bc44:
    t131 = *G<u32>(fr + 0x14);
    *G<u32>(t131) = r6;
    *G<u32>(t131 + 4) = r8;
    return t131;
L_32bc54:
    t132 = *G<u8>(r9 + 0x72);
    r0 = t132;
    if (t132 == 0) goto L_32bc7c;
    *G<u8>(r5 + 0x370) = 8;
    r0 = 8;
    r1 = 5;
    r2 = r6 & 0xffffff00;
    r8 = 0x72;
L_32bc74:
    r6 = r2 | r1;
    goto L_32bc08;
L_32bc7c:
    t133 = *G<u32>(r5 + 0x14);
    r0 = t133;
    if (t133 != 0) goto L_32b9c0;
L_32bc88:
    t134 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t134 | 1;
    r0 = t134 | 1;
    goto L_32b9c0;
}

// 0x32b9c0: machine-generated draft
// not decompiled yet: sub_32B758
GFUNC(0x32b9c0, u32, sub_32B9C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r5{};
    *G<u8>(r5 + 0x370) = 0;
    return sub_32B758(0, 0, 0, r3, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
}

// 0x32bc54: machine-generated draft
// not decompiled yet: sub_32B9C0, sub_32BC08
GFUNC(0x32bc54, u32, sub_32BC54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r5{}, r9{};
    u32 t1{}, t2{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    t1 = *G<u8>(r9 + 0x72);
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r5 + 0x370) = 8;
        return sub_32BC08(0, 0, 0, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    }
    t2 = *G<u32>(r5 + 0x14);
    if (t2 != 0) return sub_32B9C0(0, 0, 0, r3, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    r0 = t2;
    *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) | 1;
    return sub_32B9C0(0, 0, 0, r3, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
}

// 0x32bc98: machine-generated draft
// not decompiled yet: sub_303E90, sub_304050, sub_30985C, sub_32B610
GFUNC(0x32bc98, u32, sub_32BC98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_30985C(*G<u32>(0x540a10), 0x25, r1, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t3 = (u32)sub_32B610(fr + 8, t2);
    t5 = (u32)sub_304050(*G<u32>(0x540a10), t2, 1, 0, 0.0f, 0.0f);
    t7 = (u32)sub_303E90(*G<u32>(0x540a10), 0x25);
    t8 = *G<u32>(fr + 8);
    t9 = *G<u32>(fr + 0xc);
    *G<u32>(r0) = t8;
    *G<u32>(r0 + 4) = t9;
    return t8;
}

// 0x32bd08: machine-generated draft
GFUNC(0x32bd08, u32, sub_32BD08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 2;
    return r0;
}

// 0x32bd14: machine-generated draft
GFUNC(0x32bd14, u32, sub_32BD14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x370) = 1;
    return r0;
}

// 0x32bd20: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24

// 0x32bd9c: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x32bd9c, u32, sub_32BD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t6{}, t7{};
    t1 = *G<u32>(r0 + 0x368);
    *G<u32>(r0) = 0x4ccaf4;
    r2 = 0x4ccaf4;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        t7 = xr.s1;
        t6 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        f1 = t7;
    }
    t5 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x32bde0: machine-generated draft
// not decompiled yet: sub_2E7D94
GFUNC(0x32bde0, u32, sub_32BDE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t2{}, t9{};
    float t12{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r1 + 0xa4);
    *G<u32>(r0 + 4) = t1;
    t2 = *G<u32>(t1 + 0x10);
    t3 = *G<float>(r0 + 8);
    t4 = *G<float>(t2 + 0x20);
    t5 = *G<float>(t2 + 0x24);
    t6 = *G<float>(t2 + 0x28);
    *G<float>(fr + 8) = t3;
    *G<float>(fr + 0xc) = *G<float>(r0 + 0xc);
    *G<float>(fr + 0x10) = *G<float>(r0 + 0x10);
    *G<float>(fr + 0x20) = t4;
    *G<float>(fr + 0x24) = t5;
    *G<float>(fr + 0x28) = t6;
    t9 = (u32)(s32)*G<s8>(r0 + 0x1a);
    t10 = (u32)(s32)*G<s8>(r0 + 0x19);
    t11 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0) = t10;
    *G<u32>(fr + 4) = t9;
    t12 = *G<float>(r0 + 0x14);
    t13 = *G<u32>(t11 + 0x30);
    t15 = (u32)sub_2E7D94(t13, fr + 0x20, fr + 8, *G<u8>(r0 + 0x18), t12, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t15;
}

// 0x32be54: machine-generated draft
GFUNC(0x32be54, u32, sub_32BE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}
