// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x157f84: machine-generated draft
GFUNC(0x157f84, u32, sub_157F84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r1 + 0xc);
    return (((s32)t1 < (s32)t2) ? 1 : (((s32)t1 > (s32)t2) ? 0xffffffff : ((t1 == t2) ? 0 : t1)));
}

// 0x157fa0: machine-generated draft
// not decompiled yet: sub_305A58, sub_305AA8
GFUNC(0x157fa0, u32, sub_157FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x51b3f0);
    r1 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0x84);
        r2 = t2;
        if (t2 != 0) goto L_157fe0;
        return sub_305AA8(r0, r1);
    }
    t3 = *G<u32>(0x540058);
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u8>(r0 + 0xbc);
        r2 = t4;
        if (t4 == 0) goto L_157fe8;
    }
L_157fe0:
    return r1;
L_157fe8:
    return sub_305A58(r0, r1);
}

// 0x157ff8: machine-generated draft
// not decompiled yet: sub_31DFD0
GFUNC(0x157ff8, u32, sub_157FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{};
    u32 t1{}, t10{}, t16{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    double t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t20{}, t21{}, t22{};
    bool cnd_1580a4{}, cnd_1580fc{}, cnd_158154{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r2 + 8);
    t6 = *G<u32>(r2 + 0xc);
    t7 = *G<u32>(r0);
    t8 = *G<u32>(r0 + 4);
    t9 = *G<u32>(r0 + 8);
    t10 = *G<u32>(r0 + 0xc);
    t11 = mkd(t7, t8) - mkd(t1, t2);
    t12 = mkd(t9, t10) - mkd(t3, t4);
    t13 = t11 * t11;
    t14 = t13 + (t12 * t12);
    t15 = sqrt(t14);
    t16 = *G<u32>(r2);
    t18 = mkd(t7, t8) - mkd(t16, *G<u32>(r2 + 4));
    t19 = mkd(t9, t10) - mkd(t5, t6);
    t20 = t18 * t18;
    t21 = t20 + (t19 * t19);
    t22 = sqrt(t21);
    t23 = 7 + (u32)((s32)(ftos((((float)t15 / f0) + 0.5f)) + ftos((((float)t22 / f0) + 0.5f))) >> 1);
    t24 = *G<u8>(0x540e17);
    r7 = 0;
    r10 = 7;
    f4 = 0.5f;
    f5 = u2f(hi32(t14));
    f2 = (float)t22 / f0;
    f3 = u2f(hi32(t22));
    f10 = u2f(t5);
    f11 = u2f(t6);
    r9 = 0x540e17;
    r8 = 0x540e16;
    f6 = u2f(lo32(t21));
    f7 = u2f(hi32(t21));
    f8 = u2f(t9);
    f9 = u2f(t10);
    f1 = (float)t22;
    r5 = ftos((((float)t15 / f0) + 0.5f));
    r6 = ftos((((float)t22 / f0) + 0.5f));
    r0 = t24;
    r4 = t23;
    f0 = u2f(ftos((((float)t22 / f0) + 0.5f)));
    if (t24 == 0) {
        t25 = *G<u8>(r8);
        r0 = t25;
        if (t25 != 0) {
            t26 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t27 = xr.r1;
            *G<u8>(r8) = r7;
            r0 = t26;
            r1 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_1580a4 = (r4 & 3) == 0;
    r0 = r4 & 3;
    r4 = (((r4 & 3) == 0) ? (r4 + 1) : r4);
    if (!(cnd_1580a4)) {
        r4 = ((r0 == 2) ? (r4 - 1) : r4);
        if (r0 != 2) {
            if (r0 == 3) goto L_1580cc;
        }
    }
    if (r4 != 0) goto L_158174;
L_1580cc:
    t28 = *G<u8>(r9);
    r0 = t28;
    r4 = r10 + (u32)((s32)(r5 << 1) >> 1);
    if (t28 == 0) {
        t29 = *G<u8>(r8);
        r0 = t29;
        if (t29 != 0) {
            t30 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t31 = xr.r1;
            *G<u8>(r8) = r7;
            r0 = t30;
            r1 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_1580fc = (r4 & 3) == 0;
    r0 = r4 & 3;
    r4 = (((r4 & 3) == 0) ? (r4 + 1) : r4);
    if (!(cnd_1580fc)) {
        r4 = ((r0 == 2) ? (r4 - 1) : r4);
        if (r0 != 2) {
            if (r0 == 3) goto L_158124;
        }
    }
    if (r4 != 0) goto L_158174;
L_158124:
    t32 = *G<u8>(r9);
    r0 = t32;
    r4 = r10 + (u32)((s32)(r6 << 1) >> 1);
    if (t32 == 0) {
        t33 = *G<u8>(r8);
        r0 = t33;
        if (t33 != 0) {
            t34 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t35 = xr.r1;
            *G<u8>(r8) = r7;
            r0 = t34;
            r1 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_158154 = (r4 & 3) == 0;
    r0 = r4 & 3;
    r4 = (((r4 & 3) == 0) ? (r4 + 1) : r4);
    if (!(cnd_158154)) {
        r4 = ((r0 == 2) ? (r4 - 1) : r4);
        if (r0 != 2) {
            r4 = ((r0 == 3) ? r7 : r4);
        }
    }
L_158174:
    return r4;
}

// 0x15818c: machine-generated draft
// not decompiled yet: sub_173C88, sub_320C24
GFUNC(0x15818c, u32, sub_15818C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320C24(0x10, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_173C88(r0);
    }
    return r0;
}

// 0x1581ac: machine-generated draft
// not decompiled yet: sub_174054, sub_320C24
GFUNC(0x1581ac, u32, sub_1581AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320C24(0x174, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_174054(r0, 0, 0, r3);
    }
    return r0;
}

// 0x1581cc: machine-generated draft
// not decompiled yet: sub_199004, sub_1B4854, sub_305994, sub_3059C4, sub_305C60, sub_31F1A0, sub_320C24
GFUNC(0x1581cc, u32, sub_1581CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_320C24(0x1194, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x4c7590;
        t3 = (u32)sub_3059C4(r0 + 4, 0, 0, r3);
        *G<u32>(t3 + 0x10cc) = 0;
        *G<u8>(t3 + 0x10d4) = 1;
        *G<u8>(t3 + 0x10d5) = 0;
        *G<float>(t3 + 0x10dc) = 0.0f;
        t4 = (u32)sub_31F1A0(t3 + 0x10e8, 0x1923f0, 0x30, 3);
        t5 = (u32)sub_1B4854(0x56860091);
        t6 = (u32)sub_199004(0, 0, 0, 0, 0.0f, 0.0f);
        t8 = (u32)sub_305C60(*G<u32>(0x540af8), 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_305994(*G<u32>(0x4e64a0), 0x64, 0, 0, 0.0f);
        r1 = 0x64;
        r0 = t4 - 0x10ec;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = 0.0f;
        f2 = 0.0f;
        f3 = 0.0f;
        f16 = 0.0f;
        r4 = t4 - 0x10ec;
    }
    return r0;
}

// 0x1582a0: machine-generated draft
// not decompiled yet: sub_175730, sub_320C24
GFUNC(0x1582a0, u32, sub_1582A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320C24(0x20, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_175730(r0, 0, 0, r3);
    }
    return r0;
}

// 0x1582c0: machine-generated draft
// not decompiled yet: sub_175F84, sub_320C24
GFUNC(0x1582c0, u32, sub_1582C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320C24(0x19c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_175F84(r0, 0, 0, r3);
    }
    return r0;
}

// 0x1582e0: machine-generated draft
// not decompiled yet: sub_3058D0, sub_3058DC, sub_307454, sub_30921C, sub_309284, sub_309340, sub_309358, sub_320C24
GFUNC(0x1582e0, u32, sub_1582E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t5{}, t6{}, t7{};
    bool cnd_158310{};
    const Frame fr(40);   // 40 bytes of locals
    f16 = 0.0f;
    f17 = 1.0f;
    r4 = r1;
    if (r0 == 0x1c) goto L_1583a4;
    if (r0 == 0x24) goto L_158438;
    if (r0 == 0x25) goto L_1584cc;
    cnd_158310 = r0 != 0x26;
    r0 = ((r0 != 0x26) ? 0 : r0);
    if (!(cnd_158310)) {
        t1 = (u32)sub_320C24(0x2c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_3058DC(r0, 0x26, r4);
            *G<u32>(t3) = 0x4cb1a4;
            t4 = (u32)sub_3058D0(t3);
            r2 = 0;
            r1 = 0;
            r0 = t4;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 == 0) goto L_158564;
            t5 = (u32)sub_309358(0x23);
            t6 = (u32)sub_309340(fr + 0, t5);
            t7 = (u32)sub_30921C(fr + 0, 0x55, 0, 0, f17, f16, 0, 0, f2, f3);
            t10 = (u32)sub_307454(0x23);
            t11 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t12 = xr.r1;
            r0 = r4;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_158398:
    return r0;
L_1583a4:
    t13 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_158398;
    t15 = (u32)sub_3058DC(r0, 0x1c, r4);
    *G<u32>(t15) = 0x4cb144;
    t16 = (u32)sub_3058D0(t15);
    r2 = 0;
    r1 = 0;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    r4 = t15;
    if (t16 == 0) goto L_158564;
    t17 = (u32)sub_309358(9);
    t18 = (u32)sub_309340(fr + 0, t17);
    t19 = (u32)sub_30921C(fr + 0, 0x55, 0, 0, f17, f16, 0, 0, f2, f3);
    t22 = (u32)sub_307454(9);
    t23 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_158564;
L_158438:
    t25 = (u32)sub_320C24(0x30, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_158398;
    t27 = (u32)sub_3058DC(r0, 0x24, r4);
    *G<u32>(t27) = 0x4cb164;
    t28 = (u32)sub_3058D0(t27);
    r2 = 0;
    r1 = 0;
    r0 = t28;
    r3 = 0;
    r14 = 0;
    r4 = t27;
    if (t28 == 0) goto L_158564;
    t29 = (u32)sub_309358(0x20);
    t30 = (u32)sub_309340(fr + 0, t29);
    t31 = (u32)sub_30921C(fr + 0, 0x52, 0, 0, f17, f16, 0, 0, f2, f3);
    t34 = (u32)sub_307454(0x20);
    t35 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = xr.r1;
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_158564;
L_1584cc:
    t37 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_158398;
    t39 = (u32)sub_3058DC(r0, 0x25, r4);
    *G<u32>(t39) = 0x4cb184;
    t40 = (u32)sub_3058D0(t39);
    r2 = 0;
    r1 = 0;
    r0 = t40;
    r3 = 0;
    r14 = 0;
    r4 = t39;
    if (t40 != 0) {
        t41 = (u32)sub_309358(0x21);
        t42 = (u32)sub_309340(fr + 0, t41);
        t43 = (u32)sub_30921C(fr + 0, 0x52, 0, 0, f17, f16, 0, 0, f2, f3);
        t46 = (u32)sub_307454(0x21);
        t47 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return r4;
    }
L_158564:
    return r4;
}

// 0x15858c: machine-generated draft
// not decompiled yet: sub_305670, sub_305688, sub_305760, sub_305DA8, sub_307AA8, sub_307ADC, sub_307DD0, sub_308F88, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A1B4, sub_30A218, sub_30A6B4, sub_31B9F4, sub_320C24
GFUNC(0x15858c, u32, sub_15858C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 ix_15858c{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t120{}, t121{}, t123{}, t124{}, t125{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t139{}, t14{}, t140{}, t141{}, t142{}, t144{}, t145{}, t147{}, t148{}, t149{}, t15{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t160{}, t161{}, t163{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t171{}, t172{}, t173{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t184{}, t185{}, t187{}, t188{}, t189{}, t190{}, t192{}, t193{}, t195{}, t196{}, t197{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t216{}, t217{}, t219{}, t22{}, t220{}, t221{}, t224{}, t225{}, t226{}, t227{}, t228{}, t23{}, t230{}, t231{}, t233{}, t234{}, t235{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t244{}, t245{}, t247{}, t248{}, t249{}, t25{}, t252{}, t253{}, t254{}, t255{}, t256{}, t258{}, t259{}, t26{}, t261{}, t262{}, t263{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t273{}, t274{}, t276{}, t277{}, t278{}, t28{}, t281{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t60{}, t61{}, t62{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t82{}, t84{}, t85{}, t86{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t127{}, t13{}, t151{}, t175{}, t199{}, t223{}, t237{}, t251{}, t265{}, t40{}, t64{}, t88{};
    const Frame fr(48);   // 48 bytes of locals
    ix_15858c = r0 - 0x10;
    r0 = r0 - 0x10;
    r4 = r1;
    switch (ix_15858c) {
        case 0: goto L_158b3c;
        case 1: goto L_158c64;
        case 2: goto L_158d88;
        case 3: goto L_158edc;
        case 4: goto L_159000;
        case 5: goto L_159040;
        case 6: goto L_1593cc;
        case 7: goto L_1593cc;
        case 8: goto L_159080;
        case 9: goto L_159120;
        case 10: goto L_1591d8;
        case 11: goto L_159278;
        case 12: goto L_15931c;
        case 13: goto L_1593cc;
        case 14: goto L_1593cc;
        case 15: goto L_1593cc;
        case 16: goto L_1593cc;
        case 17: goto L_1593cc;
        case 18: goto L_1593cc;
        case 19: goto L_1593cc;
        case 20: goto L_15860c;
        case 21: goto L_15874c;
        case 22: goto L_158874;
        case 23: goto L_1589b8;
    }
    goto L_1593cc;
L_15860c:
    t1 = (u32)sub_320C24(0x30, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_1593c0;
    t3 = (u32)sub_305760(r0, 0x24, r4);
    *G<u32>(t3) = 0x4cb1c4;
    t4 = (u32)sub_307ADC(0x3e);
    t5 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t5;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    if (t4 != 0) {
        *G<u8>(r5 + 0x80) = 1;
        t7 = (u32)sub_305688(*G<u32>(r5 + 0x3c), 0, 0, 0, 5.0f);
        t9 = (u32)sub_309358(0x24);
        t10 = (u32)sub_309340(fr + 0, t9);
        t11 = (u32)sub_30921C(fr + 0, 0x56, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t13 = xr.s1;
        t14 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t13, 0, 0, 0.0f, 0.0f);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1593bc;
    }
    t17 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t18 = *G<u32>(t17);
    r5 = 0x540948;
    r1 = 1;
    r0 = t18;
    r14 = 0;
    if (t18 == 5) goto L_1586f4;
    t20 = (u32)sub_305DA8(*G<u32>(r5), 1);
    t21 = *G<u32>(t20);
    r0 = ((t21 != 2) ? 0x22 : t21);
    r1 = ((t21 != 2) ? 2 : 1);
    r14 = 0;
    if (t21 == 2) goto L_1586f4;
L_1586ec:
    t22 = (u32)sub_30A1B4(r0, r1);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1593bc;
L_1586f4:
    t23 = (u32)sub_309358(0x28);
    t24 = (u32)sub_30A6B4(fr + 0, t23);
    t25 = (u32)sub_30A218(0x22);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_158af4;
    if (r0 == 1) goto L_158b0c;
    if (r0 == 2) goto L_158b24;
    if (r0 == 3) goto L_158adc;
L_158738:
    t26 = (u32)sub_309284(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1593bc;
L_15874c:
    t28 = (u32)sub_320C24(0x30, 0, 0, r3);
    t29 = xr.r1;
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 == 0) goto L_1593c0;
    t30 = (u32)sub_305760(r0, 0x25, r4);
    *G<u32>(t30) = 0x4cb1e4;
    t31 = (u32)sub_307ADC(0x3e);
    t32 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t32;
    r0 = t31;
    r3 = 0;
    r14 = 0;
    r4 = t30;
    if (t31 != 0) {
        *G<u8>(r5 + 0x80) = 1;
        t34 = (u32)sub_305688(*G<u32>(r5 + 0x3c), 0, 0, 0, 5.0f);
        t36 = (u32)sub_309358(0x25);
        t37 = (u32)sub_309340(fr + 0, t36);
        t38 = (u32)sub_30921C(fr + 0, 0x56, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t40 = xr.s1;
        t41 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t40, 0, 0, 0.0f, 0.0f);
        t42 = xr.r1;
        r0 = t41;
        r1 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1593bc;
    }
    t44 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t45 = *G<u32>(t44);
    r5 = 0x540948;
    r1 = 1;
    r0 = t45;
    r14 = 0;
    if (t45 != 5) {
        t47 = (u32)sub_305DA8(*G<u32>(r5), 1);
        t48 = *G<u32>(t47);
        r0 = ((t48 != 2) ? 0x23 : t48);
        r1 = ((t48 != 2) ? 2 : 1);
        r14 = 0;
        if (t48 != 2) goto L_1586ec;
    }
    t49 = (u32)sub_309358(0x29);
    t50 = (u32)sub_30A6B4(fr + 0, t49);
    t51 = (u32)sub_30A218(0x23);
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 == 0) goto L_158af4;
    if (r0 == 1) goto L_158b0c;
    if (r0 == 2) goto L_158b24;
    if (r0 != 3) goto L_158738;
    goto L_158adc;
L_158874:
    t52 = (u32)sub_320C24(0x30, 0, 0, r3);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 == 0) goto L_1593c0;
    t54 = (u32)sub_305760(r0, 0x26, r4);
    *G<u32>(t54) = 0x4cb204;
    t55 = (u32)sub_307ADC(0x3e);
    t56 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t56;
    r0 = t55;
    r3 = 0;
    r14 = 0;
    r4 = t54;
    if (t55 != 0) {
        *G<u8>(r5 + 0x80) = 1;
        t58 = (u32)sub_305688(*G<u32>(r5 + 0x3c), 0, 0, 0, 5.0f);
        t60 = (u32)sub_309358(0x26);
        t61 = (u32)sub_309340(fr + 0, t60);
        t62 = (u32)sub_30921C(fr + 0, 0x56, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t64 = xr.s1;
        t65 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t64, 0, 0, 0.0f, 0.0f);
        t66 = xr.r1;
        r0 = t65;
        r1 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1593bc;
    }
    t68 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t69 = *G<u32>(t68);
    r5 = 0x540948;
    r1 = 1;
    r0 = t69;
    r14 = 0;
    if (t69 != 5) {
        t71 = (u32)sub_305DA8(*G<u32>(r5), 1);
        t72 = *G<u32>(t71);
        r0 = ((t72 != 2) ? 0x24 : t72);
        r1 = ((t72 != 2) ? 2 : 1);
        r14 = 0;
        if (t72 != 2) goto L_1586ec;
    }
    t73 = (u32)sub_309358(0x2a);
    t74 = (u32)sub_30A6B4(fr + 0, t73);
    t75 = (u32)sub_30A218(0x24);
    r0 = t75;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t75 == 0) goto L_158af4;
    if (r0 == 1) goto L_158b0c;
    if (r0 == 2) goto L_158b24;
    if (r0 != 3) goto L_158738;
    goto L_158adc;
L_1589b8:
    t76 = (u32)sub_320C24(0x30, 0, 0, r3);
    t77 = xr.r1;
    r0 = t76;
    r1 = t77;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) goto L_1593c0;
    t78 = (u32)sub_305760(r0, 0x27, r4);
    *G<u32>(t78) = 0x4cb224;
    t79 = (u32)sub_307ADC(0x3e);
    t80 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t80;
    r0 = t79;
    r3 = 0;
    r14 = 0;
    r4 = t78;
    if (t79 != 0) {
        *G<u8>(r5 + 0x80) = 1;
        t82 = (u32)sub_305688(*G<u32>(r5 + 0x3c), 0, 0, 0, 5.0f);
        t84 = (u32)sub_309358(0x27);
        t85 = (u32)sub_309340(fr + 0, t84);
        t86 = (u32)sub_30921C(fr + 0, 0x56, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t88 = xr.s1;
        t89 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t88, 0, 0, 0.0f, 0.0f);
        t90 = xr.r1;
        r0 = t89;
        r1 = t90;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1593bc;
    }
    t92 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t93 = *G<u32>(t92);
    r5 = 0x540948;
    r1 = 1;
    r0 = t93;
    r14 = 0;
    if (t93 != 5) {
        t95 = (u32)sub_305DA8(*G<u32>(r5), 1);
        t96 = *G<u32>(t95);
        r0 = ((t96 != 2) ? 0x25 : t96);
        r1 = ((t96 != 2) ? 2 : 1);
        r14 = 0;
        if (t96 != 2) goto L_1586ec;
    }
    t97 = (u32)sub_309358(0x2b);
    t98 = (u32)sub_30A6B4(fr + 0, t97);
    t99 = (u32)sub_30A218(0x25);
    r0 = t99;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t99 == 0) goto L_158af4;
    if (r0 == 1) goto L_158b0c;
    if (r0 == 2) goto L_158b24;
    if (r0 != 3) goto L_158738;
L_158adc:
    t100 = (u32)sub_3091B4(fr + 0, 0, r2, r3, 4.71238899230957f);
    r0 = t100;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_158738;
L_158af4:
    t101 = (u32)sub_3091B4(fr + 0, 0, r2, r3, 0.0f);
    r0 = t101;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_158738;
L_158b0c:
    t102 = (u32)sub_3091B4(fr + 0, 0, r2, r3, 1.5707963705062866f);
    r0 = t102;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_158738;
L_158b24:
    t103 = (u32)sub_3091B4(fr + 0, 0, r2, r3, 3.1415927410125732f);
    r0 = t103;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_158738;
L_158b3c:
    t104 = (u32)sub_320C24(0x30, 0, 0, r3);
    t105 = xr.r1;
    r0 = t104;
    r1 = t105;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t104 == 0) goto L_1593c0;
    t106 = (u32)sub_305760(r0, 0x10, r4);
    *G<u32>(t106) = 0x4cb244;
    t107 = (u32)sub_309330(t106 + 0x10);
    *G<float>(fr + 0) = -50.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 50.0f;
    t108 = (u32)sub_31B9F4(t107, fr + 0, fr + 0xc);
    t109 = (u32)sub_307DD0(t106 + 0x10, fr + 0xc);
    t110 = (u32)sub_308F88(t106 + 0x10);
    t112 = (u32)sub_305670(0x10);
    r6 = r4;
    r2 = 0;
    r1 = 0;
    r0 = t112;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0xc;
    f16 = 0.0f;
    r4 = t106;
    if (t112 != 0) {
        t113 = (u32)sub_309330(r4 + 0x10);
        *G<u32>(r0) = *G<u32>(t113);
        t115 = *G<u32>(t113 + 4);
        *G<u32>(r0 + 4) = t115;
        t116 = *G<u32>(t113 + 8);
        *G<u32>(r0 + 8) = t116;
        r5 = r0;
        r14 = 0;
        r2 = t115;
        r1 = t116;
        r0 = t113;
    }
    t117 = (u32)sub_307ADC(0x3c);
    t118 = xr.r1;
    r0 = t117;
    r1 = t118;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t117 != 0) goto L_1593bc;
    t120 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t121 = *G<u32>(t120);
    r5 = 0x540948;
    r1 = 1;
    r0 = t121;
    r14 = 0;
    if (t121 == 5) goto L_1593bc;
    t123 = (u32)sub_305DA8(*G<u32>(r5), 1);
    t124 = *G<u32>(t123);
    r0 = t124;
    r1 = 1;
    r14 = 0;
    if (t124 == 2) goto L_1593bc;
    *G<u8>(r6 + 0x80) = 0;
    t125 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, f16, 0, 0, f2, f3);
    t127 = xr.s1;
    r0 = 0x10;
    f1 = t127;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_158c64:
    t128 = (u32)sub_320C24(0x30, 0, 0, r3);
    t129 = xr.r1;
    r0 = t128;
    r1 = t129;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t128 == 0) goto L_1593c0;
    t130 = (u32)sub_305760(r0, 0x11, r4);
    *G<u32>(t130) = 0x4cb264;
    t131 = (u32)sub_309330(t130 + 0x10);
    *G<float>(fr + 0) = 50.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 50.0f;
    t132 = (u32)sub_31B9F4(t131, fr + 0, fr + 0xc);
    t133 = (u32)sub_307DD0(t130 + 0x10, fr + 0xc);
    t134 = (u32)sub_308F88(t130 + 0x10);
    t136 = (u32)sub_305670(0x11);
    r6 = r4;
    r2 = 0;
    r1 = 0;
    r0 = t136;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0xc;
    f16 = 0.0f;
    r4 = t130;
    if (t136 != 0) {
        t137 = (u32)sub_309330(r4 + 0x10);
        *G<u32>(r0) = *G<u32>(t137);
        t139 = *G<u32>(t137 + 4);
        *G<u32>(r0 + 4) = t139;
        t140 = *G<u32>(t137 + 8);
        *G<u32>(r0 + 8) = t140;
        r5 = r0;
        r14 = 0;
        r2 = t139;
        r1 = t140;
        r0 = t137;
    }
    t141 = (u32)sub_307ADC(0x3c);
    t142 = xr.r1;
    r0 = t141;
    r1 = t142;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t141 != 0) goto L_1593bc;
    t144 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t145 = *G<u32>(t144);
    r5 = 0x540948;
    r1 = 1;
    r0 = t145;
    r14 = 0;
    if (t145 == 5) goto L_1593bc;
    t147 = (u32)sub_305DA8(*G<u32>(r5), 1);
    t148 = *G<u32>(t147);
    r0 = t148;
    r1 = 1;
    r14 = 0;
    if (t148 == 2) goto L_1593bc;
    *G<u8>(r6 + 0x80) = 0;
    t149 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, f16, 0, 0, f2, f3);
    t151 = xr.s1;
    r0 = 0x11;
    f1 = t151;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_158d88:
    t152 = (u32)sub_320C24(0x30, 0, 0, r3);
    t153 = xr.r1;
    r0 = t152;
    r1 = t153;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t152 == 0) goto L_1593c0;
    t154 = (u32)sub_305760(r0, 0x12, r4);
    *G<u32>(t154) = 0x4cb284;
    t155 = (u32)sub_309330(t154 + 0x10);
    *G<float>(fr + 0) = -50.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 50.0f;
    t156 = (u32)sub_31B9F4(t155, fr + 0, fr + 0xc);
    t157 = (u32)sub_307DD0(t154 + 0x10, fr + 0xc);
    t158 = (u32)sub_308F88(t154 + 0x10);
    t160 = (u32)sub_305670(0x12);
    r6 = r4;
    r2 = 0;
    r1 = 0;
    r0 = t160;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0xc;
    f16 = 0.0f;
    r4 = t154;
    if (t160 != 0) {
        t161 = (u32)sub_309330(r4 + 0x10);
        *G<u32>(r0) = *G<u32>(t161);
        t163 = *G<u32>(t161 + 4);
        *G<u32>(r0 + 4) = t163;
        t164 = *G<u32>(t161 + 8);
        *G<u32>(r0 + 8) = t164;
        r5 = r0;
        r14 = 0;
        r2 = t163;
        r1 = t164;
        r0 = t161;
    }
    t165 = (u32)sub_307ADC(0x3c);
    t166 = xr.r1;
    r0 = t165;
    r1 = t166;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t165 != 0) goto L_1593bc;
    t168 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t169 = *G<u32>(t168);
    r5 = 0x540948;
    r1 = 1;
    r0 = t169;
    r14 = 0;
    if (t169 == 5) goto L_1593bc;
    r1 = 1;
    goto L_158e9c;
L_158e9c:
    t171 = (u32)sub_305DA8(*G<u32>(r5), r1);
    t172 = *G<u32>(t171);
    r0 = t172;
    r14 = 0;
    if (t172 == 2) goto L_1593bc;
    *G<u8>(r6 + 0x80) = 0;
    t173 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, f16, 0, 0, f2, f3);
    t175 = xr.s1;
    r0 = 0x12;
    f1 = t175;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_158edc:
    t176 = (u32)sub_320C24(0x30, 0, 0, r3);
    t177 = xr.r1;
    r0 = t176;
    r1 = t177;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t176 == 0) goto L_1593c0;
    t178 = (u32)sub_305760(r0, 0x13, r4);
    *G<u32>(t178) = 0x4cb2a4;
    t179 = (u32)sub_309330(t178 + 0x10);
    *G<float>(fr + 0) = 50.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 50.0f;
    t180 = (u32)sub_31B9F4(t179, fr + 0, fr + 0xc);
    t181 = (u32)sub_307DD0(t178 + 0x10, fr + 0xc);
    t182 = (u32)sub_308F88(t178 + 0x10);
    t184 = (u32)sub_305670(0x13);
    r6 = r4;
    r2 = 0;
    r1 = 0;
    r0 = t184;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0xc;
    f16 = 0.0f;
    r4 = t178;
    if (t184 != 0) {
        t185 = (u32)sub_309330(r4 + 0x10);
        *G<u32>(r0) = *G<u32>(t185);
        t187 = *G<u32>(t185 + 4);
        *G<u32>(r0 + 4) = t187;
        t188 = *G<u32>(t185 + 8);
        *G<u32>(r0 + 8) = t188;
        r5 = r0;
        r14 = 0;
        r2 = t187;
        r1 = t188;
        r0 = t185;
    }
    t189 = (u32)sub_307ADC(0x3c);
    t190 = xr.r1;
    r0 = t189;
    r1 = t190;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t189 != 0) goto L_1593bc;
    t192 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t193 = *G<u32>(t192);
    r5 = 0x540948;
    r1 = 1;
    r0 = t193;
    r14 = 0;
    if (t193 == 5) goto L_1593bc;
    t195 = (u32)sub_305DA8(*G<u32>(r5), 1);
    t196 = *G<u32>(t195);
    r0 = t196;
    r1 = 1;
    r14 = 0;
    if (t196 == 2) goto L_1593bc;
    *G<u8>(r6 + 0x80) = 0;
    t197 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, f16, 0, 0, f2, f3);
    t199 = xr.s1;
    r0 = 0x13;
    f1 = t199;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_159000:
    t200 = (u32)sub_320C24(0x30, 0, 0, r3);
    t201 = xr.r1;
    r0 = t200;
    r1 = t201;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t200 == 0) goto L_1593c0;
    t202 = (u32)sub_305760(r0, 0x14, r4);
    *G<u32>(t202) = 0x4cb2c4;
    t203 = (u32)sub_307ADC(1);
    t204 = xr.r1;
    r2 = 0;
    r1 = t204;
    r0 = t203;
    r3 = 0;
    r14 = 0;
    r4 = t202;
    goto L_1593bc;
L_159040:
    t205 = (u32)sub_320C24(0x30, 0, 0, r3);
    t206 = xr.r1;
    r0 = t205;
    r1 = t206;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t205 == 0) goto L_1593c0;
    t207 = (u32)sub_305760(r0, 0x15, r4);
    *G<u32>(t207) = 0x4cb2e4;
    t208 = (u32)sub_307ADC(1);
    t209 = xr.r1;
    r2 = 0;
    r1 = t209;
    r0 = t208;
    r3 = 0;
    r14 = 0;
    r4 = t207;
    goto L_1593bc;
L_159080:
    t210 = (u32)sub_320C24(0x30, 0, 0, r3);
    t211 = xr.r1;
    r0 = t210;
    r1 = t211;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t210 != 0) ? r4 : r5);
    if (t210 == 0) goto L_1593c0;
    t212 = (u32)sub_305760(r0, 0x18, r4);
    *G<u32>(t212) = 0x4cb304;
    t213 = (u32)sub_307ADC(3);
    t214 = xr.r1;
    r2 = 0;
    r1 = t214;
    r0 = t213;
    r3 = 0;
    r14 = 0;
    r4 = t212;
    if (t213 != 0) goto L_1593bc;
    t216 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t217 = *G<u32>(t216);
    r6 = 0x540948;
    r1 = 1;
    r0 = t217;
    r14 = 0;
    if (t217 == 5) goto L_1593bc;
    t219 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t220 = *G<u32>(t219);
    r0 = t220;
    r1 = 1;
    r14 = 0;
    if (t220 == 2) goto L_1593bc;
    *G<u8>(r5 + 0x80) = 0;
    t221 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t223 = xr.s1;
    r0 = 0x18;
    r2 = 0;
    f1 = t223;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_159120:
    t224 = (u32)sub_320C24(0x30, 0, 0, r3);
    t225 = xr.r1;
    r0 = t224;
    r1 = t225;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t224 != 0) ? r4 : r5);
    if (t224 == 0) goto L_1593c0;
    t226 = (u32)sub_305760(r0, 0x19, r4);
    *G<u32>(t226) = 0x4cb324;
    t227 = (u32)sub_307ADC(3);
    t228 = xr.r1;
    r2 = 0;
    r1 = t228;
    r0 = t227;
    r3 = 0;
    r14 = 0;
    r4 = t226;
    if (t227 != 0) goto L_1593bc;
    t230 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t231 = *G<u32>(t230);
    r6 = 0x540948;
    r1 = 1;
    r0 = t231;
    r14 = 0;
    if (t231 == 5) goto L_1593bc;
    t233 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t234 = *G<u32>(t233);
    r0 = t234;
    r1 = 1;
    r14 = 0;
    if (t234 == 2) goto L_1593bc;
    *G<u8>(r5 + 0x80) = 0;
    t235 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t237 = xr.s1;
    r0 = 0x19;
    r2 = 0;
    f1 = t237;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_1591d8:
    t238 = (u32)sub_320C24(0x30, 0, 0, r3);
    t239 = xr.r1;
    r0 = t238;
    r1 = t239;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t238 != 0) ? r4 : r5);
    if (t238 == 0) goto L_1593c0;
    t240 = (u32)sub_305760(r0, 0x1a, r4);
    *G<u32>(t240) = 0x4cb344;
    t241 = (u32)sub_307ADC(3);
    t242 = xr.r1;
    r2 = 0;
    r1 = t242;
    r0 = t241;
    r3 = 0;
    r14 = 0;
    r4 = t240;
    if (t241 != 0) goto L_1593bc;
    t244 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t245 = *G<u32>(t244);
    r6 = 0x540948;
    r1 = 1;
    r0 = t245;
    r14 = 0;
    if (t245 == 5) goto L_1593bc;
    t247 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t248 = *G<u32>(t247);
    r0 = t248;
    r1 = 1;
    r14 = 0;
    if (t248 == 2) goto L_1593bc;
    *G<u8>(r5 + 0x80) = 0;
    t249 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t251 = xr.s1;
    r0 = 0x1a;
    r2 = 0;
    f1 = t251;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_159278:
    t252 = (u32)sub_320C24(0x30, 0, 0, r3);
    t253 = xr.r1;
    r0 = t252;
    r1 = t253;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t252 != 0) ? r4 : r5);
    if (t252 == 0) goto L_1593c0;
    t254 = (u32)sub_305760(r0, 0x1b, r4);
    *G<u32>(t254) = 0x4cb364;
    t255 = (u32)sub_307ADC(3);
    t256 = xr.r1;
    r2 = 0;
    r1 = t256;
    r0 = t255;
    r3 = 0;
    r14 = 0;
    r4 = t254;
    if (t255 != 0) goto L_1593bc;
    t258 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t259 = *G<u32>(t258);
    r6 = 0x540948;
    r1 = 1;
    r0 = t259;
    r14 = 0;
    if (t259 == 5) goto L_1593bc;
    t261 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t262 = *G<u32>(t261);
    r0 = t262;
    r1 = 1;
    r14 = 0;
    if (t262 == 2) goto L_1593bc;
    *G<u8>(r5 + 0x80) = 0;
    t263 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t265 = xr.s1;
    r0 = 0x1b;
    r2 = 0;
    f1 = t265;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_159314:
    t266 = (u32)sub_307AA8(r0, r1);
    r0 = t266;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1593bc;
