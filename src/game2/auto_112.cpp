// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x4152b0: machine-generated draft
GFUNC(0x4152b0, u32, sub_4152B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x4152b8: machine-generated draft
GFUNC(0x4152b8, u32, sub_4152B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{};
    u32 t1{}, t3{};
    u64 t2{};
    float t4{}, t5{}, t7{};
    bool cnd_415314{};
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    t1 = *G<u8>(r1 + 0xb6);
    t2 = (u64)0xaaaaaaab * (u64)(t1 & 0xf);
    t3 = ((((u32)(t2 >> 32) >> 1) - (((u32)(t2 >> 32) >> 1) << 2)) + (t1 & 0xf)) & 0xff;
    f0 = 0.0f;
    r3 = t3;
    r2 = t1 & 0xf;
    f1 = 0.0f;
    r12 = (u32)t2;
    if (t3 != 1) {
        if (r3 == 2) { t4 = *G<float>(r1 + 0x48); }
        t5 = ((r3 == 2) ? -((r3 == 2) ? t4 : f0) : ((r3 == 2) ? t4 : f0));
        f0 = t5;
    } else {
        f0 = *G<float>(r1 + 0x48) * -0.5f;
        f2 = -0.5f;
    }
    cnd_415314 = ((u32)((s32)(s16)(r2) * (s32)(s16)(0xab)) >> 9) == 1;
    r3 = 0xab;
    r2 = (u32)((s32)(s16)(r2) * (s32)(s16)(0xab)) >> 9;
    if (!(cnd_415314)) {
        if (r2 == 2) { t7 = *G<float>(r1 + 0x4c); }
        f1 = ((r2 == 2) ? t7 : f1);
    } else {
        f1 = *G<float>(r1 + 0x4c) * 0.5f;
        f2 = 0.5f;
    }
    *G<float>(r0) = f0;
    *G<float>(r0 + 4) = f1;
    *G<float>(r0 + 8) = f0 + *G<float>(r1 + 0x48);
    *G<float>(r0 + 0xc) = f1 - *G<float>(r1 + 0x4c);
    return r0;
}

// 0x415370: machine-generated draft
GFUNC(0x415370, u32, sub_415370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x415378: machine-generated draft
GFUNC(0x415378, u32, sub_415378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    if (r1 == 0x10) { t1 = *G<u8>(r0 + 0xb4); }
    r0 = ((r1 == 0x10) ? t1 : r0);
    if (r1 != 0x10) {
        return vcallx(r0, 7, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x415394: machine-generated draft
// not decompiled yet: sub_415394
GFUNC(0x415394, u32, sub_415394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{};
    t1 = *G<u8>(r0 + 0xb6);
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r0 = t1;
    if ((t1 & 0x10) != 0) {
        t2 = *G<u8>(r5 + 0xb5);
        r0 = t2;
        if (t2 == 0) goto L_4153cc;
    }
    t5 = vcallx(r5, 26, r1, r2, *G<u32>(*G<u32>(r5) + 0x68), f0);
    t10 = xr.s0;
    r0 = t5;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t10;
L_4153cc:
    t6 = *G<u32>(r5 + 0x14);
    r4 = t6;
    r0 = r5 + 0x14;
    if (t6 != (r5 + 0x14)) {
    L_4153dc:
        t7 = *G<u8>(r4 + 0xb3);
        r0 = t7;
        if ((t7 & 1) != 0) {
            t8 = (u32)sub_415394(r4 - 4, r6, r7, 0, f0);
            r0 = t8;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = *G<u32>(r4);
        r4 = t9;
        r0 = r5 + 0x14;
        if (t9 != (r5 + 0x14)) goto L_4153dc;
    }
    return r0;
}

// 0x41540c: machine-generated draft
GFUNC(0x41540c, u32, sub_41540C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xff;
}

// 0x415414: machine-generated draft
GFUNC(0x415414, u32, sub_415414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x415418: machine-generated draft
GFUNC(0x415418, u32, sub_415418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_415424{};
    if (r1 == 0) { t1 = *G<u32>(r0 + 0x164); }
    r0 = ((r1 == 0) ? t1 : r0);
    if (r1 != 0) {
        t2 = *G<u8>(r0 + 0x168);
        cnd_415424 = t2 <= ((r1 - 1) & 0xff);
        r2 = t2;
        r0 = ((t2 <= ((r1 - 1) & 0xff)) ? 0 : r0);
        r1 = (r1 - 1) & 0xff;
        if (!(cnd_415424)) {
            r0 = *G<u32>(*G<u32>(r0 + 0x160) + (4 + (r1 << 3)));
            r2 = 4;
            r1 = 4 + (r1 << 3);
        }
    }
    return r0;
}

// 0x415450: machine-generated draft
EXTRA_RESULTS(0x415450, 56)
GFUNC(0x415450, float, sub_415450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    r5 = 0;
    r8 = 0;
    r4 = r2;
    r6 = 0;
    r7 = 0;
    if (r1 != 1) {
        if ((r1 == 4) || (r1 == 8)) goto L_4154d0;
        goto L_415580;
    }
    t1 = *G<u32>(r2 + 4);
    r0 = t1;
    if (t1 == 0) goto L_415580;
    t2 = *G<u32>(r0 + 0x30);
    r1 = t2;
    if ((t2 & 3) == 0) goto L_415580;
    t3 = *G<u32>(r0 + 0x34);
    t4 = *G<u16>(t3 + 8);
    t5 = *G<u16>(t3 + 0xa);
    r0 = t5;
    r1 = t4;
    f0 = (float)t5;
    f1 = u2f(t5);
    f2 = (float)t5;
    r8 = f2u((float)t4);
    r5 = f2u((float)t4);
    r6 = f2u((float)t5);
    r7 = f2u((float)t5);
    goto L_415580;
L_4154d0:
    t6 = *G<u32>(r4 + 4);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r0 + 0x30);
        r1 = t7;
        if ((t7 & 3) != 0) {
            t9 = *G<u16>(*G<u32>(r0 + 0x34) + 0xa);
            r0 = t9;
            f0 = (float)t9;
            r6 = f2u((float)t9);
        }
    }
    t10 = *G<u32>(r4 + 0xc);
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r0 + 0x30);
        r1 = t11;
        if ((t11 & 3) != 0) {
            t13 = *G<u16>(*G<u32>(r0 + 0x34) + 8);
            r0 = t13;
            f0 = (float)t13;
            r5 = f2u((float)t13);
        }
    }
    t14 = *G<u32>(r4 + 0x1c);
    r0 = t14;
    if (t14 != 0) {
        t15 = *G<u32>(r0 + 0x30);
        r1 = t15;
        if ((t15 & 3) != 0) {
            t17 = *G<u16>(*G<u32>(r0 + 0x34) + 0xa);
            r0 = t17;
            f0 = (float)t17;
            r7 = f2u((float)t17);
        }
    }
    t18 = *G<u32>(r4 + 0x14);
    r0 = t18;
    if (t18 != 0) {
        t19 = *G<u32>(r0 + 0x30);
        r1 = t19;
        if ((t19 & 3) != 0) {
            t21 = *G<u16>(*G<u32>(r0 + 0x34) + 8);
            r0 = t21;
            f0 = (float)t21;
            r8 = f2u((float)t21);
        }
    }
L_415580:
    return (xr.s1 = u2f(r5), xr.s2 = u2f(r6), xr.s3 = u2f(r7), u2f(r8));
}

// 0x415594: machine-generated draft
GFUNC(0x415594, u32, sub_415594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u8>(r0 + 0x168) + 1) & 0xff;
}

// 0x4155a4: machine-generated draft
GFUNC(0x4155a4, u32, sub_4155A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(((r0 + (r1 & 0xfffffffc)) + (r1 & 3)) + 0x148);
}

// 0x4155bc: machine-generated draft
// not decompiled yet: sub_2680A8, sub_2681A8, sub_2682A8, sub_2683A8, sub_2695D8, sub_269644, sub_269914, sub_269954, sub_2699DC, sub_269E4C, sub_2816D4, sub_281910, sub_3AED14
GFUNC(0x4155bc, u32, sub_4155BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t110{}, t114{}, t115{}, t116{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t129{}, t13{}, t133{}, t134{}, t135{}, t137{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t15{}, t151{}, t152{}, t153{}, t155{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t168{}, t169{}, t170{}, t172{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t183{}, t186{}, t187{}, t188{}, t19{}, t190{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t20{}, t201{}, t204{}, t205{}, t206{}, t208{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t219{}, t22{}, t223{}, t224{}, t225{}, t227{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t238{}, t242{}, t243{}, t244{}, t246{}, t248{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t257{}, t261{}, t262{}, t263{}, t265{}, t267{}, t268{}, t269{}, t270{}, t271{}, t272{}, t273{}, t274{}, t276{}, t279{}, t280{}, t281{}, t283{}, t285{}, t286{}, t287{}, t288{}, t289{}, t290{}, t291{}, t292{}, t294{}, t297{}, t298{}, t299{}, t301{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t32{}, t34{}, t39{}, t41{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t54{}, t55{}, t56{}, t58{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t69{}, t70{}, t71{}, t74{}, t76{}, t77{}, t78{}, t79{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t92{}, t95{}, t96{}, t97{}, t99{};
    float t130{}, t220{}, t239{}, t24{}, t240{}, t25{}, t259{}, t26{}, t27{}, t277{}, t28{}, t295{}, t3{}, t30{}, t4{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t72{}, t8{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = *G<u32>(r0 + 0x160);
    t3 = subf_415450(0, *G<u8>(r0 + 0x168), t1);
    t4 = xr.s1;
    t5 = xr.s2;
    t6 = xr.s3;
    t7 = subf_26A2C8(r0);
    t8 = xr.s1;
    t10 = (u32)sub_269E4C(r2, *G<u32>(r0 + 0x164), 0, 0);
    t12 = (u32)sub_2816D4(r2, *G<u32>(r0 + 0x164), 1, 0);
    t13 = *G<u8>(r0 + 0x169);
    r6 = r2;
    r4 = r0;
    r1 = 0;
    r14 = 0;
    f18 = t3;
    f16 = t4;
    f19 = t5;
    f17 = t6;
    r3 = 0;
    f21 = t7;
    f20 = t8;
    r5 = 1;
    r2 = 0;
    r0 = t13;
    if (t13 != 0) {
        t15 = *G<u8>(*G<u32>(r4 + 0x164) + 0x4d);
        r0 = t15;
        if ((t15 & 4) != 0) goto L_415668;
    }
    t16 = *G<u32>(r4 + 0x164);
    t18 = (u32)sub_2699DC(0, t16, *G<u32>(r4 + 0x15c), r4 + 0xd8);
    *G<u32>(r4 + 0xd4) = t18;
    *G<u8>(r4 + 0x169) = r5;
    t19 = *G<u32>(r4 + 0x164);
    t20 = *G<u8>(t19 + 0x4d);
    *G<u8>(t19 + 0x4d) = (t20 & 0xfb) | 4;
    r1 = (t20 & 0xfb) | 4;
    r2 = 0;
    r3 = 0;
    r0 = t19;
    r14 = 0;
L_415668:
    t22 = (u32)sub_269954(r6, r4 + 0xd8, *G<u32>(r4 + 0xd4), r3);
    t23 = (u32)sub_3AED14(r6, r4 + 0x80);
    t24 = *G<float>(r4 + 0x4c);
    t25 = *G<float>(r4 + 0x48);
    t26 = *G<float>(r4 + 0x140);
    t27 = *G<float>(r4 + 0x138);
    t28 = *G<float>(r4 + 0x144);
    *G<float>(fr + 0xc8) = (((t25 - f18) + t27) - f16) + *G<float>(r4 + 0x13c);
    *G<float>(fr + 0xcc) = (((t24 - f19) + t26) - f17) + t28;
    t30 = *G<float>(r4 + 0x140);
    *G<float>(fr + 0xc0) = (f21 + f18) - *G<float>(r4 + 0x138);
    *G<float>(fr + 0xc4) = (f20 - f19) + t30;
    t32 = (u32)sub_269914(r6, fr + 0xc8, fr + 0xc0);
    t34 = (u32)sub_269644(r6, r4 + 0x148, *G<u8>(r4 + 0xb5));
    t39 = (u32)sub_2695D8(r6);
    *G<u32>(fr + 0xc0) = 0xffffffff;
    *G<u32>(fr + 0xc4) = 0xffffffff;
    *G<u32>(fr + 0xc8) = 0xffffffff;
    *G<u32>(fr + 0xcc) = 0xffffffff;
    t41 = (u32)sub_269644(r6, fr + 0xc0, *G<u8>(r4 + 0xb5));
    t43 = xr.s1;
    t44 = xr.s2;
    t45 = xr.s3;
    *G<float>(fr + 0xa8) = 0.0f;
    *G<float>(fr + 0xac) = 0.0f;
    t46 = *G<u8>(r4 + 0x168);
    r2 = 0;
    r1 = 0;
    r0 = t46;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = t43;
    f2 = t44;
    f3 = t45;
    f5 = t25 - f18;
    f22 = f21 + f18;
    f23 = f20 - f19;
    if (t46 != 1) {
        if (r0 == 4) goto L_415990;
        if (r0 != 8) goto L_416268;
        goto L_415c90;
    }
    t47 = *G<u32>(r4 + 0x160);
    t48 = *G<u32>(t47 + 4);
    t49 = *G<u32>(t48 + 0x30);
    r5 = t47;
    r1 = t48;
    r0 = t49;
    if ((t49 & 3) == 0) goto L_416278;
    t50 = (u32)sub_269E4C(r6, r1, 0, r3);
    t52 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
    t54 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
    t55 = *G<u16>(t54 + 8);
    t56 = *G<u16>(t54 + 0xa);
    *G<u16>(fr + 0xbc) = t55;
    *G<u16>(fr + 0xbe) = t56;
    *G<float>(fr + 0xb0) = f21;
    *G<float>(fr + 0xb4) = f20;
    *G<float>(fr + 0xa8) = *G<float>(r4 + 0x48) - f16;
    *G<float>(fr + 0xac) = f19;
    t58 = (u32)sub_2683A8(fr + 0x60, fr + 0xa8, fr + 0xbc, 0);
    t60 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t61 = (u32)sub_269954(r6, fr + 0, t60, 0);
    t62 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
    t63 = (u32)sub_2695D8(r6);
    *G<float>(fr + 0xb0) = (f21 + *G<float>(r4 + 0x48)) - f16;
    *G<float>(fr + 0xb4) = f20;
    *G<float>(fr + 0xa8) = f16;
    *G<float>(fr + 0xac) = *G<float>(r4 + 0x4c) - f17;
    t66 = (u32)sub_2682A8(fr + 0x60, fr + 0xa8, fr + 0xbc, 1);
    t68 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t69 = (u32)sub_269954(r6, fr + 0, t68, 0);
    t70 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
    t71 = (u32)sub_2695D8(r6);
    t72 = *G<float>(r4 + 0x4c);
    *G<float>(fr + 0xb0) = f22;
    *G<float>(fr + 0xb4) = (f20 - t72) + f17;
    *G<float>(fr + 0xa8) = *G<float>(r4 + 0x48) - f18;
    *G<float>(fr + 0xac) = f17;
    t74 = (u32)sub_2681A8(fr + 0x60, fr + 0xa8, fr + 0xbc, 4);
    t76 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t77 = (u32)sub_269954(r6, fr + 0, t76, 0);
    t78 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
    t79 = (u32)sub_2695D8(r6);
    *G<float>(fr + 0xb0) = f21;
    *G<float>(fr + 0xb4) = f23;
    *G<float>(fr + 0xa8) = f18;
    *G<float>(fr + 0xac) = *G<float>(r4 + 0x4c) - f19;
    t81 = (u32)sub_2680A8(fr + 0x60, fr + 0xa8, fr + 0xbc, 2);
    t83 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t84 = (u32)sub_269954(r6, fr + 0, t83, 0);
    t85 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
    t86 = (u32)sub_2695D8(r6);
    r0 = t86;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_416268;
L_415990:
    t87 = *G<u32>(r4 + 0x160);
    t88 = *G<u32>(t87 + 4);
    t89 = *G<u32>(t88 + 0x30);
    r5 = t87;
    r1 = t88;
    r0 = t89;
    if ((t89 & 3) != 0) {
        t90 = (u32)sub_269E4C(r6, r1, 0, r3);
        t92 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xb0) = f21;
        *G<float>(fr + 0xb4) = f20;
        *G<float>(fr + 0xa8) = *G<float>(r4 + 0x48) - f16;
        *G<float>(fr + 0xac) = f19;
        t95 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t96 = *G<u16>(t95 + 8);
        t97 = *G<u16>(t95 + 0xa);
        *G<u16>(fr + 0xbc) = t96;
        *G<u16>(fr + 0xbe) = t97;
        t99 = (u32)sub_2683A8(fr + 0x60, fr + 0xa8, fr + 0xbc, *G<u8>(r5));
        t101 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t102 = (u32)sub_269954(r6, fr + 0, t101, 0);
        t103 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t104 = (u32)sub_2695D8(r6);
        r0 = t104;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t105 = *G<u32>(r4 + 0x160);
    t106 = *G<u32>(t105 + 0xc);
    t107 = *G<u32>(t106 + 0x30);
    r0 = t107;
    r5 = t105 + 8;
    r1 = t106;
    if ((t107 & 3) != 0) {
        t108 = (u32)sub_269E4C(r6, r1, 0, r3);
        t110 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xb0) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0xb4) = f20;
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = *G<float>(r4 + 0x4c) - f17;
        t114 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t115 = *G<u16>(t114 + 8);
        t116 = *G<u16>(t114 + 0xa);
        *G<u16>(fr + 0xa0) = t115;
        *G<u16>(fr + 0xa2) = t116;
        t118 = (u32)sub_2682A8(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        r0 = r6;
        r1 = 0;
        r2 = fr + 0x60;
        r3 = fr + 0;
        r14 = 0;
        goto L_415adc;
    L_415adc:
        t120 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), r2, r3);
        t121 = (u32)sub_269954(r6, fr + 0, t120, 0);
        t122 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t123 = (u32)sub_2695D8(r6);
        r1 = 0;
        r0 = t123;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t124 = *G<u32>(r4 + 0x160);
    t125 = *G<u32>(t124 + 0x1c);
    t126 = *G<u32>(t125 + 0x30);
    r0 = t126;
    r5 = t124 + 0x18;
    r1 = t125;
    if ((t126 & 3) != 0) {
        t127 = (u32)sub_269E4C(r6, r1, 0, r3);
        t129 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        t130 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xb0) = f22;
        *G<float>(fr + 0xb4) = (f20 - t130) + f17;
        *G<float>(fr + 0xa8) = *G<float>(r4 + 0x48) - f18;
        *G<float>(fr + 0xac) = f17;
        t133 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t134 = *G<u16>(t133 + 8);
        t135 = *G<u16>(t133 + 0xa);
        *G<u16>(fr + 0x90) = t134;
        *G<u16>(fr + 0x92) = t135;
        t137 = (u32)sub_2681A8(fr + 0x60, fr + 0xa8, fr + 0x90, *G<u8>(r5));
        t139 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t140 = (u32)sub_269954(r6, fr + 0, t139, 0);
        t141 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t142 = (u32)sub_2695D8(r6);
        r0 = t142;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t143 = *G<u32>(r4 + 0x160);
    t144 = *G<u32>(t143 + 0x14);
    t145 = *G<u32>(t144 + 0x30);
    r0 = t145;
    r5 = t143 + 0x10;
    r1 = t144;
    if ((t145 & 3) == 0) goto L_416268;
    t146 = (u32)sub_269E4C(r6, r1, 0, r3);
    t148 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
    *G<float>(fr + 0xb0) = f21;
    *G<float>(fr + 0xb4) = f23;
    *G<float>(fr + 0xa8) = f18;
    *G<float>(fr + 0xac) = *G<float>(r4 + 0x4c) - f19;
    t151 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
    t152 = *G<u16>(t151 + 8);
    t153 = *G<u16>(t151 + 0xa);
    *G<u16>(fr + 0x84) = t152;
    *G<u16>(fr + 0x86) = t153;
    t155 = (u32)sub_2680A8(fr + 0x60, fr + 0xa8, fr + 0x84, *G<u8>(r5));
    t157 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t158 = (u32)sub_269954(r6, fr + 0, t157, 0);
    t159 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
    t160 = (u32)sub_2695D8(r6);
    r0 = t160;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_416268;
L_415c90:
    t161 = *G<u32>(r4 + 0x160);
    t162 = *G<u32>(t161 + 4);
    t163 = *G<u32>(t162 + 0x30);
    r5 = t161;
    r1 = t162;
    r0 = t163;
    if ((t163 & 3) != 0) {
        t164 = (u32)sub_269E4C(r6, r1, 0, r3);
        t166 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xb0) = f21;
        *G<float>(fr + 0xb4) = f20;
        *G<float>(fr + 0xa8) = f18;
        *G<float>(fr + 0xac) = f19;
        t168 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t169 = *G<u16>(t168 + 8);
        t170 = *G<u16>(t168 + 0xa);
        *G<u16>(fr + 0xbc) = t169;
        *G<u16>(fr + 0xbe) = t170;
        t172 = (u32)sub_2683A8(fr + 0x60, fr + 0xa8, fr + 0xbc, *G<u8>(r5));
        t174 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t175 = (u32)sub_269954(r6, fr + 0, t174, 0);
        t176 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t177 = (u32)sub_2695D8(r6);
        r0 = t177;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t178 = *G<u32>(r4 + 0x160);
    t179 = *G<u32>(t178 + 0x34);
    t180 = *G<u32>(t179 + 0x30);
    r0 = t180;
    r5 = t178 + 0x30;
    r1 = t179;
    if ((t180 & 3) != 0) {
        t181 = (u32)sub_269E4C(r6, r1, 0, r3);
        t183 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = (*G<float>(r4 + 0x48) - f18) - f16;
        *G<float>(fr + 0xac) = f19;
        *G<float>(fr + 0xb0) = f22;
        *G<float>(fr + 0xb4) = f20;
        t186 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t187 = *G<u16>(t186 + 8);
        t188 = *G<u16>(t186 + 0xa);
        *G<u16>(fr + 0xa0) = t187;
        *G<u16>(fr + 0xa2) = t188;
        t190 = (u32)sub_2683A8(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t192 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t193 = (u32)sub_269954(r6, fr + 0, t192, 0);
        t194 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t195 = (u32)sub_2695D8(r6);
        r0 = t195;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t196 = *G<u32>(r4 + 0x160);
    t197 = *G<u32>(t196 + 0xc);
    t198 = *G<u32>(t197 + 0x30);
    r0 = t198;
    r5 = t196 + 8;
    r1 = t197;
    if ((t198 & 3) != 0) {
        t199 = (u32)sub_269E4C(r6, r1, 0, r3);
        t201 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = f19;
        *G<float>(fr + 0xb0) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0xb4) = f20;
        t204 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t205 = *G<u16>(t204 + 8);
        t206 = *G<u16>(t204 + 0xa);
        *G<u16>(fr + 0xa0) = t205;
        *G<u16>(fr + 0xa2) = t206;
        t208 = (u32)sub_2682A8(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t210 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t211 = (u32)sub_269954(r6, fr + 0, t210, 0);
        t212 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t213 = (u32)sub_2695D8(r6);
        r0 = t213;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t214 = *G<u32>(r4 + 0x160);
    t215 = *G<u32>(t214 + 0x2c);
    t216 = *G<u32>(t215 + 0x30);
    r0 = t216;
    r5 = t214 + 0x28;
    r1 = t215;
    if ((t216 & 3) != 0) {
        t217 = (u32)sub_269E4C(r6, r1, 0, r3);
        t219 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        t220 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = (t220 - f19) - f17;
        *G<float>(fr + 0xb0) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0xb4) = f23;
        t223 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t224 = *G<u16>(t223 + 8);
        t225 = *G<u16>(t223 + 0xa);
        *G<u16>(fr + 0xa0) = t224;
        *G<u16>(fr + 0xa2) = t225;
        t227 = (u32)sub_2682A8(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t229 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t230 = (u32)sub_269954(r6, fr + 0, t229, 0);
        t231 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t232 = (u32)sub_2695D8(r6);
        r0 = t232;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t233 = *G<u32>(r4 + 0x160);
    t234 = *G<u32>(t233 + 0x1c);
    t235 = *G<u32>(t234 + 0x30);
    r0 = t235;
    r5 = t233 + 0x18;
    r1 = t234;
    if ((t235 & 3) != 0) {
        t236 = (u32)sub_269E4C(r6, r1, 0, r3);
        t238 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = f17;
        t239 = *G<float>(r4 + 0x48);
        t240 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xb0) = (f21 + t239) - f16;
        *G<float>(fr + 0xb4) = (f20 - t240) + f17;
        t242 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t243 = *G<u16>(t242 + 8);
        t244 = *G<u16>(t242 + 0xa);
        *G<u16>(fr + 0xa0) = t243;
        *G<u16>(fr + 0xa2) = t244;
        t246 = (u32)sub_2681A8(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t248 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t249 = (u32)sub_269954(r6, fr + 0, t248, 0);
        t250 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t251 = (u32)sub_2695D8(r6);
        r0 = t251;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t252 = *G<u32>(r4 + 0x160);
    t253 = *G<u32>(t252 + 0x3c);
    t254 = *G<u32>(t253 + 0x30);
    r0 = t254;
    r5 = t252 + 0x38;
    r1 = t253;
    if ((t254 & 3) != 0) {
        t255 = (u32)sub_269E4C(r6, r1, 0, r3);
        t257 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = (*G<float>(r4 + 0x48) - f18) - f16;
        *G<float>(fr + 0xac) = f17;
        t259 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xb0) = f22;
        *G<float>(fr + 0xb4) = (f20 - t259) + f17;
        t261 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t262 = *G<u16>(t261 + 8);
        t263 = *G<u16>(t261 + 0xa);
        *G<u16>(fr + 0xa0) = t262;
        *G<u16>(fr + 0xa2) = t263;
        t265 = (u32)sub_2681A8(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t267 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t268 = (u32)sub_269954(r6, fr + 0, t267, 0);
        t269 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t270 = (u32)sub_2695D8(r6);
        r0 = t270;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t271 = *G<u32>(r4 + 0x160);
    t272 = *G<u32>(t271 + 0x14);
    t273 = *G<u32>(t272 + 0x30);
    r0 = t273;
    r5 = t271 + 0x10;
    r1 = t272;
    if ((t273 & 3) != 0) {
        t274 = (u32)sub_269E4C(r6, r1, 0, r3);
        t276 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = f18;
        *G<float>(fr + 0xac) = f17;
        t277 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xb0) = f21;
        *G<float>(fr + 0xb4) = (f20 - t277) + f17;
        t279 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t280 = *G<u16>(t279 + 8);
        t281 = *G<u16>(t279 + 0xa);
        *G<u16>(fr + 0x90) = t280;
        *G<u16>(fr + 0x92) = t281;
        t283 = (u32)sub_2680A8(fr + 0x60, fr + 0xa8, fr + 0x90, *G<u8>(r5));
        t285 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t286 = (u32)sub_269954(r6, fr + 0, t285, 0);
        t287 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t288 = (u32)sub_2695D8(r6);
        r0 = t288;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t289 = *G<u32>(r4 + 0x160);
    t290 = *G<u32>(t289 + 0x24);
    t291 = *G<u32>(t290 + 0x30);
    r0 = t291;
    r5 = t289 + 0x20;
    r1 = t290;
    if ((t291 & 3) != 0) {
        t292 = (u32)sub_269E4C(r6, r1, 0, r3);
        t294 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        t295 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xa8) = f18;
        *G<float>(fr + 0xac) = (t295 - f19) - f17;
        *G<float>(fr + 0xb0) = f21;
        *G<float>(fr + 0xb4) = f23;
        t297 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t298 = *G<u16>(t297 + 8);
        t299 = *G<u16>(t297 + 0xa);
        *G<u16>(fr + 0x84) = t298;
        *G<u16>(fr + 0x86) = t299;
        t301 = (u32)sub_2680A8(fr + 0x60, fr + 0xa8, fr + 0x84, *G<u8>(r5));
        t303 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t304 = (u32)sub_269954(r6, fr + 0, t303, 0);
        t305 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t306 = (u32)sub_2695D8(r6);
        r0 = t306;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_416268:
    t307 = *G<u8>(r6 + 0x24);
    if (t307 != 0) { t308 = (u32)sub_281910(r6); }
    r1 = t307;
    r0 = ((t307 != 0) ? t308 : r6);
L_416278:
    return r0;
}

// 0x416284: machine-generated draft
GFUNC(0x416284, u32, sub_416284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 == 0) { t1 = *G<u32>(r0 + 0x13c); }
    return ((r1 != 0) ? 0 : ((r1 == 0) ? t1 : r0));
}

// 0x416294: machine-generated draft
GFUNC(0x416294, u32, sub_416294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x13c);
    return ((t1 != 0) ? 1 : t1);
}

// 0x4162a4: machine-generated draft
GFUNC(0x4162a4, u32, sub_4162A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(((r0 + (r1 & 0xfffffffc)) + (r1 & 3)) + 0x140);
}

// 0x4162bc: machine-generated draft
// not decompiled yet: sub_269644, sub_2699DC, sub_269E4C, sub_2816D4, sub_281910, sub_31C1A4, sub_31C880
GFUNC(0x4162bc, u32, sub_4162BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t7{}, t8{};
    float t29{}, t30{}, t39{}, t40{}, t41{}, t42{};
    t2 = (u32)sub_269E4C(r2, *G<u32>(r0 + 0x13c), 0, r3);
    t4 = (u32)sub_2816D4(r2, *G<u32>(r0 + 0x13c), 1, 0);
    t5 = *G<u8>(r0 + 0xd4);
    r4 = r0;
    r5 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 1;
    r0 = t5;
    r2 = 0;
    if (t5 != 0) {
        t7 = *G<u8>(*G<u32>(r4 + 0x13c) + 0x4d);
        r0 = t7;
        if ((t7 & 4) != 0) goto L_416334;
    }
    t8 = *G<u32>(r4 + 0x13c);
    t10 = (u32)sub_2699DC(0, t8, *G<u32>(r4 + 0x154), r4 + 0xdc);
    *G<u32>(r4 + 0xd8) = t10;
    *G<u8>(r4 + 0xd4) = r6;
    t11 = *G<u32>(r4 + 0x13c);
    t12 = *G<u8>(t11 + 0x4d);
    *G<u8>(t11 + 0x4d) = (t12 & 0xfb) | 4;
    r1 = (t12 & 0xfb) | 4;
    r2 = 0;
    r3 = 0;
    r0 = t11;
    r14 = 0;
L_416334:
    t13 = *G<u32>(r5 + 0x69c);
    t14 = *G<u32>(r4 + 0xd8);
    r0 = t13;
    r6 = t14;
    r8 = r4 + 0xdc;
    if (t13 != t14) {
        t15 = *G<u8>(r5 + 0x24);
        if (t15 != 0) { t16 = (u32)sub_281910(r5); }
        *G<u32>(r5 + 0x69c) = r6;
        r1 = t15;
        r0 = ((t15 != 0) ? t16 : r5);
    }
    r0 = r5;
    r7 = r5 + 0x400;
    if (r6 != 0) {
        if ((s32)r6 >= (s32)2) {
            t17 = *G<u8>(r0 + 0x24);
            if (t17 != 0) { t18 = (u32)sub_281910(r0); }
            r1 = t17;
            r0 = ((t17 != 0) ? t18 : r0);
        }
        t19 = *G<u8>(r5 + 0x26);
        *G<float>(r7 + 0x260) = (float)t19;
        t20 = *G<u8>(r5 + 0x26);
        t22 = (u32)sub_31C1A4(*G<u32>(r5 + 0x670) + (t20 << 4), r8, r6 << 4, r3);
        t23 = *G<u8>(r5 + 0x26);
        *G<u8>(r5 + 0x26) = t23 + r6;
        r0 = t23 + r6;
        r2 = 0;
        f0 = (float)t19;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = *G<u8>(r5 + 0x25);
    t26 = (u32)sub_31C880(*G<u32>(r5 + 0x66c) + (t24 << 4), r4 + 0x80);
    *G<float>(r7 + 0x258) = (float)*G<u8>(r5 + 0x25);
    *G<u8>(r5 + 0x25) = *G<u8>(r5 + 0x25) + 3;
    t29 = subf_26A2C8(r4);
    t30 = xr.s1;
    t31 = *G<u8>(r5 + 0x26);
    t32 = *G<u8>(r5 + 0x26);
    t33 = *G<u32>(r5 + 0x670);
    *G<float>(r7 + 0x25c) = (float)t31;
    t34 = *G<u8>(r5 + 0x26);
    t35 = *G<u32>(r4 + 0x48);
    t36 = *G<u32>(r4 + 0x4c);
    *G<float>((t33 + (t32 << 4)) + 8) = t29;
    *G<float>((t33 + (t32 << 4)) + 0xc) = t30;
    *G<u32>(t33 + (t32 << 4)) = t35;
    *G<u32>((t33 + (t32 << 4)) + 4) = t36;
    *G<u8>(r5 + 0x26) = t34 + 1;
    t38 = (u32)sub_269644(r5, r4 + 0x140, *G<u8>(r4 + 0xb5));
    t39 = xr.s0;
    t40 = xr.s1;
    t41 = xr.s2;
    t42 = xr.s3;
    t43 = *G<u8>(r5 + 0x24);
    t44 = *G<u32>(r5 + 0x668);
    t45 = *G<u32>(r5 + 0x658);
    t46 = *G<u32>(r5 + 0x65c);
    t47 = *G<u32>(r5 + 0x660);
    t48 = *G<u32>(r5 + 0x664);
    *G<u32>(t44 + (t43 << 4)) = t45;
    *G<u32>((t44 + (t43 << 4)) + 4) = t46;
    *G<u32>((t44 + (t43 << 4)) + 8) = t47;
    *G<u32>((t44 + (t43 << 4)) + 0xc) = t48;
    t49 = *G<u8>(r5 + 0x24);
    *G<u8>(r5 + 0x24) = (t49 + 1) & 0xff;
    r2 = ((t49 + 1) & 0xff) + 1;
    r0 = r5;
    r1 = (t49 + 1) & 0xff;
    r14 = 0;
    f0 = t39;
    f1 = t40;
    f2 = t41;
    f3 = t42;
    r3 = t45;
    r12 = t48;
    r6 = (t33 + (t32 << 4)) + 8;
    r4 = t46;
    r5 = t47;
    if ((((t49 + 1) & 0xff) + 1) <= 0x1a) {
        t50 = *G<u8>(r0 + 0x25);
        r1 = t50 + 7;
        if ((t50 + 7) <= 0x20) {
            t51 = *G<u8>(r0 + 0x26);
            r1 = t51 + 7;
            if ((t51 + 7) <= 0x20) goto L_416498;
        }
    }
    return sub_281910(r0);
L_416498:
    return r0;
}

// 0x41649c: machine-generated draft
GFUNC(0x41649c, u32, sub_41649C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 == 0) { t1 = *G<u32>(r0 + 0x100); }
    return ((r1 != 0) ? 0 : ((r1 == 0) ? t1 : r0));
}

// 0x4164ac: machine-generated draft
EXTRA_RESULTS(0x4164ac, 8)
GFUNC(0x4164ac, float, sub_4164AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t3{};
    u64 t2{};
    float t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0xfc);
    t2 = (u64)0xaaaaaaab * (u64)t1;
    t3 = (((((u32)(t2 >> 32) >> 1) - (((u32)(t2 >> 32) >> 1) << 2)) + t1) & 0xff) == 1;
    r4 = r1;
    r6 = r2;
    r5 = t1;
    f17 = 0.0f;
    f18 = 0.5f;
    r0 = ((((u32)(t2 >> 32) >> 1) - (((u32)(t2 >> 32) >> 1) << 2)) + t1) & 0xff;
    r1 = (u32)t2;
    if (t3 == 0) {
        if (r0 == 2) { t4 = *G<float>(r4); }
        f16 = ((r0 == 2) ? t4 : ((r0 != 2) ? f17 : f16));
    } else {
        t5 = *G<float>(r4);
        f0 = t5 * f18;
        f16 = ((r6 == 0) ? (t5 * f18) : f16);
        if (r6 != 0) {
            t6 = subf_286A68(0, 0, 0, 0, f0);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t6;
            f16 = t6;
        }
    }
    r0 = (r5 * 0xab) >> 9;
    if (((r5 * 0xab) >> 9) != 1) {
        if (r0 == 2) { t7 = *G<float>(r4 + 4); }
        f1 = ((r0 == 2) ? t7 : ((r0 != 2) ? f17 : f1));
    } else {
        t8 = *G<float>(r4 + 4);
        f0 = t8 * f18;
        f1 = ((r6 == 0) ? (t8 * f18) : f1);
        if (r6 != 0) {
            t9 = subf_286A68(0, 0, 0, 0, f0);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t9;
            f1 = t9;
        }
    }
    return (xr.s1 = f1, f16);
}

// 0x41656c: machine-generated draft
GFUNC(0x41656c, u32, sub_41656C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x100);
    return ((t1 != 0) ? 1 : t1);
}

// 0x41657c: machine-generated draft
// not decompiled yet: sub_31C880
GFUNC(0x41657c, u32, sub_41657C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_31C880(r1, r0 + 0x80);
    t2 = subf_26A2C8(r0);
    t3 = xr.s1;
    t4 = subf_4164AC(r0, r0 + 0x48, 0);
    t5 = xr.s1;
    t6 = *G<float>(r1);
    t7 = *G<float>(r1 + 0x10);
    t8 = *G<float>(r1 + 0x20);
    t9 = *G<float>(r1 + 4);
    t10 = *G<float>(r1 + 0x14);
    t11 = *G<float>(r1 + 0x24);
    t12 = *G<float>(r1 + 0xc);
    t13 = *G<float>(r1 + 0x1c);
    t14 = *G<float>(r1 + 0x2c);
    *G<float>(r1 + 4) = -t9;
    *G<float>(r1 + 0x14) = -t10;
    *G<float>(r1 + 0x24) = -t11;
    *G<float>(r1 + 0xc) = ((t6 * (t2 + t4)) + t9 * (t3 - t5)) + t12;
    *G<float>(r1 + 0x1c) = ((t7 * (t2 + t4)) + t10 * (t3 - t5)) + t13;
    *G<float>(r1 + 0x2c) = ((t8 * (t2 + t4)) + t11 * (t3 - t5)) + t14;
    return 0;
}

// 0x41663c: machine-generated draft
GFUNC(0x41663c, u32, sub_41663C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(((r0 + ((r1 >> 3) << 2)) + (r1 & 3)) + 0xd8);
}

// 0x416654: machine-generated draft
// not decompiled yet: sub_281910, sub_3AE414, sub_3AF9BC
GFUNC(0x416654, u32, sub_416654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u16>(r0 + 0xfa);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xe0); }
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 0x100);
        r0 = t3;
        if (t3 != 0) {
            if (*G<u8>(r2 + 0x24) != 0) { t5 = (u32)sub_281910(r2); }
            t6 = *G<u32>(r4 + 0x104);
            t7 = *G<u8>(t6 + 9);
            r1 = t7;
            r0 = t6;
            if ((t7 & 1) == 0) {
                t8 = *G<u8>(r4 + 0xfe);
                r2 = t8;
                r1 = r5;
                if (t8 == 0) {
                    t9 = *G<u8>(r0 + 8);
                    r0 = t9;
                    if (t9 != 0) goto L_4166d0;
                    if (r1 == 0) goto L_4166d0;
                }
                t10 = (u32)sub_3AF9BC(r4, r1);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_4166d0:
            return sub_3AE414(r5, r4, *G<u32>(r4 + 0x100), r6);
        }
    }
    return r0;
}

// 0x4166ec: machine-generated draft
GFUNC(0x4166ec, u32, sub_4166EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x34);
    return t1 + ((*G<u32>(r0 + 0x2c) << 0x1e) >> 0x19);
}

// 0x416700: machine-generated draft
GFUNC(0x416700, u32, sub_416700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    t3 = ((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2);
    t4 = (4 & (t2 >> 8)) + (((0xc & (t2 >> 2)) + t3) + (8 & (t2 >> 6)));
    return t4 + t1;
}

// 0x41674c: machine-generated draft
GFUNC(0x41674c, u32, sub_41674C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    t3 = ((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2);
    return ((8 & (t2 >> 6)) + ((0xc & (t2 >> 2)) + t3)) + t1;
}

// 0x41678c: machine-generated draft
GFUNC(0x41678c, u32, sub_41678C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    t3 = ((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2);
    return t3 + t1;
}

// 0x4167b4: machine-generated draft
GFUNC(0x4167b4, u32, sub_4167B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    t3 = ((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2);
    return ((0xc & (t2 >> 2)) + t3) + t1;
}

// 0x4167e8: machine-generated draft
GFUNC(0x4167e8, u32, sub_4167E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    t1 = *G<u32>(r0 + 0x154);
    t2 = *G<float>(t1 + (r1 << 5));
    t3 = *G<float>((t1 + (r1 << 5)) + 4);
    *G<float>(r2) = t2;
    *G<float>(r2 + 4) = t3;
    t4 = *G<u32>(r0 + 0x154);
    t5 = *G<u32>(t4 + (8 + (r1 << 5)));
    t6 = *G<u32>((t4 + (8 + (r1 << 5))) + 4);
    *G<u32>(r2 + 8) = t5;
    *G<u32>(r2 + 0xc) = t6;
    t7 = *G<u32>(r0 + 0x154);
    t8 = *G<u32>((0x10 + (r1 << 5)) + t7);
    t9 = *G<u32>(((0x10 + (r1 << 5)) + t7) + 4);
    *G<u32>(r2 + 0x10) = t8;
    *G<u32>(r2 + 0x14) = t9;
    t10 = *G<u32>(r0 + 0x154);
    t11 = *G<u32>(t10 + (0x18 + (r1 << 5)));
    t12 = *G<u32>((t10 + (0x18 + (r1 << 5))) + 4);
    *G<u32>(r2 + 0x18) = t11;
    *G<u32>(r2 + 0x1c) = t12;
    return t12;
}

// 0x416860: machine-generated draft
// not decompiled yet: sub_100758, sub_3218EC

// 0x416970: machine-generated draft
// not decompiled yet: sub_418074
GFUNC(0x416970, u32, sub_416970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t10{}, t11{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x21c);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 2, r5, *G<u32>(*G<u32>(r0) + 8), r3, f0, f1, 0, 0, f2, f3);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        f0 = t8;
        f1 = t9;
        f2 = t10;
        f3 = t11;
        if (t4 != 0) goto L_4169d0;
    }
    t5 = (u32)sub_418074(r4 + 0xc, r5, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) {
        return vcall(r4, 4, r5, 0, r3);
    }
L_4169d0:
    return r0;
}

// 0x4169d4: machine-generated draft
// not decompiled yet: sub_4184C4
GFUNC(0x4169d4, u32, sub_4169D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_4184C4(r1);
    return ((4 + (t1 << 2)) + 3) & 0xfffffffc;
}

// 0x4169f4: machine-generated draft
GFUNC(0x4169f4, u32, sub_4169F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x218);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        r2 = t2;
        r0 = ((t2 <= r1) ? 0 : r0);
        if (t2 > r1) {
            t3 = *G<u32>(r0 + (4 + (r1 << 2)));
            r2 = 4;
            r1 = 4 + (r1 << 2);
            r0 = t3;
        }
    }
    return r0;
}

// 0x416a20: machine-generated draft
// not decompiled yet: sub_4186D8, sub_4186F4, sub_418A74
GFUNC(0x416a20, u32, sub_416A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_416abc{}, cnd_416adc{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_4186D8(r1);
    r7 = r1;
    r0 = 3 + ((t1 + (t1 << 3)) << 3);
    r14 = 0;
    r6 = t1;
    r9 = 3;
    r5 = 0;
    r4 = (3 + ((t1 + (t1 << 3)) << 3)) & 0xfffffffc;
    r8 = ((t1 > 0) ? 0 : r8);
    r1 = 0;
    if (t1 > 0) {
    L_416a54:
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        t2 = (u32)sub_4186F4(r7, r5 | 0x4000000, fr + 0);
        if (t2 != 0) { t3 = *G<u32>(fr + 4); }
        if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(fr + 0); }
        t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : ((t2 != 0) ? t3 : t2));
        t6 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? ((s32)t5 <= (s32)0) : ((t2 != 0) ? ((s32)((t2 != 0) ? t3 : t2) <= (s32)0) : ((s32)t2 <= (s32)0)));
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) {
            if ((r0 & 1) != 0) {
                t7 = *G<u32>(fr + 4);
                r0 = (r4 + 0x3f) & 0xffffffe0;
                r1 = (t7 + 3) & 0xfffffffc;
                r2 = t7 + 3;
                r4 = ((t7 + 3) & 0xfffffffc) + ((r4 + 0x3f) & 0xffffffe0);
            }
            t8 = *G<u32>(fr + 0);
            r0 = (u32)((s32)t8 >> 1);
            if ((u32)((s32)t8 >> 1) != 0) {
                r1 = (*G<u32>(fr + 4) + 3) & 0xfffffffc;
            L_416abc:
                cnd_416abc = r0 != 1;
                r2 = ((((r4 + 0x3f) & 0xffffffe0) + r1) + 0x3f) & 0xffffffe0;
                r0 = r0 - 1;
                r4 = r1 + (((((r4 + 0x3f) & 0xffffffe0) + r1) + 0x3f) & 0xffffffe0);
                if (cnd_416abc) goto L_416abc;
            }
        }
        cnd_416adc = (r5 + 1) < r6;
        r5 = r5 + 1;
        if (cnd_416adc) goto L_416a54;
    }
    t10 = (u32)sub_418A74(r7, fr + 8);
    r1 = 0;
    r0 = t10;
    r14 = 0;
    if (t10 != 0) {
        t11 = *G<u32>(fr + 8);
        t13 = ((((t11 * 0x558) + 3) & 0xfffffffc) + r4) + (((*G<u32>(fr + 0x1c) * 0x460) + 3) & 0xfffffffc);
        t14 = *G<u32>(fr + 0x10);
        t15 = *G<u32>(fr + 0xc);
        t16 = r9 + (((t15 + (t15 << 4)) + ((t15 + (t15 << 4)) << 1)) << 2);
        r1 = t16 & 0xfffffffc;
        r0 = (((t14 * 0x2bd4) + 3) & 0xfffffffc) + t13;
        r2 = t16;
        r4 = (t16 & 0xfffffffc) + ((((t14 * 0x2bd4) + 3) & 0xfffffffc) + t13);
    }
    return r4;
}

// 0x416b74: machine-generated draft
// not decompiled yet: sub_418A74
GFUNC(0x416b74, u32, sub_416B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_418A74(r1, fr + 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0x10); }
    t3 = (((t1 != 0) ? t2 : 0) + (((t1 != 0) ? t2 : 0) << 2)) << 0xd;
    return t3;
}

// 0x416ba4: machine-generated draft
GFUNC(0x416ba4, u32, sub_416BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5413ec;
}

// 0x416bb0: machine-generated draft
GFUNC(0x416bb0, u32, sub_416BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x8b);
    t2 = (((t1 != 1) && (t1 != 2)) ? 0 : (((t1 == 1) || (t1 == 2)) ? 1 : t1));
    return t2;
}

// 0x416bc8: machine-generated draft
GFUNC(0x416bc8, float, sub_416BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{};
    float t2{};
    t1 = *G<u8>(r0);
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<float>(r0 + 0x10);
        f1 = t2;
        f0 = 0.0f;
        if (t2 == 0.0f) goto L_416bf4;
    }
    f0 = *G<float>(r0 + 4) * 0.10000000149011612f;
    f1 = 0.10000000149011612f;
L_416bf4:
    return f0;
}

// 0x416c00: machine-generated draft
GFUNC(0x416c00, u32, sub_416C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0x89);
    if (t1 != 0) { t2 = (u32)(s32)*G<s8>(((t1 == 0) ? 0 : ((t1 != 0) ? (r0 + 0x100) : r0)) + 0x45); }
    t3 = ((t1 != 0) ? t2 : ((t1 == 0) ? 0 : ((t1 != 0) ? (r0 + 0x100) : r0)));
    return t3;
}

// 0x416c18: machine-generated draft
GFUNC(0x416c18, u32, sub_416C18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54dc80;
}

// 0x416c24: machine-generated draft
// not decompiled yet: sub_418BF0
GFUNC(0x416c24, u32, sub_416C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x89);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        return sub_418BF0(r0 + 0xf4, r1);
    }
    return r0;
}

// 0x416c40: machine-generated draft
GFUNC(0x416c40, u32, sub_416C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x3c);
    return t1 - *G<u32>(r0 + 0x40);
}

// 0x416c50: machine-generated draft
GFUNC(0x416c50, u32, sub_416C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x416c58: machine-generated draft
GFUNC(0x416c58, u32, sub_416C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x416c60: machine-generated draft
GFUNC(0x416c60, u32, sub_416C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x44);
}

// 0x416c68: machine-generated draft
GFUNC(0x416c68, u32, sub_416C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x556);
    return t1;
}

// 0x416c74: machine-generated draft
GFUNC(0x416c74, u32, sub_416C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54dc60;
}

// 0x416c80: machine-generated draft
GFUNC(0x416c80, u32, sub_416C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_416cb8{}, cnd_416cd8{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x6800;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_416cd0;
L_416ca4:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_416cd8;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r5) : r0);
    cnd_416cb8 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || (t4 == 0);
    r1 = t4;
    r0 = t5;
    if (cnd_416cb8) goto L_416cd0;
L_416cd0:
    return r0;
L_416cd8:
    cnd_416cd8 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_416cd8) goto L_416ca4;
    return r0;
}

