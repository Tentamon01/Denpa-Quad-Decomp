// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x118cfc: machine-generated draft
GFUNC(0x118cfc, u32, sub_118CFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_118cfc{}, cnd_118d68{}, cnd_118d78{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x1c);
    t4 = *G<u32>(t2 + 0x18);
    t5 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((t1 + 0x1c) + t3) : (t1 + 0x1c)));
    t6 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : r4)) + (t4 << 4);
    t7 = ((((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : r4)) != t6) ? 0x5abab0 : r6);
    cnd_118cfc = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : r4)) == t6;
    r7 = 0;
    r1 = t5;
    r0 = t4;
    r2 = t3;
    r4 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + 0x1c) : r4));
    r5 = t6;
    r6 = t7;
    if (!(cnd_118cfc)) {
    L_118d3c:
        t8 = *G<u32>(r4 + 0xc);
        t9 = ((t8 == 0) ? r7 : ((t8 != 0) ? ((r4 + 0xc) + t8) : (r4 + 0xc)));
        r1 = t8;
        r0 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(r0);
            if (t10 == 0x80000000) { t11 = *G<u32>(r6); }
            r1 = ((t10 == 0x80000000) ? t11 : t10);
            if (t10 != 0x80000000) {
                if (r1 == 0x40000000) { t12 = *G<u32>(r6 + 4); }
                cnd_118d68 = r1 != 0x40000000;
                r1 = ((r1 == 0x40000000) ? t12 : r1);
                if (cnd_118d68) goto L_118d78;
            }
            t13 = fcall(r1, r0, r1, r2, r3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_118d78:
        cnd_118d78 = (r4 + 0x10) != r5;
        r4 = r4 + 0x10;
        if (cnd_118d78) goto L_118d3c;
    }
    return r0;
}

// 0x118f80: machine-generated draft
GFUNC(0x118f80, u32, sub_118F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_119018{}, cnd_119040{}, cnd_1190b4{}, cnd_119108{};
    t1 = *G<u32>(r0);
    r6 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6);
        r0 = 0x80000002 & ~t2;
        r1 = 0x80000002;
        r6 = (((0x80000002 & ~t2) != 0) ? 0 : r6);
    }
    if (r6 != 0) {
        t3 = *G<u32>(r6 + 0x38);
        t4 = *G<u32>(r6 + 0x44);
        r1 = t3;
        r0 = t4;
        r9 = 0;
        if (t3 != 0) {
            t7 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0);
            *G<u32>(r6 + 0x38) = r9;
            *G<u32>(r6 + 0x3c) = r9;
            r2 = 0;
            r0 = t7;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r6 + 0x40);
        r1 = t8;
        if (t8 != 0) {
            t9 = *G<u32>(r6 + 0x44);
            t12 = vcall(t9, 3, r1, *G<u32>(*G<u32>(t9) + 0xc), r3);
            *G<u32>(r6 + 0x40) = r9;
            r0 = t12;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = *G<u32>(r6 + 0x2c);
        t14 = *G<u32>(r6 + 0x28);
        t15 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + (r6 + 0x2c)) : r5)) + (t14 << 2);
        t16 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + (r6 + 0x2c)) : r5)) != t15;
        t17 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + (r6 + 0x2c)) : r5)) == t15;
        r1 = t13;
        r0 = t14;
        r5 = ((t13 == 0) ? r9 : ((t13 != 0) ? (t13 + (r6 + 0x2c)) : r5));
        r7 = t15;
        r8 = ((t16 != 0) ? 0xffffffff : r8);
        if (t17 == 0) {
        L_119018:
            t18 = *G<u32>(r5);
            cnd_119018 = ((t18 == 0) ? r9 : ((t18 != 0) ? (t18 + r5) : r4)) == 0;
            r0 = t18;
            r4 = ((t18 == 0) ? r9 : ((t18 != 0) ? (t18 + r5) : r4));
            if (!(cnd_119018)) {
                t19 = *G<u32>(r4 + 0x14);
                r3 = t19;
                r2 = 0;
                if ((s32)t19 > (s32)0) {
                L_119040:
                    t20 = *G<u32>(r4 + 0x18);
                    t21 = ((t20 == 0) ? r9 : ((t20 != 0) ? ((r4 + 0x18) + t20) : (r4 + 0x18)));
                    t22 = *G<u32>(t21 + (r2 << 2));
                    t23 = ((t22 == 0) ? r9 : ((t22 != 0) ? ((t21 + (r2 << 2)) + t22) : (t21 + (r2 << 2))));
                    *G<u32>(t23 + 8) = r8;
                    *G<u8>(t23 + 5) = r9;
                    cnd_119040 = (s32)(r2 + 1) < (s32)r3;
                    r1 = t22;
                    r0 = t23;
                    r2 = r2 + 1;
                    if (cnd_119040) goto L_119040;
                }
                *G<u32>(r4 + 0x74) = r9;
                t24 = *G<u32>(r4 + 0x7c);
                r1 = t24;
                if (t24 != 0) {
                    t25 = *G<u32>(r4 + 0x84);
                    t26 = ((t25 == 0) ? r9 : ((t25 != 0) ? ((r4 + 0x84) + t25) : (r4 + 0x84)));
                    t27 = *G<u32>(t26 + 0x44);
                    t30 = vcall(t27, 3, r1, *G<u32>(*G<u32>(t27) + 0xc), r3);
                    *G<u32>(r4 + 0x7c) = r9;
                    *G<u32>(r4 + 0x80) = r9;
                    r2 = 0;
                    r0 = t30;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            cnd_1190b4 = (r5 + 4) != r7;
            r5 = r5 + 4;
            if (cnd_1190b4) goto L_119018;
        }
        t31 = *G<u32>(r6 + 0x30);
        r1 = t31;
        r0 = 0;
        if ((s32)t31 > (s32)0) {
        L_1190d0:
            t32 = *G<u32>(r6 + 0x34);
            t33 = ((t32 == 0) ? r9 : ((t32 != 0) ? ((r6 + 0x34) + t32) : (r6 + 0x34)));
            t34 = *G<u32>(t33 + (r0 << 2));
            r2 = t32;
            r1 = t34;
            if (t34 != 0) {
                t35 = ((r2 == 0) ? r9 : ((r2 != 0) ? ((r6 + 0x34) + r2) : (r6 + 0x34)));
                *G<u32>(t35 + (r0 << 2)) = 0;
                r1 = t35;
                r3 = 0;
            }
            t36 = *G<u32>(r6 + 0x30);
            cnd_119108 = (s32)t36 > (s32)(r0 + 1);
            r1 = t36;
            r0 = r0 + 1;
            if (cnd_119108) goto L_1190d0;
        }
        *G<u32>(r6 + 0x44) = r9;
    }
    return r0;
}

// 0x1507f8: machine-generated draft