L_15931c:
    t267 = (u32)sub_320C24(0x30, 0, 0, r3);
    t268 = xr.r1;
    r0 = t267;
    r1 = t268;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t267 != 0) ? r4 : r5);
    if (t267 == 0) goto L_1593c0;
    t269 = (u32)sub_305760(r0, 0x1c, r4);
    *G<u32>(t269) = 0x4cb384;
    t270 = (u32)sub_307ADC(3);
    t271 = xr.r1;
    r2 = 0;
    r1 = t271;
    r0 = t270;
    r3 = 0;
    r14 = 0;
    r4 = t269;
    if (t270 == 0) {
        t273 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
        t274 = *G<u32>(t273);
        r6 = 0x540948;
        r1 = 1;
        r0 = t274;
        r14 = 0;
        if (t274 != 5) {
            t276 = (u32)sub_305DA8(*G<u32>(r6), 1);
            t277 = *G<u32>(t276);
            r0 = t277;
            r1 = 1;
            r14 = 0;
            if (t277 != 2) {
                *G<u8>(r5 + 0x80) = 0;
                t278 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
                t281 = (u32)sub_307AA8(0x1c, 0);
                r0 = t281;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_1593bc:
    r0 = r4;
L_1593c0:
    return r0;
L_1593cc:
    return 0;
}

// 0x1593ec: machine-generated draft
// not decompiled yet: sub_3055C4, sub_307AA8, sub_307ADC, sub_30921C, sub_320C24
GFUNC(0x1593ec, u32, sub_1593EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t3{}, t5{}, t6{}, t7{};
    float t19{}, t9{};
    bool cnd_15940c{};
    u32 fl_159428a{}, fl_159428b{};
    r4 = r1;
    r6 = 1;
    f16 = 0.0f;
    f17 = 1.0f;
    if (r0 == 9) goto L_159488;
    cnd_15940c = r0 != 0xa;
    r0 = ((r0 != 0xa) ? 0 : r0);
    if (cnd_15940c) goto L_159480;
    t1 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_159480;
    t3 = (u32)sub_3055C4(r0, 0xa, r4);
    *G<u32>(t3) = 0x4cb3c4;
    t5 = (u32)sub_307ADC(0x15);
    t6 = xr.r1;
    fl_159428a = t5;
    fl_159428b = 0;
    r5 = r4;
    r2 = 0;
    r1 = t6;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    if (t5 == 0) goto L_15947c;
    *G<u8>(r5 + 0x80) = r6;
    t7 = (u32)sub_30921C(r4 + 0x10, 0x55, 0, r3, f17, f16, 0, 0, f2, f3);
    t9 = xr.s1;
    f1 = t9;
    r2 = 0;
    r1 = 1;
    r0 = 0xa;
    r3 = 0;
    r14 = 0;
L_159478:
    t10 = (u32)sub_307AA8(r0, r1);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15947c:
    r0 = r4;
L_159480:
    return r0;
L_159488:
    t11 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_159480;
    t13 = (u32)sub_3055C4(r0, 9, r4);
    *G<u32>(t13) = 0x4cb3a4;
    t15 = (u32)sub_307ADC(0x15);
    t16 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t16;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    r4 = t13;
    if (t15 == 0) goto L_15947c;
    *G<u8>(r5 + 0x80) = r6;
    t17 = (u32)sub_30921C(r4 + 0x10, 0x55, 0, r3, f17, f16, 0, 0, f2, f3);
    t19 = xr.s1;
    f1 = t19;
    r2 = 0;
    r1 = 1;
    r0 = 9;
    r3 = 0;
    r14 = 0;
    goto L_159478;
}

// 0x159504: machine-generated draft
// not decompiled yet: sub_305580, sub_320C24
GFUNC(0x159504, u32, sub_159504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_159524{};
    r4 = r1;
    if (r0 == 1) goto L_159558;
    if (r0 == 4) goto L_159584;
    if (r0 == 8) goto L_1595b0;
    cnd_159524 = r0 != 0xb;
    r0 = ((r0 != 0xb) ? 0 : r0);
    if (!(cnd_159524)) {
        t1 = (u32)sub_320C24(0x30, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_305580(r0, 0xb, r4);
            *G<u32>(t3) = 0x4cb444;
            r2 = 0;
            r1 = 0x4cb444;
            r0 = t3;
            r3 = 0;
            r14 = 0;
        }
    }
L_159554:
    return r0;
L_159558:
    t4 = (u32)sub_320C24(0x30, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_159554;
    t6 = (u32)sub_305580(r0, 1, r4);
    *G<u32>(t6) = 0x4cb424;
    return t6;
L_159584:
    t7 = (u32)sub_320C24(0x30, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_159554;
    t9 = (u32)sub_305580(r0, 4, r4);
    *G<u32>(t9) = 0x4cb404;
    return t9;
L_1595b0:
    t10 = (u32)sub_320C24(0x30, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_159554;
    t12 = (u32)sub_305580(r0, 8, r4);
    *G<u32>(t12) = 0x4cb3e4;
    return t12;
}

// 0x1595ec: machine-generated draft
// not decompiled yet: sub_2F04E0, sub_3058DC, sub_305DA8, sub_307AA8, sub_308980, sub_30921C, sub_320C24
GFUNC(0x1595ec, u32, sub_1595EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_1595eca{}, fl_1595ecb{}, fl_159618a{}, fl_159618b{}, fl_159624a{}, fl_159624b{}, fl_159660a{}, fl_159660b{};
    fl_1595eca = r0;
    fl_1595ecb = 0x43;
    r5 = r0;
    r6 = 0x540948;
    r4 = r1;
    r7 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    if (r0 == 0x43) goto L_159790;
    if ((s32)fl_1595eca < (s32)fl_1595ecb) {
        fl_159618a = r5;
        fl_159618b = 0x1e;
        if (r5 == 0x1e) goto L_159790;
        if ((s32)fl_159618a < (s32)fl_159618b) {
            fl_159624a = r5;
            fl_159624b = 0xa;
            if (r5 == 0xa) goto L_1598b4;
            if ((s32)fl_159624a < (s32)fl_159624b) {
                if (r5 == 4) goto L_1596d0;
                if (r5 == 8) goto L_159790;
                if (r5 != 9) goto L_1599cc;
                goto L_159840;
            }
            if (r5 == 0xb) goto L_159950;
            if (r0 != 0x1d) goto L_1599cc;
            goto L_159700;
        }
        fl_159660a = r5;
        fl_159660b = 0x21;
        if (r5 == 0x21) goto L_159950;
        if ((s32)fl_159660a < (s32)fl_159660b) {
            if (r5 == 0x1f) goto L_159840;
            if (r5 != 0x20) goto L_1599cc;
            goto L_1598b4;
        }
        if (r5 == 0x36) goto L_159730;
        if (r0 != 0x37) goto L_1599cc;
        goto L_159760;
    }
    r0 = r5 - 0x44;
    switch (r5 - 0x44) {
        case 0: goto L_159840;
        case 1: goto L_1598b4;
        case 2: goto L_159950;
        case 3: goto L_159790;
        case 4: goto L_159840;
        case 5: goto L_1598b4;
        case 6: goto L_159950;
        case 7: goto L_159790;
        case 8: goto L_159840;
        case 9: goto L_1598b4;
        case 10: goto L_159950;
    }
    goto L_1599cc;
L_1596d0:
    t1 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_3058DC(r0, 4, r4);
        *G<u32>(t3) = 0x4cb4c4;
        r2 = 0;
        r1 = 0x4cb4c4;
        r0 = t3;
        r3 = 0;
        r14 = 0;
    }
L_1596f8:
    return r0;
L_159700:
    t4 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_1596f8;
    t6 = (u32)sub_3058DC(r0, 0x1d, r4);
    *G<u32>(t6) = 0x4cb464;
    return t6;
L_159730:
    t7 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_1596f8;
    t9 = (u32)sub_3058DC(r0, 0x36, r4);
    *G<u32>(t9) = 0x4cb484;
    return t9;
L_159760:
    t10 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_1596f8;
    t12 = (u32)sub_3058DC(r0, 0x37, r4);
    *G<u32>(t12) = 0x4cb4a4;
    return t12;
L_159790:
    t13 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((t13 != 0) ? r5 : r8);
    r5 = ((t13 != 0) ? r4 : r5);
    if (t13 == 0) goto L_1596f8;
    t15 = (u32)sub_3058DC(r0, r8, r4);
    *G<u32>(t15) = 0x4c98f8;
    t16 = (u32)sub_308980();
    r2 = 0;
    r1 = 0;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    r4 = t15;
    if (t16 >= 2) goto L_1599c0;
    t18 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t19 = *G<u32>(t18);
    r0 = t19;
    r1 = 1;
    r14 = 0;
    if (t19 == 5) goto L_1599c0;
    t21 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t22 = *G<u32>(t21);
    r0 = t22;
    r1 = 1;
    r14 = 0;
    if (t22 == 2) goto L_1599c0;
L_159800:
    *G<u8>(r5 + 0x80) = r7;
    t23 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, f17, f16, 0, 0, f2, f3);
    t26 = (u32)sub_307AA8(r8, 0);
    t27 = (u32)sub_2F04E0();
    r2 = 0;
    r1 = 0;
    r0 = t27;
    r3 = 0;
    r14 = 0;
    goto L_1599c0;
L_159840:
    t28 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t29 = xr.r1;
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((t28 != 0) ? r5 : r8);
    r5 = ((t28 != 0) ? r4 : r5);
    if (t28 == 0) goto L_1596f8;
    t30 = (u32)sub_3058DC(r0, r8, r4);
    *G<u32>(t30) = 0x4c9918;
    t31 = (u32)sub_308980();
    r2 = 0;
    r1 = 0;
    r0 = t31;
    r3 = 0;
    r14 = 0;
    r4 = t30;
    if (t31 >= 2) goto L_1599c0;
    t33 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t34 = *G<u32>(t33);
    r0 = t34;
    r1 = 1;
    r14 = 0;
    if (t34 == 5) goto L_1599c0;
    t36 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t37 = *G<u32>(t36);
    r0 = t37;
    r1 = 1;
    r14 = 0;
    if (t37 == 2) goto L_1599c0;
    goto L_159800;
L_1598b4:
    t38 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t39 = xr.r1;
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((t38 != 0) ? r5 : r8);
    r5 = ((t38 != 0) ? r4 : r5);
    if (t38 == 0) goto L_1596f8;
    t40 = (u32)sub_3058DC(r0, r8, r4);
    *G<u32>(t40) = 0x4c9938;
    t41 = (u32)sub_308980();
    r2 = 0;
    r1 = 0;
    r0 = t41;
    r3 = 0;
    r14 = 0;
    r4 = t40;
    if (t41 >= 2) goto L_1599c0;
    t43 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t44 = *G<u32>(t43);
    r0 = t44;
    r1 = 1;
    r14 = 0;
    if (t44 == 5) goto L_1599c0;
    t46 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t47 = *G<u32>(t46);
    r0 = t47;
    r1 = 1;
    r14 = 0;
    if (t47 == 2) goto L_1599c0;
    goto L_159800;
L_159950:
    t48 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t49 = xr.r1;
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((t48 != 0) ? r5 : r8);
    r5 = ((t48 != 0) ? r4 : r5);
    if (t48 == 0) goto L_1596f8;
    t50 = (u32)sub_3058DC(r0, r8, r4);
    *G<u32>(t50) = 0x4c9958;
    t51 = (u32)sub_308980();
    r2 = 0;
    r1 = 0;
    r0 = t51;
    r3 = 0;
    r14 = 0;
    r4 = t50;
    if (t51 < 2) {
        t53 = (u32)sub_305DA8(*G<u32>(r6), 1);
        t54 = *G<u32>(t53);
        r0 = t54;
        r1 = 1;
        r14 = 0;
        if (t54 != 5) {
            t56 = (u32)sub_305DA8(*G<u32>(r6), 1);
            t57 = *G<u32>(t56);
            r0 = t57;
            r1 = 1;
            r14 = 0;
            if (t57 != 2) goto L_159800;
        }
    }
L_1599c0:
    return r4;
L_1599cc:
    return 0;
}

// 0x1599dc: machine-generated draft
// not decompiled yet: sub_3055C4, sub_307AA8, sub_307ADC, sub_30921C, sub_31F1A0, sub_320C24
GFUNC(0x1599dc, u32, sub_1599DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t34{}, t5{}, t6{}, t7{}, t8{};
    float t24{}, t33{};
    u32 fl_1599dca{}, fl_1599dcb{};
    fl_1599dca = r0;
    fl_1599dcb = 3;
    r4 = r1;
    if (r0 == 3) goto L_159ab8;
    if ((s32)fl_1599dca < (s32)fl_1599dcb) {
        if (r0 == 1) goto L_159a30;
        if (r0 != 2) goto L_159a24;
        goto L_159a74;
    }
    f16 = 0.0f;
    f17 = 1.0f;
    r6 = 1;
    if (r0 == 0x2c) goto L_159afc;
    if (r0 == 0x2d) goto L_159b68;
L_159a24:
    r0 = 0;
L_159a28:
    return r0;
L_159a30:
    t1 = (u32)sub_320C24(0x12c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_159a28;
    t3 = (u32)sub_3055C4(r0, 1, r4);
    *G<u32>(t3) = 0x4cb4e4;
    t5 = (u32)sub_31F1A0(t3 + 0x2c, 0x308f3c, 0x20, 8);
    return t5 - 0x2c;
L_159a74:
    t6 = (u32)sub_320C24(0x12c, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_159a28;
    t8 = (u32)sub_3055C4(r0, 2, r4);
    *G<u32>(t8) = 0x4cb504;
    t10 = (u32)sub_31F1A0(t8 + 0x2c, 0x308f3c, 0x20, 8);
    return t10 - 0x2c;
L_159ab8:
    t11 = (u32)sub_320C24(0x12c, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_159a28;
    t13 = (u32)sub_3055C4(r0, 3, r4);
    *G<u32>(t13) = 0x4cb524;
    t15 = (u32)sub_31F1A0(t13 + 0x2c, 0x308f3c, 0x20, 8);
    return t15 - 0x2c;
L_159afc:
    t16 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_159a28;
    t18 = (u32)sub_3055C4(r0, 0x2c, r4);
    *G<u32>(t18) = 0x4cb544;
    t20 = (u32)sub_307ADC(0x44);
    t21 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t21;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    r4 = t18;
    if (t20 == 0) goto L_159bd4;
    *G<u8>(r5 + 0x80) = r6;
    t22 = (u32)sub_30921C(r4 + 0x10, 0x55, 0, r3, f17, f16, 0, 0, f2, f3);
    t24 = xr.s1;
    f1 = t24;
    r2 = 0;
    r1 = 0;
    r0 = 0x2c;
    r3 = 0;
    r14 = 0;
    goto L_159bd0;
L_159b68:
    t25 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_159a28;
    t27 = (u32)sub_3055C4(r0, 0x2d, r4);
    *G<u32>(t27) = 0x4cb564;
    t29 = (u32)sub_307ADC(0x44);
    t30 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t30;
    r0 = t29;
    r3 = 0;
    r14 = 0;
    r4 = t27;
    if (t29 == 0) goto L_159bd4;
    *G<u8>(r5 + 0x80) = r6;
    t31 = (u32)sub_30921C(r4 + 0x10, 0x55, 0, r3, f17, f16, 0, 0, f2, f3);
    t33 = xr.s1;
    f1 = t33;
    r2 = 0;
    r1 = 0;
    r0 = 0x2d;
    r3 = 0;
    r14 = 0;
L_159bd0:
    t34 = (u32)sub_307AA8(r0, r1);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_159bd4:
    return r4;
}

// 0x159c00: machine-generated draft
// not decompiled yet: sub_23A908, sub_320C24
GFUNC(0x159c00, u32, sub_159C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f3{};
    u32 t1{}, t2{}, t3{};
    bool cnd_159c00{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_159c00 = r0 != 0x2b;
    r4 = r1;
    r0 = ((r0 != 0x2b) ? 0 : r0);
    if (!(cnd_159c00)) {
        t1 = (u32)sub_320C24(0x54, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<float>(fr + 0) = 7700.0f;
            *G<float>(fr + 4) = 50.0f;
            *G<float>(fr + 8) = 8200.0f;
            t3 = (u32)sub_23A908(r0, 0x2b, r4, fr + 0, 7700.0f, 50.0f, 0, 0, 8200.0f, f3);
            *G<u32>(t3) = 0x4cb584;
            r2 = 0;
            r3 = 0;
            r1 = 0x4cb584;
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
}

// 0x159c68: machine-generated draft
// not decompiled yet: sub_305444, sub_30552C, sub_30921C, sub_320C24
GFUNC(0x159c68, u32, sub_159C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t36{}, t6{};
    u32 fl_159c68a{}, fl_159c68b{};
    const Frame fr(32);   // 32 bytes of locals
    fl_159c68a = r0;
    fl_159c68b = 0xc;
    r4 = r1;
    r7 = 0xc828f14b;
    r6 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r5 = 1;
    if (r0 == 0xc) goto L_159e90;
    if ((s32)fl_159c68a < (s32)fl_159c68b) {
        if (r0 == 4) goto L_159d88;
        if (r0 == 5) goto L_159de0;
        if (r0 != 0xb) goto L_159cc4;
        goto L_159e38;
    }
    if (r0 == 0x10) goto L_159cd4;
    if (r0 == 0x11) goto L_159d30;
L_159cc4:
    r0 = 0;
L_159cc8:
    return r0;
L_159cd4:
    t1 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_159cc8;
    *G<u32>(fr + 0) = r6;
    t3 = (u32)sub_30552C(r0, r4, 0x10, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t3) = 0x4cb5a4;
    t4 = (u32)sub_305444(r4, 0x54, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t5 = xr.r1;
    t6 = xr.s1;
    r5 = r4;
    r3 = 0;
    r2 = 0;
    r1 = t5;
    r0 = t4;
    r14 = 0;
    f1 = t6;
    r4 = t3;
    goto L_159ed8;
L_159d30:
    t7 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_159cc8;
    *G<u32>(fr + 0) = r5;
    t9 = (u32)sub_30552C(r0, r4, 0x11, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t9) = 0x4cb5c4;
    t10 = (u32)sub_30921C(t9 + 0x10, 0x55, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    return t9;
L_159d88:
    t13 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_159cc8;
    *G<u32>(fr + 0) = r6;
    t15 = (u32)sub_30552C(r0, r4, 4, 0x3c472103, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t15) = 0x4cb5e4;
    t16 = (u32)sub_30921C(t15 + 0x10, 0x55, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    return t15;
L_159de0:
    t19 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_159cc8;
    *G<u32>(fr + 0) = r5;
    t21 = (u32)sub_30552C(r0, r4, 5, 0x173d0452, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t21) = 0x4cb604;
    t22 = (u32)sub_30921C(t21 + 0x10, 0x55, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    return t21;
L_159e38:
    t25 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_159cc8;
    *G<u32>(fr + 0) = r6;
    t27 = (u32)sub_30552C(r0, r4, 0xb, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t27) = 0x4cb624;
    t28 = (u32)sub_30921C(t27 + 0x10, 0x55, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    return t27;
L_159e90:
    t31 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_159cc8;
    *G<u32>(fr + 0) = r5;
    t33 = (u32)sub_30552C(r0, r4, 0xc, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t33) = 0x4cb644;
    t34 = (u32)sub_30921C(t33 + 0x10, 0x54, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t35 = xr.r1;
    t36 = xr.s1;
    r3 = 0;
    r2 = 0;
    r1 = t35;
    r0 = t34;
    r14 = 0;
    f1 = t36;
    r4 = t33;
L_159ed8:
    return r4;
}

// 0x159f14: machine-generated draft
// not decompiled yet: sub_3055C4, sub_307C54, sub_307DD0, sub_308494, sub_308EA4, sub_308F88, sub_320C24
GFUNC(0x159f14, u32, sub_159F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t23{}, t4{};
    bool cnd_159f44{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r1;
    if (r0 == 0x2c) goto L_159f9c;
    f16 = 20000.0f;
    f17 = 0.0f;
    if (r0 == 0x2d) goto L_159fd0;
    if (r0 == 0x31) goto L_15a03c;
    cnd_159f44 = r0 != 0x32;
    r0 = ((r0 != 0x32) ? 0 : r0);
    if (cnd_159f44) goto L_159f90;
    t1 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_159f90;
    t3 = (u32)sub_3055C4(r0, 0x32, r4);
    t4 = xr.s1;
    *G<u32>(t3) = 0x4cb788;
    t5 = (u32)sub_308EA4(0x15, 0);
    t6 = xr.r1;
    r2 = 0;
    r1 = t6;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    f1 = t4;
    r4 = t3;
    if (t5 == 0) goto L_15a010;
L_159f8c:
    r0 = r4;
L_159f90:
    return r0;
L_159f9c:
    t7 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_159f90;
    t9 = (u32)sub_3055C4(r0, 0x2c, r4);
    *G<u32>(t9) = 0x4cb728;
    return t9;
L_159fd0:
    t11 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_159f90;
    t13 = (u32)sub_3055C4(r0, 0x2d, r4);
    t14 = xr.s1;
    *G<u32>(t13) = 0x4cb748;
    t15 = (u32)sub_308494(1);
    t16 = xr.r1;
    r2 = 0;
    r1 = t16;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    f1 = t14;
    r4 = t13;
    if (t15 == 2) goto L_159f8c;
L_15a010:
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    *G<float>(fr + 8) = f16;
    t17 = (u32)sub_307DD0(r4 + 0x10, fr + 0);
    t18 = (u32)sub_308F88(r4 + 0x10);
    t19 = xr.r1;
    r1 = t19;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159f8c;
L_15a03c:
    t20 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_159f90;
    t22 = (u32)sub_3055C4(r0, 0x31, r4);
    t23 = xr.s1;
    *G<u32>(t22) = 0x4cb768;
    t24 = (u32)sub_307C54(0x117);
    t25 = xr.r1;
    r2 = 0;
    r1 = t25;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    f1 = t23;
    r4 = t22;
    if (t24 != 0) goto L_159f8c;
    goto L_15a010;
}

// 0x15a09c: machine-generated draft
// not decompiled yet: sub_304B88, sub_307DD0, sub_308F88, sub_309284, sub_309330, sub_309340, sub_309358, sub_31B9F4, sub_320C24
GFUNC(0x15a09c, u32, sub_15A09C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15a0c8{};
    const Frame fr(80);   // 80 bytes of locals
    r4 = r1;
    f17 = 25.0f;
    f16 = 0.0f;
    r5 = 0;
    if (r0 == 0xf) goto L_15a174;
    if (r0 == 0x10) goto L_15a21c;
    cnd_15a0c8 = r0 != 0x11;
    r0 = ((r0 != 0x11) ? 0 : r0);
    if (!(cnd_15a0c8)) {
        t1 = (u32)sub_320C24(0x20, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            t3 = (u32)sub_304B88(r0, 0x11, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(t3) = 0x4cb7e8;
            t4 = (u32)sub_309358(0x11);
            t5 = (u32)sub_309340(fr + 8, t4);
            t6 = (u32)sub_309330(fr + 8);
            *G<float>(fr + 0x20) = f17;
            *G<float>(fr + 0x24) = f16;
            *G<float>(fr + 0x28) = 100.0f;
            t7 = (u32)sub_31B9F4(t6, fr + 0x20, fr + 0x2c);
            t8 = (u32)sub_307DD0(fr + 8, fr + 0x2c);
            t9 = (u32)sub_308F88(fr + 8);
            t11 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t12 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t12;
            r0 = t3;
            r14 = 0;
            r4 = t3;
            r5 = fr + 0x2c;
        }
    }
L_15a168:
    return r0;
L_15a174:
    t13 = (u32)sub_320C24(0x20, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_15a168;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t15 = (u32)sub_304B88(r0, 0xf, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t15) = 0x4cb7a8;
    t16 = (u32)sub_309358(0xf);
    t17 = (u32)sub_309340(fr + 8, t16);
    t18 = (u32)sub_309330(fr + 8);
    *G<float>(fr + 0x20) = f17;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = f16;
    t19 = (u32)sub_31B9F4(t18, fr + 0x20, fr + 0x2c);
    t20 = (u32)sub_307DD0(fr + 8, fr + 0x2c);
    t21 = (u32)sub_308F88(fr + 8);
    t23 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t15;
L_15a21c:
    t25 = (u32)sub_320C24(0x20, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_15a168;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t27 = (u32)sub_304B88(r0, 0x10, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t27) = 0x4cb7c8;
    t28 = (u32)sub_309358(0x10);
    t29 = (u32)sub_309340(fr + 8, t28);
    t30 = (u32)sub_309330(fr + 8);
    *G<float>(fr + 0x20) = -25.0f;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = f16;
    t31 = (u32)sub_31B9F4(t30, fr + 0x20, fr + 0x2c);
    t32 = (u32)sub_307DD0(fr + 8, fr + 0x2c);
    t33 = (u32)sub_308F88(fr + 8);
    t35 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t27;
}

// 0x15a2e4: machine-generated draft
// not decompiled yet: sub_307B40, sub_307DD0, sub_308F88, sub_309284, sub_309330, sub_30A6B4, sub_31B9F4, sub_320C24
GFUNC(0x15a2e4, u32, sub_15A2E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_15a2e4{};
    const Frame fr(64);   // 64 bytes of locals
    cnd_15a2e4 = r0 != 0x2b;
    r4 = r1;
    r0 = ((r0 != 0x2b) ? 0 : r0);
    if (!(cnd_15a2e4)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 0x2b);
            *G<u32>(t3) = 0x4cb808;
            t4 = (u32)sub_30A6B4(fr + 0, r4);
            t5 = (u32)sub_309330(fr + 0);
            *G<float>(fr + 0x18) = 50.0f;
            *G<float>(fr + 0x1c) = 0.0f;
            *G<float>(fr + 0x20) = 0.0f;
            t6 = (u32)sub_31B9F4(t5, fr + 0x18, fr + 0x24);
            t7 = (u32)sub_307DD0(fr + 0, fr + 0x24);
            t8 = (u32)sub_308F88(fr + 0);
            t10 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = xr.r1;
            r5 = fr + 0x24;
            r1 = t11;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t3;
        }
    }
    return r0;
}

// 0x15a390: machine-generated draft
// not decompiled yet: sub_132A44, sub_219590
GFUNC(0x15a390, u32, sub_15A390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t6{};
    t1 = (u32)sub_219590();
    r0 = t1;
    r14 = 0;
    if (t1 == 0) {
        t2 = *G<u8>(0x4e4dd0);
        r4 = 0x4e4dd0;
        r0 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_132A44(*G<u32>(0x540d80), 0x3f, 0, 0, 1.0f, f1, 0, 0, f2, f3);
            t5 = xr.r1;
            t6 = xr.s1;
            *G<u8>(r4) = 0;
            r0 = 0;
            r2 = 0;
            r1 = t5;
            r3 = 0;
            r14 = 0;
            f1 = t6;
        }
    }
    return r0;
}

// 0x15a3e0: machine-generated draft
// not decompiled yet: sub_14A828, sub_304A18, sub_304A7C, sub_30A4EC, sub_30A60C, sub_31DFD0, sub_31F33C
GFUNC(0x15a3e0, u32, sub_15A3E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t107{}, t108{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t128{}, t13{}, t130{}, t131{}, t133{}, t134{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t120{}, t44{}, t46{}, t47{}, t53{}, t75{}, t77{};
    bool cnd_15a4e0{}, cnd_15a4f0{}, cnd_15a4fc{}, cnd_15a558{}, cnd_15a680{}, cnd_15a6b4{}, cnd_15a760{}, cnd_15a8ec{}, cnd_15a920{}, cnd_15a980{}, cnd_15aa8c{}, cnd_15aac0{}, cnd_15ab40{}, cnd_15abe4{}, cnd_15ac18{}, cnd_15aca8{}, cnd_15ad84{}, cnd_15adb8{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 40) = r0;
    *G<u32>(fr + 44) = r1;
    *G<u32>(fr + 48) = r2;
    *G<u32>(fr + 0) = 0;
    t1 = *G<u8>(0x540e17);
    r4 = r0;
    r7 = 0;
    r6 = 0;
    r8 = 0x540e17;
    r5 = 0x540e16;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r5);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r5) = r6;
            r0 = t3;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(0x5fa9dc) = r6;
    *G<u32>(0x5fa9e4) = r4;
    *G<u32>(0x5fa9e0) = r6;
    t5 = *G<u32>(fr + 0x2c);
    *G<u32>(0x5fa9d8) = t5;
    r0 = 0x5fa9d8;
    r11 = 0x54cb6c;
    r1 = t5;
L_15a444:
    t6 = (u32)sub_304A7C(4);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t6) {
        case 0: goto L_15a4a4;
        case 1: goto L_15a47c;
        case 2: goto L_15a484;
        case 3: goto L_15a48c;
        case 4: goto L_15a494;
        case 5: goto L_15a4a4;
        case 6: goto L_15a4a4;
        case 7: goto L_15a4a4;
        case 8: goto L_15a49c;
    }
    goto L_15a4a4;
L_15a47c:
    r0 = 1;
    goto L_15a4a8;
L_15a484:
    r0 = 2;
    goto L_15a4a8;
L_15a48c:
    r0 = 3;
    goto L_15a4a8;
L_15a494:
    r0 = 4;
    goto L_15a4a8;
L_15a49c:
    r0 = 8;
    goto L_15a4a8;
L_15a4a4:
    r0 = 0;
L_15a4a8:
    *G<u32>(fr + 0x1c) = r0;
    if (r0 == 0) goto L_15a630;
    if (r0 == 3) goto L_15a58c;
    t7 = *G<u32>(fr + 0x30);
    t8 = *G<u32>(fr + 0x1c);
    t9 = *G<u32>(t7);
    r0 = (((s32)t9 <= (s32)9) ? 0 : t9);
    r1 = t8;
    if ((s32)t9 > (s32)9) {
        r0 = (((s32)r0 > (s32)0x1a) ? 2 : (((s32)r0 <= (s32)0x1a) ? 1 : r0));
    }
    if (r1 == 1) { t10 = *G<u32>(((r1 == 1) ? 0x4a43bc : r1) + (r0 << 2)); }
    cnd_15a4e0 = r1 == 1;
    r0 = ((r1 == 1) ? t10 : r0);
    r1 = ((r1 == 1) ? 0x4a43bc : r1);
    if (!(cnd_15a4e0)) {
        cnd_15a4f0 = r1 == 2;
        r1 = ((r1 == 2) ? 0x4a43cc : r1);
        if (!(cnd_15a4f0)) {
            cnd_15a4fc = r1 == 4;
            r1 = ((r1 == 4) ? 0x4a43dc : r1);
            if (!(cnd_15a4fc)) {
                r1 = ((r1 == 8) ? 0x4a43ec : ((r1 != 8) ? 0x4a43ac : r1));
            }
        }
        r0 = *G<u32>(r1 + (r0 << 2));
    }
    t12 = (u32)sub_304A7C(r0);
    *G<u32>(fr + 4) = t12;
    t13 = *G<u32>(fr + 0x1c);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 1) goto L_15a6d8;
    if (r0 == 2) goto L_15a944;
    if (r0 == 4) goto L_15aae4;
    if (r0 == 8) goto L_15ac3c;
    r5 = *G<u32>(r11);
    r4 = 0;
    if ((s32)r7 > (s32)0) {
    L_15a558:
        t15 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x14);
        if (t15 != 0) { t16 = (u32)sub_30A60C(t15, 0, 0, r3); }
        cnd_15a558 = (s32)(r4 + 1) < (s32)r7;
        r0 = ((t15 != 0) ? t16 : t15);
        r4 = r4 + 1;
        if (cnd_15a558) goto L_15a558;
    }
L_15a578:
    t17 = (u32)sub_14A828(r5);
    return 0;
L_15a58c:
    t19 = (u32)sub_30A4EC(3);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t19;
    if (t19 != 0) {
        *G<u16>(r4) = 0;
        *G<u8>(r4 + 2) = 0;
        t20 = (u32)sub_304A7C(4);
        *G<u8>(r4) = t20;
        t21 = (u32)sub_304A7C(4);
        *G<u8>(r4 + 1) = t21;
        t22 = (u32)sub_304A7C(8);
        *G<u32>(fr + 0) = r4;
        *G<u8>(r4 + 2) = t22;
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t23 = *G<u32>(fr + 0);
        r0 = t23;
        if (t23 == 0) goto L_15a6a4;
    }
    if (r7 == 0) goto L_15a65c;
    t24 = (u32)sub_304A18((((r7 + 1) << 3) - (r7 + 1)) << 2);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 == 0) goto L_15a670;
L_15a608:
    *G<u32>(r11) = r0;
    *G<u8>((r0 + (((r7 << 3) - r7) << 2)) + 0x18) = 3;
    *G<u32>((r0 + (((r7 << 3) - r7) << 2)) + 0x10) = 0x10;
    t25 = *G<u32>(fr + 0);
    *G<u32>((r0 + (((r7 << 3) - r7) << 2)) + 0x14) = t25;
    r1 = r0 + (((r7 << 3) - r7) << 2);
    r3 = 3;
    r2 = 0x10;
    r0 = t25;
    r7 = r7 + 1;
L_15a630:
    t26 = *G<u32>(0x5fa9dc);
    t27 = *G<u32>(fr + 0x2c);
    r0 = t27;
    r1 = t26;
    if ((s32)t26 < (s32)t27) {
        t28 = *G<u32>(fr + 0x1c);
        r0 = t28;
        if (t28 != 0) goto L_15a444;
    }
    return r7;
L_15a65c:
    t29 = (u32)sub_304A18(0x1c);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 != 0) goto L_15a608;
L_15a670:
    r5 = *G<u32>(r11);
    r4 = 0;
    if ((s32)r7 <= (s32)0) goto L_15a578;
L_15a680:
    t31 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x14);
    if (t31 != 0) { t32 = (u32)sub_30A60C(t31, 0, 0, r3); }
    cnd_15a680 = (s32)(r4 + 1) < (s32)r7;
    r0 = ((t31 != 0) ? t32 : t31);
    r4 = r4 + 1;
    if (cnd_15a680) goto L_15a680;
    goto L_15a578;
L_15a6a4:
    r5 = *G<u32>(r11);
    r4 = 0;
    if ((s32)r7 <= (s32)0) goto L_15a578;
L_15a6b4:
    t34 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x14);
    if (t34 != 0) { t35 = (u32)sub_30A60C(t34, 0, 0, r3); }
    cnd_15a6b4 = (s32)(r4 + 1) < (s32)r7;
    r0 = ((t34 != 0) ? t35 : t34);
    r4 = r4 + 1;
    if (cnd_15a6b4) goto L_15a6b4;
    goto L_15a578;
L_15a6d8:
    t36 = *G<u32>(fr + 4);
    t37 = (u32)sub_30A4EC(t36);
    t38 = *G<u8>(0x540e17);
    r4 = t36;
    r6 = 0;
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t37;
    if (t38 == 0) {
        t39 = *G<u8>(0x540e16);
        r8 = 0x540e16;
        r0 = t39;
        if (t39 != 0) {
            t40 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t41 = xr.r1;
            *G<u8>(r8) = 0;
            r0 = 0;
            r1 = t41;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    if (r5 != 0) {
        t42 = (u32)sub_31F33C(r5, r4);
        r1 = 0;
        r0 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)r4 >= (s32)3) {
            r10 = 0x51eb851f;
            r8 = 0x66666667;
            r9 = 0x4a42f8;
        L_15a74c:
            t43 = (u32)sub_304A7C(0xa);
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t43 >= (s32)0x3e8) goto L_15a840;
            t44 = (u64)(s64)(s32)r10 * (s64)(s32)r0;
            *G<u8>(r5 + r6) = *G<u32>(r9 + (((u32)((s32)(u32)(t44 >> 32) >> 5) - (u32)((s32)(u32)(t44 >> 32) >> 0x1f)) << 2));
            t46 = (u64)(s64)(s32)r8 * (s64)(s32)r0;
            t47 = (u64)(s64)(s32)r8 * (s64)(s32)((u32)((s32)(u32)(t46 >> 32) >> 2) - (u32)((s32)(u32)(t46 >> 32) >> 0x1f));
            t48 = (0 - ((u32)((s32)(u32)(t47 >> 32) >> 2) - (u32)((s32)(u32)(t47 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t47 >> 32) >> 2) - (u32)((s32)(u32)(t47 >> 32) >> 0x1f))) << 2);
            t49 = *G<u32>(r9 + ((((u32)((s32)(u32)(t46 >> 32) >> 2) - (u32)((s32)(u32)(t46 >> 32) >> 0x1f)) + (t48 << 1)) << 2));
            t50 = (0 - ((u32)((s32)(u32)(t46 >> 32) >> 2) - (u32)((s32)(u32)(t46 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t46 >> 32) >> 2) - (u32)((s32)(u32)(t46 >> 32) >> 0x1f))) << 2);
            *G<u8>(r5 + (r6 + 1)) = t49;
            t51 = *G<u32>(r9 + ((r0 + (t50 << 1)) << 2));
            *G<u8>(r5 + (r6 + 2)) = t51;
            cnd_15a760 = (s32)(r4 - 3) >= (s32)3;
            r3 = r6 + 2;
            r1 = t50;
            r4 = r4 - 3;
            r12 = t49;
            r0 = t51;
            r6 = r6 + 3;
            if (cnd_15a760) goto L_15a74c;
        }
        if (r4 != 2) {
            if (r4 == 1) goto L_15a82c;
            goto L_15a860;
        }
        t52 = (u32)sub_304A7C(7);
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t52 >= (s32)0x64) goto L_15a840;
        t53 = (u64)(s64)(s32)0x66666667 * (s64)(s32)r0;
        t54 = *G<u32>(0x4a42f8 + (((u32)((s32)(u32)(t53 >> 32) >> 2) - (u32)((s32)(u32)(t53 >> 32) >> 0x1f)) << 2));
        t55 = (0 - ((u32)((s32)(u32)(t53 >> 32) >> 2) - (u32)((s32)(u32)(t53 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t53 >> 32) >> 2) - (u32)((s32)(u32)(t53 >> 32) >> 0x1f))) << 2);
        *G<u8>(r5 + r6) = t54;
        t56 = *G<u32>(0x4a42f8 + ((r0 + (t55 << 1)) << 2));
        *G<u8>(r5 + (r6 + 1)) = t56;
        r1 = t55;
        r2 = 0x4a42f8;
        r3 = r6 + 1;
        r0 = t56;
        goto L_15a860;
    L_15a82c:
        t57 = (u32)sub_304A7C(4);
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t57 < (s32)0xa) goto L_15a854;
    L_15a840:
        t58 = (u32)sub_30A60C(r5, 0, 0, r3);
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_15a864;
    L_15a854:
        t59 = *G<u32>(0x4a42f8 + (r0 << 2));
        *G<u8>(r5 + r6) = t59;
        r1 = 0x4a42f8;
        r0 = t59;
    L_15a860:
        *G<u32>(fr + 0) = r5;
    }
L_15a864:
    t60 = *G<u32>(fr + 0);
    r0 = t60;
    if (t60 != 0) {
        if (r7 == 0) goto L_15a8c8;
        t61 = (u32)sub_304A18((((r7 + 1) << 3) - (r7 + 1)) << 2);
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t61 == 0) goto L_15a8dc;
    L_15a894:
        *G<u32>(r11) = r0;
        *G<u8>((r0 + (((r7 << 3) - r7) << 2)) + 0x18) = 1;
        *G<u32>((r0 + (((r7 << 3) - r7) << 2)) + 0x10) = *G<u32>(fr + 4);
        *G<u32>((r0 + (((r7 << 3) - r7) << 2)) + 0x14) = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = 0;
        r1 = r0 + (((r7 << 3) - r7) << 2);
        r2 = 1;
        r0 = 0;
        r7 = r7 + 1;
        goto L_15a630;
    L_15a8c8:
        t64 = (u32)sub_304A18(0x1c);
        r0 = t64;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t64 != 0) goto L_15a894;
    L_15a8dc:
        r5 = *G<u32>(r11);
        r4 = 0;
        if ((s32)r7 <= (s32)0) goto L_15a578;
    L_15a8ec:
        t66 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x14);
        if (t66 != 0) { t67 = (u32)sub_30A60C(t66, 0, 0, r3); }
        cnd_15a8ec = (s32)(r4 + 1) < (s32)r7;
        r0 = ((t66 != 0) ? t67 : t66);
        r4 = r4 + 1;
        if (cnd_15a8ec) goto L_15a8ec;
        goto L_15a578;
    }
    r5 = *G<u32>(r11);
    r4 = 0;
    if ((s32)r7 <= (s32)0) goto L_15a578;
L_15a920:
    t69 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x14);
    if (t69 != 0) { t70 = (u32)sub_30A60C(t69, 0, 0, r3); }
    cnd_15a920 = (s32)(r4 + 1) < (s32)r7;
    r0 = ((t69 != 0) ? t70 : t69);
    r4 = r4 + 1;
    if (cnd_15a920) goto L_15a920;
    goto L_15a578;