// 0x416cec: machine-generated draft
GFUNC(0x416cec, u32, sub_416CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 4);
}

// 0x416cf8: machine-generated draft
GFUNC(0x416cf8, u32, sub_416CF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + t1);
    r2 = t2;
    r0 = r0 + t1;
    if (t2 > r1) {
        t3 = *G<u16>((r0 + (r1 << 3)) + 4);
        if (t3 == 0x4900) { t4 = *G<u32>((r0 + (r1 << 3)) + 8); }
        t5 = ((t3 == 0x4900) ? (r0 + ((t3 == 0x4900) ? t4 : (r0 + (r1 << 3)))) : r0);
        r1 = ((t3 == 0x4900) ? t4 : (r0 + (r1 << 3)));
        r2 = t3;
        r0 = t5;
        if (t3 == 0x4900) goto L_416d28;
    }
    r0 = 0;
L_416d28:
    return r0;
}

// 0x416d2c: machine-generated draft
GFUNC(0x416d2c, u32, sub_416D2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + t1);
    r2 = 0x4902;
    r0 = r0 + t1;
    r3 = t2;
    if (t2 > r1) {
        t3 = *G<u16>((r0 + (r1 << 3)) + 4);
        if (t3 == r2) { t4 = *G<u32>((r0 + (r1 << 3)) + 8); }
        t5 = ((t3 == r2) ? (r0 + ((t3 == r2) ? t4 : (r0 + (r1 << 3)))) : r0);
        r1 = ((t3 == r2) ? t4 : (r0 + (r1 << 3)));
        r3 = t3;
        r0 = t5;
        if (t3 == r2) goto L_416d60;
    }
    r0 = 0;