// 0x165538: machine-generated draft
// not decompiled yet: sub_2FF7D8, sub_2FFB48, sub_2FFEB8, sub_30328C, sub_30A664
GFUNC(0x165538, u32, sub_165538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t100{}, t11{}, t110{}, t115{}, t130{}, t139{}, t148{}, t157{}, t158{}, t159{}, t16{}, t162{}, t165{}, t166{}, t169{}, t179{}, t180{}, t181{}, t189{}, t190{}, t191{}, t192{}, t193{}, t196{}, t199{}, t200{}, t203{}, t213{}, t214{}, t215{}, t223{}, t224{}, t225{}, t228{}, t230{}, t233{}, t234{}, t237{}, t246{}, t247{}, t248{}, t256{}, t257{}, t258{}, t26{}, t261{}, t263{}, t266{}, t267{}, t270{}, t280{}, t281{}, t282{}, t290{}, t291{}, t292{}, t31{}, t55{}, t60{}, t69{}, t74{}, t85{}, t91{}, t92{}, t95{};
    float t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t111{}, t112{}, t113{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t160{}, t163{}, t164{}, t167{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t18{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t19{}, t194{}, t197{}, t198{}, t2{}, t20{}, t201{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t226{}, t227{}, t23{}, t231{}, t232{}, t235{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t259{}, t260{}, t264{}, t265{}, t268{}, t27{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t283{}, t284{}, t285{}, t286{}, t287{}, t288{}, t289{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t56{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t7{}, t70{}, t71{}, t72{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t9{}, t93{}, t96{}, t97{}, t98{};
    double t45{}, t46{}, t89{}, t90{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    t2 = *G<float>(0x600c0c);
    t3 = *G<float>(0x600c7c);
    t4 = *G<float>(0x600c08);
    t5 = *G<float>(0x600c78);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    r5 = 0x600ba0;
    f25 = 0.0f;
    f17 = t2;
    f18 = t3;
    f20 = t4;
    f19 = t5;
    f27 = 1.0f;
    if (t2 != t3) {
        t6 = f27 / (f27 + ((f19 - f20) / (f18 - f17)) * ((f19 - f20) / (f18 - f17)));
        t7 = subf_30F110(0, 0, r2, r3, sqrtf(t6), 0.0f, 0, 0, t6, f3);
        f0 = t7;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    f26 = 180.0f;
    f28 = 57.295780181884766f;
    f29 = 0.01745329238474369f;
    f31 = 360.0f;
    if (!(f20 >= f19)) goto L_1659d4;
    t8 = (!(f17 >= f18) ? (((f17 >= f18) ? (f26 - f0 * f28) : f26) + ((f17 >= f18) ? (((f17 >= f18) ? (f26 - f0 * f28) : f26) * f29) : f0) * f28) : ((f17 >= f18) ? (f26 - f0 * f28) : f26));
    f1 = t8;
    f0 = ((f17 >= f18) ? (((f17 >= f18) ? (f26 - f0 * f28) : f26) * f29) : f0);
    if (f17 >= f18) goto L_1655e4;
L_1655e0:
    f0 = f1 * f29;
L_1655e4:
    *G<float>(fr + 0x10) = f0 + 3.1415927410125732f;
    t9 = *G<float>(r5 + 0x68);
    t11 = (u32)sub_2FFEB8(r5 + 0x40, 0, 0, 0, t9, *G<float>(r5 + 0x6c), 0, 0, f0 + 3.1415927410125732f);
    f30 = 3.1415927410125732f;
    r1 = 0;
    r0 = t11;
    f16 = f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_165a9c;
    t12 = *G<float>(r5 + 0x44);
    *G<float>(r5 + 0x20) = (float)(s32)f2u(*G<float>(r5 + 0x40));
    *G<float>(r5 + 0x24) = (float)(s32)f2u(t12);
    t14 = *G<float>(r5 + 0x68);
    t16 = (u32)sub_2FFEB8(r5 + 0x48, 0, 0, 0, t14, *G<float>(r5 + 0x6c), 0, 0, f16);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_165a9c;
    t17 = *G<float>(r5 + 0x48);
    t18 = *G<float>(r5 + 0x4c);
    *G<float>(r5 + 0x28) = (float)(s32)f2u(t17);
    *G<float>(r5 + 0x2c) = (float)(s32)f2u(t18);
    t19 = *G<float>(r5 + 0x28);
    t20 = *G<float>(r5 + 0x2c);
    t21 = *G<float>(r5 + 0x20);
    t22 = *G<float>(r5 + 0x24);
    *G<float>(r5 + 0x60) = sqrtf((((t21 - t19) * (t21 - t19)) + (t22 - t20) * (t22 - t20)));
    t23 = *G<float>(fr + 0x10);
    t24 = *G<float>(r5 + 0xd8);
    t26 = (u32)sub_2FFEB8(0x600c50, 0, 0, 0, t24, *G<float>(r5 + 0xdc), 0, 0, t23);
    r0 = t26;
    r6 = 0x600c10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 0) goto L_165a9c;
    t27 = *G<float>(r5 + 0xb0);
    t28 = *G<float>(r5 + 0xb4);
    *G<float>(r6 + 0x20) = (float)(s32)f2u(t27);
    *G<float>(r6 + 0x24) = (float)(s32)f2u(t28);
    t29 = *G<float>(r5 + 0xd8);
    t31 = (u32)sub_2FFEB8(r6 + 0x48, 0, 0, 0, t29, *G<float>(r5 + 0xdc), 0, 0, f16);
    r1 = 0;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_165a9c;
    t32 = *G<float>(r5 + 0xb8);
    t33 = *G<float>(r5 + 0xbc);
    *G<float>(r6 + 0x28) = (float)(s32)f2u(t32);
    *G<float>(r6 + 0x2c) = (float)(s32)f2u(t33);
    t34 = *G<float>(r5 + 0x90);
    t35 = *G<float>(r5 + 0x98);
    t36 = *G<float>(r5 + 0x94);
    t37 = *G<float>(r5 + 0x9c);
    *G<float>(r6 + 0x60) = sqrtf((((t34 - t35) * (t34 - t35)) + (t36 - t37) * (t36 - t37)));
    t38 = *G<float>(r5 + 0x68);
    t39 = *G<float>(r5 + 0x6c);
    t40 = *G<float>(r5 + 0x60);
    t41 = *G<float>(r5 + 0xd8);
    t42 = *G<float>(r5 + 0xdc);
    t43 = t40 + sqrtf((((t34 - t35) * (t34 - t35)) + (t36 - t37) * (t36 - t37)));
    t44 = sqrtf((((t38 - t41) * (t38 - t41)) + (t39 - t42) * (t39 - t42))) / (t43 * 0.0714285746216774f);
    t45 = (double)(float)((t44 - 10.0f) * 0.25f);
    t46 = t45 + 0.499999;
    *G<u32>(0x59ea18) = dtos(t46);
    f1 = u2f(hi32(t46));
    f0 = u2f(dtos(t46));
    r0 = dtos(t46);
    f22 = u2f(0xce4217d3);
    f23 = u2f(0x3fdffffb);
    r7 = 0x59ea04;
    f3 = t44;
    f2 = 0.25f;
    f19 = t38;
    f17 = t39;
    f4 = t40;
    f18 = sqrtf((((t38 - t41) * (t38 - t41)) + (t39 - t42) * (t39 - t42)));
    if (dtos(t46) >= 0x2d) goto L_165a98;
    t47 = *G<float>(r6 + 0xdc);
    t48 = *G<float>(r6 + 0xd8);
    r0 = r6 - 0x70;
    f0 = f25;
    f20 = t47;
    f21 = t48;
    r4 = r6 + 0x90;
    if (f17 != t47) {
        t49 = f27 / (f27 + ((f21 - f19) / (f20 - f17)) * ((f21 - f19) / (f20 - f17)));
        t50 = subf_30F110(0, 0, r2, r3, sqrtf(t49), 0.0f, 0, 0, t49, f3);
        f0 = t50;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (!(f19 >= f21)) goto L_1659ec;
    t51 = (!(f17 >= f20) ? (((f17 >= f20) ? (f26 - f0 * f28) : f26) + f0 * f28) : ((f17 >= f20) ? (f26 - f0 * f28) : f26));
    f26 = t51;
    f24 = t51 * f29;
L_1657f4:
    t52 = subf_313B44(0, 0, 0, 0, f16 - f24);
    f0 = t52;
    f17 = f24 + f30;
    r0 = f2u(t52);
    r1 = 0x3f5db3d7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)f2u(t52) <= (s32)0x3f5db3d7) goto L_165a98;
    t53 = *G<float>(r5 + 0x68);
    t55 = (u32)sub_2FFEB8(r5 + 0x50, 0, 0, 0, t53, *G<float>(r5 + 0x6c), 0, 0, f17);
    r1 = 0;
    r0 = t55;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t55 == 0) goto L_165a9c;
    t56 = *G<float>(r5 + 0x54);
    *G<float>(r5 + 0x30) = (float)(s32)f2u(*G<float>(r5 + 0x50));
    *G<float>(r5 + 0x34) = (float)(s32)f2u(t56);
    t58 = *G<float>(r5 + 0x68);
    t60 = (u32)sub_2FFEB8(r5 + 0x58, 0, 0, 0, t58, *G<float>(r5 + 0x6c), 0, 0, f24);
    r0 = t60;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t60 == 0) goto L_165a9c;
    t61 = *G<float>(r5 + 0x58);
    t62 = *G<float>(r5 + 0x5c);
    *G<float>(r5 + 0x38) = (float)(s32)f2u(t61);
    *G<float>(r5 + 0x3c) = (float)(s32)f2u(t62);
    t63 = *G<float>(r5 + 0x38);
    t64 = *G<float>(r5 + 0x3c);
    t65 = *G<float>(r5 + 0x30);
    t66 = *G<float>(r5 + 0x34);
    *G<float>(r5 + 0x64) = sqrtf((((t65 - t63) * (t65 - t63)) + (t66 - t64) * (t66 - t64)));
    t67 = *G<float>(r5 + 0x148);
    t69 = (u32)sub_2FFEB8(0x600cd0, 0, 0, 0, t67, *G<float>(r5 + 0x14c), 0, 0, f17);
    r0 = t69;
    r8 = 0x600c80;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t69 == 0) goto L_165a9c;
    t70 = *G<float>(r8 + 0x50);
    t71 = *G<float>(r8 + 0x54);
    *G<float>(r8 + 0x30) = (float)(s32)f2u(t70);
    *G<float>(r8 + 0x34) = (float)(s32)f2u(t71);
    t72 = *G<float>(r5 + 0x148);
    t74 = (u32)sub_2FFEB8(r8 + 0x58, 0, 0, 0, t72, *G<float>(r5 + 0x14c), 0, 0, f24);
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t74 == 0) goto L_165a9c;
    t75 = *G<float>(r8 + 0x58);
    t76 = *G<float>(r8 + 0x5c);
    *G<float>(r8 + 0x38) = (float)(s32)f2u(t75);
    *G<float>(r8 + 0x3c) = (float)(s32)f2u(t76);
    t77 = *G<float>(r4 + 0x18);
    r0 = r8 + 0x38;
    f0 = t77;
    f1 = (float)(s32)f2u(t76);
    goto L_16596c;
L_16596c:
    t78 = *G<float>(r4 + 0x1c);
    t79 = *G<float>(r4 + 0x10);
    t80 = *G<float>(r4 + 0x14);
    *G<float>(r8 + 0x64) = sqrtf((((t79 - f0) * (t79 - f0)) + (t80 - t78) * (t80 - t78)));
    t81 = *G<float>(r5 + 0x68);
    t82 = *G<float>(r4 + 0x48);
    t83 = *G<float>(r4 + 0x4c);
    t84 = *G<float>(r5 + 0x6c);
    t85 = !(f18 <= sqrtf((((t81 - t82) * (t81 - t82)) + (t84 - t83) * (t84 - t83))));
    r0 = r4 + 0x10;
    f3 = t84;
    f1 = ((t81 - t82) * (t81 - t82)) + (t84 - t83) * (t84 - t83);
    f2 = sqrtf((((t79 - f0) * (t79 - f0)) + (t80 - t78) * (t80 - t78)));
    f4 = t83;
    f0 = sqrtf((((t81 - t82) * (t81 - t82)) + (t84 - t83) * (t84 - t83)));
    if (t85 != 0) goto L_165a04;
    f1 = f0 / f18;
    r0 = f2u((f0 / f18));
    if ((s32)f2u((f0 / f18)) > (s32)0x40000000) goto L_165a98;
    goto L_165a14;
L_1659d4:
    t86 = (!(f17 >= f18) ? ((!(f17 >= f18) ? f31 : f1) - f0 * f28) : (!(f17 >= f18) ? f31 : f1));
    f1 = t86;
    if (f17 >= f18) goto L_1655e4;
    goto L_1655e0;
L_1659ec:
    t87 = (!(f17 >= f20) ? ((!(f17 >= f20) ? (f31 - f0 * f28) : f31) * f29) : ((f17 >= f20) ? f0 : f24));
    f31 = (!(f17 >= f20) ? (f31 - f0 * f28) : f31);
    f24 = t87;
    goto L_1657f4;
L_165a04:
    f1 = f18 / f0;
    r0 = f2u((f18 / f0));
    if ((s32)f2u((f18 / f0)) > (s32)0x40000000) goto L_165a98;
L_165a14:
    t88 = *G<float>(r5 + 0x64);
    t89 = (double)(float)(((f0 / ((t88 + f2) * 0.0714285746216774f)) - 10.0f) * 0.25f);
    t90 = t89 + mkd(f2u(f22), f2u(f23));
    *G<u32>(r7 + 0x18) = dtos(t90);
    f5 = t88;
    f3 = f0 / ((t88 + f2) * 0.0714285746216774f);
    f1 = u2f(hi32(t90));
    f4 = 0.25f;
    r0 = dtos(t90);
    f2 = (t88 + f2) * 0.0714285746216774f;
    f0 = u2f(dtos(t90));
    if (dtos(t90) < 0x2d) {
        t91 = *G<u32>(r7 + 0x14);
        r1 = t91;
        if (!(((s32)t91 <= (s32)6) || ((s32)r0 <= (s32)6))) {
            t92 = (((s32)(r1 - r0) <= (s32)4) ? 0 : (((s32)(r1 - r0) > (s32)4) ? 1 : (r1 - r0)));
            r0 = t92;
            f0 = fabsf((float)t92);
            if (fabsf((float)t92) != f25) goto L_165a98;
            goto L_165aa8;
        }
        if (r1 == r0) goto L_165aa8;
    }
L_165a98:
    r0 = 0;
L_165a9c:
    return r0;
L_165aa8:
    t93 = *G<float>(r5 + 0xd8);
    t95 = (u32)sub_2FFEB8(r6 + 0x50, 0, 0, 0, t93, *G<float>(r5 + 0xdc), 0, 0, f17);
    r1 = 0;
    r0 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t95 == 0) goto L_165a9c;
    t96 = *G<float>(r5 + 0xc0);
    t97 = *G<float>(r5 + 0xc4);
    *G<float>(r6 + 0x30) = (float)(s32)f2u(t96);
    *G<float>(r6 + 0x34) = (float)(s32)f2u(t97);
    t98 = *G<float>(r5 + 0xd8);
    t100 = (u32)sub_2FFEB8(r6 + 0x58, 0, 0, 0, t98, *G<float>(r5 + 0xdc), 0, 0, f24);
    r1 = 0;
    r0 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t100 == 0) goto L_165a9c;
    t101 = *G<float>(r5 + 0xc8);
    t102 = *G<float>(r5 + 0xcc);
    *G<float>(r6 + 0x38) = (float)(s32)f2u(t101);
    *G<float>(r6 + 0x3c) = (float)(s32)f2u(t102);
    t103 = *G<float>(r5 + 0xa8);
    t104 = *G<float>(r5 + 0xac);
    t105 = *G<float>(r5 + 0xa0);
    t106 = *G<float>(r5 + 0xa4);
    *G<float>(r6 + 0x64) = sqrtf((((t105 - t103) * (t105 - t103)) + (t106 - t104) * (t106 - t104)));
    t107 = *G<float>(fr + 0x10);
    t108 = *G<float>(r5 + 0x148);
    t110 = (u32)sub_2FFEB8(r8 + 0x40, 0, 0, 0, t108, *G<float>(r5 + 0x14c), 0, 0, t107);
    r0 = t110;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t110 == 0) goto L_165a9c;
    t111 = *G<float>(0x600cc0);
    t112 = *G<float>(0x600cc4);
    *G<float>(r8 + 0x20) = (float)(s32)f2u(t111);
    *G<float>(r8 + 0x24) = (float)(s32)f2u(t112);
    t113 = *G<float>(r5 + 0x148);
    t115 = (u32)sub_2FFEB8(r8 + 0x48, 0, 0, 0, t113, *G<float>(r5 + 0x14c), 0, 0, f16);
    r0 = t115;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t115 == 0) goto L_165a9c;
    t116 = *G<float>(0x600cc8);
    t117 = *G<float>(0x600ccc);
    *G<float>(r8 + 0x28) = (float)(s32)f2u(t116);
    *G<float>(r8 + 0x2c) = (float)(s32)f2u(t117);
    t118 = *G<float>(r4);
    t119 = *G<float>(r4 + 4);
    t120 = *G<float>(r4 + 8);
    t121 = *G<float>(r4 + 0xc);
    *G<float>(r8 + 0x60) = sqrtf((((t118 - t120) * (t118 - t120)) + (t119 - t121) * (t119 - t121)));
    t122 = *G<float>(r5 + 0x30);
    t123 = *G<float>(r5 + 0x34);
    t124 = *G<float>(r5 + 0xa0);
    t125 = *G<float>(r5 + 0xa4);
    t126 = *G<float>(r5 + 0x20);
    t127 = *G<float>(r5 + 0x24);
    t128 = *G<float>(r5 + 0x100);
    t129 = *G<float>(r5 + 0x104);
    t130 = (u32)sub_30328C(0x600ba0, 0, 0, 0, t122, t123, 0, 0, t124, t125, 0, 0, t126, t127, 0, 0, t128, t129);
    r0 = t130;
    r1 = r5 + 0x100;
    f6 = t128;
    f7 = t129;
    r14 = 0;
    if (t130 == 0) goto L_165a9c;
    t131 = *G<float>(r5 + 0x30);
    t132 = *G<float>(r5 + 0x34);
    t133 = *G<float>(r5 + 0xa0);
    t134 = *G<float>(r5 + 0xa4);
    t135 = *G<float>(r5 + 0x28);
    t136 = *G<float>(r5 + 0x2c);
    t137 = *G<float>(r5 + 0x108);
    t138 = *G<float>(r5 + 0x10c);
    t139 = (u32)sub_30328C(r5 + 8, 0, 0, 0, t131, t132, 0, 0, t133, t134, 0, 0, t135, t136, 0, 0, t137, t138);
    r1 = r5 + 0x108;
    r0 = t139;
    f6 = t137;
    f7 = t138;
    r14 = 0;
    if (t139 == 0) goto L_165a9c;
    t140 = *G<float>(r5 + 0x38);
    t141 = *G<float>(r5 + 0x3c);
    t142 = *G<float>(r5 + 0xa8);
    t143 = *G<float>(r5 + 0xac);
    t144 = *G<float>(r5 + 0x28);
    t145 = *G<float>(r5 + 0x2c);
    t146 = *G<float>(r5 + 0x108);
    t147 = *G<float>(r5 + 0x10c);
    t148 = (u32)sub_30328C(r5 + 0x18, 0, 0, 0, t140, t141, 0, 0, t142, t143, 0, 0, t144, t145, 0, 0, t146, t147);
    r1 = r5 + 0x108;
    r0 = t148;
    f6 = t146;
    f7 = t147;
    r14 = 0;
    if (t148 == 0) goto L_165a9c;
    t149 = *G<float>(r5 + 0x38);
    t150 = *G<float>(r5 + 0x3c);
    t151 = *G<float>(r5 + 0xa8);
    t152 = *G<float>(r5 + 0xac);
    t153 = *G<float>(r5 + 0x20);
    t154 = *G<float>(r5 + 0x24);
    t155 = *G<float>(r5 + 0x100);
    t156 = *G<float>(r5 + 0x104);
    t157 = (u32)sub_30328C(r5 + 0x10, 0, 0, 0, t149, t150, 0, 0, t151, t152, 0, 0, t153, t154, 0, 0, t155, t156);
    r1 = r5 + 0x100;
    r0 = t157;
    f6 = t155;
    f7 = t156;
    r14 = 0;
    if (t157 == 0) goto L_165a9c;
    t158 = *G<u32>(r5 + 0xb0);
    t159 = *G<u32>(r5 + 0xb4);
    t160 = *G<float>(r5 + 0xd8);
    t162 = (u32)sub_2FFB48(t158, t159, fr + 0, r5 + 0xd8, t160, *G<float>(r5 + 0xdc));
    t163 = *G<float>(fr + 0);
    t164 = *G<float>(fr + 4);
    *G<float>(r6) = (float)(s32)f2u(t163);
    *G<float>(r6 + 4) = (float)(s32)f2u(t164);
    t165 = *G<u32>(r5 + 0xb0);
    t166 = *G<u32>(r5 + 0xb4);
    t167 = *G<float>(r5 + 0xd8);
    t169 = (u32)sub_2FF7D8(t165, t166, fr + 0, r5 + 0xd8, t167, *G<float>(r5 + 0xdc));
    t170 = *G<float>(fr + 0);
    t171 = *G<float>(fr + 4);
    *G<float>(r6 + 0x10) = (float)(s32)f2u(t170);
    *G<float>(r6 + 0x14) = (float)(s32)f2u(t171);
    t172 = *G<float>(r5 + 0x80);
    t173 = *G<float>(r5 + 0x30);
    t174 = *G<float>(r5 + 0x34);
    t175 = *G<float>(r5 + 0xa0);
    t176 = *G<float>(r5 + 0xa4);
    t177 = *G<float>(r5 + 0x70);
    t179 = (u32)sub_30328C(fr + 8, 0, 0, 0, t173, t174, 0, 0, t175, t176, 0, 0, t177, *G<float>(r5 + 0x74), 0, 0, t172, (float)(s32)f2u(t171));
    r0 = t179;
    r1 = r5 + 0x70;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f6 = t172;
    f7 = (float)(s32)f2u(t171);
    if (t179 == 0) goto L_165a9c;
    t180 = *G<u32>(fr + 8);
    t181 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0x70) = t180;
    *G<u32>(r5 + 0x74) = t181;
    t182 = *G<float>(r5 + 0x38);
    t183 = *G<float>(r5 + 0x3c);
    t184 = *G<float>(r5 + 0x70);
    t185 = *G<float>(r5 + 0xa8);
    t186 = *G<float>(r5 + 0xac);
    t187 = *G<float>(r5 + 0x80);
    t188 = *G<float>(r5 + 0x84);
    t189 = (u32)sub_30328C(fr + 8, 0, 0, 0, t182, t183, 0, 0, t185, t186, 0, 0, t184, u2f(t181), 0, 0, t187, t188);
    r0 = t189;
    r1 = r5 + 0x80;
    f6 = t187;
    f7 = t188;
    r14 = 0;
    if (t189 == 0) goto L_165a9c;
    t190 = *G<u32>(fr + 8);
    t191 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0x80) = t190;
    *G<u32>(r5 + 0x84) = t191;
    t192 = *G<u32>(r5 + 0xb8);
    t193 = *G<u32>(r5 + 0xbc);
    t194 = *G<float>(r5 + 0xd8);
    t196 = (u32)sub_2FFB48(t192, t193, fr + 0, r5 + 0xd8, t194, *G<float>(r5 + 0xdc));
    t197 = *G<float>(fr + 0);
    t198 = *G<float>(fr + 4);
    *G<float>(r6 + 0x18) = (float)(s32)f2u(t197);
    *G<float>(r6 + 0x1c) = (float)(s32)f2u(t198);
    t199 = *G<u32>(r5 + 0xb8);
    t200 = *G<u32>(r5 + 0xbc);
    t201 = *G<float>(r5 + 0xd8);
    t203 = (u32)sub_2FF7D8(t199, t200, fr + 0, r5 + 0xd8, t201, *G<float>(r5 + 0xdc));
    t204 = *G<float>(fr + 0);
    t205 = *G<float>(fr + 4);
    *G<float>(r6 + 8) = (float)(s32)f2u(t204);
    *G<float>(r6 + 0xc) = (float)(s32)f2u(t205);
    t206 = *G<float>(r5 + 0x78);
    t207 = *G<float>(r5 + 0x30);
    t208 = *G<float>(r5 + 0x34);
    t209 = *G<float>(r5 + 0xa0);
    t210 = *G<float>(r5 + 0xa4);
    t211 = *G<float>(r5 + 0x88);
    t212 = *G<float>(r5 + 0x8c);
    t213 = (u32)sub_30328C(fr + 8, 0, 0, 0, t207, t208, 0, 0, t209, t210, 0, 0, t206, (float)(s32)f2u(t205), 0, 0, t211, t212);
    r0 = t213;
    r1 = r5 + 0x88;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f6 = t211;
    f7 = t212;
    r6 = r6 + 8;
    if (t213 == 0) goto L_165a9c;
    t214 = *G<u32>(fr + 8);
    t215 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0x78) = t214;
    *G<u32>(r5 + 0x7c) = t215;
    t216 = *G<float>(r5 + 0x38);
    t217 = *G<float>(r5 + 0x3c);
    t218 = *G<float>(r5 + 0x78);
    t219 = *G<float>(r5 + 0xa8);
    t220 = *G<float>(r5 + 0xac);
    t221 = *G<float>(r5 + 0x88);
    t222 = *G<float>(r5 + 0x8c);
    t223 = (u32)sub_30328C(fr + 8, 0, 0, 0, t216, t217, 0, 0, t219, t220, 0, 0, t218, u2f(t215), 0, 0, t221, t222);
    r0 = t223;
    r1 = r5 + 0x88;
    f6 = t221;
    f7 = t222;
    r14 = 0;
    if (t223 == 0) goto L_165a9c;
    t224 = *G<u32>(fr + 8);
    t225 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0x88) = t224;
    *G<u32>(r5 + 0x8c) = t225;
    t226 = *G<float>(r5 + 0x148);
    t227 = *G<float>(r5 + 0x14c);
    t228 = *G<u32>(r5 + 0x130);
    t230 = (u32)sub_2FFB48(t228, *G<u32>(r5 + 0x134), fr + 0, r5 + 0x148, t226, t227);
    t231 = *G<float>(fr + 0);
    t232 = *G<float>(fr + 4);
    *G<float>(r8 + 8) = (float)(s32)f2u(t231);
    *G<float>(r8 + 0xc) = (float)(s32)f2u(t232);
    t233 = *G<u32>(r5 + 0x130);
    t234 = *G<u32>(r5 + 0x134);
    t235 = *G<float>(r5 + 0x148);
    t237 = (u32)sub_2FF7D8(t233, t234, fr + 0, r5 + 0x148, t235, *G<float>(r5 + 0x14c));
    t238 = *G<float>(fr + 0);
    t239 = *G<float>(fr + 4);
    *G<float>(r8) = (float)(s32)f2u(t238);
    *G<float>(r8 + 4) = (float)(s32)f2u(t239);
    t240 = *G<float>(r5 + 0x20);
    t241 = *G<float>(r5 + 0x24);
    t242 = *G<float>(r5 + 0x100);
    t243 = *G<float>(r5 + 0x104);
    t244 = *G<float>(r5 + 0xe8);
    t245 = *G<float>(r5 + 0xec);
    t246 = (u32)sub_30328C(fr + 8, 0, 0, 0, t240, t241, 0, 0, t242, t243, 0, 0, (float)(s32)f2u(t238), (float)(s32)f2u(t239), 0, 0, t244, t245);
    r0 = t246;
    r1 = r5 + 0xe8;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f6 = t244;
    f7 = t245;
    if (t246 == 0) goto L_165a9c;
    t247 = *G<u32>(fr + 8);
    t248 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0xe0) = t247;
    *G<u32>(r5 + 0xe4) = t248;
    t249 = *G<float>(r5 + 0x28);
    t250 = *G<float>(r5 + 0x2c);
    t251 = *G<float>(r5 + 0xe0);
    t252 = *G<float>(r5 + 0x108);
    t253 = *G<float>(r5 + 0x10c);
    t254 = *G<float>(r5 + 0xe8);
    t255 = *G<float>(r5 + 0xec);
    t256 = (u32)sub_30328C(fr + 8, 0, 0, 0, t249, t250, 0, 0, t252, t253, 0, 0, t251, u2f(t248), 0, 0, t254, t255);
    r0 = t256;
    r1 = r5 + 0xe8;
    f6 = t254;
    f7 = t255;
    r14 = 0;
    if (t256 == 0) goto L_165a9c;
    t257 = *G<u32>(fr + 8);
    t258 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0xe8) = t257;
    *G<u32>(r5 + 0xec) = t258;
    t259 = *G<float>(r5 + 0x148);
    t260 = *G<float>(r5 + 0x14c);
    t261 = *G<u32>(r5 + 0x138);
    t263 = (u32)sub_2FFB48(t261, *G<u32>(r5 + 0x13c), fr + 0, r5 + 0x148, t259, t260);
    t264 = *G<float>(fr + 0);
    t265 = *G<float>(fr + 4);
    *G<float>(r8 + 0x10) = (float)(s32)f2u(t264);
    *G<float>(r8 + 0x14) = (float)(s32)f2u(t265);
    t266 = *G<u32>(r5 + 0x138);
    t267 = *G<u32>(r5 + 0x13c);
    t268 = *G<float>(r5 + 0x148);
    t270 = (u32)sub_2FF7D8(t266, t267, fr + 0, r5 + 0x148, t268, *G<float>(r5 + 0x14c));
    t271 = *G<float>(fr + 0);
    t272 = *G<float>(fr + 4);
    *G<float>(r8 + 0x18) = (float)(s32)f2u(t271);
    *G<float>(r8 + 0x1c) = (float)(s32)f2u(t272);
    t273 = *G<float>(r5 + 0x20);
    t274 = *G<float>(r5 + 0x24);
    t275 = *G<float>(r5 + 0x100);
    t276 = *G<float>(r5 + 0x104);
    t277 = *G<float>(r5 + 0xf0);
    t278 = *G<float>(r5 + 0xf4);
    t279 = *G<float>(r5 + 0xf8);
    t280 = (u32)sub_30328C(fr + 8, 0, 0, 0, t273, t274, 0, 0, t275, t276, 0, 0, t277, t278, 0, 0, t279, (float)(s32)f2u(t272));
    r0 = t280;
    r1 = r5 + 0xf0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f6 = t279;
    f7 = (float)(s32)f2u(t272);
    r8 = r8 + 0x18;
    if (t280 == 0) goto L_165a9c;
    t281 = *G<u32>(fr + 8);
    t282 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0xf0) = t281;
    *G<u32>(r5 + 0xf4) = t282;
    t283 = *G<float>(r5 + 0xf0);
    t284 = *G<float>(r5 + 0x28);
    t285 = *G<float>(r5 + 0x2c);
    t286 = *G<float>(r5 + 0x108);
    t287 = *G<float>(r5 + 0x10c);
    t288 = *G<float>(r5 + 0xf8);
    t289 = *G<float>(r5 + 0xfc);
    t290 = (u32)sub_30328C(fr + 8, 0, 0, 0, t284, t285, 0, 0, t286, t287, 0, 0, t283, u2f(t282), 0, 0, t288, t289);
    r0 = t290;
    r1 = r5 + 0x108;
    f6 = t288;
    f7 = t289;
    r14 = 0;
    r5 = r5 + 0xf8;
    if (t290 == 0) goto L_165a9c;
    t291 = *G<u32>(fr + 8);
    t292 = *G<u32>(fr + 0xc);
    *G<u32>(0x600c98) = t291;
    *G<u32>(0x600c9c) = t292;
    return 1;
}