L_15a944:
    t71 = *G<u32>(fr + 4);
    t72 = (u32)sub_30A4EC(t71);
    r4 = t71;
    r5 = 0;
    r0 = t72;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t72;
    if (t72 != 0) {
        t73 = (u32)sub_31F33C(r0, r4);
        r1 = 0;
        r0 = t73;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)r4 > (s32)1) {
            r9 = 0xb60b60b7;
            r10 = 0x4a42f8;
            r8 = 0;
        L_15a980:
            t74 = (u32)sub_304A7C(0xb);
            t75 = (((u64)t74 << 32) | r8) + (u64)((s64)(s32)r9 * (s32)t74);
            *G<u8>(r6 + r5) = *G<u32>(r10 + (((u32)((s32)(u32)(t75 >> 32) >> 5) - (u32)((s32)(u32)(t75 >> 32) >> 0x1f)) << 2));
            t77 = (((u64)t74 << 32) | r8) + (u64)((s64)(s32)r9 * (s32)t74);
            t78 = ((u32)((s32)(u32)(t77 >> 32) >> 5) - (u32)((s32)(u32)(t77 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t77 >> 32) >> 5) - (u32)((s32)(u32)(t77 >> 32) >> 0x1f)) << 4);
            t79 = *G<u32>(r10 + (((t78 + (t78 << 1)) + t74) << 2));
            *G<u8>(r6 + (r5 + 1)) = t79;
            cnd_15a980 = (s32)(r4 - 2) > (s32)1;
            r0 = t79;
            r1 = t74;
            r2 = 0;
            r3 = t78 + (t78 << 1);
            r12 = r5 + 1;
            r14 = 0;
            r4 = r4 - 2;
            r5 = r5 + 2;
            if (cnd_15a980) goto L_15a980;
        }
        if (r4 == 1) {
            t80 = (u32)sub_304A7C(6);
            t81 = *G<u32>(0x4a42f8 + (t80 << 2));
            *G<u8>(r6 + r5) = t81;
            r0 = t81;
            r1 = 0x4a42f8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0) = r6;
    }
    t82 = *G<u32>(fr + 0);
    r0 = t82;
    if (t82 != 0) {
        if (r7 == 0) goto L_15aa68;
        t83 = (u32)sub_304A18((((r7 + 1) << 3) - (r7 + 1)) << 2);
        r0 = t83;
        r1 = t83;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t83 == 0) goto L_15aa7c;
    L_15aa34:
        *G<u32>(r11) = r1;
        *G<u8>((r1 + (((r7 << 3) - r7) << 2)) + 0x18) = 2;
        *G<u32>((r1 + (((r7 << 3) - r7) << 2)) + 0x10) = *G<u32>(fr + 4);
        t85 = *G<u32>(fr + 0);
        *G<u32>((r1 + (((r7 << 3) - r7) << 2)) + 0x14) = t85;
        *G<u32>(fr + 0) = 0;
        r0 = 0;
        r2 = 2;
        r1 = t85;
        r7 = r7 + 1;
        goto L_15a630;
    L_15aa68:
        t86 = (u32)sub_304A18(0x1c);
        r0 = t86;
        r1 = t86;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t86 != 0) goto L_15aa34;
    L_15aa7c:
        r5 = *G<u32>(r11);
        r4 = 0;
        if ((s32)r7 <= (s32)0) goto L_15a578;
    L_15aa8c:
        t88 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x14);
        if (t88 != 0) { t89 = (u32)sub_30A60C(t88, 0, 0, r3); }
        cnd_15aa8c = (s32)(r4 + 1) < (s32)r7;
        r0 = ((t88 != 0) ? t89 : t88);
        r4 = r4 + 1;
        if (cnd_15aa8c) goto L_15aa8c;
        goto L_15a578;
    }
    r5 = *G<u32>(r11);
    r4 = 0;
    if ((s32)r7 <= (s32)0) goto L_15a578;
L_15aac0:
    t91 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x14);
    if (t91 != 0) { t92 = (u32)sub_30A60C(t91, 0, 0, r3); }
    cnd_15aac0 = (s32)(r4 + 1) < (s32)r7;
    r0 = ((t91 != 0) ? t92 : t91);
    r4 = r4 + 1;
    if (cnd_15aac0) goto L_15aac0;
    goto L_15a578;
L_15aae4:
    t93 = *G<u32>(fr + 4);
    t94 = (u32)sub_30A4EC(t93);
    r5 = t93;
    r0 = t94;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t94;
    if (t94 != 0) {
        t95 = (u32)sub_31F33C(r0, r5);
        t96 = *G<u32>(0x5fa9d8);
        t97 = *G<u32>(0x5fa9dc);
        t98 = *G<u32>(0x5fa9e0);
        r1 = t96 - t97;
        r0 = ((t96 - t97) << 3) - t98;
        r2 = t97;
        r3 = 0;
        r14 = 0;
        if ((s32)(((t96 - t97) << 3) - t98) < (s32)(r5 << 3)) {
            t99 = (u32)sub_30A60C(r6, 0, 0, r3);
            r0 = t99;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            r4 = 0;
            if ((s32)r5 > (s32)0) {
            L_15ab40:
                t100 = (u32)sub_304A7C(8);
                *G<u8>(r6 + r4) = t100;
                cnd_15ab40 = (s32)r5 > (s32)(r4 + 1);
                r0 = t100;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_15ab40) goto L_15ab40;
            }
            *G<u32>(fr + 0) = r6;
        }
    }
    t101 = *G<u32>(fr + 0);
    r0 = t101;
    if (t101 != 0) {
        if (r7 == 0) goto L_15abc0;
        t102 = (u32)sub_304A18((((r7 + 1) << 3) - (r7 + 1)) << 2);
        r0 = t102;
        r1 = t102;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t102 == 0) goto L_15abd4;
    L_15ab8c:
        *G<u32>(r11) = r1;
        *G<u8>((r1 + (((r7 << 3) - r7) << 2)) + 0x18) = 4;
        *G<u32>((r1 + (((r7 << 3) - r7) << 2)) + 0x10) = *G<u32>(fr + 4);
        t104 = *G<u32>(fr + 0);
        *G<u32>((r1 + (((r7 << 3) - r7) << 2)) + 0x14) = t104;
        *G<u32>(fr + 0) = 0;
        r0 = 0;
        r2 = 4;
        r1 = t104;
        r7 = r7 + 1;
        goto L_15a630;
    L_15abc0:
        t105 = (u32)sub_304A18(0x1c);
        r0 = t105;
        r1 = t105;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t105 != 0) goto L_15ab8c;
    L_15abd4:
        r5 = *G<u32>(r11);
        r4 = 0;
        if ((s32)r7 <= (s32)0) goto L_15a578;
    L_15abe4:
        t107 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x14);
        if (t107 != 0) { t108 = (u32)sub_30A60C(t107, 0, 0, r3); }
        cnd_15abe4 = (s32)(r4 + 1) < (s32)r7;
        r0 = ((t107 != 0) ? t108 : t107);
        r4 = r4 + 1;
        if (cnd_15abe4) goto L_15abe4;
        goto L_15a578;
    }
    r5 = *G<u32>(r11);
    r4 = 0;
    if ((s32)r7 <= (s32)0) goto L_15a578;
L_15ac18:
    t110 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x14);
    if (t110 != 0) { t111 = (u32)sub_30A60C(t110, 0, 0, r3); }
    cnd_15ac18 = (s32)(r4 + 1) < (s32)r7;
    r0 = ((t110 != 0) ? t111 : t110);
    r4 = r4 + 1;
    if (cnd_15ac18) goto L_15ac18;
    goto L_15a578;
L_15ac3c:
    t112 = *G<u32>(fr + 4);
    t113 = (u32)sub_30A4EC(t112 << 1);
    t114 = *G<u8>(0x540e17);
    r5 = t112;
    r4 = 0;
    r0 = t114;
    r9 = t112 << 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t113;
    if (t114 == 0) {
        t115 = *G<u8>(0x540e16);
        r8 = 0x540e16;
        r0 = t115;
        if (t115 != 0) {
            t116 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t117 = xr.r1;
            *G<u8>(r8) = 0;
            r0 = 0;
            r1 = t117;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    if (r6 != 0) {
        t118 = (u32)sub_31F33C(r6, r9);
        r1 = 0;
        r0 = t118;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = (((s32)r5 > (s32)0) ? 0x2aaaaaab : r8);
        if ((s32)r5 > (s32)0) {
        L_15aca8:
            t119 = (u32)sub_304A7C(0xd);
            t120 = (u64)(s64)(s32)r8 * (s64)(s32)t119;
            t121 = ((u32)((s32)(u32)(t120 >> 32) >> 5) - (u32)((s32)(u32)(t120 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t120 >> 32) >> 5) - (u32)((s32)(u32)(t120 >> 32) >> 0x1f)) << 2);
            t122 = (t119 + (t121 << 6)) | (((u32)((s32)(u32)(t120 >> 32) >> 5) - (u32)((s32)(u32)(t120 >> 32) >> 0x1f)) << 8);
            t123 = (((s32)t122 < (s32)0x1f00) ? ((((s32)t122 < (s32)0x1f00) ? (t122 + 0x8000) : t122) + 0x140) : (((s32)t122 < (s32)0x1f00) ? (t122 + 0x8000) : t122));
            t124 = (((s32)t122 >= (s32)0x1f00) ? ((((s32)t122 >= (s32)0x1f00) ? (t123 + 0xc000) : t123) + 0x140) : (((s32)t122 >= (s32)0x1f00) ? (t123 + 0xc000) : t123));
            *G<u8>(r6 + r4) = (u32)((s32)t124 >> 8);
            *G<u8>((r6 + r4) + 1) = t124;
            cnd_15aca8 = (s32)(r5 - 1) > (s32)0;
            r0 = t124;
            r1 = (u32)((s32)t124 >> 8);
            r2 = r6 + r4;
            r3 = 0;
            r14 = 0;
            r5 = r5 - 1;
            r4 = r4 + 2;
            if (cnd_15aca8) goto L_15aca8;
        }
        *G<u32>(fr + 0) = r6;
    }
    t125 = *G<u32>(fr + 0);
    r0 = t125;
    if (t125 != 0) {
        if (r7 == 0) goto L_15ad60;
        t126 = (u32)sub_304A18((((r7 + 1) << 3) - (r7 + 1)) << 2);
        r0 = t126;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t126 == 0) goto L_15ad74;
    L_15ad30:
        *G<u32>(r11) = r0;
        *G<u8>((r0 + (((r7 << 3) - r7) << 2)) + 0x18) = 8;
        *G<u32>((r0 + (((r7 << 3) - r7) << 2)) + 0x10) = r9;
        *G<u32>((r0 + (((r7 << 3) - r7) << 2)) + 0x14) = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = 0;
        r1 = r0 + (((r7 << 3) - r7) << 2);
        r2 = 8;
        r0 = 0;
        r7 = r7 + 1;
        goto L_15a630;
    L_15ad60:
        t128 = (u32)sub_304A18(0x1c);
        r0 = t128;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t128 != 0) goto L_15ad30;
    L_15ad74:
        r5 = *G<u32>(r11);
        r4 = 0;
        if ((s32)r7 <= (s32)0) goto L_15a578;
    L_15ad84:
        t130 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x14);
        if (t130 != 0) { t131 = (u32)sub_30A60C(t130, 0, 0, r3); }
        cnd_15ad84 = (s32)(r4 + 1) < (s32)r7;
        r0 = ((t130 != 0) ? t131 : t130);
        r4 = r4 + 1;
        if (cnd_15ad84) goto L_15ad84;
        goto L_15a578;
    }
    r5 = *G<u32>(r11);
    r4 = 0;
    if ((s32)r7 <= (s32)0) goto L_15a578;
L_15adb8:
    t133 = *G<u32>((r5 + (((r4 << 3) - r4) << 2)) + 0x14);
    if (t133 != 0) { t134 = (u32)sub_30A60C(t133, 0, 0, r3); }
    cnd_15adb8 = (s32)(r4 + 1) < (s32)r7;
    r0 = ((t133 != 0) ? t134 : t133);
    r4 = r4 + 1;
    if (cnd_15adb8) goto L_15adb8;
    goto L_15a578;
}

// 0x15ae18: machine-generated draft
// not decompiled yet: sub_3058DC, sub_307F4C, sub_308030, sub_308F88, sub_3091B4, sub_309358, sub_320C24
GFUNC(0x15ae18, u32, sub_15AE18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_15ae30{};
    r4 = r1;
    f16 = 4.71238899230957f;
    if (r0 == 3) goto L_15ae9c;
    cnd_15ae30 = r0 != 4;
    r0 = ((r0 != 4) ? 0 : r0);
    if (!(cnd_15ae30)) {
        t1 = (u32)sub_320C24(0x44, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_3058DC(r0, 4, r4);
            *G<u32>(t3) = 0x4cb960;
            t4 = (u32)sub_308030(t3 + 0x2c);
            t5 = (u32)sub_309358(4);
            t6 = (u32)sub_307F4C(t4, t5);
            t8 = (u32)sub_3091B4(t4, 0, 0, 0, f16);
            t9 = (u32)sub_308F88(t4);
            t10 = xr.r1;
            r2 = 0;
            r1 = t10;
            r0 = t4 - 0x2c;
            r3 = 0;
            r14 = 0;
            r4 = t4 - 0x2c;
        }
    }
L_15ae94:
    return r0;
L_15ae9c:
    t11 = (u32)sub_320C24(0x44, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_15ae94;
    t13 = (u32)sub_3058DC(r0, 3, r4);
    *G<u32>(t13) = 0x4cb940;
    t14 = (u32)sub_308030(t13 + 0x2c);
    t15 = (u32)sub_309358(3);
    t16 = (u32)sub_307F4C(t14, t15);
    t18 = (u32)sub_3091B4(t14, 0, 0, 0, f16);
    t19 = (u32)sub_308F88(t14);
    return t14 - 0x2c;
}

// 0x15af10: machine-generated draft
// not decompiled yet: sub_3049F8, sub_3058DC, sub_307DD0, sub_308F88, sub_309284, sub_309330, sub_309340, sub_309358, sub_31B9F4, sub_320C24
GFUNC(0x15af10, u32, sub_15AF10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15af10{};
    const Frame fr(64);   // 64 bytes of locals
    cnd_15af10 = r0 != 0x16;
    r4 = r1;
    r0 = ((r0 != 0x16) ? 0 : r0);
    if (!(cnd_15af10)) {
        t1 = (u32)sub_320C24(0x2c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_3058DC(r0, 0x16, r4);
            *G<u32>(t3) = 0x4cb980;
            t4 = (u32)sub_309358(0x16);
            t5 = (u32)sub_309340(fr + 0, t4);
            t6 = (u32)sub_309330(fr + 0);
            *G<float>(fr + 0x18) = 50.0f;
            *G<float>(fr + 0x1c) = 0.0f;
            *G<float>(fr + 0x20) = 0.0f;
            t7 = (u32)sub_31B9F4(t6, fr + 0x18, fr + 0x24);
            t8 = (u32)sub_307DD0(fr + 0, fr + 0x24);
            t9 = (u32)sub_308F88(fr + 0);
            t11 = (u32)sub_3049F8(0x16, 0);
            t12 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t13 = xr.r1;
            r2 = 0;
            r1 = t13;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            r5 = fr + 0x24;
        }
    }
    return r0;
}

// 0x15afd4: machine-generated draft
// not decompiled yet: sub_30495C, sub_3058DC, sub_307DD0, sub_308C28, sub_308CEC, sub_308F88, sub_309284, sub_309340, sub_309358, sub_320C24
GFUNC(0x15afd4, u32, sub_15AFD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 ix_15afd4{}, t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    ix_15afd4 = r0 - 5;
    r0 = r0 - 5;
    r4 = r1;
    switch (ix_15afd4) {
        case 0: goto L_15b008;
        case 1: goto L_15b0a4;
        case 2: goto L_15b0e4;
        case 3: goto L_15b124;
        case 4: goto L_15b164;
        case 5: goto L_15b1a4;
    }
    goto L_15b1ec;
L_15b008:
    t1 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_15b1e4;
    t3 = (u32)sub_3058DC(r0, 5, r4);
    *G<u32>(t3) = 0x4cba40;
    t4 = (u32)sub_30495C();
    t5 = xr.r1;
    r2 = 0;
    r1 = t5;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    if (t4 != 0) goto L_15b1e0;
L_15b044:
    t6 = (u32)sub_309358(1);
    t7 = (u32)sub_309340(fr + 0, t6);
    t8 = (u32)sub_308C28(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t10 = (u32)sub_308CEC(fr + 0, 0);
    t11 = (u32)sub_307DD0(fr + 0, fr + 0x18);
    t12 = (u32)sub_308F88(fr + 0);
    t14 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15b1e0;
L_15b0a4:
    t16 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_15b1e4;
    t18 = (u32)sub_3058DC(r0, 6, r4);
    *G<u32>(t18) = 0x4cba60;
    t19 = (u32)sub_30495C();
    t20 = xr.r1;
    r2 = 0;
    r1 = t20;
    r0 = t19;
    r3 = 0;
    r14 = 0;
    r4 = t18;
    if (t19 != 0) goto L_15b1e0;
    goto L_15b044;
L_15b0e4:
    t21 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_15b1e4;
    t23 = (u32)sub_3058DC(r0, 7, r4);
    *G<u32>(t23) = 0x4cba80;
    t24 = (u32)sub_30495C();
    t25 = xr.r1;
    r2 = 0;
    r1 = t25;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    r4 = t23;
    if (t24 != 0) goto L_15b1e0;
    goto L_15b044;
L_15b124:
    t26 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 0) goto L_15b1e4;
    t28 = (u32)sub_3058DC(r0, 8, r4);
    *G<u32>(t28) = 0x4cbaa0;
    t29 = (u32)sub_30495C();
    t30 = xr.r1;
    r2 = 0;
    r1 = t30;
    r0 = t29;
    r3 = 0;
    r14 = 0;
    r4 = t28;
    if (t29 != 0) goto L_15b1e0;
    goto L_15b044;
L_15b164:
    t31 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_15b1e4;
    t33 = (u32)sub_3058DC(r0, 9, r4);
    *G<u32>(t33) = 0x4cbac0;
    t34 = (u32)sub_30495C();
    t35 = xr.r1;
    r2 = 0;
    r1 = t35;
    r0 = t34;
    r3 = 0;
    r14 = 0;
    r4 = t33;
    if (t34 != 0) goto L_15b1e0;
    goto L_15b044;
L_15b1a4:
    t36 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t37 = xr.r1;
    r0 = t36;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_15b1e4;
    t38 = (u32)sub_3058DC(r0, 0xa, r4);
    *G<u32>(t38) = 0x4cbae0;
    t39 = (u32)sub_30495C();
    t40 = xr.r1;
    r2 = 0;
    r1 = t40;
    r0 = t39;
    r3 = 0;
    r14 = 0;
    r4 = t38;
    if (t39 == 0) goto L_15b044;
L_15b1e0:
    r0 = r4;
L_15b1e4:
    return r0;
L_15b1ec:
    return 0;
}

// 0x15b210: machine-generated draft
// not decompiled yet: sub_21B3D4, sub_304794, sub_3048B0, sub_3048C0, sub_320C24, sub_3EAA4C
GFUNC(0x15b210, u32, sub_15B210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t14{}, t2{}, t4{}, t6{}, t7{}, t9{};
    float t12{};
    t1 = (u32)sub_320C24(8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x4c7fec;
        *G<u8>(r0 + 4) = 0;
        t4 = (u32)sub_3048C0(*G<u32>(0x530640) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_3048B0(0, 0x50b5a9df, 0x21412800);
        t7 = (u32)sub_320C24(0x1546c, 0, 0, 0);
        if (t7 != 0) { t9 = (u32)sub_3EAA4C(t7); }
        t11 = (u32)sub_304794(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = subf_21B3C4();
        t13 = (u32)sub_21B3D4(0, 0, 0, 0, t12 * 11.0f);
        t14 = xr.r1;
        r2 = 0;
        r1 = t14;
        r4 = r0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x15b2c4: machine-generated draft
// not decompiled yet: sub_304378, sub_304448, sub_30454C, sub_3045C8, sub_304628, sub_304688, sub_304730, sub_304794, sub_305C8C, sub_307B84, sub_307C6C, sub_307DD8, sub_320C24
GFUNC(0x15b2c4, u32, sub_15B2C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t14{}, t16{}, t19{}, t2{}, t22{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t5{}, t7{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_320C24(0xa8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x4c7a88;
        *G<u8>(r0 + 4) = 1;
        t3 = (u32)sub_307B84(r0 + 8, 0, 1);
        *G<u32>(t3 + 0x9c) = 0;
        t5 = (u32)sub_307C6C(0, 0x1d37838b);
        t7 = (u32)sub_307C6C(0, 0x2713402f);
        t9 = (u32)sub_307C6C(0, 0x56860091);
        *G<float>(fr + 0xc) = 0.0f;
        *G<float>(fr + 0x10) = 1000.0f;
        *G<float>(fr + 0x14) = 0.0f;
        *G<u32>(fr + 0) = 2;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t11 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xc7bcac00, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(t3 + 0x9c) = t11;
        t14 = vcallx(t11, 3, 1, *G<u32>(*G<u32>(t11) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        t16 = (u32)sub_307DD8(*G<u32>(t3 + 0x9c), fr + 0xc);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t19 = (u32)sub_304688(*G<u32>(0x540a10), 0xa, 0xb16d0800, 0x5b1d54, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t22 = (u32)sub_304628(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_3045C8(*G<u32>(0x540d30) + 0x34, 0, 4, 0, 0.0f, 0.0f);
        t26 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
        t28 = (u32)sub_304794(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = (u32)sub_30454C(0x14);
        t30 = (u32)sub_304448(t3);
        *G<float>(fr + 0x20) = 0.0f;
        *G<float>(fr + 0x18) = 168.0f;
        *G<float>(fr + 0x1c) = 35.0f;
        *G<float>(fr + 8) = 1000.0f;
        *G<float>(fr + 0) = 168.0f;
        *G<float>(fr + 4) = 35.0f;
        t31 = (u32)sub_304378(t3, fr + 0, fr + 0x18, 0x5b8c20);
        t32 = xr.r1;
        r2 = 0;
        r1 = t32;
        r0 = t3 - 8;
        r3 = 0;
        r14 = 0;
        r5 = 0x540d30;
        r6 = 0;
        r4 = t3 - 8;
        f16 = 0.0f;
        f17 = 1000.0f;
    }
    return r0;
}

// 0x15b488: machine-generated draft
// not decompiled yet: sub_18EF6C, sub_320C24
GFUNC(0x15b488, u32, sub_15B488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_18EF6C(r0, 0, 0, r3);
    }
    return r0;
}

// 0x15b4a8: machine-generated draft
// not decompiled yet: sub_30424C, sub_304304, sub_304348, sub_305B7C, sub_307DD8, sub_3080CC, sub_3082D0, sub_308494, sub_308D84, sub_308EA4, sub_3154A4, sub_320C24
GFUNC(0x15b4a8, u32, sub_15B4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t43{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t54{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t66{}, t68{}, t69{}, t7{}, t8{}, t9{};
    float t25{}, t49{}, t70{};
    bool cnd_15b4e4{};
    const Frame fr(64);   // 64 bytes of locals
    r5 = r1;
    r7 = 0x5408b0;
    r4 = r2;
    f16 = 20000.0f;
    f17 = -5.0f;
    r8 = 0;
    if (r0 != 0x11) {
        if (r0 == 0x12) goto L_15b654;
        if (r0 == 0x13) goto L_15b718;
        cnd_15b4e4 = r0 != 0x14;
        r0 = ((r0 != 0x14) ? 0 : r0);
        if (cnd_15b4e4) goto L_15b788;
        t1 = (u32)sub_320C24(0x1c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 == 0) goto L_15b788;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        t3 = (u32)sub_304348(r0, 0x14, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(t3) = 0x4ca9b4;
        t5 = (u32)sub_308494(1);
        t6 = xr.r1;
        r6 = r4;
        r3 = 0;
        r2 = 0;
        r1 = t6;
        r0 = t5;
        r14 = 0;
        r4 = t3;
        if (t5 >= 2) goto L_15b61c;
        t7 = (u32)sub_308EA4(0x13, 3);
        t8 = xr.r1;
        r1 = t8;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) goto L_15b61c;
        goto L_15b794;
    }
    t9 = (u32)sub_320C24(0x24, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_15b788;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = r8;
    t11 = (u32)sub_304304(r0, 0x11, r4, 9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<u32>(t11) = 0x4ca954;
    t13 = (u32)sub_305B7C(0x117, 1);
    r6 = r4;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t13;
    r14 = 0;
    r4 = t11;
    if (t13 == 0) {
        t14 = (u32)sub_308EA4(0x13, 0);
        t15 = xr.r1;
        r1 = t15;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) {
            t16 = (u32)sub_308D84(0x11, 0, 0, 0, f0);
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = f16;
            *G<float>(fr + 8) = f16;
            t18 = (u32)sub_3154A4(fr + 0, *G<u32>(r6 + 0x10) + 0x14, fr + 0xc);
            t19 = (u32)sub_30424C(r5, fr + 0xc);
            t21 = (u32)sub_3082D0(*G<u32>(r7), r5);
            t23 = (u32)sub_3080CC(*G<u32>(r7), r5);
            t24 = xr.r1;
            t25 = xr.s1;
            r0 = t23;
            r1 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t25;
            goto L_15b7ec;
        }
    }
L_15b61c:
    t26 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t26 + 0x14);
    *G<u32>(fr + 4) = *G<u32>(t26 + 0x18);
    *G<u32>(fr + 8) = *G<u32>(t26 + 0x1c);
    *G<float>(fr + 4) = f17;
    t30 = (u32)sub_307DD8(r6, fr + 0);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15b7ec;
L_15b654:
    t32 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t33 = xr.r1;
    r0 = t32;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 == 0) goto L_15b788;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t34 = (u32)sub_304348(r0, 0x12, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t34) = 0x4ca974;
    t36 = (u32)sub_308EA4(0x15, 0);
    t37 = xr.r1;
    r6 = r4;
    r3 = 0;
    r2 = 0;
    r1 = t37;
    r0 = t36;
    r14 = 0;
    r4 = t34;
    if (t36 != 0) goto L_15b61c;
    t38 = (u32)sub_308EA4(0x13, 2);
    t39 = xr.r1;
    r1 = t39;
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 != 0) goto L_15b61c;
    t40 = (u32)sub_308D84(0x12, 0, 0, 0, f0);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f16;
    t42 = (u32)sub_3154A4(fr + 0, *G<u32>(r6 + 0x10) + 0x14, fr + 0xc);
    t43 = (u32)sub_30424C(r5, fr + 0xc);
    t45 = (u32)sub_3082D0(*G<u32>(r7), r5);
    t47 = (u32)sub_3080CC(*G<u32>(r7), r5);
    t48 = xr.r1;
    t49 = xr.s1;
    r0 = t47;
    r1 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t49;
    goto L_15b7ec;
L_15b718:
    t50 = (u32)sub_320C24(0x24, 0, 0, r3);
    t51 = xr.r1;
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t50 != 0) {
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r8;
        t52 = (u32)sub_304304(r0, 0x13, r4, 0xa, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        *G<u32>(t52) = 0x4ca994;
        t54 = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t54 + 0x14);
        *G<u32>(fr + 0x14) = *G<u32>(t54 + 0x18);
        *G<u32>(fr + 0x18) = *G<u32>(t54 + 0x1c);
        *G<float>(fr + 0x14) = f17;
        t58 = (u32)sub_307DD8(r4, fr + 0x10);
        t59 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t59;
        r0 = t52;
        r14 = 0;
        r5 = t52;
    }
L_15b788:
    return r0;
L_15b794:
    t60 = (u32)sub_308D84(0x14, 0, 0, 0, f0);
    t61 = (u32)sub_308D84(0x15, 0, 0, 0, 0.0f);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f16;
    t63 = (u32)sub_3154A4(fr + 0, *G<u32>(r6 + 0x10) + 0x14, fr + 0xc);
    t64 = (u32)sub_30424C(r5, fr + 0xc);
    t66 = (u32)sub_3082D0(*G<u32>(r7), r5);
    t68 = (u32)sub_3080CC(*G<u32>(r7), r5);
    t69 = xr.r1;
    t70 = xr.s1;
    r0 = t68;
    r1 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t70;
L_15b7ec:
    return r4;
}

// 0x15b81c: machine-generated draft
// not decompiled yet: sub_30A664
GFUNC(0x15b81c, u32, sub_15B81C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t2 = (u32)sub_30A664(0, 0, 0, r3);
    *G<u32>(0x59ea10) = r0;
    *G<u32>(0x59ea14) = r1;
    t3 = *G<u32>(r2);
    *G<float>(0x600c08) = (float)mkd(t3, *G<u32>(r2 + 4));
    t5 = *G<u32>(r2 + 8);
    *G<float>(0x600c0c) = (float)mkd(t5, *G<u32>(r2 + 0xc));
    t7 = *G<u32>(r3);
    *G<float>(0x600c78) = (float)mkd(t7, *G<u32>(r3 + 4));
    t9 = *G<u32>(r3 + 8);
    *G<float>(0x600c7c) = (float)mkd(t9, *G<u32>(r3 + 0xc));
    t11 = *G<u32>(t1);
    *G<float>(0x600ce8) = (float)mkd(t11, *G<u32>(t1 + 4));
    t13 = *G<u32>(t1 + 8);
    *G<float>(0x600cec) = (float)mkd(t13, *G<u32>(t1 + 0xc));
    return 0x59ea10;
}

// 0x15b8a0: machine-generated draft
// not decompiled yet: sub_16187C, sub_30A4EC, sub_30A60C, sub_30A664, sub_3216CC, sub_322234
GFUNC(0x15b8a0, u32, sub_15B8A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t135{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t77{}, t79{}, t8{}, t80{}, t82{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{};
    u64 t17{}, t48{}, t76{}, t81{}, t91{}, t99{};
    bool cnd_15b8e4{}, cnd_15b924{}, cnd_15b9d8{}, cnd_15ba18{}, cnd_15ba2c{}, cnd_15ba88{}, cnd_15bc00{}, cnd_15bc44{}, cnd_15bc60{}, cnd_15be2c{}, cnd_15be70{}, cnd_15be84{}, cnd_15becc{}, cnd_15bf28{}, cnd_15bf78{}, cnd_15bfb0{}, cnd_15bfc0{}, cnd_15c010{}, cnd_15c110{}, cnd_15c280{}, cnd_15c298{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 88) = r0;
    *G<u32>(fr + 92) = r1;
    *G<u32>(fr + 96) = r2;
    t1 = *G<u32>(0x59e9fc);
    r4 = r1;
    r7 = r2;
    r8 = 1;
    r10 = 0;
    r5 = 0x59e9fc;
    r9 = 0x600384;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_30A664(0, 0, 0, r3);
        *G<u32>(r9) = 0x11d;
        r6 = 1;
        r0 = 0x11d;
        r1 = r9;
        r2 = 0x80;
        r3 = 0;
        r14 = 0;
    L_15b8e4:
        *G<u32>(r1 + 4) = r6;
        if ((s32)(r6 << 1) >= (s32)0x100) { t3 = *G<u32>(r9); }
        t4 = (((s32)(r6 << 1) >= (s32)0x100) ? ((r6 << 1) ^ (((s32)(r6 << 1) >= (s32)0x100) ? t3 : r3)) : (r6 << 1));
        *G<u32>(r1 + 8) = t4;
        if ((s32)(t4 << 1) >= (s32)0x100) { t5 = *G<u32>(r9); }
        t6 = (((s32)(t4 << 1) >= (s32)0x100) ? ((t4 << 1) ^ (((s32)(t4 << 1) >= (s32)0x100) ? t5 : t4)) : (t4 << 1));
        cnd_15b8e4 = r2 != 1;
        r0 = (((s32)(t4 << 1) >= (s32)0x100) ? t5 : t4);
        r3 = (((s32)(r6 << 1) >= (s32)0x100) ? t3 : r3);
        r1 = r1 + 8;
        r2 = r2 - 1;
        r6 = t6;
        if (cnd_15b8e4) goto L_15b8e4;
        t7 = *G<u32>(r9 + 4);
        *G<u32>((r9 + (t7 << 2)) + 0x404) = r10;
        r1 = r9 + (t7 << 2);
        r0 = 1;
    L_15b924:
        t8 = *G<u32>((r9 + (r0 << 2)) + 4);
        *G<u32>((r9 + (t8 << 2)) + 0x404) = r0;
        t9 = *G<u32>((r9 + (r0 << 2)) + 8);
        *G<u32>((r9 + (t9 << 2)) + 0x404) = r0 + 1;
        cnd_15b924 = (s32)(r0 + 2) < (s32)0xff;
        r2 = r9 + (r0 << 2);
        r1 = r9 + (t9 << 2);
        r12 = r9 + (t8 << 2);
        r3 = r0 + 1;
        r0 = r0 + 2;
        if (cnd_15b924) goto L_15b924;
        *G<u32>(r5) = 1;
        r0 = 1;
    }
    *G<u32>(fr + 0x3c) = (r7 + 0x1f) & 0xffffffe0;
    t10 = *G<u32>(fr + 0x58);
    t11 = (u32)sub_30A4EC(((r7 + 0x1f) & 0xffffffe0) << 2);
    r0 = t11;
    r5 = t10;
    r1 = 0;
    r2 = 0;
    r3 = t11;
    r14 = 0;
    if (t11 == 0) goto L_15c0d4;
    r12 = 0;
    if ((s32)r7 <= (s32)0) goto L_15ba54;
L_15b98c:
    t12 = *G<u32>((0x600384 + (r12 << 2)) + 4);
    r0 = 0x600384 + (r12 << 2);
    r1 = t12;
    if (t12 == 0) goto L_15ba68;
    if (r1 == 1) goto L_15ba78;
    r0 = *G<u32>(r5);
    r2 = 1;
    if ((s32)r4 > (s32)1) {
        r6 = 0x600384;
        r10 = 0x80808081;
        r14 = 0x600384 + (r1 << 2);
    L_15b9c4:
        t14 = (((r1 != 0) && (r0 != 0)) ? (r1 == 1) : ((r1 == 0) || (r0 == 0)));
        r9 = r1;
        r0 = (((r1 == 0) || (r0 == 0)) ? 0 : r0);
        if (t14 == 0) {
            cnd_15b9d8 = r0 == 1;
            r0 = ((r0 == 1) ? r9 : r0);
            if (!(cnd_15b9d8)) {
                t15 = *G<u32>(r14 + 0x404);
                t16 = *G<u32>((r6 + (r0 << 2)) + 0x404);
                t17 = (((u64)(t16 + t15) << 32) | 0) + (u64)((s64)(s32)r10 * (s32)(t16 + t15));
                t18 = ((u32)((s32)(u32)(t17 >> 32) >> 7) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t17 >> 32) >> 7) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) << 8);
                r0 = *G<u32>((r6 + (((t16 + t15) + t18) << 2)) + 4);
                r11 = (u32)(t17 >> 32);
                r9 = t18;
            }
        }
        t20 = *G<u32>(r5 + (r2 << 2));
        cnd_15ba18 = (s32)r4 > (s32)(r2 + 1);
        r9 = t20;
        r2 = r2 + 1;
        r0 = r0 ^ t20;
        if (cnd_15ba18) goto L_15b9c4;
    }
L_15ba2c:
    *G<u32>((r3 + ((r7 - r12) << 2)) - 4) = r0;
    cnd_15ba2c = (s32)r7 > (s32)(r12 + 1);
    r1 = r3 + ((r7 - r12) << 2);
    r8 = ((r0 != 0) ? 0 : r8);
    r12 = r12 + 1;
    if (cnd_15ba2c) goto L_15b98c;
    if (r8 == 0) goto L_15baa0;
L_15ba54:
    t21 = (u32)sub_30A60C(r3, 0, 0, r3);
    return 1;
L_15ba68:
    t22 = *G<u32>(r5 + (0xfffffffc + (r4 << 2)));
    r1 = 0xfffffffc;
    r0 = t22;
    goto L_15ba2c;
L_15ba78:
    r0 = 0;
    r1 = 0;
    if ((s32)r4 <= (s32)0) goto L_15ba2c;
L_15ba88:
    t23 = *G<u32>(r5 + (r1 << 2));
    cnd_15ba88 = (s32)r4 > (s32)(r1 + 1);
    r2 = t23;
    r1 = r1 + 1;
    r0 = r0 ^ t23;
    if (cnd_15ba88) goto L_15ba88;
    goto L_15ba2c;
L_15baa0:
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x24) = r3;
    *G<u32>(fr + 0x28) = r7;
    r0 = fr + 0x24;
    r1 = r3;
    if (r7 == 0) goto L_15bc70;
    if ((s32)r7 > (s32)1) {
        t25 = *G<u32>(r1);
        r0 = ((t25 == 0) ? 1 : t25);
        if (t25 == 0) goto L_15bc84;
    }
    r0 = r1;
    r2 = r7 << 2;
L_15badc:
    t26 = (u32)sub_3216CC(r0, r1, r2, r3);
    t27 = xr.r1;
    r0 = *G<u32>(fr + 0x24);
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15bae4:
    t29 = *G<u32>(r0);
    r0 = t29;
    if (t29 == 0) goto L_15c2ec;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    r0 = 0;
    r9 = 1;
    if ((s32)r7 < (s32)0) goto L_15bccc;
    t30 = (u32)sub_30A4EC(((r7 + 0x20) & 0xffffffe0) << 2);
    r0 = t30;
    r8 = (r7 + 0x20) & 0xffffffe0;
    r6 = r7 + 1;
    r10 = ((r7 + 0x20) & 0xffffffe0) << 2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t30;
    if (t30 == 0) goto L_15bccc;
    t31 = (u32)sub_322234(r0, r10);
    *G<u32>(fr + 0x1c) = r6;
    *G<u32>(fr + 0x20) = r8;
    t33 = *G<u32>(fr + 0x18);
    if (t33 != 0) { t34 = (u32)sub_30A60C(t33, 0, 0, 0); }
    *G<u32>(fr + 0x18) = r5;
    *G<u32>(r5) = r9;
    t35 = (u32)sub_16187C(fr + 0x18, fr + 0x24, r7, 0);
    r1 = 0;
    r0 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t35;
    if (t35 == 0) goto L_15bcf8;
    t36 = *G<u32>(r9 + 4);
    t37 = (u32)sub_30A664(0, 0, 0, r3);
    r0 = t37;
    r6 = t36 - 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t36 - 1) == 1) goto L_15bd3c;
    t38 = (u32)sub_30A4EC(r6 << 2);
    *G<u32>(fr + 8) = t38;
    r0 = t38;
    r5 = r6 << 2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 == 0) goto L_15c168;
    t39 = (u32)sub_322234(r0, r5);
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x80808081;
    r7 = 0x600384;
    r8 = 0;
L_15bbb8:
    if ((s32)r8 >= (s32)r6) goto L_15c154;
    if (r1 == 0) goto L_15c0e0;
    if (r1 == 1) goto L_15c0f8;
    t41 = *G<u32>(r9);
    t42 = *G<u32>(r9 + 4);
    t43 = *G<u32>(t41);
    if ((s32)t42 > (s32)1) { *G<u32>(fr + 0x44) = (((s32)t42 > (s32)1) ? (r7 + (r1 << 2)) : r5); }
    r3 = t41;
    r12 = t42;
    r2 = 1;
    r0 = t43;
    r5 = (((s32)t42 > (s32)1) ? (r7 + (r1 << 2)) : r5);
    if ((s32)t42 > (s32)1) {
    L_15bbec:
        t44 = (((r1 != 0) && (r0 != 0)) ? (r1 == 1) : ((r1 == 0) || (r0 == 0)));
        r5 = r1;
        r0 = (((r1 == 0) || (r0 == 0)) ? 0 : r0);
        if (t44 == 0) {
            cnd_15bc00 = r0 == 1;
            r0 = ((r0 == 1) ? r1 : r0);
            if (!(cnd_15bc00)) {
                t45 = *G<u32>(fr + 0x44);
                t46 = *G<u32>((r7 + (r0 << 2)) + 0x404);
                t47 = *G<u32>(t45 + 0x404);
                t48 = (((u64)(t46 + t47) << 32) | 0) + (u64)((s64)(s32)r10 * (s32)(t46 + t47));
                t49 = ((u32)((s32)(u32)(t48 >> 32) >> 7) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t48 >> 32) >> 7) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f)) << 8);
                t50 = *G<u32>((r7 + (((t46 + t47) + t49) << 2)) + 4);
                r5 = t49;
                r0 = t50;
                r11 = (u32)t48;
                r14 = (u32)(t48 >> 32);
            }
        }
        t51 = *G<u32>(r3 + (r2 << 2));
        cnd_15bc44 = (s32)r12 > (s32)(r2 + 1);
        r5 = t51;
        r2 = r2 + 1;
        r0 = r0 ^ t51;
        if (cnd_15bc44) goto L_15bbec;
    }
L_15bc58:
    if (r0 == 0) goto L_15c128;
L_15bc60:
    cnd_15bc60 = (s32)(r1 + 1) < (s32)0x100;
    r1 = r1 + 1;
    if (cnd_15bc60) goto L_15bbb8;
    goto L_15c154;
L_15bc70:
    t52 = (u32)sub_30A60C(r3, 0, 0, r3);
    return 0;
L_15bc84:
    if ((s32)r0 < (s32)r7) {
        t53 = *G<u32>(r1 + (r0 << 2));
        r2 = t53;
        r0 = ((t53 == 0) ? (r0 + 1) : r0);
        if (t53 == 0) goto L_15bc84;
    }
    if (r0 == r7) {
        t54 = *G<u32>(0x600b88);
        *G<u32>(fr + 0x24) = t54;
        r0 = t54;
        goto L_15bae4;
    }
    *G<u32>(fr + 0x28) = r7 - r0;
    r2 = (r7 - r0) << 2;
    r1 = r3 + (r0 << 2);
    r0 = r3;
    goto L_15badc;
L_15bccc:
    t55 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x28) = 0;
    r0 = t55;
    r4 = 0;
    if (t55 == 0) goto L_15c0d4;