L_416d60:
    return r0;
}

// 0x416d68: machine-generated draft
GFUNC(0x416d68, u32, sub_416D68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 4);
}

// 0x416d74: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416d74, u32, sub_416D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_416e04{}, cnd_416e30{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_26802C(r0, fr + 0, 8);
    r4 = r2;
    r6 = r1;
    r5 = r3;
    r7 = r0;
    r14 = 0;
    r2 = 8;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u8>(r7 + t2);
        *G<u8>(r6) = t3;
        t4 = *G<u8>((r7 + t2) + 1);
        r0 = t3;
        r12 = r7 + t2;
        r3 = ((t4 > 2) ? 2 : t4);
        if (t4 <= 2) {
            r0 = r3 - 1;
            if ((s32)(r3 - 1) <= (s32)0) goto L_416e48;
        }
        r1 = r4 - 1;
        r0 = r12 + 1;
        if ((r3 & 1) != 0) goto L_416e20;
        goto L_416e18;
    }
    *G<u8>(r6) = 0x7f;
    r0 = 0x7f;
    if (r5 != 0) {
        if ((r5 & 1) != 0) { *G<u8>(r4) = 0; }
        r0 = (((r5 & 1) != 0) ? r4 : (r4 - 1));
        r2 = 0;
        r1 = r5 >> 1;
        if ((r5 >> 1) != 0) {
        L_416e04:
            *G<u8>(r0 + 1) = r2;
            *G<u8>(r0 + 2) = r2;
            cnd_416e04 = r1 != 1;
            r1 = r1 - 1;
            r0 = r0 + 2;
            if (cnd_416e04) goto L_416e04;
        }
    }