// 0x270120: machine-generated draft
// not decompiled yet: sub_2705D0, sub_2AAC20, sub_311BA0, sub_3154A4
GFUNC(0x270120, u32, sub_270120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{};
    u32 t17{}, t28{}, t46{}, t48{}, t5{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{};
    bool cnd_270120{}, cnd_27020c{};
    const Frame fr(144);   // 144 bytes of locals
    cnd_270120 = f2u(f0) > 0xbf860a92;
    r4 = r0;
    r1 = 0xbf860a92;
    f18 = f2;
    f16 = f3;
    r0 = f2u(f0);
    f0 = ((f2u(f0) > 0xbf860a92) ? -1.0471975803375244f : f0);
    if (!(cnd_270120)) {
        r1 = 0x3f860a92;
        r0 = f2u(f0);
        f0 = (((s32)f2u(f0) > (s32)0x3f860a92) ? 1.0471975803375244f : f0);
    }
    *G<u32>(fr + 0x20) = *G<u32>(r4 + 0x30);
    *G<u32>(fr + 0x24) = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x50) = *G<u32>(r4 + 0x44);
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 8) = -f0;
    *G<float>(fr + 0xc) = -f1;
    t5 = (u32)sub_311BA0(fr + 0x58, fr + 8);
    *G<u32>(fr + 0x14) = *G<u32>(0x5b8c2c);
    *G<u32>(fr + 0x18) = *G<u32>(0x5b8c30);
    *G<u32>(fr + 0x1c) = *G<u32>(0x5b8c34);
    t9 = (u32)sub_2AAC20(fr + 0x14, fr + 0x58);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 0x1c);
    *G<float>(fr + 0x54) = (((s32)f2u(f18) < (s32)0x43960000) ? 300.0f : f18);
    r1 = fr + 0x58;
    r0 = 0;
    f17 = 0.0f;
    r2 = fr + 0x50;
    r5 = fr + 0x58;
    f18 = (((s32)f2u(f18) < (s32)0x43960000) ? 300.0f : f18);
    r7 = fr + 0x20;
    r6 = fr + 0x14;
    r14 = 0;
    r3 = fr + 0x38;