L_15bce4:
    t56 = (u32)sub_30A60C(r0, 0, 0, r3);
    *G<u32>(fr + 0x24) = r4;
    r0 = t56;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15c0d4;
L_15bcf8:
    t57 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x28) = 0;
    r0 = t57;
    r4 = 0;
    if (t57 != 0) {
        t58 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x24) = r4;
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t59 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r4;
    *G<u32>(fr + 0x1c) = r4;
    r0 = t59;
    if (t59 == 0) goto L_15c0d4;
    t60 = (u32)sub_30A60C(r0, 0, 0, r3);
    *G<u32>(fr + 0x18) = r4;
    r0 = t60;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15c0d4;
L_15bd3c:
    t61 = (u32)sub_30A4EC(4);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 == 0) goto L_15c168;
    t62 = *G<u32>(r9);
    t63 = *G<u32>(r9 + 4);
    t64 = *G<u32>(t62 + (0xfffffffc + ((t63 - 1) << 2)));
    *G<u32>(r0) = t64;
    r1 = t64;
    r3 = t63 - 1;
    r2 = 0xfffffffc + ((t63 - 1) << 2);
    r7 = 1;
L_15bd6c:
    r8 = r0;
    if (r0 == 0) goto L_15c168;
    t65 = *G<u32>(r9);
    *G<u32>(r9 + 8) = 0;
    *G<u32>(r9 + 4) = 0;
    r1 = t65;
    r0 = 0;
    if (t65 != 0) {
        t66 = (u32)sub_30A60C(r1, 0, 0, r3);
        *G<u32>(r9) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t67 = (u32)sub_30A4EC(r7 << 2);
    *G<u32>(fr + 0) = t67;
    t68 = (u32)sub_30A664(0, 0, 0, 0);
    t69 = *G<u32>(fr + 0);
    r6 = 0;
    r0 = t69;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t69 == 0) goto L_15c1f4;
    if ((s32)r7 <= (s32)0) goto L_15c024;
L_15bdc8:
    t70 = *G<u32>(r8 + (r6 << 2));
    r0 = t70;
    r1 = 1;
    if (t70 == 0) goto L_15c1d8;
    t72 = *G<u32>((0x600384 + ((0xff - *G<u32>((0x600384 + (r0 << 2)) + 0x404)) << 2)) + 4);
    r2 = 0x600384;
    r0 = t72;
    if ((t72 + 1) == 0) goto L_15c1ec;
    r3 = 0;
    if ((s32)r7 > (s32)0) {
        r11 = 0x80808081;
        r12 = r2;
        r14 = r2 + (r0 << 2);
    L_15be10:
        if (r6 != r3) {
            t73 = *G<u32>(r8 + (r3 << 2));
            r2 = (((t73 == 0) || (r0 == 0)) ? 0 : t73);
            r5 = ((t73 != 0) ? r0 : r5);
            if (!((t73 == 0) || (r0 == 0))) {
                cnd_15be2c = (r2 == 1) || (r0 == 1);
                r2 = ((r2 == 1) ? r5 : r2);
                if (!(cnd_15be2c)) {
                    t74 = *G<u32>(r14 + 0x404);
                    t75 = *G<u32>((r12 + (r2 << 2)) + 0x404);
                    t76 = (((u64)(t75 + t74) << 32) | 0) + (u64)((s64)(s32)r11 * (s32)(t75 + t74));
                    t77 = ((u32)((s32)(u32)(t76 >> 32) >> 7) - (u32)((s32)(u32)(t76 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t76 >> 32) >> 7) - (u32)((s32)(u32)(t76 >> 32) >> 0x1f)) << 8);
                    r2 = *G<u32>((r12 + (((t75 + t74) + t77) << 2)) + 4);
                    r10 = (u32)(t76 >> 32);
                    r5 = t77;
                }
            }
            cnd_15be70 = (r1 == 0) || ((r2 ^ 1) == 0);
            r1 = (((r1 == 0) || ((r2 ^ 1) == 0)) ? 0 : r1);
            r2 = r2 ^ 1;
            if (!(cnd_15be70)) {
                cnd_15be84 = (r1 == 1) || (r2 == 1);
                r1 = ((r1 == 1) ? r2 : r1);
                if (!(cnd_15be84)) {
                    t79 = *G<u32>((r12 + (r1 << 2)) + 0x404);
                    t80 = *G<u32>((r12 + (r2 << 2)) + 0x404);
                    t81 = (((u64)(t79 + t80) << 32) | 0) + (u64)((s64)(s32)r11 * (s32)(t79 + t80));
                    t82 = ((u32)((s32)(u32)(t81 >> 32) >> 7) - (u32)((s32)(u32)(t81 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t81 >> 32) >> 7) - (u32)((s32)(u32)(t81 >> 32) >> 0x1f)) << 8);
                    r1 = *G<u32>((r12 + (((t79 + t80) + t82) << 2)) + 4);
                    r2 = t82;
                    r5 = (u32)(t81 >> 32);
                }
            }
        }
        cnd_15becc = (s32)r7 > (s32)(r3 + 1);
        r3 = r3 + 1;
        if (cnd_15becc) goto L_15be10;
        if (r1 == 0) goto L_15c1ec;
    }
    if (r0 == 0) goto L_15c250;
    if (r0 == 1) goto L_15c268;
    t84 = *G<u32>(r9 + 0xc);
    t85 = *G<u32>(r9 + 0x10);
    t86 = *G<u32>(t84);
    r3 = t84;
    r2 = 1;
    r12 = t85;
    r14 = t86;
    if ((s32)t85 > (s32)1) {
        *G<u32>(fr + 0x50) = 0x600384 + (r0 << 2);
        r5 = 0x600384 + (r0 << 2);
    L_15bf14:
        t87 = (((r0 != 0) && (r14 != 0)) ? (r0 == 1) : ((r0 == 0) || (r14 == 0)));
        r5 = r0;
        r14 = (((r0 == 0) || (r14 == 0)) ? 0 : r14);
        if (t87 == 0) {
            cnd_15bf28 = r14 == 1;
            r14 = ((r14 == 1) ? r5 : r14);
            if (!(cnd_15bf28)) {
                t89 = *G<u32>(*G<u32>(fr + 0x50) + 0x404);
                t90 = *G<u32>((0x600384 + (r14 << 2)) + 0x404);
                t91 = (((u64)(t89 + t90) << 32) | 0) + (u64)((s64)(s32)0x80808081 * (s32)(t89 + t90));
                t92 = ((u32)((s32)(u32)(t91 >> 32) >> 7) - (u32)((s32)(u32)(t91 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t91 >> 32) >> 7) - (u32)((s32)(u32)(t91 >> 32) >> 0x1f)) << 8);
                t93 = *G<u32>((0x600384 + (((t89 + t90) + t92) << 2)) + 4);
                r5 = 0x600384 + (((t89 + t90) + t92) << 2);
                r11 = (u32)((s32)(u32)(t91 >> 32) >> 7);
                r10 = (t89 + t90) + t92;
                r14 = t93;
            }
        }
        t94 = *G<u32>(r3 + (r2 << 2));
        cnd_15bf78 = (s32)r12 > (s32)(r2 + 1);
        r5 = t94;
        r2 = r2 + 1;
        r14 = r14 ^ t94;
        if (cnd_15bf78) goto L_15bf14;
    }
L_15bf8c:
    r0 = ((r1 == 0) ? 0xffffffff : r0);
    if (r1 != 0) {
        t95 = *G<u32>((0x600384 + (r1 << 2)) + 0x404);
        r0 = *G<u32>((0x600384 + ((0xff - t95) << 2)) + 4);
        r1 = 0xff - t95;
    }
    cnd_15bfb0 = (r14 == 0) || (r0 == 0);
    r14 = (((r14 == 0) || (r0 == 0)) ? 0 : r14);
    if (!(cnd_15bfb0)) {
        cnd_15bfc0 = (r14 == 1) || (r0 == 1);
        r14 = ((r14 == 1) ? r0 : r14);
        if (!(cnd_15bfc0)) {
            t97 = *G<u32>((0x600384 + (r14 << 2)) + 0x404);
            t98 = *G<u32>((0x600384 + (r0 << 2)) + 0x404);
            t99 = (((u64)(t98 + t97) << 32) | 0) + (u64)((s64)(s32)0x80808081 * (s32)(t98 + t97));
            t100 = ((u32)((s32)(u32)(t99 >> 32) >> 7) - (u32)((s32)(u32)(t99 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t99 >> 32) >> 7) - (u32)((s32)(u32)(t99 >> 32) >> 0x1f)) << 8);
            t101 = *G<u32>((0x600384 + ((t100 + (t98 + t97)) << 2)) + 4);
            r1 = 0x600384;
            r12 = 0x80808081;
            r2 = (u32)(t99 >> 32);
            r0 = 0x600384 + ((t100 + (t98 + t97)) << 2);
            r3 = t98 + t97;
            r14 = t101;
        }
    }
    t102 = *G<u32>(fr + 0);
    *G<u32>(t102 + (r6 << 2)) = r14;
    cnd_15c010 = (s32)(r6 + 1) < (s32)r7;
    r0 = t102;
    r6 = r6 + 1;
    if (cnd_15c010) goto L_15bdc8;
L_15c024:
    r5 = *G<u32>(fr + 0);
L_15c028:
    if (r5 == 0) goto L_15c1f4;
    t104 = *G<u32>(r9 + 0xc);
    *G<u32>(r9 + 0x14) = 0;
    *G<u32>(r9 + 0x10) = 0;
    r0 = t104;
    r6 = 0;
    if (t104 != 0) {
        t105 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r9 + 0xc) = r6;
        r0 = t105;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r2 = (((s32)r7 > (s32)0) ? 0x600384 : r2);
    r0 = 0;
    if ((s32)r7 <= (s32)0) goto L_15c2bc;
L_15c060:
    t106 = *G<u32>(r8 + (r0 << 2));
    if (t106 != 0) { t107 = *G<u32>(((t106 == 0) ? 0xffffffff : ((t106 != 0) ? (r2 + (t106 << 2)) : t106)) + 0x404); }
    t108 = ((t106 != 0) ? t107 : ((t106 == 0) ? 0xffffffff : ((t106 != 0) ? (r2 + (t106 << 2)) : t106)));
    t109 = (((t108 + 1) != 0) ? ((s32)r4 > (s32)((r4 - t108) - 1)) : ((s32)(t108 + 1) > (s32)0));
    r1 = (r4 - t108) - 1;
    r3 = r4 - t108;
    if (t109 != 0) goto L_15c298;
    t110 = (u32)sub_30A60C(r5, 0, 0, r3);
    t111 = (u32)sub_30A60C(r8, 0, 0, 0);
    t112 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r6;
    *G<u32>(fr + 0x1c) = r6;
    r0 = t112;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t112 != 0) {
        t113 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r6;
        r0 = t113;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t114 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x2c) = r6;
    *G<u32>(fr + 0x28) = r6;
    r0 = t114;
    if (t114 != 0) {
        t115 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x24) = r6;
        r0 = t115;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_15c0d4:
    return 0;
L_15c0e0:
    t116 = *G<u32>(r9 + 4);
    t117 = *G<u32>(r9);
    r0 = *G<u32>(t117 + (0xfffffffc + (t116 << 2)));
    r3 = t117;
    r2 = 0xfffffffc;
    goto L_15bc58;
L_15c0f8:
    t119 = *G<u32>(r9 + 4);
    if ((s32)t119 > (s32)0) { t120 = *G<u32>(r9); }
    r3 = t119;
    r0 = 0;
    r2 = 0;
    r12 = (((s32)t119 > (s32)0) ? t120 : r12);
    if ((s32)t119 <= (s32)0) goto L_15c130;
L_15c110:
    t121 = *G<u32>(r12 + (r2 << 2));
    cnd_15c110 = (s32)r3 > (s32)(r2 + 1);
    r5 = t121;
    r2 = r2 + 1;
    r0 = r0 ^ t121;
    if (cnd_15c110) goto L_15c110;
    goto L_15bc58;
L_15c128:
    if (r1 == 0) goto L_15c154;
L_15c130:
    t123 = *G<u32>((r7 + ((0xff - *G<u32>((r7 + (r1 << 2)) + 0x404)) << 2)) + 4);
    t124 = *G<u32>(fr + 8);
    *G<u32>(t124 + (r8 << 2)) = t123;
    r0 = t124;
    r2 = t123;
    r8 = r8 + 1;
    goto L_15bc60;
L_15c154:
    r0 = *G<u32>(fr + 8);
    r7 = ((r8 == r6) ? r6 : r7);
    if (r8 == r6) goto L_15bd6c;
    t126 = (u32)sub_30A60C(r0, 0, 0, r3);
    r0 = t126;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15c168:
    t127 = *G<u32>(r9);
    *G<u32>(r9 + 8) = 0;
    *G<u32>(r9 + 4) = 0;
    r0 = t127;
    r4 = 0;
    if (t127 != 0) {
        t128 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r9) = r4;
        r0 = t128;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t129 = *G<u32>(r9 + 0xc);
    *G<u32>(r9 + 0x14) = r4;
    *G<u32>(r9 + 0x10) = r4;
    r0 = t129;
    if (t129 != 0) {
        t130 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r9 + 0xc) = r4;
        r0 = t130;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t131 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r4;
    *G<u32>(fr + 0x1c) = r4;
    r0 = t131;
    if (t131 != 0) {
        t132 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r4;
        r0 = t132;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t133 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x2c) = r4;
    *G<u32>(fr + 0x28) = r4;
    r0 = t133;
    if (t133 == 0) goto L_15c0d4;
    goto L_15bce4;
L_15c1d8:
    t135 = (u32)sub_30A60C(*G<u32>(fr + 0), 0, 0, r3);
    r0 = t135;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    goto L_15c028;
L_15c1ec:
    t137 = (u32)sub_30A60C(*G<u32>(fr + 0), 0, 0, r3);
    r0 = t137;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15c1f4:
    t138 = (u32)sub_30A60C(r8, 0, 0, r3);
    t139 = *G<u32>(r9 + 0xc);
    *G<u32>(r9 + 0x14) = 0;
    *G<u32>(r9 + 0x10) = 0;
    r0 = t139;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t139 != 0) {
        t140 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r9 + 0xc) = r4;
        r0 = t140;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t141 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r4;
    *G<u32>(fr + 0x1c) = r4;
    r0 = t141;
    if (t141 != 0) {
        t142 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r4;
        r0 = t142;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t143 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x2c) = r4;
    *G<u32>(fr + 0x28) = r4;
    r0 = t143;
    if (t143 == 0) goto L_15c0d4;
    goto L_15bce4;
L_15c250:
    t144 = *G<u32>(r9 + 0x10);
    t145 = *G<u32>(r9 + 0xc);
    t146 = *G<u32>(t145 + (0xfffffffc + (t144 << 2)));
    r0 = 0xfffffffc + (t144 << 2);
    r3 = t145;
    r2 = 0xfffffffc;
    r14 = t146;
    goto L_15bf8c;
L_15c268:
    t147 = *G<u32>(r9 + 0x10);
    if ((s32)t147 > (s32)0) { t148 = *G<u32>(r9 + 0xc); }
    r3 = t147;
    r14 = 0;
    r0 = 0;
    r2 = (((s32)t147 > (s32)0) ? t148 : r2);
    if ((s32)t147 <= (s32)0) goto L_15bf8c;
L_15c280:
    t149 = *G<u32>(r2 + (r0 << 2));
    cnd_15c280 = (s32)r3 > (s32)(r0 + 1);
    r12 = t149;
    r0 = r0 + 1;
    r14 = r14 ^ t149;
    if (cnd_15c280) goto L_15c280;
    goto L_15bf8c;
L_15c298:
    t150 = *G<u32>(fr + 0x58);
    t151 = *G<u32>(r5 + (r0 << 2));
    t152 = *G<u32>(t150 + (r1 << 2));
    t153 = *G<u32>(fr + 0x58);
    *G<u32>(t153 + (r1 << 2)) = t152 ^ t151;
    cnd_15c298 = (s32)r7 > (s32)(r0 + 1);
    r3 = t152 ^ t151;
    r12 = t153;
    r0 = r0 + 1;
    if (cnd_15c298) goto L_15c060;
L_15c2bc:
    t154 = (u32)sub_30A60C(r5, 0, 0, r3);
    t155 = (u32)sub_30A60C(r8, 0, 0, 0);
    t156 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r6;
    *G<u32>(fr + 0x1c) = r6;
    r0 = t156;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t156 != 0) {
        t157 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r6;
        r0 = t157;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_15c2ec:
    t158 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x28) = 0;
    r0 = t158;
    r4 = 0;
    if (t158 != 0) {
        t159 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x24) = r4;
        r0 = t159;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x15c328: machine-generated draft
// not decompiled yet: sub_1A671C, sub_320C24
GFUNC(0x15c328, u32, sub_15C328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320C24(0x1208, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_1A671C(r0, 0, 0, r3);
    }
    return r0;
}

// 0x15c34c: machine-generated draft
// not decompiled yet: sub_1A6C08, sub_320C24
GFUNC(0x15c34c, u32, sub_15C34C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320C24(0x10, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_1A6C08(r0, 0, 0, r3);
    }
    return r0;
}

// 0x15c36c: machine-generated draft
// not decompiled yet: sub_3049F8, sub_306698, sub_307B84, sub_307F4C, sub_308D0C, sub_308F3C, sub_308F64, sub_309358, sub_309370, sub_30A218, sub_320C24
GFUNC(0x15c36c, u32, sub_15C36C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15c388{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = 0;
    if (r0 == 1) goto L_15c3f0;
    if (r0 == 2) goto L_15c4d0;
    cnd_15c388 = r0 != 4;
    r0 = ((r0 != 4) ? 0 : r0);
    if (!(cnd_15c388)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = r4;
            *G<u32>(fr + 4) = r4;
            *G<u32>(fr + 8) = r4;
            t3 = (u32)sub_309370(r0, 4, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4cbee8;
            t4 = (u32)sub_308F64(t3 + 0xd8);
            t5 = (u32)sub_309358(0x28);
            t6 = (u32)sub_307F4C(t4 - 0xc8, t5);
            t7 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t7;
            r0 = t4 - 0xd8;
            r14 = 0;
            r4 = t4 - 0xd8;
        }
    }
L_15c3e8:
    return r0;
L_15c3f0:
    t8 = (u32)sub_320C24(0x1f0, 0, 0, r3);
    t9 = xr.r1;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_15c3e8;
    *G<u32>(fr + 0) = r4;
    t10 = (u32)sub_306698(r0, 1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t10) = 0x4cbf08;
    t11 = (u32)sub_308F64(t10 + 0xd8);
    t12 = (u32)sub_307B84(t11 + 0x1c, 0, 1);
    t13 = (u32)sub_308F3C(t12 + 0x9c);
    t14 = (u32)sub_308F3C(t13 + 0x20);
    t15 = (u32)sub_308F3C(t14 + 0x20);
    t16 = (u32)sub_30A218(4);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t16;
    r14 = 0;
    r4 = t15 - 0x1d0;
    if (t16 != 0) {
        t17 = (u32)sub_3049F8(1, 0);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t18 = (u32)sub_308D0C(r4 + 0x190, 0x2d2, 1, 0, f0, f1, 0, 0, f2, f3);
        t20 = (u32)sub_308D0C(r4 + 0x1b0, 0x2d3, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = (u32)sub_308D0C(r4 + 0x1d0, 0x2d4, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = xr.r1;
        r1 = t23;
        r3 = 0;
        r2 = 0;
        r0 = t22;
        r14 = 0;
    }
    return r4;
L_15c4d0:
    t24 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t25 = xr.r1;
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 == 0) goto L_15c3e8;
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = r4;
    t26 = (u32)sub_309370(r0, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(t26) = 0x4cbf28;
    t27 = (u32)sub_309358(5);
    t28 = (u32)sub_307F4C(t26 + 0x10, t27);
    return t26;
}

// 0x15c540: machine-generated draft
// not decompiled yet: sub_3049F8, sub_306698, sub_307B40, sub_307B84, sub_308F64, sub_30A218, sub_320C24
GFUNC(0x15c540, u32, sub_15C540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_15c540a{}, fl_15c540b{};
    const Frame fr(16);   // 16 bytes of locals
    fl_15c540a = r0;
    fl_15c540b = 0x2b;
    if (r0 == 0x2b) goto L_15c694;
    if ((s32)fl_15c540a < (s32)fl_15c540b) {
        if (r0 == 4) goto L_15c604;
        if (r0 != 0x2a) goto L_15c574;
        goto L_15c63c;
    }
    if (r0 == 0x44) goto L_15c5a4;
    if (r0 == 0x57) goto L_15c57c;
L_15c574:
    r0 = 0;
L_15c578:
    return r0;
L_15c57c:
    t1 = (u32)sub_320C24(0x10, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_15c578;
    t3 = (u32)sub_307B40(r0, 0x57);
    *G<u32>(t3) = 0x4cbf68;
    return t3;
L_15c5a4:
    t4 = (u32)sub_320C24(0xc8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_15c578;
    t6 = (u32)sub_307B40(r0, 0x44);
    *G<u32>(t6) = 0x4cbf88;
    t7 = (u32)sub_308F64(t6 + 0x10);
    t8 = (u32)sub_307B84(t7 + 0x1c, 0, 1);
    t9 = (u32)sub_30A218(7);
    r1 = 0;
    r0 = ((t9 != 0) ? 0x44 : t9);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t8 - 0x2c;
    if (t9 == 0) goto L_15c5fc;
L_15c5f8:
    t10 = (u32)sub_3049F8(r0, r1);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15c5fc:
    return r4;
L_15c604:
    t11 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_15c578;
    *G<u32>(fr + 0) = 0;
    t13 = (u32)sub_306698(r0, 4, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t13) = 0x4cbf48;
    return t13;
L_15c63c:
    t14 = (u32)sub_320C24(0xc8, 0, 0, r3);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_15c578;
    t16 = (u32)sub_307B40(r0, 0x2a);
    *G<u32>(t16) = 0x4cbfa8;
    t17 = (u32)sub_308F64(t16 + 0x10);
    t18 = (u32)sub_307B84(t17 + 0x1c, 0, 1);
    t19 = (u32)sub_30A218(8);
    r1 = 0;
    r0 = ((t19 != 0) ? 0x2a : t19);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t18 - 0x2c;
    if (t19 == 0) goto L_15c5fc;
    goto L_15c5f8;
L_15c694:
    t20 = (u32)sub_320C24(0x10, 0, 0, r3);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_15c578;
    t22 = (u32)sub_307B40(r0, 0x2b);
    *G<u32>(t22) = 0x4cbfc8;
    return t22;
}

// 0x15c6d0: machine-generated draft
// not decompiled yet: sub_3049F8, sub_307B40, sub_307B84, sub_308F64, sub_30A218, sub_320C24
GFUNC(0x15c6d0, u32, sub_15C6D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15c6dc{};
    if (r0 == 0x12) goto L_15c70c;
    cnd_15c6dc = r0 != 0x13;
    r0 = ((r0 != 0x13) ? 0 : r0);
    if (!(cnd_15c6dc)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 0x13);
            *G<u32>(t3) = 0x4cc844;
            r1 = 0x4cc844;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_15c708:
    return r0;
L_15c70c:
    t4 = (u32)sub_320C24(0xc8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_15c708;
    t6 = (u32)sub_307B40(r0, 0x12);
    *G<u32>(t6) = 0x4cc824;
    t7 = (u32)sub_308F64(t6 + 0x10);
    t8 = (u32)sub_307B84(t7 + 0x1c, 0, 1);
    t9 = (u32)sub_30A218(9);
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t8 - 0x2c;
    if (t9 != 0) {
        t10 = (u32)sub_3049F8(0x12, 0);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x15c778: machine-generated draft
// not decompiled yet: sub_304228, sub_3049F8, sub_305670, sub_306590, sub_306698, sub_307B40, sub_307B84, sub_307C38, sub_307DD0, sub_3083BC, sub_308C28, sub_308CEC, sub_308EA4, sub_308F64, sub_308F88, sub_309284, sub_309330, sub_309358, sub_30A218, sub_31B9F4, sub_320C24
GFUNC(0x15c778, u32, sub_15C778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t11{}, t110{}, t112{}, t114{}, t115{}, t12{}, t124{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t139{}, t14{}, t140{}, t143{}, t144{}, t147{}, t148{}, t15{}, t150{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t16{}, t161{}, t162{}, t165{}, t166{}, t169{}, t17{}, t170{}, t172{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t185{}, t186{}, t189{}, t19{}, t190{}, t193{}, t194{}, t196{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t208{}, t209{}, t212{}, t213{}, t216{}, t217{}, t219{}, t22{}, t221{}, t222{}, t23{}, t24{}, t3{}, t33{}, t35{}, t36{}, t4{}, t45{}, t47{}, t48{}, t5{}, t57{}, t59{}, t6{}, t60{}, t62{}, t63{}, t65{}, t66{}, t7{}, t70{}, t73{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{};
    float t21{};
    u32 fl_15c778a{}, fl_15c778b{};
    const Frame fr(104);   // 104 bytes of locals
    fl_15c778a = r0;
    fl_15c778b = 8;
    r4 = 0;
    if (r0 == 8) goto L_15cb6c;
    if ((s32)fl_15c778a < (s32)fl_15c778b) {
        if (r0 == 6) goto L_15c860;
        if (r0 != 7) goto L_15c7b8;
        goto L_15cb04;
    }
    if (r0 == 0x2c) goto L_15c7c8;
    if (r0 == 0x2d) goto L_15c830;
L_15c7b8:
    r0 = 0;
L_15c7bc:
    return r0;
L_15c7c8:
    t1 = (u32)sub_320C24(0x190, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_15c7bc;
    *G<u32>(fr + 0) = r4;
    t3 = (u32)sub_306698(r0, 0x2c, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t3) = 0x4cbfe8;
    t4 = (u32)sub_308F64(t3 + 0xd8);
    t5 = (u32)sub_307B84(t4 + 0x1c, 0, 1);
    t6 = (u32)sub_30A218(0xa);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = ((t6 != 0) ? 0x2c : t6);
    r14 = 0;
    r4 = t5 - 0xf4;
    if (t6 == 0) goto L_15d1b4;
L_15c828:
    t7 = (u32)sub_3049F8(r0, r1);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15d1b4;
L_15c830:
    t8 = (u32)sub_320C24(0x10, 0, 0, r3);
    t9 = xr.r1;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_15c7bc;
    t10 = (u32)sub_307B40(r0, 0x2d);
    *G<u32>(t10) = 0x4cc008;
    return t10;
L_15c860:
    t11 = (u32)sub_320C24(0x1d8, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_15c7bc;
    *G<u32>(fr + 0) = r4;
    t13 = (u32)sub_306698(r0, 6, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t13) = 0x4cc028;
    t14 = (u32)sub_308F64(t13 + 0xd8);
    t15 = (u32)sub_307C38(t14 + 0x1c);
    t16 = (u32)sub_307C38(t15 + 0x18);
    t17 = (u32)sub_307C38(t16 + 0x18);
    t18 = (u32)sub_307B84(t17 + 0x18, 0, 1);
    t19 = (u32)sub_30A218(0x1c);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = ((t19 != 0) ? 6 : t19);
    r14 = 0;
    r4 = t18 - 0x13c;
    if (t19 != 0) goto L_15c828;
    t20 = (u32)sub_305670(6);
    t21 = *G<float>(t20 + 8);
    *G<float>(t20 + 8) = t21 - 100.0f;
    t22 = (u32)sub_30A218(0x1c);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 100.0f;
    f0 = t21 - 100.0f;
    if (t22 != 0) goto L_15d1b4;
    t23 = (u32)sub_309358(0x3f);
    t24 = (u32)sub_304228(fr + 0x18, t23);
    *G<u32>(r4 + 0xf8) = *G<u32>(t24 + 4);
    *G<u8>(r4 + 0xfc) = *G<u8>(t24 + 8);
    *G<u8>(r4 + 0xfd) = *G<u8>(t24 + 9);
    *G<u8>(r4 + 0xfe) = *G<u8>(t24 + 0xa);
    *G<u8>(r4 + 0xff) = *G<u8>(t24 + 0xb);
    *G<u32>(r4 + 0x100) = *G<u32>(t24 + 0xc);
    *G<u32>(r4 + 0x104) = *G<u32>(t24 + 0x10);
    *G<u32>(r4 + 0x108) = *G<u32>(t24 + 0x14);
    t33 = (u32)sub_309284(fr + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t35 = (u32)sub_309358(0x40);
    t36 = (u32)sub_304228(fr + 0x18, t35);
    *G<u32>(r4 + 0x110) = *G<u32>(t36 + 4);
    *G<u8>(r4 + 0x114) = *G<u8>(t36 + 8);
    *G<u8>(r4 + 0x115) = *G<u8>(t36 + 9);
    *G<u8>(r4 + 0x116) = *G<u8>(t36 + 0xa);
    *G<u8>(r4 + 0x117) = *G<u8>(t36 + 0xb);
    *G<u32>(r4 + 0x118) = *G<u32>(t36 + 0xc);
    *G<u32>(r4 + 0x11c) = *G<u32>(t36 + 0x10);
    *G<u32>(r4 + 0x120) = *G<u32>(t36 + 0x14);
    t45 = (u32)sub_309284(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_309358(0x41);
    t48 = (u32)sub_304228(fr + 0x18, t47);
    *G<u32>(r4 + 0x128) = *G<u32>(t48 + 4);
    *G<u8>(r4 + 0x12c) = *G<u8>(t48 + 8);
    *G<u8>(r4 + 0x12d) = *G<u8>(t48 + 9);
    *G<u8>(r4 + 0x12e) = *G<u8>(t48 + 0xa);
    *G<u8>(r4 + 0x12f) = *G<u8>(t48 + 0xb);
    *G<u32>(r4 + 0x130) = *G<u32>(t48 + 0xc);
    *G<u32>(r4 + 0x134) = *G<u32>(t48 + 0x10);
    *G<u32>(r4 + 0x138) = *G<u32>(t48 + 0x14);
    t57 = (u32)sub_309284(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_308CEC(r4 + 0xf4, 0);
    t60 = (u32)sub_308C28(r4 + 0xf4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_308CEC(r4 + 0x10c, 0);
    t63 = (u32)sub_308C28(r4 + 0x10c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = (u32)sub_308CEC(r4 + 0x124, 0);
    t66 = (u32)sub_308C28(r4 + 0x124, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 8) = 10.0f;
    *G<float>(fr + 0xc) = 10.0f;
    *G<float>(fr + 0x10) = 10.0f;
    t70 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xf8) + 0x3c), fr + 8, 0);
    *G<float>(fr + 8) = 10.0f;
    *G<float>(fr + 0xc) = 10.0f;
    *G<float>(fr + 0x10) = 10.0f;
    t73 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0x110) + 0x3c), fr + 8, 0);
    *G<float>(fr + 8) = 10.0f;
    *G<float>(fr + 0xc) = 10.0f;
    *G<float>(fr + 0x10) = 10.0f;
    t76 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0x128) + 0x3c), fr + 8, 0);
    r5 = fr + 8;
    r0 = t76;
    r1 = fr + 8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 10.0f;
    goto L_15d1b4;
L_15cb04:
    t77 = (u32)sub_320C24(0x10, 0, 0, r3);
    t78 = xr.r1;
    r0 = t77;
    r1 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t77 == 0) goto L_15c7bc;
    t79 = (u32)sub_307B40(r0, 7);
    *G<u32>(t79) = 0x4cc048;
    t80 = (u32)sub_30A218(0x1c);
    r1 = 0;
    r0 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t79;
    if (t80 == 1) {
        t81 = (u32)sub_306590(4);
        r0 = t81;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t81 == 0) goto L_15d1b4;
    }
    t82 = (u32)sub_3049F8(7, 0);
    r1 = 0;
    r0 = t82;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15d1b4;
L_15cb6c:
    t83 = (u32)sub_320C24(0x1bc, 0, 0, r3);
    t84 = xr.r1;
    r0 = t83;
    r1 = t84;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t83 == 0) goto L_15c7bc;
    *G<u32>(fr + 0) = r4;
    t85 = (u32)sub_306698(r0, 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t85) = 0x4cc068;
    t86 = (u32)sub_307C38(t85 + 0xd8);
    t87 = (u32)sub_307C38(t86 + 0x18);
    t88 = (u32)sub_307C38(t87 + 0x18);
    t89 = (u32)sub_307B84(t88 + 0x18, 0, 1);
    t90 = (u32)sub_309358(0x3f);
    t91 = (u32)sub_304228(fr + 8, t90);
    *G<u32>(t89 - 0x44) = *G<u32>(t91 + 4);
    *G<u8>(t89 - 0x40) = *G<u8>(t91 + 8);
    *G<u8>(t89 - 0x3f) = *G<u8>(t91 + 9);
    *G<u8>(t89 - 0x3e) = *G<u8>(t91 + 0xa);
    *G<u8>(t89 - 0x3d) = *G<u8>(t91 + 0xb);
    *G<u32>(t89 - 0x3c) = *G<u32>(t91 + 0xc);
    *G<u32>(t89 - 0x38) = *G<u32>(t91 + 0x10);
    *G<u32>(t89 - 0x34) = *G<u32>(t91 + 0x14);
    t100 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t102 = (u32)sub_309358(0x40);
    t103 = (u32)sub_304228(fr + 8, t102);
    *G<u32>(t89 - 0x2c) = *G<u32>(t103 + 4);
    *G<u8>(t89 - 0x28) = *G<u8>(t103 + 8);
    *G<u8>(t89 - 0x27) = *G<u8>(t103 + 9);
    *G<u8>(t89 - 0x26) = *G<u8>(t103 + 0xa);
    *G<u8>(t89 - 0x25) = *G<u8>(t103 + 0xb);
    *G<u32>(t89 - 0x24) = *G<u32>(t103 + 0xc);
    t110 = *G<u32>(t103 + 0x10);
    *G<u32>(t89 - 0x20) = t110;
    r3 = 0;
    r2 = 0;
    r1 = t110;
    r0 = t103;
    r14 = 0;
    r4 = t89 - 0x120;
    r5 = t89 - 0x30;
    goto L_15cc9c;
L_15cc9c:
    *G<u32>(r5 + 0x14) = *G<u32>(r0 + 0x14);
    t112 = (u32)sub_309284(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t114 = (u32)sub_309358(0x41);
    t115 = (u32)sub_304228(fr + 8, t114);
    *G<u32>(r4 + 0x10c) = *G<u32>(t115 + 4);
    *G<u8>(r4 + 0x110) = *G<u8>(t115 + 8);
    *G<u8>(r4 + 0x111) = *G<u8>(t115 + 9);
    *G<u8>(r4 + 0x112) = *G<u8>(t115 + 0xa);
    *G<u8>(r4 + 0x113) = *G<u8>(t115 + 0xb);
    *G<u32>(r4 + 0x114) = *G<u32>(t115 + 0xc);
    *G<u32>(r4 + 0x118) = *G<u32>(t115 + 0x10);
    *G<u32>(r4 + 0x11c) = *G<u32>(t115 + 0x14);
    t124 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t126 = (u32)sub_30A218(0x1c);
    r0 = t126;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 0x108;
    if (t126 == 1) {
        t127 = (u32)sub_308EA4(4, 4);
        t128 = xr.r1;
        r1 = t128;
        r0 = t127;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t127 != 0) {
            t129 = (u32)sub_3049F8(8, 1);
            r1 = 0;
            r0 = t129;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_15cd60;
        }
    }
    t130 = (u32)sub_3049F8(8, 0);
    r1 = 0;
    r0 = t130;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15cd60:
    t131 = (u32)sub_308EA4(4, 4);
    t132 = xr.r1;
    r1 = t132;
    r0 = t131;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 7750.0f;
    f16 = 0.0f;
    f17 = 4850.0f;
    f20 = 8050.0f;
    f19 = 7450.0f;
    if (t131 != 0) {
        *G<float>(fr + 0x24) = f18;
        *G<float>(fr + 0x28) = f16;
        *G<float>(fr + 0x2c) = f17;
        t133 = (u32)sub_307DD0(r4 + 0xd8, fr + 0x24);
        *G<float>(fr + 0x24) = f20;
        *G<float>(fr + 0x28) = f16;
        *G<float>(fr + 0x2c) = f17;
        t134 = (u32)sub_307DD0(r4 + 0xf0, fr + 0x24);
        *G<float>(fr + 0x24) = f19;
        *G<float>(fr + 0x28) = f16;
        *G<float>(fr + 0x2c) = f17;
        t135 = (u32)sub_307DD0(r4 + 0x108, fr + 0x24);
        t136 = (u32)sub_309330(r4 + 0xd8);
        t139 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xdc) + 0x3c), t136, 0);
        t140 = (u32)sub_309330(r4 + 0xf0);
        t143 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xf4) + 0x3c), t140, 0);
        t144 = (u32)sub_309330(r4 + 0x108);
        t147 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0x10c) + 0x3c), t144, 0);
        t148 = (u32)sub_308F88(r4 + 0xd8);
        t150 = (u32)sub_308F88(r4 + 0xf0);
        t152 = (u32)sub_308F88(r4 + 0x108);
        t153 = xr.r1;
        r2 = 0;
        r1 = t153;
        r0 = t152;
        r3 = 0;
        r14 = 0;
        r5 = t144;
    } else {
        t154 = (u32)sub_306590(1);
        r0 = t154;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t154 != 0) {
            *G<float>(fr + 0x24) = f18;
            *G<float>(fr + 0x28) = f16;
            *G<float>(fr + 0x2c) = 5150.0f;
            t155 = (u32)sub_307DD0(r4 + 0xd8, fr + 0x24);
            *G<float>(fr + 0x24) = f20;
            *G<float>(fr + 0x28) = f16;
            *G<float>(fr + 0x2c) = f17;
            t156 = (u32)sub_307DD0(r4 + 0xf0, fr + 0x24);
            *G<float>(fr + 0x24) = f19;
            *G<float>(fr + 0x28) = f16;
            *G<float>(fr + 0x2c) = f17;
            t157 = (u32)sub_307DD0(r4 + 0x108, fr + 0x24);
            t158 = (u32)sub_309330(r4 + 0xd8);
            t161 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xdc) + 0x3c), t158, 0);
            t162 = (u32)sub_309330(r4 + 0xf0);
            t165 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xf4) + 0x3c), t162, 0);
            t166 = (u32)sub_309330(r4 + 0x108);
            t169 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0x10c) + 0x3c), t166, 0);
            t170 = (u32)sub_308F88(r4 + 0xd8);
            t172 = (u32)sub_308F88(r4 + 0xf0);
            t174 = (u32)sub_308F88(r4 + 0x108);
            t175 = xr.r1;
            r1 = t175;
            r0 = t174;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t166;
        } else {
            t176 = (u32)sub_306590(0);
            r0 = t176;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f21 = 300.0f;
            if (t176 != 0) {
                *G<float>(fr + 0x34) = f18;
                *G<float>(fr + 0x38) = f16;
                *G<float>(fr + 0x3c) = f17;
                t177 = (u32)sub_307DD0(r4 + 0xd8, fr + 0x34);
                t178 = (u32)sub_309330(r4 + 0xd8);
                *G<float>(fr + 0x20) = f16;
                *G<float>(fr + 0x24) = f16;
                *G<float>(fr + 0x28) = f21;
                t179 = (u32)sub_31B9F4(t178, fr + 0x20, fr + 0x34);
                t180 = (u32)sub_307DD0(r4 + 0xf0, fr + 0x34);
                *G<float>(fr + 0x20) = f19;
                *G<float>(fr + 0x24) = f16;
                *G<float>(fr + 0x28) = f17;
                t181 = (u32)sub_307DD0(r4 + 0x108, fr + 0x20);
                t182 = (u32)sub_309330(r4 + 0xd8);
                t185 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xdc) + 0x3c), t182, 0);
                t186 = (u32)sub_309330(r4 + 0xf0);
                t189 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xf4) + 0x3c), t186, 0);
                t190 = (u32)sub_309330(r4 + 0x108);
                t193 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0x10c) + 0x3c), t190, 0);
                t194 = (u32)sub_308F88(r4 + 0xd8);
                t196 = (u32)sub_308F88(r4 + 0xf0);
                t198 = (u32)sub_308F88(r4 + 0x108);
                t199 = xr.r1;
                r2 = 0;
                r1 = t199;
                r0 = t198;
                r3 = 0;
                r14 = 0;
                r5 = t190;
            } else {
                *G<float>(fr + 0x20) = f18;
                *G<float>(fr + 0x24) = f16;
                *G<float>(fr + 0x28) = f17;
                t200 = (u32)sub_307DD0(r4 + 0xd8, fr + 0x20);
                *G<float>(fr + 0x20) = f20;
                *G<float>(fr + 0x24) = f16;
                *G<float>(fr + 0x28) = f17;
                t201 = (u32)sub_307DD0(r4 + 0xf0, fr + 0x20);
                t202 = (u32)sub_309330(r4 + 0xd8);
                *G<float>(fr + 0x30) = f16;
                *G<float>(fr + 0x34) = f16;
                *G<float>(fr + 0x38) = f21;
                t203 = (u32)sub_31B9F4(t202, fr + 0x30, fr + 0x20);
                t204 = (u32)sub_307DD0(r4 + 0x108, fr + 0x20);
                t205 = (u32)sub_309330(r4 + 0xd8);
                t208 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xdc) + 0x3c), t205, 0);
                t209 = (u32)sub_309330(r4 + 0xf0);
                t212 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0xf4) + 0x3c), t209, 0);
                t213 = (u32)sub_309330(r4 + 0x108);
                t216 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0x10c) + 0x3c), t213, 0);
                t217 = (u32)sub_308F88(r4 + 0xd8);
                t219 = (u32)sub_308F88(r4 + 0xf0);
                t221 = (u32)sub_308F88(r4 + 0x108);
                t222 = xr.r1;
                r2 = 0;
                r1 = t222;
                r0 = t221;
                r3 = 0;
                r14 = 0;
                r5 = t213;
            }
        }
    }