L_416e14:
    return r0;
L_416e18:
    t5 = *G<u8>(r0 + 1);
    *G<u8>(r1 + 1) = t5;
    r2 = t5;
    r0 = r0 + 1;
    r1 = r1 + 1;
L_416e20:
    r5 = *G<u8>(r0 + 1);
    r2 = (u32)((s32)(r3 - 1) >> 1);
    if ((u32)((s32)(r3 - 1) >> 1) != 0) {
    L_416e30:
        t7 = *G<u8>(r0 + 2);
        *G<u8>(r1 + 1) = r5;
        t8 = *G<u8>(r0 + 3);
        *G<u8>(r1 + 2) = t7;
        cnd_416e30 = r2 != 1;
        r6 = t7;
        r0 = r0 + 2;
        r5 = t8;
        r2 = r2 - 1;
        r1 = r1 + 2;
        if (cnd_416e30) goto L_416e30;
    }
L_416e48:
    r0 = r3 - 1;
    if (((s32)(r3 - 1) < 0)) goto L_416e14;
    *G<u8>(r4 + r0) = *G<u8>((r12 + r0) + 2);
    return r0;
}

// 0x416e60: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416e60, u32, sub_416E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_26802C(r0, fr + 0, 9);
    r4 = r0;
    r2 = 9;
    r1 = fr + 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0x5abd30 : t1);
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>((t2 + r4) + 4);
        r0 = (t2 + r4) + t3;
        r1 = t3;
    }
    return r0;
}