L_27020c:
    t13 = *G<float>(r2 + (r0 << 2));
    t14 = *G<float>(r7 + ((r0 + (r0 << 1)) << 2));
    t15 = *G<float>((r7 + ((r0 + (r0 << 1)) << 2)) + 4);
    t16 = *G<float>((r7 + ((r0 + (r0 << 1)) << 2)) + 8);
    *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 8) = t16 * t13;
    *G<float>(r3 + ((r0 + (r0 << 1)) << 2)) = t14 * t13;
    *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 4) = t15 * t13;
    cnd_27020c = (s32)(r0 + 1) < (s32)2;
    r12 = r0 + (r0 << 1);
    r5 = r2 + (r0 << 2);
    r1 = r3 + ((r0 + (r0 << 1)) << 2);
    f0 = t16 * t13;
    f1 = t14 * t13;
    f2 = t15 * t13;
    f3 = t16;
    r0 = r0 + 1;
    if (cnd_27020c) goto L_27020c;
    t17 = (u32)sub_3154A4(r3, r3 + 0xc, fr + 0x14);
    t18 = *G<float>(fr + 0x14);
    t19 = *G<float>(fr + 0x18);
    t20 = *G<float>(fr + 0x1c);
    *G<float>(r4) = f17;
    *G<float>(r4 + 4) = sqrtf((((t18 * t18) + t19 * t19) + t20 * t20)) / f16;
    t21 = *G<float>(fr + 0x24);
    t22 = *G<float>(fr + 0x34);
    t23 = *G<float>(fr + 0x30);
    t24 = *G<float>(fr + 0x20);
    t25 = *G<float>(fr + 0x28);
    t26 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0x14) = (t21 * t22) - t25 * t23;
    *G<float>(fr + 0x18) = (t25 * t26) - t24 * t22;
    *G<float>(fr + 0x1c) = (t24 * t23) - t21 * t26;
    *G<float>(r4 + 8) = (t21 * t22) - t25 * t23;
    *G<u32>(r4 + 0xc) = *G<u32>(fr + 0x18);
    t28 = *G<u32>(fr + 0x1c);
    *G<u32>(r4 + 0x10) = t28;
    t29 = *G<float>(fr + 0x20);
    t30 = *G<float>(fr + 0x2c);
    t31 = *G<float>(fr + 0x24);
    t32 = *G<float>(fr + 0x30);
    t33 = *G<float>(fr + 0x28);
    t34 = *G<float>(fr + 0x34);
    t35 = (((s32)f2u((((t29 * t30) + t31 * t32) + t33 * t34)) >= (s32)0x3f800000) ? f17 : (((t29 * t30) + t31 * t32) + t33 * t34));
    r0 = f2u((((t29 * t30) + t31 * t32) + t33 * t34));
    r2 = fr + 0x14;
    r1 = t28;
    r14 = 0;
    f0 = t35;
    f1 = t33;
    f2 = t34;
    f6 = t24;
    f8 = t25;
    f7 = t26;
    f5 = t30;
    f4 = t32;
    f3 = t31;
    if ((s32)f2u((((t29 * t30) + t31 * t32) + t33 * t34)) < (s32)0x3f800000) {
        if (f2u(f0) < 0xbf800000) { t36 = subf_30EA54(0, 0, r2, r3, ((f2u(f0) >= 0xbf800000) ? 3.1415927410125732f : f0), 0.0f, 0, 0, f2, f3); }
        r1 = 0xbf800000;
        r0 = f2u(f0);
        f0 = ((f2u(f0) < 0xbf800000) ? t36 : ((f2u(f0) >= 0xbf800000) ? 3.1415927410125732f : f0));
    }
    *G<float>(r4 + 0x14) = f0;
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 0x28);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 0x2c);
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 0x34);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 0x28);
    t46 = *G<u32>(fr + 0x50);
    *G<u32>(r4 + 0x3c) = t46;
    *G<u32>(r4 + 0x40) = *G<u32>(fr + 0x54);
    *G<u32>(r4 + 0x44) = t46;
    *G<u8>(r4 + 0x48) = 1;
    t48 = (u32)sub_2705D0(r4, 0, 0, 0, f17, f1);
    return t48;
}