L_15d1b4:
    return r4;
}

// 0x15d1c4: machine-generated draft
// not decompiled yet: sub_24A328, sub_3041C8, sub_3041FC, sub_3049F8, sub_306698, sub_30788C, sub_3078A0, sub_307B40, sub_307B84, sub_307FB0, sub_308030, sub_308980, sub_308C28, sub_308CEC, sub_308D0C, sub_308F3C, sub_308F64, sub_30A218, sub_320C24
GFUNC(0x15d1c4, u32, sub_15D1C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15d1ec{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = 0;
    if (r0 == 2) goto L_15d224;
    if (r0 == 0xc) goto L_15d3e8;
    if (r0 == 0x20) goto L_15d348;
    cnd_15d1ec = r0 != 0x21;
    r0 = ((r0 != 0x21) ? 0 : r0);
    if (!(cnd_15d1ec)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 0x21);
            *G<u32>(t3) = 0x4cc0c8;
            r1 = 0x4cc0c8;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_15d218:
    return r0;
L_15d224:
    t4 = (u32)sub_320C24(0x118, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_15d218;
    *G<u32>(fr + 0) = r4;
    t6 = (u32)sub_306698(r0, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t6) = 0x4cc088;
    t7 = (u32)sub_308F3C(t6 + 0xd8);
    t8 = (u32)sub_308F3C(t7 + 0x20);
    t9 = (u32)sub_308980();
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = ((t9 >= 2) ? 2 : t9);
    r14 = 0;
    r4 = t8 - 0xf8;
    if (t9 >= 2) goto L_15d3b4;
    t10 = (u32)sub_308D0C(r4 + 0xd8, 0xb2, 1, 0, f0, f1, 0, 0, f2, f3);
    *G<float>(fr + 4) = 8250.0f;
    *G<float>(fr + 8) = 100.0f;
    *G<float>(fr + 0xc) = 6200.0f;
    t12 = (u32)sub_3078A0(r4 + 0xd8, fr + 4);
    t13 = (u32)sub_308980();
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t13;
    r14 = 0;
    f16 = 8250.0f;
    f17 = 6200.0f;
    if (t13 >= 2) goto L_15d3d8;
    t14 = (u32)sub_308D0C(r4 + 0xf8, 0x2d6, 1, 0, f0, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = f17;
    t16 = (u32)sub_3078A0(r4 + 0xf8, fr + 0x10);
    t17 = (u32)sub_3041FC(r4 + 0xf8, 0, 0, 0, 3.0f);
    t18 = (u32)sub_308C28(r4 + 0xf8, 1, 0, 0, 3.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_308CEC(r4 + 0xf8, 1);
    t21 = (u32)sub_3041C8(r4 + 0xf8, 0, 0, 0, 1.0f, 0.0f);
    t22 = (u32)sub_30788C(r4 + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t22;
    r14 = 0;
    goto L_15d3d8;
L_15d348:
    t23 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 0) goto L_15d218;
    *G<u32>(fr + 0) = r4;
    t25 = (u32)sub_306698(r0, 0x20, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t25) = 0x4cc0a8;
    t26 = (u32)sub_308F64(t25 + 0xd8);
    t27 = (u32)sub_307B84(t26 + 0x1c, 0, 1);
    t28 = (u32)sub_308030(t27 + 0x9c);
    t29 = (u32)sub_30A218(0xb);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = ((t29 != 0) ? 0x20 : t29);
    r14 = 0;
    r4 = t28 - 0x190;
    if (t29 == 0) goto L_15d3bc;
L_15d3b4:
    t30 = (u32)sub_3049F8(r0, r1);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15d3d8;
L_15d3bc:
    *G<u32>(fr + 0) = 2;
    t31 = (u32)sub_307FB0(r4 + 0x190, 0x15be1ad4, 0x79b6b400, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t31;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_15d3d8:
    return r4;
L_15d3e8:
    t32 = (u32)sub_320C24(0x280, 0, 0, r3);
    t33 = xr.r1;
    r0 = t32;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 == 0) goto L_15d218;
    return sub_24A328(r0);
}

// 0x15d43c: machine-generated draft
// not decompiled yet: sub_3049F8, sub_305670, sub_306528, sub_306698, sub_307B40, sub_307B84, sub_307C38, sub_307DD0, sub_3085D8, sub_308710, sub_308C28, sub_308F64, sub_309358, sub_30A218, sub_320C24
GFUNC(0x15d43c, u32, sub_15D43C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{};
    u32 ix_15d43c{}, t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t31{};
    const Frame fr(32);   // 32 bytes of locals
    ix_15d43c = r0 - 0x3e;
    r0 = r0 - 0x3e;
    f17 = 100.0f;
    f16 = 0.0f;
    switch (ix_15d43c) {
        case 0: goto L_15d474;
        case 1: goto L_15d4e0;
        case 2: goto L_15d524;
        case 3: goto L_15d594;
        case 4: goto L_15d640;
    }
    goto L_15d670;
L_15d474:
    t1 = (u32)sub_320C24(0x190, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_15d588;
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_306698(r0, 0x3e, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t3) = 0x4cc108;
    t4 = (u32)sub_308F64(t3 + 0xd8);
    t5 = (u32)sub_307B84(t4 + 0x1c, 0, 1);
    t6 = (u32)sub_30A218(0xe);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = ((t6 != 0) ? 0x3e : t6);
    r14 = 0;
    r4 = t5 - 0xf4;
    if (t6 == 0) goto L_15d584;
L_15d4d8:
    t7 = (u32)sub_3049F8(r0, r1);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15d584;
L_15d4e0:
    t8 = (u32)sub_320C24(0x10, 0, 0, r3);
    t9 = xr.r1;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_15d588;
    t10 = (u32)sub_307B40(r0, 0x3f);
    *G<u32>(t10) = 0x4cc128;
    t11 = (u32)sub_305670(0x3f);
    t12 = *G<float>(t11 + 8);
    *G<float>(t11 + 8) = t12 + f17;
    r1 = 0;
    r0 = t11 + 8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t10;
    f0 = t12 + f17;
    goto L_15d584;
L_15d524:
    t13 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_15d588;
    t15 = (u32)sub_307B40(r0, 0x40);
    *G<u32>(t15) = 0x4cc148;
    t16 = (u32)sub_308F64(t15 + 0x10);
    t17 = (u32)sub_309358(0x3a);
    t18 = (u32)sub_308710(t16, t17, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t19 = (u32)sub_3085D8(t16, 2, 0, 0, f16, f1, *G<u32>(fr + 0));
    t20 = xr.r1;
    r1 = t20;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t16 - 0x10;
L_15d584:
    r0 = r4;
L_15d588:
    return r0;
L_15d594:
    t21 = (u32)sub_320C24(0xc4, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_15d588;
    t23 = (u32)sub_307B40(r0, 0x41);
    *G<u32>(t23) = 0x4cc168;
    t24 = (u32)sub_307C38(t23 + 0x10);
    t25 = (u32)sub_307B84(t24 + 0x18, 0, 1);
    t26 = (u32)sub_306528(t25 - 0x18, 0xa4);
    t27 = (u32)sub_308C28(t25 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0) = 8750.0f;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 5850.0f;
    t29 = (u32)sub_307DD0(t25 - 0x18, fr + 0);
    t30 = (u32)sub_305670(0x41);
    t31 = *G<float>(t30 + 8);
    *G<float>(t30 + 8) = t31 - f17;
    t32 = (u32)sub_30A218(0x1d);
    r1 = 0;
    r0 = ((t32 != 0) ? 0x41 : t32);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t31 - f17;
    r4 = t25 - 0x28;
    if (t32 == 0) goto L_15d584;
    goto L_15d4d8;
L_15d640:
    t33 = (u32)sub_320C24(0x10, 0, 0, r3);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 == 0) goto L_15d588;
    t35 = (u32)sub_307B40(r0, 0x42);
    *G<u32>(t35) = 0x4cc188;
    return t35;
L_15d670:
    return 0;
}

// 0x15d6a8: machine-generated draft
// not decompiled yet: sub_3049F8, sub_306590, sub_306698, sub_307B40, sub_307B84, sub_308D0C, sub_308F3C, sub_308F64, sub_30A218, sub_320C24
GFUNC(0x15d6a8, u32, sub_15D6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_15d6a8a{}, fl_15d6a8b{};
    const Frame fr(16);   // 16 bytes of locals
    fl_15d6a8a = r0;
    fl_15d6a8b = 0x16;
    if (r0 == 0x16) goto L_15d7fc;
    if ((s32)fl_15d6a8a < (s32)fl_15d6a8b) {
        r4 = 0;
        if (r0 == 0x13) goto L_15d764;
        if (r0 != 0x15) goto L_15d6e0;
        goto L_15d798;
    }
    if (r0 == 0x28) goto L_15d6e8;
    if (r0 == 0x43) goto L_15d824;
L_15d6e0:
    r0 = 0;
L_15d6e4:
    return r0;
L_15d6e8:
    t1 = (u32)sub_320C24(0x4c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_15d6e4;
    t3 = (u32)sub_307B40(r0, 0x28);
    *G<u32>(t3) = 0x4cc1a8;
    t4 = (u32)sub_308F64(t3 + 0x10);
    t5 = (u32)sub_308F3C(t4 + 0x1c);
    t6 = (u32)sub_306590(0);
    r1 = 0;
    r0 = ((t6 != 0) ? 0x28 : t6);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5 - 0x2c;
    if (t6 == 0) goto L_15d744;
L_15d738:
    t7 = (u32)sub_3049F8(r0, r1);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15d73c:
    return r4;
L_15d744:
    t8 = (u32)sub_308D0C(r4 + 0x2c, 0x2cf, 1, 0, f0, f1, 0, 0, f2, f3);
    t9 = xr.r1;
    r1 = t9;
    r3 = 0;
    r2 = 0;
    r0 = t8;
    r14 = 0;
    goto L_15d73c;
L_15d764:
    t10 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_15d6e4;
    *G<u32>(fr + 0) = r4;
    t12 = (u32)sub_306698(r0, 0x13, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t12) = 0x4cc1c8;
    return t12;
L_15d798:
    t13 = (u32)sub_320C24(0x190, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_15d6e4;
    *G<u32>(fr + 0) = r4;
    t15 = (u32)sub_306698(r0, 0x15, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t15) = 0x4cc1e8;
    t16 = (u32)sub_308F64(t15 + 0xd8);
    t17 = (u32)sub_307B84(t16 + 0x1c, 0, 1);
    t18 = (u32)sub_30A218(0xf);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = ((t18 != 0) ? 0x15 : t18);
    r14 = 0;
    r4 = t17 - 0xf4;
    if (t18 == 0) goto L_15d73c;
    goto L_15d738;
L_15d7fc:
    t19 = (u32)sub_320C24(0x10, 0, 0, r3);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_15d6e4;
    t21 = (u32)sub_307B40(r0, 0x16);
    *G<u32>(t21) = 0x4cc208;
    return t21;
L_15d824:
    t22 = (u32)sub_320C24(0x10, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_15d6e4;
    t24 = (u32)sub_307B40(r0, 0x43);
    *G<u32>(t24) = 0x4cc228;
    return t24;
}

// 0x15d864: machine-generated draft
// not decompiled yet: sub_3049F8, sub_307B40, sub_308F64, sub_30A218, sub_320C24
GFUNC(0x15d864, u32, sub_15D864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15d880{};
    if (r0 == 1) goto L_15d8d8;
    if (r0 == 0x38) goto L_15d924;
    if (r0 == 0x4d) goto L_15d968;
    cnd_15d880 = r0 != 0x75;
    r0 = ((r0 != 0x75) ? 0 : r0);
    if (cnd_15d880) goto L_15d8d4;
    t1 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_15d8d4;
    t3 = (u32)sub_307B40(r0, 0x75);
    *G<u32>(t3) = 0x4cc2a8;
    t4 = (u32)sub_308F64(t3 + 0x10);
    t5 = (u32)sub_30A218(0x14);
    r1 = 0;
    r0 = ((t5 != 0) ? 0x75 : t5);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4 - 0x10;
    if (t5 == 0) goto L_15d8d0;
L_15d8cc:
    t6 = (u32)sub_3049F8(r0, r1);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15d8d0:
    r0 = r4;
L_15d8d4:
    return r0;
L_15d8d8:
    t7 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_15d8d4;
    t9 = (u32)sub_307B40(r0, 1);
    *G<u32>(t9) = 0x4cc248;
    t10 = (u32)sub_308F64(t9 + 0x10);
    t11 = (u32)sub_30A218(0x11);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t10 - 0x10;
    if (t11 == 0) goto L_15d8d0;
L_15d918:
    r1 = 0;
    r0 = 1;
    goto L_15d8cc;
L_15d924:
    t12 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_15d8d4;
    t14 = (u32)sub_307B40(r0, 0x38);
    *G<u32>(t14) = 0x4cc268;
    t15 = (u32)sub_308F64(t14 + 0x10);
    t16 = (u32)sub_30A218(0x13);
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t15 - 0x10;
    if (t16 != 0) goto L_15d918;
    goto L_15d8d0;
L_15d968:
    t17 = (u32)sub_320C24(0x2c, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t17 == 0) ? 0 : r4);
    if (t17 == 0) goto L_15d8d0;
    t19 = (u32)sub_307B40(r0, 0x4d);
    *G<u32>(t19) = 0x4cc288;
    t20 = (u32)sub_308F64(t19 + 0x10);
    t21 = (u32)sub_30A218(0x12);
    r1 = 0;
    r0 = ((t21 != 0) ? 0x4d : t21);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t20 - 0x10;
    if (t21 == 0) goto L_15d8d0;
    goto L_15d8cc;
}

// 0x15d9c0: machine-generated draft
// not decompiled yet: sub_3049F8, sub_307B40, sub_307B84, sub_308D0C, sub_308F3C, sub_30A218, sub_30A6B4, sub_31F1A0, sub_320C24
GFUNC(0x15d9c0, u32, sub_15D9C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15d9d4{};
    if (r0 == 6) goto L_15db9c;
    if (r0 == 7) goto L_15da04;
    cnd_15d9d4 = r0 != 8;
    r0 = ((r0 != 8) ? 0 : r0);
    if (!(cnd_15d9d4)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 8);
            *G<u32>(t3) = 0x4cc308;
            r1 = 0x4cc308;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_15da00:
    return r0;
L_15da04:
    t4 = (u32)sub_320C24(0x204, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_15da00;
    t6 = (u32)sub_307B40(r0, 7);
    *G<u32>(t6) = 0x4cc2e8;
    t7 = (u32)sub_30A6B4(t6 + 0x10, 0);
    t8 = (u32)sub_307B84(t7 + 0x18, 0, 1);
    t9 = (u32)sub_308F3C(t8 + 0x9c);
    t10 = (u32)sub_308F3C(t9 + 0x20);
    t11 = (u32)sub_308F3C(t10 + 0x20);
    t12 = (u32)sub_308F3C(t11 + 0x20);
    t13 = (u32)sub_308F3C(t12 + 0x20);
    t14 = (u32)sub_308F3C(t13 + 0x20);
    t15 = (u32)sub_31F1A0(t14 + 0x20, 0x308f3c, 0x20, 4);
    t16 = (u32)sub_30A218(0x16);
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t15 - 0x184;
    if (t16 != 0) {
        t17 = (u32)sub_3049F8(7, 0);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t18 = (u32)sub_308D0C(r4 + 0xc4, 0x94, 1, 0, f0, f1, 0, 0, f2, f3);
        t20 = (u32)sub_308D0C(r4 + 0xe4, 0x175, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = (u32)sub_308D0C(r4 + 0x104, 0x8c, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_308D0C(r4 + 0x124, 0x90, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_308D0C(r4 + 0x144, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_308D0C(r4 + 0x164, 0x66, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_308D0C(r4 + 0x184, 0x22c, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_308D0C(r4 + 0x1a4, 0x22d, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_308D0C(r4 + 0x1c4, 0x22e, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t36 = (u32)sub_308D0C(r4 + 0x1e4, 0x22f, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t37;
        r0 = t36;
        r14 = 0;
    }
    return r4;
L_15db9c:
    t38 = (u32)sub_320C24(0x10, 0, 0, r3);
    t39 = xr.r1;
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 == 0) goto L_15da00;
    t40 = (u32)sub_307B40(r0, 6);
    *G<u32>(t40) = 0x4cc2c8;
    return t40;
}

// 0x15dbe0: machine-generated draft
// not decompiled yet: sub_179FBC, sub_3049F8, sub_307B40, sub_307B84, sub_307DD0, sub_307F4C, sub_308D0C, sub_308F3C, sub_308F88, sub_3091B4, sub_30921C, sub_309358, sub_30A218, sub_30A6B4, sub_31F1A0, sub_320C24
GFUNC(0x15dbe0, u32, sub_15DBE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t22{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t37{}, t39{}, t4{}, t40{}, t43{}, t45{}, t47{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15dbf4{};
    const Frame fr(40);   // 40 bytes of locals
    if (r0 == 0x19) goto L_15dc2c;
    cnd_15dbf4 = r0 != 0x1a;
    r0 = ((r0 != 0x1a) ? 0 : r0);
    if (!(cnd_15dbf4)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 0x1a);
            *G<u32>(t3) = 0x4cc348;
            r1 = 0x4cc348;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_15dc20:
    return r0;
L_15dc2c:
    t4 = (u32)sub_320C24(0x134, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_15dc20;
    t6 = (u32)sub_307B40(r0, 0x19);
    *G<u32>(t6) = 0x4cc328;
    t7 = (u32)sub_30A6B4(t6 + 0x10, 0);
    t8 = (u32)sub_31F1A0(t7 + 0x18, 0x307c38, 0x18, 2);
    t9 = (u32)sub_307B84(t8 + 0x30, 0, 1);
    t10 = (u32)sub_308F3C(t9 + 0x9c);
    t11 = (u32)sub_308F3C(t10 + 0x20);
    t12 = (u32)sub_30A218(0x17);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t11 - 0x114;
    if (t12 != 0) {
        t13 = (u32)sub_3049F8(0x19, 0);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t14 = (u32)sub_309358(0x18);
        t15 = (u32)sub_307F4C(r4 + 0x10, t14);
        *G<float>(fr + 0) = 8250.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 5450.0f;
        t17 = (u32)sub_307DD0(r4 + 0x10, fr + 0);
        t18 = (u32)sub_3091B4(r4 + 0x10, 0, 0, 0, 0.0f);
        t19 = (u32)sub_30921C(r4 + 0x10, 0x41, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = (u32)sub_308F88(r4 + 0x10);
        t26 = (u32)sub_179FBC(*G<u32>(*G<u32>(r4 + 0x14) + 0x10), 0x32, 3);
        t27 = (u32)sub_309358(0x16);
        t28 = (u32)sub_307F4C(r4 + 0x28, t27);
        t30 = (u32)sub_309358(0x17);
        t31 = (u32)sub_307F4C(r4 + 0x40, t30);
        *G<float>(fr + 0) = 8050.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 5600.0f;
        t33 = (u32)sub_307DD0(r4 + 0x28, fr + 0);
        t34 = (u32)sub_30921C(r4 + 0x28, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = (u32)sub_308F88(r4 + 0x28);
        *G<float>(fr + 0) = 8450.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 5600.0f;
        t39 = (u32)sub_307DD0(r4 + 0x40, fr + 0);
        t40 = (u32)sub_30921C(r4 + 0x40, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t43 = (u32)sub_308F88(r4 + 0x40);
        t45 = (u32)sub_308D0C(r4 + 0xf4, 0x93, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_308D0C(r4 + 0x114, 0x94, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t48 = xr.r1;
        r0 = t47;
        r1 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.0f;
        f18 = 1.0f;
        f17 = 5600.0f;
    }
    return r4;
}

// 0x15de60: machine-generated draft
GFUNC(0x15de60, u32, sub_15DE60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15de68: machine-generated draft
// not decompiled yet: sub_3049F8, sub_3077C0, sub_307B40, sub_30A218, sub_320C24
GFUNC(0x15de68, u32, sub_15DE68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_15de68{}, cnd_15dee0{};
    cnd_15de68 = r0 != 1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_15de68)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 1);
            *G<u32>(t3) = 0x4caca4;
            t4 = (u32)sub_3077C0(0xb, 1);
            t5 = (u32)sub_30A218(5);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            r5 = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : r5));
            if (t5 == 1) {
                t6 = (u32)sub_3077C0(0xb, 0);
                r1 = 0;
                r0 = ((t6 == 0xc) ? 1 : t6);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t6 == 0xc) goto L_15dee0;
            }
            r0 = 0;
        L_15dee0:
            cnd_15dee0 = (r0 | r5) != 0;
            r0 = r0 | r5;
            if (!(cnd_15dee0)) {
                t7 = (u32)sub_3049F8(1, 0);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x15df00: machine-generated draft
// not decompiled yet: sub_3049F8, sub_3077C0, sub_307B40, sub_30A218, sub_320C24
GFUNC(0x15df00, u32, sub_15DF00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_15df00{}, cnd_15df78{};
    cnd_15df00 = r0 != 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_15df00)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 2);
            *G<u32>(t3) = 0x4cacc4;
            t4 = (u32)sub_3077C0(0xb, 1);
            t5 = (u32)sub_30A218(5);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            r5 = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : r5));
            if (t5 == 1) {
                t6 = (u32)sub_3077C0(0xb, 0);
                r1 = 0;
                r0 = ((t6 == 0xd) ? 1 : t6);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t6 == 0xd) goto L_15df78;
            }
            r0 = 0;
        L_15df78:
            cnd_15df78 = (r0 | r5) != 0;
            r0 = r0 | r5;
            if (!(cnd_15df78)) {
                t7 = (u32)sub_3049F8(2, 0);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x15df98: machine-generated draft
// not decompiled yet: sub_3049F8, sub_3077C0, sub_307B40, sub_30A218, sub_320C24
GFUNC(0x15df98, u32, sub_15DF98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_15df98{}, cnd_15e010{};
    cnd_15df98 = r0 != 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_15df98)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 2);
            *G<u32>(t3) = 0x4cace4;
            t4 = (u32)sub_3077C0(0xb, 1);
            t5 = (u32)sub_30A218(5);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            r5 = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : r5));
            if (t5 == 1) {
                t6 = (u32)sub_3077C0(0xb, 0);
                r1 = 0;
                r0 = ((t6 == 0xe) ? 1 : t6);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t6 == 0xe) goto L_15e010;
            }
            r0 = 0;
        L_15e010:
            cnd_15e010 = (r0 | r5) != 0;
            r0 = r0 | r5;
            if (!(cnd_15e010)) {
                t7 = (u32)sub_3049F8(2, 0);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x15e030: machine-generated draft
GFUNC(0x15e030, u32, sub_15E030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15e038: machine-generated draft
GFUNC(0x15e038, u32, sub_15E038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15e040: machine-generated draft
GFUNC(0x15e040, u32, sub_15E040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15e048: machine-generated draft
GFUNC(0x15e048, u32, sub_15E048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15e050: machine-generated draft
GFUNC(0x15e050, u32, sub_15E050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15e058: machine-generated draft
// not decompiled yet: sub_3049F8, sub_3077C0, sub_307B40, sub_30A218, sub_320C24
GFUNC(0x15e058, u32, sub_15E058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_15e058{};
    cnd_15e058 = r0 != 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_15e058)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 2);
            *G<u32>(t3) = 0x4cad20;
            t4 = (u32)sub_3077C0(0x32, 0);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 == 0x2e) {
                t5 = (u32)sub_30A218(0x10);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 2) goto L_15e0bc;
            }
            t6 = (u32)sub_3049F8(2, 0);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_15e0bc:
            r0 = r4;
        }
    }
    return r0;
}

// 0x15e0c8: machine-generated draft
// not decompiled yet: sub_3049F8, sub_3077C0, sub_307B40, sub_30A218, sub_320C24
GFUNC(0x15e0c8, u32, sub_15E0C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_15e0c8{};
    cnd_15e0c8 = r0 != 3;
    r0 = ((r0 != 3) ? 0 : r0);
    if (!(cnd_15e0c8)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 3);
            *G<u32>(t3) = 0x4cad40;
            t4 = (u32)sub_3077C0(0x32, 0);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 == 0x2f) {
                t5 = (u32)sub_30A218(0x10);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 2) goto L_15e12c;
            }
            t6 = (u32)sub_3049F8(3, 0);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_15e12c:
            r0 = r4;
        }
    }
    return r0;
}

// 0x15e138: machine-generated draft
// not decompiled yet: sub_3049F8, sub_3077C0, sub_307B40, sub_30A218, sub_320C24
GFUNC(0x15e138, u32, sub_15E138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_15e138{};
    cnd_15e138 = r0 != 3;
    r0 = ((r0 != 3) ? 0 : r0);
    if (!(cnd_15e138)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 3);
            *G<u32>(t3) = 0x4cad60;
            t4 = (u32)sub_3077C0(0x32, 0);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 == 0x30) {
                t5 = (u32)sub_30A218(0x10);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 2) goto L_15e19c;
            }
            t6 = (u32)sub_3049F8(3, 0);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_15e19c:
            r0 = r4;
        }
    }
    return r0;
}

// 0x15e1a8: machine-generated draft
// not decompiled yet: sub_3049F8, sub_3077C0, sub_307B40, sub_30A218, sub_320C24
GFUNC(0x15e1a8, u32, sub_15E1A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_15e1a8{};
    cnd_15e1a8 = r0 != 3;
    r0 = ((r0 != 3) ? 0 : r0);
    if (!(cnd_15e1a8)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 3);
            *G<u32>(t3) = 0x4cad80;
            t4 = (u32)sub_3077C0(0x32, 0);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 == 0x31) {
                t5 = (u32)sub_30A218(0x10);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 2) goto L_15e20c;
            }
            t6 = (u32)sub_3049F8(3, 0);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_15e20c:
            r0 = r4;
        }
    }
    return r0;
}

// 0x15e218: machine-generated draft
GFUNC(0x15e218, u32, sub_15E218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15e220: machine-generated draft
// not decompiled yet: sub_3049F8, sub_306528, sub_307B40, sub_307B84, sub_307C38, sub_307DD0, sub_308C28, sub_30A218, sub_320C24
GFUNC(0x15e220, u32, sub_15E220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r0;
    if (r0 != 2) {
        if (r4 == 3) goto L_15e2f4;
        r0 = ((r4 != 4) ? 0 : r0);
        if (r4 != 4) goto L_15e2ec;
    }
    t1 = (u32)sub_320C24(0xc4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_307B40(r0, r4);
        *G<u32>(t3) = 0x4cada0;
        t4 = (u32)sub_307C38(t3 + 0x10);
        t5 = (u32)sub_307B84(t4 + 0x18, 0, 1);
        t6 = (u32)sub_306528(t5 - 0x18, 0xa);
        t7 = (u32)sub_308C28(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0) = 3250.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 3200.0f;
        t9 = (u32)sub_307DD0(t5 - 0x18, fr + 0);
        t10 = (u32)sub_30A218(0x18);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5 - 0x28;
        if (t10 != 0) {
            t11 = (u32)sub_3049F8(2, 0);
            t12 = (u32)sub_3049F8(4, 0);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r4;
    }
L_15e2ec:
    return r0;
L_15e2f4:
    t13 = (u32)sub_320C24(0x10, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_15e2ec;
    t15 = (u32)sub_307B40(r0, 3);
    *G<u32>(t15) = 0x4cadc0;
    return t15;
}

// 0x15e334: machine-generated draft
// not decompiled yet: sub_30A4EC, sub_30A5C0, sub_30A60C, sub_322234
GFUNC(0x15e334, u32, sub_15E334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t17{};
    bool cnd_15e3e0{}, cnd_15e430{}, cnd_15e444{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1);
    r8 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r2);
        t4 = *G<u32>(t3);
        r6 = t3;
        r0 = t4;
        if (t4 != 0) {
            t5 = *G<u32>(r1 + 4);
            t6 = *G<u32>(r2 + 4);
            *G<u32>(fr + 0) = (t5 + t6) - 1;
            *G<u32>(fr + 4) = ((t5 + t6) + 0x1e) & 0xffffffe0;
            t7 = (u32)sub_30A4EC((((t5 + t6) + 0x1e) & 0xffffffe0) << 2);
            r7 = t5;
            r5 = t6;
            r0 = t7;
            r9 = (((t5 + t6) + 0x1e) & 0xffffffe0) << 2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t7;
            if (t7 != 0) {
                t8 = (u32)sub_322234(r0, r9);
                t9 = xr.r1;
                r1 = t9;
                r0 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)r7 > (s32)0) {
                L_15e3a4:
                    r2 = *G<u32>(r8 + (r3 << 2));
                    r1 = 0;
                    if ((s32)r5 > (s32)0) {
                        *G<u32>(fr + 8) = 0x600384 + (r2 << 2);
                        r0 = 0x600384 + (r2 << 2);
                    L_15e3c0:
                        t11 = *G<u32>(r6 + (r1 << 2));
                        t12 = *G<u32>(r4 + ((r3 + r1) << 2));
                        t13 = (((r2 != 0) && (t11 != 0)) ? (r2 == 1) : ((r2 == 0) || (t11 == 0)));
                        r0 = (((r2 == 0) || (t11 == 0)) ? 0 : t11);
                        r9 = r3 + r1;
                        r10 = r2;
                        r12 = t12;
                        if (t13 == 0) {
                            cnd_15e3e0 = r0 == 1;
                            r0 = ((r0 == 1) ? r10 : r0);
                            if (!(cnd_15e3e0)) {
                                t15 = *G<u32>(*G<u32>(fr + 8) + 0x404);
                                t16 = *G<u32>((0x600384 + (r0 << 2)) + 0x404);
                                t17 = (((u64)(t16 + t15) << 32) | 0) + (u64)((s64)(s32)0x80808081 * (s32)(t16 + t15));
                                t18 = ((u32)((s32)(u32)(t17 >> 32) >> 7) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t17 >> 32) >> 7) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) << 8);
                                t19 = *G<u32>((0x600384 + ((t18 + (t16 + t15)) << 2)) + 4);
                                r14 = 0x80808081;
                                r10 = t18 + (t16 + t15);
                                r0 = t19;
                                r11 = (u32)(t17 >> 32);
                            }
                        }
                        *G<u32>(r4 + (r9 << 2)) = r0 ^ r12;
                        cnd_15e430 = (s32)(r1 + 1) < (s32)r5;
                        r1 = r1 + 1;
                        r0 = r0 ^ r12;
                        if (cnd_15e430) goto L_15e3c0;
                    }
                    cnd_15e444 = (s32)(r3 + 1) < (s32)r7;
                    r3 = r3 + 1;
                    if (cnd_15e444) goto L_15e3a4;
                }
                t20 = *G<u32>(fr + 0x10);
                t21 = *G<u32>(fr + 0x10);
                t22 = *G<u32>(fr + 4);
                t23 = *G<u32>(t20);
                *G<u32>(t21 + 8) = t22;
                t24 = *G<u32>(fr + 0x10);
                t25 = *G<u32>(fr + 0);
                *G<u32>(t24 + 4) = t25;
                if (t23 != 0) { t26 = (u32)sub_30A60C(t23, 0, 0, r3); }
                *G<u32>(*G<u32>(fr + 0x10)) = r4;
                r0 = 1;
                r2 = t24;
                r1 = t25;
            }
            return r0;
        }
    }
    return sub_30A5C0(*G<u32>(fr + 0x10), 0);
}