// 0x416e98: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416e98, u32, sub_416E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0, fr + 0, 0);
    r2 = 0;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (u32)(s32)(s8)(u32)((s32)*G<u32>(fr + 0) >> 8);
    }
    return r0;
}

// 0x416ec0: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416ec0, u32, sub_416EC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x416ee4: machine-generated draft
GFUNC(0x416ee4, float, sub_416EE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{};
    bool cnd_416f18{};
    t1 = *G<u32>(r0);
    r5 = 0;
    r4 = t1;
    r3 = 1;
    r1 = 0;
    r2 = 0;
    r12 = 2;
    r6 = 1;
L_416f04:
    if ((r4 & lslr(r6, r2)) != 0) {
        r1 = r1 + 1;
        r5 = ((r2 == r3) ? 1 : r5);
    }
    cnd_416f18 = r12 != 1;
    r12 = r12 - 1;
    r2 = r2 + 1;
    if (cnd_416f18) goto L_416f04;
    if (r5 != 0) {
        if (r1 != 0) {
            return *G<float>(r0 + (r1 << 2));
        }
    }
    return 1.0f;
}

// 0x416f54: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416f54, u32, sub_416F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 9);
    r4 = r0;
    r2 = 9;
    r1 = fr + 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0x5abd30 : t1);
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>((t2 + r4) + 4);
        r0 = (t2 + r4) + t3;
        r1 = t3;
    }
    return r0;
}