// 0x270400: machine-generated draft
// not decompiled yet: sub_2705D0, sub_2AAC20, sub_311BA0
GFUNC(0x270400, u32, sub_270400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{};
    float f17{};
    u32 t1{}, t18{}, t5{};
    bool cnd_270400{};
    const Frame fr(64);   // 64 bytes of locals
    cnd_270400 = f2u(f0) > 0xbf860a92;
    r4 = r0;
    r1 = 0xbf860a92;
    f17 = f2;
    r0 = f2u(f0);
    f0 = ((f2u(f0) > 0xbf860a92) ? -1.0471975803375244f : f0);
    if (!(cnd_270400)) {
        r1 = 0x3f860a92;
        r0 = f2u(f0);
        f0 = (((s32)f2u(f0) > (s32)0x3f860a92) ? 1.0471975803375244f : f0);
    }
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0xc) = -f0;
    *G<float>(fr + 0x10) = -f1;
    t1 = (u32)sub_311BA0(fr + 0x18, fr + 0xc);
    *G<u32>(fr + 0) = *G<u32>(0x5b8c2c);
    *G<u32>(fr + 4) = *G<u32>(0x5b8c30);
    *G<u32>(fr + 8) = *G<u32>(0x5b8c34);
    t5 = (u32)sub_2AAC20(fr + 0, fr + 0x18);
    *G<float>(r4) = 1.0f;
    *G<float>(r4 + 4) = 0.0f;
    *G<u32>(r4 + 8) = *G<u32>(0x5b8c38);
    *G<u32>(r4 + 0xc) = *G<u32>(0x5b8c3c);
    *G<u32>(r4 + 0x10) = *G<u32>(0x5b8c40);
    *G<float>(r4 + 0x14) = 0.0f;
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 8);
    *G<float>(r4 + 0x3c) = (((s32)f2u(f17) < (s32)0x43960000) ? 300.0f : f17);
    *G<float>(r4 + 0x40) = (((s32)f2u(f17) < (s32)0x43960000) ? 300.0f : f17);
    *G<float>(r4 + 0x44) = (((s32)f2u(f17) < (s32)0x43960000) ? 300.0f : f17);
    *G<u8>(r4 + 0x48) = 1;
    t18 = (u32)sub_2705D0(r4, 0, 0, 0, 0.0f, 0.0f);
    return t18;
}