// 0x15e4a8: machine-generated draft
// not decompiled yet: sub_3049F8, sub_307B40, sub_30A218, sub_320C24
GFUNC(0x15e4a8, u32, sub_15E4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_15e4a8{};
    cnd_15e4a8 = r0 != 0xa;
    r0 = ((r0 != 0xa) ? 0 : r0);
    if (!(cnd_15e4a8)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 0xa);
            *G<u32>(t3) = 0x4cc3c0;
            t4 = (u32)sub_30A218(0x1e);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 != 0) {
                t5 = (u32)sub_3049F8(0xa, 0);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x15e504: machine-generated draft
// not decompiled yet: sub_3049F8, sub_307B40, sub_30A218, sub_320C24
GFUNC(0x15e504, u32, sub_15E504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_15e504{};
    cnd_15e504 = r0 != 0x3d;
    r0 = ((r0 != 0x3d) ? 0 : r0);
    if (!(cnd_15e504)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 0x3d);
            *G<u32>(t3) = 0x4cc3e0;
            t4 = (u32)sub_30A218(0x1f);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 != 0) {
                t5 = (u32)sub_3049F8(0x3d, 0);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x15e560: machine-generated draft
// not decompiled yet: sub_3049F8, sub_307B40, sub_30A218, sub_320C24
GFUNC(0x15e560, u32, sub_15E560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_15e560{};
    cnd_15e560 = r0 != 0x26;
    r0 = ((r0 != 0x26) ? 0 : r0);
    if (!(cnd_15e560)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 0x26);
            *G<u32>(t3) = 0x4cc400;
            t4 = (u32)sub_30A218(0x20);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 != 0) {
                t5 = (u32)sub_3049F8(0x26, 0);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x15e5bc: machine-generated draft
// not decompiled yet: sub_304160, sub_3049F8, sub_305670, sub_306698, sub_307AA8, sub_307B40, sub_307E78, sub_308D0C, sub_308F3C, sub_3093FC, sub_30A218, sub_320C24
GFUNC(0x15e5bc, u32, sub_15E5BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15e5e8{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = 0;
    if (r0 == 0x19) goto L_15e620;
    f16 = 50.0f;
    if (r0 == 0x1a) goto L_15e74c;
    if (r0 == 0x34) goto L_15e6e4;
    cnd_15e5e8 = r0 != 0x36;
    r0 = ((r0 != 0x36) ? 0 : r0);
    if (!(cnd_15e5e8)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 0x36);
            *G<u32>(t3) = 0x4cc470;
            r1 = 0x4cc470;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_15e614:
    return r0;
L_15e620:
    t4 = *G<u32>(r1);
    r0 = t4;
    if (t4 == 0) goto L_15e614;
    t5 = (u32)sub_320C24(0xf8, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_15e614;
    *G<u32>(fr + 0) = r4;
    t7 = (u32)sub_306698(r0, 0x19, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t7) = 0x4caed0;
    *G<u8>(t7 + 0xd5) = r4;
    t8 = (u32)sub_308F3C(t7 + 0xd8);
    t9 = (u32)sub_30A218(3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t9;
    r14 = 0;
    r4 = t8 - 0xd8;
    if (t9 == 2) goto L_15e6c0;
    t10 = (u32)sub_308D0C(r4 + 0xd8, 0x2d2, 1, 0, f0, f1, 0, 0, f2, f3);
    t13 = (u32)sub_304160(*G<u32>(0x538ef8), 0x3cab04, r4 + 0xd8);
    *G<u32>(0x54f4dc) = t13;
    r1 = 0x54f4d8;
    r3 = 0;
    r2 = r4 + 0xd8;
    r0 = t13;
    r14 = 0;
L_15e6b0:
    return r4;
L_15e6c0:
    t14 = (u32)sub_3049F8(0x19, 0);
    t15 = (u32)sub_307AA8(0x19, 2);
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15e6b0;
L_15e6e4:
    t16 = (u32)sub_320C24(0xec, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_15e614;
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0xc) = r4;
    t18 = (u32)sub_3093FC(r0, 0x34, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t18) = 0x4cc420;
    t19 = (u32)sub_305670(0x34);
    *G<float>(t19 + 8) = *G<float>(t19 + 8) + f16;
    return t18;
L_15e74c:
    t21 = (u32)sub_320C24(0x18, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_15e614;
    t23 = (u32)sub_307E78(r0, 0x1a, 8, 1);
    *G<u32>(t23) = 0x4cc450;
    t24 = (u32)sub_305670(0x1a);
    *G<float>(t24) = *G<float>(t24) + f16;
    return t23;
}

// 0x15e7c4: machine-generated draft
// not decompiled yet: sub_305670, sub_307E78, sub_3090FC, sub_320C24
GFUNC(0x15e7c4, u32, sub_15E7C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    bool cnd_15e7ec{};
    const Frame fr(32);   // 32 bytes of locals
    if (r0 == 0x32) goto L_15e860;
    if (r0 == 0x33) goto L_15e898;
    f16 = 50.0f;
    if (r0 == 0x3b) goto L_15e8d0;
    cnd_15e7ec = r0 != 0x3c;
    r0 = ((r0 != 0x3c) ? 0 : r0);
    if (!(cnd_15e7ec)) {
        t1 = (u32)sub_320C24(0xec, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0x1d54;
            *G<u32>(fr + 4) = 0x1d55;
            *G<u32>(fr + 8) = 0x14;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3090FC(r0, 0x3c, 0, 0x1d53, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4cc490;
            t4 = (u32)sub_305670(0x3c);
            t5 = *G<float>(t4 + 8);
            *G<float>(t4 + 8) = t5 + f16;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
            f0 = t5 + f16;
            r4 = t3;
        }
    }
L_15e854:
    return r0;
L_15e860:
    t6 = (u32)sub_320C24(0x18, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_15e854;
    t8 = (u32)sub_307E78(r0, 0x32, 8, 7);
    *G<u32>(t8) = 0x4caef0;
    return t8;
L_15e898:
    t9 = (u32)sub_320C24(0x18, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_15e854;
    t11 = (u32)sub_307E78(r0, 0x33, 8, 8);
    *G<u32>(t11) = 0x4caf10;
    return t11;
L_15e8d0:
    t12 = (u32)sub_320C24(0x18, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_15e854;
    t14 = (u32)sub_307E78(r0, 0x3b, 8, 9);
    *G<u32>(t14) = 0x4cc4b0;
    t15 = (u32)sub_305670(0x3b);
    *G<float>(t15) = *G<float>(t15) - f16;
    return t14;
}

// 0x15e93c: machine-generated draft
// not decompiled yet: sub_305670, sub_3090FC, sub_3093FC, sub_320C24
GFUNC(0x15e93c, u32, sub_15E93C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_15e950{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = 0;
    if (r0 == 6) goto L_15e9a8;
    cnd_15e950 = r0 != 0x1b;
    r0 = ((r0 != 0x1b) ? 0 : r0);
    if (!(cnd_15e950)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0x1e6c;
            *G<u32>(fr + 4) = 0x1e6d;
            *G<u32>(fr + 8) = 0x1e6e;
            *G<u32>(fr + 0xc) = r4;
            t3 = (u32)sub_3093FC(r0, 0x1b, 0, 0x1e6b, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4caf30;
            r1 = 0x4caf30;
            r2 = 0;
            r3 = 0;
            r0 = t3;
            r14 = 0;
        }
    }
L_15e9a0:
    return r0;
L_15e9a8:
    t4 = (u32)sub_320C24(0xec, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_15e9a0;
    *G<u32>(fr + 0) = 0x1e7d & ~(u32)((s32)0x1e >> 3);
    *G<u32>(fr + 4) = 0x1e7d;
    *G<u32>(fr + 8) = 0x1e;
    *G<u32>(fr + 0xc) = r4;
    t6 = (u32)sub_3090FC(r0, 6, 0, (0x1e7d & ~(u32)((s32)0x1e >> 3)) ^ (u32)((s32)0x1e >> 2), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(t6) = 0x4cc4d0;
    t7 = (u32)sub_305670(6);
    *G<float>(t7) = *G<float>(t7) + 50.0f;
    return t6;
}

// 0x15ea2c: machine-generated draft
GFUNC(0x15ea2c, u32, sub_15EA2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15ea34: machine-generated draft
// not decompiled yet: sub_305670, sub_3090FC, sub_3093FC, sub_320C24
GFUNC(0x15ea34, u32, sub_15EA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    bool cnd_15ea4c{};
    const Frame fr(32);   // 32 bytes of locals
    f16 = 50.0f;
    if (r0 == 3) goto L_15eabc;
    cnd_15ea4c = r0 != 0x1e;
    r0 = ((r0 != 0x1e) ? 0 : r0);
    if (!(cnd_15ea4c)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0x2002;
            *G<u32>(fr + 4) = 0x2003;
            *G<u32>(fr + 8) = 0x2004;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 0x1e, 0, 0x2001, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4cc510;
            t4 = (u32)sub_305670(0x1e);
            t5 = *G<float>(t4);
            *G<float>(t4) = t5 + f16;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
            f0 = t5 + f16;
            r4 = t3;
        }
    }
L_15eab0:
    return r0;
L_15eabc:
    t6 = (u32)sub_320C24(0xec, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_15eab0;
    *G<u32>(fr + 0) = 0x2006;
    *G<u32>(fr + 4) = 0x2007;
    *G<u32>(fr + 8) = 0x28;
    *G<u32>(fr + 0xc) = 1;
    t8 = (u32)sub_3090FC(r0, 3, 0, 0x2005, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t8) = 0x4cc4f0;
    t9 = (u32)sub_305670(3);
    *G<float>(t9) = *G<float>(t9) + f16;
    return t8;
}

// 0x15eb38: machine-generated draft
// not decompiled yet: sub_305B28
GFUNC(0x15eb38, u32, sub_15EB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(0x4f0880);
    r0 = t1;
    if (t1 != 0) goto L_15eb6c;
    t3 = (u32)sub_305B28(*G<u32>(0x540b40), 0, r2, r3);
    r0 = ((t3 != 0) ? 0 : t3);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_15eb6c;
L_15eb64:
    return r0 ^ 1;
L_15eb6c:
    r0 = 1;
    goto L_15eb64;
}

// 0x15eb7c: machine-generated draft
GFUNC(0x15eb7c, u32, sub_15EB7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15eb84: machine-generated draft
// not decompiled yet: sub_307B40, sub_3085D8, sub_308710, sub_308F64, sub_309358, sub_320C24
GFUNC(0x15eb84, u32, sub_15EB84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_15eb84{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_15eb84 = r0 != 4;
    r0 = ((r0 != 4) ? 0 : r0);
    if (!(cnd_15eb84)) {
        t1 = (u32)sub_320C24(0x2c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 4);
            *G<u32>(t3) = 0x4cc698;
            t4 = (u32)sub_308F64(t3 + 0x10);
            t5 = (u32)sub_309358(5);
            t6 = (u32)sub_308710(t4, t5, 0, 0, f0);
            *G<u32>(fr + 0) = 0x5b8c38;
            t7 = (u32)sub_3085D8(t4, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
            *G<u32>(fr + 0) = 0x5b8c38;
            t9 = (u32)sub_3085D8(t4, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t10 = xr.r1;
            r1 = t10;
            r0 = t4 - 0x10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t4 - 0x10;
            f16 = 0.0f;
            r5 = 0x5b8c38;
        }
    }
    return r0;
}

// 0x15ec34: machine-generated draft
GFUNC(0x15ec34, u32, sub_15EC34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15ec3c: machine-generated draft
GFUNC(0x15ec3c, u32, sub_15EC3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15ec44: machine-generated draft
GFUNC(0x15ec44, u32, sub_15EC44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15ec4c: machine-generated draft
// not decompiled yet: sub_3049F8, sub_307B40, sub_30A218, sub_320C24
GFUNC(0x15ec4c, u32, sub_15EC4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_15ec4c{};
    cnd_15ec4c = r0 != 4;
    r0 = ((r0 != 4) ? 0 : r0);
    if (!(cnd_15ec4c)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 4);
            *G<u32>(t3) = 0x4cc6b8;
            t4 = (u32)sub_30A218(0x19);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 != 1) {
                t5 = (u32)sub_3049F8(4, 0);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x15eca8: machine-generated draft
// not decompiled yet: sub_305670, sub_307B84, sub_307E78, sub_307F4C, sub_309358, sub_3093FC, sub_30A6B4, sub_320C24
GFUNC(0x15eca8, u32, sub_15ECA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t7{}, t9{};
    float t8{};
    bool cnd_15eccc{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = 0;
    if (r0 == 0x10) goto L_15ed58;
    f16 = 25.0f;
    if (r0 == 0x11) goto L_15edc0;
    cnd_15eccc = r0 != 0x12;
    r0 = ((r0 != 0x12) ? 0 : r0);
    if (!(cnd_15eccc)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0x1f94;
            *G<u32>(fr + 4) = 0x1f95;
            *G<u32>(fr + 8) = 0x1f96;
            *G<u32>(fr + 0xc) = r4;
            t3 = (u32)sub_3093FC(r0, 0x12, 0, 0x1f93, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4cc728;
            t4 = (u32)sub_309358(6);
            t5 = (u32)sub_307F4C(t3 + 0x10, t4);
            t7 = (u32)sub_305670(0x12);
            t8 = *G<float>(t7);
            *G<float>(t7) = t8 - f16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t3;
            r14 = 0;
            f0 = t8 - f16;
            r4 = t3;
        }
    }
L_15ed4c:
    return r0;
L_15ed58:
    t9 = (u32)sub_320C24(0x19c, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_15ed4c;
    *G<u32>(fr + 0) = 0x1f90;
    *G<u32>(fr + 4) = 0x1f91;
    *G<u32>(fr + 8) = 0x1f92;
    *G<u32>(fr + 0xc) = r4;
    t11 = (u32)sub_3093FC(r0, 0x10, 0, 0x1f8f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t11) = 0x4cc6d8;
    t12 = (u32)sub_307B84(t11 + 0xe8, 0, 1);
    *G<u8>(t12 + 0xb0) = r4;
    return t12 - 0xe8;
L_15edc0:
    t13 = (u32)sub_320C24(0x34, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_15ed4c;
    t15 = (u32)sub_307E78(r0, 0x11, 8, 0xc);
    *G<u32>(t15) = 0x4cc708;
    t16 = (u32)sub_30A6B4(t15 + 0x18, 0);
    t17 = (u32)sub_309358(4);
    t18 = (u32)sub_307F4C(t16, t17);
    t20 = (u32)sub_305670(0x11);
    *G<float>(t20) = *G<float>(t20) + f16;
    return t16 - 0x18;
}

// 0x15ee4c: machine-generated draft
GFUNC(0x15ee4c, u32, sub_15EE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15ee54: machine-generated draft
GFUNC(0x15ee54, u32, sub_15EE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15ee5c: machine-generated draft
// not decompiled yet: sub_3049F8, sub_305670, sub_308EA4, sub_308F64, sub_309370, sub_3093FC, sub_320C24
GFUNC(0x15ee5c, u32, sub_15EE5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15ee88{};
    const Frame fr(32);   // 32 bytes of locals
    f16 = 4000.0f;
    r4 = 0;
    if (r0 != 8) {
        if (r0 == 9) goto L_15ef60;
        if (r0 == 0xa) goto L_15efd0;
        cnd_15ee88 = r0 != 0xb;
        r0 = ((r0 != 0xb) ? 0 : r0);
        if (cnd_15ee88) goto L_15efc4;
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 == 0) goto L_15efc4;
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 8) = r4;
        t3 = (u32)sub_309370(r0, 0xb, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(t3) = 0x4cba20;
        t4 = (u32)sub_308F64(t3 + 0xd8);
        t5 = (u32)sub_305670(0xb);
        *G<float>(t5) = f16;
        t6 = (u32)sub_308EA4(0x21, 0);
        t7 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t7;
        r0 = t6;
        r14 = 0;
        r4 = t4 - 0xd8;
        if (t6 == 0) goto L_15efc0;
        t8 = (u32)sub_3049F8(0xb, 0);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_15efc0;
    }
    t9 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_15efc4;
    *G<u32>(fr + 0) = 0x207e;
    *G<u32>(fr + 4) = 0x207f;
    *G<u32>(fr + 8) = 0x2080;
    *G<u32>(fr + 0xc) = r4;
    t11 = (u32)sub_3093FC(r0, 8, 0, 0x207d, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t11) = 0x4cb9a0;
    t12 = (u32)sub_305670(8);
    *G<float>(t12) = f16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t12;
    r14 = 0;
    r4 = t11;
    goto L_15efc0;
L_15ef60:
    t13 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_15efc4;
    *G<u32>(fr + 0) = 0x2076;
    *G<u32>(fr + 4) = 0x2077;
    *G<u32>(fr + 8) = 0x2078;
    *G<u32>(fr + 0xc) = r4;
    t15 = (u32)sub_3093FC(r0, 9, 0, 0x2075, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t15) = 0x4cb9d0;
    t16 = (u32)sub_305670(9);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t16;
    r14 = 0;
    f0 = 4473.0f;
    r4 = t15;
    goto L_15f018;
L_15efc0:
    r0 = r4;
L_15efc4:
    return r0;
L_15efd0:
    t17 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_15efc4;
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = r4;
    t19 = (u32)sub_309370(r0, 0xa, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t19) = 0x4cba00;
    t20 = (u32)sub_305670(0xa);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t20;
    r14 = 0;
    f0 = 4456.0f;
    r4 = t19;
L_15f018:
    *G<float>(r0 + 8) = f0;
    goto L_15efc0;
}

// 0x15f040: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_320C24
GFUNC(0x15f040, u32, sub_15F040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_15f040{};
    cnd_15f040 = r0 != 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_15f040)) {
        t1 = (u32)sub_320C24(0xac, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 2);
            *G<u32>(t3) = 0x4cc758;
            t4 = (u32)sub_307B84(t3 + 0x10, 0, 1);
            r1 = 0;
            r0 = t4 - 0x10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x15f088: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_320C24
GFUNC(0x15f088, u32, sub_15F088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_15f088{};
    cnd_15f088 = r0 != 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_15f088)) {
        t1 = (u32)sub_320C24(0xac, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 2);
            *G<u32>(t3) = 0x4cc778;
            t4 = (u32)sub_307B84(t3 + 0x10, 0, 1);
            r1 = 0;
            r0 = t4 - 0x10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x15f0d0: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_320C24
GFUNC(0x15f0d0, u32, sub_15F0D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_15f0d0{};
    cnd_15f0d0 = r0 != 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_15f0d0)) {
        t1 = (u32)sub_320C24(0xac, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 2);
            *G<u32>(t3) = 0x4cc798;
            t4 = (u32)sub_307B84(t3 + 0x10, 0, 1);
            r1 = 0;
            r0 = t4 - 0x10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x15f118: machine-generated draft
GFUNC(0x15f118, u32, sub_15F118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15f120: machine-generated draft
GFUNC(0x15f120, u32, sub_15F120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15f128: machine-generated draft
GFUNC(0x15f128, u32, sub_15F128, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15f130: machine-generated draft
// not decompiled yet: sub_303BCC, sub_3049F8, sub_3062C4, sub_307AA8, sub_307ADC, sub_307B40, sub_307C54, sub_307DD0, sub_307FB0, sub_308030, sub_308C28, sub_308D0C, sub_308F3C, sub_3091B4, sub_30921C, sub_30A218, sub_30A6B4, sub_320C24
GFUNC(0x15f130, u32, sub_15F130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 ix_15f130{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    const Frame fr(40);   // 40 bytes of locals
    ix_15f130 = r0 - 6;
    r4 = r0;
    r0 = r0 - 6;
    switch (ix_15f130) {
        case 0: goto L_15f530;
        case 1: goto L_15f58c;
        case 2: goto L_15f5e8;
        case 3: goto L_15f694;
        case 4: goto L_15f774;
        case 5: goto L_15f774;
        case 6: goto L_15f6f0;
        case 7: goto L_15f774;
        case 8: goto L_15f774;
        case 9: goto L_15f774;
        case 10: goto L_15f774;
        case 11: goto L_15f1a0;
        case 12: goto L_15f1a0;
        case 13: goto L_15f1a0;
        case 14: goto L_15f1a0;
        case 15: goto L_15f244;
        case 16: goto L_15f2e0;
        case 17: goto L_15f43c;
        case 18: goto L_15f4b8;
        case 19: goto L_15f244;
    }
    goto L_15f774;
L_15f1a0:
    t1 = (u32)sub_320C24(0x28, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_15f524;
    t3 = (u32)sub_307B40(r0, r4);
    *G<u32>(t3) = 0x4cbb24;
    t4 = (u32)sub_30A6B4(t3 + 0x10, 0);
    t5 = (u32)sub_30A218(5);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4 - 0x10;
    if (t5 == 0) goto L_15f74c;
    t6 = (u32)sub_307AA8(0x11, 1);
    t7 = (u32)sub_307AA8(0x12, 1);
    t8 = (u32)sub_307AA8(0x13, 1);
    t9 = (u32)sub_307AA8(0x14, 1);
    t10 = (u32)sub_3049F8(0x11, 0);
    t11 = (u32)sub_3049F8(0x12, 0);
    t12 = (u32)sub_3049F8(0x13, 0);
    r1 = 0;
    r0 = 0x14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15f748;
L_15f244:
    t13 = (u32)sub_320C24(0x28, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = ((t13 != 0) ? r4 : t14);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_15f524;
    t15 = (u32)sub_307B40(r0, r1);
    *G<u32>(t15) = 0x4cbb44;
    t16 = (u32)sub_30A6B4(t15 + 0x10, 0);
    t17 = (u32)sub_30A218(5);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t16 - 0x10;
    if (t17 == 0) {
        t18 = (u32)sub_307ADC(0x11);
        t19 = xr.r1;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) goto L_15f74c;
    }
    t20 = (u32)sub_3049F8(0x15, 0);
    t21 = (u32)sub_3049F8(0x19, 0);
    t22 = (u32)sub_307AA8(0x15, 1);
    t23 = (u32)sub_307AA8(0x19, 1);
    t24 = (u32)sub_307AA8(0x17, 1);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15f74c;
L_15f2e0:
    t25 = (u32)sub_320C24(0x40, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_15f524;
    t27 = (u32)sub_307B40(r0, 0x16);
    *G<u32>(t27) = 0x4cbb64;
    t28 = (u32)sub_308030(t27 + 0x10);
    t29 = (u32)sub_308030(t28 + 0x18);
    t30 = (u32)sub_30A218(5);
    r1 = 0;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t29 - 0x28;
    if (t30 != 0) goto L_15f74c;
    t31 = (u32)sub_307ADC(0x11);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 != 0) goto L_15f74c;
    t34 = (u32)sub_3062C4(r4 + 0x10, *G<u32>(0x4d18a4), 0, 0, f0, f1, 0, 0, f2, f3);
    t35 = (u32)sub_308C28(r4 + 0x10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0) = 6250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 12900.0f;
    t40 = (u32)sub_307DD0(r4 + 0x10, fr + 0);
    t41 = (u32)sub_3091B4(r4 + 0x10, 0, 0, 0, 0.0f);
    t42 = (u32)sub_307ADC(0x15);
    t43 = xr.r1;
    r0 = t42;
    r3 = 0;
    r2 = 0;
    r1 = t43;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    if (t42 != 0) goto L_15f74c;
    t45 = (u32)sub_3062C4(r4 + 0x28, *G<u32>(0x4d18a8), 0, 0, f0, f1, 0, 0, f2, f3);
    t46 = (u32)sub_308C28(r4 + 0x28, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_30921C(r4 + 0x28, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xc) = 3800.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 15150.0f;
    t51 = (u32)sub_307DD0(r4 + 0x28, fr + 0xc);
    t52 = (u32)sub_3091B4(r4 + 0x28, 0, 0, 0, 0.7853981852531433f);
    r0 = t52;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_15f74c;
L_15f43c:
    t53 = (u32)sub_320C24(0x28, 0, 0, r3);
    t54 = xr.r1;
    r0 = t53;
    r1 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 == 0) goto L_15f524;
    t55 = (u32)sub_307B40(r0, 0x17);
    *G<u32>(t55) = 0x4cbb84;
    t56 = (u32)sub_30A6B4(t55 + 0x10, 0);
    t57 = (u32)sub_30A218(5);
    r1 = 0;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t56 - 0x10;
    if (t57 == 0) {
        t58 = (u32)sub_307ADC(0x11);
        t59 = xr.r1;
        r0 = t58;
        r1 = t59;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t58 == 0) goto L_15f74c;
    }
    t60 = (u32)sub_3049F8(0x17, 0);
    t61 = (u32)sub_303BCC(r4);
    r1 = 0;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15f74c;
L_15f4b8:
    t62 = (u32)sub_320C24(0x48, 0, 0, r3);
    t63 = xr.r1;
    r0 = t62;
    r1 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t62 != 0) {
        t64 = (u32)sub_307B40(r0, 6);
        *G<u32>(t64) = 0x4cbba4;
        t65 = (u32)sub_308F3C(t64 + 0x10);
        t66 = (u32)sub_308030(t65 + 0x20);
        t67 = (u32)sub_308D0C(t66 - 0x20, 0x2d1, 1, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 2;
        t69 = (u32)sub_307FB0(t66, 0x1d37838b, 0xd7a5c000, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t66 - 0x30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t66 - 0x30;
    }
L_15f524:
    return r0;
L_15f530:
    t70 = (u32)sub_320C24(0x10, 0, 0, r3);
    t71 = xr.r1;
    r0 = t70;
    r1 = t71;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 == 0) goto L_15f524;
    t72 = (u32)sub_307B40(r0, 6);
    *G<u32>(t72) = 0x4cbbc4;
    t73 = (u32)sub_307C54(0x11f);
    t74 = xr.r1;
    r1 = t74;
    r0 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t72;
    if (t73 != 0) {
        t75 = (u32)sub_307ADC(6);
        t76 = xr.r1;
        r0 = t75;
        r1 = ((t75 == 0) ? 1 : t76);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t75 == 0) goto L_15f584;
    }
    r1 = 0;
L_15f584:
    r0 = 6;
    goto L_15f748;
L_15f58c:
    t77 = (u32)sub_320C24(0x10, 0, 0, r3);
    t78 = xr.r1;
    r0 = t77;
    r1 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t77 == 0) goto L_15f524;
    t79 = (u32)sub_307B40(r0, 7);
    *G<u32>(t79) = 0x4cbbe4;
    t80 = (u32)sub_307C54(0x11f);
    t81 = xr.r1;
    r1 = t81;
    r0 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t79;
    if (t80 != 0) {
        t82 = (u32)sub_307ADC(7);
        t83 = xr.r1;
        r0 = t82;
        r1 = ((t82 == 0) ? 1 : t83);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t82 == 0) goto L_15f5e0;
    }
    r1 = 0;
L_15f5e0:
    r0 = 7;
    goto L_15f748;
L_15f5e8:
    t84 = (u32)sub_320C24(0x10, 0, 0, r3);
    t85 = xr.r1;
    r0 = t84;
    r1 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t84 == 0) goto L_15f524;
    t86 = (u32)sub_307B40(r0, 8);
    *G<u32>(t86) = 0x4cbc04;
    t87 = (u32)sub_307C54(0x11f);
    t88 = xr.r1;
    r1 = t88;
    r0 = t87;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t86;
    if (t87 != 0) {
        t89 = (u32)sub_307ADC(8);
        t90 = xr.r1;
        r0 = t89;
        r1 = ((t89 == 0) ? 1 : t90);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t89 == 0) goto L_15f63c;
    }
    r1 = 0;
L_15f63c:
    r0 = 8;
    goto L_15f748;
L_15f694:
    t91 = (u32)sub_320C24(0x10, 0, 0, r3);
    t92 = xr.r1;
    r0 = t91;
    r1 = t92;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t91 == 0) goto L_15f524;
    t93 = (u32)sub_307B40(r0, 9);
    *G<u32>(t93) = 0x4cbc24;
    t94 = (u32)sub_307C54(0x11f);
    t95 = xr.r1;
    r1 = t95;
    r0 = t94;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t93;
    if (t94 != 0) {
        t96 = (u32)sub_307ADC(9);
        t97 = xr.r1;
        r0 = t96;
        r1 = ((t96 == 0) ? 1 : t97);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t96 == 0) goto L_15f6e8;
    }
    r1 = 0;
L_15f6e8:
    r0 = 9;
    goto L_15f748;
L_15f6f0:
    t98 = (u32)sub_320C24(0x10, 0, 0, r3);
    t99 = xr.r1;
    r0 = t98;
    r1 = t99;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t98 == 0) goto L_15f524;
    t100 = (u32)sub_307B40(r0, 0xc);
    *G<u32>(t100) = 0x4cbc44;
    t101 = (u32)sub_307C54(0x11f);
    t102 = xr.r1;
    r1 = t102;
    r0 = t101;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t100;
    if (t101 != 0) {
        t103 = (u32)sub_307ADC(0xc);
        t104 = xr.r1;
        r0 = t103;
        r1 = t104;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t103 == 0) goto L_15f75c;
    }
    r1 = 0;
    r0 = 0xc;
L_15f748:
    t105 = (u32)sub_3049F8(r0, r1);
    r0 = t105;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15f74c:
    return r4;
L_15f75c:
    t106 = (u32)sub_3049F8(0xc, 1);
    r1 = 0;
    r0 = t106;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15f74c;
L_15f774:
    return 0;
}

// 0x15f524: machine-generated draft
GFUNC(0x15f524, u32, sub_15F524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x15f78c: machine-generated draft
GFUNC(0x15f78c, u32, sub_15F78C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x15f798: machine-generated draft
// not decompiled yet: sub_303490, sub_3038D8, sub_303A10, sub_30A664
GFUNC(0x15f798, u32, sub_15F798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t11{}, t12{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t187{}, t188{}, t189{}, t19{}, t190{}, t193{}, t194{}, t195{}, t196{}, t2{}, t205{}, t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t219{}, t220{}, t221{}, t222{}, t225{}, t226{}, t227{}, t228{}, t229{}, t230{}, t231{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t25{}, t26{}, t29{}, t3{}, t30{}, t4{}, t45{}, t5{}, t78{}, t79{}, t83{}, t84{}, t86{}, t9{}, t98{}, t99{};
    float t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t130{}, t14{}, t15{}, t197{}, t198{}, t199{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t6{}, t7{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{};
    double t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t110{}, t111{}, t113{}, t114{}, t115{}, t116{}, t117{}, t119{}, t120{}, t121{}, t122{}, t123{}, t129{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t150{}, t151{}, t152{}, t153{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t161{}, t162{}, t163{}, t164{}, t165{}, t17{}, t185{}, t186{}, t191{}, t192{}, t21{}, t217{}, t218{}, t22{}, t223{}, t224{}, t23{}, t27{}, t28{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t70{}, t71{}, t8{}, t80{}, t81{}, t82{}, t85{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{};
    bool cnd_15fbac{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(0x59ea0c);
    t2 = (((t1 + 1) != 0) ? ((((t1 + 1) != 0) ? (t1 << 2) : t1) + 0x11) : r8);
    r11 = 0;
    r7 = 0x59ea04;
    r0 = (((t1 + 1) != 0) ? (t1 << 2) : t1);
    r8 = t2;
    if ((t1 + 1) != 0) {
        t3 = (u32)sub_30A664(0, 0, 0, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r8 + 1) == 0) goto L_15fd84;
        t4 = *G<u32>(0x600d00);
        t5 = *G<u32>(0x600d04);
        t6 = *G<float>(0x600ba8);
        t7 = *G<float>(0x600ba0);
        t8 = mkd(t4, t5) * 21.0;
        t9 = *G<u32>(0x600cf0);
        t10 = *G<u32>(0x600cf4);
        t11 = *G<u32>(0x600cf8);
        t12 = *G<u32>(0x600cfc);
        t13 = *G<float>(0x600bb0);
        *G<u32>(fr + 8) = lo32(t8);
        *G<u32>(fr + 0xc) = hi32(t8);
        t14 = *G<float>(0x600bac);
        t15 = *G<float>(0x600ba4);
        t16 = (double)(float)(t6 - t7);
        t17 = mkd(t11, t12) * 21.0;
        t18 = *G<u32>(0x600d08);
        t19 = *G<u32>(0x600d0c);
        t20 = *G<float>(0x600bb4);
        t21 = mkd(t18, t19) * 21.0;
        t22 = t16 - (mkd(t9, t10) * 21.0);
        *G<u32>(fr + 0) = lo32(t17);
        *G<u32>(fr + 4) = hi32(t17);
        t23 = (double)(float)(t13 - t7);
        t24 = *G<u32>(fr + 8);
        t25 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x10) = lo32(t21);
        *G<u32>(fr + 0x14) = hi32(t21);
        t26 = *G<u32>(r7);
        t27 = t23 - mkd(t24, t25);
        t28 = (double)(float)(t14 - t15);
        t29 = *G<u32>(fr + 0);
        t30 = *G<u32>(fr + 4);
        t31 = t22 * 0.14285714285714285;
        t32 = t28 - mkd(t29, t30);
        t33 = t27 * 0.14285714285714285;
        t34 = (double)(float)(t20 - t15);
        t35 = t32 * 0.14285714285714285;
        t36 = t34 - t21;
        t37 = t33 * 0.5;
        t38 = (double)t7;
        t39 = t31 * 0.5;
        t40 = t36 * 0.14285714285714285;
        t41 = t35 * 0.5;
        t42 = t38 + t37;
        t43 = t40 * 0.5;
        t44 = t42 + t39;
        *G<u32>(t26) = lo32(t44);
        *G<u32>(t26 + 4) = hi32(t44);
        t45 = *G<u32>(r7 + 4);
        *G<u32>(t45) = lo32(t44);
        *G<u32>(t45 + 4) = hi32(t44);
        t47 = (double)*G<float>(0x600ba4);
        t48 = t47 + t41;
        t49 = t48 + t43;
        *G<u32>(t26 + 8) = lo32(t49);
        *G<u32>(t26 + 0xc) = hi32(t49);
        *G<u32>(t45 + 8) = lo32(t49);
        *G<u32>(t45 + 0xc) = hi32(t49);
        t51 = (double)*G<float>(0x600bb0);
        t52 = t51 + t39;
        t53 = t52 - t37;
        t54 = t53 - (mkd(t4, t5) * 3.0);
        *G<u32>(t26 + (r8 << 4)) = lo32(t54);
        *G<u32>((t26 + (r8 << 4)) + 4) = hi32(t54);
        t56 = (double)*G<float>(0x600bb4);
        t57 = t56 + t41;
        t58 = t57 - t43;
        t59 = mkd(t9, t10) * 3.0;
        t60 = t58 - (mkd(t18, t19) * 3.0);
        *G<u32>((t26 + (r8 << 4)) + 8) = lo32(t60);
        *G<u32>((t26 + (r8 << 4)) + 0xc) = hi32(t60);
        t62 = (double)*G<float>(0x600ba8);
        t63 = t62 - t39;
        t64 = t63 + t37;
        t65 = t64 - t59;
        *G<u32>(t45 + (r8 << 4)) = lo32(t65);
        *G<u32>((t45 + (r8 << 4)) + 4) = hi32(t65);
        t67 = (double)*G<float>(0x600bac);
        t68 = t67 - t41;
        t69 = mkd(t9, t10) * 21.0;
        t70 = t68 + t43;
        t71 = t70 - (mkd(t11, t12) * 3.0);
        *G<u32>((t45 + (r8 << 4)) + 8) = lo32(t71);
        *G<u32>((t45 + (r8 << 4)) + 0xc) = hi32(t71);
        t72 = *G<float>(0x600c10);
        t73 = *G<float>(0x600c20);
        t74 = *G<float>(0x600c1c);
        t75 = *G<float>(0x600c14);
        t76 = *G<float>(0x600c24);
        *G<u32>(fr + 0x18) = lo32(t69);
        *G<u32>(fr + 0x1c) = hi32(t69);
        t77 = *G<float>(0x600c18);
        t78 = *G<u32>(fr + 0);
        t79 = *G<u32>(fr + 4);
        t80 = (double)(float)(t73 - t72);
        t81 = (double)(float)(t74 - t75);
        t82 = (double)(float)(t76 - t75);
        t83 = *G<u32>(fr + 0x10);
        t84 = *G<u32>(fr + 0x14);
        t85 = t81 - mkd(t78, t79);
        t86 = *G<u32>(fr + 8);
        t88 = t80 - mkd(t86, *G<u32>(fr + 0xc));
        t89 = (double)(float)(t77 - t72);
        t90 = t82 - mkd(t83, t84);
        t91 = t85 * 0.14285714285714285;
        t92 = t88 * 0.14285714285714285;
        t93 = t90 * 0.14285714285714285;
        t94 = t89 - (mkd(t9, t10) * 21.0);
        t95 = t91 * 0.5;
        t96 = t94 * 0.14285714285714285;
        t97 = (double)t77;
        t98 = *G<u32>(fr + 0x18);
        t99 = *G<u32>(fr + 0x1c);
        t100 = t89 - mkd(t98, t99);
        t101 = t97 - (t96 * 0.5);
        t102 = t100 * 0.14285714285714285;
        t103 = t93 * 0.5;
        t104 = t101 + (t92 * 0.5);
        t105 = t102 * 0.5;
        t106 = t104 - t59;
        *G<u32>((t26 + (r8 << 4)) - 0x10) = lo32(t106);
        *G<u32>((t26 + (r8 << 4)) - 0xc) = hi32(t106);
        t108 = (double)*G<float>(0x600c1c);
        t109 = t108 - t95;
        t110 = t109 + t103;
        t111 = t110 - (mkd(t11, t12) * 3.0);
        *G<u32>((t26 + (r8 << 4)) - 8) = lo32(t111);
        *G<u32>((t26 + (r8 << 4)) - 4) = hi32(t111);
        t113 = (double)*G<float>(0x600c28);
        t114 = t113 - t105;
        t115 = t114 - (t92 * 0.5);
        t116 = t115 - (mkd(t9, t10) * 3.0);
        t117 = t116 - (mkd(t4, t5) * 3.0);
        *G<u32>((t26 + ((r8 << 1) << 4)) - 0x10) = lo32(t117);
        *G<u32>((t26 + ((r8 << 1) << 4)) - 0xc) = hi32(t117);
        t119 = (double)*G<float>(0x600c2c);
        t120 = t119 - t95;
        t121 = t120 - t103;
        t122 = t121 - (mkd(t11, t12) * 3.0);
        t123 = t122 - (mkd(t18, t19) * 3.0);
        *G<u32>((t26 + ((r8 << 1) << 4)) - 8) = lo32(t123);
        *G<u32>((t26 + ((r8 << 1) << 4)) - 4) = hi32(t123);
        t124 = *G<float>(0x600c8c);
        t125 = *G<float>(0x600c84);
        t126 = *G<float>(0x600c80);
        t127 = *G<float>(0x600c90);
        t128 = *G<float>(0x600c88);
        t129 = (double)(float)(t124 - t125);
        t130 = *G<float>(0x600c94);
        t131 = t129 - (mkd(t11, t12) * 21.0);
        t132 = (double)(float)(t130 - t125);
        t133 = t131 * 0.14285714285714285;
        t134 = t132 - (mkd(t18, t19) * 21.0);
        t135 = t134 * 0.14285714285714285;
        t136 = (double)(float)(t127 - t126);
        t137 = (double)(float)(t128 - t126);
        t138 = t136 - (mkd(t4, t5) * 21.0);
        t139 = t137 - (mkd(t9, t10) * 21.0);
        t140 = (double)t127;
        t141 = t138 * 0.14285714285714285;
        t142 = t139 * 0.14285714285714285;
        t143 = t133 * 0.5;
        t144 = t135 * 0.5;
        t145 = t142 * 0.5;
        t146 = t140 + t145;
        t147 = t146 - (t141 * 0.5);
        t148 = t147 - (mkd(t4, t5) * 3.0);
        *G<u32>((t45 + (r8 << 4)) - 0x10) = lo32(t148);
        *G<u32>((t45 + (r8 << 4)) - 0xc) = hi32(t148);
        t150 = (double)*G<float>(0x600c94);
        t151 = t150 + t143;
        t152 = t151 - t144;
        t153 = t152 - (mkd(t18, t19) * 3.0);
        *G<u32>((t45 + (r8 << 4)) - 8) = lo32(t153);
        *G<u32>((t45 + (r8 << 4)) - 4) = hi32(t153);
        t155 = (double)*G<float>(0x600c98);
        t156 = t155 - t145;
        t157 = t156 - (t141 * 0.5);
        t158 = t157 - (mkd(t9, t10) * 3.0);
        t159 = t158 - (mkd(t4, t5) * 3.0);
        *G<u32>((t45 + ((r8 << 1) << 4)) - 0x10) = lo32(t159);
        *G<u32>((t45 + ((r8 << 1) << 4)) - 0xc) = hi32(t159);
        t161 = (double)*G<float>(0x600c9c);
        t162 = t161 - t143;
        t163 = t162 - t144;
        t164 = t163 - (mkd(t11, t12) * 3.0);
        t165 = t164 - (mkd(t18, t19) * 3.0);
        *G<u32>((t45 + ((r8 << 1) << 4)) - 8) = lo32(t165);
        *G<u32>((t45 + ((r8 << 1) << 4)) - 4) = hi32(t165);
        t166 = (u32)sub_303A10(0, r8 - 1, 0, t45 + (r8 << 4));
        t167 = (u32)sub_3038D8(0, r8 - 1, 0, 0);
        t168 = (u32)sub_303A10(0, r8 - 1, 1, 0);
        t169 = (u32)sub_3038D8(0, r8 - 1, 1, 0);
        t170 = *G<u32>(r7 + 8);
        r0 = ((t170 < 7) ? 1 : t170);
        r1 = 0;
        f27 = u2f(hi32(t59));
        f16 = u2f(lo32(t143));
        f17 = u2f(hi32(t143));
        f19 = u2f(hi32(t144));
        f25 = u2f(hi32(t135));
        f21 = u2f(hi32(t141));
        f20 = u2f(lo32(t141));
        f22 = u2f(lo32(t139));
        f23 = u2f(hi32(t139));
        f18 = u2f(lo32(t144));
        f24 = u2f(lo32(t135));
        f28 = u2f(t98);
        f29 = u2f(t99);
        r2 = 0;
        f30 = u2f(lo32(t93));
        f31 = u2f(hi32(t93));
        f26 = t127;
        r4 = t45;
        r3 = 0;
        r14 = 0;
        if (t170 >= 7) {
            t171 = *G<u8>(((r0 << 3) - r0) + 0x4b55d8);
            r10 = 0x4b55df;
            r0 = t171 - 1;
            r4 = 0;
            if ((s32)(t171 - 1) > (s32)0) {
            L_15fb68:
                t172 = *G<u32>(r7 + 8);
                r1 = (((t172 << 3) - t172) + r10) + r4;
                goto L_15fbac;
            L_15fbac:
                t173 = *G<u8>(r1 - 6);
                t174 = *G<u32>(r7);
                t175 = *G<u32>(t174 + ((r8 + t173) << 4));
                t176 = *G<u32>((t174 + ((r8 + t173) << 4)) + 4);
                t177 = *G<u32>((t174 + ((r8 + t173) << 4)) + 8);
                t178 = *G<u32>((t174 + ((r8 + t173) << 4)) + 0xc);
                t179 = (u32)sub_303490(t174 + ((r8 + t173) << 4), 0, 0, r3);
                t180 = *G<u32>(r7);
                t181 = *G<u32>(t180 + ((r8 + t173) << 4));
                t182 = *G<u32>((t180 + ((r8 + t173) << 4)) + 4);
                t183 = *G<u32>(t180 + (t173 << 4));
                t184 = *G<u32>((t180 + (t173 << 4)) + 4);
                t185 = mkd(t181, t182) - mkd(t175, t176);
                t186 = mkd(t183, t184) + t185;
                *G<u32>(t180 + (t173 << 4)) = lo32(t186);
                *G<u32>((t180 + (t173 << 4)) + 4) = hi32(t186);
                t187 = *G<u32>((t180 + ((r8 + t173) << 4)) + 8);
                t188 = *G<u32>((t180 + ((r8 + t173) << 4)) + 0xc);
                t189 = *G<u32>((t180 + (t173 << 4)) + 8);
                t190 = *G<u32>((t180 + (t173 << 4)) + 0xc);
                t191 = mkd(t187, t188) - mkd(t177, t178);
                t192 = mkd(t189, t190) + t191;
                *G<u32>((t180 + (t173 << 4)) + 8) = lo32(t192);
                *G<u32>((t180 + (t173 << 4)) + 0xc) = hi32(t192);
                t193 = (u32)sub_303A10(r11, t173, 0, 0);
                t194 = (u32)sub_303A10(r11, t173, 1, 0);
                t195 = *G<u32>(r7);
                t196 = *G<u32>(r7 + 4);
                t197 = *G<float>(t195 + (t173 << 4));
                t198 = *G<float>((t195 + (t173 << 4)) + 4);
                t199 = *G<float>((t195 + (t173 << 4)) + 8);
                t200 = *G<float>((t195 + (t173 << 4)) + 0xc);
                *G<float>(t196 + ((r8 * (r4 + 2)) << 4)) = t197;
                *G<float>((t196 + ((r8 * (r4 + 2)) << 4)) + 4) = t198;
                *G<float>((t196 + ((r8 * (r4 + 2)) << 4)) + 8) = t199;
                *G<float>((t196 + ((r8 * (r4 + 2)) << 4)) + 0xc) = t200;
                t201 = *G<float>(t195 + ((r8 + t173) << 4));
                t202 = *G<float>((t195 + ((r8 + t173) << 4)) + 4);
                t203 = *G<float>((t195 + ((r8 + t173) << 4)) + 8);
                t204 = *G<float>((t195 + ((r8 + t173) << 4)) + 0xc);
                *G<float>((t196 + ((r8 * (r4 + 2)) << 4)) + 0x60) = t201;
                *G<float>((t196 + ((r8 * (r4 + 2)) << 4)) + 0x64) = t202;
                *G<float>((t196 + ((r8 * (r4 + 2)) << 4)) + 0x68) = t203;
                *G<float>((t196 + ((r8 * (r4 + 2)) << 4)) + 0x6c) = t204;
                t205 = (u32)sub_3038D8(0, 6, r4 + 2, 0);
                t206 = *G<u32>(r7 + 4);
                t207 = *G<u32>(t206 + ((r8 + t173) << 4));
                t208 = *G<u32>((t206 + ((r8 + t173) << 4)) + 4);
                t209 = *G<u32>((t206 + ((r8 + t173) << 4)) + 8);
                t210 = *G<u32>((t206 + ((r8 + t173) << 4)) + 0xc);
                t211 = (u32)sub_303490(t206 + ((r8 + t173) << 4), 0, 0, 0);
                t212 = *G<u32>(r7 + 4);
                t213 = *G<u32>(t212 + ((r8 + t173) << 4));
                t214 = *G<u32>((t212 + ((r8 + t173) << 4)) + 4);
                t215 = *G<u32>(t212 + (t173 << 4));
                t216 = *G<u32>((t212 + (t173 << 4)) + 4);
                t217 = mkd(t213, t214) - mkd(t207, t208);
                t218 = mkd(t215, t216) + t217;
                *G<u32>(t212 + (t173 << 4)) = lo32(t218);
                *G<u32>((t212 + (t173 << 4)) + 4) = hi32(t218);
                t219 = *G<u32>((t212 + ((r8 + t173) << 4)) + 8);
                t220 = *G<u32>((t212 + ((r8 + t173) << 4)) + 0xc);
                t221 = *G<u32>((t212 + (t173 << 4)) + 8);
                t222 = *G<u32>((t212 + (t173 << 4)) + 0xc);
                t223 = mkd(t219, t220) - mkd(t209, t210);
                t224 = mkd(t221, t222) + t223;
                *G<u32>((t212 + (t173 << 4)) + 8) = lo32(t224);
                *G<u32>((t212 + (t173 << 4)) + 0xc) = hi32(t224);
                t225 = (u32)sub_3038D8(r11, t173, 0, 0);
                t226 = (u32)sub_3038D8(r11, t173, 1, 0);
                t227 = *G<u32>(r7 + 4);
                t228 = *G<u32>(r7);
                t229 = *G<u32>(t227 + (t173 << 4));
                t230 = *G<u32>((t227 + (t173 << 4)) + 4);
                t231 = *G<u32>((t227 + (t173 << 4)) + 8);
                *G<u32>((t228 + ((r8 * (r4 + 2)) << 4)) + 0xc) = *G<u32>((t227 + (t173 << 4)) + 0xc);
                *G<u32>((t228 + ((r8 * (r4 + 2)) << 4)) + 8) = t231;
                *G<u32>(t228 + ((r8 * (r4 + 2)) << 4)) = t229;
                *G<u32>((t228 + ((r8 * (r4 + 2)) << 4)) + 4) = t230;
                t233 = *G<u32>(t227 + ((r8 + t173) << 4));
                t234 = *G<u32>((t227 + ((r8 + t173) << 4)) + 4);
                t235 = *G<u32>((t227 + ((r8 + t173) << 4)) + 8);
                t236 = *G<u32>((t227 + ((r8 + t173) << 4)) + 0xc);
                *G<u32>((t228 + ((r8 * (r4 + 2)) << 4)) + 0x6c) = t236;
                *G<u32>((t228 + ((r8 * (r4 + 2)) << 4)) + 0x60) = t233;
                *G<u32>((t228 + ((r8 * (r4 + 2)) << 4)) + 0x64) = t234;
                *G<u32>((t228 + ((r8 * (r4 + 2)) << 4)) + 0x68) = t235;
                t237 = (u32)sub_303A10(0, 6, r4 + 2, t236);
                t238 = *G<u32>(r7 + 8);
                t239 = *G<u8>((((t238 << 3) - t238) + r10) - 7);
                cnd_15fbac = (s32)(t239 - 1) > (s32)(r4 + 1);
                r5 = t173;
                r0 = t239 - 1;
                r6 = t231;
                f16 = u2f(t207);
                f17 = u2f(t208);
                f18 = u2f(t209);
                f19 = u2f(t210);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = r8 * (r4 + 2);
                r11 = t173;
                r4 = r4 + 1;
                if (cnd_15fbac) goto L_15fb68;
            }
            t240 = (u32)sub_303A10(r11, r8 - 1, 0, r3);
            t241 = (u32)sub_303A10(r11, r8 - 1, 1, 0);
            t242 = (u32)sub_3038D8(r11, r8 - 1, 0, 0);
            t243 = (u32)sub_3038D8(r11, r8 - 1, 1, 0);
            r2 = 0;
            r1 = 0;
            r0 = 1;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
    t244 = (u32)sub_30A664(0, 0, 0, r3);
    r0 = t244;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_15fd84:
    return 0;
}

// 0x15fd94: machine-generated draft
GFUNC(0x15fd94, float, sub_15FD94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{};
    t1 = subf_16432C(r0, r1);
    t2 = subf_16432C(r0, r2);
    return (t1 + t2) * 0.5f;
}

// 0x15fdd4: machine-generated draft
// not decompiled yet: sub_305CD0, sub_320194, sub_320240, sub_320260, sub_320294, sub_40A01C, sub_40BCA0, sub_40C090
GFUNC(0x15fdd4, u32, sub_15FDD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t20{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 8) = r0;
    t1 = *G<u32>(0x4ec418);
    r8 = 0x4ec418;
    r7 = 0x540984;
    r4 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_305CD0(*G<u32>(r4 + 0xc), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = *G<u32>(r7);
        t6 = *G<u32>(r8);
        t7 = (u32)sub_320294(t5 + 0x58, 0, 0, 0);
        t9 = (u32)sub_320260(t5, t6);
        t10 = (u32)sub_320240(t5 + 0x58);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t5;
        r6 = t6;
        r4 = t5 + 0x58;
    }
    t12 = *G<u32>(r7);
    t13 = (u32)sub_320294(t12 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t15 = (u32)sub_320194(t12, 0x2c, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = (u32)sub_320240(t12 + 0x58);
    if (t15 != 0) { t18 = (u32)sub_40C090(t15); }
    *G<u32>(r8) = ((t15 != 0) ? t18 : t15);
    t20 = (u32)sub_40A01C(((t15 != 0) ? t18 : t15), *G<u32>(fr + 8), 0, 0);
    return sub_40BCA0(*G<u32>(r8));
}

// 0x15fea0: machine-generated draft
// not decompiled yet: sub_1BF4E8, sub_320C24
GFUNC(0x15fea0, u32, sub_15FEA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320C24(0x21c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_1BF4E8(r0, 0, 0, r3);
    }
    return r0;
}

// 0x15fec0: machine-generated draft
// not decompiled yet: sub_304240, sub_309A20
GFUNC(0x15fec0, u32, sub_15FEC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x250));
    if (t3 > 1) { *G<u8>(t1 + 0x260) = ((t3 > 1) ? 1 : r1); }
    if (t3 > 1) { *G<u32>(t1 + 0x258) = ((t3 <= 1) ? 0xffffffff : ((t3 > 1) ? 1 : r1)); }
    t4 = (u32)sub_309A20(t1 + 0x24c, ((t3 <= 1) ? 0xffffffff : ((t3 > 1) ? 1 : r1)));
    *G<u32>(t1 + 0x25c) = t4;
    t6 = *G<u32>(t4);
    t7 = *G<u32>(0x540af8);
    *G<u32>(t7 + 0xd4) = t6;
    t9 = (u32)sub_304240(t7, 0, 0, 0, *G<float>(t4 + 4));
    t10 = *G<u32>(t4 + 8);
    *G<u32>(*G<u32>(0x5408f0) + 0x48) = t10;
    return t10;
}

// 0x15ff38: machine-generated draft
// not decompiled yet: sub_1B3C14, sub_3033E0, sub_303FD4, sub_305C8C, sub_311A68, sub_3F2170
GFUNC(0x15ff38, u32, sub_15FF38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t11{}, t15{}, t17{}, t19{}, t2{}, t20{}, t4{}, t6{}, t8{};
    t2 = (u32)sub_1B3C14(*G<u32>(0x4e64a0), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_311A68(*G<u32>(0x540d80), 0x43, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_311A68(*G<u32>(0x540d80), 0x42, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_311A68(*G<u32>(0x540d80), 0x44, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x1e);
    t11 = *G<u32>(0x540af8);
    *G<u8>(t11 + 0xce) = 0x1e;
    *G<u8>(t11 + 0xcf) = 0;
    t15 = (u32)sub_303FD4(*G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 8), 0);
    t17 = (u32)sub_3033E0(*G<u32>(0x540d30));
    t19 = (u32)sub_3F2170(*G<u32>(0x540d80));
    t20 = *G<u32>(0x540af8);
    *G<u32>(t20 + 4) = *G<u32>(t20 + 4) & 0xffffffef;
    return t20;
}

// 0x15fff0: machine-generated draft
GFUNC(0x15fff0, u32, sub_15FFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    switch (r0) {
        case 0: goto L_160060;
        case 1: goto L_160020;
        case 2: goto L_160028;
        case 3: goto L_160030;
        case 4: goto L_160038;
        case 5: goto L_160040;
        case 6: goto L_160048;
        case 7: goto L_160050;
        case 8: goto L_160058;
    }
    goto L_160060;
L_160020:
    return 0x33;
L_160028:
    return 0x34;
L_160030:
    return 0x35;
L_160038:
    return 0x36;
L_160040:
    return 0x37;
L_160048:
    return 0x38;
L_160050:
    return 0x39;
L_160058:
    return 0x3a;
L_160060:
    return 0;
}

// 0x160068: machine-generated draft
// not decompiled yet: sub_305B50
GFUNC(0x160068, u32, sub_160068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{}, t3{};
    t2 = (u32)sub_305B50(*G<u32>(0x5334bc));
    r0 = t2;
    r14 = 0;
    if (t2 == 0) {
        t3 = *G<u8>(0x51d4e0);
        r0 = ((t3 != 2) ? 0 : t3);
        if (t3 != 2) goto L_160098;
    }
    r0 = 1;
L_160098:
    return r0 ^ 1;
}

// 0x1600a8: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x1600a8, u32, sub_1600A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x234));
    if (t3 > r0) { *G<u32>(t1 + 0x23c) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x244) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x230, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x240) = t4;
    return *G<u32>(t4);
}

// 0x1600f0: machine-generated draft
// not decompiled yet: sub_40BCAC
GFUNC(0x1600f0, u32, sub_1600F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r0 = t1;
    if (t1 != 0) {
        return sub_40BCAC(r0);
    }
    return r0;
}

// 0x160100: machine-generated draft
// not decompiled yet: sub_40BCAC
GFUNC(0x160100, u32, sub_160100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_40BCAC(r0);
}

// 0x16010c: machine-generated draft
// not decompiled yet: sub_305C60, sub_305C8C, sub_320C24, sub_409828
GFUNC(0x16010c, u32, sub_16010C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f3{};
    u32 t1{}, t2{}, t3{}, t5{}, t7{}, t9{};
    t1 = (u32)sub_320C24(8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x4c8c98;
        t3 = (u32)sub_320C24(0x3c, 0, 0, r3);
        if (t3 != 0) { t5 = (u32)sub_409828(t3); }
        *G<u32>(r0 + 4) = ((t3 != 0) ? t5 : t3);
        t7 = (u32)sub_305C60(*G<u32>(0x540af8), 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 1.0f);
        t9 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f3 = 1.0f;
        r5 = 0x540af8;
    }
    return r0;
}

// 0x160184: machine-generated draft
// not decompiled yet: sub_307B40, sub_308494, sub_30A218, sub_320C24
GFUNC(0x160184, u32, sub_160184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{};
    t2 = *G<float>(*G<u32>(0x53bc40) + 0x30);
    t3 = (u32)sub_308494(0xa);
    t4 = xr.r1;
    r0 = t3;
    f16 = t2;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 >= 2) goto L_1601d4;
    t5 = (u32)sub_320C24(0x14, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t7 = (u32)sub_307B40(r0, 0x1000000);
        *G<float>(t7 + 0x10) = f16;
        *G<u32>(t7) = 0x4c82b4;
        r1 = 0x4c82b4;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1601cc:
    return r0;
L_1601d4:
    t8 = (u32)sub_30A218(0x18);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 2) {
        t9 = (u32)sub_30A218(0x1d);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 2) {
            t10 = (u32)sub_30A218(0x1c);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 2) {
                t11 = (u32)sub_30A218(0x19);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 != 2) {
                    t12 = (u32)sub_320C24(0x14, 0, 0, r3);
                    t13 = xr.r1;
                    r0 = t12;
                    r1 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t12 == 0) goto L_1601cc;
                    t14 = (u32)sub_307B40(r0, 0x1000000);
                    *G<float>(t14 + 0x10) = f16;
                    *G<u32>(t14) = 0x4c82d4;
                    return t14;
                }
            }
        }
    }
    t15 = (u32)sub_320C24(0x14, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_1601cc;
    t17 = (u32)sub_307B40(r0, 0x1000000);
    *G<float>(t17 + 0x10) = f16;
    *G<u32>(t17) = 0x4c82f4;
    return t17;
}

// 0x160294: machine-generated draft
GFUNC(0x160294, u32, sub_160294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x20);
    if (t1 == 0xa) { t2 = *G<u32>(r0 + 0x28); }
    t3 = (((t1 != 0xa) || (((t1 == 0xa) ? t2 : r0) != 1)) ? 0 : ((t1 == 0xa) ? t2 : r0));
    return t3;
}

// 0x1602ac: machine-generated draft
GFUNC(0x1602ac, u32, sub_1602AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t2{}, t3{}, t4{}, t5{};
    float t1{}, t6{}, t7{};
    bool cnd_16033c{}, cnd_160358{};
    t1 = *G<float>(0x5aeba8);
    r1 = 0;
    f1 = t1 * 0.7518796920776367f;
    f0 = t1;
L_1602c0:
    t2 = *G<u32>(r0 + (r1 << 2));
    r2 = t2;
    f2 = fabsf((f0 - (float)(s32)t2));
    if (fabsf((f0 - (float)(s32)t2)) >= f1) {
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 4);
        t5 = *G<u32>(r0 + 8);
        t6 = ((((float)(s32)((t4 + t3) + t5) * 0.3333333432674408f) > f0) ? ((float)(s32)((t4 + t3) + t5) * 0.3333333432674408f) : 0.3333333432674408f);
        t7 = (!(((float)(s32)((t4 + t3) + t5) * 0.3333333432674408f) > f0) ? f0 : t6) * 0.4000000059604645f;
        r1 = t3;
        r2 = (t4 + t3) + t5;
        r0 = t3 - t5;
        f2 = t7;
        f1 = (float)(s32)((t4 + t3) + t5) * 0.3333333432674408f;
        f3 = fabsf((float)(s32)(t3 - t5));
        f5 = 0.4000000059604645f;
        f4 = f0 * 0.25f;
        if (fabsf((float)(s32)(t3 - t5)) < (f0 * 0.25f)) {
            cnd_16033c = fabsf((f1 - f0)) < f2;
            f0 = fabsf((f1 - f0));
            if (cnd_16033c) goto L_160364;
        }
        return 0;
    }
    cnd_160358 = (s32)(r1 + 1) < (s32)3;
    r1 = r1 + 1;
    if (cnd_160358) goto L_1602c0;
L_160364:
    return 1;
}

// 0x160380: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_36B1BC
GFUNC(0x160380, u32, sub_160380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1603dc{}, cnd_160434{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
    t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0) + 0x58;
    t6 = *G<u8>(t5 + 0x2c);
    r0 = t5;
    r5 = t1;
    r1 = t6;
    r6 = (r2 & 0xffffff00) | 1;
    r4 = t5;
    r7 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_1603f0;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_1603f0;
        t9 = *G<u32>(r7);
        cnd_1603dc = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_1603dc) goto L_1603f0;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1603f0:
    t12 = *G<u8>(r5 + 0x1d);
    if (t12 == 2) { t13 = (u32)sub_36B1BC(((t12 == 2) ? r5 : t12), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t14 = *G<u8>(r4 + 0x2c);
        r1 = t14;
        r0 = r4;
        if (t14 != 2) {
            t15 = *G<u8>(r0 + 0x2c);
            r1 = t15;
            if (t15 != 1) goto L_160448;
            t16 = *G<u32>(r0 + 0x28);
            r1 = t16;
            if (t16 == 0) goto L_160448;
            t17 = *G<u32>(r7);
            cnd_160434 = (r1 & ~t17) != 0;
            r2 = t17;
            r1 = r1 & ~t17;
            if (cnd_160434) goto L_160448;
        }
        return sub_303398(r0);
    }
L_160448:
    return r0;
}

// 0x160454: machine-generated draft
// not decompiled yet: sub_41DD18
GFUNC(0x160454, u32, sub_160454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_41DD18(*G<u32>(0x4ec418));
}

// 0x160464: machine-generated draft
// not decompiled yet: sub_3F2560
GFUNC(0x160464, u32, sub_160464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_3F2560(*G<u32>(0x540d80), 0x6000000, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x160478: machine-generated draft
// not decompiled yet: sub_15F798, sub_162A94, sub_163D10, sub_165538, sub_30328C, sub_305D4C, sub_30A4EC, sub_30A60C, sub_30A664, sub_31F33C
GFUNC(0x160478, u32, sub_160478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{};
    u32 t1{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t139{}, t140{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t150{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t190{}, t191{}, t192{}, t193{}, t194{}, t196{}, t198{}, t199{}, t2{}, t201{}, t202{}, t204{}, t205{}, t206{}, t208{}, t209{}, t210{}, t212{}, t213{}, t214{}, t216{}, t217{}, t218{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t234{}, t235{}, t236{}, t237{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t4{}, t43{}, t44{}, t53{}, t54{}, t55{}, t60{}, t61{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t99{};
    float t10{}, t100{}, t101{}, t102{}, t103{}, t106{}, t107{}, t108{}, t109{}, t11{}, t112{}, t113{}, t114{}, t117{}, t118{}, t119{}, t12{}, t181{}, t182{}, t28{}, t29{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t6{}, t67{}, t68{}, t7{}, t8{}, t9{};
    double t104{}, t105{}, t110{}, t111{}, t115{}, t116{}, t120{}, t121{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t56{}, t57{}, t58{}, t59{}, t62{}, t63{}, t64{}, t65{}, t66{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{};
    bool cnd_16060c{}, cnd_160630{}, cnd_16063c{}, cnd_16067c{}, cnd_16069c{}, cnd_1606c4{}, cnd_1607f8{}, cnd_16081c{}, cnd_160828{}, cnd_160864{}, cnd_1608b8{}, cnd_1608e4{}, cnd_160b30{}, cnd_160ba4{}, cnd_160bac{}, cnd_160bd8{}, cnd_160d44{}, cnd_160f40{};
    const Frame fr(216);   // 216 bytes of locals
    *G<u32>(fr + 0x78) = 0;
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    *G<u32>(0x59ea0c) = 0xffffffff;
    t2 = (u32)sub_165538(0, 0, 0, 0);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x59ea04;
    if (t2 == 0) goto L_160e14;
    t3 = *G<u32>(r4 + 0x14);
    r0 = t3;
    f28 = 0.1428571492433548f;
    r10 = 1;
    if ((s32)t3 <= (s32)6) goto L_160ad8;
    t4 = *G<u32>(r4 + 0x18);
    r5 = r4;
    r0 = t4;
    if ((s32)t4 <= (s32)6) goto L_160ad8;
    t5 = *G<float>(0x600c20);
    t6 = *G<float>(0x600c10);
    t7 = *G<float>(0x600c18);
    t8 = *G<float>(0x600c28);
    t9 = *G<float>(0x600c24);
    t10 = *G<float>(0x600c14);
    t11 = *G<float>(0x600c2c);
    t12 = *G<float>(0x600c1c);
    t13 = (double)(float)(t7 - t6);
    t14 = (double)(float)(t8 - t5);
    t15 = (double)(float)(t11 - t9);
    t16 = (double)(float)(t12 - t10);
    t17 = t13 + t14;
    t18 = t15 + t16;
    t19 = (double)(float)((t5 - t6) * f28);
    t20 = (double)(float)((t9 - t10) * f28);
    t21 = t17 * 0.07142857142857142;
    t22 = t18 * 0.07142857142857142;
    t23 = (u32)sub_30A664(0, 0, 0, r3);
    *G<u32>(r5 + 8) = 0xffffffff;
    t24 = *G<u32>(r5 + 0x10);
    t25 = *G<u32>(r5 + 0xc);
    t26 = *G<u32>(0x5fa9b0);
    t27 = *G<u32>(0x5fa9b4);
    t28 = *G<float>(0x600c78);
    t29 = *G<float>(0x600c7c);
    t30 = *G<u32>(0x5fa9ac);
    t31 = (double)t28;
    t32 = (double)t29;
    r4 = t30;
    f26 = u2f(0x92492492);
    f27 = u2f(0x3fb24924);
    r6 = 0;
    f1 = t29;
    f6 = u2f(lo32(t32));
    f0 = t28;
    f7 = u2f(hi32(t32));
    f11 = u2f(hi32(t31));
    f10 = u2f(lo32(t31));
    f22 = u2f(lo32(t19));
    f23 = u2f(hi32(t19));
    f24 = u2f(lo32(t20));
    f25 = u2f(hi32(t20));
    f16 = u2f(lo32(t21));
    f17 = u2f(hi32(t21));
    f18 = u2f(lo32(t22));
    f19 = u2f(hi32(t22));
    r0 = 0x5fa958;
    r1 = 0;
    r2 = 0xfffffffd;
    r3 = 0;
    r12 = t25;
    r14 = 0;
    f14 = u2f(0xce4217d3);
    f15 = u2f(0x3fdffffb);
    r7 = t24;
    r9 = t26;
    r11 = t27;
L_160580:
    t33 = (double)(s32)r2;
    t34 = (double)(s32)r2;
    t35 = mkd(f2u(f10), f2u(f11)) + (mkd(f2u(f22), f2u(f23)) * t33);
    t36 = mkd(f2u(f6), f2u(f7)) + (mkd(f2u(f24), f2u(f25)) * t34);
    f4 = u2f(lo32(t34));
    f8 = f14;
    f9 = f15;
    r0 = 0xfffffff9;
    r14 = r2 + (r2 << 1);
    f0 = u2f(lo32(t35));
    f1 = u2f(hi32(t35));
    f2 = u2f(lo32(t36));
    f3 = u2f(hi32(t36));
    f5 = u2f(hi32(t34));
L_1605a8:
    t37 = (double)(s32)r0;
    t38 = mkd(f2u(f0), f2u(f1)) + (mkd(f2u(f16), f2u(f17)) * t37);
    t39 = t38 + mkd(f2u(f8), f2u(f9));
    f4 = u2f(dtos(t39));
    f12 = u2f(lo32(t37));
    f13 = u2f(hi32(t37));
    f5 = u2f(hi32(t39));
    r1 = dtos(t39);
    if ((((s32)dtos(t39) >= (s32)0) ? ((s32)r12 <= (s32)dtos(t39)) : ((s32)dtos(t39) <= (s32)0))) goto L_1608f8;
    t40 = (double)(s32)r0;
    t41 = mkd(f2u(f2), f2u(f3)) + (mkd(f2u(f18), f2u(f19)) * t40);
    t42 = t41 + mkd(f2u(f8), f2u(f9));
    f4 = u2f(dtos(t42));
    f20 = f8;
    f21 = f9;
    f12 = u2f(lo32(t40));
    f13 = u2f(hi32(t40));
    f5 = u2f(hi32(t42));
    r3 = dtos(t42);
    if ((((s32)dtos(t42) >= (s32)0) ? ((s32)r7 <= (s32)dtos(t42)) : ((s32)dtos(t42) <= (s32)0))) goto L_1608f8;
    r8 = 1;
    if (!(((s32)r4 < (s32)r1) || ((s32)r9 < (s32)r3))) {
        t43 = *G<u32>(r11 + ((((r3 * r4) + r1) >> 5) << 2));
        cnd_16060c = (t43 & lslr(r8, (((r3 * r4) + r1) & 0x1f))) != 0;
        r1 = ((r3 * r4) + r1) & 0x1f;
        r3 = t43;
        if (cnd_16060c) goto L_160630;
    }
    r1 = (r14 + r0) + 0x10;
    r6 = r6 | lslr(r10, ((r14 + r0) + 0x10));
L_160630:
    cnd_160630 = (s32)((r0 + 1) + 4) < (s32)0;
    r0 = r0 + 1;
    if (cnd_160630) goto L_1605a8;
    cnd_16063c = (s32)(r2 + 1) < (s32)3;
    r2 = r2 + 1;
    if (cnd_16063c) goto L_160580;
    t44 = (u32)sub_30A664(0, 0, 0, r3);
    r7 = 7;
    r4 = 0x7000;
    r8 = 7;
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x1f25;
L_16065c:
    r0 = r8 << 0xc;
    r1 = 0;
    r2 = 6;
L_160668:
    r3 = 0x11 - r1;
    if ((r0 & lslr(r10, (0x11 - r1))) != 0) {
        r3 = 5 - r1;
        r0 = r0 ^ lslr(r9, (5 - r1));
    }
    cnd_16067c = r2 != 1;
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_16067c) goto L_160668;
    r12 = r0 + r4;
    r1 = 0;
    r2 = 0x12;
    r3 = r6 ^ (r0 + r4);
    r0 = 0;
L_16069c:
    cnd_16069c = r2 != 1;
    r1 = (((r3 & lslr(r10, r0)) != 0) ? (r1 + 1) : r1);
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_16069c) goto L_16069c;
    if (r1 <= 2) {
        *G<u32>(r5 + 8) = r12 >> 0xc;
        r0 = r12 >> 0xc;
        goto L_1608f8;
    }
    cnd_1606c4 = (r4 + 0x1000) <= 0x28000;
    r4 = r4 + 0x1000;
    r8 = r7 + 1;
    r7 = r7 + 1;
    if (cnd_1606c4) goto L_16065c;
    t45 = *G<float>(0x600c80);
    t46 = *G<float>(0x600c8c);
    t47 = *G<float>(0x600c90);
    t48 = *G<float>(0x600c98);
    t49 = *G<float>(0x600c9c);
    t50 = *G<float>(0x600c94);
    t51 = *G<float>(0x600c84);
    t52 = *G<float>(0x600c88);
    t53 = *G<u32>(0x5fa9ac);
    t54 = *G<u32>(0x5fa9b0);
    t55 = *G<u32>(0x5fa9b4);
    t56 = (double)(float)(t47 - t45);
    t57 = (double)(float)(t48 - t52);
    t58 = (double)(float)(t49 - t46);
    t59 = (double)(float)(t50 - t51);
    t60 = *G<u32>(0x59ea10);
    t61 = *G<u32>(0x59ea14);
    t62 = t56 + t57;
    t63 = (double)(float)((t46 - t51) * f28);
    t64 = t58 + t59;
    t65 = (double)(float)((t52 - t45) * f28);
    t66 = t62 * mkd(f2u(f26), f2u(f27));
    t67 = *G<float>(0x600ce8);
    t68 = *G<float>(0x600cec);
    t69 = t64 * mkd(f2u(f26), f2u(f27));
    t70 = (double)t67;
    t71 = (double)t68;
    r1 = 0x600ce8;
    r11 = 0;
    r3 = 0xfffffffd;
    r0 = 0x59ea04;
    f3 = u2f(hi32(t64));
    f0 = t67;
    f9 = u2f(hi32(t70));
    f8 = u2f(lo32(t70));
    f7 = u2f(hi32(t69));
    f4 = u2f(lo32(t66));
    f11 = t47 - t45;
    f1 = t68;
    f2 = u2f(lo32(t64));
    f6 = u2f(lo32(t69));
    f5 = u2f(hi32(t66));
    f10 = t48 - t52;
    r4 = t53;
    r7 = t54;
    r8 = t55;
    r12 = t60;
    r5 = t61;
    f16 = u2f(lo32(t63));
    f17 = u2f(hi32(t63));
    f14 = u2f(lo32(t65));
    f15 = u2f(hi32(t65));
    f12 = u2f(lo32(t71));
    f13 = u2f(hi32(t71));
L_160770:
    t72 = (double)(s32)r3;
    t73 = (double)(s32)r3;
    t74 = mkd(f2u(f8), f2u(f9)) + (mkd(f2u(f14), f2u(f15)) * t72);
    t75 = mkd(f2u(f12), f2u(f13)) + (mkd(f2u(f16), f2u(f17)) * t73);
    f10 = u2f(lo32(t73));
    r0 = 0xfffffff9;
    r14 = r3 + (r3 << 1);
    f0 = u2f(lo32(t74));
    f1 = u2f(hi32(t74));
    f2 = u2f(lo32(t75));
    f3 = u2f(hi32(t75));
    f11 = u2f(hi32(t73));
L_160794:
    t76 = (double)(s32)r0;
    t77 = mkd(f2u(f0), f2u(f1)) + (mkd(f2u(f4), f2u(f5)) * t76);
    t78 = t77 + mkd(f2u(f20), f2u(f21));
    f10 = u2f(dtos(t78));
    f18 = f20;
    f19 = f21;
    f11 = u2f(hi32(t78));
    r1 = dtos(t78);
    if ((((s32)dtos(t78) >= (s32)0) ? ((s32)r12 <= (s32)dtos(t78)) : ((s32)dtos(t78) <= (s32)0))) goto L_1608f8;
    t79 = (double)(s32)r0;
    t80 = mkd(f2u(f2), f2u(f3)) + (mkd(f2u(f6), f2u(f7)) * t79);
    t81 = t80 + mkd(f2u(f18), f2u(f19));
    f10 = u2f(dtos(t81));
    f22 = u2f(lo32(t79));
    f23 = u2f(hi32(t79));
    f11 = u2f(hi32(t81));
    r2 = dtos(t81);
    if ((((s32)dtos(t81) >= (s32)0) ? ((s32)r5 <= (s32)dtos(t81)) : ((s32)dtos(t81) <= (s32)0))) goto L_1608f8;
    r6 = 1;
    if (!(((s32)r4 < (s32)r1) || ((s32)r7 < (s32)r2))) {
        t82 = *G<u32>(r8 + ((((r2 * r4) + r1) >> 5) << 2));
        cnd_1607f8 = (t82 & lslr(r6, (((r2 * r4) + r1) & 0x1f))) != 0;
        r1 = ((r2 * r4) + r1) & 0x1f;
        r2 = t82;
        if (cnd_1607f8) goto L_16081c;
    }
    r1 = (r14 + r0) + 0x10;
    r11 = r11 | lslr(r10, ((r14 + r0) + 0x10));
L_16081c:
    cnd_16081c = (s32)((r0 + 1) + 4) < (s32)0;
    r0 = r0 + 1;
    if (cnd_16081c) goto L_160794;
    cnd_160828 = (s32)(r3 + 1) < (s32)3;
    r3 = r3 + 1;
    if (cnd_160828) goto L_160770;
    t83 = (u32)sub_30A664(0, 0, 0, r3);
    r5 = 7;
    r4 = 0x7000;
    r6 = 7;
    r0 = t83;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_160844:
    r1 = r6 << 0xc;
    r0 = 0;
    r2 = 6;
L_160850:
    r3 = 0x11 - r0;
    if ((r1 & lslr(r10, (0x11 - r0))) != 0) {
        r3 = 5 - r0;
        r1 = r1 ^ lslr(r9, (5 - r0));
    }
    cnd_160864 = r2 != 1;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_160864) goto L_160850;
    r12 = r1 + r4;
    r0 = 0;
    r1 = 0;
    goto L_1608b0;
L_1608b0:
    r2 = 0x12;
    r3 = r11 ^ r12;
L_1608b8:
    cnd_1608b8 = r2 != 1;
    r1 = (((r3 & lslr(r10, r0)) != 0) ? (r1 + 1) : r1);
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_1608b8) goto L_1608b8;
    if (r1 > 2) goto L_1608e4;
    r0 = 0x59ea04;
    r1 = r12 >> 0xc;
L_1608dc:
    *G<u32>(r0 + 8) = r1;
    goto L_1608f8;
L_1608e4:
    cnd_1608e4 = (r4 + 0x1000) <= 0x28000;
    r4 = r4 + 0x1000;
    r6 = r5 + 1;
    r5 = r5 + 1;
    if (cnd_1608e4) goto L_160844;
L_1608f8:
    t84 = *G<u32>(0x59ea0c);
    t85 = *G<u32>(0x59ea18);
    if ((s32)f2u(fabsf((float)(s32)(t84 - t85))) >= (s32)0x40a00000) { *G<u32>(0x59ea0c) = (((s32)f2u(fabsf((float)(s32)(t84 - t85))) >= (s32)0x40a00000) ? 0xffffffff : f2u(fabsf((float)(s32)(t84 - t85)))); }
    if ((s32)f2u(fabsf((float)(s32)(t84 - t85))) < (s32)0x40a00000) { t86 = *G<u32>(0x59ea0c); }
    t87 = (((s32)f2u(fabsf((float)(s32)(t84 - t85))) < (s32)0x40a00000) ? t86 : (((s32)f2u(fabsf((float)(s32)(t84 - t85))) >= (s32)0x40a00000) ? 0xffffffff : f2u(fabsf((float)(s32)(t84 - t85)))));
    t88 = (((t87 + 1) != 0) ? ((((t87 + 1) != 0) ? (t87 << 2) : t87) + 0x11) : r5);
    r11 = 0x59ea04;
    r0 = (((t87 + 1) != 0) ? (t87 << 2) : t87);
    r1 = 0x40a00000;
    f0 = fabsf((float)(s32)(t84 - t85));
    r5 = t88;
    if ((t87 + 1) == 0) goto L_160ae4;
    t89 = (u32)sub_30A664(0, 0, 0, r3);
    r0 = t89;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r5 + 1) == 0) goto L_160de0;
    t90 = *G<u32>(r11);
    if (t90 != 0) { t91 = (u32)sub_30A60C(t90, 0, 0, r3); }
    t92 = *G<u32>(r11 + 4);
    if (t92 != 0) { t93 = (u32)sub_30A60C(t92, 0, 0, r3); }
    t94 = (u32)sub_30A4EC((r5 + (r5 << 3)) << 4);
    *G<u32>(r11) = t94;
    r0 = t94;
    r4 = r5 - 7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = (r5 + (r5 << 3)) << 4;
    if (t94 == 0) goto L_160df8;
    t95 = (u32)sub_30A4EC(r5);
    *G<u32>(r11 + 4) = t95;
    r0 = t95;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t95 == 0) goto L_160de0;
    t97 = (u32)sub_31F33C(*G<u32>(r11), r5);
    t99 = (u32)sub_31F33C(*G<u32>(r11 + 4), r5);
    t100 = *G<float>(0x600c18);
    t101 = *G<float>(0x600c10);
    t102 = *G<float>(0x600ba8);
    t103 = *G<float>(0x600ba0);
    t104 = (double)(float)((t102 - t103) * f28);
    t105 = (double)(float)((((t100 - t101) - (t102 - t103)) * f28) / (float)(s32)r4);
    *G<u32>(0x600cf0) = lo32(t105);
    *G<u32>(0x600cf4) = hi32(t105);
    t106 = *G<float>(0x600c1c);
    t107 = *G<float>(0x600c14);
    t108 = *G<float>(0x600bac);
    t109 = *G<float>(0x600ba4);
    t110 = (double)(float)((t108 - t109) * f28);
    t111 = (double)(float)((((t106 - t107) - (t108 - t109)) * f28) / (float)(s32)r4);
    *G<u32>(0x600cf8) = lo32(t111);
    *G<u32>(0x600cfc) = hi32(t111);
    t112 = *G<float>(0x600c90);
    t113 = *G<float>(0x600c80);
    t114 = *G<float>(0x600bb0);
    t115 = (double)(float)((t114 - t103) * f28);
    t116 = (double)(float)((((t112 - t113) - (t114 - t103)) * f28) / (float)(s32)r4);
    *G<u32>(0x600d00) = lo32(t116);
    *G<u32>(0x600d04) = hi32(t116);
    t117 = *G<float>(0x600bb4);
    t118 = *G<float>(0x600c94);
    t119 = *G<float>(0x600c84);
    t120 = (double)(float)((t117 - t109) * f28);
    t121 = (double)(float)((((t118 - t119) - (t117 - t109)) * f28) / (float)(s32)r4);
    *G<u32>(0x600d08) = lo32(t121);
    *G<u32>(0x600d0c) = hi32(t121);
    *G<u32>(0x600d28) = lo32(t120);
    *G<u32>(0x600d2c) = hi32(t120);
    *G<u32>(0x600d10) = lo32(t104);
    *G<u32>(0x600d14) = hi32(t104);
    *G<u32>(0x600d18) = lo32(t110);
    *G<u32>(0x600d1c) = hi32(t110);
    *G<u32>(0x600d20) = lo32(t115);
    *G<u32>(0x600d24) = hi32(t115);
    t122 = (u32)sub_15F798(0, 0, 0, 0x600ba0);
    r0 = t122;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t122 == 0) goto L_160de0;
    t123 = *G<u32>(r11 + 8);
    r0 = t123;
    if (t123 < 7) goto L_160af8;
    t124 = (u32)sub_162A94(0, 0, 0, r3);
    r0 = t124;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t124 == 0) goto L_160de0;
    goto L_160b10;
L_160ad8:
    t125 = *G<u32>(0x59ea1c);
    r0 = 0x59ea04;
    r1 = t125;
    goto L_1608dc;
L_160ae4:
    t126 = (u32)sub_30A664(0, 0, 0, r3);
    r0 = t126;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_160de0;
L_160af8:
    if (r0 <= 1) goto L_160de0;
    t127 = (u32)sub_163D10(0, 0, 0, r3);
    r0 = t127;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t127 == 0) goto L_160de0;
L_160b10:
    t128 = *G<u32>(0x4b57ec);
    t129 = *G<u32>(0x4b57f0);
    t130 = *G<u32>(0x4b57f4);
    *G<u32>(fr + 0x24) = t128;
    *G<u32>(fr + 0x28) = t129;
    *G<u32>(fr + 0x2c) = t130;
    t131 = (u32)sub_30A664(0, 0, 0, fr + 0x24);
    t132 = *G<u32>(r11 + 8);
    r2 = 0;
    r3 = 0;
    r0 = t132;
    r1 = 0;
    r14 = 0;
    if ((t132 + 1) == 0) goto L_160e20;
    *G<u32>(fr + 0) = (r0 << 2) + 0x11;
    cnd_160b30 = (((r0 << 2) + 0x11) + 1) == 0;
    r0 = (r0 << 2) + 0x11;
    if (cnd_160b30) goto L_160e20;
    t133 = (u32)sub_30A4EC(r0 * r0);
    *G<u32>(fr + 0x18) = t133;
    r4 = r0 * r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t133;
    if (t133 == 0) goto L_160e20;
    t134 = (u32)sub_31F33C(r0, r4);
    t135 = *G<u32>(r11 + 8);
    t136 = *G<u8>(((t135 << 3) - t135) + 0x4b55d8);
    r1 = t136;
    r0 = 2;
    r2 = ((t135 << 3) - t135) + 0x4b55df;
    r3 = fr + 0x24;
    r12 = 0x4b55df;
    r14 = 0;
    if (t136 != 0) {
        r2 = r2 - 7;
        r0 = r3 + 1;
        if ((r1 & 1) != 0) {
            t137 = *G<u8>(r2 + 1);
            *G<u8>(fr + 0x26) = t137;
            r4 = t137;
            r2 = r2 + 1;
            r0 = r0 + 1;
        }
        cnd_160ba4 = (r1 >> 1) == 0;
        r1 = r1 >> 1;
        if (!(cnd_160ba4)) {
        L_160bac:
            *G<u8>(r0 + 1) = *G<u8>(r2 + 1);
            t139 = *G<u8>(r2 + 2);
            *G<u8>(r0 + 2) = t139;
            cnd_160bac = r1 != 1;
            r4 = t139;
            r1 = r1 - 1;
            r2 = r2 + 2;
            r0 = r0 + 2;
            if (cnd_160bac) goto L_160bac;
        }
        t140 = *G<u32>(r11 + 8);
        r0 = *G<u8>((((t140 << 3) - t140) + r12) - 7) + 2;
    }
    t142 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x10) = r0;
    *G<u8>(r3 + r0) = t142 - 1;
    *G<u32>(fr + 0x14) = 0;
    cnd_160bd8 = (s32)r0 <= (s32)0;
    r1 = t142 - 1;
    f16 = (((s32)r0 > (s32)0) ? 0.0f : f16);
    f17 = (((s32)r0 > (s32)0) ? 0.3499999940395355f : f17);
    r0 = 0;
    if (cnd_160bd8) goto L_160fbc;
L_160c00:
    t143 = *G<u32>(fr + 0);
    t144 = *G<u32>(fr + 0x14);
    t145 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0xc) = 0;
    t146 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x48) = t146 + (t143 * t144);
    r0 = t146 + (t143 * t144);
    r1 = t144;
    r10 = t143 * t144;
    if ((s32)t145 <= (s32)0) goto L_160f88;
    *G<u32>(fr + 0x5c) = r1 + (fr + 0x24);
    r0 = r1 + (fr + 0x24);
    r1 = fr + 0x24;
L_160c3c:
    t147 = *G<u32>(fr + 0);
    t148 = *G<u32>(fr + 0xc);
    t150 = *G<u8>(*G<u32>(fr + 0x5c) + 1);
    *G<u32>(fr + 0x3c) = t147 * t148;
    t152 = *G<u8>((fr + 0x24) + *G<u32>(fr + 0x14));
    *G<u32>(fr + 8) = t152;
    t153 = *G<u32>(fr + 0);
    t154 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x40) = t153 + t154;
    r2 = t154;
    r3 = t148;
    r1 = t153 + t154;
    r0 = fr + 0x24;
    r7 = (((s32)t150 >= (s32)t152) ? ((fr + 0x24) + t148) : r7);
    if ((s32)t150 < (s32)t152) goto L_160f6c;
L_160c80:
    t155 = *G<u32>(fr + 0xc);
    t156 = *G<u8>(r7 + 1);
    t157 = *G<u8>((fr + 0x24) + t155);
    r2 = t155;
    r1 = fr + 0x24;
    r0 = t156;
    r4 = t157;
    if ((s32)t156 < (s32)t157) goto L_160f50;
    t158 = *G<u32>(fr + 8);
    t159 = *G<u32>(fr + 0x40);
    t160 = *G<u32>(fr + 0x3c);
    r0 = t158;
    r1 = t160;
    r8 = t159 + t158;
    r9 = t160 + t158;
L_160cac:
    t161 = *G<u32>(fr + 0x48);
    *G<float>(fr + 0x60) = f16;
    *G<float>(fr + 0x64) = f16;
    t162 = *G<u32>(r11 + 4);
    t163 = *G<u32>(r11);
    t164 = *G<u32>(t162 + (r9 << 4));
    t165 = *G<u32>((t162 + (r9 << 4)) + 4);
    t166 = *G<u32>((t162 + (r9 << 4)) + 8);
    t167 = *G<u32>((t162 + (r9 << 4)) + 0xc);
    t168 = *G<u32>(t162 + (r8 << 4));
    t169 = *G<u32>((t162 + (r8 << 4)) + 4);
    t170 = *G<u32>(t163 + ((r10 + r4) << 4));
    t171 = *G<u32>((t163 + ((r10 + r4) << 4)) + 4);
    t172 = *G<u32>((t162 + (r8 << 4)) + 8);
    t173 = *G<u32>((t162 + (r8 << 4)) + 0xc);
    t174 = *G<u32>((t163 + ((r10 + r4) << 4)) + 8);
    t175 = *G<u32>((t163 + ((r10 + r4) << 4)) + 0xc);
    t176 = *G<u32>(t163 + ((t161 + r4) << 4));
    t177 = *G<u32>((t163 + ((t161 + r4) << 4)) + 4);
    t178 = *G<u32>((t163 + ((t161 + r4) << 4)) + 8);
    t179 = *G<u32>((t163 + ((t161 + r4) << 4)) + 0xc);
    t180 = (u32)sub_30328C(fr + 0x60, 0, 0, 0, (float)mkd(t164, t165), (float)mkd(t166, t167), 0, 0, (float)mkd(t168, t169), (float)mkd(t172, t173), 0, 0, (float)mkd(t170, t171), (float)mkd(t174, t175), 0, 0, (float)mkd(t176, t177), (float)mkd(t178, t179));
    t181 = *G<float>(fr + 0x60);
    t182 = *G<float>(fr + 0x64);
    if ((s32)ftos(t181) >= (s32)0) { t183 = *G<u32>(r11 + 0xc); }
    t184 = (((s32)ftos(t181) >= (s32)0) ? ((s32)(((s32)ftos(t181) >= (s32)0) ? t183 : t180) <= (s32)ftos(t181)) : ((s32)ftos(t181) <= (s32)0));
    r0 = (((s32)ftos(t181) >= (s32)0) ? t183 : t180);
    r12 = t161 + r4;
    r2 = t163 + ((t161 + r4) << 4);
    r1 = fr + 0x60;
    r3 = t162 + (r9 << 4);
    f0 = t181;
    f1 = t182;
    f6 = (float)mkd(t176, t177);
    f7 = (float)mkd(t178, t179);
    f2 = u2f(ftos(t181));
    f3 = u2f(ftos(t182));
    f13 = u2f(t177);
    f14 = u2f(t178);
    f15 = u2f(t179);
    r14 = 0;
    r5 = ftos(t181);
    r6 = ftos(t182);
    if (t184 != 0) goto L_160f40;
    if ((s32)r6 >= (s32)0) { t185 = *G<u32>(r11 + 0x10); }
    cnd_160d44 = (((s32)r6 >= (s32)0) ? ((s32)(((s32)r6 >= (s32)0) ? t185 : r1) <= (s32)r6) : ((s32)r6 <= (s32)0));
    r1 = (((s32)r6 >= (s32)0) ? t185 : r1);
    if (cnd_160d44) goto L_160f40;
    t186 = (((s32)r5 >= (s32)1) ? ((s32)(((s32)r5 >= (s32)1) ? (r0 - 1) : r0) <= (s32)r5) : ((s32)r5 <= (s32)1));
    r0 = (((s32)r5 >= (s32)1) ? (r0 - 1) : r0);
    if (t186 != 0) goto L_160f40;
    t187 = (((s32)r6 >= (s32)1) ? ((s32)(((s32)r6 >= (s32)1) ? (r1 - 1) : r0) <= (s32)r6) : ((s32)r6 <= (s32)1));
    r0 = (((s32)r6 >= (s32)1) ? (r1 - 1) : r0);
    if (t187 != 0) goto L_160f40;
    *G<u32>(fr + 0x30) = 0;
    *G<float>(fr + 0x50) = u2f(ftos((f0 + f17)));
    *G<float>(fr + 0x34) = u2f(ftos((f0 - f17)));
    *G<float>(fr + 0x54) = u2f(ftos((f1 + f17)));
    *G<float>(fr + 0x38) = u2f(ftos((f1 - f17)));
    t188 = (u32)sub_305D4C(r5, r6);
    if (t188 == 1) { *G<u32>(fr + 0x30) = ((t188 == 1) ? 1 : t188); }
    t190 = (u32)sub_305D4C(*G<u32>(fr + 0x50), r6);
    f2 = u2f(ftos((f1 + f17)));
    f3 = u2f(ftos((f0 - f17)));
    f4 = f1 + f17;
    r0 = t190;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = u2f(ftos((f1 - f17)));
    f0 = u2f(ftos((f0 + f17)));
    if (t190 != 1) goto L_160e34;
    goto L_160e28;
L_160de0:
    t191 = *G<u32>(r11);
    r0 = t191;
    if (t191 != 0) {
        t192 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r11) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_160df8:
    t193 = *G<u32>(r11 + 4);
    r0 = t193;
    if (t193 != 0) {
        t194 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r11 + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = *G<u32>(fr + 0x78);
L_160e14:
    return r0;
L_160e20:
    r4 = 0;
    goto L_160fc0;
L_160e28:
    t196 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x30) = t196 + 1;
    r0 = t196 + 1;
L_160e34:
    t198 = (u32)sub_305D4C(*G<u32>(fr + 0x34), r6);
    r0 = t198;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t198 == 1) {
        t199 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x30) = t199 + 1;
        r0 = t199 + 1;
    }
    t201 = (u32)sub_305D4C(r5, *G<u32>(fr + 0x54));
    r1 = 0;
    r0 = t201;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t201 == 1) {
        t202 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x30) = t202 + 1;
        r0 = t202 + 1;
    }
    t204 = (u32)sub_305D4C(r5, *G<u32>(fr + 0x38));
    r1 = 0;
    r0 = t204;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t204 == 1) {
        t205 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x30) = t205 + 1;
        r0 = t205 + 1;
    }
    t206 = *G<u32>(fr + 0x50);
    t208 = (u32)sub_305D4C(t206, *G<u32>(fr + 0x54));
    r0 = t208;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t208 == 1) {
        t209 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x30) = t209 + 1;
        r0 = t209 + 1;
    }
    t210 = *G<u32>(fr + 0x34);
    t212 = (u32)sub_305D4C(t210, *G<u32>(fr + 0x54));
    r0 = t212;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t212 == 1) {
        t213 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x30) = t213 + 1;
        r0 = t213 + 1;
    }
    t214 = *G<u32>(fr + 0x50);
    t216 = (u32)sub_305D4C(t214, *G<u32>(fr + 0x38));
    r0 = t216;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t216 == 1) {
        t217 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x30) = t217 + 1;
        r0 = t217 + 1;
    }
    t218 = *G<u32>(fr + 0x34);
    t220 = (u32)sub_305D4C(t218, *G<u32>(fr + 0x38));
    t221 = *G<u32>(fr + 0x30);
    if (t220 == 1) { *G<u32>(fr + 0x30) = ((t220 == 1) ? (t221 + 1) : t221); }
    r0 = ((t220 == 1) ? (t221 + 1) : t221);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)((t220 == 1) ? (t221 + 1) : t221) >= (s32)5) {
        t222 = *G<u32>(fr + 0);
        t223 = *G<u32>(fr + 8);
        t224 = *G<u32>(fr + 0x18);
        *G<u8>(t224 + ((t223 * t222) + r4)) = 0xff;
        r0 = (t223 * t222) + r4;
        r1 = 0xff;
        r2 = t224;
    }
L_160f40:
    t225 = *G<u8>(r7 + 1);
    cnd_160f40 = (s32)t225 >= (s32)(r4 + 1);
    r0 = t225;
    r4 = r4 + 1;
    if (cnd_160f40) goto L_160cac;
L_160f50:
    t226 = *G<u32>(fr + 0x5c);
    t227 = *G<u32>(fr + 8);
    t228 = *G<u8>(t226 + 1);
    *G<u32>(fr + 8) = t227 + 1;
    r0 = t228;
    r1 = t227 + 1;
    if ((s32)t228 >= (s32)(t227 + 1)) goto L_160c80;
L_160f6c:
    t229 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t229 + 1;
    t230 = *G<u32>(fr + 0x10);
    r0 = t230;
    r1 = t229 + 1;
    if ((s32)(t229 + 1) < (s32)t230) goto L_160c3c;
L_160f88:
    goto L_160fa4;
L_160fa4:
    t231 = *G<u32>(fr + 0x14);
    t232 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x14) = t231 + 1;
    r0 = t231 + 1;
    r1 = t232;
    if ((s32)(t231 + 1) < (s32)t232) goto L_160c00;
L_160fbc:
    r4 = *G<u32>(fr + 0x18);
L_160fc0:
    t234 = *G<u32>(r11);
    r0 = t234;
    if (t234 != 0) {
        t235 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r11) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t236 = *G<u32>(r11 + 4);
    r0 = t236;
    if (t236 != 0) {
        t237 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r11 + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x161000: machine-generated draft
// not decompiled yet: sub_1529E8, sub_1652E4, sub_31DFD0
GFUNC(0x161000, u32, sub_161000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80, 8);   // 72 bytes of locals, 2 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    *G<u32>(fr + 28) = r3;
    *G<float>(fr + 8) = f0;
    *G<float>(fr + 12) = f1;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u32>(0x5fa9ac);
    t4 = *G<u32>(0x5fa9b0);
    t5 = (((s32)(t3 - 1) < (s32)(r0 + ftos((f1 * f0)))) ? (t3 - 1) : (r0 + ftos((f1 * f0))));
    t6 = *G<u8>(0x540e17);
    t7 = (((s32)(t4 - 1) < (s32)(r1 + ftos((f1 * f0)))) ? (t4 - 1) : (r1 + ftos((f1 * f0))));
    r10 = r2;
    r12 = t3 - 1;
    f16 = f0;
    r8 = t1;
    r9 = t2;
    r3 = t3;
    r4 = (((s32)(r0 - ftos((f1 * f0))) < (s32)0) ? 0 : (r0 - ftos((f1 * f0))));
    r6 = t5;
    r5 = (((s32)(r1 - ftos((f1 * f0))) < (s32)0) ? 0 : (r1 - ftos((f1 * f0))));
    r7 = t7;
    r2 = 0x5fa958;
    f0 = u2f(ftos((f1 * f0)));
    r0 = t6;
    r1 = t4 - 1;
    if (t6 == 0) {
        t8 = *G<u8>(0x540e16);
        r11 = 0x540e16;
        r0 = t8;
        if (t8 != 0) {
            t9 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t10 = xr.r1;
            *G<u8>(r11) = 0;
            r0 = 0;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = (u32)sub_1652E4(r4, r5, r6 - r4, r7 - r5, f16);
    return sub_1529E8(r10, *G<u32>(fr + 0x1c), r8, r9);
}

// 0x1610e8: machine-generated draft
GFUNC(0x1610e8, u32, sub_1610E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{};
    u32 sv_161168_r2{}, t1{}, t17{}, t2{}, t22{}, t23{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t6{}, t7{};
    float sv_1612a8_f8{}, sv_1612a8_f9{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t24{}, t25{}, t26{}, t8{}, t9{};
    bool cnd_161174{}, cnd_161274{}, cnd_1612ec{}, cnd_1612f8{}, cnd_161304{};
    const Frame fr(52);   // 52 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0xc);
    t3 = *G<u32>(t1 + (0xfffffffc + (r1 << 4)));
    *G<u32>(fr + 0xc) = t2;
    t4 = *G<u32>(t1 + 0x3c);
    t5 = (s32)t4 > (s32)(u32)((s32)(((t2 + t3) + 1) + (((t2 + t3) + 1) >> 0x1f)) >> 1);
    t6 = ((t5 != 0) ? (u32)((s32)(((t2 + t3) + 1) + (((t2 + t3) + 1) >> 0x1f)) >> 1) : t4);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 8) = 2;
    r12 = t6;
    r4 = t1;
    r14 = 0xffff;
    r5 = ((t2 + t3) + 1) + (((t2 + t3) + 1) >> 0x1f);
    r6 = 1;
    f0 = u2f((((s32)r2 <= (s32)r3) ? r3 : r2));
    f6 = (float)(s32)(((s32)r2 <= (s32)r3) ? r3 : r2);
    r2 = 1;
    r3 = (((s32)r1 > (s32)1) ? 0xc : r3);
    if ((s32)r1 > (s32)1) {
    L_161158:
        t7 = *G<u32>(r4 + (r3 + (r2 << 4)));
        r5 = t7;
        if ((s32)t7 < (s32)r12) {
            sv_161168_r2 = r1 - r2;
            r1 = r1 - (r1 - r2);
            r2 = sv_161168_r2;
        } else {
            cnd_161174 = (s32)(r2 + 1) < (s32)r1;
            r2 = r2 + 1;
            if (cnd_161174) goto L_161158;
        }
    }
    r3 = 0;
    if ((s32)r1 > (s32)0) {
        r7 = 4;
        f10 = 65535.0f;
        f13 = 1.0f;
        r11 = 8;
    L_16119c:
        t8 = *G<float>(r4 + (r3 << 4));
        t9 = *G<float>((r7 + (r3 << 4)) + r4);
        r2 = (r7 + (r3 << 4)) + r4;
        f1 = f10;
        r6 = 0;
        r12 = 0;
        r10 = 0;
        f4 = t8;
        f5 = t9;
        r5 = 0;
        if ((s32)r1 > (s32)0) {
        L_1611cc:
            if (r12 != r3) {
                t10 = *G<float>(r4 + (r12 << 4));
                t11 = *G<float>((r7 + (r12 << 4)) + r4);
                r8 = (r7 + (r12 << 4)) + r4;
                r2 = 0;
                f2 = t10;
                f3 = t11;
                if ((s32)r1 > (s32)0) {
                    f0 = fabsf((f4 - f2)) * fabsf((f4 - f2));
                    f7 = fabsf((f5 - f3));
                L_161208:
                    if (!((r2 == r3) || (r2 == r12))) {
                        t12 = *G<float>(r4 + (r2 << 4));
                        t13 = *G<float>((r7 + (r2 << 4)) + r4);
                        t14 = (fabsf((f4 - t12)) * fabsf((f4 - t12))) + fabsf((f5 - t13)) * fabsf((f5 - t13));
                        t15 = (fabsf((f2 - t12)) * fabsf((f2 - t12))) + fabsf((f3 - t13)) * fabsf((f3 - t13));
                        r8 = r4 + (r2 << 4);
                        r9 = (r7 + (r2 << 4)) + r4;
                        f8 = t14;
                        f11 = f0 + f7 * f7;
                        f9 = fabsf((f3 - t13));
                        f12 = t15;
                        f14 = fabsf((f4 - t12)) * fabsf((f4 - t12));
                        f15 = fabsf((f2 - t12)) * fabsf((f2 - t12));
                        if (t14 <= (f0 + f7 * f7)) {
                            cnd_161274 = f11 >= f12;
                            f9 = ((f11 >= f12) ? f11 : f9);
                            f11 = ((f11 >= f12) ? f8 : f11);
                            if (cnd_161274) goto L_1612a4;
                        }
                        t16 = ((!(f8 >= f11) || (!(f8 >= f11) || !(f8 >= f12))) ? f12 : f9);
                        f9 = (((f8 >= f11) && ((f8 >= f11) && (f8 >= f12))) ? f8 : t16);
                        if (!(f8 >= f11) || (!(f8 >= f11) || !(f8 >= f12))) goto L_1612a8;
                    L_1612a4:
                        f8 = f12;
                    L_1612a8:
                        t17 = !(((fabsf((f11 - f8)) + fabsf((f9 - (f11 + f8)))) * (f6 / sqrtf(f9))) < f1);
                        f12 = fabsf((f11 - f8));
                        f14 = sqrtf(f9);
                        f15 = f11 + f8;
                        sv_1612a8_f8 = (fabsf((f11 - f8)) + fabsf((f9 - (f11 + f8)))) * (f6 / sqrtf(f9));
                        sv_1612a8_f9 = f9 - (f11 + f8);
                        f11 = f6 / sqrtf(f9);
                        f8 = sv_1612a8_f8;
                        f9 = sv_1612a8_f9;
                        if (t17 == 0) {
                            f1 = f8;
                            r5 = r3;
                            r6 = r12;
                            r10 = r2;
                        }
                    }
                    cnd_1612ec = (s32)(r2 + 1) < (s32)r1;
                    r2 = r2 + 1;
                    if (cnd_1612ec) goto L_161208;
                }
            }
            cnd_1612f8 = (s32)(r12 + 1) < (s32)r1;
            r12 = r12 + 1;
            if (cnd_1612f8) goto L_1611cc;
        }
        t18 = *G<float>((r11 + (r5 << 4)) + r4);
        t19 = *G<float>((r11 + (r10 << 4)) + r4);
        t20 = *G<float>((r11 + (r6 << 4)) + r4);
        t21 = (((fabsf((t18 - t20)) + fabsf((t20 - t19))) + fabsf((t18 - t19))) + f13) * f1;
        if ((s32)ftos(t21) < (s32)r14) { *G<u32>(fr + 0) = r5; }
        if ((s32)ftos(t21) < (s32)r14) { *G<u32>(fr + 4) = r6; }
        if ((s32)ftos(t21) < (s32)r14) { *G<u32>(fr + 8) = r10; }
        cnd_161304 = (s32)(r3 + 1) < (s32)r1;
        r2 = ftos(t21);
        r12 = (r11 + (r10 << 4)) + r4;
        r8 = (r11 + (r6 << 4)) + r4;
        f2 = fabsf((t18 - t20));
        f0 = u2f(ftos(t21));
        f4 = t20;
        r3 = r3 + 1;
        f3 = fabsf((t18 - t19));
        r14 = (((s32)ftos(t21) < (s32)r14) ? ftos(t21) : r14);
        if (cnd_161304) goto L_16119c;
    }
    f1 = (f6 * f6) * 0.10000000149011612f;
    f0 = (float)(s32)r14;
    f2 = 0.10000000149011612f;
    if ((float)(s32)r14 <= ((f6 * f6) * 0.10000000149011612f)) {
        t22 = *G<u32>(fr + 0);
        t23 = *G<u32>(fr + 4);
        t24 = *G<float>(r4);
        t25 = *G<float>(r4 + 4);
        t26 = *G<float>(r4 + 8);
        t27 = *G<u32>(fr + 8);
        t28 = *G<u32>(fr + 0xc);
        t29 = *G<u32>(r4 + (t22 << 4));
        t30 = *G<u32>((r4 + (t22 << 4)) + 4);
        t31 = *G<u32>((r4 + (t22 << 4)) + 8);
        t32 = *G<u32>((r4 + (t22 << 4)) + 0xc);
        *G<u32>(r4) = t29;
        *G<u32>(r4 + 4) = t30;
        *G<u32>(r4 + 8) = t31;
        *G<u32>(r4 + 0xc) = t32;
        t33 = *G<u32>(r0 + 8);
        *G<float>(t33 + (t22 << 4)) = t24;
        *G<float>((t33 + (t22 << 4)) + 4) = t25;
        *G<float>((t33 + (t22 << 4)) + 8) = t26;
        *G<u32>((t33 + (t22 << 4)) + 0xc) = t28;
        t34 = *G<u32>(r0 + 8);
        t35 = *G<u32>(t34 + (t23 << 4));
        t36 = *G<u32>((t34 + (t23 << 4)) + 4);
        t37 = *G<u32>((t34 + (t23 << 4)) + 8);
        t38 = *G<u32>((t34 + (t23 << 4)) + 0xc);
        t39 = *G<u32>(t34 + 0x10);
        t40 = *G<u32>(t34 + 0x14);
        t41 = *G<u32>(t34 + 0x18);
        t42 = *G<u32>(t34 + 0x1c);
        *G<u32>(t34 + 0x10) = t35;
        *G<u32>(t34 + 0x14) = t36;
        *G<u32>(t34 + 0x18) = t37;
        *G<u32>(t34 + 0x1c) = t38;
        t43 = *G<u32>(r0 + 8);
        *G<u32>(t43 + (t23 << 4)) = t39;
        *G<u32>((t43 + (t23 << 4)) + 4) = t40;
        *G<u32>((t43 + (t23 << 4)) + 8) = t41;
        *G<u32>((t43 + (t23 << 4)) + 0xc) = t42;
        t44 = *G<u32>(r0 + 8);
        t45 = *G<u32>(t44 + (t27 << 4));
        t46 = *G<u32>((t44 + (t27 << 4)) + 4);
        t47 = *G<u32>((t44 + (t27 << 4)) + 8);
        t48 = *G<u32>((t44 + (t27 << 4)) + 0xc);
        t49 = *G<u32>(t44 + 0x20);
        t50 = *G<u32>(t44 + 0x24);
        t51 = *G<u32>(t44 + 0x28);
        t52 = *G<u32>(t44 + 0x2c);
        *G<u32>(t44 + 0x20) = t45;
        *G<u32>(t44 + 0x24) = t46;
        *G<u32>(t44 + 0x28) = t47;
        *G<u32>(t44 + 0x2c) = t48;
        t53 = *G<u32>(r0 + 8);
        *G<u32>(t53 + (t27 << 4)) = t49;
        *G<u32>((t53 + (t27 << 4)) + 4) = t50;
        *G<u32>((t53 + (t27 << 4)) + 8) = t51;
        *G<u32>((t53 + (t27 << 4)) + 0xc) = t52;
        r1 = t44 + 0x20;
        r3 = t49;
        r5 = t50;
        f0 = t24;
        f1 = t25;
        f2 = t26;
        r8 = t47;
        r2 = t27;
        r12 = t52;
        r6 = t45;
        r7 = t46;
        r4 = t51;
        r9 = t48;
        r10 = t38;
        r0 = (t53 + (t27 << 4)) + 8;
    }
    return r0;
}

// 0x161444: machine-generated draft
// not decompiled yet: sub_1610E8, sub_303158, sub_307734, sub_31DFD0
GFUNC(0x161444, u32, sub_161444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t3{}, t4{}, t5{}, t54{}, t56{}, t57{}, t58{}, t60{}, t61{}, t63{}, t64{}, t66{}, t68{}, t69{}, t7{}, t71{}, t9{};
    float t12{}, t13{}, t14{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{};
    bool cnd_1614e4{}, cnd_16181c{}, fc_16150c_le{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(0x540e17);
    r5 = r2;
    r6 = r3;
    r9 = r0;
    r10 = r1;
    r8 = 0;
    r4 = t1;
    f16 = 3.3333332538604736f;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(0x540e16);
        r7 = 0x540e16;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r7) = 0;
            r0 = 0;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t7 = (u32)sub_307734(*G<u32>(r9 + 8), r4, 0x10, 0x157f84);
    r3 = 0;
    r0 = 1;
    r2 = 0;
    r1 = r4 + 1;
    r14 = 0;
    if ((s32)(r4 + 1) > (s32)1) {
        r3 = *G<u32>(r9 + 8);
        r1 = r4 - r8;
        r2 = 0xc;
        r12 = (r4 - r8) + 1;
    L_1614d4:
        t9 = *G<u32>(r3 + (r2 + (r8 << 4)));
        r1 = t9;
        if ((s32)t9 >= (s32)1) {
            cnd_1614e4 = (s32)r12 > (s32)(r0 + 1);
            r0 = r0 + 1;
            r8 = r8 + 1;
            if (cnd_1614e4) goto L_1614d4;
        }
        fc_16150c_le = (s32)r8 <= (s32)3;
        if ((s32)r8 >= (s32)3) goto L_16150c;
    }
    return 0;
L_16150c:
    if (fc_16150c_le) goto L_16184c;
    t10 = (u32)sub_1610E8(r9, r8, r5, r6);
    t11 = *G<u32>(r9 + 8);
    t12 = *G<float>(t11 + 0x18);
    t13 = *G<float>(t11 + 8);
    t14 = *G<float>(t11 + 0x28);
    t15 = !(fabsf((t12 - t14)) <= fabsf((t13 - t12))) || (!(fabsf((t12 - t14)) <= fabsf((t13 - t12))) || !(fabsf((t12 - t14)) <= fabsf((t13 - t14))));
    r3 = 0;
    r2 = 0;
    r1 = t11;
    r0 = t10;
    r14 = 0;
    f0 = fabsf((t13 - t12));
    f1 = fabsf((t13 - t14));
    f2 = t13;
    f3 = t12;
    f4 = t14;
    f5 = fabsf((t12 - t14));
    f6 = 0.5f;
    if (t15 == 0) {
        t16 = !(fabsf((f2 - ((f3 + f4) * f6))) > (((f3 + f4) * f6) / f16));
        f0 = fabsf((f2 - ((f3 + f4) * f6)));
        f17 = (f3 + f4) * f6;
        f18 = ((f3 + f4) * f6) / f16;
        if (t16 != 0) goto L_1617f0;
        *G<u32>(fr + 0) = 2;
        r0 = 2;
        r11 = 1;
        goto L_1615d8;
    }
    if (!(f1 <= f0) || (!(f1 <= f0) || !(f1 <= f5))) goto L_1617b4;
    t17 = ((fabsf((f3 - ((f2 + f4) * f6))) > (((f2 + f4) * f6) / f16)) ? 0 : r11);
    t18 = ((fabsf((f3 - ((f2 + f4) * f6))) > (((f2 + f4) * f6) / f16)) ? 2 : r0);
    t19 = !(fabsf((f3 - ((f2 + f4) * f6))) > (((f2 + f4) * f6) / f16));
    f0 = fabsf((f3 - ((f2 + f4) * f6)));
    f17 = (f2 + f4) * f6;
    f18 = ((f2 + f4) * f6) / f16;
    r11 = t17;
    r0 = t18;
    if (t19 != 0) goto L_1617f0;
L_1615d4:
    *G<u32>(fr + 0) = r0;
L_1615d8:
    t21 = (u32)sub_303158(r10, r1 + (r11 << 4), *G<u32>(r10 + 4), r3);
    t22 = *G<u32>(fr + 0);
    t23 = *G<u32>(r9 + 8);
    t25 = (u32)sub_303158(r10, t23 + (t22 << 4), *G<u32>(r10 + 4), 0);
    r2 = 0;
    r4 = 3;
    r1 = 0;
    r0 = t25;
    r3 = 0;
    r14 = 0;
    f20 = 1.5707963705062866f;
L_161608:
    t26 = *G<u32>(r9 + 8);
    t27 = *G<float>((8 + (r4 << 4)) + t26);
    r0 = t26;
    r1 = (8 + (r4 << 4)) + t26;
    f0 = fabsf((t27 - f17));
    if (!(fabsf((t27 - f17)) < f18)) goto L_16181c;
    t28 = *G<u32>(fr + 0);
    t29 = *G<float>(r0 + (r11 << 4));
    t30 = *G<float>((r0 + (r11 << 4)) + 4);
    t31 = *G<float>(r0 + (r4 << 4));
    t32 = *G<float>(r0 + (t28 << 4));
    t33 = *G<float>((r0 + (t28 << 4)) + 4);
    t34 = *G<float>((r0 + (r4 << 4)) + 4);
    t35 = sqrtf((((t32 - t29) * (t32 - t29)) + (t33 - t30) * (t33 - t30))) * sqrtf((((t31 - t29) * (t31 - t29)) + (t34 - t30) * (t34 - t30)));
    t36 = subf_30EA54(0, t28, r2, r3, (((t32 - t29) * (t31 - t29)) + (t33 - t30) * (t34 - t30)) / t35, 0.0f, 0, 0, ((t32 - t29) * (t31 - t29)) + (t33 - t30) * (t34 - t30), t31 - t29);
    t37 = *G<float>(r0 + (t28 << 4));
    t38 = *G<float>(r0 + (r11 << 4));
    t39 = *G<float>(r0 + (r4 << 4));
    t40 = *G<float>((r0 + (t28 << 4)) + 4);
    t41 = *G<float>((r0 + (r11 << 4)) + 4);
    t42 = *G<float>((r0 + (r4 << 4)) + 4);
    t43 = sqrtf((((t38 - t37) * (t38 - t37)) + (t41 - t40) * (t41 - t40))) * sqrtf((((t39 - t37) * (t39 - t37)) + (t42 - t40) * (t42 - t40)));
    t44 = subf_30EA54(0, 0, 0, 0, (((t38 - t37) * (t39 - t37)) + (t41 - t40) * (t42 - t40)) / t43, 0.0f, 0, 0, ((t38 - t37) * (t39 - t37)) + (t41 - t40) * (t42 - t40), ((t39 - t37) * (t39 - t37)) + (t42 - t40) * (t42 - t40));
    t45 = *G<float>(r0 + (r4 << 4));
    t46 = *G<float>(r0 + (r11 << 4));
    t47 = *G<float>(r0 + (t28 << 4));
    t48 = *G<float>((r0 + (r4 << 4)) + 4);
    t49 = *G<float>((r0 + (r11 << 4)) + 4);
    t50 = *G<float>((r0 + (t28 << 4)) + 4);
    t51 = sqrtf((((t46 - t45) * (t46 - t45)) + (t49 - t48) * (t49 - t48))) * sqrtf((((t47 - t45) * (t47 - t45)) + (t50 - t48) * (t50 - t48)));
    t52 = subf_30EA54(0, 0, 0, 0, (((t46 - t45) * (t47 - t45)) + (t49 - t48) * (t50 - t48)) / t51, 0.0f, 0, 0, ((t46 - t45) * (t47 - t45)) + (t49 - t48) * (t50 - t48), t47 - t45);
    t53 = fselect(!(t52 > fselect(!(t36 > t44), t44, t36)), fselect(!(t36 > t44), t44, t36), t52);
    r5 = r0 + (r11 << 4);
    r1 = 0x3e65c8fa;
    r7 = r0 + (r4 << 4);
    f0 = fabsf((t53 - f20));
    r6 = r0 + (t28 << 4);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = fselect(!(t36 > t44), t44, t36);
    f19 = t44;
    r0 = f2u(fabsf((t53 - f20)));
    if ((s32)f2u(fabsf((t53 - f20))) >= (s32)0x3e65c8fa) goto L_16181c;
    t54 = *G<u32>(r9 + 8);
    t56 = (u32)sub_303158(r10, t54 + (r4 << 4), *G<u32>(r10 + 4), r3);
    r0 = t56;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16183c;
L_1617b4:
    if (!(!(f0 <= f1) || (!(f0 <= f1) || !(f0 <= f5)))) {
        t57 = ((fabsf((f4 - ((f2 + f3) * f6))) > (((f2 + f3) * f6) / f16)) ? 0 : r11);
        t58 = ((fabsf((f4 - ((f2 + f3) * f6))) > (((f2 + f3) * f6) / f16)) ? 1 : r0);
        f0 = fabsf((f4 - ((f2 + f3) * f6)));
        f17 = (f2 + f3) * f6;
        f18 = ((f2 + f3) * f6) / f16;
        r11 = t57;
        r0 = t58;
        if (fabsf((f4 - ((f2 + f3) * f6))) > (((f2 + f3) * f6) / f16)) goto L_1615d4;
    }
L_1617f0:
    t60 = (u32)sub_303158(r10, r1, *G<u32>(r10 + 4), r3);
    t61 = *G<u32>(r9 + 8);
    t63 = (u32)sub_303158(r10, t61 + 0x10, *G<u32>(r10 + 4), 0);
    r2 = 0;
    r0 = t63;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_161828;
L_16181c:
    cnd_16181c = (s32)(r4 + 1) < (s32)r8;
    r4 = r4 + 1;
    if (cnd_16181c) goto L_161608;
L_161828:
    t64 = *G<u32>(r9 + 8);
    t66 = (u32)sub_303158(r10, t64 + 0x20, *G<u32>(r10 + 4), r3);
    r0 = t66;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_16183c:
    return 1;
L_16184c:
    t68 = (u32)sub_303158(r10, r3, *G<u32>(r10 + 4), r3);
    t69 = *G<u32>(r9 + 8);
    t71 = (u32)sub_303158(r10, t69 + 0x10, *G<u32>(r10 + 4), 0);
    r2 = 0;
    r1 = 0;
    r0 = t71;
    r3 = 0;
    r14 = 0;
    goto L_161828;
}