// 0x416f90: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416f90, u32, sub_416F90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x416fb8: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416fb8, u32, sub_416FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 2);
    r2 = 2;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 0x10) >> 0x18;
    }
    return r0;
}

// 0x416fe4: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x416fe4, u32, sub_416FE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 2);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x41700c: machine-generated draft
GFUNC(0x41700c, float, sub_41700C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{};
    bool cnd_417044{};
    t1 = *G<u32>(r0 + 4);
    r6 = r0 + 4;
    r12 = 0;
    r4 = t1;
    r2 = 3;
    r1 = 0;
    r3 = 4;
    r5 = 1;
    r0 = 0;
L_417030:
    if ((r4 & lslr(r5, r1)) != 0) {
        r0 = r0 + 1;
        r12 = ((r1 == r2) ? 1 : r12);
    }
    cnd_417044 = r3 != 1;
    r3 = r3 - 1;
    r1 = r1 + 1;
    if (cnd_417044) goto L_417030;
    if (r12 != 0) {
        if (r0 != 0) {
            return *G<float>(r6 + (r0 << 2));
        }
    }
    return 1.0f;
}

// 0x417080: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417080, u32, sub_417080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x60 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x60 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x4170a8: machine-generated draft
// not decompiled yet: sub_30E688, sub_419C98, sub_419D4C, sub_419D90, sub_419D9C, sub_419DA8, sub_419DD4, sub_419E10, sub_419E38, sub_419E64, sub_419E7C, sub_419EA8, sub_419F44, sub_419F6C
GFUNC(0x4170a8, u32, sub_4170A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t30{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u8>(r0 + 8);
    t2 = *G<u32>(fr + 0x18);
    r5 = r0;
    r4 = r1;
    r7 = t2;
    r6 = r2;
    r8 = r3;
    r0 = t1;
    if (t1 == 0) goto L_4171b4;
    if ((s32)r6 < (s32)0) goto L_4171b8;
    t4 = (u32)sub_419D9C(*G<u32>(r5 + 4));
    t5 = *G<u32>(t4);
    r0 = t5;
    r1 = 0;
    r14 = 0;
    if ((s32)t5 <= (s32)r6) goto L_4171b8;
    t7 = (u32)sub_419D4C(*G<u32>(r5 + 4), r6);
    r0 = t7;
    r1 = r6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_4171b4;
    t8 = (u32)sub_419C98(r0, r8);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_4171b4;
    t9 = (u32)sub_419F6C(r0, r7);
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t9;
    if (t9 == 0) goto L_4171b4;
    t10 = *G<u32>(r5 + 4);
    t11 = *G<u32>(r6);
    t12 = (u32)sub_419D90(t10);
    t13 = *G<u32>(t12);
    r0 = t12;
    r5 = t11;
    r1 = t13;
    r14 = 0;
    if (t13 <= t11) goto L_4171b8;
    if (((r0 + (r5 << 3)) + 4) != 0) { t14 = *G<u32>((r0 + (r5 << 3)) + 8); }
    t15 = (((r0 + (r5 << 3)) + 4) == 0) || ((((((r0 + (r5 << 3)) + 4) != 0) ? t14 : r1) + 1) == 0);
    r1 = ((((r0 + (r5 << 3)) + 4) != 0) ? t14 : r1);
    r0 = (r0 + (r5 << 3)) + 4;
    if (t15 != 0) goto L_4171b8;
    *G<u32>(r4) = *G<u32>(r0);
    *G<u32>(r4 + 4) = *G<u32>(r0 + 4);
    t18 = (u32)sub_419E64(r6);
    r1 = 0;
    r0 = t18;
    r2 = 0;
    r14 = 0;
    r5 = r4 + 0xc;
    if (t18 == 0) goto L_4171c0;
    *G<u8>(r4 + 0x11) = *G<u8>(r0);
    *G<u8>(r4 + 0x12) = *G<u8>(r0 + 4);
    *G<u8>(r4 + 0x13) = *G<u8>(r0 + 8);
    *G<u32>(r4 + 8) = *G<u32>(r0 + 0xc);
    *G<u8>(r4 + 0x14) = *G<u8>(r0 + 0x10);
    *G<u8>(r4 + 0x15) = *G<u8>(r0 + 0x11);
    *G<u8>(r4 + 0x16) = *G<u8>(r0 + 0x12);
    t26 = (u32)sub_30E688(r5, r0 + 0x20);
    r2 = 0;
    r1 = r0 + 0x20;
    r3 = 0;
    r14 = 0;
    r0 = t26;
L_4171b0:
    r0 = 1;
L_4171b4:
    return r0;
L_4171b8:
    return 0;
L_4171c0:
    t27 = (u32)sub_419E10(r6);
    *G<u8>(r4 + 0x11) = t27;
    t28 = (u32)sub_419F44(r6);
    *G<u8>(r4 + 0x12) = t28;
    t29 = (u32)sub_419EA8(r6);
    *G<u8>(r4 + 0x13) = t29;
    t30 = subf_419ED0(r6);
    *G<float>(r4 + 8) = t30;
    t31 = (u32)sub_419E38(r6);
    *G<u8>(r4 + 0x14) = t31;
    t32 = (u32)sub_419DA8(r6);
    *G<u8>(r4 + 0x15) = t32;
    t33 = (u32)sub_419E7C(r6);
    *G<u8>(r4 + 0x16) = t33;
    t34 = (u32)sub_419DD4(r6);
    t35 = (u32)sub_30E688(r5, t34);
    r0 = t35;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t30;
    goto L_4171b0;
}

// 0x417234: machine-generated draft
// not decompiled yet: sub_31C0CC, sub_3216CC, sub_41A124, sub_41A130, sub_41A13C
GFUNC(0x417234, u32, sub_417234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t8{};
    u32 fl_4172aca{}, fl_4172acb{};
    t2 = *G<u8>(*G<u32>(r0));
    *G<u8>(r1) = (((t2 != 0) && (t2 != 1)) ? 3 : t2);
    *G<u32>(r1 + 4) = *G<u32>(*G<u32>(r0) + 0x14);
    *G<u32>(r1 + 8) = *G<u32>(*G<u32>(r0) + 4);
    t8 = *G<u8>(*G<u32>(r0) + 1);
    *G<u8>(r1 + 1) = ((t8 != 1) ? 0 : t8);
    *G<u32>(r1 + 0xc) = *G<u32>(*G<u32>(r0) + 8);
    t12 = *G<u32>(*G<u32>(r0) + 0xc);
    *G<u32>(r1 + 0x10) = t12;
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t12;
    goto L_41730c;
L_4172a4:
    if ((s32)r4 < (s32)2) {
        t13 = (u32)sub_41A13C(r0, r4);
        t14 = *G<u32>(t13 + 0xc);
        fl_4172aca = t14;
        fl_4172acb = 0;
        r1 = 0;
        r7 = (r6 + ((r4 + (r4 << 1)) << 4)) + 0x14;
        r0 = t14;
        r2 = 0;
        r14 = 0;
        r8 = t13;
        if (t14 != 0) {
            t15 = (u32)sub_41A124(r8);
            t16 = (u32)sub_3216CC(r7 + 4, t15, 0x26, r3);
            t18 = (u32)sub_31C0CC(r7 + 0x2a, t15 + 0x26);
            r0 = t18;
            r1 = t15 + 0x26;
            r14 = 0;
            r9 = t15;
            r2 = 0;
            r3 = 0;
        }
        t19 = *G<u32>(r5 + 4);
        t20 = (u32)sub_41A130(r8, t19);
        *G<u32>(r7) = t20;
        r1 = t19;
        r0 = t20;
        r14 = 0;
    }
    r4 = r4 + 1;
L_41730c:
    t21 = *G<u32>(r5);
    t22 = *G<u32>(t21 + 0x14);
    r0 = t21;
    r1 = t22;
    if ((s32)t22 > (s32)r4) goto L_4172a4;
    return 1;
}

// 0x417324: machine-generated draft
GFUNC(0x417324, u32, sub_417324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t3{};
    bool cnd_417324{};
    cnd_417324 = (s32)ftos((f0 * 96.0f)) > (s32)0x60;
    f1 = 96.0f;
    r0 = (((s32)ftos((f0 * 96.0f)) > (s32)0x60) ? 0x60 : ftos((f0 * 96.0f)));
    f0 = u2f(ftos((f0 * 96.0f)));
    if (!(cnd_417324)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x4bed38 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x4bed38 + ((r0 + (r0 << 2)) << 1)) + 4);
    t3 = *G<u16>((0x4bed38 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t3;
    return t3;
}

// 0x417378: machine-generated draft
GFUNC(0x417378, u32, sub_417378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t3{};
    bool cnd_417378{};
    cnd_417378 = (s32)ftos((f0 * 111.0f)) > (s32)0x6f;
    f1 = 111.0f;
    r0 = (((s32)ftos((f0 * 111.0f)) > (s32)0x6f) ? 0x6f : ftos((f0 * 111.0f)));
    f0 = u2f(ftos((f0 * 111.0f)));
    if (!(cnd_417378)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x4be8d8 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x4be8d8 + ((r0 + (r0 << 2)) << 1)) + 4);
    t3 = *G<u16>((0x4be8d8 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t3;
    return t3;
}

// 0x4173cc: machine-generated draft
GFUNC(0x4173cc, u32, sub_4173CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x4173dc: machine-generated draft
GFUNC(0x4173dc, u32, sub_4173DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_4173f4{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        r3 = t2;
        if (t2 <= r2) goto L_417414;
        t3 = *G<u32>((r0 + (r2 << 3)) + 8);
        cnd_4173f4 = (r0 + t3) == 0;
        r2 = t3;
        r0 = r0 + t3;
        if (cnd_4173f4) goto L_417414;
        t4 = *G<u32>(r0);
        t5 = *G<u32>(r0 + 4);
        *G<u32>(r1) = t4;
        *G<u32>(r1 + 4) = t5;
        r0 = 1;
        r2 = t5;
    }
    return r0;
L_417414:
    return 0;
}

// 0x41741c: machine-generated draft
GFUNC(0x41741c, u32, sub_41741C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    bool cnd_41741c{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    cnd_41741c = ((t1 != 0) ? (((t1 != 0) ? t2 : r12) <= r2) : (t1 <= 0));
    r3 = t1;
    r12 = ((t1 != 0) ? t2 : r12);
    if (!(cnd_41741c)) {
        t3 = *G<u32>((r3 + (r2 << 3)) + 8);
        r2 = t3 + r3;
        if ((t3 + r3) != 0) {
            *G<u32>(r1) = *G<u32>(r2);
            t5 = *G<u32>(r2 + 8);
            t6 = *G<u32>(r0 + 4);
            t7 = (((t5 + 1) != 0) ? ((((t5 + 1) == 0) ? 0 : t6) + t5) : (((t5 + 1) == 0) ? 0 : t6));
            *G<u32>(r1 + 4) = t7;
            return 1;
        }
    }
    return 0;
}

// 0x417470: machine-generated draft
GFUNC(0x417470, u32, sub_417470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = t1;
    r0 = ((t1 == 0x4000) ? (r0 + 0x14) : r0);
    if (t1 != 0x4000) {
        t2 = *G<u16>(r0 + 0x20);
        r1 = t2;
        r0 = ((t2 == 0x4000) ? (r0 + 0x20) : r0);
        if (t2 != 0x4000) {
            t3 = *G<u16>(r0 + 0x2c);
            r1 = t3;
            r0 = ((t3 != 0x4000) ? 0 : ((t3 == 0x4000) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 8);
}

// 0x4174a8: machine-generated draft
GFUNC(0x4174a8, u32, sub_4174A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x4002;
    r2 = t1;
    r0 = ((t1 == 0x4002) ? (r0 + 0x14) : r0);
    if (t1 != 0x4002) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x4174e8: machine-generated draft
GFUNC(0x4174e8, u32, sub_4174E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = t1;
    r0 = ((t1 == 0x4000) ? (r0 + 0x14) : r0);
    if (t1 != 0x4000) {
        t2 = *G<u16>(r0 + 0x20);
        r1 = t2;
        r0 = ((t2 == 0x4000) ? (r0 + 0x20) : r0);
        if (t2 != 0x4000) {
            t3 = *G<u16>(r0 + 0x2c);
            r1 = t3;
            r0 = ((t3 != 0x4000) ? 0 : ((t3 == 0x4000) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x417520: machine-generated draft
GFUNC(0x417520, u32, sub_417520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x4001;
    r2 = t1;
    r0 = ((t1 == 0x4001) ? (r0 + 0x14) : r0);
    if (t1 != 0x4001) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x417560: machine-generated draft
GFUNC(0x417560, u32, sub_417560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0);
    if (t1 == 0x300) { t2 = *G<u32>(r0 + 4); }
    t3 = ((t1 != 0x300) ? 0 : ((t1 == 0x300) ? (r0 + ((t1 == 0x300) ? t2 : t1)) : r0));
    return t3;
}

// 0x417578: machine-generated draft
GFUNC(0x417578, u32, sub_417578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 8);
    if ((t1 - 0x100) == 1) { t2 = *G<u32>(r0 + 0xc); }
    t3 = (((t1 - 0x100) == 1) ? ((((t1 - 0x100) != 1) ? 0 : r0) + (((t1 - 0x100) == 1) ? t2 : t1)) : (((t1 - 0x100) != 1) ? 0 : r0));
    return t3;
}

// 0x417594: machine-generated draft
GFUNC(0x417594, u32, sub_417594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0);
    if (t1 == 0x4100) { t2 = *G<u32>(r0 + 4); }
    t3 = ((t1 == 0x4100) ? (((t1 != 0x4100) ? 0 : r0) + ((t1 == 0x4100) ? t2 : t1)) : ((t1 != 0x4100) ? 0 : r0));
    return t3;
}

// 0x4175ac: machine-generated draft
GFUNC(0x4175ac, u32, sub_4175AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x10);
    if ((t1 - 0x100) == 1) { t2 = *G<u32>(r0 + 0x14); }
    t3 = (((t1 - 0x100) == 1) ? ((((t1 - 0x100) != 1) ? 0 : r0) + (((t1 - 0x100) == 1) ? t2 : t1)) : (((t1 - 0x100) != 1) ? 0 : r0));
    return t3;
}

// 0x4175c8: machine-generated draft
GFUNC(0x4175c8, u32, sub_4175C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r2 = 0x4101;
    if (t1 > r1) {
        t2 = *G<u16>((r0 + (r1 << 3)) + 4);
        if (t2 == r2) { t3 = *G<u32>((r0 + (r1 << 3)) + 8); }
        t4 = ((t2 == r2) ? (r0 + ((t2 == r2) ? t3 : (r0 + (r1 << 3)))) : r0);
        r1 = ((t2 == r2) ? t3 : (r0 + (r1 << 3)));
        r3 = t2;
        r0 = t4;
        if (t2 == r2) goto L_4175f4;
    }
    r0 = 0;
L_4175f4:
    return r0;
}

// 0x4175fc: machine-generated draft
GFUNC(0x4175fc, u32, sub_4175FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r2 = 0x4102;
    if (t1 > r1) {
        t2 = *G<u16>((r0 + (r1 << 3)) + 4);
        if (t2 == r2) { t3 = *G<u32>((r0 + (r1 << 3)) + 8); }
        t4 = ((t2 == r2) ? (r0 + ((t2 == r2) ? t3 : (r0 + (r1 << 3)))) : r0);
        r1 = ((t2 == r2) ? t3 : (r0 + (r1 << 3)));
        r3 = t2;
        r0 = t4;
        if (t2 == r2) goto L_417628;
    }
    r0 = 0;
L_417628:
    return r0;
}

// 0x417630: machine-generated draft
GFUNC(0x417630, u32, sub_417630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = ((t1 == 0x6801) ? (r0 + 0x14) : 0x6801);
    r2 = t1;
    if (t1 != 0x6801) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r1 = ((t2 != r1) ? 0 : ((t2 == r1) ? (r0 + 0x20) : r1));
    }
    return r0 + *G<u32>(r1 + 4);
}

// 0x417664: machine-generated draft
GFUNC(0x417664, u32, sub_417664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = ((t1 == 0x6800) ? (r0 + 0x14) : t1);
    if (t1 != 0x6800) {
        t2 = *G<u16>(r0 + 0x20);
        r1 = ((t2 != 0x6800) ? 0 : ((t2 == 0x6800) ? (r0 + 0x20) : t2));
    }
    return r0 + *G<u32>(r1 + 4);
}

// 0x417690: machine-generated draft
GFUNC(0x417690, u32, sub_417690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = t1;
    r0 = ((t1 == 0x6800) ? (r0 + 0x14) : r0);
    if (t1 != 0x6800) {
        t2 = *G<u16>(r0 + 0x20);
        r1 = t2;
        r0 = ((t2 != 0x6800) ? 0 : ((t2 == 0x6800) ? (r0 + 0x20) : r0));
    }
    return *G<u32>(r0 + 4);
}

// 0x4176b8: machine-generated draft
GFUNC(0x4176b8, u32, sub_4176B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x2002;
    r2 = t1;
    r0 = ((t1 == 0x2002) ? (r0 + 0x14) : r0);
    if (t1 != 0x2002) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x4176f8: machine-generated draft
GFUNC(0x4176f8, u32, sub_4176F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x2001;
    r2 = t1;
    r0 = ((t1 == 0x2001) ? (r0 + 0x14) : r0);
    if (t1 != 0x2001) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x417738: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417738, u32, sub_417738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x417758: machine-generated draft
GFUNC(0x417758, u32, sub_417758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_417764{};
    r2 = 3;
    if (3 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0x14);
        t2 = *G<u32>(r0 + t1);
        cnd_417764 = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_417764) goto L_417784;
    }
    return 0;
L_417784:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x417794: machine-generated draft
GFUNC(0x417794, u32, sub_417794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_417794{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + t1);
    cnd_417794 = t2 <= (r1 & 0xffffff);
    r2 = t2;
    r0 = ((t2 <= (r1 & 0xffffff)) ? 0 : (r0 + t1));
    r1 = r1 & 0xffffff;
    if (!(cnd_417794)) {
        t3 = *G<u32>((r0 + (r1 << 3)) + 8);
        r1 = t3;
        r0 = r0 + t3;
    }
    return r0;
}

// 0x4177c0: machine-generated draft
GFUNC(0x4177c0, u32, sub_4177C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_4177cc{};
    r2 = 6;
    if (6 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0x24);
        t2 = *G<u32>(r0 + t1);
        cnd_4177cc = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_4177cc) goto L_4177ec;
    }
    return 0;
L_4177ec:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x4177fc: machine-generated draft
GFUNC(0x4177fc, u32, sub_4177FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41783c{}, cnd_417854{}, cnd_417880{}, cnd_417898{}, cnd_4178b8{}, cnd_4178d0{}, cnd_4178f0{}, cnd_417908{}, cnd_417928{}, cnd_417940{}, cnd_41795c{}, cnd_417974{};
    r3 = r1 >> 0x18;
    r12 = 1;
    r2 = 0xffffffff;
    switch (r1 >> 0x18) {
        case 0: goto L_417868;
        case 1: goto L_417834;
        case 2: goto L_41791c;
        case 3: goto L_417874;
        case 4: goto L_417868;
        case 5: goto L_4178ac;
        case 6: goto L_4178e4;
    }
    goto L_417868;
L_417834:
    if (r12 != (r1 >> 0x18)) goto L_417868;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + t1);
    cnd_41783c = t2 <= (r1 & 0xffffff);
    r3 = t2;
    r1 = r1 & 0xffffff;
    r0 = r0 + t1;
    if (cnd_41783c) goto L_417868;
    t3 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_417854 = (r0 + t3) == 0;
    r1 = t3;
    r0 = r0 + t3;
    if (cnd_417854) goto L_417868;
L_417864:
    r2 = *G<u32>(r0);
L_417868:
    return r2;
L_417874:
    r3 = 3;
    if (3 != (r1 >> 0x18)) goto L_417868;
    t5 = *G<u32>(r0 + 0x14);
    t6 = *G<u32>(r0 + t5);
    cnd_417880 = t6 <= (r1 & 0xffffff);
    r3 = t6;
    r1 = r1 & 0xffffff;
    r0 = r0 + t5;
    if (cnd_417880) goto L_417868;
    t7 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_417898 = (r0 + t7) == 0;
    r1 = t7;
    r0 = r0 + t7;
    if (cnd_417898) goto L_417868;
    goto L_417864;
L_4178ac:
    r3 = 5;
    if (5 != (r1 >> 0x18)) goto L_417868;
    t8 = *G<u32>(r0 + 0x1c);
    t9 = *G<u32>(r0 + t8);
    cnd_4178b8 = t9 <= (r1 & 0xffffff);
    r3 = t9;
    r1 = r1 & 0xffffff;
    r0 = r0 + t8;
    if (cnd_4178b8) goto L_417868;
    t10 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_4178d0 = (r0 + t10) == 0;
    r1 = t10;
    r0 = r0 + t10;
    if (cnd_4178d0) goto L_417868;
    goto L_417864;
L_4178e4:
    r3 = 6;
    if (6 != (r1 >> 0x18)) goto L_417868;
    t11 = *G<u32>(r0 + 0x24);
    t12 = *G<u32>(r0 + t11);
    cnd_4178f0 = t12 <= (r1 & 0xffffff);
    r3 = t12;
    r1 = r1 & 0xffffff;
    r0 = r0 + t11;
    if (cnd_4178f0) goto L_417868;
    t13 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_417908 = (r0 + t13) == 0;
    r1 = t13;
    r0 = r0 + t13;
    if (cnd_417908) goto L_417868;
    goto L_417864;
L_41791c:
    r3 = 2;
    if (2 != (r1 >> 0x18)) goto L_417868;
    t14 = *G<u32>(r0 + 0xc);
    t15 = *G<u32>(t14 + r0);
    cnd_417928 = t15 <= (r1 & 0xffffff);
    r4 = t15;
    r3 = r1 & 0xffffff;
    r1 = t14 + r0;
    if (cnd_417928) goto L_417868;
    t16 = *G<u32>((r1 + (r3 << 3)) + 8);
    cnd_417940 = (r1 + t16) == 0;
    r3 = t16;
    r1 = r1 + t16;
    if (cnd_417940) goto L_417868;
    t17 = *G<u32>(r1);
    r1 = t17;
    if (r12 != (t17 >> 0x18)) goto L_417868;
    t18 = *G<u32>(r0 + 4);
    t19 = *G<u32>(r0 + t18);
    cnd_41795c = t19 <= (r1 & 0xffffff);
    r3 = t19;
    r1 = r1 & 0xffffff;
    r0 = r0 + t18;
    if (cnd_41795c) goto L_417868;
    t20 = *G<u32>((r0 + (r1 << 3)) + 8);
    cnd_417974 = (r0 + t20) == 0;
    r1 = t20;
    r0 = r0 + t20;
    if (cnd_417974) goto L_417868;
    goto L_417864;
}

// 0x417864: machine-generated draft
GFUNC(0x417864, u32, sub_417864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0);
}

// 0x417868: machine-generated draft
GFUNC(0x417868, u32, sub_417868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r2;
}

// 0x417874: machine-generated draft
// not decompiled yet: sub_417864, sub_417868
GFUNC(0x417874, u32, sub_417874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (3 != (r1 >> 0x18)) return sub_417868(0, 0, r2);
    r3 = 3;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + t1);
    if (t2 <= (r1 & 0xffffff)) return sub_417868(0, 0, r2);
    r3 = t2;
    r1 = r1 & 0xffffff;
    r0 = r0 + t1;
    t3 = *G<u32>((r0 + (r1 << 3)) + 8);
    if ((r0 + t3) == 0) return sub_417868(0, 0, r2);
    r1 = t3;
    r0 = r0 + t3;
    return sub_417864(r0);
}

// 0x417988: machine-generated draft
GFUNC(0x417988, u32, sub_417988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_417994{};
    r2 = 4;
    if (4 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0x2c);
        t2 = *G<u32>(r0 + t1);
        cnd_417994 = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_417994) goto L_4179b4;
    }
    return 0;
L_4179b4:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x4179c4: machine-generated draft
GFUNC(0x4179c4, u32, sub_4179C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_4179d0{};
    r2 = 5;
    if (5 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0x1c);
        t2 = *G<u32>(r0 + t1);
        cnd_4179d0 = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_4179d0) goto L_4179f0;
    }
    return 0;
L_4179f0:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x417a00: machine-generated draft
GFUNC(0x417a00, u32, sub_417A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x34);
}

// 0x417a0c: machine-generated draft
GFUNC(0x417a0c, u32, sub_417A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x3c);
}

// 0x417a18: machine-generated draft
GFUNC(0x417a18, u32, sub_417A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x2c);
}

// 0x417a24: machine-generated draft
GFUNC(0x417a24, u32, sub_417A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0xc);
}

// 0x417a30: machine-generated draft
GFUNC(0x417a30, u32, sub_417A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x1c);
}