// 0x29abb8: machine-generated draft
// not decompiled yet: sub_29FFDC, sub_2A4BA0, sub_2A6FD8, sub_2A7540, sub_2A7A50, sub_2A7BD4, sub_2FF778, sub_35EAB8, sub_371A9C, sub_371C74, sub_371EF8
EXTRA_RESULTS(0x29abb8, 2)
GFUNC(0x29abb8, u32, sub_29ABB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t6{}, t7{}, t8{}, t9{};
    float t44{}, t45{}, t46{}, t47{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x14);
    t2 = *G<u32>(fr + 0x48);
    t3 = *G<u8>(t1 + 0x38);
    r5 = r1;
    r7 = 0;
    r9 = r2;
    r0 = t3;
    r8 = t2;
    if (t3 != 0) {
        t4 = *G<u32>(r5 + 0xc);
        r0 = t4;
        if (t4 <= 2) goto L_29adcc;
        t6 = (u32)sub_2A7BD4(r5, *G<u32>(r5 + 8) + 2, r0 - 2, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0xc) = r0 - 2;
        r4 = r0 - 2;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r0 = t6;
    }
    r11 = 0x59ead2;
L_29ac10:
    t7 = (u32)sub_2FF778(0x80, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t7 == 0) ? 0 : r4);
    if (t7 != 0) {
        t8 = (u32)sub_371EF8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
    }
    t9 = (u32)sub_2A6FD8(r4 + 0x40, r9);
    t10 = (u32)sub_29FFDC(fr + 0, r5, 0, r3);
    t11 = *G<u8>(0x59ead1);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_371A9C(r4, fr + 0, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
        r6 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
        r10 = ((t12 != 0) ? 1 : r10);
        if (t12 != 0) {
        L_29ac74:
            t13 = *G<u16>(r4 + 0x22);
            if ((t13 & 0xf) == 2) { t14 = *G<u8>(r4 + 0x20); }
            t15 = ((t13 & 0xf) != 2) || (r10 != ((((t13 & 0xf) == 2) ? t14 : (t13 & 0xf)) >> 4));
            r0 = t13;
            r1 = (((t13 & 0xf) == 2) ? t14 : (t13 & 0xf));
            if (t15 == 0) {
                t16 = *G<u8>(r11);
                r1 = t16;
                if (!((t16 != 0) && ((r0 & 0x20) != 0))) {
                    t17 = *G<u8>(0x59ead3);
                    r1 = t17;
                    if (t17 == 0) goto L_29acec;
                    if ((r0 & 0x30) != 0) goto L_29acec;
                }
                t18 = (u32)sub_35EAB8(r8, r4, 0, r3);
                if (t18 != 0) { t19 = *G<u32>(fr + 0x10); }
                r1 = 0;
                r0 = ((t18 != 0) ? t19 : t18);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = ((t18 != 0) ? (r6 + ((t18 != 0) ? t19 : t18)) : r6);
                if (t18 != 0) {
                    t20 = (u32)sub_371A9C(r4, fr + 0, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t20;
                    r3 = 0;
                    r14 = 0;
                    if (t20 != 0) goto L_29ac74;
                }
            }
        L_29acec:
            if (r6 != 0) {
                t21 = *G<u32>(r5 + 0xc);
                r0 = t21;
                r10 = t21 - r6;
                if (t21 == r6) goto L_29add8;
                t23 = (u32)sub_2A7BD4(r5, *G<u32>(r5 + 8) + r6, r10, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(r5 + 0xc) = r10;
                r0 = t23;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
        }
        *G<u32>(fr + 0xc) = 0;
        r0 = 0;
    }
    t24 = (u32)sub_371C74(r4, fr + 0, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    if (t24 == 0) goto L_29ae00;
    t25 = *G<u32>(fr + 0x10);
    t26 = *G<u32>(r5 + 0xc);
    if (t26 == t25) { *G<u32>(r5 + 0xc) = ((t26 == t25) ? 0 : t25); }
    r0 = ((t26 == t25) ? 0 : t25);
    r1 = t26;
    r6 = t26 - t25;
    if (t26 != t25) {
        t28 = (u32)sub_2A7BD4(r5, *G<u32>(r5 + 8) + r0, r6, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0xc) = r6;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t28;
        r14 = 0;
    }
L_29ad74:
    t29 = (u32)sub_2A7A50(fr + 0, 0, r2, r3, f0, f1);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r4 != 0) {
        t32 = (u32)sub_2A7540(*G<u32>(fr + 0x14) + 8);
        *G<u16>(r4 + 0x7c) = t32;
        t35 = *G<u32>(*G<u32>(*G<u32>(fr + 0x20)) + 0xc);
        t37 = fcall(t35, *G<u32>(fr + 0x20), r4, 1);
        t47 = xr.s3;
        t46 = xr.s2;
        t45 = xr.s1;
        t44 = xr.s0;
        t43 = xr.r1;
        t38 = *G<u32>(r5 + 0xc);
        r0 = t38;
        r7 = r7 + 1;
        r14 = 0;
        r2 = 0;
        r1 = t43;
        r3 = 0;
        f0 = t44;
        f1 = t45;
        f2 = t46;
        f3 = t47;
        if (t38 != 0) goto L_29ac10;
    }
L_29adcc:
    return (xr.r1 = r1, r7);
L_29add8:
    *G<u32>(r5 + 0xc) = 0;
    t39 = (u32)sub_2A4BA0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t40 = (u32)sub_2A7A50(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29adcc;
L_29ae00:
    t42 = (u32)sub_2A4BA0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    goto L_29ad74;
}

// 0x29d7c0: machine-generated draft
// not decompiled yet: sub_29FFDC, sub_2A7838, sub_2CD2FC, sub_2CD318
GFUNC(0x29d7c0, u32, sub_29D7C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_29FFDC(r0, r1, r2, r3);
    *G<u32>(t1) = 0x4cfb40;
    t2 = (u32)sub_2CD318(t1 + 0x10);
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x14) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x24) = 0;
    *G<u32>(fr + 0xc) = 0x10001;
    t3 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t4 = (u32)sub_2CD2FC(t2, t3);
    if (*G<u32>(*G<u32>(t2 - 8) + 0xc) >= 4) { *G<u32>(t2 - 4) = 4; }
    return t2 - 0x10;
}

// 0x333530: machine-generated draft
// not decompiled yet: sub_2A8064, sub_322234, sub_3338A0
GFUNC(0x333530, u32, sub_333530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t8{}, t9{};
    bool cnd_3335e0{}, cnd_333600{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = (u32)sub_3338A0(r0, 0, 0, 0, f0);
    r8 = r1;
    r4 = r0;
    r6 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x18);
        r0 = t2;
        r5 = 0;
        r10 = ((t2 > 0) ? 0xe0e10bfd : r10);
        r9 = ((t2 > 0) ? (r8 & 0xffffff7f) : r9);
        if (t2 > 0) {
        L_333568:
            t3 = (u32)sub_2A8064((r4 + (r5 << 4)) + 0x1c);
            r0 = ((t3 == 0) ? r10 : t3);
            r11 = fr + 0x10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t3;
            if (t3 != 0) {
                *G<u32>(fr + 0xc) = 0;
                t4 = (u32)sub_322234(r11, 0x60);
                *G<u32>(fr + 8) = 0x12;
                *G<u32>(fr + 4) = 2;
                *G<u32>(fr + 0) = r7;
                t8 = vcallx(r4, 13, r11, 0x60, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t8;
                r1 = 0xfdc00000;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (0xfdc00000 != (t8 << 0x16)) {
                    t9 = *G<u32>(fr + 0xc);
                    r1 = t9;
                    r0 = ((t9 == 0) ? 0xc8810bef : r0);
                }
            }
            cnd_3335e0 = (r0 >> 0x1f) != 0;
            r0 = r0 >> 0x1f;
            if (!(cnd_3335e0)) {
                t10 = *G<u8>(fr + 0x1c);
                r0 = t10;
                if ((t10 & r9) == 0) {
                    if (r8 != 0) goto L_333600;
                }
                r6 = r6 + 1;
            }
        L_333600:
            t11 = *G<u32>(r4 + 0x18);
            cnd_333600 = t11 > (r5 + 1);
            r0 = t11;
            r5 = r5 + 1;
            if (cnd_333600) goto L_333568;
        }
        r0 = r6;
    }
    return r0;
}

// 0x3d1404: machine-generated draft
// not decompiled yet: sub_1BBCC8, sub_1DCBF8, sub_27CE64, sub_2F2EF8, sub_307DD8, sub_3150D4, sub_3154A4
GFUNC(0x3d1404, u32, sub_3D1404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t2{}, t20{}, t22{}, t26{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t8{}, t9{};
    float t15{}, t16{};
    bool cnd_3d14f4{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 4));
    t3 = *G<u32>(t2);
    t4 = *G<u32>(t3 + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t2 + 8);
    *G<u32>(fr + 8) = *G<u32>(t2 + 0xc);
    *G<u32>(fr + 0xc) = *G<u32>(t2 + 0x10);
    t8 = (u32)sub_3154A4(t4 + 0x14, fr + 4, fr + 0x1c);
    *G<u8>(fr + 0) = 0;
    t9 = (u32)sub_1DCBF8(r1, fr + 0x1c, t4 + 0x14, fr + 0, f0);
    r5 = r0;
    r7 = t9;
    f16 = f0;
    r2 = 0;
    r4 = t3;
    r1 = 0;
    r6 = t4 + 0x14;
    r14 = 0;
    r3 = 0;
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_307DD8(r0, r6);
        t11 = xr.r1;
        t12 = *G<u32>(r4 + 0x10);
        t13 = *G<u32>(t12 + 0x10);
        r1 = t11;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t12;
        if ((t13 & 8) != 0) {
            t14 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t15 = *G<float>(r4 + 0x30);
        t16 = (((s32)f2u((t15 + 3.1415927410125732f)) > (s32)0x40c90fdb) ? ((t15 + 3.1415927410125732f) - (((s32)f2u((t15 + 3.1415927410125732f)) > (s32)0x40c90fdb) ? 6.2831854820251465f : 3.1415927410125732f)) : (t15 + 3.1415927410125732f));
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = t16;
        *G<float>(fr + 0xc) = 0.0f;
        t17 = (u32)sub_3150D4(r7, fr + 4, fr + 8, r3);
        t18 = *G<u32>(r5 + 8);
        r1 = 0;
        r2 = 0;
        r0 = t18 & 0xff;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if ((t18 & 0xff) > 0) {
        L_3d14f4:
            t20 = *G<u32>(*G<u32>(r5 + 4) + (r4 << 2));
            t22 = *G<u32>(*G<u32>(t20) + 0x10);
            *G<u32>(fr + 0x10) = *G<u32>(t20 + 8);
            *G<u32>(fr + 0x14) = *G<u32>(t20 + 0xc);
            *G<u32>(fr + 0x18) = *G<u32>(t20 + 0x10);
            t26 = (u32)sub_3154A4(t22 + 0x14, fr + 0x10, fr + 0x28);
            t28 = (u32)sub_307DD8(*G<u32>(t20), fr + 0x28);
            t30 = *G<u32>(r5 + 8);
            cnd_3d14f4 = (t30 & 0xff) > ((r4 + 1) & 0xff);
            r0 = t30 & 0xff;
            r3 = 0;
            r2 = 0;
            r6 = t20;
            r1 = r4 + 1;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_3d14f4) goto L_3d14f4;
        }
        t32 = (u32)sub_27CE64(*G<u32>(r5 + 0x18), r7, r2, r3, f0, f1);
        t33 = *G<u32>(r7 + 0x78);
        if ((t33 == 0xa8654391) || (t33 == ((t33 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) { t34 = *G<u8>(fr + 0); }
        if ((t33 == 0xa8654391) || (t33 == ((t33 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) { t35 = (u32)sub_1BBCC8((((t33 == 0xa8654391) || (t33 == ((t33 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? t34 : t33)); }
        t36 = (((t33 == 0xa8654391) || (t33 == ((t33 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? t35 : (((t33 == 0xa8654391) || (t33 == ((t33 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? t34 : t33));
        r0 = 1;
        r1 = ((t33 != 0xa8654391) ? 0x9a1da1b : 0xa8654391);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1507f8: machine-generated draft