// 0x417a3c: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417a3c, u32, sub_417A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 8, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x417a64: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417a64, u32, sub_417A64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 8, fr + 0, 0);
    r2 = 0;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 0x10) >> 0x18;
    }
    return r0;
}

// 0x417a90: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417a90, u32, sub_417A90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 2);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x417ab0: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417ab0, u32, sub_417AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x417ad0: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417ad0, u32, sub_417AD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 1 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 1 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x417af8: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417af8, u32, sub_417AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 0);
    r2 = 0;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        r0 = ((((t2 << 0x10) >> 0x18) != 1) ? 0 : ((t2 << 0x10) >> 0x18));
    }
    return r0;
}

// 0x417b2c: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417b2c, u32, sub_417B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 8, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x417b4c: machine-generated draft
GFUNC(0x417b4c, u32, sub_417B4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + t1);
    if (t2 != 0) { t3 = *G<u32>((r0 + t1) + 4); }
    if (t2 == 0) { *G<u32>(r1) = 0xffffffff; }
    if (t2 != 0) { *G<u32>(r1) = ((t2 != 0) ? t3 : t2); }
    t4 = *G<u32>(r0 + t1);
    if (t4 > 1) { t5 = *G<u32>((r0 + t1) + 8); }
    if (t4 <= 1) { *G<u32>(r1 + 4) = 0xffffffff; }
    if (t4 > 1) { *G<u32>(r1 + 4) = ((t4 > 1) ? t5 : t4); }
    t6 = *G<u32>(r0 + t1);
    if (t6 > 2) { t7 = *G<u32>((r0 + t1) + 0xc); }
    if (t6 <= 2) { *G<u32>(r1 + 8) = 0xffffffff; }
    if (t6 > 2) { *G<u32>(r1 + 8) = ((t6 > 2) ? t7 : t6); }
    t8 = *G<u32>(r0 + t1);
    if (t8 > 3) { t9 = *G<u32>((r0 + t1) + 0x10); }
    if (t8 <= 3) { *G<u32>(r1 + 0xc) = 0xffffffff; }
    if (t8 > 3) { *G<u32>(r1 + 0xc) = ((t8 > 3) ? t9 : (r0 + t1)); }
    return ((t8 > 3) ? t9 : (r0 + t1));
}

// 0x417bac: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417bac, u32, sub_417BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0xc, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x417bcc: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417bcc, u32, sub_417BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0xc, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x417bf4: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417bf4, u32, sub_417BF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0xc, fr + 0, 1);
    r2 = 1;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        r0 = (t2 << 0x10) >> 0x18;
        if (((t2 << 0x10) >> 0x18) == 0) goto L_417c24;
    }
    r0 = 1;
L_417c24:
    return r0;
}
